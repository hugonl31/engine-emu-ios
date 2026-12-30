#include "game.hpp"
// u 9814
double f70(Value x_7488, double a3_7489, double b_7490) { 
double t_7491 = Jmax(0.0, Jmin(1.0, ((num(x_7488) - a3_7489) / (b_7490 - a3_7489))));
return ((t_7491 * t_7491) * (3.0 - (2.0 * t_7491)));
}
// h4 10020
Value f91(Value i_7625, double k_7626, double s2_7602) { Globals& G = *now_; 
return ({ const Value t923[] = {add(Value((s2_7602 * 131.0)), i_7625), Value(k_7626)}; call(G.hash_226, undefined, t923, uint32_t(2)); });
}
// fill 10789
Value w164(const Call& c) { (void)c;   const Value K_8206 = c.fn->held_()[0]; const Value o_8207 = c.fn->held_()[1];  Value q2_8235 = c[0]; 
return ({ const Value t1772 = K_8206; ({ const Value t1773[] = {({ const Value t1774 = K_8206; ({ const Value t1775[] = {({ const Value t1776 = K_8206; ({ const Value t1777[] = {get(o_8207, NM(108), SITE(1131)), ({ const Value t1778 = get(K_8206, NM(171), SITE(1132)); ({ const Value t1779[] = {q2_8235}; invoke(t1778, NM(267), SITE(1133), t1779, uint32_t(1)); }); })}; invoke(t1776, NM(284), SITE(1134), t1777, uint32_t(2)); }); }), get(get(K_8206, NM(171), SITE(1135)), NM(78), SITE(1136)), Value((0.35 * num(get(get(K_8206, NM(171), SITE(1137)), NM(203), SITE(1138)))))}; invoke(t1774, NM(234), SITE(1139), t1775, uint32_t(3)); }); })}; invoke(t1772, NM(233), SITE(1140), t1773, uint32_t(1)); }); });
}
// onto 11156
Value f170(Value x_8268, Value f3_8269) { Globals& G = *now_; 
if (!truthy(G.c_408)) {
return call(f3_8269, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1852 = equal(get(G.c_408, NM(312), SITE(1202)), Value(true)); !t1852 ? Value(t1852) : get(x_8268, NM(312), SITE(1203)); }))) {
{
Value was2_8273 = G.c_408;
(void)(G.c_408 = x_8268);
(void)({ const Value t1853 = global(NM(316), SITE(1204)); ({ const Value t1854[] = {x_8268}; invoke(t1853, NM(317), SITE(1205), t1854, uint32_t(1)); }); });
{ Finally fin_1855([&] {
(void)({ const Value t1856 = global(NM(316), SITE(1206)); ({ const Value t1857[] = {x_8268}; invoke(t1856, NM(75), SITE(1207), t1857, uint32_t(1)); }); });
(void)(G.c_408 = was2_8273);
});
{
return call(f3_8269, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
(void)(G.has_421 = false);
Value was_8270 = G.c_408; Value q2_8271 = listed({G.x0_409, G.y0_410, G.x1_411, G.y1_412, G.kx_416, G.ky_417}); Value l_8272 = ({ const Value t1858 = G.stack_418; ({ const Value t1859[] = {Value(0.0)}; invoke(t1858, NM(318), SITE(1208), t1859, uint32_t(1)); }); });
for (Walk t1860(G.NAMES_407); t1860.next();) { Value k_8274 = t1860.now();
(void)({ const Value t1861 = element(G.OWN2_438, k_8274); put(x_8268, k_8274, t1861); t1861; });
}
(void)(G.c_408 = x_8268);
(void)(G.x0_409 = (G.y0_410 = Value(1000000000.0)));
(void)(G.x1_411 = (G.y1_412 = Value((-1000000000.0))));
(void)(G.kx_416 = (G.ky_417 = Value(1.0)));
{ Finally fin_1862([&] {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
(void)(G.has_421 = false);
for (Walk t1863(G.NAMES_407); t1863.next();) { Value k_8275 = t1863.now();
(void)eraseAt(x_8268, k_8275);
}
(void)(G.c_408 = was_8270);
(void)({ const Value t1864 = q2_8271; const Value t1865 = listOf(t1864); G.x0_409 = element(t1865, 0.0); G.y0_410 = element(t1865, 1.0); G.x1_411 = element(t1865, 2.0); G.y1_412 = element(t1865, 3.0); G.kx_416 = element(t1865, 4.0); G.ky_417 = element(t1865, 5.0); t1864; });
(void)({ const double t1866 = 0.0; set(G.stack_418, NM(54), Value(t1866), SITE(1209)); t1866; });
(void)({ const Value t1867 = G.stack_418; ({ Arr* t1868 = array(1); spread(t1868, l_8272); const Value t1868r = invoke(t1867, NM(2), SITE(1210), t1868->a, uint32_t(t1868->n)); keep(t1868); t1868r; }); });
});
{
return call(f3_8269, undefined, nullptr, uint32_t(0));
}
}
}
// function 11559
Value w188(const Call& c) { Globals& G = *now_; (void)c;   const Value u_8486 = c.fn->held_()[0]; const Value b_8407 = c.fn->held_()[1]; const Value c2_8408 = c.fn->held_()[2];  Value p_8487 = c[0]; Value i_8488 = c[1]; 
Value y_8489 = ({ Value t2270 = ({ const Value t2267[] = {element(p_8487, 3.0), element(p_8487, 1.0), u_8486}; call(G.mix3_223, undefined, t2267, uint32_t(3)); }); add(t2270, Value((1.2 * num(({ const Value t2268[] = {get(b_8407, NM(110), SITE(1512)), Value(3110.0), Value(({ Value t2269 = element(p_8487, 4.0); (num(t2269) / (num(get(b_8407, NM(197), SITE(1513))) * 0.3)); }))}; call(G.noise_227, undefined, t2268, uint32_t(3)); }))))); }); Value x_8490 = ({ const Value t2271[] = {element(p_8487, 2.0), element(p_8487, 0.0), u_8486}; call(G.mix3_223, undefined, t2271, uint32_t(3)); });
(void)({ const Value t2272 = c2_8408; const Value t2273 = element(t2272, (truthy(i_8488) ? TX(102) : TX(103))); ({ const Value t2274[] = {x_8490, y_8489}; call(t2273, t2272, t2274, uint32_t(2)); }); });
return undefined;
}
// function 19021
Value w365(const Call& c) { (void)c;     Value __9815 = c[0]; Value i_9816 = c[1]; 
return i_9816;
}
// function 19083
Value w401(const Call& c) { (void)c;   const Value j_9898 = c.fn->held_()[0]; const Value key7_9899 = c.fn->held_()[1]; Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t5140 = ({ Value t5137; t5137 = ({ const Value t5139 = f397(j_9898, key7_9899, listed({f396(Value((num(j_9898) - 1.0)), key7_9899, seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430), ({ double t5138 = (num(j_9898) - 1.0); f397(Value(t5138), key7_9899, listed({f396(Value((num(j_9898) - 2.0)), key7_9899, seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430)}), seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430); })}), seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430); if (t5139.none()) goto L5136; get(t5139, NM(110), SITE(3246)); }); L5136: t5137; }); !t5140.none() ? t5140 : Value((-1.0)); });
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
// lit6 24584
Value f516(double a3_10664, Value col_10665, Value fire4_10646, Value line8_10647, Value c2_10625, Value css12_10626, Value K_10615, double g_10632) { if (missing(col_10665)) col_10665 = fire4_10646; 
double y02_10666 = f512(add(line8_10647, Value(420.0)), K_10615, g_10632); double y12_10667 = Jmax((y02_10666 + 3.0), f512(Value((num(line8_10647) - 420.0)), K_10615, g_10632)); Value q2_10668 = ({ const Value t6936 = c2_10625; ({ const Value t6937[] = {Value(0.0), Value(y02_10666), Value(0.0), Value(y12_10667)}; invoke(t6936, NM(265), SITE(4737), t6937, uint32_t(4)); }); });
(void)({ const Value t6938 = q2_10668; ({ const Value t6939[] = {Value(0.0), ({ const Value t6940[] = {col_10665, Value(a3_10664)}; call(css12_10626, undefined, t6940, uint32_t(2)); })}; invoke(t6938, NM(43), SITE(4738), t6939, uint32_t(2)); }); });
(void)({ const Value t6941 = q2_10668; ({ const Value t6942[] = {Value(1.0), ({ const Value t6943[] = {col_10665, Value(0.0)}; call(css12_10626, undefined, t6943, uint32_t(2)); })}; invoke(t6941, NM(43), SITE(4739), t6942, uint32_t(2)); }); });
return q2_10668;
}
// bucket 25713
Value w582(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ const Value t7881[] = {listed({listed({Value((num(x_10991) - 0.13)), Value((num(y_10992) - 0.1))}), listed({add(x_10991, Value(0.15)), Value((num(y_10992) - 0.1))}), listed({add(x_10991, Value(0.11)), Value((num(y_10992) - 0.38))}), listed({Value((num(x_10991) - 0.09)), Value((num(y_10992) - 0.38))})}), ({ const Value t7882[] = {({ const Value t7883 = get(o_10989, NM(149), SITE(5336)); truthy(t7883) ? t7883 : TX(365); })}; call(tint4_10983, undefined, t7882, uint32_t(1)); })}; call(area5_10986, undefined, t7881, uint32_t(2)); });
(void)f556(listed({listed({Value((num(x_10991) - 0.13)), Value((num(y_10992) - 0.1))}), listed({x_10991, add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.15)), Value((num(y_10992) - 0.1))})}), 0.012, undefined, line8_10984, c2_10980, w_10981);
return undefined;
}
// hammer 25815
Value w610(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7985 = listed({listed({Value((num(x_10991) - 0.02)), Value((num(y_10992) - 0.04))}), listed({add(x_10991, Value(0.16)), add(y_10992, Value(0.2))})}); f556(t7985, 0.03, ({ const Value t7984[] = {TX(393)}; call(tint4_10983, undefined, t7984, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t7987 = listed({listed({add(x_10991, Value(0.1)), add(y_10992, Value(0.23))}), listed({add(x_10991, Value(0.22)), add(y_10992, Value(0.14))})}); f556(t7987, 0.07, ({ const Value t7986[] = {TX(81)}; call(tint4_10983, undefined, t7986, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// tray 25852
Value w621(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
(void)({ double t8029 = (num(x_10991) - 0.1); Value t8030 = add(y_10992, Value(0.03)); f555(Value(t8029), t8030, 0.4, 0.03, ({ const Value t8028[] = {TX(81)}; call(tint4_10983, undefined, t8028, uint32_t(1)); }), undefined, area5_10986); });
for (Walk t8031(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t8031.next();) { Value a2_11040 = t8031.now();
(void)({ Value t8033 = add(x_10991, a2_11040); Value t8034 = add(y_10992, Value(0.06)); f555(t8033, t8034, 0.06, 0.1, ({ const Value t8032[] = {TX(404)}; call(tint4_10983, undefined, t8032, uint32_t(1)); }), Value(false), area5_10986); });
}
return undefined;
}
// R3 26253
Value w654(const Call& c) { (void)c;   const Value px0_11123 = c.fn->held_()[0]; const Value py0_11124 = c.fn->held_()[1]; const Value ct_11125 = c.fn->held_()[2]; const Value st4_11126 = c.fn->held_()[3]; const double drop3_11119 = num(c.fn->held_()[4]); const double bob_11117 = num(c.fn->held_()[5]);  Value X_11166 = c[0]; Value Y_11167 = c[1]; 
double u_11168 = (num(X_11166) - num(px0_11123)); double v_11169 = (num(Y_11167) - num(py0_11124));
return listed({Value(({ Value t8585 = add(px0_11123, Value((u_11168 * num(ct_11125)))); (num(t8585) - (v_11169 * num(st4_11126))); })), Value(((num(({ Value t8586 = add(py0_11124, Value((u_11168 * num(st4_11126)))); add(t8586, Value((v_11169 * num(ct_11125)))); })) - drop3_11119) + bob_11117))});
}
// natural 29024
Value f742(Value o_11976, Value dry6_11977) { Globals& G = *now_; 
Value r_11978 = ({ const Value t11769[] = {element(o_11976, 0.0)}; call(G.lin_966, undefined, t11769, uint32_t(1)); }); Value g_11979 = ({ const Value t11770[] = {element(o_11976, 1.0)}; call(G.lin_966, undefined, t11770, uint32_t(1)); }); Value b_11980 = ({ const Value t11771[] = {element(o_11976, 2.0)}; call(G.lin_966, undefined, t11771, uint32_t(1)); }); double l_11981 = Jcbrt(({ double t11773 = ({ double t11772 = (0.4122214708 * num(r_11978)); (t11772 + (0.5363325363 * num(g_11979))); }); (t11773 + (0.0514459929 * num(b_11980))); })); double m3_11982 = Jcbrt(({ double t11775 = ({ double t11774 = (0.2119034982 * num(r_11978)); (t11774 + (0.6806995451 * num(g_11979))); }); (t11775 + (0.1073969566 * num(b_11980))); })); double s2_11983 = Jcbrt(({ double t11777 = ({ double t11776 = (0.0883024619 * num(r_11978)); (t11776 + (0.2817188376 * num(g_11979))); }); (t11777 + (0.6299787005 * num(b_11980))); }));
double L3_11984 = (((0.2104542553 * l_11981) + (0.793617785 * m3_11982)) - (0.0040720468 * s2_11983)); double A3_11985 = (((1.9779984951 * l_11981) - (2.428592205 * m3_11982)) + (0.4505937099 * s2_11983)); double B12_11986 = (((0.0259040371 * l_11981) + (0.7827717662 * m3_11982)) - (0.808675766 * s2_11983)); double C5_11987 = Jhypot(A3_11985, B12_11986);
if (((L3_11984 < 0.05) || (C5_11987 < 0.004))) {
return o_11976;
}
double h4_11988 = (std::atan2(B12_11986, A3_11985) / G.DEG_970);
if ((h4_11988 < 0.0)) {
(void)(h4_11988 = (h4_11988 + 360.0));
}
double green4_11989 = ({ Value t11780 = ({ const Value t11778[] = {Value(h4_11988), Value(102.0), Value(112.0)}; call(G.step_968, undefined, t11778, uint32_t(3)); }); (num(t11780) * (1.0 - num(({ const Value t11779[] = {Value(h4_11988), Value(152.0), Value(170.0)}; call(G.step_968, undefined, t11779, uint32_t(3)); })))); }); double wan_11990 = (truthy(dry6_11977) ? ({ Value t11783 = ({ const Value t11781[] = {Value(h4_11988), Value(66.0), Value(78.0)}; call(G.step_968, undefined, t11781, uint32_t(3)); }); (num(t11783) * (1.0 - num(({ const Value t11782[] = {Value(h4_11988), Value(102.0), Value(112.0)}; call(G.step_968, undefined, t11782, uint32_t(3)); })))); }) : 0.0);
if (((green4_11989 + wan_11990) < 0.002)) {
return o_11976;
}
double q2_11991 = (C5_11987 / L3_11984); double q22_11992 = ({ double t11786 = (q2_11991 + ((num(({ const Value t11784[] = {Value(q2_11991), Value(0.095), Value(0.42)}; call(G.knee_969, undefined, t11784, uint32_t(3)); })) - q2_11991) * green4_11989)); (t11786 + ((num(({ const Value t11785[] = {Value(q2_11991), Value(0.075), Value(0.45)}; call(G.knee_969, undefined, t11785, uint32_t(3)); })) - q2_11991) * wan_11990)); }); double h22_11993 = ((h4_11988 > 124.0) ? ({ double t11788 = h4_11988; (t11788 + (({ double t11787 = (124.0 + ((h4_11988 - 124.0) * 0.35)); (t11787 - h4_11988); }) * green4_11989)); }) : h4_11988); double a2_11994 = ((q22_11992 * L3_11984) * std::cos((h22_11993 * G.DEG_970))); double e_11995 = ((q22_11992 * L3_11984) * std::sin((h22_11993 * G.DEG_970)));
double l1_11996 = Jpow(((L3_11984 + (0.3963377774 * a2_11994)) + (0.2158037573 * e_11995)), 3.0); double m1_11997 = Jpow(((L3_11984 - (0.1055613458 * a2_11994)) - (0.0638541728 * e_11995)), 3.0); double s1_11998 = Jpow(((L3_11984 - (0.0894841775 * a2_11994)) - (1.291485548 * e_11995)), 3.0);
return listed({({ const Value t11789[] = {Value((((4.0767416621 * l1_11996) - (3.3077115913 * m1_11997)) + (0.2309699292 * s1_11998)))}; call(G.out2_967, undefined, t11789, uint32_t(1)); }), ({ const Value t11790[] = {Value(((((-1.2684380046) * l1_11996) + (2.6097574011 * m1_11997)) - (0.3413193965 * s1_11998)))}; call(G.out2_967, undefined, t11790, uint32_t(1)); }), ({ const Value t11791[] = {Value(((((-0.0041960863) * l1_11996) - (0.7034186147 * m1_11997)) + (1.707614701 * s1_11998)))}; call(G.out2_967, undefined, t11791, uint32_t(1)); })});
}
// function 29606
Value w764(const Call& c) { (void)c;     Value u_12146 = c[0]; 
return Value(!equal(get(u_12146, NM(135), SITE(7778)), TX(638)));
}
// function 30013
Value w790(const Call& c) { (void)c;   const Value x_12292 = c.fn->held_()[0]; const double w_12294 = num(c.fn->held_()[1]);  Value y_12295 = c[0]; 
return listed({listed({x_12292, y_12295}), listed({add(x_12292, Value(w_12294)), y_12295})});
}
// function 31557
Value w910(const Call& c) { (void)c;   const Value S37_12889 = c.fn->held_()[0];  Value a2_12892 = c[0]; Value i_12893 = c[1]; 
return ({ const Value t14165 = a2_12892; ({ const Value t14166[] = {Value(({ Value t14167 = get(S37_12889, NM(7), SITE(8992)); (num(t14167) - (num(i_12893) * 0.9)); })), get(S37_12889, NM(108), SITE(8993)), made(SHAPE(181), {Value(1.7)})}; invoke(t14165, NM(918), SITE(8994), t14166, uint32_t(3)); }); });
}
// function 31577
static Sleeper g914(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12900 = c[0]; 
Value a2_12901 = ({ const Value t14215 = S37_12900; ({ const Value t14216[] = {TX(672)}; invoke(t14215, NM(920), SITE(9022), t14216, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14217 = a2_12901; ({ const Value t14218[] = {get(S37_12900, NM(7), SITE(9023)), get(S37_12900, NM(108), SITE(9024))}; invoke(t14217, NM(918), SITE(9025), t14218, uint32_t(2)); }); })});
Value l_12902 = ({ const Value t14219 = S37_12900; ({ const Value t14220[] = {TX(937), get(S37_12900, NM(7), SITE(9026)), Value((num(get(S37_12900, NM(108), SITE(9027))) - 0.02)), made(SHAPE(189), {TX(938)})}; invoke(t14219, NM(927), SITE(9028), t14220, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14221 = a2_12901; ({ const Value t14222[] = {TX(766), Value(2.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t14221, NM(922), SITE(9029), t14222, uint32_t(3)); }); })});
Value t_12903 = ({ const Value t14223 = S37_12900; ({ const Value t14224[] = {TX(939), add(get(S37_12900, NM(7), SITE(9030)), Value(0.3)), Value((num(get(S37_12900, NM(108), SITE(9031))) - 0.06)), made(SHAPE(190), {TX(940), Value(0.8), Value(0.28)})}; invoke(t14223, NM(927), SITE(9032), t14224, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14225 = a2_12901; ({ const Value t14226[] = {TX(816), Value(1.6)}; invoke(t14225, NM(922), SITE(9033), t14226, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14227 = a2_12901; ({ const Value t14228[] = {Value((num(element(get(S37_12900, NM(322), SITE(9034)), 0.0)) - 1.0)), get(S37_12900, NM(108), SITE(9035))}; invoke(t14227, NM(918), SITE(9036), t14228, uint32_t(2)); }); })});
Value b_12904 = ({ const Value t14229 = S37_12900; ({ const Value t14230[] = {TX(671), TX(9)}; invoke(t14229, NM(920), SITE(9037), t14230, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14231 = b_12904; ({ const Value t14232[] = {add(get(S37_12900, NM(7), SITE(9038)), Value(1.0)), get(S37_12900, NM(108), SITE(9039))}; invoke(t14231, NM(918), SITE(9040), t14232, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14233 = b_12904; ({ const Value t14234[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t14233, NM(922), SITE(9041), t14234, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14235 = b_12904; ({ const Value t14236[] = {TX(941), Value(3.0)}; invoke(t14235, NM(922), SITE(9042), t14236, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14237 = a2_12901; ({ const Value t14238[] = {Value((num(get(S37_12900, NM(7), SITE(9043))) - 1.2)), get(S37_12900, NM(108), SITE(9044))}; invoke(t14237, NM(918), SITE(9045), t14238, uint32_t(2)); }); })});
(void)({ const double t14239 = 1.0; set(a2_12901, NM(114), Value(t14239), SITE(9046)); t14239; });
(void)(co_await Each{({ const Value t14240 = S37_12900; ({ const Value t14241[] = {({ const Value t14242 = a2_12901; ({ const Value t14243[] = {TX(923), Value(3.0)}; invoke(t14242, NM(922), SITE(9047), t14243, uint32_t(2)); }); }), ({ const Value t14244 = b_12904; ({ const Value t14245[] = {TX(923), Value(3.0)}; invoke(t14244, NM(922), SITE(9048), t14245, uint32_t(2)); }); })}; invoke(t14240, NM(270), SITE(9049), t14241, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14246 = a2_12901; ({ const Value t14247[] = {TX(470), Value(2.0)}; invoke(t14246, NM(922), SITE(9050), t14247, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14248 = S37_12900; ({ const Value t14249[] = {({ const Value t14250 = b_12904; ({ const Value t14251[] = {Value(1.0)}; invoke(t14250, NM(924), SITE(9051), t14251, uint32_t(1)); }); }), ({ const Value t14252 = a2_12901; ({ const Value t14253[] = {TX(942), Value(12.0)}; invoke(t14252, NM(922), SITE(9052), t14253, uint32_t(2)); }); })}; invoke(t14248, NM(270), SITE(9053), t14249, uint32_t(2)); }); })});
(void)({ const bool t14255 = ({ const bool t14254 = true; set(t_12903, NM(928), Value(t14254), SITE(9054)); t14254; }); set(l_12902, NM(928), Value(t14255), SITE(9055)); t14255; });
(void)(co_await Each{({ const Value t14256 = a2_12901; ({ const Value t14257[] = {Value((-1.0))}; invoke(t14256, NM(924), SITE(9056), t14257, uint32_t(1)); }); })});
co_return undefined;
}
Value w914(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g914(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 31641
Value w923(const Call& c) { (void)c;     Value N8_12928 = c[0]; 
return Value((less(get(N8_12928, NM(263), SITE(9115)), Value(325.0), 1) || less(get(N8_12928, NM(263), SITE(9116)), Value(10.0), 0)));
}
// function 31836
static Sleeper g966(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13005 = c[0]; 
Value a2_13006 = ({ const Value t14763 = S37_13005; ({ const Value t14764[] = {({ Obj* t14765 = object(9); copyInto(t14765, ({ const Value t14766 = S37_13005; ({ const Value t14767[] = {TX(672)}; invoke(t14766, NM(909), SITE(9395), t14767, uint32_t(1)); }); })); t14765->put(NM(130), TX(989)); t14765->put(NM(131), TX(989)); t14765->put(NM(133), TX(990)); t14765->put(NM(666), Value(1.0)); t14765->put(NM(143), Value(0.0)); t14765->put(NM(140), Value(0.0)); t14765->put(NM(141), Value(0.0)); t14765->put(NM(139), Value(0.0)); Value{t14765}; }), TX(12)}; invoke(t14763, NM(920), SITE(9396), t14764, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14768 = a2_13006; ({ const Value t14769[] = {get(S37_13005, NM(7), SITE(9397)), get(S37_13005, NM(108), SITE(9398))}; invoke(t14768, NM(918), SITE(9399), t14769, uint32_t(2)); }); })});
Value k_13007 = ({ const Value t14770[] = {S37_13005, listed({TX(886), TX(944), TX(718)}), Value(2.0), TX(9), Value(0.7)}; call(G.group_1109, undefined, t14770, uint32_t(5)); });
(void)(co_await Each{({ const Value t14771 = S37_13005; ({ Arr* t14772 = array(1); spread(t14772, ({ const Value t14773 = k_13007; ({ const Value t14774[] = {Value(function(w967, "", 2, {S37_13005}, 2))}; invoke(t14773, NM(16), SITE(9400), t14774, uint32_t(1)); }); })); const Value t14772r = invoke(t14771, NM(270), SITE(9401), t14772->a, uint32_t(t14772->n)); keep(t14772); t14772r; }); })});
(void)({ const Value t14775 = k_13007; ({ const Value t14776[] = {Value(function(w968, "", 1, {}, 2))}; invoke(t14775, NM(21), SITE(9402), t14776, uint32_t(1)); }); });
(void)({ const double t14777 = 1.0; set(a2_13006, NM(114), Value(t14777), SITE(9403)); t14777; });
(void)(co_await Each{({ const Value t14778 = S37_13005; ({ const Value t14779[] = {({ const Value t14780 = a2_13006; ({ const Value t14781[] = {TX(790), Value(2.5)}; invoke(t14780, NM(922), SITE(9404), t14781, uint32_t(2)); }); }), ({ const Value t14782 = element(k_13007, 0.0); ({ const Value t14783[] = {TX(620), Value(2.5), made(SHAPE(104), {TX(59)})}; invoke(t14782, NM(922), SITE(9405), t14783, uint32_t(3)); }); }), ({ const Value t14784 = element(k_13007, 1.0); ({ const Value t14785[] = {TX(731), Value(2.5)}; invoke(t14784, NM(922), SITE(9406), t14785, uint32_t(2)); }); })}; invoke(t14778, NM(270), SITE(9407), t14779, uint32_t(3)); }); })});
(void)({ const Value t14786 = S37_13005; ({ const Value t14787[] = {TX(958), Value((-20.0)), element(k_13007, 1.0)}; invoke(t14786, NM(902), SITE(9408), t14787, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14788 = S37_13005; ({ const Value t14789[] = {({ const Value t14790 = a2_13006; ({ const Value t14791[] = {TX(991), Value(3.0)}; invoke(t14790, NM(922), SITE(9409), t14791, uint32_t(2)); }); }), ({ const Value t14792 = element(k_13007, 0.0); ({ const Value t14793[] = {TX(991), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t14792, NM(922), SITE(9410), t14793, uint32_t(3)); }); }), ({ const Value t14794 = element(k_13007, 1.0); ({ const Value t14795[] = {TX(816), Value(3.0)}; invoke(t14794, NM(922), SITE(9411), t14795, uint32_t(2)); }); })}; invoke(t14788, NM(270), SITE(9412), t14789, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14796 = a2_13006; ({ const Value t14797[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(694)})}; invoke(t14796, NM(922), SITE(9413), t14797, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14798 = S37_13005; ({ Arr* t14799 = array(2); t14799->push(({ const Value t14800 = a2_13006; ({ const Value t14801[] = {Value((-1.0))}; invoke(t14800, NM(924), SITE(9414), t14801, uint32_t(1)); }); })); spread(t14799, ({ const Value t14802 = k_13007; ({ const Value t14803[] = {Value(function(w969, "", 1, {}, 2))}; invoke(t14802, NM(16), SITE(9415), t14803, uint32_t(1)); }); })); const Value t14799r = invoke(t14798, NM(270), SITE(9416), t14799->a, uint32_t(t14799->n)); keep(t14799); t14799r; }); })});
co_return undefined;
}
Value w966(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g966(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31947
static Sleeper g984(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13037 = c[0]; 
Value s2_13038 = ({ const Value t15018 = S37_13037; ({ const Value t15019[] = {TX(12), TX(9)}; invoke(t15018, NM(919), SITE(9564), t15019, uint32_t(2)); }); }); Value a2_13039 = ({ const Value t15020 = S37_13037; ({ const Value t15021[] = {TX(718), s2_13038}; invoke(t15020, NM(920), SITE(9565), t15021, uint32_t(2)); }); }); Value b_13040 = ({ const Value t15022 = S37_13037; ({ const Value t15023[] = {TX(1003), get(a2_13039, NM(7), SITE(9566)), Value((num(get(S37_13037, NM(108), SITE(9567))) - 0.02))}; invoke(t15022, NM(927), SITE(9568), t15023, uint32_t(3)); }); }); double d_13041 = (equal(s2_13038, TX(12)) ? 1.0 : (-1.0));
(void)({ const Value t15025 = ({ const Value t15024 = TX(1004); set(a2_13039, NM(458), t15024, SITE(9569)); t15024; }); set(a2_13039, NM(113), t15025, SITE(9570)); t15025; });
(void)({ const double t15026 = 0.12; set(a2_13039, NM(635), Value(t15026), SITE(9571)); t15026; });
(void)({ const Value t15027 = S37_13037; ({ const Value t15028[] = {TX(1004), Value((-20.0)), a2_13039}; invoke(t15027, NM(902), SITE(9572), t15028, uint32_t(3)); }); });
Value roll4_13042 = Value(function(w985, "roll4", 1, {a2_13039, Value(d_13041), S37_13037, b_13040}, 0));
(void)(co_await Each{({ const Value t15029[] = {get(S37_13037, NM(7), SITE(9573))}; call(roll4_13042, undefined, t15029, uint32_t(1)); })});
double t_13043 = 0.0;
Value good_13044 = ({ const Value t15030 = S37_13037; ({ const Value t15031[] = {Value(0.65)}; invoke(t15030, NM(221), SITE(9574), t15031, uint32_t(1)); }); });
while ((t_13043 < 1.0)) {
{
(void)(t_13043 = ({ double t15032 = t_13043; (t15032 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t15033 = a2_13039; const Value t15035 = get(t15033, NM(7), SITE(9575)); const Value t15036 = add(t15035, Value((d_13041 * 0.035))); set(t15033, NM(7), t15036, SITE(9576)); t15036; });
(void)({ const Value t15037 = get(a2_13039, NM(7), SITE(9577)); set(b_13040, NM(7), t15037, SITE(9578)); t15037; });
(void)({ const double t15039 = (0.12 + ({ double t15038 = (2.2 * t_13043); (t15038 * (1.0 - t_13043)); })); set(a2_13039, NM(635), Value(t15039), SITE(9579)); t15039; });
(void)({ const double t15041 = Jmax(0.0, ({ double t15040 = (1.9 * t_13043); (t15040 * (1.0 - t_13043)); })); set(b_13040, NM(635), Value(t15041), SITE(9580)); t15041; });
}
}
(void)({ const double t15042 = 0.0; set(b_13040, NM(635), Value(t15042), SITE(9581)); t15042; });
(void)({ const double t15043 = 0.12; set(a2_13039, NM(635), Value(t15043), SITE(9582)); t15043; });
if (!truthy(good_13044)) {
{
(void)({ const double t15044 = 0.0; set(a2_13039, NM(635), Value(t15044), SITE(9583)); t15044; });
(void)({ const double t15045 = 0.0; set(a2_13039, NM(458), Value(t15045), SITE(9584)); t15045; });
(void)({ const Value t15046 = S37_13037; ({ const Value t15047[] = {TX(967), Value((-14.0)), a2_13039}; invoke(t15046, NM(902), SITE(9585), t15047, uint32_t(3)); }); });
(void)({ const Value t15048 = b_13040; const Value t15050 = get(t15048, NM(7), SITE(9586)); const Value t15051 = add(t15050, Value((d_13041 * 1.5))); set(t15048, NM(7), t15051, SITE(9587)); t15051; });
(void)(co_await Each{({ const Value t15052 = a2_13039; ({ const Value t15053[] = {TX(1005), Value(2.2)}; invoke(t15052, NM(922), SITE(9588), t15053, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15054 = a2_13039; ({ const Value t15055[] = {TX(686), Value(2.0)}; invoke(t15054, NM(922), SITE(9589), t15055, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15056 = a2_13039; ({ const Value t15057[] = {get(b_13040, NM(7), SITE(9590)), get(S37_13037, NM(108), SITE(9591))}; invoke(t15056, NM(918), SITE(9592), t15057, uint32_t(2)); }); })});
(void)({ const double t15058 = 0.12; set(a2_13039, NM(635), Value(t15058), SITE(9593)); t15058; });
(void)({ const Value t15060 = ({ const Value t15059 = TX(1004); set(a2_13039, NM(458), t15059, SITE(9594)); t15059; }); set(a2_13039, NM(113), t15060, SITE(9595)); t15060; });
}
} else {
if (truthy(({ const Value t15061 = S37_13037; ({ const Value t15062[] = {Value(0.4)}; invoke(t15061, NM(221), SITE(9596), t15062, uint32_t(1)); }); }))) {
(void)({ const Value t15063 = S37_13037; ({ const Value t15064[] = {TX(791), Value((-22.0)), a2_13039}; invoke(t15063, NM(902), SITE(9597), t15064, uint32_t(3)); }); });
}
}
(void)({ const Value t15065 = S37_13037; ({ const Value t15066[] = {TX(1004), Value((-20.0)), a2_13039}; invoke(t15065, NM(902), SITE(9598), t15066, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15067[] = {((d_13041 > 0.0) ? add(element(get(S37_13037, NM(322), SITE(9599)), 1.0), Value(2.0)) : Value((num(element(get(S37_13037, NM(322), SITE(9600)), 0.0)) - 2.0)))}; call(roll4_13042, undefined, t15067, uint32_t(1)); })});
co_return undefined;
}
Value w984(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g984(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31986
static Sleeper g986(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13048 = c[0]; 
Value c2_13049 = listed({({ const Value t15076 = S37_13048; ({ const Value t15077[] = {TX(1006), Value((num(get(S37_13048, NM(7), SITE(9612))) - 0.7)), add(get(S37_13048, NM(108), SITE(9613)), Value(0.05))}; invoke(t15076, NM(927), SITE(9614), t15077, uint32_t(3)); }); }), ({ const Value t15078 = S37_13048; ({ const Value t15079[] = {TX(1006), add(get(S37_13048, NM(7), SITE(9615)), Value(0.7)), add(get(S37_13048, NM(108), SITE(9616)), Value(0.05)), made(SHAPE(189), {TX(842)})}; invoke(t15078, NM(927), SITE(9617), t15079, uint32_t(4)); }); })}); Value l_13050 = ({ const Value t15080[] = {S37_13048, Value(function(w987, "", 1, {}, 2)), Value(2.0)}; call(G.group_1109, undefined, t15080, uint32_t(3)); });
(void)(co_await Each{({ const Value t15081 = S37_13048; ({ const Value t15082[] = {({ const Value t15083 = element(l_13050, 1.0); ({ const Value t15084[] = {Value((num(get(S37_13048, NM(7), SITE(9618))) - 0.7)), get(S37_13048, NM(108), SITE(9619))}; invoke(t15083, NM(918), SITE(9620), t15084, uint32_t(2)); }); }), ({ const Value t15085 = element(l_13050, 0.0); ({ const Value t15086[] = {add(get(S37_13048, NM(7), SITE(9621)), Value(0.7)), get(S37_13048, NM(108), SITE(9622))}; invoke(t15085, NM(918), SITE(9623), t15086, uint32_t(2)); }); })}; invoke(t15081, NM(270), SITE(9624), t15082, uint32_t(2)); }); })});
(void)({ const Value t15087 = l_13050; ({ const Value t15088[] = {Value(function(w988, "", 1, {}, 2))}; invoke(t15087, NM(21), SITE(9625), t15088, uint32_t(1)); }); });
{ double i_13053 = 0.0;
for (; (i_13053 < 6.0); (i_13053 = (i_13053 + 1.0))) {
{

(void)(co_await Each{({ const Value t15090 = S37_13048; ({ Arr* t15091 = array(1); spread(t15091, ({ const Value t15092 = l_13050; ({ const Value t15093[] = {Value(function(w990, "", 1, {S37_13048}, 2))}; invoke(t15092, NM(16), SITE(9626), t15093, uint32_t(1)); }); })); const Value t15091r = invoke(t15090, NM(270), SITE(9627), t15091->a, uint32_t(t15091->n)); keep(t15091); t15091r; }); })});
if (truthy(({ const Value t15094 = S37_13048; ({ const Value t15095[] = {Value(0.2)}; invoke(t15094, NM(221), SITE(9628), t15095, uint32_t(1)); }); }))) {
(void)({ const Value t15096 = S37_13048; ({ const Value t15097[] = {TX(1007), Value((-26.0)), element(l_13050, 0.0)}; invoke(t15096, NM(902), SITE(9629), t15097, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t15098 = l_13050; ({ const Value t15099[] = {Value(function(w991, "", 1, {}, 2))}; invoke(t15098, NM(21), SITE(9630), t15099, uint32_t(1)); }); });
(void)({ const Value t15100 = c2_13049; ({ const Value t15101[] = {Value(function(w992, "", 1, {}, 2))}; invoke(t15100, NM(21), SITE(9631), t15101, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15102 = S37_13048; ({ Arr* t15103 = array(1); spread(t15103, ({ const Value t15104 = l_13050; ({ const Value t15105[] = {Value(function(w993, "", 1, {}, 2))}; invoke(t15104, NM(16), SITE(9632), t15105, uint32_t(1)); }); })); const Value t15103r = invoke(t15102, NM(270), SITE(9633), t15103->a, uint32_t(t15103->n)); keep(t15103); t15103r; }); })});
co_return undefined;
}
Value w986(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g986(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32530
Value w1086(const Call& c) { (void)c;     Value a2_13250 = c[0]; 
return ({ const Value t16345 = a2_13250; ({ const Value t16346[] = {Value(1.0)}; invoke(t16345, NM(924), SITE(10476), t16346, uint32_t(1)); }); });
}
// function 32566
static Sleeper g1091(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13260 = c[0]; 
Value a2_13261 = ({ const Value t16411 = S37_13260; ({ const Value t16412[] = {TX(672), TX(12)}; invoke(t16411, NM(920), SITE(10519), t16412, uint32_t(2)); }); });
(void)({ const Value t16413 = TX(1013); set(a2_13261, NM(57), t16413, SITE(10520)); t16413; });
(void)(co_await Each{({ const Value t16414 = a2_13261; ({ const Value t16415[] = {get(S37_13260, NM(7), SITE(10521)), get(S37_13260, NM(108), SITE(10522)), made(SHAPE(181), {Value(0.8)})}; invoke(t16414, NM(918), SITE(10523), t16415, uint32_t(3)); }); })});
(void)({ const double t16416 = 1.0; set(a2_13261, NM(114), Value(t16416), SITE(10524)); t16416; });
Value b_13262 = ({ const Value t16417 = S37_13260; ({ const Value t16418[] = {TX(945), add(get(S37_13260, NM(7), SITE(10525)), Value(0.6)), get(S37_13260, NM(108), SITE(10526))}; invoke(t16417, NM(927), SITE(10527), t16418, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16419 = a2_13261; ({ const Value t16420[] = {TX(1014), Value(2.4)}; invoke(t16419, NM(922), SITE(10528), t16420, uint32_t(2)); }); })});
double t_13263 = 0.0;
while ((t_13263 < 1.0)) {
{
(void)(t_13263 = ({ double t16421 = t_13263; (t16421 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t16422 = b_13262; const Value t16424 = get(t16422, NM(7), SITE(10529)); const Value t16425 = add(t16424, Value(0.06)); set(t16422, NM(7), t16425, SITE(10530)); t16425; });
(void)({ const double t16426 = (9.0 * t_13263); set(b_13262, NM(635), Value(t16426), SITE(10531)); t16426; });
}
}
(void)({ const bool t16427 = true; set(b_13262, NM(928), Value(t16427), SITE(10532)); t16427; });
(void)(co_await Each{({ const Value t16428 = a2_13261; ({ const Value t16429[] = {TX(682), Value(4.0)}; invoke(t16428, NM(922), SITE(10533), t16429, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16430 = a2_13261; ({ const Value t16431[] = {TX(791), Value(2.0)}; invoke(t16430, NM(922), SITE(10534), t16431, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16432 = a2_13261; ({ const Value t16433[] = {Value((-1.0)), made(SHAPE(181), {Value(0.8)})}; invoke(t16432, NM(924), SITE(10535), t16433, uint32_t(2)); }); })});
co_return undefined;
}
Value w1091(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1091(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32736
Value w1113(const Call& c) { (void)c;   const Value S37_13307 = c.fn->held_()[0];  Value b_13310 = c[0]; Value i_13311 = c[1]; 
return ({ const Value t16813 = b_13310; ({ const Value t16814[] = {({ Value t16815 = add(get(S37_13307, NM(7), SITE(10752)), Value(1.5)); add(t16815, Value((num(i_13311) * 0.7))); }), get(S37_13307, NM(108), SITE(10753))}; invoke(t16813, NM(918), SITE(10754), t16814, uint32_t(2)); }); });
}
// when 32748
Value w1120(const Call& c) { (void)c;     Value N8_13318 = c[0]; 
return Value(less(get(N8_13318, NM(273), SITE(10762)), Value(9.0), 0));
}
// function 33528
Value w1194(const Call& c) { (void)c;   const Value S37_13501 = c.fn->held_()[0];   
return ({ const bool t18497 = less(get(get(S37_13501, NM(939), SITE(11939)), NM(947), SITE(11940)), Value(0.4), 1); t18497 ? Value(t18497) : get(get(S37_13501, NM(939), SITE(11941)), NM(787), SITE(11942)); });
}
// function 33797
static Sleeper g1231(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13572 = c[0]; 
Value a2_13573 = ({ const Value t18998 = S37_13572; ({ const Value t18999[] = {({ Obj* t19000 = object(6); copyInto(t19000, ({ const Value t19001 = S37_13572; ({ const Value t19002[] = {TX(672)}; invoke(t19001, NM(909), SITE(12314), t19002, uint32_t(1)); }); })); t19000->put(NM(130), TX(1161)); t19000->put(NM(131), TX(1161)); t19000->put(NM(140), Value(0.0)); t19000->put(NM(141), Value(0.0)); t19000->put(NM(143), Value(0.0)); Value{t19000}; }), TX(12)}; invoke(t18998, NM(920), SITE(12315), t18999, uint32_t(2)); }); }); Value c2_13574 = listed({({ const Value t19003 = S37_13572; ({ const Value t19004[] = {({ const Value t19005 = S37_13572; invoke(t19005, NM(953), SITE(12316), nullptr, uint32_t(0)); }), TX(12)}; invoke(t19003, NM(920), SITE(12317), t19004, uint32_t(2)); }); }), ({ const Value t19006 = S37_13572; ({ const Value t19007[] = {({ const Value t19008 = S37_13572; invoke(t19008, NM(953), SITE(12318), nullptr, uint32_t(0)); }), TX(12)}; invoke(t19006, NM(920), SITE(12319), t19007, uint32_t(2)); }); })});
(void)({ const Value t19009 = element(c2_13574, 0.0); const Value t19011 = get(t19009, NM(7), SITE(12320)); const double t19012 = (num(t19011) - 5.0); set(t19009, NM(7), Value(t19012), SITE(12321)); t19012; });
(void)({ const Value t19013 = element(c2_13574, 1.0); const Value t19015 = get(t19013, NM(7), SITE(12322)); const double t19016 = (num(t19015) - 7.0); set(t19013, NM(7), Value(t19016), SITE(12323)); t19016; });
(void)({ const Value t19017 = S37_13572; ({ const Value t19018[] = {TX(1053), Value((-8.0)), element(c2_13574, 0.0)}; invoke(t19017, NM(902), SITE(12324), t19018, uint32_t(3)); }); });
(void)({ const Value t19019 = S37_13572; ({ const Value t19020[] = {TX(1162), Value((-12.0)), a2_13573}; invoke(t19019, NM(902), SITE(12325), t19020, uint32_t(3)); }); });
Value hide_13575 = ({ const Value t19021 = S37_13572; ({ const Value t19022[] = {Value(0.5)}; invoke(t19021, NM(221), SITE(12326), t19022, uint32_t(1)); }); });
(void)({ const Value t19023 = S37_13572; ({ const Value t19024[] = {({ const Value t19025 = S37_13572; ({ Arr* t19026 = array(1); spread(t19026, ({ const Value t19027 = c2_13574; ({ const Value t19028[] = {Value(function(w1232, "", 2, {S37_13572}, 2))}; invoke(t19027, NM(16), SITE(12327), t19028, uint32_t(1)); }); })); const Value t19026r = invoke(t19025, NM(270), SITE(12328), t19026->a, uint32_t(t19026->n)); keep(t19026); t19026r; }); })}; invoke(t19023, NM(317), SITE(12329), t19024, uint32_t(1)); }); });
if (truthy(hide_13575)) {
{
(void)(co_await Each{({ const Value t19029 = a2_13573; ({ const Value t19030[] = {Value((num(get(S37_13572, NM(7), SITE(12330))) - 1.0)), get(S37_13572, NM(108), SITE(12331)), made(SHAPE(181), {Value(4.6)})}; invoke(t19029, NM(918), SITE(12332), t19030, uint32_t(3)); }); })});
Value b_13578 = ({ const Value t19031 = S37_13572; ({ const Value t19032[] = {TX(930), Value((num(get(S37_13572, NM(7), SITE(12333))) - 0.4)), Value((num(get(S37_13572, NM(108), SITE(12334))) - 0.1))}; invoke(t19031, NM(927), SITE(12335), t19032, uint32_t(3)); }); });
(void)({ const bool t19033 = true; set(a2_13573, NM(952), Value(t19033), SITE(12336)); t19033; });
(void)(co_await Each{({ const Value t19034 = S37_13572; ({ const Value t19035[] = {Value(4.5)}; invoke(t19034, NM(856), SITE(12337), t19035, uint32_t(1)); }); })});
(void)({ const Value t19036 = c2_13574; ({ const Value t19037[] = {Value(function(w1233, "", 2, {}, 2))}; invoke(t19036, NM(21), SITE(12338), t19037, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19038 = S37_13572; ({ Arr* t19039 = array(1); spread(t19039, ({ const Value t19040 = c2_13574; ({ const Value t19041[] = {Value(function(w1234, "", 1, {}, 2))}; invoke(t19040, NM(16), SITE(12339), t19041, uint32_t(1)); }); })); const Value t19039r = invoke(t19038, NM(270), SITE(12340), t19039->a, uint32_t(t19039->n)); keep(t19039); t19039r; }); })});
(void)({ const Value t19042 = S37_13572; ({ const Value t19043[] = {TX(1016), Value((-10.0)), b_13578}; invoke(t19042, NM(902), SITE(12341), t19043, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19044 = S37_13572; ({ const Value t19045[] = {Value(1.4)}; invoke(t19044, NM(856), SITE(12342), t19045, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19046 = S37_13572; ({ Arr* t19047 = array(1); spread(t19047, ({ const Value t19048 = c2_13574; ({ const Value t19049[] = {Value(function(w1235, "", 2, {b_13578, S37_13572}, 2))}; invoke(t19048, NM(16), SITE(12343), t19049, uint32_t(1)); }); })); const Value t19047r = invoke(t19046, NM(270), SITE(12344), t19047->a, uint32_t(t19047->n)); keep(t19047); t19047r; }); })});
(void)({ const bool t19050 = false; set(a2_13573, NM(952), Value(t19050), SITE(12345)); t19050; });
(void)({ const bool t19051 = true; set(b_13578, NM(928), Value(t19051), SITE(12346)); t19051; });
(void)({ const Value t19053 = ({ const Value t19052 = TX(790); set(a2_13573, NM(113), t19052, SITE(12347)); t19052; }); set(a2_13573, NM(458), t19053, SITE(12348)); t19053; });
(void)(co_await Each{({ const Value t19054 = S37_13572; ({ const Value t19055[] = {Value(1.6)}; invoke(t19054, NM(856), SITE(12349), t19055, uint32_t(1)); }); })});
(void)({ const double t19056 = 0.0; set(a2_13573, NM(458), Value(t19056), SITE(12350)); t19056; });
(void)(co_await Each{({ const Value t19057[] = {S37_13572, element(c2_13574, 0.0), a2_13573}; call(G.cuff_6064, undefined, t19057, uint32_t(3)); })});
(void)(co_await Each{({ const Value t19058 = S37_13572; ({ const Value t19059[] = {({ const Value t19060 = a2_13573; ({ const Value t19061[] = {Value((-1.0)), made(SHAPE(186), {Value(true), Value(1.1)})}; invoke(t19060, NM(924), SITE(12351), t19061, uint32_t(2)); }); }), ({ const Value t19062 = element(c2_13574, 0.0); ({ const Value t19063[] = {Value((-1.0)), made(SHAPE(181), {Value(1.1)})}; invoke(t19062, NM(924), SITE(12352), t19063, uint32_t(2)); }); }), ({ const Value t19064 = element(c2_13574, 1.0); ({ const Value t19065[] = {Value((-1.0)), made(SHAPE(181), {Value(1.1)})}; invoke(t19064, NM(924), SITE(12353), t19065, uint32_t(2)); }); })}; invoke(t19058, NM(270), SITE(12354), t19059, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t19066 = S37_13572; ({ const Value t19067[] = {({ const Value t19068 = a2_13573; ({ const Value t19069[] = {Value(1.0), made(SHAPE(181), {Value(4.6)})}; invoke(t19068, NM(924), SITE(12355), t19069, uint32_t(2)); }); })}; invoke(t19066, NM(317), SITE(12356), t19067, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19070 = S37_13572; ({ const Value t19071[] = {Value(4.0)}; invoke(t19070, NM(856), SITE(12357), t19071, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19072 = element(c2_13574, 1.0); ({ const Value t19073[] = {TX(1040), Value(4.0)}; invoke(t19072, NM(922), SITE(12358), t19073, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19074 = element(c2_13574, 0.0); ({ const Value t19075[] = {TX(735), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t19074, NM(922), SITE(12359), t19075, uint32_t(3)); }); })});
(void)({ const Value t19076 = S37_13572; ({ const Value t19077[] = {TX(1067), Value((-14.0)), element(c2_13574, 0.0)}; invoke(t19076, NM(902), SITE(12360), t19077, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19078 = S37_13572; ({ Arr* t19079 = array(1); spread(t19079, ({ const Value t19080 = c2_13574; ({ const Value t19081[] = {Value(function(w1236, "", 1, {}, 2))}; invoke(t19080, NM(16), SITE(12361), t19081, uint32_t(1)); }); })); const Value t19079r = invoke(t19078, NM(270), SITE(12362), t19079->a, uint32_t(t19079->n)); keep(t19079); t19079r; }); })});
}
}
co_return undefined;
}
Value w1231(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1231(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34777
static Sleeper g1337(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13904 = c[0]; 
Value a2_13905 = ({ const Value t21004 = S37_13904; ({ const Value t21005[] = {TX(684), ({ const Value t21006 = S37_13904; ({ const Value t21007[] = {TX(12), TX(9)}; invoke(t21006, NM(919), SITE(13584), t21007, uint32_t(2)); }); })}; invoke(t21004, NM(920), SITE(13585), t21005, uint32_t(2)); }); });
(void)({ const Value t21008 = ({ 0.0; undefined; }); set(a2_13905, NM(57), t21008, SITE(13586)); t21008; });
(void)(co_await Each{({ const Value t21009 = a2_13905; ({ const Value t21010[] = {({ Value t21013 = get(G.WC_1085, NM(861), SITE(13587)); add(t21013, Value((num(({ const Value t21011 = S37_13904; ({ const Value t21012[] = {Value((-1.0)), Value(1.0)}; invoke(t21011, NM(919), SITE(13588), t21012, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_1121}; invoke(t21009, NM(918), SITE(13589), t21010, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21014[] = {S37_13904, a2_13905}; call(G.toilet_6068, undefined, t21014, uint32_t(2)); })});
if (truthy(({ const Value t21015 = S37_13904; ({ const Value t21016[] = {Value(0.4)}; invoke(t21015, NM(221), SITE(13590), t21016, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21017 = a2_13905; ({ const Value t21018[] = {TX(730), Value(3.0)}; invoke(t21017, NM(922), SITE(13591), t21018, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21019 = a2_13905; ({ const Value t21020[] = {Value(0.0), G.slow2_1121}; invoke(t21019, NM(924), SITE(13592), t21020, uint32_t(2)); }); })});
co_return undefined;
}
Value w1337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 35071
static Sleeper g1376(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14001 = c[0]; Value a2_14002 = c[1]; Value secs_14003 = c[2]; 
if (equal(({ Value t21670; t21670 = ({ const Value t21672 = ({ const Value t21671 = get(S37_14001, NM(873), SITE(13998)); if (t21671.none()) goto L21669; get(t21671, NM(939), SITE(13999)); }); if (t21672.none()) goto L21669; get(t21672, NM(78), SITE(14000)); }); L21669: t21670; }), TX(55))) {
{
(void)(co_await Each{({ const Value t21673 = a2_14002; ({ const Value t21674[] = {TX(674), secs_14003, made(SHAPE(104), {TX(623)})}; invoke(t21673, NM(922), SITE(14001), t21674, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t21675 = S37_14001; ({ const Value t21676[] = {TX(296), Value((-28.0)), a2_14002}; invoke(t21675, NM(902), SITE(14002), t21676, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21677 = a2_14002; ({ const Value t21678[] = {TX(763), secs_14003, made(SHAPE(104), {TX(764)})}; invoke(t21677, NM(922), SITE(14003), t21678, uint32_t(3)); }); })});
if (truthy(({ const Value t21679 = S37_14001; ({ const Value t21680[] = {Value(0.25)}; invoke(t21679, NM(221), SITE(14004), t21680, uint32_t(1)); }); }))) {
{
(void)({ const Value t21681 = S37_14001; ({ const Value t21682[] = {TX(709), Value((-20.0)), a2_14002}; invoke(t21681, NM(902), SITE(14005), t21682, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21683 = a2_14002; ({ const Value t21684[] = {TX(709), Value(1.6)}; invoke(t21683, NM(922), SITE(14006), t21684, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21685 = a2_14002; ({ const Value t21686[] = {TX(765), Value(0.9)}; invoke(t21685, NM(922), SITE(14007), t21686, uint32_t(2)); }); })});
co_return undefined;
}
Value w1376(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1376(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37010
Value w1484(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_14355 = c.fn->held_()[0];  Value n3_14417 = c[0]; 
return Value((less(({ const Value t23441[] = {Value(({ Value t23442 = element(n3_14417, 0.0); (num(t23442) - num(get(a2_14355, NM(7), SITE(15180)))); }))}; call(G.abs6_1144, undefined, t23441, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t23443[] = {Value(({ Value t23444 = element(n3_14417, 1.0); (num(t23444) - num(get(a2_14355, NM(108), SITE(15181)))); }))}; call(G.abs6_1144, undefined, t23443, uint32_t(1)); }), Value(0.9), 0)));
}
// function 41749
Value w1562(const Call& c) { (void)c;   const double x12_15072 = num(c.fn->held_()[0]); const double yc_15085 = num(c.fn->held_()[1]);  Value e_15103 = c[0]; 
return listed({listed({Value((x12_15072 - 1.5)), Value(yc_15085)}), listed({Value((x12_15072 + (num(e_15103) / 3.0))), Value((yc_15085 + 0.6))}), listed({add(Value(x12_15072), e_15103), Value((yc_15085 + (num(e_15103) / 3.0)))})});
}
// bow 44176
Value f1569(Value p_15152, Value a2_15153, Value b_15154) { 
double t_15155 = (4.0 * std::atan(num(get(b_15154, NM(96), SITE(16488))))); double d_15156 = ({ double t25152 = ({ Value t25150 = get(b_15154, NM(7), SITE(16489)); (num(t25150) - num(get(a2_15153, NM(7), SITE(16490)))); }); Jhypot(t25152, ({ Value t25151 = get(b_15154, NM(8), SITE(16491)); (num(t25151) - num(get(a2_15153, NM(8), SITE(16492)))); })); }); double R3_15157 = ((d_15156 / 2.0) / std::sin((t_15155 / 2.0))); double h4_15158 = ((({ double t25155 = ({ Value t25153 = get(b_15154, NM(8), SITE(16493)); (num(t25153) - num(get(a2_15153, NM(8), SITE(16494)))); }); std::atan2(t25155, ({ Value t25154 = get(b_15154, NM(7), SITE(16495)); (num(t25154) - num(get(a2_15153, NM(7), SITE(16496)))); })); }) + (M_PI / 2.0)) - (t_15155 / 2.0)); Value x_15159 = add(get(a2_15153, NM(7), SITE(16497)), Value((R3_15157 * std::cos(h4_15158)))); Value y_15160 = add(get(a2_15153, NM(8), SITE(16498)), Value((R3_15157 * std::sin(h4_15158)))); double s2_15161 = ({ double t25156 = (num(get(a2_15153, NM(8), SITE(16499))) - num(y_15160)); std::atan2(t25156, (num(get(a2_15153, NM(7), SITE(16500))) - num(x_15159))); });
(void)({ const Value t25157 = p_15152; ({ const Value t25158[] = {x_15159, y_15160, Value(std::fabs(R3_15157)), Value(s2_15161), Value((s2_15161 + t_15155)), Value((t_15155 < 0.0))}; invoke(t25157, NM(175), SITE(16501), t25158, uint32_t(6)); }); });
return undefined;
}
// pane9 45056
Value f1659(Value q2_15741, Value P14_15580, Value lv_15576, double W8_15588, Value ctx_15563, Value d_15570, Value o_15568, Value tone3_15581, Value base10_15591, double fin2_15578, Value p_15571, Value a2_15569, Value rgb10_15601, double fin_15577, Value edge5_15596, Value grey_15602, Value ink_15582, double u_15589, Value i_15564) { Globals& G = *now_; 
if (!truthy(P14_15580)) {
return ({ Value t26473 = G.GLASS2_1289; double t26474 = (truthy(lv_15576) ? (W8_15588 * 0.75) : (W8_15588 * 0.8)); f1636(q2_15741, t26473, Value(t26474), Value((truthy(lv_15576) ? 0.8 : 0.75)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
}
if (!truthy(q2_15741)) {
return undefined;
}
Value g_15742 = ({ const Value t26475 = ctx_15563; ({ const Value t26476[] = {Value(0.0), get(d_15570, NM(428), SITE(17490)), Value(0.0), Value((num(get(d_15570, NM(428), SITE(17491))) * 0.5))}; invoke(t26475, NM(265), SITE(17492), t26476, uint32_t(4)); }); });
for (Walk t26477((truthy(get(o_15568, NM(1034), SITE(17493))) ? listed({listed({Value(0.0), TX(1508)}), listed({Value(0.22), TX(1509)}), listed({Value(0.42), TX(1510)}), listed({Value(0.5), TX(1511)}), listed({Value(0.62), TX(1512)}), listed({Value(1.0), TX(1513)})}) : listed({listed({Value(0.0), TX(1514)}), listed({Value(0.4), TX(1515)}), listed({Value(1.0), TX(1516)})}))); t26477.next();) { const Value t26478 = listOf(t26477.now()); Value t_15743 = element(t26478, 0.0); Value h4_15744 = element(t26478, 1.0);
(void)({ const Value t26479 = g_15742; ({ const Value t26480[] = {t_15743, ({ const Value t26481[] = {h4_15744}; call(tone3_15581, undefined, t26481, uint32_t(1)); })}; invoke(t26479, NM(43), SITE(17494), t26480, uint32_t(2)); }); });
}
(void)({ const Value t26482 = base10_15591; set(ctx_15563, NM(45), t26482, SITE(17495)); t26482; });
(void)({ const Value t26483 = g_15742; set(ctx_15563, NM(25), t26483, SITE(17496)); t26483; });
(void)({ const Value t26484 = ctx_15563; ({ const Value t26485[] = {q2_15741}; invoke(t26484, NM(161), SITE(17497), t26485, uint32_t(1)); }); });
if (equal(lv_15576, Value(2.0))) {
{
(void)({ const Value t26486 = ctx_15563; invoke(t26486, NM(31), SITE(17498), nullptr, uint32_t(0)); });
(void)({ const Value t26487 = ctx_15563; ({ const Value t26488[] = {q2_15741}; invoke(t26487, NM(290), SITE(17499), t26488, uint32_t(1)); }); });
(void)({ const Value t26489 = ctx_15563; invoke(t26489, NM(31), SITE(17500), nullptr, uint32_t(0)); });
(void)({ const Value t26490 = ctx_15563; ({ const Value t26491[] = {Value(0.0), Value((-0.8))}; invoke(t26490, NM(180), SITE(17501), t26491, uint32_t(2)); }); });
(void)({ const Value t26492 = TX(1517); set(ctx_15563, NM(158), t26492, SITE(17502)); t26492; });
(void)({ const double t26493 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26493), SITE(17503)); t26493; });
(void)({ const double t26494 = 4.2; set(ctx_15563, NM(162), Value(t26494), SITE(17504)); t26494; });
(void)({ const Value t26495 = ctx_15563; ({ const Value t26496[] = {q2_15741}; invoke(t26495, NM(163), SITE(17505), t26496, uint32_t(1)); }); });
(void)({ const Value t26497 = ctx_15563; invoke(t26497, NM(38), SITE(17506), nullptr, uint32_t(0)); });
if (truthy(get(p_15571, NM(431), SITE(17507)))) {
{
(void)({ const Value t26498 = TX(1518); set(ctx_15563, NM(25), t26498, SITE(17508)); t26498; });
(void)({ const Value t26499 = ctx_15563; ({ const Value t26500[] = {get(p_15571, NM(431), SITE(17509))}; invoke(t26499, NM(161), SITE(17510), t26500, uint32_t(1)); }); });
(void)f1635(Value(0.6), Value((0.22 * fin2_15578)), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26502 = ({ const Value t26501[] = {TX(1519)}; call(tone3_15581, undefined, t26501, uint32_t(1)); }); set(ctx_15563, NM(158), t26502, SITE(17511)); t26502; });
(void)({ const Value t26503 = ctx_15563; ({ const Value t26504[] = {get(p_15571, NM(431), SITE(17512))}; invoke(t26503, NM(163), SITE(17513), t26504, uint32_t(1)); }); });
}
}
(void)f1656(fin2_15578, o_15568, a2_15569, i_15564, d_15570, tone3_15581, grey_15602, base10_15591, ctx_15563, W8_15588, u_15589);
Value H6_15745 = get(d_15570, NM(428), SITE(17514)); double m3_15746 = (num(get(a2_15569, NM(1114), SITE(17515))) * 50.0);
(void)({ const Value t26505 = (truthy(P14_15580) ? glue({TX(85), rgb10_15601, TX(1), Value((truthy(get(o_15568, NM(1034), SITE(17516))) ? 0.09 : 0.035)), TX(21)}) : TX(1520)); set(ctx_15563, NM(25), t26505, SITE(17517)); t26505; });
(void)({ const double t26506 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26506), SITE(17518)); t26506; });
(void)({ const Value t26507 = ctx_15563; invoke(t26507, NM(159), SITE(17519), nullptr, uint32_t(0)); });
for (Walk t26508(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t26508.next();) { const Value t26509 = listOf(t26508.now()); Value e_15747 = element(t26509, 0.0); Value w_15748 = element(t26509, 1.0);
{
(void)({ const Value t26510 = ctx_15563; ({ const Value t26511[] = {add(Value(m3_15746), e_15747), Value((num(H6_15745) * 0.4))}; invoke(t26510, NM(166), SITE(17520), t26511, uint32_t(2)); }); });
(void)({ const Value t26512 = ctx_15563; ({ const Value t26513[] = {({ Value t26514 = add(Value(m3_15746), e_15747); add(t26514, Value((num(H6_15745) * 0.42))); }), H6_15745}; invoke(t26512, NM(165), SITE(17521), t26513, uint32_t(2)); }); });
(void)({ const Value t26515 = ctx_15563; ({ const Value t26516[] = {add(({ Value t26517 = add(Value(m3_15746), e_15747); add(t26517, Value((num(H6_15745) * 0.42))); }), w_15748), H6_15745}; invoke(t26515, NM(165), SITE(17522), t26516, uint32_t(2)); }); });
(void)({ const Value t26518 = ctx_15563; ({ const Value t26519[] = {add(add(Value(m3_15746), e_15747), w_15748), Value((num(H6_15745) * 0.4))}; invoke(t26518, NM(165), SITE(17523), t26519, uint32_t(2)); }); });
(void)({ const Value t26520 = ctx_15563; invoke(t26520, NM(164), SITE(17524), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26521 = ctx_15563; invoke(t26521, NM(161), SITE(17525), nullptr, uint32_t(0)); });
(void)({ const Value t26522 = ctx_15563; invoke(t26522, NM(38), SITE(17526), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t26523 = lv_15576; !truthy(t26523) ? t26523 : get(o_15568, NM(1102), SITE(17527)); }))) {
{
(void)({ const Value t26524 = ctx_15563; invoke(t26524, NM(31), SITE(17528), nullptr, uint32_t(0)); });
(void)({ const Value t26525 = ctx_15563; ({ const Value t26526[] = {q2_15741}; invoke(t26525, NM(290), SITE(17529), t26526, uint32_t(1)); }); });
(void)f1656(fin_15577, o_15568, a2_15569, i_15564, d_15570, tone3_15581, grey_15602, base10_15591, ctx_15563, W8_15588, u_15589);
(void)({ const Value t26527 = ctx_15563; invoke(t26527, NM(38), SITE(17530), nullptr, uint32_t(0)); });
}
}
}
(void)({ double t26528 = (truthy(lv_15576) ? (W8_15588 * 0.75) : (W8_15588 * 0.8)); f1635(Value(t26528), Value((truthy(lv_15576) ? 0.8 : 0.75)), u_15589, ctx_15563, base10_15591); });
(void)({ const Value t26529 = (truthy(get(o_15568, NM(1034), SITE(17531))) ? TX(1521) : edge5_15596); set(ctx_15563, NM(158), t26529, SITE(17532)); t26529; });
(void)({ const Value t26530 = ctx_15563; ({ const Value t26531[] = {q2_15741}; invoke(t26530, NM(163), SITE(17533), t26531, uint32_t(1)); }); });
return undefined;
}
// f3 49124
double f1754(double h4_16950, Value world_16945, double day17_16946, double el2_16947) { Globals& G = *now_; 
return (({ Value t29099 = get(get(({ const Value t29097 = world_16945; ({ const Value t29098[] = {Value(((day17_16946 * 24.0) + h4_16950))}; invoke(t29097, NM(321), SITE(19052), t29098, uint32_t(1)); }); }), NM(262), SITE(19053)), NM(324), SITE(19054)); (num(t29099) / G.RAD5_1441); }) - el2_16947);
}
// function 53114
Value w1865(const Call& c) { (void)c;   const Value z_17697 = c.fn->held_()[0]; const Value w_17698 = c.fn->held_()[1]; const Value noise3_17670 = c.fn->held_()[2]; const Value sd_17674 = c.fn->held_()[3];  Value X_17700 = c[0]; 
return Value(({ double t30612 = (num(z_17697) - num(w_17698)); (t30612 + (0.16 * num(({ const Value t30611[] = {sd_17674, Value((1746.0 + double(i32(num(z_17697)) | i32(0.0)))), Value((num(X_17700) / 23.0))}; call(noise3_17670, undefined, t30611, uint32_t(3)); })))); }));
}
// function 53219
Value w1882(const Call& c) { (void)c;   const Value M7_17734 = c.fn->held_()[0]; const Value f3_17819 = c.fn->held_()[1];  Value q2_17820 = c[0]; Value i_17821 = c[1]; 
return ({ const bool t30795 = less(i_17821, M7_17734, 2); !t30795 ? Value(t30795) : ({ const Value t30794[] = {q2_17820}; call(f3_17819, undefined, t30794, uint32_t(1)); }); });
}
// function 53252
Value w1903(const Call& c) { (void)c;     Value q2_17858 = c[0]; 
return Value(less(get(q2_17858, NM(505), SITE(20044)), Value(0.02), 1));
}
// end 56128
Value f2018(double q2_19213, Value b_19205, double lean5_19206, Box* land_18591, Box* PX_18609, Box* PY_18610, Box* WX_18631, Box* f3_18594, Box* dz_18586, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
Value z_19214 = element(G.Z3_1696, q2_19213); double X_19215 = ({ double t34322 = (num(({ Value t34321 = get(b_19205, NM(77), SITE(22108)); add(t34321, get(b_19205, NM(75), SITE(22109))); })) / 2.0); (t34322 + (num(z_19214) * lean5_19206)); });
return (({ Value t34328 = ({ const Value t34326 = land_18591->v; ({ const Value t34327[] = {Value(X_19215), z_19214}; invoke(t34326, NM(306), SITE(22112), t34327, uint32_t(2)); }); }); less(t34328, Value((num(get(b_19205, NM(451), SITE(22113))) * 0.45)), 0); }) ? null : listed({f2216(Value(X_19215), z_19214, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(element(({ const Value t34323 = land_18591->v; ({ const Value t34324[] = {Value(X_19215), z_19214, Value((700.0 + q2_19213))}; invoke(t34323, NM(40), SITE(22110), t34324, uint32_t(3)); }); }), 0.0), Value(0.5)), z_19214, yh_18606, H0_18603, f3_18594, dz_18586)), Value(({ double t34325 = ((8.0 * num((truthy(WX_18631->v) ? get(WX_18631->v, NM(1413), SITE(22111)) : Value(1.0)))) * num(f3_18594->v)); (t34325 / num(add(z_19214, dz_18586->v))); }))}));
}
// span7 58667
Value f2202(double z2_20531, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* dz_18586, Box* f3_18594, Box* right_18608) { 
return listed({Value(((num(s2_18596->v) - (({ double t38448 = (num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(24546)))); (t38448 * num(add(Value(z2_20531), dz_18586->v))); }) / num(f3_18594->v))) - 1.0)), add(add(s2_18596->v, Value((({ double t38449 = (num(right_18608->v) - num(carX_18604->v)); (t38449 * num(add(Value(z2_20531), dz_18586->v))); }) / num(f3_18594->v)))), Value(1.0))});
}
// function 57640
Value w2306(const Call& c) { (void)c;   Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18706 = num(c.fn->held_()[2]); const Value N__18713 = c.fn->held_()[3]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_18710 = c.fn->held_()[5]; const Value V3_18711 = c.fn->held_()[6]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_21070 = c[0]; Value k2_21071 = c[1]; 
Value x_21072 = ({ Value t38909 = add(X02_18707->v, Value((num(i_21070) * dX_18706))); f2216(t38909, element(N__18713, i_21070), carX_18604, s2_18596, f3_18594, dz_18586); }); double y_21073 = ({ double t38912 = ({ double t38911 = ({ Value t38910 = element(P14_18710, i_21070); (num(t38910) - num(element(V3_18711, i_21070))); }); (t38911 + (less(element(V3_18711, i_21070), Value(1.0), 1) ? 0.0 : 0.02)); }); f2217(Value(t38912), element(N__18713, i_21070), yh_18606, H0_18603, f3_18594, dz_18586); });
if (truthy(k2_21071)) { (void)({ const Value t38913 = c2_18573->v; ({ const Value t38914[] = {x_21072, Value(y_21073)}; invoke(t38913, NM(165), SITE(24807), t38914, uint32_t(2)); }); });
 } else { (void)({ const Value t38915 = c2_18573->v; ({ const Value t38916[] = {x_21072, Value(y_21073)}; invoke(t38915, NM(166), SITE(24808), t38916, uint32_t(2)); }); });
 }
return undefined;
}
// function 59132
Value w2351(const Call& c) { (void)c;   const Value q2_21318 = c.fn->held_()[0]; const double own8_21270 = num(c.fn->held_()[1]); const double past_21271 = num(c.fn->held_()[2]); const double per_21259 = num(c.fn->held_()[3]);  Value o_21319 = c[0]; 
return Value(((equal(o_21319, q2_21318) || !truthy(({ Value t39348; t39348 = ({ const Value t39349 = get(o_21319, NM(122), SITE(25194)); if (t39349.none()) goto L39347; get(t39349, NM(101), SITE(25195)); }); L39347: t39348; }))) || !(({ Value t39350 = get(o_21319, NM(77), SITE(25196)); less(t39350, get(q2_21318, NM(77), SITE(25197)), 0); }) ? f2348(o_21319, q2_21318, own8_21270, past_21271, per_21259) : f2348(q2_21318, o_21319, own8_21270, past_21271, per_21259))));
}
// hut4 64242
Value f2486(Value K_22254, Value x_22255, Value y_22256, Value m3_22257, Value o_22258) { Globals& G = *now_; 
const Value t41215 = K_22254; needObject(t41215); Value c2_22259 = get(t41215, NM(128), SITE(26364)); Value css12_22260 = get(t41215, NM(233), SITE(26365)); Value mixc16_22261 = get(t41215, NM(234), SITE(26366)); Value L3_22262 = get(t41215, NM(171), SITE(26367)); Value R3_22264 = get(({ const Value t41216 = get(K_22254, NM(119), SITE(26368)); ({ const Value t41217[] = {get(o_22258, NM(83), SITE(26369)), Value(12.0)}; invoke(t41216, NM(53), SITE(26370), t41217, uint32_t(2)); }); }), NM(376), SITE(26371));
(void)({ const Value t41222 = ({ const Value t41218[] = {({ const Value t41219[] = {get(K_22254, NM(48), SITE(26372)), get(L3_22262, NM(274), SITE(26373)), ({ const Value t41220 = K_22254; ({ const Value t41221[] = {get(o_22258, NM(108), SITE(26374))}; invoke(t41220, NM(292), SITE(26375), t41221, uint32_t(1)); }); })}; call(mixc16_22261, undefined, t41219, uint32_t(3)); }), Value(0.5)}; call(css12_22260, undefined, t41218, uint32_t(2)); }); set(c2_22259, NM(158), t41222, SITE(26376)); t41222; });
(void)({ const double t41223 = 0.7; set(c2_22259, NM(162), Value(t41223), SITE(26377)); t41223; });
Value W8_22270 = undefined;
if ((equal(R3_22264, TX(1906)) || equal(R3_22264, TX(38)))) {
{
(void)(W8_22270 = Value((15.0 + (5.0 * num(f2487(2.0, K_22254, o_22258))))));
bool two7_22279 = less(f2487(3.0, K_22254, o_22258), Value(0.5), 0); double H6_22280 = (two7_22279 ? 5.8 : 3.0); Value wall4_22281 = ({ Value t41224 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t41224, double(i32((num(f2487(4.0, K_22254, o_22258)) * 4.0)) | i32(0.0))); }); Value tile_22282 = ({ Value t41225 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t41225, double(i32((num(f2487(5.0, K_22254, o_22258)) * 3.0)) | i32(0.0))); });
(void)({ Value t41226 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H6_22280)}), listed({W8_22270, Value(H6_22280)}), listed({W8_22270, Value((-1.0))})}); f2492(t41226, f2488(wall4_22281, css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41227 = listed({listed({Value((-0.7)), Value(H6_22280)}), listed({Value(2.4), Value((H6_22280 + 2.0))}), listed({Value((num(W8_22270) - 2.4)), Value((H6_22280 + 2.0))}), listed({add(W8_22270, Value(0.7)), Value(H6_22280)})}); f2492(t41227, f2489(tile_22282, K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
if (two7_22279) {
{
(void)({ Value t41228 = listed({listed({W8_22270, Value((-1.0))}), listed({W8_22270, Value(2.8)}), listed({add(W8_22270, Value(6.0)), Value(2.8)}), listed({add(W8_22270, Value(6.0)), Value((-1.0))})}); f2492(t41228, f2488(wall4_22281, css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41229 = listed({listed({W8_22270, Value(2.8)}), listed({W8_22270, Value(4.2)}), listed({add(W8_22270, Value(5.0)), Value(4.2)}), listed({add(W8_22270, Value(6.6)), Value(2.8)})}); f2492(t41229, f2489(tile_22282, K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
}
(void)({ Value t41230 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W8_22270, Value(9.0)), Value(1.2)}), listed({add(W8_22270, Value(9.0)), Value((-1.0))})}); f2492(t41230, f2488(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
} else {
if ((equal(R3_22264, TX(1907)) || equal(R3_22264, TX(1908)))) {
{
(void)(W8_22270 = Value((9.0 + (4.0 * num(f2487(2.0, K_22254, o_22258))))));
Value log_22283 = ({ Value t41231 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t41231, double(i32((num(f2487(3.0, K_22254, o_22258)) * 3.0)) | i32(0.0))); });
(void)({ Value t41232 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_22270) / 2.0)), Value((3.0 + (num(W8_22270) * 0.42)))}), listed({W8_22270, Value(3.0)}), listed({W8_22270, Value((-1.0))})}); f2492(t41232, f2488(log_22283, css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41233 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W8_22270) / 2.0)), Value((3.9 + (num(W8_22270) * 0.42)))}), listed({add(W8_22270, Value(1.0)), Value(2.4)}), listed({Value((num(W8_22270) / 2.0)), Value((3.0 + (num(W8_22270) * 0.42)))})}); f2492(t41233, f2489(listed({Value(92.0), Value(104.0), Value(92.0)}), K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41234 = listed({listed({Value((num(W8_22270) * 0.68)), Value(4.0)}), listed({Value((num(W8_22270) * 0.68)), Value((4.6 + (num(W8_22270) * 0.34)))}), listed({Value((num(W8_22270) * 0.8)), Value((4.6 + (num(W8_22270) * 0.34)))}), listed({Value((num(W8_22270) * 0.8)), Value(4.0)})}); f2492(t41234, f2488(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
} else {
if (equal(R3_22264, TX(1909))) {
{
(void)(W8_22270 = Value((12.0 + (3.0 * num(f2487(2.0, K_22254, o_22258))))));
(void)({ Value t41236 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W8_22270, Value(3.4)}), listed({W8_22270, Value((-0.6))})}); f2492(t41236, f2488(({ Value t41235 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t41235, double(i32((num(f2487(3.0, K_22254, o_22258)) * 3.0)) | i32(0.0))); }), css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41238 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W8_22270) - 2.0)), Value(6.0)}), listed({add(W8_22270, Value(0.6)), Value(3.3)})}); f2492(t41238, f2489(({ Value t41237 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t41237, double(i32((num(f2487(4.0, K_22254, o_22258)) * 3.0)) | i32(0.0))); }), K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
if (less(f2487(5.0, K_22254, o_22258), Value(0.7), 0)) {
{
(void)({ Value t41239 = listed({listed({add(W8_22270, Value(5.0)), Value((-0.6))}), listed({add(W8_22270, Value(5.0)), Value(5.0)}), listed({add(W8_22270, Value(11.0)), Value(8.6)}), listed({add(W8_22270, Value(17.0)), Value(5.0)}), listed({add(W8_22270, Value(17.0)), Value((-0.6))})}); f2492(t41239, f2488((less(f2487(6.0, K_22254, o_22258), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41240 = listed({listed({add(W8_22270, Value(4.4)), Value(4.7)}), listed({add(W8_22270, Value(11.0)), Value(9.2)}), listed({add(W8_22270, Value(17.6)), Value(4.7)}), listed({add(W8_22270, Value(11.0)), Value(8.4)})}); f2492(t41240, f2489(listed({Value(150.0), Value(146.0), Value(138.0)}), K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
}
}
} else {
if (equal(R3_22264, TX(1910))) {
{
(void)(W8_22270 = Value((7.0 + (3.0 * num(f2487(2.0, K_22254, o_22258))))));
Value wall4_22284 = ({ Value t41241 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t41241, double(i32((num(f2487(3.0, K_22254, o_22258)) * 4.0)) | i32(0.0))); });
(void)({ Value t41242 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_22270) / 2.0)), Value(5.2)}), listed({W8_22270, Value(3.0)}), listed({W8_22270, Value((-2.0))})}); f2492(t41242, f2488(wall4_22284, css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41243 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W8_22270) / 2.0)), Value(5.7)}), listed({add(W8_22270, Value(0.6)), Value(2.7)}), listed({Value((num(W8_22270) / 2.0)), Value(5.1)})}); f2492(t41243, f2489(listed({Value(134.0), Value(112.0), Value(98.0)}), K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
} else {
{
(void)(W8_22270 = Value((12.0 + (5.0 * num(f2487(2.0, K_22254, o_22258))))));
(void)({ Value t41245 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W8_22270, Value(2.7)}), listed({W8_22270, Value((-0.6))})}); f2492(t41245, f2488(({ Value t41244 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t41244, double(i32((num(f2487(3.0, K_22254, o_22258)) * 3.0)) | i32(0.0))); }), css12_22260, mixc16_22261, K_22254, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
(void)({ Value t41247 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W8_22270) - 1.0)), Value(3.6)}), listed({add(W8_22270, Value(0.5)), Value(2.7)})}); f2492(t41247, f2489(({ Value t41246 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t41246, double(i32((num(f2487(4.0, K_22254, o_22258)) * 2.0)) | i32(0.0))); }), K_22254, css12_22260, mixc16_22261, o_22258, L3_22262), c2_22259, o_22258, x_22255, m3_22257, y_22256); });
}
}
}
}
}
if (less(get(o_22258, NM(204), SITE(26378)), Value(0.01), 1)) {
{
Value s2_22285 = ({ const Value t41248[] = {Value((1.4 * num(m3_22257))), Value(1.0), Value(2.2)}; call(G.clamp4_222, undefined, t41248, uint32_t(3)); });
(void)({ const Value t41250 = ({ const Value t41249[] = {G.WARM4_394, get(o_22258, NM(204), SITE(26379))}; call(css12_22260, undefined, t41249, uint32_t(2)); }); set(c2_22259, NM(25), t41250, SITE(26380)); t41250; });
(void)({ const Value t41251 = c2_22259; ({ const Value t41252[] = {f2490(Value((num(W8_22270) * 0.2)), x_22255, m3_22257), Value(f2491(Value(2.2), y_22256, m3_22257)), s2_22285, s2_22285}; invoke(t41251, NM(44), SITE(26381), t41252, uint32_t(4)); }); });
if (less(f2487(8.0, K_22254, o_22258), Value(0.6), 0)) {
(void)({ const Value t41253 = c2_22259; ({ const Value t41254[] = {f2490(Value((num(W8_22270) * 0.6)), x_22255, m3_22257), Value(f2491(Value(2.2), y_22256, m3_22257)), s2_22285, s2_22285}; invoke(t41253, NM(44), SITE(26382), t41254, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2486(const Call& c) { (void)c;  return Value(f2486(c[0], c[1], c[2], c[3], c[4])); }
// function 64341
Value w2495(const Call& c) { (void)c;     Value v_22302 = c[0]; 
return Value((num(v_22302) * 0.8));
}
// l 70038
Value f2604(double y_22970, double k_22971, double x_22965, double r_22966, Value s2_22967, Value P14_22963, Value wood4_22968) { Globals& G = *now_; 
Value t_22972 = Value(array());
{ double i_22973 = 0.0;
for (; (i_22973 <= 18.0); (i_22973 = (i_22973 + 1.0))) {
{
double u_22974 = (((i_22973 / 18.0) * 2.0) - 1.0); double a2_22975 = (x_22965 + (u_22974 * r_22966));
(void)({ const Value t42876 = t_22972; ({ const Value t42877[] = {listed({listed({Value((a2_22975 + (0.2 * (num(({ const Value t42878[] = {s2_22967, Value(i_22973), Value(k_22971)}; call(G.hash_226, undefined, t42878, uint32_t(3)); })) - 0.5)))), Value((y_22970 * (1.0 - (u_22974 * u_22974))))}), listed({Value((a2_22975 + (0.35 * (num(({ const Value t42879[] = {s2_22967, Value(i_22973), Value((k_22971 + 1.0))}; call(G.hash_226, undefined, t42879, uint32_t(3)); })) - 0.5)))), Value((((y_22970 * (1.0 - (u_22974 * u_22974))) + 1.0) + (0.4 * num(({ const Value t42880[] = {s2_22967, Value(i_22973), Value((k_22971 + 2.0))}; call(G.hash_226, undefined, t42880, uint32_t(3)); })))))})})}; invoke(t42876, NM(2), SITE(27352), t42877, uint32_t(1)); }); });
}
} }
(void)({ const Value t42881 = P14_22963; ({ const Value t42882[] = {t_22972, wood4_22968, Value(Jmax(1.0, (0.1 * num(get(P14_22963, NM(235), SITE(27353))))))}; invoke(t42881, NM(246), SITE(27354), t42882, uint32_t(3)); }); });
(void)({ const Value t42883 = P14_22963; ({ const Value t42884[] = {listed({listed({listed({Value((x_22965 - r_22966)), Value(0.7)}), listed({Value((x_22965 - (r_22966 * 0.5))), Value((0.7 + (y_22970 * 0.75)))}), listed({Value(x_22965), Value((0.7 + y_22970))}), listed({Value((x_22965 + (r_22966 * 0.5))), Value((0.7 + (y_22970 * 0.75)))}), listed({Value((x_22965 + r_22966)), Value(0.7)})})}), wood4_22968, Value(Jmax(1.0, (0.09 * num(get(P14_22963, NM(235), SITE(27355))))))}; invoke(t42883, NM(246), SITE(27356), t42884, uint32_t(3)); }); });
return undefined;
}
// hi 73125
Value f2704(double X_23747, Value dx_23724, Value i0_23721, Value N8_23722, Value Y_23726) { Globals& G = *now_; 
Value u_23748 = ({ const Value t44491[] = {Value(((X_23747 / num(dx_23724)) - num(i0_23721))), Value(0.0), Value((num(N8_23722) - 1.001))}; call(G.clamp4_222, undefined, t44491, uint32_t(3)); }); double j_23749 = double(i32(num(u_23748)) | i32(0.0));
return ({ const Value t44492[] = {element(Y_23726, j_23749), element(Y_23726, (j_23749 + 1.0)), Value((num(u_23748) - j_23749))}; call(G.mix3_223, undefined, t44492, uint32_t(3)); });
}
// function 77646
Value w2874(const Call& c) { Globals& G = *now_; (void)c;   const Value ink_25279 = c.fn->held_()[0]; const Value draw4_25260 = c.fn->held_()[1]; const Value r_25282 = c.fn->held_()[2]; Box* i_25280 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G16_25259 = num(c.fn->held_()[4]); const double X_25281 = num(c.fn->held_()[5]);  Value K2_25288 = c[0]; Value P14_25289 = c[1]; 
(void)({ const double t47763 = 0.9; set(get(K2_25288, NM(128), SITE(30181)), NM(162), Value(t47763), SITE(30182)); t47763; });
(void)({ const Value t47764 = ink_25279; set(get(K2_25288, NM(128), SITE(30183)), NM(158), t47764, SITE(30184)); t47764; });
(void)({ const Value t47765[] = {K2_25288, P14_25289, r_25282, ({ const Value t47766[] = {K2_25288}; call(G.near6_2238, undefined, t47766, uint32_t(1)); }), i_25280->v, Value(G16_25259), Value(X_25281)}; call(draw4_25260, undefined, t47765, uint32_t(7)); });
return undefined;
}
// dress3 83364
Value f2917(Value K_25745, Value o_25746, Value z_25747, Value H6_25748) { Globals& G = *now_; 
if ((f2397(K_25745, o_25746, z_25747, H6_25748) || !truthy(({ const Value t48683 = G.DRESSED2_2527; ({ const Value t48684[] = {get(o_25746, NM(135), SITE(30764))}; invoke(t48683, NM(57), SITE(30765), t48684, uint32_t(1)); }); })))) {
return undefined;
}
const Value t48685 = K_25745; needObject(t48685); Value L3_25749 = get(t48685, NM(171), SITE(30766)); double id_25750 = std::fabs(num(({ const Value t48686 = get(o_25746, NM(49), SITE(30767)); truthy(t48686) ? t48686 : Value(0.0); })));
if (equal(get(o_25746, NM(135), SITE(30768)), TX(2051))) {
(void)f2918(1.0, Value(function(w2921, "", 3, {Value(id_25750)}, 2)), K_25745, o_25746, z_25747, H6_25748);
} else {
if (equal(get(o_25746, NM(135), SITE(30769)), TX(2052))) {
(void)f2918(1.0, Value(function(w2922, "", 3, {}, 2)), K_25745, o_25746, z_25747, H6_25748);
} else {
(void)f2918(0.0, Value(function(w2923, "", 3, {o_25746, Value(id_25750), L3_25749, z_25747, K_25745}, 2)), K_25745, o_25746, z_25747, H6_25748);
}
}
return undefined;
}
Value w2917(const Call& c) { (void)c;  return Value(f2917(c[0], c[1], c[2], c[3])); }
// function 84329
Value w2985(const Call& c) { (void)c;   const Value K_26340 = c.fn->held_()[0];  Value q2_26343 = c[0]; 
return Value(((equal(get(q2_26343, NM(56), SITE(31402)), TX(52)) && ({ double t50024 = (num(get(q2_26343, NM(77), SITE(31403))) - 700.0); less(Value(t50024), get(K_26340, NM(77), SITE(31404)), 0); })) && ({ Value t50025 = add(get(q2_26343, NM(75), SITE(31405)), Value(700.0)); less(t50025, get(K_26340, NM(77), SITE(31406)), 1); })));
}
// function 89004
Value w3056(const Call& c) { (void)c;   const Value c2_26872 = c.fn->held_()[0];   
return ({ const Value t51301 = c2_26872; invoke(t51301, NM(161), SITE(32286), nullptr, uint32_t(0)); });
}
// cells3 89376
Value f3086(Value z_27135, Value G16_27136, Value f__27137, Value K_27113, Value Q2_27114) { Globals& G = *now_; 
const Value t51941 = listOf(({ const Value t51940[] = {K_27113, z_27135, G16_27136}; call(G.span3_2740, undefined, t51940, uint32_t(3)); })); Value x02_27138 = element(t51941, 0.0); Value x12_27139 = element(t51941, 1.0);
{ Box* i_27140 = box(Value(std::floor((num(x02_27138) / num(G16_27136)))));
for (bool t51942 = false;; t51942 = true) { if (t51942) { i_27140 = box(i_27140->v); (i_27140->v = Value((num(i_27140->v) + 1.0)));
 } if (!({ Value t51943 = i_27140->v; less(t51943, Value(std::ceil((num(x12_27139) / num(G16_27136)))), 2); })) break;
(void)({ const Value t51944[] = {i_27140->v, Value(function(w3087, "", 1, {Q2_27114, z_27135, Value(reinterpret_cast<uint64_t>(i_27140), 0)}, 2))}; call(f__27137, undefined, t51944, uint32_t(2)); });
} }
return undefined;
}
Value w3086(const Call& c) { (void)c; const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; return Value(f3086(c[0], c[1], c[2], K_27113, Q2_27114)); }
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
// r 91628
Value f3294(double k_28526, double sd_28522, Box* e_28523) { Globals& G = *now_; 
return ({ const Value t55133[] = {Value(sd_28522), add(Value(40.0), e_28523->v), Value(k_28526)}; call(G.hash_226, undefined, t55133, uint32_t(3)); });
}
// extra 92139
Value f3308(Value K_28602, Value o_28603, Value z_28604, Value H6_28605) { Globals& G = *now_; 
const Value t55267 = K_28602; needObject(t55267); Value c2_28606 = get(t55267, NM(128), SITE(34688)); Value L3_28607 = get(t55267, NM(171), SITE(34689)); Value time_28608 = get(t55267, NM(123), SITE(34690)); double m3_28609 = ({ Value t55268 = get(K_28602, NM(181), SITE(34691)); (num(t55268) / num(add(z_28604, get(K_28602, NM(285), SITE(34692))))); });
if ((m3_28609 < 5.0)) {
return undefined;
}
if (equal(get(o_28603, NM(135), SITE(34693)), TX(2193))) {
{
Value x_28611 = ({ const Value t55269 = K_28602; ({ const Value t55270[] = {get(o_28603, NM(77), SITE(34694)), z_28604}; invoke(t55269, NM(296), SITE(34695), t55270, uint32_t(2)); }); }); Value y_28612 = ({ const Value t55271 = K_28602; ({ const Value t55272[] = {({ const Value t55273[] = {get(o_28603, NM(77), SITE(34696))}; call(H6_28605, undefined, t55273, uint32_t(1)); }), z_28604}; invoke(t55271, NM(297), SITE(34697), t55272, uint32_t(2)); }); }); double a2_28613 = (0.55 + (0.25 * std::sin(num(({ double t55275 = (num(time_28608) * 1.3); add(Value(t55275), ({ const Value t55274 = get(o_28603, NM(49), SITE(34698)); truthy(t55274) ? t55274 : Value(0.0); })); })))));
(void)({ const Value t55276 = c2_28606; invoke(t55276, NM(31), SITE(34699), nullptr, uint32_t(0)); });
(void)({ const Value t55277 = c2_28606; ({ const Value t55278[] = {x_28611, y_28612}; invoke(t55277, NM(180), SITE(34700), t55278, uint32_t(2)); }); });
(void)({ const Value t55279 = c2_28606; ({ const Value t55280[] = {Value(1.0), Value(0.16)}; invoke(t55279, NM(155), SITE(34701), t55280, uint32_t(2)); }); });
(void)({ const Value t55281[] = {K_28602, Value(0.0), Value(0.0), Value((3.4 * m3_28609)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L3_28607, NM(203), SITE(34702))))) * a2_28613) + 0.12))}; call(G.glow2_2242, undefined, t55281, uint32_t(6)); });
(void)({ const Value t55282 = c2_28606; invoke(t55282, NM(38), SITE(34703), nullptr, uint32_t(0)); });
(void)f2395(K_28602, o_28603, z_28604, H6_28605, 0.0, Value(function(w3309, "", 1, {K_28602, Value(a2_28613), Value(m3_28609)}, 2)));
return undefined;
}
}
Value seats2_28610 = ({ Value t55283 = made(SHAPE(513), {row({-5.0, -4.2, -2.6, -1.1, -0.3, 0.3, 1.6, 3.1, 3.9}), listed({Value((-1.05)), Value(0.72)}), listed({Value((-5.2)), Value((-3.3)), Value((-1.5)), Value(0.2), Value(2.0)})}); element(t55283, get(o_28603, NM(135), SITE(34704))); });
if ((equal(get(o_28603, NM(135), SITE(34705)), TX(2194)) && less(get(L3_28607, NM(203), SITE(34706)), Value(0.05), 1))) {
(void)f2395(K_28602, o_28603, z_28604, H6_28605, 0.0, Value(function(w3310, "", 1, {K_28602, L3_28607}, 2)));
}
if (truthy(seats2_28610)) {
(void)f2395(K_28602, o_28603, z_28604, H6_28605, 0.0, Value(function(w3311, "", 2, {L3_28607, K_28602, o_28603, seats2_28610}, 2)));
}
if ((equal(get(o_28603, NM(135), SITE(34707)), TX(208)) || equal(get(o_28603, NM(135), SITE(34708)), TX(2195)))) {
{
Value x_28628 = ({ const Value t55284 = K_28602; ({ const Value t55285[] = {get(o_28603, NM(77), SITE(34709)), z_28604}; invoke(t55284, NM(296), SITE(34710), t55285, uint32_t(2)); }); }); Value y_28629 = ({ const Value t55286 = K_28602; ({ const Value t55287[] = {({ Value t55289 = ({ const Value t55288[] = {get(o_28603, NM(77), SITE(34711))}; call(H6_28605, undefined, t55288, uint32_t(1)); }); add(t55289, Value((equal(get(o_28603, NM(135), SITE(34712)), TX(208)) ? 3.5 : 2.3))); }), z_28604}; invoke(t55286, NM(297), SITE(34713), t55287, uint32_t(2)); }); });
if ((Jmod((num(time_28608) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t55290[] = {K_28602, add(x_28628, Value((({ Value t55291 = get(o_28603, NM(114), SITE(34714)); (num(t55291) * (equal(get(o_28603, NM(135), SITE(34715)), TX(208)) ? 2.4 : 1.0)); }) * m3_28609))), y_28629, Value((2.6 * m3_28609)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L3_28607, NM(203), SITE(34716))))))}; call(G.glow2_2242, undefined, t55290, uint32_t(6)); });
}
}
}
(void)({ G.clamp4_222; undefined; });
return undefined;
}
// function 92586
Value w3318(const Call& c) { (void)c;   const double N8_28676 = num(c.fn->held_()[0]); const Value x_28672 = c.fn->held_()[1];  Value __28679 = c[0]; Value q2_28680 = c[1]; 
double u_28681 = (((num(q2_28680) / (N8_28676 - 1.0)) * 2.0) - 1.0);
return listed({add(x_28672, Value((u_28681 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_28681 * u_28681)))))});
}
// function 96200
Value w3558(const Call& c) { (void)c;   const double a2_30412 = num(c.fn->held_()[0]); const double w_30413 = num(c.fn->held_()[1]);  Value __30434 = c[0]; Value e_30435 = c[1]; 
return listed({listed({Value(((a2_30412 + 0.5) + ((num(e_30435) * w_30413) * 0.055))), Value(0.0)}), listed({Value(((a2_30412 + 0.62) + ((num(e_30435) * w_30413) * 0.055))), Value(1.0)})});
}
// tunnelmouth 96558
Value f3580(Value K_30610, Value i_30611, Value T4_30612) { Globals& G = *now_; 
Value P14_30613 = ({ const Value t60090[] = {K_30610, T4_30612}; call(G.at6_3072, undefined, t60090, uint32_t(2)); }); Value f3_30614 = ({ const Value t60091[] = {K_30610}; call(G.near6_2238, undefined, t60091, uint32_t(1)); }); const Value t60092 = K_30610; needObject(t60092); Value L3_30615 = get(t60092, NM(171), SITE(37287)); Value n3_30616 = ({ const Value t60093[] = {K_30610}; call(G.eve3_2965, undefined, t60093, uint32_t(1)); });
(void)({ const Value t60094 = P14_30613; ({ const Value t60095[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t60096 = K_30610; ({ const Value t60097[] = {({ const Value t60098 = K_30610; ({ const Value t60099[] = {({ const Value t60100 = K_30610; ({ const Value t60101[] = {({ const Value t60102 = L3_30615; ({ const Value t60103[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t60102, NM(267), SITE(37288), t60103, uint32_t(1)); }); }), get(L3_30615, NM(274), SITE(37289)), Value(0.3)}; invoke(t60100, NM(234), SITE(37290), t60101, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_30616)))}; invoke(t60098, NM(234), SITE(37291), t60099, uint32_t(3)); }); }), Value(0.9)}; invoke(t60096, NM(233), SITE(37292), t60097, uint32_t(2)); }); })}; invoke(t60094, NM(82), SITE(37293), t60095, uint32_t(5)); }); });
(void)({ const Value t60104 = P14_30613; ({ const Value t60105[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t60106 = K_30610; ({ const Value t60107[] = {({ const Value t60108 = K_30610; ({ const Value t60109[] = {({ const Value t60110 = L3_30615; ({ const Value t60111[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t60110, NM(267), SITE(37294), t60111, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_30616))))}; invoke(t60108, NM(234), SITE(37295), t60109, uint32_t(3)); }); })}; invoke(t60106, NM(233), SITE(37296), t60107, uint32_t(1)); }); })}; invoke(t60104, NM(82), SITE(37297), t60105, uint32_t(5)); }); });
(void)({ const Value t60112 = P14_30613; ({ const Value t60113[] = {({ const Value t60114 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t60115[] = {Value(function(w3581, "", 1, {}, 2))}; invoke(t60114, NM(16), SITE(37298), t60115, uint32_t(1)); }); }), ({ const Value t60116[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_30614, undefined, t60116, uint32_t(1)); }), Value(1.0)}; invoke(t60112, NM(246), SITE(37299), t60113, uint32_t(3)); }); });
(void)({ const Value t60117 = P14_30613; ({ const Value t60118[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t60119[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_30614, undefined, t60119, uint32_t(1)); })}; invoke(t60117, NM(82), SITE(37300), t60118, uint32_t(5)); }); });
(void)({ const Value t60120[] = {K_30610, P14_30613, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2304), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate3_2971, undefined, t60120, uint32_t(9)); });
(void)({ const Value t60121[] = {K_30610, P14_30613, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2305), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_3078, undefined, t60121, uint32_t(8)); });
Value t_30617 = ({ const Value t60122[] = {K_30610}; call(G.hourOf_2954, undefined, t60122, uint32_t(1)); });
if ((less(t_30617, Value(5.5), 1) || less(t_30617, Value(0.5), 0))) {
{ double e_30619 = 0.0;
for (; (e_30619 < 3.0); (e_30619 = (e_30619 + 1.0))) {
(void)({ const Value t60124[] = {K_30610, add(get(i_30611, NM(77), SITE(37301)), Value(3.0)), Value((num(get(i_30611, NM(108), SITE(37302))) - 0.5)), Value(({ double t60125 = (num(get(i_30611, NM(106), SITE(37303))) * 5.0); (t60125 + e_30619); })), Value(26.0), Value(1.2)}; call(G.goes_3076, undefined, t60124, uint32_t(6)); });
} }
}
(void)({ const Value t60126[] = {K_30610, P14_30613, Value((-8.0)), Value(6.5), TX(2246), ({ const Value t60127[] = {get(i_30611, NM(106), SITE(37304)), Value(6.0)}; call(G.mod2_3019, undefined, t60127, uint32_t(2)); })}; call(G.grow2_3006, undefined, t60126, uint32_t(6)); });
return undefined;
}
Value w3580(const Call& c) { (void)c;  return Value(f3580(c[0], c[1], c[2])); }
// commuter 96788
Value f3598(Value K_30796, Value P14_30797, double x_30798, double dir_30799, bool head6_30800, bool tail3_30801, Value k_30802) { Globals& G = *now_; 
Value f3_30803 = ({ const Value t60613[] = {K_30796}; call(G.near6_2238, undefined, t60613, uint32_t(1)); }); Value q2_30804 = ({ Value t60614 = G.LINE2_3084; element(t60614, double(i32(num(k_30802)) & i32(3.0))); }); const Value t60615 = K_30796; needObject(t60615); Value L3_30805 = get(t60615, NM(171), SITE(37504)); double a2_30806 = (x_30798 - 9.9);
if ((({ Value t60618 = ({ const Value t60616 = P14_30797; ({ const Value t60617[] = {Value((a2_30806 + 20.0))}; invoke(t60616, NM(83), SITE(37505), t60617, uint32_t(1)); }); }); less(t60618, Value((num(get(get(K_30796, NM(82), SITE(37506)), NM(7), SITE(37507))) - 5.0)), 0); }) || ({ Value t60621 = ({ const Value t60619 = P14_30797; ({ const Value t60620[] = {Value(a2_30806)}; invoke(t60619, NM(83), SITE(37508), t60620, uint32_t(1)); }); }); less(t60621, add(get(K_30796, NM(300), SITE(37509)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t60622 = P14_30797; ({ const Value t60623[] = {Value(a2_30806), Value(1.0), Value(19.8), Value(2.75), ({ const Value t60624[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_30803, undefined, t60624, uint32_t(1)); })}; invoke(t60622, NM(82), SITE(37510), t60623, uint32_t(5)); }); });
(void)({ const Value t60625 = P14_30797; ({ const Value t60626[] = {Value(a2_30806), Value(3.3), Value(19.8), Value(0.3), ({ const Value t60627[] = {q2_30804}; call(f3_30803, undefined, t60627, uint32_t(1)); }), Value(false)}; invoke(t60625, NM(82), SITE(37511), t60626, uint32_t(6)); }); });
(void)({ const Value t60628 = P14_30797; ({ const Value t60629[] = {Value(a2_30806), Value(1.5), Value(19.8), Value(0.22), ({ const Value t60630[] = {q2_30804}; call(f3_30803, undefined, t60630, uint32_t(1)); }), Value(false)}; invoke(t60628, NM(82), SITE(37512), t60629, uint32_t(6)); }); });
Value l_30807 = ({ const Value t60631 = K_30796; ({ const Value t60632[] = {({ const Value t60633 = K_30796; ({ const Value t60634[] = {({ const Value t60635 = K_30796; ({ const Value t60636[] = {({ const Value t60637 = L3_30805; ({ const Value t60638[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t60637, NM(267), SITE(37513), t60638, uint32_t(1)); }); }), get(L3_30805, NM(274), SITE(37514)), Value(0.25)}; invoke(t60635, NM(234), SITE(37515), t60636, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t60639[] = {K_30796}; call(G.eve3_2965, undefined, t60639, uint32_t(1)); }))))}; invoke(t60633, NM(234), SITE(37516), t60634, uint32_t(3)); }); })}; invoke(t60631, NM(233), SITE(37517), t60632, uint32_t(1)); }); });
{ double e_30808 = 0.0;
for (; (e_30808 < 4.0); (e_30808 = (e_30808 + 1.0))) {
{
(void)({ const Value t60641 = P14_30797; ({ const Value t60642[] = {Value(((a2_30806 + 1.0) + (e_30808 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t60643[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_30803, undefined, t60643, uint32_t(1)); })}; invoke(t60641, NM(82), SITE(37518), t60642, uint32_t(5)); }); });
(void)({ const Value t60644 = P14_30797; ({ const Value t60645[] = {Value(((a2_30806 + 1.15) + (e_30808 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_30807, Value(false)}; invoke(t60644, NM(82), SITE(37519), t60645, uint32_t(6)); }); });
(void)({ const Value t60646 = P14_30797; ({ const Value t60647[] = {Value(((a2_30806 + 2.7) + (e_30808 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_30807, Value(false)}; invoke(t60646, NM(82), SITE(37520), t60647, uint32_t(6)); }); });
}
} }
if ((head6_30800 || tail3_30801)) {
{
double e_30809 = ((((head6_30800 ? 1.0 : (-1.0)) * dir_30799) > 0.0) ? (a2_30806 + 18.9) : (a2_30806 - 0.05));
(void)({ const Value t60648 = P14_30797; ({ const Value t60649[] = {Value(e_30809), Value(2.2), Value(0.95), Value(1.2), ({ const Value t60650[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_30803, undefined, t60650, uint32_t(1)); })}; invoke(t60648, NM(82), SITE(37521), t60649, uint32_t(5)); }); });
if ((less(({ const Value t60651[] = {K_30796}; call(G.eve3_2965, undefined, t60651, uint32_t(1)); }), Value(0.05), 1) || head6_30800)) {
(void)({ const Value t60652[] = {K_30796, ({ const Value t60653 = P14_30797; ({ const Value t60654[] = {Value(((((head6_30800 ? 1.0 : (-1.0)) * dir_30799) > 0.0) ? (a2_30806 + 19.9) : a2_30806))}; invoke(t60653, NM(83), SITE(37522), t60654, uint32_t(1)); }); }), ({ const Value t60655 = P14_30797; ({ const Value t60656[] = {Value(1.6)}; invoke(t60655, NM(241), SITE(37523), t60656, uint32_t(1)); }); }), Value((2.4 * num(get(P14_30797, NM(235), SITE(37524))))), (head6_30800 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED15_2949), Value((0.3 + (0.5 * num(({ const Value t60657[] = {K_30796}; call(G.eve3_2965, undefined, t60657, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t60652, uint32_t(6)); });
}
}
}
(void)({ const Value t60658 = P14_30797; ({ const Value t60659[] = {Value((a2_30806 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t60660[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_30803, undefined, t60660, uint32_t(1)); })}; invoke(t60658, NM(82), SITE(37525), t60659, uint32_t(5)); }); });
(void)({ const Value t60661 = P14_30797; ({ const Value t60662[] = {Value((a2_30806 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t60663[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_30803, undefined, t60663, uint32_t(1)); })}; invoke(t60661, NM(82), SITE(37526), t60662, uint32_t(5)); }); });
(void)({ const Value t60664 = P14_30797; ({ const Value t60665[] = {listed({listed({listed({Value((a2_30806 + 9.0)), Value(3.75)}), listed({Value((a2_30806 + 9.8)), Value(4.7)}), listed({Value((a2_30806 + 10.6)), Value(3.75)})})}), ({ const Value t60666[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_30803, undefined, t60666, uint32_t(1)); }), Value(1.0)}; invoke(t60664, NM(246), SITE(37527), t60665, uint32_t(3)); }); });
return undefined;
}
// run9 98083
Value f3634(Value X_31072, double z_31073, double h4_31074, double w_31075, Value q2_31076, double a2_31077, Value PX_31060, double len2_31068, Value K_31056, Value PY_31061, Value c2_31057, Value css12_31059, Value f3_31063, Value dz_31064, Value world_31062) { 
Value x02_31078 = ({ const Value t61476[] = {Value((num(X_31072) - len2_31068)), Value(z_31073)}; call(PX_31060, undefined, t61476, uint32_t(2)); }); Value x12_31079 = ({ const Value t61477[] = {add(X_31072, Value(len2_31068)), Value(z_31073)}; call(PX_31060, undefined, t61477, uint32_t(2)); });
if ((less(x12_31079, get(get(K_31056, NM(82), SITE(37968)), NM(7), SITE(37969)), 0) || less(x02_31078, get(K_31056, NM(300), SITE(37970)), 1))) {
return undefined;
}
Value y02_31080 = ({ const Value t61478[] = {add(f3633(Value((num(X_31072) - len2_31068)), world_31062), Value(h4_31074)), Value(z_31073)}; call(PY_31061, undefined, t61478, uint32_t(2)); }); Value y12_31081 = ({ const Value t61479[] = {add(f3633(add(X_31072, Value(len2_31068)), world_31062), Value(h4_31074)), Value(z_31073)}; call(PY_31061, undefined, t61479, uint32_t(2)); }); Value g_31082 = ({ const Value t61480 = c2_31057; ({ const Value t61481[] = {x02_31078, Value(0.0), x12_31079, Value(0.0)}; invoke(t61480, NM(265), SITE(37971), t61481, uint32_t(4)); }); });
(void)({ const Value t61482 = g_31082; ({ const Value t61483[] = {Value(0.0), ({ const Value t61484[] = {q2_31076, Value(0.0)}; call(css12_31059, undefined, t61484, uint32_t(2)); })}; invoke(t61482, NM(43), SITE(37972), t61483, uint32_t(2)); }); });
(void)({ const Value t61485 = g_31082; ({ const Value t61486[] = {Value(0.5), ({ const Value t61487[] = {q2_31076, Value(a2_31077)}; call(css12_31059, undefined, t61487, uint32_t(2)); })}; invoke(t61485, NM(43), SITE(37973), t61486, uint32_t(2)); }); });
(void)({ const Value t61488 = g_31082; ({ const Value t61489[] = {Value(1.0), ({ const Value t61490[] = {q2_31076, Value(0.0)}; call(css12_31059, undefined, t61490, uint32_t(2)); })}; invoke(t61488, NM(43), SITE(37974), t61489, uint32_t(2)); }); });
(void)({ const Value t61491 = c2_31057; invoke(t61491, NM(159), SITE(37975), nullptr, uint32_t(0)); });
(void)({ const Value t61492 = c2_31057; ({ const Value t61493[] = {x02_31078, y02_31080}; invoke(t61492, NM(166), SITE(37976), t61493, uint32_t(2)); }); });
(void)({ const Value t61494 = c2_31057; ({ const Value t61495[] = {x12_31079, y12_31081}; invoke(t61494, NM(165), SITE(37977), t61495, uint32_t(2)); }); });
(void)({ const Value t61496 = g_31082; set(c2_31057, NM(158), t61496, SITE(37978)); t61496; });
(void)({ const double t61498 = ({ double t61497 = (w_31075 * num(f3_31063)); (t61497 / num(add(Value(z_31073), dz_31064))); }); set(c2_31057, NM(162), Value(t61498), SITE(37979)); t61498; });
(void)({ const Value t61499 = c2_31057; invoke(t61499, NM(163), SITE(37980), nullptr, uint32_t(0)); });
return undefined;
}
// function 100942
Value w3659(const Call& c) { (void)c;     Value q2_31305 = c[0]; 
return Value((truthy(get(q2_31305, NM(1555), SITE(38186))) ? 1.0 : 0.0));
}
// V3 102025
Value f3747(Value p_31995, Value u_31996, Value d_31997, Value out10_31889) { 
double r_31998 = f3746(p_31995); double k_31999 = (M_PI * num(u_31996));
return ({ double t63300 = ({ double t63299 = f3745(p_31995); (t63299 - ((r_31998 - num(d_31997)) * std::cos(k_31999))); }); f3734(p_31995, Value(t63300), Value((2.75 + ((2.95 - num(d_31997)) * Jpow(Jmax(0.0, std::sin(k_31999)), 0.92)))), out10_31889); });
}
// function 102082
Value w3752(const Call& c) { (void)c;     Value u_32053 = c[0]; 
return Value((1.0 - num(u_32053)));
}
// function 105022
Value w3885(const Call& c) { (void)c;     Value x_33012 = c[0]; Value y_33013 = c[1]; 
return Value((num(x_33012) - num(y_33013)));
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
// P14 109012
Value f4138(double a2_34634, double b_34635, double h0_34636, double h1_34637, Value c2_34638, double z_34639, Value K_34621, Value x_34631, Value e_34632) { if (missing(z_34639)) z_34639 = 0.0; 
return ({ const Value t67396 = K_34621; ({ const Value t67397[] = {add(x_34631, Value(a2_34634)), add(x_34631, Value(b_34635)), Value(h0_34636), Value(h1_34637), Value((num(e_34632) - z_34639)), c2_34638}; invoke(t67396, NM(341), SITE(41768), t67397, uint32_t(6)); }); });
}
// P14 109073
Value f4147(Value X_34683, Value d_34684, Value V3_34661, Value q2_34674) { 
return ({ Value t67478 = ({ const Value t67474 = V3_34661; ({ const Value t67475[] = {get(q2_34674, NM(83), SITE(41836))}; invoke(t67474, NM(83), SITE(41837), t67475, uint32_t(1)); }); }); add(t67478, Value(({ double t67477 = ({ double t67476 = (num(X_34683) - num(get(q2_34674, NM(83), SITE(41838)))); (t67476 * num(get(V3_34661, NM(235), SITE(41839)))); }); (t67477 * f4145(d_34684)); }))); });
}
// function 109501
Value w4179(const Call& c) { (void)c;   const Value S37_34780 = c.fn->held_()[0]; const Value out10_34764 = c.fn->held_()[1]; Box* n3_34807 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_34806 = c.fn->held_()[3]; const double a2_34767 = num(c.fn->held_()[4]); const Value b_34768 = c.fn->held_()[5]; const Value cache2_34769 = c.fn->held_()[6]; const Value sc_34762 = c.fn->held_()[7]; const Value S03_34766 = c.fn->held_()[8];  Value e_34832 = c[0]; Value i_34833 = c[1]; 
if (truthy(({ const bool t68026 = f4190(get(e_34832, NM(83), SITE(42078)), a2_34767, b_34768); !t68026 ? Value(t68026) : ({ const Value t68025 = ({ const bool t68024 = !truthy(get(e_34832, NM(1133), SITE(42079))); t68024 ? Value(t68024) : get(S37_34780, NM(249), SITE(42080)); }); truthy(t68025) ? t68025 : Value((Jmod(num(i_34833), 2.0) == 0.0)); }); }))) {
(void)({ const Value t68027 = get(out10_34764, NM(258), SITE(42081)); ({ const Value t68028[] = {({ Obj* t68029 = object(7); t68029->put(NM(221), ({ Value t68030 = get(e_34832, NM(83), SITE(42082)); Value t68031 = f4174(get(e_34832, NM(217), SITE(42083)), s2_34806); f4188(t68030, t68031, get(e_34832, NM(8), SITE(42084)), out10_34764, cache2_34769, sc_34762, S03_34766); })); t68029->put(NM(126), get(e_34832, NM(126), SITE(42085))); t68029->put(NM(128), get(e_34832, NM(128), SITE(42086))); t68029->put(NM(95), get(e_34832, NM(95), SITE(42087))); t68029->put(NM(193), add(Value((num(n3_34807->v) * 2.0)), s2_34806)); copyInto(t68029, get(e_34832, NM(1615), SITE(42088))); copyInto(t68029, (truthy(get(e_34832, NM(1677), SITE(42092))) ? made(SHAPE(618), {({ Value t68033 = get(e_34832, NM(83), SITE(42089)); f4188(t68033, f4174(Value(({ Value t68032 = get(e_34832, NM(217), SITE(42090)); (num(t68032) - num(get(e_34832, NM(1677), SITE(42091)))); })), s2_34806), Value(0.05), out10_34764, cache2_34769, sc_34762, S03_34766); })}) : Value(object()))); Value{t68029}; })}; invoke(t68027, NM(2), SITE(42093), t68028, uint32_t(1)); }); });
}
return undefined;
}
// lights2 109724
Value f4206(Value A3_35060, Value st4_35061) { Globals& G = *now_; 
Value q2_35062 = get(st4_35061, NM(92), SITE(42203)); Value w_35063 = get(A3_35060, NM(4), SITE(42204)); Value m3_35064 = get(w_35063, NM(92), SITE(42205));
if ((!truthy(q2_35062) || !truthy(m3_35064))) {
return undefined;
}
double X_35065 = (num(({ Value t68231 = get(m3_35064, NM(77), SITE(42206)); add(t68231, Value(G.TREE2_3511)); })) - 0.16); Value amber_35068 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_35069 = ({ const Value t68232 = get(q2_35062, NM(261), SITE(42207)); truthy(t68232) ? t68232 : Value(0.0); }); bool foul_35070 = less(get(q2_35062, NM(1754), SITE(42208)), Value(0.0), 1);
Value mine5_35071 = ({ const Value t68233[] = {get(q2_35062, NM(1755), SITE(42209)), get(q2_35062, NM(1756), SITE(42210)), get(q2_35062, NM(1754), SITE(42211))}; call(G.beams2_3452, undefined, t68233, uint32_t(3)); }); Value theirs_35072 = ({ const Value t68235 = get(q2_35062, NM(1757), SITE(42212)); !truthy(t68235) ? t68235 : ({ const Value t68234[] = {get(get(q2_35062, NM(1757), SITE(42213)), NM(1755), SITE(42214)), get(q2_35062, NM(1756), SITE(42215))}; call(G.beams2_3452, undefined, t68234, uint32_t(2)); }); }); Value E2_35073 = (truthy(get(q2_35062, NM(1757), SITE(42216))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_35074 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t68236(listed({listed({Value(0.145), mine5_35071}), listed({Value((-0.145)), theirs_35072})})); t68236.next();) { const Value t68237 = listOf(t68236.now()); Value e_35081 = element(t68237, 0.0); Value l_35082 = element(t68237, 1.0);
if (truthy(l_35082)) {
{
if (truthy(get(l_35082, NM(1737), SITE(42217)))) {
(void)f4208(e_35081, 0.0, pale2_35074, A3_35060, X_35065);
}
if (truthy(get(l_35082, NM(1493), SITE(42218)))) {
(void)f4208(e_35081, 1.0, pale2_35074, A3_35060, X_35065);
}
}
}
}
{ double i_35083 = 1.0;
for (; (i_35083 < 4.0); (i_35083 = (i_35083 + 1.0))) {
if ((truthy(get(q2_35062, NM(1738), SITE(42219))) ? equal(n3_35069, Value(3.0)) : equal(n3_35069, Value(i_35083)))) {
for (Walk t68239(E2_35073); t68239.next();) { Value e_35084 = t68239.now();
(void)f4208(e_35084, (i_35083 + 1.0), amber_35068, A3_35060, X_35065);
}
}
} }
if (less(n3_35069, Value(4.0), 3)) {
{
if (truthy(theirs_35072)) {
(void)f4208(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_35060, X_35065);
}
if (!foul_35070) {
(void)f4208(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_35060, X_35065);
}
}
}
if (truthy(get(mine5_35071, NM(479), SITE(42220)))) {
(void)f4208(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_35060, X_35065);
}
return undefined;
}
Value w4206(const Call& c) { (void)c;  return Value(f4206(c[0], c[1])); }
// on13 109727
Value f4208(Value e_35077, double i_35078, Value c2_35079, Value A3_35060, double X_35065) { 
Value p_35080 = f4207(e_35077, i_35078, A3_35060, X_35065);
(void)({ const Value t68243 = A3_35060; ({ const Value t68244[] = {p_35080, Value(0.38), c2_35079, Value(0.95)}; invoke(t68243, NM(826), SITE(42223), t68244, uint32_t(4)); }); });
(void)({ const Value t68245 = A3_35060; ({ const Value t68246[] = {p_35080, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t68245, NM(826), SITE(42224), t68246, uint32_t(4)); }); });
return undefined;
}
// sy 112763
double f4331(Value y_35810, Value A3_35777) { 
return ({ Value t69444 = get(A3_35777, NM(8), SITE(43003)); (num(t69444) - (num(y_35810) * num(get(A3_35777, NM(135), SITE(43004))))); });
}
// full 112763
Value f4332(Value p_35811) { 
double q2_35812 = (({ double t69449 = ({ double t69447 = ({ Value t69445 = element(p_35811, 0.0); (num(t69445) * num(element(p_35811, 0.0))); }); (t69447 + ({ Value t69446 = element(p_35811, 1.0); (num(t69446) * num(element(p_35811, 1.0))); })); }); (t69449 + ({ Value t69448 = element(p_35811, 2.0); (num(t69448) * num(element(p_35811, 2.0))); })); }) + 1.0);
return ({ Arr* t69450 = array(3); spread(t69450, p_35811); t69450->push(Value(q2_35812)); t69450->push(Value(std::sqrt(q2_35812))); Value{t69450}; });
}
// tone 112983
Value w4371(const Call& c) { (void)c;     Value q2_36032 = c[0]; 
return q2_36032;
}
// f3 113031
Value f4380(double i2_36072, double H6_36044, Value top2_36047, double k_36042, Value d_36045, double W8_36043) { 
double y_36073 = Jround(((H6_36044 - 2.0) - (num(element(top2_36047, i2_36072)) * k_36042)));
return ({ Value t69632 = element(top2_36047, i2_36072); add(t69632, Value((({ double t69631 = (f4381(y_36073, H6_36044, d_36045, W8_36043, i2_36072) - 1.0); (t69631 + f4381((y_36073 - 1.0), H6_36044, d_36045, W8_36043, i2_36072)); }) / k_36042))); });
}
// inside 113036
Value w4382(const Call& c) { Globals& G = *now_; (void)c;   const double H6_36044 = num(c.fn->held_()[0]); const double k_36042 = num(c.fn->held_()[1]); const double W8_36043 = num(c.fn->held_()[2]); const Value d_36045 = c.fn->held_()[3];  Value y_36076 = c[0]; Value x_36077 = c[1]; Value dir_36078 = c[2]; 
double r_36079 = Jround(((H6_36044 - 2.0) - (num(y_36076) * k_36042)));
if (((r_36079 < 0.0) || (r_36079 >= H6_36044))) {
return x_36077;
}
{ double q2_36080 = 0.0;
for (; (q2_36080 < 18.0); (void)(q2_36080 = (q2_36080 + (1.0 / k_36042)))) {
{
Value i_36081 = ({ const Value t69634[] = {Value(Jround(((num(add(x_36077, Value((num(dir_36078) * q2_36080)))) * k_36042) + 4.0))), Value(0.0), Value((W8_36043 - 1.0))}; call(G.clamp4_222, undefined, t69634, uint32_t(3)); });
if (less(element(d_36045, add(Value((r_36079 * W8_36043)), i_36081)), Value(150.0), 1)) {
return add(x_36077, Value((num(dir_36078) * q2_36080)));
}
}
} }
return x_36077;
}
// wide 113506
Value w4478(const Call& c) { (void)c;   const Value X__36367 = c.fn->held_()[0]; const Value skin3_36368 = c.fn->held_()[1]; const Value W8_36343 = c.fn->held_()[2]; const Value E2_36100 = c.fn->held_()[3]; const Value len2_36112 = c.fn->held_()[4];  Value y_36564 = c[0]; 
return f4452(y_36564, ({ const Value t70941 = skin3_36368; ({ const Value t70942[] = {y_36564}; invoke(t70941, NM(359), SITE(43843), t70942, uint32_t(1)); }); }), W8_36343, E2_36100, len2_36112);
}
// function 113574
Value w4491(const Call& c) { (void)c;   const Value a2_36645 = c.fn->held_()[0];  Value q2_36653 = c[0]; 
return Value(std::fabs(({ Value t70995 = element(q2_36653, 1.0); (num(t70995) - num(get(a2_36645, NM(126), SITE(43861)))); })));
}
// car2 114047
Value f4568(Value q2_37150) { Globals& G = *now_; 
Value s2_37151 = get(q2_37150, NM(77), SITE(43977)); Value h4_37152 = element(element(s2_37151, (num(lengthOf(s2_37151, SITE(43978))) - 1.0)), 1.0); double w_37153 = num(({ const Value t71280 = global(NM(14), SITE(43979)); ({ Arr* t71281 = array(1); spread(t71281, ({ const Value t71282 = s2_37151; ({ const Value t71283[] = {Value(function(w4569, "", 1, {}, 2))}; invoke(t71282, NM(16), SITE(43980), t71283, uint32_t(1)); }); })); const Value t71281r = invoke(t71280, NM(288), SITE(43981), t71281->a, uint32_t(t71281->n)); keep(t71281); t71281r; }); })); Value low9_37154 = element(element(s2_37151, 0.0), 1.0); Value open11_37155 = get(q2_37150, NM(371), SITE(43982)); Value W8_37156 = ({ const Value t71284 = get(q2_37150, NM(4), SITE(43983)); truthy(t71284) ? t71284 : Value(Jround((2.0 * w_37153))); }); Value near13_37157 = ({ Value t71286 = get(q2_37150, NM(655), SITE(43984)); add(t71286, ({ const Value t71285 = get(q2_37150, NM(1807), SITE(43985)); !t71285.none() ? t71285 : Value(7.0); })); });
return ({ Obj* t71287 = object(11); t71287->put(NM(4), ({ const Value t71288[] = {W8_37156}; call(G.N4_3625, undefined, t71288, uint32_t(1)); })); t71287->put(NM(182), ({ const Value t71289 = get(q2_37150, NM(182), SITE(43986)); truthy(t71289) ? t71289 : h4_37152; })); t71287->put(NM(655), get(q2_37150, NM(655), SITE(43987))); t71287->put(NM(1791), s2_37151); t71287->put(NM(445), ({ const Value t71290 = get(q2_37150, NM(445), SITE(43988)); truthy(t71290) ? t71290 : G.CAR2_3648; })); t71287->put(NM(924), ({ const Value t71291[] = {({ const Value t71296 = get(q2_37150, NM(924), SITE(43989)); truthy(t71296) ? t71296 : add(Value(w_37153), ({ const Value t71295 = ({ Value t71293; t71293 = ({ const Value t71294 = get(q2_37150, NM(797), SITE(43990)); if (t71294.none()) goto L71292; element(t71294, 0.0); }); L71292: t71293; }); !t71295.none() ? t71295 : Value(14.0); })); })}; call(G.N4_3625, undefined, t71291, uint32_t(1)); })); copyInto(t71287, (truthy(get(q2_37150, NM(635), SITE(43991))) ? made(SHAPE(247), {Value(true)}) : Value(object()))); copyInto(t71287, (truthy(get(q2_37150, NM(576), SITE(43993))) ? made(SHAPE(662), {get(q2_37150, NM(576), SITE(43992))}) : Value(object()))); copyInto(t71287, ({ const Value t71297 = get(q2_37150, NM(1615), SITE(43994)); truthy(t71297) ? t71297 : Value(object()); })); t71287->put(NM(555), Value(function(w4570, "rear", 1, {q2_37150, low9_37154, Value(w_37153), near13_37157, s2_37151}, 0))); t71287->put(NM(359), Value(function(w4573, "front", 1, {q2_37150, low9_37154, s2_37151, open11_37155, Value(w_37153), near13_37157}, 0))); Value{t71287}; });
}
// most 131808
double f4640(Value l_37535, Value pad3_37536, Value room8_37524) { 
return Jmax(1.0, ({ Value t72523 = lengthOf(l_37535, SITE(44561)); Jmin(num(t72523), std::floor(({ Value t72522 = add(room8_37524, Value(6.0)); (num(t72522) / num(add(add(({ const Value t72518 = global(NM(14), SITE(44562)); ({ Arr* t72519 = array(1); spread(t72519, ({ const Value t72520 = l_37535; ({ const Value t72521[] = {Value(function(w4641, "", 1, {}, 2))}; invoke(t72520, NM(16), SITE(44563), t72521, uint32_t(1)); }); })); const Value t72519r = invoke(t72518, NM(288), SITE(44564), t72519->a, uint32_t(t72519->n)); keep(t72519); t72519r; }); }), pad3_37536), Value(6.0)))); }))); }));
}
// P14 137175
Value w4695(const Call& c) { (void)c;   const Value B12_37840 = c.fn->held_()[0]; const double turn5_37844 = num(c.fn->held_()[1]); const Value cx_37843 = c.fn->held_()[2]; const Value f3_37841 = c.fn->held_()[3]; const Value box10_37838 = c.fn->held_()[4]; const Value hy2_37842 = c.fn->held_()[5];  Value X_37853 = c[0]; Value h4_37854 = c[1]; Value z_37855 = c[2]; 
double Z6_37856 = Jmax(0.12, num(z_37855)); Value a2_37857 = add(X_37853, Value(((num(z_37855) - (num(get(B12_37840, NM(53), SITE(45092))) * 0.55)) * turn5_37844)));
return listed({add(cx_37843, Value(((num(a2_37857) / Z6_37856) * num(f3_37841)))), ({ Value t73253 = add(get(box10_37838, NM(8), SITE(45093)), hy2_37842); add(t73253, Value((((num(get(B12_37840, NM(635), SITE(45094))) - num(h4_37854)) / Z6_37856) * num(f3_37841)))); })});
}
// function 140920
Value w4733(const Call& c) { (void)c;     Value v_38229 = c[0]; 
return Value(((num(v_38229) * 0.98) + 6.0));
}
// function 151459
Value w4838(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38748 = c.fn->held_()[0];  Value k_38754 = c[0]; 
return Value(({ Value t74937 = get(element(G.KITS_92, k_38754), NM(6), SITE(46353)); equal(t74937, get(c2_38748, NM(110), SITE(46354))); }));
}
// function 151201
Value w4893(const Call& c) { (void)c;     Value x_38893 = c[0]; 
return Value(!equal(x_38893, TX(2750)));
}
// stepOf 151503
Value w4927(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38971 = c[0]; 
return ({ const Value t75531 = get(c2_38971, NM(449), SITE(46930)); !truthy(t75531) ? t75531 : ({ const Value t75529 = get(({ Value t75528 = G.KITS_92; element(t75528, get(get(c2_38971, NM(449), SITE(46931)), NM(135), SITE(46932))); }), NM(626), SITE(46933)); ({ const Value t75530[] = {Value(function(w4928, "", 1, {c2_38971}, 2))}; invoke(t75529, NM(355), SITE(46934), t75530, uint32_t(1)); }); }); });
}
// function 154765
Value w5099(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39567 = c.fn->held_()[0]; const Value s2_39562 = c.fn->held_()[1];  Value id_39591 = c[0]; 
return ({ const Value t77465 = ({ const Value t77461 = get(q2_39567, NM(1391), SITE(48665)); ({ const Value t77462[] = {get(element(G.RIVALS_4668, id_39591), NM(110), SITE(48666))}; invoke(t77461, NM(277), SITE(48667), t77462, uint32_t(1)); }); }); !truthy(t77465) ? t77465 : Value(({ Value t77464 = get(element(get(s2_39562, NM(1951), SITE(48668)), id_39591), NM(924), SITE(48669)); less(t77464, ({ const Value t77463[] = {s2_39562}; call(G.stamp2_4718, undefined, t77463, uint32_t(1)); }), 2); })); });
}
// function 155467
Value w5164(const Call& c) { (void)c;     Value x_39853 = c[0]; Value y_39854 = c[1]; 
return Value(({ double t78698 = f4985(y_39854); (t78698 - f4985(x_39853)); }));
}
// cat 157382
Value f5321(Value p_40364, Value t_40365, Value s2_40366) { if (missing(s2_40366)) s2_40366 = Value(object()); 
Value f3_40367 = TX(3918); double tail3_40368 = (std::sin((num(t_40365) * 1.3)) * 0.05); bool blink2_40369 = (Jmod(num(t_40365), 5.3) < 0.15); Value up6_40370 = get(s2_40366, NM(2187), SITE(50973));
(void)({ const Value t80021 = p_40364; ({ const Value t80022[] = {glue({TX(3919), Value((0.37 + tail3_40368)), TX(3920), Value((0.36 + tail3_40368)), TX(3921), Value((0.33 + tail3_40368)), TX(3922)}), Value(0.0), f3_40367, Value(0.035)}; invoke(t80021, NM(217), SITE(50974), t80022, uint32_t(4)); }); });
(void)({ const Value t80023 = p_40364; ({ const Value t80024[] = {TX(3923), f3_40367}; invoke(t80023, NM(217), SITE(50975), t80024, uint32_t(2)); }); });
(void)({ const Value t80025 = p_40364; ({ const Value t80026[] = {TX(3924), f3_40367}; invoke(t80025, NM(217), SITE(50976), t80026, uint32_t(2)); }); });
(void)({ const Value t80027 = p_40364; ({ const Value t80028[] = {TX(3925), f3_40367, f3_40367, Value(0.008)}; invoke(t80027, NM(217), SITE(50977), t80028, uint32_t(4)); }); });
(void)({ const Value t80029 = p_40364; ({ const Value t80030[] = {TX(3926), TX(3927), Value(0.0)}; invoke(t80029, NM(217), SITE(50978), t80030, uint32_t(3)); }); });
for (Walk t80031(listed({Value(0.065), Value(0.13)})); t80031.next();) { Value a2_40371 = t80031.now();
if (blink2_40369) { (void)({ const Value t80032 = p_40364; ({ const Value t80033[] = {listed({listed({Value((num(a2_40371) - 0.014)), Value(0.2)}), listed({add(a2_40371, Value(0.014)), Value(0.2)})}), TX(1661), Value(0.006)}; invoke(t80032, NM(183), SITE(50979), t80033, uint32_t(3)); }); });
 } else { (void)({ const Value t80034 = p_40364; ({ const Value t80035[] = {a2_40371, Value(0.2), Value(0.015), Value((truthy(up6_40370) ? 0.018 : 0.012)), TX(3928), Value(0.0)}; invoke(t80034, NM(216), SITE(50980), t80035, uint32_t(6)); }); });
 }
}
(void)({ const Value t80036 = p_40364; ({ const Value t80037[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(3929), Value(0.0)}; invoke(t80036, NM(221), SITE(50981), t80037, uint32_t(3)); }); });
return undefined;
}
Value w5321(const Call& c) { (void)c;  return Value(f5321(c[0], c[1], c[2])); }
// function 158842
Value w5444(const Call& c) { (void)c;   const Value R3_40816 = c.fn->held_()[0];  Value q2_40847 = c[0]; 
return Value((num(q2_40847) * (0.68 + (0.4 * num(call(R3_40816, undefined, nullptr, uint32_t(0)))))));
}
// function 159571
Value w5487(const Call& c) { (void)c;     Value p3_41002 = c[0]; 
return Value(0.0);
}
// function 160873
Value w5598(const Call& c) { (void)c;   const Value u_41247 = c.fn->held_()[0]; const Value t_41246 = c.fn->held_()[1];  Value p2_41253 = c[0]; 
return f5564(p2_41253, Value(0.42), Value(0.96), u_41247, 0.84, 0.75, t_41246);
}
// fx 161025
Value w5621(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41337 = truthy(c.fn->held_()[0]); const Value G16_41328 = c.fn->held_()[1]; const Value d_41326 = c.fn->held_()[2]; const Value t_41336 = c.fn->held_()[3]; const double t1_41331 = num(c.fn->held_()[4]);  Value x_41343 = c[0]; Value V3_41344 = c[1]; Value X__41345 = c[2]; 
if (run9_41337) {
(void)({ const Value t82709[] = {x_41343, V3_41344, G16_41328, get(d_41326, NM(110), SITE(52392)), t_41336, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_5104, undefined, t82709, uint32_t(8)); });
}
if (truthy(({ const Value t82710[] = {t_41336, Value(t1_41331), Value((t1_41331 + 0.5))}; call(G.on6_5089, undefined, t82710, uint32_t(3)); }))) {
(void)({ const Value t82711[] = {x_41343, ({ const Value t82712 = V3_41344; ({ const Value t82713[] = {Value((num(get(G16_41328, NM(532), SITE(52393))) - 0.3))}; invoke(t82712, NM(83), SITE(52394), t82713, uint32_t(1)); }); }), Value(({ Value t82714 = get(V3_41344, NM(8), SITE(52395)); (num(t82714) - (0.06 * num(get(V3_41344, NM(135), SITE(52396))))); })), get(V3_41344, NM(135), SITE(52397)), t_41336, Value(12.0), Value(0.5)}; call(G.sparks2_4908, undefined, t82711, uint32_t(7)); });
}
if (truthy(({ const Value t82715[] = {t_41336, Value((t1_41331 - 0.1)), Value((t1_41331 + 1.2))}; call(G.on6_5089, undefined, t82715, uint32_t(3)); }))) {
{
double u_41346 = (((num(t_41336) - t1_41331) + 0.1) / 1.3);
(void)({ Value t82719 = ({ const Value t82716 = V3_41344; ({ const Value t82717[] = {Value((num(get(G16_41328, NM(532), SITE(52398))) - 0.4))}; invoke(t82716, NM(83), SITE(52399), t82717, uint32_t(1)); }); }); double t82720 = ({ Value t82718 = get(V3_41344, NM(8), SITE(52400)); (num(t82718) - (0.1 * num(get(V3_41344, NM(135), SITE(52401))))); }); double t82721 = ((0.5 + u_41346) * num(get(V3_41344, NM(135), SITE(52402)))); double t82722 = ((0.12 + (0.2 * u_41346)) * num(get(V3_41344, NM(135), SITE(52403)))); f1760(x_41343, t82719, Value(t82720), Value(t82721), Value(t82722), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_41346)))); });
}
}
return undefined;
}
// wheels 161584
Value f5760(Value c2_41832) { 
const Value t83583 = c2_41832; needObject(t83583); Value G16_41833 = get(t83583, NM(425), SITE(53018)); Value n3_41834 = get(G16_41833, NM(539), SITE(53019)); Value w_41835 = get(G16_41833, NM(359), SITE(53020)); Value up6_41836 = ({ const Value t83584 = get(c2_41832, NM(635), SITE(53021)); !t83584.none() ? t83584 : Value((equal(get(c2_41832, NM(909), SITE(53022)), TX(2886)) ? 0.5 : 0.2)); }); Value hx7_41837 = get(w_41835, NM(7), SITE(53023)); Value hy2_41838 = add(up6_41836, get(w_41835, NM(126), SITE(53024))); Value r_41839 = get(w_41835, NM(126), SITE(53025)); Value mx_41840 = ({ Value t83585 = add(hx7_41837, r_41839); add(t83585, Value((equal(get(c2_41832, NM(909), SITE(53026)), TX(2886)) ? 0.3 : 0.22))); }); Value pose3_41841 = (equal(get(c2_41832, NM(909), SITE(53027)), TX(2886)) ? TX(180) : TX(4497)); double wait_41842 = ((num(hx7_41837) - (num(r_41839) * 2.0)) - 0.32);
bool one8_41843 = equal(get(G16_41833, NM(56), SITE(53028)), TX(1226)); bool marta_41844 = equal(get(c2_41832, NM(909), SITE(53029)), TX(2886)); double from3_41845 = 3.02; Value light4_41846 = (truthy(get(G16_41833, NM(1133), SITE(53030))) ? TX(4417) : TX(4405)); Value gun_41847 = made(SHAPE(107), {TX(4497), TX(4072)}); double CLICK_41848 = 4.62;
return made(SHAPE(848), {TX(3094), listed({add(hx7_41837, Value(0.1)), Value((0.95 + (num(up6_41836) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_41832, NM(909), SITE(53031)), TX(3094)})}), ({ Arr* t83586 = array(5); spread(t83586, (one8_41843 ? listed({listed({Value(0.03), TX(4498)})}) : ({ const Value t83587 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t83588[] = {Value(function(w5761, "", 1, {}, 2))}; invoke(t83587, NM(16), SITE(53032), t83588, uint32_t(1)); }); }))); t83586->push(listed({Value(1.3), light4_41846, Value((-2.0))})); t83586->push(listed({Value(1.4), TX(4377), Value((-2.0)), Value(0.4), Value((marta_41844 ? 2.18 : 2.97))})); t83586->push(listed({Value(2.95), TX(4417), Value((-7.0))})); spread(t83586, (marta_41844 ? listed({listed({Value(4.05), TX(2672)}), listed({Value(CLICK_41848), TX(4408)})}) : (one8_41843 ? listed({listed({Value((from3_41845 + 0.02)), TX(4498)})}) : ({ const Value t83589 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t83590[] = {Value(function(w5762, "", 1, {Value(from3_41845)}, 2))}; invoke(t83589, NM(16), SITE(53033), t83590, uint32_t(1)); }); })))); Value{t83586}; }), Value(function(w5763, "at", 1, {hx7_41837, Value(marta_41844), mx_41840, hy2_41838, r_41839, Value(wait_41842), Value(from3_41845), Value(one8_41843), c2_41832, pose3_41841, gun_41847, Value(CLICK_41848), up6_41836, n3_41834, G16_41833}, 0))});
}
Value w5760(const Call& c) { (void)c;  return Value(f5760(c[0])); }
// edge5 164200
Value f5882(double k_42326, double N8_42324, Box* n3_42320, Value at14_42315, Value mid5_42321, double half5_42322, Value R3_42311, double deep4_42323) { 
Value l_42327 = Value(array());
{ double m3_42328 = 0.0;
for (; (m3_42328 <= N8_42324); (m3_42328 = (m3_42328 + 1.0))) {
{
double u_42329 = (((m3_42328 / N8_42324) * 2.0) - 1.0); double w_42330 = (std::sqrt((1.0 - (u_42329 * u_42329))) * (0.7 + ({ double t84412 = (0.3 * std::sin(({ double t84410 = (m3_42328 * 1.15); (t84410 + (num(n3_42320->v) * 1.7)); }))); (t84412 * std::cos(num(({ double t84411 = (m3_42328 * 0.6); add(Value(t84411), n3_42320->v); })))); })));
(void)({ const Value t84413 = l_42327; ({ const Value t84414[] = {({ const Value t84415[] = {add(mid5_42321, Value(((u_42329 * half5_42322) * ((k_42326 > 0.9) ? 1.0 : 0.8)))), add(add(R3_42311, Value(0.002)), Value(((deep4_42323 * k_42326) * w_42330)))}; call(at14_42315, undefined, t84415, uint32_t(2)); })}; invoke(t84413, NM(2), SITE(53478), t84414, uint32_t(1)); }); });
}
} }
{ double m3_42331 = N8_42324;
for (; (m3_42331 >= 0.0); (void)(m3_42331 = (m3_42331 - 2.0))) {
(void)({ const Value t84417 = l_42327; ({ const Value t84418[] = {({ const Value t84419[] = {add(mid5_42321, Value((((((m3_42331 / N8_42324) * 2.0) - 1.0) * half5_42322) * ((k_42326 > 0.9) ? 1.0 : 0.8)))), Value((num(R3_42311) - 0.004))}; call(at14_42315, undefined, t84419, uint32_t(2)); })}; invoke(t84417, NM(2), SITE(53479), t84418, uint32_t(1)); }); });
} }
return l_42327;
}
// T4 169074
Value f5994(Value q2_42822, double W8_42823, double w_42818, Value p_42809, Value k_42816) { if (missing(W8_42823)) W8_42823 = w_42818; 
return ({ const Value t85402 = p_42809; ({ const Value t85403[] = {q2_42822, k_42816, Value(W8_42823)}; invoke(t85402, NM(255), SITE(54311), t85403, uint32_t(3)); }); });
}
// function 172487
Value w6009(const Call& c) { (void)c;   const Value l_42867 = c.fn->held_()[0];   
return ({ const Value t85520 = l_42867; const Value t85521 = element(t85520, get(global(NM(2304), SITE(54359)), NM(2305), SITE(54360))); call(t85521, t85520, nullptr, uint32_t(0)); });
}
// function 175728
Value w6096(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43163 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_43162 = num(c.fn->held_()[1]);   
return ({ const Value t87361 = G.strip4_5576; ({ const Value t87362[] = {t_43163->v, f6035(t_43163->v), Value(dt_43162)}; invoke(t87361, NM(307), SITE(56463), t87362, uint32_t(3)); }); });
}
// num 76
Value w6125(const Call& c) { (void)c; Value self = c.self;    Value kind3_43199 = c[0]; Value v_43200 = c[1]; Value t87410 = c[2]; if (t87410.undef()) t87410 = Value(0.0); Value d_43201 = t87410; 
return ({ const Value t87417 = ({ const Value t87413 = ({ const Value t87411 = self; ({ const Value t87412[] = {kind3_43199, v_43200}; invoke(t87411, NM(302), SITE(56518), t87412, uint32_t(2)); }); }); ({ const Value t87414[] = {({ const Value t87415 = self; ({ const Value t87416[] = {kind3_43199, d_43201}; invoke(t87415, NM(2437), SITE(56519), t87416, uint32_t(2)); }); })}; invoke(t87413, NM(174), SITE(56520), t87414, uint32_t(1)); }); }); ({ const Value t87418[] = {regex(TX(5031), ""), TX(2)}; invoke(t87417, NM(1537), SITE(56521), t87418, uint32_t(2)); }); });
}
// flanks 655
Value w6190(const Call& c) { Globals& G = *now_; (void)c;     Value w_43400 = c[0]; 
return (truthy(get(G.HUD_63, NM(218), SITE(57115))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t87998[] = {w_43400}; call(G.flank_71, undefined, t87998, uint32_t(1)); }), (truthy(({ const Value t88000 = get(G.low_60, NM(2365), SITE(57114)); !truthy(t88000) ? t88000 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t87999[] = {w_43400}; call(G.flank_71, undefined, t87999, uint32_t(1)); }))}));
}
// pos 745
double f6212(Value q2_43478, Value low9_43466, Value top2_43463, Value cw_43435) { Globals& G = *now_; 
return (num(({ const Value t88152[] = {Value(({ double t88153 = (num(q2_43478) - num(low9_43466)); (t88153 / (num(top2_43463) - num(low9_43466))); }))}; call(G.clamp_34, undefined, t88152, uint32_t(1)); })) * num(cw_43435));
}
// live 1612
Value w6304(const Call& c) { (void)c;   const Value U2_43709 = c.fn->held_()[0]; const Value oilT2_43702 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value clamp52_43700 = c.fn->held_()[4]; const Value num22_43707 = c.fn->held_()[5];  Value p_44009 = c[0]; Value S37_44010 = c[1]; Value D9_44011 = c[2]; Value v_44012 = c[3]; 
Value t_44013 = get(v_44012, NM(122), SITE(58114)); Value W8_44014 = TX(2626); Value dim12_44015 = TX(5371);
if (truthy(get(v_44012, NM(101), SITE(58115)))) {
{
(void)({ const Value t89396 = listed({listed({TX(5127), glue({Value(Jround(num(({ const Value t89386 = U2_43709; ({ const Value t89387[] = {TX(4965), ({ const Value t89388 = get(t_44013, NM(2323), SITE(58116)); !t89388.none() ? t89388 : Value(20.0); })}; invoke(t89386, NM(302), SITE(58117), t89387, uint32_t(2)); }); })))), TX(5052)}), ({ const Value t89389[] = {t_44013}; call(oilT2_43702, undefined, t89389, uint32_t(1)); })}), listed({TX(5135), glue({Value(Jround(num(({ const Value t89390 = U2_43709; ({ const Value t89391[] = {TX(4965), ({ const Value t89392 = get(t_44013, NM(2515), SITE(58118)); !t89392.none() ? t89392 : Value(20.0); })}; invoke(t89390, NM(302), SITE(58119), t89391, uint32_t(2)); }); })))), TX(5052)}), ({ const Value t89393[] = {t_44013}; call(water5_43703, undefined, t89393, uint32_t(1)); })}), listed({TX(5131), glue({Value(Jround((100.0 * num(({ const Value t89394[] = {t_44013, D9_44011}; call(fuel2_43704, undefined, t89394, uint32_t(2)); }))))), TX(4815)}), ({ const Value t89395[] = {t_44013, D9_44011}; call(fuel2_43704, undefined, t89395, uint32_t(2)); })})}); ({ const Value t89397[] = {Value(function(w6305, "", 2, {p_44009, dim12_44015, W8_44014, clamp52_43700}, 2))}; invoke(t89396, NM(21), SITE(58120), t89397, uint32_t(1)); }); });
(void)({ const Value t89398 = p_44009; ({ const Value t89399[] = {TX(5372), Value(115.5), Value((-32.0)), Value(7.0), dim12_44015, made(SHAPE(1128), {Value(32.0), Value(9.0)})}; invoke(t89398, NM(596), SITE(58121), t89399, uint32_t(6)); }); });
}
}
(void)({ const Value t89400 = p_44009; ({ const Value t89401[] = {get(v_44012, NM(35), SITE(58122)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t89402 = v_44012; ({ const Value t89403[] = {W8_44014, TX(5373)}; invoke(t89402, NM(239), SITE(58123), t89403, uint32_t(2)); }); }), made(SHAPE(1129), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t89400, NM(2508), SITE(58124), t89401, uint32_t(6)); }); });
(void)({ const Value t89404[] = {p_44009, get(v_44012, NM(899), SITE(58125)), Value(115.5), Value(27.0), Value(17.0), W8_44014, Value(32.0)}; call(num22_43707, undefined, t89404, uint32_t(7)); });
(void)({ const Value t89405 = p_44009; ({ const Value t89406[] = {get(v_44012, NM(2517), SITE(58126)), Value(115.5), Value(42.0), Value(7.0), dim12_44015, made(SHAPE(1117), {Value(1.0), Value(32.0)})}; invoke(t89405, NM(37), SITE(58127), t89406, uint32_t(6)); }); });
(void)({ const Value t89407 = p_44009; ({ const Value t89408[] = {Value(0.0), Value((-2.0)), ({ const Value t89409 = p_44009; ({ const Value t89410[] = {S37_44010, get(v_44012, NM(0), SITE(58128))}; invoke(t89409, NM(1385), SITE(58129), t89410, uint32_t(2)); }); }), TX(5178), Value(77.0), Value(5.0), ({ const Value t89411 = p_44009; ({ const Value t89412[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(265), TX(5374)}; invoke(t89411, NM(1062), SITE(58130), t89412, uint32_t(6)); }); }), Value(13.0)}; invoke(t89407, NM(552), SITE(58131), t89408, uint32_t(8)); }); });
(void)({ const Value t89413 = p_44009; ({ const Value t89414[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5375)}; invoke(t89413, NM(231), SITE(58132), t89414, uint32_t(4)); }); });
(void)({ const Value t89415 = p_44009; ({ const Value t89416[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5376)}; invoke(t89415, NM(47), SITE(58133), t89416, uint32_t(5)); }); });
return undefined;
}
// max 2412
Value w6365(const Call& c) { (void)c;     Value r_44473 = c[0]; 
return Value((std::ceil(((num(r_44473) * 1.1) / 1000.0)) * 1000.0));
}
// back 2415
Value w6366(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44474 = c[0]; Value S37_44475 = c[1]; Value D9_44476 = c[2]; 
Value W8_44477 = TX(5588); Value st4_44478 = made(SHAPE(1085), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t90572 = p_44474; ({ const Value t90573[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t90574 = p_44474; ({ const Value t90575[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5589), TX(4138), TX(1710)}; invoke(t90574, NM(1062), SITE(58812), t90575, uint32_t(7)); }); }), TX(5530), Value(1.4)}; invoke(t90572, NM(278), SITE(58813), t90573, uint32_t(5)); }); });
(void)({ const Value t90576 = p_44474; ({ const Value t90577[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5263), TX(5285), Value(1.0)}; invoke(t90576, NM(278), SITE(58814), t90577, uint32_t(5)); }); });
(void)({ const Value t90578[] = {p_44474, Value((-58.0)), Value(2.0), Value(55.0), f6258(D9_44476, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_44478, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_43728, undefined, t90578, uint32_t(6)); });
(void)({ const Value t90579 = p_44474; ({ const Value t90580[] = {get(U2_43709, NM(115), SITE(58815)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5590)}; invoke(t90579, NM(596), SITE(58816), t90580, uint32_t(5)); }); });
(void)({ const Value t90581 = p_44474; ({ const Value t90582[] = {S37_44475, get(S37_44475, NM(1097), SITE(58817)), get(S37_44475, NM(288), SITE(58818)), Value(52.6), Value(3.8), TX(5591)}; invoke(t90581, NM(901), SITE(58819), t90582, uint32_t(6)); }); });
(void)({ const Value t90583 = p_44474; ({ const Value t90584[] = {S37_44475, Value(55.0), made(SHAPE(1138), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W8_44477, W8_44477, TX(5592)}), Value(5.0), TX(5435)})}; invoke(t90583, NM(2509), SITE(58820), t90584, uint32_t(3)); }); });
(void)({ const Value t90585 = p_44474; ({ const Value t90586[] = {S37_44475, Value(40.0), Value(11.2), W8_44477, made(SHAPE(1112), {st4_44478, TX(5435)})}; invoke(t90585, NM(2510), SITE(58821), t90586, uint32_t(5)); }); });
(void)({ const Value t90587 = p_44474; ({ const Value t90588[] = {add(add(TX(5175), get(S37_44475, NM(2511), SITE(58822))), TX(5593)), Value(58.0), Value((-20.0)), Value(6.0), TX(5590), made(SHAPE(1115), {Value(44.0)})}; invoke(t90587, NM(596), SITE(58823), t90588, uint32_t(6)); }); });
{ double k_44479 = 0.0;
for (; (k_44479 <= 4.0); (k_44479 = (k_44479 + 1.0))) {
{
Value w_44480 = ({ const Value t90590[] = {Value((212.0 - (16.0 * k_44479)))}; call(clk2_43698, undefined, t90590, uint32_t(1)); }); double c2_44481 = std::cos(num(w_44480)); double s2_44482 = std::sin(num(w_44480));
(void)({ const Value t90591 = p_44474; ({ const Value t90592[] = {((k_44479 > 3.0) ? TX(5594) : W8_44477), Value((truthy(Jmod(k_44479, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_44481 * 55.0))), Value((2.0 + (s2_44482 * 55.0))), Value((58.0 + (c2_44481 * 50.5))), Value((2.0 + (s2_44482 * 50.5)))}; invoke(t90591, NM(48), SITE(58824), t90592, uint32_t(6)); }); });
}
} }
(void)({ const Value t90593 = p_44474; ({ const Value t90594[] = {TX(3035), Value(58.0), Value(64.0), Value(5.4), TX(5590), made(SHAPE(108), {Value(5.0)})}; invoke(t90593, NM(596), SITE(58825), t90594, uint32_t(6)); }); });
for (Walk t90595(get(self, NM(1154), SITE(58826))); t90595.next();) { const Value t90596 = listOf(t90595.now()); Value X_44483 = element(t90596, 0.0); Value y_44484 = element(t90596, 1.0);
for (Walk t90597(listed({Value((-1.0)), Value(1.0)})); t90597.next();) { Value d_44485 = t90597.now();
{
{ double k_44486 = 0.0;
for (; (k_44486 <= 4.0); (k_44486 = (k_44486 + 1.0))) {
{
Value w_44487 = ({ const Value t90599[] = {Value((num(d_44485) * (130.0 - (20.0 * k_44486))))}; call(clk2_43698, undefined, t90599, uint32_t(1)); }); double c2_44488 = std::cos(num(w_44487)); double s2_44489 = std::sin(num(w_44487)); bool hot3_44490 = (less(X_44483, Value(0.0), 0) ? (less(d_44485, Value(0.0), 0) ? (k_44486 == 4.0) : (k_44486 == 0.0)) : (k_44486 == 0.0));
(void)({ const Value t90600 = p_44474; ({ const Value t90601[] = {(hot3_44490 ? TX(5594) : W8_44477), Value((truthy(Jmod(k_44486, 2.0)) ? 1.0 : 2.0)), add(X_44483, Value((c2_44488 * 27.0))), add(y_44484, Value((s2_44489 * 27.0))), add(X_44483, Value((c2_44488 * (truthy(Jmod(k_44486, 2.0)) ? 23.4 : 21.0)))), add(y_44484, Value((s2_44489 * (truthy(Jmod(k_44486, 2.0)) ? 23.4 : 21.0))))}; invoke(t90600, NM(48), SITE(58827), t90601, uint32_t(6)); }); });
}
} }
(void)({ const Value t90602 = p_44474; ({ const Value t90603[] = {(less(X_44483, Value(0.0), 0) ? (less(d_44485, Value(0.0), 0) ? TX(5134) : TX(5131)) : (less(d_44485, Value(0.0), 0) ? TX(3837) : TX(1622))), add(X_44483, Value((num(d_44485) * 11.0))), Value((num(y_44484) - 28.0)), Value(5.2), TX(5590), made(SHAPE(1128), {Value(20.0), Value(5.0)})}; invoke(t90602, NM(596), SITE(58828), t90603, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 2917
Value w6411(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44790 = c.fn->held_()[1]; const Value W8_44793 = c.fn->held_()[2]; const Value st4_44794 = c.fn->held_()[3];  const Value t91365 = listOf(c[0]); Value X_44797 = element(t91365, 0.0); Value y_44798 = element(t91365, 1.0); Value a2_44799 = element(t91365, 2.0); Value b_44800 = element(t91365, 3.0); Value i_44801 = c[1]; 
{ double k_44802 = 0.0;
for (; (k_44802 <= 4.0); (k_44802 = (k_44802 + 1.0))) {
{
Value w_44803 = ({ const Value t91367[] = {Value(((-56.0) + (k_44802 * 28.0)))}; call(clk2_43698, undefined, t91367, uint32_t(1)); }); double c2_44804 = std::cos(num(w_44803)); double s2_44805 = std::sin(num(w_44803));
(void)({ const Value t91368 = p_44790; ({ const Value t91369[] = {W8_44793, Value((truthy(Jmod(k_44802, 2.0)) ? 1.0 : 2.2)), add(X_44797, Value((c2_44804 * 22.0))), add(y_44798, Value((s2_44805 * 22.0))), add(X_44797, Value((c2_44804 * 17.0))), add(y_44798, Value((s2_44805 * 17.0)))}; invoke(t91368, NM(48), SITE(59259), t91369, uint32_t(6)); }); });
}
} }
(void)({ const Value t91370 = p_44790; ({ const Value t91371[] = {a2_44799, Value((num(X_44797) - 15.0)), Value((num(y_44798) - 3.0)), Value(6.4), W8_44793, st4_44794}; invoke(t91370, NM(2508), SITE(59260), t91371, uint32_t(6)); }); });
(void)({ const Value t91372 = p_44790; ({ const Value t91373[] = {b_44800, add(X_44797, Value(15.0)), Value((num(y_44798) - 3.0)), Value(6.4), W8_44793, st4_44794}; invoke(t91372, NM(2508), SITE(59261), t91373, uint32_t(6)); }); });
(void)({ const Value t91374 = p_44790; ({ const Value t91375[] = {element(listed({TX(5131), TX(5132), TX(3837)}), i_44801), X_44797, add(y_44798, Value(13.0)), Value(5.8), TX(5706), made(SHAPE(1115), {Value(26.0)})}; invoke(t91374, NM(596), SITE(59262), t91375, uint32_t(6)); }); });
return undefined;
}
// function 2935
Value w6414(const Call& c) { (void)c;   const Value p_44806 = c.fn->held_()[0];  const Value t91409 = listOf(c[0]); Value c2_44817 = element(t91409, 0.0); Value on13_44818 = element(t91409, 1.0); Value i_44819 = c[1]; 
return ({ const Value t91410 = p_44806; ({ const Value t91411[] = {Value((-4.6)), Value((6.0 + (num(i_44819) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_44818) ? c2_44817 : TX(5708))}; invoke(t91410, NM(82), SITE(59284), t91411, uint32_t(6)); }); });
}
// function 4002
Value w6468(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45149 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45150 = c.fn->held_()[1]; const Value py2_45151 = c.fn->held_()[2]; const Value h4_45152 = c.fn->held_()[3]; const Value on13_45153 = c.fn->held_()[4]; const Value o_45155 = c.fn->held_()[5];   
return ({ const Value t92096 = self; ({ const Value t92097[] = {s2_45149->v, px3_45150, py2_45151, h4_45152, on13_45153, null, ({ Obj* t92098 = object(2); copyInto(t92098, o_45155); t92098->put(NM(2532), Value(1.0)); Value{t92098}; })}; invoke(t92096, NM(2516), SITE(59705), t92097, uint32_t(7)); }); });
}
// z 4057
Value f6472(Value k_45211, double ax2_45212, double ay2_45213, double bx2_45214, double by3_45215, Value lit6_45198, Value x_45191, Value ch2_45201) { 
if (equal(Value(f6471(k_45211, ch2_45201)), lit6_45198)) {
{
(void)({ const Value t92137 = x_45191; ({ const Value t92138[] = {Value(ax2_45212), Value(ay2_45213)}; invoke(t92137, NM(166), SITE(59733), t92138, uint32_t(2)); }); });
(void)({ const Value t92139 = x_45191; ({ const Value t92140[] = {Value(bx2_45214), Value(by3_45215)}; invoke(t92139, NM(165), SITE(59734), t92140, uint32_t(2)); }); });
}
}
return undefined;
}
// function 6205
Value w6692(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46288 = c.fn->held_()[0]; const Value S37_46289 = c.fn->held_()[1];  Value i_46293 = c[0]; Value f3_46294 = c[1]; 
return ({ const Value t95278 = self; ({ const Value t95279[] = {p_46288, f3_46294, (({ double t95280 = (num(f3_46294) * num(get(S37_46289, NM(288), SITE(61756)))); less(Value(t95280), get(S37_46289, NM(1097), SITE(61757)), 3); }) ? TX(6269) : TX(6270))}; invoke(t95278, NM(1602), SITE(61758), t95279, uint32_t(3)); }); });
}
// put6 6801
double f6747(Value i_46598, Value p2_46599, Value few_46593, bool on13_46588, Value all6_46587, Value x_46584, double y_46591) { 
if (truthy(({ const Value t96108 = few_46593; !truthy(t96108) ? t96108 : Value(!truthy(({ const bool t96107 = on13_46588; !t96107 ? Value(t96107) : ({ const Value t96106 = element(i_46598, 1.0); truthy(t96106) ? t96106 : all6_46587; }); }))); }))) {
return 0.0;
}
(void)({ const Value t96111 = (truthy(({ const bool t96110 = on13_46588; !t96110 ? Value(t96110) : ({ const Value t96109 = element(i_46598, 1.0); truthy(t96109) ? t96109 : all6_46587; }); })) ? element(i_46598, 2.0) : TX(6325)); set(x_46584, NM(25), t96111, SITE(62567)); t96111; });
(void)({ const Value t96112 = x_46584; ({ const Value t96113[] = {element(i_46598, 0.0), p2_46599, Value(y_46591)}; invoke(t96112, NM(29), SITE(62568), t96113, uint32_t(3)); }); });
return 1.0;
}
// v 6932
Value w6767(const Call& c) { (void)c;     Value t_46670 = c[0]; 
return ({ const Value t96233 = get(t_46670, NM(1914), SITE(62679)); truthy(t96233) ? t96233 : Value(0.0); });
}
// small 7428
Value w6824(const Call& c) { Globals& G = *now_; (void)c;     Value i_46889 = c[0]; Value C5_46890 = c[1]; 
Value q2_46891 = ({ const Value t96591 = G.minor_188; ({ const Value t96592[] = {i_46889}; invoke(t96591, NM(176), SITE(62982), t96592, uint32_t(1)); }); });
if (!truthy(q2_46891)) {
{
Value D9_46892 = ({ const Value t96593[] = {i_46889, C5_46890}; call(G.chief_194, undefined, t96593, uint32_t(2)); });
(void)({ const Value t96594 = G.minor_188; ({ const Value t96595[] = {i_46889, (q2_46891 = ({ const Value t96599 = ({ const Value t96597 = ({ const Value t96596[] = {i_46889}; call(G.norm_183, undefined, t96596, uint32_t(1)); }); ({ const Value t96598[] = {Value(function(w6825, "", 2, {D9_46892}, 2))}; invoke(t96597, NM(52), SITE(62983), t96598, uint32_t(1)); }); }); ({ const Value t96600[] = {Value(function(w6826, "", 1, {}, 2))}; invoke(t96599, NM(16), SITE(62984), t96600, uint32_t(1)); }); }))}; invoke(t96594, NM(179), SITE(62985), t96595, uint32_t(2)); }); });
}
}
return q2_46891;
}
// hash 8447
Value w6961(const Call& c) { (void)c;     Value a2_47462 = c[0]; Value t98156 = c[1]; if (t98156.undef()) t98156 = Value(0.0); Value b_47463 = t98156; Value t98157 = c[2]; if (t98157.undef()) t98157 = Value(0.0); Value c2_47464 = t98157; Value t98158 = c[3]; if (t98158.undef()) t98158 = Value(0.0); Value d_47465 = t98158; 
double h4_47466 = ({ double t98161 = ({ double t98160 = ({ double t98159 = Jimul(double(i32(num(a2_47462)) | i32(0.0)), 2654435761.0); double(i32(t98159) ^ i32(Jimul((double(i32(num(b_47463)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t98160) ^ i32(Jimul((double(i32(num(c2_47464)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t98161) ^ i32(Jimul((double(i32(num(d_47465)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_47466 = Jimul(({ double t98162 = h4_47466; double(i32(t98162) ^ i32(double(u32(h4_47466) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_47466 = Jimul(({ double t98163 = h4_47466; double(i32(t98163) ^ i32(double(u32(h4_47466) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_47466 = Jimul(({ double t98164 = h4_47466; double(i32(t98164) ^ i32(double(u32(h4_47466) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t98165 = h4_47466; double(i32(t98165) ^ i32(double(u32(h4_47466) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// streak 8643
Value w6980(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47523 = c[0]; Value l_47524 = c[1]; Value e_47525 = c[2]; Value n3_47526 = c[3]; 
return (less(l_47524, n3_47526, 0) ? add(Value(({ double t98246 = G.OURS_230; (t98246 + ({ double t98245 = G.LANE_229; (t98245 * Jmin(num(l_47524), (num(get(q2_47523, NM(115), SITE(64524))) - 1.0))); })); })), e_47525) : add(({ Value t98250 = ({ const Value t98247[] = {q2_47523}; call(G.base_236, undefined, t98247, uint32_t(1)); }); add(t98250, Value(({ double t98249 = G.LANE_229; (t98249 * ({ double t98248 = (num(l_47524) - num(n3_47526)); Jmin(t98248, Jmax(0.0, (num(get(q2_47523, NM(235), SITE(64525))) - 1.0))); })); }))); }), e_47525));
}
// speedSet 8650
Value w6983(const Call& c) { Globals& G = *now_; (void)c;     Value o_47528 = c[0]; 
for (Keys t98254(G.SPEED2_267); t98254.next();) { Value k_47529 = t98254.now();
if (!looseEqual(element(o_47528, k_47529), null)) {
(void)({ Value t98256 = G.set_269; ({ const double t98255 = num(element(o_47528, k_47529)); put(t98256, k_47529, Value(t98255)); t98255; }); });
}
}
return undefined;
}
// function 9820
Value w7060(const Call& c) { (void)c;     Value __48062 = c[0]; Value n3_48063 = c[1]; 
return ({ const Value t99207 = global(NM(154), SITE(65315)); ({ const Value t99208[] = {made(SHAPE(11), {n3_48063}), Value(function(w7061, "", 2, {n3_48063}, 2))}; invoke(t99207, NM(100), SITE(65316), t99208, uint32_t(2)); }); });
}
// function 10222
Value w7077(const Call& c) { (void)c;   const Value f3_48127 = c.fn->held_()[0];  Value i_48129 = c[0]; 
return ({ const Value t99306[] = {({ const Value t99307 = f3_48127; ({ const Value t99308[] = {i_48129, add(i_48129, Value(2.0))}; invoke(t99307, NM(211), SITE(65364), t99308, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65363)), undefined, t99306, uint32_t(2)); });
}
// function 11382
Value w7141(const Call& c) { (void)c;     Value q2_48384 = c[0]; 
return Value(less(get(q2_48384, NM(197), SITE(65724)), Value(1200.0), 0));
}
// balloonup 14599
Value w7378(const Call& c) { Globals& G = *now_; (void)c;     Value K_49895 = c[0]; Value q2_49896 = c[1]; Value T4_49897 = c[2]; 
const Value t103813 = K_49895; needObject(t103813); Value c2_49898 = get(t103813, NM(128), SITE(68504)); const Value t103814 = T4_49897; needObject(t103814); Value x_49899 = get(t103814, NM(7), SITE(68505)); Value y_49900 = get(t103814, NM(8), SITE(68506)); Value m3_49901 = get(t103814, NM(235), SITE(68507)); double up6_49902 = (4.0 + (3.0 * std::sin(num(({ double t103815 = (num(get(K_49895, NM(123), SITE(68508))) * 0.05); add(Value(t103815), get(q2_49896, NM(110), SITE(68509))); }))))); double R3_49903 = (8.5 * num(m3_49901)); double Y_49904 = (num(y_49900) - ((up6_49902 + 17.0) * num(m3_49901)));
{ double e_49905 = 0.0;
for (; (e_49905 < 7.0); (e_49905 = (e_49905 + 1.0))) {
{
(void)({ const Value t103819 = ({ const Value t103817 = T4_49897; ({ const Value t103818[] = {(truthy(double(i32(e_49905) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t103817, NM(161), SITE(68510), t103818, uint32_t(1)); }); }); set(c2_49898, NM(25), t103819, SITE(68511)); t103819; });
(void)({ const Value t103820 = c2_49898; invoke(t103820, NM(159), SITE(68512), nullptr, uint32_t(0)); });
(void)({ const Value t103821 = c2_49898; ({ const Value t103822[] = {x_49899, Value(Y_49904), Value((R3_49903 * (1.0 - (e_49905 / 7.0)))), Value((R3_49903 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t103821, NM(160), SITE(68513), t103822, uint32_t(7)); }); });
(void)({ const Value t103823 = c2_49898; invoke(t103823, NM(161), SITE(68514), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103824 = get(T4_49897, NM(239), SITE(68515)); set(c2_49898, NM(158), t103824, SITE(68516)); t103824; });
(void)({ const double t103825 = 0.8; set(c2_49898, NM(162), Value(t103825), SITE(68517)); t103825; });
(void)({ const Value t103826 = c2_49898; invoke(t103826, NM(159), SITE(68518), nullptr, uint32_t(0)); });
(void)({ const Value t103827 = c2_49898; ({ const Value t103828[] = {x_49899, Value(Y_49904), Value(R3_49903), Value((R3_49903 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t103827, NM(160), SITE(68519), t103828, uint32_t(7)); }); });
(void)({ const Value t103829 = c2_49898; ({ const Value t103830[] = {Value((num(x_49899) - (R3_49903 * 0.5))), Value((Y_49904 + (R3_49903 * 0.94)))}; invoke(t103829, NM(166), SITE(68520), t103830, uint32_t(2)); }); });
(void)({ const Value t103831 = c2_49898; ({ const Value t103832[] = {Value((num(x_49899) - (0.8 * num(m3_49901)))), Value((num(y_49900) - ((up6_49902 + 1.4) * num(m3_49901))))}; invoke(t103831, NM(165), SITE(68521), t103832, uint32_t(2)); }); });
(void)({ const Value t103833 = c2_49898; ({ const Value t103834[] = {add(x_49899, Value((R3_49903 * 0.5))), Value((Y_49904 + (R3_49903 * 0.94)))}; invoke(t103833, NM(166), SITE(68522), t103834, uint32_t(2)); }); });
(void)({ const Value t103835 = c2_49898; ({ const Value t103836[] = {add(x_49899, Value((0.8 * num(m3_49901)))), Value((num(y_49900) - ((up6_49902 + 1.4) * num(m3_49901))))}; invoke(t103835, NM(165), SITE(68523), t103836, uint32_t(2)); }); });
(void)({ const Value t103837 = c2_49898; invoke(t103837, NM(163), SITE(68524), nullptr, uint32_t(0)); });
(void)({ const Value t103840 = ({ const Value t103838 = T4_49897; ({ const Value t103839[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t103838, NM(161), SITE(68525), t103839, uint32_t(1)); }); }); set(c2_49898, NM(25), t103840, SITE(68526)); t103840; });
(void)({ const Value t103841 = c2_49898; ({ const Value t103842[] = {Value((num(x_49899) - (0.8 * num(m3_49901)))), Value((num(y_49900) - ((up6_49902 + 1.4) * num(m3_49901)))), Value((1.6 * num(m3_49901))), Value((1.3 * num(m3_49901)))}; invoke(t103841, NM(44), SITE(68527), t103842, uint32_t(4)); }); });
for (Walk t103843(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t103843.next();) { Value e_49906 = t103843.now();
(void)({ const Value t103844 = K_49895; ({ const Value t103845[] = {add(get(q2_49896, NM(77), SITE(68528)), e_49906), get(q2_49896, NM(108), SITE(68529)), ({ Obj* t103846 = object(3); copyInto(t103846, ({ const Value t103847 = K_49895; ({ const Value t103848[] = {add(get(q2_49896, NM(110), SITE(68530)), e_49906)}; invoke(t103847, NM(353), SITE(68531), t103848, uint32_t(1)); }); })); t103846->put(NM(113), TX(959)); t103846->put(NM(114), Value((less(e_49906, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t103846}; })}; invoke(t103844, NM(125), SITE(68532), t103845, uint32_t(3)); }); });
}
return undefined;
}
// oldskyline 15730
Value w7437(const Call& c) { Globals& G = *now_; (void)c;     Value K_50395 = c[0]; Value i_50396 = c[1]; Value T4_50397 = c[2]; 
Value g_50398 = ({ const Value t105378 = K_50395; ({ const Value t105379[] = {Value(0.5), get(T4_50397, NM(235), SITE(69568))}; invoke(t105378, NM(30), SITE(69569), t105379, uint32_t(2)); }); }); Value P14_50399 = f126(K_50395, T4_50397, made(SHAPE(807), {g_50398})); Value sand3_50400 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_50401 = (less(get(K_50395, NM(332), SITE(69570)), Value(0.4), 1) ? null : G.TILE_398);
for (Walk t105380(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t105380.next();) { const Value t105381 = listOf(t105380.now()); Value h0_50402 = element(t105381, 0.0); Value k_50403 = element(t105381, 1.0);
{ double e_50404 = 0.0;
for (; (e_50404 < 26.0); (e_50404 = (e_50404 + 1.0))) {
{
double a2_50405 = ({ double t105385 = ((e_50404 - 13.0) * 13.0); (t105385 + (6.0 * num(({ const Value t105383 = T4_50397; ({ const Value t105384[] = {add(Value(1.0), k_50403), Value(e_50404)}; invoke(t105383, NM(126), SITE(69571), t105384, uint32_t(2)); }); })))); }); double w_50406 = (9.0 + (5.0 * num(({ const Value t105386 = T4_50397; ({ const Value t105387[] = {add(Value(2.0), k_50403), Value(e_50404)}; invoke(t105386, NM(126), SITE(69572), t105387, uint32_t(2)); }); })))); double h4_50407 = (8.0 + (5.0 * num(({ const Value t105388 = T4_50397; ({ const Value t105389[] = {add(Value(3.0), k_50403), Value(e_50404)}; invoke(t105388, NM(126), SITE(69573), t105389, uint32_t(2)); }); }))));
(void)({ const Value t105390 = P14_50399; ({ const Value t105391[] = {Value(a2_50405), Value((-2.0)), Value(w_50406), add(Value(h4_50407), h0_50402), ({ Value t105394 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t105394, double(i32((num(({ const Value t105392 = T4_50397; ({ const Value t105393[] = {add(Value(4.0), k_50403), Value(e_50404)}; invoke(t105392, NM(126), SITE(69574), t105393, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t105390, NM(82), SITE(69575), t105391, uint32_t(5)); }); });
(void)({ const Value t105395 = P14_50399; ({ const Value t105396[] = {listed({listed({Value((a2_50405 - 0.5)), Value((num(add(Value(h4_50407), h0_50402)) - 2.0))}), listed({Value((a2_50405 + (w_50406 / 2.0))), add(add(Value(h4_50407), h0_50402), Value(6.0))}), listed({Value(((a2_50405 + w_50406) + 0.5)), Value((num(add(Value(h4_50407), h0_50402)) - 2.0))})}), ({ const Value t105397 = P14_50399; ({ const Value t105398[] = {({ const Value t105399 = q2_50401; truthy(t105399) ? t105399 : G.TILE_398; })}; invoke(t105397, NM(249), SITE(69576), t105398, uint32_t(1)); }); })}; invoke(t105395, NM(245), SITE(69577), t105396, uint32_t(2)); }); });
if (((num(get(T4_50397, NM(235), SITE(69578))) * num(g_50398)) > 0.4)) {
(void)({ const Value t105400 = P14_50399; ({ const Value t105401[] = {Value((a2_50405 + 1.6)), add(h0_50402, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t105402 = get(i_50396, NM(106), SITE(69579)); add(t105402, Value(e_50404)); }), k_50403), made(SHAPE(1237), {Value(0.8)})}; invoke(t105400, NM(254), SITE(69580), t105401, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t105403 = P14_50399; ({ const Value t105404[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_50395, NM(332), SITE(69582)), Value(0.4), 1) ? get(T4_50397, NM(1288), SITE(69581)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t105403, NM(245), SITE(69583), t105404, uint32_t(2)); }); });
(void)({ const Value t105405 = P14_50399; ({ const Value t105406[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_50400}; invoke(t105405, NM(82), SITE(69584), t105406, uint32_t(5)); }); });
(void)({ const Value t105407 = P14_50399; ({ const Value t105408[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t105409 = P14_50399; ({ const Value t105410[] = {G.TILE_398}; invoke(t105409, NM(249), SITE(69585), t105410, uint32_t(1)); }); })}; invoke(t105407, NM(245), SITE(69586), t105408, uint32_t(2)); }); });
(void)({ const Value t105411 = P14_50399; ({ const Value t105412[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_50400}; invoke(t105411, NM(255), SITE(69587), t105412, uint32_t(5)); }); });
(void)({ const Value t105413 = P14_50399; ({ const Value t105414[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t105415 = P14_50399; ({ const Value t105416[] = {G.TILE_398}; invoke(t105415, NM(249), SITE(69588), t105416, uint32_t(1)); }); })}; invoke(t105413, NM(245), SITE(69589), t105414, uint32_t(2)); }); });
(void)({ const Value t105417 = P14_50399; ({ const Value t105418[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_50396, NM(106), SITE(69590)), Value(7.0))}; invoke(t105417, NM(254), SITE(69591), t105418, uint32_t(9)); }); });
for (Walk t105419(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t105419.next();) { const Value t105420 = listOf(t105419.now()); Value a2_50408 = element(t105420, 0.0); Value h4_50409 = element(t105420, 1.0);
{
(void)({ const Value t105421 = P14_50399; ({ const Value t105422[] = {add(a2_50408, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_50400}; invoke(t105421, NM(82), SITE(69592), t105422, uint32_t(5)); }); });
(void)({ const Value t105423 = P14_50399; ({ const Value t105424[] = {listed({listed({add(a2_50408, Value(12.0)), Value(23.0)}), listed({add(a2_50408, Value(15.0)), Value(40.0)}), listed({add(a2_50408, Value(46.0)), Value(40.0)}), listed({add(a2_50408, Value(47.0)), Value(23.0)})}), ({ const Value t105425 = P14_50399; ({ const Value t105426[] = {G.TILE_398}; invoke(t105425, NM(249), SITE(69593), t105426, uint32_t(1)); }); })}; invoke(t105423, NM(245), SITE(69594), t105424, uint32_t(2)); }); });
for (Walk t105427((less(a2_50408, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t105427.next();) { Value d_50410 = t105427.now();
{
(void)({ const Value t105428 = P14_50399; ({ const Value t105429[] = {add(a2_50408, d_50410), Value(0.0), Value(8.4), Value((num(h4_50409) * 0.62)), sand3_50400}; invoke(t105428, NM(82), SITE(69595), t105429, uint32_t(5)); }); });
(void)({ const Value t105430 = P14_50399; ({ const Value t105431[] = {listed({listed({Value((num(add(a2_50408, d_50410)) - 0.4)), Value((num(h4_50409) * 0.62))}), listed({add(add(a2_50408, d_50410), Value(4.2)), h4_50409}), listed({add(add(a2_50408, d_50410), Value(8.8)), Value((num(h4_50409) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t105430, NM(245), SITE(69596), t105431, uint32_t(2)); }); });
}
}
(void)({ const Value t105432 = P14_50399; ({ const Value t105433[] = {listed({listed({a2_50408, Value(0.0)}), listed({a2_50408, Value((num(h4_50409) * 0.62))}), listed({add(a2_50408, Value((less(a2_50408, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_50409) * 0.62))}), listed({add(a2_50408, Value((less(a2_50408, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t105432, NM(252), SITE(69597), t105433, uint32_t(3)); }); });
}
}
(void)({ const Value t105434 = P14_50399; ({ const Value t105435[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t105434, NM(252), SITE(69598), t105435, uint32_t(3)); }); });
(void)({ const Value t105436 = P14_50399; ({ const Value t105437[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t105436, NM(82), SITE(69599), t105437, uint32_t(5)); }); });
{ double e_50411 = 0.0;
for (; (e_50411 < 5.0); (e_50411 = (e_50411 + 1.0))) {
{
double a2_50412 = ((-160.0) + (e_50411 * 78.0));
(void)({ const Value t105439 = P14_50399; ({ const Value t105440[] = {Value(a2_50412), Value((-4.0)), Value(11.0), Value(22.0), sand3_50400}; invoke(t105439, NM(255), SITE(69600), t105440, uint32_t(5)); }); });
(void)({ const Value t105441 = P14_50399; ({ const Value t105442[] = {listed({listed({Value((a2_50412 - 1.0)), Value(18.0)}), listed({Value((a2_50412 + 5.5)), Value(28.0)}), listed({Value((a2_50412 + 12.0)), Value(18.0)})}), ({ const Value t105443 = P14_50399; ({ const Value t105444[] = {G.TILE_398}; invoke(t105443, NM(249), SITE(69601), t105444, uint32_t(1)); }); })}; invoke(t105441, NM(245), SITE(69602), t105442, uint32_t(2)); }); });
}
} }
return undefined;
}
// share 16468
Value w7493(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50837 = c[0]; Value X_50838 = c[1]; Value z_50839 = c[2]; 
return ({ const Value t106831[] = {sd_50837, X_50838, z_50839}; call(G.mesa_589, undefined, t106831, uint32_t(3)); });
}
// beachboat 17939
Value w7611(const Call& c) { Globals& G = *now_; (void)c;     Value K_51418 = c[0]; Value q2_51419 = c[1]; Value T4_51420 = c[2]; 
Value P14_51421 = f126(K_51418, T4_51420, made(SHAPE(183), {Value((less(({ const Value t107981 = T4_51420; ({ const Value t107982[] = {Value(1.0)}; invoke(t107981, NM(126), SITE(71156), t107982, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_51422 = ({ Value t107985 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t107985, double(i32((num(({ const Value t107983 = T4_51420; ({ const Value t107984[] = {Value(2.0)}; invoke(t107983, NM(126), SITE(71157), t107984, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t107986 = T4_51420; ({ const Value t107987[] = {get(T4_51420, NM(7), SITE(71158)), get(T4_51420, NM(8), SITE(71159)), Value(4.0)}; invoke(t107986, NM(315), SITE(71160), t107987, uint32_t(3)); }); });
(void)({ const Value t107988 = P14_51421; ({ const Value t107989[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_51422}; invoke(t107988, NM(245), SITE(71161), t107989, uint32_t(2)); }); });
(void)({ const Value t107990 = P14_51421; ({ const Value t107991[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t107990, NM(246), SITE(71162), t107991, uint32_t(3)); }); });
(void)({ const Value t107992 = P14_51421; ({ const Value t107993[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t107992, NM(82), SITE(71163), t107993, uint32_t(5)); }); });
(void)({ const Value t107994 = P14_51421; ({ const Value t107995[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P14_51421, NM(239), SITE(71164)), Value(0.9)}; invoke(t107994, NM(246), SITE(71165), t107995, uint32_t(3)); }); });
(void)({ const Value t107996 = P14_51421; ({ const Value t107997[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t107996, NM(245), SITE(71166), t107997, uint32_t(2)); }); });
{ double e_51423 = 0.0;
for (; (e_51423 < 4.0); (e_51423 = (e_51423 + 1.0))) {
(void)({ const Value t107999 = P14_51421; ({ const Value t108000[] = {({ Arr* t108001 = array(2); t108001->push(listed({listed({Value((5.4 + (e_51423 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_51423 * 1.4))), Value(2.0)})})); spread(t108001, ((e_51423 < 3.0) ? listed({listed({listed({Value((5.4 + (e_51423 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_51423 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_51423 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t108001}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t107999, NM(246), SITE(71167), t108000, uint32_t(3)); }); });
} }
if (truthy(({ const Value t108002[] = {K_51418}; call(G.out_642, undefined, t108002, uint32_t(1)); }))) {
(void)({ const Value t108003[] = {K_51418, q2_51419, Value(5.6), made(SHAPE(1293), {TX(625), TX(6568), Value(1.0), Value(3.0), TX(381)})}; call(G.one2_644, undefined, t108003, uint32_t(4)); });
}
return undefined;
}
// pt 18330
Value f7644(double a2_51648, Value o_51649, Value T4_51636, Value X_51638, Value d_51639, Value K_51634, Value P14_51642) { 
const Value t108599 = listOf(({ const Value t108596 = T4_51636; ({ const Value t108597[] = {Value(({ double t108598 = (num(X_51638) - (num(d_51639) * 3.8)); (t108598 + (a2_51648 * num(d_51639))); }))}; invoke(t108596, NM(53), SITE(71543), t108597, uint32_t(1)); }); })); Value x12_51650 = element(t108599, 0.0); Value y12_51651 = element(t108599, 1.0);
(void)({ const Value t108600 = K_51634; ({ const Value t108601[] = {get(P14_51642, NM(128), SITE(71544)), x12_51650, Value((num(y12_51651) - (0.62 * num(get(T4_51636, NM(235), SITE(71545)))))), get(T4_51636, NM(235), SITE(71546)), ({ Obj* t108602 = object(9); copyInto(t108602, o_51649); t108602->put(NM(130), ({ const Value t108603 = T4_51636; ({ const Value t108604[] = {get(o_51649, NM(128), SITE(71547))}; invoke(t108603, NM(161), SITE(71548), t108604, uint32_t(1)); }); })); t108602->put(NM(131), ({ const Value t108605 = T4_51636; ({ const Value t108606[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t108605, NM(161), SITE(71549), t108606, uint32_t(1)); }); })); t108602->put(NM(133), ({ const Value t108607 = T4_51636; ({ const Value t108608[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t108607, NM(161), SITE(71550), t108608, uint32_t(1)); }); })); t108602->put(NM(144), ({ const Value t108609 = T4_51636; ({ const Value t108610[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t108609, NM(161), SITE(71551), t108610, uint32_t(1)); }); })); t108602->put(NM(113), TX(866)); t108602->put(NM(114), d_51639); t108602->put(NM(48), get(T4_51636, NM(239), SITE(71552))); t108602->put(NM(123), get(K_51634, NM(123), SITE(71553))); Value{t108602}; })}; invoke(t108600, NM(1486), SITE(71554), t108601, uint32_t(5)); }); });
return undefined;
}
// area2 18987
Value w7685(const Call& c) { (void)c;     Value t_51853 = c[0]; 
return Value(({ double t109160 = ((num(t_51853) * num(t_51853)) * num(t_51853)); (t109160 * (1.0 - (num(t_51853) / 2.0))); }));
}
// pick2 20793
Value w7736(const Call& c) { (void)c;     Value list5_51985 = c[0]; Value r_51986 = c[1]; 
double a2_51987 = (num(r_51986) * num(({ const Value t109387 = list5_51985; ({ const Value t109388[] = {Value(function(w7737, "", 2, {}, 2)), Value(0.0)}; invoke(t109387, NM(498), SITE(71981), t109388, uint32_t(2)); }); })));
for (Walk t109389(list5_51985); t109389.next();) { Value e_51990 = t109389.now();
if (((a2_51987 = ({ double t109390 = a2_51987; (t109390 - num(element(e_51990, 1.0))); })) <= 0.0)) {
return e_51990;
}
}
return element(list5_51985, 0.0);
}
// slip 21659
Value w7828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52337 = c[0]; Value l_52338 = c[1]; Value secs_52339 = c[2]; Value hurry_52340 = c[3]; 
if (equal(o_52337, get(self, NM(830), SITE(73045)))) {
{
(void)({ const Value t110408 = made(SHAPE(1327), {(less(l_52338, Value(0.0), 0) ? Value(({ double t110407 = G.SELF_780; Jmax(t110407, num(({ const Value t110405 = get(self, NM(830), SITE(73046)); ({ const Value t110406[] = {o_52337}; invoke(t110405, NM(419), SITE(73047), t110406, uint32_t(1)); }); }))); })) : l_52338), hurry_52340}); set(self, NM(2728), t110408, SITE(73048)); t110408; });
return undefined;
}
}
Value T4_52341 = get(self, NM(830), SITE(73049));
if ((((((less(l_52338, Value(0.0), 0) && less(get(o_52337, NM(114), SITE(73050)), Value(0.0), 1)) && less(get(T4_52341, NM(924), SITE(73051)), Value((-0.3)), 0)) && ({ Value t110409 = get(T4_52341, NM(77), SITE(73052)); less(t110409, Value((num(get(o_52337, NM(77), SITE(73053))) - 14.0)), 1); })) && ({ double t110411 = ({ Value t110410 = get(T4_52341, NM(77), SITE(73054)); (num(t110410) - num(get(o_52337, NM(77), SITE(73055)))); }); (t110411 < (40.0 + (num(get(o_52337, NM(167), SITE(73056))) * 4.0))); })) && (std::fabs(num(get(T4_52341, NM(167), SITE(73057)))) < 9.0))) {
(void)(l_52338 = Value(0.0));
}
if (((less(l_52338, Value(0.0), 0) && less(get(o_52337, NM(2729), SITE(73058)), Value(0.0), 1)) && ({ Value t110412 = get(o_52337, NM(1994), SITE(73059)); less(t110412, l_52338, 0); }))) {
(void)(l_52338 = get(o_52337, NM(1994), SITE(73060)));
}
(void)({ const Value t110413 = l_52338; set(o_52337, NM(1994), t110413, SITE(73061)); t110413; });
(void)({ const double t110415 = Jmax(num(({ const Value t110414 = get(o_52337, NM(2729), SITE(73062)); truthy(t110414) ? t110414 : Value(0.0); })), num(secs_52339)); set(o_52337, NM(2729), Value(t110415), SITE(73063)); t110415; });
(void)({ const Value t110416 = hurry_52340; set(o_52337, NM(1022), t110416, SITE(73064)); t110416; });
return undefined;
}
// function 21808
Value w7840(const Call& c) { (void)c;     Value i_52431 = c[0]; 
return Value(((equal(get(i_52431, NM(56), SITE(73334)), TX(40)) || equal(get(i_52431, NM(56), SITE(73335)), TX(41))) || equal(get(i_52431, NM(56), SITE(73336)), TX(173))));
}
// z 22381
Value w7891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52686 = c[0]; 
return ({ const Value t111261 = get(get(self, NM(830), SITE(73980)), NM(4), SITE(73981)); ({ const Value t111262[] = {get(o_52686, NM(77), SITE(73982)), get(o_52686, NM(53), SITE(73983)), get(o_52686, NM(114), SITE(73984))}; invoke(t111261, NM(108), SITE(73985), t111262, uint32_t(3)); }); });
}
// broad 23668
Value w8007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53367 = c[0]; 
return Value((num(({ Value t113188 = add(({ const Value t113182[] = {o_53367}; call(G.halfOf_800, undefined, t113182, uint32_t(1)); }), Value(0.05)); add(t113188, Value(({ double t113187 = (num(get(o_53367, NM(58), SITE(75943))) / 2.0); (t113187 * std::fabs(std::sin(num(({ const Value t113186 = ({ Value t113184; t113184 = ({ const Value t113185 = get(o_53367, NM(608), SITE(75944)); if (t113185.none()) goto L113183; get(t113185, NM(602), SITE(75945)); }); L113183: t113184; }); truthy(t113186) ? t113186 : Value(0.0); }))))); }))); })) / 3.7));
}
// P4 24467
Value w8031(const Call& c) { (void)c;     Value t_53685 = c[0]; 
return ({ const Value t114492[] = {t_53685}; construct(global(NM(369), SITE(77638)), t114492, uint32_t(1)); });
}
// cross 24849
Value w8044(const Call& c) { Globals& G = *now_; (void)c;     Value t_53738 = c[0]; 
return made(SHAPE(1364), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t114553[] = {Value((num(t_53738) * 0.6))}; call(G.sin2_846, undefined, t114553, uint32_t(1)); }))))});
}
// cuffed 24979
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value t_53823 = c[0]; 
return made(SHAPE(1387), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t114712[] = {t_53823}; call(G.sin2_846, undefined, t114712, uint32_t(1)); })))))});
}
// shoulder 24989
Value w8113(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(608), {listed({Value(0.08), Value(0.2)}), G.E_860, Value(0.06)});
}
// tree 25017
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value t_53851 = c[0]; 
return made(SHAPE(1395), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t114749[] = {Value((num(t_53851) * 1.7))}; call(G.sin2_846, undefined, t114749, uint32_t(1)); }))))});
}
// f3 26016
double f8176(Value v_53922) { 
return num(({ const Value t114880 = v_53922; ({ const Value t114881[] = {Value(4.0)}; invoke(t114880, NM(174), SITE(77723), t114881, uint32_t(1)); }); }));
}
// own2 28965
Value w8226(const Call& c) { (void)c;     Value o_54162 = c[0]; 
Value q2_54163 = glue({({ const Value t115278 = get(o_54162, NM(49), SITE(77928)); !t115278.none() ? t115278 : TX(2); }), get(o_54162, NM(130), SITE(77929)), get(o_54162, NM(131), SITE(77930)), get(o_54162, NM(133), SITE(77931))});
double h4_54164 = 7.0;
{ double i_54165 = 0.0;
for (; ({ double t115280 = i_54165; less(Value(t115280), lengthOf(q2_54163, SITE(77932)), 0); }); (i_54165 = (i_54165 + 1.0))) {
(void)(h4_54164 = double(i32(num(({ double t115283 = (h4_54164 * 31.0); add(Value(t115283), ({ const Value t115281 = q2_54163; ({ const Value t115282[] = {Value(i_54165)}; invoke(t115281, NM(150), SITE(77933), t115282, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_54164) >> (u32(0.0) & 31)), 997.0));
}
// x 29177
double f8246(Value i_54243, Value n3_54235, double m3_54237) { Globals& G = *now_; 
return ({ double t115408 = (({ Value t115407 = add(Value((num(n3_54235) * m3_54237)), i_54243); (num(t115407) - G.PAD_976); }) + 0.5); (t115408 * G.STEP3_975); });
}
// up 29208
Value w8255(const Call& c) { Globals& G = *now_; (void)c;   const Value l_54288 = c.fn->held_()[0]; const Value A3_54286 = c.fn->held_()[1]; const Value r_54289 = c.fn->held_()[2]; const Value B12_54287 = c.fn->held_()[3];  Value X_54290 = c[0]; 
return ({ const Value t115470[] = {({ const Value t115471[] = {Value((({ double t115472 = (truthy(l_54288) ? (num(X_54290) - num(A3_54286)) : 99.0); Jmin(t115472, (truthy(r_54289) ? (num(B12_54287) - num(X_54290)) : 99.0)); }) / 9.0))}; call(G.clamp4_222, undefined, t115471, uint32_t(1)); })}; call(G.S2_224, undefined, t115470, uint32_t(1)); });
}
// at14 29505
Value f8297(Value l_54453, Value q3_54443, double mid5_54436, Value T4_54442, double far7_54444) { Globals& G = *now_; 
return f757(q3_54443, element(G.YARD_1002, l_54453), Value(mid5_54436), T4_54442, Value(far7_54444), MISSING, undefined, undefined, undefined);
}
// function 29637
Value w8320(const Call& c) { (void)c;     Value a2_54500 = c[0]; 
return Value((equal(get(a2_54500, NM(977), SITE(78434)), Value(2.0)) && !truthy(get(a2_54500, NM(928), SITE(78435)))));
}
// past 30688
bool f8394(Value q2_54785, Value hit2_54756, Value g_54735) { 
return (!truthy(get(q2_54785, NM(858), SITE(79601))) || ({ Value t117246 = get(q2_54785, NM(470), SITE(79602)); less(t117246, Value(({ double t117245 = ({ double t117244 = (truthy(hit2_54756) ? ({ Value t117243 = ({ Value t117242 = get(get(hit2_54756, NM(82), SITE(79603)), NM(7), SITE(79604)); add(t117242, get(get(hit2_54756, NM(82), SITE(79605)), NM(95), SITE(79606))); }); (num(t117243) - num(get(g_54735, NM(77), SITE(79607)))); }) : 5.0); (t117244 + (num(get(g_54735, NM(58), SITE(79608))) / 2.0)); }); (t117245 + (truthy(get(get(q2_54785, NM(858), SITE(79609)), NM(341), SITE(79610))) ? 4.0 : 1.0)); })), 1); }));
}
// function 32596
Value w8459(const Call& c) { (void)c;   const Value S37_54988 = c.fn->held_()[0]; const Value who4_54989 = c.fn->held_()[1]; const Value from3_54991 = c.fn->held_()[2]; const Value gap3_54992 = c.fn->held_()[3];  Value __54993 = c[0]; Value i_54994 = c[1]; 
Value a2_54995 = ({ const Value t117955 = S37_54988; ({ const Value t117956[] = {(truthy(({ const Value t117960 = global(NM(154), SITE(80164)); ({ const Value t117961[] = {who4_54989}; invoke(t117960, NM(1467), SITE(80165), t117961, uint32_t(1)); }); })) ? ({ const Value t117957 = S37_54988; ({ const Value t117958[] = {who4_54989}; invoke(t117957, NM(919), SITE(80163), t117958, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_54989)), TX(111)) ? ({ const Value t117959[] = {S37_54988, i_54994}; call(who4_54989, undefined, t117959, uint32_t(2)); }) : who4_54989)), from3_54991}; invoke(t117955, NM(920), SITE(80166), t117956, uint32_t(2)); }); });
(void)({ const Value t117962 = a2_54995; const Value t117964 = get(t117962, NM(7), SITE(80167)); const double t117965 = (num(t117964) - ((num(get(a2_54995, NM(114), SITE(80168))) * num(i_54994)) * num(gap3_54992))); set(t117962, NM(7), Value(t117965), SITE(80169)); t117965; });
return a2_54995;
}
// function 32603
static Sleeper g8461(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_54998 = c.fn->held_()[0]; const Value S37_54996 = c.fn->held_()[1]; const Value p_55000 = c.fn->held_()[2]; const Value o_54999 = c.fn->held_()[3];  
while (truthy(({ const Value t117975 = ({ const bool t117974 = less(get(car3_54998, NM(7), SITE(80174)), Value(85.0), 0); !t117974 ? Value(t117974) : ({ const Value t117972 = get(get(get(S37_54996, NM(873), SITE(80175)), NM(1399), SITE(80176)), NM(183), SITE(80177)); ({ const Value t117973[] = {get(car3_54998, NM(236), SITE(80178))}; invoke(t117972, NM(277), SITE(80179), t117973, uint32_t(1)); }); }); }); !truthy(t117975) ? t117975 : Value(!truthy(get(p_55000, NM(928), SITE(80180)))); }))) {
{
(void)({ const Value t117978 = ({ Value t117977 = get(car3_54998, NM(7), SITE(80181)); add(t117977, ({ const Value t117976 = get(o_54999, NM(237), SITE(80182)); truthy(t117976) ? t117976 : Value(0.0); })); }); set(p_55000, NM(7), t117978, SITE(80183)); t117978; });
(void)({ const double t117979 = (num(get(car3_54998, NM(108), SITE(80184))) - 0.1); set(p_55000, NM(108), Value(t117979), SITE(80185)); t117979; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t117980 = true; set(p_55000, NM(928), Value(t117980), SITE(80186)); t117980; });
co_return undefined;
}
Value w8461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33918
Value w8466(const Call& c) { (void)c;   const Value Q2_55007 = c.fn->held_()[0];  Value a2_55015 = c[0]; Value i_55016 = c[1]; 
return ({ const Value t118087 = Value(function(w8467, "", 0, {a2_55015, Q2_55007, i_55016}, 0)); call(t118087, undefined, nullptr, uint32_t(0)); });
}
// deep 36895
Value w8582(const Call& c) { (void)c;     Value x_55340 = c[0]; Value z_55341 = c[1]; Value b_55342 = c[2]; Value X_55343 = c[3]; Value Z6_55344 = c[4]; Value w_55345 = c[5]; Value d_55346 = c[6]; 
double u_55347 = ((num(x_55340) - num(X_55343)) / num(w_55345)); double v_55348 = ((num(z_55341) - num(Z6_55344)) / num(d_55346));
return Value(((u_55347 * u_55347) + (v_55348 * v_55348)));
}
// run 37720
Value w8664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55634 = c[0]; Value gen_55635 = c[1]; 
(void)({ const Value t121247 = get(self, NM(2849), SITE(82699)); ({ const Value t121248[] = {S37_55634}; invoke(t121247, NM(2), SITE(82700), t121248, uint32_t(1)); }); });
(void)({ const Value t121249 = get(self, NM(122), SITE(82701)); set(S37_55634, NM(100), t121249, SITE(82702)); t121249; });
Value q2_55636 = made(SHAPE(1455), {gen_55635, Value(false)});
if (!truthy(get(({ const Value t121250 = gen_55635; invoke(t121250, NM(494), SITE(82703), nullptr, uint32_t(0)); }), NM(860), SITE(82704)))) {
(void)({ const Value t121251 = get(S37_55634, NM(1495), SITE(82705)); ({ const Value t121252[] = {q2_55636}; invoke(t121251, NM(2), SITE(82706), t121252, uint32_t(1)); }); });
}
(void)({ Value t121254; t121254 = ({ const Value t121255 = self; const Value t121256 = get(t121255, NM(1913), SITE(82707)); if (t121256.none()) goto L121253; ({ const Value t121257[] = {made(SHAPE(1463), {get(self, NM(122), SITE(82708)), get(get(S37_55634, NM(890), SITE(82709)), NM(49), SITE(82710)), get(get(S37_55634, NM(890), SITE(82711)), NM(126), SITE(82712))})}; call(t121256, t121255, t121257, uint32_t(1)); }); }); L121253: t121254; });
return undefined;
}
// function 37918
Value w8711(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55753 = c.fn->held_()[0]; const Value h4_55757 = c.fn->held_()[1]; const Value z_55754 = c.fn->held_()[2];  Value b_55759 = c[0]; 
return Value(((({ Value t121599 = get(get(b_55759, NM(95), SITE(83057)), NM(111), SITE(83058)); equal(t121599, ({ 0.0; undefined; })); }) && ({ Value t121601 = ({ const Value t121600[] = {Value((num(get(get(b_55759, NM(95), SITE(83059)), NM(7), SITE(83060))) - num(x_55753)))}; call(G.abs7_1164, undefined, t121600, uint32_t(1)); }); less(t121601, add(get(b_55759, NM(4), SITE(83061)), h4_55757), 0); })) && ({ Value t121603 = ({ const Value t121602[] = {Value((num(get(get(b_55759, NM(95), SITE(83062)), NM(108), SITE(83063))) - num(z_55754)))}; call(G.abs7_1164, undefined, t121602, uint32_t(1)); }); less(t121603, add(get(b_55759, NM(217), SITE(83064)), Value(0.22)), 0); })));
}
// indoors 38031
Value w8730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_55862 = get(self, NM(929), SITE(83224));
return (!truthy(P14_55862) ? Value(array()) : ({ const Value t121810 = ({ const Value t121808 = ({ const Value t121807 = self; invoke(t121807, NM(270), SITE(83225), nullptr, uint32_t(0)); }); ({ const Value t121809[] = {Value(function(w8731, "", 1, {}, 2))}; invoke(t121808, NM(52), SITE(83226), t121809, uint32_t(1)); }); }); ({ const Value t121811[] = {Value(function(w8732, "", 1, {self}, 2))}; invoke(t121810, NM(16), SITE(83227), t121811, uint32_t(1)); }); }));
}
// draw 41380
Value w8911(const Call& c) { (void)c;     Value x_56903 = c[0]; Value w_56904 = c[1]; Value h4_56905 = c[2]; Value r_56906 = c[3]; 
(void)({ const Value t123894 = TX(6864); set(x_56903, NM(25), t123894, SITE(84684)); t123894; });
(void)({ const Value t123895 = x_56903; ({ const Value t123896[] = {Value(0.0), Value(0.0), w_56904, h4_56905}; invoke(t123895, NM(44), SITE(84685), t123896, uint32_t(4)); }); });
for (Walk t123897(listed({listed({Value(1.0), TX(6865), TX(6866)}), listed({Value(0.82), TX(6867), TX(6868)}), listed({Value(0.6), TX(6869), TX(6870)})})); t123897.next();) { const Value t123898 = listOf(t123897.now()); Value s2_56907 = element(t123898, 0.0); Value a2_56908 = element(t123898, 1.0); Value b_56909 = element(t123898, 2.0);
{
Value g_56910 = ({ const Value t123899 = x_56903; ({ const Value t123900[] = {Value((num(w_56904) * 0.45)), Value(0.0), w_56904, Value(0.0)}; invoke(t123899, NM(265), SITE(84686), t123900, uint32_t(4)); }); });
(void)({ const Value t123901 = g_56910; ({ const Value t123902[] = {Value(0.0), a2_56908}; invoke(t123901, NM(43), SITE(84687), t123902, uint32_t(2)); }); });
(void)({ const Value t123903 = g_56910; ({ const Value t123904[] = {Value(1.0), b_56909}; invoke(t123903, NM(43), SITE(84688), t123904, uint32_t(2)); }); });
(void)({ const Value t123905 = g_56910; set(x_56903, NM(25), t123905, SITE(84689)); t123905; });
(void)({ const Value t123906 = x_56903; invoke(t123906, NM(159), SITE(84690), nullptr, uint32_t(0)); });
(void)({ const Value t123907 = x_56903; ({ const Value t123908[] = {w_56904, Value(0.0)}; invoke(t123907, NM(166), SITE(84691), t123908, uint32_t(2)); }); });
(void)({ const Value t123909 = x_56903; ({ const Value t123910[] = {w_56904, h4_56905}; invoke(t123909, NM(165), SITE(84692), t123910, uint32_t(2)); }); });
double n3_56911 = 7.0;
{ double i_56912 = 0.0;
for (; (i_56912 < n3_56911); (i_56912 = (i_56912 + 1.0))) {
{
double y12_56913 = (num(h4_56905) * (1.0 - (i_56912 / n3_56911))); double y02_56914 = (num(h4_56905) * (1.0 - ((i_56912 + 1.0) / n3_56911))); double L3_56915 = ((num(w_56904) * (0.2 + (0.36 * num(({ Value t123912 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t123912, i_56912); }))))) * num(s2_56907)); double X_56916 = (num(w_56904) - L3_56915); double ym_56917 = ((y02_56914 + y12_56913) / 2.0);
(void)({ const Value t123913 = x_56903; ({ const Value t123914[] = {Value((num(w_56904) - (L3_56915 * 0.35))), Value(y12_56913), Value((X_56916 + (L3_56915 * 0.3))), Value((ym_56917 + (num(h4_56905) * 0.06))), Value(X_56916), Value((ym_56917 - ({ double t123915 = (num(h4_56905) * 0.03); (t123915 * (truthy(Jmod(i_56912, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t123913, NM(213), SITE(84693), t123914, uint32_t(6)); }); });
(void)({ const Value t123916 = x_56903; ({ const Value t123917[] = {Value((X_56916 + (L3_56915 * 0.35))), Value((ym_56917 - (num(h4_56905) * 0.05))), Value((num(w_56904) - (L3_56915 * 0.3))), Value((y02_56914 + (num(h4_56905) * 0.03))), Value((num(w_56904) - ((num(w_56904) * 0.13) * num(s2_56907)))), Value(y02_56914)}; invoke(t123916, NM(213), SITE(84694), t123917, uint32_t(6)); }); });
}
} }
(void)({ const Value t123918 = x_56903; ({ const Value t123919[] = {w_56904, Value(0.0)}; invoke(t123918, NM(165), SITE(84695), t123919, uint32_t(2)); }); });
(void)({ const Value t123920 = x_56903; invoke(t123920, NM(161), SITE(84696), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 41429
Value w8917(const Call& c) { (void)c;     Value x_56942 = c[0]; Value w_56943 = c[1]; Value h4_56944 = c[2]; 
Value g_56945 = ({ const Value t123956 = x_56942; ({ const Value t123957[] = {Value(0.0), Value(0.0), Value(0.0), h4_56944}; invoke(t123956, NM(265), SITE(84714), t123957, uint32_t(4)); }); });
(void)({ const Value t123958 = listed({listed({TX(6887), Value(0.0)}), listed({TX(6888), Value(0.34)}), listed({TX(6889), Value(0.47)}), listed({TX(6890), Value(0.53)}), listed({TX(6891), Value(0.75)}), listed({TX(6892), Value(1.0)})}); ({ const Value t123959[] = {Value(function(w8918, "", 1, {g_56945}, 2))}; invoke(t123958, NM(21), SITE(84715), t123959, uint32_t(1)); }); });
(void)({ const Value t123960 = g_56945; set(x_56942, NM(25), t123960, SITE(84716)); t123960; });
(void)({ const Value t123961 = x_56942; ({ const Value t123962[] = {Value(0.0), Value(0.0), w_56943, h4_56944}; invoke(t123961, NM(44), SITE(84717), t123962, uint32_t(4)); }); });
return undefined;
}
// split2 41711
Value w8939(const Call& c) { (void)c;     Value t_57032 = c[0]; 
return ({ const Value t124165 = ({ const Value t124163 = ({ const Value t124161 = ({ const Value t124158 = Value(array()); ({ const Value t124159[] = {({ const Value t124160 = t_57032; truthy(t124160) ? t124160 : Value(array()); })}; invoke(t124158, NM(386), SITE(84802), t124159, uint32_t(1)); }); }); ({ const Value t124162[] = {Value(function(w8940, "", 1, {}, 2))}; invoke(t124161, NM(472), SITE(84803), t124162, uint32_t(1)); }); }); ({ const Value t124164[] = {Value(function(w8941, "", 1, {}, 2))}; invoke(t124163, NM(16), SITE(84804), t124164, uint32_t(1)); }); }); ({ const Value t124166[] = {global(NM(501), SITE(84805))}; invoke(t124165, NM(52), SITE(84806), t124166, uint32_t(1)); }); });
}
// function 41712
Value w8943(const Call& c) { (void)c;     Value q2_57036 = c[0]; 
return ({ const Value t124177 = ({ const Value t124175 = q2_57036; ({ const Value t124176[] = {TX(1)}; invoke(t124175, NM(20), SITE(84811), t124176, uint32_t(1)); }); }); ({ const Value t124178[] = {global(NM(1043), SITE(84812))}; invoke(t124177, NM(16), SITE(84813), t124178, uint32_t(1)); }); });
}
// f3 44641
Value f8964(Value r_57131, double e_57132, Box* l_57127, double t_57129, Value R3_57124) { 
return ({ const Value t124346 = l_57127->v; ({ const Value t124347[] = {listed({Value((num(r_57131) * std::cos((t_57129 + (e_57132 / num(R3_57124)))))), Value((num(r_57131) * std::sin((t_57129 + (e_57132 / num(R3_57124))))))})}; invoke(t124346, NM(2), SITE(84883), t124347, uint32_t(1)); }); });
}
// star 46142
Value w9031(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_6157;
}
// boxjack 46159
Value w9043(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_1524;
}
// look 46310
Value w9114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57305 = c[0]; Value t124725 = c[1]; if (t124725.undef()) t124725 = Value(1.0); Value side7_57306 = t124725; 
Value n3_57307 = ({ const Value t124726[] = {Value((num(s2_57305) / G.STEP5_1341))}; call(G.floor4_1344, undefined, t124726, uint32_t(1)); }); double k_57308 = ({ double t124727 = (num(n3_57307) * 2.0); (t124727 + (less(side7_57306, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t124728 = self; ({ const Value t124729[] = {get(self, NM(171), SITE(85137)), Value(k_57308), Value(function(w9115, "", 0, {n3_57307, side7_57306, self}, 2)), Value(1500.0)}; invoke(t124728, NM(638), SITE(85138), t124729, uint32_t(4)); }); });
}
// function 46313
Value w9118(const Call& c) { (void)c;   const double x_57309 = num(c.fn->held_()[0]);  Value t_57328 = c[0]; 
return Value((less(Value(x_57309), get(t_57328, NM(77), SITE(85173)), 1) && less(Value(x_57309), get(t_57328, NM(75), SITE(85174)), 0)));
}
// dab 46583
Value w9172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57611 = c[0]; Value o_57612 = c[1]; Value r_57613 = c[2]; Value long5_57614 = c[3]; Value id_57615 = c[4]; 
Value p_57616 = Value(array()); double n3_57617 = 7.0;
{ double i_57618 = 0.0;
for (; (i_57618 < n3_57617); (i_57618 = (i_57618 + 1.0))) {
{
double a2_57619 = ((({ double t125330 = i_57618; (t125330 + (0.3 * num(({ const Value t125328 = self; ({ const Value t125329[] = {Value(204.0), id_57615, Value(i_57618)}; invoke(t125328, NM(182), SITE(85387), t125329, uint32_t(3)); }); })))); }) / n3_57617) * 6.283); double q2_57620 = (num(r_57613) * (0.74 + (0.42 * num(({ const Value t125331 = self; ({ const Value t125332[] = {Value(205.0), id_57615, Value(i_57618)}; invoke(t125331, NM(182), SITE(85388), t125332, uint32_t(3)); }); })))));
(void)({ const Value t125333 = p_57616; ({ const Value t125334[] = {listed({add(X_57611, Value(((std::cos(a2_57619) * q2_57620) * num(long5_57614)))), add(o_57612, Value((num(({ const Value t125335[] = {Value(a2_57619)}; call(G.sin8_1349, undefined, t125335, uint32_t(1)); })) * q2_57620)))})}; invoke(t125333, NM(2), SITE(85389), t125334, uint32_t(1)); }); });
}
} }
return p_57616;
}
// function 50648
Value w9466(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_59533 = c.fn->held_()[0]; const double X_59570 = num(c.fn->held_()[1]);   
const Value t129981 = K_59533; needObject(t129981); Value c3_59571 = get(t129981, NM(128), SITE(88756)); Value was_59572 = get(c3_59571, NM(45), SITE(88757));
(void)({ const double t129983 = (num(was_59572) * num(({ const Value t129982[] = {get(get(get(self, NM(770), SITE(88758)), NM(364), SITE(88759)), NM(252), SITE(88760)), Value(3.0), Value(7.0)}; call(G.ease_225, undefined, t129982, uint32_t(3)); }))); set(c3_59571, NM(45), Value(t129983), SITE(88761)); t129983; });
(void)({ const Value t129984 = self; ({ const Value t129985[] = {K_59533, Value(X_59570)}; invoke(t129984, NM(379), SITE(88762), t129985, uint32_t(2)); }); });
(void)({ const Value t129986 = was_59572; set(c3_59571, NM(45), t129986, SITE(88763)); t129986; });
return undefined;
}
// drops 50818
Value w9480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59745 = c[0]; Value A3_59746 = c[1]; 
const Value t130261 = K_59745; needObject(t130261); Value c2_59747 = get(t130261, NM(128), SITE(89035)); Value box10_59748 = get(t130261, NM(82), SITE(89036)); Value t130262 = get(t130261, NM(4), SITE(89037)); if (t130262.undef()) t130262 = get(box10_59748, NM(4), SITE(89038)); Value w_59749 = t130262; Value css12_59750 = get(t130261, NM(233), SITE(89039)); Value mixc16_59751 = get(t130261, NM(234), SITE(89040)); Value L3_59752 = get(t130261, NM(171), SITE(89041)); Value here3_59753 = get(t130261, NM(120), SITE(89042)); Value f3_59754 = get(t130261, NM(181), SITE(89043)); Value dz_59755 = get(t130261, NM(285), SITE(89044)); Value vel_59756 = get(t130261, NM(1402), SITE(89045)); Value WHITE32_59757 = get(t130261, NM(1023), SITE(89046)); Value LAMP7_59758 = get(t130261, NM(1330), SITE(89047)); Value PX_59759 = get(t130261, NM(296), SITE(89048)); Value PY_59760 = get(t130261, NM(297), SITE(89049)); Value world_59761 = get(t130261, NM(119), SITE(89050)); Value time_59762 = get(t130261, NM(123), SITE(89051)); Value v_59763 = get(t130261, NM(167), SITE(89052)); Value r_59764 = get(here3_59753, NM(103), SITE(89053)); Value q2_59765 = get(here3_59753, NM(889), SITE(89054)); Value W_2_59766 = get(box10_59748, NM(4), SITE(89055)); Value H6_59767 = get(box10_59748, NM(182), SITE(89056)); double big3_59768 = ({ double t130263 = std::sqrt(((num(W_2_59766) * num(H6_59767)) / 100000.0)); (t130263 * num(get(self, NM(895), SITE(89057)))); });
(void)({ w_59749; undefined; });
(void)({ v_59763; undefined; });
Value own8_59769 = ({ const Value t130264 = get(get(K_59745, NM(121), SITE(89058)), NM(167), SITE(89059)); truthy(t130264) ? t130264 : Value(0.0); }); Value speed_59770 = ({ Value t130267 = ({ const Value t130265 = self; ({ const Value t130266[] = {own8_59769}; invoke(t130265, NM(1125), SITE(89060), t130266, uint32_t(1)); }); }); add(t130267, get(here3_59753, NM(273), SITE(89061))); }); double climb_59771 = (num(own8_59769) * num(({ const Value t130268 = get(here3_59753, NM(391), SITE(89062)); truthy(t130268) ? t130268 : Value(0.0); }))); Value sky2_59772 = ({ const Value t130269 = self; ({ const Value t130270[] = {K_59745}; invoke(t130269, NM(2945), SITE(89063), t130270, uint32_t(1)); }); });
(void)({ vel_59756; undefined; });
(void)({ W_2_59766; undefined; });
if (less(q2_59765, Value(0.97), 0)) {
{
double a2_59776 = (num(r_59764) * (1.0 - num(q2_59765))); double fall3_59777 = 8.5; Value expo_59778 = ({ const Value t130273 = ({ const Value t130271[] = {Value((1.15 * num(({ const Value t130272 = get(self, NM(958), SITE(89064)); truthy(t130272) ? t130272 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_222, undefined, t130271, uint32_t(3)); }); set(self, NM(2946), t130273, SITE(89065)); t130273; });
for (Walk t130274(listed({listed({Value(((40.0 + (200.0 * a2_59776)) * big3_59768)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_59776)) * big3_59768) * num(({ const Value t130276[] = {Value(a2_59776), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t130276, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_59776))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_59776)) * big3_59768) * num(({ const Value t130277[] = {Value(a2_59776), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t130277, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_59776))), Value(1.3)})})); t130274.next();) { const Value t130275 = listOf(t130274.now()); Value n4_59781 = element(t130275, 0.0); Value z0_59782 = element(t130275, 1.0); Value z1_59783 = element(t130275, 2.0); Value al_59784 = element(t130275, 3.0); Value lw_59785 = element(t130275, 4.0);
{
(void)({ const Value t130278 = c2_59747; invoke(t130278, NM(159), SITE(89066), nullptr, uint32_t(0)); });
double N8_59786 = Jround((num(n4_59781) * num(({ const Value t130279 = sky2_59772; ({ const Value t130280[] = {Value((num(add(z0_59782, z1_59783)) / 2.0))}; invoke(t130279, NM(1615), SITE(89067), t130280, uint32_t(1)); }); }))));
{ double i_59787 = 0.0;
for (; (i_59787 < N8_59786); (i_59787 = (i_59787 + 1.0))) {
{
double k_59788 = (0.78 + (0.44 * num(({ const Value t130282[] = {Value(14.0), Value(i_59787), z0_59782}; call(G.hash_226, undefined, t130282, uint32_t(3)); })))); Value p_59789 = ({ const Value t130283 = sky2_59772; ({ const Value t130284[] = {add(z0_59782, Value(({ double t130286 = (num(z1_59783) - num(z0_59782)); (t130286 * num(({ const Value t130285[] = {Value(12.0), Value(i_59787), z0_59782}; call(G.hash_226, undefined, t130285, uint32_t(3)); }))); }))), ({ const Value t130287[] = {Value(13.0), Value(i_59787), z0_59782}; call(G.hash_226, undefined, t130287, uint32_t(3)); }), add(Value((i_59787 * 200.0)), z0_59782), Value(k_59788), Value(0.0), Value(0.0)}; invoke(t130283, NM(53), SITE(89068), t130284, uint32_t(6)); }); });
if (!truthy(p_59789)) {
continue;
}
double dx_59790 = ({ double t130288 = (num(speed_59770) * num(expo_59778)); (t130288 * num(get(p_59789, NM(235), SITE(89069)))); }); double dy_59791 = ({ double t130289 = (((fall3_59777 * k_59788) + climb_59771) * num(expo_59778)); (t130289 * num(get(p_59789, NM(235), SITE(89070)))); }); Value q3_59792 = ({ const Value t130290[] = {Value(dx_59790), Value(dy_59791), Value(84.0)}; call(G.cut_1479, undefined, t130290, uint32_t(3)); });
(void)({ const Value t130291 = c2_59747; ({ const Value t130292[] = {get(p_59789, NM(7), SITE(89071)), get(p_59789, NM(8), SITE(89072))}; invoke(t130291, NM(166), SITE(89073), t130292, uint32_t(2)); }); });
(void)({ const Value t130293 = c2_59747; ({ const Value t130294[] = {({ Value t130295 = get(p_59789, NM(7), SITE(89074)); add(t130295, Value((dx_59790 * num(q3_59792)))); }), Value(({ Value t130296 = get(p_59789, NM(8), SITE(89075)); (num(t130296) - (dy_59791 * num(q3_59792))); }))}; invoke(t130293, NM(165), SITE(89076), t130294, uint32_t(2)); }); });
}
} }
(void)({ const Value t130299 = ({ const Value t130297[] = {({ const Value t130298[] = {get(L3_59752, NM(48), SITE(89077)), WHITE32_59757, Value(0.4)}; call(mixc16_59751, undefined, t130298, uint32_t(3)); }), Value((num(al_59784) * (0.65 + (0.5 * a2_59776))))}; call(css12_59750, undefined, t130297, uint32_t(2)); }); set(c2_59747, NM(158), t130299, SITE(89078)); t130299; });
(void)({ const Value t130300 = lw_59785; set(c2_59747, NM(162), t130300, SITE(89079)); t130300; });
(void)({ const Value t130301 = c2_59747; invoke(t130301, NM(163), SITE(89080), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_59746, NM(258), SITE(89081)), Value(0.02), 1) && less(get(L3_59752, NM(203), SITE(89082)), Value(0.02), 1))) {
{
double n4_59793 = Jround((230.0 * a2_59776)); Value X_59794 = ({ Value t130302 = get(K_59745, NM(846), SITE(89083)); add(t130302, Value((num(get(A3_59746, NM(58), SITE(89084))) * 0.5))); }); double G16_59795 = 22.0; double U2_59796 = 3.2;
(void)({ const Value t130303 = c2_59747; invoke(t130303, NM(159), SITE(89085), nullptr, uint32_t(0)); });
{ double i_59797 = 0.0;
for (; (i_59797 < n4_59793); (i_59797 = (i_59797 + 1.0))) {
{
const Value t130307 = listOf(({ const Value t130305[] = {({ const Value t130306[] = {Value(15.0), Value(i_59797)}; call(G.hash_226, undefined, t130306, uint32_t(2)); }), Value(G16_59795), add(get(self, NM(1192), SITE(89086)), X_59794)}; call(G.pass_1477, undefined, t130305, uint32_t(3)); })); Value d_59798 = element(t130307, 0.0); Value j_59799 = element(t130307, 1.0); double k_59800 = (0.78 + (0.44 * num(({ const Value t130308[] = {Value(16.0), Value(i_59797)}; call(G.hash_226, undefined, t130308, uint32_t(2)); })))); const Value t130311 = listOf(({ const Value t130309[] = {({ const Value t130310[] = {Value(17.0), Value(i_59797), j_59799}; call(G.hash_226, undefined, t130310, uint32_t(3)); }), Value(U2_59796), Value((num(get(self, NM(1930), SITE(89087))) * k_59800))}; call(G.pass_1477, undefined, t130309, uint32_t(3)); })); Value u_59801 = element(t130311, 0.0);
if (((less(d_59798, Value(0.3), 0) || ({ Value t130314 = ({ const Value t130312[] = {Value(19.0), Value(i_59797)}; call(G.hash_226, undefined, t130312, uint32_t(2)); }); less(t130314, ({ const Value t130313[] = {d_59798, Value(5.0), Value(G16_59795)}; call(G.ease_225, undefined, t130313, uint32_t(3)); }), 0); })) || less(u_59801, Value((0.7 + (0.1 * num(d_59798)))), 1))) {
continue;
}
Value z_59802 = ({ Value t130316 = get(A3_59746, NM(1401), SITE(89088)); add(t130316, Value((3.0 * (num(({ const Value t130315[] = {Value(18.0), Value(i_59797)}; call(G.hash_226, undefined, t130315, uint32_t(2)); })) - 0.5)))); }); double m3_59803 = (num(f3_59754) / num(add(z_59802, dz_59755))); Value x_59804 = ({ const Value t130317[] = {add(X_59794, d_59798), z_59802}; call(PX_59759, undefined, t130317, uint32_t(2)); }); Value y_59805 = ({ const Value t130318[] = {add(({ const Value t130319 = world_59761; ({ const Value t130320[] = {add(X_59794, d_59798)}; invoke(t130319, NM(40), SITE(89089), t130320, uint32_t(1)); }); }), u_59801), z_59802}; call(PY_59760, undefined, t130318, uint32_t(2)); }); double dx_59806 = ((num(speed_59770) * 0.014) * m3_59803); double dy_59807 = (((fall3_59777 * k_59800) * 0.014) * m3_59803); Value q3_59808 = ({ const Value t130321[] = {Value(dx_59806), Value(dy_59807), Value(15.0)}; call(G.cut_1479, undefined, t130321, uint32_t(3)); });
(void)({ const Value t130322 = c2_59747; ({ const Value t130323[] = {x_59804, y_59805}; invoke(t130322, NM(166), SITE(89090), t130323, uint32_t(2)); }); });
(void)({ const Value t130324 = c2_59747; ({ const Value t130325[] = {add(x_59804, Value((dx_59806 * num(q3_59808)))), Value((num(y_59805) - (dy_59807 * num(q3_59808))))}; invoke(t130324, NM(165), SITE(89091), t130325, uint32_t(2)); }); });
}
} }
(void)({ const Value t130328 = ({ const Value t130326[] = {LAMP7_59758, Value(({ double t130327 = (0.5 * num(get(L3_59752, NM(203), SITE(89092)))); (t130327 * Jmin(1.0, num(get(A3_59746, NM(258), SITE(89093))))); }))}; call(css12_59750, undefined, t130326, uint32_t(2)); }); set(c2_59747, NM(158), t130328, SITE(89094)); t130328; });
(void)({ const double t130329 = 1.0; set(c2_59747, NM(162), Value(t130329), SITE(89095)); t130329; });
(void)({ const Value t130330 = c2_59747; invoke(t130330, NM(163), SITE(89096), nullptr, uint32_t(0)); });
}
}
double P14_59779 = (((num(w_59749) * 62.0) / num(f3_59754)) + 6.0); double n3_59780 = Jround((((74.0 * a2_59776) * big3_59768) * Jmax(1.0, (P14_59779 / ({ Value t130331 = get(K_59745, NM(118), SITE(89097)); (num(t130331) - num(get(K_59745, NM(117), SITE(89098)))); })))));
if ((n3_59780 > 2.0)) {
{
(void)({ const Value t130332 = c2_59747; invoke(t130332, NM(159), SITE(89099), nullptr, uint32_t(0)); });
{ double i_59809 = 0.0;
for (; (i_59809 < n3_59780); (i_59809 = (i_59809 + 1.0))) {
{
Value u_59810 = ({ double t130335 = (num(time_59762) * 7.0); add(Value(t130335), ({ const Value t130334[] = {Value(18.0), Value(i_59809)}; call(G.hash_226, undefined, t130334, uint32_t(2)); })); }); double j_59811 = std::floor(num(u_59810)); double e_59812 = (num(u_59810) - j_59811); double z_59813 = (27.0 + (8.4 * num(({ const Value t130336[] = {Value(19.0), Value(i_59809), Value(j_59811)}; call(G.hash_226, undefined, t130336, uint32_t(3)); })))); Value X_59814 = ({ Value t130339 = get(K_59745, NM(117), SITE(89100)); add(t130339, Value(Jmod((Jmod(({ double t130338 = (num(({ const Value t130337[] = {Value(20.0), Value(i_59809), Value(j_59811)}; call(G.hash_226, undefined, t130337, uint32_t(3)); })) * P14_59779); (t130338 - num(get(K_59745, NM(117), SITE(89101)))); }), P14_59779) + P14_59779), P14_59779))); }); Value x_59815 = ({ const Value t130340[] = {X_59814, Value(z_59813)}; call(PX_59759, undefined, t130340, uint32_t(2)); }); Value y_59816 = (truthy(get(K_59745, NM(423), SITE(89105))) ? ({ const Value t130341[] = {element(get(K_59745, NM(423), SITE(89102)), 1.0), element(get(K_59745, NM(423), SITE(89103)), 0.0), Value(((z_59813 - 27.0) / 8.4))}; call(G.mix3_223, undefined, t130341, uint32_t(3)); }) : ({ const Value t130342[] = {({ const Value t130343 = world_59761; ({ const Value t130344[] = {X_59814}; invoke(t130343, NM(40), SITE(89104), t130344, uint32_t(1)); }); }), Value(z_59813)}; call(PY_59760, undefined, t130342, uint32_t(2)); }));
(void)({ const Value t130345 = c2_59747; ({ const Value t130346[] = {Value((num(x_59815) - (1.6 * e_59812))), Value((num(y_59816) - (1.8 * e_59812)))}; invoke(t130345, NM(166), SITE(89106), t130346, uint32_t(2)); }); });
(void)({ const Value t130347 = c2_59747; ({ const Value t130348[] = {Value((num(x_59815) - 0.4)), y_59816}; invoke(t130347, NM(165), SITE(89107), t130348, uint32_t(2)); }); });
(void)({ const Value t130349 = c2_59747; ({ const Value t130350[] = {add(x_59815, Value((1.6 * e_59812))), Value((num(y_59816) - (1.8 * e_59812)))}; invoke(t130349, NM(165), SITE(89108), t130350, uint32_t(2)); }); });
}
} }
(void)({ const Value t130353 = ({ const Value t130351[] = {({ const Value t130352[] = {get(L3_59752, NM(48), SITE(89109)), WHITE32_59757, Value(0.5)}; call(mixc16_59751, undefined, t130352, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_59776))))}; call(css12_59750, undefined, t130351, uint32_t(2)); }); set(c2_59747, NM(158), t130353, SITE(89110)); t130353; });
(void)({ const double t130354 = 0.7; set(c2_59747, NM(162), Value(t130354), SITE(89111)); t130354; });
(void)({ const Value t130355 = c2_59747; invoke(t130355, NM(163), SITE(89112), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_59765, Value(0.03), 1)) {
{
double a2_59817 = (num(r_59764) * num(q2_59765)); Value st4_59818 = get(here3_59753, NM(1181), SITE(89113)); Value expo_59819 = ({ const Value t130358 = ({ const Value t130356[] = {Value((1.05 * num(({ const Value t130357 = get(self, NM(958), SITE(89114)); truthy(t130357) ? t130357 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_59818)))), Value(0.036)}; call(G.clamp4_222, undefined, t130356, uint32_t(3)); }); set(self, NM(2946), t130358, SITE(89115)); t130358; }); double fall3_59820 = (less(q2_59765, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_59765)) * num(st4_59818))) : 8.5);
Value snow2_59821 = ({ const Value t130359[] = {({ const Value t130360[] = {get(L3_59752, NM(274), SITE(89116)), WHITE32_59757, Value(0.5)}; call(mixc16_59751, undefined, t130360, uint32_t(3)); }), WHITE32_59757, Value((0.3 + (0.5 * num(get(L3_59752, NM(263), SITE(89117))))))}; call(mixc16_59751, undefined, t130359, uint32_t(3)); }); double lit6_59822 = (0.55 + (0.45 * Jmax(num(get(L3_59752, NM(263), SITE(89118))), 0.4)));
(void)({ const Value t130361 = TX(82); set(c2_59747, NM(157), t130361, SITE(89119)); t130361; });
for (Walk t130362(listed({listed({Value(((60.0 + (270.0 * a2_59817)) * big3_59768)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_59817)) * big3_59768)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_59817)) * big3_59768)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t130362.next();) { const Value t130363 = listOf(t130362.now()); Value n3_59823 = element(t130363, 0.0); Value z0_59824 = element(t130363, 1.0); Value z1_59825 = element(t130363, 2.0); Value size2_59826 = element(t130363, 3.0); Value al_59827 = element(t130363, 4.0);
{
double N8_59828 = Jround((num(n3_59823) * num(({ const Value t130364 = sky2_59772; ({ const Value t130365[] = {Value((num(add(z0_59824, z1_59825)) / 2.0))}; invoke(t130364, NM(1615), SITE(89120), t130365, uint32_t(1)); }); })))); double len2_59829 = ({ double t130366 = ((Jhypot(num(speed_59770), (fall3_59820 + climb_59771)) * num(expo_59819)) * num(f3_59754)); (t130366 / num(add(Value((num(add(z0_59824, z1_59825)) / 2.0)), dz_59755))); });
{ double e_59830 = 0.0;
for (; (e_59830 < 3.0); (e_59830 = (e_59830 + 1.0))) {
{
double w2_59831 = (num(size2_59826) * num(({ Value t130368 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t130368, e_59830); })));
(void)({ const Value t130369 = c2_59747; invoke(t130369, NM(159), SITE(89121), nullptr, uint32_t(0)); });
{ double i_59832 = e_59830;
for (; (i_59832 < N8_59828); (void)(i_59832 = (i_59832 + 3.0))) {
{
Value k_59833 = ({ Value t130373 = ({ Value t130371 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t130371, e_59830); }); add(t130373, Value((0.2 * (num(({ const Value t130372[] = {Value(35.0), Value(i_59832)}; call(G.hash_226, undefined, t130372, uint32_t(2)); })) - 0.5)))); }); Value p_59834 = ({ const Value t130374 = sky2_59772; ({ const Value t130375[] = {add(z0_59824, Value(({ double t130377 = (num(z1_59825) - num(z0_59824)); (t130377 * num(({ const Value t130376[] = {Value(32.0), Value(i_59832), z0_59824}; call(G.hash_226, undefined, t130376, uint32_t(3)); }))); }))), ({ const Value t130378[] = {Value(33.0), Value(i_59832), z0_59824}; call(G.hash_226, undefined, t130378, uint32_t(3)); }), add(add(Value((i_59832 * 200.0)), z0_59824), Value(7.0)), k_59833, Value((std::sin(({ double t130380 = (num(time_59762) * (0.8 + (0.6 * num(({ const Value t130379[] = {Value(36.0), Value(i_59832)}; call(G.hash_226, undefined, t130379, uint32_t(2)); }))))); (t130380 + i_59832); })) * 0.5)), Value((std::sin(({ double t130382 = (num(time_59762) * (0.7 + (0.5 * num(({ const Value t130381[] = {Value(37.0), Value(i_59832)}; call(G.hash_226, undefined, t130381, uint32_t(2)); }))))); (t130382 + (i_59832 * 1.7)); })) * 0.3))}; invoke(t130374, NM(53), SITE(89122), t130375, uint32_t(6)); }); });
if (!truthy(p_59834)) {
continue;
}
double dx_59835 = ({ double t130383 = (num(speed_59770) * num(expo_59819)); (t130383 * num(get(p_59834, NM(235), SITE(89123)))); }); double dy_59836 = ({ double t130384 = (((fall3_59820 * num(k_59833)) + climb_59771) * num(expo_59819)); (t130384 * num(get(p_59834, NM(235), SITE(89124)))); }); Value l_59837 = ({ const Value t130385[] = {Value(dx_59835), Value(dy_59836), Value(42.0)}; call(G.cut_1479, undefined, t130385, uint32_t(3)); });
(void)({ const Value t130386 = c2_59747; ({ const Value t130387[] = {Value((num(get(p_59834, NM(7), SITE(89125))) - 0.01)), get(p_59834, NM(8), SITE(89126))}; invoke(t130386, NM(166), SITE(89127), t130387, uint32_t(2)); }); });
(void)({ const Value t130388 = c2_59747; ({ const Value t130389[] = {({ Value t130390 = get(p_59834, NM(7), SITE(89128)); add(t130390, Value((dx_59835 * num(l_59837)))); }), Value(({ Value t130391 = get(p_59834, NM(8), SITE(89129)); (num(t130391) - (dy_59836 * num(l_59837))); }))}; invoke(t130388, NM(165), SITE(89130), t130389, uint32_t(2)); }); });
}
} }
(void)({ const Value t130394 = ({ const Value t130392[] = {snow2_59821, Value(({ double t130393 = (num(al_59827) * lit6_59822); (t130393 * f9481(w2_59831, len2_59829)); }))}; call(css12_59750, undefined, t130392, uint32_t(2)); }); set(c2_59747, NM(158), t130394, SITE(89131)); t130394; });
(void)({ const double t130395 = w2_59831; set(c2_59747, NM(162), Value(t130395), SITE(89132)); t130395; });
(void)({ const Value t130396 = c2_59747; invoke(t130396, NM(163), SITE(89133), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t130397 = TX(666); set(c2_59747, NM(157), t130397, SITE(89134)); t130397; });
if ((less(get(A3_59746, NM(258), SITE(89135)), Value(0.02), 1) && less(get(L3_59752, NM(203), SITE(89136)), Value(0.02), 1))) {
{
double n3_59838 = Jround((260.0 * a2_59817)); Value X02_59839 = ({ Value t130398 = get(K_59745, NM(846), SITE(89137)); add(t130398, Value((num(get(A3_59746, NM(58), SITE(89138))) * 0.5))); }); double G16_59840 = 26.0; double U2_59841 = 3.4; double trail3_59842 = ({ double t130399 = (num(speed_59770) * num(expo_59819)); (t130399 * num(get(A3_59746, NM(846), SITE(89139)))); });
(void)({ const Value t130400 = TX(82); set(c2_59747, NM(157), t130400, SITE(89140)); t130400; });
for (Walk t130401(listed({Value(0.0), Value(1.0)})); t130401.next();) { Value far7_59843 = t130401.now();
{
(void)({ const Value t130402 = c2_59747; invoke(t130402, NM(159), SITE(89141), nullptr, uint32_t(0)); });
{ double i_59845 = 0.0;
for (; (i_59845 < n3_59838); (i_59845 = (i_59845 + 1.0))) {
{
const Value t130408 = listOf(({ const Value t130404[] = {({ const Value t130405[] = {Value(15.0), Value(i_59845)}; call(G.hash_226, undefined, t130405, uint32_t(2)); }), Value(G16_59840), add(Value(({ Value t130407 = get(self, NM(1192), SITE(89142)); (num(t130407) - (std::sin(({ double t130406 = (num(time_59762) * 1.1); (t130406 + i_59845); })) * 0.3)); })), X02_59839)}; call(G.pass_1477, undefined, t130404, uint32_t(3)); })); Value d_59846 = element(t130408, 0.0); Value j_59847 = element(t130408, 1.0);
if ((({ bool t130409 = less(d_59846, Value(11.0), 1); !(t130409 == !!truthy(far7_59843)); }) || less(d_59846, Value(0.3), 0))) {
continue;
}
if (({ Value t130412 = ({ const Value t130410[] = {Value(19.0), Value(i_59845)}; call(G.hash_226, undefined, t130410, uint32_t(2)); }); less(t130412, Value((0.5 * num(({ const Value t130411[] = {d_59846, Value(3.0), Value(24.0)}; call(G.ease_225, undefined, t130411, uint32_t(3)); })))), 0); })) {
continue;
}
double k_59848 = (0.8 + (0.4 * num(({ const Value t130413[] = {Value(18.0), Value(i_59845)}; call(G.hash_226, undefined, t130413, uint32_t(2)); })))); const Value t130416 = listOf(({ const Value t130414[] = {({ const Value t130415[] = {Value(17.0), Value(i_59845), j_59847}; call(G.hash_226, undefined, t130415, uint32_t(3)); }), Value(U2_59841), Value((num(get(self, NM(1930), SITE(89143))) * k_59848))}; call(G.pass_1477, undefined, t130414, uint32_t(3)); })); Value u_59849 = element(t130416, 0.0);
if (less(u_59849, Value((0.75 + (0.1 * num(d_59846)))), 1)) {
continue;
}
Value z_59850 = ({ Value t130418 = get(A3_59746, NM(1401), SITE(89144)); add(t130418, Value((3.0 * (num(({ const Value t130417[] = {Value(16.0), Value(i_59845)}; call(G.hash_226, undefined, t130417, uint32_t(2)); })) - 0.5)))); }); double m3_59851 = (num(f3_59754) / num(add(z_59850, dz_59755))); Value x_59852 = ({ const Value t130419[] = {add(X02_59839, d_59846), z_59850}; call(PX_59759, undefined, t130419, uint32_t(2)); }); Value y_59853 = ({ const Value t130420[] = {add(({ const Value t130421 = world_59761; ({ const Value t130422[] = {add(X02_59839, d_59846)}; invoke(t130421, NM(40), SITE(89145), t130422, uint32_t(1)); }); }), u_59849), z_59850}; call(PY_59760, undefined, t130420, uint32_t(2)); });
double dx_59854 = ((num(speed_59770) * num(expo_59819)) * m3_59851); double dy_59855 = (((fall3_59820 * k_59848) * num(expo_59819)) * m3_59851); Value l_59856 = ({ const Value t130423[] = {Value(dx_59854), Value(dy_59855), Value(26.0)}; call(G.cut_1479, undefined, t130423, uint32_t(3)); });
(void)({ const Value t130424 = c2_59747; ({ const Value t130425[] = {Value((num(x_59852) - 0.01)), y_59853}; invoke(t130424, NM(166), SITE(89146), t130425, uint32_t(2)); }); });
(void)({ const Value t130426 = c2_59747; ({ const Value t130427[] = {add(x_59852, Value((dx_59854 * num(l_59856)))), Value((num(y_59853) - (dy_59855 * num(l_59856))))}; invoke(t130426, NM(165), SITE(89147), t130427, uint32_t(2)); }); });
}
} }
double w2_59844 = (truthy(far7_59843) ? 0.8 : 1.15);
(void)({ const Value t130433 = ({ const Value t130428[] = {({ const Value t130429[] = {LAMP7_59758, WHITE32_59757, Value(0.35)}; call(mixc16_59751, undefined, t130429, uint32_t(3)); }), Value(({ double t130432 = ({ double t130431 = ({ double t130430 = (truthy(far7_59843) ? 0.55 : 0.95); (t130430 * num(get(L3_59752, NM(203), SITE(89148)))); }); (t130431 * Jmin(1.0, num(get(A3_59746, NM(258), SITE(89149))))); }); (t130432 * f9481(w2_59844, trail3_59842)); }))}; call(css12_59750, undefined, t130428, uint32_t(2)); }); set(c2_59747, NM(158), t130433, SITE(89150)); t130433; });
(void)({ const double t130434 = w2_59844; set(c2_59747, NM(162), Value(t130434), SITE(89151)); t130434; });
(void)({ const Value t130435 = c2_59747; invoke(t130435, NM(163), SITE(89152), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130436 = TX(666); set(c2_59747, NM(157), t130436, SITE(89153)); t130436; });
}
}
if (less(st4_59818, Value(0.25), 1)) {
{
Value col_59857 = ({ const Value t130437[] = {get(L3_59752, NM(274), SITE(89154)), WHITE32_59757, Value((0.35 * num(get(L3_59752, NM(263), SITE(89155)))))}; call(mixc16_59751, undefined, t130437, uint32_t(3)); }); double a22_59858 = (a2_59817 * num(({ const Value t130438[] = {st4_59818, Value(0.25), Value(0.8)}; call(G.ease_225, undefined, t130438, uint32_t(3)); })));
{ double i_59859 = 0.0;
for (; (i_59859 < 6.0); (i_59859 = (i_59859 + 1.0))) {
{
double G16_59860 = (70.0 + (40.0 * num(({ const Value t130440[] = {Value(43.0), Value(i_59859)}; call(G.hash_226, undefined, t130440, uint32_t(2)); })))); const Value t130444 = listOf(({ const Value t130441[] = {({ const Value t130442[] = {Value(42.0), Value(i_59859)}; call(G.hash_226, undefined, t130442, uint32_t(2)); }), Value(G16_59860), ({ Value t130443 = get(self, NM(77), SITE(89156)); add(t130443, get(self, NM(1192), SITE(89157))); })}; call(G.pass_1477, undefined, t130441, uint32_t(3)); })); Value d_59861 = element(t130444, 0.0); Value j_59862 = element(t130444, 1.0); double X_59863 = (num(d_59861) - (G16_59860 * 0.4)); double z_59864 = (24.0 + (18.0 * num(({ const Value t130445[] = {Value(41.0), Value(i_59859), j_59862}; call(G.hash_226, undefined, t130445, uint32_t(3)); })))); double m3_59865 = (num(f3_59754) / num(add(Value(z_59864), dz_59755))); Value q3_59866 = ({ const Value t130446[] = {Value(44.0), Value(i_59859), j_59862}; call(G.hash_226, undefined, t130446, uint32_t(3)); });
(void)({ Value t130450 = add(get(A3_59746, NM(1187), SITE(89158)), Value((X_59863 * m3_59865))); Value t130451 = ({ const Value t130447[] = {({ Value t130448 = add(get(here3_59753, NM(40), SITE(89159)), Value(0.3)); add(t130448, Value((0.5 * num(q3_59866)))); }), Value(z_59864)}; call(PY_59760, undefined, t130447, uint32_t(2)); }); double t130452 = ((7.0 + (11.0 * num(q3_59866))) * m3_59865); f1760(c2_59747, t130450, t130451, Value(t130452), Value(((0.6 + (0.8 * num(({ const Value t130449[] = {Value(45.0), Value(i_59859), j_59862}; call(G.hash_226, undefined, t130449, uint32_t(3)); })))) * m3_59865)), col_59857, Value((0.5 * a22_59858))); });
}
} }
}
}
}
}
return undefined;
}
// p 51137
Value w9500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60065 = c[0]; Value f3_60066 = c[1]; Value t130746 = c[2]; if (t130746.undef()) t130746 = Value(1.0); Value s2_60067 = t130746; Value lw_60068 = c[3]; 
Value x_60069 = get(self, NM(7), SITE(89378));
(void)({ const Value t130747 = x_60069; invoke(t130747, NM(159), SITE(89379), nullptr, uint32_t(0)); });
(void)({ const Value t130748 = q2_60065; ({ const Value t130749[] = {Value(function(w9501, "", 2, {x_60069}, 2))}; invoke(t130748, NM(21), SITE(89380), t130749, uint32_t(1)); }); });
(void)({ const Value t130750 = x_60069; invoke(t130750, NM(164), SITE(89381), nullptr, uint32_t(0)); });
if (truthy(f3_60066)) {
{
(void)({ const Value t130751 = f3_60066; set(x_60069, NM(25), t130751, SITE(89382)); t130751; });
(void)({ const Value t130752 = x_60069; invoke(t130752, NM(161), SITE(89383), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130753 = self; ({ const Value t130754[] = {s2_60067, lw_60068}; invoke(t130753, NM(239), SITE(89384), t130754, uint32_t(2)); }); });
return undefined;
}
// fetchOut 52284
Value w9647(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t132063 = G.asked3_1586; if (!truthy(t132063)) { t132063 = ({ const Value t132066 = ({ const Value t132064 = global(NM(2950), SITE(90117)); ({ const Value t132065[] = {G.shopwrecks_exports_1338}; invoke(t132064, NM(2951), SITE(90118), t132065, uint32_t(1)); }); }); ({ const Value t132067[] = {Value(function(w9648, "", 1, {}, 2))}; invoke(t132066, NM(1219), SITE(90119), t132067, uint32_t(1)); }); }); G.asked3_1586 = t132063; } t132063; });
}
// plume 52776
Value w9664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_60608 = c[0]; Value X_60609 = c[1]; Value z_60610 = c[2]; Value v_60611 = c[3]; Value ds_60612 = c[4]; Value much2_60613 = c[5]; Value col_60614 = c[6]; Value dir_60615 = c[7]; Value wide4_60616 = c[8]; Value first3_60617 = c[9]; 
Value rnd5_60618 = get(self, NM(1269), SITE(90153)); double a2_60619 = std::fabs(num(v_60611)); double q2_60620 = (num(({ const Value t132133[] = {Value(((a2_60619 - 2.0) / 13.0))}; call(G.clamp10_1601, undefined, t132133, uint32_t(1)); })) * num(much2_60613)); Value e_60621 = ({ const Value t132136 = ({ const Value t132134 = get(self, NM(2747), SITE(90154)); ({ const Value t132135[] = {add(TX(2396), who4_60608)}; invoke(t132134, NM(176), SITE(90155), t132135, uint32_t(1)); }); }); truthy(t132136) ? t132136 : listed({call(rnd5_60618, undefined, nullptr, uint32_t(0)), call(rnd5_60618, undefined, nullptr, uint32_t(0))}); });
if ((q2_60620 <= 0.0)) {
return undefined;
}
(void)({ const Value t132137 = e_60621; const Value t132138 = Value(0.0); const Value t132139 = element(t132137, t132138); const Value t132140 = add(t132139, Value(((3.2 * num(ds_60612)) * q2_60620))); put(t132137, t132138, t132140); t132140; });
(void)({ const Value t132141 = e_60621; const Value t132142 = Value(1.0); const Value t132143 = element(t132141, t132142); const Value t132144 = add(t132143, Value((((0.42 + (6.0 / Jmax(12.0, a2_60619))) * num(ds_60612)) * q2_60620))); put(t132141, t132142, t132144); t132144; });
(void)({ const Value t132145 = get(self, NM(2747), SITE(90156)); ({ const Value t132146[] = {add(TX(2396), who4_60608), e_60621}; invoke(t132145, NM(179), SITE(90157), t132146, uint32_t(2)); }); });
Value put6_60623 = Value(function(w9666, "put6", 1, {X_60609, dir_60615, rnd5_60618, ds_60612, col_60614, self}, 2));
{ double n3_60627 = f9665(0.0, e_60621, rnd5_60618);
for (; (({ const double t132148 = n3_60627; n3_60627 = (t132148 - 1.0); t132148; }) > 0.0); ) {
(void)({ const Value t132149[] = {made(SHAPE(1572), {add(z_60610, Value(({ double t132150 = ((less(call(rnd5_60618, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_60616)); (t132150 * (0.8 + (0.5 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_60611) * (0.1 + (0.25 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))))), Value(({ double t132152 = (0.5 + (0.9 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))); (t132152 * num(({ const Value t132151[] = {Value((a2_60619 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_1601, undefined, t132151, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_60619)) * (0.7 + (0.5 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_60619)), Value(1.6)})}; call(put6_60623, undefined, t132149, uint32_t(1)); });
} }
if (!truthy(first3_60617)) {
{ double n3_60628 = f9665(1.0, e_60621, rnd5_60618);
for (; (({ const double t132154 = n3_60628; n3_60628 = (t132154 - 1.0); t132154; }) > 0.0); ) {
(void)({ const Value t132155[] = {made(SHAPE(1572), {add(z_60610, Value((((num(call(rnd5_60618, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_60616)) * 2.4))), Value((num(v_60611) * (0.12 + (0.2 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_60619)), Value((2.0 + (1.2 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))))})}; call(put6_60623, undefined, t132155, uint32_t(1)); });
} }
}
return undefined;
}
// hex3 53494
Value w9688(const Call& c) { (void)c;     Value s2_60809 = c[0]; 
return ({ const Value t132479 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t132480[] = {Value(function(w9689, "", 1, {s2_60809}, 2))}; invoke(t132479, NM(16), SITE(90459), t132480, uint32_t(1)); }); });
}
// function 53612
Value w9707(const Call& c) { (void)c;     Value r_60892 = c[0]; 
return element(r_60892, 0.0);
}
// dodges 54978
Value w9802(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t133623 = G.fine__1756; !equal(t133623, ({ 0.0; undefined; })); })) {
return G.fine__1756;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__1756 = Value(true));
}
{ try {
Value e_61373 = ({ const Value t133625 = global(NM(5), SITE(91132)); ({ const Value t133626[] = {TX(18)}; invoke(t133625, NM(39), SITE(91133), t133626, uint32_t(1)); }); });
(void)({ const double t133628 = ({ const double t133627 = 512.0; set(e_61373, NM(40), Value(t133627), SITE(91134)); t133627; }); set(e_61373, NM(27), Value(t133628), SITE(91135)); t133628; });
Value x_61374 = ({ const Value t133629 = e_61373; ({ const Value t133630[] = {TX(19)}; invoke(t133629, NM(41), SITE(91136), t133630, uint32_t(1)); }); }); Value g_61375 = ({ const Value t133631 = x_61374; ({ const Value t133632[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t133631, NM(265), SITE(91137), t133632, uint32_t(4)); }); });
(void)({ const Value t133633 = g_61375; ({ const Value t133634[] = {Value(0.0), TX(544)}; invoke(t133633, NM(43), SITE(91138), t133634, uint32_t(2)); }); });
(void)({ const Value t133635 = g_61375; ({ const Value t133636[] = {Value(0.5), TX(544)}; invoke(t133635, NM(43), SITE(91139), t133636, uint32_t(2)); }); });
(void)({ const Value t133637 = g_61375; ({ const Value t133638[] = {Value(0.5), TX(14)}; invoke(t133637, NM(43), SITE(91140), t133638, uint32_t(2)); }); });
(void)({ const Value t133639 = g_61375; ({ const Value t133640[] = {Value(1.0), TX(14)}; invoke(t133639, NM(43), SITE(91141), t133640, uint32_t(2)); }); });
(void)({ const Value t133641 = TX(7233); set(x_61374, NM(25), t133641, SITE(91142)); t133641; });
(void)({ const Value t133642 = x_61374; ({ const Value t133643[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t133642, NM(44), SITE(91143), t133643, uint32_t(4)); }); });
(void)({ const Value t133644 = TX(1867); set(x_61374, NM(220), t133644, SITE(91144)); t133644; });
(void)({ const Value t133645 = g_61375; set(x_61374, NM(25), t133645, SITE(91145)); t133645; });
(void)({ const Value t133646 = x_61374; ({ const Value t133647[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t133646, NM(44), SITE(91146), t133647, uint32_t(4)); }); });
Value a2_61376 = element(get(({ const Value t133648 = x_61374; ({ const Value t133649[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t133648, NM(1040), SITE(91147), t133649, uint32_t(4)); }); }), NM(629), SITE(91148)), 0.0); Value b_61377 = element(get(({ const Value t133650 = x_61374; ({ const Value t133651[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t133650, NM(1040), SITE(91149), t133651, uint32_t(4)); }); }), NM(629), SITE(91150)), 0.0);
(void)(G.fine__1756 = Value(((std::fabs((num(a2_61376) - 120.0)) < 5.0) && (std::fabs((num(b_61377) - 60.0)) < 3.0))));
(void)({ const double t133653 = ({ const double t133652 = 0.0; set(e_61373, NM(40), Value(t133652), SITE(91151)); t133652; }); set(e_61373, NM(27), Value(t133653), SITE(91152)); t133653; });
}
 catch (Thrown& t133624) { (void)t133624; 
(void)(G.fine__1756 = Value(false));
} }
return G.fine__1756;
}
// outside3 60470
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     Value K_62169 = c[0]; Value P14_62170 = c[1]; Value w_62171 = c[2]; Value r_62172 = c[3]; 
double lit6_62173 = ({ Value t135818 = ({ const Value t135813 = get(K_62169, NM(171), SITE(92480)); ({ const Value t135814[] = {({ const Value t135815[] = {Value(14.0)}; call(r_62172, undefined, t135815, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t135813, NM(101), SITE(92481), t135814, uint32_t(4)); }); }); (num(t135818) * ((({ Value t135817 = get(K_62169, NM(102), SITE(92482)); less(t135817, add(Value(21.5), ({ const Value t135816[] = {Value(15.0)}; call(r_62172, undefined, t135816, uint32_t(1)); })), 1); }) || less(get(K_62169, NM(102), SITE(92483)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t135819 = P14_62170; ({ const Value t135820[] = {Value((num(w_62171) * 0.08)), Value(0.35), Value((num(w_62171) * 0.52)), Value(1.95), ({ const Value t135821 = K_62169; ({ const Value t135822[] = {({ const Value t135823 = K_62169; ({ const Value t135824[] = {({ const Value t135825 = get(K_62169, NM(171), SITE(92484)); ({ const Value t135826[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t135825, NM(267), SITE(92485), t135826, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit6_62173))}; invoke(t135823, NM(234), SITE(92486), t135824, uint32_t(3)); }); })}; invoke(t135821, NM(233), SITE(92487), t135822, uint32_t(1)); }); })}; invoke(t135819, NM(82), SITE(92488), t135820, uint32_t(5)); }); });
(void)({ const Value t135827 = P14_62170; ({ const Value t135828[] = {listed({listed({listed({Value((num(w_62171) * 0.34)), Value(0.35)}), listed({Value((num(w_62171) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t135827, NM(246), SITE(92489), t135828, uint32_t(3)); }); });
{ double e_62174 = 0.0;
for (; (e_62174 < 3.0); (e_62174 = (e_62174 + 1.0))) {
(void)({ const Value t135830 = P14_62170; ({ const Value t135831[] = {Value((num(w_62171) * (0.14 + (0.15 * e_62174)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t135834 = G.SUITS__1800; element(t135834, Jmod(double(i32(({ double t135833 = e_62174; (t135833 + (num(({ const Value t135832[] = {Value(34.0)}; call(r_62172, undefined, t135832, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t135830, NM(248), SITE(92490), t135831, uint32_t(6)); }); });
} }
(void)({ const Value t135835 = P14_62170; ({ const Value t135836[] = {Value((num(w_62171) * 0.34)), Value(1.3), Value((num(w_62171) * 0.5)), G.WARM4_394, Value((0.26 * lit6_62173))}; invoke(t135835, NM(259), SITE(92491), t135836, uint32_t(5)); }); });
if (less(get(get(K_62169, NM(171), SITE(92492)), NM(352), SITE(92493)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t135837[] = {K_62169}; call(G.snowy_1788, undefined, t135837, uint32_t(1)); }))) {
{
double a2_62175 = (num(w_62171) * 0.12);
(void)({ const Value t135838 = P14_62170; ({ const Value t135839[] = {listed({listed({listed({Value(a2_62175), Value(0.95)}), listed({Value((a2_62175 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_62175), Value(0.0)}), listed({Value(a2_62175), Value(0.95)})}), listed({listed({Value((a2_62175 + 2.8)), Value(0.0)}), listed({Value((a2_62175 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t135838, NM(246), SITE(92494), t135839, uint32_t(3)); }); });
(void)({ const Value t135840 = P14_62170; ({ const Value t135841[] = {({ const Value t135842 = global(NM(154), SITE(92495)); ({ const Value t135843[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w9922, "", 2, {Value(a2_62175)}, 2))}; invoke(t135842, NM(100), SITE(92496), t135843, uint32_t(2)); }); }), ({ Value t135845 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t135845, double(i32((num(({ const Value t135844[] = {Value(30.0)}; call(r_62172, undefined, t135844, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t135840, NM(246), SITE(92497), t135841, uint32_t(3)); }); });
for (Walk t135846(listed({listed({Value(3.4), ({ Value t135849 = G.SUITS__1800; element(t135849, double(i32((num(({ const Value t135848[] = {Value(31.0)}; call(r_62172, undefined, t135848, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t135851 = G.SUITS__1800; element(t135851, double(i32((num(({ const Value t135850[] = {Value(32.0)}; call(r_62172, undefined, t135850, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t135846.next();) { const Value t135847 = listOf(t135846.now()); Value e_62178 = element(t135847, 0.0); Value q2_62179 = element(t135847, 1.0);
{
(void)({ const Value t135852 = P14_62170; ({ const Value t135853[] = {add(Value(a2_62175), e_62178), Value(0.82), Value(0.17), Value(0.82), q2_62179}; invoke(t135852, NM(248), SITE(92498), t135853, uint32_t(5)); }); });
}
}
}
} else {
{ double e_62180 = 0.0;
for (; (e_62180 < 3.0); (e_62180 = (e_62180 + 1.0))) {
{
double a2_62181 = ({ double t135855 = (num(w_62171) * 0.12); (t135855 + (e_62180 * 1.5)); });
for (Walk t135856(listed({Value(0.0), Value(1.02)})); t135856.next();) { Value b_62182 = t135856.now();
(void)({ const Value t135857 = P14_62170; ({ const Value t135858[] = {add(Value(a2_62181), b_62182), Value(0.35), Value(0.34), null}; invoke(t135857, NM(231), SITE(92499), t135858, uint32_t(4)); }); });
}
(void)({ const Value t135859 = P14_62170; ({ const Value t135860[] = {listed({listed({listed({Value(a2_62181), Value(0.35)}), listed({Value((a2_62181 + 0.36)), Value(0.84)}), listed({Value((a2_62181 + 0.84)), Value(0.88)}), listed({Value((a2_62181 + 0.46)), Value(0.36)}), listed({Value(a2_62181), Value(0.35)})}), listed({listed({Value((a2_62181 + 1.02)), Value(0.35)}), listed({Value((a2_62181 + 0.84)), Value(0.88)}), listed({Value((a2_62181 + 0.8)), Value(1.04)}), listed({Value((a2_62181 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_62181 + 0.46)), Value(0.36)}), listed({Value((a2_62181 + 0.3)), Value(1.0)})})}), ({ Value t135863 = G.SUITS__1800; element(t135863, Jmod(double(i32(({ double t135862 = e_62180; (t135862 + (num(({ const Value t135861[] = {Value(33.0)}; call(r_62172, undefined, t135861, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t135859, NM(246), SITE(92500), t135860, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// sign2 60739
Value w9964(const Call& c) { (void)c;     Value K_62368 = c[0]; Value P14_62369 = c[1]; Value t_62370 = c[2]; Value w_62371 = c[3]; Value b_62372 = c[4]; Value t136153 = c[5]; if (t136153.undef()) t136153 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_62373 = t136153; 
const Value t136154 = K_62368; needObject(t136154); Value c2_62374 = get(t136154, NM(128), SITE(92667));
(void)({ const Value t136157 = ({ const Value t136155 = K_62368; ({ const Value t136156[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P14_62369, NM(235), SITE(92668))))))), Value(700.0)}; invoke(t136155, NM(283), SITE(92669), t136156, uint32_t(2)); }); }); set(c2_62374, NM(24), t136157, SITE(92670)); t136157; });
Value W8_62375 = add(get(({ const Value t136158 = c2_62374; ({ const Value t136159[] = {t_62370}; invoke(t136158, NM(26), SITE(92671), t136159, uint32_t(1)); }); }), NM(27), SITE(92672)), Value(6.0));
if (less(W8_62375, Value((num(w_62371) * num(get(P14_62369, NM(235), SITE(92673))))), 1)) {
return undefined;
}
(void)({ const Value t136160 = P14_62369; ({ const Value t136161[] = {Value(({ double t136162 = (num(w_62371) / 2.0); (t136162 - ((num(W8_62375) / num(get(P14_62369, NM(235), SITE(92674)))) / 2.0)); })), b_62372, Value((num(W8_62375) / num(get(P14_62369, NM(235), SITE(92675))))), Value(Jmax(0.95, (9.0 / num(get(P14_62369, NM(235), SITE(92676)))))), q2_62373, Value(false)}; invoke(t136160, NM(82), SITE(92677), t136161, uint32_t(6)); }); });
(void)({ const Value t136166 = ({ const Value t136163 = K_62368; ({ const Value t136164[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t136165 = (0.55 + (0.4 * num(get(get(K_62368, NM(171), SITE(92678)), NM(263), SITE(92679))))); (t136165 + (0.3 * num(get(get(K_62368, NM(171), SITE(92680)), NM(203), SITE(92681))))); }))}; invoke(t136163, NM(233), SITE(92682), t136164, uint32_t(2)); }); }); set(c2_62374, NM(25), t136166, SITE(92683)); t136166; });
(void)({ const Value t136167 = TX(11); set(c2_62374, NM(28), t136167, SITE(92684)); t136167; });
(void)({ const Value t136168 = c2_62374; ({ const Value t136169[] = {t_62370, ({ const Value t136170 = P14_62369; ({ const Value t136171[] = {Value((num(w_62371) / 2.0))}; invoke(t136170, NM(83), SITE(92685), t136171, uint32_t(1)); }); }), ({ const Value t136172 = P14_62369; ({ const Value t136173[] = {add(b_62372, Value(0.16))}; invoke(t136172, NM(241), SITE(92686), t136173, uint32_t(1)); }); })}; invoke(t136168, NM(29), SITE(92687), t136169, uint32_t(3)); }); });
(void)({ const Value t136174 = TX(12); set(c2_62374, NM(28), t136174, SITE(92688)); t136174; });
return undefined;
}
// head3 62226
Value w10120(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63014 = c[0]; Value x_63015 = c[1]; Value y_63016 = c[2]; Value r_63017 = c[3]; Value n3_63018 = c[4]; 
Value l_63019 = Value(array());
{ double e_63020 = 0.0;
for (; less(Value(e_63020), n3_63018, 0); (e_63020 = (e_63020 + 1.0))) {
{
double a2_63021 = ({ double t137418 = (e_63020 / num(n3_63018)); (t137418 * G.TAU34_1884); }); double k_63022 = (num(r_63017) * ({ double t137420 = (truthy(double(i32(e_63020) & i32(1.0))) ? 0.8 : 1.04); (t137420 + (0.14 * (num(({ const Value t137419[] = {s2_63014, Value(e_63020), n3_63018}; call(G.hash_226, undefined, t137419, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t137421 = l_63019; ({ const Value t137422[] = {listed({add(x_63015, Value((std::cos(a2_63021) * k_63022))), Value(Jmax(0.02, num(add(y_63016, Value(((std::sin(a2_63021) * k_63022) * 0.8))))))})}; invoke(t137421, NM(2), SITE(93454), t137422, uint32_t(1)); }); });
}
} }
return l_63019;
}
// headframe 62827
Value w10153(const Call& c) { Globals& G = *now_; (void)c;     Value K_63160 = c[0]; Value i_63161 = c[1]; Value T4_63162 = c[2]; 
const Value t137832 = T4_63162; needObject(t137832); Value r_63163 = get(t137832, NM(126), SITE(93670)); Value P14_63164 = ({ const Value t137833[] = {K_63160, get(T4_63162, NM(83), SITE(93671)), add(get(T4_63162, NM(8), SITE(93672)), Value(1.0)), get(T4_63162, NM(235), SITE(93673)), get(T4_63162, NM(48), SITE(93674)), Value((less(({ const Value t137834[] = {Value(1.0)}; call(r_63163, undefined, t137834, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1892, undefined, t137833, uint32_t(6)); }); Value wood4_63165 = ({ const Value t137835 = T4_63162; ({ const Value t137836[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t137835, NM(240), SITE(93675), t137836, uint32_t(1)); }); }); Value rust2_63166 = ({ const Value t137837 = T4_63162; ({ const Value t137838[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t137837, NM(240), SITE(93676), t137838, uint32_t(1)); }); });
(void)({ const double t137839 = 0.9; set(get(K_63160, NM(128), SITE(93677)), NM(162), Value(t137839), SITE(93678)); t137839; });
for (Walk t137840(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t137840.next();) { const Value t137841 = listOf(t137840.now()); Value a2_63167 = element(t137841, 0.0); Value w_63168 = element(t137841, 1.0); Value h4_63169 = element(t137841, 2.0);
(void)({ const Value t137842 = P14_63164; ({ const Value t137843[] = {listed({listed({Value((num(a2_63167) - (num(w_63168) / 2.0))), Value((-1.0))}), listed({Value((num(a2_63167) - (num(w_63168) * 0.1))), h4_63169}), listed({add(a2_63167, Value((num(w_63168) * 0.12))), Value((num(h4_63169) * 0.96))}), listed({add(a2_63167, Value((num(w_63168) / 2.0))), Value((-1.0))})}), ({ const Value t137844 = T4_63162; ({ const Value t137845[] = {(less(({ const Value t137846[] = {Value(2.0)}; call(r_63163, undefined, t137846, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t137844, NM(240), SITE(93679), t137845, uint32_t(1)); }); })}; invoke(t137842, NM(245), SITE(93680), t137843, uint32_t(2)); }); });
}
(void)({ const Value t137847 = P14_63164; ({ const Value t137848[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t137849 = T4_63162; ({ const Value t137850[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t137849, NM(240), SITE(93681), t137850, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T4_63162, NM(235), SITE(93682))))))}; invoke(t137847, NM(246), SITE(93683), t137848, uint32_t(3)); }); });
(void)({ const Value t137851 = P14_63164; ({ const Value t137852[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t137851, NM(231), SITE(93684), t137852, uint32_t(5)); }); });
(void)({ const Value t137853 = P14_63164; ({ const Value t137854[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t137853, NM(246), SITE(93685), t137854, uint32_t(1)); }); });
(void)({ const Value t137855 = P14_63164; ({ const Value t137856[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_63165}; invoke(t137855, NM(82), SITE(93686), t137856, uint32_t(5)); }); });
(void)({ const Value t137857 = P14_63164; ({ const Value t137858[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_63166}; invoke(t137857, NM(245), SITE(93687), t137858, uint32_t(2)); }); });
(void)({ const Value t137859 = P14_63164; ({ const Value t137860[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t137859, NM(246), SITE(93688), t137860, uint32_t(1)); }); });
(void)({ const Value t137861 = P14_63164; ({ const Value t137862[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_63166}; invoke(t137861, NM(82), SITE(93689), t137862, uint32_t(5)); }); });
(void)({ const Value t137863 = P14_63164; ({ const Value t137864[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t137865 = T4_63162; ({ const Value t137866[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t137865, NM(240), SITE(93690), t137866, uint32_t(1)); }); })}; invoke(t137863, NM(245), SITE(93691), t137864, uint32_t(2)); }); });
(void)({ const Value t137867 = P14_63164; ({ const Value t137868[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t137869 = T4_63162; ({ const Value t137870[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t137869, NM(240), SITE(93692), t137870, uint32_t(1)); }); })}; invoke(t137867, NM(82), SITE(93693), t137868, uint32_t(5)); }); });
(void)({ const Value t137871 = T4_63162; ({ const Value t137872[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t137871, NM(1097), SITE(93694), t137872, uint32_t(3)); }); });
return undefined;
}
// tiedhorse 63383
Value w10211(const Call& c) { Globals& G = *now_; (void)c;     Value K_63547 = c[0]; Value q2_63548 = c[1]; Value T4_63549 = c[2]; 
Value P14_63550 = ({ const Value t139156[] = {K_63547, q2_63548, T4_63549}; call(G.straight_1929, undefined, t139156, uint32_t(3)); }); Value wood4_63551 = ({ const Value t139157 = T4_63549; ({ const Value t139158[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t139157, NM(161), SITE(94564), t139158, uint32_t(1)); }); });
(void)({ const Value t139159 = P14_63550; ({ const Value t139160[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_63551, Value(Jmax(1.6, (0.1 * num(get(T4_63549, NM(235), SITE(94565))))))}; invoke(t139159, NM(246), SITE(94566), t139160, uint32_t(3)); }); });
{ double j_63552 = 0.0;
for (; ({ double t139164 = j_63552; (t139164 < (1.0 + double(i32((num(({ const Value t139162 = T4_63549; ({ const Value t139163[] = {Value(1.0)}; invoke(t139162, NM(126), SITE(94567), t139163, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_63552 = (j_63552 + 1.0))) {
(void)({ const Value t139165 = K_63547; ({ const Value t139166[] = {TX(1942), Value(({ double t139167 = (num(get(q2_63548, NM(77), SITE(94568))) - 1.2); (t139167 + (j_63552 * 2.6)); })), add(get(q2_63548, NM(108), SITE(94569)), Value(0.4)), made(SHAPE(1621), {Value((truthy(j_63552) ? (-1.0) : 1.0)), Value(0.28), ({ Value t139170 = listed({TX(7442), TX(7443), TX(441)}); element(t139170, double(i32((num(({ const Value t139168 = T4_63549; ({ const Value t139169[] = {Value((2.0 + j_63552))}; invoke(t139168, NM(126), SITE(94570), t139169, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(7445), Value(({ double t139171 = (num(get(K_63547, NM(123), SITE(94571))) * 1.6); (t139171 + j_63552); }))})}; invoke(t139165, NM(946), SITE(94572), t139166, uint32_t(4)); }); });
} }
if (less(({ const Value t139172 = T4_63549; ({ const Value t139173[] = {Value(5.0)}; invoke(t139172, NM(126), SITE(94573), t139173, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t139174 = K_63547; ({ const Value t139175[] = {add(get(q2_63548, NM(77), SITE(94574)), Value(3.0)), get(q2_63548, NM(108), SITE(94575)), ({ Obj* t139176 = object(3); copyInto(t139176, ({ const Value t139177[] = {K_63547, Value(Jmod(num(get(q2_63548, NM(110), SITE(94576))), 61.0))}; call(G.cowboy_1931, undefined, t139177, uint32_t(2)); })); t139176->put(NM(113), TX(61)); t139176->put(NM(114), Value((-1.0))); Value{t139176}; })}; invoke(t139174, NM(125), SITE(94577), t139175, uint32_t(3)); }); });
}
return undefined;
}
// reservoir 63886
Value w10266(const Call& c) { Globals& G = *now_; (void)c;     Value X_63846 = c[0]; Value z_63847 = c[1]; Value base10_63848 = c[2]; Value k_63849 = c[3]; Value sd_63850 = c[4]; Value more7_63851 = restArgs(c, 5); 
Value h4_63852 = ({ Arr* t139902 = array(6); t139902->push(X_63846); t139902->push(z_63847); t139902->push(base10_63848); t139902->push(k_63849); t139902->push(sd_63850); spread(t139902, more7_63851); const Value t139902r = call(G.shore2_1953, undefined, t139902->a, uint32_t(t139902->n)); keep(t139902); t139902r; }); double up6_63853 = (num(h4_63852) - num(get(G.LEVEL4_1945, NM(1524), SITE(95012))));
if ((less(z_63847, Value(460.0), 0) || (up6_63853 < 4.0))) {
return h4_63852;
}
double w_63854 = ((num(z_63847) * 0.26) + 90.0); double a2_63855 = (1.0 - std::fabs(num(({ const Value t139903[] = {sd_63850, add(Value(1750.0), k_63849), Value((num(X_63846) / w_63854))}; call(G.noise_227, undefined, t139903, uint32_t(3)); })))); double b_63856 = (1.0 - std::fabs(num(({ const Value t139904[] = {sd_63850, add(Value(1755.0), k_63849), Value((num(X_63846) / (w_63854 * 0.34)))}; call(G.noise_227, undefined, t139904, uint32_t(3)); })))); double d_63857 = (1.0 - std::fabs(num(({ const Value t139905[] = {sd_63850, add(Value(1758.0), k_63849), Value((num(X_63846) / (w_63854 * 0.12)))}; call(G.noise_227, undefined, t139905, uint32_t(3)); }))));
return Value((num(h4_63852) - (Jmin((up6_63853 - 3.0), (w_63854 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_63855, 2.2))) - (((0.26 * b_63856) * b_63856) * a2_63855)) - ((0.12 * d_63857) * b_63856)))));
}
// signName 64539
Value w10318(const Call& c) { Globals& G = *now_; (void)c;     Value n3_64056 = c[0]; 
(void)(n3_64056 = Value(Jmod((Jmod(num(n3_64056), 144.0) + 144.0), 144.0)));
return ({ Value t140212 = add(({ Value t140209 = G.FIRST2_1990; element(t140209, Jmod(num(n3_64056), 12.0)); }), TX(197)); add(t140212, ({ Value t140211 = G.SECOND_1991; element(t140211, Jmod(({ double t140210 = (num(n3_64056) * 5.0); (t140210 + double(i32((num(n3_64056) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// atSign 64545
Value w10320(const Call& c) { Globals& G = *now_; (void)c;     Value K_64059 = c[0]; Value X_64060 = c[1]; 
double i_64061 = Jround(((num(X_64060) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_64060) - (i_64061 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t140217[] = {K_64059, Value(i_64061)}; call(G.kindOf3_1994, undefined, t140217, uint32_t(2)); }), Value(0.3))));
}
// function 65794
Value w10397(const Call& c) { (void)c;   const Value R3_64304 = c.fn->held_()[0];  Value p_64311 = c[0]; 
return ({ Arr* t140595 = array(1); spread(t140595, p_64311); const Value t140595r = call(R3_64304, undefined, t140595->a, uint32_t(t140595->n)); keep(t140595); t140595r; });
}
// beaverpond 66509
Value w10461(const Call& c) { Globals& G = *now_; (void)c;     Value K_64739 = c[0]; Value i_64740 = c[1]; Value T4_64741 = c[2]; 
Value P14_64742 = ({ const Value t141860[] = {K_64739, T4_64741}; call(G.kit3_2042, undefined, t141860, uint32_t(2)); }); Value sky2_64743 = ({ const Value t141861 = K_64739; ({ const Value t141862[] = {({ const Value t141863 = K_64739; ({ const Value t141864[] = {get(get(K_64739, NM(171), SITE(96172)), NM(274), SITE(96173)), get(get(K_64739, NM(171), SITE(96174)), NM(78), SITE(96175)), Value(0.4)}; invoke(t141863, NM(234), SITE(96176), t141864, uint32_t(3)); }); })}; invoke(t141861, NM(233), SITE(96177), t141862, uint32_t(1)); }); });
(void)({ const Value t141865 = P14_64742; ({ const Value t141866[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_64743}; invoke(t141865, NM(245), SITE(96178), t141866, uint32_t(2)); }); });
(void)({ const Value t141867 = P14_64742; ({ const Value t141868[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t141869 = K_64739; ({ const Value t141870[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t141869, NM(281), SITE(96179), t141870, uint32_t(1)); }); }), Value(1.6)}; invoke(t141867, NM(246), SITE(96180), t141868, uint32_t(3)); }); });
{ double e_64744 = 0.0;
for (; (e_64744 < 26.0); (e_64744 = (e_64744 + 1.0))) {
{
double a2_64745 = ((-33.0) + (e_64744 * 2.5));
(void)({ const Value t141872 = P14_64742; ({ const Value t141873[] = {listed({listed({listed({Value((a2_64745 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t141874[] = {Value(e_64744), Value(3.0)}; call(G.hash_226, undefined, t141874, uint32_t(2)); })))))}), listed({Value((a2_64745 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t141875[] = {Value(e_64744), Value(4.0)}; call(G.hash_226, undefined, t141875, uint32_t(2)); })))))})})}), (truthy(double(i32(e_64744) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P14_64742, NM(235), SITE(96181))))))}; invoke(t141872, NM(246), SITE(96182), t141873, uint32_t(3)); }); });
}
} }
(void)({ const Value t141876 = P14_64742; ({ const Value t141877[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t141876, NM(245), SITE(96183), t141877, uint32_t(2)); }); });
(void)({ const Value t141878 = P14_64742; ({ const Value t141879[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t141878, NM(246), SITE(96184), t141879, uint32_t(3)); }); });
for (Walk t141880(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t141880.next();) { const Value t141881 = listOf(t141880.now()); Value a2_64746 = element(t141881, 0.0); Value h4_64747 = element(t141881, 1.0);
(void)({ const Value t141882 = P14_64742; ({ const Value t141883[] = {listed({listed({listed({a2_64746, Value(0.3)}), listed({add(a2_64746, Value(0.2)), h4_64747})}), listed({listed({add(a2_64746, Value(0.1)), Value((num(h4_64747) * 0.6))}), listed({add(a2_64746, Value(1.0)), Value((num(h4_64747) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t141882, NM(246), SITE(96185), t141883, uint32_t(3)); }); });
}
if ((less(get(get(K_64739, NM(171), SITE(96186)), NM(352), SITE(96187)), Value((-8.0)), 1) && less(get(K_64739, NM(332), SITE(96188)), Value(0.4), 0))) {
{
Value q2_64748 = ({ const Value t141884[] = {K_64739, Value(7.0), Value(0.5), ({ const Value t141885 = T4_64741; ({ const Value t141886[] = {Value(3.0)}; invoke(t141885, NM(126), SITE(96189), t141886, uint32_t(1)); }); })}; call(G.toFro_401, undefined, t141884, uint32_t(4)); }); Value a2_64749 = add(get(q2_64748, NM(7), SITE(96190)), Value(3.0));
(void)({ const Value t141887 = P14_64742; ({ const Value t141888[] = {listed({listed({Value((num(a2_64749) - 0.5)), Value(0.9)}), listed({Value((num(a2_64749) - 0.2)), Value(1.15)}), listed({add(a2_64749, Value(0.4)), Value(1.12)}), listed({add(a2_64749, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t141887, NM(245), SITE(96191), t141888, uint32_t(3)); }); });
(void)({ const Value t141889 = P14_64742; ({ const Value t141890[] = {listed({listed({listed({Value((num(a2_64749) - (0.5 * num(get(q2_64748, NM(114), SITE(96192)))))), Value(0.9)}), listed({Value((num(a2_64749) - (4.0 * num(get(q2_64748, NM(114), SITE(96193)))))), Value(0.8)})})}), ({ const Value t141891 = K_64739; ({ const Value t141892[] = {({ const Value t141893 = K_64739; ({ const Value t141894[] = {get(get(K_64739, NM(171), SITE(96194)), NM(78), SITE(96195)), G.WHITE2_393, Value((0.5 * num(get(get(K_64739, NM(171), SITE(96196)), NM(263), SITE(96197)))))}; invoke(t141893, NM(234), SITE(96198), t141894, uint32_t(3)); }); }), Value(0.4)}; invoke(t141891, NM(233), SITE(96199), t141892, uint32_t(2)); }); }), Value(1.0)}; invoke(t141889, NM(246), SITE(96200), t141890, uint32_t(3)); }); });
}
}
return undefined;
}
// doer 67211
Value w10534(const Call& c) { Globals& G = *now_; (void)c;     Value K_65174 = c[0]; Value q2_65175 = c[1]; Value d_65176 = c[2]; Value o_65177 = c[3]; Value t143116 = c[4]; if (t143116.undef()) t143116 = Value(0.0); Value i_65178 = t143116; 
if ((less(get(get(K_65174, NM(171), SITE(96934)), NM(352), SITE(96935)), Value((-14.0)), 0) && !truthy(get(o_65177, NM(326), SITE(96936))))) {
return undefined;
}
Value z_65179 = get(q2_65175, NM(108), SITE(96937)); Value X_65180 = add(get(q2_65175, NM(77), SITE(96938)), d_65176); Value x_65181 = ({ const Value t143117 = K_65174; ({ const Value t143118[] = {X_65180, z_65179}; invoke(t143117, NM(296), SITE(96939), t143118, uint32_t(2)); }); }); Value y_65182 = (less(z_65179, Value(52.0), 0) ? ({ const Value t143119 = K_65174; ({ const Value t143120[] = {({ const Value t143121 = get(K_65174, NM(119), SITE(96940)); ({ const Value t143122[] = {X_65180}; invoke(t143121, NM(40), SITE(96941), t143122, uint32_t(1)); }); }), z_65179}; invoke(t143119, NM(297), SITE(96942), t143120, uint32_t(2)); }); }) : add(({ const Value t143123 = K_65174; ({ const Value t143124[] = {({ const Value t143125 = get(K_65174, NM(78), SITE(96943)); ({ const Value t143126[] = {X_65180, z_65179}; invoke(t143125, NM(53), SITE(96944), t143126, uint32_t(2)); }); }), z_65179}; invoke(t143123, NM(297), SITE(96945), t143124, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t143127[] = {K_65174, z_65179, x_65181, y_65182, add(Value((num(get(q2_65175, NM(110), SITE(96946))) * 3.0)), i_65178), o_65177}; call(G.manAt_2069, undefined, t143127, uint32_t(6)); });
return undefined;
}
// guardpost 68030
Value w10631(const Call& c) { Globals& G = *now_; (void)c;     Value K_65702 = c[0]; Value q2_65703 = c[1]; Value T4_65704 = c[2]; 
Value P14_65705 = f126(K_65702, T4_65704, undefined);
(void)({ const Value t144346 = P14_65705; ({ const Value t144347[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t144346, NM(82), SITE(97708), t144347, uint32_t(5)); }); });
(void)({ const Value t144348 = P14_65705; ({ const Value t144349[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t144348, NM(82), SITE(97709), t144349, uint32_t(5)); }); });
(void)({ const Value t144350 = P14_65705; ({ const Value t144351[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_65703, NM(110), SITE(97710)), made(SHAPE(427), {Value(1.0)})}; invoke(t144350, NM(254), SITE(97711), t144351, uint32_t(10)); }); });
(void)({ const Value t144352 = P14_65705; ({ const Value t144353[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P14_65705, NM(239), SITE(97712)), Value(2.0)}; invoke(t144352, NM(246), SITE(97713), t144353, uint32_t(3)); }); });
{ double e_65707 = 0.0;
for (; (e_65707 < 7.0); (e_65707 = (e_65707 + 1.0))) {
(void)({ const Value t144355 = P14_65705; ({ const Value t144356[] = {Value((2.0 + (e_65707 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_65707) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t144355, NM(82), SITE(97714), t144356, uint32_t(6)); }); });
} }
Value l_65706 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_65708 = (-9.0);
for (; (a2_65708 <= (-2.0)); (void)(a2_65708 = (a2_65708 + 1.75))) {
(void)({ const Value t144358 = l_65706; ({ const Value t144359[] = {listed({listed({Value(a2_65708), Value(0.0)}), listed({Value(a2_65708), Value(2.2)}), listed({Value((a2_65708 - 0.3)), Value(2.5)})})}; invoke(t144358, NM(2), SITE(97715), t144359, uint32_t(1)); }); });
} }
(void)({ const Value t144360 = P14_65705; ({ const Value t144361[] = {l_65706, get(P14_65705, NM(239), SITE(97716)), Value(0.9)}; invoke(t144360, NM(246), SITE(97717), t144361, uint32_t(3)); }); });
(void)({ const Value t144362 = P14_65705; ({ const Value t144363[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t144362, NM(257), SITE(97718), t144363, uint32_t(4)); }); });
(void)({ const Value t144364[] = {K_65702, q2_65703, Value(1.7), made(SHAPE(1667), {Value(1.0), TX(7855), TX(7855), Value(1.0), TX(7856)})}; call(G.one4_2068, undefined, t144364, uint32_t(4)); });
return undefined;
}
// mulecorral 68974
Value w10726(const Call& c) { Globals& G = *now_; (void)c;     Value K_66322 = c[0]; Value i_66323 = c[1]; Value T4_66324 = c[2]; 
Value P14_66325 = ({ const Value t146021[] = {K_66322, ({ const Value t146022[] = {K_66322, i_66323, T4_66324}; call(G.atRoad_2086, undefined, t146022, uint32_t(3)); })}; call(G.kit4_2084, undefined, t146021, uint32_t(2)); });
(void)({ const Value t146023 = P14_66325; ({ const Value t146024[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t146023, NM(82), SITE(98727), t146024, uint32_t(5)); }); });
(void)({ const Value t146025 = P14_66325; ({ const Value t146026[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t146027 = P14_66325; ({ const Value t146028[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t146027, NM(249), SITE(98728), t146028, uint32_t(1)); }); })}; invoke(t146025, NM(245), SITE(98729), t146026, uint32_t(2)); }); });
(void)({ const Value t146029 = P14_66325; ({ const Value t146030[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t146029, NM(82), SITE(98730), t146030, uint32_t(5)); }); });
Value l_66326 = Value(array());
for (Walk t146031(listed({Value(0.5), Value(1.0), Value(1.45)})); t146031.next();) { Value b_66327 = t146031.now();
(void)({ const Value t146032 = l_66326; ({ const Value t146033[] = {listed({listed({Value((-10.0)), b_66327}), listed({Value(16.0), b_66327})})}; invoke(t146032, NM(2), SITE(98731), t146033, uint32_t(1)); }); });
}
{ double e_66328 = 0.0;
for (; (e_66328 < 11.0); (e_66328 = (e_66328 + 1.0))) {
(void)({ const Value t146035 = l_66326; ({ const Value t146036[] = {listed({listed({Value(((-10.0) + (e_66328 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_66328 * 2.6))), Value(1.6)})})}; invoke(t146035, NM(2), SITE(98732), t146036, uint32_t(1)); }); });
} }
{ double e_66329 = 0.0;
for (; (e_66329 < 7.0); (e_66329 = (e_66329 + 1.0))) {
{
Value h4_66330 = ({ const Value t146038[] = {get(i_66323, NM(106), SITE(98733)), Value(e_66329)}; call(G.hash_226, undefined, t146038, uint32_t(2)); });
(void)({ const Value t146039 = K_66322; ({ const Value t146040[] = {TX(771), add(Value(({ double t146041 = (num(get(i_66323, NM(77), SITE(98734))) - 7.0); (t146041 + (e_66329 * 3.1)); })), h4_66330), Value((num(get(i_66323, NM(108), SITE(98735))) - 0.1)), made(SHAPE(1707), {Value((less(h4_66330, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t146042[] = {Value(std::sin(({ double t146043 = (num(get(K_66322, NM(123), SITE(98736))) * 0.15); (t146043 + (e_66329 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_225, undefined, t146042, uint32_t(3)); }), ({ Value t146044 = get(K_66322, NM(123), SITE(98737)); add(t146044, Value(e_66329)); }), ({ Value t146045 = listed({TX(7786), TX(7903), TX(6496), TX(7449)}); element(t146045, double(i32((num(h4_66330) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t146039, NM(946), SITE(98738), t146040, uint32_t(4)); }); });
}
} }
(void)({ const Value t146046 = P14_66325; ({ const Value t146047[] = {l_66326, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P14_66325, NM(235), SITE(98739))))))}; invoke(t146046, NM(246), SITE(98740), t146047, uint32_t(3)); }); });
{ double e_66331 = 0.0;
for (; (e_66331 < 4.0); (e_66331 = (e_66331 + 1.0))) {
(void)({ const Value t146049 = P14_66325; ({ const Value t146050[] = {listed({listed({Value(((-9.0) + (e_66331 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_66331 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_66331 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_66331 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_66331 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t146049, NM(245), SITE(98741), t146050, uint32_t(2)); }); });
} }
(void)({ const Value t146051 = P14_66325; ({ const Value t146052[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t146051, NM(82), SITE(98742), t146052, uint32_t(5)); }); });
(void)({ const Value t146053[] = {K_66322, i_66323, Value((num(get(i_66323, NM(108), SITE(98743))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1599), {Value(1.0), Value(2.0), TX(7904), TX(625)})}), listed({Value(8.0), made(SHAPE(1596), {Value((-1.0)), Value(2.0), TX(7803)})}), listed({Value(12.0), made(SHAPE(1643), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_2087, undefined, t146053, uint32_t(4)); });
(void)({ const Value t146054 = P14_66325; ({ const Value t146055[] = {Value(22.0), Value(0.0), Value(5.0), TX(109), Value(3.0)}; invoke(t146054, NM(261), SITE(98744), t146055, uint32_t(5)); }); });
return undefined;
}
// each 70300
Value w10852(const Call& c) { (void)c;   const Value K_66845 = c.fn->held_()[0]; const Value l_66849 = c.fn->held_()[1]; const Value T4_66847 = c.fn->held_()[2];  Value j_66852 = c[0]; 
return made(SHAPE(1716), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_66845, NM(123), SITE(99074))) * 0.7)), j_66852)))))), Value((equal(element(l_66849, j_66852), TX(1041)) ? (0.86 + (0.22 * num(({ const Value t146782 = T4_66847; ({ const Value t146783[] = {add(Value(20.0), j_66852)}; invoke(t146782, NM(126), SITE(99075), t146783, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t146784 = T4_66847; ({ const Value t146785[] = {add(Value(20.0), j_66852)}; invoke(t146784, NM(126), SITE(99076), t146785, uint32_t(1)); }); }))))))});
}
// termites 70354
Value w10868(const Call& c) { Globals& G = *now_; (void)c;     Value K_66905 = c[0]; Value q2_66906 = c[1]; Value T4_66907 = c[2]; 
Value P14_66908 = ({ const Value t146874[] = {K_66905, q2_66906, T4_66907}; call(G.straight2_2161, undefined, t146874, uint32_t(3)); }); Value n3_66909 = ({ const Value t146875[] = {T4_66907, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2162, undefined, t146875, uint32_t(4)); });
{ double j_66910 = 0.0;
for (; less(Value(j_66910), n3_66909, 0); (j_66910 = (j_66910 + 1.0))) {
{
double x_66911 = (j_66910 * 3.4); double h4_66912 = (1.3 + (1.7 * num(({ const Value t146877 = T4_66907; ({ const Value t146878[] = {Value((3.0 + j_66910))}; invoke(t146877, NM(126), SITE(99138), t146878, uint32_t(1)); }); })))); Value l_66913 = Value(array()); Value r_66914 = Value(array());
{ double e_66915 = 0.0;
for (; (e_66915 <= 6.0); (e_66915 = (e_66915 + 1.0))) {
{
double u_66916 = (e_66915 / 6.0); double w_66917 = (((Jpow((1.0 - u_66916), 0.7) * h4_66912) * 0.36) + 0.05);
(void)({ const Value t146880 = l_66913; ({ const Value t146881[] = {listed({Value(((x_66911 - (w_66917 * (0.85 + (0.3 * num(({ const Value t146882 = T4_66907; ({ const Value t146883[] = {Value(({ double t146884 = (10.0 + (j_66910 * 9.0)); (t146884 + e_66915); }))}; invoke(t146882, NM(126), SITE(99139), t146883, uint32_t(1)); }); })))))) + (u_66916 * 0.14))), Value((u_66916 * h4_66912))})}; invoke(t146880, NM(2), SITE(99140), t146881, uint32_t(1)); }); });
(void)({ const Value t146885 = r_66914; ({ const Value t146886[] = {listed({Value(((x_66911 + (w_66917 * (0.85 + (0.3 * num(({ const Value t146887 = T4_66907; ({ const Value t146888[] = {Value(({ double t146889 = (40.0 + (j_66910 * 9.0)); (t146889 + e_66915); }))}; invoke(t146887, NM(126), SITE(99141), t146888, uint32_t(1)); }); })))))) + (u_66916 * 0.14))), Value((u_66916 * h4_66912))})}; invoke(t146885, NM(974), SITE(99142), t146886, uint32_t(1)); }); });
}
} }
(void)({ const Value t146890 = T4_66907; ({ const Value t146891[] = {({ const Value t146892 = P14_66908; ({ const Value t146893[] = {Value(x_66911)}; invoke(t146892, NM(83), SITE(99143), t146893, uint32_t(1)); }); }), ({ const Value t146894 = P14_66908; ({ const Value t146895[] = {Value(0.0)}; invoke(t146894, NM(241), SITE(99144), t146895, uint32_t(1)); }); }), Value(0.9)}; invoke(t146890, NM(315), SITE(99145), t146891, uint32_t(3)); }); });
(void)({ const Value t146896 = P14_66908; ({ const Value t146897[] = {({ Arr* t146898 = array(2); spread(t146898, l_66913); spread(t146898, r_66914); Value{t146898}; }), ({ const Value t146899 = T4_66907; ({ const Value t146900[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t146899, NM(161), SITE(99146), t146900, uint32_t(1)); }); })}; invoke(t146896, NM(245), SITE(99147), t146897, uint32_t(2)); }); });
(void)({ const Value t146901 = P14_66908; ({ const Value t146902[] = {({ Arr* t146903 = array(3); t146903->push(listed({Value((x_66911 + 0.1)), Value((h4_66912 * 0.98))})); spread(t146903, ({ const Value t146904 = r_66914; ({ const Value t146905[] = {Value(0.0), Value(7.0)}; invoke(t146904, NM(211), SITE(99148), t146905, uint32_t(2)); }); })); t146903->push(listed({Value((x_66911 + 0.1)), Value(0.0)})); Value{t146903}; }), ({ const Value t146906 = K_66905; ({ const Value t146907[] = {G.BLACK9_2151, Value(0.15)}; invoke(t146906, NM(233), SITE(99149), t146907, uint32_t(2)); }); }), Value(false)}; invoke(t146901, NM(245), SITE(99150), t146902, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72145
Value w11061(const Call& c) { (void)c;   const Value K2_67916 = c.fn->held_()[0]; const Value n3_67912 = c.fn->held_()[1]; const Value X_67913 = c.fn->held_()[2]; const Value z_67914 = c.fn->held_()[3]; const Value o_67915 = c.fn->held_()[4];   
return ({ const Value t149921 = K2_67916; ({ const Value t149922[] = {n3_67912, X_67913, z_67914, o_67915}; invoke(t149921, NM(946), SITE(101172), t149922, uint32_t(4)); }); });
}
// jungle 73018
Value w11172(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68352 = c[0]; 
Value m3_68353 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.02)), Value(0.62)}), listed({Value(0.02), Value(0.62)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})}); double n3_68354 = (5.0 + double(i32((num(({ const Value t151015[] = {s2_68352, Value(1.0)}; call(G.hash_226, undefined, t151015, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_68357 = 0.0;
for (; (i_68357 < n3_68354); (i_68357 = (i_68357 + 1.0))) {
{
double u_68358 = ((((i_68357 + 0.5) / n3_68354) * 2.0) - 1.0); double y_68359 = ({ double t151019 = (0.62 + ((0.26 * (1.0 - (u_68358 * u_68358))) * (0.6 + (0.6 * num(({ const Value t151017[] = {s2_68352, Value(i_68357), Value(2.0)}; call(G.hash_226, undefined, t151017, uint32_t(3)); })))))); (t151019 + (0.05 * (num(({ const Value t151018[] = {s2_68352, Value(i_68357), Value(7.0)}; call(G.hash_226, undefined, t151018, uint32_t(3)); })) - 0.5))); }); double rx_68360 = (0.15 + (0.08 * num(({ const Value t151020[] = {s2_68352, Value(i_68357), Value(3.0)}; call(G.hash_226, undefined, t151020, uint32_t(3)); }))));
(void)({ const Value t151021 = m3_68353; ({ const Value t151022[] = {({ const Value t151023[] = {Value(0.0), Value(0.5), Value((u_68358 * 0.3)), Value(y_68359), Value(0.012), Value(0.007)}; call(G.stick3_2252, undefined, t151023, uint32_t(6)); })}; invoke(t151021, NM(2), SITE(101778), t151022, uint32_t(1)); }); });
(void)({ const Value t151024 = m3_68353; ({ const Value t151025[] = {({ const Value t151026[] = {Value(({ double t151027 = (num(s2_68352) * 11.0); (t151027 + i_68357); })), Value((u_68358 * 0.34)), Value(y_68359), Value(rx_68360), Value((0.085 + (0.03 * num(({ const Value t151028[] = {s2_68352, Value(i_68357), Value(4.0)}; call(G.hash_226, undefined, t151028, uint32_t(3)); }))))), Value(13.0), Value(0.2)}; call(G.blob2_2255, undefined, t151026, uint32_t(7)); })}; invoke(t151024, NM(2), SITE(101779), t151025, uint32_t(1)); }); });
}
} }
(void)({ const Value t151029 = m3_68353; ({ const Value t151030[] = {({ const Value t151031[] = {Value((num(s2_68352) * 5.0)), Value(0.0), Value(0.9), Value(0.2), Value(0.1), Value(13.0), Value(0.2)}; call(G.blob2_2255, undefined, t151031, uint32_t(7)); })}; invoke(t151029, NM(2), SITE(101780), t151030, uint32_t(1)); }); });
Value bark2_68355 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.018)), Value(0.46)}), listed({Value((-0.2)), Value(0.69)}), listed({Value((-0.185)), Value(0.7)}), listed({Value((-0.012)), Value(0.55)}), listed({Value((-0.03)), Value(0.78)}), listed({Value((-0.015)), Value(0.78)}), listed({Value(0.006), Value(0.56)}), listed({Value(0.15), Value(0.72)}), listed({Value(0.168), Value(0.71)}), listed({Value(0.022), Value(0.47)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
{ double i_68361 = 0.0;
for (; (i_68361 < 3.0); (i_68361 = (i_68361 + 1.0))) {
{
double x_68362 = ((num(({ const Value t151033[] = {s2_68352, Value((30.0 + i_68361))}; call(G.hash_226, undefined, t151033, uint32_t(2)); })) - 0.5) * 0.56); double y02_68363 = 0.6;
(void)({ const Value t151034 = m3_68353; ({ const Value t151035[] = {({ const Value t151036[] = {Value(x_68362), Value(y02_68363), Value((x_68362 + (0.02 * (num(({ const Value t151037[] = {s2_68352, Value((40.0 + i_68361))}; call(G.hash_226, undefined, t151037, uint32_t(2)); })) - 0.5)))), Value(((y02_68363 - 0.14) - (0.3 * num(({ const Value t151038[] = {s2_68352, Value((50.0 + i_68361))}; call(G.hash_226, undefined, t151038, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_2252, undefined, t151036, uint32_t(5)); })}; invoke(t151034, NM(2), SITE(101781), t151035, uint32_t(1)); }); });
}
} }
Value g_68356 = ({ const Value t151039[] = {m3_68353}; call(G.many3_2251, undefined, t151039, uint32_t(1)); });
(void)({ const Value t151040 = bark2_68355; set(g_68356, NM(209), t151040, SITE(101782)); t151040; });
(void)({ const double t151041 = 24.0; set(g_68356, NM(1420), Value(t151041), SITE(101783)); t151041; });
(void)({ const Value t151042 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.5)}), listed({Value((-0.44)), Value(0.54)}), listed({Value((-0.5)), Value(0.68)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.08)), Value(1.0)}), listed({Value(0.16), Value(0.97)}), listed({Value(0.38), Value(0.82)}), listed({Value(0.5), Value(0.64)}), listed({Value(0.4), Value(0.54)}), listed({Value(0.02), Value(0.5)}), listed({Value(0.03), Value(0.0)})}); set(g_68356, NM(337), t151042, SITE(101784)); t151042; });
return g_68356;
}
// function 73101
Value w11190(const Call& c) { (void)c;     const Value t151120 = listOf(c[0]); Value x_68397 = element(t151120, 0.0); Value y_68398 = element(t151120, 1.0); 
return glue({TX(1643), Value((num(x_68397) - 0.17)), TX(197), Value((num(y_68398) - 0.62)), TX(1622), Value((num(y_68398) - 0.24)), TX(1525), x_68397, TX(197), Value((num(y_68398) - 0.1)), TX(197), add(x_68397, Value(0.17)), TX(197), Value((num(y_68398) - 0.24)), TX(1622), Value((num(y_68398) - 0.62)), TX(8036), add(x_68397, Value(0.12)), TX(197), y_68398, TX(8037), add(x_68397, Value(0.12)), TX(197), add(y_68398, Value(0.01)), TX(3696)});
}
// kmstone 74623
Value w11260(const Call& c) { Globals& G = *now_; (void)c;     Value K_69065 = c[0]; Value q2_69066 = c[1]; Value T4_69067 = c[2]; 
const Value t153201 = T4_69067; needObject(t153201); Value m3_69068 = get(t153201, NM(235), SITE(103173)); Value P14_69069 = ({ const Value t153202[] = {K_69065, get(T4_69067, NM(7), SITE(103174)), get(T4_69067, NM(8), SITE(103175)), m3_69068, get(T4_69067, NM(239), SITE(103176))}; call(G.pen5_2241, undefined, t153202, uint32_t(5)); }); Value f3_69070 = get(T4_69067, NM(161), SITE(103177)); double km_69071 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_69066, NM(77), SITE(103178))) / 1000.0))), 98.0));
(void)({ const Value t153203 = T4_69067; ({ const Value t153204[] = {get(T4_69067, NM(7), SITE(103179)), get(T4_69067, NM(8), SITE(103180)), Value(0.4)}; invoke(t153203, NM(315), SITE(103181), t153204, uint32_t(3)); }); });
(void)({ const double t153205 = 1.0; set(get(K_69065, NM(128), SITE(103182)), NM(162), Value(t153205), SITE(103183)); t153205; });
(void)({ const Value t153206 = P14_69069; ({ const Value t153207[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t153208[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_69070, undefined, t153208, uint32_t(1)); })}; invoke(t153206, NM(481), SITE(103184), t153207, uint32_t(2)); }); });
(void)({ const Value t153209 = P14_69069; ({ const Value t153210[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t153211[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_69070, undefined, t153211, uint32_t(1)); })}; invoke(t153209, NM(481), SITE(103185), t153210, uint32_t(2)); }); });
(void)({ const Value t153212 = P14_69069; ({ const Value t153213[] = {Value(toStr(Value(km_69071))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t153214 = K_69065; ({ const Value t153215[] = {G.BLACK11_2233, Value(0.8)}; invoke(t153214, NM(233), SITE(103186), t153215, uint32_t(2)); }); })}; invoke(t153212, NM(37), SITE(103187), t153213, uint32_t(5)); }); });
if (less(({ const Value t153216 = T4_69067; ({ const Value t153217[] = {Value(1.0)}; invoke(t153216, NM(126), SITE(103188), t153217, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_69072 = 0.0;
for (; (e_69072 < 5.0); (e_69072 = (e_69072 + 1.0))) {
{
double a2_69073 = (0.34 + (e_69072 * 0.07)); double h4_69074 = (0.16 + (0.2 * num(({ const Value t153219[] = {get(q2_69066, NM(110), SITE(103189)), Value(e_69072)}; call(G.hash_226, undefined, t153219, uint32_t(2)); })))); double s2_69075 = ((e_69072 - 2.0) * 0.05);
(void)({ const Value t153220 = P14_69069; ({ const Value t153221[] = {listed({listed({Value((a2_69073 - 0.025)), Value(0.0)}), listed({Value((a2_69073 + s2_69075)), Value(h4_69074)}), listed({Value((a2_69073 + 0.025)), Value(0.0)})}), ({ const Value t153222[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_69070, undefined, t153222, uint32_t(1)); }), Value(false)}; invoke(t153220, NM(245), SITE(103190), t153221, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// B3 75338
Value w11308(const Call& c) { (void)c;     Value w_69454 = c[0]; Value d_69455 = c[1]; Value h4_69456 = c[2]; Value m3_69457 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_69454, d_69455, h4_69456}), m3_69457});
}
// groves2 75491
Value w11327(const Call& c) { Globals& G = *now_; (void)c;     Value X_69538 = c[0]; Value z_69539 = c[1]; Value base10_69540 = c[2]; Value k_69541 = c[3]; Value sd_69542 = c[4]; 
double n3_69543 = ({ double t154393 = (num(({ const Value t154391[] = {sd_69542, k_69541, Value((num(X_69538) / ((num(z_69539) * 0.42) + 200.0)))}; call(G.noise_227, undefined, t154391, uint32_t(3)); })) * 0.65); (t154393 + (num(({ const Value t154392[] = {sd_69542, add(k_69541, Value(40.0)), Value((num(X_69538) / ((num(z_69539) * 0.15) + 60.0)))}; call(G.noise_227, undefined, t154392, uint32_t(3)); })) * 0.35)); }); double off3_69544 = Jmax(0.0, (num(z_69539) - 46.0)); double r_69545 = (1.06 - Jhypot(num(({ const Value t154394[] = {sd_69542, add(k_69541, Value(100.0)), Value((num(X_69538) / ((num(z_69539) * 0.3) + 420.0)))}; call(G.noise_227, undefined, t154394, uint32_t(3)); })), 0.18));
return Value(({ double t154395 = ((num(base10_69540) - 0.6) + ((Jmin(off3_69544, 1500.0) * 0.045) * (0.3 + n3_69543))); (t154395 + (less(z_69539, Value(2500.0), 0) ? 0.0 : ((((less(z_69539, Value(9000.0), 0) ? 130.0 : 460.0) * r_69545) * r_69545) + (60.0 * n3_69543)))); }));
}
// foodcarts 77050
Value w11414(const Call& c) { Globals& G = *now_; (void)c;     Value K_70289 = c[0]; Value q2_70290 = c[1]; Value T4_70291 = c[2]; 
Value f3_70292 = get(T4_70291, NM(161), SITE(105404)); const Value t156695 = K_70289; needObject(t156695); Value L3_70293 = get(t156695, NM(171), SITE(105405)); Value c2_70294 = get(t156695, NM(128), SITE(105406)); Value time_70295 = get(t156695, NM(123), SITE(105407));
{ double j_70296 = 0.0;
for (; (j_70296 < 2.0); (j_70296 = (j_70296 + 1.0))) {
{
Value P14_70297 = ({ const Value t156697[] = {K_70289, ({ Value t156699 = get(T4_70291, NM(7), SITE(105408)); add(t156699, Value(({ double t156698 = (truthy(j_70296) ? 2.8 : (-2.4)); (t156698 * num(get(T4_70291, NM(235), SITE(105409)))); }))); }), get(T4_70291, NM(8), SITE(105410)), get(T4_70291, NM(235), SITE(105411)), get(T4_70291, NM(239), SITE(105412))}; call(G.pen5_2241, undefined, t156697, uint32_t(5)); });
(void)({ const double t156700 = 0.9; set(c2_70294, NM(162), Value(t156700), SITE(105413)); t156700; });
(void)({ const Value t156701 = P14_70297; ({ const Value t156702[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t156703[] = {(truthy(j_70296) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_70292, undefined, t156703, uint32_t(1)); })}; invoke(t156701, NM(82), SITE(105414), t156702, uint32_t(5)); }); });
(void)({ const Value t156704 = P14_70297; ({ const Value t156705[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t156706[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_70292, undefined, t156706, uint32_t(1)); })}; invoke(t156704, NM(231), SITE(105415), t156705, uint32_t(4)); }); });
(void)({ const Value t156707 = P14_70297; ({ const Value t156708[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t156709[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_70292, undefined, t156709, uint32_t(1)); })}; invoke(t156707, NM(231), SITE(105416), t156708, uint32_t(4)); }); });
(void)({ const Value t156710 = P14_70297; ({ const Value t156711[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t156710, NM(246), SITE(105417), t156711, uint32_t(1)); }); });
(void)({ const Value t156712 = P14_70297; ({ const Value t156713[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t156714[] = {(truthy(j_70296) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_70292, undefined, t156714, uint32_t(1)); })}; invoke(t156712, NM(245), SITE(105418), t156713, uint32_t(2)); }); });
if (truthy(j_70296)) {
{
(void)({ const Value t156715 = P14_70297; ({ const Value t156716[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t156717[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_70292, undefined, t156717, uint32_t(1)); })}; invoke(t156715, NM(231), SITE(105419), t156716, uint32_t(4)); }); });
(void)({ const Value t156718 = P14_70297; ({ const Value t156719[] = {({ const Value t156720 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t156721[] = {Value(function(w11415, "", 1, {}, 2))}; invoke(t156720, NM(16), SITE(105420), t156721, uint32_t(1)); }); }), ({ const Value t156722[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_70292, undefined, t156722, uint32_t(1)); }), Value(1.3)}; invoke(t156718, NM(246), SITE(105421), t156719, uint32_t(3)); }); });
}
} else {
{
{ double e_70299 = 0.0;
for (; (e_70299 < 6.0); (e_70299 = (e_70299 + 1.0))) {
(void)({ const Value t156724 = P14_70297; ({ const Value t156725[] = {listed({listed({listed({Value(((-0.8) + (e_70299 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_70299 * 0.28))), Value(1.42)})})}), ({ const Value t156726[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_70292, undefined, t156726, uint32_t(1)); }), Value(1.4)}; invoke(t156724, NM(246), SITE(105422), t156725, uint32_t(3)); }); });
} }
{ double e_70300 = 0.0;
for (; (e_70300 < 4.0); (e_70300 = (e_70300 + 1.0))) {
{
Value u_70301 = f58(time_70295, 0.26, e_70300, Value(4.0), undefined);
(void)({ Value t156735 = ({ const Value t156728 = P14_70297; ({ const Value t156729[] = {Value(((-0.2) + (num(u_70301) * 0.6)))}; invoke(t156728, NM(83), SITE(105423), t156729, uint32_t(1)); }); }); Value t156736 = ({ const Value t156730 = P14_70297; ({ const Value t156731[] = {Value((1.5 + (2.4 * num(u_70301))))}; invoke(t156730, NM(241), SITE(105424), t156731, uint32_t(1)); }); }); double t156737 = ({ double t156732 = (0.14 + (0.6 * num(u_70301))); (t156732 * num(get(T4_70291, NM(235), SITE(105425)))); }); Value t156738 = ({ const Value t156733 = K_70289; ({ const Value t156734[] = {get(L3_70293, NM(274), SITE(105426)), G.WHITE13_2308, Value(0.25)}; invoke(t156733, NM(234), SITE(105427), t156734, uint32_t(3)); }); }); double t156739 = (0.36 * (1.0 - num(u_70301))); f66(c2_70294, t156735, t156736, t156737, t156738, Value(t156739), Value(e_70300)); });
}
} }
}
}
(void)({ const Value t156740 = K_70289; ({ const Value t156741[] = {add(({ Value t156742 = get(q2_70290, NM(77), SITE(105428)); add(t156742, Value((truthy(j_70296) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_70290, NM(108), SITE(105429)), Value(0.3)), ({ Obj* t156743 = object(3); copyInto(t156743, ({ const Value t156744 = K_70289; ({ const Value t156745[] = {({ Value t156746 = get(q2_70290, NM(110), SITE(105430)); add(t156746, Value(j_70296)); })}; invoke(t156744, NM(353), SITE(105431), t156745, uint32_t(1)); }); })); t156743->put(NM(114), Value((-1.0))); t156743->put(NM(113), TX(625)); Value{t156743}; })}; invoke(t156740, NM(125), SITE(105432), t156741, uint32_t(3)); }); });
if (less(get(L3_70293, NM(203), SITE(105433)), Value(0.01), 1)) {
(void)({ const Value t156747[] = {K_70289, P14_70297, listed({listed({Value(0.0), Value(2.1)})}), G.WARM13_2309, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t156747, uint32_t(6)); });
}
}
} }
{ double e_70302 = 0.0;
for (; (e_70302 < 3.0); (e_70302 = (e_70302 + 1.0))) {
(void)({ const Value t156749 = K_70289; ({ const Value t156750[] = {Value(({ double t156751 = (num(get(q2_70290, NM(77), SITE(105434))) - 5.0); (t156751 - (e_70302 * 0.8)); })), get(q2_70290, NM(108), SITE(105435)), ({ Obj* t156752 = object(3); copyInto(t156752, ({ const Value t156753 = K_70289; ({ const Value t156754[] = {({ Value t156755 = add(get(q2_70290, NM(110), SITE(105436)), Value(5.0)); add(t156755, Value(e_70302)); })}; invoke(t156753, NM(353), SITE(105437), t156754, uint32_t(1)); }); })); t156752->put(NM(114), Value(1.0)); t156752->put(NM(113), ((e_70302 == 1.0) ? TX(59) : TX(61))); Value{t156752}; })}; invoke(t156749, NM(125), SITE(105438), t156750, uint32_t(3)); }); });
} }
return undefined;
}
// painttowers 77819
Value w11457(const Call& c) { Globals& G = *now_; (void)c;     Value K_70575 = c[0]; Value i_70576 = c[1]; Value T4_70577 = c[2]; 
Value P14_70578 = ({ const Value t157337[] = {K_70575, T4_70577, ({ const Value t157338[] = {T4_70577}; call(G.flip_2353, undefined, t157338, uint32_t(1)); })}; call(G.P02_2350, undefined, t157337, uint32_t(3)); }); const Value t157339 = K_70575; needObject(t157339); Value c2_70579 = get(t157339, NM(128), SITE(105765));
for (Walk t157340(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t157340.next();) { const Value t157341 = listOf(t157340.now()); Value a2_70580 = element(t157341, 0.0); Value s2_70581 = element(t157341, 1.0);
{
Value l_70584 = ({ Arr* t157342 = array(2); spread(t157342, f11459((-1.0), a2_70580)); spread(t157342, ({ const Value t157343 = f11459(1.0, a2_70580); invoke(t157343, NM(201), SITE(105766), nullptr, uint32_t(0)); })); Value{t157342}; });
(void)({ const Value t157344 = P14_70578; ({ const Value t157345[] = {l_70584, ({ const Value t157346 = T4_70577; ({ const Value t157347[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t157346, NM(240), SITE(105767), t157347, uint32_t(1)); }); })}; invoke(t157344, NM(245), SITE(105768), t157345, uint32_t(2)); }); });
(void)({ const Value t157348 = c2_70579; invoke(t157348, NM(31), SITE(105769), nullptr, uint32_t(0)); });
(void)({ const Value t157349 = c2_70579; invoke(t157349, NM(159), SITE(105770), nullptr, uint32_t(0)); });
for (Walk t157350(l_70584); t157350.next();) { const Value t157351 = listOf(t157350.now()); Value x_70589 = element(t157351, 0.0); Value y_70590 = element(t157351, 1.0);
(void)({ const Value t157352 = c2_70579; ({ const Value t157353[] = {({ const Value t157354 = P14_70578; ({ const Value t157355[] = {x_70589}; invoke(t157354, NM(83), SITE(105771), t157355, uint32_t(1)); }); }), ({ const Value t157356 = P14_70578; ({ const Value t157357[] = {y_70590}; invoke(t157356, NM(241), SITE(105772), t157357, uint32_t(1)); }); })}; invoke(t157352, NM(165), SITE(105773), t157353, uint32_t(2)); }); });
}
(void)({ const Value t157358 = c2_70579; invoke(t157358, NM(290), SITE(105774), nullptr, uint32_t(0)); });
(void)({ const Value t157359 = P14_70578; ({ const Value t157360[] = {Value((num(a2_70580) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t157361 = T4_70577; ({ const Value t157362[] = {element(G.STRONG_2152, s2_70581)}; invoke(t157361, NM(240), SITE(105775), t157362, uint32_t(1)); }); }), Value(false)}; invoke(t157359, NM(82), SITE(105776), t157360, uint32_t(6)); }); });
(void)({ const Value t157363 = P14_70578; ({ const Value t157364[] = {Value((num(a2_70580) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t157365 = T4_70577; ({ const Value t157366[] = {({ Value t157367 = G.STRONG_2152; element(t157367, add(s2_70581, Value(2.0))); })}; invoke(t157365, NM(240), SITE(105777), t157366, uint32_t(1)); }); }), Value(false)}; invoke(t157363, NM(82), SITE(105778), t157364, uint32_t(6)); }); });
(void)({ const Value t157368 = P14_70578; ({ const Value t157369[] = {Value((num(a2_70580) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t157370 = T4_70577; ({ const Value t157371[] = {({ Value t157372 = G.STRONG_2152; element(t157372, add(s2_70581, Value(1.0))); })}; invoke(t157370, NM(240), SITE(105779), t157371, uint32_t(1)); }); }), Value(false)}; invoke(t157368, NM(82), SITE(105780), t157369, uint32_t(6)); }); });
{ double e_70591 = 0.0;
for (; (e_70591 < 7.0); (e_70591 = (e_70591 + 1.0))) {
{
double x_70592 = ({ double t157374 = (num(a2_70580) - 21.0); (t157374 + (e_70591 * 7.0)); });
(void)({ const Value t157375 = P14_70578; ({ const Value t157376[] = {listed({listed({Value((x_70592 - 3.4)), Value(23.0)}), listed({Value(x_70592), Value(36.0)}), listed({Value((x_70592 + 3.4)), Value(23.0)})}), ({ const Value t157377 = T4_70577; ({ const Value t157378[] = {({ Value t157379 = G.STRONG_2152; element(t157379, Jmod(num(add(s2_70581, Value(e_70591))), 5.0)); })}; invoke(t157377, NM(240), SITE(105781), t157378, uint32_t(1)); }); }), Value(false)}; invoke(t157375, NM(245), SITE(105782), t157376, uint32_t(3)); }); });
(void)({ const Value t157380 = P14_70578; ({ const Value t157381[] = {Value(x_70592), Value((48.0 + (5.0 * double(i32(e_70591) & i32(1.0))))), Value(4.4), ({ const Value t157382 = T4_70577; ({ const Value t157383[] = {({ Value t157384 = G.STRONG_2152; element(t157384, Jmod(num(add(add(s2_70581, Value(e_70591)), Value(2.0))), 8.0)); })}; invoke(t157382, NM(240), SITE(105783), t157383, uint32_t(1)); }); }), Value(false)}; invoke(t157380, NM(231), SITE(105784), t157381, uint32_t(5)); }); });
(void)({ const Value t157385 = P14_70578; ({ const Value t157386[] = {listed({listed({Value((x_70592 - 3.4)), Value(74.0)}), listed({Value(x_70592), Value(63.0)}), listed({Value((x_70592 + 3.4)), Value(74.0)})}), ({ const Value t157387 = T4_70577; ({ const Value t157388[] = {({ Value t157389 = G.STRONG_2152; element(t157389, Jmod(num(add(add(s2_70581, Value(e_70591)), Value(1.0))), 6.0)); })}; invoke(t157387, NM(240), SITE(105785), t157388, uint32_t(1)); }); }), Value(false)}; invoke(t157385, NM(245), SITE(105786), t157386, uint32_t(3)); }); });
}
} }
(void)({ const Value t157390 = P14_70578; ({ const Value t157391[] = {listed({listed({add(a2_70580, Value(7.0)), Value(0.0)}), listed({add(a2_70580, Value(9.0)), Value(100.0)}), listed({add(a2_70580, Value(30.0)), Value(100.0)}), listed({add(a2_70580, Value(30.0)), Value(0.0)})}), ({ const Value t157392[] = {K_70575, Value(0.15)}; call(G.shade6_2352, undefined, t157392, uint32_t(2)); }), Value(false)}; invoke(t157390, NM(245), SITE(105787), t157391, uint32_t(3)); }); });
(void)({ const Value t157393 = c2_70579; invoke(t157393, NM(38), SITE(105788), nullptr, uint32_t(0)); });
(void)({ const Value t157394 = P14_70578; ({ const Value t157395[] = {listed({({ Arr* t157396 = array(2); spread(t157396, l_70584); t157396->push(element(l_70584, 0.0)); Value{t157396}; })}), get(T4_70577, NM(48), SITE(105789)), Value(1.0)}; invoke(t157394, NM(246), SITE(105790), t157395, uint32_t(3)); }); });
}
}
(void)({ const Value t157397 = P14_70578; ({ const Value t157398[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T4_70577, NM(48), SITE(105791)), Value(1.0)}; invoke(t157397, NM(246), SITE(105792), t157398, uint32_t(3)); }); });
if (less(get(get(K_70575, NM(171), SITE(105793)), NM(203), SITE(105794)), Value(0.01), 1)) {
(void)({ const Value t157399[] = {K_70575, P14_70578, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED12_2348, Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t157399, uint32_t(6)); });
}
return undefined;
}
// longhorns 78539
Value w11535(const Call& c) { Globals& G = *now_; (void)c;     Value K_71105 = c[0]; Value q2_71106 = c[1]; Value T4_71107 = c[2]; 
double dir_71108 = (less(({ const Value t159022 = T4_71107; ({ const Value t159023[] = {Value(1.0)}; invoke(t159022, NM(126), SITE(106778), t159023, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t159025 = listOf(({ const Value t159024[] = {K_71105, T4_71107, Value(0.7), Value(36.0)}; call(G.pace2_2378, undefined, t159024, uint32_t(4)); })); Value u_71109 = element(t159025, 0.0); Value a2_71110 = element(t159025, 1.0); double n3_71111 = (4.0 + double(i32((num(({ const Value t159026 = T4_71107; ({ const Value t159027[] = {Value(2.0)}; invoke(t159026, NM(126), SITE(106779), t159027, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t159028[] = {K_71105, a2_71110, Value(function(w11536, "", 0, {Value(n3_71111), K_71105, q2_71106, Value(dir_71108), u_71109, T4_71107}, 2))}; call(G.faded_2379, undefined, t159028, uint32_t(3)); });
return undefined;
}
// function 80281
Value w11665(const Call& c) { (void)c;   const Value f3_71514 = c.fn->held_()[0];  Value S37_71515 = c[0]; 
(void)({ const bool t159882 = true; set(S37_71515, NM(3031), Value(t159882), SITE(107263)); t159882; });
(void)({ const Value t159883[] = {S37_71515}; call(f3_71514, undefined, t159883, uint32_t(1)); });
return undefined;
}
// r 80407
Value f11680(double n3_71607, Value sd_71596, Box* f3_71602, Box* e_71603) { Globals& G = *now_; 
return ({ const Value t160194[] = {sd_71596, ({ double t160195 = (num(f3_71602->v) * 20.0); add(Value(t160195), e_71603->v); }), Value(n3_71607)}; call(G.hash_226, undefined, t160194, uint32_t(3)); });
}
// sabal 81493
Value w11758(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160545[] = {Value(6.0), ({ const Value t160546[] = {G.sabal_2488}; call(G.mid3_2266, undefined, t160546, uint32_t(1)); })}; call(G.set6_2249, undefined, t160545, uint32_t(2)); });
}
// cinema 82179
Value w11799(const Call& c) { Globals& G = *now_; (void)c;     Value K_72161 = c[0]; Value i_72162 = c[1]; Value T4_72163 = c[2]; 
Value P14_72164 = ({ const Value t161267[] = {K_72161, i_72162, T4_72163}; call(G.begin_2479, undefined, t161267, uint32_t(3)); }); Value mat5_72165 = ({ const Value t161268[] = {K_72161}; call(G.near6_2238, undefined, t161268, uint32_t(1)); }); const Value t161269 = K_72161; needObject(t161269); Value c2_72166 = get(t161269, NM(128), SITE(108018)); Value L3_72167 = get(t161269, NM(171), SITE(108019)); Value time_72168 = get(t161269, NM(123), SITE(108020)); Value col_72169 = ({ Value t161271 = G.NEON3_2236; element(t161271, ({ Value t161270 = G.TUBES_2474; element(t161270, Jmod(num(get(i_72162, NM(106), SITE(108021))), 3.0)); })); }); Value wall4_72170 = ({ const Value t161272[] = {({ Value t161273 = G.PASTEL_2472; element(t161273, Jmod(double(i32(num(get(i_72162, NM(106), SITE(108022)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_72165, undefined, t161272, uint32_t(1)); });
(void)({ const Value t161274 = P14_72164; ({ const Value t161275[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall4_72170}; invoke(t161274, NM(82), SITE(108023), t161275, uint32_t(5)); }); });
(void)({ const Value t161276 = P14_72164; ({ const Value t161277[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall4_72170}; invoke(t161276, NM(245), SITE(108024), t161277, uint32_t(2)); }); });
(void)({ const Value t161278 = P14_72164; ({ const Value t161279[] = {({ const Value t161280 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t161281[] = {Value(function(w11800, "", 1, {}, 2))}; invoke(t161280, NM(16), SITE(108025), t161281, uint32_t(1)); }); }), ({ const Value t161282[] = {({ Value t161283 = G.TRIM_2473; element(t161283, Jmod(num(get(i_72162, NM(106), SITE(108026))), 5.0)); })}; call(mat5_72165, undefined, t161282, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T4_72163, NM(235), SITE(108027))))))}; invoke(t161278, NM(246), SITE(108028), t161279, uint32_t(3)); }); });
(void)({ const Value t161284 = P14_72164; ({ const Value t161285[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t161286[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_72165, undefined, t161286, uint32_t(1)); })}; invoke(t161284, NM(245), SITE(108029), t161285, uint32_t(2)); }); });
Value t_72171 = listed({TX(16), TX(1621), TX(1622), TX(1621), TX(1893), TX(16), TX(6696)}); double n3_72172 = 7.0;
{ double e_72174 = 0.0;
for (; (e_72174 < n3_72172); (e_72174 = (e_72174 + 1.0))) {
(void)({ const Value t161288[] = {K_72161, P14_72164, element(t_72171, e_72174), Value(0.0), Value((16.9 - (e_72174 * 1.75))), Value(1.5), col_72169, Value((({ double t161289 = Jmod(std::floor((num(time_72168) * 3.0)), 24.0); (t161289 == e_72174); }) ? 0.5 : 1.0))}; call(G.neonText2_2244, undefined, t161288, uint32_t(8)); });
} }
(void)({ const Value t161290[] = {K_72161, P14_72164, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_2236, NM(896), SITE(108030)), Value(1.4)}; call(G.tube4_2243, undefined, t161290, uint32_t(5)); });
(void)({ const Value t161291 = P14_72164; ({ const Value t161292[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t161293[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_72165, undefined, t161293, uint32_t(1)); })}; invoke(t161291, NM(82), SITE(108031), t161292, uint32_t(5)); }); });
(void)({ const Value t161296 = ({ const Value t161294 = K_72161; ({ const Value t161295[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L3_72167, NM(203), SITE(108032)))))}; invoke(t161294, NM(233), SITE(108033), t161295, uint32_t(2)); }); }); set(c2_72166, NM(25), t161296, SITE(108034)); t161296; });
(void)({ const Value t161297 = c2_72166; ({ const Value t161298[] = {({ const Value t161299 = P14_72164; ({ const Value t161300[] = {Value((-9.3))}; invoke(t161299, NM(83), SITE(108035), t161300, uint32_t(1)); }); }), ({ const Value t161301 = P14_72164; ({ const Value t161302[] = {Value(5.1)}; invoke(t161301, NM(241), SITE(108036), t161302, uint32_t(1)); }); }), Value((18.6 * num(get(T4_72163, NM(235), SITE(108037))))), Value((1.5 * num(get(T4_72163, NM(235), SITE(108038)))))}; invoke(t161297, NM(44), SITE(108039), t161298, uint32_t(4)); }); });
(void)({ const Value t161303 = P14_72164; ({ const Value t161304[] = {({ Value t161305 = listed({TX(8233), TX(8234), TX(8235)}); element(t161305, Jmod(num(get(i_72162, NM(106), SITE(108040))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t161306 = K_72161; ({ const Value t161307[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t161306, NM(233), SITE(108041), t161307, uint32_t(1)); }); })}; invoke(t161303, NM(37), SITE(108042), t161304, uint32_t(5)); }); });
(void)({ const Value t161308 = P14_72164; ({ const Value t161309[] = {TX(8236), Value(0.0), Value(3.62), Value(0.5), ({ const Value t161310 = K_72161; ({ const Value t161311[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t161310, NM(233), SITE(108043), t161311, uint32_t(1)); }); })}; invoke(t161308, NM(37), SITE(108044), t161309, uint32_t(5)); }); });
(void)({ const Value t161312[] = {K_72161, P14_72164, ({ const Value t161313 = global(NM(154), SITE(108045)); ({ const Value t161314[] = {made(SHAPE(11), {Value(20.0)}), Value(function(w11801, "", 2, {}, 2))}; invoke(t161313, NM(100), SITE(108046), t161314, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_72168) * 6.0))))), Value(0.5)}; call(G.lampRow_2292, undefined, t161312, uint32_t(6)); });
(void)({ const Value t161315 = P14_72164; ({ const Value t161316[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t161317 = K_72161; ({ const Value t161318[] = {({ const Value t161319 = K_72161; ({ const Value t161320[] = {({ const Value t161321 = L3_72167; ({ const Value t161322[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t161321, NM(267), SITE(108047), t161322, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L3_72167, NM(203), SITE(108048)))))}; invoke(t161319, NM(234), SITE(108049), t161320, uint32_t(3)); }); })}; invoke(t161317, NM(233), SITE(108050), t161318, uint32_t(1)); }); })}; invoke(t161315, NM(82), SITE(108051), t161316, uint32_t(5)); }); });
(void)({ const Value t161323 = P14_72164; ({ const Value t161324[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t161325[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_72165, undefined, t161325, uint32_t(1)); })}; invoke(t161323, NM(82), SITE(108052), t161324, uint32_t(5)); }); });
{ double e_72177 = 0.0;
for (; (e_72177 < 4.0); (e_72177 = (e_72177 + 1.0))) {
(void)({ const Value t161327 = K_72161; ({ const Value t161328[] = {Value(({ double t161329 = (num(get(i_72162, NM(77), SITE(108053))) - 5.4); (t161329 + (e_72177 * 1.1)); })), Value((num(get(i_72162, NM(108), SITE(108054))) - 1.6)), ({ Obj* t161330 = object(2); copyInto(t161330, ({ const Value t161331 = K_72161; ({ const Value t161332[] = {Value(({ double t161333 = Jmod(num(get(i_72162, NM(106), SITE(108055))), 91.0); (t161333 + e_72177); }))}; invoke(t161331, NM(353), SITE(108056), t161332, uint32_t(1)); }); })); t161330->put(NM(114), Value(1.0)); Value{t161330}; })}; invoke(t161327, NM(125), SITE(108057), t161328, uint32_t(3)); }); });
} }
(void)({ const Value t161334[] = {K_72161, i_72162, Value((num(get(i_72162, NM(108), SITE(108058))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(8237), Value(1.0)})})}; call(G.cars4_2482, undefined, t161334, uint32_t(4)); });
return undefined;
}
// function 82278
Value w11810(const Call& c) { (void)c;   const double w_72232 = num(c.fn->held_()[0]);  Value __72235 = c[0]; Value e_72236 = c[1]; 
return listed({listed({Value(((((-w_72232) / 2.0) - 2.0) + ((num(e_72236) * (w_72232 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_72232) / 2.0) - 2.0) + ((num(e_72236) * (w_72232 + 4.0)) / 6.0))), Value(3.4)})});
}
// w 85037
Value f12016(double y_73686, double H6_73684) { Globals& G = *now_; 
return ({ const Value t166044[] = {Value(4.4), Value(1.7), Value((y_73686 / H6_73684))}; call(G.mix3_223, undefined, t166044, uint32_t(3)); });
}
// spongeboats 85102
Value w12033(const Call& c) { Globals& G = *now_; (void)c;     Value K_73746 = c[0]; Value i_73747 = c[1]; Value T4_73748 = c[2]; 
Value F6_73749 = ({ const Value t166193[] = {K_73746, i_73747, T4_73748}; call(G.float_2481, undefined, t166193, uint32_t(3)); }); Value P14_73750 = ({ const Value t166194[] = {K_73746, ({ const Value t166195 = F6_73749; ({ const Value t166196[] = {Value(0.0)}; invoke(t166195, NM(83), SITE(110942), t166196, uint32_t(1)); }); }), ({ const Value t166197 = F6_73749; ({ const Value t166198[] = {Value(1.0)}; invoke(t166197, NM(241), SITE(110943), t166198, uint32_t(1)); }); }), get(F6_73749, NM(235), SITE(110944)), get(T4_73748, NM(48), SITE(110945))}; call(G.pen5_2241, undefined, t166194, uint32_t(5)); }); const Value t166199 = T4_73748; needObject(t166199); Value mat5_73751 = get(t166199, NM(240), SITE(110946)); Value r_73752 = get(t166199, NM(126), SITE(110947));
(void)({ const Value t166200 = P14_73750; ({ const Value t166201[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t166202[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_73751, undefined, t166202, uint32_t(1)); })}; invoke(t166200, NM(82), SITE(110948), t166201, uint32_t(5)); }); });
(void)({ const Value t166203 = P14_73750; ({ const Value t166204[] = {({ const Value t166205[] = {P14_73750, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2583, undefined, t166205, uint32_t(6)); }), ({ const Value t166206[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73751, undefined, t166206, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_73750, NM(235), SITE(110949))))))}; invoke(t166203, NM(246), SITE(110950), t166204, uint32_t(3)); }); });
{ double e_73753 = 0.0;
for (; (e_73753 < 3.0); (e_73753 = (e_73753 + 1.0))) {
{
Value z_73754 = add(get(i_73747, NM(108), SITE(110951)), Value(5.0)); double X_73755 = ({ double t166208 = (num(get(i_73747, NM(77), SITE(110952))) - 17.0); (t166208 + (e_73753 * 16.5)); }); Value Q2_73756 = ({ const Value t166209[] = {K_73746, ({ const Value t166210 = K_73746; ({ const Value t166211[] = {Value(X_73755), z_73754}; invoke(t166210, NM(296), SITE(110953), t166211, uint32_t(2)); }); }), ({ const Value t166212 = K_73746; ({ const Value t166213[] = {Value((0.07 * std::sin(({ double t166214 = (num(get(K_73746, NM(123), SITE(110954))) * 0.9); (t166214 + e_73753); })))), z_73754}; invoke(t166212, NM(297), SITE(110955), t166213, uint32_t(2)); }); }), Value(({ Value t166215 = get(K_73746, NM(181), SITE(110956)); (num(t166215) / num(add(z_73754, get(K_73746, NM(285), SITE(110957))))); })), get(T4_73748, NM(48), SITE(110958)), Value((truthy(double(i32(e_73753) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2241, undefined, t166209, uint32_t(6)); }); Value blue2_73757 = ({ const Value t166216[] = {({ Value t166218 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t166218, Jmod(num(({ double t166217 = e_73753; add(Value(t166217), get(i_73747, NM(106), SITE(110959))); })), 3.0)); })}; call(mat5_73751, undefined, t166216, uint32_t(1)); });
(void)({ const Value t166219 = Q2_73756; ({ const Value t166220[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t166221[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_73751, undefined, t166221, uint32_t(1)); })}; invoke(t166219, NM(481), SITE(110960), t166220, uint32_t(2)); }); });
(void)({ const Value t166222 = Q2_73756; ({ const Value t166223[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_73757, Value(false)}; invoke(t166222, NM(481), SITE(110961), t166223, uint32_t(3)); }); });
(void)({ const Value t166224 = Q2_73756; ({ const Value t166225[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t166226[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_73751, undefined, t166226, uint32_t(1)); })}; invoke(t166224, NM(82), SITE(110962), t166225, uint32_t(5)); }); });
(void)({ const Value t166227 = Q2_73756; ({ const Value t166228[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_73757}; invoke(t166227, NM(82), SITE(110963), t166228, uint32_t(5)); }); });
(void)({ const Value t166229 = Q2_73756; ({ const Value t166230[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t166231[] = {K_73746, Value(0.3)}; call(G.glass_2551, undefined, t166231, uint32_t(2)); })}; invoke(t166229, NM(82), SITE(110964), t166230, uint32_t(5)); }); });
(void)({ const Value t166232 = Q2_73756; ({ const Value t166233[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t166234[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_73751, undefined, t166234, uint32_t(1)); }), Value(1.7)}; invoke(t166232, NM(246), SITE(110965), t166233, uint32_t(3)); }); });
(void)({ const Value t166235 = Q2_73756; ({ const Value t166236[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t166237[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73751, undefined, t166237, uint32_t(1)); }), Value(0.9)}; invoke(t166235, NM(246), SITE(110966), t166236, uint32_t(3)); }); });
{ double k_73758 = 0.0;
for (; (k_73758 < 9.0); (k_73758 = (k_73758 + 1.0))) {
(void)({ const Value t166239 = Q2_73756; ({ const Value t166240[] = {({ const Value t166241[] = {Value(double(i32(num(({ Value t166242 = get(i_73747, NM(106), SITE(110967)); add(t166242, Value(k_73758)); }))) & i32(1023.0))), Value(((-4.2) + (k_73758 * 0.66))), Value((5.3 + (k_73758 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_2255, undefined, t166241, uint32_t(7)); }), ({ const Value t166243[] = {(truthy(double(i32(k_73758) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_73751, undefined, t166243, uint32_t(1)); }), Value(false)}; invoke(t166239, NM(245), SITE(110968), t166240, uint32_t(3)); }); });
} }
}
} }
{ double e_73759 = 0.0;
for (; (e_73759 < 10.0); (e_73759 = (e_73759 + 1.0))) {
(void)({ const Value t166245 = P14_73750; ({ const Value t166246[] = {({ const Value t166247[] = {Value(e_73759), Value((18.0 + (Jmod(e_73759, 4.0) * 1.0))), Value((1.4 + (double(i32(e_73759) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2255, undefined, t166247, uint32_t(7)); }), ({ const Value t166248[] = {(truthy(double(i32(e_73759) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_73751, undefined, t166248, uint32_t(1)); })}; invoke(t166245, NM(245), SITE(110969), t166246, uint32_t(2)); }); });
} }
if (truthy(({ const Value t166249[] = {K_73746}; call(G.day13_2548, undefined, t166249, uint32_t(1)); }))) {
{
(void)({ const Value t166250[] = {K_73746, P14_73750, Value(16.0), Value(1.1), ({ const Value t166251[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_73751, undefined, t166251, uint32_t(1)); }), ({ const Value t166252[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73751, undefined, t166252, uint32_t(1)); }), Value(0.0)}; call(G.body_2553, undefined, t166250, uint32_t(7)); });
(void)({ const Value t166253[] = {K_73746, P14_73750, Value((-22.0)), Value(1.1), ({ const Value t166254[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_73751, undefined, t166254, uint32_t(1)); }), ({ const Value t166255[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73751, undefined, t166255, uint32_t(1)); }), Value(1.0)}; call(G.body_2553, undefined, t166253, uint32_t(7)); });
}
}
(void)({ const Value t166256[] = {K_73746, P14_73750, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t166256, uint32_t(6)); });
return undefined;
}
// small7 86015
Value w12122(const Call& c) { Globals& G = *now_; (void)c;     Value K_74333 = c[0]; Value name_74334 = c[1]; Value X_74335 = c[2]; Value z_74336 = c[3]; Value seed2_74337 = c[4]; 
double m3_74338 = ({ Value t168011 = get(K_74333, NM(181), SITE(111923)); (num(t168011) / num(add(z_74336, get(K_74333, NM(285), SITE(111924))))); }); Value y_74339 = ({ const Value t168012 = K_74333; ({ const Value t168013[] = {({ const Value t168014 = get(K_74333, NM(78), SITE(111925)); ({ const Value t168015[] = {X_74335, z_74336}; invoke(t168014, NM(53), SITE(111926), t168015, uint32_t(2)); }); }), z_74336}; invoke(t168012, NM(297), SITE(111927), t168013, uint32_t(2)); }); }); Value x_74340 = ({ const Value t168016 = K_74333; ({ const Value t168017[] = {X_74335, z_74336}; invoke(t168016, NM(296), SITE(111928), t168017, uint32_t(2)); }); }); Value mat5_74341 = ({ const Value t168018[] = {K_74333}; call(G.near6_2238, undefined, t168018, uint32_t(1)); });
if ((less(x_74340, Value((num(get(get(K_74333, NM(82), SITE(111929)), NM(7), SITE(111930))) - 90.0)), 0) || less(x_74340, add(get(K_74333, NM(300), SITE(111931)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t168020; t168020 = ({ const Value t168021 = get(G.view6_2529, NM(1434), SITE(111932)); const Value t168022 = element(t168021, name_74334); if (t168022.none()) goto L168019; ({ const Value t168023[] = {K_74333, made(SHAPE(1827), {X_74335, z_74336, seed2_74337, name_74334, Value(function(w12123, "r", 1, {seed2_74337}, 2))}), made(SHAPE(1828), {Value(function(w12124, "r", 1, {seed2_74337}, 2)), Value(m3_74338), x_74340, y_74339, mat5_74341, ({ const Value t168024 = K_74333; ({ const Value t168025[] = {get(K_74333, NM(48), SITE(111933)), Value(0.7)}; invoke(t168024, NM(233), SITE(111934), t168025, uint32_t(2)); }); }), ({ const Value t168026 = K_74333; ({ const Value t168027[] = {get(K_74333, NM(48), SITE(111935)), Value(0.7)}; invoke(t168026, NM(233), SITE(111936), t168027, uint32_t(2)); }); }), Value(function(w12125, "shade", 0, {}, 0)), Value(function(w12126, "at", 1, {K_74333, z_74336}, 2)), Value(function(w12127, "field", 1, {K_74333, z_74336}, 2))})}; call(t168022, t168021, t168023, uint32_t(3)); }); }); L168019: t168020; });
return undefined;
}
// palms 86250
Value w12155(const Call& c) { (void)c;     Value r_74458 = c[0]; 
return (less(r_74458, Value(0.5), 0) ? listed({TX(2048), Value(7.0), Value(13.0)}) : (less(r_74458, Value(0.72), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : (less(r_74458, Value(0.84), 0) ? listed({TX(2049), Value(11.0), Value(17.0)}) : (less(r_74458, Value(0.94), 0) ? listed({TX(2095), Value(1.6), Value(3.4)}) : listed({TX(8397), Value(0.9), Value(1.8)})))));
}
// function 87448
Value w12229(const Call& c) { Globals& G = *now_; (void)c;   const double free4_74584 = num(c.fn->held_()[0]); const Value sum5_74585 = c.fn->held_()[1]; const Value halls_74586 = c.fn->held_()[2]; const Value c2_74573 = c.fn->held_()[3]; Box* x_74587 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_74576 = c.fn->held_()[5];  Value kind3_74595 = c[0]; Value i_74596 = c[1]; 
double len2_74597 = ((free4_74584 * num(get(element(G.HALL_2660, kind3_74595), NM(60), SITE(112238)))) / num(sum5_74585)); Value H6_74598 = element(G.HALL_2660, kind3_74595);
(void)({ const Value t168443 = halls_74586; ({ const Value t168444[] = {made(SHAPE(1833), {({ Value t168445 = get(c2_74573, NM(98), SITE(112239)); add(t168445, x_74587->v); }), add(({ Value t168446 = get(c2_74573, NM(98), SITE(112240)); add(t168446, x_74587->v); }), Value(len2_74597)), kind3_74595, Value(({ Value t168449 = get(H6_74598, NM(428), SITE(112241)); (num(t168449) * num(({ const Value t168447[] = {Value(0.88), Value(1.14), ({ const Value t168448[] = {seed2_74576, Value(7001.0), get(c2_74573, NM(49), SITE(112242)), i_74596}; call(G.hash_226, undefined, t168448, uint32_t(4)); })}; call(G.mix3_223, undefined, t168447, uint32_t(3)); }))); })), get(H6_74598, NM(127), SITE(112243)), Value(std::floor((1000000.0 * num(({ const Value t168450[] = {seed2_74576, Value(7002.0), get(c2_74573, NM(49), SITE(112244)), i_74596}; call(G.hash_226, undefined, t168450, uint32_t(4)); })))))})}; invoke(t168443, NM(2), SITE(112245), t168444, uint32_t(1)); }); });
(void)(x_74587->v = ({ Value t168451 = x_74587->v; add(t168451, Value((len2_74597 + G.WALL3_2659))); }));
return undefined;
}
// class 88591
Value w12375(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75338 = c[0]; 
if ((!truthy(get(E2_75338, NM(263), SITE(113033))) || less(get(E2_75338, NM(923), SITE(113034)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t169996 = E2_75338; ({ const Value t169997[] = {Value(1.0), Value((-2.2)), made(SHAPE(1840), {TX(470), Value(1.0), Value(0.0)})}; invoke(t169996, NM(909), SITE(113035), t169997, uint32_t(3)); }); });
{ double k_75339 = 0.0;
for (; (k_75339 < 6.0); (k_75339 = (k_75339 + 1.0))) {
(void)({ const Value t169999[] = {E2_75338, Value((2.0 + k_75339)), Value(((-0.8) + (k_75339 * 0.62))), made(SHAPE(1850), {({ Value t170000 = listed({TX(60), TX(790), TX(58), TX(60), TX(790), TX(920)}); element(t170000, k_75339); }), Value((-1.0)), TX(837)})}; call(G.kid2_2729, undefined, t169999, uint32_t(4)); });
} }
return undefined;
}
// hallPlace 88911
Value w12407(const Call& c) { Globals& G = *now_; (void)c;     Value w_75464 = c[0]; Value h4_75465 = c[1]; 
return ({ const Value t170267[] = {w_75464, add(TX(522), Value(Jround(num(get(h4_75465, NM(95), SITE(113220)))))), Value(function(w12408, "", 0, {h4_75465, w_75464}, 2))}; call(G.remember_2746, undefined, t170267, uint32_t(3)); });
}
// ground 88913
Value w12411(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75464 = c.fn->held_()[0]; const Value h4_75465 = c.fn->held_()[1];  Value X_75469 = c[0]; 
return Value((num(({ const Value t170270 = w_75464; ({ const Value t170271[] = {({ const Value t170272[] = {X_75469, get(h4_75465, NM(95), SITE(113226)), get(h4_75465, NM(96), SITE(113227))}; call(G.clamp4_222, undefined, t170272, uint32_t(3)); })}; invoke(t170270, NM(40), SITE(113228), t170271, uint32_t(1)); }); })) - 0.3));
}
// choose 88926
Value w12422(const Call& c) { (void)c;     Value l_75484 = c[0]; Value r_75485 = c[1]; 
double q2_75486 = (num(r_75485) * num(({ const Value t170285 = l_75484; ({ const Value t170286[] = {Value(function(w12423, "", 2, {}, 2)), Value(0.0)}; invoke(t170285, NM(498), SITE(113248), t170286, uint32_t(2)); }); })));
for (Walk t170287(l_75484); t170287.next();) { Value e_75489 = t170287.now();
if (((q2_75486 = ({ double t170288 = q2_75486; (t170288 - num(element(e_75489, 1.0))); })) < 0.0)) {
return element(e_75489, 0.0);
}
}
return element(element(l_75484, 0.0), 0.0);
}
// shell5 91806
Value f12538(Value x_75891, double w_75892, double H6_75893, Value c2_75882, Value P14_75880, Value wall4_75885, Value mat5_75881) { 
(void)({ const Value t171140 = c2_75882; invoke(t171140, NM(31), SITE(113747), nullptr, uint32_t(0)); });
(void)({ const Value t171141 = c2_75882; invoke(t171141, NM(159), SITE(113748), nullptr, uint32_t(0)); });
(void)({ const Value t171142 = c2_75882; ({ const Value t171143[] = {({ const Value t171144 = P14_75880; ({ const Value t171145[] = {Value(((num(x_75891) - w_75892) - 1.0))}; invoke(t171144, NM(83), SITE(113749), t171145, uint32_t(1)); }); }), ({ const Value t171146 = P14_75880; ({ const Value t171147[] = {Value(H6_75893)}; invoke(t171146, NM(241), SITE(113750), t171147, uint32_t(1)); }); }), Value((((2.0 * w_75892) + 2.0) * num(get(P14_75880, NM(235), SITE(113751))))), Value(((H6_75893 * num(get(P14_75880, NM(235), SITE(113752)))) + 2.0))}; invoke(t171142, NM(214), SITE(113753), t171143, uint32_t(4)); }); });
(void)({ const Value t171148 = c2_75882; invoke(t171148, NM(290), SITE(113754), nullptr, uint32_t(0)); });
(void)({ const Value t171149 = P14_75880; ({ const Value t171150[] = {listed({listed({Value((num(x_75891) - w_75892)), Value(0.0)}), listed({Value((num(x_75891) - w_75892)), Value(4.6), Value((num(x_75891) - (w_75892 * 0.5))), Value(6.2)}), listed({x_75891, Value(7.2), add(x_75891, Value((w_75892 * 0.5))), Value(6.2)}), listed({add(x_75891, Value(w_75892)), Value(4.6), add(x_75891, Value(w_75892)), Value(0.0)})}), wall4_75885}; invoke(t171149, NM(481), SITE(113755), t171150, uint32_t(2)); }); });
(void)({ const Value t171151 = c2_75882; const Value t171153 = get(t171151, NM(45), SITE(113756)); const double t171154 = (num(t171153) * 0.4); set(t171151, NM(45), Value(t171154), SITE(113757)); t171154; });
(void)({ const Value t171155 = P14_75880; ({ const Value t171156[] = {({ const Value t171157 = global(NM(154), SITE(113758)); ({ const Value t171158[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w12539, "", 2, {x_75891, Value(w_75892)}, 2))}; invoke(t171157, NM(100), SITE(113759), t171158, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t171155, NM(246), SITE(113760), t171156, uint32_t(3)); }); });
(void)({ const Value t171159 = c2_75882; const Value t171161 = get(t171159, NM(45), SITE(113761)); const double t171162 = (num(t171161) / 0.4); set(t171159, NM(45), Value(t171162), SITE(113762)); t171162; });
(void)({ const Value t171163 = c2_75882; invoke(t171163, NM(38), SITE(113763), nullptr, uint32_t(0)); });
if ((H6_75893 < 6.4)) {
(void)({ const Value t171164 = P14_75880; ({ const Value t171165[] = {listed({listed({listed({Value((num(x_75891) - (w_75892 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_75893 / 7.4), 2.0))))))), Value(H6_75893)}), listed({add(x_75891, Value((w_75892 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_75893 / 7.4), 2.0))))))), Value(H6_75893)})})}), ({ const Value t171166[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_75881, undefined, t171166, uint32_t(1)); }), Value(1.6)}; invoke(t171164, NM(246), SITE(113764), t171165, uint32_t(3)); }); });
}
return undefined;
}
// function 93637
Value w12666(const Call& c) { (void)c;   const Value g_76697 = c.fn->held_()[0];  Value q2_76698 = c[0]; 
return ({ const Value t173476[] = {q2_76698}; call(g_76697, undefined, t173476, uint32_t(1)); });
}
// way 94808
Value w12770(const Call& c) { Globals& G = *now_; (void)c;     Value time_77223 = c[0]; Value v_77224 = c[1]; Value len2_77225 = c[2]; Value t174406 = c[3]; if (t174406.undef()) t174406 = Value(0.0); Value off3_77226 = t174406; Value t174407 = c[4]; if (t174407.undef()) t174407 = Value(6.0); Value r_77227 = t174407; 
double u_77228 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_77223) * num(v_77224))), off3_77226)), num(len2_77225))), len2_77225)), num(len2_77225));
return listed({Value((u_77228 - (num(len2_77225) / 2.0))), ({ const Value t174408[] = {Value(u_77228), Value(0.0), len2_77225, r_77227}; call(G.fadeAt_3015, undefined, t174408, uint32_t(4)); })});
}
// can3 94861
Value w12783(const Call& c) { (void)c;     Value w_77280 = c[0]; Value h4_77281 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_77282 = ({ const Value t174453 = global(NM(5), SITE(115595)); ({ const Value t174454[] = {TX(18)}; invoke(t174453, NM(39), SITE(115596), t174454, uint32_t(1)); }); });
(void)({ const Value t174455 = w_77280; set(o_77282, NM(27), t174455, SITE(115597)); t174455; });
(void)({ const Value t174456 = h4_77281; set(o_77282, NM(40), t174456, SITE(115598)); t174456; });
return o_77282;
}
// function 97108
Value w12856(const Call& c) { (void)c;   const Value k_77695 = c.fn->held_()[0];  Value q2_77697 = c[0]; Value e_77698 = c[1]; 
return Value(((num(q2_77697) - ((num(k_77695) * (num(e_77698) - 15.0)) * 100.0)) - 2.0));
}
// one8 98654
Value f13008(Value X_78765, Value j_78766, Value dir_78767, Value u_78768, Value K_78757, Value q2_78758, Value summer3_78761, bool par_78763, Value T4_78759) { Globals& G = *now_; 
(void)({ Value t178274 = get(q2_78758, NM(108), SITE(117609)); Value t178275 = add(Value((num(get(q2_78758, NM(110), SITE(117610))) * 3.0)), j_78766); f3636(K_78757, X_78765, t178274, t178275, made(SHAPE(1919), {summer3_78761, dir_78767, (equal(u_78768, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t178273[] = {u_78768}; call(G.step3_3116, undefined, t178273, uint32_t(1)); })) * 1.25)), j_78766)), Value((equal(j_78766, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_78763 && !truthy(j_78766))) {
{
Value P14_78769 = ({ const Value t178276[] = {K_78757, ({ const Value t178277 = K_78757; ({ const Value t178278[] = {X_78765, get(q2_78758, NM(108), SITE(117611))}; invoke(t178277, NM(296), SITE(117612), t178278, uint32_t(2)); }); }), ({ const Value t178279 = K_78757; ({ const Value t178280[] = {({ const Value t178281 = get(K_78757, NM(119), SITE(117613)); ({ const Value t178282[] = {X_78765}; invoke(t178281, NM(40), SITE(117614), t178282, uint32_t(1)); }); }), get(q2_78758, NM(108), SITE(117615))}; invoke(t178279, NM(297), SITE(117616), t178280, uint32_t(2)); }); }), get(T4_78759, NM(235), SITE(117617)), get(T4_78759, NM(239), SITE(117618)), dir_78767}; call(G.pen6_2956, undefined, t178276, uint32_t(6)); }); Value f3_78770 = ({ const Value t178283[] = {K_78757}; call(G.near6_2238, undefined, t178283, uint32_t(1)); }); Value c2_78771 = ({ Value t178285 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t178285, ({ const Value t178284[] = {get(q2_78758, NM(110), SITE(117619)), Value(3.0)}; call(G.mod2_3019, undefined, t178284, uint32_t(2)); })); });
(void)({ const Value t178286 = P14_78769; ({ const Value t178287[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t178288[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78770, undefined, t178288, uint32_t(1)); }), Value(1.0)}; invoke(t178286, NM(246), SITE(117620), t178287, uint32_t(3)); }); });
(void)({ const Value t178289 = P14_78769; ({ const Value t178290[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t178291[] = {c2_78771}; call(f3_78770, undefined, t178291, uint32_t(1)); })}; invoke(t178289, NM(481), SITE(117621), t178290, uint32_t(2)); }); });
(void)({ const Value t178292 = P14_78769; ({ const Value t178293[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t178294[] = {({ const Value t178295[] = {c2_78771, G.WHITE23_2945, Value(0.4)}; call(G.rgb7_2960, undefined, t178295, uint32_t(3)); })}; call(f3_78770, undefined, t178294, uint32_t(1)); }), Value(0.8)}; invoke(t178292, NM(246), SITE(117622), t178293, uint32_t(3)); }); });
}
}
return undefined;
}
Value w13008(const Call& c) { (void)c; const Value K_78757 = c.fn->held_()[0]; const Value q2_78758 = c.fn->held_()[1]; const Value summer3_78761 = c.fn->held_()[2]; const bool par_78763 = truthy(c.fn->held_()[3]); const Value T4_78759 = c.fn->held_()[4]; return Value(f13008(c[0], c[1], c[2], c[3], K_78757, q2_78758, summer3_78761, par_78763, T4_78759)); }
// draw 99600
Value w13094(const Call& c) { (void)c;     Value K_79277 = c[0]; 
(void)f3563(K_79277);
(void)f3533(K_79277, Value(true));
(void)f3539(K_79277);
return undefined;
}
// species 100048
Value w13134(const Call& c) { (void)c;     Value r_79409 = c[0]; 
return (less(r_79409, Value(0.74), 0) ? listed({TX(2254), Value(5.0), Value(12.0)}) : (less(r_79409, Value(0.88), 0) ? listed({TX(2261), Value(5.0), Value(9.0)}) : listed({TX(8545), Value(5.0), Value(9.0)})));
}
// mix33 101548
Value w13247(const Call& c) { (void)c;     Value a2_79912 = c[0]; Value b_79913 = c[1]; Value t_79914 = c[2]; 
return ({ const Value t180737 = a2_79912; ({ const Value t180738[] = {Value(function(w13248, "", 2, {b_79913, t_79914}, 2))}; invoke(t180737, NM(16), SITE(119135), t180738, uint32_t(1)); }); });
}
// crowd 102846
Value w13305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80228 = c[0]; Value X12_80229 = c[1]; Value d_80230 = c[2]; Value t181073 = c[3]; if (t181073.undef()) t181073 = Value(0.8); Value each4_80231 = t181073; Value t181074 = c[4]; if (t181074.undef()) t181074 = Value(0.38); Value y_80232 = t181074; 
if (truthy(({ const Value t181075 = get(self, NM(371), SITE(119363)); !truthy(t181075) ? t181075 : Value(less(y_80232, Value(0.4), 0)); }))) {
{
if (less(({ const Value t181076 = get(self, NM(524), SITE(119364)); !t181076.none() ? t181076 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t181077 = G.FENCE_3319; ({ const Value t181078[] = {self, X02_80228, X12_80229, Value((num(d_80230) - 0.18))}; invoke(t181077, NM(839), SITE(119365), t181078, uint32_t(4)); }); });
}
}
{ Value X_80233 = add(X02_80228, Value(0.3));
for (; less(X_80233, X12_80229, 0); (void)(X_80233 = ({ Value t181080 = X_80233; add(t181080, Value((num(each4_80231) * (0.7 + (0.6 * num(({ const Value t181079 = self; invoke(t181079, NM(126), SITE(119366), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t181084 = ({ const Value t181082 = self; invoke(t181082, NM(126), SITE(119367), nullptr, uint32_t(0)); }); less(t181084, ({ const Value t181083 = get(self, NM(524), SITE(119368)); !t181083.none() ? t181083 : Value(1.0); }), 0); })) {
(void)({ const Value t181085 = self; ({ const Value t181086[] = {X_80233, add(d_80230, Value((0.35 * num(({ const Value t181087 = self; invoke(t181087, NM(126), SITE(119369), nullptr, uint32_t(0)); }))))), y_80232}; invoke(t181085, NM(1659), SITE(119370), t181086, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 106115
Value w13601(const Call& c) { (void)c;     Value p_81933 = c[0]; Value q2_81934 = c[1]; 
return Value((num(p_81933) - num(q2_81934)));
}
// function 106423
Value w13673(const Call& c) { (void)c;   const Value o_82345 = c.fn->held_()[0]; const Value e_82354 = c.fn->held_()[1];  Value f3_82359 = c[0]; 
return add(({ const Value t185521[] = {f3_82359}; call(o_82345, undefined, t185521, uint32_t(1)); }), e_82354);
}
// r 106740
Value f13757(double n4_82716, Value sd_82706, Value side7_82710, Box* i_82711) { Globals& G = *now_; 
return ({ const Value t186007[] = {sd_82706, add(Value(7801.0), side7_82710), i_82711->v, Value(n4_82716)}; call(G.hash_226, undefined, t186007, uint32_t(4)); });
}
// F6 106895
Value w13774(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_82803 = c.fn->held_()[0]; const Value V3_82790 = c.fn->held_()[1]; const Value x_82808 = c.fn->held_()[2]; const Value f3_82804 = c.fn->held_()[3]; const double y_82810 = num(c.fn->held_()[4]); const Value z_82809 = c.fn->held_()[5]; const Value b0_82814 = c.fn->held_()[6]; const Value t_82816 = c.fn->held_()[7]; const Value d_82801 = c.fn->held_()[8]; const Value e_82800 = c.fn->held_()[9]; const Value N8_82791 = c.fn->held_()[10]; const Value NH2_82792 = c.fn->held_()[11];  Value m3_82826 = c[0]; Value dp_82827 = c[1]; Value h4_82828 = c[2]; Value tex2_82829 = c[3]; Value sh3_82830 = c[4]; 
Value w_82831 = (less(side7_82803, Value(0.0), 0) ? m3_82826 : Value((-num(m3_82826))));
(void)({ const Value t186196 = V3_82790; ({ const Value t186197[] = {({ Value t186198 = add(x_82808, Value((num(get(f3_82804, NM(115), SITE(122425))) * num(w_82831)))); add(t186198, Value(((num(get(f3_82804, NM(128), SITE(122426))) * num(side7_82803)) * num(dp_82827)))); }), add(Value(y_82810), h4_82828), Value(({ double t186199 = (num(z_82809) - (num(get(f3_82804, NM(128), SITE(122427))) * num(w_82831))); (t186199 + ((num(get(f3_82804, NM(115), SITE(122428))) * num(side7_82803)) * num(dp_82827))); })), Value(f13772(tex2_82829, d_82801, e_82800, N8_82791)), Value(f13773(({ const Value t186200[] = {h4_82828, b0_82814, t_82816}; call(G.clamp4_222, undefined, t186200, uint32_t(3)); }), d_82801, NH2_82792)), Value(0.0), sh3_82830}; invoke(t186196, NM(2), SITE(122429), t186197, uint32_t(7)); }); });
return undefined;
}
// P14 106936
Value f13785(Value f3_82879, Value o_82880, Value u_82881, Value out10_82866) { 
return listed({({ Value t186272 = get(f3_82879, NM(7), SITE(122492)); add(t186272, Value((num(get(f3_82879, NM(128), SITE(122493))) * num(o_82880)))); }), add(Value(({ Value t186273 = get(f3_82879, NM(200), SITE(122494)); (num(t186273) - num(get(out10_82866, NM(8), SITE(122495)))); })), u_82881), ({ Value t186274 = get(f3_82879, NM(108), SITE(122496)); add(t186274, Value((num(get(f3_82879, NM(115), SITE(122497))) * num(o_82880)))); })});
}
// pieces2 107471
Value w13816(const Call& c) { Globals& G = *now_; (void)c;     Value p_83034 = c[0]; 
(void)(p_83034 = ({ const Value t186450[] = {p_83034}; call(G.ccw_3420, undefined, t186450, uint32_t(1)); }));
return (truthy(({ const Value t186451[] = {p_83034}; call(G.convex_3421, undefined, t186451, uint32_t(1)); })) ? listed({p_83034}) : f3954(p_83034));
}
// drop 110461
Value w13947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t187413(listed({get(self, NM(197), SITE(123317)), get(self, NM(299), SITE(123318)), get(self, NM(621), SITE(123319))})); t187413.next();) { Value m3_83429 = t187413.now();
{
for (Walk t187414(({ const Value t187415 = m3_83429; invoke(t187415, NM(1296), SITE(123320), nullptr, uint32_t(0)); })); t187414.next();) { Value q2_83430 = t187414.now();
(void)({ const Value t187416 = self; ({ const Value t187417[] = {q2_83430}; invoke(t187416, NM(470), SITE(123321), t187417, uint32_t(1)); }); });
}
(void)({ const Value t187418 = m3_83429; invoke(t187418, NM(178), SITE(123322), nullptr, uint32_t(0)); });
}
}
for (Walk t187419(({ const Value t187420 = get(self, NM(455), SITE(123323)); invoke(t187420, NM(1296), SITE(123324), nullptr, uint32_t(0)); })); t187419.next();) { Value q2_83431 = t187419.now();
{
(void)({ Value t187422; t187422 = ({ const Value t187423 = get(q2_83431, NM(1729), SITE(123325)); if (t187423.none()) goto L187421; invoke(t187423, NM(470), SITE(123326), nullptr, uint32_t(0)); }); L187421: t187422; });
(void)({ const Value t187424 = get(self, NM(312), SITE(123327)); ({ const Value t187425[] = {get(q2_83431, NM(444), SITE(123328))}; invoke(t187424, NM(470), SITE(123329), t187425, uint32_t(1)); }); });
(void)({ const Value t187426 = get(self, NM(312), SITE(123330)); ({ const Value t187427[] = {get(q2_83431, NM(235), SITE(123331))}; invoke(t187426, NM(470), SITE(123332), t187427, uint32_t(1)); }); });
}
}
(void)({ const Value t187428 = get(self, NM(455), SITE(123333)); invoke(t187428, NM(178), SITE(123334), nullptr, uint32_t(0)); });
return undefined;
}
// marks 110598
Value w13967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_83509 = c[0]; Value len2_83510 = c[1]; Value fine_83511 = c[2]; 
Value w_83512 = get(self, NM(4), SITE(123481)); Value M7_83513 = ({ Value t187611; t187611 = ({ const Value t187612 = get(self, NM(325), SITE(123482)); if (t187612.none()) goto L187610; ({ const Value t187613[] = {S03_83509, add(S03_83509, len2_83510)}; invoke(t187612, NM(197), SITE(123483), t187613, uint32_t(2)); }); }); L187610: t187611; }); Value more7_83514 = (truthy(M7_83513) ? ({ const Value t187616 = ({ const Value t187614 = w_83512; ({ const Value t187615[] = {Value((num(S03_83509) - 5.0)), add(add(S03_83509, len2_83510), Value(5.0)), TX(47)}; invoke(t187614, NM(74), SITE(123484), t187615, uint32_t(3)); }); }); ({ const Value t187617[] = {Value(function(w13968, "", 1, {}, 2))}; invoke(t187616, NM(472), SITE(123485), t187617, uint32_t(1)); }); }) : f3712(w_83512, S03_83509, add(S03_83509, len2_83510)));
(void)({ const Value t187618 = more7_83514; ({ Arr* t187619 = array(1); spread(t187619, f3770(w_83512, S03_83509, add(S03_83509, len2_83510))); const Value t187619r = invoke(t187618, NM(2), SITE(123486), t187619->a, uint32_t(t187619->n)); keep(t187619); t187619r; }); });
if (truthy(({ const Value t187621 = ({ const Value t187620 = fine_83511; !truthy(t187620) ? t187620 : Value(!truthy(M7_83513)); }); !truthy(t187621) ? t187621 : Value(!truthy(get(w_83512, NM(92), SITE(123487)))); }))) {
for (Walk t187622(({ const Value t187623 = get(self, NM(78), SITE(123488)); ({ const Value t187624[] = {Value((num(S03_83509) - 30.0)), add(add(S03_83509, len2_83510), Value(30.0))}; invoke(t187623, NM(1356), SITE(123489), t187624, uint32_t(2)); }); })); t187622.next();) { Value q2_83516 = t187622.now();
for (Walk t187625(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t187625.next();) { Value e_83517 = t187625.now();
(void)({ const Value t187626 = more7_83514; ({ const Value t187627[] = {add(get(q2_83516, NM(95), SITE(123490)), e_83517), Value((num(get(q2_83516, NM(96), SITE(123491))) - num(e_83517)))}; invoke(t187626, NM(2), SITE(123492), t187627, uint32_t(2)); }); });
}
}
}
return more7_83514;
}
// function 110944
Value w14039(const Call& c) { (void)c;   const Value X2_83876 = c.fn->held_()[0]; const Value r_83877 = c.fn->held_()[1];  Value q2_83879 = c[0]; 
return Value((less(X2_83876, Value((num(get(q2_83879, NM(77), SITE(124252))) - num(r_83877))), 1) && less(X2_83876, add(get(q2_83879, NM(75), SITE(124253)), r_83877), 0)));
}
// function 111018
Value w14062(const Call& c) { (void)c;     Value a2_83940 = c[0]; Value b_83941 = c[1]; 
return Value(({ Value t188476 = element(b_83941, 0.0); (num(t188476) - num(element(a2_83940, 0.0))); }));
}
// g 111129
Value f14082(Value q3_84090, double j2_84091, Value m3_84055) { Globals& G = *now_; 
double e_84092 = (M_PI * num(({ const Value t188826[] = {Value(((j2_84091 - 1.0) / (num(lengthOf(m3_84055, SITE(124594))) - 3.0)))}; call(G.clamp4_222, undefined, t188826, uint32_t(1)); })));
return listed({Value((num(element(q3_84090, 0.0)) - (0.6 * std::cos(e_84092)))), add(element(q3_84090, 1.0), Value((0.6 * std::sin(e_84092))))});
}
// run9 111861
double f14190(double d_84796) { 
return (1.0 + (d_84796 * 1.5));
}
// hex6 112956
Value w14301(const Call& c) { (void)c;     Value s2_85401 = c[0]; 
return ({ const Value t191610 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t191611[] = {Value(function(w14302, "", 1, {s2_85401}, 2))}; invoke(t191610, NM(16), SITE(127481), t191611, uint32_t(1)); }); });
}
// nose 114274
Value w14346(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85568 = c[0]; 
(void)f4565(P14_85568, TX(8841), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t191931 = P14_85568; ({ const Value t191932[] = {({ const Value t191933[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov_3629, undefined, t191933, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.8)}; invoke(t191931, NM(1805), SITE(127584), t191932, uint32_t(4)); }); });
(void)({ const Value t191934 = P14_85568; ({ const Value t191935[] = {TX(1857), TX(8842)}; invoke(t191934, NM(257), SITE(127585), t191935, uint32_t(2)); }); });
Value d_85569 = ({ const Value t191936[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan2_3630, undefined, t191936, uint32_t(7)); });
(void)({ const Value t191937[] = {P14_85568, d_85569, Value(55.0), Value(65.0)}; call(G.hole2_3653, undefined, t191937, uint32_t(4)); });
(void)({ const Value t191938[] = {P14_85568, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_3652, undefined, t191938, uint32_t(6)); });
(void)({ const Value t191939[] = {P14_85568, ({ const Value t191940[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan2_3630, undefined, t191940, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_3653, undefined, t191939, uint32_t(4)); });
(void)({ const Value t191941 = P14_85568; ({ const Value t191942[] = {({ const Value t191943[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov_3629, undefined, t191943, uint32_t(4)); }), TX(1424)}; invoke(t191941, NM(96), SITE(127586), t191942, uint32_t(2)); }); });
(void)f4577(P14_85568, 66.0, 32.0, 3.5);
return undefined;
}
// lid 114942
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85688 = c[0]; 
(void)({ const Value t192573 = P14_85688; ({ const Value t192574[] = {({ const Value t192575[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_3627, undefined, t192575, uint32_t(6)); }), TX(2562), Value(0.9)}; invoke(t192573, NM(181), SITE(127769), t192574, uint32_t(3)); }); });
(void)({ const Value t192576 = P14_85688; ({ const Value t192577[] = {({ const Value t192578[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_3627, undefined, t192578, uint32_t(8)); }), TX(2562), Value(0.5)}; invoke(t192576, NM(181), SITE(127770), t192577, uint32_t(3)); }); });
return undefined;
}
// function 115357
Value w14424(const Call& c) { (void)c;   const Value P14_85757 = c.fn->held_()[0];   
for (Walk t193109(listed({Value((-34.0)), Value((-2.0)), Value(24.0), Value(46.0)})); t193109.next();) { Value x_85758 = t193109.now();
(void)f4554(P14_85757, x_85758, Value((152.0 + Jmod(num(x_85758), 3.0))), Value(0.62), 0.4);
}
return undefined;
}
// back 116184
Value w14492(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85900 = c[0]; 
(void)f4588(P14_85900, 121.0, 122.0, 392.0, made(SHAPE(2056), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t193996[] = {P14_85900, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_3706, undefined, t193996, uint32_t(4)); });
(void)f4589(P14_85900, 118.0, undefined);
(void)({ const Value t193997[] = {P14_85900, Value(128.0)}; call(G.sheets_3705, undefined, t193997, uint32_t(2)); });
(void)({ const Value t193998[] = {P14_85900, Value(118.0), Value(393.4)}; call(G.tops_3707, undefined, t193998, uint32_t(3)); });
return undefined;
}
// nose 116271
Value w14501(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85914 = c[0]; 
(void)({ const Value t194101 = P14_85914; ({ const Value t194102[] = {({ const Value t194103[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3628, undefined, t194103, uint32_t(4)); }), TX(2510)}; invoke(t194101, NM(96), SITE(128184), t194102, uint32_t(2)); }); });
{ double x_85915 = 8.0;
for (; (x_85915 < 112.0); (void)(x_85915 = (x_85915 + 15.0))) {
(void)({ const Value t194105 = P14_85914; ({ const Value t194106[] = {({ const Value t194107[] = {Value(x_85915), Value(146.0), Value((x_85915 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx_3628, undefined, t194107, uint32_t(5)); }), TX(1424), Value(0.18)}; invoke(t194105, NM(96), SITE(128185), t194106, uint32_t(3)); }); });
} }
(void)({ const Value t194108 = P14_85914; ({ const Value t194109[] = {({ const Value t194110[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov_3629, undefined, t194110, uint32_t(4)); }), TX(1424)}; invoke(t194108, NM(96), SITE(128186), t194109, uint32_t(2)); }); });
(void)({ const Value t194111 = P14_85914; ({ const Value t194112[] = {({ const Value t194113[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov_3629, undefined, t194113, uint32_t(4)); }), TX(1424)}; invoke(t194111, NM(96), SITE(128187), t194112, uint32_t(2)); }); });
return undefined;
}
// back 117097
Value w14561(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86069 = c[0]; 
(void)({ const Value t194831 = P14_86069; ({ const Value t194832[] = {({ const Value t194833[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_3627, undefined, t194833, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t194831, NM(236), SITE(128416), t194832, uint32_t(4)); }); });
{ double x_86070 = 14.0;
for (; (x_86070 < 116.0); (void)(x_86070 = (x_86070 + 25.0))) {
(void)({ const Value t194835 = P14_86069; ({ const Value t194836[] = {glue({TX(1643), Value(x_86070), TX(9019), ({ const Value t194837[] = {Value((x_86070 * 1.07))}; call(G.N4_3625, undefined, t194837, uint32_t(1)); }), TX(9020)}), Value(3.0), TX(1416), Value(0.8)}; invoke(t194835, NM(1805), SITE(128417), t194836, uint32_t(4)); }); });
(void)({ const Value t194838 = P14_86069; ({ const Value t194839[] = {glue({TX(1643), Value((x_86070 + 1.8)), TX(9019), ({ const Value t194840[] = {Value(((x_86070 * 1.07) + 1.8))}; call(G.N4_3625, undefined, t194840, uint32_t(1)); }), TX(9020)}), Value(0.7), TX(1575), Value(0.35)}; invoke(t194838, NM(1805), SITE(128418), t194839, uint32_t(4)); }); });
} }
(void)({ const Value t194841 = P14_86069; ({ const Value t194842[] = {({ const Value t194843[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3628, undefined, t194843, uint32_t(5)); }), TX(1355)}; invoke(t194841, NM(181), SITE(128419), t194842, uint32_t(2)); }); });
(void)({ const Value t194844 = P14_86069; ({ const Value t194845[] = {({ const Value t194846[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3628, undefined, t194846, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t194844, NM(183), SITE(128420), t194845, uint32_t(4)); }); });
(void)({ const Value t194847 = P14_86069; ({ const Value t194848[] = {({ const Value t194849[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx_3628, undefined, t194849, uint32_t(5)); }), Value(1.0), TX(2505), Value(0.8)}; invoke(t194847, NM(183), SITE(128421), t194848, uint32_t(4)); }); });
(void)f4605(P14_86069, Value(126.0), MISSING);
(void)({ const Value t194850[] = {P14_86069, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_3717, undefined, t194850, uint32_t(4)); });
return undefined;
}
// bars2 117609
Value w14602(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86191 = c[0]; Value y_86192 = c[1]; Value w_86193 = c[2]; Value t195475 = c[3]; if (t195475.undef()) t195475 = Value(118.0); Value m3_86194 = t195475; 
(void)({ const Value t195476 = P14_86191; ({ const Value t195477[] = {glue({TX(1643), Value((-num(w_86193))), TX(1), y_86192, TX(9056), Value((num(y_86192) - 3.0)), TX(9057), Value((num(y_86192) - 3.0)), TX(2502), w_86193, TX(1), y_86192}), Value(3.0), TX(2510), Value(1.0)}; invoke(t195476, NM(183), SITE(128627), t195477, uint32_t(4)); }); });
if (truthy(m3_86194)) {
{
(void)({ const Value t195478 = P14_86191; ({ const Value t195479[] = {glue({TX(1643), Value((num(w_86193) * 0.74)), TX(1), y_86192, TX(2502), Value((num(w_86193) * 0.92)), TX(1), Value((num(m3_86194) - 4.0))}), Value(1.6), TX(2510), Value(1.0)}; invoke(t195478, NM(1805), SITE(128628), t195479, uint32_t(4)); }); });
(void)({ const Value t195480 = P14_86191; ({ const Value t195481[] = {({ const Value t195482[] = {Value((num(w_86193) * 0.98)), m3_86194, Value(6.4), Value(4.4)}; call(G.ov_3629, undefined, t195482, uint32_t(4)); }), TX(2510)}; invoke(t195480, NM(96), SITE(128629), t195481, uint32_t(2)); }); });
}
}
return undefined;
}
// face 118637
Value w14674(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86368 = c[0]; 
(void)({ const Value t196737 = P14_86368; ({ const Value t196738[] = {({ const Value t196739[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3628, undefined, t196739, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196737, NM(181), SITE(129037), t196738, uint32_t(3)); }); });
return undefined;
}
// front 121965
Value w14835(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87281 = c[0]; 
(void)({ const Value t203270 = P14_87281; ({ const Value t203271[] = {({ const Value t203272[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box6_3787, undefined, t203272, uint32_t(4)); }), TX(1424)}; invoke(t203270, NM(181), SITE(131269), t203271, uint32_t(2)); }); });
(void)({ const Value t203273 = P14_87281; ({ const Value t203274[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t203273, NM(539), SITE(131270), t203274, uint32_t(3)); }); });
(void)({ const Value t203275[] = {P14_87281, ({ const Value t203276[] = {G.E57f_3818}; call(G.half2_3782, undefined, t203276, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_3789, undefined, t203275, uint32_t(6)); });
(void)({ const Value t203277[] = {P14_87281, ({ const Value t203278[] = {TX(10365)}; call(G.half2_3782, undefined, t203278, uint32_t(1)); }), ({ const Value t203279[] = {TX(10366)}; call(G.half2_3782, undefined, t203279, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane5_3791, undefined, t203277, uint32_t(5)); });
(void)({ const Value t203280 = P14_87281; ({ const Value t203281[] = {({ const Value t203282[] = {TX(10367)}; call(G.shut_3784, undefined, t203282, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203280, NM(96), SITE(131271), t203281, uint32_t(3)); }); });
(void)({ const Value t203283 = P14_87281; ({ const Value t203284[] = {({ const Value t203285[] = {Value((-12.0)), Value(119.0), Value(24.0), Value(6.4), Value(2.0)}; call(G.box6_3787, undefined, t203285, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203283, NM(181), SITE(131272), t203284, uint32_t(3)); }); });
(void)({ const Value t203286 = P14_87281; ({ const Value t203287[] = {({ const Value t203288[] = {TX(10368)}; call(G.run4_3785, undefined, t203288, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203286, NM(183), SITE(131273), t203287, uint32_t(4)); }); });
(void)({ const Value t203289 = P14_87281; ({ const Value t203290[] = {({ const Value t203291[] = {TX(10369)}; call(G.run4_3785, undefined, t203291, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203289, NM(183), SITE(131274), t203290, uint32_t(4)); }); });
Value b_87282 = ({ const Value t203292[] = {TX(10370)}; call(G.half2_3782, undefined, t203292, uint32_t(1)); });
(void)({ const Value t203293 = P14_87281; ({ const Value t203294[] = {b_87282, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.6), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203293, NM(236), SITE(131275), t203294, uint32_t(4)); }); });
(void)({ const Value t203295 = P14_87281; ({ const Value t203296[] = {({ const Value t203297[] = {TX(10371)}; call(G.run4_3785, undefined, t203297, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203295, NM(1805), SITE(131276), t203296, uint32_t(4)); }); });
(void)({ const Value t203298 = P14_87281; ({ const Value t203299[] = {({ const Value t203300[] = {TX(10372)}; call(G.run4_3785, undefined, t203300, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203298, NM(1805), SITE(131277), t203299, uint32_t(4)); }); });
(void)({ const Value t203301 = P14_87281; ({ const Value t203302[] = {({ const Value t203303[] = {TX(10373)}; call(G.shut_3784, undefined, t203303, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t203301, NM(1806), SITE(131278), t203302, uint32_t(4)); }); });
(void)({ const Value t203304 = P14_87281; ({ const Value t203305[] = {({ const Value t203306[] = {TX(10374)}; call(G.half2_3782, undefined, t203306, uint32_t(1)); }), TX(1424)}; invoke(t203304, NM(181), SITE(131279), t203305, uint32_t(2)); }); });
for (Walk t203307(listed({Value(57.6), Value(61.6)})); t203307.next();) { Value y_87284 = t203307.now();
(void)({ const Value t203308 = P14_87281; ({ const Value t203309[] = {({ const Value t203310[] = {glue({TX(9427), y_87284, TX(10375), y_87284, TX(10375), add(y_87284, Value(2.6)), TX(9428), add(y_87284, Value(2.6)), TX(1396)})}; call(G.half2_3782, undefined, t203310, uint32_t(1)); }), y_87284, add(y_87284, Value(2.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t203308, NM(236), SITE(131280), t203309, uint32_t(4)); }); });
}
(void)({ const Value t203311 = P14_87281; ({ const Value t203312[] = {({ const Value t203313[] = {TX(10376)}; call(G.half2_3782, undefined, t203313, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t203311, NM(236), SITE(131281), t203312, uint32_t(4)); }); });
Value L3_87283 = TX(10377);
(void)({ const Value t203314 = P14_87281; ({ const Value t203315[] = {({ const Value t203316[] = {TX(10378)}; call(G.shut_3784, undefined, t203316, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t203314, NM(96), SITE(131282), t203315, uint32_t(3)); }); });
(void)({ const Value t203317 = P14_87281; ({ const Value t203318[] = {TX(180), ({ const Value t203319[] = {L3_87283}; call(G.shut_3784, undefined, t203319, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t203317, NM(257), SITE(131283), t203318, uint32_t(3)); }); });
(void)({ const Value t203320 = P14_87281; ({ const Value t203321[] = {({ const Value t203322[] = {L3_87283}; call(G.shut_3784, undefined, t203322, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t203320, NM(1806), SITE(131284), t203321, uint32_t(4)); }); });
(void)({ const Value t203323 = P14_87281; ({ const Value t203324[] = {({ const Value t203325[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov2_3786, undefined, t203325, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.45)}; invoke(t203323, NM(1805), SITE(131285), t203324, uint32_t(4)); }); });
(void)({ const Value t203326 = P14_87281; ({ const Value t203327[] = {({ const Value t203328[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov2_3786, undefined, t203328, uint32_t(3)); }), TX(1575), Value(0.4)}; invoke(t203326, NM(96), SITE(131286), t203327, uint32_t(3)); }); });
(void)({ const Value t203329 = P14_87281; ({ const Value t203330[] = {({ const Value t203331[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov2_3786, undefined, t203331, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.35)}; invoke(t203329, NM(1805), SITE(131287), t203330, uint32_t(4)); }); });
for (Walk t203332(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t203332.next();) { Value x_87285 = t203332.now();
(void)({ const Value t203333 = P14_87281; ({ const Value t203334[] = {glue({TX(1643), x_87285, TX(10379)}), Value(0.25), TX(2510), Value(0.4)}; invoke(t203333, NM(1805), SITE(131288), t203334, uint32_t(4)); }); });
}
(void)({ const Value t203335 = P14_87281; ({ const Value t203336[] = {({ const Value t203337[] = {TX(10380)}; call(G.shut_3784, undefined, t203337, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t203335, NM(96), SITE(131289), t203336, uint32_t(2)); }); });
(void)({ const Value t203338 = P14_87281; ({ const Value t203339[] = {({ const Value t203340[] = {TX(10381)}; call(G.half2_3782, undefined, t203340, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t203338, NM(236), SITE(131290), t203339, uint32_t(4)); }); });
(void)({ const Value t203341 = P14_87281; ({ const Value t203342[] = {({ const Value t203343[] = {TX(10382)}; call(G.arch2_3783, undefined, t203343, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203341, NM(183), SITE(131291), t203342, uint32_t(4)); }); });
(void)({ const Value t203344 = P14_87281; ({ const Value t203345[] = {({ const Value t203346[] = {TX(10383)}; call(G.arch2_3783, undefined, t203346, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.7)}; invoke(t203344, NM(183), SITE(131292), t203345, uint32_t(4)); }); });
(void)({ const Value t203347 = P14_87281; ({ const Value t203348[] = {({ const Value t203349[] = {TX(10384)}; call(G.shut_3784, undefined, t203349, uint32_t(1)); }), TX(1424)}; invoke(t203347, NM(96), SITE(131293), t203348, uint32_t(2)); }); });
(void)({ const Value t203350 = P14_87281; ({ const Value t203351[] = {TX(1857), ({ const Value t203352[] = {TX(10385)}; call(G.shut_3784, undefined, t203352, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t203350, NM(257), SITE(131294), t203351, uint32_t(3)); }); });
(void)({ const Value t203353 = P14_87281; ({ const Value t203354[] = {({ const Value t203355[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov2_3786, undefined, t203355, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.5)}; invoke(t203353, NM(1805), SITE(131295), t203354, uint32_t(4)); }); });
(void)({ const Value t203356 = P14_87281; ({ const Value t203357[] = {({ const Value t203358[] = {TX(10386)}; call(G.half2_3782, undefined, t203358, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t203356, NM(236), SITE(131296), t203357, uint32_t(4)); }); });
(void)({ const Value t203359 = P14_87281; ({ const Value t203360[] = {({ const Value t203361[] = {TX(10387)}; call(G.shut_3784, undefined, t203361, uint32_t(1)); }), TX(1416)}; invoke(t203359, NM(96), SITE(131297), t203360, uint32_t(2)); }); });
for (Walk t203362(listed({Value(27.0), Value(30.0)})); t203362.next();) { Value y_87286 = t203362.now();
(void)({ const Value t203363 = P14_87281; ({ const Value t203364[] = {glue({TX(10388), y_87286, TX(10389)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t203363, NM(183), SITE(131298), t203364, uint32_t(4)); }); });
}
(void)({ const Value t203365 = P14_87281; ({ const Value t203366[] = {({ const Value t203367[] = {TX(10390)}; call(G.half2_3782, undefined, t203367, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t203365, NM(236), SITE(131299), t203366, uint32_t(4)); }); });
(void)({ const Value t203368 = P14_87281; ({ const Value t203369[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t203368, NM(573), SITE(131300), t203369, uint32_t(4)); }); });
(void)({ const Value t203370 = P14_87281; ({ const Value t203371[] = {({ const Value t203372[] = {TX(10391)}; call(G.run4_3785, undefined, t203372, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203370, NM(1805), SITE(131301), t203371, uint32_t(4)); }); });
return undefined;
}
// w 122822
Value f14866(Value d_87408, double y02_87409, double y12_87410, Value P14_87405) { 
(void)({ const Value t205130 = P14_87405; ({ const Value t205131[] = {d_87408, TX(1854)}; invoke(t205130, NM(181), SITE(131879), t205131, uint32_t(2)); }); });
(void)({ const Value t205132 = P14_87405; ({ const Value t205133[] = {d_87408, Value(y02_87409), Value(y12_87410), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t205132, NM(236), SITE(131880), t205133, uint32_t(4)); }); });
(void)({ const Value t205134 = P14_87405; ({ const Value t205135[] = {d_87408, Value(0.5), TX(1424), Value(0.8)}; invoke(t205134, NM(183), SITE(131881), t205135, uint32_t(4)); }); });
return undefined;
}
// front 122921
Value w14870(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87426 = c[0]; 
(void)({ const Value t205279 = P14_87426; ({ const Value t205280[] = {({ const Value t205281[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box6_3787, undefined, t205281, uint32_t(5)); }), TX(1424)}; invoke(t205279, NM(96), SITE(131928), t205280, uint32_t(2)); }); });
(void)({ const Value t205282 = P14_87426; ({ const Value t205283[] = {TX(10758), Value(0.4), TX(1423), Value(0.6)}; invoke(t205282, NM(1805), SITE(131929), t205283, uint32_t(4)); }); });
(void)({ const Value t205284 = P14_87426; ({ const Value t205285[] = {({ const Value t205286[] = {TX(10759)}; call(G.shut_3784, undefined, t205286, uint32_t(1)); }), TX(1423)}; invoke(t205284, NM(181), SITE(131930), t205285, uint32_t(2)); }); });
(void)({ const Value t205287 = P14_87426; ({ const Value t205288[] = {({ const Value t205289[] = {TX(10759)}; call(G.shut_3784, undefined, t205289, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205287, NM(236), SITE(131931), t205288, uint32_t(4)); }); });
(void)({ const Value t205290 = P14_87426; ({ const Value t205291[] = {({ const Value t205292[] = {TX(10760)}; call(G.half2_3782, undefined, t205292, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205290, NM(181), SITE(131932), t205291, uint32_t(2)); }); });
(void)({ const Value t205293 = P14_87426; ({ const Value t205294[] = {({ const Value t205295[] = {TX(10761)}; call(G.shut_3784, undefined, t205295, uint32_t(1)); }), TX(1423)}; invoke(t205293, NM(181), SITE(131933), t205294, uint32_t(2)); }); });
(void)({ const Value t205296 = P14_87426; ({ const Value t205297[] = {({ const Value t205298[] = {TX(10761)}; call(G.shut_3784, undefined, t205298, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205296, NM(236), SITE(131934), t205297, uint32_t(4)); }); });
(void)({ const Value t205299[] = {P14_87426, ({ const Value t205300[] = {TX(10762)}; call(G.half2_3782, undefined, t205300, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_3801, undefined, t205299, uint32_t(4)); });
(void)({ const Value t205301 = P14_87426; ({ const Value t205302[] = {TX(10763), Value(0.5), TX(1424), Value(0.6)}; invoke(t205301, NM(183), SITE(131935), t205302, uint32_t(4)); }); });
(void)({ const Value t205303[] = {P14_87426, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3800, undefined, t205303, uint32_t(2)); });
(void)({ const Value t205304[] = {P14_87426, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205304, uint32_t(3)); });
(void)({ const Value t205305[] = {P14_87426, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t205305, uint32_t(2)); });
(void)({ const Value t205306[] = {P14_87426, Value(143.0), Value(1.0)}; call(G.hat2_3803, undefined, t205306, uint32_t(3)); });
{ double y_87430 = 46.0;
for (; (y_87430 < 68.0); (void)(y_87430 = (y_87430 + 2.4))) {
(void)({ const Value t205308 = P14_87426; ({ const Value t205309[] = {glue({TX(10764), ({ const Value t205310[] = {Value(y_87430)}; call(G.R_3778, undefined, t205310, uint32_t(1)); }), TX(10765)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t205308, NM(183), SITE(131936), t205309, uint32_t(4)); }); });
} }
(void)({ const Value t205311 = P14_87426; ({ const Value t205312[] = {({ const Value t205313[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3787, undefined, t205313, uint32_t(5)); }), TX(1423)}; invoke(t205311, NM(181), SITE(131937), t205312, uint32_t(2)); }); });
(void)({ const Value t205314 = P14_87426; ({ const Value t205315[] = {({ const Value t205316[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3787, undefined, t205316, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205314, NM(236), SITE(131938), t205315, uint32_t(4)); }); });
(void)({ const Value t205317 = P14_87426; ({ const Value t205318[] = {TX(10766), Value(2.4), TX(1424), Value(1.0)}; invoke(t205317, NM(1805), SITE(131939), t205318, uint32_t(4)); }); });
Value t_87427 = ({ const Value t205319[] = {TX(10767)}; call(G.half2_3782, undefined, t205319, uint32_t(1)); });
(void)({ const Value t205320 = P14_87426; ({ const Value t205321[] = {t_87427}; invoke(t205320, NM(181), SITE(131940), t205321, uint32_t(1)); }); });
(void)({ const Value t205322 = P14_87426; ({ const Value t205323[] = {t_87427, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205322, NM(236), SITE(131941), t205323, uint32_t(4)); }); });
(void)({ const Value t205324 = P14_87426; ({ const Value t205325[] = {t_87427, Value(0.4), TX(2505), Value(0.7)}; invoke(t205324, NM(183), SITE(131942), t205325, uint32_t(4)); }); });
(void)({ const Value t205326[] = {P14_87426, ({ const Value t205327[] = {TX(10768)}; call(G.run4_3785, undefined, t205327, uint32_t(1)); }), Value(2.5), TX(1423)}; call(G.tube6_3808, undefined, t205326, uint32_t(4)); });
(void)({ const Value t205328 = P14_87426; ({ const Value t205329[] = {TX(10736), Value(0.9), TX(1423), Value(1.0)}; invoke(t205328, NM(1805), SITE(131943), t205329, uint32_t(4)); }); });
(void)({ const Value t205330 = P14_87426; ({ const Value t205331[] = {({ const Value t205332[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3786, undefined, t205332, uint32_t(4)); }), TX(1423)}; invoke(t205330, NM(96), SITE(131944), t205331, uint32_t(2)); }); });
(void)({ const Value t205333 = P14_87426; ({ const Value t205334[] = {({ const Value t205335[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3786, undefined, t205335, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205333, NM(1806), SITE(131945), t205334, uint32_t(4)); }); });
(void)({ const Value t205336[] = {P14_87426, TX(10769), Value(3.8), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205336, uint32_t(5)); });
(void)({ const Value t205337[] = {P14_87426, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205337, uint32_t(3)); });
(void)({ const Value t205338[] = {P14_87426, Value(32.0), Value(13.0)}; call(G.tread_3807, undefined, t205338, uint32_t(3)); });
(void)({ const Value t205339 = P14_87426; ({ const Value t205340[] = {TX(10770), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t205339, NM(1805), SITE(131946), t205340, uint32_t(4)); }); });
Value g_87428 = ({ const Value t205341[] = {TX(10771)}; call(G.half2_3782, undefined, t205341, uint32_t(1)); });
(void)({ const Value t205342 = P14_87426; ({ const Value t205343[] = {({ const Value t205344[] = {TX(10772)}; call(G.shut_3784, undefined, t205344, uint32_t(1)); }), TX(1416)}; invoke(t205342, NM(96), SITE(131947), t205343, uint32_t(2)); }); });
(void)({ const Value t205345 = P14_87426; ({ const Value t205346[] = {g_87428}; invoke(t205345, NM(181), SITE(131948), t205346, uint32_t(1)); }); });
(void)({ const Value t205347 = P14_87426; ({ const Value t205348[] = {g_87428, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205347, NM(236), SITE(131949), t205348, uint32_t(4)); }); });
(void)({ const Value t205349 = P14_87426; ({ const Value t205350[] = {g_87428, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.45), TX(1355), Value(0.4)}), listed({Value(0.6), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t205349, NM(1804), SITE(131950), t205350, uint32_t(4)); }); });
(void)({ const Value t205351 = P14_87426; ({ const Value t205352[] = {g_87428, Value(0.4), TX(2505), Value(0.8)}; invoke(t205351, NM(183), SITE(131951), t205352, uint32_t(4)); }); });
(void)({ const Value t205353 = P14_87426; ({ const Value t205354[] = {({ const Value t205355[] = {TX(10773)}; call(G.run4_3785, undefined, t205355, uint32_t(1)); }), Value(0.8), TX(1423), Value(1.0)}; invoke(t205353, NM(1805), SITE(131952), t205354, uint32_t(4)); }); });
for (Walk t205356(listed({listed({TX(10774), Value(5.0)}), listed({TX(10775), Value(6.8)})})); t205356.next();) { const Value t205357 = listOf(t205356.now()); Value d_87431 = element(t205357, 0.0); Value w_87432 = element(t205357, 1.0);
{
(void)({ const Value t205358 = P14_87426; ({ const Value t205359[] = {d_87431, add(w_87432, Value(0.5)), TX(1424), Value(0.6)}; invoke(t205358, NM(1805), SITE(131953), t205359, uint32_t(4)); }); });
(void)({ const Value t205360 = P14_87426; ({ const Value t205361[] = {d_87431, w_87432, TX(2531), Value(1.0)}; invoke(t205360, NM(1805), SITE(131954), t205361, uint32_t(4)); }); });
(void)({ const Value t205362 = P14_87426; ({ const Value t205363[] = {d_87431, Value((num(w_87432) * 0.5)), TX(1423), Value(1.0)}; invoke(t205362, NM(1805), SITE(131955), t205363, uint32_t(4)); }); });
(void)({ const Value t205364 = P14_87426; ({ const Value t205365[] = {d_87431, Value((num(w_87432) * 0.16)), TX(1575), Value(0.8)}; invoke(t205364, NM(1805), SITE(131956), t205365, uint32_t(4)); }); });
}
}
(void)({ const Value t205366 = P14_87426; ({ const Value t205367[] = {({ const Value t205368[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3786, undefined, t205368, uint32_t(3)); }), TX(1423)}; invoke(t205366, NM(96), SITE(131957), t205367, uint32_t(2)); }); });
(void)({ const Value t205369 = P14_87426; ({ const Value t205370[] = {({ const Value t205371[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3786, undefined, t205371, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205369, NM(1805), SITE(131958), t205370, uint32_t(4)); }); });
(void)({ const Value t205372 = P14_87426; ({ const Value t205373[] = {({ const Value t205374[] = {TX(10776)}; call(G.run4_3785, undefined, t205374, uint32_t(1)); }), Value(1.8), TX(1423), Value(1.0)}; invoke(t205372, NM(1805), SITE(131959), t205373, uint32_t(4)); }); });

(void)f14871(18.4, 83.4, 6.2, TX(8816), listed({Value(150.0), Value(158.0), Value(162.0)}), P14_87426);
(void)f14871(25.6, 77.6, 3.6, TX(1857), listed({Value(206.0), Value(120.0), Value(40.0)}), P14_87426);
(void)({ const Value t205375 = P14_87426; ({ const Value t205376[] = {({ const Value t205377[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3786, undefined, t205377, uint32_t(3)); }), TX(1423)}; invoke(t205375, NM(181), SITE(131960), t205376, uint32_t(2)); }); });
(void)({ const Value t205378 = P14_87426; ({ const Value t205379[] = {({ const Value t205380[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3786, undefined, t205380, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205378, NM(236), SITE(131961), t205379, uint32_t(4)); }); });
(void)({ const Value t205381 = P14_87426; ({ const Value t205382[] = {({ const Value t205383[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3786, undefined, t205383, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205381, NM(183), SITE(131962), t205382, uint32_t(4)); }); });
(void)({ const Value t205384 = P14_87426; ({ const Value t205385[] = {TX(180), glue({TX(10777)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t205384, NM(257), SITE(131963), t205385, uint32_t(3)); }); });
(void)({ const Value t205386 = P14_87426; ({ const Value t205387[] = {({ const Value t205388[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov2_3786, undefined, t205388, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205386, NM(236), SITE(131964), t205387, uint32_t(4)); }); });
for (Walk t205389(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t205389.next();) { Value x_87439 = t205389.now();
(void)({ const Value t205390 = P14_87426; ({ const Value t205391[] = {glue({TX(1643), x_87439, TX(1), ({ const Value t205392[] = {Value((93.4 - std::sqrt((74.0 - (num(x_87439) * num(x_87439))))))}; call(G.R_3778, undefined, t205392, uint32_t(1)); }), TX(9582), ({ const Value t205393[] = {Value((93.4 + std::sqrt((74.0 - (num(x_87439) * num(x_87439))))))}; call(G.R_3778, undefined, t205393, uint32_t(1)); })}), Value(0.25), TX(2510), Value(0.4)}; invoke(t205390, NM(183), SITE(131965), t205391, uint32_t(4)); }); });
}
return undefined;
}
// rear 123585
Value w14905(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87624 = c[0]; 
Value D9_87625 = ({ const Value t206434[] = {G.B92_3843}; call(G.sym_3833, undefined, t206434, uint32_t(1)); });
(void)({ const Value t206435 = P14_87624; ({ const Value t206436[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t206435, NM(539), SITE(132310), t206436, uint32_t(3)); }); });
(void)({ const Value t206437[] = {P14_87624, Value(124.0), Value(13.0), Value(27.0)}; call(G.under7_3839, undefined, t206437, uint32_t(4)); });
(void)({ const Value t206438 = P14_87624; ({ const Value t206439[] = {D9_87625}; invoke(t206438, NM(181), SITE(132311), t206439, uint32_t(1)); }); });
(void)({ const Value t206440[] = {P14_87624, D9_87625, Value(84.7), Value(21.0), Value(142.5)}; call(G.round11_3837, undefined, t206440, uint32_t(5)); });
(void)({ const Value t206441[] = {P14_87624, D9_87625, Value(57.0), Value(61.0), Value(65.5), TX(1355), Value(0.6)}; call(G.band4_3838, undefined, t206441, uint32_t(7)); });
(void)({ const Value t206442[] = {P14_87624, D9_87625, Value(41.0), Value(47.0), Value(57.0), TX(1416), Value(0.34)}; call(G.band4_3838, undefined, t206442, uint32_t(7)); });
(void)({ const Value t206443[] = {P14_87624, D9_87625, Value(35.5), Value(40.0), Value(40.8), TX(1355), Value(0.4)}; call(G.band4_3838, undefined, t206443, uint32_t(7)); });
(void)({ const Value t206444[] = {P14_87624, TX(10947), TX(10948), Value(97.0), Value(127.0), listed({listed({Value(34.0), Value(105.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(118.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t206444, uint32_t(6)); });
(void)({ const Value t206445 = P14_87624; ({ const Value t206446[] = {TX(10949), TX(1424), Value(0.55)}; invoke(t206445, NM(181), SITE(132312), t206446, uint32_t(3)); }); });
Value S37_87626 = TX(10950);
(void)({ const Value t206447 = P14_87624; ({ const Value t206448[] = {S37_87626}; invoke(t206447, NM(181), SITE(132313), t206448, uint32_t(1)); }); });
(void)({ const Value t206449 = P14_87624; ({ const Value t206450[] = {S37_87626, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.3)}), listed({Value(0.75), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t206449, NM(236), SITE(132314), t206450, uint32_t(4)); }); });
(void)({ const Value t206451 = P14_87624; ({ const Value t206452[] = {TX(10951), Value(0.5), TX(2505), Value(0.75)}; invoke(t206451, NM(183), SITE(132315), t206452, uint32_t(4)); }); });
(void)({ const Value t206453 = P14_87624; ({ const Value t206454[] = {TX(10952), Value(0.35), TX(2505), Value(0.35)}; invoke(t206453, NM(183), SITE(132316), t206454, uint32_t(4)); }); });
(void)({ const Value t206455 = P14_87624; ({ const Value t206456[] = {({ const Value t206457[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box7_3836, undefined, t206457, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206455, NM(181), SITE(132317), t206456, uint32_t(3)); }); });
(void)({ const Value t206458 = P14_87624; ({ const Value t206459[] = {TX(1421), ({ const Value t206460[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box7_3836, undefined, t206460, uint32_t(5)); })}; invoke(t206458, NM(257), SITE(132318), t206459, uint32_t(2)); }); });
(void)({ const Value t206461 = P14_87624; ({ const Value t206462[] = {TX(10953), Value(0.9), TX(1424), Value(1.0)}; invoke(t206461, NM(183), SITE(132319), t206462, uint32_t(4)); }); });
(void)({ const Value t206463 = P14_87624; ({ const Value t206464[] = {TX(10954), Value(0.7), TX(1424), Value(0.9)}; invoke(t206463, NM(183), SITE(132320), t206464, uint32_t(4)); }); });
(void)({ const Value t206465 = P14_87624; ({ const Value t206466[] = {({ const Value t206467[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_3835, undefined, t206467, uint32_t(3)); }), TX(1424)}; invoke(t206465, NM(181), SITE(132321), t206466, uint32_t(2)); }); });
(void)({ const Value t206468 = P14_87624; ({ const Value t206469[] = {TX(10955), Value(0.55), TX(2505), Value(0.85)}; invoke(t206468, NM(1805), SITE(132322), t206469, uint32_t(4)); }); });
(void)({ const Value t206470 = P14_87624; ({ const Value t206471[] = {TX(10956), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t206470, NM(1806), SITE(132323), t206471, uint32_t(4)); }); });
Value H6_87627 = ({ const Value t206472[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box7_3836, undefined, t206472, uint32_t(5)); });
(void)({ const Value t206473 = P14_87624; ({ const Value t206474[] = {H6_87627}; invoke(t206473, NM(181), SITE(132324), t206474, uint32_t(1)); }); });
(void)({ const Value t206475 = P14_87624; ({ const Value t206476[] = {H6_87627, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(1416), Value(0.55)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206475, NM(236), SITE(132325), t206476, uint32_t(4)); }); });
(void)({ const Value t206477 = P14_87624; ({ const Value t206478[] = {TX(10957), Value(0.5), TX(2505), Value(0.7)}; invoke(t206477, NM(183), SITE(132326), t206478, uint32_t(4)); }); });
(void)({ const Value t206479 = P14_87624; ({ const Value t206480[] = {H6_87627, Value(0.35), TX(2505), Value(0.4)}; invoke(t206479, NM(183), SITE(132327), t206480, uint32_t(4)); }); });
(void)({ const Value t206481 = P14_87624; ({ const Value t206482[] = {({ const Value t206483[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_3835, undefined, t206483, uint32_t(3)); }), TX(2505)}; invoke(t206481, NM(181), SITE(132328), t206482, uint32_t(2)); }); });
(void)({ const Value t206484 = P14_87624; ({ const Value t206485[] = {({ const Value t206486[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box7_3836, undefined, t206486, uint32_t(5)); }), TX(1424)}; invoke(t206484, NM(181), SITE(132329), t206485, uint32_t(2)); }); });
(void)({ const Value t206487 = P14_87624; ({ const Value t206488[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t206487, NM(573), SITE(132330), t206488, uint32_t(4)); }); });
Value L3_87628 = TX(10958);
(void)({ const Value t206489 = P14_87624; ({ const Value t206490[] = {L3_87628, TX(1424)}; invoke(t206489, NM(96), SITE(132331), t206490, uint32_t(2)); }); });
(void)({ const Value t206491 = P14_87624; ({ const Value t206492[] = {TX(46), L3_87628, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t206491, NM(257), SITE(132332), t206492, uint32_t(3)); }); });
(void)({ const Value t206493 = P14_87624; ({ const Value t206494[] = {L3_87628, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(0.62), TX(1424), Value(0.22)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t206493, NM(1806), SITE(132333), t206494, uint32_t(4)); }); });
(void)({ const Value t206495 = P14_87624; ({ const Value t206496[] = {TX(1857), TX(10959), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t206495, NM(257), SITE(132334), t206496, uint32_t(3)); }); });
(void)({ const Value t206497 = P14_87624; ({ const Value t206498[] = {({ const Value t206499[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_3835, undefined, t206499, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t206497, NM(96), SITE(132335), t206498, uint32_t(2)); }); });
(void)({ const Value t206500 = P14_87624; ({ const Value t206501[] = {TX(2524), ({ const Value t206502[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_3835, undefined, t206502, uint32_t(3)); })}; invoke(t206500, NM(257), SITE(132336), t206501, uint32_t(2)); }); });
for (Walk t206503(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t206503.next();) { Value y_87629 = t206503.now();
(void)({ const Value t206504 = P14_87624; ({ const Value t206505[] = {glue({TX(10960), y_87629, TX(10961), y_87629}), Value(0.35), TX(2532), Value(0.6)}; invoke(t206504, NM(1805), SITE(132337), t206505, uint32_t(4)); }); });
}
(void)({ const Value t206506 = P14_87624; ({ const Value t206507[] = {TX(10962), Value(0.3), TX(1424), Value(0.5)}; invoke(t206506, NM(1805), SITE(132338), t206507, uint32_t(4)); }); });
(void)({ const Value t206508 = P14_87624; ({ const Value t206509[] = {L3_87628, Value(0.5), TX(2505), Value(0.8)}; invoke(t206508, NM(1805), SITE(132339), t206509, uint32_t(4)); }); });
(void)({ const Value t206510 = P14_87624; ({ const Value t206511[] = {TX(10963), Value(0.5), TX(2505), Value(0.8)}; invoke(t206510, NM(1805), SITE(132340), t206511, uint32_t(4)); }); });
(void)({ const Value t206512 = P14_87624; ({ const Value t206513[] = {TX(10964), Value(0.5), TX(2505), Value(0.7)}; invoke(t206512, NM(183), SITE(132341), t206513, uint32_t(4)); }); });
(void)({ const Value t206514 = P14_87624; ({ const Value t206515[] = {TX(10965), Value(0.45), TX(2505), Value(0.4)}; invoke(t206514, NM(183), SITE(132342), t206515, uint32_t(4)); }); });
(void)({ const Value t206516 = P14_87624; ({ const Value t206517[] = {TX(10966), TX(1424)}; invoke(t206516, NM(181), SITE(132343), t206517, uint32_t(2)); }); });
(void)({ const Value t206518 = P14_87624; ({ const Value t206519[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t206518, NM(743), SITE(132344), t206519, uint32_t(5)); }); });
(void)({ const Value t206520 = P14_87624; ({ const Value t206521[] = {TX(10967), Value(0.5), TX(2505), Value(0.6)}; invoke(t206520, NM(1805), SITE(132345), t206521, uint32_t(4)); }); });
return undefined;
}
// sec3 125074
Value w14964(const Call& c) { (void)c;     Value p_87955 = c[0]; 
return ({ const Value t208954 = p_87955; ({ const Value t208955[] = {Value(function(w14965, "", 1, {}, 2))}; invoke(t208954, NM(16), SITE(133331), t208955, uint32_t(1)); }); });
}
// p 127352
Value f15069(double r_88575, double t_88576, double c2_88571, double s2_88572) { 
return glue({({ const Value t212878 = Value(((r_88575 * c2_88571) - (t_88576 * s2_88572))); ({ const Value t212879[] = {Value(2.0)}; invoke(t212878, NM(174), SITE(134853), t212879, uint32_t(1)); }); }), TX(1), ({ const Value t212880 = Value(((r_88575 * s2_88572) + (t_88576 * c2_88571))); ({ const Value t212881[] = {Value(2.0)}; invoke(t212880, NM(174), SITE(134854), t212881, uint32_t(1)); }); })});
}
// dash 130134
Value w15166(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89247 = c[0]; 
Value tube7_89248 = TX(13289);
(void)({ const Value t218077 = P14_89247; ({ const Value t218078[] = {tube7_89248, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t218077, NM(183), SITE(136749), t218078, uint32_t(4)); }); });
(void)({ const Value t218079 = P14_89247; ({ const Value t218080[] = {TX(13290), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t218079, NM(183), SITE(136750), t218080, uint32_t(4)); }); });
(void)({ const Value t218081 = P14_89247; ({ const Value t218082[] = {TX(13291), Value(1.2), TX(1424), Value(0.9)}; invoke(t218081, NM(183), SITE(136751), t218082, uint32_t(4)); }); });
(void)({ const Value t218083 = P14_89247; ({ const Value t218084[] = {TX(13292), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t218083, NM(181), SITE(136752), t218084, uint32_t(2)); }); });
(void)({ const Value t218085 = P14_89247; ({ const Value t218086[] = {TX(13293), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t218085, NM(181), SITE(136753), t218086, uint32_t(2)); }); });
Value A3_89249 = ({ const Value t218087[] = {TX(13294)}; call(G.shut_3784, undefined, t218087, uint32_t(1)); });
(void)({ const Value t218088 = P14_89247; ({ const Value t218089[] = {A3_89249, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t218088, NM(181), SITE(136754), t218089, uint32_t(2)); }); });
(void)({ const Value t218090 = P14_89247; ({ const Value t218091[] = {A3_89249, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218090, NM(236), SITE(136755), t218091, uint32_t(4)); }); });
(void)({ const Value t218092 = P14_89247; ({ const Value t218093[] = {({ const Value t218094[] = {TX(13295)}; call(G.run4_3785, undefined, t218094, uint32_t(1)); }), Value(0.4), TX(1575), Value(0.3)}; invoke(t218092, NM(183), SITE(136756), t218093, uint32_t(4)); }); });
{ double x_89254 = (-70.0);
for (; (x_89254 < 27.0); (void)(x_89254 = (x_89254 + 5.6))) {
{
(void)({ const Value t218096 = P14_89247; ({ const Value t218097[] = {({ const Value t218098[] = {Value(x_89254), Value((-38.0)), Value(0.5)}; call(G.ov2_3786, undefined, t218098, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t218096, NM(181), SITE(136757), t218097, uint32_t(2)); }); });
(void)({ const Value t218099 = P14_89247; ({ const Value t218100[] = {({ const Value t218101[] = {Value((x_89254 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov2_3786, undefined, t218101, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t218099, NM(181), SITE(136758), t218100, uint32_t(2)); }); });
}
} }
for (Walk t218102(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t218102.next();) { const Value t218103 = listOf(t218102.now()); Value x_89255 = element(t218103, 0.0); Value y_89256 = element(t218103, 1.0);
(void)({ const Value t218104 = P14_89247; ({ const Value t218105[] = {({ const Value t218106[] = {x_89255, y_89256, Value(0.5)}; call(G.ov2_3786, undefined, t218106, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t218104, NM(181), SITE(136759), t218105, uint32_t(2)); }); });
}
(void)({ const Value t218107 = P14_89247; ({ const Value t218108[] = {({ const Value t218109[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3786, undefined, t218109, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t218107, NM(181), SITE(136760), t218108, uint32_t(2)); }); });
(void)({ const Value t218110 = P14_89247; ({ const Value t218111[] = {({ const Value t218112[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3786, undefined, t218112, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t218110, NM(236), SITE(136761), t218111, uint32_t(4)); }); });
{ double i_89257 = 0.0;
for (; (i_89257 < 6.0); (i_89257 = (i_89257 + 1.0))) {
{
double t_89258 = ((i_89257 * M_PI) / 3.0);
(void)({ const Value t218114 = P14_89247; ({ const Value t218115[] = {({ const Value t218116[] = {Value((30.6 + (std::cos(t_89258) * 2.7))), Value(((-42.8) + (std::sin(t_89258) * 2.7))), Value(0.6)}; call(G.ov2_3786, undefined, t218116, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t218114, NM(181), SITE(136762), t218115, uint32_t(2)); }); });
}
} }
(void)({ const Value t218117 = P14_89247; ({ const Value t218118[] = {({ const Value t218119[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov2_3786, undefined, t218119, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t218117, NM(181), SITE(136763), t218118, uint32_t(2)); }); });
Value H6_89250 = ({ const Value t218120[] = {TX(13296)}; call(G.shut_3784, undefined, t218120, uint32_t(1)); });
(void)({ const Value t218121 = P14_89247; ({ const Value t218122[] = {H6_89250, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t218121, NM(181), SITE(136764), t218122, uint32_t(2)); }); });
(void)({ const Value t218123 = P14_89247; ({ const Value t218124[] = {H6_89250, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t218123, NM(236), SITE(136765), t218124, uint32_t(4)); }); });
(void)({ const Value t218125 = P14_89247; ({ const Value t218126[] = {({ const Value t218127[] = {TX(13297)}; call(G.run4_3785, undefined, t218127, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t218125, NM(183), SITE(136766), t218126, uint32_t(4)); }); });
Value X_89251 = ({ const Value t218128[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box6_3787, undefined, t218128, uint32_t(5)); });
(void)({ const Value t218129 = P14_89247; ({ const Value t218130[] = {X_89251, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t218129, NM(181), SITE(136767), t218130, uint32_t(2)); }); });
(void)({ const Value t218131 = P14_89247; ({ const Value t218132[] = {X_89251, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t218131, NM(183), SITE(136768), t218132, uint32_t(4)); }); });
(void)({ const Value t218133 = P14_89247; ({ const Value t218134[] = {({ const Value t218135[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3786, undefined, t218135, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t218133, NM(181), SITE(136769), t218134, uint32_t(2)); }); });
(void)({ const Value t218136 = P14_89247; ({ const Value t218137[] = {({ const Value t218138[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3786, undefined, t218138, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t218136, NM(181), SITE(136770), t218137, uint32_t(2)); }); });
Value R3_89252 = ({ const Value t218139[] = {TX(13298)}; call(G.shut_3784, undefined, t218139, uint32_t(1)); });
(void)({ const Value t218140 = P14_89247; ({ const Value t218141[] = {R3_89252, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t218140, NM(181), SITE(136771), t218141, uint32_t(2)); }); });
(void)({ const Value t218142 = P14_89247; ({ const Value t218143[] = {R3_89252, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t218142, NM(236), SITE(136772), t218143, uint32_t(4)); }); });
(void)({ const Value t218144[] = {P14_89247, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3941, undefined, t218144, uint32_t(5)); });
(void)({ const Value t218145[] = {P14_89247, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3941, undefined, t218145, uint32_t(5)); });
(void)({ const Value t218146[] = {P14_89247, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3941, undefined, t218146, uint32_t(5)); });
(void)({ const Value t218147[] = {P14_89247, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3941, undefined, t218147, uint32_t(5)); });
(void)({ const Value t218148[] = {P14_89247, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3941, undefined, t218148, uint32_t(5)); });
for (Walk t218149(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t218149.next();) { Value x_89259 = t218149.now();
(void)({ const Value t218150[] = {P14_89247, x_89259, Value((-33.4))}; call(G.flick2_3942, undefined, t218150, uint32_t(3)); });
}
for (Walk t218151(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t218151.next();) { const Value t218152 = listOf(t218151.now()); Value x_89260 = element(t218152, 0.0); Value y_89261 = element(t218152, 1.0); Value w_89262 = element(t218152, 2.0);
{
(void)({ const Value t218153 = P14_89247; ({ const Value t218154[] = {({ const Value t218155[] = {Value((num(x_89260) - (num(w_89262) / 2.0))), Value((num(y_89261) - 0.55)), w_89262, Value(1.1), Value(0.2)}; call(G.box6_3787, undefined, t218155, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t218153, NM(181), SITE(136773), t218154, uint32_t(3)); }); });
(void)({ const Value t218156 = P14_89247; ({ const Value t218157[] = {glue({TX(1643), Value(((num(x_89260) - (num(w_89262) / 2.0)) + 0.7)), TX(1), y_89261, TX(9242), Value((num(add(x_89260, Value((num(w_89262) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t218156, NM(183), SITE(136774), t218157, uint32_t(4)); }); });
}
}
(void)({ const Value t218158[] = {P14_89247, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_3940, undefined, t218158, uint32_t(2)); });
(void)({ const Value t218159 = P14_89247; ({ const Value t218160[] = {({ const Value t218161[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov2_3786, undefined, t218161, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t218159, NM(181), SITE(136775), t218160, uint32_t(2)); }); });
(void)({ const Value t218162 = P14_89247; ({ const Value t218163[] = {({ const Value t218164[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov2_3786, undefined, t218164, uint32_t(3)); }), TX(1424)}; invoke(t218162, NM(181), SITE(136776), t218163, uint32_t(2)); }); });
(void)({ const Value t218165 = P14_89247; ({ const Value t218166[] = {({ const Value t218167[] = {TX(13299)}; call(G.shut_3784, undefined, t218167, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t218165, NM(181), SITE(136777), t218166, uint32_t(2)); }); });
(void)({ const Value t218168 = P14_89247; ({ const Value t218169[] = {TX(13300), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t218168, NM(183), SITE(136778), t218169, uint32_t(4)); }); });
(void)({ const Value t218170 = P14_89247; ({ const Value t218171[] = {TX(13301), Value(0.5), TX(1575), Value(0.35)}; invoke(t218170, NM(183), SITE(136779), t218171, uint32_t(4)); }); });
Value K_89253 = ({ const Value t218172[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box6_3787, undefined, t218172, uint32_t(5)); });
(void)({ const Value t218173 = P14_89247; ({ const Value t218174[] = {K_89253, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t218173, NM(181), SITE(136780), t218174, uint32_t(2)); }); });
(void)({ const Value t218175 = P14_89247; ({ const Value t218176[] = {K_89253, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t218175, NM(236), SITE(136781), t218176, uint32_t(4)); }); });
return undefined;
}
// draw 130910
Value w15248(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89731 = c[0]; Value L3_89732 = c[1]; Value X_89733 = c[2]; 
const Value t219470 = listOf(({ const Value t219469[] = {P14_89731, L3_89732, X_89733, made(SHAPE(2086), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_3956, undefined, t219469, uint32_t(4)); })); Value x_89734 = element(t219470, 0.0); Value y_89735 = element(t219470, 1.0); double a2_89736 = (num(x_89734) * 0.66); double b_89737 = (num(x_89734) * 0.52);
(void)({ const Value t219471[] = {P14_89731, ({ const Value t219472[] = {Value(a2_89736), Value(0.0), Value(b_89737), Value((num(y_89735) - 3.0))}; call(G.between4_3967, undefined, t219472, uint32_t(4)); }), Value(0.0), y_89735, Value(0.11)}; call(G.raise_3959, undefined, t219471, uint32_t(5)); });
(void)({ const Value t219473[] = {P14_89731, ({ const Value t219474[] = {Value(a2_89736), Value(0.0), Value(b_89737), Value((num(y_89735) - 3.0))}; call(G.two5_3965, undefined, t219474, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3958, undefined, t219473, uint32_t(4)); });
(void)({ const Value t219475[] = {P14_89731, ({ const Value t219476[] = {Value((a2_89736 + 2.4)), Value(0.0), Value((b_89737 + 2.4)), Value((num(y_89735) - 3.0))}; call(G.two5_3965, undefined, t219476, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim10_3955, undefined, t219475, uint32_t(4)); });
(void)({ const Value t219477[] = {P14_89731, Value(a2_89736), Value(b_89737), Value(0.0), Value((num(y_89735) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_3953, undefined, t219477, uint32_t(7)); });
(void)({ const Value t219478[] = {P14_89731, Value(0.0), Value(5.0), Value(12.0), Value((num(x_89734) * 0.46)), Value(3.0), Value(false)}; call(G.slits_3961, undefined, t219478, uint32_t(7)); });
(void)({ const Value t219479[] = {P14_89731, Value(0.0), Value((num(y_89735) * 0.62)), Value((num(y_89735) * 0.82)), Value((num(x_89734) * 0.38)), Value(6.0), Value(false)}; call(G.slits_3961, undefined, t219479, uint32_t(7)); });
(void)({ const Value t219480[] = {P14_89731, Value((num(x_89734) * 0.76)), Value((num(y_89735) * 0.72)), Value((num(y_89735) * 0.84)), Value((num(x_89734) * 0.1)), Value(4.0)}; call(G.slits_3961, undefined, t219480, uint32_t(6)); });
(void)({ const Value t219481[] = {P14_89731, Value((num(x_89734) * 0.3)), Value(2.6)}; call(G.jets_3964, undefined, t219481, uint32_t(3)); });
return undefined;
}
// VS 132824
Value w15473(const Call& c) { (void)c;     Value attr_90853 = c[0]; Value out10_90854 = c[1]; Value body3_90855 = c[2]; 
return glue({TX(13405), attr_90853, TX(13406), ({ const Value t221988 = out10_90854; ({ const Value t221989[] = {regex(TX(13407), "g"), TX(2743)}; invoke(t221988, NM(1537), SITE(139185), t221989, uint32_t(2)); }); }), TX(13408), body3_90855, TX(13409)});
}
// constructor 133480
Value w15525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t222970 = ({ const Value t222969[] = {Value(60000.0)}; construct(global(NM(510), SITE(140136)), t222969, uint32_t(1)); }); set(self, NM(95), t222970, SITE(140137)); t222970; });
(void)({ const double t222971 = 0.0; set(self, NM(115), Value(t222971), SITE(140138)); t222971; });
(void)({ const Value t222972 = construct(global(NM(396), SITE(140139)), nullptr, uint32_t(0)); set(self, NM(857), t222972, SITE(140140)); t222972; });
return self;
}
// before 133915
Value w15547(const Call& c) { (void)c;     Value q2_91350 = c[0]; 
return ({ Obj* t223251 = object(14); copyInto(t223251, q2_91350); t223251->put(NM(438), ({ 0.0; undefined; })); t223251->put(NM(324), Value(14.0)); t223251->put(NM(345), Value(0.0)); t223251->put(NM(186), Value(1.0)); t223251->put(NM(365), Value(0.1)); t223251->put(NM(103), Value(0.0)); t223251->put(NM(488), Value(0.0)); t223251->put(NM(189), Value(0.0)); t223251->put(NM(428), Value(0.0)); t223251->put(NM(325), Value(0.0)); t223251->put(NM(332), Value(0.0)); t223251->put(NM(184), Value(900.0)); t223251->put(NM(250), Value(0.0)); Value{t223251}; });
}
// function 134403
Value w15609(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st4_91490 = c.fn->held_()[0]; const Value lit6_91533 = c.fn->held_()[1];   
return f3692(self, st4_91490, lit6_91533);
}
// function 134879
Value w15655(const Call& c) { (void)c;     Value t_91947 = c[0]; 
const Value t225086 = listOf(({ const Value t225084 = ({ const Value t225082 = ({ const Value t225080 = t_91947; ({ const Value t225081[] = {TX(1396), TX(2)}; invoke(t225080, NM(1537), SITE(141956), t225081, uint32_t(2)); }); }); ({ const Value t225083[] = {TX(1)}; invoke(t225082, NM(20), SITE(141957), t225083, uint32_t(1)); }); }); ({ const Value t225085[] = {global(NM(1043), SITE(141958))}; invoke(t225084, NM(16), SITE(141959), t225085, uint32_t(1)); }); })); Value x_91948 = element(t225086, 0.0); Value y_91949 = element(t225086, 1.0);
return listed({x_91948, y_91949, ({ const Value t225087 = t_91947; ({ const Value t225088[] = {TX(1396)}; invoke(t225087, NM(1059), SITE(141960), t225088, uint32_t(1)); }); })});
}
// ln 135019
Value w15694(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_92131 = c[0]; 
return ({ const Value t225409[] = {({ const Value t225410 = a2_92131; ({ const Value t225411[] = {Value(function(w15695, "", 1, {self}, 2))}; invoke(t225410, NM(16), SITE(142111), t225411, uint32_t(1)); }); }), Value(false)}; call(G.curve3_4127, undefined, t225409, uint32_t(2)); });
}
// door 135195
Value w15710(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92225 = c[0]; 
(void)({ const Value t225648 = D9_92225; ({ const Value t225649[] = {TX(13462), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t225648, NM(183), SITE(142261), t225649, uint32_t(4)); }); });
(void)({ const Value t225650 = D9_92225; ({ const Value t225651[] = {({ const Value t225652 = D9_92225; ({ const Value t225653[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t225652, NM(82), SITE(142262), t225653, uint32_t(5)); }); }), TX(1424)}; invoke(t225650, NM(181), SITE(142263), t225651, uint32_t(2)); }); });
(void)({ const Value t225654 = D9_92225; ({ const Value t225655[] = {({ const Value t225656 = D9_92225; ({ const Value t225657[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t225656, NM(82), SITE(142264), t225657, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t225654, NM(47), SITE(142265), t225655, uint32_t(4)); }); });
(void)({ const Value t225658 = D9_92225; ({ const Value t225659[] = {({ const Value t225660 = D9_92225; ({ const Value t225661[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t225660, NM(82), SITE(142266), t225661, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t225658, NM(181), SITE(142267), t225659, uint32_t(4)); }); });
{ double h4_92228 = 8.6;
for (; (h4_92228 < 17.0); (void)(h4_92228 = (h4_92228 + 1.5))) {
(void)({ const Value t225663 = D9_92225; ({ const Value t225664[] = {listed({listed({Value(2.0), Value(h4_92228)}), listed({Value(11.4), Value(h4_92228)})}), Value(0.45), TX(1424), Value(0.8)}; invoke(t225663, NM(183), SITE(142268), t225664, uint32_t(4)); }); });
} }
Value I2_92226 = TX(13466);
(void)({ const Value t225665 = D9_92225; ({ const Value t225666[] = {I2_92226, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t225665, NM(181), SITE(142269), t225666, uint32_t(2)); }); });
(void)({ const Value t225667 = D9_92225; ({ const Value t225668[] = {I2_92226, listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225667, NM(236), SITE(142270), t225668, uint32_t(2)); }); });
(void)({ const Value t225669 = D9_92225; ({ const Value t225670[] = {I2_92226, Value(0.35), TX(1424), Value(0.7)}; invoke(t225669, NM(47), SITE(142271), t225670, uint32_t(4)); }); });
(void)({ const Value t225671 = D9_92225; ({ const Value t225672[] = {TX(13467), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t225671, NM(181), SITE(142272), t225672, uint32_t(4)); }); });
(void)({ const Value t225673 = D9_92225; ({ const Value t225674[] = {TX(13468), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t225673, NM(183), SITE(142273), t225674, uint32_t(5)); }); });
Value C5_92227 = TX(13469);
(void)({ const Value t225675 = D9_92225; ({ const Value t225676[] = {C5_92227, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t225675, NM(181), SITE(142274), t225676, uint32_t(2)); }); });
(void)({ const Value t225677 = D9_92225; ({ const Value t225678[] = {C5_92227, listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t225677, NM(236), SITE(142275), t225678, uint32_t(2)); }); });
(void)({ const Value t225679 = D9_92225; ({ const Value t225680[] = {TX(13470), Value(0.4), TX(1424), Value(0.8)}; invoke(t225679, NM(183), SITE(142276), t225680, uint32_t(4)); }); });
(void)({ const Value t225681[] = {D9_92225, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_4130, undefined, t225681, uint32_t(4)); });
return undefined;
}
// door 135349
Value w15717(const Call& c) { (void)c;     Value D9_92241 = c[0]; 
(void)({ const Value t225825 = D9_92241; ({ const Value t225826[] = {TX(13497), Value(0.5), TX(1424), Value(0.7)}; invoke(t225825, NM(183), SITE(142346), t225826, uint32_t(4)); }); });
(void)({ const Value t225827 = D9_92241; ({ const Value t225828[] = {TX(13498), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t225827, NM(181), SITE(142347), t225828, uint32_t(2)); }); });
(void)({ const Value t225829 = D9_92241; ({ const Value t225830[] = {TX(13498), Value(0.4), TX(1424), Value(0.7)}; invoke(t225829, NM(47), SITE(142348), t225830, uint32_t(4)); }); });
(void)({ const Value t225831 = D9_92241; ({ const Value t225832[] = {({ const Value t225833 = D9_92241; ({ const Value t225834[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t225833, NM(82), SITE(142349), t225834, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225831, NM(181), SITE(142350), t225832, uint32_t(2)); }); });
(void)({ const Value t225835 = D9_92241; ({ const Value t225836[] = {TX(13499), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t225835, NM(236), SITE(142351), t225836, uint32_t(3)); }); });
(void)({ const Value t225837 = D9_92241; ({ const Value t225838[] = {TX(13500), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t225837, NM(181), SITE(142352), t225838, uint32_t(4)); }); });
(void)({ const Value t225839 = D9_92241; ({ const Value t225840[] = {TX(13501), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t225839, NM(183), SITE(142353), t225840, uint32_t(5)); }); });
(void)({ const Value t225841 = D9_92241; ({ const Value t225842[] = {({ const Value t225843 = D9_92241; ({ const Value t225844[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t225843, NM(15), SITE(142354), t225844, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225841, NM(181), SITE(142355), t225842, uint32_t(2)); }); });
(void)({ const Value t225845 = D9_92241; ({ const Value t225846[] = {({ const Value t225847 = D9_92241; ({ const Value t225848[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t225847, NM(15), SITE(142356), t225848, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.35)}; invoke(t225845, NM(47), SITE(142357), t225846, uint32_t(4)); }); });
return undefined;
}
// also 135655
Value w15735(const Call& c) { (void)c;     Value P14_92302 = c[0]; Value near13_92303 = c[1]; Value far7_92304 = c[2]; 
(void)({ const Value t226199 = P14_92302; ({ const Value t226200[] = {({ const Value t226201 = far7_92304; ({ const Value t226202[] = {TX(13548)}; invoke(t226201, NM(221), SITE(142517), t226202, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t226199, NM(181), SITE(142518), t226200, uint32_t(2)); }); });
(void)({ const Value t226203 = P14_92302; ({ const Value t226204[] = {({ const Value t226205 = far7_92304; ({ const Value t226206[] = {TX(13549)}; invoke(t226205, NM(221), SITE(142519), t226206, uint32_t(1)); }); }), TX(1424)}; invoke(t226203, NM(181), SITE(142520), t226204, uint32_t(2)); }); });
{ double y_92305 = (-26.4);
for (; (y_92305 > (-33.0)); (void)(y_92305 = (y_92305 - 1.8))) {
(void)({ const Value t226208 = P14_92302; ({ const Value t226209[] = {({ const Value t226210 = far7_92304; ({ const Value t226211[] = {listed({listed({Value(69.0), Value(y_92305)}), listed({Value(76.2), Value((y_92305 - 0.4))})}), Value(false)}; invoke(t226210, NM(221), SITE(142521), t226211, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t226208, NM(183), SITE(142522), t226209, uint32_t(4)); }); });
} }
return undefined;
}
// unlike 136722
Value w15817(const Call& c) { (void)c;     Value a2_92554 = c[0]; Value b_92555 = c[1]; 
if (({ Value t227462 = get(a2_92554, NM(431), SITE(143159)); !equal(t227462, get(b_92555, NM(431), SITE(143160))); })) {
return Value(true);
}
if (truthy(get(a2_92554, NM(431), SITE(143161)))) {
return Value(false);
}
double most_92556 = 0.0;
for (Walk t227463(listed({TX(1268), TX(13712), TX(1763), TX(2787)})); t227463.next();) { Value k_92557 = t227463.now();
(void)(most_92556 = ({ double t227469 = most_92556; Jmax(t227469, ({ double t227468 = ({ double t227466 = std::fabs(({ Value t227464 = element(element(a2_92554, k_92557), 0.0); (num(t227464) - num(element(element(b_92555, k_92557), 0.0))); })); (t227466 + std::fabs(({ Value t227465 = element(element(a2_92554, k_92557), 1.0); (num(t227465) - num(element(element(b_92555, k_92557), 1.0))); }))); }); (t227468 + std::fabs(({ Value t227467 = element(element(a2_92554, k_92557), 2.0); (num(t227467) - num(element(element(b_92555, k_92557), 2.0))); }))); })); }));
}
return Value((most_92556 > 24.0));
}
// function 137129
Value w15855(const Call& c) { (void)c;   const Value x_92754 = c.fn->held_()[0];  Value a2_92780 = c[0]; Value b_92781 = c[1]; Value r_92782 = c[2]; Value s2_92783 = c[3]; 
if (less(r_92782, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t228188 = x_92754; ({ const Value t228189[] = {add(a2_92780, Value((num(r_92782) * std::cos((-2.9))))), add(b_92781, Value((num(s2_92783) * std::sin((-2.9)))))}; invoke(t228188, NM(166), SITE(143866), t228189, uint32_t(2)); }); });
(void)({ const Value t228190 = x_92754; ({ const Value t228191[] = {a2_92780, b_92781, r_92782, s2_92783, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t228190, NM(160), SITE(143867), t228191, uint32_t(7)); }); });
return undefined;
}
// sip 137762
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value o_93008 = c[0]; Value u_93009 = c[1]; 
double s2_93010 = ({ Value t228548 = ({ const Value t228546[] = {Value(((Jmod(num(u_93009), 6.0) - 2.0) * 2.0))}; call(G.ease9_4208, undefined, t228546, uint32_t(1)); }); (num(t228548) * (1.0 - num(({ const Value t228547[] = {Value(((Jmod(num(u_93009), 6.0) - 3.6) * 2.0))}; call(G.ease9_4208, undefined, t228547, uint32_t(1)); })))); });
(void)({ const Value t228549[] = {o_93008, Value(G.STAND2_4228), Value((2.0 - (4.0 * s2_93010))), Value((4.0 - (16.0 * s2_93010))), TX(762), TX(2111)}; call(G.pose2_4244, undefined, t228549, uint32_t(6)); });
(void)({ const Value t228551 = ({ const Value t228550[] = {Value(0.24), Value(0.13), Value(s2_93010)}; call(G.mix13_4207, undefined, t228550, uint32_t(3)); }); put(o_93008, Value(11.0), t228551); t228551; });
(void)({ const Value t228553 = ({ const Value t228552[] = {Value((-0.3)), Value(0.06), Value(s2_93010)}; call(G.mix13_4207, undefined, t228552, uint32_t(3)); }); put(o_93008, Value(12.0), t228553); t228553; });
return undefined;
}
// has5 138345
Value w15946(const Call& c) { Globals& G = *now_; (void)c;     Value w_93130 = c[0]; 
return ({ const Value t228888[] = {Value(function(w15947, "", 1, {w_93130}, 2))}; call(G.call2_4264, undefined, t228888, uint32_t(1)); });
}
// body 138947
Value w15999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93396 = c[0]; Value dt_93397 = c[1]; Value v_93398 = c[2]; Value w_93399 = c[3]; 
Value p_93400 = get(self, NM(2408), SITE(145144)); Value c2_93401 = get(self, NM(128), SITE(145145)); Value q2_93402 = (truthy(get(self, NM(1982), SITE(145147))) ? Value(0.0) : ({ const Value t230000[] = {({ const Value t230001 = get(t_93396, NM(236), SITE(145146)); truthy(t230001) ? t230001 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp18_4206, undefined, t230000, uint32_t(3)); })); double W8_93403 = ({ double t230002 = G.TAU62_4201; (t230002 * num(get(c2_93401, NM(2466), SITE(145148)))); }); double n3_93404 = Jmax(1.0, std::ceil((num(dt_93397) / 0.008))); double h4_93405 = (num(dt_93397) / n3_93404); double want_93406 = ({ double t230004 = ({ double t230003 = (num(q2_93402) * num(get(c2_93401, NM(3411), SITE(145149)))); (t230003 * G.D5_4202); }); (t230004 * ((equal(get(self, NM(56), SITE(145150)), TX(1226)) && less(q2_93402, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_93407 = ({ const Value t230005 = get(c2_93401, NM(96), SITE(145151)); truthy(t230005) ? t230005 : Value((equal(get(self, NM(56), SITE(145153)), TX(8797)) ? (num(get(self, NM(1118), SITE(145152))) * 0.36) : 0.0)); }); Value hc_93408 = ({ const Value t230006 = get(c2_93401, NM(3474), SITE(145154)); truthy(t230006) ? t230006 : Value(0.62); });
{ double i_93412 = 0.0;
for (; (i_93412 < n3_93404); (i_93412 = (i_93412 + 1.0))) {
{
(void)({ const Value t230008 = p_93400; const Value t230010 = get(t230008, NM(3443), SITE(145155)); const Value t230011 = add(t230010, Value((({ double t230012 = (((want_93406 - num(get(p_93400, NM(169), SITE(145156)))) * W8_93403) * W8_93403); (t230012 - (((2.0 * 0.3) * W8_93403) * num(get(p_93400, NM(3443), SITE(145157))))); }) * h4_93405))); set(t230008, NM(3443), t230011, SITE(145158)); t230011; });
(void)({ const Value t230013 = p_93400; const Value t230015 = get(t230013, NM(169), SITE(145159)); const Value t230016 = add(t230015, Value((num(get(p_93400, NM(3443), SITE(145160))) * h4_93405))); set(t230013, NM(169), t230016, SITE(145161)); t230016; });
(void)({ const Value t230017 = p_93400; const Value t230019 = get(t230017, NM(3442), SITE(145162)); const Value t230020 = add(t230019, Value((({ double t230021 = ((((-num(get(p_93400, NM(3417), SITE(145163)))) * W8_93403) * W8_93403) * 1.2); (t230021 - (((2.0 * 0.3) * W8_93403) * num(get(p_93400, NM(3442), SITE(145164))))); }) * h4_93405))); set(t230017, NM(3442), t230020, SITE(145165)); t230020; });
(void)({ const Value t230024 = ({ const Value t230022[] = {({ Value t230023 = get(p_93400, NM(3417), SITE(145166)); add(t230023, Value((num(get(p_93400, NM(3442), SITE(145167))) * h4_93405))); }), Value((-0.07)), Value(0.07)}; call(G.clamp18_4206, undefined, t230022, uint32_t(3)); }); set(p_93400, NM(3417), t230024, SITE(145168)); t230024; });
if (truthy(({ const Value t230025 = b_93407; !truthy(t230025) ? t230025 : Value(!truthy(get(self, NM(1982), SITE(145169)))); }))) {
{
Value a2_93413 = get(p_93400, NM(1087), SITE(145170)); double r22_93414 = (({ double t230026 = (num(b_93407) * num(b_93407)); (t230026 + (num(hc_93408) * num(hc_93408))); }) + 0.2); double up6_93415 = ({ double t230029 = (num(q2_93402) * ({ double t230027 = (num(hc_93408) * std::cos(num(a2_93413))); (t230027 + (num(b_93407) * std::sin(num(a2_93413)))); })); (t230029 - ({ double t230028 = (num(b_93407) * std::cos(num(a2_93413))); (t230028 - (num(hc_93408) * std::sin(num(a2_93413)))); })); });
(void)({ const Value t230030 = p_93400; const Value t230032 = get(t230030, NM(3441), SITE(145171)); const Value t230033 = add(t230032, Value((({ double t230035 = ({ double t230034 = ((G.G13_4203 * up6_93415) / r22_93414); (t230034 - (less(a2_93413, Value(0.1), 1) ? ((num(a2_93413) - 0.1) * 55.0) : 0.0)); }); (t230035 - (num(get(p_93400, NM(3441), SITE(145172))) * 5.0)); }) * h4_93405))); set(t230030, NM(3441), t230033, SITE(145173)); t230033; });
(void)({ const Value t230036 = add(a2_93413, Value((num(get(p_93400, NM(3441), SITE(145174))) * h4_93405))); set(p_93400, NM(1087), t230036, SITE(145175)); t230036; });
if (less(get(p_93400, NM(1087), SITE(145176)), Value(0.0), 0)) {
{
if (less(get(p_93400, NM(3441), SITE(145177)), Value((-0.3)), 0)) {
(void)({ const Value t230037 = p_93400; const Value t230039 = get(t230037, NM(3442), SITE(145178)); const double t230040 = (num(t230039) - 0.1); set(t230037, NM(3442), Value(t230040), SITE(145179)); t230040; });
}
(void)({ const double t230041 = 0.0; set(p_93400, NM(1087), Value(t230041), SITE(145180)); t230041; });
(void)({ const double t230042 = 0.0; set(p_93400, NM(3441), Value(t230042), SITE(145181)); t230042; });
}
}
}
} else {
(void)({ const double t230044 = ({ const double t230043 = 0.0; set(p_93400, NM(3441), Value(t230043), SITE(145182)); t230043; }); set(p_93400, NM(1087), Value(t230044), SITE(145183)); t230044; });
}
}
} }
bool run9_93409 = (less(get(t_93396, NM(2322), SITE(145184)), Value(0.0), 1) && less(get(t_93396, NM(1840), SITE(145185)), Value(0.0), 1)); bool crank7_93410 = (!run9_93409 && less(get(t_93396, NM(2391), SITE(145186)), Value(0.0), 1));
(void)({ const double t230051 = (equal(get(self, NM(56), SITE(145189)), TX(1226)) ? 0.0 : (({ double t230050 = ({ double t230048 = ({ Value t230047 = ({ const Value t230045[] = {Value((((num(w_93399) - num(v_93398)) / 9.0) - 0.15))}; call(G.clamp18_4206, undefined, t230045, uint32_t(1)); }); (num(t230047) * num(({ const Value t230046[] = {Value((1.0 - (num(v_93398) / 25.0)))}; call(G.clamp18_4206, undefined, t230046, uint32_t(1)); }))); }); (t230048 * (less(get(t_93396, NM(35), SITE(145187)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t230050 * std::sin((({ Value t230049 = get(self, NM(123), SITE(145188)); (num(t230049) * G.TAU62_4201); }) * 11.5))); }) * 0.022)); set(p_93400, NM(819), Value(t230051), SITE(145190)); t230051; });
Value idle5_93411 = (run9_93409 ? ({ const Value t230052[] = {Value((1.35 - ({ Value t230055 = ({ const Value t230053 = get(t_93396, NM(0), SITE(145191)); truthy(t230053) ? t230053 : Value(0.0); }); (num(t230055) / (num(({ const Value t230054 = get(get(self, NM(3421), SITE(145192)), NM(1864), SITE(145193)); truthy(t230054) ? t230054 : Value(900.0); })) * 2.6)); })))}; call(G.clamp18_4206, undefined, t230052, uint32_t(1)); }) : Value((crank7_93410 ? 0.8 : 0.0)));
(void)({ const double t230061 = ({ double t230060 = ((num(idle5_93411) * num(get(c2_93401, NM(2217), SITE(145194)))) * 0.01); (t230060 * std::sin(({ double t230059 = ({ Value t230056 = get(self, NM(123), SITE(145195)); (num(t230056) * G.TAU62_4201); }); (t230059 * Jmin(13.0, ({ double t230058 = (crank7_93410 ? 4.0 : (num(({ const Value t230057 = get(t_93396, NM(0), SITE(145196)); truthy(t230057) ? t230057 : Value(0.0); })) / 60.0)); (t230058 * num(get(c2_93401, NM(3412), SITE(145197)))); }))); }))); }); set(p_93400, NM(2217), Value(t230061), SITE(145198)); t230061; });
(void)({ const Value t230062 = p_93400; const Value t230064 = get(t230062, NM(3418), SITE(145199)); const Value t230065 = add(t230064, Value(({ double t230068 = ({ Value t230067 = (truthy(get(self, NM(2071), SITE(145203))) ? ({ const Value t230066[] = {get(self, NM(110), SITE(145200)), get(get(self, NM(2071), SITE(145201)), NM(53), SITE(145202))}; call(G.flatDrop_4272, undefined, t230066, uint32_t(2)); }) : Value(0.0)); (num(t230067) - num(get(p_93400, NM(3418), SITE(145204)))); }); (t230068 * Jmin(1.0, (num(dt_93397) * 14.0))); }))); set(t230062, NM(3418), t230065, SITE(145205)); t230065; });
return undefined;
}
// tyres 138971
Value w16000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93416 = c[0]; Value dt_93417 = c[1]; Value v_93418 = c[2]; Value w_93419 = c[3]; 
Value g_93420 = get(self, NM(3159), SITE(145206)); Value x_93421 = get(self, NM(222), SITE(145207)); double spin_93422 = Jmax(0.0, (num(w_93419) - num(v_93418))); bool slick_93423 = less(get(t_93416, NM(3475), SITE(145208)), Value(100.0), 0); Value warm15_93424 = ({ const Value t230069[] = {Value(((num(({ const Value t230070 = get(t_93416, NM(2396), SITE(145209)); !t230070.none() ? t230070 : Value(60.0); })) - (slick_93423 ? 28.0 : 45.0)) / (slick_93423 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp18_4206, undefined, t230069, uint32_t(3)); }); Value ax2_93425 = (equal(get(self, NM(1848), SITE(145212)), Value(1.0)) ? get(g_93420, NM(359), SITE(145210)) : get(g_93420, NM(555), SITE(145211))); Value lock2_93426 = ({ const Value t230071 = get(t_93416, NM(977), SITE(145213)); truthy(t230071) ? t230071 : Value(0.0); }); bool moving_93427 = (less(v_93418, Value(1.2), 1) && !truthy(get(self, NM(1982), SITE(145214)))); Value u_93428 = get(self, NM(599), SITE(145215));
(void)({ const double t230072 = ((less(lock2_93426, Value(0.3), 1) && moving_93427) ? 2.0 : (((spin_93422 > 1.2) && !equal(get(self, NM(1848), SITE(145216)), Value(1.0))) ? 1.0 : 0.0)); put(u_93428, Value(0.0), Value(t230072)); t230072; });
(void)({ const double t230073 = ((less(lock2_93426, Value(0.3), 1) && moving_93427) ? 2.0 : (((spin_93422 > 1.2) && less(get(self, NM(1848), SITE(145217)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_93428, Value(1.0), Value(t230073)); t230073; });
if (((spin_93422 > 1.2) && !truthy(get(self, NM(1982), SITE(145218))))) {
{
double p_93429 = (num(({ const Value t230074[] = {Value((spin_93422 / 14.0))}; call(G.clamp18_4206, undefined, t230074, uint32_t(1)); })) * num(warm15_93424));
{ Value n3_93430 = ({ const Value t230076 = self; ({ const Value t230077[] = {Value(1.0), Value((8.0 + (44.0 * p_93429))), dt_93417}; invoke(t230076, NM(2797), SITE(145219), t230077, uint32_t(3)); }); });
for (; truthy(({ const double t230078 = num(n3_93430); n3_93430 = Value((t230078 - 1.0)); t230078; })); ) {
{
Value f3_93431 = ((equal(get(self, NM(1848), SITE(145221)), Value(2.0)) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_93420, NM(359), SITE(145220)) : ax2_93425);
(void)({ const Value t230079 = self; ({ const Value t230080[] = {Value(0.0), Value(({ double t230081 = (num(add(x_93421, f3_93431)) - 0.15); (t230081 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_93418) - (spin_93422 * num(({ const Value t230082[] = {Value(0.05), Value(0.16)}; call(G.between3_3469, undefined, t230082, uint32_t(2)); }))))), ({ const Value t230083[] = {Value(0.1), Value(0.5)}; call(G.between3_3469, undefined, t230083, uint32_t(2)); }), ({ const Value t230084[] = {Value(1.0), Value((1.5 + (2.6 * p_93429)))}; call(G.between3_3469, undefined, t230084, uint32_t(2)); }), Value((0.55 + (0.75 * p_93429)))}; invoke(t230079, NM(795), SITE(145222), t230080, uint32_t(7)); }); });
}
} }
if (((less(v_93418, Value(1.0), 0) && !truthy(get(self, NM(59), SITE(145223)))) && less(get(t_93416, NM(2396), SITE(145224)), Value((slick_93423 ? 40.0 : 60.0)), 0))) {
{ Value n3_93432 = ({ const Value t230086 = self; ({ const Value t230087[] = {Value(2.0), Value(10.0), dt_93417}; invoke(t230086, NM(2797), SITE(145225), t230087, uint32_t(3)); }); });
for (; truthy(({ const double t230088 = num(n3_93432); n3_93432 = Value((t230088 - 1.0)); t230088; })); ) {
(void)({ const Value t230089 = self; ({ const Value t230090[] = {Value(7.0), Value((num(add(x_93421, ax2_93425)) - 0.3)), Value(0.05), Value(((-spin_93422) * 0.2)), ({ const Value t230091[] = {Value(0.5), Value(1.6)}; call(G.between3_3469, undefined, t230091, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t230089, NM(795), SITE(145226), t230090, uint32_t(7)); }); });
} }
}
(void)({ const Value t230095 = ({ const Value t230092 = self; ({ const Value t230093[] = {get(self, NM(3440), SITE(145227)), add(x_93421, ax2_93425), ({ const Value t230094[] = {Value((0.25 + (p_93429 * 0.8)))}; call(G.clamp18_4206, undefined, t230094, uint32_t(1)); }), Value(0.0)}; invoke(t230092, NM(757), SITE(145228), t230093, uint32_t(4)); }); }); set(self, NM(3440), t230095, SITE(145229)); t230095; });
}
} else {
if ((!moving_93427 || less(lock2_93426, Value(0.3), 0))) {
(void)({ const double t230096 = (-1.0); set(self, NM(3440), Value(t230096), SITE(145230)); t230096; });
}
}
if ((less(lock2_93426, Value(0.3), 1) && moving_93427)) {
{
double p_93433 = ({ Value t230099 = ({ const Value t230097[] = {Value((num(v_93418) / 30.0))}; call(G.clamp18_4206, undefined, t230097, uint32_t(1)); }); (num(t230099) * num(({ const Value t230098[] = {lock2_93426}; call(G.clamp18_4206, undefined, t230098, uint32_t(1)); }))); });
{ Value n3_93434 = ({ const Value t230101 = self; ({ const Value t230102[] = {Value(3.0), Value((14.0 + (46.0 * p_93433))), dt_93417}; invoke(t230101, NM(2797), SITE(145231), t230102, uint32_t(3)); }); });
for (; truthy(({ const double t230103 = num(n3_93434); n3_93434 = Value((t230103 - 1.0)); t230103; })); ) {
(void)({ const Value t230104 = self; ({ const Value t230105[] = {Value(0.0), Value((num(add(x_93421, (less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_93420, NM(359), SITE(145232)) : get(g_93420, NM(555), SITE(145233))))) - 0.1)), Value(0.05), Value((num(v_93418) * num(({ const Value t230106[] = {Value(0.25), Value(0.6)}; call(G.between3_3469, undefined, t230106, uint32_t(2)); })))), ({ const Value t230107[] = {Value(0.1), Value(0.5)}; call(G.between3_3469, undefined, t230107, uint32_t(2)); }), ({ const Value t230108[] = {Value(0.9), Value(2.3)}; call(G.between3_3469, undefined, t230108, uint32_t(2)); }), Value((0.5 + (0.55 * p_93433)))}; invoke(t230104, NM(795), SITE(145234), t230105, uint32_t(7)); }); });
} }
(void)({ const Value t230112 = ({ const Value t230109 = self; ({ const Value t230110[] = {get(self, NM(3439), SITE(145235)), add(x_93421, get(g_93420, NM(359), SITE(145236))), ({ const Value t230111[] = {Value((0.3 + (0.6 * p_93433)))}; call(G.clamp18_4206, undefined, t230111, uint32_t(1)); }), Value(0.0)}; invoke(t230109, NM(757), SITE(145237), t230110, uint32_t(4)); }); }); set(self, NM(3439), t230112, SITE(145238)); t230112; });
(void)({ const Value t230116 = ({ const Value t230113 = self; ({ const Value t230114[] = {get(self, NM(3440), SITE(145239)), add(x_93421, get(g_93420, NM(555), SITE(145240))), ({ const Value t230115[] = {Value((0.2 + (0.5 * p_93433)))}; call(G.clamp18_4206, undefined, t230115, uint32_t(1)); }), Value(0.0)}; invoke(t230113, NM(757), SITE(145241), t230114, uint32_t(4)); }); }); set(self, NM(3440), t230116, SITE(145242)); t230116; });
}
} else {
(void)({ const double t230117 = (-1.0); set(self, NM(3439), Value(t230117), SITE(145243)); t230117; });
}
if (truthy(({ const Value t230119 = ({ const Value t230118 = get(self, NM(59), SITE(145244)); !truthy(t230118) ? t230118 : Value(less(v_93418, Value(4.0), 1)); }); !truthy(t230119) ? t230119 : Value(!truthy(get(self, NM(1982), SITE(145245)))); }))) {
{
Value q2_93435 = ({ const Value t230120[] = {Value(((num(v_93418) - 12.0) / 34.0))}; call(G.clamp18_4206, undefined, t230120, uint32_t(1)); });
{ Value n3_93436 = ({ const Value t230122 = self; ({ const Value t230123[] = {Value(4.0), Value(({ double t230125 = (10.0 + (26.0 * num(({ const Value t230124[] = {Value((num(v_93418) / 45.0))}; call(G.clamp18_4206, undefined, t230124, uint32_t(1)); })))); (t230125 + (46.0 * num(q2_93435))); })), dt_93417}; invoke(t230122, NM(2797), SITE(145246), t230123, uint32_t(3)); }); });
for (; truthy(({ const double t230126 = num(n3_93436); n3_93436 = Value((t230126 - 1.0)); t230126; })); ) {
(void)({ const Value t230127 = self; ({ const Value t230128[] = {Value(5.0), Value(({ double t230129 = (num(add(x_93421, (less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_93420, NM(359), SITE(145247)) : get(g_93420, NM(555), SITE(145248))))) - 0.3); (t230129 - ((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * num(v_93418)) * num(dt_93417))); })), Value((0.05 + ({ double t230130 = (0.25 * num(q2_93435)); (t230130 * num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_93418) * num(({ const Value t230131[] = {Value(0.12), Value(0.4)}; call(G.between3_3469, undefined, t230131, uint32_t(2)); })))), ({ const Value t230132[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_93435))))}; call(G.between3_3469, undefined, t230132, uint32_t(2)); }), ({ const Value t230133[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_93435))))}; call(G.between3_3469, undefined, t230133, uint32_t(2)); }), Value(({ Value t230135 = ({ const Value t230134[] = {Value(0.6), Value(1.3)}; call(G.between3_3469, undefined, t230134, uint32_t(2)); }); (num(t230135) * (1.0 + (0.55 * num(q2_93435)))); }))}; invoke(t230127, NM(795), SITE(145249), t230128, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_93418, Value(22.0), 1) && !truthy(get(self, NM(3476), SITE(145250))))) {
{ Value n3_93437 = ({ const Value t230137 = self; ({ const Value t230138[] = {Value(4.0), Value(({ Value t230140 = ({ const Value t230139[] = {Value(((num(v_93418) - 22.0) / 50.0))}; call(G.clamp18_4206, undefined, t230139, uint32_t(1)); }); (num(t230140) * (equal(get(self, NM(56), SITE(145251)), TX(1285)) ? 9.0 : 4.0)); })), dt_93417}; invoke(t230137, NM(2797), SITE(145252), t230138, uint32_t(3)); }); });
for (; truthy(({ const double t230141 = num(n3_93437); n3_93437 = Value((t230141 - 1.0)); t230141; })); ) {
(void)({ const Value t230142 = self; ({ const Value t230143[] = {Value(5.0), Value((num(add(x_93421, get(g_93420, NM(555), SITE(145253)))) - 0.3)), Value(0.04), Value((num(v_93418) * 0.45)), Value((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t230144[] = {Value(0.5), Value(0.9)}; call(G.between3_3469, undefined, t230144, uint32_t(2)); }), Value(0.55)}; invoke(t230142, NM(795), SITE(145254), t230143, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// fold 139555
Value w16022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93692 = c[0]; Value ox_93693 = c[1]; Value y_93694 = c[2]; Value k_93695 = c[3]; Value c2_93696 = c[4]; Value o_93697 = c[5]; 
Value g_93698 = get(self, NM(3159), SITE(146064)); Value f3_93699 = get(c2_93696, NM(181), SITE(146065)); Value s2_93700 = get(c2_93696, NM(106), SITE(146066)); bool bus_93701 = equal(get(self, NM(56), SITE(146067)), TX(2977)); double split4_93702 = (bus_93701 ? 0.01 : ((num(get(g_93698, NM(3163), SITE(146068))) * 2.0) + 0.03)); Value H6_93703 = add(get(g_93698, NM(428), SITE(146069)), Value(1.2)); double wA_93704 = (({ Value t230985 = get(g_93698, NM(359), SITE(146070)); (num(t230985) - num(get(g_93698, NM(3163), SITE(146071)))); }) - 0.05); double wB_93705 = ({ Value t230987 = get(g_93698, NM(532), SITE(146072)); Jmin(num(t230987), num(add(({ Value t230986 = get(g_93698, NM(359), SITE(146073)); add(t230986, get(g_93698, NM(3163), SITE(146074))); }), Value(0.05)))); }); double cowl_93706 = (bus_93701 ? (num(get(g_93698, NM(532), SITE(146075))) - 0.75) : Jmax((wA_93704 - 0.4), ({ double t230988 = (num(get(g_93698, NM(532), SITE(146076))) - 1.9); (t230988 - (num(f3_93699) * 0.3)); }))); Value sev_93707 = ({ const Value t230989[] = {Value((num(f3_93699) / 0.8))}; call(G.clamp18_4206, undefined, t230989, uint32_t(1)); }); double room8_93708 = (num(get(g_93698, NM(532), SITE(146077))) - cowl_93706);
(void)({ const Value t230990 = x_93692; invoke(t230990, NM(31), SITE(146078), nullptr, uint32_t(0)); });
(void)({ const Value t230991 = x_93692; invoke(t230991, NM(159), SITE(146079), nullptr, uint32_t(0)); });
(void)({ const Value t230992 = x_93692; ({ const Value t230993[] = {add(ox_93693, Value(((num(get(g_93698, NM(534), SITE(146080))) - 1.0) * num(k_93695)))), Value((num(y_93694) - (num(H6_93703) * num(k_93695)))), Value(((((cowl_93706 - num(get(g_93698, NM(534), SITE(146081)))) + 1.0) * num(k_93695)) + 0.6)), Value(((num(H6_93703) * num(k_93695)) + 6.0))}; invoke(t230992, NM(214), SITE(146082), t230993, uint32_t(4)); }); });
(void)({ const Value t230994 = x_93692; invoke(t230994, NM(290), SITE(146083), nullptr, uint32_t(0)); });
(void)f1633(x_93692, get(self, NM(110), SITE(146084)), ox_93693, y_93694, k_93695, o_93697);
(void)({ const Value t230995 = x_93692; invoke(t230995, NM(38), SITE(146085), nullptr, uint32_t(0)); });
double W8_93709 = (room8_93708 / 4.0); double sum5_93710 = (4.0 + (0.35 * num(({ Value t230998 = ({ Value t230997 = ({ Value t230996 = element(s2_93700, 0.0); add(t230996, element(s2_93700, 1.0)); }); add(t230997, element(s2_93700, 2.0)); }); add(t230998, element(s2_93700, 3.0)); })))); double rise_93711 = (bus_93701 ? 0.3 : 1.0);
double a2_93712 = cowl_93706; double h0_93713 = 0.0;
{ double i_93719 = 0.0;
for (; (i_93719 < 4.0); (i_93719 = (i_93719 + 1.0))) {
{
double h1_93720 = ((((i_93719 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_93700, 4.0))))) : ((i_93719 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_93700, 5.0))))) : ((i_93719 == 2.0) ? 0.1 : (-0.12)))) * num(sev_93707)) * rise_93711); double b2_93721 = ((i_93719 == 3.0) ? (num(get(g_93698, NM(532), SITE(146086))) - num(f3_93699)) : ({ double t231000 = a2_93712; (t231000 + Jmax((0.08 * W8_93709), (W8_93709 - ((num(f3_93699) * (1.0 + (0.35 * num(element(s2_93700, i_93719))))) / sum5_93710)))); }));
(void)({ const Value t231001 = self; ({ const Value t231002[] = {x_93692, ox_93693, y_93694, k_93695, o_93697, Value((cowl_93706 + (i_93719 * W8_93709))), Value((cowl_93706 + ((i_93719 + 1.0) * W8_93709))), Value(a2_93712), Value(Jmax((a2_93712 + 0.02), b2_93721)), Value(split4_93702), H6_93703, Value(h0_93713), Value(h1_93720)}; invoke(t231001, NM(3206), SITE(146087), t231002, uint32_t(13)); }); });
(void)(a2_93712 = Jmax((a2_93712 + 0.02), b2_93721));
(void)(h0_93713 = h1_93720);
}
} }
if (bus_93701) {
return undefined;
}
double over21_93714 = Jmax(0.0, (num(get(g_93698, NM(532), SITE(146088))) - wB_93705)); double t1_93715 = Jmin(num(f3_93699), (over21_93714 * 0.72)); double t2_93716 = (num(f3_93699) - t1_93715); double A3_93717 = Jmax((cowl_93706 + 0.02), (wA_93704 - t2_93716)); double B12_93718 = (A3_93717 + ((wB_93705 - wA_93704) * 0.97));
(void)({ const Value t231003 = self; ({ const Value t231004[] = {x_93692, ox_93693, y_93694, k_93695, o_93697, Value(cowl_93706), Value(wA_93704), Value(cowl_93706), Value(A3_93717), Value(0.0), Value(split4_93702), Value(0.0), Value((0.02 * num(sev_93707)))}; invoke(t231003, NM(3206), SITE(146089), t231004, uint32_t(13)); }); });
(void)({ const Value t231005 = self; ({ const Value t231006[] = {x_93692, ox_93693, y_93694, k_93695, o_93697, Value(wB_93705), get(g_93698, NM(532), SITE(146090)), Value(B12_93718), Value(Jmax((B12_93718 + 0.03), (num(get(g_93698, NM(532), SITE(146091))) - num(f3_93699)))), Value(0.0), Value(split4_93702), Value(0.0), Value(((-0.05) * num(sev_93707)))}; invoke(t231005, NM(3206), SITE(146092), t231006, uint32_t(13)); }); });
(void)({ const Value t231007 = self; ({ const Value t231008[] = {x_93692, ox_93693, y_93694, k_93695, o_93697, Value(wA_93704), Value(wB_93705), Value(A3_93717), Value(B12_93718), Value(0.0), Value(split4_93702), Value(0.0), Value(0.0)}; invoke(t231007, NM(3206), SITE(146093), t231008, uint32_t(13)); }); });
return undefined;
}
// Y 139847
double f16046(Value m3_93900, Value y_93871, Value k_93872) { 
return (num(y_93871) - (num(m3_93900) * num(k_93872)));
}
// broken 141305
Value w16170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94659 = c[0]; Value rival_94660 = c[1]; Value dt_94661 = c[2]; Value s2_94662 = c[3]; 
Value sc_94663 = get(self, NM(1989), SITE(148349)); Value a2_94664 = ({ Value t233442 = G.ART_1315; element(t233442, get(self, NM(56), SITE(148350))); }); Value g_94665 = get(sc_94663, NM(3159), SITE(148351)); Value W8_94666 = ({ const Value t233444 = self; Value t233443 = get(t233444, NM(1440), SITE(148352)); if (!truthy(t233443)) { t233443 = construct(get(self, NM(3523), SITE(148354)), nullptr, uint32_t(0)); set(t233444, NM(1440), t233443, SITE(148353)); } t233443; }); Value l_94667 = Value(array());
if (truthy(({ const Value t233445 = get(sc_94663, NM(422), SITE(148355)); !truthy(t233445) ? t233445 : g_94665; }))) {
{
Value coat3_94678 = get(({ const Value t233446[] = {get(self, NM(56), SITE(148356))}; call(G.worn_1268, undefined, t233446, uint32_t(1)); }), NM(128), SITE(148357)); Value k_94679 = add(add(get(self, NM(56), SITE(148358)), TX(488)), coat3_94678);
if (!equal(({ Value t233448; t233448 = ({ const Value t233449 = get(W8_94666, NM(128), SITE(148359)); if (t233449.none()) goto L233447; get(t233449, NM(49), SITE(148360)); }); L233447: t233448; }), k_94679)) {
(void)({ const Value t233450 = W8_94666; ({ const Value t233451[] = {({ Obj* t233452 = object(2); copyInto(t233452, ({ Value t233453 = get(self, NM(56), SITE(148361)); Value t233454 = get(sc_94663, NM(56), SITE(148362)); f16171(t233453, t233454, get(sc_94663, NM(395), SITE(148363)), coat3_94678, k_94679); })); t233452->put(NM(1916), Value(({ Value t233456 = get(get(sc_94663, NM(128), SITE(148364)), NM(1916), SITE(148365)); (num(t233456) - (num(({ Value t233455 = get(g_94665, NM(532), SITE(148366)); add(t233455, get(g_94665, NM(534), SITE(148367))); })) / 2.0)); }))); Value{t233452}; })}; invoke(t233450, NM(930), SITE(148368), t233451, uint32_t(1)); }); });
}
(void)({ const Value t233457 = W8_94666; ({ const Value t233458[] = {sc_94663, Value(({ Value t233463 = ({ Value t233460 = get(sc_94663, NM(222), SITE(148369)); add(t233460, Value((num(({ Value t233459 = get(g_94665, NM(532), SITE(148370)); add(t233459, get(g_94665, NM(534), SITE(148371))); })) / 2.0))); }); (num(t233463) - ({ Value t233462 = ({ const Value t233461 = get(t_94659, NM(1755), SITE(148372)); truthy(t233461) ? t233461 : Value(0.0); }); (num(t233462) - (num(lengthOf(a2_94664, SITE(148373))) / 2.0)); })); })), dt_94661}; invoke(t233457, NM(2467), SITE(148374), t233458, uint32_t(3)); }); });
(void)({ const Value t233464 = l_94667; ({ const Value t233465[] = {listed({W8_94666, made(SHAPE(2237), {s2_94662, Value(0.0)})})}; invoke(t233464, NM(2), SITE(148375), t233465, uint32_t(1)); }); });
}
}
Value V3_94669 = ({ const Value t233467 = self; Value t233466 = get(t233467, NM(3525), SITE(148376)); if (!truthy(t233466)) { t233466 = construct(get(self, NM(3523), SITE(148378)), nullptr, uint32_t(0)); set(t233467, NM(3525), t233466, SITE(148377)); } t233466; });
if (truthy(({ const Value t233471 = ({ const Value t233469 = rival_94660; !truthy(t233469) ? t233469 : Value(({ Value t233468 = get(rival_94660, NM(1931), SITE(148379)); !equal(t233468, ({ 0.0; undefined; })); })); }); !truthy(t233471) ? t233471 : Value(({ Value t233470 = get(rival_94660, NM(1755), SITE(148380)); less(t233470, get(rival_94660, NM(1931), SITE(148381)), 3); })); }))) {
{
Value i_94680 = get(rival_94660, NM(56), SITE(148382)); Value A3_94681 = element(G.ART_1315, i_94680); Value k_94682 = add(i_94680, get(rival_94660, NM(64), SITE(148383)));
if (!equal(({ Value t233473; t233473 = ({ const Value t233474 = get(V3_94669, NM(128), SITE(148384)); if (t233474.none()) goto L233472; get(t233474, NM(49), SITE(148385)); }); L233472: t233473; }), k_94682)) {
(void)({ const Value t233475 = V3_94669; ({ const Value t233476[] = {({ Obj* t233477 = object(2); copyInto(t233477, ({ Value t233481 = (equal(i_94680, Value(5.0)) ? TX(8799) : (less(lengthOf(A3_94681, SITE(148386)), Value(2.6), 0) ? TX(1226) : TX(2525))); f16171(i_94680, t233481, Value(2000.0), ({ Value t233479; t233479 = ({ const Value t233480 = get(rival_94660, NM(1021), SITE(148387)); if (t233480.none()) goto L233478; get(t233480, NM(128), SITE(148388)); }); L233478: t233479; }), k_94682); })); t233477->put(NM(1916), Value((num(lengthOf(A3_94681, SITE(148389))) * 0.22))); Value{t233477}; })}; invoke(t233475, NM(930), SITE(148390), t233476, uint32_t(1)); }); });
}
Value v_94683 = ({ const Value t233485 = ({ Value t233483; t233483 = ({ const Value t233484 = get(self, NM(3526), SITE(148391)); if (t233484.none()) goto L233482; get(t233484, NM(167), SITE(148392)); }); L233482: t233483; }); truthy(t233485) ? t233485 : Value(0.0); });
if (!truthy(get(V3_94669, NM(101), SITE(148393)))) {
{
(void)({ const Value t233486 = V3_94669; ({ const Value t233487[] = {made(SHAPE(2238), {TX(1110), Value(Jmax(20.0, (num(v_94683) * 3.6))), add(i_94680, Value(1.0))})}; invoke(t233486, NM(932), SITE(148394), t233487, uint32_t(1)); }); });
(void)({ const double t233489 = ({ Value t233488 = get(rival_94660, NM(1755), SITE(148395)); (num(t233488) - (num(lengthOf(A3_94681, SITE(148396))) / 2.0)); }); set(V3_94669, NM(100), Value(t233489), SITE(148397)); t233489; });
}
}
(void)({ const Value t233490 = V3_94669; ({ const Value t233491[] = {Value(({ double t233493 = ({ Value t233492 = get(rival_94660, NM(1755), SITE(148398)); (num(t233492) - (num(lengthOf(A3_94681, SITE(148399))) / 2.0)); }); (t233493 - num(get(V3_94669, NM(100), SITE(148400)))); })), v_94683}; invoke(t233490, NM(480), SITE(148401), t233491, uint32_t(2)); }); });
(void)({ const Value t233494 = V3_94669; ({ const Value t233495[] = {dt_94661}; invoke(t233494, NM(397), SITE(148402), t233495, uint32_t(1)); }); });
(void)({ const Value t233496 = V3_94669; set(rival_94660, NM(1440), t233496, SITE(148403)); t233496; });
(void)({ const Value t233497 = l_94667; ({ const Value t233498[] = {listed({V3_94669, made(SHAPE(2237), {add(s2_94662, get(V3_94669, NM(100), SITE(148404))), Value((-3.7))})})}; invoke(t233497, NM(2), SITE(148405), t233498, uint32_t(1)); }); });
}
} else {
if (truthy(get(V3_94669, NM(101), SITE(148406)))) {
(void)({ const Value t233499 = V3_94669; invoke(t233499, NM(178), SITE(148407), nullptr, uint32_t(0)); });
}
}
return l_94667;
}
// tree 141754
Value w16195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94897 = c[0]; Value l_94898 = c[1]; Value r_94899 = c[2]; Value y_94900 = c[3]; Value H6_94901 = c[4]; Value t_94902 = c[5]; Value rival_94903 = c[6]; Value pos_94904 = c[7]; Value w_94905 = c[8]; Value h4_94906 = c[9]; 
if (truthy(({ const Value t234351 = get(self, NM(1475), SITE(149235)); !truthy(t234351) ? t234351 : ({ const Value t234349 = get(get(global(NM(5), SITE(149236)), NM(6), SITE(149237)), NM(18), SITE(149238)); ({ const Value t234350[] = {TX(4824)}; invoke(t234349, NM(2345), SITE(149239), t234350, uint32_t(1)); }); }); }))) {
(void)(H6_94901 = Value(({ Value t234356 = H6_94901; Value t234357 = (truthy(({ const bool t234353 = less(w_94905, h4_94906, 1); t234353 ? Value(t234353) : get(({ const Value t234352 = self; invoke(t234352, NM(268), SITE(149240), nullptr, uint32_t(0)); }), NM(1972), SITE(149241)); })) ? H6_94901 : Value(136.0)); Jmin(Jmin(num(t234356), num(t234357)), Jmax(88.0, ((num(({ const Value t234354 = get(self, NM(1475), SITE(149242)); ({ const Value t234355[] = {Value((num(r_94899) - (num(H6_94901) * 0.37))), r_94899}; invoke(t234354, NM(2287), SITE(149243), t234355, uint32_t(2)); }); })) - num(y_94900)) - 5.0))); })));
}
{
Value o_94911 = get(({ const Value t234358 = self; invoke(t234358, NM(268), SITE(149244), nullptr, uint32_t(0)); }), NM(479), SITE(149245));
if (less(o_94911, Value(0.0), 1)) {
(void)(H6_94901 = Value(({ Value t234359 = H6_94901; Jmin(num(t234359), Jmax(88.0, ((num(o_94911) - num(y_94900)) - 8.0))); })));
}
}
(void)({ const Value t234360 = listed({Value((num(r_94899) - (num(H6_94901) * 0.37))), y_94900, r_94899, add(y_94900, H6_94901)}); set(self, NM(2300), t234360, SITE(149246)); t234360; });
double W8_94907 = Jround((num(H6_94901) * 0.37)); bool up6_94908 = (equal(get(t_94902, NM(1756), SITE(149247)), Value(0.0)) && ({ Value t234361 = get(t_94902, NM(2395), SITE(149248)); !equal(t234361, ({ 0.0; undefined; })); })); double L3_94909 = ({ double t234369 = (num(r_94899) - W8_94907); Value t234370 = H6_94901; f4115(x_94897, t234369, y_94900, t234370, made(SHAPE(2253), {({ const Value t234362[] = {pos_94904, get(t_94902, NM(1756), SITE(149249)), get(t_94902, NM(1754), SITE(149250))}; call(G.beams2_3452, undefined, t234362, uint32_t(3)); }), (truthy(rival_94903) ? ({ const Value t234363[] = {get(rival_94903, NM(1755), SITE(149251)), get(t_94902, NM(1756), SITE(149252))}; call(G.beams2_3452, undefined, t234363, uint32_t(2)); }) : null), ({ const Value t234364 = get(t_94902, NM(261), SITE(149253)); truthy(t234364) ? t234364 : Value(0.0); }), get(self, NM(1738), SITE(149254)), Value((up6_94908 && !truthy(({ const bool t234368 = (equal(get(self, NM(1452), SITE(149255)), Value(2.0)) && !truthy(get(({ const Value t234365 = self; invoke(t234365, NM(268), SITE(149256), nullptr, uint32_t(0)); }), NM(299), SITE(149257)))); !t234368 ? Value(t234368) : ({ const Value t234366 = get(get(global(NM(5), SITE(149258)), NM(6), SITE(149259)), NM(18), SITE(149260)); ({ const Value t234367[] = {TX(4824)}; invoke(t234366, NM(2345), SITE(149261), t234367, uint32_t(1)); }); }); }))))})); });
(void)({ L3_94909; undefined; });
double slim4_94910 = (truthy(({ const bool t234372 = !truthy(get(({ const Value t234371 = self; invoke(t234371, NM(268), SITE(149262), nullptr, uint32_t(0)); }), NM(299), SITE(149263))); !t234372 ? Value(t234372) : get(self, NM(1701), SITE(149264)); })) ? 22.0 : 0.0);
if ((up6_94908 && equal(get(self, NM(1452), SITE(149265)), Value(2.0)))) {
(void)({ double t234378 = (num(add(l_94898, Value(142.0))) - slim4_94910); f4119(x_94897, t234378, ({ Value t234377 = add(y_94900, Value(24.0)); add(t234377, Value((truthy(({ const Value t234376 = get(({ const Value t234373 = self; invoke(t234373, NM(268), SITE(149266), nullptr, uint32_t(0)); }), NM(1972), SITE(149267)); !truthy(t234376) ? t234376 : ({ const Value t234375 = get(self, NM(1701), SITE(149268)); truthy(t234375) ? t234375 : Value(!truthy(get(({ const Value t234374 = self; invoke(t234374, NM(268), SITE(149269), nullptr, uint32_t(0)); }), NM(479), SITE(149270)))); }); })) ? 58.0 : (less(w_94905, h4_94906, 1) ? 9.0 : 0.0)))); }), (132.0 - slim4_94910), pos_94904); });
}
return undefined;
}
// crossing 142593
Value w16309(const Call& c) { (void)c;     Value g_95160 = c[0]; Value finish2_95161 = c[1]; 
{ double k_95162 = 1.0;
for (; ({ double t235127 = k_95162; less(Value(t235127), lengthOf(g_95160, SITE(150033)), 0); }); (k_95162 = (k_95162 + 1.0))) {
if (less(element(g_95160, k_95162), finish2_95161, 3)) {
return Value((({ double t235130 = (k_95162 - 1.0); (t235130 + ({ double t235129 = (num(finish2_95161) - num(element(g_95160, (k_95162 - 1.0)))); (t235129 / ({ Value t235128 = element(g_95160, k_95162); (num(t235128) - num(element(g_95160, (k_95162 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// set 142733
Value w16317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235180 = c[0]; if (t235180.undef()) t235180 = Value(object()); const Value t235181 = t235180; needObject(t235181); Value volume_95173 = get(t235181, NM(2329), SITE(150090)); Value level2_95174 = get(t235181, NM(422), SITE(150091)); Value t235182 = get(t235181, NM(3579), SITE(150092)); if (t235182.undef()) t235182 = ({ Value t235184; t235184 = ({ const Value t235185 = element(G.LEVEL7_4386, level2_95174); if (t235185.none()) goto L235183; get(t235185, NM(3579), SITE(150093)); }); L235183: t235184; }); Value involved_95175 = t235182; Value t235186 = get(t235181, NM(1041), SITE(150094)); if (t235186.undef()) t235186 = ({ Value t235188; t235188 = ({ const Value t235189 = element(G.LEVEL7_4386, level2_95174); if (t235189.none()) goto L235187; get(t235189, NM(1041), SITE(150095)); }); L235187: t235188; }); Value wild3_95176 = t235186; Value mic_95177 = get(t235181, NM(726), SITE(150096)); 
if (!looseEqual(volume_95173, null)) {
(void)({ const Value t235191 = ({ const Value t235190[] = {Value(num(volume_95173)), Value(0.0), Value(1.5)}; call(G.lim2_4383, undefined, t235190, uint32_t(3)); }); set(self, NM(2329), t235191, SITE(150097)); t235191; });
}
if (!looseEqual(involved_95175, null)) {
(void)({ const Value t235193 = ({ const Value t235192[] = {Value(num(involved_95175))}; call(G.lim2_4383, undefined, t235192, uint32_t(1)); }); set(self, NM(3579), t235193, SITE(150098)); t235193; });
}
if (!looseEqual(wild3_95176, null)) {
(void)({ const Value t235195 = ({ const Value t235194[] = {Value(num(wild3_95176))}; call(G.lim2_4383, undefined, t235194, uint32_t(1)); }); set(self, NM(1041), t235195, SITE(150099)); t235195; });
}
if (!looseEqual(mic_95177, null)) {
(void)({ const double t235196 = double(i32(num(mic_95177)) | i32(0.0)); set(self, NM(726), Value(t235196), SITE(150100)); t235196; });
}
if (!truthy(({ const Value t235197 = self; invoke(t235197, NM(3593), SITE(150101), nullptr, uint32_t(0)); }))) {
(void)({ const Value t235198 = self; invoke(t235198, NM(2377), SITE(150102), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 143368
Value w16373(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_95358 = c[0]; 
return Value(((num(get(self, NM(122), SITE(151013))) - num(t_95358)) < 60.0));
}
// function 143453
Value w16390(const Call& c) { (void)c;      
return null;
}
// function 143820
Value w16513(const Call& c) { Globals& G = *now_; (void)c;     Value e_95595 = c[0]; 
return Value((({ Value t237337 = ({ const Value t237334[] = {e_95595, TX(14023), TX(1903), TX(7989), TX(175)}; call(G.at12_4391, undefined, t237334, uint32_t(5)); }); (num(t237337) * num(({ const Value t237335 = e_95595; ({ const Value t237336[] = {Value((-3.0)), Value(2.0)}; invoke(t237335, NM(377), SITE(151832), t237336, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143834
Value w16526(const Call& c) { (void)c;     Value e_95608 = c[0]; 
return Value((({ Value t237414 = ({ const Value t237410 = e_95608; ({ const Value t237411[] = {TX(3334), TX(57)}; invoke(t237410, NM(53), SITE(151869), t237411, uint32_t(2)); }); }); (num(t237414) * num(({ const Value t237412 = e_95608; ({ const Value t237413[] = {Value(0.0), Value(5.0)}; invoke(t237412, NM(377), SITE(151870), t237413, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143847
Value w16537(const Call& c) { (void)c;     Value e_95619 = c[0]; 
return Value(({ double t237495 = ({ double t237494 = ({ Value t237491 = ({ const Value t237487 = e_95619; ({ const Value t237488[] = {TX(3334), TX(182)}; invoke(t237487, NM(53), SITE(151910), t237488, uint32_t(2)); }); }); (num(t237491) * num(({ const Value t237489 = e_95619; ({ const Value t237490[] = {Value(0.0), Value(5.0)}; invoke(t237489, NM(377), SITE(151911), t237490, uint32_t(2)); }); }))); }); (t237494 * num(add(({ const Value t237492 = e_95619; ({ const Value t237493[] = {Value(262.0), Value(335.0)}; invoke(t237492, NM(395), SITE(151912), t237493, uint32_t(2)); }); }), Value(0.1)))); }); (t237495 * (truthy(get(e_95619, NM(3666), SITE(151913))) ? 1.2 : 0.6)); }));
}
// function 143858
Value w16547(const Call& c) { Globals& G = *now_; (void)c;     Value e_95629 = c[0]; 
return Value((({ Value t237579 = (equal(get(e_95629, NM(78), SITE(151947)), TX(35)) ? Value(({ Value t237570 = ({ const Value t237566 = e_95629; ({ const Value t237567[] = {TX(205), TX(1799)}; invoke(t237566, NM(53), SITE(151941), t237567, uint32_t(2)); }); }); (num(t237570) * num(({ const Value t237568 = e_95629; ({ const Value t237569[] = {Value(140.0), Value(225.0)}; invoke(t237568, NM(395), SITE(151942), t237569, uint32_t(2)); }); }))); })) : (equal(get(e_95629, NM(78), SITE(151946)), TX(653)) ? Value(({ Value t237575 = ({ const Value t237571 = e_95629; ({ const Value t237572[] = {TX(3334)}; invoke(t237571, NM(53), SITE(151943), t237572, uint32_t(1)); }); }); (num(t237575) * num(({ const Value t237573 = e_95629; ({ const Value t237574[] = {Value(170.0), Value(280.0)}; invoke(t237573, NM(395), SITE(151944), t237574, uint32_t(2)); }); }))); })) : (equal(get(e_95629, NM(78), SITE(151945)), TX(53)) ? ({ const Value t237576[] = {e_95629, TX(14023), TX(14024), TX(14030)}; call(G.at12_4391, undefined, t237576, uint32_t(4)); }) : ({ const Value t237577[] = {e_95629, TX(810), TX(1909), TX(7713), TX(6714)}; call(G.at12_4391, undefined, t237577, uint32_t(5)); })))); (num(t237579) * num(({ const Value t237578[] = {e_95629, Value(1.8), Value(4.0)}; call(G.airy_4396, undefined, t237578, uint32_t(3)); }))); }) * 0.7));
}
// function 143970
Value w16643(const Call& c) { Globals& G = *now_; (void)c;     Value e_95728 = c[0]; 
return ({ const Value t238118 = ({ const Value t238117[] = {Value(18.0), Value(22.5)}; call(G.run6_4408, undefined, t238117, uint32_t(2)); }); ({ const Value t238119[] = {e_95728}; call(t238118, undefined, t238119, uint32_t(1)); }); });
}
// function 144244
Value w16797(const Call& c) { (void)c;   const Value tags_95895 = c.fn->held_()[0];  Value q2_95907 = c[0]; 
return ({ const Value t239317 = tags_95895; ({ const Value t239318[] = {q2_95907}; invoke(t239317, NM(57), SITE(152885), t239318, uint32_t(1)); }); });
}
// scan 144341
Value w16808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95941 = c[0]; 
Value w_95942 = get(o_95941, NM(119), SITE(153016)); Value L3_95943 = Value(array());
if (truthy(({ Value t239457; t239457 = ({ const Value t239458 = w_95942; if (t239458.none()) goto L239456; get(t239458, NM(74), SITE(153017)); }); L239456: t239457; }))) {
for (Walk t239459(({ const Value t239460 = w_95942; ({ const Value t239461[] = {Value((num(get(self, NM(1755), SITE(153018))) - 6500.0)), add(get(self, NM(1755), SITE(153019)), Value(6500.0)), TX(172)}; invoke(t239460, NM(74), SITE(153020), t239461, uint32_t(3)); }); })); t239459.next();) { Value i_95944 = t239459.now();
(void)({ const Value t239462 = L3_95943; ({ const Value t239463[] = {i_95944}; invoke(t239462, NM(2), SITE(153021), t239463, uint32_t(1)); }); });
}
}
(void)({ const Value t239464 = L3_95943; set(self, NM(455), t239464, SITE(153022)); t239464; });
(void)({ const Value t239467 = ({ const Value t239465 = L3_95943; ({ const Value t239466[] = {Value(function(w16809, "", 1, {self}, 2))}; invoke(t239465, NM(52), SITE(153023), t239466, uint32_t(1)); }); }); set(self, NM(86), t239467, SITE(153024)); t239467; });
if (truthy(({ Value t239469; t239469 = ({ const Value t239470 = w_95942; if (t239470.none()) goto L239468; get(t239470, NM(74), SITE(153025)); }); L239468: t239469; }))) {
{
Value T4_95946 = element(({ const Value t239471 = w_95942; ({ const Value t239472[] = {Value((num(get(self, NM(1755), SITE(153026))) - 1500.0)), add(get(self, NM(1755), SITE(153027)), Value(1500.0)), TX(52)}; invoke(t239471, NM(74), SITE(153028), t239472, uint32_t(3)); }); }), 0.0);
if (truthy(T4_95946)) {
(void)({ const Value t239473 = get(self, NM(86), SITE(153029)); ({ const Value t239474[] = {made(SHAPE(2288), {({ const Value t239475[] = {get(self, NM(1755), SITE(153030)), get(T4_95946, NM(77), SITE(153031)), ({ const Value t239476 = get(T4_95946, NM(75), SITE(153032)); !t239476.none() ? t239476 : get(T4_95946, NM(77), SITE(153033)); })}; call(G.lim4_4410, undefined, t239475, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T4_95946, NM(77), SITE(153034))))) & i32(65535.0))), TX(182), get(T4_95946, NM(64), SITE(153035))})}; invoke(t239473, NM(2), SITE(153036), t239474, uint32_t(1)); }); });
}
(void)({ const Value t239479 = ({ const Value t239477 = w_95942; ({ const Value t239478[] = {Value((num(get(self, NM(1755), SITE(153037))) - 260.0)), add(get(self, NM(1755), SITE(153038)), Value(260.0)), TX(56)}; invoke(t239477, NM(74), SITE(153039), t239478, uint32_t(3)); }); }); set(self, NM(452), t239479, SITE(153040)); t239479; });
}
}
return undefined;
}
// function 144527
Value w16838(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_96059 = c[0]; 
return ({ const Value t239889 = element(element(G.VOX_4417, v2_96059), 0.0); ({ const Value t239890[] = {get(get(self, NM(216), SITE(153436)), NM(78), SITE(153437))}; invoke(t239889, NM(277), SITE(153438), t239890, uint32_t(1)); }); });
}
// function 144556
Value w16845(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_96084 = c[0]; Value b_96085 = c[1]; 
return Value(({ double t239954 = ({ double t239951 = ({ Value t239950 = get(a2_96084, NM(77), SITE(153486)); (num(t239950) - num(get(self, NM(1755), SITE(153487)))); }); Jhypot(t239951, num(get(a2_96084, NM(108), SITE(153488)))); }); (t239954 - ({ double t239953 = ({ Value t239952 = get(b_96085, NM(77), SITE(153489)); (num(t239952) - num(get(self, NM(1755), SITE(153490)))); }); Jhypot(t239953, num(get(b_96085, NM(108), SITE(153491)))); })); }));
}
// db2 144790
Value w16869(const Call& c) { (void)c;     Value x_96205 = c[0]; 
return Value(Jpow(10.0, (num(x_96205) / 20.0)));
}
// function 144924
Value w16886(const Call& c) { (void)c;     const Value t240474 = c[0]; needObject(t240474); Value title_96233 = get(t240474, NM(1939), SITE(154006)); Value by3_96234 = get(t240474, NM(1506), SITE(154007)); Value land_96235 = get(t240474, NM(78), SITE(154008)); 
return made(SHAPE(2319), {title_96233, by3_96234, land_96235});
}
// scene 144930
Value w16887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240475 = c[0]; if (t240475.undef()) t240475 = Value(object()); const Value t240476 = t240475; needObject(t240476); Value land_96236 = get(t240476, NM(78), SITE(154009)); Value t240477 = get(t240476, NM(197), SITE(154010)); if (t240477.undef()) t240477 = Value(0.0); Value near13_96237 = t240477; Value t240478 = get(t240476, NM(520), SITE(154011)); if (t240478.undef()) t240478 = TX(203); Value state4_96238 = t240478; Value t240479 = get(t240476, NM(3714), SITE(154012)); if (t240479.undef()) t240479 = Value(false); Value filling_96239 = t240479; Value t240480 = get(t240476, NM(521), SITE(154013)); if (t240480.undef()) t240480 = Value(0.0); Value litres_96240 = t240480; Value t240481 = get(t240476, NM(1830), SITE(154014)); if (t240481.undef()) t240481 = Value(0.0); Value kmh_96241 = t240481; Value t240482 = get(t240476, NM(103), SITE(154015)); if (t240482.undef()) t240482 = null; Value rain2_96242 = t240482; Value t240483 = get(t240476, NM(203), SITE(154016)); if (t240483.undef()) t240483 = Value(0.0); Value dark5_96243 = t240483; Value t240484 = get(t240476, NM(104), SITE(154017)); if (t240484.undef()) t240484 = Value(15.0); Value temp_96244 = t240484; Value t240485 = get(t240476, NM(459), SITE(154018)); if (t240485.undef()) t240485 = Value(false); Value sea_96245 = t240485; Value t240486 = get(t240476, NM(1399), SITE(154019)); if (t240486.undef()) t240486 = null; Value guests2_96246 = t240486; Value t240487 = get(t240476, NM(453), SITE(154020)); if (t240487.undef()) t240487 = Value(false); Value tunnel_96247 = t240487; Value t240488 = get(t240476, NM(854), SITE(154021)); if (t240488.undef()) t240488 = Value(false); Value off3_96248 = t240488; Value t240489 = get(t240476, NM(119), SITE(154022)); if (t240489.undef()) t240489 = null; Value world_96249 = t240489; Value t240490 = get(t240476, NM(1755), SITE(154023)); if (t240490.undef()) t240490 = null; Value pos_96250 = t240490; Value t240491 = get(t240476, NM(102), SITE(154024)); if (t240491.undef()) t240491 = null; Value hour_96251 = t240491; Value t240492 = get(t240476, NM(263), SITE(154025)); if (t240492.undef()) t240492 = null; Value day17_96252 = t240492; Value t240493 = get(t240476, NM(490), SITE(154026)); if (t240493.undef()) t240493 = null; Value air_96253 = t240493; Value t240494 = get(t240476, NM(123), SITE(154027)); if (t240494.undef()) t240494 = null; Value time_96254 = t240494; Value t240495 = get(t240476, NM(787), SITE(154028)); if (t240495.undef()) t240495 = Value(false); Value horn3_96255 = t240495; Value t240496 = get(t240476, NM(2407), SITE(154029)); if (t240496.undef()) t240496 = null; Value vehicles_96256 = t240496; Value t240497 = c[1]; if (t240497.undef()) t240497 = null; Value dt_96257 = t240497; 
if (truthy(off3_96248)) {
{
if (!truthy(get(self, NM(854), SITE(154030)))) {
{
(void)({ const Value t240498 = self; invoke(t240498, NM(2377), SITE(154031), nullptr, uint32_t(0)); });
(void)({ const double t240499 = 0.0; set(self, NM(197), Value(t240499), SITE(154032)); t240499; });
}
}
(void)({ const bool t240500 = true; set(self, NM(854), Value(t240500), SITE(154033)); t240500; });
return undefined;
}
}
(void)({ const bool t240501 = false; set(self, NM(854), Value(t240501), SITE(154034)); t240501; });
double wall4_96258 = (!equal(Value(kindOf(globalOr(NM(1028)))), TX(0)) ? (num(({ const Value t240502 = global(NM(1028), SITE(154035)); invoke(t240502, NM(939), SITE(154036), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_96257, null)) {
{
(void)(dt_96257 = Value((equal(get(self, NM(1271), SITE(154038)), null) ? 0.0 : (wall4_96258 - num(get(self, NM(1271), SITE(154037)))))));
(void)({ const double t240503 = wall4_96258; set(self, NM(1271), Value(t240503), SITE(154039)); t240503; });
}
}
if (less(dt_96257, Value(1.5), 1)) {
(void)({ const Value t240504 = self; invoke(t240504, NM(2377), SITE(154040), nullptr, uint32_t(0)); });
}
(void)(dt_96257 = ({ const Value t240505[] = {dt_96257, Value(0.0), Value(0.25)}; call(G.lim5_4423, undefined, t240505, uint32_t(3)); }));
(void)({ const Value t240506 = self; const Value t240508 = get(t240506, NM(122), SITE(154041)); const Value t240509 = add(t240508, dt_96257); set(t240506, NM(122), t240509, SITE(154042)); t240509; });
if (((!truthy(get(self, NM(78), SITE(154043))) || (!looseEqual(land_96236, null) && ({ Value t240511 = ({ const Value t240510[] = {land_96236}; call(G.landOf2_4430, undefined, t240510, uint32_t(1)); }); !equal(t240511, get(self, NM(78), SITE(154044))); }))) || (!truthy(get(self, NM(1879), SITE(154045))) && !truthy(get(self, NM(1964), SITE(154046)))))) {
(void)({ const Value t240512 = self; ({ const Value t240513[] = {({ const Value t240514 = land_96236; !t240514.none() ? t240514 : get(self, NM(78), SITE(154047)); })}; invoke(t240512, NM(570), SITE(154048), t240513, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1879), SITE(154049)))) {
return undefined;
}
(void)({ const double t240516 = std::fabs(num(({ const Value t240515 = kmh_96241; truthy(t240515) ? t240515 : Value(0.0); }))); set(self, NM(1830), Value(t240516), SITE(154050)); t240516; });
(void)({ const Value t240519 = ({ const Value t240517[] = {Value(({ const double t240518 = num(near13_96237); truthy(t240518) ? t240518 : 0.0; }))}; call(G.lim5_4423, undefined, t240517, uint32_t(1)); }); set(self, NM(197), t240519, SITE(154051)); t240519; });
if (!looseEqual(rain2_96242, null)) {
{
(void)({ const Value t240521 = ({ const Value t240520[] = {Value(num(rain2_96242))}; call(G.lim5_4423, undefined, t240520, uint32_t(1)); }); set(self, NM(103), t240521, SITE(154052)); t240521; });
(void)({ const Value t240522 = get(self, NM(122), SITE(154053)); set(self, NM(2936), t240522, SITE(154054)); t240522; });
}
} else {
if ((({ Value t240523 = get(self, NM(122), SITE(154055)); (num(t240523) - num(get(self, NM(2936), SITE(154056)))); }) > 2.0)) {
(void)({ const double t240524 = 0.0; set(self, NM(103), Value(t240524), SITE(154057)); t240524; });
}
}
(void)({ const bool t240529 = !!truthy(({ Value t240526; t240526 = ({ const Value t240528 = ({ const Value t240527 = world_96249; if (t240527.none()) goto L240525; get(t240527, NM(410), SITE(154058)); }); if (t240528.none()) goto L240525; get(t240528, NM(2899), SITE(154059)); }); L240525: t240526; })); set(self, NM(1736), Value(t240529), SITE(154060)); t240529; });
{ Value i_96263 = lengthOf(get(self, NM(1358), SITE(154061)), SITE(154062));
for (; truthy(({ const double t240531 = num(i_96263); i_96263 = Value((t240531 - 1.0)); t240531; })); ) {
if (({ Value t240533 = get(({ Value t240532 = get(self, NM(1358), SITE(154063)); element(t240532, i_96263); }), NM(504), SITE(154064)); less(t240533, get(self, NM(122), SITE(154065)), 2); })) {
(void)({ const Value t240534 = get(self, NM(1358), SITE(154066)); ({ const Value t240535[] = {i_96263, Value(1.0)}; invoke(t240534, NM(318), SITE(154067), t240535, uint32_t(2)); }); });
}
} }
Value room8_96259 = (equal(get(self, NM(78), SITE(154070)), TX(1577)) ? ({ const Value t240543 = ({ Value t240537; t240537 = ({ const Value t240539 = ({ const Value t240538 = world_96249; if (t240538.none()) goto L240536; get(t240538, NM(78), SITE(154068)); }); if (t240539.none()) goto L240536; const Value t240540 = get(t240539, NM(1867), SITE(154069)); if (t240540.none()) goto L240536; ({ const Value t240541[] = {world_96249, ({ const Value t240542 = pos_96250; !t240542.none() ? t240542 : Value(0.0); })}; call(t240540, t240539, t240541, uint32_t(2)); }); }); L240536: t240537; }); truthy(t240543) ? t240543 : TX(2); }) : null);
(void)({ const bool t240544 = equal(room8_96259, TX(2)); set(self, NM(917), Value(t240544), SITE(154071)); t240544; });
(void)({ const Value t240549 = (equal(room8_96259, TX(2)) ? Value(0.0) : (equal(room8_96259, TX(655)) ? ({ const Value t240545[] = {({ const Value t240546 = get(world_96249, NM(78), SITE(154072)); ({ const Value t240547[] = {world_96249, ({ const Value t240548 = pos_96250; !t240548.none() ? t240548 : Value(0.0); })}; invoke(t240546, NM(1869), SITE(154073), t240547, uint32_t(2)); }); })}; call(G.lim5_4423, undefined, t240545, uint32_t(1)); }) : Value(1.0))); set(self, NM(344), t240549, SITE(154074)); t240549; });
if (equal(room8_96259, TX(655))) {
for (Walk t240550(({ const Value t240551 = get(world_96249, NM(78), SITE(154075)); ({ const Value t240552[] = {world_96249, ({ const Value t240553 = pos_96250; !t240553.none() ? t240553 : Value(0.0); })}; invoke(t240551, NM(3715), SITE(154076), t240552, uint32_t(2)); }); })); t240550.next();) { Value l_96264 = t240550.now();
{
Value all6_96265 = ({ const Value t240554 = self; ({ const Value t240555[] = {get(l_96264, NM(135), SITE(154077))}; invoke(t240554, NM(904), SITE(154078), t240555, uint32_t(1)); }); });
if (truthy(lengthOf(all6_96265, SITE(154079)))) {
(void)({ const Value t240556 = self; ({ const Value t240557[] = {element(all6_96265, double(i32(({ Value t240559 = ({ const Value t240558 = self; invoke(t240558, NM(1269), SITE(154080), nullptr, uint32_t(0)); }); (num(t240559) * num(lengthOf(all6_96265, SITE(154081)))); })) | i32(0.0))), ({ const Value t240560 = get(l_96264, NM(856), SITE(154082)); truthy(t240560) ? t240560 : Value(0.0); }), get(l_96264, NM(903), SITE(154083)), made(SHAPE(2320), {get(l_96264, NM(741), SITE(154084)), get(l_96264, NM(1590), SITE(154085)), Value(0.2), Value(2.0)})}; invoke(t240556, NM(3623), SITE(154086), t240557, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t240561 = room8_96259; !truthy(t240561) ? t240561 : Value(!equal(room8_96259, TX(655))); }))) {
(void)(tunnel_96247 = Value(false));
}
(void)({ const Value t240562 = self; ({ const Value t240563[] = {state4_96238, filling_96239, Value(({ const double t240564 = num(litres_96240); truthy(t240564) ? t240564 : 0.0; }))}; invoke(t240562, NM(880), SITE(154087), t240563, uint32_t(3)); }); });
(void)({ const Value t240565 = self; ({ const Value t240566[] = {guests2_96246, state4_96238}; invoke(t240565, NM(1399), SITE(154088), t240566, uint32_t(2)); }); });
(void)({ const Value t240567 = self; ({ const Value t240568[] = {state4_96238}; invoke(t240567, NM(2117), SITE(154089), t240568, uint32_t(1)); }); });
Value q2_96260 = ({ const Value t240572 = ({ Value t240570; t240570 = ({ const Value t240571 = get(self, NM(182), SITE(154090)); if (t240571.none()) goto L240569; get(t240571, NM(939), SITE(154091)); }); L240569: t240570; }); truthy(t240572) ? t240572 : Value(object()); }); bool run9_96261 = (less(get(q2_96260, NM(2322), SITE(154092)), Value(0.0), 1) || equal(get(q2_96260, NM(2322), SITE(154093)), Value(true))); double loud_96262 = (run9_96261 ? ({ Value t240579 = ({ const Value t240573[] = {Value(((({ Value t240576 = ({ const Value t240574 = get(q2_96260, NM(0), SITE(154094)); truthy(t240574) ? t240574 : Value(0.0); }); (num(t240576) / num(({ const Value t240575 = get(q2_96260, NM(1845), SITE(154095)); truthy(t240575) ? t240575 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4423, undefined, t240573, uint32_t(1)); }); (num(t240579) * (0.35 + (0.65 * num(({ const Value t240577[] = {({ const Value t240578 = get(q2_96260, NM(2647), SITE(154096)); truthy(t240578) ? t240578 : Value(0.0); })}; call(G.lim5_4423, undefined, t240577, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t240585 = ({ double t240584 = ({ double t240581 = Jpow(num(({ const Value t240580[] = {Value((1.0 - (num(get(self, NM(1830), SITE(154097))) / 62.0)))}; call(G.lim5_4423, undefined, t240580, uint32_t(1)); })), 1.25); (t240581 * (truthy(tunnel_96247) ? 0.0 : 1.0)); }); (t240584 * (1.0 - ({ double t240583 = (0.55 * num(({ const Value t240582[] = {Value((num(get(self, NM(197), SITE(154098))) * 1.2))}; call(G.lim5_4423, undefined, t240582, uint32_t(1)); }))); (t240583 * (truthy(get(self, NM(939), SITE(154099))) ? 1.0 : 0.3)); }))); }); set(self, NM(847), Value(t240585), SITE(154100)); t240585; });
(void)({ const Value t240586 = get(self, NM(3712), SITE(154101)); ({ const Value t240587[] = {made(SHAPE(2321), {get(self, NM(78), SITE(154102)), world_96249, ({ const Value t240588 = pos_96250; !t240588.none() ? t240588 : ({ 0.0; undefined; }); }), ({ const Value t240589 = hour_96251; !t240589.none() ? t240589 : Value((less(dark5_96243, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t240594 = ({ const Value t240593 = day17_96252; !t240593.none() ? t240593 : ({ Value t240591; t240591 = ({ const Value t240592 = world_96249; if (t240592.none()) goto L240590; get(t240592, NM(351), SITE(154103)); }); L240590: t240591; }); }); !t240594.none() ? t240594 : Value(150.0); }), ({ Value t240596; t240596 = ({ const Value t240597 = world_96249; if (t240597.none()) goto L240595; get(t240597, NM(395), SITE(154104)); }); L240595: t240596; }), dark5_96243, temp_96244, get(self, NM(103), SITE(154105)), ({ const Value t240599 = air_96253; truthy(t240599) ? t240599 : made(SHAPE(2322), {temp_96244, get(self, NM(103), SITE(154106)), tunnel_96247, (truthy(sea_96245) ? ({ Value t240598 = made(SHAPE(2323), {TX(155), TX(2024), TX(155), TX(155), TX(155)}); element(t240598, get(self, NM(78), SITE(154107))); }) : ({ 0.0; undefined; }))}); }), time_96254, get(self, NM(1830), SITE(154108)), Value(loud_96262), Value(run9_96261), horn3_96255, get(self, NM(197), SITE(154109)), Value(!!truthy(({ Value t240601; t240601 = ({ const Value t240602 = vehicles_96256; if (t240602.none()) goto L240600; ({ const Value t240603[] = {Value(function(w16888, "", 1, {}, 2))}; invoke(t240602, NM(55), SITE(154110), t240603, uint32_t(1)); }); }); L240600: t240601; })))}), dt_96257}; invoke(t240586, NM(397), SITE(154111), t240587, uint32_t(2)); }); });
{ Value i_96267 = lengthOf(get(self, NM(445), SITE(154112)), SITE(154113));
for (; truthy(({ const double t240605 = num(i_96267); i_96267 = Value((t240605 - 1.0)); t240605; })); ) {
if (({ Value t240607 = get(({ Value t240606 = get(self, NM(445), SITE(154114)); element(t240606, i_96267); }), NM(2711), SITE(154115)); less(t240607, get(self, NM(122), SITE(154116)), 2); })) {
(void)({ const Value t240608 = self; ({ const Value t240609[] = {element(({ const Value t240610 = get(self, NM(445), SITE(154117)); ({ const Value t240611[] = {i_96267, Value(1.0)}; invoke(t240610, NM(318), SITE(154118), t240611, uint32_t(2)); }); }), 0.0)}; invoke(t240608, NM(932), SITE(154119), t240609, uint32_t(1)); }); });
}
} }
(void)({ const Value t240612 = self; ({ const Value t240613[] = {dt_96257}; invoke(t240612, NM(588), SITE(154120), t240613, uint32_t(1)); }); });
return undefined;
}
// function 145246
Value w16912(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_96373 = c[0]; 
return Value(({ Value t241063 = get(element(get(self, NM(3708), SITE(154531)), k2_96373), NM(78), SITE(154532)); equal(t241063, get(self, NM(78), SITE(154533))); }));
}
// of3 146313
Value f17039(Value n3_96859, Value all6_96857) { 
return ({ const Value t242651 = all6_96857; ({ const Value t242652[] = {Value(function(w17040, "", 1, {n3_96859}, 2))}; invoke(t242651, NM(52), SITE(156048), t242652, uint32_t(1)); }); });
}
// function 146459
Value w17086(const Call& c) { (void)c;     Value c2_96978 = c[0]; 
return Value(!equal(Value(kindOf(c2_96978)), TX(1754)));
}
// write 146492
Value w17098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_97002 = c[0]; Value w_97003 = c[1]; Value cut3_97004 = c[2]; 
if (truthy(cut3_97004)) {
(void)({ const Value t243019 = self; invoke(t243019, NM(1816), SITE(156312), nullptr, uint32_t(0)); });
}
if (less(ms_97002, Value(20.0), 0)) {
(void)({ Value t243021; t243021 = ({ const Value t243022 = self; const Value t243023 = get(t243022, NM(3763), SITE(156313)); if (t243023.none()) goto L243020; ({ Arr* t243024 = array(1); spread(t243024, w_97003); const Value t243024r = call(t243023, t243022, t243024->a, uint32_t(t243024->n)); keep(t243024); t243024r; }); }); L243020: t243021; });
} else {
(void)({ const Value t243027 = ({ const Value t243026 = self; Value t243025 = get(t243026, NM(2189), SITE(156314)); if (!truthy(t243025)) { t243025 = Value(array()); set(t243026, NM(2189), t243025, SITE(156315)); } t243025; }); ({ const Value t243028[] = {({ const Value t243029[] = {Value(function(w17099, "", 0, {w_97003, self}, 2)), ms_97002}; call(global(NM(1030), SITE(156316)), undefined, t243029, uint32_t(2)); })}; invoke(t243027, NM(2), SITE(156317), t243028, uint32_t(1)); }); });
}
return undefined;
}
// function 146559
Value w17120(const Call& c) { (void)c;     Value x_97065 = c[0]; 
return Value(!equal(x_97065, ({ 0.0; undefined; })));
}
// function 148062
Value w17238(const Call& c) { (void)c;   const Value q2_97695 = c.fn->held_()[0]; const double e_97699 = num(c.fn->held_()[1]);  Value v_97703 = c[0]; Value i_97704 = c[1]; 
return Value(Jmin(255.0, num(add(v_97703, Value(({ double t245241 = (({ Value t245240 = element(q2_97695, i_97704); (num(t245240) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_97704))); }) * e_97699); (t245241 * (1.0 - ((num(v_97703) / 255.0) * 0.75))); }))))));
}
// lampPost 148587
Value w17309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98174 = c[0]; Value y_98175 = c[1]; Value m3_98176 = c[2]; Value ink_98177 = c[3]; Value S37_98178 = c[4]; 
const Value t246163 = get(self, NM(988), SITE(158975)); needObject(t246163); Value c2_98179 = get(t246163, NM(128), SITE(158976));
if (truthy(get(S37_98178, NM(552), SITE(158977)))) {
{
for (Walk t246164(listed({Value((-0.18)), Value(0.14)})); t246164.next();) { Value e_98186 = t246164.now();
(void)({ Value t246165 = add(e_98186, Value(0.05)); f17310(e_98186, t246165, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink_98177, c2_98179, x_98174, m3_98176, y_98175); });
}
(void)f17310(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink_98177, c2_98179, x_98174, m3_98176, y_98175);
(void)f17310(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink_98177, c2_98179, x_98174, m3_98176, y_98175);
{ double i_98187 = 0.0;
for (; (i_98187 < 3.0); (i_98187 = (i_98187 + 1.0))) {
(void)({ double t246167 = ((-0.3) + (i_98187 * 0.3)); double t246168 = ((-0.02) + (i_98187 * 0.3)); f17310(Value(t246167), Value(t246168), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink_98177, c2_98179, x_98174, m3_98176, y_98175); });
} }
}
} else {
{
(void)f17310(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink_98177, c2_98179, x_98174, m3_98176, y_98175);
(void)f17310(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink_98177, c2_98179, x_98174, m3_98176, y_98175);
(void)f17310(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink_98177, c2_98179, x_98174, m3_98176, y_98175);
}
}
if (truthy(get(S37_98178, NM(552), SITE(158978)))) {
{
Value bk_98188 = Value(function(w17311, "bk", 2, {x_98174, m3_98176, y_98175}, 2));
(void)({ const Value t246170 = ({ const Value t246169[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink_98177, undefined, t246169, uint32_t(1)); }); set(c2_98179, NM(158), t246170, SITE(158979)); t246170; });
(void)({ const double t246171 = Jmax(1.0, (0.05 * num(m3_98176))); set(c2_98179, NM(162), Value(t246171), SITE(158980)); t246171; });
for (Walk t246172(listed({Value(0.0), Value(1.05)})); t246172.next();) { Value q2_98191 = t246172.now();
{
(void)({ const Value t246173 = c2_98179; invoke(t246173, NM(159), SITE(158981), nullptr, uint32_t(0)); });
(void)({ const Value t246174 = c2_98179; ({ Arr* t246175 = array(4); spread(t246175, ({ const Value t246176[] = {q2_98191, Value(0.33)}; call(bk_98188, undefined, t246176, uint32_t(2)); })); t246175->push(Value((0.33 * num(m3_98176)))); t246175->push(Value(0.0)); t246175->push(Value(G.TAU66_4480)); const Value t246175r = invoke(t246174, NM(175), SITE(158982), t246175->a, uint32_t(t246175->n)); keep(t246175); t246175r; }); });
(void)({ const Value t246177 = c2_98179; invoke(t246177, NM(163), SITE(158983), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t246179 = ({ const Value t246178[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink_98177, undefined, t246178, uint32_t(1)); }); set(c2_98179, NM(158), t246179, SITE(158984)); t246179; });
(void)({ const Value t246180 = c2_98179; invoke(t246180, NM(159), SITE(158985), nullptr, uint32_t(0)); });
for (Walk t246181(({ const Value t246183 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t246183, NM(51), SITE(158986), nullptr, uint32_t(0)); })); t246181.next();) { const Value t246182 = listOf(t246181.now()); Value i_98192 = element(t246182, 0.0); Value q2_98193 = element(t246182, 1.0);
if (truthy(i_98192)) { (void)({ const Value t246184 = c2_98179; ({ Arr* t246185 = array(1); spread(t246185, ({ Arr* t246186 = array(1); spread(t246186, q2_98193); const Value t246186r = call(bk_98188, undefined, t246186->a, uint32_t(t246186->n)); keep(t246186); t246186r; })); const Value t246185r = invoke(t246184, NM(165), SITE(158987), t246185->a, uint32_t(t246185->n)); keep(t246185); t246185r; }); });
 } else { (void)({ const Value t246187 = c2_98179; ({ Arr* t246188 = array(1); spread(t246188, ({ Arr* t246189 = array(1); spread(t246189, q2_98193); const Value t246189r = call(bk_98188, undefined, t246189->a, uint32_t(t246189->n)); keep(t246189); t246189r; })); const Value t246188r = invoke(t246187, NM(166), SITE(158988), t246188->a, uint32_t(t246188->n)); keep(t246188); t246188r; }); });
 }
}
(void)({ const Value t246190 = c2_98179; invoke(t246190, NM(163), SITE(158989), nullptr, uint32_t(0)); });
(void)f17310(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink_98177, c2_98179, x_98174, m3_98176, y_98175);
}
} else {
{ double i_98194 = 0.0;
for (; (i_98194 < 7.0); (i_98194 = (i_98194 + 1.0))) {
(void)({ double t246192 = (2.62 - (i_98194 * 0.28)); double t246193 = (2.74 - (i_98194 * 0.28)); f17310(Value((-0.16)), Value((-0.08)), t246192, t246193, ((i_98194 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_98194 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink_98177, c2_98179, x_98174, m3_98176, y_98175); });
} }
}
return undefined;
}
// function 149511
Value w17385(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_98510 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_98507 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_98514 = c[0]; 
if (truthy(({ const Value t247309 = go4_98510->v; !truthy(t247309) ? t247309 : Value(({ Value t247308 = get(e_98514, NM(2358), SITE(160209)); equal(t247308, get(go4_98510->v, NM(49), SITE(160210))); })); }))) {
{
double y_98516 = ({ Value t247310 = get(e_98514, NM(2353), SITE(160211)); (num(t247310) - num(get(go4_98510->v, NM(8), SITE(160212)))); });
double X_98517 = ({ Value t247311 = get(e_98514, NM(2352), SITE(160213)); (num(t247311) - num(get(go4_98510->v, NM(7), SITE(160214)))); });
if (truthy(get(self, NM(1701), SITE(160215)))) {
{
if (((std::fabs(X_98517) > 24.0) && (std::fabs(X_98517) > (1.4 * std::fabs(y_98516))))) {
{
(void)({ const Value t247312 = self; ({ const Value t247313[] = {Value(Jsign(X_98517))}; invoke(t247312, NM(2384), SITE(160216), t247313, uint32_t(1)); }); });
(void)(go4_98510->v = null);
}
}
}
} else {
if (((std::fabs(y_98516) > 24.0) && (std::fabs(y_98516) > (1.4 * std::fabs(X_98517))))) {
{
(void)({ const Value t247314 = self; ({ const Value t247315[] = {Value(Jsign(y_98516))}; invoke(t247314, NM(2384), SITE(160217), t247315, uint32_t(1)); }); });
(void)(go4_98510->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at14_98507->v) || ({ Value t247316 = get(e_98514, NM(2358), SITE(160218)); !equal(t247316, get(at14_98507->v, NM(49), SITE(160219))); }))) {
return undefined;
}
double d_98515 = ({ Value t247317 = get(e_98514, NM(2352), SITE(160220)); (num(t247317) - num(get(at14_98507->v, NM(7), SITE(160221)))); });
if ((std::fabs(d_98515) > 6.0)) {
(void)({ const bool t247318 = true; set(at14_98507->v, NM(1722), Value(t247318), SITE(160222)); t247318; });
}
if (truthy(get(at14_98507->v, NM(1722), SITE(160223)))) {
(void)({ const Value t247322 = ({ const Value t247319[] = {Value(({ Value t247321 = get(at14_98507->v, NM(100), SITE(160224)); (num(t247321) - (d_98515 / num(({ const Value t247320 = get(self, NM(3801), SITE(160225)); truthy(t247320) ? t247320 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp26_4535, undefined, t247319, uint32_t(3)); }); set(self, NM(3799), t247322, SITE(160226)); t247322; });
}
return undefined;
}
// note2 149814
Value w17416(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98613 = c[0]; Value long5_98614 = c[1]; 
(void)({ const Value t247784 = made(SHAPE(2429), {k_98613, get(self, NM(123), SITE(160796)), long5_98614}); set(self, NM(79), t247784, SITE(160797)); t247784; });
return undefined;
}
// then 151563
Value w17563(const Call& c) { (void)c;     Value x_99127 = c[0]; Value k_99128 = c[1]; 
return (equal(k_99128, TX(9)) ? listed({listed({TX(1392), TX(14375)}), listed({TX(2), TX(14376)})}) : listed({listed({TX(1392), TX(14375)}), listed({TX(2), TX(14377)})}));
}
// none 151618
Value w17579(const Call& c) { (void)c;      
return TX(14442);
}
// ask 151784
Value w17628(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(662), TX(14630), TX(14631)}), listed({TX(663), TX(14632), TX(14633)})})});
}
// tease 151874
Value w17654(const Call& c) { (void)c;      
return TX(14774);
}
// spell2 153180
Value w17969(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99645 = c[0]; Value car3_99646 = c[1]; Value x_99647 = c[2]; Value t249996 = c[3]; if (t249996.undef()) t249996 = Value(true); Value sum5_99648 = t249996; 
Value w_99649 = ({ const Value t249997[] = {get(x_99647, NM(181), SITE(163094)), get(car3_99646, NM(110), SITE(163095))}; call(G.faultOf_4647, undefined, t249997, uint32_t(2)); });
if (!truthy(get(x_99647, NM(1877), SITE(163096)))) {
return (truthy(get(x_99647, NM(1896), SITE(163099))) ? get(w_99649, NM(128), SITE(163097)) : get(w_99649, NM(2074), SITE(163098)));
}
Value p_99650 = ({ const Value t250006 = sum5_99648; !truthy(t250006) ? t250006 : ({ const Value t249998 = global(NM(14), SITE(163100)); ({ Arr* t249999 = array(1); spread(t249999, ({ const Value t250004 = ({ const Value t250002 = ({ const Value t250000 = listed({TX(2885), TX(2886)}); ({ const Value t250001[] = {Value(function(w17970, "", 1, {s2_99645, car3_99646, x_99647}, 2))}; invoke(t250000, NM(16), SITE(163101), t250001, uint32_t(1)); }); }); ({ const Value t250003[] = {Value(function(w17971, "", 1, {}, 2))}; invoke(t250002, NM(52), SITE(163102), t250003, uint32_t(1)); }); }); ({ const Value t250005[] = {Value(function(w17972, "", 1, {}, 2))}; invoke(t250004, NM(16), SITE(163103), t250005, uint32_t(1)); }); })); const Value t249999r = invoke(t249998, NM(287), SITE(163104), t249999->a, uint32_t(t249999->n)); keep(t249999); t249999r; }); }); });
return add(({ Value t250008 = get(w_99649, NM(64), SITE(163105)); add(t250008, (truthy(p_99650) ? glue({TX(15361), ({ const Value t250007[] = {p_99650}; call(G.money_4604, undefined, t250007, uint32_t(1)); })}) : TX(2))); }), TX(2801));
}
// useLands 153445
Value w18002(const Call& c) { Globals& G = *now_; (void)c;     Value l_99693 = c[0]; Value now4_99694 = c[1]; 
Value k_99695 = ({ const Value t250117 = ({ Arr* t250112 = array(1); spread(t250112, ({ const Value t250113[] = {({ const Value t250115 = ({ const Value t250114 = l_99693; truthy(t250114) ? t250114 : Value(array()); }); ({ const Value t250116[] = {G.landOf3_4751}; invoke(t250115, NM(16), SITE(163188), t250116, uint32_t(1)); }); })}; construct(global(NM(454), SITE(163189)), t250113, uint32_t(1)); })); Value{t250112}; }); ({ const Value t250118[] = {Value(function(w18003, "", 1, {}, 2))}; invoke(t250117, NM(52), SITE(163190), t250118, uint32_t(1)); }); });
if (truthy(lengthOf(k_99695, SITE(163191)))) {
(void)(G.lands2_4775 = k_99695);
}
(void)(G.here_4776 = ({ const Value t250119[] = {now4_99694}; call(G.landOf3_4751, undefined, t250119, uint32_t(1)); }));
return undefined;
}
// function 153603
Value w18038(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99738 = c.fn->held_()[0];  Value c2_99739 = c[0]; 
return ({ const Value t250173 = ({ const Value t250172[] = {s2_99738, c2_99739}; call(G.fit_4783, undefined, t250172, uint32_t(2)); }); !truthy(t250173) ? t250173 : Value((f4985(c2_99739) > 1200.0)); });
}
// look 153935
Value w18137(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99880 = c[0]; Value id_99881 = c[1]; 
(void)({ const Value t250616[] = {s2_99880}; call(G.free2_4792, undefined, t250616, uint32_t(1)); });
Value c2_99882 = ({ const Value t250617[] = {s2_99880, id_99881}; call(G.own7_4719, undefined, t250617, uint32_t(2)); });
(void)({ const Value t250618[] = {({ const Value t250622 = ({ const Value t250619 = c2_99882; !truthy(t250619) ? t250619 : Value(!truthy(get(c2_99882, NM(1915), SITE(163575)))); }); !truthy(t250622) ? t250622 : Value(({ Value t250621 = get(c2_99882, NM(924), SITE(163576)); less(t250621, ({ const Value t250620[] = {s2_99880}; call(G.stamp2_4718, undefined, t250620, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4791, undefined, t250618, uint32_t(2)); });
if (truthy(get(c2_99882, NM(1929), SITE(163577)))) {
{
(void)({ const Value t250623 = G.W7_4870; ({ const Value t250624[] = {s2_99880, c2_99882, TX(2904)}; invoke(t250623, NM(1904), SITE(163578), t250624, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t250625[] = {s2_99880}; call(G.evening_4793, undefined, t250625, uint32_t(1)); });
(void)({ const Value t250626[] = {c2_99882, Value(0.05)}; call(G.learn_4737, undefined, t250626, uint32_t(2)); });
double n3_99883 = 0.0;
for (Walk t250627(get(c2_99882, NM(1912), SITE(163579))); t250627.next();) { Value x_99884 = t250627.now();
{
if (truthy(({ const bool t250629 = !truthy(get(x_99884, NM(1896), SITE(163580))); !t250629 ? Value(t250629) : ({ const Value t250628[] = {c2_99882, x_99884}; call(G.plain10_4746, undefined, t250628, uint32_t(2)); }); }))) {
{
(void)({ const bool t250630 = true; set(x_99884, NM(1896), Value(t250630), SITE(163581)); t250630; });
(n3_99883 = (n3_99883 + 1.0));
}
}
if (truthy(({ const Value t250631 = get(x_99884, NM(1896), SITE(163582)); !truthy(t250631) ? t250631 : Value(!truthy(get(x_99884, NM(1877), SITE(163583)))); }))) {
{
(void)({ const Value t250635 = ({ const Value t250632[] = {({ Value t250634 = add(({ const Value t250633 = get(x_99884, NM(115), SITE(163584)); truthy(t250633) ? t250633 : Value(0.0); }), Value(0.1)); add(t250634, Value(((0.5 * num(get(c2_99882, NM(1973), SITE(163585)))) / 100.0))); })}; call(G.r2_4601, undefined, t250632, uint32_t(1)); }); set(x_99884, NM(115), t250635, SITE(163586)); t250635; });
if ((less(get(c2_99882, NM(1973), SITE(163587)), Value(70.0), 3) || less(get(x_99884, NM(115), SITE(163588)), Value(1.0), 3))) {
{
(void)({ const bool t250636 = true; set(x_99884, NM(1877), Value(t250636), SITE(163589)); t250636; });
(n3_99883 = (n3_99883 + 1.0));
}
}
}
}
}
}
(void)({ const Value t250638 = ({ const Value t250637[] = {s2_99880}; call(G.stamp2_4718, undefined, t250637, uint32_t(1)); }); set(c2_99882, NM(1924), t250638, SITE(163590)); t250638; });
if (truthy(n3_99883)) {
(void)({ const Value t250639[] = {s2_99880, glue({TX(15484), ({ const Value t250640[] = {get(c2_99882, NM(110), SITE(163591))}; call(G.the_4625, undefined, t250640, uint32_t(1)); }), TX(2762), ({ const Value t250647 = ({ const Value t250645 = ({ const Value t250643 = ({ const Value t250641 = get(c2_99882, NM(1912), SITE(163592)); ({ const Value t250642[] = {Value(function(w18138, "", 1, {}, 2))}; invoke(t250641, NM(52), SITE(163593), t250642, uint32_t(1)); }); }); ({ const Value t250644[] = {Value(function(w18139, "", 1, {s2_99880, c2_99882}, 2))}; invoke(t250643, NM(16), SITE(163594), t250644, uint32_t(1)); }); }); ({ const Value t250646[] = {Value((-2.0))}; invoke(t250645, NM(211), SITE(163595), t250646, uint32_t(1)); }); }); ({ const Value t250648[] = {TX(197)}; invoke(t250647, NM(17), SITE(163596), t250648, uint32_t(1)); }); })})}; call(G.note_4681, undefined, t250639, uint32_t(2)); });
}
return undefined;
}
// function 154251
Value w18171(const Call& c) { (void)c;   const Value c2_99992 = c.fn->held_()[0];  Value x_99995 = c[0]; 
return Value(!equal(x_99995, c2_99992));
}
// function 155769
Value w18323(const Call& c) { (void)c;   const Value c2_100314 = c.fn->held_()[0];  Value x_100335 = c[0]; 
return Value(!equal(x_100335, c2_100314));
}
// function 155846
Value w18386(const Call& c) { (void)c;   const Value c2_100436 = c.fn->held_()[0]; const Value now4_100437 = c.fn->held_()[1]; const Value s2_100434 = c.fn->held_()[2];  Value p_100445 = c[0]; 
return ({ Value t252871 = get(p_100445, NM(128), SITE(165636)); f18383(t252871, get(p_100445, NM(115), SITE(165637)), c2_100436, now4_100437, s2_100434); });
}
// function 156172
Value w18472(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t253520 = self; ({ const Value t253521[] = {Value(0.0)}; invoke(t253520, NM(2684), SITE(166407), t253521, uint32_t(1)); }); });
}
// function 157336
Value w18589(const Call& c) { (void)c;   const Value c2_100940 = c.fn->held_()[0];  Value p_100941 = c[0]; 
if (({ double t254321 = (3.5 * num(get(get(c2_100940, NM(2206), SITE(167279)), NM(135), SITE(167280)))); less(Value(t254321), get(get(c2_100940, NM(2206), SITE(167281)), NM(88), SITE(167282)), 1); })) {
return undefined;
}
(void)({ const Value t254322 = p_100941; ({ const Value t254323[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(335), Value(1.0), Value(0.03)}; invoke(t254322, NM(126), SITE(167283), t254323, uint32_t(7)); }); });
(void)({ const Value t254324 = p_100941; ({ const Value t254325[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1625), Value(0.012)}; invoke(t254324, NM(183), SITE(167284), t254325, uint32_t(3)); }); });
(void)({ const Value t254326 = p_100941; ({ const Value t254327[] = {Value(0.82), Value(0.2), Value(0.012), TX(7129), Value(0.0)}; invoke(t254326, NM(112), SITE(167285), t254327, uint32_t(5)); }); });
(void)({ const Value t254328 = get(p_100941, NM(7), SITE(167286)); invoke(t254328, NM(159), SITE(167287), nullptr, uint32_t(0)); });
(void)({ const Value t254329 = get(p_100941, NM(7), SITE(167288)); ({ const Value t254330[] = {Value(0.3), Value(0.02)}; invoke(t254329, NM(166), SITE(167289), t254330, uint32_t(2)); }); });
{ double n3_100942 = 1.0;
for (; (n3_100942 < 6.0); (n3_100942 = (n3_100942 + 1.0))) {
(void)({ const Value t254332 = get(p_100941, NM(7), SITE(167290)); ({ const Value t254333[] = {Value((0.3 + ({ double t254335 = (std::sin(({ double t254334 = (num(get(c2_100940, NM(122), SITE(167291))) * 6.0); (t254334 - n3_100942); })) * 0.012); (t254335 * n3_100942); }))), Value((0.02 - (n3_100942 * 0.045)))}; invoke(t254332, NM(165), SITE(167292), t254333, uint32_t(2)); }); });
} }
(void)({ const Value t254336 = p_100941; ({ const Value t254337[] = {TX(1735), Value(0.014)}; invoke(t254336, NM(239), SITE(167293), t254337, uint32_t(2)); }); });
return undefined;
}
// function 157362
Value w18599(const Call& c) { (void)c;     Value c2_100961 = c[0]; 
if (truthy(({ Value t254362; t254362 = ({ const Value t254363 = get(get(c2_100961, NM(77), SITE(167333)), NM(1445), SITE(167334)); if (t254363.none()) goto L254361; ({ const Value t254364[] = {TX(797)}; invoke(t254363, NM(277), SITE(167335), t254364, uint32_t(1)); }); }); L254361: t254362; }))) {
return undefined;
}
Value st4_100962 = get(c2_100961, NM(1493), SITE(167336)); Value a2_100963 = get(st4_100962, NM(490), SITE(167337)); Value t_100964 = get(st4_100962, NM(123), SITE(167338));
(void)({ const double t254365 = (0.1 + (0.06 * std::sin((num(get(c2_100961, NM(122), SITE(167339))) * 0.5)))); set(st4_100962, NM(490), Value(t254365), SITE(167340)); t254365; });
(void)({ const Value t254366 = get(c2_100961, NM(122), SITE(167341)); set(st4_100962, NM(123), t254366, SITE(167342)); t254366; });
(void)({ const double t254367 = (num(get(c2_100961, NM(122), SITE(167343))) * 3.0); set(st4_100962, NM(2156), Value(t254367), SITE(167344)); t254367; });
(void)({ const double t254369 = ({ double t254368 = (9.25 * num(get(c2_100961, NM(122), SITE(167345)))); (t254368 - (2.7 * std::cos((num(get(c2_100961, NM(122), SITE(167346))) * 0.5)))); }); set(st4_100962, NM(3764), Value(t254369), SITE(167347)); t254369; });
(void)({ const double t254371 = ({ double t254370 = (1.35 * num(get(c2_100961, NM(122), SITE(167348)))); (t254370 - (1.62 * std::cos((num(get(c2_100961, NM(122), SITE(167349))) * 0.5)))); }); set(st4_100962, NM(928), Value(t254371), SITE(167350)); t254371; });
(void)({ const Value t254372 = st4_100962; ({ const Value t254373[] = {get(c2_100961, NM(7), SITE(167351))}; invoke(t254372, NM(3773), SITE(167352), t254373, uint32_t(1)); }); });
(void)({ const Value t254374 = a2_100963; set(st4_100962, NM(490), t254374, SITE(167353)); t254374; });
(void)({ const Value t254375 = t_100964; set(st4_100962, NM(123), t254375, SITE(167354)); t254375; });
return undefined;
}
// state 157521
Value w18651(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_4997;
}
// at 158688
Value w18812(const Call& c) { (void)c;   const Value w_101455 = c.fn->held_()[0];  Value t_101456 = c[0]; 
return made(SHAPE(2584), {({ const Value t255604 = w_101455; ({ const Value t255605[] = {t_101456}; invoke(t255604, NM(53), SITE(168208), t255605, uint32_t(1)); }); })});
}
// function 159213
Value w18892(const Call& c) { (void)c;     Value c2_101543 = c[0]; 
if (!equal(get(get(c2_101543, NM(633), SITE(168414)), NM(929), SITE(168415)), TX(1799))) {
return undefined;
}
for (Walk t255807(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t255807.next();) { const Value t255808 = listOf(t255807.now()); Value n3_101544 = element(t255808, 0.0); Value z_101545 = element(t255808, 1.0);
{
double u_101546 = ({ double t255809 = (num(get(c2_101543, NM(122), SITE(168416))) * 0.11); (t255809 + (num(n3_101544) * 2.1)); }); Value a2_101547 = add(get(get(c2_101543, NM(633), SITE(168417)), NM(128), SITE(168418)), Value((std::sin(u_101546) * 2.4))); double pk_101548 = ((Jmod(num(({ Value t255810 = get(c2_101543, NM(122), SITE(168420)); add(t255810, Value((num(n3_101544) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_101543, NM(122), SITE(168419))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t255811 = get(c2_101543, NM(221), SITE(168421)); ({ const Value t255812[] = {({ const Value t255813 = c2_101543; ({ const Value t255814[] = {a2_101547}; invoke(t255813, NM(83), SITE(168422), t255814, uint32_t(1)); }); }), Value(({ Value t255815 = get(get(c2_101543, NM(2206), SITE(168423)), NM(8), SITE(168424)); (num(t255815) - (0.3 * num(get(get(c2_101543, NM(2206), SITE(168425)), NM(135), SITE(168426))))); })), Value(function(w18893, "", 1, {n3_101544, Value(pk_101548), Value(u_101546), z_101545}, 2))}; invoke(t255811, NM(53), SITE(168427), t255812, uint32_t(3)); }); });
}
}
return undefined;
}
// has8 159294
Value w18914(const Call& c) { Globals& G = *now_; (void)c;     Value H6_101594 = c[0]; Value k_101595 = c[1]; 
return Value(({ Value t255933 = ({ const Value t255930 = ({ Value t255928; t255928 = ({ const Value t255929 = H6_101594; if (t255929.none()) goto L255927; get(t255929, NM(1972), SITE(168521)); }); L255927: t255928; }); !t255930.none() ? t255930 : Value(25.0); }); less(t255933, element(({ const Value t255931 = G.OWNED_5051; ({ const Value t255932[] = {Value(function(w18915, "", 1, {k_101595}, 2))}; invoke(t255931, NM(355), SITE(168522), t255932, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 159882
Value w18955(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101708 = c[0]; 
const Value t256340 = c2_101708; needObject(t256340); Value P14_101709 = get(t256340, NM(633), SITE(168739)); Value V3_101710 = get(t256340, NM(2206), SITE(168740)); Value X_101711 = get(t256340, NM(83), SITE(168741)); Value s2_101712 = get(t256340, NM(77), SITE(168742)); Value t_101713 = get(t256340, NM(122), SITE(168743)); Value tube7_101714 = ({ const Value t256341[] = {get(P14_101709, NM(200), SITE(168744)), TX(4197)}; call(G.has8_5052, undefined, t256341, uint32_t(2)); }); double o_101715 = (truthy(get(s2_101712, NM(3946), SITE(168746))) ? 0.0 : (truthy(get(s2_101712, NM(2214), SITE(168745))) ? ((std::sin((num(t_101713) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_101714)) {
{
for (Walk t256342(listed({Value((num(get(P14_101709, NM(128), SITE(168747))) - 1.15)), add(get(P14_101709, NM(128), SITE(168748)), Value(1.15))})); t256342.next();) { Value m3_101716 = t256342.now();
(void)({ const Value t256343 = get(c2_101708, NM(221), SITE(168749)); ({ const Value t256344[] = {({ const Value t256345[] = {m3_101716}; call(X_101711, undefined, t256345, uint32_t(1)); }), Value(({ Value t256347 = get(V3_101710, NM(88), SITE(168750)); (num(t256347) - ({ double t256346 = (G.HIGH8_5044 - 0.06); (t256346 * num(get(V3_101710, NM(135), SITE(168751)))); })); })), Value(function(w18956, "", 1, {Value(o_101715)}, 2))}; invoke(t256343, NM(53), SITE(168752), t256344, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t256348 = get(c2_101708, NM(221), SITE(168753)); ({ const Value t256349[] = {({ const Value t256350[] = {get(P14_101709, NM(257), SITE(168754))}; call(X_101711, undefined, t256350, uint32_t(1)); }), Value(({ Value t256352 = get(V3_101710, NM(88), SITE(168755)); (num(t256352) - ({ double t256351 = G.HIGH8_5044; (t256351 * num(get(V3_101710, NM(135), SITE(168756)))); })); })), Value(function(w18957, "", 1, {Value(o_101715), t_101713, s2_101712}, 2))}; invoke(t256348, NM(53), SITE(168757), t256349, uint32_t(3)); }); });
return undefined;
}
// function 159939
Value w18974(const Call& c) { (void)c;   const Value c2_101748 = c.fn->held_()[0];  Value p_101749 = c[0]; 
(void)({ const Value t256439 = p_101749; ({ const Value t256440[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(210), Value(1.0), Value(0.012)}; invoke(t256439, NM(126), SITE(168832), t256440, uint32_t(7)); }); });
if (truthy(get(get(c2_101748, NM(77), SITE(168833)), NM(3950), SITE(168834)))) {
{
Value d_101750 = ({ const Value t256441 = get(get(c2_101748, NM(77), SITE(168835)), NM(2225), SITE(168836)); truthy(t256441) ? t256441 : construct(global(NM(511), SITE(168837)), nullptr, uint32_t(0)); });
(void)({ const Value t256442 = p_101749; ({ const Value t256443[] = {glue({({ const Value t256444 = d_101750; invoke(t256444, NM(1267), SITE(168838), nullptr, uint32_t(0)); }), TX(115), ({ const Value t256446 = Value(toStr(({ const Value t256445 = d_101750; invoke(t256445, NM(1268), SITE(168839), nullptr, uint32_t(0)); }))); ({ const Value t256447[] = {Value(2.0), TX(10)}; invoke(t256446, NM(987), SITE(168840), t256447, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(16518)}; invoke(t256442, NM(122), SITE(168841), t256443, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_101748, NM(122), SITE(168842))), 1.2) < 0.7)) {
(void)({ const Value t256448 = p_101749; ({ const Value t256449[] = {TX(16519), Value(0.08), Value(0.022), Value(0.05), TX(16518)}; invoke(t256448, NM(122), SITE(168843), t256449, uint32_t(5)); }); });
}
}
return undefined;
}
// function 160164
Value w19011(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101845 = c[0]; 
const Value t256721 = c2_101845; needObject(t256721); Value P14_101846 = get(t256721, NM(633), SITE(169063)); Value G16_101847 = get(t256721, NM(425), SITE(169064)); Value x_101848 = add(get(P14_101846, NM(183), SITE(169065)), Value(0.16)); Value w_101849 = ({ const Value t256722[] = {TX(2880), get(P14_101846, NM(447), SITE(169066))}; construct(G.Way2_4929, t256722, uint32_t(2)); });
(void)({ const Value t256725 = ({ const Value t256723 = w_101849; ({ const Value t256724[] = {Value((num(x_101848) - 0.4)), Value(1.0)}; invoke(t256723, NM(918), SITE(169067), t256724, uint32_t(2)); }); }); ({ const Value t256726[] = {Value(1.0)}; invoke(t256725, NM(644), SITE(169068), t256726, uint32_t(1)); }); });
Value t0_101850 = get(w_101849, NM(122), SITE(169069));
(void)({ const Value t256733 = ({ const Value t256731 = ({ const Value t256729 = ({ const Value t256727 = w_101849; ({ const Value t256728[] = {TX(866), Value(9.6), made(SHAPE(883), {made(SHAPE(907), {Value(0.04)})})}; invoke(t256727, NM(922), SITE(169070), t256728, uint32_t(3)); }); }); ({ const Value t256730[] = {TX(730), Value(2.0)}; invoke(t256729, NM(922), SITE(169071), t256730, uint32_t(2)); }); }); ({ const Value t256732[] = {get(P14_101846, NM(447), SITE(169072)), Value(1.0)}; invoke(t256731, NM(918), SITE(169073), t256732, uint32_t(2)); }); }); invoke(t256733, NM(75), SITE(169074), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101849, NM(122), SITE(169075)), Value(array()), Value(array()), Value(function(w19012, "at", 1, {w_101849, t0_101850, x_101848}, 2))});
}
// view 160786
Value w19125(const Call& c) { Globals& G = *now_; (void)c;   const double a2_102160 = num(c.fn->held_()[0]);  Value t_102166 = c[0]; 
return listed({Value((a2_102160 + 0.9)), Value(1.15), ({ const Value t257653[] = {Value(1.35), Value(1.6), ({ const Value t257654[] = {t_102166, Value(0.0), Value(5.0)}; call(G.S19_5088, undefined, t257654, uint32_t(3)); })}; call(G.mix25_5083, undefined, t257653, uint32_t(3)); })});
}
// at 160786
Value w19127(const Call& c) { (void)c;   const Value out10_102164 = c.fn->held_()[0]; const Value z_102162 = c.fn->held_()[1];  Value t_102169 = c[0]; 
return made(SHAPE(1028), {listed({({ const Value t257655 = out10_102164; ({ const Value t257656[] = {t_102169}; invoke(t257655, NM(53), SITE(169612), t257656, uint32_t(1)); }); }), ({ const Value t257657 = z_102162; ({ const Value t257658[] = {t_102169}; invoke(t257657, NM(53), SITE(169613), t257658, uint32_t(1)); }); })})});
}
// eased 161155
Value w19170(const Call& c) { (void)c;     Value d_102264 = c[0]; 
return Value((equal(get(d_102264, NM(135), SITE(169711)), TX(1285)) || equal(get(d_102264, NM(135), SITE(169712)), TX(4394))));
}
// function 162296
Value w19220(const Call& c) { (void)c;     Value p2_102398 = c[0]; 
return ({ const Value t257992 = p2_102398; ({ const Value t257993[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(7121), Value(1.0), Value(0.004)}; invoke(t257992, NM(126), SITE(169827), t257993, uint32_t(7)); }); });
}
// function 162400
Value w19250(const Call& c) { (void)c;   const double x_102479 = num(c.fn->held_()[0]); const Value r_102468 = c.fn->held_()[1]; const Value G16_102467 = c.fn->held_()[2]; const Value a2_102469 = c.fn->held_()[3]; const Value c2_102465 = c.fn->held_()[4];  Value p_102481 = c[0]; 
(void)({ const Value t258196 = p_102481; ({ const Value t258197[] = {Value(x_102479), Value(0.0), Value(function(w19251, "", 1, {}, 2))}; invoke(t258196, NM(431), SITE(169996), t258197, uint32_t(3)); }); });
(void)({ const Value t258198 = p_102481; ({ const Value t258199[] = {Value(x_102479), r_102468, Value(function(w19252, "", 1, {G16_102467, Value(x_102479), a2_102469, r_102468, c2_102465}, 2))}; invoke(t258198, NM(431), SITE(169997), t258199, uint32_t(3)); }); });
return undefined;
}
// function 162527
Value w19291(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102596 = c[0]; 
const Value t258502 = c2_102596; needObject(t258502); Value P14_102597 = get(t258502, NM(633), SITE(170239)); Value k_102598 = ({ const Value t258503[] = {TX(944), Value((num(get(P14_102597, NM(12), SITE(170240))) - 0.5))}; construct(G.Way2_4929, t258503, uint32_t(2)); }); Value h4_102599 = ({ const Value t258504[] = {TX(2886), get(P14_102597, NM(447), SITE(170241))}; construct(G.Way2_4929, t258504, uint32_t(2)); }); Value x_102600 = add(get(P14_102597, NM(2182), SITE(170242)), Value(0.45));
(void)({ const Value t258513 = ({ const Value t258511 = ({ const Value t258509 = ({ const Value t258507 = ({ const Value t258505 = k_102598; ({ const Value t258506[] = {add(x_102600, Value(0.25)), Value(1.1)}; invoke(t258505, NM(918), SITE(170243), t258506, uint32_t(2)); }); }); ({ const Value t258508[] = {Value((-1.0))}; invoke(t258507, NM(644), SITE(170244), t258508, uint32_t(1)); }); }); ({ const Value t258510[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.34), Value(0.18)})})})}; invoke(t258509, NM(922), SITE(170245), t258510, uint32_t(3)); }); }); ({ const Value t258512[] = {get(P14_102597, NM(3958), SITE(170246)), Value(1.1), made(SHAPE(107), {TX(623), TX(3909)})}; invoke(t258511, NM(918), SITE(170247), t258512, uint32_t(3)); }); }); ({ const Value t258514[] = {Value(1.0)}; invoke(t258513, NM(644), SITE(170248), t258514, uint32_t(1)); }); });
Value t0_102601 = get(k_102598, NM(122), SITE(170249));
(void)({ const Value t258521 = ({ const Value t258519 = ({ const Value t258517 = ({ const Value t258515 = k_102598; ({ const Value t258516[] = {TX(3934), Value(3.2), made(SHAPE(2604), {TX(623), TX(3909), made(SHAPE(2642), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t258515, NM(922), SITE(170250), t258516, uint32_t(3)); }); }); ({ const Value t258518[] = {add(x_102600, Value(0.25)), Value(1.2), made(SHAPE(107), {TX(623), TX(3909)})}; invoke(t258517, NM(918), SITE(170251), t258518, uint32_t(3)); }); }); ({ const Value t258520[] = {Value((num(get(P14_102597, NM(12), SITE(170252))) - 0.5)), Value(1.2)}; invoke(t258519, NM(918), SITE(170253), t258520, uint32_t(2)); }); }); ({ const Value t258522[] = {Value(1.0)}; invoke(t258521, NM(75), SITE(170254), t258522, uint32_t(1)); }); });
(void)({ const Value t258529 = ({ const Value t258527 = ({ const Value t258525 = ({ const Value t258523 = h4_102599; ({ const Value t258524[] = {Value((num(t0_102601) - 0.4))}; invoke(t258523, NM(935), SITE(170255), t258524, uint32_t(1)); }); }); ({ const Value t258526[] = {Value((-1.0))}; invoke(t258525, NM(644), SITE(170256), t258526, uint32_t(1)); }); }); ({ const Value t258528[] = {TX(762), Value(3.8)}; invoke(t258527, NM(922), SITE(170257), t258528, uint32_t(2)); }); }); invoke(t258529, NM(75), SITE(170258), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(k_102598, NM(122), SITE(170259)), listed({listed({Value((num(t0_102601) - 0.2)), TX(944), TX(16704)}), listed({add(t0_102601, Value(2.0)), TX(2886), TX(16705)})}), Value(array()), Value(function(w19292, "at", 1, {h4_102599, k_102598}, 2))});
}
// function 164110
Value w19554(const Call& c) { (void)c;   const Value id_103304 = c.fn->held_()[0];  Value q2_103315 = c[0]; 
return Value(({ Value t260962 = get(q2_103315, NM(49), SITE(172612)); equal(t260962, Value(num(id_103304))); }));
}
// rng8 165659
Value w19785(const Call& c) { (void)c;     Box* s2_104095 = box(c[0]); 
return Value(function(w19786, "", 0, {Value(reinterpret_cast<uint64_t>(s2_104095), 0)}, 2));
}
// key 166460
Value w19864(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_104500 = ({ const Value t264025 = get(get(self, NM(3593), SITE(174981)), NM(2023), SITE(174982)); truthy(t264025) ? t264025 : Value(0.0); }); double turn5_104501 = (truthy(get(self, NM(4000), SITE(174983))) ? 1.0 : 0.0);
(void)({ const Value t264029 = (truthy(get(self, NM(523), SITE(174986))) ? Value(0.0) : ({ Value t264028 = ({ const Value t264026 = get(self, NM(3395), SITE(174984)); truthy(t264026) ? t264026 : Value(0.0); }); add(t264028, Value(((turn5_104501 - num(({ const Value t264027 = get(self, NM(3395), SITE(174985)); truthy(t264027) ? t264027 : Value(0.0); }))) * 0.3))); })); set(self, NM(3395), t264029, SITE(174987)); t264029; });
Value q2_104502 = get(self, NM(3395), SITE(174988)); double z_104503 = (0.012 * num(a2_104500));
(void)({ const Value t264030 = self; ({ const Value t264031[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t264030, NM(4011), SITE(174989), t264031, uint32_t(6)); }); });
(void)({ const Value t264032 = self; ({ const Value t264033[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t264032, NM(4011), SITE(174990), t264033, uint32_t(6)); }); });
for (Walk t264034(listed({Value(0.0), Value(0.004), Value(0.008)})); t264034.next();) { Value e_104504 = t264034.now();
(void)({ const Value t264035 = self; ({ const Value t264036[] = {Value(0.0), add(e_104504, Value(z_104503)), Value(function(w19865, "", 1, {e_104504, q2_104502}, 2))}; invoke(t264035, NM(1193), SITE(174991), t264036, uint32_t(3)); }); });
}
(void)({ const Value t264037 = self; ({ const Value t264038[] = {Value(0.0), Value((0.006 + z_104503)), Value(function(w19867, "", 1, {}, 2))}; invoke(t264037, NM(1193), SITE(174992), t264038, uint32_t(3)); }); });
(void)({ const Value t264039 = self; ({ const Value t264040[] = {Value(0.0), Value((0.007 + z_104503)), Value(function(w19868, "", 1, {q2_104502}, 2))}; invoke(t264039, NM(1193), SITE(174993), t264040, uint32_t(3)); }); });
return undefined;
}
// function 167030
Value w19962(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104818 = num(c.fn->held_()[0]); const Value tip2_104817 = c.fn->held_()[1]; const double H6_104819 = num(c.fn->held_()[2]); const double r_104820 = num(c.fn->held_()[3]); const Value q2_104810 = c.fn->held_()[4]; const Value arm3_104811 = c.fn->held_()[5];  Value p2_104823 = c[0]; 
return ({ const Value t264806 = p2_104823; ({ const Value t264807[] = {Value(((-W8_104818) * num(tip2_104817))), Value(0.0), Value(function(w19963, "", 1, {Value(W8_104818), Value(H6_104819), Value(r_104820), q2_104810, tip2_104817, arm3_104811, self}, 2))}; invoke(t264806, NM(431), SITE(175510), t264807, uint32_t(3)); }); });
}
// function 167873
Value w20068(const Call& c) { Globals& G = *now_; (void)c;   const Value w_105304 = c.fn->held_()[0]; const Value h4_105305 = c.fn->held_()[1]; const Value c2_105306 = c.fn->held_()[2];  Value p2_105308 = c[0]; 
(void)({ const Value t265969 = p2_105308; ({ const Value t265970[] = {Value(0.0), Value(0.0), w_105304, h4_105305, c2_105306, G.INK20_5413, Value(0.004)}; invoke(t265969, NM(126), SITE(176128), t265970, uint32_t(7)); }); });
(void)({ const Value t265971[] = {(truthy(get(p2_105308, NM(431), SITE(176129))) ? p2_105308 : p2_105308), Value(0.03), Value((num(h4_105305) - 0.06)), Value((num(w_105304) - 0.07)), Value(4.0)}; call(G.lines3_5447, undefined, t265971, uint32_t(5)); });
(void)({ const Value t265972 = p2_105308; ({ const Value t265973[] = {Value((num(w_105304) / 2.0)), Value((num(h4_105305) - 0.015)), Value(0.012), TX(16857), Value(0.0)}; invoke(t265972, NM(112), SITE(176130), t265973, uint32_t(5)); }); });
return undefined;
}
// heardrival 167894
Value w20075(const Call& c) { (void)c;     Value q2_105317 = c[0]; 
return made(SHAPE(2734), {TX(661), Value(9.4), Value(8.0), listed({TX(3316), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4403), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4593), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(732), Value((-15.0)), Value(0.3)})}), Value(function(w20076, "live", 2, {q2_105317}, 2))});
}
// back 168091
Value w20111(const Call& c) { Globals& G = *now_; (void)c;     Value p_105405 = c[0]; Value w_105406 = c[1]; Value h4_105407 = c[2]; 
(void)({ const Value t266197[] = {p_105405, Value((-0.1)), add(w_105406, Value(0.2)), h4_105407, TX(17381)}; call(G.block6_5435, undefined, t266197, uint32_t(5)); });
(void)({ const Value t266198 = p_105405; ({ const Value t266199[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17382), G.INK20_5413}; invoke(t266198, NM(126), SITE(176225), t266199, uint32_t(6)); }); });
(void)({ const Value t266200 = p_105405; ({ const Value t266201[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4109), G.INK20_5413}; invoke(t266200, NM(126), SITE(176226), t266201, uint32_t(6)); }); });
(void)({ const Value t266202 = p_105405; ({ const Value t266203[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1661)}; invoke(t266202, NM(126), SITE(176227), t266203, uint32_t(5)); }); });
(void)({ const Value t266204 = p_105405; ({ const Value t266205[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17383), G.INK20_5413, Value(0.02)}; invoke(t266204, NM(126), SITE(176228), t266205, uint32_t(7)); }); });
for (Walk t266206(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t266206.next();) { const Value t266207 = listOf(t266206.now()); Value a2_105408 = element(t266207, 0.0); Value y_105409 = element(t266207, 1.0);
{
(void)({ const Value t266208 = p_105405; ({ const Value t266209[] = {a2_105408, y_105409, Value(0.38), Value(0.27), TX(17384), G.INK20_5413, Value(0.01)}; invoke(t266208, NM(126), SITE(176229), t266209, uint32_t(7)); }); });
(void)({ const Value t266210 = p_105405; ({ const Value t266211[] = {add(a2_105408, Value(0.04)), add(y_105409, Value(0.05)), Value(0.3), Value(0.05), TX(4153), Value(0.0)}; invoke(t266210, NM(126), SITE(176230), t266211, uint32_t(6)); }); });
(void)({ const Value t266212 = p_105405; ({ const Value t266213[] = {add(a2_105408, Value(0.04)), add(y_105409, Value(0.15)), Value(0.3), Value(0.05), TX(4153), Value(0.0)}; invoke(t266212, NM(126), SITE(176231), t266213, uint32_t(6)); }); });
}
}
(void)({ const Value t266214[] = {p_105405, w_105406, TX(17385)}; call(G.tarmac2_5434, undefined, t266214, uint32_t(3)); });
{ double i_105410 = 0.0;
for (; (i_105410 < 26.0); (i_105410 = (i_105410 + 1.0))) {
{
double a2_105411 = (num(({ const Value t266216[] = {Value(9.0), Value(i_105410)}; call(G.hash_226, undefined, t266216, uint32_t(2)); })) * num(w_105406));
(void)({ const Value t266217 = p_105405; ({ const Value t266218[] = {listed({listed({Value(a2_105411), Value(G.BACK6_5417)}), listed({Value((a2_105411 + (0.04 * (num(({ const Value t266219[] = {Value(8.0), Value(i_105410)}; call(G.hash_226, undefined, t266219, uint32_t(2)); })) - 0.5)))), Value(({ double t266221 = (G.BACK6_5417 + 0.08); (t266221 + (0.1 * num(({ const Value t266220[] = {Value(7.0), Value(i_105410)}; call(G.hash_226, undefined, t266220, uint32_t(2)); })))); }))})}), TX(17386), Value(0.014)}; invoke(t266217, NM(183), SITE(176232), t266218, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 169389
Value w20296(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_105993 = c.fn->held_()[0];  Value p_105994 = c[0]; Value w_105995 = c[1]; Value h4_105996 = c[2]; 
return ({ const Value t267690[] = {p_105994, w_105995, h4_105996, wet7_105993}; call(G.shed3_5499, undefined, t267690, uint32_t(4)); });
}
// function 169391
Value w20298(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105998 = c.fn->held_()[0];  Value p2_106000 = c[0]; 
return ({ const Value t267716[] = {p2_106000, t_105998, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_5428, undefined, t267716, uint32_t(6)); });
}
// function 169615
Value w20335(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106096 = c[0]; 
(void)({ const Value t267992 = p2_106096; ({ const Value t267993[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(16864), G.INK21_5468, Value(0.002), Value(0.0015)}; invoke(t267992, NM(126), SITE(177080), t267993, uint32_t(8)); }); });
(void)({ const Value t267994[] = {p2_106096, TX(17658), Value(0.02), Value(0.155), Value(0.016), TX(17639)}; call(G.hand5_5512, undefined, t267994, uint32_t(6)); });
{ double i_106097 = 0.0;
for (; (i_106097 < 5.0); (i_106097 = (i_106097 + 1.0))) {
(void)({ const Value t267996 = p2_106096; ({ const Value t267997[] = {Value(0.02), Value((0.125 - (i_106097 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t267998[] = {Value(i_106097), Value(1.0)}; call(G.hash_226, undefined, t267998, uint32_t(2)); }))))), Value(0.003), TX(17659), Value(0.0)}; invoke(t267996, NM(126), SITE(177081), t267997, uint32_t(6)); }); });
} }
(void)({ const Value t267999[] = {p2_106096, Value(0.15), Value(0.178), TX(17274)}; call(G.magnet_5513, undefined, t267999, uint32_t(4)); });
return undefined;
}
// back 169668
Value w20346(const Call& c) { Globals& G = *now_; (void)c;     Value p_106119 = c[0]; Value w_106120 = c[1]; Value h4_106121 = c[2]; 
(void)({ const Value t268091[] = {p_106119, w_106120, h4_106121, made(SHAPE(2781), {listed({TX(4729), TX(17673)}), listed({TX(17674), TX(17675)}), TX(17676), TX(17677), Value(0.7), Value(0.2)})}; call(G.strip3_5505, undefined, t268091, uint32_t(4)); });
(void)({ const Value t268092[] = {p_106119, Value(4.5), Value(0.42)}; call(G.eye3_5482, undefined, t268092, uint32_t(3)); });
(void)({ const Value t268093[] = {p_106119, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_5483, undefined, t268093, uint32_t(4)); });
(void)({ const Value t268094[] = {p_106119, w_106120, Value((-0.42)), TX(17625), TX(17626), Value(30.0)}; call(G.grass2_5476, undefined, t268094, uint32_t(6)); });
return undefined;
}
// function 169805
Value w20371(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106168 = c[0]; 
(void)({ const Value t268272 = p2_106168; ({ const Value t268273[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1636), G.INK21_5468, Value(0.03)}; invoke(t268272, NM(126), SITE(177192), t268273, uint32_t(7)); }); });
(void)({ const Value t268274 = p2_106168; ({ const Value t268275[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4480), G.INK21_5468, Value(0.03)}; invoke(t268274, NM(126), SITE(177193), t268275, uint32_t(7)); }); });
(void)({ const Value t268276 = p2_106168; ({ const Value t268277[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(17634), G.INK21_5468, Value(0.01)}; invoke(t268276, NM(126), SITE(177194), t268277, uint32_t(7)); }); });
(void)({ const Value t268278 = p2_106168; ({ const Value t268279[] = {TX(17715), Value(0.06), Value(1.13), Value(0.16), TX(17354), TX(11), Value(600.0)}; invoke(t268278, NM(122), SITE(177195), t268279, uint32_t(7)); }); });
{ double i_106169 = 0.0;
for (; (i_106169 < 4.0); (i_106169 = (i_106169 + 1.0))) {
(void)({ const Value t268281 = p2_106168; ({ const Value t268282[] = {Value(((-0.18) + (i_106169 * 0.14))), Value(0.82), Value(0.035), ({ Value t268283 = listed({TX(16857), TX(4236), TX(17570), TX(1661)}); element(t268283, i_106169); }), G.INK21_5468, Value(0.006)}; invoke(t268281, NM(112), SITE(177196), t268282, uint32_t(6)); }); });
} }
return undefined;
}
// wetpits 169964
Value w20396(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(6955), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1760), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w20397, "back", 3, {}, 2)), Value(function(w20398, "live", 3, {}, 2)), Value(function(w20399, "over", 1, {}, 2))});
}
// back 170278
Value w20450(const Call& c) { Globals& G = *now_; (void)c;     Value p_106358 = c[0]; Value w_106359 = c[1]; Value h4_106360 = c[2]; 
(void)({ const Value t268898[] = {p_106358, w_106359, h4_106360, TX(17824), TX(17825)}; call(G.night10_5432, undefined, t268898, uint32_t(5)); });
(void)({ const Value t268899[] = {p_106358, w_106359, h4_106360, Value(2.0), Value(30.0)}; call(G.stars_5480, undefined, t268899, uint32_t(5)); });
(void)({ const Value t268900 = p_106358; ({ const Value t268901[] = {Value((-0.1)), Value(0.3), add(w_106359, Value(0.2)), Value(0.5), TX(17826), Value(0.0)}; invoke(t268900, NM(126), SITE(177452), t268901, uint32_t(6)); }); });
{ double i_106361 = 0.0;
for (; (i_106361 < 26.0); (i_106361 = (i_106361 + 1.0))) {
(void)({ const Value t268903 = p_106358; ({ const Value t268904[] = {Value((num(({ const Value t268905[] = {Value(i_106361), Value(1.0)}; call(G.hash_226, undefined, t268905, uint32_t(2)); })) * num(w_106359))), Value((0.34 + (0.4 * num(({ const Value t268906[] = {Value(i_106361), Value(2.0)}; call(G.hash_226, undefined, t268906, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(17827), Value(0.0)}; invoke(t268903, NM(126), SITE(177453), t268904, uint32_t(6)); }); });
} }
(void)({ const Value t268907 = p_106358; ({ const Value t268908[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(17631)}; invoke(t268907, NM(221), SITE(177454), t268908, uint32_t(2)); }); });
{ double i_106362 = 0.0;
for (; (i_106362 < 9.0); (i_106362 = (i_106362 + 1.0))) {
(void)({ const Value t268910 = p_106358; ({ const Value t268911[] = {Value((5.7 + (Jmod(i_106362, 5.0) * 0.5))), Value((1.5 + (double(i32((i_106362 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t268912 = listed({TX(17278), TX(4162), TX(17598), TX(17828)}); element(t268912, Jmod(i_106362, 4.0)); })}; invoke(t268910, NM(126), SITE(177455), t268911, uint32_t(5)); }); });
} }
(void)({ const Value t268913 = p_106358; ({ const Value t268914[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4072), Value(0.12)}; invoke(t268913, NM(255), SITE(177456), t268914, uint32_t(3)); }); });
(void)({ const Value t268915 = p_106358; ({ const Value t268916[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4072), Value(0.12)}; invoke(t268915, NM(255), SITE(177457), t268916, uint32_t(3)); }); });
(void)({ const Value t268917 = p_106358; ({ const Value t268918[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4072), Value(0.14)}; invoke(t268917, NM(255), SITE(177458), t268918, uint32_t(3)); }); });
(void)({ const Value t268919 = p_106358; ({ const Value t268920[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(17829), Value(0.05)}; invoke(t268919, NM(255), SITE(177459), t268920, uint32_t(3)); }); });
(void)({ const Value t268921 = p_106358; ({ const Value t268922[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(17489), G.INK21_5468, Value(0.02)}; invoke(t268921, NM(126), SITE(177460), t268922, uint32_t(7)); }); });
(void)({ const Value t268923[] = {p_106358, w_106359, TX(17830), Value(0.36)}; call(G.tarmac2_5434, undefined, t268923, uint32_t(4)); });
(void)({ const Value t268924 = p_106358; ({ const Value t268925[] = {Value((-0.1)), Value(0.36), add(w_106359, Value(0.2)), Value(0.1), TX(4236)}; invoke(t268924, NM(126), SITE(177461), t268925, uint32_t(5)); }); });
{ double a2_106363 = 0.0;
for (; less(Value(a2_106363), w_106359, 0); (void)(a2_106363 = (a2_106363 + 0.5))) {
(void)({ const Value t268927 = p_106358; ({ const Value t268928[] = {Value(a2_106363), Value(0.36), Value(0.25), Value(0.1), TX(4480), Value(0.0)}; invoke(t268927, NM(126), SITE(177462), t268928, uint32_t(6)); }); });
} }
(void)({ const Value t268929[] = {p_106358, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_5483, undefined, t268929, uint32_t(4)); });
for (Walk t268930(listed({Value(0.6), Value(7.2)})); t268930.next();) { Value a2_106364 = t268930.now();
{
(void)({ const Value t268931 = p_106358; ({ const Value t268932[] = {Value((num(a2_106364) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5572)}; invoke(t268931, NM(126), SITE(177463), t268932, uint32_t(5)); }); });
(void)({ const Value t268933 = p_106358; ({ const Value t268934[] = {Value((num(a2_106364) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5572)}; invoke(t268933, NM(126), SITE(177464), t268934, uint32_t(5)); }); });
}
}
return undefined;
}
// live 170975
Value w20589(const Call& c) { Globals& G = *now_; (void)c;     Value p_106802 = c[0]; Value t_106803 = c[1]; Value q3_106804 = c[2]; 
bool laugh_106805 = (equal(get(q3_106804, NM(919), SITE(177951)), TX(2957)) && less(({ const Value t269956[] = {q3_106804, t_106803}; call(G.now3_5517, undefined, t269956, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t269961 = (num(({ const Value t269957[] = {q3_106804, Value(1.25)}; call(G.pit2_5515, undefined, t269957, uint32_t(2)); })) - 0.06); f5985(p_106802, TX(2973), 0.62, Value(t269961), 1.25, made(SHAPE(2848), {t_106803, TX(919), listed({Value(0.16), Value((-0.46))}), TX(4680), Value(function(w20590, "what", 1, {}, 2)), ({ const Value t269958 = q3_106804; ({ const Value t269959[] = {TX(2973), t_106803}; invoke(t269958, NM(2286), SITE(177952), t269959, uint32_t(2)); }); }), (truthy(({ const Value t269960 = get(q3_106804, NM(919), SITE(177953)); !truthy(t269960) ? t269960 : Value(!laugh_106805); })) ? TX(2724) : TX(2)), (laugh_106805 ? TX(4653) : TX(4652)), Value(1.0)})); });
(void)({ const Value t269962[] = {p_106802, t_106803, Value(1.0), Value((num(get(q3_106804, NM(200), SITE(177954))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_5465, undefined, t269962, uint32_t(6)); });
return undefined;
}
// act 171369
Value w20669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_107030 = c[0]; Value t_107031 = c[1]; Value who4_107032 = c[2]; Value a2_107033 = c[3]; Value t270523 = c[4]; if (t270523.undef()) t270523 = Value(object()); Value o_107034 = t270523; Value t270524 = c[5]; if (t270524.undef()) t270524 = Value(0.0); Value y_107035 = t270524; 
if ((!truthy(get(o_107034, NM(1682), SITE(178266))) && !truthy(({ const Value t270525 = self; ({ const Value t270526[] = {who4_107032}; invoke(t270525, NM(57), SITE(178267), t270526, uint32_t(1)); }); })))) {
return null;
}
Value on13_107036 = ({ const Value t270527 = self; ({ const Value t270528[] = {who4_107032, t_107031}; invoke(t270527, NM(2286), SITE(178268), t270528, uint32_t(2)); }); });
Value x_107037 = a2_107033; Value go4_107038 = Value(object());
if (truthy(({ const bool t270534 = ({ Value t270529 = get(o_107034, NM(1645), SITE(178269)); !equal(t270529, ({ 0.0; undefined; })); }); !t270534 ? Value(t270534) : ({ Value t270531; t270531 = ({ const Value t270532 = get(self, NM(120), SITE(178270)); if (t270532.none()) goto L270530; ({ const Value t270533[] = {who4_107032}; invoke(t270532, NM(57), SITE(178271), t270533, uint32_t(1)); }); }); L270530: t270531; }); }))) {
} else {
if ((({ Value t270535 = get(o_107034, NM(1645), SITE(178272)); !equal(t270535, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1729), SITE(178273))))) {
{
Value f3_107043 = element(get(self, NM(457), SITE(178274)), who4_107032);
if (equal(f3_107043, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(523), SITE(178275)))) {
{
Value u_107044 = ({ const Value t270536[] = {Value(((num(t_107031) - num(f3_107043)) / 2.2))}; call(G.clamp51_5469, undefined, t270536, uint32_t(1)); }); double v_107045 = (1.0 - Jpow((1.0 - num(u_107044)), 2.0));
(void)(x_107037 = ({ const Value t270537[] = {get(o_107034, NM(1645), SITE(178276)), a2_107033, Value(v_107045)}; call(G.mix39_5470, undefined, t270537, uint32_t(3)); }));
if ((less(u_107044, Value(1.0), 0) && !truthy(get(o_107034, NM(538), SITE(178277))))) {
(void)(go4_107038 = made(SHAPE(2862), {Value(({ double t270538 = (num(x_107037) * 4.8); (t270538 * Jsign((num(a2_107033) - num(get(o_107034, NM(1645), SITE(178278)))))); })), Value((truthy(get(o_107034, NM(57), SITE(178279))) ? 1.0 : 0.0)), Value(Jsign((num(a2_107033) - num(get(o_107034, NM(1645), SITE(178280))))))}));
}
}
}
}
} else {
if (({ Value t270539 = get(o_107034, NM(1645), SITE(178281)); !equal(t270539, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_107039 = ({ Value t270541; t270541 = ({ const Value t270542 = get(self, NM(4020), SITE(178282)); if (t270542.none()) goto L270540; element(t270542, who4_107032); }); L270540: t270541; }); Value own8_107040 = element(G.DOES_5531, does_107039); Value pose3_107041 = (truthy(does_107039) ? ({ const Value t270546 = ({ Value t270544; t270544 = ({ const Value t270545 = own8_107040; if (t270545.none()) goto L270543; get(t270545, NM(113), SITE(178283)); }); L270543: t270544; }); truthy(t270546) ? t270546 : does_107039; }) : (truthy(on13_107036) ? ({ const Value t270549 = ({ const Value t270548 = get(o_107034, NM(967), SITE(178284)); truthy(t270548) ? t270548 : ({ Value t270547 = G.SAY4_5530; element(t270547, get(o_107034, NM(113), SITE(178285))); }); }); truthy(t270549) ? t270549 : (truthy(get(o_107034, NM(538), SITE(178286))) ? TX(1010) : TX(58)); }) : get(o_107034, NM(113), SITE(178287)))); Value q2_107042 = ({ Obj* t270550 = object(7); copyInto(t270550, ({ const Value t270551[] = {who4_107032}; call(G.LOOK7_5475, undefined, t270551, uint32_t(1)); })); copyInto(t270550, o_107034); copyInto(t270550, (truthy(get(o_107034, NM(1046), SITE(178288))) ? made(SHAPE(2863), {Value(0.0), TX(18062), Value(0.0)}) : Value(0.0))); t270550->put(NM(113), pose3_107041); t270550->put(NM(122), add(t_107031, Value((num(lengthOf(who4_107032, SITE(178289))) * 1.7)))); copyInto(t270550, own8_107040); copyInto(t270550, go4_107038); Value{t270550}; });
if (truthy(({ const Value t270552 = on13_107036; !truthy(t270552) ? t270552 : Value(equal(get(o_107034, NM(113), SITE(178290)), TX(1009))); }))) {
(void)({ const double t270553 = 0.0; set(q2_107042, NM(57), Value(t270553), SITE(178291)); t270553; });
}
if (truthy(get(o_107034, NM(542), SITE(178292)))) {
(void)({ const Value t270554 = p_107030; ({ const Value t270555[] = {x_107037, Value(0.3), Value(0.3), Value(0.04)}; invoke(t270554, NM(315), SITE(178293), t270555, uint32_t(4)); }); });
}
(void)({ const Value t270556[] = {p_107030, x_107037, who4_107032, q2_107042, ({ const Value t270557 = y_107035; truthy(t270557) ? t270557 : Value((truthy(get(o_107034, NM(542), SITE(178294))) ? 0.001 : 0.0)); })}; call(G.man2_5423, undefined, t270556, uint32_t(5)); });
if (truthy(get(o_107034, NM(1046), SITE(178295)))) {
(void)({ const Value t270558[] = {p_107030, x_107037, y_107035, Value(function(w20670, "", 2, {o_107034}, 2))}; call(G.px2_5295, undefined, t270558, uint32_t(4)); });
}
return x_107037;
}
// function 171463
Value w20678(const Call& c) { (void)c;      
return Value(0.0);
}
// shelf 172150
Value w20784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_107265 = c[0]; Value moves_107266 = c[1]; Value to_107267 = c[2]; 
Value s2_107268 = get(self, NM(77), SITE(179544)); Value car3_107269 = ({ const Value t271670 = ({ const Value t271668 = get(s2_107268, NM(1391), SITE(179545)); ({ const Value t271669[] = {Value(function(w20785, "", 1, {}, 2))}; invoke(t271668, NM(355), SITE(179546), t271669, uint32_t(1)); }); }); truthy(t271670) ? t271670 : element(get(s2_107268, NM(1391), SITE(179547)), 0.0); }); Value l_107270 = ({ const Value t271676 = ({ const Value t271671 = global(NM(50), SITE(179548)); ({ const Value t271672[] = {({ const Value t271674 = ({ const Value t271673 = moves_107266; truthy(t271673) ? t271673 : Value(array()); }); ({ const Value t271675[] = {Value(function(w20786, "", 2, {}, 2)), Value(object())}; invoke(t271674, NM(498), SITE(179549), t271675, uint32_t(2)); }); })}; invoke(t271671, NM(51), SITE(179550), t271672, uint32_t(1)); }); }); ({ const Value t271677[] = {Value(function(w20787, "", 1, {}, 2))}; invoke(t271676, NM(52), SITE(179551), t271677, uint32_t(1)); }); }); Value b_107271 = get(get(self, NM(1742), SITE(179552)), NM(82), SITE(179553));
if (truthy(to_107267)) {
(void)({ Value t271681 = get(b_107271, NM(2362), SITE(179556)); ({ const Value t271680 = ({ const Value t271678 = global(NM(2599), SITE(179554)); ({ const Value t271679[] = {to_107267}; invoke(t271678, NM(2600), SITE(179555), t271679, uint32_t(1)); }); }); set(t271681, NM(918), t271680, SITE(179557)); t271680; }); });
} else {
(void)eraseName(get(b_107271, NM(2362), SITE(179558)), NM(918));
}
(void)({ const Value t271682 = b_107271; ({ const Value t271683[] = {TX(17039), (truthy(to_107267) ? TX(13838) : TX(17237))}; invoke(t271682, NM(2356), SITE(179559), t271683, uint32_t(2)); }); });
(void)({ const Value t271684 = get(self, NM(1742), SITE(179560)); ({ const Value t271685[] = {made(SHAPE(2878), {key7_107265, get(s2_107268, NM(885), SITE(179561)), Value(({ Value t271688 = get(s2_107268, NM(885), SITE(179562)); (num(t271688) - num(({ const Value t271686 = l_107270; ({ const Value t271687[] = {Value(function(w20788, "", 2, {}, 2)), Value(0.0)}; invoke(t271686, NM(498), SITE(179563), t271687, uint32_t(2)); }); }))); })), l_107270, ({ const Value t271692 = ({ Value t271690; t271690 = ({ const Value t271691 = get(s2_107268, NM(1960), SITE(179564)); if (t271691.none()) goto L271689; get(t271691, NM(12), SITE(179565)); }); L271689: t271690; }); truthy(t271692) ? t271692 : Value(0.0); }), ({ const Value t271694 = car3_107269; !truthy(t271694) ? t271694 : made(SHAPE(1043), {get(car3_107269, NM(110), SITE(179566)), ({ const Value t271693[] = {car3_107269}; call(G.coatOf_4694, undefined, t271693, uint32_t(1)); })}); }), Value(function(w20789, "words", 1, {}, 2)), G.___5545})}; invoke(t271684, NM(448), SITE(179567), t271685, uint32_t(1)); }); });
return TX(18156);
}
// function 172263
Value w20841(const Call& c) { (void)c;     Value c2_107394 = c[0]; 
return get(c2_107394, NM(1962), SITE(179981));
}
// function 172390
Value w20906(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_107533 = c.fn->held_()[0]; const Value main_107534 = c.fn->held_()[1]; const Value v_107531 = c.fn->held_()[2];  Value g_107539 = c[0]; Value k_107540 = c[1]; 
if (!looseEqual(get(g_107539, NM(3901), SITE(180422)), null)) {
{
(void)({ const Value t272548 = out10_107533; ({ const Value t272549[] = {glue({(truthy(get(g_107539, NM(1939), SITE(180424))) ? glue({TX(18385), ({ const Value t272550[] = {get(g_107539, NM(1939), SITE(180423))}; call(G.h3_5544, undefined, t272550, uint32_t(1)); }), TX(2694)}) : TX(2)), TX(18386), ({ const Value t272553 = ({ const Value t272551 = get(g_107539, NM(1953), SITE(180425)); ({ const Value t272552[] = {Value(function(w20907, "", 1, {g_107539, self}, 2))}; invoke(t272551, NM(16), SITE(180426), t272552, uint32_t(1)); }); }); ({ const Value t272554[] = {TX(2)}; invoke(t272553, NM(17), SITE(180427), t272554, uint32_t(1)); }); }), TX(2694)})}; invoke(t272548, NM(2), SITE(180428), t272549, uint32_t(1)); }); });
return undefined;
}
}
Value l_107541 = ({ const Value t272555 = get(g_107539, NM(1953), SITE(180429)); ({ const Value t272556[] = {Value(function(w20908, "", 1, {main_107534}, 2))}; invoke(t272555, NM(52), SITE(180430), t272556, uint32_t(1)); }); });
if (equal(get(g_107539, NM(56), SITE(180431)), TX(2525))) {
{
Value c2_107545 = element(l_107541, 0.0);
(void)({ const Value t272557 = out10_107533; ({ const Value t272558[] = {glue({TX(18387), Value((num(({ const Value t272559 = get(self, NM(74), SITE(180432)); ({ const Value t272560[] = {c2_107545}; invoke(t272559, NM(2), SITE(180433), t272560, uint32_t(1)); }); })) - 1.0)), TX(18071), ({ const Value t272561[] = {get(g_107539, NM(1939), SITE(180434))}; call(G.h3_5544, undefined, t272561, uint32_t(1)); }), TX(16193), ({ const Value t272562[] = {g_107539}; call(G.pic_5537, undefined, t272562, uint32_t(1)); }), TX(17044), ({ const Value t272563[] = {get(g_107539, NM(37), SITE(180435))}; call(G.h3_5544, undefined, t272563, uint32_t(1)); }), TX(4801), (truthy(get(g_107539, NM(839), SITE(180437))) ? ({ const Value t272564[] = {get(g_107539, NM(839), SITE(180436))}; call(G.bars4_5550, undefined, t272564, uint32_t(1)); }) : TX(2)), TX(4841)})}; invoke(t272557, NM(2), SITE(180438), t272558, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_107539, NM(56), SITE(180439)), TX(4627))) {
{
(void)({ const Value t272565 = out10_107533; ({ const Value t272566[] = {glue({TX(18388), ({ const Value t272567[] = {get(g_107539, NM(1939), SITE(180440))}; call(G.h3_5544, undefined, t272567, uint32_t(1)); }), TX(18389), ({ const Value t272568[] = {get(g_107539, NM(930), SITE(180441))}; call(G.h3_5544, undefined, t272568, uint32_t(1)); }), TX(18390), ({ const Value t272569[] = {g_107539}; call(G.pic_5537, undefined, t272569, uint32_t(1)); }), TX(18391), ({ const Value t272570[] = {get(g_107539, NM(37), SITE(180442))}; call(G.h3_5544, undefined, t272570, uint32_t(1)); }), TX(18256)})}; invoke(t272565, NM(2), SITE(180443), t272566, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_107539, NM(1829), SITE(180444)))) {
{
Value x_107546 = ({ const Value t272571 = self; ({ const Value t272572[] = {({ Value t272575 = ({ Value t272574 = get(v_107531, NM(1955), SITE(180445)); add(t272574, ({ const Value t272573 = get(v_107531, NM(110), SITE(180446)); !t272573.none() ? t272573 : TX(2); })); }); add(t272575, get(g_107539, NM(1939), SITE(180447))); }), get(g_107539, NM(1939), SITE(180448)), ({ const Value t272576 = get(g_107539, NM(300), SITE(180449)); truthy(t272576) ? t272576 : TX(2); }), get(g_107539, NM(37), SITE(180450)), Value(function(w20909, "", 0, {l_107541, self}, 2)), Value(true)}; invoke(t272571, NM(4043), SITE(180451), t272572, uint32_t(6)); }); });
if (truthy(({ Value t272578; t272578 = ({ const Value t272580 = ({ Value t272579 = get(v_107531, NM(1956), SITE(180452)); element(t272579, (num(k_107540) - 1.0)); }); if (t272580.none()) goto L272577; get(t272580, NM(1829), SITE(180453)); }); L272577: t272578; }))) {
(void)({ double t272586 = (num(lengthOf(out10_107533, SITE(180456))) - 1.0); ({ const Value t272585 = add(add(({ const Value t272583 = ({ const Value t272581 = out10_107533; ({ const Value t272582[] = {Value((-1.0))}; invoke(t272581, NM(53), SITE(180454), t272582, uint32_t(1)); }); }); ({ const Value t272584[] = {Value(0.0), Value((-6.0))}; invoke(t272583, NM(211), SITE(180455), t272584, uint32_t(2)); }); }), x_107546), TX(2694)); put(out10_107533, Value(t272586), t272585); t272585; }); });
} else {
(void)({ const Value t272587 = out10_107533; ({ const Value t272588[] = {glue({TX(18184), x_107546, TX(2694)})}; invoke(t272587, NM(2), SITE(180457), t272588, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t272590 = ({ const Value t272589 = get(g_107539, NM(37), SITE(180458)); truthy(t272589) ? t272589 : lengthOf(l_107541, SITE(180459)); }); truthy(t272590) ? t272590 : get(g_107539, NM(626), SITE(180460)); }))) {
(void)({ const Value t272591 = out10_107533; ({ const Value t272592[] = {({ const Value t272593 = self; ({ const Value t272594[] = {g_107539, l_107541}; invoke(t272593, NM(82), SITE(180461), t272594, uint32_t(2)); }); })}; invoke(t272591, NM(2), SITE(180462), t272592, uint32_t(1)); }); });
}
}
return undefined;
}
// function 172754
Value w20960(const Call& c) { Globals& G = *now_; (void)c;     Value t_107620 = c[0]; Value sec7_107621 = c[1]; Value who4_107622 = c[2]; 
Value e_107623 = ({ const Value t272845[] = {TX(13782)}; call(G.__5557, undefined, t272845, uint32_t(1)); });
(void)({ const Value t272846[] = {G.capT_5609}; call(global(NM(1214), SITE(180718)), undefined, t272846, uint32_t(1)); });
(void)({ const bool t272847 = !truthy(t_107620); set(e_107623, NM(952), Value(t272847), SITE(180719)); t272847; });
if (!truthy(t_107620)) {
return undefined;
}
(void)({ const Value t272848 = t_107620; set(e_107623, NM(2317), t272848, SITE(180720)); t272848; });
if (truthy(who4_107622)) {
{
Value b_107624 = ({ const Value t272849 = global(NM(5), SITE(180721)); ({ const Value t272850[] = {TX(572)}; invoke(t272849, NM(39), SITE(180722), t272850, uint32_t(1)); }); });
(void)({ const Value t272851 = who4_107622; set(b_107624, NM(2317), t272851, SITE(180723)); t272851; });
(void)({ const Value t272852 = e_107623; ({ const Value t272853[] = {b_107624, TX(197)}; invoke(t272852, NM(4050), SITE(180724), t272853, uint32_t(2)); }); });
}
}
(void)(G.capT_5609 = ({ const Value t272854[] = {Value(function(w20961, "", 0, {e_107623}, 2)), Value((num(sec7_107621) * 1000.0))}; call(global(NM(1030), SITE(180725)), undefined, t272854, uint32_t(2)); }));
return undefined;
}
// setHand 173561
Value w21025(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_5676 = true);
(void)(G.heldIn_5693 = get(get(G.host3_5565, NM(939), SITE(181265)), NM(35), SITE(181266)));
(void)({ const Value t273425[] = {Value(true)}; call(G.hand6_5677, undefined, t273425, uint32_t(1)); });
(void)({ const Value t273426[] = {glue({call(G.handName_5672, undefined, nullptr, uint32_t(0)), TX(18476)}), TX(2), Value(1800.0)}; call(G.say3_6976, undefined, t273426, uint32_t(3)); });
return undefined;
}
// road 174349
Value w21205(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t274325(G.TOUR_4523); t274325.next();) { Value k_107916 = t274325.now();
if (!truthy(({ const Value t274326 = G.SKYSET_5818; ({ const Value t274327[] = {k_107916}; invoke(t274326, NM(277), SITE(182124), t274327, uint32_t(1)); }); }))) {
(void)({ const Value t274328 = G.tour_5829; ({ const Value t274329[] = {k_107916, element(G.TOUR_4523, k_107916)}; invoke(t274328, NM(448), SITE(182125), t274329, uint32_t(2)); }); });
}
}
(void)({ const Value t274330 = G.tour_5829; invoke(t274330, NM(371), SITE(182126), nullptr, uint32_t(0)); });
return undefined;
}
// controls 174367
Value w21224(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274403 = ({ const Value t274397 = ({ const Value t274395 = global(NM(50), SITE(182199)); ({ const Value t274396[] = {G.CONTROLS_5582}; invoke(t274395, NM(442), SITE(182200), t274396, uint32_t(1)); }); }); ({ const Value t274398[] = {Value(function(w21225, "", 1, {}, 2))}; invoke(t274397, NM(304), SITE(182201), t274398, uint32_t(1)); }); }); !truthy(t274403) ? t274403 : Value(!truthy(lengthOf(({ const Value t274399 = global(NM(50), SITE(182202)); ({ const Value t274400[] = {({ const Value t274401 = G.store4_4339; ({ const Value t274402[] = {TX(93), Value(object())}; invoke(t274401, NM(176), SITE(182203), t274402, uint32_t(2)); }); })}; invoke(t274399, NM(442), SITE(182204), t274400, uint32_t(1)); }); }), SITE(182205)))); });
}
// function 175826
Value w21388(const Call& c) { (void)c;     Value e_108075 = c[0]; 
return ({ const Value t275109 = e_108075; invoke(t275109, NM(2357), SITE(182869), nullptr, uint32_t(0)); });
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f70, "shadows.js:6 u"},
{(const void*)f91, "leafwork.js:18 h4"},
{(const void*)w164, "germanykit.js:65 fill"},
{(const void*)f170, "form.js:58 onto"},
{(const void*)w188, "waterface.js:43 function"},
{(const void*)w365, "road.js:23 function"},
{(const void*)w401, "road.js:51 function"},
{(const void*)f492, "roadcars.js:143 over4"},
{(const void*)f516, "massif.js:23 lit6"},
{(const void*)w582, "figure.js:208 bucket"},
{(const void*)w610, "figure.js:212 hammer"},
{(const void*)w621, "figure.js:212 tray"},
{(const void*)w654, "fauna.js:138 R3"},
{(const void*)f742, "nature.js:8 natural"},
{(const void*)w764, "stationroom.js:15 function"},
{(const void*)w790, "stationroom.js:97 function"},
{(const void*)w910, "stationlocal.js:57 function"},
{(const void*)g914, "stationlocal.js:59 function"}, {(const void*)w914, "stationlocal.js:59 function"},
{(const void*)w923, "stationlocal.js:63 when"},
{(const void*)g966, "stationlocal.js:92 function"}, {(const void*)w966, "stationlocal.js:92 function"},
{(const void*)g984, "stationlocal.js:108 function"}, {(const void*)w984, "stationlocal.js:108 function"},
{(const void*)g986, "stationlocal.js:109 function"}, {(const void*)w986, "stationlocal.js:109 function"},
{(const void*)w1086, "stationlocal.js:161 function"},
{(const void*)g1091, "stationlocal.js:169 function"}, {(const void*)w1091, "stationlocal.js:169 function"},
{(const void*)w1113, "stationwild.js:19 function"},
{(const void*)w1120, "stationwild.js:20 when"},
{(const void*)w1194, "stationwild.js:55 function"},
{(const void*)g1231, "stationwild.js:64 function"}, {(const void*)w1231, "stationwild.js:64 function"},
{(const void*)g1337, "stationmoonrest.js:29 function"}, {(const void*)w1337, "stationmoonrest.js:29 function"},
{(const void*)g1376, "stationplays.js:21 smoker"}, {(const void*)w1376, "stationplays.js:21 smoker"},
{(const void*)w1484, "stationway.js:58 function"},
{(const void*)w1562, "carpipes.js:26 function"},
{(const void*)f1569, "carart.js:1177 bow"},
{(const void*)f1659, "carart.js:1393 pane9"},
{(const void*)f1754, "weather.js:219 f3"},
{(const void*)w1865, "roadpaint.js:48 function"},
{(const void*)w1882, "roadpaint.js:64 function"},
{(const void*)w1903, "roadpaint.js:80 function"},
{(const void*)f2018, "roadview.js:362 end"},
{(const void*)f2202, "roadview.js:727 span7"},
{(const void*)w2306, "roadview.js:557 function"},
{(const void*)w2351, "roadview.js:799 function"},
{(const void*)f2486, "nevadaland.js:89 hut4"}, {(const void*)w2486, "nevadaland.js:89 hut4"},
{(const void*)w2495, "nevadaland.js:108 function"},
{(const void*)f2604, "africahouses.js:31 l"},
{(const void*)f2704, "asiaview.js:81 hi"},
{(const void*)w2874, "africaplaces.js:108 function"},
{(const void*)f2917, "floridaview.js:304 dress3"}, {(const void*)w2917, "floridaview.js:304 dress3"},
{(const void*)w2985, "floridaplaces.js:133 function"},
{(const void*)w3056, "mooncity.js:42 function"},
{(const void*)f3086, "mooncity.js:95 cells3"}, {(const void*)w3086, "mooncity.js:95 cells3"},
{(const void*)f3151, "mooncity.js:146 inside7"},
{(const void*)f3294, "moonlockview.js:107 r"},
{(const void*)f3308, "mooncars.js:28 extra"},
{(const void*)w3318, "moonrest.js:31 function"},
{(const void*)w3558, "japantowns.js:30 function"},
{(const void*)f3580, "japansights.js:44 tunnelmouth"}, {(const void*)w3580, "japansights.js:44 tunnelmouth"},
{(const void*)f3598, "japansights.js:75 commuter"},
{(const void*)f3634, "japanroad.js:24 run9"},
{(const void*)w3659, "coarse.js:23 function"},
{(const void*)f3747, "borewall.js:28 V3"},
{(const void*)w3752, "borewall.js:36 function"},
{(const void*)w3885, "mend.js:20 function"},
{(const void*)f3920, "form3.js:15 shape8"},
{(const void*)f4138, "storypeople.js:24 P14"},
{(const void*)f4147, "storypeople.js:36 P14"},
{(const void*)w4179, "meet.js:44 function"},
{(const void*)f4206, "meet.js:92 lights2"}, {(const void*)w4206, "meet.js:92 lights2"},
{(const void*)f4208, "meet.js:93 on13"},
{(const void*)f4331, "skin.js:18 sy"},
{(const void*)f4332, "skin.js:18 full"},
{(const void*)w4371, "solid.js:12 tone"},
{(const void*)f4380, "solid.js:20 f3"},
{(const void*)w4382, "solid.js:20 inside"},
{(const void*)w4478, "solid.js:79 wide"},
{(const void*)w4491, "solid.js:93 function"},
{(const void*)f4568, "traffic.js:47 car2"},
{(const void*)f4640, "rows.js:8 most"},
{(const void*)w4695, "fork.js:13 P14"},
{(const void*)w4733, "crash.js:143 function"},
{(const void*)w4838, "builder.js:111 function"},
{(const void*)w4893, "builder.js:46 function"},
{(const void*)w4927, "builder.js:136 stepOf"},
{(const void*)w5099, "career.js:718 function"},
{(const void*)w5164, "career.js:886 function"},
{(const void*)f5321, "shopmarta.js:47 cat"}, {(const void*)w5321, "shopmarta.js:47 cat"},
{(const void*)w5444, "shopdrive.js:33 function"},
{(const void*)w5487, "shophome.js:48 function"},
{(const void*)w5598, "shopshed.js:145 function"},
{(const void*)w5621, "shopshed.js:193 fx"},
{(const void*)f5760, "shopacts.js:14 wheels"}, {(const void*)w5760, "shopacts.js:14 wheels"},
{(const void*)f5882, "shopdeal.js:11 edge5"},
{(const void*)f5994, "storynear.js:89 T4"},
{(const void*)w6009, "main.js:19 function"},
{(const void*)w6096, "main.js:651 function"},
{(const void*)w6125, "units.js:22 num"},
{(const void*)w6190, "draw.js:170 flanks"},
{(const void*)f6212, "draw.js:192 pos"},
{(const void*)w6304, "dials2.js:110 live"},
{(const void*)w6365, "dials2.js:280 max"},
{(const void*)w6366, "dials2.js:281 back"},
{(const void*)w6411, "dials2.js:386 function"},
{(const void*)w6414, "dials2.js:389 function"},
{(const void*)w6468, "dials.js:58 function"},
{(const void*)f6472, "dials.js:68 z"},
{(const void*)w6692, "dials.js:443 function"},
{(const void*)f6747, "dials.js:575 put6"},
{(const void*)w6767, "clocks.js:20 v"},
{(const void*)w6824, "clocks.js:210 small"},
{(const void*)w6961, "noise.js:3 hash"},
{(const void*)w6980, "motion.js:14 streak"},
{(const void*)w6983, "motion.js:20 speedSet"},
{(const void*)w7060, "shadows.js:10 function"},
{(const void*)w7077, "mould.js:8 function"},
{(const void*)w7141, "water.js:86 function"},
{(const void*)w7378, "alpsview.js:146 balloonup"},
{(const void*)w7437, "germanysights.js:86 oldskyline"},
{(const void*)w7493, "germanyland.js:11 share"},
{(const void*)w7611, "germanylittles.js:32 beachboat"},
{(const void*)f7644, "germanylittles.js:91 pt"},
{(const void*)w7685, "road.js:5 area2"},
{(const void*)w7736, "roadcars.js:171 pick2"},
{(const void*)w7828, "roadclose.js:14 slip"},
{(const void*)w7840, "roadclose.js:49 function"},
{(const void*)w7891, "roadroom.js:23 z"},
{(const void*)w8007, "traffic.js:70 broad"},
{(const void*)w8031, "roadlife.js:4 P4"},
{(const void*)w8044, "figure.js:12 cross"},
{(const void*)w8106, "figure.js:76 cuffed"},
{(const void*)w8113, "figure.js:83 shoulder"},
{(const void*)w8135, "figure.js:105 tree"},
{(const void*)f8176, "fauna.js:13 f3"},
{(const void*)w8226, "roadbeasts.js:61 own2"},
{(const void*)f8246, "roadside.js:48 x"},
{(const void*)w8255, "roadside.js:59 up"},
{(const void*)f8297, "roadyard.js:64 at14"},
{(const void*)w8320, "stationroom.js:24 function"},
{(const void*)f8394, "roadstop.js:159 past"},
{(const void*)w8459, "stationwild.js:5 function"},
{(const void*)g8461, "stationwild.js:7 function"}, {(const void*)w8461, "stationwild.js:7 function"},
{(const void*)w8466, "stationrest.js:30 function"},
{(const void*)w8582, "stationway.js:36 deep"},
{(const void*)w8664, "stationlife.js:139 run"},
{(const void*)w8711, "stationlife.js:189 function"},
{(const void*)w8730, "stationlife.js:216 indoors"},
{(const void*)w8911, "paint.js:78 draw"},
{(const void*)w8917, "paint.js:82 draw"},
{(const void*)w8939, "carpipes.js:18 split2"},
{(const void*)w8943, "carpipes.js:18 function"},
{(const void*)f8964, "carart.js:1294 f3"},
{(const void*)w9031, "shopwrecks.js:1 star"},
{(const void*)w9043, "shopthings.js:1 boxjack"},
{(const void*)w9114, "roadage.js:57 look"},
{(const void*)w9118, "roadage.js:59 function"},
{(const void*)w9172, "roadage.js:135 dab"},
{(const void*)w9466, "weatherview.js:111 function"},
{(const void*)w9480, "weatherview.js:151 drops"},
{(const void*)w9500, "shopthings.js:28 p"},
{(const void*)w9647, "outside.js:8 fetchOut"},
{(const void*)w9664, "roaddust.js:26 plume"},
{(const void*)w9688, "light.js:10 hex3"},
{(const void*)w9707, "light.js:51 function"},
{(const void*)w9802, "roadview.js:154 dodges"},
{(const void*)w9921, "alpsvillage.js:82 outside3"},
{(const void*)w9964, "alpsland.js:63 sign2"},
{(const void*)w10120, "nevadaview.js:36 head3"},
{(const void*)w10153, "nevadaview.js:183 headframe"},
{(const void*)w10211, "nevadaview.js:274 tiedhorse"},
{(const void*)w10266, "nevadaland.js:20 reservoir"},
{(const void*)w10318, "nevadaland.js:151 signName"},
{(const void*)w10320, "nevadaland.js:155 atSign"},
{(const void*)w10397, "nevadasights.js:22 function"},
{(const void*)w10461, "nevadasights.js:98 beaverpond"},
{(const void*)w10534, "nevadalittles.js:16 doer"},
{(const void*)w10631, "nevadalittles.js:135 guardpost"},
{(const void*)w10726, "nevadacity.js:105 mulecorral"},
{(const void*)w10852, "africalittles.js:33 each"},
{(const void*)w10868, "africalittles.js:42 termites"},
{(const void*)w11061, "stalls.js:22 function"},
{(const void*)w11172, "asiaview.js:47 jungle"},
{(const void*)w11190, "asiaview.js:68 function"},
{(const void*)w11260, "asiaview.js:317 kmstone"},
{(const void*)w11308, "asiaview.js:427 B3"},
{(const void*)w11327, "asiaplaces.js:30 groves2"},
{(const void*)w11414, "asiaplaces.js:247 foodcarts"},
{(const void*)w11457, "africaplaces.js:134 painttowers"},
{(const void*)w11535, "africaplaces.js:223 longhorns"},
{(const void*)w11665, "asiabazaar.js:55 function"},
{(const void*)f11680, "asiabazaar.js:76 r"},
{(const void*)w11758, "floridaview.js:31 sabal"},
{(const void*)w11799, "floridaview.js:167 cinema"},
{(const void*)w11810, "floridaview.js:178 function"},
{(const void*)f12016, "floridaplaces.js:206 w"},
{(const void*)w12033, "floridaplaces.js:213 spongeboats"},
{(const void*)w12122, "floridacity.js:25 small7"},
{(const void*)w12155, "florida.js:23 palms"},
{(const void*)w12229, "moonplace.js:12 function"},
{(const void*)w12375, "moontown.js:97 class"},
{(const void*)w12407, "mooncity.js:15 hallPlace"},
{(const void*)w12411, "mooncity.js:15 ground"},
{(const void*)w12422, "mooncity.js:24 choose"},
{(const void*)f12538, "moonsights.js:15 shell5"},
{(const void*)w12666, "dreamview.js:192 function"},
{(const void*)w12770, "japankit.js:189 way"},
{(const void*)w12783, "japantokyo.js:25 can3"},
{(const void*)w12856, "japanplaces.js:22 function"},
{(const void*)f13008, "japanlittles.js:89 one8"}, {(const void*)w13008, "japanlittles.js:89 one8"},
{(const void*)w13094, "japanview.js:37 draw"},
{(const void*)w13134, "japan.js:77 species"},
{(const void*)w13247, "rails.js:51 mix33"},
{(const void*)w13305, "sites.js:36 crowd"},
{(const void*)w13601, "moon.js:96 function"},
{(const void*)w13673, "moon.js:152 function"},
{(const void*)f13757, "moon.js:202 r"},
{(const void*)w13774, "moon.js:224 F6"},
{(const void*)f13785, "moon.js:238 P14"},
{(const void*)w13816, "form3.js:93 pieces2"},
{(const void*)w13947, "scene.js:30 drop"},
{(const void*)w13967, "scene.js:59 marks"},
{(const void*)w14039, "scene.js:124 function"},
{(const void*)w14062, "scene.js:139 function"},
{(const void*)f14082, "scene.js:161 g"},
{(const void*)f14190, "scene.js:294 run9"},
{(const void*)w14301, "solid.js:4 hex6"},
{(const void*)w14346, "traffic.js:88 nose"},
{(const void*)w14395, "traffic.js:190 lid"},
{(const void*)w14424, "traffic.js:249 function"},
{(const void*)w14492, "traffic.js:353 back"},
{(const void*)w14501, "traffic.js:363 nose"},
{(const void*)w14561, "traffic.js:471 back"},
{(const void*)w14602, "traffic.js:543 bars2"},
{(const void*)w14674, "traffic.js:657 face"},
{(const void*)w14835, "young.js:295 front"},
{(const void*)f14866, "young.js:591 w"},
{(const void*)w14870, "young.js:622 front"},
{(const void*)w14905, "street.js:53 rear"},
{(const void*)w14964, "icons.js:5 sec3"},
{(const void*)f15069, "cars3.js:161 p"},
{(const void*)w15166, "groupc.js:123 dash"},
{(const void*)w15248, "hoods.js:106 draw"},
{(const void*)w15473, "gl.js:51 VS"},
{(const void*)w15525, "fall.js:31 constructor"},
{(const void*)w15547, "hall.js:6 before"},
{(const void*)w15609, "view.js:73 function"},
{(const void*)w15655, "room.js:10 function"},
{(const void*)w15694, "room.js:52 ln"},
{(const void*)w15710, "young.js:21 door"},
{(const void*)w15717, "young.js:63 door"},
{(const void*)w15735, "eight.js:19 also"},
{(const void*)w15817, "cab.js:38 unlike"},
{(const void*)w15855, "glass.js:21 function"},
{(const void*)w15913, "scene.js:141 sip"},
{(const void*)w15946, "scene.js:252 has5"},
{(const void*)w15999, "scene.js:430 body"},
{(const void*)w16000, "scene.js:439 tyres"},
{(const void*)w16022, "scene.js:572 fold"},
{(const void*)f16046, "scene.js:617 Y"},
{(const void*)w16170, "strip.js:27 broken"},
{(const void*)w16195, "strip.js:104 tree"},
{(const void*)w16309, "rival.js:19 crossing"},
{(const void*)w16317, "crowd.js:44 set"},
{(const void*)w16373, "crowd.js:240 function"},
{(const void*)w16390, "crowd.js:260 function"},
{(const void*)w16513, "surroundlife.js:104 function"},
{(const void*)w16526, "surroundlife.js:118 function"},
{(const void*)w16537, "surroundlife.js:130 function"},
{(const void*)w16547, "surroundlife.js:141 function"},
{(const void*)w16643, "surroundlife.js:212 function"},
{(const void*)w16797, "surround.js:186 function"},
{(const void*)w16808, "surround.js:209 scan"},
{(const void*)w16838, "surround.js:246 function"},
{(const void*)w16845, "surround.js:252 function"},
{(const void*)w16869, "station.js:9 db2"},
{(const void*)w16886, "station.js:47 function"},
{(const void*)w16887, "station.js:53 scene"},
{(const void*)w16912, "station.js:126 function"},
{(const void*)f17039, "announcer.js:62 of3"},
{(const void*)w17086, "announcer.js:98 function"},
{(const void*)w17098, "announcer.js:107 write"},
{(const void*)w17120, "announcer.js:128 function"},
{(const void*)w17238, "venue.js:89 function"},
{(const void*)w17309, "venue.js:173 lampPost"},
{(const void*)w17385, "tour.js:54 function"},
{(const void*)w17416, "tour.js:112 note2"},
{(const void*)w17563, "story.js:38 then"},
{(const void*)w17579, "story.js:70 none"},
{(const void*)w17628, "story.js:160 ask"},
{(const void*)w17654, "story.js:216 tease"},
{(const void*)w17969, "career.js:320 spell2"},
{(const void*)w18002, "career.js:416 useLands"},
{(const void*)w18038, "career.js:490 function"},
{(const void*)w18137, "career.js:569 look"},
{(const void*)w18171, "career.js:602 function"},
{(const void*)w18323, "career.js:1003 function"},
{(const void*)w18386, "career.js:1036 function"},
{(const void*)w18472, "careerrun.js:85 function"},
{(const void*)w18589, "shopmarta.js:38 function"},
{(const void*)w18599, "shopmarta.js:44 function"},
{(const void*)w18651, "shopollie.js:1 state"},
{(const void*)w18812, "shopollie.js:187 at"},
{(const void*)w18892, "shopdrive.js:65 function"},
{(const void*)w18914, "shophome.js:12 has8"},
{(const void*)w18955, "shophome.js:89 function"},
{(const void*)w18974, "shophome.js:96 function"},
{(const void*)w19011, "shophome.js:135 function"},
{(const void*)w19125, "shopshed.js:109 view"},
{(const void*)w19127, "shopshed.js:109 at"},
{(const void*)w19170, "shopshed.js:244 eased"},
{(const void*)w19220, "shoplife.js:20 function"},
{(const void*)w19250, "shoplife.js:28 function"},
{(const void*)w19291, "shoplife.js:40 function"},
{(const void*)w19554, "shopview.js:37 function"},
{(const void*)w19785, "firstevening.js:7 rng8"},
{(const void*)w19864, "firstevening.js:166 key"},
{(const void*)w19962, "tin.js:109 function"},
{(const void*)w20068, "weekcard.js:94 function"},
{(const void*)w20075, "weekcard.js:97 heardrival"},
{(const void*)w20111, "weekcard.js:122 back"},
{(const void*)w20296, "storyart.js:63 back"},
{(const void*)w20298, "storyart.js:63 function"},
{(const void*)w20335, "storyart.js:92 function"},
{(const void*)w20346, "storyart.js:95 back"},
{(const void*)w20371, "storyart.js:108 function"},
{(const void*)w20396, "storyart.js:121 wetpits"},
{(const void*)w20450, "storyart.js:143 back"},
{(const void*)w20589, "storyart.js:209 live"},
{(const void*)w20669, "storyart.js:255 act"},
{(const void*)w20678, "storyart.js:273 function"},
{(const void*)w20784, "careerview.js:145 shelf"},
{(const void*)w20841, "careerview.js:201 function"},
{(const void*)w20906, "careerview.js:267 function"},
{(const void*)w20960, "main.js:90 function"},
{(const void*)w21025, "main.js:261 setHand"},
{(const void*)w21205, "main.js:409 road"},
{(const void*)w21224, "main.js:412 controls"},
{(const void*)w21388, "main.js:661 function"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
