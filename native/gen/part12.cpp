#include "game.hpp"
// fillRect 10335
Value w121(const Call& c) { (void)c; Value self = c.self;  const Value own8_7788 = c.fn->held_()[0]; Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_7784 = c.fn->held_()[2]; const Value Y_7785 = c.fn->held_()[3]; const Value out10_7787 = c.fn->held_()[4]; Box* n3_7793 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_7885 = c[0]; Value y_7886 = c[1]; Value w_7887 = c[2]; Value h4_7888 = c[3]; 
(void)({ const Value t1155 = get(own8_7788, NM(44), SITE(771)); ({ const Value t1156[] = {self, x_7885, y_7886, w_7887, h4_7888}; invoke(t1155, NM(226), SITE(772), t1156, uint32_t(5)); }); });
(void)f107(listed({f104(self, x_7885, y_7886, M7_7789), f104(self, add(x_7885, w_7887), y_7886, M7_7789), ({ Value t1157 = add(x_7885, w_7887); f104(self, t1157, add(y_7886, h4_7888), M7_7789); }), f104(self, x_7885, add(y_7886, h4_7888), M7_7789)}), self, X_7784, Y_7785, out10_7787, n3_7793);
return undefined;
}
// hold 11437
Value f179(Value K_8374, Value H6_8375, Value far7_8376, Value y02_8377, double keep4_8378, Value own8_8379, Value id_8380) { Globals& G = *now_; 
if ((keep4_8378 <= 0.04)) {
return undefined;
}
const Value t2005 = K_8374; needObject(t2005); Value c2_8381 = get(t2005, NM(128), SITE(1314)); Value css12_8382 = get(t2005, NM(233), SITE(1315)); Value mixc16_8383 = get(t2005, NM(234), SITE(1316)); Value L3_8384 = get(t2005, NM(171), SITE(1317)); Value PY_8385 = get(t2005, NM(297), SITE(1318)); Value box10_8386 = get(t2005, NM(82), SITE(1319)); Value right_8387 = get(t2005, NM(300), SITE(1320)); Value f3_8388 = get(t2005, NM(181), SITE(1321)); Value dz_8389 = get(t2005, NM(285), SITE(1322)); Value time_8390 = get(t2005, NM(123), SITE(1323)); Value land_8391 = get(t2005, NM(78), SITE(1324)); Value rough_8392 = ({ const Value t2006[] = {K_8374}; call(G.roughOf_453, undefined, t2006, uint32_t(1)); });
for (Walk t2007(get(land_8391, NM(329), SITE(1325))); t2007.next();) { Value R3_8393 = t2007.now();
{
if (((!truthy(R3_8393) || ({ Value t2008 = get(R3_8393, NM(108), SITE(1326)); less(t2008, Value((num(far7_8376) * 1.02)), 2); })) || less(get(R3_8393, NM(108), SITE(1327)), Value(16000.0), 1))) {
continue;
}
double base10_8394 = (2.0 * num(({ const Value t2009[] = {H6_8375, get(R3_8393, NM(108), SITE(1328))}; call(PY_8385, undefined, t2009, uint32_t(2)); }))); double grow3_8395 = (1.0 + (0.5 * num(rough_8392))); double shake_8396 = (num(rough_8392) * 1.6);
(void)({ const Value t2010 = c2_8381; invoke(t2010, NM(159), SITE(1329), nullptr, uint32_t(0)); });
(void)({ const Value t2011 = c2_8381; ({ const Value t2012[] = {Value((num(get(box10_8386, NM(7), SITE(1330))) - 4.0)), Value((num(y02_8377) - 2.0))}; invoke(t2011, NM(166), SITE(1331), t2012, uint32_t(2)); }); });
{ double i_8397 = 0.0;
for (; ({ double t2014 = i_8397; less(Value(t2014), get(R3_8393, NM(172), SITE(1332)), 0); }); (i_8397 = (i_8397 + 1.0))) {
{
Value x_8398 = ({ Value t2016 = get(R3_8393, NM(222), SITE(1333)); add(t2016, Value(({ double t2015 = i_8397; (t2015 * num(get(R3_8393, NM(330), SITE(1334)))); }))); }); double y_8399 = ({ double t2019 = (base10_8394 - num(({ Value t2017 = get(R3_8393, NM(241), SITE(1335)); element(t2017, i_8397); }))); (t2019 + (truthy(get(R3_8393, NM(261), SITE(1338))) ? ({ double t2018 = (num(get(R3_8393, NM(261), SITE(1336))) * num(f3_8388)); (t2018 / num(add(get(R3_8393, NM(108), SITE(1337)), dz_8389))); }) : 0.0)); });
(void)({ const Value t2020 = c2_8381; ({ const Value t2021[] = {x_8398, Value(({ double t2026 = (num(y02_8377) - 2.0); Jmax(t2026, num(({ Value t2025 = add(y02_8377, Value(((y_8399 - num(y02_8377)) * grow3_8395))); add(t2025, Value((truthy(shake_8396) ? (shake_8396 * num(({ const Value t2022[] = {id_8380, Value(3111.0), Value(({ double t2024 = (num(({ Value t2023 = get(R3_8393, NM(331), SITE(1339)); add(t2023, Value(i_8397)); })) * 1.7); (t2024 + (num(time_8390) * 0.8)); }))}; call(G.noise_225, undefined, t2022, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t2020, NM(165), SITE(1340), t2021, uint32_t(2)); }); });
}
} }
(void)({ const Value t2027 = c2_8381; ({ const Value t2028[] = {add(right_8387, Value(4.0)), Value((num(y02_8377) - 2.0))}; invoke(t2027, NM(165), SITE(1341), t2028, uint32_t(2)); }); });
(void)({ const Value t2029 = c2_8381; invoke(t2029, NM(164), SITE(1342), nullptr, uint32_t(0)); });
(void)({ const Value t2033 = ({ const Value t2030[] = {({ const Value t2031[] = {get(R3_8393, NM(173), SITE(1343)), ({ const Value t2032[] = {get(L3_8384, NM(78), SITE(1344)), own8_8379, get(L3_8384, NM(263), SITE(1345))}; call(mixc16_8383, undefined, t2032, uint32_t(3)); }), Value(0.3)}; call(mixc16_8383, undefined, t2031, uint32_t(3)); }), Value(keep4_8378)}; call(css12_8382, undefined, t2030, uint32_t(2)); }); set(c2_8381, NM(25), t2033, SITE(1346)); t2033; });
(void)({ const Value t2034 = c2_8381; invoke(t2034, NM(161), SITE(1347), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rise 14977
double f255(double X_9071, double A3_9062, Value g_9029, Value B12_9063, Value sd_9064) { Globals& G = *now_; 
return ({ double t3554 = ({ Value t3550 = ({ const Value t3548[] = {Value(X_9071), Value(A3_9062), add(get(g_9029, NM(77), SITE(2291)), Value(10.0))}; call(G.ease_223, undefined, t3548, uint32_t(3)); }); (num(t3550) * (1.0 - num(({ const Value t3549[] = {Value(X_9071), Value((num(get(g_9029, NM(75), SITE(2292))) - 10.0)), B12_9063}; call(G.ease_223, undefined, t3549, uint32_t(3)); })))); }); (t3554 * ({ double t3553 = (12.0 + (3.4 * num(({ const Value t3551[] = {sd_9064, Value(850.0), Value((X_9071 / 60.0))}; call(G.noise_225, undefined, t3551, uint32_t(3)); })))); (t3553 + (1.1 * num(({ const Value t3552[] = {sd_9064, Value(851.0), Value((X_9071 / 13.0))}; call(G.noise_225, undefined, t3552, uint32_t(3)); })))); })); });
}
// place9 19223
bool f321(Value x2_9656, Value len2_9657, double gap3_9658, Value L3_9492, Value taken_9531) { 
double a2_9659 = ((num(x2_9656) - (num(len2_9657) / 2.0)) - gap3_9658); Value b_9660 = add(add(x2_9656, Value((num(len2_9657) / 2.0))), Value(gap3_9658));
if (truthy(({ const bool t4858 = ((a2_9659 < 150.0) || less(b_9660, Value((num(L3_9492) - 150.0)), 1)); t4858 ? Value(t4858) : ({ const Value t4856 = taken_9531; ({ const Value t4857[] = {Value(function(w322, "", 1, {Value(a2_9659), b_9660}, 2))}; invoke(t4856, NM(55), SITE(3027), t4857, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t4859 = taken_9531; ({ const Value t4860[] = {listed({Value(a2_9659), b_9660})}; invoke(t4859, NM(2), SITE(3028), t4860, uint32_t(1)); }); });
return true;
}
// tops2 19464
Value f412(Value a2_9929, Value b_9930, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
Value out10_9931 = Value(array());
Value c2_9932 = f405(a2_9929, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456);
{ double n3_9933 = 0.0;
for (; truthy(({ const bool t5191 = (n3_9933 < 9.0); !t5191 ? Value(t5191) : c2_9932; })); (n3_9933 = (n3_9933 + 1.0))) {
{
Value l_9934 = get(c2_9932, NM(463), SITE(3307));
{ double i_9935 = 0.0;
for (; ({ double t5193 = i_9935; less(Value(t5193), lengthOf(l_9934, SITE(3308)), 0); }); (i_9935 = (i_9935 + 1.0))) {
{
Value x02_9936 = ({ Value t5194 = get(c2_9932, NM(98), SITE(3309)); add(t5194, get(element(l_9934, i_9935), NM(7), SITE(3310))); }); Value x12_9937 = (({ double t5196 = (i_9935 + 1.0); less(Value(t5196), lengthOf(l_9934, SITE(3314)), 0); }) ? ({ Value t5195 = get(c2_9932, NM(98), SITE(3311)); add(t5195, get(element(l_9934, (i_9935 + 1.0)), NM(7), SITE(3312))); }) : get(c2_9932, NM(75), SITE(3313)));
if ((less(x12_9937, a2_9929, 2) || less(x02_9936, b_9930, 3))) {
continue;
}
Value made5_9938 = ({ const Value t5197 = get(element(l_9934, i_9935), NM(66), SITE(3315)); truthy(t5197) ? t5197 : (equal(get(element(l_9934, i_9935), NM(64), SITE(3316)), TX(194)) ? TX(194) : TX(29)); }); Value q2_9939 = ({ const Value t5198 = out10_9931; ({ const Value t5199[] = {Value((-1.0))}; invoke(t5198, NM(53), SITE(3317), t5199, uint32_t(1)); }); });
if (truthy(({ const Value t5201 = ({ const Value t5200 = q2_9939; !truthy(t5200) ? t5200 : Value(equal(get(q2_9939, NM(66), SITE(3318)), made5_9938)); }); !truthy(t5201) ? t5201 : Value(!equal(made5_9938, TX(32))); }))) {
(void)({ const Value t5202 = x12_9937; set(q2_9939, NM(96), t5202, SITE(3319)); t5202; });
} else {
(void)({ const Value t5203 = out10_9931; ({ const Value t5204[] = {made(SHAPE(65), {x02_9936, x12_9937, made5_9938, get(element(l_9934, i_9935), NM(64), SITE(3320)), get(element(l_9934, i_9935), NM(65), SITE(3321))})}; invoke(t5203, NM(2), SITE(3322), t5204, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_9932, NM(75), SITE(3323)), b_9930, 3)) {
break;
}
(void)(c2_9932 = f405(add(get(c2_9932, NM(75), SITE(3324)), Value(1.0)), here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456));
}
} }
return out10_9931;
}
Value w412(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f412(c[0], c[1], find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// tempAt 19527
double f425(Value s2_9980, Value h4_9981, Value t_9982, Value w_9983, Box* day0_9428, Box* of3_9474, Box* land_9422, Box* blend4_9464, Box* REG_9423, Box* find2_9460, Box* EDGE6_9463, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
double day17_9984 = Jmod(num(add(day0_9428->v, Value((num(t_9982) / 24.0)))), 365.0); Value dry6_9985 = f420(s2_9980, Value(function(w426, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); Value warm15_9986 = f420(s2_9980, Value(function(w427, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); Value sea_9987 = f420(s2_9980, Value(function(w428, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); Value clim_9988 = ({ const Value t5272 = get(land_9422->v, NM(507), SITE(3380)); truthy(t5272) ? t5272 : listed({Value(9.0), Value(9.5)}); });
double season5_9989 = ({ Value t5276 = element(clim_9988, 0.0); (num(t5276) - ({ double t5275 = ({ Value t5273 = element(clim_9988, 1.0); (num(t5273) * std::cos(((((day17_9984 - 20.0) / 365.0) * 2.0) * G.PI2_657))); }); (t5275 * num(({ const Value t5274[] = {Value(1.0), Value(0.65), sea_9987}; call(G.mix3_221, undefined, t5274, uint32_t(3)); }))); })); }); double daily_9990 = ({ double t5282 = ({ double t5281 = ({ double t5279 = (-std::cos(({ double t5277 = (((Jmod(num(t_9982), 24.0) - 3.0) / 24.0) * 2.0); (t5277 * G.PI2_657); }))); (t5279 * num(({ const Value t5278[] = {Value(4.5), Value(9.0), dry6_9985}; call(G.mix3_221, undefined, t5278, uint32_t(3)); }))); }); (t5281 * num(({ const Value t5280[] = {Value(1.0), Value(0.55), sea_9987}; call(G.mix3_221, undefined, t5280, uint32_t(3)); }))); }); (t5282 * (1.0 - (0.6 * num(get(w_9983, NM(186), SITE(3381)))))); });
double T4_9991 = ({ double t5284 = ({ Value t5283 = add(add(Value(season5_9989), warm15_9986), Value(daily_9990)); (num(t5283) - (0.0065 * num(h4_9981))); }); (t5284 - (2.5 * num(get(w_9983, NM(103), SITE(3382))))); });
return ((T4_9991 > 3.0) ? (T4_9991 - ((0.8 * (T4_9991 - 3.0)) * num(({ const Value t5285[] = {h4_9981, Value((num(({ const Value t5286[] = {land_9422->v, Value(day17_9984)}; call(G.snowAt_669, undefined, t5286, uint32_t(2)); })) - 160.0)), add(({ const Value t5287[] = {land_9422->v, Value(day17_9984)}; call(G.snowAt_669, undefined, t5287, uint32_t(2)); }), Value(120.0))}; call(G.ease_223, undefined, t5285, uint32_t(3)); })))) : T4_9991);
}
// function 19968
Value w463(const Call& c) { Globals& G = *now_; (void)c;   const double id_10212 = num(c.fn->held_()[0]); const Value c2_10205 = c.fn->held_()[1]; const Value T4_10209 = c.fn->held_()[2]; const Value look7_10211 = c.fn->held_()[3]; const Value o_10206 = c.fn->held_()[4];  Value p_10219 = c[0]; Value i_10220 = c[1]; 
if (less(({ const Value t5707[] = {Value(id_10212), Value(56.0), i_10220}; call(G.hash_224, undefined, t5707, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ Value t5708 = element(p_10219, 0.0); Value t5709 = element(p_10219, 1.0); Value t5710 = add(Value((id_10212 * 7.0)), i_10220); f460(c2_10205, T4_10209, t5708, t5709, t5710, look7_10211, made(SHAPE(75), {get(o_10206, NM(542), SITE(3660))})); });
}
return undefined;
}
// carried 20458
Value w484(const Call& c) { Globals& G = *now_; (void)c;     Value c2_10383 = c[0]; Value o_10384 = c[1]; const Value t6103 = listOf(c[2]); Value k_10385 = element(t6103, 0.0); Value x_10386 = element(t6103, 1.0); Value y_10387 = element(t6103, 2.0); Value i_10388 = c[3]; Value m3_10389 = c[4]; Value w_10390 = c[5]; Value T4_10391 = c[6]; 
Value q2_10392 = element(G.CARS_723, k_10385); Value col_10393 = ({ Value t6106 = G.LOTS_731; element(t6106, double(i32(({ Value t6105 = ({ const Value t6104[] = {add(Value((double(i32(num(get(o_10384, NM(49), SITE(4028)))) | i32(0.0)) * 9.0)), i_10388), Value(63.0)}; call(G.hashOf_713, undefined, t6104, uint32_t(2)); }); (num(t6105) * num(lengthOf(G.LOTS_731, SITE(4029)))); })) | i32(0.0))); });
(void)({ const Value t6107 = c2_10383; invoke(t6107, NM(31), SITE(4030), nullptr, uint32_t(0)); });
(void)({ const Value t6108 = c2_10383; ({ const Value t6109[] = {x_10386, y_10387}; invoke(t6108, NM(180), SITE(4031), t6109, uint32_t(2)); }); });
Value p_10394 = made(SHAPE(78), {k_10385, i_10388, Value(0.0)});
(void)f455(c2_10383, q2_10392, T4_10391, k_10385);
for (Walk t6110(get(q2_10392, NM(4), SITE(4032))); t6110.next();) { const Value t6111 = listOf(t6110.now()); Value a2_10395 = element(t6111, 0.0); Value r_10396 = element(t6111, 1.0);
(void)f456(c2_10383, p_10394, q2_10392, a2_10395, r_10396, m3_10389, w_10390, T4_10391, TX(269), Value(0.0));
}
(void)({ const Value t6113 = ({ const Value t6112[] = {col_10393}; call(T4_10391, undefined, t6112, uint32_t(1)); }); set(c2_10383, NM(25), t6113, SITE(4033)); t6113; });
(void)({ const Value t6114 = c2_10383; ({ const Value t6115[] = {get(q2_10392, NM(96), SITE(4034))}; invoke(t6114, NM(161), SITE(4035), t6115, uint32_t(1)); }); });
(void)({ const Value t6117 = ({ const Value t6116[] = {TX(249)}; call(T4_10391, undefined, t6116, uint32_t(1)); }); set(c2_10383, NM(158), t6117, SITE(4036)); t6117; });
(void)({ const double t6118 = (num(w_10390) * 0.7); set(c2_10383, NM(162), Value(t6118), SITE(4037)); t6118; });
(void)({ const Value t6119 = c2_10383; ({ const Value t6120[] = {get(q2_10392, NM(96), SITE(4038))}; invoke(t6119, NM(163), SITE(4039), t6120, uint32_t(1)); }); });
if (truthy(get(q2_10392, NM(236), SITE(4040)))) {
{
(void)({ const Value t6122 = ({ const Value t6121[] = {TX(270)}; call(T4_10391, undefined, t6121, uint32_t(1)); }); set(c2_10383, NM(25), t6122, SITE(4041)); t6122; });
(void)({ const Value t6123 = c2_10383; ({ const Value t6124[] = {get(q2_10392, NM(236), SITE(4042))}; invoke(t6123, NM(161), SITE(4043), t6124, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10392, NM(121), SITE(4044)))) {
(void)f469(c2_10383, get(q2_10392, NM(121), SITE(4045)), T4_10391, TX(271), w_10390);
}
if (less(m3_10389, Value(8.0), 1)) {
(void)f458(c2_10383, q2_10392, T4_10391, p_10394);
}
(void)({ const Value t6125 = c2_10383; invoke(t6125, NM(38), SITE(4046), nullptr, uint32_t(0)); });
return undefined;
}
// bodies 22132
Value f503(Value T4_10558, Value o_10559, Value out10_10560) { Globals& G = *now_; if (missing(out10_10560)) out10_10560 = Value(array()); 
(void)({ const double t6577 = 0.0; set(out10_10560, NM(54), Value(t6577), SITE(4412)); t6577; });
Value g_10561 = get(o_10559, NM(608), SITE(4413)); Value p_10562 = ({ const Value t6578[] = {o_10559}; call(G.partsOf_787, undefined, t6578, uint32_t(1)); }); double y_10563 = (-(num(({ const Value t6579 = get(T4_10558, NM(4), SITE(4414)); ({ const Value t6580[] = {get(o_10559, NM(77), SITE(4415)), get(o_10559, NM(53), SITE(4416)), get(o_10559, NM(114), SITE(4417))}; invoke(t6579, NM(108), SITE(4418), t6580, uint32_t(3)); }); })) - 30.0)); Value w_10564 = ({ const Value t6581[] = {o_10559}; call(G.halfOf_798, undefined, t6581, uint32_t(1)); });
if (!truthy(p_10562)) {
{
(void)({ const Value t6582 = out10_10560; ({ const Value t6583[] = {made(SHAPE(81), {get(o_10559, NM(77), SITE(4419)), Value(y_10563), (truthy(g_10561) ? get(g_10561, NM(602), SITE(4420)) : Value(0.0)), Value((num(get(o_10559, NM(58), SITE(4421))) / 2.0)), w_10564})}; invoke(t6582, NM(2), SITE(4422), t6583, uint32_t(1)); }); });
return out10_10560;
}
}
Value mid5_10565 = (less(lengthOf(p_10562, SITE(4428)), Value(1.0), 1) ? Value((({ Value t6586 = ({ Value t6585 = ({ Value t6584 = get(element(p_10562, 0.0), NM(53), SITE(4423)); add(t6584, Value((num(get(element(p_10562, 0.0), NM(58), SITE(4424))) / 2.0))); }); add(t6585, get(element(p_10562, 1.0), NM(53), SITE(4425))); }); (num(t6586) - (num(get(element(p_10562, 1.0), NM(58), SITE(4426))) / 2.0)); }) / 2.0)) : get(element(p_10562, 0.0), NM(53), SITE(4427)));
(void)({ const Value t6587 = p_10562; ({ const Value t6588[] = {Value(function(w504, "", 2, {out10_10560, o_10559, mid5_10565, Value(y_10563), g_10561, w_10564}, 2))}; invoke(t6587, NM(21), SITE(4429), t6588, uint32_t(1)); }); });
return out10_10560;
}
// cig 25658
Value w575(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value c2_10974 = c.fn->held_()[3]; const Value time_10984 = c.fn->held_()[4]; const Value disc_10981 = c.fn->held_()[5]; const Value line8_10978 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
(void)({ Value t7849 = listed({listed({x_10985, add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.07)), add(y_10986, Value(0.03))})}); f556(t7849, 0.018, ({ const Value t7848[] = {TX(358)}; call(tint4_10977, undefined, t7848, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t7850 = c2_10974; invoke(t7850, NM(31), SITE(5331), nullptr, uint32_t(0)); });
{ double i_11018 = 0.0;
for (; (i_11018 < 4.0); (i_11018 = (i_11018 + 1.0))) {
{
Value u_11019 = f58(time_10984, 0.3, i_11018, Value(4.0), undefined);
(void)({ const double t7852 = (0.22 * (1.0 - num(u_11019))); set(c2_10974, NM(45), Value(t7852), SITE(5332)); t7852; });
(void)({ const Value t7853[] = {({ Value t7856 = add(x_10985, Value(0.08)); add(t7856, Value((0.08 * num(({ const Value t7854[] = {Value(({ double t7855 = (num(u_11019) * 5.0); (t7855 + i_11018); }))}; call(G.sin2_844, undefined, t7854, uint32_t(1)); }))))); }), ({ Value t7857 = add(y_10986, Value(0.05)); add(t7857, Value((num(u_11019) * 0.6))); }), Value((0.03 + (0.07 * num(u_11019)))), ({ const Value t7858[] = {TX(359)}; call(tint4_10977, undefined, t7858, uint32_t(1)); }), Value(false)}; call(disc_10981, undefined, t7853, uint32_t(5)); });
}
} }
(void)({ const Value t7859 = c2_10974; invoke(t7859, NM(38), SITE(5333), nullptr, uint32_t(0)); });
return undefined;
}
// function 29989
Value w791(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12156 = c.fn->held_()[0]; const Value p_12161 = c.fn->held_()[1]; const Value wood4_12176 = c.fn->held_()[2]; const Value T4_12151 = c.fn->held_()[3]; const Value css12_12158 = c.fn->held_()[4]; const Value n3_12163 = c.fn->held_()[5]; const Value G16_12170 = c.fn->held_()[6]; const Value seed2_12153 = c.fn->held_()[7]; const Value land_12162 = c.fn->held_()[8]; const Value K_12149 = c.fn->held_()[9]; const Value I2_12173 = c.fn->held_()[10];   
Value V3_12290 = ({ const Value t12617[] = {get(G.IN_1049, NM(871), SITE(8067))}; call(box10_12156, undefined, t12617, uint32_t(1)); }); Value x_12291 = get(p_12161, NM(771), SITE(8068));
(void)({ const Value t12618 = V3_12290; ({ const Value t12619[] = {Value((num(x_12291) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f772(wood4_12176, undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12618, NM(214), SITE(8069), t12619, uint32_t(5)); }); });
(void)({ const Value t12620 = V3_12290; ({ const Value t12621[] = {Value((num(x_12291) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f772(get(T4_12151, NM(867), SITE(8070)), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12620, NM(214), SITE(8071), t12621, uint32_t(6)); }); });
(void)({ const Value t12622 = V3_12290; ({ const Value t12623[] = {Value((num(x_12291) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f772(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12622, NM(214), SITE(8072), t12623, uint32_t(5)); }); });
Value t_12292 = add(x_12291, Value((num(get(p_12161, NM(77), SITE(8073))) * 0.22)));
(void)({ const Value t12624 = V3_12290; ({ const Value t12625[] = {Value((num(t_12292) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f772(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12624, NM(214), SITE(8074), t12625, uint32_t(5)); }); });
(void)({ const Value t12626 = V3_12290; ({ const Value t12627[] = {Value((num(t_12292) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f772(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12626, NM(214), SITE(8075), t12627, uint32_t(5)); }); });
(void)({ const Value t12628 = V3_12290; ({ const Value t12629[] = {Value((num(t_12292) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t12630[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_12163))))}; call(css12_12158, undefined, t12630, uint32_t(2)); }), Value(false)}; invoke(t12628, NM(214), SITE(8076), t12629, uint32_t(6)); }); });
{ double e_12293 = 0.0;
for (; (e_12293 < 3.0); (e_12293 = (e_12293 + 1.0))) {
(void)({ const Value t12632 = V3_12290; ({ const Value t12633[] = {Value(((num(x_12291) - ({ Value t12634 = get(p_12161, NM(77), SITE(8077)); (num(t12634) * (0.2 + (e_12293 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_12293) & i32(1.0))))), f772(element(G16_12170, Jmod(num(add(Value((e_12293 * 2.0)), seed2_12153)), 7.0)), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12632, NM(214), SITE(8078), t12633, uint32_t(6)); }); });
} }
if (equal(land_12162, TX(70))) {
{
double u_12294 = (num(x_12291) - (num(get(p_12161, NM(77), SITE(8079))) * 0.5)); double w_12295 = (0.5 + (0.5 * num(({ const Value t12635[] = {Value((num(get(K_12149, NM(123), SITE(8080))) * 3.0))}; call(G.sin6_1043, undefined, t12635, uint32_t(1)); }))));
(void)({ const Value t12636 = V3_12290; ({ const Value t12637[] = {Value(u_12294), Value(1.16), Value(0.1), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12636, NM(231), SITE(8081), t12637, uint32_t(4)); }); });
(void)({ const Value t12638 = V3_12290; ({ const Value t12639[] = {Value(u_12294), Value(1.3), Value(0.07), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12638, NM(231), SITE(8082), t12639, uint32_t(4)); }); });
(void)({ const Value t12640 = V3_12290; ({ const Value t12641[] = {Value((u_12294 + 0.07)), Value((1.2 + (0.1 * w_12295))), Value(0.04), Value(0.12), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12640, NM(214), SITE(8083), t12641, uint32_t(6)); }); });
}
}
return undefined;
}
// function 30990
Value w871(const Call& c) { (void)c;   const Value K_12620 = c.fn->held_()[0];  Value q2_12688 = c[0]; 
return ({ Value t13389 = get(K_12620, NM(275), SITE(8598)); element(t13389, element(q2_12688, 0.0)); });
}
// function 32368
Value w1061(const Call& c) { (void)c;   const Value S37_13186 = c.fn->held_()[0];  Value a2_13190 = c[0]; Value i_13191 = c[1]; 
return ({ const Value t15999 = a2_13190; ({ const Value t16000[] = {add(Value((num(get(S37_13186, NM(7), SITE(10265))) - 1.0)), i_13191), get(S37_13186, NM(108), SITE(10266))}; invoke(t15999, NM(918), SITE(10267), t16000, uint32_t(2)); }); });
}
// function 32498
Value w1084(const Call& c) { (void)c;   const Value S37_13238 = c.fn->held_()[0];  Value a2_13240 = c[0]; Value i_13241 = c[1]; 
return ({ const Value t16338 = a2_13240; ({ const Value t16339[] = {({ Value t16340 = get(S37_13238, NM(7), SITE(10471)); add(t16340, Value((0.8 * (num(i_13241) - 1.0)))); }), get(S37_13238, NM(108), SITE(10472))}; invoke(t16338, NM(918), SITE(10473), t16339, uint32_t(2)); }); });
}
// function 32539
static Sleeper g1091(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13254 = c[0]; 
Value a2_13255 = ({ const Value t16411 = S37_13254; ({ const Value t16412[] = {TX(672), TX(12)}; invoke(t16411, NM(920), SITE(10519), t16412, uint32_t(2)); }); });
(void)({ const Value t16413 = TX(1013); set(a2_13255, NM(57), t16413, SITE(10520)); t16413; });
(void)(co_await Each{({ const Value t16414 = a2_13255; ({ const Value t16415[] = {get(S37_13254, NM(7), SITE(10521)), get(S37_13254, NM(108), SITE(10522)), made(SHAPE(181), {Value(0.8)})}; invoke(t16414, NM(918), SITE(10523), t16415, uint32_t(3)); }); })});
(void)({ const double t16416 = 1.0; set(a2_13255, NM(114), Value(t16416), SITE(10524)); t16416; });
Value b_13256 = ({ const Value t16417 = S37_13254; ({ const Value t16418[] = {TX(945), add(get(S37_13254, NM(7), SITE(10525)), Value(0.6)), get(S37_13254, NM(108), SITE(10526))}; invoke(t16417, NM(927), SITE(10527), t16418, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16419 = a2_13255; ({ const Value t16420[] = {TX(1014), Value(2.4)}; invoke(t16419, NM(922), SITE(10528), t16420, uint32_t(2)); }); })});
double t_13257 = 0.0;
while ((t_13257 < 1.0)) {
{
(void)(t_13257 = ({ double t16421 = t_13257; (t16421 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t16422 = b_13256; const Value t16424 = get(t16422, NM(7), SITE(10529)); const Value t16425 = add(t16424, Value(0.06)); set(t16422, NM(7), t16425, SITE(10530)); t16425; });
(void)({ const double t16426 = (9.0 * t_13257); set(b_13256, NM(635), Value(t16426), SITE(10531)); t16426; });
}
}
(void)({ const bool t16427 = true; set(b_13256, NM(928), Value(t16427), SITE(10532)); t16427; });
(void)(co_await Each{({ const Value t16428 = a2_13255; ({ const Value t16429[] = {TX(682), Value(4.0)}; invoke(t16428, NM(922), SITE(10533), t16429, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16430 = a2_13255; ({ const Value t16431[] = {TX(791), Value(2.0)}; invoke(t16430, NM(922), SITE(10534), t16431, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16432 = a2_13255; ({ const Value t16433[] = {Value((-1.0)), made(SHAPE(181), {Value(0.8)})}; invoke(t16432, NM(924), SITE(10535), t16433, uint32_t(2)); }); })});
co_return undefined;
}
Value w1091(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1091(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33020
static Sleeper g1146(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13391 = c[0]; 
Value b_13392 = ({ const Value t17468 = S37_13391; ({ const Value t17469[] = {TX(930), add(get(S37_13391, NM(7), SITE(11220)), Value(0.5)), get(S37_13391, NM(108), SITE(11221))}; invoke(t17468, NM(927), SITE(11222), t17469, uint32_t(3)); }); }); Value l_13393 = ({ const Value t17470 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t17471[] = {Value(function(w1147, "", 1, {S37_13391}, 2))}; invoke(t17470, NM(16), SITE(11223), t17471, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17472 = S37_13391; ({ Arr* t17473 = array(1); spread(t17473, ({ const Value t17474 = l_13393; ({ const Value t17475[] = {Value(function(w1148, "", 2, {S37_13391}, 2))}; invoke(t17474, NM(16), SITE(11224), t17475, uint32_t(1)); }); })); const Value t17473r = invoke(t17472, NM(270), SITE(11225), t17473->a, uint32_t(t17473->n)); keep(t17473); t17473r; }); })});
(void)({ const Value t17476 = S37_13391; ({ const Value t17477[] = {TX(967), Value((-14.0)), b_13392}; invoke(t17476, NM(902), SITE(11226), t17477, uint32_t(3)); }); });
(void)({ const double t17478 = 1.0; set(b_13392, NM(945), Value(t17478), SITE(11227)); t17478; });
{ double i_13398 = 0.0;
for (; (i_13398 < 4.0); (i_13398 = (i_13398 + 1.0))) {
{
(void)({ const Value t17480 = l_13393; ({ const Value t17481[] = {Value(function(w1149, "", 1, {S37_13391}, 2))}; invoke(t17480, NM(21), SITE(11228), t17481, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17482 = S37_13391; ({ const Value t17483[] = {Value(3.0)}; invoke(t17482, NM(856), SITE(11229), t17483, uint32_t(1)); }); })});
}
} }
Value a2_13394 = ({ const Value t17484 = S37_13391; ({ const Value t17485[] = {TX(907), (equal(get(get(S37_13391, NM(929), SITE(11230)), NM(56), SITE(11231)), TX(41)) ? TX(9) : TX(687))}; invoke(t17484, NM(920), SITE(11232), t17485, uint32_t(2)); }); });
(void)({ const Value t17486 = TX(626); set(a2_13394, NM(57), t17486, SITE(11233)); t17486; });
(void)({ const Value t17487 = S37_13391; ({ const Value t17488[] = {TX(1053), Value((-14.0)), a2_13394}; invoke(t17487, NM(902), SITE(11234), t17488, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17489 = S37_13391; ({ const Value t17490[] = {({ const Value t17491 = a2_13394; ({ const Value t17492[] = {add(get(S37_13391, NM(7), SITE(11235)), Value(1.4)), get(S37_13391, NM(108), SITE(11236)), made(SHAPE(191), {Value(true)})}; invoke(t17491, NM(918), SITE(11237), t17492, uint32_t(3)); }); }), ({ const Value t17493 = Value(function(w1150, "", 0, {S37_13391, l_13393}, 0)); call(t17493, undefined, nullptr, uint32_t(0)); })}; invoke(t17489, NM(270), SITE(11238), t17490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17494 = a2_13394; ({ const Value t17495[] = {TX(762), Value(2.0)}; invoke(t17494, NM(922), SITE(11239), t17495, uint32_t(2)); }); })});
(void)({ const double t17496 = 0.0; set(b_13392, NM(945), Value(t17496), SITE(11240)); t17496; });
(void)(co_await Each{({ const Value t17497 = a2_13394; ({ const Value t17498[] = {TX(627), Value(4.0)}; invoke(t17497, NM(922), SITE(11241), t17498, uint32_t(2)); }); })});
(void)({ const bool t17499 = true; set(b_13392, NM(928), Value(t17499), SITE(11242)); t17499; });
(void)(co_await Each{({ const Value t17500 = a2_13394; invoke(t17500, NM(924), SITE(11243), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1146(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1146(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33542
static Sleeper g1204(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13508 = c.fn->held_()[0]; const Value a2_13514 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18559 = S37_13508; ({ const Value t18560[] = {Value(6.0)}; invoke(t18559, NM(856), SITE(11991), t18560, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18561 = a2_13514; ({ const Value t18562[] = {Value(1.0)}; invoke(t18561, NM(924), SITE(11992), t18562, uint32_t(1)); }); })});
co_return undefined;
}
Value w1204(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1204(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34477
static Sleeper g1314(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13798 = c[0]; 
Value T4_13799 = ({ const Value t20443 = get(S37_13798, NM(873), SITE(13227)); ({ const Value t20444[] = {S37_13798, get(S37_13798, NM(7), SITE(13228))}; invoke(t20443, NM(959), SITE(13229), t20444, uint32_t(2)); }); });
if (!truthy(T4_13799)) {
co_return undefined;
}
double z_13800 = (G.TZ_1082 - 0.05); Value o_13801 = ({ const Value t20445 = S37_13798; ({ const Value t20446[] = {({ const Value t20447 = S37_13798; ({ const Value t20448[] = {TX(39), TX(672), TX(721)}; invoke(t20447, NM(919), SITE(13230), t20448, uint32_t(3)); }); }), TX(12)}; invoke(t20445, NM(920), SITE(13231), t20446, uint32_t(2)); }); }); Value g_13802 = ({ const Value t20449 = S37_13798; ({ const Value t20450[] = {TX(696), null, made(SHAPE(206), {add(get(o_13801, NM(7), SITE(13232)), Value(2.4)), Value(z_13800), Value(1.0)})}; invoke(t20449, NM(921), SITE(13233), t20450, uint32_t(3)); }); });
(void)({ const Value t20451 = S37_13798; ({ const Value t20452[] = {TX(696), Value((-18.0)), g_13802}; invoke(t20451, NM(902), SITE(13234), t20452, uint32_t(3)); }); });
(void)({ const Value t20453 = S37_13798; ({ const Value t20454[] = {({ const Value t20455 = o_13801; ({ const Value t20456[] = {Value((num(get(T4_13799, NM(7), SITE(13235))) - 3.4)), Value(z_13800), made(SHAPE(181), {Value(0.75)})}; invoke(t20455, NM(918), SITE(13236), t20456, uint32_t(3)); }); })}; invoke(t20453, NM(317), SITE(13237), t20454, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20457 = g_13802; ({ const Value t20458[] = {Value((num(get(T4_13799, NM(7), SITE(13238))) - 1.75)), Value(z_13800), made(SHAPE(181), {Value(0.95)})}; invoke(t20457, NM(918), SITE(13239), t20458, uint32_t(3)); }); })});
(void)({ const double t20459 = 1.0; set(g_13802, NM(91), Value(t20459), SITE(13240)); t20459; });
(void)(co_await Each{({ const Value t20460 = S37_13798; ({ const Value t20461[] = {Value(1.6)}; invoke(t20460, NM(856), SITE(13241), t20461, uint32_t(1)); }); })});
(void)({ const Value t20462 = ({ 0.0; undefined; }); set(g_13802, NM(91), t20462, SITE(13242)); t20462; });
(void)(co_await Each{({ const Value t20463[] = {S37_13798, g_13802, Value((num(get(T4_13799, NM(7), SITE(13243))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_6054, undefined, t20463, uint32_t(5)); })});
(void)(co_await Each{({ const Value t20464 = S37_13798; ({ const Value t20465[] = {Value(1.2)}; invoke(t20464, NM(856), SITE(13244), t20465, uint32_t(1)); }); })});
(void)({ const double t20466 = 1.0; set(g_13802, NM(91), Value(t20466), SITE(13245)); t20466; });
(void)({ const Value t20467 = S37_13798; ({ const Value t20468[] = {TX(696), Value((-14.0)), g_13802}; invoke(t20467, NM(902), SITE(13246), t20468, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20469 = S37_13798; ({ const Value t20470[] = {({ const Value t20471 = S37_13798; ({ const Value t20472[] = {Value(2.5), Value(4.0)}; invoke(t20471, NM(115), SITE(13247), t20472, uint32_t(2)); }); })}; invoke(t20469, NM(856), SITE(13248), t20470, uint32_t(1)); }); })});
(void)({ const Value t20473 = ({ 0.0; undefined; }); set(g_13802, NM(91), t20473, SITE(13249)); t20473; });
Value b_13803 = ({ const Value t20474 = S37_13798; ({ const Value t20475[] = {TX(684), TX(9)}; invoke(t20474, NM(920), SITE(13250), t20475, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20476 = b_13803; ({ const Value t20477[] = {add(get(T4_13799, NM(7), SITE(13251)), Value(2.7)), Value(z_13800)}; invoke(t20476, NM(918), SITE(13252), t20477, uint32_t(2)); }); })});
(void)({ const double t20478 = (-1.0); set(b_13803, NM(114), Value(t20478), SITE(13253)); t20478; });
(void)(co_await Each{({ const Value t20479 = S37_13798; ({ const Value t20480[] = {({ const Value t20481 = b_13803; ({ const Value t20482[] = {TX(620), ({ const Value t20483 = S37_13798; ({ const Value t20484[] = {Value(4.0), Value(7.0)}; invoke(t20483, NM(115), SITE(13254), t20484, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t20481, NM(922), SITE(13255), t20482, uint32_t(3)); }); }), ({ const Value t20485 = Value(function(w1315, "", 0, {S37_13798, g_13802}, 0)); call(t20485, undefined, nullptr, uint32_t(0)); })}; invoke(t20479, NM(270), SITE(13256), t20480, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20486 = o_13801; ({ const Value t20487[] = {TX(735), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t20486, NM(922), SITE(13257), t20487, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20488 = S37_13798; ({ const Value t20489[] = {({ const Value t20490 = S37_13798; ({ const Value t20491[] = {Value(2.0), Value(5.0)}; invoke(t20490, NM(115), SITE(13258), t20491, uint32_t(2)); }); })}; invoke(t20488, NM(856), SITE(13259), t20489, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20492 = o_13801; ({ const Value t20493[] = {TX(959), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t20492, NM(922), SITE(13260), t20493, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20494 = o_13801; ({ const Value t20495[] = {TX(792), Value(1.5)}; invoke(t20494, NM(922), SITE(13261), t20495, uint32_t(2)); }); })});
(void)({ const double t20496 = (-1.0); set(g_13802, NM(114), Value(t20496), SITE(13262)); t20496; });
(void)(co_await Each{({ const Value t20497 = S37_13798; ({ const Value t20498[] = {Value(0.6)}; invoke(t20497, NM(856), SITE(13263), t20498, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20499[] = {S37_13798, g_13802, Value((num(get(T4_13799, NM(7), SITE(13264))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_6054, undefined, t20499, uint32_t(5)); })});
(void)(co_await Each{({ const Value t20500 = S37_13798; ({ const Value t20501[] = {Value(0.5)}; invoke(t20500, NM(856), SITE(13265), t20501, uint32_t(1)); }); })});
(void)({ const Value t20502 = S37_13798; ({ const Value t20503[] = {({ const Value t20504 = b_13803; ({ const Value t20505[] = {Value(1.0)}; invoke(t20504, NM(924), SITE(13266), t20505, uint32_t(1)); }); })}; invoke(t20502, NM(317), SITE(13267), t20503, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20506 = S37_13798; ({ const Value t20507[] = {({ const Value t20508 = o_13801; ({ const Value t20509[] = {Value((-1.0)), made(SHAPE(181), {Value(0.9)})}; invoke(t20508, NM(924), SITE(13268), t20509, uint32_t(2)); }); }), ({ const Value t20510 = Value(function(w1316, "", 0, {S37_13798, g_13802}, 0)); call(t20510, undefined, nullptr, uint32_t(0)); })}; invoke(t20506, NM(270), SITE(13269), t20507, uint32_t(2)); }); })});
co_return undefined;
}
Value w1314(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1314(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34822
static Sleeper g1349(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13921 = c[0]; 
Value l_13922 = listed({({ const Value t21205 = S37_13921; ({ const Value t21206[] = {({ const Value t21207 = S37_13921; ({ const Value t21208[] = {TX(672), TX(39), TX(886)}; invoke(t21207, NM(919), SITE(13694), t21208, uint32_t(3)); }); }), ({ const Value t21209 = S37_13921; ({ const Value t21210[] = {TX(12), TX(9)}; invoke(t21209, NM(919), SITE(13695), t21210, uint32_t(2)); }); })}; invoke(t21205, NM(920), SITE(13696), t21206, uint32_t(2)); }); }), ({ const Value t21211 = S37_13921; ({ const Value t21212[] = {({ const Value t21213 = S37_13921; ({ const Value t21214[] = {TX(886), TX(671), TX(718)}; invoke(t21213, NM(919), SITE(13697), t21214, uint32_t(3)); }); }), TX(12)}; invoke(t21211, NM(920), SITE(13698), t21212, uint32_t(2)); }); })});
(void)({ const Value t21215 = l_13922; ({ const Value t21216[] = {Value(function(w1350, "", 1, {}, 2))}; invoke(t21215, NM(21), SITE(13699), t21216, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21217 = S37_13921; ({ const Value t21218[] = {({ const Value t21219 = element(l_13922, 0.0); ({ const Value t21220[] = {Value((num(get(S37_13921, NM(7), SITE(13700))) - 0.4)), get(S37_13921, NM(108), SITE(13701)), G.slow2_1119}; invoke(t21219, NM(918), SITE(13702), t21220, uint32_t(3)); }); }), ({ const Value t21221 = element(l_13922, 1.0); ({ const Value t21222[] = {add(get(S37_13921, NM(7), SITE(13703)), Value(0.5)), get(S37_13921, NM(108), SITE(13704)), G.slow2_1119}; invoke(t21221, NM(918), SITE(13705), t21222, uint32_t(3)); }); })}; invoke(t21217, NM(270), SITE(13706), t21218, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21223 = S37_13921; ({ const Value t21224[] = {({ const Value t21225 = element(l_13922, 0.0); ({ const Value t21226[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21225, NM(922), SITE(13707), t21226, uint32_t(3)); }); }), ({ const Value t21227 = element(l_13922, 1.0); ({ const Value t21228[] = {TX(762), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21227, NM(922), SITE(13708), t21228, uint32_t(3)); }); })}; invoke(t21223, NM(270), SITE(13709), t21224, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21229 = S37_13921; ({ const Value t21230[] = {({ const Value t21231 = element(l_13922, 0.0); ({ const Value t21232[] = {TX(682), Value(4.0)}; invoke(t21231, NM(922), SITE(13710), t21232, uint32_t(2)); }); }), ({ const Value t21233 = element(l_13922, 1.0); ({ const Value t21234[] = {TX(620), Value(4.0), made(SHAPE(104), {TX(624)})}; invoke(t21233, NM(922), SITE(13711), t21234, uint32_t(3)); }); })}; invoke(t21229, NM(270), SITE(13712), t21230, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21235[] = {S37_13921, element(l_13922, 0.0), element(l_13922, 1.0), ({ const Value t21236 = S37_13921; ({ const Value t21237[] = {Value(8.0), Value(18.0)}; invoke(t21236, NM(115), SITE(13713), t21237, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t21235, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21238 = S37_13921; ({ Arr* t21239 = array(1); spread(t21239, ({ const Value t21240 = l_13922; ({ const Value t21241[] = {Value(function(w1351, "", 1, {}, 2))}; invoke(t21240, NM(16), SITE(13714), t21241, uint32_t(1)); }); })); const Value t21239r = invoke(t21238, NM(270), SITE(13715), t21239->a, uint32_t(t21239->n)); keep(t21239); t21239r; }); })});
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36475
Value w1415(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14146 = c[0]; 
return ({ const Value t22552 = a2_14146; ({ const Value t22553[] = {Value(0.0), G.slow3_1135}; invoke(t22552, NM(924), SITE(14561), t22553, uint32_t(2)); }); });
}
// function 36652
Value w1443(const Call& c) { (void)c;   const Value S37_14202 = c.fn->held_()[0];  Value a2_14211 = c[0]; 
return ({ const Value t22975 = a2_14211; ({ const Value t22976[] = {({ const Value t22977 = S37_14202; ({ const Value t22978[] = {TX(620), TX(682), TX(470)}; invoke(t22977, NM(919), SITE(14856), t22978, uint32_t(3)); }); }), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t22975, NM(922), SITE(14857), t22976, uint32_t(3)); }); });
}
// hit2 36883
Value f1477(Value X_14340, Value Z6_14341, Value L3_14328, Value a2_14329, Value sit2_14332, Value w_14333, Value d_14334) { Globals& G = *now_; 
Value h4_14342 = ({ const Value t23312[] = {L3_14328, a2_14329, X_14340, Z6_14341, made(SHAPE(278), {Value(true)})}; call(G.touch_6086, undefined, t23312, uint32_t(5)); });
return (truthy(h4_14342) ? (truthy(({ const Value t23313 = sit2_14332; !truthy(t23313) ? t23313 : Value((equal(get(h4_14342, NM(64), SITE(15091)), TX(1332)) || equal(get(h4_14342, NM(64), SITE(15092)), TX(663)))); })) ? null : h4_14342) : (truthy(({ const Value t23314[] = {L3_14328, X_14340, Z6_14341, Value((num(w_14333) * 0.8)), Value((num(d_14334) * 0.5))}; call(G.deepIn_1156, undefined, t23314, uint32_t(5)); })) ? made(SHAPE(49), {TX(1338)}) : null));
}
// deepOurs 36956
Value f1482(Value x_14397, Value z_14398, Value L3_14348, Value w_14361, Value d_14362) { Globals& G = *now_; 
return ({ const Value t23435[] = {L3_14348, x_14397, z_14398, Value((num(w_14361) * 0.5)), Value((num(d_14362) * 0.6))}; call(G.deepIn_1156, undefined, t23435, uint32_t(5)); });
}
// shift 39363
Value f1499(Value f3_14545, Value c2_14489, double bob_14508) { 
(void)({ const Value t23830 = c2_14489; invoke(t23830, NM(31), SITE(15564), nullptr, uint32_t(0)); });
if (truthy(bob_14508)) {
(void)({ const Value t23831 = c2_14489; ({ const Value t23832[] = {Value(0.0), Value(bob_14508)}; invoke(t23831, NM(180), SITE(15565), t23832, uint32_t(2)); }); });
}
(void)call(f3_14545, undefined, nullptr, uint32_t(0));
(void)({ const Value t23833 = c2_14489; invoke(t23833, NM(38), SITE(15566), nullptr, uint32_t(0)); });
return undefined;
}
// function 40099
Value w1525(const Call& c) { (void)c;     Value p_14674 = c[0]; 
return element(p_14674, 0.0);
}
// spline 44104
Value f1568(Value p_15137, Value q2_15138, Value ring6_15139) { Globals& G = *now_; 
double n3_15140 = (num(lengthOf(q2_15138, SITE(16479))) - 1.0); Value h4_15141 = Value(array());
{ double i_15142 = 0.0;
for (; (i_15142 < n3_15140); (i_15142 = (i_15142 + 1.0))) {
(void)({ const Value t25137 = h4_15141; ({ const Value t25138[] = {Value(({ const double t25142 = Jpow(({ double t25141 = ({ Value t25139 = get(element(q2_15138, (i_15142 + 1.0)), NM(7), SITE(16480)); (num(t25139) - num(get(element(q2_15138, i_15142), NM(7), SITE(16481)))); }); Jhypot(t25141, ({ Value t25140 = get(element(q2_15138, (i_15142 + 1.0)), NM(8), SITE(16482)); (num(t25140) - num(get(element(q2_15138, i_15142), NM(8), SITE(16483)))); })); }), 0.7); truthy(t25142) ? t25142 : 0.000001; }))}; invoke(t25137, NM(2), SITE(16484), t25138, uint32_t(1)); }); });
} }
if (truthy(ring6_15139)) {
{
double k_15143 = Jmin(3.0, n3_15140); Value a2_15144 = Value(array());
{ double i_15145 = (-k_15143);
for (; (i_15145 <= (n3_15140 + k_15143)); (i_15145 = (i_15145 + 1.0))) {
(void)({ const Value t25144 = a2_15144; ({ const Value t25145[] = {element(q2_15138, Jmod((i_15145 + (n3_15140 * 4.0)), n3_15140))}; invoke(t25144, NM(2), SITE(16485), t25145, uint32_t(1)); }); });
} }
(void)({ const Value t25146 = G.spline_6109; ({ const Value t25147[] = {p_15137, a2_15144, Value(k_15143), Value((n3_15140 + k_15143))}; invoke(t25146, NM(371), SITE(16486), t25147, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t25148 = G.spline_6109; ({ const Value t25149[] = {p_15137, q2_15138, Value(0.0), Value(n3_15140), h4_15141}; invoke(t25148, NM(371), SITE(16487), t25149, uint32_t(5)); }); });
return undefined;
}
Value w1568(const Call& c) { (void)c;  return Value(f1568(c[0], c[1], c[2])); }
// function 48249
Value w1729(const Call& c) { (void)c;   const Value a2_16624 = c.fn->held_()[0];  Value q2_16663 = c[0]; 
return Value((equal(get(q2_16663, NM(56), SITE(18763)), TX(1592)) && less(get(a2_16624, NM(1175), SITE(18764)), Value(0.015), 1)));
}
// plane 52148
Value f1786(Value p_17106, Value s2_17107) { Globals& G = *now_; if (missing(s2_17107)) s2_17107 = Value(object()); 
(void)({ const Value t29556 = p_17106; ({ const Value t29557[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t29556, NM(315), SITE(19265), t29557, uint32_t(3)); }); });
(void)({ const Value t29558 = p_17106; ({ const Value t29559[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t29560 = p_17106; ({ const Value t29561[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1659)}), listed({Value(0.42), TX(1721)}), listed({Value(0.5), G.NAVY_1564}), listed({Value(1.0), TX(1722)})}; invoke(t29560, NM(236), SITE(19266), t29561, uint32_t(8)); }); })}; invoke(t29558, NM(221), SITE(19267), t29559, uint32_t(2)); }); });
(void)({ const Value t29562 = p_17106; ({ const Value t29563[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_1564}; invoke(t29562, NM(221), SITE(19268), t29563, uint32_t(2)); }); });
(void)({ const Value t29564 = p_17106; ({ const Value t29565[] = {TX(1723), TX(1724), G.INK4_1558, Value(0.03)}; invoke(t29564, NM(217), SITE(19269), t29565, uint32_t(4)); }); });
(void)({ const Value t29566 = p_17106; ({ const Value t29567[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1725), Value(0.04)}; invoke(t29566, NM(183), SITE(19270), t29567, uint32_t(3)); }); });
(void)({ const Value t29568 = p_17106; ({ const Value t29569[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1725), Value(0.04)}; invoke(t29568, NM(183), SITE(19271), t29569, uint32_t(3)); }); });
if (truthy(get(s2_17107, NM(371), SITE(19272)))) {
(void)({ const Value t29570 = p_17106; ({ const Value t29571[] = {TX(1726), TX(1727), G.INK4_1558, Value(0.02)}; invoke(t29570, NM(217), SITE(19273), t29571, uint32_t(4)); }); });
}
if (!truthy(get(s2_17107, NM(276), SITE(19274)))) {
{
(void)({ const Value t29572 = p_17106; ({ const Value t29573[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t29574 = p_17106; ({ const Value t29575[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1728)}), listed({Value(0.5), TX(1729)}), listed({Value(1.0), TX(1730)})}; invoke(t29574, NM(236), SITE(19275), t29575, uint32_t(7)); }); }), G.INK4_1558, Value(0.16)}; invoke(t29572, NM(126), SITE(19276), t29573, uint32_t(7)); }); });
(void)({ const Value t29576 = p_17106; ({ const Value t29577[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(210), G.INK4_1558, Value(0.05)}; invoke(t29576, NM(126), SITE(19277), t29577, uint32_t(7)); }); });
(void)({ const Value t29578 = p_17106; ({ const Value t29579[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1635), Value(0.0)}; invoke(t29578, NM(126), SITE(19278), t29579, uint32_t(6)); }); });
{ double n3_17108 = 0.0;
for (; (n3_17108 < 5.0); (n3_17108 = (n3_17108 + 1.0))) {
(void)({ const Value t29581 = p_17106; ({ const Value t29582[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_17108 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_17108 * 0.24)))})}), TX(1731), Value(0.008)}; invoke(t29581, NM(183), SITE(19279), t29582, uint32_t(3)); }); });
} }
(void)({ const Value t29583 = p_17106; ({ const Value t29584[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1656)}; invoke(t29583, NM(216), SITE(19280), t29584, uint32_t(5)); }); });
for (Walk t29585(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t29585.next();) { const Value t29586 = listOf(t29585.now()); Value a2_17109 = element(t29586, 0.0); Value b_17110 = element(t29586, 1.0); Value c2_17111 = element(t29586, 2.0);
(void)({ const Value t29587 = p_17106; ({ const Value t29588[] = {glue({TX(1732), Value((0.75 + ((num(a2_17109) * num(b_17110)) * 0.5))), TX(197), Value((num(c2_17111) * 0.3)), TX(197), Value((0.75 + ((num(a2_17109) * num(b_17110)) * 0.62))), TX(1525), c2_17111, TX(197), Value((0.75 + ((num(a2_17109) * num(b_17110)) * 0.7))), TX(197), Value((num(c2_17111) - 0.08)), TX(197), Value((0.75 + ((num(a2_17109) * num(b_17110)) * 0.62))), TX(1525), Value((num(c2_17111) * 0.4)), TX(197), Value((0.75 + ((num(a2_17109) * num(b_17110)) * 0.45))), TX(1733)}), TX(1635), G.INK4_1558, Value(0.008)}; invoke(t29587, NM(217), SITE(19281), t29588, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t29589 = p_17106; ({ const Value t29590[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1673)}; invoke(t29589, NM(221), SITE(19282), t29590, uint32_t(2)); }); });
for (Walk t29591(listed({listed({Value(0.4), TX(1676)}), listed({Value(0.75), TX(1734)}), listed({Value(1.05), TX(1735)}), listed({Value(0.95), TX(1710)})})); t29591.next();) { const Value t29592 = listOf(t29591.now()); Value y_17112 = element(t29592, 0.0); Value c2_17113 = element(t29592, 1.0);
(void)({ const Value t29593 = p_17106; ({ const Value t29594[] = {glue({TX(1736), y_17112, TX(1737)}), Value(0.0), c2_17113, Value(0.022)}; invoke(t29593, NM(217), SITE(19283), t29594, uint32_t(4)); }); });
}
}
}
(void)({ const Value t29595 = p_17106; ({ const Value t29596[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1729)}; invoke(t29595, NM(221), SITE(19284), t29596, uint32_t(2)); }); });
(void)({ const Value t29597 = p_17106; ({ const Value t29598[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1728)}; invoke(t29597, NM(221), SITE(19285), t29598, uint32_t(2)); }); });
(void)({ const Value t29599 = p_17106; ({ const Value t29600[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1738), Value(0.0)}; invoke(t29599, NM(112), SITE(19286), t29600, uint32_t(5)); }); });
(void)({ const Value t29601 = p_17106; ({ const Value t29602[] = {TX(1739), Value((-5.3)), Value(0.72), Value(0.42), TX(1740)}; invoke(t29601, NM(122), SITE(19287), t29602, uint32_t(5)); }); });
(void)({ const Value t29603 = p_17106; ({ const Value t29604[] = {TX(1741), Value((-3.2)), Value(1.24), Value(0.12), TX(1738)}; invoke(t29603, NM(122), SITE(19288), t29604, uint32_t(5)); }); });
return undefined;
}
Value w1786(const Call& c) { (void)c;  return Value(f1786(c[0], c[1])); }
// solid3 53147
Value f1876(Value z_17766, Value k_17767, double a2_17768, double W8_17769, Value on13_17770, double w_17771, Value parts4_17743, Value c2_17715, Value M7_17728, Value bare6_17741, Value Q2_17727, Value PX_17716, Value PY_17717, Value H6_17733, Value X02_17729, Value dX_17731, Value css12_17719, Value smear_17724, Value A_2_17742, Value mixc16_17720, Value WHITE32_17722, Value L3_17721, Value white2_17738) { Globals& G = *now_; if (missing(w_17771)) w_17771 = 1.0; 
for (Walk t30728(parts4_17743); t30728.next();) { Value q2_17772 = t30728.now();
{
if (equal(get(get(q2_17772, NM(135), SITE(19986)), NM(56), SITE(19987)), TX(28))) {
continue;
}
Value l_17773 = ({ Value t30729 = get(q2_17772, NM(95), SITE(19988)); f1875(w_17771, t30729, get(q2_17772, NM(96), SITE(19989)), smear_17724, A_2_17742); });
Value from3_17774 = get(q2_17772, NM(95), SITE(19990)); Box* any2_17775 = box(Value(false));
(void)({ const Value t30730 = c2_17715; invoke(t30730, NM(159), SITE(19991), nullptr, uint32_t(0)); });
for (Walk t30731(({ Arr* t30733 = array(2); spread(t30733, l_17773); t30733->push(listed({get(q2_17772, NM(96), SITE(19992)), get(q2_17772, NM(96), SITE(19993))})); Value{t30733}; })); t30731.next();) { const Value t30732 = listOf(t30731.now()); Value g0_17776 = element(t30732, 0.0); Value g1_17777 = element(t30732, 1.0);
{
if (less(g0_17776, add(from3_17774, Value(0.05)), 1)) {
{
Box* pen7_17778 = box(Value(false));
double i0_17780 = (std::floor(((num(from3_17774) - num(X02_17729)) / num(dX_17731))) + 1.0); double i1_17781 = (std::ceil(((num(g0_17776) - num(X02_17729)) / num(dX_17731))) - 1.0);
(void)({ Value t30735 = from3_17774; f1877(t30735, ({ const Value t30734[] = {Value((i0_17780 - 1.0)), Value(0.0), M7_17728}; call(G.clamp11_1606, undefined, t30734, uint32_t(3)); }), M7_17728, bare6_17741, on13_17770, Q2_17727, pen7_17778, z_17766, PX_17716, PY_17717, H6_17733, c2_17715, any2_17775); });
{ double i_17787 = i0_17780;
for (; (i_17787 <= i1_17781); (i_17787 = (i_17787 + 1.0))) {
(void)({ Value t30737 = add(X02_17729, Value((i_17787 * num(dX_17731)))); f1877(t30737, Value(i_17787), M7_17728, bare6_17741, on13_17770, Q2_17727, pen7_17778, z_17766, PX_17716, PY_17717, H6_17733, c2_17715, any2_17775); });
} }
(void)f1877(g0_17776, ({ const Value t30738[] = {Value((i1_17781 + 1.0)), Value(0.0), M7_17728}; call(G.clamp11_1606, undefined, t30738, uint32_t(3)); }), M7_17728, bare6_17741, on13_17770, Q2_17727, pen7_17778, z_17766, PX_17716, PY_17717, H6_17733, c2_17715, any2_17775);
}
}
(void)(from3_17774 = Value(Jmax(num(from3_17774), num(g1_17777))));
}
}
if (!truthy(any2_17775->v)) {
continue;
}
(void)({ const Value t30740 = ({ const Value t30739[] = {f1872(k_17767, mixc16_17720, WHITE32_17722, L3_17721, white2_17738), Value((a2_17768 * f1874(get(get(q2_17772, NM(135), SITE(19994)), NM(267), SITE(19995)))))}; call(css12_17719, undefined, t30739, uint32_t(2)); }); set(c2_17715, NM(158), t30740, SITE(19996)); t30740; });
(void)({ const double t30741 = W8_17769; set(c2_17715, NM(162), Value(t30741), SITE(19997)); t30741; });
(void)({ const Value t30742 = c2_17715; invoke(t30742, NM(163), SITE(19998), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// done2 53247
Value f1911(Box* l_17871, Value z0_17867, Value Q2_17727, Value c2_17715, Value PX_17716, Value X02_17729, Value dX_17731, Value PY_17717, Value P14_17732, double a2_17869, Value z1_17868, double b_17870) { 
if (less(lengthOf(l_17871->v, SITE(20050)), Value(1.0), 1)) {
{
(void)({ const Value t30822 = l_17871->v; ({ const Value t30823[] = {Value(function(w1912, "", 2, {z0_17867, Q2_17727, c2_17715, PX_17716, X02_17729, dX_17731, PY_17717, P14_17732, Value(a2_17869)}, 2))}; invoke(t30822, NM(21), SITE(20051), t30823, uint32_t(1)); }); });
for (Walk t30824(({ const Value t30825 = l_17871->v; invoke(t30825, NM(201), SITE(20052), nullptr, uint32_t(0)); })); t30824.next();) { Value i_17876 = t30824.now();
{
Value z_17877 = ({ const Value t30826[] = {element(Q2_17727, i_17876)}; call(z1_17868, undefined, t30826, uint32_t(1)); });
(void)({ const Value t30827 = c2_17715; ({ const Value t30828[] = {({ const Value t30829[] = {add(X02_17729, Value((num(i_17876) * num(dX_17731)))), z_17877}; call(PX_17716, undefined, t30829, uint32_t(2)); }), ({ const Value t30830[] = {add(element(P14_17732, i_17876), Value(b_17870)), z_17877}; call(PY_17717, undefined, t30830, uint32_t(2)); })}; invoke(t30827, NM(165), SITE(20053), t30828, uint32_t(2)); }); });
}
}
(void)({ const Value t30831 = c2_17715; invoke(t30831, NM(164), SITE(20054), nullptr, uint32_t(0)); });
}
}
(void)(l_17871->v = Value(array()));
return undefined;
}
// zw 53269
double f1917(Value q2_17883) { 
return (({ double t30838 = f1904(q2_17883); (t30838 + f1905(q2_17883)); }) / 2.0);
}
Value w1917(const Call& c) { (void)c;  return Value(f1917(c[0])); }
// function 53912
Value w1955(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18073 = c.fn->held_()[0];  Value r_18315 = c[0]; Value t31724 = c[1]; if (t31724.undef()) t31724 = Value(0.0); Value from3_18316 = t31724; Value t31725 = c[2]; if (t31725.undef()) t31725 = Value((-4.0)); Value to_18317 = t31725; Value t31726 = c[3]; if (t31726.undef()) t31726 = Value(0.8); Value soft9_18318 = t31726; 
return ({ const Value t31727[] = {get(L3_18073, NM(352), SITE(20373)), r_18315, from3_18316, to_18317, soft9_18318}; call(G.lampAt_1661, undefined, t31727, uint32_t(5)); });
}
// function 54898
Value w1971(const Call& c) { Globals& G = *now_; (void)c;   const Value l_18554 = c.fn->held_()[0];  Value q2_18556 = c[0]; 
return ({ const Value t32074 = ({ const Value t32071 = G.DOGGY_1736; ({ const Value t32072[] = {get(q2_18556, NM(64), SITE(20631))}; invoke(t32071, NM(57), SITE(20632), t32072, uint32_t(1)); }); }); !truthy(t32074) ? t32074 : Value((std::fabs(({ Value t32073 = get(q2_18556, NM(77), SITE(20633)); (num(t32073) - num(get(get(l_18554, NM(586), SITE(20634)), NM(77), SITE(20635)))); })) < 130.0)); });
}
// lane_ 55450
Value f1990(Value o_18987, double a3_18988, Box* view10_18605, Value box10_18568, Box* w_18572, Box* f3_18588, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
double d_18989 = (num(get(o_18987, NM(327), SITE(21864))) - num(view10_18605->v));
(void)(d_18989 = ({ double t33841 = d_18989; (t33841 - ({ double t33840 = G.TAU33_1688; (t33840 * Jround(({ double t33839 = d_18989; (t33839 / G.TAU33_1688); }))); })); }));
return listed({({ Value t33844 = ({ Value t33842 = get(box10_18568, NM(7), SITE(21865)); add(t33842, Value((num(w_18572->v) * 0.5))); }); add(t33844, Value((num(f3_18588->v) * (truthy(get(st4_18570, NM(15), SITE(21866))) ? d_18989 : std::tan(num(({ const Value t33843[] = {Value(d_18989), Value((-1.4)), Value(1.4)}; call(G.clamp4_220, undefined, t33843, uint32_t(3)); }))))))); }), Value(({ double t33846 = (a3_18988 * (1.0 - num(({ const Value t33845[] = {Value(std::fabs(d_18989)), Value(1.0), Value(1.3)}; call(G.ease_223, undefined, t33845, uint32_t(3)); })))); (t33846 * (1.0 - (num(get(here3_18595->v, NM(186), SITE(21867))) * 0.9))); }))});
}
// red 56679
Value f2072(Value x_19589, Value yy_19590, Value a2_19591, Box* L3_18624, double m3_19562, double haze2_19566, Box* c2_18567, Box* X_19563, Box* y_19564) { Globals& G = *now_; if (missing(a2_19591)) a2_19591 = Value(1.0); 
if (less(get(L3_18624->v, NM(203), SITE(23002)), Value(0.02), 0)) {
return undefined;
}
Value q2_19592 = ({ const Value t35816[] = {Value(((1.6 * m3_19562) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_220, undefined, t35816, uint32_t(3)); });
(void)({ Value t35819 = c2_18567->v; ({ const Value t35818 = ({ const Value t35817[] = {G.RED7_1700, Value(((num(get(L3_18624->v, NM(203), SITE(23003))) * num(a2_19591)) * (0.9 - (0.5 * haze2_19566))))}; call(G.css2_1625, undefined, t35817, uint32_t(2)); }); set(t35819, NM(25), t35818, SITE(23004)); t35818; }); });
(void)({ const Value t35820 = c2_18567->v; ({ const Value t35821[] = {Value(({ Value t35823 = ({ Value t35822 = X_19563->v; add(t35822, Value((num(x_19589) * m3_19562))); }); (num(t35823) - (num(q2_19592) / 2.0)); })), Value(({ double t35825 = ({ Value t35824 = y_19564->v; (num(t35824) - (num(yy_19590) * m3_19562)); }); (t35825 - (num(q2_19592) / 2.0)); })), q2_19592, q2_19592}; invoke(t35820, NM(44), SITE(23005), t35821, uint32_t(4)); }); });
return undefined;
}
Value w2072(const Call& c) { (void)c; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_19562 = num(c.fn->held_()[1]); const double haze2_19566 = num(c.fn->held_()[2]); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_19563 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_19564 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2072(c[0], c[1], c[2], L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564)); }
// jag 57467
double f2110(Value X_19958, double e_19959, Value world_18569) { Globals& G = *now_; if (missing(e_19959)) e_19959 = 0.0; 
return ({ double t36632 = (0.55 * num(({ const Value t36630[] = {get(world_18569, NM(106), SITE(23478)), Value((985.0 + e_19959)), Value((num(X_19958) / 7.0))}; call(G.noise_225, undefined, t36630, uint32_t(3)); }))); (t36632 + (0.3 * num(({ const Value t36631[] = {get(world_18569, NM(106), SITE(23479)), Value((990.0 + e_19959)), Value((num(X_19958) / 2.3))}; call(G.noise_225, undefined, t36631, uint32_t(3)); })))); });
}
// function 57934
Value w2144(const Call& c) { (void)c;     Value q2_20119 = c[0]; 
return q2_20119;
}
// function 58396
Value w2174(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20368 = c[0]; Value i_20369 = c[1]; 
return (truthy(i_20369) ? ({ const Value t37673 = c2_18567->v; ({ Arr* t37674 = array(1); spread(t37674, q2_20368); const Value t37674r = invoke(t37673, NM(165), SITE(24086), t37674->a, uint32_t(t37674->n)); keep(t37674); t37674r; }); }) : ({ const Value t37675 = c2_18567->v; ({ Arr* t37676 = array(1); spread(t37676, q2_20368); const Value t37676r = invoke(t37675, NM(166), SITE(24087), t37676->a, uint32_t(t37676->n)); keep(t37676); t37676r; }); }));
}
// nearAt 55490
Value f2260(Value X_20864, Value world_18569) { Globals& G = *now_; 
return ({ const Value t38761[] = {({ const Value t38762 = world_18569; ({ const Value t38763[] = {X_20864}; invoke(t38762, NM(116), SITE(24706), t38763, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t38761, uint32_t(1)); });
}
// slipNear 55508
Value f2266(double X_20876, Box* stop2_18713) { Globals& G = *now_; 
return (truthy(({ const Value t38774 = stop2_18713->v; !truthy(t38774) ? t38774 : Value(({ double t38773 = std::fabs((X_20876 - num(get(stop2_18713->v, NM(77), SITE(24722))))); less(Value(t38773), add(get(G.STOP_672, NM(100), SITE(24723)), Value(36.0)), 0); })); })) ? ({ const Value t38772[] = {Value((X_20876 - num(get(stop2_18713->v, NM(77), SITE(24721)))))}; call(G.verge_1008, undefined, t38772, uint32_t(1)); }) : Value(99.0));
}
// function 55538
Value w2272(const Call& c) { (void)c;   Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20893 = c[0]; 
return ({ const Value t38789 = get(element(RG_18581->v, q2_20893), NM(459), SITE(24748)); !truthy(t38789) ? t38789 : get(element(RG_18581->v, q2_20893), NM(421), SITE(24749)); });
}
// function 64004
Value w2460(const Call& c) { (void)c;   const Value c2_22006 = c.fn->held_()[0];  const Value t40884 = listOf(c[0]); Value x_22017 = element(t40884, 0.0); Value y_22018 = element(t40884, 1.0); Value e_22019 = c[1]; 
return ({ const Value t40885 = c2_22006; const Value t40886 = element(t40885, (truthy(e_22019) ? TX(102) : TX(103))); ({ const Value t40887[] = {x_22017, y_22018}; call(t40886, t40885, t40887, uint32_t(2)); }); });
}
// great 64422
Value f2498(Value K_22331, Value zr_22332) { Globals& G = *now_; 
if (truthy(get(K_22331, NM(388), SITE(26432)))) {
return undefined;
}
for (Walk t41373(get(K_22331, NM(197), SITE(26433))); t41373.next();) { Value t_22333 = t41373.now();
if ((equal(get(t_22333, NM(56), SITE(26434)), TX(52)) && !truthy(get(t_22333, NM(94), SITE(26435))))) {
for (Walk t41374(({ const Value t41375[] = {K_22331, t_22333}; call(G.greats_1980, undefined, t41375, uint32_t(2)); })); t41374.next();) { Value q2_22334 = t41374.now();
{
if ((equal(zr_22332, Value(480.0)) ? less(get(q2_22334, NM(108), SITE(26436)), Value(260.0), 0) : less(get(q2_22334, NM(108), SITE(26437)), Value(260.0), 3))) {
continue;
}
double m3_22335 = ({ Value t41377 = get(K_22331, NM(181), SITE(26438)); (num(t41377) / num(({ Value t41376 = get(q2_22334, NM(108), SITE(26439)); add(t41376, get(K_22331, NM(285), SITE(26440))); }))); }); Value X_22336 = ({ const Value t41378 = K_22331; ({ const Value t41379[] = {get(q2_22334, NM(77), SITE(26441)), get(q2_22334, NM(108), SITE(26442))}; invoke(t41378, NM(296), SITE(26443), t41379, uint32_t(2)); }); }); double wide4_22337 = (num(add(({ Value t41380 = G.HALF2_1978; element(t41380, get(q2_22334, NM(85), SITE(26444))); }), Value(20.0))) * m3_22335);
if ((less(X_22336, Value((num(get(get(K_22331, NM(82), SITE(26445)), NM(7), SITE(26446))) - wide4_22337)), 0) || less(X_22336, add(get(K_22331, NM(300), SITE(26447)), Value(wide4_22337)), 1))) {
continue;
}
(void)({ const Value t41381 = get(get(get(K_22331, NM(119), SITE(26448)), NM(78), SITE(26449)), NM(1361), SITE(26450)); const Value t41382 = element(t41381, get(q2_22334, NM(85), SITE(26451))); ({ const Value t41383[] = {K_22331, q2_22334, made(SHAPE(33), {X_22336, add(({ const Value t41384 = K_22331; ({ const Value t41385[] = {({ const Value t41386 = get(K_22331, NM(78), SITE(26452)); ({ const Value t41387[] = {get(q2_22334, NM(77), SITE(26453)), get(q2_22334, NM(108), SITE(26454))}; invoke(t41386, NM(53), SITE(26455), t41387, uint32_t(2)); }); }), get(q2_22334, NM(108), SITE(26456))}; invoke(t41384, NM(297), SITE(26457), t41385, uint32_t(2)); }); }), Value(1.0)), Value(m3_22335), ({ const Value t41388[] = {K_22331, get(q2_22334, NM(108), SITE(26458))}; call(G.near23_1820, undefined, t41388, uint32_t(2)); }), ({ const Value t41389 = K_22331; ({ const Value t41390[] = {({ const Value t41391 = K_22331; ({ const Value t41392[] = {get(K_22331, NM(48), SITE(26459)), get(get(K_22331, NM(171), SITE(26460)), NM(274), SITE(26461)), ({ const Value t41393 = K_22331; ({ const Value t41394[] = {get(q2_22334, NM(108), SITE(26462))}; invoke(t41393, NM(292), SITE(26463), t41394, uint32_t(1)); }); })}; invoke(t41391, NM(234), SITE(26464), t41392, uint32_t(3)); }); }), Value(0.7)}; invoke(t41389, NM(233), SITE(26465), t41390, uint32_t(2)); }); }), Value(function(w2499, "r", 1, {q2_22334}, 2))})}; call(t41382, t41381, t41383, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 77590
Value w2867(const Call& c) { (void)c;   const double w_25203 = num(c.fn->held_()[0]); const double h4_25231 = num(c.fn->held_()[1]);  Value __25233 = c[0]; Value e_25234 = c[1]; 
return listed({listed({Value((1.0 + (((w_25203 - 2.0) * num(add(e_25234, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_25203 - 2.0) * num(add(e_25234, Value(1.0)))) / 6.0))), Value(h4_25231)})});
}
// r 83416
Value f2928(double n3_25814, Value world_25796, Box* i_25808) { Globals& G = *now_; 
return ({ const Value t48770[] = {get(world_25796, NM(106), SITE(30847)), Value((2360.0 + n3_25814)), i_25808->v}; call(G.hash_224, undefined, t48770, uint32_t(3)); });
}
// function 83521
Value w2942(const Call& c) { (void)c;   const double y_25904 = num(c.fn->held_()[0]); const double w_25885 = num(c.fn->held_()[1]);  Value x_25908 = c[0]; 
return listed({listed({listed({x_25908, Value((y_25904 + 2.3))}), listed({add(x_25908, Value(0.5)), Value((y_25904 + 2.8))})}), listed({listed({add(x_25908, Value(((w_25885 + 1.0) / 4.0))), Value((y_25904 + 2.3))}), listed({Value((num(add(x_25908, Value(((w_25885 + 1.0) / 4.0)))) - 0.5)), Value((y_25904 + 2.8))})})});
}
// over14 84054
Value f2961(Value K_26126, Value n3_26127, Value z_26128, Value i0_26129, Value N8_26130, Value x02_26131, Value dx_26132, Value SP_26133, Value Y_26134) { Globals& G = *now_; 
(void)({ const Value t49405 = G.view6_2526; ({ const Value t49406[] = {K_26126, n3_26127, z_26128, i0_26129, N8_26130, x02_26131, dx_26132, SP_26133, Y_26134}; invoke(t49405, NM(479), SITE(31171), t49406, uint32_t(9)); }); });
Value A3_26135 = ({ Value t49407 = get(K_26126, NM(372), SITE(31172)); element(t49407, get(K_26126, NM(373), SITE(31173))); }); Value B12_26136 = ({ Value t49408 = get(K_26126, NM(372), SITE(31174)); element(t49408, get(K_26126, NM(375), SITE(31175))); });
if (truthy(({ const bool t49409 = (equal(z_26128, Value(95.0)) || equal(z_26128, Value(68.0))); !t49409 ? Value(t49409) : f2962(TX(2064), A3_26135, B12_26136); }))) {
(void)f2748(K_26126, z_26128, i0_26129, N8_26130, x02_26131, dx_26132, SP_26133, Y_26134, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t49410 = element(G.WET_2571, z_26128); !truthy(t49410) ? t49410 : f2962(TX(2060), A3_26135, B12_26136); }))) {
(void)f2946(K_26126, n3_26127, z_26128, i0_26129, N8_26130, dx_26132);
}
if (truthy(({ const bool t49411 = equal(z_26128, Value(68.0)); !t49411 ? Value(t49411) : f2962(TX(2061), A3_26135, B12_26136); }))) {
(void)f2949(K_26126);
}
if (truthy(({ const Value t49412 = element(G.CANE_2572, z_26128); !truthy(t49412) ? t49412 : f2962(TX(2062), A3_26135, B12_26136); }))) {
(void)f2953(K_26126, n3_26127, z_26128, i0_26129, N8_26130, x02_26131, dx_26132, SP_26133, Y_26134);
}
if (truthy(({ const bool t49413 = ((equal(z_26128, Value(68.0)) || equal(z_26128, Value(150.0))) || equal(z_26128, Value(260.0))); !t49413 ? Value(t49413) : f2962(TX(2063), A3_26135, B12_26136); }))) {
(void)f2959(K_26126, n3_26127, z_26128, i0_26129, N8_26130, x02_26131, dx_26132, SP_26133, Y_26134);
}
if (truthy(({ const bool t49414 = (((equal(z_26128, Value(1800.0)) || equal(z_26128, Value(900.0))) || equal(z_26128, Value(480.0))) || equal(z_26128, Value(260.0))); !t49414 ? Value(t49414) : f2962(TX(1783), A3_26135, B12_26136); }))) {
(void)({ const Value t49415[] = {K_26126, z_26128, i0_26129, N8_26130, x02_26131, dx_26132, SP_26133, Y_26134}; call(G.skyline3_6287, undefined, t49415, uint32_t(8)); });
}
return undefined;
}
Value w2961(const Call& c) { (void)c;  return Value(f2961(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// col 88765
Value f3027(Value q2_26696, Value K_26681) { 
double n3_26697 = (0.5 * num(get(get(K_26681, NM(171), SITE(32041)), NM(203), SITE(32042))));
return ({ const Value t50945 = K_26681; ({ const Value t50946[] = {({ const Value t50947 = K_26681; ({ const Value t50948[] = {({ const Value t50949 = get(K_26681, NM(171), SITE(32043)); ({ const Value t50950[] = {q2_26696}; invoke(t50949, NM(267), SITE(32044), t50950, uint32_t(1)); }); }), ({ const Value t50951 = q2_26696; ({ const Value t50952[] = {Value(function(w3028, "", 1, {}, 2))}; invoke(t50951, NM(16), SITE(32045), t50952, uint32_t(1)); }); }), Value(n3_26697)}; invoke(t50947, NM(234), SITE(32046), t50948, uint32_t(3)); }); })}; invoke(t50945, NM(233), SITE(32047), t50946, uint32_t(1)); }); });
}
Value w3027(const Call& c) { (void)c; const Value K_26681 = c.fn->held_()[0]; return Value(f3027(c[0], K_26681)); }
// census 90534
Value f3223(Value w_27933, Value Q2_27934, Value a2_27935, Value b_27936, Value rec_27937, Value st4_27938) { Globals& G = *now_; if (missing(st4_27938)) st4_27938 = Value(object()); 
double mid5_27939 = (num(add(a2_27935, b_27936)) / 2.0); Value K_27940 = ({ Obj* t53937 = object(25); t53937->put(NM(1594), rec_27937); t53937->put(NM(119), w_27933); t53937->put(NM(77), Value(mid5_27939)); t53937->put(NM(117), a2_27935); t53937->put(NM(118), b_27936); t53937->put(NM(82), made(SHAPE(79), {a2_27935, Value((-1000000.0))})); t53937->put(NM(300), b_27936); t53937->put(NM(294), Value(0.0)); t53937->put(NM(612), Value(0.0)); t53937->put(NM(181), Value(1.0)); t53937->put(NM(285), Value(0.0)); t53937->put(NM(613), Value(0.0)); t53937->put(NM(296), Value(function(w3224, "PX", 1, {}, 2))); t53937->put(NM(297), Value(function(w3225, "PY", 1, {}, 2))); t53937->put(NM(168), Value(function(w3226, "span", 2, {a2_27935, b_27936}, 2))); t53937->put(NM(128), G.NOTHING_2780); t53937->put(NM(233), Value(function(w3227, "css", 0, {}, 2))); t53937->put(NM(234), Value(function(w3228, "mixc", 1, {}, 2))); t53937->put(NM(48), listed({Value(0.0), Value(0.0), Value(0.0)})); t53937->put(NM(370), Value(0.0)); t53937->put(NM(102), Value(13.0)); t53937->put(NM(123), Value(20.0)); t53937->put(NM(197), Value(array())); t53937->put(NM(171), made(SHAPE(495), {Value(function(w3229, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t53937, st4_27938); Value{t53937}; });
if (truthy(get(Q2_27934, NM(339), SITE(33911)))) {
(void)f3149(K_27940, Q2_27934);
} else {
(void)({ Value t53938 = get(Q2_27934, NM(337), SITE(33912)); f3206(K_27940, Q2_27934, t53938, Value(1000000000.0), Value(0.0), Value(function(w3230, "", 1, {}, 2))); });
}
if (!truthy(get(st4_27938, NM(533), SITE(33913)))) {
(void)f3081(K_27940, Q2_27934);
}
return undefined;
}
// function 91612
Value w3291(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_28506 = c.fn->held_()[0]; const double i_28507 = num(c.fn->held_()[1]);   
Value l_28508 = Value(array()); Value u_28509 = ({ const Value t55114[] = {q2_28506, Value(i_28507)}; call(G.role_2815, undefined, t55114, uint32_t(2)); }); double n3_28510 = (equal(u_28509, Value(3.0)) ? 5.0 : (equal(u_28509, Value(4.0)) ? 2.0 : 1.0)); Value a2_28511 = add(element(get(q2_28506, NM(1584), SITE(34591)), i_28507), Value(7.0)); double w_28512 = (({ Value t55115 = element(get(q2_28506, NM(1584), SITE(34592)), (i_28507 + 1.0)); (num(t55115) - num(element(get(q2_28506, NM(1584), SITE(34593)), i_28507))); }) - 14.0); double sd_28513 = ((num(({ const Value t55116[] = {q2_28506}; call(G.sum2_2827, undefined, t55116, uint32_t(1)); })) * 10.0) + i_28507);
{ Box* e_28514 = box(Value(0.0));
for (bool t55117 = false;; t55117 = true) { if (t55117) { e_28514 = box(e_28514->v); (e_28514->v = Value((num(e_28514->v) + 1.0)));
 } if (!less(e_28514->v, Value(n3_28510), 0)) break;
{
Value X_28516 = add(a2_28511, Value(((w_28512 * num(({ Value t55118 = add(e_28514->v, Value(0.2)); add(t55118, Value((0.6 * num(f3292(1.0, sd_28513, e_28514))))); }))) / n3_28510)));
(void)({ const Value t55119 = l_28508; ({ const Value t55120[] = {made(SHAPE(505), {X_28516, Value((37.1 + (0.4 * num(f3292(2.0, sd_28513, e_28514))))), Value(std::floor((num(f3292(3.0, sd_28513, e_28514)) * 1000000.0))), Value((less(f3292(4.0, sd_28513, e_28514), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_28509, Value(3.0), 0) || (equal(u_28509, Value(3.0)) && (Jmod(num(e_28514->v), 2.0) == 0.0)))), (equal(u_28509, Value(3.0)) ? ({ Value t55121 = listed({TX(58), TX(60), TX(762), TX(59), TX(58)}); element(t55121, e_28514->v); }) : ({ Value t55122 = listed({TX(920), TX(762), TX(470), TX(180)}); element(t55122, std::floor((4.0 * num(f3292(5.0, sd_28513, e_28514))))); })), Value((equal(u_28509, Value(3.0)) && equal(e_28514->v, Value(1.0)))), Value(equal(u_28509, Value(4.0)))})}; invoke(t55119, NM(2), SITE(34594), t55120, uint32_t(1)); }); });
if ((equal(u_28509, Value(3.0)) && equal(e_28514->v, Value(0.0)))) {
(void)({ const Value t55123 = l_28508; ({ const Value t55124[] = {made(SHAPE(506), {add(X_28516, Value(1.1)), Value(37.3), Value(std::floor((num(f3292(6.0, sd_28513, e_28514)) * 1000000.0))), Value((-1.0)), TX(58)})}; invoke(t55123, NM(2), SITE(34595), t55124, uint32_t(1)); }); });
}
if ((equal(u_28509, Value(3.0)) && equal(e_28514->v, Value(3.0)))) {
(void)({ const Value t55125 = l_28508; ({ const Value t55126[] = {made(SHAPE(507), {Value((num(X_28516) - 1.0)), Value(37.2), Value(std::floor((num(f3292(7.0, sd_28513, e_28514)) * 1000000.0))), Value(1.0), TX(60), Value(1.0)})}; invoke(t55125, NM(2), SITE(34596), t55126, uint32_t(1)); }); });
}
}
} }
return l_28508;
}
// tar3 92838
Value f3336(Value K_28848) { Globals& G = *now_; 
for (Walk t55872(({ const Value t55873[] = {get(K_28848, NM(119), SITE(35067)), Value((num(get(K_28848, NM(117), SITE(35068))) - 60.0)), add(get(K_28848, NM(118), SITE(35069)), Value(60.0))}; call(G.domesNear_2673, undefined, t55873, uint32_t(3)); })); t55872.next();) { Value d_28858 = t55872.now();
(void)f3195(K_28848, made(SHAPE(515), {add(get(d_28858, NM(77), SITE(35070)), Value(2.0)), Value((num(get(d_28858, NM(75), SITE(35071))) - 2.0)), TX(1410)}));
}
if (truthy(get(K_28848, NM(124), SITE(35072)))) {
return undefined;
}
const Value t55874 = K_28848; needObject(t55874); Value c2_28849 = get(t55874, NM(128), SITE(35073)); Value L3_28850 = get(t55874, NM(171), SITE(35074)); Value PX_28851 = get(t55874, NM(296), SITE(35075)); Value PY_28852 = get(t55874, NM(297), SITE(35076)); Value css12_28853 = get(t55874, NM(233), SITE(35077)); Value mixc16_28854 = get(t55874, NM(234), SITE(35078)); Value world_28855 = get(t55874, NM(119), SITE(35079)); Value f3_28856 = get(t55874, NM(181), SITE(35080)); Value dz_28857 = get(t55874, NM(285), SITE(35081));
if (less(get(K_28848, NM(370), SITE(35082)), Value(1.4), 0)) {
{
Value l_28859 = Value(array()); double q2_28860 = (1.0 - (num(get(K_28848, NM(370), SITE(35083))) / 1.4));
{ Box* e_28861 = box(Value(0.0));
for (bool t55875 = false;; t55875 = true) { if (t55875) { e_28861 = box(e_28861->v); (e_28861->v = Value((num(e_28861->v) + 1.0)));
 } if (!less(e_28861->v, Value(3.0), 0)) break;
{
double z_28862 = ({ Value t55877 = ({ Value t55876 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t55876, e_28861->v); }); (num(t55877) - num((less(get(K_28848, NM(285), SITE(35085)), Value(0.0), 1) ? get(K_28848, NM(285), SITE(35084)) : Value(0.0)))); }); double m3_28863 = (num(f3_28856) / num(add(Value(z_28862), dz_28857)));
if (less(add(Value(z_28862), dz_28857), Value(12.0), 0)) {
continue;
}
double G16_28864 = 5.2; double a2_28865 = (std::floor((({ Value t55880 = get(K_28848, NM(77), SITE(35086)); (num(t55880) - (({ Value t55879 = ({ const Value t55878[] = {get(K_28848, NM(77), SITE(35087)), Value(z_28862)}; call(PX_28851, undefined, t55878, uint32_t(2)); }); (num(t55879) - num(get(get(K_28848, NM(82), SITE(35088)), NM(7), SITE(35089)))); }) / m3_28863)); }) / G16_28864)) - 1.0); double b_28866 = (std::ceil((num(({ Value t55883 = get(K_28848, NM(77), SITE(35090)); add(t55883, Value((({ Value t55882 = get(K_28848, NM(300), SITE(35091)); (num(t55882) - num(({ const Value t55881[] = {get(K_28848, NM(77), SITE(35092)), Value(z_28862)}; call(PX_28851, undefined, t55881, uint32_t(2)); }))); }) / m3_28863))); })) / G16_28864)) + 1.0);
{ Box* i_28867 = box(Value(a2_28865));
for (bool t55884 = false;; t55884 = true) { if (t55884) { i_28867 = box(i_28867->v); (i_28867->v = Value((num(i_28867->v) + 1.0)));
 } if (!less(i_28867->v, Value(b_28866), 2)) break;
{
double X_28869 = (num(({ Value t55885 = i_28867->v; add(t55885, f3337(1.0, world_28855, e_28861, i_28867)); })) * G16_28864);
if (truthy(({ const Value t55896 = ({ const Value t55893 = ({ const bool t55890 = (less(f3337(0.0, world_28855, e_28861, i_28867), Value(0.5), 1) || !truthy(({ const Value t55886 = K_28848; ({ const Value t55887[] = {Value(X_28869), Value(26.0)}; invoke(t55886, NM(305), SITE(35093), t55887, uint32_t(2)); }); }))); t55890 ? Value(t55890) : ({ const Value t55888 = get(K_28848, NM(197), SITE(35094)); ({ const Value t55889[] = {Value(function(w3338, "", 1, {Value(X_28869)}, 2))}; invoke(t55888, NM(55), SITE(35095), t55889, uint32_t(1)); }); }); }); truthy(t55893) ? t55893 : Value(less(({ const Value t55891 = get(K_28848, NM(78), SITE(35096)); ({ const Value t55892[] = {Value(X_28869), Value(30.0)}; invoke(t55891, NM(306), SITE(35097), t55892, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t55896) ? t55896 : Value(less(({ const Value t55894 = world_28855; ({ const Value t55895[] = {Value(X_28869), Value(function(w3339, "", 1, {}, 2))}; invoke(t55894, NM(302), SITE(35098), t55895, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R3_28870 = (0.25 + (0.9 * Jpow(num(f3337(2.0, world_28855, e_28861, i_28867)), 2.0)));
(void)({ const Value t55897 = l_28859; ({ const Value t55898[] = {listed({({ const Value t55899[] = {Value(X_28869), Value(z_28862)}; call(PX_28851, undefined, t55899, uint32_t(2)); }), add(({ const Value t55900[] = {({ const Value t55901 = world_28855; ({ const Value t55902[] = {Value(X_28869)}; invoke(t55901, NM(40), SITE(35099), t55902, uint32_t(1)); }); }), Value(z_28862)}; call(PY_28852, undefined, t55900, uint32_t(2)); }), Value(2.0)), Value((R3_28870 * m3_28863)), Value(((R3_28870 * m3_28863) * 0.2))})}; invoke(t55897, NM(2), SITE(35100), t55898, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_28859, SITE(35101)))) {
{

(void)f3340(1.14, 0.0, 0.0, c2_28849, l_28859);
(void)({ const Value t55905 = ({ const Value t55903[] = {({ const Value t55904[] = {get(K_28848, NM(364), SITE(35102)), G.WHITE22_2887, Value(0.14)}; call(mixc16_28854, undefined, t55904, uint32_t(3)); }), Value(q2_28860)}; call(css12_28853, undefined, t55903, uint32_t(2)); }); set(c2_28849, NM(25), t55905, SITE(35103)); t55905; });
(void)({ const Value t55906 = c2_28849; invoke(t55906, NM(161), SITE(35104), nullptr, uint32_t(0)); });
(void)f3340(1.0, 0.0, 0.0, c2_28849, l_28859);
(void)({ const Value t55909 = ({ const Value t55907[] = {({ const Value t55908[] = {get(K_28848, NM(364), SITE(35105)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L3_28850, NM(263), SITE(35106))))))}; call(mixc16_28854, undefined, t55908, uint32_t(3)); }), Value(q2_28860)}; call(css12_28853, undefined, t55907, uint32_t(2)); }); set(c2_28849, NM(25), t55909, SITE(35107)); t55909; });
(void)({ const Value t55910 = c2_28849; invoke(t55910, NM(161), SITE(35108), nullptr, uint32_t(0)); });
(void)f3340(0.72, ((-num(get(L3_28850, NM(84), SITE(35109)))) * 0.2), 0.2, c2_28849, l_28859);
(void)({ const Value t55913 = ({ const Value t55911[] = {({ const Value t55912[] = {get(K_28848, NM(364), SITE(35110)), G.BLACK19_2888, Value(0.14)}; call(mixc16_28854, undefined, t55912, uint32_t(3)); }), Value(q2_28860)}; call(css12_28853, undefined, t55911, uint32_t(2)); }); set(c2_28849, NM(25), t55913, SITE(35111)); t55913; });
(void)({ const Value t55914 = c2_28849; invoke(t55914, NM(161), SITE(35112), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3336(const Call& c) { (void)c;  return Value(f3336(c[0])); }
// trail2 92884
Value f3341(Value K_28882, Value o_28883, Value x_28884, Value y_28885, Value m3_28886) { Globals& G = *now_; 
double v_28887 = std::fabs(num(({ const Value t55924 = get(o_28883, NM(167), SITE(35120)); truthy(t55924) ? t55924 : Value(0.0); })));
if (truthy(({ const Value t55926 = ({ const bool t55925 = (v_28887 < 4.0); t55925 ? Value(t55925) : get(o_28883, NM(854), SITE(35121)); }); truthy(t55926) ? t55926 : get(K_28882, NM(124), SITE(35122)); }))) {
return undefined;
}
Value X_28888 = get(o_28883, NM(77), SITE(35123)); Value roof4_28889 = ({ const Value t55927[] = {get(K_28882, NM(119), SITE(35124)), X_28888}; call(G.roofOver_2665, undefined, t55927, uint32_t(2)); });
if (truthy(({ const Value t55937 = ({ const Value t55934 = ({ const Value t55930 = roof4_28889; truthy(t55930) ? t55930 : ({ const Value t55928 = G.FLOATS_2849; ({ const Value t55929[] = {get(o_28883, NM(135), SITE(35125))}; invoke(t55928, NM(57), SITE(35126), t55929, uint32_t(1)); }); }); }); truthy(t55934) ? t55934 : get(({ Value t55933 = get(K_28882, NM(372), SITE(35127)); element(t55933, get(({ const Value t55931 = get(K_28882, NM(119), SITE(35128)); ({ const Value t55932[] = {X_28888}; invoke(t55931, NM(87), SITE(35129), t55932, uint32_t(1)); }); }), NM(89), SITE(35130))); }), NM(99), SITE(35131)); }); truthy(t55937) ? t55937 : ({ const Value t55935 = get(K_28882, NM(197), SITE(35132)); ({ const Value t55936[] = {Value(function(w3342, "", 1, {X_28888}, 2))}; invoke(t55935, NM(55), SITE(35133), t55936, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t55938 = K_28882; needObject(t55938); Value c2_28890 = get(t55938, NM(128), SITE(35134)); Value L3_28891 = get(t55938, NM(171), SITE(35135)); Value css12_28892 = get(t55938, NM(233), SITE(35136)); Value mixc16_28893 = get(t55938, NM(234), SITE(35137)); Value time_28894 = get(t55938, NM(123), SITE(35138)); Value len2_28895 = ({ const Value t55939 = get(o_28883, NM(58), SITE(35139)); truthy(t55939) ? t55939 : Value(4.5); }); Value d_28896 = ({ const Value t55940 = get(o_28883, NM(114), SITE(35140)); truthy(t55940) ? t55940 : Value(1.0); }); double much2_28897 = ({ Value t55943 = ({ const Value t55941[] = {Value((v_28887 / 32.0))}; call(G.clamp4_220, undefined, t55941, uint32_t(1)); }); (num(t55943) * (0.55 + (0.45 * num(({ const Value t55942[] = {get(get(K_28882, NM(119), SITE(35141)), NM(106), SITE(35142)), Value(3600.0), Value((num(X_28888) / 90.0))}; call(G.noise_225, undefined, t55942, uint32_t(3)); }))))); }); Value col_28898 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_28899 = (Jsign(num(({ const Value t55944 = get(o_28883, NM(167), SITE(35143)); truthy(t55944) ? t55944 : Value(1.0); }))) * num(d_28896)); Value H6_28900 = get(get(K_28882, NM(119), SITE(35144)), NM(40), SITE(35145)); bool own8_28901 = !!truthy(get(o_28883, NM(94), SITE(35146))); Value l_28902 = ({ const Value t55945[] = {get(K_28882, NM(119), SITE(35147)), (own8_28901 ? TX(1351) : ({ const Value t55946 = get(o_28883, NM(49), SITE(35148)); !t55946.none() ? t55946 : Value(5.0); })), Value((num(X_28888) - ((dir_28899 * num(len2_28895)) * 0.36))), Value((dir_28899 * v_28887)), time_28894, made(SHAPE(516), {Value((own8_28901 ? 90.0 : 36.0)), Value((own8_28901 ? 40.0 : 22.0)), Value(function(w3343, "much", 1, {Value(v_28887), K_28882}, 2)), Value(function(w3344, "r", 2, {o_28883}, 2))})}; call(G.fly2_6347, undefined, t55945, uint32_t(6)); }); Value y02_28903 = ({ const Value t55947[] = {X_28888}; call(H6_28900, undefined, t55947, uint32_t(1)); });
(void)({ const Value t55948 = c2_28890; invoke(t55948, NM(159), SITE(35149), nullptr, uint32_t(0)); });
for (Walk t55949(l_28902); t55949.next();) { Value g_28908 = t55949.now();
{
const Value t55951 = listOf(({ const Value t55950[] = {g_28908, time_28894}; call(G.place3_2635, undefined, t55950, uint32_t(2)); })); Value gx_28909 = element(t55951, 0.0); Value gh_28910 = element(t55951, 1.0); double e_28911 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_28908, NM(216), SITE(35150))))) * num(m3_28886)));
(void)({ const Value t55952 = c2_28890; ({ const Value t55953[] = {Value((num(add(x_28884, Value(((num(gx_28909) - num(X_28888)) * num(m3_28886))))) - (e_28911 / 2.0))), Value(((num(y_28885) - ((num(add(({ const Value t55954[] = {gx_28909}; call(H6_28900, undefined, t55954, uint32_t(1)); }), gh_28910)) - num(y02_28903)) * num(m3_28886))) - (e_28911 / 2.0))), Value((e_28911 * 1.3)), Value(e_28911)}; invoke(t55952, NM(214), SITE(35151), t55953, uint32_t(4)); }); });
}
}
(void)({ const Value t55959 = ({ const Value t55955[] = {({ const Value t55956[] = {({ const Value t55957 = L3_28891; ({ const Value t55958[] = {col_28898}; invoke(t55957, NM(267), SITE(35152), t55958, uint32_t(1)); }); }), G.WHITE22_2887, Value(0.1)}; call(mixc16_28893, undefined, t55956, uint32_t(3)); }), Value(0.8)}; call(css12_28892, undefined, t55955, uint32_t(2)); }); set(c2_28890, NM(25), t55959, SITE(35153)); t55959; });
(void)({ const Value t55960 = c2_28890; invoke(t55960, NM(161), SITE(35154), nullptr, uint32_t(0)); });
return undefined;
}
Value w3341(const Call& c) { (void)c;  return Value(f3341(c[0], c[1], c[2], c[3], c[4])); }
// r 93547
Value f3363(Value n3_29045, Value world_29021, Box* i_29040) { Globals& G = *now_; 
return ({ const Value t56244[] = {get(world_29021, NM(106), SITE(35336)), add(Value(3700.0), n3_29045), i_29040->v}; call(G.hash_224, undefined, t56244, uint32_t(3)); });
}
Value w3363(const Call& c) { (void)c; const Value world_29021 = c.fn->held_()[0]; Box* i_29040 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3363(c[0], world_29021, i_29040)); }
// function 93556
Value w3367(const Call& c) { (void)c;   const double i_29051 = num(c.fn->held_()[0]); const Value K_29047 = c.fn->held_()[1];  Value e_29065 = c[0]; 
return Value(Jmod(num(add(Value(f3366(i_29051, K_29047)), e_29065)), 5.0));
}
// r 94965
Value f3424(Value e_29543, Value sd_29491, Value z_29510, Box* i_29514) { Globals& G = *now_; 
return ({ const Value t57214[] = {sd_29491, add(add(Value(4300.0), z_29510), e_29543), i_29514->v}; call(G.hash_224, undefined, t57214, uint32_t(3)); });
}
Value w3424(const Call& c) { (void)c; const Value sd_29491 = c.fn->held_()[0]; const Value z_29510 = c.fn->held_()[1]; Box* i_29514 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3424(c[0], sd_29491, z_29510, i_29514)); }
// parking 95567
Value f3490(Value K_29974, Value P14_29975, double a2_29976, double w_29977, double s2_29978, Value X_29979) { Globals& G = *now_; 
Value f3_29980 = ({ const Value t58411[] = {K_29974}; call(G.near6_2235, undefined, t58411, uint32_t(1)); });
(void)({ const Value t58412 = P14_29975; ({ const Value t58413[] = {Value(a2_29976), Value(0.0), Value(w_29977), Value(0.06), ({ const Value t58414[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_29980, undefined, t58414, uint32_t(1)); }), Value(false)}; invoke(t58412, NM(82), SITE(36468), t58413, uint32_t(6)); }); });
(void)({ const Value t58415 = P14_29975; ({ const Value t58416[] = {listed({listed({listed({Value(a2_29976), Value(0.0)}), listed({Value(a2_29976), Value(1.6)}), listed({Value((a2_29976 + w_29977)), Value(1.6)}), listed({Value((a2_29976 + w_29977)), Value(0.0)})}), listed({listed({Value(a2_29976), Value(0.8)}), listed({Value((a2_29976 + w_29977)), Value(0.8)})})}), ({ const Value t58417[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_29980, undefined, t58417, uint32_t(1)); }), Value(1.0)}; invoke(t58415, NM(246), SITE(36469), t58416, uint32_t(3)); }); });
double n3_29981 = Jmax(1.0, double(i32((w_29977 / 4.6)) | i32(0.0)));
{ double e_29982 = 0.0;
for (; (e_29982 < n3_29981); (e_29982 = (e_29982 + 1.0))) {
if (less(({ const Value t58419[] = {Value(s2_29978), Value(e_29982), Value(5.0)}; call(G.hash_224, undefined, t58419, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t58420 = K_29974; ({ const Value t58421[] = {made(SHAPE(476), {({ Value t58423 = listed({TX(2252), TX(2253), TX(2255), TX(1959), TX(2256)}); element(t58423, double(i32((num(({ const Value t58422[] = {Value(s2_29978), Value(e_29982)}; call(G.hash_224, undefined, t58422, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_29978 + e_29982)), ({ Value t58424 = add(X_29979, Value(a2_29976)); add(t58424, Value((((e_29982 + 0.5) * w_29977) / n3_29981))); }), Value((less(({ const Value t58425[] = {Value(s2_29978), Value(e_29982), Value(2.0)}; call(G.hash_224, undefined, t58425, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t58427 = get(get(get(get(K_29974, NM(119), SITE(36470)), NM(78), SITE(36471)), NM(586), SITE(36472)), NM(267), SITE(36473)); element(t58427, double(i32((num(({ const Value t58426[] = {Value(s2_29978), Value(e_29982), Value(3.0)}; call(G.hash_224, undefined, t58426, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3015 - 0.3)), Value(function(w3491, "", 1, {K_29974}, 2))}; invoke(t58420, NM(1475), SITE(36474), t58421, uint32_t(3)); }); });
}
} }
(void)({ const Value t58428 = P14_29975; ({ const Value t58429[] = {listed({listed({listed({Value((a2_29976 + 0.6)), Value(0.0)}), listed({Value((a2_29976 + 0.6)), Value(5.4)})})}), ({ const Value t58430[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_29980, undefined, t58430, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P14_29975, NM(235), SITE(36475))))))}; invoke(t58428, NM(246), SITE(36476), t58429, uint32_t(3)); }); });
(void)({ const Value t58431[] = {K_29974, P14_29975, Value((a2_29976 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(1440), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2968, undefined, t58431, uint32_t(9)); });
(void)({ const Value t58432[] = {K_29974, P14_29975, Value((a2_29976 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2257), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(529), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate3_2968, undefined, t58432, uint32_t(9)); });
(void)f3452(K_29974, P14_29975, Value(((a2_29976 + w_29977) - 1.6)), Value(s2_29978), MISSING);
return undefined;
}
// function 101357
Value w3708(const Call& c) { (void)c;   const Value out10_31626 = c.fn->held_()[0];  Value p2_31684 = c[0]; Value o_31685 = c[1]; Value y2_31686 = c[2]; 
return f3696(p2_31684, o_31685, (num(y2_31686) - num(get(p2_31684, NM(200), SITE(38455)))), out10_31626);
}
// arch 101800
Value f3711(Value q2_31714, double n3_31715) { if (missing(n3_31715)) n3_31715 = 24.0; 
double a2_31716 = ((-num(get(q2_31714, NM(1664), SITE(38474)))) - 1.0); Value b_31717 = add(get(q2_31714, NM(1665), SITE(38475)), Value(1.0)); double m3_31718 = (num(add(Value(a2_31716), b_31717)) / 2.0); double r_31719 = ((num(b_31717) - a2_31716) / 2.0); Value l_31720 = listed({listed({Value(a2_31716), Value(0.0)})});
{ double i_31721 = 0.0;
for (; (i_31721 <= n3_31715); (i_31721 = (i_31721 + 1.0))) {
{
double u_31722 = (-std::cos(((M_PI * i_31721) / n3_31715)));
(void)({ const Value t62494 = l_31720; ({ const Value t62495[] = {listed({Value((m3_31718 + (r_31719 * u_31722))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_31722 * u_31722)))), 0.92))))})}; invoke(t62494, NM(2), SITE(38476), t62495, uint32_t(1)); }); });
}
} }
(void)({ const Value t62496 = l_31720; ({ const Value t62497[] = {listed({b_31717, Value(0.0)})}; invoke(t62496, NM(2), SITE(38477), t62497, uint32_t(1)); }); });
return l_31720;
}
// function 102401
Value w3790(const Call& c) { (void)c;     Value t_32408 = c[0]; 
return get(t_32408, NM(182), SITE(39010));
}
// old2 102414
Value f3794(Value sc_32415, Value L3_32416, Value out10_32417) { Globals& G = *now_; 
Value w_32418 = get(sc_32415, NM(4), SITE(39015));
if (truthy(({ const bool t63549 = !equal(get(get(w_32418, NM(78), SITE(39016)), NM(49), SITE(39017)), TX(33)); t63549 ? Value(t63549) : get(w_32418, NM(92), SITE(39018)); }))) {
return undefined;
}
double G16_32419 = 13.0; double deck4_32420 = 4.6; double O2_32421 = (-74.0); double half5_32422 = 3.0; Value col_32423 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C5_32424 = construct(global(NM(396), SITE(39019)), nullptr, uint32_t(0));
for (Walk t63550(({ const Value t63551 = w_32418; ({ const Value t63552[] = {get(out10_32417, NM(77), SITE(39020)), ({ Value t63553 = get(out10_32417, NM(77), SITE(39021)); add(t63553, get(out10_32417, NM(58), SITE(39022))); }), TX(56)}; invoke(t63551, NM(74), SITE(39023), t63552, uint32_t(3)); }); })); t63550.next();) { Value b_32437 = t63550.now();
{
if (((!truthy(get(b_32437, NM(371), SITE(39024))) || !less(get(b_32437, NM(58), SITE(39025)), Value(1450.0), 1)) || ({ Value t63554 = get(b_32437, NM(75), SITE(39026)); less(t63554, get(out10_32417, NM(77), SITE(39027)), 0); }))) {
continue;
}
Value gone2_32438 = ({ Value t63557 = get(b_32437, NM(77), SITE(39028)); add(t63557, Value(({ Value t63556 = get(b_32437, NM(58), SITE(39029)); (num(t63556) * (0.38 + (0.24 * num(({ const Value t63555[] = {Value(double(i32(num(get(b_32437, NM(77), SITE(39030)))) | i32(0.0))), Value(9.0)}; call(G.hash_224, undefined, t63555, uint32_t(2)); }))))); }))); });
{ double i_32441 = std::ceil((num(get(out10_32417, NM(77), SITE(39031))) / G16_32419));
for (; ({ double t63560 = (i_32441 * G16_32419); less(Value(t63560), ({ Value t63559 = get(out10_32417, NM(77), SITE(39032)); add(t63559, get(out10_32417, NM(58), SITE(39033))); }), 0); }); (i_32441 = (i_32441 + 1.0))) {
{
double X_32442 = (i_32441 * G16_32419);
if ((less(Value(X_32442), add(get(b_32437, NM(77), SITE(39034)), Value(40.0)), 0) || (X_32442 > (num(get(b_32437, NM(75), SITE(39035))) - 40.0)))) {
continue;
}
double top2_32443 = (f3797(X_32442, gone2_32438, G16_32419) ? 2.0 : (deck4_32420 - 0.9));
(void)({ Value t63561 = f3795(Value((X_32442 - 0.75)), Value((O2_32421 + half5_32422)), Value((-2.0)), C5_32424, sc_32415, out10_32417); Value t63562 = f3795(Value((X_32442 + 0.75)), Value((O2_32421 + half5_32422)), Value((-2.0)), C5_32424, sc_32415, out10_32417); Value t63563 = f3795(Value((X_32442 + 0.75)), Value((O2_32421 + half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417); f3796(t63561, t63562, t63563, f3795(Value((X_32442 - 0.75)), Value((O2_32421 + half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417), Value(0.78), L3_32416, col_32423); });
(void)({ Value t63564 = f3795(Value((X_32442 - 0.75)), Value((O2_32421 - half5_32422)), Value((-2.0)), C5_32424, sc_32415, out10_32417); Value t63565 = f3795(Value((X_32442 - 0.75)), Value((O2_32421 + half5_32422)), Value((-2.0)), C5_32424, sc_32415, out10_32417); Value t63566 = f3795(Value((X_32442 - 0.75)), Value((O2_32421 + half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417); f3796(t63564, t63565, t63566, f3795(Value((X_32442 - 0.75)), Value((O2_32421 - half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417), Value(0.66), L3_32416, col_32423); });
(void)({ Value t63567 = f3795(Value((X_32442 + 0.75)), Value((O2_32421 - half5_32422)), Value((-2.0)), C5_32424, sc_32415, out10_32417); Value t63568 = f3795(Value((X_32442 + 0.75)), Value((O2_32421 + half5_32422)), Value((-2.0)), C5_32424, sc_32415, out10_32417); Value t63569 = f3795(Value((X_32442 + 0.75)), Value((O2_32421 + half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417); f3796(t63567, t63568, t63569, f3795(Value((X_32442 + 0.75)), Value((O2_32421 - half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417), Value(0.66), L3_32416, col_32423); });
(void)({ Value t63570 = f3795(Value((X_32442 - 0.75)), Value((O2_32421 - half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417); Value t63571 = f3795(Value((X_32442 + 0.75)), Value((O2_32421 - half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417); Value t63572 = f3795(Value((X_32442 + 0.75)), Value((O2_32421 + half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417); f3796(t63570, t63571, t63572, f3795(Value((X_32442 - 0.75)), Value((O2_32421 + half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417), Value(0.95), L3_32416, col_32423); });
double a2_32444 = X_32442; double c2_32445 = (X_32442 + G16_32419);
if (((f3797(a2_32444, gone2_32438, G16_32419) || f3797(c2_32445, gone2_32438, G16_32419)) || (c2_32445 > (num(get(b_32437, NM(75), SITE(39036))) - 40.0)))) {
continue;
}
for (Walk t63573(listed({listed({Value(((O2_32421 + half5_32422) + 0.2)), Value(0.9)}), listed({Value(((O2_32421 - half5_32422) - 0.2)), Value(0.8)})})); t63573.next();) { const Value t63574 = listOf(t63573.now()); Value o_32446 = element(t63574, 0.0); Value k_32447 = element(t63574, 1.0);
(void)({ Value t63575 = f3795(Value(a2_32444), o_32446, Value((deck4_32420 - 1.0)), C5_32424, sc_32415, out10_32417); Value t63576 = f3795(Value(c2_32445), o_32446, Value((deck4_32420 - 1.0)), C5_32424, sc_32415, out10_32417); Value t63577 = f3795(Value(c2_32445), o_32446, Value(deck4_32420), C5_32424, sc_32415, out10_32417); f3796(t63575, t63576, t63577, f3795(Value(a2_32444), o_32446, Value(deck4_32420), C5_32424, sc_32415, out10_32417), k_32447, L3_32416, col_32423); });
}
(void)({ Value t63578 = f3795(Value(a2_32444), Value(((O2_32421 - half5_32422) - 0.2)), Value(deck4_32420), C5_32424, sc_32415, out10_32417); Value t63579 = f3795(Value(c2_32445), Value(((O2_32421 - half5_32422) - 0.2)), Value(deck4_32420), C5_32424, sc_32415, out10_32417); Value t63580 = f3795(Value(c2_32445), Value(((O2_32421 + half5_32422) + 0.2)), Value(deck4_32420), C5_32424, sc_32415, out10_32417); f3796(t63578, t63579, t63580, f3795(Value(a2_32444), Value(((O2_32421 + half5_32422) + 0.2)), Value(deck4_32420), C5_32424, sc_32415, out10_32417), Value(1.02), L3_32416, col_32423); });
(void)({ Value t63581 = f3795(Value(a2_32444), Value((O2_32421 - half5_32422)), Value((deck4_32420 - 1.0)), C5_32424, sc_32415, out10_32417); Value t63582 = f3795(Value(c2_32445), Value((O2_32421 - half5_32422)), Value((deck4_32420 - 1.0)), C5_32424, sc_32415, out10_32417); Value t63583 = f3795(Value(c2_32445), Value((O2_32421 + half5_32422)), Value((deck4_32420 - 1.0)), C5_32424, sc_32415, out10_32417); f3796(t63581, t63582, t63583, f3795(Value(a2_32444), Value((O2_32421 + half5_32422)), Value((deck4_32420 - 1.0)), C5_32424, sc_32415, out10_32417), Value(0.5), L3_32416, col_32423); });
for (Walk t63584(listed({Value((O2_32421 + half5_32422)), Value((O2_32421 - half5_32422))})); t63584.next();) { Value o_32448 = t63584.now();
{
for (Walk t63585(listed({Value(0.55), Value(1.0)})); t63585.next();) { Value y_32449 = t63585.now();
(void)({ const Value t63586 = L3_32416; ({ const Value t63587[] = {f3795(Value(a2_32444), o_32448, Value((num(add(Value(deck4_32420), y_32449)) - 0.05)), C5_32424, sc_32415, out10_32417), f3795(Value(c2_32445), o_32448, Value((num(add(Value(deck4_32420), y_32449)) - 0.05)), C5_32424, sc_32415, out10_32417), f3795(Value(c2_32445), o_32448, add(add(Value(deck4_32420), y_32449), Value(0.04)), C5_32424, sc_32415, out10_32417), f3795(Value(a2_32444), o_32448, add(add(Value(deck4_32420), y_32449), Value(0.04)), C5_32424, sc_32415, out10_32417), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t63586, NM(1625), SITE(39037), t63587, uint32_t(6)); }); });
}
for (Walk t63588(listed({Value(a2_32444), Value((a2_32444 + (G16_32419 / 2.0)))})); t63588.next();) { Value X2_32450 = t63588.now();
(void)({ const Value t63589 = L3_32416; ({ const Value t63590[] = {f3795(Value((num(X2_32450) - 0.05)), o_32448, Value(deck4_32420), C5_32424, sc_32415, out10_32417), f3795(add(X2_32450, Value(0.05)), o_32448, Value(deck4_32420), C5_32424, sc_32415, out10_32417), f3795(add(X2_32450, Value(0.05)), o_32448, Value((deck4_32420 + 1.1)), C5_32424, sc_32415, out10_32417), f3795(Value((num(X2_32450) - 0.05)), o_32448, Value((deck4_32420 + 1.1)), C5_32424, sc_32415, out10_32417), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t63589, NM(1625), SITE(39038), t63590, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 104741
Value w3842(const Call& c) { (void)c;   const Value h4_32753 = c.fn->held_()[0]; const Value j_32756 = c.fn->held_()[1];  Value e_32759 = restArgs(c, 0); 
return ({ Arr* t64117 = array(3); t64117->push(j_32756); t64117->push(Value(7.0)); spread(t64117, e_32759); const Value t64117r = call(h4_32753, undefined, t64117->a, uint32_t(t64117->n)); keep(t64117); t64117r; });
}
// function 107671
Value w3997(const Call& c) { (void)c;   Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B12_33591->v;
}
// deep4 107828
double f4042(Value p_33998, Value q2_33999) { 
return ({ double t66364 = f4041(p_33998, q2_33999); (t66364 + ({ double t66362 = (-f4041(p_33998, q2_33999)); double t66363 = ({ Value t66359 = f4040(p_33998, (num(({ Value t66358 = element(get(q2_33999, NM(7), SITE(40977)), 1.0); add(t66358, element(get(q2_33999, NM(7), SITE(40978)), 3.0)); })) / 2.0), q2_33999); (num(t66359) - num(f4038(q2_33999))); }); Jmax(Jmax(t66362, t66363), ({ Value t66361 = f4040(q2_33999, (num(({ Value t66360 = element(get(p_33998, NM(7), SITE(40979)), 1.0); add(t66360, element(get(p_33998, NM(7), SITE(40980)), 3.0)); })) / 2.0), p_33998); (num(t66361) - num(f4038(p_33998))); })); })); });
}
// loose 107897
Value f4050(Value c2_34041, Value card3_34042, Value f3_34043, Value sheet10_34044, Value hint3_34045) { Globals& G = *now_; if (missing(hint3_34045)) hint3_34045 = Value(object()); 
if (truthy(get(hint3_34045, NM(276), SITE(40990)))) {
return Value(array());
}
double W8_34046 = ({ Value t66377 = get(card3_34042, NM(223), SITE(40991)); (num(t66377) - num(get(card3_34042, NM(222), SITE(40992)))); }); double H6_34047 = ({ Value t66378 = get(card3_34042, NM(225), SITE(40993)); (num(t66378) - num(get(card3_34042, NM(224), SITE(40994)))); }); double k_34048 = Jmin(Jmin((420.0 / W8_34046), (320.0 / H6_34047)), 12.0); double w_34049 = std::ceil((W8_34046 * k_34048)); double h4_34050 = std::ceil((H6_34047 * k_34048)); Value g_34051 = ({ const Value t66379[] = {Value(w_34049), Value(h4_34050)}; call(sheet10_34044, undefined, t66379, uint32_t(2)); });
(void)({ const Value t66380 = g_34051; ({ const Value t66381[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t66380, NM(1039), SITE(40995), t66381, uint32_t(6)); }); });
(void)({ const Value t66382 = TX(2418); set(g_34051, NM(220), t66382, SITE(40996)); t66382; });
(void)({ const Value t66383 = g_34051; ({ const Value t66384[] = {get(c2_34041, NM(1497), SITE(40997)), Value(0.0), Value(0.0), Value(w_34049), Value(h4_34050)}; invoke(t66383, NM(46), SITE(40998), t66384, uint32_t(5)); }); });
(void)({ const Value t66385 = TX(2419); set(g_34051, NM(220), t66385, SITE(40999)); t66385; });
(void)({ const double t66387 = Jmax(Jmax(4.5, (0.55 * k_34048)), ((3.0 / num(({ const Value t66386 = get(card3_34042, NM(1504), SITE(41000)); truthy(t66386) ? t66386 : Value(9.0); }))) * k_34048)); set(g_34051, NM(162), Value(t66387), SITE(41001)); t66387; });
(void)({ const Value t66388 = TX(82); set(g_34051, NM(156), t66388, SITE(41002)); t66388; });
(void)({ const Value t66390 = ({ const Value t66389 = TX(14); set(g_34051, NM(158), t66389, SITE(41003)); t66389; }); set(g_34051, NM(25), t66390, SITE(41004)); t66390; });
Value line8_34052 = get(g_34051, NM(162), SITE(41005));
for (Walk t66391(get(f3_34043, NM(183), SITE(41006))); t66391.next();) { Value s2_34064 = t66391.now();
for (Walk t66392(listed({listed({get(s2_34064, NM(221), SITE(41007)), get(s2_34064, NM(15), SITE(41008))}), listed({({ Value t66395; t66395 = ({ const Value t66396 = get(s2_34064, NM(249), SITE(41009)); if (t66396.none()) goto L66394; get(t66396, NM(221), SITE(41010)); }); L66394: t66395; }), ({ Value t66398; t66398 = ({ const Value t66399 = get(s2_34064, NM(249), SITE(41011)); if (t66399.none()) goto L66397; get(t66399, NM(15), SITE(41012)); }); L66397: t66398; })}), listed({({ Value t66401; t66401 = ({ const Value t66402 = get(s2_34064, NM(1169), SITE(41013)); if (t66402.none()) goto L66400; get(t66402, NM(221), SITE(41014)); }); L66400: t66401; }), ({ Value t66404; t66404 = ({ const Value t66405 = get(s2_34064, NM(1169), SITE(41015)); if (t66405.none()) goto L66403; get(t66405, NM(15), SITE(41016)); }); L66403: t66404; })})})); t66392.next();) { const Value t66393 = listOf(t66392.now()); Value p_34065 = element(t66393, 0.0); Value r_34066 = element(t66393, 1.0);
if (truthy(p_34065)) {
{
(void)({ const Value t66406 = (truthy(r_34066) ? Value(Jmax(num(line8_34052), ((0.06 * num(get(s2_34064, NM(4), SITE(41017)))) * k_34048))) : line8_34052); set(g_34051, NM(162), t66406, SITE(41018)); t66406; });
(void)({ const Value t66407 = g_34051; invoke(t66407, NM(159), SITE(41019), nullptr, uint32_t(0)); });
(void)({ const Value t66408 = p_34065; ({ const Value t66409[] = {Value(function(w4051, "", 2, {g_34051, card3_34042, Value(k_34048)}, 2))}; invoke(t66408, NM(21), SITE(41020), t66409, uint32_t(1)); }); });
(void)({ const Value t66410 = g_34051; invoke(t66410, NM(164), SITE(41021), nullptr, uint32_t(0)); });
(void)({ const Value t66411 = g_34051; invoke(t66411, NM(161), SITE(41022), nullptr, uint32_t(0)); });
(void)({ const Value t66412 = g_34051; invoke(t66412, NM(163), SITE(41023), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66413 = TX(97); set(g_34051, NM(220), t66413, SITE(41024)); t66413; });
Value d_34053 = get(({ const Value t66414 = g_34051; ({ const Value t66415[] = {Value(0.0), Value(0.0), Value(w_34049), Value(h4_34050)}; invoke(t66414, NM(1040), SITE(41025), t66415, uint32_t(4)); }); }), NM(629), SITE(41026)); double q2_34054 = 4.0; double nx_34055 = std::ceil((w_34049 / q2_34054)); double ny_34056 = std::ceil((h4_34050 / q2_34054)); Value on13_34057 = ({ const Value t66416[] = {Value((nx_34055 * ny_34056))}; construct(global(NM(1137), SITE(41027)), t66416, uint32_t(1)); });
{ double y_34070 = 0.0;
for (; (y_34070 < h4_34050); (y_34070 = (y_34070 + 1.0))) {
{ double x_34071 = 0.0;
for (; (x_34071 < w_34049); (x_34071 = (x_34071 + 1.0))) {
if (less(element(d_34053, ((({ double t66419 = (y_34070 * w_34049); (t66419 + x_34071); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t66421 = 1.0; put(on13_34057, Value(({ double t66420 = (double(i32((y_34070 / q2_34054)) | i32(0.0)) * nx_34055); (t66420 + double(i32((x_34071 / q2_34054)) | i32(0.0))); })), Value(t66421)); t66421; });
}
} }
} }
Value tr_34058 = ({ const Value t66422[] = {Value((nx_34055 * ny_34056))}; construct(global(NM(1137), SITE(41028)), t66422, uint32_t(1)); }); Value woods4_34059 = ({ const Value t66426 = ({ Value t66424; t66424 = ({ const Value t66425 = get(card3_34042, NM(1726), SITE(41029)); if (t66425.none()) goto L66423; get(t66425, NM(219), SITE(41030)); }); L66423: t66424; }); truthy(t66426) ? t66426 : Value(array()); });
(void)({ const Value t66427 = woods4_34059; ({ const Value t66428[] = {Value(function(w4052, "", 2, {card3_34042, Value(k_34048), Value(q2_34054), Value(ny_34056), Value(nx_34055), on13_34057, tr_34058}, 2))}; invoke(t66427, NM(21), SITE(41031), t66428, uint32_t(1)); }); });
Value id_34060 = ({ const Value t66429[] = {Value((nx_34055 * ny_34056))}; construct(global(NM(1286), SITE(41032)), t66429, uint32_t(1)); }); Value out10_34061 = Value(array()); Value lumps_34062 = Value(array());
double n3_34063 = 0.0;
{ double i_34083 = 0.0;
for (; ({ double t66431 = i_34083; less(Value(t66431), lengthOf(on13_34057, SITE(41033)), 0); }); (i_34083 = (i_34083 + 1.0))) {
{
if (truthy(({ const bool t66432 = !truthy(element(on13_34057, i_34083)); t66432 ? Value(t66432) : element(id_34060, i_34083); }))) {
continue;
}
Value st4_34084 = listed({Value(i_34083)}); Value l_34085 = Value(array());
(void)({ double t66434 = i_34083; ({ const double t66433 = (n3_34063 = (n3_34063 + 1.0)); put(id_34060, Value(t66434), Value(t66433)); t66433; }); });
while (truthy(lengthOf(st4_34084, SITE(41034)))) {
{
Value e_34107 = ({ const Value t66435 = st4_34084; invoke(t66435, NM(202), SITE(41035), nullptr, uint32_t(0)); }); double x_34108 = Jmod(num(e_34107), nx_34055); double y_34109 = double(i32((num(e_34107) / nx_34055)) | i32(0.0));
(void)({ const Value t66436 = l_34085; ({ const Value t66437[] = {e_34107}; invoke(t66436, NM(2), SITE(41036), t66437, uint32_t(1)); }); });
{ double dy_34110 = (-1.0);
for (; (dy_34110 < 2.0); (dy_34110 = (dy_34110 + 1.0))) {
{ double dx_34111 = (-1.0);
for (; (dx_34111 < 2.0); (dx_34111 = (dx_34111 + 1.0))) {
{
double X_34112 = (x_34108 + dx_34111); double Y2_34113 = (y_34109 + dy_34110);
if (((((X_34112 < 0.0) || (Y2_34113 < 0.0)) || (X_34112 >= nx_34055)) || (Y2_34113 >= ny_34056))) {
continue;
}
double o_34114 = ((Y2_34113 * nx_34055) + X_34112);
if (truthy(({ const Value t66442 = ({ const Value t66440 = element(on13_34057, o_34114); !truthy(t66440) ? t66440 : Value(!truthy(element(id_34060, o_34114))); }); !truthy(t66442) ? t66442 : Value(({ Value t66441 = element(tr_34058, o_34114); equal(t66441, element(tr_34058, i_34083)); })); }))) {
{
(void)({ const double t66443 = n3_34063; put(id_34060, Value(o_34114), Value(t66443)); t66443; });
(void)({ const Value t66444 = st4_34084; ({ const Value t66445[] = {Value(o_34114)}; invoke(t66444, NM(2), SITE(41037), t66445, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_34086 = box(Value(nx_34055)); Box* x12_34087 = box(Value(0.0)); Box* y02_34088 = box(Value(ny_34056)); Box* y12_34089 = box(Value(0.0));
for (Walk t66446(l_34085); t66446.next();) { Value e_34115 = t66446.now();
{
double x_34116 = Jmod(num(e_34115), nx_34055); double y_34117 = double(i32((num(e_34115) / nx_34055)) | i32(0.0));
(void)(x02_34086->v = Value(Jmin(num(x02_34086->v), x_34116)));
(void)(x12_34087->v = Value(Jmax(num(x12_34087->v), (x_34116 + 1.0))));
(void)(y02_34088->v = Value(Jmin(num(y02_34088->v), y_34117)));
(void)(y12_34089->v = Value(Jmax(num(y12_34089->v), (y_34117 + 1.0))));
}
}
double low9_34092 = f4056(num(y12_34089->v), card3_34042, q2_34054, k_34048); double top2_34093 = f4056(num(y02_34088->v), card3_34042, q2_34054, k_34048); double wide4_34094 = ({ Value t66447 = f4055(x12_34087->v, card3_34042, q2_34054, k_34048); (num(t66447) - num(f4055(x02_34086->v, card3_34042, q2_34054, k_34048))); });
if (((top2_34093 < 0.45) || ((((top2_34093 - low9_34092) * wide4_34094) < 0.12) && less(lengthOf(l_34085, SITE(41038)), Value(2.0), 0)))) {
continue;
}
Box* b_34095 = box(Value(0.0));
double mid5_34096 = (truthy(element(tr_34058, i_34083)) ? (num(({ Value t66448 = element(element(woods4_34059, (num(element(tr_34058, i_34083)) - 1.0)), 0.0); add(t66448, element(element(woods4_34059, (num(element(tr_34058, i_34083)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t66449 = f4055(x02_34086->v, card3_34042, q2_34054, k_34048); add(t66449, f4055(x12_34087->v, card3_34042, q2_34054, k_34048)); })) / 2.0));
if (less(Value(low9_34092), add((truthy(get(hint3_34045, NM(364), SITE(41040))) ? ({ const Value t66450 = hint3_34045; ({ const Value t66451[] = {Value(mid5_34096)}; invoke(t66450, NM(364), SITE(41039), t66451, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_34095->v = Value((num(({ const Value t66452 = global(NM(14), SITE(41041)); ({ Arr* t66453 = array(2); t66453->push(Value(0.0)); spread(t66453, ({ const Value t66456 = ({ const Value t66454 = get(f3_34043, NM(183), SITE(41042)); ({ const Value t66455[] = {Value(function(w4057, "", 1, {Value(reinterpret_cast<uint64_t>(x02_34086), 0), Value(reinterpret_cast<uint64_t>(x12_34087), 0), card3_34042, Value(q2_34054), Value(k_34048)}, 2))}; invoke(t66454, NM(52), SITE(41043), t66455, uint32_t(1)); }); }); ({ const Value t66457[] = {Value(function(w4058, "", 1, {}, 2))}; invoke(t66456, NM(16), SITE(41044), t66457, uint32_t(1)); }); })); const Value t66453r = invoke(t66452, NM(287), SITE(41045), t66453->a, uint32_t(t66453->n)); keep(t66453); t66453r; }); })) - 0.12)));
}
} else {
{
Value t_34122 = Value((-9.0));
for (Walk t66458(get(f3_34043, NM(183), SITE(41046))); t66458.next();) { Value s2_34123 = t66458.now();
{
Value y_34124 = (truthy(get(s2_34123, NM(249), SITE(41050))) ? get(get(s2_34123, NM(249), SITE(41047)), NM(225), SITE(41048)) : get(s2_34123, NM(225), SITE(41049)));
if (((((mid5_34096 > (num(get(s2_34123, NM(222), SITE(41051))) - 0.5)) && less(Value(mid5_34096), add(get(s2_34123, NM(223), SITE(41052)), Value(0.5)), 0)) && less(y_34124, t_34122, 1)) && less(Value(low9_34092), get(s2_34123, NM(224), SITE(41053)), 1))) {
{
(void)(t_34122 = y_34124);
(void)(b_34095->v = (((equal(get(s2_34123, NM(56), SITE(41056)), TX(2417)) || equal(get(s2_34123, NM(56), SITE(41057)), TX(1857))) || ((low9_34092 > (num(y_34124) - 0.7)) && !equal(get(s2_34123, NM(56), SITE(41058)), TX(631)))) ? ({ Value t66459 = get(s2_34123, NM(96), SITE(41054)); add(t66459, Value((num(get(s2_34123, NM(862), SITE(41055))) / 2.0))); }) : Value((num(({ const Value t66460[] = {s2_34123, Value(low9_34092)}; call(G.lean2_3416, undefined, t66460, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_34097 = (truthy(get(hint3_34045, NM(364), SITE(41060))) ? ({ const Value t66461 = hint3_34045; ({ const Value t66462[] = {Value(mid5_34096)}; invoke(t66461, NM(364), SITE(41059), t66462, uint32_t(1)); }); }) : Value(0.0)); bool foot8_34098 = less(Value(low9_34092), add(soil_34097, Value(1.4)), 0); bool thick_34099 = (({ Value t66466 = lengthOf(l_34085, SITE(41061)); (num(t66466) / ({ double t66465 = ({ Value t66463 = x12_34087->v; (num(t66463) - num(x02_34086->v)); }); (t66465 * ({ Value t66464 = y12_34089->v; (num(t66464) - num(y02_34088->v)); })); })); }) > 0.42); Value plant5_34100 = ({ const Value t66467 = Value(function(w4059, "", 0, {Value(nx_34055), Value(reinterpret_cast<uint64_t>(y12_34089), 0), Value(reinterpret_cast<uint64_t>(y02_34088), 0), l_34085}, 2)); call(t66467, undefined, nullptr, uint32_t(0)); }); Value twin_34101 = ((((((((!truthy(get(hint3_34045, NM(1727), SITE(41062))) && !thick_34099) && !truthy(plant5_34100)) && (wide4_34094 > (0.42 * (top2_34093 - low9_34092)))) && (low9_34092 < 1.4)) && ((top2_34093 - low9_34092) > 9.0)) && (wide4_34094 > 5.0)) && (wide4_34094 < (6.0 * (top2_34093 - low9_34092)))) ? ({ const Value t66468[] = {Value((0.2 * wide4_34094)), Value(1.6), Value(9.0)}; call(G.clamp4_220, undefined, t66468, uint32_t(3)); }) : Value(0.0)); Value leafy_34102 = ({ const Value t66473 = ({ const Value t66472 = ({ const Value t66471 = ({ const Value t66470 = ({ const bool t66469 = thick_34099; t66469 ? Value(t66469) : plant5_34100; }); truthy(t66470) ? t66470 : element(tr_34058, i_34083); }); !truthy(t66471) ? t66471 : Value(foot8_34098); }); !truthy(t66472) ? t66472 : Value((wide4_34094 < 15.0)); }); !truthy(t66473) ? t66473 : Value(less(Value(top2_34093), add(soil_34097, Value(0.8)), 1)); }); bool turn5_34103 = (((!truthy(twin_34101) && !truthy(leafy_34102)) && ((top2_34093 - low9_34092) > 3.5)) && (wide4_34094 < (0.42 * (top2_34093 - low9_34092)))); Value row7_34104 = construct(global(NM(396), SITE(41063)), nullptr, uint32_t(0)); Value from3_34105 = lengthOf(out10_34061, SITE(41064));
for (Walk t66474(l_34085); t66474.next();) { Value e_34133 = t66474.now();
{
double y_34134 = double(i32((num(e_34133) / nx_34055)) | i32(0.0));
(void)({ const Value t66482 = ({ const Value t66481 = ({ const Value t66475 = row7_34104; ({ const Value t66476[] = {Value(y_34134)}; invoke(t66475, NM(176), SITE(41065), t66476, uint32_t(1)); }); }); truthy(t66481) ? t66481 : ({ const Value t66479 = ({ const Value t66477 = row7_34104; ({ const Value t66478[] = {Value(y_34134), Value(array())}; invoke(t66477, NM(179), SITE(41066), t66478, uint32_t(2)); }); }); ({ const Value t66480[] = {Value(y_34134)}; invoke(t66479, NM(176), SITE(41067), t66480, uint32_t(1)); }); }); }); ({ const Value t66483[] = {Value(Jmod(num(e_34133), nx_34055))}; invoke(t66482, NM(2), SITE(41068), t66483, uint32_t(1)); }); });
}
}
Value open11_34106 = Value(array());
{ double y_34135 = num(y02_34088->v);
for (; ({ double t66485 = y_34135; less(Value(t66485), y12_34089->v, 2); }); (y_34135 = (y_34135 + 1.0))) {
{
Value xs_34136 = ({ const Value t66489 = ({ const Value t66488 = ({ const Value t66486 = row7_34104; ({ const Value t66487[] = {Value(y_34135)}; invoke(t66486, NM(176), SITE(41069), t66487, uint32_t(1)); }); }); truthy(t66488) ? t66488 : Value(array()); }); ({ const Value t66490[] = {Value(function(w4060, "", 2, {}, 2))}; invoke(t66489, NM(67), SITE(41070), t66490, uint32_t(1)); }); }); Value runs5_34137 = Value(array());
for (Walk t66491(xs_34136); t66491.next();) { Value x_34141 = t66491.now();
{
Value r_34142 = element(runs5_34137, (num(lengthOf(runs5_34137, SITE(41071))) - 1.0));
if (truthy(({ const Value t66492 = r_34142; !truthy(t66492) ? t66492 : Value(less(x_34141, add(element(r_34142, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t66493 = add(x_34141, Value(1.0)); put(r_34142, Value(1.0), t66493); t66493; });
} else {
(void)({ const Value t66494 = runs5_34137; ({ const Value t66495[] = {listed({x_34141, add(x_34141, Value(1.0))})}; invoke(t66494, NM(2), SITE(41072), t66495, uint32_t(1)); }); });
}
}
}
Value next3_34138 = Value(array());
for (Walk t66496(runs5_34137); t66496.next();) { Value r_34143 = t66496.now();
{
Value i2_34144 = ({ const Value t66497 = open11_34106; ({ const Value t66498[] = {Value(function(w4061, "", 1, {r_34143}, 2))}; invoke(t66497, NM(500), SITE(41073), t66498, uint32_t(1)); }); });
if (less(i2_34144, Value(0.0), 3)) {
(void)({ const Value t66499 = next3_34138; ({ const Value t66500[] = {element(({ const Value t66501 = open11_34106; ({ const Value t66502[] = {i2_34144, Value(1.0)}; invoke(t66501, NM(318), SITE(41074), t66502, uint32_t(2)); }); }), 0.0)}; invoke(t66499, NM(2), SITE(41075), t66500, uint32_t(1)); }); });
} else {
(void)({ const Value t66503 = next3_34138; ({ const Value t66504[] = {listed({element(r_34143, 0.0), element(r_34143, 1.0), Value(y_34135)})}; invoke(t66503, NM(2), SITE(41076), t66504, uint32_t(1)); }); });
}
}
}
for (Walk t66505(open11_34106); t66505.next();) { Value o_34146 = t66505.now();
(void)({ const Value t66506 = out10_34061; ({ const Value t66507[] = {listed({f4055(element(o_34146, 0.0), card3_34042, q2_34054, k_34048), Value(f4056((y_34135 + 0.2), card3_34042, q2_34054, k_34048)), f4055(element(o_34146, 1.0), card3_34042, q2_34054, k_34048), Value(f4056((num(element(o_34146, 2.0)) - 0.2), card3_34042, q2_34054, k_34048)), b_34095->v, (truthy(({ const bool t66508 = turn5_34103; t66508 ? Value(t66508) : leafy_34102; })) ? Value(mid5_34096) : null), Value(foot8_34098), leafy_34102})}; invoke(t66506, NM(2), SITE(41077), t66507, uint32_t(1)); }); });
if (truthy(twin_34101)) { (void)({ const Value t66509 = out10_34061; ({ const Value t66510[] = {listed({f4055(element(o_34146, 0.0), card3_34042, q2_34054, k_34048), Value(f4056((y_34135 + 0.2), card3_34042, q2_34054, k_34048)), f4055(element(o_34146, 1.0), card3_34042, q2_34054, k_34048), Value(f4056((num(element(o_34146, 2.0)) - 0.2), card3_34042, q2_34054, k_34048)), add(b_34095->v, twin_34101), null, Value(true)})}; invoke(t66509, NM(2), SITE(41078), t66510, uint32_t(1)); }); });
 }
}
(void)(open11_34106 = next3_34138);
}
} }
if (truthy(({ const Value t66513 = leafy_34102; !truthy(t66513) ? t66513 : ({ const Value t66511 = get(f3_34043, NM(183), SITE(41079)); ({ const Value t66512[] = {Value(function(w4062, "", 1, {Value(reinterpret_cast<uint64_t>(b_34095), 0), Value(mid5_34096), Value(low9_34092)}, 2))}; invoke(t66511, NM(55), SITE(41080), t66512, uint32_t(1)); }); }); }))) {
{
(void)(b_34095->v = Value((num(b_34095->v) - Jmax(0.0, ((0.46 * wide4_34094) - 0.12)))));
{ Value e_34148 = from3_34105;
for (; ({ Value t66515 = e_34148; less(t66515, lengthOf(out10_34061, SITE(41081)), 0); }); (e_34148 = Value((num(e_34148) + 1.0)))) {
(void)({ Value t66517 = element(out10_34061, e_34148); ({ const Value t66516 = b_34095->v; put(t66517, Value(4.0), t66516); t66516; }); });
} }
}
}
(void)({ const Value t66518 = lumps_34062; ({ const Value t66519[] = {made(SHAPE(600), {({ const Value t66520 = out10_34061; ({ const Value t66521[] = {from3_34105}; invoke(t66520, NM(211), SITE(41082), t66521, uint32_t(1)); }); }), b_34095->v, Value(foot8_34098)})}; invoke(t66518, NM(2), SITE(41083), t66519, uint32_t(1)); }); });
}
} }
(void)f4029(f3_34043, lumps_34062, ((((num(line8_34052) / 2.0) / k_34048) + ((1.5 * q2_34054) / k_34048)) + 0.1), ((2.2 * q2_34054) / k_34048));
return out10_34061;
}
// slope2 108142
Value f4075(double dx_34237, double dz_34238, Value swim2_34173, Value sc_34168, Value out10_34170, Value X_34193, Value ex_34199, Value eb_34200, Value Z6_34194, Value i_34169, Value sg_34176, double cs2_34185, double sn_34186) { Globals& G = *now_; 
return ({ const Value t66693[] = {Value((({ Value t66694 = f4073(Value(dx_34237), Value(dz_34238), swim2_34173, sc_34168, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, i_34169, sg_34176, cs2_34185, sn_34186); (num(t66694) - num(f4073(Value((-dx_34237)), Value((-dz_34238)), swim2_34173, sc_34168, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, i_34169, sg_34176, cs2_34185, sn_34186))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_220, undefined, t66693, uint32_t(3)); });
}
// sheet 108260
Value w4100(const Call& c) { (void)c;   const Value at14_34341 = c.fn->held_()[0]; const Value f3_34338 = c.fn->held_()[1]; const Value lots_34343 = c.fn->held_()[2]; const Value out10_34332 = c.fn->held_()[3]; const Value off3_34334 = c.fn->held_()[4]; const Value cols_34339 = c.fn->held_()[5]; const Value sc_34330 = c.fn->held_()[6]; const Value mid5_34333 = c.fn->held_()[7]; const double sg_34335 = num(c.fn->held_()[8]); const Value walk5_34337 = c.fn->held_()[9];  Value x_34374 = c[0]; Value b_34375 = c[1]; Value low9_34376 = c[2]; 
Value q2_34377 = f4095(x_34374, b_34375, off3_34334, cols_34339, sc_34330, mid5_34333, sg_34335, out10_34332);
Value y_34378 = Value(0.0);
if (truthy(low9_34376)) {
(void)(y_34378 = f4096(x_34374, b_34375, walk5_34337, sc_34330, off3_34334, mid5_34333, sg_34335, cols_34339, out10_34332));
} else {
{
Value s2_34379 = null;
for (Walk t66823(get(f3_34338, NM(183), SITE(41364))); t66823.next();) { Value e_34380 = t66823.now();
if (((less(x_34374, Value((num(get(e_34380, NM(222), SITE(41365))) - 1.0)), 1) && less(x_34374, add(get(e_34380, NM(223), SITE(41366)), Value(1.0)), 0)) && !truthy(({ const Value t66825 = s2_34379; !truthy(t66825) ? t66825 : Value(({ Value t66824 = get(s2_34379, NM(225), SITE(41367)); less(t66824, get(e_34380, NM(225), SITE(41368)), 1); })); })))) {
(void)(s2_34379 = e_34380);
}
}
(void)(y_34378 = ({ const Value t66832 = ({ const Value t66831 = s2_34379; !truthy(t66831) ? t66831 : ({ Value t66827; t66827 = ({ const Value t66830 = ({ const Value t66828 = lots_34343; ({ const Value t66829[] = {get(s2_34379, NM(1729), SITE(41369))}; invoke(t66828, NM(176), SITE(41370), t66829, uint32_t(1)); }); }); if (t66830.none()) goto L66826; element(t66830, 3.0); }); L66826: t66827; }); }); truthy(t66832) ? t66832 : f4096(x_34374, b_34375, walk5_34337, sc_34330, off3_34334, mid5_34333, sg_34335, cols_34339, out10_34332); }));
}
}
return listed({element(q2_34377, 0.0), Value(({ Value t66833 = y_34378; (num(t66833) - num(get(out10_34332, NM(8), SITE(41371)))); })), element(q2_34377, 1.0)});
}
// P14 109709
Value f4205(Value e_35066, double i_35067, Value A3_35051, double X_35056) { Globals& G = *now_; 
return ({ const Value t68234 = get(A3_35051, NM(1432), SITE(42217)); ({ const Value t68235[] = {Value(X_35056), add(Value(G.MID2_3507), e_35066), ({ const Value t68236[] = {Value(i_35067)}; call(G.ROW5_3503, undefined, t68236, uint32_t(1)); })}; invoke(t68234, NM(826), SITE(42218), t68235, uint32_t(3)); }); });
}
// clocks 109780
Value f4214(Value A3_35126, Value st4_35127) { Globals& G = *now_; 
Value m3_35128 = get(get(A3_35126, NM(4), SITE(42312)), NM(92), SITE(42313)); Value s2_35129 = ({ Value t68363 = get(m3_35128, NM(77), SITE(42314)); add(t68363, get(G.TOWER3_3324, NM(83), SITE(42315))); });
if ((((!truthy(get(({ const Value t68364[] = {get(A3_35126, NM(4), SITE(42316))}; call(G.siteOf_3328, undefined, t68364, uint32_t(1)); }), NM(1701), SITE(42317))) || ({ Value t68365 = get(st4_35127, NM(122), SITE(42318)); equal(t68365, ({ 0.0; undefined; })); })) || ((num(s2_35129) - num(get(st4_35127, NM(77), SITE(42319)))) > 420.0)) || ({ Value t68366 = add(s2_35129, Value(8.0)); less(t68366, get(st4_35127, NM(77), SITE(42320)), 0); }))) {
return undefined;
}
Value H6_35130 = ({ const Value t68368 = A3_35126; Value t68367 = get(t68368, NM(1764), SITE(42321)); if (!truthy(t68367)) { t68367 = ({ const Value t68369[] = {Value(8.0)}; construct(G.Heap_3585, t68369, uint32_t(1)); }); set(t68368, NM(1764), t68367, SITE(42322)); } t68367; }); Value e_35131 = get(A3_35126, NM(805), SITE(42323)); double o0_35132 = ({ double t68370 = (G.EL2_3501 - 0.15); (t68370 - num(get(G.TOWER3_3324, NM(217), SITE(42324)))); });
(void)({ const double t68371 = 0.0; set(H6_35130, NM(115), Value(t68371), SITE(42325)); t68371; });
(void)({ const Value t68373 = ({ const Value t68372[] = {get(st4_35127, NM(122), SITE(42326))}; call(G.hands_3325, undefined, t68372, uint32_t(1)); }); ({ const Value t68374[] = {Value(function(w4216, "", 2, {H6_35130, Value(o0_35132), A3_35126, m3_35128, e_35131}, 2))}; invoke(t68373, NM(21), SITE(42327), t68374, uint32_t(1)); }); });
(void)({ const Value t68375 = get(A3_35126, NM(312), SITE(42328)); ({ const Value t68376[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t68375, NM(179), SITE(42329), t68376, uint32_t(2)); }); });
(void)({ const Value t68377 = get(A3_35126, NM(312), SITE(42330)); ({ const Value t68378[] = {TX(1763), get(H6_35130, NM(181), SITE(42331)), Value((num(get(H6_35130, NM(115), SITE(42332))) * 6.0))}; invoke(t68377, NM(790), SITE(42333), t68378, uint32_t(3)); }); });
return undefined;
}
Value w4214(const Call& c) { (void)c;  return Value(f4214(c[0], c[1])); }
// relit 109910
Value f4231(Value sc_35222) { Globals& G = *now_; 
Value st4_35223 = get(sc_35222, NM(121), SITE(42483)); Value c2_35224 = ({ const Value t68577 = st4_35223; Value t68576 = get(t68577, NM(1773), SITE(42484)); if (!truthy(t68576)) { t68576 = ({ const Value t68578 = global(NM(5), SITE(42486)); ({ const Value t68579[] = {TX(18)}; invoke(t68578, NM(39), SITE(42487), t68579, uint32_t(1)); }); }); set(t68577, NM(1773), t68576, SITE(42485)); } t68576; }); double x02_35225 = (G.W5_3531 * 0.575); double u_35226 = (G.H4_3532 / 46.0);
if (!truthy(get(st4_35223, NM(1774), SITE(42488)))) {
return undefined;
}
(void)({ const double t68580 = G.W5_3531; set(c2_35224, NM(27), Value(t68580), SITE(42489)); t68580; });
(void)({ const double t68581 = G.H4_3532; set(c2_35224, NM(40), Value(t68581), SITE(42490)); t68581; });
Value g_35229 = ({ const Value t68582 = c2_35224; ({ const Value t68583[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t68582, NM(41), SITE(42491), t68583, uint32_t(2)); }); });
Box* wood4_35230 = box(TX(2)); Box* steel_35231 = box(TX(2));
(void)({ const Value t68584 = st4_35223; ({ const Value t68585[] = {({ const Value t68587 = ({ const Value t68586 = get(st4_35223, NM(53), SITE(42492)); !t68586.none() ? t68586 : get(sc_35222, NM(98), SITE(42493)); }); !t68587.none() ? t68587 : Value(0.0); }), Value(function(w4234, "", 1, {Value(reinterpret_cast<uint64_t>(wood4_35230), 0), Value(reinterpret_cast<uint64_t>(steel_35231), 0)}, 2))}; invoke(t68584, NM(1775), SITE(42494), t68585, uint32_t(2)); }); });
(void)({ const Value t68588 = wood4_35230->v; set(g_35229, NM(25), t68588, SITE(42495)); t68588; });
(void)({ const Value t68589 = g_35229; ({ const Value t68590[] = {Value(0.0), Value(((G.H4_3532 / 2.0) - 24.0)), Value((G.W5_3531 * 0.12)), Value(48.0)}; invoke(t68589, NM(44), SITE(42496), t68590, uint32_t(4)); }); });
(void)({ const Value t68591 = steel_35231->v; set(g_35229, NM(158), t68591, SITE(42497)); t68591; });
(void)({ const double t68592 = 2.0; set(g_35229, NM(162), Value(t68592), SITE(42498)); t68592; });
(void)({ const Value t68593 = g_35229; invoke(t68593, NM(159), SITE(42499), nullptr, uint32_t(0)); });
Value line8_35232 = Value(function(w4236, "line8", 0, {g_35229, Value(x02_35225), Value(u_35226)}, 2));
(void)({ const Value t68594[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line8_35232, undefined, t68594, uint32_t(5)); });
for (Walk t68595(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t68595.next();) { const Value t68596 = listOf(t68595.now()); Value y_35243 = element(t68596, 0.0); Value q2_35244 = element(t68596, 1.0);
{
(void)({ const Value t68597[] = {listed({Value((-num(q2_35244))), y_35243}), listed({q2_35244, y_35243})}; call(line8_35232, undefined, t68597, uint32_t(2)); });
(void)({ const Value t68598[] = {listed({Value((-num(q2_35244))), y_35243}), listed({Value(0.0), add(y_35243, Value(2.2))}), listed({q2_35244, y_35243})}; call(line8_35232, undefined, t68598, uint32_t(3)); });
}
}
{ double e_35245 = 0.0;
for (; (e_35245 < 4.0); (e_35245 = (e_35245 + 1.0))) {
{
double a2_35246 = (e_35245 * 7.4); double b_35247 = (a2_35246 + 7.4);
(void)({ const Value t68600[] = {listed({Value((-f4238(a2_35246))), Value(a2_35246)}), listed({Value(f4238(b_35247)), Value(b_35247)})}; call(line8_35232, undefined, t68600, uint32_t(2)); });
(void)({ const Value t68601[] = {listed({Value(f4238(a2_35246)), Value(a2_35246)}), listed({Value((-f4238(b_35247))), Value(b_35247)})}; call(line8_35232, undefined, t68601, uint32_t(2)); });
}
} }
(void)({ const Value t68602 = g_35229; invoke(t68602, NM(163), SITE(42500), nullptr, uint32_t(0)); });
(void)({ const Value t68603 = get(sc_35222, NM(312), SITE(42501)); ({ const Value t68604[] = {get(st4_35223, NM(1774), SITE(42502)), c2_35224}; invoke(t68603, NM(161), SITE(42503), t68604, uint32_t(2)); }); });
return undefined;
}
// function 112955
Value w4362(const Call& c) { (void)c;   const Value p2_36009 = c.fn->held_()[0];  Value w_36012 = c[0]; 
return made(SHAPE(643), {Value((({ Value t69542 = element(w_36012, 0.0); (num(t69542) - num(get(p2_36009, NM(533), SITE(43089)))); }) * 100.0)), Value((num(element(w_36012, 1.0)) * 100.0))});
}
// function 112962
Value w4365(const Call& c) { (void)c;   const Value n3_36016 = c.fn->held_()[0]; const Value K_35994 = c.fn->held_()[1]; const double back5_35996 = num(c.fn->held_()[2]);  Value w_36017 = c[0]; 
return made(SHAPE(643), {Value(((num(({ Value t69551 = (truthy(n3_36016) ? element(get(element(get(K_35994, NM(531), SITE(43096)), 0.0), NM(436), SITE(43097)), 0.0) : Value(0.0)); add(t69551, element(w_36017, 0.0)); })) * 100.0) - back5_35996)), Value((num(element(w_36017, 1.0)) * 100.0))});
}
// function 112963
Value w4367(const Call& c) { (void)c;   const double k_36019 = num(c.fn->held_()[0]);  Value v_36020 = c[0]; 
return Value((num(v_36020) * k_36019));
}
// f3 113424
Value w4454(const Call& c) { (void)c;   const double kS_36105 = num(c.fn->held_()[0]); const double S37_36097 = num(c.fn->held_()[1]); const double sideY_36106 = num(c.fn->held_()[2]); const double TT_36099 = num(c.fn->held_()[3]);  Value p_36497 = c[0]; 
return ({ Value t70859 = element(p_36497, 2.0); f4418(t70859, element(p_36497, 1.0), kS_36105, S37_36097, sideY_36106, TT_36099); });
}
// function 113718
Value w4515(const Call& c) { (void)c;   const Value a2_36873 = c.fn->held_()[0];  Value v_36881 = c[0]; Value i_36882 = c[1]; 
return Value((num(v_36881) - num(element(a2_36873, i_36882))));
}
// function 113958
Value w4561(const Call& c) { (void)c;     Value p_37107 = c[0]; 
return element(p_37107, 1.0);
}
// rear 114664
Value w4579(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37177 = c.fn->held_()[0]; const Value low9_37181 = c.fn->held_()[1]; const Value s2_37178 = c.fn->held_()[2];  Value P14_37183 = c[0]; 
for (Walk t71513(get(q2_37177, NM(122), SITE(44093))); t71513.next();) { Value t_37184 = t71513.now();
(void)({ const Value t71514 = P14_37183; ({ Arr* t71515 = array(1); spread(t71515, t_37184); const Value t71515r = invoke(t71514, NM(539), SITE(44094), t71515->a, uint32_t(t71515->n)); keep(t71515); t71515r; }); });
}
if (truthy(element(get(q2_37177, NM(122), SITE(44095)), 0.0))) {
(void)({ const Value t71516[] = {P14_37183, Value(({ Value t71517 = element(element(get(q2_37177, NM(122), SITE(44096)), 0.0), 0.0); (num(t71517) - (num(element(element(get(q2_37177, NM(122), SITE(44097)), 0.0), 2.0)) * 0.3)); })), ({ const Value t71518 = get(q2_37177, NM(423), SITE(44098)); !t71518.none() ? t71518 : Value((num(low9_37181) - 8.0)); }), ({ const Value t71519 = get(q2_37177, NM(1290), SITE(44099)); !t71519.none() ? t71519 : Value(12.0); })}; call(G.below_3639, undefined, t71516, uint32_t(4)); });
}
if (truthy(get(q2_37177, NM(1667), SITE(44100)))) {
(void)({ Arr* t71520 = array(4); t71520->push(P14_37183); spread(t71520, ({ const Value t71521 = get(q2_37177, NM(1667), SITE(44101)); ({ const Value t71522[] = {Value(0.0), Value(4.0)}; invoke(t71521, NM(211), SITE(44102), t71522, uint32_t(2)); }); })); t71520->push(Value(true)); t71520->push(element(get(q2_37177, NM(1667), SITE(44103)), 4.0)); const Value t71520r = call(G.bigear_3670, undefined, t71520->a, uint32_t(t71520->n)); keep(t71520); t71520r; });
}
(void)({ Value t71524; t71524 = ({ const Value t71525 = q2_37177; const Value t71526 = get(t71525, NM(457), SITE(44104)); if (t71526.none()) goto L71523; ({ const Value t71527[] = {P14_37183, Value(1.0)}; call(t71526, t71525, t71527, uint32_t(2)); }); }); L71523: t71524; });
(void)({ const Value t71528 = P14_37183; ({ const Value t71529[] = {({ const Value t71530[] = {s2_37178}; call(G.shell2_3630, undefined, t71530, uint32_t(1)); }), get(q2_37177, NM(173), SITE(44105))}; invoke(t71528, NM(181), SITE(44106), t71529, uint32_t(2)); }); });
(void)({ const Value t71531[] = {P14_37183, ({ const Value t71532[] = {s2_37178}; call(G.shell2_3630, undefined, t71532, uint32_t(1)); }), Value(function(w4580, "", 0, {q2_37177, P14_37183}, 2))}; call(G.inside9_3632, undefined, t71531, uint32_t(3)); });
(void)f4549(P14_37183, s2_37178, ({ const Value t71533 = get(q2_37177, NM(135), SITE(44107)); !t71533.none() ? t71533 : Value(0.35); }));
(void)({ const Value t71534 = q2_37177; ({ const Value t71535[] = {P14_37183}; invoke(t71534, NM(533), SITE(44108), t71535, uint32_t(1)); }); });
(void)({ const Value t71536 = P14_37183; ({ const Value t71537[] = {({ const Value t71538[] = {s2_37178}; call(G.shell2_3630, undefined, t71538, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t71536, NM(183), SITE(44109), t71537, uint32_t(4)); }); });
(void)({ Value t71540; t71540 = ({ const Value t71541 = q2_37177; const Value t71542 = get(t71541, NM(479), SITE(44110)); if (t71542.none()) goto L71539; ({ const Value t71543[] = {P14_37183, Value(1.0)}; call(t71542, t71541, t71543, uint32_t(2)); }); }); L71539: t71540; });
return undefined;
}
// stack2 116345
Value f4594(Value P14_37234, double o_37235) { Globals& G = *now_; if (missing(o_37235)) o_37235 = 0.0; 
(void)({ const Value t71741 = P14_37234; ({ const Value t71742[] = {({ const Value t71743[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx_3625, undefined, t71743, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t71741, NM(181), SITE(44198), t71742, uint32_t(2)); }); });
Value R3_37236 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t71744 = R3_37236; ({ const Value t71745[] = {Value(function(w4595, "", 2, {Value(o_37235), P14_37234}, 2))}; invoke(t71744, NM(21), SITE(44199), t71745, uint32_t(1)); }); });
return undefined;
}
// stern 116453
Value f4600(Value P14_37290, double top2_37291, Value o_37292) { Globals& G = *now_; if (missing(o_37292)) o_37292 = Value(object()); 
Value w_37293 = ({ const Value t71894 = get(o_37292, NM(4), SITE(44262)); !t71894.none() ? t71894 : Value(118.0); }); Value y_37294 = ({ const Value t71895 = get(o_37292, NM(8), SITE(44263)); !t71895.none() ? t71895 : Value((top2_37291 - 20.0)); }); Value t_37295 = ({ const Value t71896 = get(o_37292, NM(89), SITE(44264)); truthy(t71896) ? t71896 : TX(1830); });
(void)({ const Value t71897 = P14_37290; ({ const Value t71898[] = {({ const Value t71899[] = {Value((num(w_37293) - 54.0)), Value(20.0), Value((num(w_37293) - 4.0)), Value((top2_37291 - 6.0)), Value(1.0)}; call(G.bx_3625, undefined, t71899, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71897, NM(96), SITE(44265), t71898, uint32_t(2)); }); });
(void)({ const Value t71900 = P14_37290; ({ const Value t71901[] = {({ const Value t71902[] = {Value(34.0), Value(46.0), Value(42.0), Value(top2_37291)}; call(G.bx_3625, undefined, t71902, uint32_t(4)); }), TX(2510)}; invoke(t71900, NM(96), SITE(44266), t71901, uint32_t(2)); }); });
(void)({ const Value t71903[] = {P14_37290, Value((top2_37291 - 12.0)), w_37293}; call(G.deck3_3709, undefined, t71903, uint32_t(3)); });
(void)({ const Value t71904 = P14_37290; ({ const Value t71905[] = {({ const Value t71906[] = {Value((num(w_37293) - 44.0)), Value((num(y_37294) - 14.0)), w_37293, add(y_37294, Value(2.0)), Value(2.0)}; call(G.bx_3625, undefined, t71906, uint32_t(5)); }), TX(2510)}; invoke(t71904, NM(96), SITE(44267), t71905, uint32_t(2)); }); });
(void)({ const Value t71907[] = {P14_37290, listed({listed({Value((num(w_37293) - 42.0)), Value((num(y_37294) - 12.0))}), listed({Value((num(w_37293) - 2.0)), Value((num(y_37294) - 12.0))}), listed({Value((num(w_37293) - 2.0)), y_37294}), listed({Value((num(w_37293) - 42.0)), y_37294})}), TX(2533), Value(false), Value(1.0), TX(2510)}; call(G.lam_6667, undefined, t71907, uint32_t(6)); });
if (!equal(get(o_37292, NM(576), SITE(44268)), Value(0.0))) {
{
Value d_37296 = ({ const Value t71908[] = {Value(((-num(w_37293)) + 8.0)), Value(42.0), Value((num(w_37293) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx_3625, undefined, t71908, uint32_t(5)); });
(void)({ const Value t71909 = P14_37290; ({ const Value t71910[] = {d_37296, TX(2532)}; invoke(t71909, NM(181), SITE(44269), t71910, uint32_t(2)); }); });
(void)({ const Value t71911 = P14_37290; ({ const Value t71912[] = {d_37296, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71911, NM(236), SITE(44270), t71912, uint32_t(4)); }); });
}
}
(void)({ const Value t71913[] = {P14_37290, Value((num(y_37294) - 6.0)), t_37295, ({ const Value t71914 = get(o_37292, NM(1818), SITE(44271)); !t71914.none() ? t71914 : Value(((-num(w_37293)) * 0.28)); }), get(o_37292, NM(291), SITE(44272))}; call(G.plate4_6671, undefined, t71913, uint32_t(5)); });
return undefined;
}
// function 131790
Value w4639(const Call& c) { Globals& G = *now_; (void)c;     const Value t72518 = listOf(c[0]); Value t_37528 = element(t72518, 1.0); 
return ({ const Value t72519[] = {Value(toStr(t_37528))}; call(G.widthOf_4001, undefined, t72519, uint32_t(1)); });
}
// on13 137161
Value f4698(Value r_37855, double deg_37856, Value B12_37831) { 
double a2_37857 = ((deg_37856 * M_PI) / 180.0);
return listed({({ Value t73255 = get(B12_37831, NM(126), SITE(45094)); add(t73255, Value((num(r_37855) * std::sin(a2_37857)))); }), ({ Value t73256 = get(B12_37831, NM(53), SITE(45095)); add(t73256, Value((num(r_37855) * std::cos(a2_37857)))); })});
}
// lines2 141846
Value w4736(const Call& c) { Globals& G = *now_; (void)c;     Value lists_38237 = restArgs(c, 0); 
for (Walk t73922(({ const Value t73923 = lists_38237; invoke(t73923, NM(637), SITE(45455), nullptr, uint32_t(0)); })); t73922.next();) { Value c2_38238 = t73922.now();
for (Walk t73924(listed({get(c2_38238, NM(470), SITE(45456)), get(c2_38238, NM(1169), SITE(45457))})); t73924.next();) { Value v_38239 = t73924.now();
if (truthy(v_38239)) {
(void)({ const Value t73933 = ({ const Value t73932 = ({ Value t73925 = G.LINES4_4310; element(t73925, get(c2_38238, NM(110), SITE(45458))); }); truthy(t73932) ? t73932 : ({ Value t73927; t73927 = ({ const Value t73930 = ({ const Value t73928 = get(v_38239, NM(1831), SITE(45459)); if (t73928.none()) goto L73926; ({ const Value t73929[] = {regex(TX(2638), "g"), TX(2639)}; invoke(t73928, NM(1536), SITE(45460), t73929, uint32_t(2)); }); }); ({ const Value t73931[] = {regex(TX(2640), "g"), TX(2641)}; invoke(t73930, NM(1536), SITE(45461), t73931, uint32_t(2)); }); }); L73926: t73927; }); }); set(v_38239, NM(1831), t73933, SITE(45462)); t73933; });
}
}
}
return undefined;
}
// up6 141876
Value f4746(Value k_38264) { 
return Value(function(w4747, "", 2, {k_38264}, 2));
}
// slowed 142429
Value w4761(const Call& c) { Globals& G = *now_; (void)c;     Value g_38324 = c[0]; Value G16_38325 = c[1]; Value t74160 = c[2]; if (t74160.undef()) t74160 = Value(object()); const Value t74161 = t74160; needObject(t74161); Value t74162 = get(t74161, NM(110), SITE(45674)); if (t74162.undef()) t74162 = Value((-1.0)); Value i_38326 = t74162; Value t74163 = get(t74161, NM(60), SITE(45675)); if (t74163.undef()) t74163 = null; Value share6_38327 = t74163; Value t74164 = get(t74161, NM(273), SITE(45676)); if (t74164.undef()) t74164 = Value(0.0); Value wind_38328 = t74164; Value t74165 = get(t74161, NM(1856), SITE(45677)); if (t74165.undef()) t74165 = Value(0.0); Value mm_38329 = t74165; Value t74166 = get(t74161, NM(1857), SITE(45678)); if (t74166.undef()) t74166 = Value(false); Value through_38330 = t74166; 
if (((!truthy(g_38324) || less(lengthOf(g_38324, SITE(45679)), Value(20.0), 0)) || ((((!truthy(through_38330) && !truthy(share6_38327)) && !truthy(wind_38328)) && !truthy(get(G16_38325, NM(1858), SITE(45680)))) && equal(get(G16_38325, NM(642), SITE(45681)), Value(1.0))))) {
return g_38324;
}
Value n3_38331 = lengthOf(g_38324, SITE(45682)); Value V3_38332 = Value(array()); Value A3_38333 = Value(array());
{ double k2_38342 = 0.0;
for (; less(Value(k2_38342), n3_38331, 0); (k2_38342 = (k2_38342 + 1.0))) {
(void)({ const Value t74168 = V3_38332; ({ const Value t74169[] = {Value((({ double t74174 = ({ Value t74171 = element(g_38324, ({ double t74170 = (num(n3_38331) - 1.0); Jmin(t74170, (k2_38342 + 2.0)); })); (num(t74171) - num(element(g_38324, Jmax(0.0, (k2_38342 - 2.0))))); }); (t74174 / ({ double t74173 = ({ double t74172 = (num(n3_38331) - 1.0); Jmin(t74172, (k2_38342 + 2.0)); }); (t74173 - Jmax(0.0, (k2_38342 - 2.0))); })); }) * 10.0))}; invoke(t74168, NM(2), SITE(45683), t74169, uint32_t(1)); }); });
} }
{ double k2_38343 = 0.0;
for (; less(Value(k2_38343), n3_38331, 0); (k2_38343 = (k2_38343 + 1.0))) {
{
double a2_38344 = Jmax(0.0, (k2_38343 - 2.0)); double b_38345 = ({ double t74176 = (num(n3_38331) - 1.0); Jmin(t74176, (k2_38343 + 2.0)); });
(void)({ const Value t74177 = A3_38333; ({ const Value t74178[] = {Value(((({ Value t74179 = element(V3_38332, b_38345); (num(t74179) - num(element(V3_38332, a2_38344))); }) / (b_38345 - a2_38344)) * 10.0))}; invoke(t74177, NM(2), SITE(45684), t74178, uint32_t(1)); }); });
}
} }
double top2_38334 = num(({ const Value t74180 = global(NM(14), SITE(45685)); ({ Arr* t74181 = array(2); t74181->push(Value(5.2)); spread(t74181, ({ const Value t74182 = A3_38333; ({ const Value t74183[] = {Value(0.0), Value(40.0)}; invoke(t74182, NM(211), SITE(45686), t74183, uint32_t(2)); }); })); const Value t74181r = invoke(t74180, NM(288), SITE(45687), t74181->a, uint32_t(t74181->n)); keep(t74181); t74181r; }); })); double go4_38335 = Jmax(0.0, num(({ const Value t74184 = g_38324; ({ const Value t74185[] = {Value(function(w4762, "", 1, {}, 2))}; invoke(t74184, NM(500), SITE(45688), t74185, uint32_t(1)); }); }))); Value out10_38336 = ({ const Value t74186 = g_38324; ({ const Value t74187[] = {Value(0.0), Value((go4_38335 + 1.0))}; invoke(t74186, NM(211), SITE(45689), t74187, uint32_t(2)); }); }); Value end_38337 = element(g_38324, (num(n3_38331) - 1.0));
Value p_38338 = ({ const Value t74188 = element(out10_38336, go4_38335); !t74188.none() ? t74188 : Value(0.0); }); Value v_38339 = ({ const Value t74189 = element(V3_38332, go4_38335); truthy(t74189) ? t74189 : Value(0.0); }); double k_38340 = go4_38335;
Value lay3_38341 = (truthy(get(G16_38325, NM(1858), SITE(45691))) ? ({ const Value t74190 = Value(function(w4763, "", 1, {Value(top2_38334)}, 2)); ({ const Value t74191[] = {Value((({ double t74194 = ({ Value t74192 = get(G16_38325, NM(1858), SITE(45690)); (num(t74192) * G.HOLD_4354); }); (t74194 * num(({ const Value t74193[] = {i_38326}; call(G.bears2_4355, undefined, t74193, uint32_t(1)); }))); }) * 9.81))}; call(t74190, undefined, t74191, uint32_t(1)); }); }) : Value(function(w4765, "", 2, {Value(top2_38334), G16_38325}, 2)));
while ((less(p_38338, end_38337, 0) && less(lengthOf(out10_38336, SITE(45692)), Value(1800.0), 0))) {
{
{ double e_38352 = 0.0;
for (; (e_38352 < 5.0); (e_38352 = (e_38352 + 1.0))) {
{
while ((({ double t74196 = k_38340; (t74196 < (num(n3_38331) - 2.0)); }) && ({ Value t74197 = element(V3_38332, k_38340); less(t74197, v_38339, 0); }))) {
(k_38340 = (k_38340 + 1.0));
}
double a2_38353 = ({ double t74206 = ({ double t74204 = ({ double t74200 = Jmax(num(element(A3_38333, k_38340)), 0.05); Jmin(t74200, num(({ const Value t74198[] = {p_38338, (truthy(share6_38327) ? ({ const Value t74199[] = {v_38339}; call(share6_38327, undefined, t74199, uint32_t(1)); }) : Value(1.0))}; call(lay3_38341, undefined, t74198, uint32_t(2)); }))); }); (t74204 - (0.00035 * ({ double t74203 = ({ Value t74201 = add(v_38339, wind_38328); (num(t74201) * std::fabs(num(add(v_38339, wind_38328)))); }); (t74203 - ({ Value t74202 = v_38339; (num(t74202) * num(v_38339)); })); }))); }); (t74206 - ({ double t74205 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_38329)) - 1.0))) * num(v_38339)); (t74205 * num(v_38339)); })); });
(void)(v_38339 = Value(Jmax(1.0, num(add(v_38339, Value((a2_38353 * 0.02)))))));
(void)(p_38338 = ({ Value t74207 = p_38338; add(t74207, Value((num(v_38339) * 0.02))); }));
}
} }
(void)({ const Value t74208 = out10_38336; ({ const Value t74209[] = {p_38338}; invoke(t74208, NM(2), SITE(45693), t74209, uint32_t(1)); }); });
}
}
return out10_38336;
}
// untilStop 142550
Value f4776(Value ghost2_38406, Value finish2_38407, Value end_38408) { 
Value n3_38409 = ({ const Value t74317 = ghost2_38406; ({ const Value t74318[] = {Value(function(w4777, "", 1, {finish2_38407}, 2))}; invoke(t74317, NM(500), SITE(45727), t74318, uint32_t(1)); }); });
if (less(n3_38409, Value(0.0), 0)) {
(void)(n3_38409 = Value((num(lengthOf(ghost2_38406, SITE(45728))) - 1.0)));
}
Value pos_38410 = ({ const Value t74319 = ghost2_38406; ({ const Value t74320[] = {Value(0.0), add(n3_38409, Value(1.0))}; invoke(t74319, NM(211), SITE(45729), t74320, uint32_t(2)); }); });
Value p_38411 = element(pos_38410, n3_38409); double v_38412 = (({ Value t74321 = element(pos_38410, n3_38409); (num(t74321) - num(element(pos_38410, Jmax(0.0, (num(n3_38409) - 1.0))))); }) * 10.0);
double dec_38413 = Jmax(6.9, ({ double t74324 = ({ double t74322 = v_38412; (t74322 * v_38412); }); (t74324 / (2.0 * Jmax(5.0, ({ double t74323 = (num(end_38408) - 12.0); (t74323 - num(p_38411)); })))); }));
while (((v_38412 > 0.0) && less(lengthOf(pos_38410, SITE(45730)), Value(2400.0), 0))) {
{
(void)(v_38412 = Jmax(0.0, (v_38412 - (dec_38413 * 0.1))));
(void)(p_38411 = ({ Value t74325 = p_38411; add(t74325, Value((v_38412 * 0.1))); }));
(void)({ const Value t74326 = pos_38410; ({ const Value t74327[] = {p_38411}; invoke(t74326, NM(2), SITE(45731), t74327, uint32_t(1)); }); });
}
}
return pos_38410;
}
// function 151338
Value w4828(const Call& c) { (void)c;   const Value s2_38700 = c.fn->held_()[0];  Value id_38722 = c[0]; 
return Value(less(get(element(get(s2_38700, NM(1950), SITE(46263)), id_38722), NM(183), SITE(46264)), Value(0.0), 1));
}
// cheese2 152482
Value f4935(Value s2_39027, Value x_39028, Value D9_38974) { 
Value r_39029 = get(get(x_39028, NM(181), SITE(47029)), NM(63), SITE(47030));
(void)({ const double t75624 = 0.0; set(get(x_39028, NM(181), SITE(47031)), NM(1996), Value(t75624), SITE(47032)); t75624; });
if (equal(r_39029, ({ 0.0; undefined; }))) {
(void)({ const Value t75625 = D9_38974; ({ const Value t75626[] = {s2_39027, TX(2979)}; invoke(t75625, NM(476), SITE(47033), t75626, uint32_t(2)); }); });
} else {
if (less(r_39029, Value(0.0), 1)) {
{
(void)({ const Value t75627 = D9_38974; ({ const Value t75628[] = {s2_39027, TX(2980), TX(2981)}; invoke(t75627, NM(936), SITE(47034), t75628, uint32_t(3)); }); });
(void)({ const Value t75629 = D9_38974; ({ const Value t75630[] = {s2_39027, TX(2982), TX(2786)}; invoke(t75629, NM(476), SITE(47035), t75630, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t75631 = D9_38974; ({ const Value t75632[] = {s2_39027, Value((-18.0)), TX(2775)}; invoke(t75631, NM(863), SITE(47036), t75632, uint32_t(3)); }); });
(void)({ const Value t75633 = D9_38974; ({ const Value t75634[] = {s2_39027, TX(2983), TX(2754)}; invoke(t75633, NM(476), SITE(47037), t75634, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 152525
Value w4943(const Call& c) { (void)c;   const Value q2_39048 = c.fn->held_()[0];  Value k2_39056 = c[0]; 
return Value(!truthy(({ const Value t75703 = q2_39048; ({ const Value t75704[] = {k2_39056}; invoke(t75703, NM(277), SITE(47097), t75704, uint32_t(1)); }); })));
}
// phood 153192
Value w5018(const Call& c) { (void)c;      
return TX(3090);
}
// slow5 153215
Value f5025(Value part_39333, double v_39334, Value c2_39298) { 
(void)({ const double t76610 = ({ double t76609 = Jmin(num(element(c2_39298, part_39333)), 2.0); Jmax(t76609, (num(element(c2_39298, part_39333)) - v_39334)); }); put(c2_39298, part_39333, Value(t76610)); t76610; });
return undefined;
}
// function 153552
Value w5063(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39451 = c.fn->held_()[0];  Value id2_39459 = c[0]; 
return Value(({ Value t76943 = get(element(get(s2_39451, NM(1950), SITE(48176)), id2_39459), NM(924), SITE(48177)); less(t76943, ({ const Value t76942[] = {s2_39451}; call(G.stamp2_4713, undefined, t76942, uint32_t(1)); }), 2); }));
}
// function 154720
Value w5104(const Call& c) { (void)c;   const Value e_39588 = c.fn->held_()[0];  Value k3_39596 = c[0]; 
return Value(({ Value t77503 = element(get(e_39588, NM(2100), SITE(48711)), k3_39596); !equal(t77503, get(e_39588, NM(2099), SITE(48712))); }));
}
// drop3 154953
double f5125(Value f3_39693, Value v_39694, Value start3_39682) { 
return (looseEqual(v_39694, null) ? 0.0 : Jmax(0.0, (num(element(start3_39682, f3_39693)) - num(v_39694))));
}
// function 155560
Value w5206(const Call& c) { Globals& G = *now_; (void)c;     Value k_39936 = c[0]; 
return ({ const Value t79027[] = {get(element(G.GEAR_4715, k_39936), NM(64), SITE(50300))}; call(G.low6_4674, undefined, t79027, uint32_t(1)); });
}
// hang2 156566
Value f5247(Value id_40159, Value f3_40160, Value o_40161, Value p_40130, Value X_40125, Value B12_40129, Value k_40124, Value P14_40122) { if (missing(o_40161)) o_40161 = Value(object()); 
Value q2_40162 = f5246(id_40159, P14_40122);
if (truthy(q2_40162)) {
(void)({ const Value t79572 = p_40130; ({ const Value t79573[] = {({ const Value t79574[] = {get(q2_40162, NM(7), SITE(50664))}; call(X_40125, undefined, t79574, uint32_t(1)); }), Value((num(B12_40129) - (num(get(q2_40162, NM(8), SITE(50665))) * num(k_40124)))), f3_40160, o_40161}; invoke(t79572, NM(53), SITE(50666), t79573, uint32_t(4)); }); });
}
return undefined;
}
// function 156571
Value w5249(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40164 = c[0]; 
return ({ const Value t79575[] = {p2_40164, made(SHAPE(839), {Value(equal(get(s2_40123, NM(2171), SITE(50667)), TX(661)))})}; call(G.pegboard_1528, undefined, t79575, uint32_t(2)); });
}
// function 157167
Value w5309(const Call& c) { (void)c;   const Value P14_40325 = c.fn->held_()[0];  Value p2_40338 = c[0]; 
const Value t79949 = listOf(listed({get(get(get(P14_40325, NM(53), SITE(50927)), NM(2182), SITE(50928)), NM(4), SITE(50929)), get(get(get(P14_40325, NM(53), SITE(50930)), NM(2182), SITE(50931)), NM(182), SITE(50932))})); Value w_40339 = element(t79949, 0.0); Value h4_40340 = element(t79949, 1.0);
(void)({ const Value t79950 = p2_40338; ({ const Value t79951[] = {Value((-0.04)), Value((-0.04)), add(w_40339, Value(0.08)), add(h4_40340, Value(0.08)), TX(1629)}; invoke(t79950, NM(126), SITE(50933), t79951, uint32_t(5)); }); });
return undefined;
}
// function 157830
Value w5363(const Call& c) { (void)c;     Value p2_40549 = c[0]; 
(void)({ const Value t80381 = p2_40549; ({ const Value t80382[] = {TX(3971), TX(3972)}; invoke(t80381, NM(217), SITE(51178), t80382, uint32_t(2)); }); });
{ double n3_40550 = 0.0;
for (; (n3_40550 < 11.0); (n3_40550 = (n3_40550 + 1.0))) {
(void)({ const Value t80384 = p2_40549; ({ const Value t80385[] = {listed({listed({Value((0.15 + (n3_40550 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_40550 * 0.3))), Value(0.33)})}), TX(3973), Value(0.01)}; invoke(t80384, NM(183), SITE(51179), t80385, uint32_t(3)); }); });
} }
(void)({ const Value t80386 = p2_40549; ({ const Value t80387[] = {Value(2.7), Value(0.18), Value(0.1), TX(3974), Value(0.0)}; invoke(t80386, NM(112), SITE(51180), t80387, uint32_t(5)); }); });
(void)({ const Value t80388 = p2_40549; ({ const Value t80389[] = {Value(2.7), Value(0.18), Value(0.06), TX(2445), Value(0.0)}; invoke(t80388, NM(112), SITE(51181), t80389, uint32_t(5)); }); });
(void)({ const Value t80390 = p2_40549; ({ const Value t80391[] = {Value(2.7), Value(0.18), Value(0.025), TX(3975), Value(0.0)}; invoke(t80390, NM(112), SITE(51182), t80391, uint32_t(5)); }); });
return undefined;
}
// function 157848
Value w5365(const Call& c) { (void)c;   const Value w_40527 = c.fn->held_()[0]; const Value k_40524 = c.fn->held_()[1]; const Value X_40525 = c.fn->held_()[2]; const Value P14_40522 = c.fn->held_()[3];  Value p2_40554 = c[0]; 
double L3_40555 = (num(w_40527) / num(k_40524));
(void)({ const Value t80404 = p2_40554; ({ const Value t80405[] = {Value(0.0), Value(0.02), Value(L3_40555), Value(0.11), TX(3979)}; invoke(t80404, NM(126), SITE(51189), t80405, uint32_t(5)); }); });
(void)({ const Value t80406 = p2_40554; ({ const Value t80407[] = {Value(0.0), Value(0.0), Value(L3_40555), Value(0.025), TX(3980)}; invoke(t80406, NM(126), SITE(51190), t80407, uint32_t(5)); }); });
(void)({ const Value t80408 = p2_40554; ({ const Value t80409[] = {Value(0.0), Value(0.125), Value(L3_40555), Value(0.02), TX(3981)}; invoke(t80408, NM(126), SITE(51191), t80409, uint32_t(5)); }); });
(void)({ const Value t80410 = p2_40554; ({ const Value t80411[] = {TX(3982), Value((num(({ const Value t80412[] = {Value((num(get(P14_40522, NM(128), SITE(51192))) - 0.2))}; call(X_40525, undefined, t80412, uint32_t(1)); })) / num(k_40524))), Value(0.05), Value(0.055), TX(3983)}; invoke(t80410, NM(122), SITE(51193), t80411, uint32_t(5)); }); });
return undefined;
}
// function 158770
Value w5446(const Call& c) { Globals& G = *now_; (void)c;   const double W8_40822 = num(c.fn->held_()[0]); const Value dim12_40810 = c.fn->held_()[1]; const Value D9_40808 = c.fn->held_()[2]; const Value R3_40807 = c.fn->held_()[3]; const bool sn_40814 = truthy(c.fn->held_()[4]); const Value d_40809 = c.fn->held_()[5];  Value p2_40845 = c[0]; 
double E2_40846 = 2.62; double top2_40847 = (E2_40846 + (W8_40822 * 0.36));
(void)({ const Value t81091 = p2_40845; ({ const Value t81092[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W8_40822), Value(0.0)}), listed({Value(W8_40822), Value(E2_40846)}), listed({Value((W8_40822 / 2.0)), Value(top2_40847)}), listed({Value(0.0), Value(E2_40846)})}), ({ const Value t81093[] = {get(D9_40808, NM(341), SITE(51560))}; call(dim12_40810, undefined, t81093, uint32_t(1)); })}; invoke(t81091, NM(221), SITE(51561), t81092, uint32_t(2)); }); });
(void)({ const Value t81094 = get(p2_40845, NM(7), SITE(51562)); invoke(t81094, NM(31), SITE(51563), nullptr, uint32_t(0)); });
(void)({ const Value t81095 = get(p2_40845, NM(7), SITE(51564)); invoke(t81095, NM(159), SITE(51565), nullptr, uint32_t(0)); });
(void)({ const Value t81096 = get(p2_40845, NM(7), SITE(51566)); ({ const Value t81097[] = {Value(0.0), Value(0.0)}; invoke(t81096, NM(166), SITE(51567), t81097, uint32_t(2)); }); });
(void)({ const Value t81098 = get(p2_40845, NM(7), SITE(51568)); ({ const Value t81099[] = {Value(W8_40822), Value(0.0)}; invoke(t81098, NM(165), SITE(51569), t81099, uint32_t(2)); }); });
(void)({ const Value t81100 = get(p2_40845, NM(7), SITE(51570)); ({ const Value t81101[] = {Value(W8_40822), Value(E2_40846)}; invoke(t81100, NM(165), SITE(51571), t81101, uint32_t(2)); }); });
(void)({ const Value t81102 = get(p2_40845, NM(7), SITE(51572)); ({ const Value t81103[] = {Value((W8_40822 / 2.0)), Value(top2_40847)}; invoke(t81102, NM(165), SITE(51573), t81103, uint32_t(2)); }); });
(void)({ const Value t81104 = get(p2_40845, NM(7), SITE(51574)); ({ const Value t81105[] = {Value(0.0), Value(E2_40846)}; invoke(t81104, NM(165), SITE(51575), t81105, uint32_t(2)); }); });
(void)({ const Value t81106 = get(p2_40845, NM(7), SITE(51576)); invoke(t81106, NM(164), SITE(51577), nullptr, uint32_t(0)); });
(void)({ const Value t81107 = get(p2_40845, NM(7), SITE(51578)); invoke(t81107, NM(290), SITE(51579), nullptr, uint32_t(0)); });
if (truthy(get(D9_40808, NM(2217), SITE(51580)))) {
{
{ double r_40851 = 0.0;
for (; (r_40851 < 58.0); (r_40851 = (r_40851 + 1.0))) {
{ double c2_40852 = (-1.0);
for (; (c2_40852 < (W8_40822 / 0.22)); (c2_40852 = (c2_40852 + 1.0))) {
if (less(call(R3_40807, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_40853 = ({ double t81110 = (c2_40852 * 0.22); (t81110 + (truthy(double(i32(r_40851) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_40854 = ({ const Value t81111[] = {Value(q2_40853), Value(0.0), Value(W8_40822)}; call(G.clamp36_5010, undefined, t81111, uint32_t(3)); }); Value e_40855 = ({ const Value t81112[] = {Value((q2_40853 + 0.21)), Value(0.0), Value(W8_40822)}; call(G.clamp36_5010, undefined, t81112, uint32_t(3)); });
if (less(e_40855, l_40854, 1)) {
(void)({ const Value t81113 = p2_40845; ({ const Value t81114[] = {l_40854, Value((r_40851 * 0.075)), Value((num(e_40855) - num(l_40854))), Value(0.068), ({ const Value t81115[] = {({ const Value t81116[] = {({ const Value t81117[] = {get(D9_40808, NM(341), SITE(51581))}; call(G.hex12_5020, undefined, t81117, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc15_5018, undefined, t81116, uint32_t(3)); })}; call(dim12_40810, undefined, t81115, uint32_t(1)); }), Value(0.0)}; invoke(t81113, NM(126), SITE(51582), t81114, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_40856 = 0.0;
for (; (n3_40856 < (W8_40822 * 300.0)); (n3_40856 = (n3_40856 + 1.0))) {
(void)({ const Value t81119 = p2_40845; ({ const Value t81120[] = {Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * W8_40822)), Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t81121[] = {({ const Value t81122[] = {({ const Value t81123[] = {get(D9_40808, NM(341), SITE(51583))}; call(G.hex12_5020, undefined, t81123, uint32_t(1)); }), (less(call(R3_40807, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc15_5018, undefined, t81122, uint32_t(3)); }), Value(0.6)}; call(dim12_40810, undefined, t81121, uint32_t(2)); }), Value(0.0)}; invoke(t81119, NM(126), SITE(51584), t81120, uint32_t(6)); }); });
} }
}
(void)({ const Value t81124 = p2_40845; ({ const Value t81125[] = {Value(0.0), Value(0.0), Value(W8_40822), Value(0.26), ({ const Value t81126[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim12_40810, undefined, t81126, uint32_t(1)); })}; invoke(t81124, NM(126), SITE(51585), t81125, uint32_t(5)); }); });
(void)({ const Value t81127 = get(p2_40845, NM(7), SITE(51586)); invoke(t81127, NM(38), SITE(51587), nullptr, uint32_t(0)); });
(void)({ const Value t81128 = p2_40845; ({ const Value t81129[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_40846), ({ const Value t81130[] = {get(D9_40808, NM(1056), SITE(51588))}; call(dim12_40810, undefined, t81130, uint32_t(1)); }), Value(0.0)}; invoke(t81128, NM(126), SITE(51589), t81129, uint32_t(6)); }); });
(void)({ const Value t81131 = p2_40845; ({ const Value t81132[] = {Value((W8_40822 - 0.05)), Value(0.0), Value(0.08), Value(E2_40846), ({ const Value t81133[] = {get(D9_40808, NM(1056), SITE(51590))}; call(dim12_40810, undefined, t81133, uint32_t(1)); }), Value(0.0)}; invoke(t81131, NM(126), SITE(51591), t81132, uint32_t(6)); }); });
for (Walk t81134(listed({Value(0.0), Value(1.0)})); t81134.next();) { Value u_40857 = t81134.now();
{

(void)({ const Value t81135 = p2_40845; ({ const Value t81136[] = {listed({listed({Value(f5448((-0.32), u_40857, W8_40822)), Value((E2_40846 - 0.26))}), listed({Value(f5448((W8_40822 / 2.0), u_40857, W8_40822)), Value((top2_40847 + 0.06))}), listed({Value(f5448((W8_40822 / 2.0), u_40857, W8_40822)), Value((top2_40847 + 0.3))}), listed({Value(f5448((-0.32), u_40857, W8_40822)), Value((E2_40846 - 0.02))})}), ({ const Value t81137[] = {get(D9_40808, NM(1056), SITE(51592))}; call(dim12_40810, undefined, t81137, uint32_t(1)); })}; invoke(t81135, NM(221), SITE(51593), t81136, uint32_t(2)); }); });
(void)({ const Value t81138 = p2_40845; ({ const Value t81139[] = {listed({listed({Value(f5448((-0.36), u_40857, W8_40822)), Value((E2_40846 - 0.03))}), listed({Value(f5448((W8_40822 / 2.0), u_40857, W8_40822)), Value((top2_40847 + 0.29))}), listed({Value(f5448((W8_40822 / 2.0), u_40857, W8_40822)), Value((top2_40847 + 0.4))}), listed({Value(f5448((-0.4), u_40857, W8_40822)), Value((E2_40846 + 0.05))})}), ({ const Value t81140[] = {(sn_40814 ? TX(4071) : ({ const Value t81141 = get(D9_40808, NM(249), SITE(51594)); truthy(t81141) ? t81141 : TX(4106); }))}; call(dim12_40810, undefined, t81140, uint32_t(1)); })}; invoke(t81138, NM(221), SITE(51595), t81139, uint32_t(2)); }); });
}
}
(void)({ const Value t81142 = p2_40845; ({ const Value t81143[] = {listed({listed({Value((W8_40822 - 0.26)), Value(0.1)}), listed({Value((W8_40822 - 0.26)), Value((E2_40846 - 0.1))}), listed({Value((W8_40822 + 0.16)), Value((E2_40846 - 0.02))})}), ({ const Value t81144[] = {TX(4107)}; call(dim12_40810, undefined, t81144, uint32_t(1)); }), Value(0.07)}; invoke(t81142, NM(255), SITE(51596), t81143, uint32_t(3)); }); });
(void)({ const Value t81145 = p2_40845; ({ const Value t81146[] = {listed({listed({Value((W8_40822 - 0.26)), Value(0.12)}), listed({Value((W8_40822 - 0.1)), Value(0.04)})}), ({ const Value t81147[] = {TX(4107)}; call(dim12_40810, undefined, t81147, uint32_t(1)); }), Value(0.07)}; invoke(t81145, NM(255), SITE(51597), t81146, uint32_t(3)); }); });
for (Walk t81148(listed({Value(0.8), Value(2.0)})); t81148.next();) { Value y_40860 = t81148.now();
(void)({ const Value t81149 = p2_40845; ({ const Value t81150[] = {Value((W8_40822 - 0.31)), y_40860, Value(0.1), Value(0.04), ({ const Value t81151[] = {TX(4108)}; call(dim12_40810, undefined, t81151, uint32_t(1)); }), Value(0.0)}; invoke(t81149, NM(126), SITE(51598), t81150, uint32_t(6)); }); });
}
(void)({ const Value t81152 = p2_40845; ({ const Value t81153[] = {Value((W8_40822 / 2.0)), Value(3.05), Value(function(w5449, "", 1, {dim12_40810, D9_40808, d_40809}, 2))}; invoke(t81152, NM(431), SITE(51599), t81153, uint32_t(3)); }); });
return undefined;
}
// function 158890
Value w5463(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p3_40895 = c[0]; 
(void)({ const Value t81315 = p3_40895; ({ const Value t81316[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t81317[] = {TX(4137)}; call(dim12_40810, undefined, t81317, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t81315, NM(126), SITE(51665), t81316, uint32_t(7)); }); });
(void)({ const Value t81318 = p3_40895; ({ const Value t81319[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t81320[] = {TX(4138)}; call(dim12_40810, undefined, t81320, uint32_t(1)); })}; invoke(t81318, NM(126), SITE(51666), t81319, uint32_t(5)); }); });
return undefined;
}
// function 159588
Value w5498(const Call& c) { Globals& G = *now_; (void)c;   const Value p_40967 = c.fn->held_()[0]; const Value X_40962 = c.fn->held_()[1]; const Value B12_40966 = c.fn->held_()[2]; const Value k_40961 = c.fn->held_()[3]; const Value P14_40958 = c.fn->held_()[4];  Value n3_41017 = c[0]; Value i_41018 = c[1]; 
return ({ Value t81829 = add(TX(4192), i_41018); f5493(t81829, (truthy(({ const Value t81827 = regex(TX(4243), ""); ({ const Value t81828[] = {n3_41017}; invoke(t81827, NM(210), SITE(51926), t81828, uint32_t(1)); }); })) ? G.shell4_5055 : (truthy(({ const Value t81825 = regex(TX(4242), "i"); ({ const Value t81826[] = {n3_41017}; invoke(t81825, NM(210), SITE(51925), t81826, uint32_t(1)); }); })) ? G.piston_5056 : (truthy(({ const Value t81823 = regex(TX(4241), "i"); ({ const Value t81824[] = {n3_41017}; invoke(t81823, NM(210), SITE(51924), t81824, uint32_t(1)); }); })) ? G.pinion_5057 : G.shaft_5058))), p_40967, X_40962, B12_40966, k_40961, P14_40958); });
}
// function 160754
Value w5577(const Call& c) { (void)c;     Value p2_41213 = c[0]; 
return f5558(p2_41213, undefined);
}
// at 161153
Value w5696(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41550 = c.fn->held_()[0]; const Value G16_41551 = c.fn->held_()[1]; const double hit2_41552 = num(c.fn->held_()[2]); const Value d_41556 = c.fn->held_()[3];  Value t_41560 = c[0]; 
double dx_41561 = f5693(t_41560, hit2_41552); Value a2_41562 = ({ Value t83059 = listed({listed({Value(0.0), add(get(P14_41550, NM(300), SITE(52665)), Value(0.4)), TX(61)}), listed({Value(3.0), add(get(P14_41550, NM(300), SITE(52666)), Value(0.4)), TX(61)}), listed({Value(5.4), add(get(G16_41551, NM(532), SITE(52667)), Value(0.85)), TX(762)}), listed({Value(8.0), add(get(G16_41551, NM(532), SITE(52668)), Value(0.85)), TX(925)})}); f5320(t_41560, TX(2621), t83059, made(SHAPE(183), {Value((-1.0))})); }); Value b_41563 = ({ Value t83060 = listed({listed({Value(0.0), add(get(P14_41550, NM(300), SITE(52669)), Value(1.1)), TX(61)}), listed({Value(3.4), add(get(P14_41550, NM(300), SITE(52670)), Value(1.1)), TX(61)}), listed({Value(6.2), add(get(G16_41551, NM(532), SITE(52671)), Value(1.45)), TX(4364)})}); f5320(t_41560, TX(4419), t83060, made(SHAPE(183), {Value((-1.0))})); }); Value r_41564 = ({ Value t83061 = listed({listed({Value(0.0), Value((num(get(P14_41550, NM(12), SITE(52672))) - 0.6)), TX(61)}), listed({Value(5.8), Value((num(get(P14_41550, NM(12), SITE(52673))) - 0.6)), TX(61)}), listed({Value(7.2), Value((num(get(G16_41551, NM(534), SITE(52674))) - 1.35)), TX(762)})}); f5320(t_41560, TX(2776), t83061, made(SHAPE(183), {Value(1.0)})); }); double q2_41565 = (1.0 - std::exp(((-Jmax(0.0, (num(t_41560) - hit2_41552))) * 2.4)));
Value w_41566 = ({ const Value t83062[] = {Value(((num(t_41560) - hit2_41552) / 0.9))}; call(G.clamp38_5079, undefined, t83062, uint32_t(1)); });
return made(SHAPE(923), {made(SHAPE(929), {Value(dx_41561), Value(({ double t83063 = ((-0.09) * num(w_41566)); (t83063 * (1.0 - num(w_41566))); })), Value((dx_41561 / 0.4)), Value((dx_41561 / 0.4)), Value(0.0), Value(false), Value((less(t_41560, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t83066 = listed({({ const Value t83064 = d_41556; ({ const Value t83065[] = {t_41560}; invoke(t83064, NM(53), SITE(52675), t83065, uint32_t(1)); }); }), a2_41562, b_41563, r_41564}); ({ const Value t83067[] = {Value(function(w5697, "", 1, {P14_41550}, 2))}; invoke(t83066, NM(52), SITE(52676), t83067, uint32_t(1)); }); }), listed({Value(function(w5698, "", 1, {P14_41550, t_41560, Value(hit2_41552)}, 2))}), listed({Value(function(w5699, "", 1, {P14_41550, t_41560, Value(dx_41561), G16_41551, Value(hit2_41552), Value(q2_41565)}, 2))}), Value(function(w5702, "fx", 2, {Value(hit2_41552), t_41560}, 2))});
}
// at 161386
Value w5749(const Call& c) { Globals& G = *now_; (void)c;   const double B12_41747 = num(c.fn->held_()[0]); const Value way3_41748 = c.fn->held_()[1]; const Value base10_41750 = c.fn->held_()[2]; const double A3_41746 = num(c.fn->held_()[3]); const Value from3_41742 = c.fn->held_()[4]; const Value scene3_41755 = c.fn->held_()[5]; const Value host4_41754 = c.fn->held_()[6]; const Value G16_41744 = c.fn->held_()[7]; const Value col_41745 = c.fn->held_()[8]; const Value lx2_41753 = c.fn->held_()[9];  Value t_41764 = c[0]; 
if (less(t_41764, Value(B12_41747), 0)) {
{
Value q2_41771 = ({ Obj* t83408 = object(2); copyInto(t83408, ({ const Value t83409 = way3_41748; ({ const Value t83410[] = {t_41764}; invoke(t83409, NM(53), SITE(52919), t83410, uint32_t(1)); }); })); t83408->put(NM(122), t_41764); Value{t83408}; }); Value m4_41772 = f5736(TX(1077), q2_41771, t_41764, 0.0, base10_41750); Value go4_41773 = ({ const Value t83413 = ({ const Value t83411[] = {t_41764, Value(0.14), Value((A3_41746 - 0.02))}; call(G.on7_5129, undefined, t83411, uint32_t(3)); }); truthy(t83413) ? t83413 : ({ const Value t83412[] = {t_41764, Value((A3_41746 + 0.06)), Value((B12_41747 - 0.06))}; call(G.on7_5129, undefined, t83412, uint32_t(3)); }); });
return made(SHAPE(958), {made(SHAPE(945), {made(SHAPE(946), {from3_41742, get(q2_41771, NM(838), SITE(52920)), made(SHAPE(959), {Value(2.0)})})}), scene3_41755, listed({host4_41754, m4_41772}), listed({({ const Value t83414[] = {m4_41772, Value((num(get(G16_41744, NM(534), SITE(52921))) - 2.4)), Value(1.1), TX(3975)}; call(G.hose_5136, undefined, t83414, uint32_t(4)); })}), (truthy(go4_41773) ? ({ const Value t83415[] = {q2_41771, col_41745, Value(true)}; call(G.mist4_5135, undefined, t83415, uint32_t(3)); }) : null)});
}
}
double u_41765 = (num(t_41764) - B12_41747); Value r_41766 = ({ const Value t83416[] = {Value(u_41765), Value(0.1), Value(0.85)}; call(G.S20_5128, undefined, t83416, uint32_t(3)); }); Value hot3_41767 = ({ const Value t83417[] = {Value(u_41765), Value(0.95), Value(1.35)}; call(G.S20_5128, undefined, t83417, uint32_t(3)); }); Value X_41768 = ({ const Value t83418[] = {add(lx2_41753, Value(0.5)), lx2_41753, r_41766}; call(G.mix26_5125, undefined, t83418, uint32_t(3)); }); double py2_41769 = (truthy(get(G16_41744, NM(1133), SITE(52924))) ? ((num(get(G16_41744, NM(428), SITE(52922))) * 0.95) + 0.42) : Jmax(num(add(get(G16_41744, NM(2180), SITE(52923)), Value(0.55))), 1.35)); Value m3_41770 = ({ Value t83420 = listed({listed({Value(0.0), add(lx2_41753, Value(1.06)), TX(927)}), listed({Value(0.9), add(lx2_41753, Value(0.56)), TX(927)}), listed({Value(1.05), add(lx2_41753, Value(0.56)), TX(762)})}); f5320(Value(u_41765), TX(1077), t83420, ({ Obj* t83419 = object(3); copyInto(t83419, base10_41750); t83419->put(NM(114), Value((-1.0))); t83419->put(NM(57), null); Value{t83419}; })); });
if ((u_41765 < 1.0)) {
{
(void)({ const double t83421 = (-1.0); set(m3_41770, NM(114), Value(t83421), SITE(52925)); t83421; });
(void)({ Value t83422 = add(X_41768, Value(0.06)); f5321(m3_41770, t83422, Value(1.05), made(SHAPE(856), {Value(1.0)})); });
(void)({ const Value t83423 = ((u_41765 < 0.85) ? Value((num(get(m3_41770, NM(7), SITE(52926))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_41770, NM(111), t83423, SITE(52927)); t83423; });
if (({ Value t83424 = get(m3_41770, NM(111), SITE(52928)); !equal(t83424, ({ 0.0; undefined; })); })) {
(void)({ const double t83425 = 1.0; set(m3_41770, NM(638), Value(t83425), SITE(52929)); t83425; });
}
}
}
return made(SHAPE(958), {made(SHAPE(945), {made(SHAPE(946), {from3_41742, null, made(SHAPE(959), {Value(2.0)})})}), scene3_41755, listed({host4_41754, m3_41770}), listed({Value(function(w5750, "", 1, {X_41768, Value(py2_41769), hot3_41767, G16_41744}, 2))}), (less(hot3_41767, Value(0.02), 1) ? Value(function(w5751, "", 3, {X_41768, Value(py2_41769), hot3_41767}, 2)) : null)});
}
// function 161723
Value w5823(const Call& c) { (void)c;   const Value t_42046 = c.fn->held_()[0];  Value p2_42052 = c[0]; 
(void)({ const Value t83962 = p2_42052; ({ const Value t83963[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t83964 = p2_42052; ({ const Value t83965[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4514)}), listed({Value(0.6), TX(1735)}), listed({Value(1.0), TX(4515)})}; invoke(t83964, NM(236), SITE(53206), t83965, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t83962, NM(126), SITE(53207), t83963, uint32_t(7)); }); });
(void)({ const Value t83966 = p2_42052; ({ const Value t83967[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3838)}; invoke(t83966, NM(126), SITE(53208), t83967, uint32_t(5)); }); });
if (less(t_42046, Value(2.2), 1)) {
(void)({ const Value t83968 = p2_42052; ({ const Value t83969[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3779), Value(0.025)}; invoke(t83968, NM(183), SITE(53209), t83969, uint32_t(3)); }); });
}
return undefined;
}
// function 162633
Value w5869(const Call& c) { (void)c;   const Value R3_42239 = c.fn->held_()[0];  Value v_42248 = c[0]; Value i_42249 = c[1]; 
return Value((num(v_42248) - num(element(get(R3_42239, NM(797), SITE(53423)), i_42249))));
}
// dx 164488
double f5933(Value t_42535, double stop2_42530) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t84835[] = {Value((num(t_42535) / stop2_42530))}; call(G.clamp44_5249, undefined, t84835, uint32_t(1)); }))), 2.0));
}
// function 164527
Value w5952(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42603 = c.fn->held_()[0]; const double B12_42600 = num(c.fn->held_()[1]); const Value a2_42597 = c.fn->held_()[2];  Value p_42607 = c[0]; 
double u_42608 = ((num(t_42603) - B12_42600) - 0.5);
if (truthy(({ const Value t84908[] = {Value(u_42608), Value(0.0), Value(1.2)}; call(G.on11_5254, undefined, t84908, uint32_t(3)); }))) {
{ double n3_42609 = 0.0;
for (; (n3_42609 < 6.0); (n3_42609 = (n3_42609 + 1.0))) {
(void)({ const Value t84910 = p_42607; ({ const Value t84911[] = {({ Value t84912 = add(a2_42597, Value(0.6)); add(t84912, Value((((n3_42609 - 2.5) * 0.05) * (1.0 + (u_42608 * 2.0))))); }), Value(((1.2 + (u_42608 * 0.12)) + (0.02 * Jmod(n3_42609, 3.0)))), Value((0.02 + (0.03 * u_42608))), glue({TX(4604), Value((0.35 * (1.0 - (u_42608 / 1.2)))), TX(21)}), Value(0.0)}; invoke(t84910, NM(112), SITE(53892), t84911, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 164843
Value w5974(const Call& c) { (void)c;   const Value f3_42679 = c.fn->held_()[0];  Value c3_42682 = c[0]; 
return Value(({ Value t85065 = get(c3_42682, NM(110), SITE(54038)); equal(t85065, get(get(f3_42679, NM(217), SITE(54039)), NM(110), SITE(54040))); }));
}
// function 168951
Value w5990(const Call& c) { (void)c;   const Value f3_42775 = c.fn->held_()[0]; const Value o_42774 = c.fn->held_()[1];  Value p4_42797 = c[0]; 
return f5982(p4_42797, f3_42775, o_42774);
}
// applyCar 172547
Value f6015(Value load_42881) { Globals& G = *now_; if (missing(load_42881)) load_42881 = Value(true); 
(void)f6009();
(void)call(G.mineNow_5596, undefined, nullptr, uint32_t(0));
if (truthy(load_42881)) {
(void)f6072();
}
Value car3_42882 = ({ Value t85575 = G.S36_5579; ({ const Value t85574 = ({ Value t85573 = get(G.S36_5579, NM(110), SITE(54416)); f6012(t85573, get(G.S36_5579, NM(1019), SITE(54417))); }); set(t85575, NM(930), t85574, SITE(54418)); t85574; }); });
(void)({ Value t85579 = G.S36_5579; ({ const Value t85578 = ({ const Value t85576 = G.BIKE_5664; ({ const Value t85577[] = {get(G.S36_5579, NM(110), SITE(54419))}; invoke(t85576, NM(277), SITE(54420), t85577, uint32_t(1)); }); }); set(t85579, NM(1747), t85578, SITE(54421)); t85578; }); });
if (!truthy(get(G.S36_5579, NM(1783), SITE(54422)))) {
(void)({ const Value t85580 = G.store4_4336; ({ const Value t85581[] = {TX(2525), get(G.S36_5579, NM(110), SITE(54423))}; invoke(t85580, NM(179), SITE(54424), t85581, uint32_t(2)); }); });
}
(void)({ const Value t85582 = G.U_21; ({ const Value t85583[] = {get(get(G.S36_5579, NM(1034), SITE(54425)), NM(865), SITE(54426)), ({ Value t85584 = G.cars5_5557; element(t85584, get(G.S36_5579, NM(110), SITE(54427))); })}; invoke(t85582, NM(179), SITE(54428), t85583, uint32_t(2)); }); });
(void)({ Value t85586 = G.mini_5567; ({ const Value t85585 = call(G.sideWant_5767, undefined, nullptr, uint32_t(0)); set(t85586, NM(2313), t85585, SITE(54429)); t85585; }); });
for (Walk t85587(listed({G.tach_5565, G.mini_5567, G.chan_5566, G.traces_5568, G.cyl_5569})); t85587.next();) { Value g_42883 = t85587.now();
(void)({ const Value t85588 = g_42883; ({ const Value t85589[] = {car3_42882, get(get(car3_42882, NM(2116), SITE(54430)), NM(1845), SITE(54431))}; invoke(t85588, NM(2314), SITE(54432), t85589, uint32_t(2)); }); });
}
(void)({ Value t85591 = G.chan_5566; ({ const Value t85590 = (truthy(get(get(G.mini_5567, NM(77), SITE(54434)), NM(4), SITE(54435))) ? get(G.mini_5567, NM(442), SITE(54433)) : null); set(t85591, NM(2315), t85590, SITE(54436)); t85590; }); });
(void)({ const Value t85592 = G.curve6_5570; ({ const Value t85593[] = {car3_42882, get(car3_42882, NM(1922), SITE(54437)), get(car3_42882, NM(2311), SITE(54438))}; invoke(t85592, NM(179), SITE(54439), t85593, uint32_t(3)); }); });
(void)({ const Value t85594 = G.strip4_5571; ({ const Value t85595[] = {get(G.S36_5579, NM(110), SITE(54440)), car3_42882, get(car3_42882, NM(1432), SITE(54441))}; invoke(t85594, NM(2314), SITE(54442), t85595, uint32_t(3)); }); });
(void)({ const Value t85596 = G.stage_5572; ({ const Value t85597[] = {get(G.S36_5579, NM(110), SITE(54443)), car3_42882}; invoke(t85596, NM(2314), SITE(54444), t85597, uint32_t(2)); }); });
(void)({ Value t85600 = ({ const Value t85598[] = {TX(4741)}; call(G.__5552, undefined, t85598, uint32_t(1)); }); ({ const Value t85599 = get(car3_42882, NM(64), SITE(54445)); set(t85600, NM(2316), t85599, SITE(54446)); t85599; }); });
(void)({ Value t85605 = ({ const Value t85603[] = {TX(4742)}; call(G.__5552, undefined, t85603, uint32_t(1)); }); ({ const Value t85604 = (truthy(({ const Value t85602 = get(G.S36_5579, NM(1783), SITE(54451)); !truthy(t85602) ? t85602 : Value(!truthy(get(get(G.S36_5579, NM(1783), SITE(54452)), NM(1964), SITE(54453)))); })) ? ({ const Value t85601 = G.runs4_5831; invoke(t85601, NM(1938), SITE(54447), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5579, NM(1019), SITE(54449)), TX(2787)) || equal(get(G.S36_5579, NM(1019), SITE(54450)), TX(38))) ? TX(2) : get(car3_42882, NM(1831), SITE(54448)))); set(t85605, NM(2316), t85604, SITE(54454)); t85604; }); });
(void)({ const Value t85606 = get(G.body2_5553, NM(18), SITE(54455)); ({ const Value t85607[] = {TX(4743), Value(!!truthy(get(G.S36_5579, NM(1783), SITE(54456))))}; invoke(t85606, NM(19), SITE(54457), t85607, uint32_t(2)); }); });
(void)({ const Value t85608 = get(G.body2_5553, NM(18), SITE(54458)); ({ const Value t85609[] = {TX(4744), Value(!truthy(get(get(G.S36_5579, NM(1034), SITE(54459)), NM(64), SITE(54460))))}; invoke(t85608, NM(19), SITE(54461), t85609, uint32_t(2)); }); });
if (({ Value t85610 = G.wasCar_5769; !equal(t85610, get(G.S36_5579, NM(110), SITE(54462))); })) {
{
if (less(G.wasCar_5769, Value(0.0), 3)) {
(void)call(G.showName_5770, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_5769 = get(G.S36_5579, NM(110), SITE(54463)));
}
}
if ((!equal(get(G.S36_5579, NM(1019), SITE(54464)), TX(2787)) && G.handSelf_5670)) {
{
(void)(G.handSelf_5670 = false);
(void)({ const Value t85611[] = {Value(false)}; call(G.hand6_5671, undefined, t85611, uint32_t(1)); });
}
}
if (truthy(load_42881)) {
{
(void)f6017(car3_42882);
(void)call(G.parkIt_5686, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t85612 = G.host3_5560; ({ const Value t85613[] = {TX(3094), made(SHAPE(1049), {get(get(car3_42882, NM(2116), SITE(54465)), NM(750), SITE(54466)), get(get(car3_42882, NM(2116), SITE(54467)), NM(299), SITE(54468))})}; invoke(t85612, NM(2317), SITE(54469), t85613, uint32_t(2)); }); });
(void)({ const Value t85614 = G.host3_5560; ({ const Value t85615[] = {TX(4745), made(SHAPE(1050), {get(car3_42882, NM(2116), SITE(54470)), get(car3_42882, NM(2305), SITE(54471))})}; invoke(t85614, NM(2317), SITE(54472), t85615, uint32_t(2)); }); });
}
}
(void)f6023();
(void)f6031();
(void)f6062();
return undefined;
}
Value w6015(const Call& c) { (void)c;  return Value(f6015(c[0])); }
// function 172696
Value w6024(const Call& c) { Globals& G = *now_; (void)c;     const Value t85728 = listOf(c[0]); Value k_42900 = element(t85728, 0.0); Value v_42901 = element(t85728, 1.0); 
return ({ const Value t85729 = G.host3_5560; ({ const Value t85730[] = {TX(2732), made(SHAPE(1052), {k_42900, Value((truthy(({ const Value t85733 = ({ const Value t85731 = G.MUTE_5605; ({ const Value t85732[] = {k_42900}; invoke(t85731, NM(57), SITE(54650), t85732, uint32_t(1)); }); }); !truthy(t85733) ? t85733 : call(G.mutedHere_5606, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_42901)))})}; invoke(t85729, NM(2317), SITE(54651), t85730, uint32_t(2)); }); });
}
// function 173216
Value w6049(const Call& c) { (void)c;   Box* id_42992 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_42991 = c.fn->held_()[1]; const Value set7_42994 = c.fn->held_()[2]; const Value el2_42990 = c.fn->held_()[3];  Value e_43005 = c[0]; 
if (({ Value t86061 = get(e_43005, NM(2359), SITE(54991)); equal(t86061, id_42992->v); })) {
{
(void)(id_42992->v = null);
if (equal(key7_42991, TX(4817))) {
(void)f6050(Value(false));
}
(void)f6045(Value(0.0), key7_42991, el2_42990);
}
}
return undefined;
}
// text 175053
Value f6081(Value el2_43075, Value s2_43076) { 
if (!equal(get(get(el2_43075, NM(2363), SITE(55503)), NM(77), SITE(55504)), s2_43076)) {
{
(void)({ const Value t86562 = s2_43076; set(get(el2_43075, NM(2363), SITE(55505)), NM(77), t86562, SITE(55506)); t86562; });
(void)({ const Value t86563 = s2_43076; set(el2_43075, NM(2316), t86563, SITE(55507)); t86563; });
(void)({ const Value t86564 = el2_43075; ({ const Value t86565[] = {({ const Value t86566 = global(NM(5), SITE(55508)); ({ const Value t86567[] = {TX(2386)}; invoke(t86566, NM(39), SITE(55509), t86567, uint32_t(1)); }); })}; invoke(t86564, NM(2347), SITE(55510), t86565, uint32_t(1)); }); });
}
}
return undefined;
}
// hud 175131
Value f6084(Value t_43087) { Globals& G = *now_; 
bool st4_43088 = equal(get(G.S36_5579, NM(1019), SITE(55560)), TX(38)); Value ph_43089 = get(t_43087, NM(1755), SITE(55561)); Value tn_43090 = get(get(G.S36_5579, NM(930), SITE(55562)), NM(2116), SITE(55563)); Value moving_43091 = (st4_43088 ? ({ const bool t86618 = ((less(ph_43089, Value(1.0), 3) && less(ph_43089, Value(3.0), 2)) && !truthy(get(get(G.S36_5579, NM(336), SITE(55564)), NM(329), SITE(55565)))); t86618 ? Value(t86618) : ({ const Value t86617 = ({ const Value t86614 = ({ const bool t86610 = (!truthy(ph_43089) && !truthy(G.sheet9_5774)); !t86610 ? Value(t86610) : ({ const Value t86608 = get(G.body2_5553, NM(18), SITE(55566)); ({ const Value t86609[] = {TX(4754)}; invoke(t86608, NM(2346), SITE(55567), t86609, uint32_t(1)); }); }); }); !truthy(t86614) ? t86614 : Value(!truthy(({ Value t86612; t86612 = ({ const Value t86613 = get(G.S36_5579, NM(1783), SITE(55568)); if (t86613.none()) goto L86611; get(t86613, NM(2387), SITE(55569)); }); L86611: t86612; }))); }); !truthy(t86617) ? t86617 : Value((({ Value t86616 = ({ const Value t86615 = global(NM(1028), SITE(55570)); invoke(t86615, NM(939), SITE(55571), nullptr, uint32_t(0)); }); (num(t86616) - num(G.woke_5743)); }) > 5000.0)); }); }) : Value(((less(get(t_43087, NM(1829), SITE(55572)), Value(4.0), 1) || less(get(G.S36_5579, NM(1865), SITE(55573)), Value(0.1), 1)) || (((equal(get(G.S36_5579, NM(322), SITE(55574)), TX(2787)) && !truthy(G.sheet9_5774)) && (({ Value t86620 = ({ const Value t86619 = global(NM(1028), SITE(55575)); invoke(t86619, NM(939), SITE(55576), nullptr, uint32_t(0)); }); (num(t86620) - num(G.woke_5743)); }) > 5000.0)) && !truthy(({ Value t86622; t86622 = ({ const Value t86623 = get(G.S36_5579, NM(1783), SITE(55577)); if (t86623.none()) goto L86621; get(t86623, NM(2074), SITE(55578)); }); L86621: t86622; }))))));
(void)({ const Value t86624 = get(G.body2_5553, NM(18), SITE(55579)); ({ const Value t86625[] = {TX(4885), ({ const bool t86626 = !truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0))); !t86626 ? Value(t86626) : moving_43091; })}; invoke(t86624, NM(19), SITE(55580), t86625, uint32_t(2)); }); });
(void)({ const Value t86627 = get(G.body2_5553, NM(18), SITE(55581)); ({ const Value t86628[] = {TX(1795), Value(less(get(t_43087, NM(1829), SITE(55582)), Value(4.0), 1))}; invoke(t86627, NM(19), SITE(55583), t86628, uint32_t(2)); }); });
(void)({ const Value t86629 = get(G.body2_5553, NM(18), SITE(55584)); ({ const Value t86630[] = {TX(4927), Value((!less(get(t_43087, NM(2321), SITE(55585)), Value(0.0), 1) && !less(get(t_43087, NM(1829), SITE(55586)), Value(4.0), 1)))}; invoke(t86629, NM(19), SITE(55587), t86630, uint32_t(2)); }); });
(void)f6051();
(void)f6052();
(void)({ const Value t86631 = get(G.body2_5553, NM(18), SITE(55588)); ({ const Value t86632[] = {TX(4928), Value((equal(get(get(G.S36_5579, NM(2327), SITE(55589)), NM(2328), SITE(55590)), Value(0.0)) || ((less(get(t_43087, NM(1839), SITE(55591)), Value(99.0), 1) && less(get(t_43087, NM(1846), SITE(55592)), Value(99.0), 1)) && less(get(t_43087, NM(1695), SITE(55593)), Value(99.0), 1))))}; invoke(t86631, NM(19), SITE(55594), t86632, uint32_t(2)); }); });
Value tips_43092 = get(get(G.S36_5579, NM(2327), SITE(55595)), NM(1048), SITE(55596)); Value light4_43093 = get(get(G.S36_5579, NM(2327), SITE(55597)), NM(271), SITE(55598));
if (truthy(({ const Value t86633 = G.cranking_5720; !truthy(t86633) ? t86633 : Value(less(get(t_43087, NM(2321), SITE(55599)), Value(0.0), 1)); }))) {
(void)({ const Value t86634[] = {Value(false)}; call(G.crank6_5721, undefined, t86634, uint32_t(1)); });
}
if (((((((((st4_43088 && equal(ph_43089, Value(0.0))) && less(get(t_43087, NM(2321), SITE(55600)), Value(0.0), 1)) && !equal(get(t_43087, NM(35), SITE(55601)), Value(1.0))) && less(get(t_43087, NM(35), SITE(55602)), Value(0.0), 3)) && !truthy(get(t_43087, NM(2388), SITE(55603)))) && less(get(G.S36_5579, NM(535), SITE(55604)), Value(0.4), 1)) && !truthy(call(G.pro_5653, undefined, nullptr, uint32_t(0)))) && ({ Value t86637 = ({ const Value t86635 = global(NM(1028), SITE(55605)); invoke(t86635, NM(939), SITE(55606), nullptr, uint32_t(0)); }); less(t86637, ({ const Value t86636 = get(G.S36_5579, NM(457), SITE(55607)); truthy(t86636) ? t86636 : Value(0.0); }), 1); }))) {
{
(void)({ Value t86640 = G.S36_5579; ({ const Value t86639 = add(({ const Value t86638 = global(NM(1028), SITE(55608)); invoke(t86638, NM(939), SITE(55609), nullptr, uint32_t(0)); }), Value(600.0)); set(t86640, NM(457), t86639, SITE(55610)); t86639; }); });
(void)({ const Value t86641 = G.host3_5560; ({ const Value t86642[] = {TX(4889), made(SHAPE(61), {Value((less(get(t_43087, NM(35), SITE(55611)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t86641, NM(2317), SITE(55612), t86642, uint32_t(2)); }); });
}
}
bool dead2_43094 = less(get(t_43087, NM(1839), SITE(55613)), Value(0.0), 2); bool idle5_43095 = (!less(get(t_43087, NM(2321), SITE(55614)), Value(0.0), 1) && !dead2_43094);
(void)({ const Value t86643 = get(G.body2_5553, NM(18), SITE(55615)); ({ const Value t86644[] = {TX(4929), Value(dead2_43094)}; invoke(t86643, NM(19), SITE(55616), t86644, uint32_t(2)); }); });
(void)({ const Value t86645 = get(G.body2_5553, NM(18), SITE(55617)); ({ const Value t86646[] = {TX(4930), Value(!less(get(t_43087, NM(1394), SITE(55618)), Value(0.0), 1))}; invoke(t86645, NM(19), SITE(55619), t86646, uint32_t(2)); }); });
(void)({ const Value t86647 = get(G.body2_5553, NM(18), SITE(55620)); ({ const Value t86648[] = {TX(180), Value(((!st4_43088 && less(get(t_43087, NM(2389), SITE(55621)), Value(30.0), 0)) && less(get(t_43087, NM(1829), SITE(55622)), Value(3.0), 0)))}; invoke(t86647, NM(19), SITE(55623), t86648, uint32_t(2)); }); });
(void)({ const Value t86650 = get(({ const Value t86649[] = {TX(4806)}; call(G.__5552, undefined, t86649, uint32_t(1)); }), NM(18), SITE(55624)); ({ const Value t86651[] = {TX(3235), Value((idle5_43095 && !truthy(G.cranking_5720)))}; invoke(t86650, NM(19), SITE(55625), t86651, uint32_t(2)); }); });
if (less(get(t_43087, NM(499), SITE(55626)), Value(0.0), 1)) {
{
double m3_43102 = Jround((Jmin(0.97, num(get(t_43087, NM(499), SITE(55627)))) * 100.0));
if (!equal(Value(m3_43102), get(G.S36_5579, NM(757), SITE(55628)))) {
{
(void)({ const double t86652 = m3_43102; set(G.S36_5579, NM(757), Value(t86652), SITE(55629)); t86652; });
(void)({ Value t86655 = get(({ const Value t86653[] = {TX(4931)}; call(G.__5552, undefined, t86653, uint32_t(1)); }), NM(22), SITE(55630)); ({ const Value t86654 = add(Value(m3_43102), TX(4815)); set(t86655, NM(1869), t86654, SITE(55631)); t86654; }); });
}
}
}
}
if (idle5_43095) {
{
(void)({ Value t86656 = G.slotA_5853; f6081(t86656, (less(get(t_43087, NM(1394), SITE(55632)), Value(0.0), 1) ? TX(4932) : TX(4933))); });
(void)({ const bool t86657 = false; set(G.slotA_5853, NM(2390), Value(t86657), SITE(55633)); t86657; });
(void)({ const Value t86658 = get(G.slotA_5853, NM(18), SITE(55634)); ({ const Value t86659[] = {TX(4830), Value(!less(get(t_43087, NM(1394), SITE(55635)), Value(0.0), 1))}; invoke(t86658, NM(19), SITE(55636), t86659, uint32_t(2)); }); });
}
} else {
if ((st4_43088 && equal(ph_43089, Value(0.0)))) {
{
(void)f6081(G.slotA_5853, TX(4934));
(void)({ Value t86661 = G.slotA_5853; ({ const bool t86660 = less(get(t_43087, NM(1839), SITE(55637)), Value(0.0), 2); set(t86661, NM(2390), Value(t86660), SITE(55638)); t86660; }); });
(void)({ const Value t86662 = get(G.slotA_5853, NM(18), SITE(55639)); ({ const Value t86663[] = {TX(4830), Value((!!truthy(tips_43092) && equal(({ const Value t86664[] = {t_43087}; call(G.warmth_5618, undefined, t86664, uint32_t(1)); }), Value(0.0))))}; invoke(t86662, NM(19), SITE(55640), t86663, uint32_t(2)); }); });
}
} else {
{
(void)f6081(G.slotA_5853, TX(4935));
(void)({ const bool t86665 = st4_43088; set(G.slotA_5853, NM(2390), Value(t86665), SITE(55641)); t86665; });
(void)({ const Value t86666 = get(G.slotA_5853, NM(18), SITE(55642)); ({ const Value t86667[] = {TX(4830)}; invoke(t86666, NM(2376), SITE(55643), t86667, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t86669 = (!idle5_43095 && !(st4_43088 && equal(ph_43089, Value(0.0)))); !t86669 ? Value(t86669) : ({ const Value t86668[] = {t_43087}; call(G.isHand_5715, undefined, t86668, uint32_t(1)); }); }))) {
{
(void)({ Value t86670 = G.slotA_5853; f6081(t86670, call(G.handName_5666, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t86671 = false; set(G.slotA_5853, NM(2390), Value(t86671), SITE(55644)); t86671; });
}
}
(void)({ Value t86673 = G.slotA_5853; ({ const bool t86672 = (((st4_43088 && less(ph_43089, Value(0.0), 1)) && !idle5_43095) || (!!truthy(get(get(G.S36_5579, NM(930), SITE(55645)), NM(927), SITE(55646))) && less(get(t_43087, NM(1829), SITE(55647)), Value(4.0), 1))); set(t86673, NM(952), Value(t86672), SITE(55648)); t86672; }); });
Value am_43096 = call(G.auto2_5735, undefined, nullptr, uint32_t(0)); Value bot_43097 = ({ const bool t86674 = less(get(tn_43090, NM(2050), SITE(55649)), Value(0.0), 1); !t86674 ? Value(t86674) : call(G.nosNow_5634, undefined, nullptr, uint32_t(0)); });
(void)({ Value t86680 = G.up5_5855; ({ const Value t86679 = ({ const Value t86678 = ({ const bool t86677 = !!truthy(get(get(G.S36_5579, NM(930), SITE(55650)), NM(927), SITE(55651))); t86677 ? Value(t86677) : ({ const Value t86676 = ({ const Value t86675 = am_43096; !truthy(t86675) ? t86675 : Value(less(get(t_43087, NM(35), SITE(55652)), Value(0.0), 1)); }); !truthy(t86676) ? t86676 : Value(!truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0)))); }); }); truthy(t86678) ? t86678 : Value(((idle5_43095 && !truthy(G.cranking_5720)) && !truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))))); }); set(t86680, NM(952), t86679, SITE(55653)); t86679; }); });
bool ch2_43098 = (st4_43088 && less(get(get(get(G.S36_5579, NM(930), SITE(55654)), NM(1432), SITE(55655)), NM(2391), SITE(55656)), Value(0.0), 1));
if (truthy(get(G.pad2_5848, NM(101), SITE(55657)))) {
{
(void)({ const Value t86681[] = {G.slotA_5853, (truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))) ? ((st4_43088 && equal(ph_43089, Value(0.0))) ? TX(4902) : TX(3036)) : (idle5_43095 ? TX(4574) : ((st4_43088 && equal(ph_43089, Value(0.0))) ? TX(4902) : (st4_43088 ? TX(2) : TX(4574)))))}; call(G.hint2_5850, undefined, t86681, uint32_t(2)); });
(void)({ const Value t86682[] = {G.slotB_5854, (truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))) ? TX(2724) : (idle5_43095 ? TX(4574) : (truthy(bot_43097) ? TX(4902) : ((ch2_43098 && less(ph_43089, Value(2.0), 3)) ? TX(3036) : TX(2724)))))}; call(G.hint2_5850, undefined, t86682, uint32_t(2)); });
}
}
if (idle5_43095) {
{
(void)({ Value t86683 = G.slotB_5854; f6081(t86683, (less(get(t_43087, NM(2392), SITE(55658)), Value(0.0), 1) ? TX(4936) : (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0))) ? TX(4937) : TX(4938)))); });
(void)({ const bool t86684 = false; set(G.slotB_5854, NM(2390), Value(t86684), SITE(55659)); t86684; });
(void)({ const Value t86685 = get(G.slotB_5854, NM(18), SITE(55660)); ({ const Value t86686[] = {TX(1426)}; invoke(t86685, NM(232), SITE(55661), t86686, uint32_t(1)); }); });
}
} else {
if (truthy(bot_43097)) {
{
(void)({ Value t86687 = G.slotB_5854; f6081(t86687, (less(get(t_43087, NM(676), SITE(55663)), Value(0.0), 1) ? (less(get(t_43087, NM(2050), SITE(55662)), Value(0.1), 1) ? TX(4939) : TX(4940)) : TX(4941))); });
(void)({ const bool t86688 = false; set(G.slotB_5854, NM(2390), Value(t86688), SITE(55664)); t86688; });
(void)({ const Value t86689 = get(G.slotB_5854, NM(18), SITE(55665)); ({ const Value t86690[] = {TX(1426), Value(less(get(t_43087, NM(2050), SITE(55666)), Value(0.1), 1))}; invoke(t86689, NM(19), SITE(55667), t86690, uint32_t(2)); }); });
(void)({ Value t86692 = get(get(G.slotB_5854, NM(2365), SITE(55669)), NM(22), SITE(55670)); ({ const Value t86691 = add(get(t_43087, NM(676), SITE(55668)), TX(4815)); set(t86692, NM(27), t86691, SITE(55671)); t86691; }); });
}
} else {
{
if (truthy(get(G.slotB_5854, NM(2365), SITE(55672)))) { (void)({ const double t86693 = 0.0; set(get(get(G.slotB_5854, NM(2365), SITE(55673)), NM(22), SITE(55674)), NM(27), Value(t86693), SITE(55675)); t86693; });
 }
(void)({ Value t86695 = G.slotB_5854; f6081(t86695, ((ch2_43098 && less(ph_43089, Value(2.0), 3)) ? (equal(get(t_43087, NM(1772), SITE(55677)), Value(1.0)) ? TX(4942) : (equal(get(t_43087, NM(1772), SITE(55676)), Value(2.0)) ? TX(4943) : TX(4944))) : ({ const Value t86694[] = {t_43087, am_43096}; call(G.lower_5861, undefined, t86694, uint32_t(2)); }))); });
(void)({ const Value t86696 = get(G.slotB_5854, NM(18), SITE(55678)); ({ const Value t86697[] = {TX(1426), Value(((((!!truthy(tips_43092) && ch2_43098) && equal(ph_43089, Value(3.0))) && equal(get(t_43087, NM(1772), SITE(55679)), Value(0.0))) && ({ Value t86698 = get(t_43087, NM(1829), SITE(55680)); less(t86698, get(get(get(G.S36_5579, NM(930), SITE(55681)), NM(1432), SITE(55682)), NM(2391), SITE(55683)), 0); })))}; invoke(t86696, NM(19), SITE(55684), t86697, uint32_t(2)); }); });
(void)({ Value t86704 = G.slotB_5854; ({ const Value t86703 = ({ const Value t86702 = ({ const bool t86700 = ((ch2_43098 && less(ph_43089, Value(2.0), 3)) && less(get(t_43087, NM(1772), SITE(55685)), Value(0.0), 1)); t86700 ? Value(t86700) : ({ const Value t86699 = am_43096; !truthy(t86699) ? t86699 : Value(less(get(t_43087, NM(35), SITE(55686)), Value(0.0), 0)); }); }); truthy(t86702) ? t86702 : ({ const Value t86701[] = {t_43087}; call(G.noBack_5729, undefined, t86701, uint32_t(1)); }); }); set(t86704, NM(2390), t86703, SITE(55687)); t86703; }); });
}
}
}
if (truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0)))) {
{
Value k_43103 = ({ const Value t86705[] = {TX(4898)}; call(G.__5552, undefined, t86705, uint32_t(1)); }); bool pw_43104 = less(get(t_43087, NM(1394), SITE(55688)), Value(0.0), 1);
(void)f6081(k_43103, ((dead2_43094 && !truthy(get(G.S36_5579, NM(1783), SITE(55693)))) ? ((st4_43088 && less(get(get(G.S36_5579, NM(2327), SITE(55689)), NM(2328), SITE(55690)), Value(2.0), 0)) ? TX(4945) : TX(4946)) : (less(get(t_43087, NM(2392), SITE(55692)), Value(0.0), 1) ? TX(4936) : ((!pw_43104 && !truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))) ? TX(4947) : (less(get(t_43087, NM(2321), SITE(55691)), Value(0.0), 1) ? TX(4935) : (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0))) ? TX(4937) : TX(4938)))))));
(void)({ const Value t86706 = get(k_43103, NM(18), SITE(55694)); ({ const Value t86707[] = {TX(4830), Value((!pw_43104 || !less(get(t_43087, NM(2321), SITE(55695)), Value(0.0), 1)))}; invoke(t86706, NM(19), SITE(55696), t86707, uint32_t(2)); }); });
(void)({ const Value t86708 = get(k_43103, NM(18), SITE(55697)); ({ const Value t86709[] = {TX(1426), Value(less(get(t_43087, NM(2392), SITE(55698)), Value(0.0), 1))}; invoke(t86708, NM(19), SITE(55699), t86709, uint32_t(2)); }); });
bool burn2_43105 = ((st4_43088 && equal(ph_43089, Value(0.0))) && !truthy(call(G.weak_5718, undefined, nullptr, uint32_t(0))));
(void)({ Value t86711 = G.slotA_5853; ({ const bool t86710 = (!burn2_43105 && !((ch2_43098 && less(ph_43089, Value(2.0), 3)) && less(ph_43089, Value(4.0), 0))); set(t86711, NM(952), Value(t86710), SITE(55700)); t86710; }); });
if (burn2_43105) {
{
(void)f6081(G.slotA_5853, TX(4934));
(void)({ Value t86713 = G.slotA_5853; ({ const bool t86712 = less(get(t_43087, NM(1839), SITE(55701)), Value(0.0), 2); set(t86713, NM(2390), Value(t86712), SITE(55702)); t86712; }); });
(void)({ const Value t86714 = get(G.slotA_5853, NM(18), SITE(55703)); ({ const Value t86715[] = {TX(4830), Value((!!truthy(tips_43092) && less(({ const Value t86716[] = {t_43087}; call(G.warmth_5618, undefined, t86716, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t86714, NM(19), SITE(55704), t86715, uint32_t(2)); }); });
(void)({ const Value t86717 = get(G.slotA_5853, NM(18), SITE(55705)); ({ const Value t86718[] = {TX(2415), Value(less(get(t_43087, NM(260), SITE(55706)), Value(0.2), 1))}; invoke(t86717, NM(19), SITE(55707), t86718, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_5853, NM(952), SITE(55708)))) {
{
(void)({ Value t86719 = G.slotA_5853; f6081(t86719, (equal(get(t_43087, NM(1772), SITE(55710)), Value(1.0)) ? TX(4942) : (equal(get(t_43087, NM(1772), SITE(55709)), Value(2.0)) ? TX(4943) : TX(4944)))); });
(void)({ Value t86721 = G.slotA_5853; ({ const bool t86720 = less(get(t_43087, NM(1772), SITE(55711)), Value(0.0), 1); set(t86721, NM(2390), Value(t86720), SITE(55712)); t86720; }); });
(void)({ const Value t86722 = get(G.slotA_5853, NM(18), SITE(55713)); ({ const Value t86723[] = {TX(4830), Value((((!!truthy(tips_43092) && equal(ph_43089, Value(3.0))) && equal(get(t_43087, NM(1772), SITE(55714)), Value(0.0))) && ({ Value t86724 = get(t_43087, NM(1829), SITE(55715)); less(t86724, get(get(get(G.S36_5579, NM(930), SITE(55716)), NM(1432), SITE(55717)), NM(2391), SITE(55718)), 0); })))}; invoke(t86722, NM(19), SITE(55719), t86723, uint32_t(2)); }); });
}
}
}
(void)({ Value t86727 = ({ const Value t86725[] = {TX(4897)}; call(G.__5552, undefined, t86725, uint32_t(1)); }); ({ const bool t86726 = (!truthy(get(G.slotA_5853, NM(952), SITE(55720))) || !!truthy(get(get(G.S36_5579, NM(930), SITE(55721)), NM(927), SITE(55722)))); set(t86727, NM(952), Value(t86726), SITE(55723)); t86726; }); });
(void)({ Value t86729 = G.slotB_5854; ({ const bool t86728 = !!truthy(get(get(G.S36_5579, NM(930), SITE(55724)), NM(927), SITE(55725))); set(t86729, NM(952), Value(t86728), SITE(55726)); t86728; }); });
(void)({ Value t86731 = G.slotB_5854; f6081(t86731, ({ const Value t86730[] = {t_43087, am_43096}; call(G.lower_5861, undefined, t86730, uint32_t(2)); })); });
(void)({ Value t86736 = G.slotB_5854; ({ const Value t86735 = ({ const Value t86734 = ({ const Value t86732 = am_43096; !truthy(t86732) ? t86732 : Value(less(get(t_43087, NM(35), SITE(55727)), Value(0.0), 0)); }); truthy(t86734) ? t86734 : ({ const Value t86733[] = {t_43087}; call(G.noBack_5729, undefined, t86733, uint32_t(1)); }); }); set(t86736, NM(2390), t86735, SITE(55728)); t86735; }); });
(void)({ const Value t86737 = get(G.slotB_5854, NM(18), SITE(55729)); ({ const Value t86738[] = {TX(1426)}; invoke(t86737, NM(2376), SITE(55730), t86738, uint32_t(1)); }); });
(void)({ const Value t86740 = get(({ const Value t86739[] = {TX(4806)}; call(G.__5552, undefined, t86739, uint32_t(1)); }), NM(18), SITE(55731)); ({ const Value t86741[] = {TX(3235)}; invoke(t86740, NM(2376), SITE(55732), t86741, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t86743 = true; set(({ const Value t86742[] = {TX(4897)}; call(G.__5552, undefined, t86742, uint32_t(1)); }), NM(952), Value(t86743), SITE(55733)); t86743; });
(void)({ const bool t86744 = false; set(G.slotB_5854, NM(952), Value(t86744), SITE(55734)); t86744; });
}
}
(void)({ Value t86747 = G.up5_5855; ({ const Value t86746 = ({ const Value t86745 = am_43096; !truthy(t86745) ? t86745 : Value(less(get(t_43087, NM(35), SITE(55735)), Value(0.0), 1)); }); set(t86747, NM(2390), t86746, SITE(55736)); t86746; }); });
(void)({ const Value t86748 = get(G.up5_5855, NM(18), SITE(55737)); ({ const Value t86749[] = {TX(4948), ({ const Value t86750 = am_43096; !truthy(t86750) ? t86750 : Value(less(get(t_43087, NM(35), SITE(55738)), Value(0.0), 1)); })}; invoke(t86748, NM(19), SITE(55739), t86749, uint32_t(2)); }); });
(void)({ Value t86753 = ({ const Value t86751[] = {TX(4898)}; call(G.__5552, undefined, t86751, uint32_t(1)); }); ({ const bool t86752 = !truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))); set(t86753, NM(952), Value(t86752), SITE(55740)); t86752; }); });
{
Value l_43106 = ({ const Value t86754[] = {TX(4949)}; call(G.__5552, undefined, t86754, uint32_t(1)); });
(void)({ const bool t86755 = ((!equal(get(G.S36_5579, NM(1019), SITE(55741)), TX(2787)) || !!truthy(get(G.S36_5579, NM(1783), SITE(55742)))) || less(get(t_43087, NM(1829), SITE(55743)), Value(15.0), 1)); set(l_43106, NM(952), Value(t86755), SITE(55744)); t86755; });
if (({ Value t86757 = get(get(l_43106, NM(2363), SITE(55745)), NM(77), SITE(55746)); !equal(t86757, ({ Value t86756 = G.LANDS5_4522; element(t86756, get(get(G.tour_5823, NM(179), SITE(55747)), NM(78), SITE(55748))); })); })) {
{
(void)({ Value t86760 = get(l_43106, NM(2363), SITE(55751)); ({ const Value t86759 = ({ Value t86758 = G.LANDS5_4522; element(t86758, get(get(G.tour_5823, NM(179), SITE(55749)), NM(78), SITE(55750))); }); set(t86760, NM(77), t86759, SITE(55752)); t86759; }); });
(void)({ Value t86764 = get(l_43106, NM(2393), SITE(55756)); ({ const Value t86763 = ({ const Value t86761 = get(get(l_43106, NM(2363), SITE(55753)), NM(77), SITE(55754)); ({ const Value t86762[] = {TX(4950), TX(2)}; invoke(t86761, NM(1536), SITE(55755), t86762, uint32_t(2)); }); }); set(t86764, NM(2316), t86763, SITE(55757)); t86763; }); });
}
}
}
(void)({ Value t86767 = ({ const Value t86765[] = {TX(4899)}; call(G.__5552, undefined, t86765, uint32_t(1)); }); ({ const bool t86766 = !!truthy(get(get(G.S36_5579, NM(930), SITE(55758)), NM(927), SITE(55759))); set(t86767, NM(952), Value(t86766), SITE(55760)); t86766; }); });
(void)({ Value t86769 = ({ const Value t86768[] = {TX(4897)}; call(G.__5552, undefined, t86768, uint32_t(1)); }); f6081(t86769, call(G.handName_5666, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t86771 = get(({ const Value t86770[] = {TX(4897)}; call(G.__5552, undefined, t86770, uint32_t(1)); }), NM(18), SITE(55761)); ({ const Value t86772[] = {TX(2415), G.handOn_5667}; invoke(t86771, NM(19), SITE(55762), t86772, uint32_t(2)); }); });
(void)({ const Value t86773 = get(G.slotA_5853, NM(18), SITE(55763)); ({ const Value t86774[] = {TX(2415), ({ const Value t86777 = ({ const Value t86776 = ({ const bool t86775 = !truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))); !t86775 ? Value(t86775) : G.handOn_5667; }); !truthy(t86776) ? t86776 : Value(!idle5_43095); }); !truthy(t86777) ? t86777 : Value(!(st4_43088 && equal(ph_43089, Value(0.0)))); })}; invoke(t86773, NM(19), SITE(55764), t86774, uint32_t(2)); }); });
if (({ Value t86781 = get(get(G.up5_5855, NM(2363), SITE(55765)), NM(77), SITE(55766)); !equal(t86781, ({ Value t86780 = get(G.up5_5855, NM(2363), SITE(55767)); ({ const Value t86779 = ({ const Value t86778[] = {t_43087, am_43096}; call(G.higher_5862, undefined, t86778, uint32_t(2)); }); set(t86780, NM(77), t86779, SITE(55768)); t86779; }); })); })) {
(void)({ Value t86783 = get(G.up5_5855, NM(2393), SITE(55771)); ({ const Value t86782 = get(get(G.up5_5855, NM(2363), SITE(55769)), NM(77), SITE(55770)); set(t86783, NM(2316), t86782, SITE(55772)); t86782; }); });
}
(void)({ const Value t86785 = get(({ const Value t86784[] = {TX(4901)}; call(G.__5552, undefined, t86784, uint32_t(1)); }), NM(18), SITE(55773)); ({ const Value t86786[] = {TX(2415), Value(less(get(t_43087, NM(260), SITE(55774)), Value(0.2), 1))}; invoke(t86785, NM(19), SITE(55775), t86786, uint32_t(2)); }); });
if (less(get(tn_43090, NM(2050), SITE(55776)), Value(0.0), 1)) {
{
Value g_43107 = ({ const Value t86787[] = {TX(4951)}; call(G.__5552, undefined, t86787, uint32_t(1)); }); Value s2_43108 = (truthy(({ const Value t86788 = call(G.live2_5665, undefined, nullptr, uint32_t(0)); !truthy(t86788) ? t86788 : bot_43097; })) ? (less(get(t_43087, NM(676), SITE(55778)), Value(0.0), 1) ? (less(get(t_43087, NM(2050), SITE(55777)), Value(0.1), 1) ? TX(4939) : TX(4940)) : TX(4941)) : TX(4952));
if (!equal(get(g_43107, NM(2316), SITE(55779)), s2_43108)) {
(void)({ const Value t86789 = s2_43108; set(g_43107, NM(2316), t86789, SITE(55780)); t86789; });
}
}
}
(void)({ const Value t86790 = get(G.up5_5855, NM(18), SITE(55781)); ({ const Value t86791[] = {TX(4953), Value((((!!truthy(light4_43093) && less(get(t_43087, NM(2394), SITE(55782)), Value(0.0), 1)) && ({ Value t86793 = get(t_43087, NM(0), SITE(55783)); less(t86793, Value(({ Value t86792 = get(t_43087, NM(2394), SITE(55784)); (num(t86792) - (num(get(t_43087, NM(1844), SITE(55785))) * 0.02)); })), 1); })) && !truthy(get(t_43087, NM(2388), SITE(55786)))))}; invoke(t86790, NM(19), SITE(55787), t86791, uint32_t(2)); }); });
if (((!st4_43088 && equal(get(get(G.S36_5579, NM(2327), SITE(55788)), NM(2328), SITE(55789)), Value(0.0))) && ((dead2_43094 || less(get(t_43087, NM(1846), SITE(55790)), Value(0.0), 2)) || less(get(t_43087, NM(2070), SITE(55791)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_5579, NM(2395), SITE(55792)))) {
(void)({ Value t86795 = G.S36_5579; ({ const Value t86794 = get(t_43087, NM(122), SITE(55793)); set(t86795, NM(2395), t86794, SITE(55794)); t86794; }); });
} else {
if ((({ double t86797 = ({ Value t86796 = get(t_43087, NM(122), SITE(55795)); (num(t86796) - num(get(G.S36_5579, NM(2395), SITE(55796)))); }); (t86797 > (truthy(get(get(G.S36_5579, NM(1034), SITE(55797)), NM(2368), SITE(55798))) ? 14.0 : 4.0)); }) || ({ Value t86798 = get(t_43087, NM(122), SITE(55799)); less(t86798, get(G.S36_5579, NM(2395), SITE(55800)), 0); }))) {
{
(void)({ const double t86799 = 0.0; set(G.S36_5579, NM(2395), Value(t86799), SITE(55801)); t86799; });
(void)f6022();
if (dead2_43094) {
(void)({ const Value t86800 = G.host3_5560; ({ const Value t86801[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t86800, NM(2317), SITE(55802), t86801, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t86802 = 0.0; set(G.S36_5579, NM(2395), Value(t86802), SITE(55803)); t86802; });
}
Value fixIt_43099 = (equal(get(get(G.S36_5579, NM(2327), SITE(55806)), NM(2328), SITE(55807)), Value(0.0)) ? TX(4954) : ((equal(get(get(G.S36_5579, NM(2327), SITE(55804)), NM(2328), SITE(55805)), Value(1.0)) && st4_43088) ? TX(4955) : TX(4956)));
if (st4_43088) {
{
if (less(get(t_43087, NM(1839), SITE(55808)), Value(0.0), 2)) {
(void)({ const Value t86803[] = {add(TX(4957), fixIt_43099), TX(2754)}; call(G.say3_6970, undefined, t86803, uint32_t(2)); });
} else {
if (less(get(t_43087, NM(1846), SITE(55809)), Value(0.0), 2)) {
(void)({ const Value t86804[] = {add(TX(4958), fixIt_43099), TX(2754)}; call(G.say3_6970, undefined, t86804, uint32_t(2)); });
} else {
if (((equal(ph_43089, Value(0.0)) && ({ Value t86805 = get(t_43087, NM(2396), SITE(55810)); less(t86805, Value(G.ASTRAY_3448), 1); })) && less(get(t_43087, NM(1829), SITE(55811)), Value(1.0), 0))) {
{
(void)({ const Value t86806 = G.host3_5560; ({ const Value t86807[] = {TX(4803)}; invoke(t86806, NM(2317), SITE(55812), t86807, uint32_t(1)); }); });
(void)({ const Value t86808[] = {TX(4959), TX(2), Value(3000.0)}; call(G.say3_6970, undefined, t86808, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t86811 = ({ const bool t86809 = (((equal(ph_43089, Value(0.0)) && !idle5_43095) && !equal(get(t_43087, NM(35), SITE(55813)), Value(1.0))) && !truthy(get(t_43087, NM(2388), SITE(55814)))); !t86809 ? Value(t86809) : call(G.pro_5653, undefined, nullptr, uint32_t(0)); }); !truthy(t86811) ? t86811 : Value(!truthy(get(({ const Value t86810[] = {get(t_43087, NM(2396), SITE(55815))}; call(G.beams2_3449, undefined, t86810, uint32_t(1)); }), NM(479), SITE(55816)))); }))) {
(void)({ const Value t86812[] = {glue({TX(4960), (truthy(get(({ const Value t86813[] = {get(t_43087, NM(2396), SITE(55817))}; call(G.beams2_3449, undefined, t86813, uint32_t(1)); }), NM(1492), SITE(55818))) ? TX(2) : TX(4961))}), TX(2)}; call(G.say3_6970, undefined, t86812, uint32_t(2)); });
} else {
if ((equal(ph_43089, Value(0.0)) && idle5_43095)) {
(void)({ const Value t86814[] = {({ const Value t86815[] = {t_43087}; call(G.wake4_5869, undefined, t86815, uint32_t(1)); }), (less(get(t_43087, NM(2392), SITE(55819)), Value(0.0), 1) ? TX(2786) : TX(2))}; call(G.say3_6970, undefined, t86814, uint32_t(2)); });
} else {
if ((idle5_43095 && less(ph_43089, Value(4.0), 0))) {
(void)({ const Value t86816[] = {(less(get(t_43087, NM(2379), SITE(55820)), Value(0.0), 2) ? TX(4962) : TX(4963)), TX(2754)}; call(G.say3_6970, undefined, t86816, uint32_t(2)); });
} else {
if (truthy(({ const bool t86818 = (equal(ph_43089, Value(0.0)) && less(get(t_43087, NM(260), SITE(55821)), Value(0.1), 0)); !t86818 ? Value(t86818) : ({ const Value t86817[] = {get(t_43087, NM(2396), SITE(55822)), get(get(G.S36_5579, NM(2327), SITE(55823)), NM(1451), SITE(55824))}; call(G.word2_3450, undefined, t86817, uint32_t(2)); }); }))) {
(void)({ Arr* t86819 = array(1); spread(t86819, ({ const Value t86820[] = {get(t_43087, NM(2396), SITE(55825)), get(get(G.S36_5579, NM(2327), SITE(55826)), NM(1451), SITE(55827)), get(G.S36_5579, NM(1747), SITE(55828)), Value(equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word2_3450, undefined, t86820, uint32_t(4)); })); const Value t86819r = call(G.say3_6970, undefined, t86819->a, uint32_t(t86819->n)); keep(t86819); t86819r; });
} else {
if (!truthy(tips_43092)) {
(void)({ const Value t86821[] = {(equal(ph_43089, Value(0.0)) ? glue({TX(4964), ({ const Value t86822 = G.U_21; ({ const Value t86823[] = {TX(4965), get(t_43087, NM(2397), SITE(55829))}; invoke(t86822, NM(77), SITE(55830), t86823, uint32_t(2)); }); })}) : ((equal(ph_43089, Value(3.0)) && less(get(t_43087, NM(984), SITE(55831)), Value(0.8), 0)) ? TX(4966) : TX(2))), (equal(ph_43089, Value(3.0)) ? TX(4967) : TX(2))}; call(G.say3_6970, undefined, t86821, uint32_t(2)); });
} else {
if (truthy(({ const Value t86829 = ({ const Value t86828 = ({ const bool t86827 = equal(ph_43089, Value(0.0)); !t86827 ? Value(t86827) : ({ Value t86825; t86825 = ({ const Value t86826 = get(G.venue_5824, NM(1035), SITE(55832)); if (t86826.none()) goto L86824; get(t86826, NM(923), SITE(55833)); }); L86824: t86825; }); }); !truthy(t86828) ? t86828 : Value(less(get(t_43087, NM(1754), SITE(55834)), Value((-1.0)), 1)); }); !truthy(t86829) ? t86829 : Value(less(get(t_43087, NM(1829), SITE(55835)), Value(1.0), 0)); }))) {
(void)({ const Value t86830[] = {TX(4968), TX(4967)}; call(G.say3_6970, undefined, t86830, uint32_t(2)); });
} else {
if (equal(ph_43089, Value(0.0))) {
{
Value w_43110 = ({ const Value t86831[] = {t_43087}; call(G.warmth_5618, undefined, t86831, uint32_t(1)); }); Value T4_43111 = glue({TX(4964), ({ const Value t86832 = G.U_21; ({ const Value t86833[] = {TX(4965), get(t_43087, NM(2397), SITE(55836))}; invoke(t86832, NM(77), SITE(55837), t86833, uint32_t(2)); }); })});
(void)({ const Value t86834[] = {(truthy(({ const bool t86838 = less(w_43110, Value(0.0), 0); !t86838 ? Value(t86838) : call(G.weak_5718, undefined, nullptr, uint32_t(0)); })) ? glue({T4_43111, TX(4969)}) : (less(w_43110, Value(0.0), 0) ? glue({T4_43111, TX(4970), ({ const Value t86835 = G.U_21; ({ const Value t86836[] = {TX(4965), Value(std::ceil(num(({ const Value t86837 = get(t_43087, NM(2398), SITE(55838)); !t86837.none() ? t86837 : Value(78.0); }))))}; invoke(t86835, NM(77), SITE(55839), t86836, uint32_t(2)); }); }), TX(4971)}) : (less(w_43110, Value(0.0), 1) ? glue({T4_43111, TX(4972)}) : glue({T4_43111, TX(4973)})))), (truthy(w_43110) ? TX(2) : TX(2786))}; call(G.say3_6970, undefined, t86834, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t86841 = equal(ph_43089, Value(1.0)); !t86841 ? Value(t86841) : ({ const Value t86839 = G.runs4_5831; ({ const Value t86840[] = {t_43087}; invoke(t86839, NM(1515), SITE(55840), t86840, uint32_t(1)); }); }); }))) {
(void)({ const Value t86842[] = {({ const Value t86843 = G.runs4_5831; ({ const Value t86844[] = {t_43087}; invoke(t86843, NM(1515), SITE(55841), t86844, uint32_t(1)); }); }), TX(4967)}; call(G.say3_6970, undefined, t86842, uint32_t(2)); });
} else {
if (equal(ph_43089, Value(1.0))) {
(void)({ const Value t86845[] = {(truthy(get(G.S36_5579, NM(1737), SITE(55842))) ? TX(4974) : TX(4975))}; call(G.say3_6970, undefined, t86845, uint32_t(1)); });
} else {
if (equal(ph_43089, Value(2.0))) {
(void)({ const Value t86846[] = {((equal(get(t_43087, NM(35), SITE(55843)), Value(0.0)) && !truthy(get(t_43087, NM(2388), SITE(55844)))) ? TX(4976) : TX(2))}; call(G.say3_6970, undefined, t86846, uint32_t(1)); });
} else {
if (equal(ph_43089, Value(3.0))) {
(void)({ const Value t86847[] = {((ch2_43098 && equal(get(t_43087, NM(1772), SITE(55858)), Value(0.0))) ? (({ Value t86850 = get(t_43087, NM(1829), SITE(55850)); less(t86850, get(get(get(G.S36_5579, NM(930), SITE(55851)), NM(1432), SITE(55852)), NM(2391), SITE(55853)), 1); }) ? glue({TX(4977), ({ const Value t86848 = G.U_21; ({ const Value t86849[] = {get(get(get(G.S36_5579, NM(930), SITE(55845)), NM(1432), SITE(55846)), NM(2391), SITE(55847))}; invoke(t86848, NM(167), SITE(55848), t86849, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(55849)), TX(4978)}) : TX(4979)) : (less(get(t_43087, NM(2070), SITE(55857)), Value(0.0), 1) ? TX(4980) : ((less(get(t_43087, NM(977), SITE(55855)), Value(0.4), 1) && !truthy(get(t_43087, NM(2399), SITE(55856)))) ? TX(4981) : (less(get(t_43087, NM(984), SITE(55854)), Value(0.8), 0) ? TX(4966) : TX(2))))), ((less(get(t_43087, NM(977), SITE(55859)), Value(0.4), 1) || less(get(t_43087, NM(984), SITE(55860)), Value(0.8), 0)) ? TX(4967) : TX(2))}; call(G.say3_6970, undefined, t86847, uint32_t(2)); });
} else {
if (less(ph_43089, Value(4.0), 3)) {
(void)({ const Value t86851[] = {TX(2)}; call(G.say3_6970, undefined, t86851, uint32_t(1)); });
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
if ((equal(ph_43089, Value(0.0)) && !idle5_43095)) {
(void)({ const Value t86852 = G.pa_5561; ({ const Value t86853[] = {TX(60), TX(4982), TX(3335), (less(get(t_43087, NM(2322), SITE(55861)), Value(45.0), 0) ? TX(4983) : TX(4984))}; invoke(t86852, NM(1863), SITE(55862), t86853, uint32_t(4)); }); });
}
if ((((equal(ph_43089, Value(2.0)) && !truthy(get(get(G.S36_5579, NM(2341), SITE(55863)), NM(854), SITE(55864)))) && less(get(t_43087, NM(1754), SITE(55865)), Value(1.0), 1)) && less(get(t_43087, NM(1754), SITE(55866)), Value(25.0), 0))) {
{
if (less(get(t_43087, NM(1993), SITE(55867)), Value(0.6), 1)) {
{
(void)({ const double t86854 = 1.0; set(get(G.S36_5579, NM(2341), SITE(55868)), NM(854), Value(t86854), SITE(55869)); t86854; });
(void)({ const Value t86855 = G.pa_5561; ({ const Value t86856[] = {Value(0.0), TX(4985)}; invoke(t86855, NM(967), SITE(55870), t86856, uint32_t(2)); }); });
}
} else {
if ((({ Value t86857 = get(t_43087, NM(0), SITE(55871)); less(t86857, Value((num(get(get(G.S36_5579, NM(930), SITE(55872)), NM(1863), SITE(55873))) * 1.25)), 0); }) && less(get(t_43087, NM(547), SITE(55874)), Value(0.5), 1))) {
{
(void)({ const double t86858 = 1.0; set(get(G.S36_5579, NM(2341), SITE(55875)), NM(854), Value(t86858), SITE(55876)); t86858; });
(void)({ const Value t86859 = G.pa_5561; ({ const Value t86860[] = {Value(0.0), TX(4986)}; invoke(t86859, NM(967), SITE(55877), t86860, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_43089, Value(0.0)) && !idle5_43095) && !truthy(get(get(G.S36_5579, NM(2341), SITE(55878)), NM(441), SITE(55879)))) && ({ Value t86861 = get(t_43087, NM(2379), SITE(55880)); less(t86861, call(G.lasts_5589, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t86862 = 1.0; set(get(G.S36_5579, NM(2341), SITE(55881)), NM(441), Value(t86862), SITE(55882)); t86862; });
(void)({ const Value t86863[] = {glue({TX(4987), ({ const Value t86864 = G.U_21; ({ const Value t86865[] = {TX(4988), get(t_43087, NM(2379), SITE(55883)), Value(1.0)}; invoke(t86864, NM(77), SITE(55884), t86865, uint32_t(3)); }); })}), TX(4967), Value(4000.0)}; call(G.say3_6970, undefined, t86863, uint32_t(3)); });
}
}
if ((((((equal(ph_43089, Value(0.0)) && !idle5_43095) && !truthy(get(get(G.S36_5579, NM(2341), SITE(55885)), NM(1492), SITE(55886)))) && less(get(G.S36_5579, NM(535), SITE(55887)), Value(0.3), 1)) && less(get(t_43087, NM(1754), SITE(55888)), Value((-3.0)), 1)) && less(get(t_43087, NM(1829), SITE(55889)), Value(0.3), 1))) {
{
(void)({ const double t86866 = 1.0; set(get(G.S36_5579, NM(2341), SITE(55890)), NM(1492), Value(t86866), SITE(55891)); t86866; });
(void)({ const Value t86867 = G.pa_5561; ({ const Value t86868[] = {Value(0.0), TX(4989)}; invoke(t86867, NM(967), SITE(55892), t86868, uint32_t(2)); }); });
}
}
(void)({ const Value t86869[] = {t_43087}; call(G.rein_5627, undefined, t86869, uint32_t(1)); });
(void)({ const Value t86870[] = {t_43087}; call(G.reach6_5728, undefined, t86870, uint32_t(1)); });
if (less(ph_43089, Value(1.0), 3)) {
(void)f6082(t_43087);
}
bool over21_43109 = (((less(ph_43089, Value(1.0), 3) && less(ph_43089, Value(4.0), 0)) && less(get(t_43087, NM(1829), SITE(55893)), Value(1.0), 0)) && ((dead2_43094 || less(get(t_43087, NM(1846), SITE(55894)), Value(0.0), 2)) || less(get(t_43087, NM(2379), SITE(55895)), Value(0.0), 2)));
if (((equal(ph_43089, Value(3.0)) && !truthy(get(get(G.S36_5579, NM(2341), SITE(55896)), NM(2400), SITE(55897)))) && !truthy(get(get(G.S36_5579, NM(336), SITE(55898)), NM(329), SITE(55899))))) {
{
double left_43112 = ({ Value t86872 = ({ Value t86871 = get(get(get(G.S36_5579, NM(930), SITE(55900)), NM(1432), SITE(55901)), NM(1703), SITE(55902)); add(t86871, get(get(get(G.S36_5579, NM(930), SITE(55903)), NM(1432), SITE(55904)), NM(1862), SITE(55905))); }); (num(t86872) - num(get(t_43087, NM(1754), SITE(55906)))); }); double v_43113 = (num(get(t_43087, NM(1829), SITE(55907))) / 3.6);
if ((((((v_43113 * v_43113) / 2.0) / Jmax(1.0, left_43112)) > ((less(get(get(get(G.S36_5579, NM(930), SITE(55908)), NM(1432), SITE(55909)), NM(2401), SITE(55910)), Value(1.0), 0) && !equal(get(t_43087, NM(1772), SITE(55911)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_43087, NM(1829), SITE(55912)), Value(60.0), 1))) {
{
(void)({ const double t86873 = 1.0; set(get(G.S36_5579, NM(2341), SITE(55913)), NM(2400), Value(t86873), SITE(55914)); t86873; });
(void)({ const Value t86874 = G.pa_5561; ({ const Value t86875[] = {Value(0.0), TX(4085)}; invoke(t86874, NM(967), SITE(55915), t86875, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t86877 = ({ const bool t86876 = equal(ph_43089, Value(2.0)); !t86876 ? Value(t86876) : get(G.S36_5579, NM(2343), SITE(55916)); }); !truthy(t86877) ? t86877 : Value(!looseEqual(get(get(G.S36_5579, NM(336), SITE(55917)), NM(303), SITE(55918)), null)); }))) {
{
double q2_43114 = ({ Value t86878 = get(t_43087, NM(1754), SITE(55919)); (num(t86878) / num(get(get(get(G.S36_5579, NM(930), SITE(55920)), NM(1432), SITE(55921)), NM(1703), SITE(55922)))); });
Value d0_43115 = get(get(G.S36_5579, NM(336), SITE(55923)), NM(303), SITE(55924)); double side7_43116 = ((std::fabs(num(d0_43115)) < 0.04) ? 0.0 : (less(d0_43115, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t86879 = side7_43116; !truthy(t86879) ? Value(t86879) : Value(less(get(t_43087, NM(1754), SITE(55925)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t86880 = get(get(G.S36_5579, NM(2341), SITE(55926)), NM(84), SITE(55927)); !truthy(t86880) ? t86880 : Value(!equal(get(get(G.S36_5579, NM(2341), SITE(55928)), NM(84), SITE(55929)), Value(side7_43116))); }))) {
(void)({ const Value t86881 = G.pa_5561; ({ const Value t86882[] = {Value(0.0), ((side7_43116 > 0.0) ? TX(4990) : TX(3342))}; invoke(t86881, NM(967), SITE(55930), t86882, uint32_t(2)); }); });
}
(void)({ const double t86883 = side7_43116; set(get(G.S36_5579, NM(2341), SITE(55931)), NM(84), Value(t86883), SITE(55932)); t86883; });
}
}
if (((q2_43114 > 0.8) && !truthy(get(get(G.S36_5579, NM(2341), SITE(55933)), NM(30), SITE(55934))))) {
{
(void)({ const double t86884 = 1.0; set(get(G.S36_5579, NM(2341), SITE(55935)), NM(30), Value(t86884), SITE(55936)); t86884; });
(void)({ const Value t86885 = G.pa_5561; ({ const Value t86886[] = {Value(0.0), TX(4991)}; invoke(t86885, NM(967), SITE(55937), t86886, uint32_t(2)); }); });
}
}
if (((q2_43114 > 0.5) && !truthy(get(get(G.S36_5579, NM(2341), SITE(55938)), NM(345), SITE(55939))))) {
{
(void)({ const double t86887 = 1.0; set(get(G.S36_5579, NM(2341), SITE(55940)), NM(345), Value(t86887), SITE(55941)); t86887; });
Value d_43117 = get(get(G.S36_5579, NM(336), SITE(55942)), NM(303), SITE(55943));
(void)({ const Value t86888 = G.pa_5561; ({ const Value t86889[] = {Value(0.0), ((std::fabs(num(d_43117)) < 0.08) ? TX(4992) : (less(d_43117, Value(0.0), 0) ? TX(4859) : TX(4923)))}; invoke(t86888, NM(967), SITE(55944), t86889, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_43089, Value(4.0), 3) || over21_43109) && !truthy(get(get(G.S36_5579, NM(336), SITE(55945)), NM(329), SITE(55946))))) {
{
(void)({ const Value t86891 = get(G.S36_5579, NM(336), SITE(55949)); Value t86890 = get(t86891, NM(856), SITE(55947)); if (!truthy(t86890)) { t86890 = ({ const Value t86892 = global(NM(1028), SITE(55950)); invoke(t86892, NM(939), SITE(55951), nullptr, uint32_t(0)); }); set(t86891, NM(856), t86890, SITE(55948)); } t86890; });
double w_43118 = ({ Value t86894 = ({ const Value t86893 = global(NM(1028), SITE(55952)); invoke(t86893, NM(939), SITE(55953), nullptr, uint32_t(0)); }); (num(t86894) - num(get(get(G.S36_5579, NM(336), SITE(55954)), NM(856), SITE(55955)))); });
if ((w_43118 > (over21_43109 ? 3000.0 : 850.0))) {
(void)f6037(t_43087);
}
}
}
if (truthy(({ const Value t86899 = ({ const Value t86896 = get(get(G.S36_5579, NM(336), SITE(55956)), NM(329), SITE(55957)); !truthy(t86896) ? t86896 : Value(({ Value t86895 = get(get(G.S36_5579, NM(336), SITE(55958)), NM(1728), SITE(55959)); equal(t86895, ({ 0.0; undefined; })); })); }); !truthy(t86899) ? t86899 : Value((({ Value t86898 = ({ const Value t86897 = global(NM(1028), SITE(55960)); invoke(t86897, NM(939), SITE(55961), nullptr, uint32_t(0)); }); (num(t86898) - num(get(get(G.S36_5579, NM(336), SITE(55962)), NM(856), SITE(55963)))); }) > 1700.0)); }))) {
{
if (!truthy(get(get(G.strip4_5571, NM(1988), SITE(55964)), NM(2402), SITE(55965)))) {
(void)f6036(true);
} else {
if (truthy(({ const bool t86903 = (({ Value t86901 = ({ const Value t86900 = global(NM(1028), SITE(55966)); invoke(t86900, NM(939), SITE(55967), nullptr, uint32_t(0)); }); (num(t86901) - num(get(get(G.S36_5579, NM(336), SITE(55968)), NM(856), SITE(55969)))); }) > 3500.0); !t86903 ? Value(t86903) : get(({ const Value t86902[] = {TX(4763)}; call(G.__5552, undefined, t86902, uint32_t(1)); }), NM(952), SITE(55970)); }))) {
(void)({ const bool t86905 = false; set(({ const Value t86904[] = {TX(4763)}; call(G.__5552, undefined, t86904, uint32_t(1)); }), NM(952), Value(t86905), SITE(55971)); t86905; });
}
}
}
}
}
} else {
(void)f6083(t_43087);
}
{
bool o_43119 = (equal(get(G.S36_5579, NM(1019), SITE(55972)), TX(2787)) && !!truthy(get(G.tour_5823, NM(924), SITE(55973))));
if (!(o_43119 == G.shut2_5594)) {
{
(void)(G.shut2_5594 = o_43119);
(void)({ const Value t86906 = get(G.body2_5553, NM(18), SITE(55974)); ({ const Value t86907[] = {TX(62), Value(o_43119)}; invoke(t86906, NM(19), SITE(55975), t86907, uint32_t(2)); }); });
if (!o_43119) {
{
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_5827)) {
(void)({ const Value t86908 = G.host3_5560; ({ const Value t86909[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t86908, NM(2317), SITE(55976), t86909, uint32_t(2)); }); });
}
(void)(G.inD_5827 = Value(false));
}
}
}
}
if (truthy(({ const Value t86912 = ({ const bool t86910 = equal(get(G.S36_5579, NM(1019), SITE(55977)), TX(2787)); !t86910 ? Value(t86910) : get(G.tour_5823, NM(119), SITE(55978)); }); !truthy(t86912) ? t86912 : Value(({ Value t86911 = G.parkedIn_5685; !equal(t86911, get(G.tour_5823, NM(119), SITE(55979))); })); }))) {
{
bool first3_43120 = !truthy(G.parkedIn_5685);
(void)(G.parkedIn_5685 = get(G.tour_5823, NM(119), SITE(55980)));
(void)({ const Value t86913[] = {Value(!first3_43120)}; call(G.parkIt_5686, undefined, t86913, uint32_t(1)); });
}
}
if (!o_43119) {
(void)({ const Value t86914[] = {t_43087}; call(G.unpark_5688, undefined, t86914, uint32_t(1)); });
}
}
(void)({ const Value t86915[] = {({ const Value t86916 = global(NM(1028), SITE(55981)); invoke(t86916, NM(939), SITE(55982), nullptr, uint32_t(0)); })}; call(G.parks_5684, undefined, t86915, uint32_t(1)); });
Value place9_43100 = ({ const bool t86918 = equal(get(G.S36_5579, NM(1019), SITE(55983)), TX(2787)); !t86918 ? Value(t86918) : ({ const Value t86917 = get(G.tour_5823, NM(924), SITE(55984)); truthy(t86917) ? t86917 : get(G.tour_5823, NM(2381), SITE(55985)); }); }); Value tw_43101 = (truthy(({ const bool t86922 = equal(get(G.S36_5579, NM(1019), SITE(55987)), TX(2787)); !t86922 ? Value(t86922) : ({ const Value t86921 = place9_43100; truthy(t86921) ? t86921 : Value(((!idle5_43095 && !dead2_43094) && less(get(t_43087, NM(1846), SITE(55988)), Value(0.0), 1))); }); })) ? ({ const Value t86919 = G.tour_5823; ({ const Value t86920[] = {t_43087}; invoke(t86919, NM(1515), SITE(55986), t86920, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_5579, NM(1019), SITE(55989)), TX(2787))) {
{
Value fs_43121 = get(get(G.tour_5823, NM(441), SITE(55990)), NM(520), SITE(55991)); bool rs_43122 = ((equal(({ Value t86924; t86924 = ({ const Value t86925 = get(get(G.tour_5823, NM(441), SITE(55992)), NM(522), SITE(55993)); if (t86925.none()) goto L86923; get(t86925, NM(56), SITE(55994)); }); L86923: t86924; }), TX(41)) && !equal(fs_43121, TX(203))) && less(get(t_43087, NM(2379), SITE(55995)), Value(0.0), 1)); Value w_43123 = (truthy(get(G.tour_5823, NM(924), SITE(55997))) ? TX(4993) : (truthy(get(G.tour_5823, NM(2381), SITE(55996))) ? TX(3651) : (rs_43122 ? TX(4994) : TX(4886)))); Value f3_43124 = ({ const Value t86926[] = {TX(4888)}; call(G.__5552, undefined, t86926, uint32_t(1)); });
if (!equal(get(f3_43124, NM(2316), SITE(55998)), w_43123)) {
(void)({ const Value t86927 = w_43123; set(f3_43124, NM(2316), t86927, SITE(55999)); t86927; });
}
Value on13_43125 = ({ const bool t86930 = (!!truthy(get(G.tour_5823, NM(883), SITE(56000))) && !truthy(get(get(G.tour_5823, NM(883), SITE(56001)), NM(431), SITE(56002)))); !t86930 ? Value(t86930) : ({ const Value t86929 = ({ const Value t86928 = get(get(G.tour_5823, NM(883), SITE(56003)), NM(363), SITE(56004)); truthy(t86928) ? t86928 : Value(equal(get(get(G.tour_5823, NM(883), SITE(56005)), NM(494), SITE(56006)), (rs_43122 ? TX(41) : TX(40)))); }); truthy(t86929) ? t86929 : Value((!!truthy(get(get(G.tour_5823, NM(883), SITE(56007)), NM(494), SITE(56008))) && equal(fs_43121, TX(203)))); }); });
if (!equal(({ const Value t86931 = get(f3_43124, NM(18), SITE(56009)); ({ const Value t86932[] = {TX(4995)}; invoke(t86931, NM(2346), SITE(56010), t86932, uint32_t(1)); }); }), on13_43125)) {
{
(void)({ const Value t86933 = get(f3_43124, NM(18), SITE(56011)); ({ const Value t86934[] = {TX(4995), on13_43125}; invoke(t86933, NM(19), SITE(56012), t86934, uint32_t(2)); }); });
(void)({ const Value t86935 = f3_43124; ({ const Value t86936[] = {TX(4854), on13_43125}; invoke(t86935, NM(2357), SITE(56013), t86936, uint32_t(2)); }); });
}
}
(void)({ const Value t86937 = get(f3_43124, NM(18), SITE(56014)); ({ const Value t86938[] = {TX(4830), ({ const Value t86942 = ({ const Value t86941 = ({ const Value t86939 = listed({TX(205), TX(26), TX(204), TX(206), TX(2748), TX(656), TX(41)}); ({ const Value t86940[] = {fs_43121}; invoke(t86939, NM(277), SITE(56015), t86940, uint32_t(1)); }); }); truthy(t86941) ? t86941 : Value(!!truthy(get(G.tour_5823, NM(924), SITE(56016)))); }); truthy(t86942) ? t86942 : Value(less(get(t_43087, NM(2379), SITE(56017)), Value(0.0), 2)); })}; invoke(t86937, NM(19), SITE(56018), t86938, uint32_t(2)); }); });
}
}
if ((((((equal(get(G.S36_5579, NM(1019), SITE(56019)), TX(2787)) && !idle5_43095) && !dead2_43094) && less(get(t_43087, NM(35), SITE(56020)), Value(0.0), 3)) && less(get(t_43087, NM(1402), SITE(56021)), Value((-1.0)), 0)) && !G.shut2_5594)) {
(void)({ const Value t86943[] = {TX(4996), TX(4967)}; call(G.say3_6970, undefined, t86943, uint32_t(2)); });
} else {
if (truthy(({ const Value t86944[] = {t_43087}; call(G.pressed_5865, undefined, t86944, uint32_t(1)); }))) {
(void)({ const Value t86945[] = {TX(4997)}; call(G.say3_6970, undefined, t86945, uint32_t(1)); });
} else {
if (truthy(({ const Value t86946[] = {t_43087}; call(G.idleRev_5866, undefined, t86946, uint32_t(1)); }))) {
(void)({ const Value t86947[] = {(truthy(call(G.auto2_5735, undefined, nullptr, uint32_t(0))) ? TX(4998) : TX(4999)), TX(4967)}; call(G.say3_6970, undefined, t86947, uint32_t(2)); });
} else {
if (truthy(tw_43101)) {
(void)({ const Value t86948[] = {element(tw_43101, 0.0), element(tw_43101, 1.0)}; call(G.say3_6970, undefined, t86948, uint32_t(2)); });
} else {
if (truthy(({ const Value t86956 = ({ const Value t86955 = ({ const Value t86954 = ({ const Value t86953 = ({ const Value t86952 = ({ const Value t86951 = ({ const Value t86950 = ({ const bool t86949 = st4_43088; !t86949 ? Value(t86949) : G.handOn_5667; }); !truthy(t86950) ? t86950 : Value(!G.pulled_5672); }); !truthy(t86951) ? t86951 : Value(!idle5_43095); }); !truthy(t86952) ? t86952 : Value(!dead2_43094); }); !truthy(t86953) ? t86953 : Value(less(get(G.S36_5579, NM(1865), SITE(56022)), Value(0.2), 1)); }); !truthy(t86954) ? t86954 : Value(!equal(get(t_43087, NM(35), SITE(56023)), Value(0.0))); }); !truthy(t86955) ? t86955 : Value(less(get(t_43087, NM(1829), SITE(56024)), Value(2.0), 0)); }); !truthy(t86956) ? t86956 : Value(!less(get(t_43087, NM(260), SITE(56025)), Value(0.2), 1)); }))) {
(void)({ const Value t86957[] = {glue({call(G.handName_5666, undefined, nullptr, uint32_t(0)), TX(5000)}), TX(4967)}; call(G.say3_6970, undefined, t86957, uint32_t(2)); });
} else {
if (!st4_43088) {
(void)({ const Value t86958[] = {(equal(get(G.host3_5560, NM(2115), SITE(56045)), TX(5010)) ? TX(5001) : (less(get(t_43087, NM(1839), SITE(56044)), Value(0.0), 2) ? add(TX(5002), fixIt_43099) : (less(get(t_43087, NM(1846), SITE(56043)), Value(0.0), 2) ? add(TX(5003), fixIt_43099) : (truthy(get(get(G.S36_5579, NM(930), SITE(56041)), NM(927), SITE(56042))) ? TX(2) : (idle5_43095 ? ({ const Value t86959[] = {t_43087}; call(G.wake4_5869, undefined, t86959, uint32_t(1)); }) : (truthy(({ const Value t86975 = ({ const Value t86973 = ({ const Value t86972 = G.handOn_5667; !truthy(t86972) ? t86972 : Value(((equal(get(G.S36_5579, NM(1019), SITE(56038)), TX(2787)) && G.handSelf_5670) || !G.pulled_5672)); }); !truthy(t86973) ? t86973 : Value(less(get(t_43087, NM(1829), SITE(56039)), Value(1.0), 0)); }); !truthy(t86975) ? t86975 : ({ const bool t86974 = (!truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0))) || !equal(get(t_43087, NM(35), SITE(56040)), Value(0.0))); t86974 ? Value(t86974) : call(G.auto2_5735, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_5666, undefined, nullptr, uint32_t(0)), TX(5004)}) : (truthy(get(G.S36_5579, NM(1747), SITE(56026))) ? TX(5005) : glue({call(G.handName_5666, undefined, nullptr, uint32_t(0)), TX(5006)}))) : (truthy(({ const Value t86971 = ({ const Value t86969 = tips_43092; !truthy(t86969) ? t86969 : Value(less(get(t_43087, NM(2322), SITE(56035)), Value(45.0), 0)); }); !truthy(t86971) ? t86971 : Value(({ Value t86970 = get(t_43087, NM(0), SITE(56036)); less(t86970, Value((num(get(t_43087, NM(1844), SITE(56037))) * 0.6)), 1); })); })) ? TX(5007) : (truthy(({ const Value t86968 = ({ const Value t86967 = ({ const Value t86966 = ({ const Value t86965 = tips_43092; !truthy(t86965) ? t86965 : Value(equal(get(t_43087, NM(35), SITE(56032)), Value(0.0))); }); !truthy(t86966) ? t86966 : get(t_43087, NM(2321), SITE(56033)); }); !truthy(t86967) ? t86967 : Value(!equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t86968) ? t86968 : Value(less(get(t_43087, NM(1829), SITE(56034)), Value(2.0), 0)); })) ? TX(5008) : (truthy(({ const Value t86964 = ({ const Value t86963 = ({ const Value t86962 = ({ const Value t86961 = ({ const Value t86960 = tips_43092; !truthy(t86960) ? t86960 : Value(equal(get(t_43087, NM(35), SITE(56027)), Value(0.0))); }); !truthy(t86961) ? t86961 : get(t_43087, NM(2321), SITE(56028)); }); !truthy(t86962) ? t86962 : Value(less(get(t_43087, NM(1829), SITE(56029)), Value(2.0), 0)); }); !truthy(t86963) ? t86963 : Value(equal(get(G.S36_5579, NM(1019), SITE(56030)), TX(2201))); }); !truthy(t86964) ? t86964 : Value(!truthy(get(G.S36_5579, NM(2324), SITE(56031)))); })) ? TX(5009) : TX(2)))))))))), ((less(get(t_43087, NM(1839), SITE(56046)), Value(0.0), 2) || less(get(t_43087, NM(1846), SITE(56047)), Value(0.0), 2)) ? TX(2754) : TX(2))}; call(G.say3_6970, undefined, t86958, uint32_t(2)); });
}
}
}
}
}
}
return undefined;
}
// function 175567
Value w6092(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43154 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t87349 = G.tour_5823; ({ const Value t87350[] = {t_43154->v}; invoke(t87349, NM(307), SITE(56458), t87350, uint32_t(1)); }); });
}
// set 58
Value w6118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_43179 = c[0]; Value car3_43180 = c[1]; 
if (!looseEqual(mode_43179, null)) {
(void)({ const double t87387 = num(mode_43179); set(self, NM(1019), Value(t87387), SITE(56500)); t87387; });
}
(void)({ const Value t87390 = (equal(get(self, NM(1019), SITE(56504)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t87389 = equal(get(self, NM(1019), SITE(56503)), Value(2.0)); !t87389 ? Value(t87389) : car3_43180; })) ? ({ const Value t87388[] = {get(car3_43180, NM(471), SITE(56501)), get(car3_43180, NM(395), SITE(56502))}; call(G.own_20, undefined, t87388, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(554), t87390, SITE(56505)); t87390; });
(void)({ const Value t87391 = get(get(self, NM(554), SITE(56508)), NM(899), SITE(56509)); const Value t87392 = listOf(t87391); ({ const Value t87393 = element(t87392, 0.0); set(self, NM(135), t87393, SITE(56506)); t87393; }); ({ const Value t87394 = element(t87392, 1.0); set(self, NM(115), t87394, SITE(56507)); t87394; }); t87391; });
return undefined;
}
// flanks 651
Value w6187(const Call& c) { Globals& G = *now_; (void)c;     Value w_43391 = c[0]; 
return (truthy(get(G.HUD_63, NM(218), SITE(57104))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t87984[] = {w_43391}; call(G.flank_69, undefined, t87984, uint32_t(1)); }), (truthy(({ const Value t87986 = get(G.low_60, NM(2366), SITE(57103)); !truthy(t87986) ? t87986 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t87985[] = {w_43391}; call(G.flank_69, undefined, t87985, uint32_t(1)); }))}));
}
// function 953
Value w6235(const Call& c) { (void)c;     Value d_43606 = c[0]; 
return get(d_43606, NM(1), SITE(57510));
}
// paper2 1684
Value f6306(double x_44040, double y_44041, double r_44042, double k_44043, Value p_44034) { 
(void)({ const Value t89516 = p_44034; ({ const Value t89517[] = {Value(x_44040), Value(y_44041), Value((r_44042 + 1.6)), TX(5185)}; invoke(t89516, NM(231), SITE(58169), t89517, uint32_t(4)); }); });
(void)({ const Value t89518 = p_44034; ({ const Value t89519[] = {Value((x_44040 + k_44043)), Value((y_44041 - (k_44043 * 0.6))), Value(r_44042), ({ const Value t89520 = p_44034; ({ const Value t89521[] = {Value((x_44040 - r_44042)), Value((y_44041 - r_44042)), Value((x_44040 + r_44042)), Value((y_44041 + r_44042)), TX(5405), TX(5406)}; invoke(t89520, NM(1062), SITE(58170), t89521, uint32_t(6)); }); })}; invoke(t89518, NM(231), SITE(58171), t89519, uint32_t(4)); }); });
(void)({ const Value t89522 = p_44034; ({ const Value t89523[] = {Value((x_44040 + k_44043)), Value((y_44041 - (k_44043 * 0.6))), Value((r_44042 - 1.4)), Value(0.8), TX(5399)}; invoke(t89522, NM(47), SITE(58172), t89523, uint32_t(5)); }); });
return undefined;
}
// live 1709
Value w6307(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value water5_43689 = c.fn->held_()[2]; const Value fuel2_43690 = c.fn->held_()[3]; const Value LEAN4_43700 = c.fn->held_()[4]; const Value SOFT8_43702 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value U2_43695 = c.fn->held_()[8];  Value p_44051 = c[0]; Value S37_44052 = c[1]; Value D9_44053 = c[2]; Value v_44054 = c[3]; 
Value t_44055 = get(v_44054, NM(122), SITE(58173)); Value R3_44056 = TX(5407);
(void)({ const Value t89524 = p_44051; ({ const Value t89525[] = {Value(120.0), Value((-17.0)), ({ const Value t89526[] = {Value(((-52.0) + (104.0 * num(({ const Value t89527[] = {({ const Value t89528[] = {t_44055}; call(water5_43689, undefined, t89528, uint32_t(1)); })}; call(clamp52_43686, undefined, t89527, uint32_t(1)); })))))}; call(clk2_43684, undefined, t89526, uint32_t(1)); }), TX(934), Value(25.0), Value(2.0), R3_44056, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89524, NM(552), SITE(58174), t89525, uint32_t(9)); }); });
(void)({ const Value t89529 = p_44051; ({ const Value t89530[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5394)}; invoke(t89529, NM(231), SITE(58175), t89530, uint32_t(4)); }); });
(void)({ const Value t89531 = p_44051; ({ const Value t89532[] = {Value(120.0), Value(36.0), ({ const Value t89533[] = {Value(((-52.0) + (104.0 * num(({ const Value t89534[] = {t_44055, D9_44053}; call(fuel2_43690, undefined, t89534, uint32_t(2)); })))))}; call(clk2_43684, undefined, t89533, uint32_t(1)); }), TX(934), Value(25.0), Value(2.0), R3_44056, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89531, NM(552), SITE(58176), t89532, uint32_t(9)); }); });
(void)({ const Value t89535 = p_44051; ({ const Value t89536[] = {Value(120.0), Value(36.0), Value(4.6), TX(5394)}; invoke(t89535, NM(231), SITE(58177), t89536, uint32_t(4)); }); });
if (truthy(get(v_44054, NM(101), SITE(58178)))) {
{
(void)({ const Value t89537 = p_44051; ({ const Value t89538[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5408)}; invoke(t89537, NM(214), SITE(58179), t89538, uint32_t(5)); }); });
(void)({ const Value t89539 = get(p_44051, NM(7), SITE(58180)); invoke(t89539, NM(31), SITE(58181), nullptr, uint32_t(0)); });
(void)({ const Value t89540 = get(p_44051, NM(7), SITE(58182)); ({ const Value t89541[] = {Value((-118.0)), Value(80.5)}; invoke(t89540, NM(180), SITE(58183), t89541, uint32_t(2)); }); });
(void)({ const Value t89542 = get(p_44051, NM(7), SITE(58184)); ({ const Value t89543[] = {Value((-0.16))}; invoke(t89542, NM(556), SITE(58185), t89543, uint32_t(1)); }); });
(void)({ const Value t89544 = p_44051; ({ const Value t89545[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5409)}; invoke(t89544, NM(214), SITE(58186), t89545, uint32_t(5)); }); });
(void)({ const Value t89546 = get(p_44051, NM(7), SITE(58187)); invoke(t89546, NM(38), SITE(58188), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t89547 = p_44051; ({ const Value t89548[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5229), ({ const Value t89549 = get(v_44054, NM(101), SITE(58189)); !truthy(t89549) ? t89549 : Value(!truthy(get(t_44055, NM(2321), SITE(58190)))); }), TX(5230)}; invoke(t89547, NM(257), SITE(58191), t89548, uint32_t(6)); }); });
(void)f6254(p_44051, get(v_44054, NM(899), SITE(58192)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5156), TX(5163), SOFT8_43702);
(void)({ const Value t89550 = p_44051; ({ const Value t89551[] = {get(v_44054, NM(35), SITE(58193)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t89552 = v_44054; ({ const Value t89553[] = {TX(5394), TX(5410)}; invoke(t89552, NM(239), SITE(58194), t89553, uint32_t(2)); }); }), ({ Obj* t89554 = object(2); copyInto(t89554, LEAN4_43700); t89554->put(NM(2462), Value(20.0)); Value{t89554}; })}; invoke(t89550, NM(2507), SITE(58195), t89551, uint32_t(6)); }); });
for (Walk t89555(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t89557[] = {Value(((-126.0) + (252.0 * num(f6259(v_44054, f6255(D9_44053, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89557, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t89558 = p_44051; ({ const Value t89559[] = {S37_44052, get(v_44054, NM(0), SITE(58196))}; invoke(t89558, NM(1385), SITE(58197), t89559, uint32_t(2)); }); })})})); t89555.next();) { const Value t89556 = listOf(t89555.now()); Value x_44057 = element(t89556, 0.0); Value y_44058 = element(t89556, 1.0); Value w_44059 = element(t89556, 2.0);
{
(void)({ const Value t89560 = p_44051; ({ const Value t89561[] = {x_44057, y_44058, w_44059, TX(5178), Value(51.0), Value(4.0), R3_44056, Value(0.0)}; invoke(t89560, NM(552), SITE(58198), t89561, uint32_t(8)); }); });
(void)({ const Value t89562 = p_44051; ({ const Value t89563[] = {x_44057, y_44058, Value(9.5), TX(1538)}; invoke(t89562, NM(231), SITE(58199), t89563, uint32_t(4)); }); });
(void)({ const Value t89564 = p_44051; ({ const Value t89565[] = {x_44057, y_44058, Value(9.5), Value(1.0), TX(5411)}; invoke(t89564, NM(47), SITE(58200), t89565, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2081
Value w6336(const Call& c) { (void)c;      
return Value(8000.0);
}
// max 2579
Value w6377(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 2682
Value w6387(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44637 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44642 = c.fn->held_()[3]; const Value hub2_44643 = c.fn->held_()[4];  Value f3_44644 = c[0]; Value i_44645 = c[1]; 
const Value t91013 = listOf(element(get(self, NM(1154), SITE(59057)), i_44645)); Value X_44646 = element(t91013, 0.0); Value y_44647 = element(t91013, 1.0); Value r_44648 = element(t91013, 5.0); double q2_44649 = (num(r_44648) / 26.0);
(void)({ const Value t91014 = p_44637; ({ const Value t91015[] = {X_44646, y_44647, ({ const Value t91016[] = {Value(((-120.0) + (240.0 * num(({ const Value t91017[] = {f3_44644, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t91017, uint32_t(3)); })))))}; call(clk2_43684, undefined, t91016, uint32_t(1)); }), TX(5207), Value((21.0 * q2_44649)), Value(2.2), N8_44642, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91014, NM(552), SITE(59058), t91015, uint32_t(9)); }); });
(void)({ const Value t91018 = p_44637; ({ const Value t91019[] = {X_44646, y_44647, Value((5.0 * q2_44649)), hub2_44643}; invoke(t91018, NM(231), SITE(59059), t91019, uint32_t(4)); }); });
(void)({ const Value t91020 = p_44637; ({ const Value t91021[] = {X_44646, y_44647, Value((5.0 * q2_44649)), Value(0.7), TX(5657)}; invoke(t91020, NM(47), SITE(59060), t91021, uint32_t(5)); }); });
return undefined;
}
// ring 4099
Value w6473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45226 = c[0]; Value py2_45227 = c[1]; Value r_45228 = c[2]; Value w_45229 = c[3]; Value c2_45230 = c[4]; Value t92154 = c[5]; if (t92154.undef()) t92154 = Value(0.0); Value a2_45231 = t92154; Value t92155 = c[6]; if (t92155.undef()) t92155 = Value(G.TAU2_95); Value b_45232 = t92155; 
if (truthy(({ const Value t92156 = self; ({ const Value t92157[] = {px3_45226, py2_45227}; invoke(t92156, NM(928), SITE(59732), t92157, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45233 = get(self, NM(7), SITE(59733));
(void)({ const Value t92158 = c2_45230; set(x_45233, NM(158), t92158, SITE(59734)); t92158; });
(void)({ const Value t92159 = w_45229; set(x_45233, NM(162), t92159, SITE(59735)); t92159; });
(void)({ const Value t92160 = x_45233; invoke(t92160, NM(159), SITE(59736), nullptr, uint32_t(0)); });
(void)({ const Value t92161 = x_45233; ({ const Value t92162[] = {px3_45226, py2_45227, r_45228, a2_45231, b_45232, Value(less(b_45232, a2_45231, 0))}; invoke(t92161, NM(175), SITE(59737), t92162, uint32_t(6)); }); });
(void)({ const Value t92163 = x_45233; invoke(t92163, NM(163), SITE(59738), nullptr, uint32_t(0)); });
return undefined;
}
// back 4579
Value w6545(const Call& c) { Globals& G = *now_; (void)c;     Value p_45576 = c[0]; Value S37_45577 = c[1]; 
Value x_45578 = get(p_45576, NM(7), SITE(60180));
(void)({ const Value t92812 = p_45576; ({ const Value t92813[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t92814 = p_45576; ({ const Value t92815[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5168), TX(5810), TX(5160), TX(5244)}; invoke(t92814, NM(1062), SITE(60181), t92815, uint32_t(8)); }); })}; invoke(t92812, NM(82), SITE(60182), t92813, uint32_t(6)); }); });
(void)({ const Value t92816 = p_45576; ({ const Value t92817[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t92818 = p_45576; ({ const Value t92819[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(1544), TX(5811), TX(5326)}; invoke(t92818, NM(1062), SITE(60183), t92819, uint32_t(7)); }); }), TX(5160)}; invoke(t92816, NM(82), SITE(60184), t92817, uint32_t(7)); }); });
(void)({ const Value t92820 = p_45576; ({ const Value t92821[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t92820, NM(2523), SITE(60185), t92821, uint32_t(4)); }); });
(void)({ const Value t92822 = p_45576; ({ const Value t92823[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t92822, NM(2523), SITE(60186), t92823, uint32_t(4)); }); });
(void)({ const Value t92824 = p_45576; ({ const Value t92825[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t92826 = p_45576; ({ const Value t92827[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t92826, NM(1047), SITE(60187), t92827, uint32_t(3)); }); })}; invoke(t92824, NM(231), SITE(60188), t92825, uint32_t(4)); }); });
(void)({ const Value t92828 = p_45576; ({ const Value t92829[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1691)}; invoke(t92828, NM(47), SITE(60189), t92829, uint32_t(5)); }); });
(void)({ const Value t92830 = p_45576; ({ const Value t92831[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5431)}; invoke(t92830, NM(231), SITE(60190), t92831, uint32_t(4)); }); });
(void)({ const Value t92832 = p_45576; ({ const Value t92833[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5812)}; invoke(t92832, NM(231), SITE(60191), t92833, uint32_t(4)); }); });
(void)({ const Value t92834 = p_45576; ({ const Value t92835[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5813), ({ const Value t92836 = p_45576; ({ const Value t92837[] = {S37_45577, Value(0.0)}; invoke(t92836, NM(1385), SITE(60192), t92837, uint32_t(2)); }); }), ({ const Value t92838 = p_45576; ({ const Value t92839[] = {S37_45577, get(S37_45577, NM(288), SITE(60193))}; invoke(t92838, NM(1385), SITE(60194), t92839, uint32_t(2)); }); })}; invoke(t92834, NM(47), SITE(60195), t92835, uint32_t(7)); }); });
(void)({ const Value t92840 = p_45576; ({ const Value t92841[] = {S37_45577, Value(62.0), made(SHAPE(1153), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(1357), TX(1357), TX(5814)}), TX(5331)})}; invoke(t92840, NM(2508), SITE(60196), t92841, uint32_t(3)); }); });
(void)({ const Value t92842 = p_45576; ({ const Value t92843[] = {S37_45577, get(S37_45577, NM(1097), SITE(60197)), get(S37_45577, NM(288), SITE(60198)), Value(65.0), Value(5.0), TX(5331)}; invoke(t92842, NM(901), SITE(60199), t92843, uint32_t(6)); }); });
(void)({ const Value t92844 = p_45576; ({ const Value t92845[] = {S37_45577, Value(41.0), Value(16.5), TX(265), made(SHAPE(1112), {({ Obj* t92846 = object(3); copyInto(t92846, G.BOLD_130); t92846->put(NM(4), Value(0.56)); t92846->put(NM(122), Value(0.19)); Value{t92846}; }), TX(5815)})}; invoke(t92844, NM(2509), SITE(60200), t92845, uint32_t(5)); }); });
(void)({ const Value t92847 = p_45576; ({ const Value t92848[] = {add(TX(5421), get(S37_45577, NM(2510), SITE(60201))), Value(0.0), Value(29.0), Value(8.0), TX(5780), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t92847, NM(596), SITE(60202), t92848, uint32_t(6)); }); });
(void)({ const Value t92849 = p_45576; ({ const Value t92850[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t92851 = p_45576; ({ const Value t92852[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t92851, NM(1698), SITE(60203), t92852, uint32_t(3)); }); }), TX(5160)}; invoke(t92849, NM(278), SITE(60204), t92850, uint32_t(4)); }); });
(void)({ const Value t92853 = p_45576; ({ const Value t92854[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5168), TX(1539)}; invoke(t92853, NM(269), SITE(60205), t92854, uint32_t(7)); }); });
(void)({ const Value t92855 = p_45576; ({ const Value t92856[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5168), TX(1539)}; invoke(t92855, NM(269), SITE(60206), t92856, uint32_t(7)); }); });
return undefined;
}
// live 4968
Value w6572(const Call& c) { Globals& G = *now_; (void)c;     Value p_45727 = c[0]; Value S37_45728 = c[1]; Value D9_45729 = c[2]; Value v_45730 = c[3]; 
Value x_45731 = get(p_45727, NM(7), SITE(60556));
(void)({ const Value t93431 = x_45731; invoke(t93431, NM(31), SITE(60557), nullptr, uint32_t(0)); });
(void)({ const Value t93432 = x_45731; invoke(t93432, NM(159), SITE(60558), nullptr, uint32_t(0)); });
(void)({ const Value t93433 = x_45731; ({ const Value t93434[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t93433, NM(214), SITE(60559), t93434, uint32_t(4)); }); });
(void)({ const Value t93435 = x_45731; ({ const Value t93436[] = {Value(91.0), Value((-8.0))}; invoke(t93435, NM(166), SITE(60560), t93436, uint32_t(2)); }); });
(void)({ const Value t93437 = x_45731; ({ const Value t93438[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_95), Value(true)}; invoke(t93437, NM(175), SITE(60561), t93438, uint32_t(6)); }); });
(void)({ const Value t93439 = x_45731; ({ const Value t93440[] = {TX(207)}; invoke(t93439, NM(290), SITE(60562), t93440, uint32_t(1)); }); });
(void)({ const Value t93441 = p_45727; ({ const Value t93442[] = {Value(84.0), Value(40.0), ({ const Value t93443[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t93444[] = {Value(({ Value t93445 = get(v_45730, NM(1829), SITE(60563)); (num(t93445) / num(get(get(D9_45729, NM(930), SITE(60564)), NM(2310), SITE(60565)))); }))}; call(G.clamp2_96, undefined, t93444, uint32_t(1)); }))))))}; call(G.clk_97, undefined, t93443, uint32_t(1)); }), TX(5178), Value(40.0), Value(4.4), TX(5950), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93441, NM(552), SITE(60566), t93442, uint32_t(9)); }); });
(void)({ const Value t93446 = p_45727; ({ const Value t93447[] = {Value((-84.0)), Value(40.0), ({ const Value t93448[] = {Value((200.0 + (132.0 * num(({ const Value t93449[] = {get(v_45730, NM(122), SITE(60567)), D9_45729}; call(G.fuel_117, undefined, t93449, uint32_t(2)); })))))}; call(G.clk_97, undefined, t93448, uint32_t(1)); }), TX(5178), Value(40.0), Value(4.4), TX(5950), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93446, NM(552), SITE(60568), t93447, uint32_t(9)); }); });
(void)({ const Value t93450 = x_45731; invoke(t93450, NM(38), SITE(60569), nullptr, uint32_t(0)); });
(void)({ const Value t93451 = p_45727; ({ const Value t93452[] = {Value(43.0), Value(57.0), Value(4.6), TX(5944), get(v_45730, NM(242), SITE(60570)), TX(5951)}; invoke(t93451, NM(257), SITE(60571), t93452, uint32_t(6)); }); });
(void)({ const Value t93453 = p_45727; ({ const Value t93454[] = {get(v_45730, NM(35), SITE(60572)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t93455 = v_45730; ({ const Value t93456[] = {TX(5267), TX(5952)}; invoke(t93455, NM(239), SITE(60573), t93456, uint32_t(2)); }); }), TX(5953), made(SHAPE(1115), {Value(18.0)})}; invoke(t93453, NM(2515), SITE(60574), t93454, uint32_t(7)); }); });
(void)({ const Value t93457 = p_45727; ({ const Value t93458[] = {get(v_45730, NM(899), SITE(60575)), Value(13.0), Value(52.0), Value(13.5), TX(5267), TX(5953), made(SHAPE(1116), {Value(3.0), Value(34.0)})}; invoke(t93457, NM(2515), SITE(60576), t93458, uint32_t(7)); }); });
(void)({ const Value t93459 = p_45727; ({ const Value t93460[] = {get(v_45730, NM(2516), SITE(60577)), Value(13.0), Value(64.0), Value(6.4), TX(5954), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t93459, NM(37), SITE(60578), t93460, uint32_t(6)); }); });
(void)({ const Value t93461 = p_45727; ({ const Value t93462[] = {Value(0.0), Value((-8.0)), ({ const Value t93463 = p_45727; ({ const Value t93464[] = {S37_45728, get(v_45730, NM(0), SITE(60579))}; invoke(t93463, NM(1385), SITE(60580), t93464, uint32_t(2)); }); }), TX(5178), Value(78.0), Value(5.4), TX(5955), Value(0.0)}; invoke(t93461, NM(552), SITE(60581), t93462, uint32_t(8)); }); });
(void)({ const Value t93465 = p_45727; ({ const Value t93466[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(5956)}; invoke(t93465, NM(231), SITE(60582), t93466, uint32_t(4)); }); });
(void)({ const Value t93467 = p_45727; ({ const Value t93468[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(5957)}; invoke(t93467, NM(47), SITE(60583), t93468, uint32_t(5)); }); });
return undefined;
}
// live 5311
Value w6598(const Call& c) { Globals& G = *now_; (void)c;     Value p_45862 = c[0]; Value S37_45863 = c[1]; Value D9_45864 = c[2]; Value v_45865 = c[3]; 
(void)({ const Value t93970 = p_45862; ({ const Value t93971[] = {get(v_45865, NM(35), SITE(60896)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t93972 = v_45865; ({ const Value t93973[] = {TX(6042), TX(5349)}; invoke(t93972, NM(239), SITE(60897), t93973, uint32_t(2)); }); }), ({ Obj* t93974 = object(2); copyInto(t93974, G.AIR2_131); t93974->put(NM(2462), Value(16.0)); Value{t93974}; })}; invoke(t93970, NM(2507), SITE(60898), t93971, uint32_t(6)); }); });
(void)({ const Value t93975 = p_45862; ({ const Value t93976[] = {get(v_45865, NM(899), SITE(60899)), Value(1.0), Value(86.5), Value(15.0), TX(6042), ({ Obj* t93977 = object(2); copyInto(t93977, G.AIR2_131); t93977->put(NM(2462), Value(46.0)); Value{t93977}; })}; invoke(t93975, NM(2507), SITE(60900), t93976, uint32_t(6)); }); });
(void)({ const Value t93978 = p_45862; ({ const Value t93979[] = {get(v_45865, NM(2516), SITE(60901)), Value(38.0), Value(87.5), Value(7.6), TX(6043), made(SHAPE(1115), {Value(23.0)})}; invoke(t93978, NM(37), SITE(60902), t93979, uint32_t(6)); }); });
(void)({ const Value t93980 = p_45862; ({ const Value t93981[] = {Value(0.0), Value((-11.0)), ({ const Value t93982 = p_45862; ({ const Value t93983[] = {S37_45863, get(v_45865, NM(0), SITE(60903))}; invoke(t93982, NM(1385), SITE(60904), t93983, uint32_t(2)); }); }), TX(5253), Value(72.0), Value(7.0), TX(6044), Value(24.0)}; invoke(t93980, NM(552), SITE(60905), t93981, uint32_t(8)); }); });
(void)({ const Value t93984 = p_45862; ({ const Value t93985[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6045)}; invoke(t93984, NM(231), SITE(60906), t93985, uint32_t(4)); }); });
(void)({ const Value t93986 = p_45862; ({ const Value t93987[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6046)}; invoke(t93986, NM(231), SITE(60907), t93987, uint32_t(4)); }); });
return undefined;
}
// function 5967
Value w6662(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46174 = c.fn->held_()[0]; const Value S37_46172 = c.fn->held_()[1]; const Value p_46171 = c.fn->held_()[2];  Value i_46182 = c[0]; Value f3_46183 = c[1]; 
if (truthy(({ const Value t94930 = v_46174; ({ const Value t94931[] = {Value((num(f3_46183) * num(get(S37_46172, NM(288), SITE(61513)))))}; invoke(t94930, NM(204), SITE(61514), t94931, uint32_t(1)); }); }))) {
(void)({ const Value t94932 = self; ({ const Value t94933[] = {p_46171, Value((-1.0)), f3_46183, (({ double t94934 = (num(f3_46183) * num(get(S37_46172, NM(288), SITE(61515)))); less(Value(t94934), get(S37_46172, NM(1097), SITE(61516)), 3); }) ? TX(5208) : TX(6211))}; invoke(t94932, NM(1601), SITE(61517), t94933, uint32_t(4)); }); });
}
return undefined;
}
// function 6205
Value w6694(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46292 = c.fn->held_()[0]; const Value S37_46290 = c.fn->held_()[1]; const Value p_46289 = c.fn->held_()[2];  Value i_46294 = c[0]; Value f4_46295 = c[1]; 
if (truthy(({ const Value t95270 = v_46292; ({ const Value t95271[] = {Value((num(f4_46295) * num(get(S37_46290, NM(288), SITE(61743)))))}; invoke(t95270, NM(204), SITE(61744), t95271, uint32_t(1)); }); }))) {
(void)({ const Value t95272 = self; ({ const Value t95273[] = {p_46289, f4_46295, (({ double t95274 = (num(f4_46295) * num(get(S37_46290, NM(288), SITE(61745)))); less(Value(t95274), get(S37_46290, NM(1097), SITE(61746)), 3); }) ? TX(6275) : TX(6276))}; invoke(t95272, NM(1601), SITE(61747), t95273, uint32_t(3)); }); });
}
return undefined;
}
// S 6929
Value w6771(const Call& c) { (void)c;     Value k_46667 = c[0]; Value x_46668 = c[1]; Value y_46669 = c[2]; Value r_46670 = c[3]; Value o_46671 = c[4]; 
return ({ Obj* t96205 = object(5); t96205->put(NM(135), k_46667); t96205->put(NM(7), x_46668); t96205->put(NM(8), y_46669); t96205->put(NM(126), r_46670); copyInto(t96205, o_46671); Value{t96205}; });
}
// side7 7259
Value f6799(Value v_46810, Value p_46809) { 
(void)({ const Value t96445 = listed({listed({TX(5615), Value(((num(get(v_46810, NM(1471), SITE(62848))) - 40.0) / 90.0)), Value(less(get(v_46810, NM(1471), SITE(62849)), Value(116.0), 1)), Value((-1.0))}), listed({TX(204), get(v_46810, NM(441), SITE(62850)), Value(less(get(v_46810, NM(441), SITE(62851)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t96446[] = {Value(function(w6800, "", 1, {p_46809}, 2))}; invoke(t96445, NM(21), SITE(62852), t96446, uint32_t(1)); }); });
return undefined;
}
// isTrain 9554
Value w7044(const Call& c) { Globals& G = *now_; (void)c;     Value i_47956 = c[0]; 
return Value(!!truthy(({ Value t99045 = G.KINDS2_334; element(t99045, get(i_47956, NM(85), SITE(65210))); })));
}
// constructor 11201
Value w7116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_48232 = c[0]; 
(void)({ const Value t99408 = w_48232; set(self, NM(4), t99408, SITE(65443)); t99408; });
(void)({ const Value t99409 = construct(global(NM(396), SITE(65444)), nullptr, uint32_t(0)); set(self, NM(1610), t99409, SITE(65445)); t99409; });
(void)({ const Value t99412 = ({ const Value t99411 = ({ Value t99410 = G.WATERS_444; element(t99410, get(get(w_48232, NM(78), SITE(65446)), NM(49), SITE(65447))); }); truthy(t99411) ? t99411 : Value(object()); }); set(self, NM(959), t99412, SITE(65448)); t99412; });
return self;
}
// function 11281
Value w7128(const Call& c) { (void)c;   const Value n3_48298 = c.fn->held_()[0]; const Value q2_48297 = c.fn->held_()[1];  Value o_48299 = c[0]; Value m3_48300 = c[1]; 
return Value((((less(m3_48300, n3_48298, 0) && ({ double t99543 = std::fabs(({ Value t99541 = get(o_48299, NM(77), SITE(65569)); (num(t99541) - num(get(q2_48297, NM(77), SITE(65570)))); })); (t99543 < (num(({ Value t99542 = get(o_48299, NM(345), SITE(65571)); add(t99542, get(q2_48297, NM(345), SITE(65572))); })) * 1.1)); })) && ({ Value t99544 = get(o_48299, NM(197), SITE(65573)); less(t99544, Value((num(get(q2_48297, NM(337), SITE(65574))) * 1.25)), 0); })) && ({ Value t99545 = get(q2_48297, NM(197), SITE(65575)); less(t99545, Value((num(get(o_48299, NM(337), SITE(65576))) * 1.25)), 0); })));
}
// rowers 11784
Value w7158(const Call& c) { Globals& G = *now_; (void)c;     Value K_48479 = c[0]; Value i_48480 = c[1]; Value T4_48481 = c[2]; 
const Value t100008 = T4_48481; needObject(t100008); Value r_48482 = get(t100008, NM(126), SITE(65899)); Value R3_48483 = ({ const Value t100009[] = {K_48479}; call(G.river_467, undefined, t100009, uint32_t(1)); });
if (((!truthy(R3_48483) || less(get(get(K_48479, NM(171), SITE(65900)), NM(352), SITE(65901)), Value((-2.5)), 0)) || less(get(get(K_48479, NM(120), SITE(65902)), NM(104), SITE(65903)), Value(8.0), 0))) {
return undefined;
}
double z_48484 = (130.0 + (30.0 * num(({ const Value t100010[] = {Value(1.0)}; call(r_48482, undefined, t100010, uint32_t(1)); })))); double dir_48485 = (less(({ const Value t100011[] = {Value(2.0)}; call(r_48482, undefined, t100011, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_48486 = ({ Value t100012 = get(K_48479, NM(181), SITE(65904)); (num(t100012) / num(add(Value(z_48484), get(K_48479, NM(285), SITE(65905))))); }); Value y_48487 = ({ const Value t100013 = K_48479; ({ const Value t100014[] = {get(R3_48483, NM(422), SITE(65906)), Value(z_48484)}; invoke(t100013, NM(297), SITE(65907), t100014, uint32_t(2)); }); }); double h4_48488 = Jmod(num(get(get(K_48479, NM(121), SITE(65908)), NM(122), SITE(65909))), 24.0); bool eight_48489 = ((h4_48488 < 10.0) || (h4_48488 > 16.5)); Value x_48490 = ({ Value t100017 = get(i_48480, NM(77), SITE(65910)); add(t100017, ({ const Value t100015[] = {K_48479, Value(400.0), Value((eight_48489 ? 4.6 : 1.4)), ({ const Value t100016[] = {Value(3.0)}; call(r_48482, undefined, t100016, uint32_t(1)); }), Value(dir_48485)}; call(G.run2_468, undefined, t100015, uint32_t(5)); })); }); const Value t100018 = K_48479; needObject(t100018); Value c2_48491 = get(t100018, NM(128), SITE(65911));
{ double b_48492 = 0.0;
for (; (b_48492 < (eight_48489 ? 1.0 : 4.0)); (b_48492 = (b_48492 + 1.0))) {
{
Value X_48493 = ({ const Value t100020 = K_48479; ({ const Value t100021[] = {Value((num(add(x_48490, Value((b_48492 * 9.0)))) - 12.0)), Value((z_48484 + (b_48492 * 3.0)))}; invoke(t100020, NM(296), SITE(65912), t100021, uint32_t(2)); }); }); double L3_48494 = (eight_48489 ? 17.6 : 4.4); double n3_48495 = (eight_48489 ? 9.0 : 1.0);
if ((less(X_48493, Value((num(get(get(K_48479, NM(82), SITE(65913)), NM(7), SITE(65914))) - 40.0)), 0) || less(X_48493, add(get(K_48479, NM(300), SITE(65915)), Value(40.0)), 1))) {
continue;
}
Value P14_48496 = ({ const Value t100022[] = {K_48479, X_48493, y_48487, Value(m3_48486), get(T4_48481, NM(48), SITE(65916)), Value(dir_48485)}; call(G.pen_463, undefined, t100022, uint32_t(6)); });
(void)({ const double t100023 = 0.7; set(get(K_48479, NM(128), SITE(65917)), NM(162), Value(t100023), SITE(65918)); t100023; });
(void)({ const Value t100024 = P14_48496; ({ const Value t100025[] = {listed({listed({Value(((-L3_48494) / 2.0)), Value(0.05)}), listed({Value((((-L3_48494) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L3_48494 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L3_48494 / 2.0)), Value(0.05)})}), ({ const Value t100026 = T4_48481; ({ const Value t100027[] = {(eight_48489 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t100028 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t100028, Jmod(b_48492, 3.0)); }))}; invoke(t100026, NM(240), SITE(65919), t100027, uint32_t(1)); }); })}; invoke(t100024, NM(245), SITE(65920), t100025, uint32_t(2)); }); });
double beat3_48497 = (({ Value t100029 = get(K_48479, NM(123), SITE(65921)); (num(t100029) * G.TAU10_458); }) / (eight_48489 ? 2.0 : 2.6)); double lean5_48498 = (0.34 * std::sin(beat3_48497));
{ double e_48499 = 0.0;
for (; (e_48499 < n3_48495); (e_48499 = (e_48499 + 1.0))) {
{
double a2_48500 = (eight_48489 ? ((-6.6) + (e_48499 * 1.55)) : 0.0);
(void)({ const Value t100031 = P14_48496; ({ const Value t100032[] = {listed({listed({listed({Value(a2_48500), Value(0.3)}), listed({Value((a2_48500 + lean5_48498)), Value(1.1)})})}), ({ const Value t100033 = T4_48481; ({ const Value t100034[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t100033, NM(240), SITE(65922), t100034, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_48486)))}; invoke(t100031, NM(246), SITE(65923), t100032, uint32_t(3)); }); });
(void)({ const Value t100037 = ({ const Value t100035 = T4_48481; ({ const Value t100036[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t100035, NM(240), SITE(65924), t100036, uint32_t(1)); }); }); set(c2_48491, NM(25), t100037, SITE(65925)); t100037; });
(void)({ const Value t100038 = c2_48491; invoke(t100038, NM(159), SITE(65926), nullptr, uint32_t(0)); });
(void)({ const Value t100039 = c2_48491; ({ const Value t100040[] = {({ const Value t100041 = P14_48496; ({ const Value t100042[] = {Value((a2_48500 + (lean5_48498 * 1.1)))}; invoke(t100041, NM(83), SITE(65927), t100042, uint32_t(1)); }); }), ({ const Value t100043 = P14_48496; ({ const Value t100044[] = {Value(1.28)}; invoke(t100043, NM(241), SITE(65928), t100044, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_48486))), Value(0.0), Value(G.TAU10_458)}; invoke(t100039, NM(175), SITE(65929), t100040, uint32_t(5)); }); });
(void)({ const Value t100045 = c2_48491; invoke(t100045, NM(161), SITE(65930), nullptr, uint32_t(0)); });
if ((e_48499 < 8.0)) {
{
double q2_48501 = (std::cos(beat3_48497) * 1.3);
(void)({ const Value t100046 = P14_48496; ({ const Value t100047[] = {listed({listed({listed({Value((a2_48500 + lean5_48498)), Value(0.75)}), listed({Value((a2_48500 + q2_48501)), Value((0.02 + ((std::sin(beat3_48497) > 0.0) ? 0.5 : 0.0)))})})}), get(T4_48481, NM(48), SITE(65931)), Value(0.7)}; invoke(t100046, NM(246), SITE(65932), t100047, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// high4 13937
double f7342(double u_49624, Value i_49616) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_49624)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t102915[] = {get(i_49616, NM(106), SITE(67818)), Value(4.0), Value((u_49624 * 5.0))}; call(G.noise_225, undefined, t102915, uint32_t(3)); }))) * (1.0 - (u_49624 * u_49624))));
}
// gasometer 15248
Value w7406(const Call& c) { Globals& G = *now_; (void)c;     Value K_50113 = c[0]; Value i_50114 = c[1]; Value T4_50115 = c[2]; 
Value P14_50116 = f126(K_50113, T4_50115, made(SHAPE(1240), {Value(1.0)})); bool big3_50117 = less(({ const Value t104534 = T4_50115; ({ const Value t104535[] = {Value(1.0)}; invoke(t104534, NM(126), SITE(69047), t104535, uint32_t(1)); }); }), Value(0.6), 0); double w_50118 = (big3_50117 ? 68.0 : 45.0); double h4_50119 = (big3_50117 ? 112.0 : 66.0); Value q2_50120 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t104536 = P14_50116; ({ const Value t104537[] = {Value(((-w_50118) / 2.0)), Value(0.0), Value(w_50118), Value(h4_50119), q2_50120}; invoke(t104536, NM(255), SITE(69048), t104537, uint32_t(5)); }); });
(void)({ const Value t104538 = P14_50116; ({ const Value t104539[] = {listed({listed({Value(((-w_50118) / 2.0)), Value(h4_50119)}), listed({Value(((-w_50118) * 0.3)), Value((h4_50119 + (w_50118 * 0.07)))}), listed({Value((w_50118 * 0.3)), Value((h4_50119 + (w_50118 * 0.07)))}), listed({Value((w_50118 / 2.0)), Value(h4_50119)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t104538, NM(245), SITE(69049), t104539, uint32_t(2)); }); });
Value l_50121 = Value(array());
{ double e_50122 = 1.0;
for (; (e_50122 < 10.0); (e_50122 = (e_50122 + 1.0))) {
{
double a2_50123 = (((-std::cos(((e_50122 / 10.0) * M_PI))) * w_50118) / 2.0);
(void)({ const Value t104541 = l_50121; ({ const Value t104542[] = {listed({listed({Value(a2_50123), Value(0.0)}), listed({Value(a2_50123), Value(h4_50119)})})}; invoke(t104541, NM(2), SITE(69050), t104542, uint32_t(1)); }); });
}
} }
{ double e_50124 = 1.0;
for (; (e_50124 < 8.0); (e_50124 = (e_50124 + 1.0))) {
(void)({ const Value t104544 = l_50121; ({ const Value t104545[] = {listed({listed({Value(((-w_50118) / 2.0)), Value(((h4_50119 * e_50124) / 8.0))}), listed({Value((w_50118 / 2.0)), Value(((h4_50119 * e_50124) / 8.0))})})}; invoke(t104544, NM(2), SITE(69051), t104545, uint32_t(1)); }); });
} }
(void)({ const Value t104546 = P14_50116; ({ const Value t104547[] = {l_50121, ({ const Value t104548 = K_50113; ({ const Value t104549[] = {({ const Value t104550 = K_50113; ({ const Value t104551[] = {get(get(K_50113, NM(171), SITE(69052)), NM(78), SITE(69053)), G.BLACK2_393, Value(0.4)}; invoke(t104550, NM(234), SITE(69054), t104551, uint32_t(3)); }); }), Value(0.32)}; invoke(t104548, NM(233), SITE(69055), t104549, uint32_t(2)); }); }), Value(0.7)}; invoke(t104546, NM(246), SITE(69056), t104547, uint32_t(3)); }); });
(void)({ const Value t104552 = P14_50116; ({ const Value t104553[] = {Value(((w_50118 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_394}; invoke(t104552, NM(82), SITE(69057), t104553, uint32_t(5)); }); });
(void)({ const Value t104554 = P14_50116; ({ const Value t104555[] = {Value(((w_50118 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_50114, NM(106), SITE(69058))}; invoke(t104554, NM(254), SITE(69059), t104555, uint32_t(9)); }); });
{ double e_50125 = 0.0;
for (; (e_50125 < 9.0); (e_50125 = (e_50125 + 1.0))) {
(void)({ const Value t104557 = P14_50116; ({ const Value t104558[] = {Value((((e_50125 - 4.0) * w_50118) / 9.0)), Value((h4_50119 + (w_50118 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_50125 * 0.02)))}; invoke(t104557, NM(257), SITE(69060), t104558, uint32_t(6)); }); });
} }
(void)({ const Value t104559 = P14_50116; ({ const Value t104560[] = {Value(0.0), Value((h4_50119 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t104559, NM(257), SITE(69061), t104560, uint32_t(5)); }); });
return undefined;
}
// function 15484
Value w7418(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_50241 = c.fn->held_()[0];  const Value t104952 = listOf(c[0]); Value a2_50247 = element(t104952, 0.0); Value h4_50248 = element(t104952, 1.0); Value k_50249 = element(t104952, 2.0); 
double w_50250 = 13.0; double b_50251 = (num(h4_50248) * 0.5); Value wall4_50252 = (equal(k_50249, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t104953 = P14_50241; ({ const Value t104954[] = {add(a2_50247, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall4_50252}; invoke(t104953, NM(82), SITE(69298), t104954, uint32_t(5)); }); });
(void)({ const Value t104955 = P14_50241; ({ const Value t104956[] = {listed({listed({add(a2_50247, Value(9.0)), Value(24.0)}), listed({add(a2_50247, Value(14.0)), Value(38.0)}), listed({add(a2_50247, Value(50.0)), Value(38.0)}), listed({add(a2_50247, Value(55.0)), Value(24.0)})}), ({ const Value t104957 = P14_50241; ({ const Value t104958[] = {G.COPPER2_575}; invoke(t104957, NM(249), SITE(69299), t104958, uint32_t(1)); }); })}; invoke(t104955, NM(245), SITE(69300), t104956, uint32_t(2)); }); });
(void)({ const Value t104959 = P14_50241; ({ const Value t104960[] = {a2_50247, Value(0.0), Value(w_50250), Value(b_50251), wall4_50252}; invoke(t104959, NM(82), SITE(69301), t104960, uint32_t(5)); }); });
(void)({ const Value t104961 = P14_50241; ({ const Value t104962[] = {listed({listed({a2_50247, Value(0.0)}), listed({a2_50247, Value(b_50251)}), listed({add(a2_50247, Value(w_50250)), Value(b_50251)}), listed({add(a2_50247, Value(w_50250)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_50249) * 0.05)))}; invoke(t104961, NM(252), SITE(69302), t104962, uint32_t(3)); }); });
if (equal(k_50249, Value(2.0))) {
{
(void)({ const Value t104963 = P14_50241; ({ const Value t104964[] = {listed({listed({Value((num(a2_50247) - 1.0)), Value(b_50251)}), listed({add(a2_50247, Value(2.0)), Value((b_50251 + 8.0))}), listed({add(a2_50247, Value(2.0)), Value((b_50251 + 16.0))}), listed({a2_50247, Value((b_50251 + 18.0))}), listed({add(a2_50247, Value(3.0)), Value((b_50251 + 27.0))}), listed({add(a2_50247, Value(5.2)), Value((b_50251 + 30.0))}), listed({add(a2_50247, Value((w_50250 / 2.0))), h4_50248}), listed({add(a2_50247, Value(7.8)), Value((b_50251 + 30.0))}), listed({add(a2_50247, Value(10.0)), Value((b_50251 + 27.0))}), listed({add(a2_50247, Value(13.0)), Value((b_50251 + 18.0))}), listed({add(a2_50247, Value(11.0)), Value((b_50251 + 16.0))}), listed({add(a2_50247, Value(11.0)), Value((b_50251 + 8.0))}), listed({add(a2_50247, Value(14.0)), Value(b_50251)})}), G.COPPER2_575}; invoke(t104963, NM(245), SITE(69303), t104964, uint32_t(2)); }); });
}
} else {
if (equal(k_50249, Value(3.0))) {
{
(void)({ const Value t104965 = P14_50241; ({ const Value t104966[] = {listed({listed({Value((num(a2_50247) - 1.0)), Value(b_50251)}), listed({Value((num(a2_50247) - 1.4)), Value((b_50251 + 5.0))}), listed({add(a2_50247, Value(2.0)), Value((b_50251 + 12.0))}), listed({add(a2_50247, Value(3.6)), Value((b_50251 + 13.0))}), listed({add(a2_50247, Value(3.6)), Value((b_50251 + 20.0))}), listed({add(a2_50247, Value(2.6)), Value((b_50251 + 24.0))}), listed({add(a2_50247, Value((w_50250 / 2.0))), h4_50248}), listed({add(a2_50247, Value(10.4)), Value((b_50251 + 24.0))}), listed({add(a2_50247, Value(9.4)), Value((b_50251 + 20.0))}), listed({add(a2_50247, Value(9.4)), Value((b_50251 + 13.0))}), listed({add(a2_50247, Value(11.0)), Value((b_50251 + 12.0))}), listed({add(a2_50247, Value(14.4)), Value((b_50251 + 5.0))}), listed({add(a2_50247, Value(14.0)), Value(b_50251)})}), G.COPPER2_575}; invoke(t104965, NM(245), SITE(69304), t104966, uint32_t(2)); }); });
}
} else {
(void)({ const Value t104967 = P14_50241; ({ const Value t104968[] = {listed({listed({Value((num(a2_50247) - 0.8)), Value(b_50251)}), listed({add(a2_50247, Value((w_50250 / 2.0))), h4_50248}), listed({add(add(a2_50247, Value(w_50250)), Value(0.8)), Value(b_50251)})}), (truthy(k_50249) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_575)}; invoke(t104967, NM(245), SITE(69305), t104968, uint32_t(2)); }); });
}
}
(void)({ const Value t104969 = P14_50241; ({ const Value t104970[] = {add(a2_50247, Value((w_50250 / 2.0))), Value((b_50251 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t104969, NM(231), SITE(69306), t104970, uint32_t(5)); }); });
return undefined;
}
// tvskyline 15733
Value w7433(const Call& c) { Globals& G = *now_; (void)c;     Value K_50379 = c[0]; Value i_50380 = c[1]; Value T4_50381 = c[2]; 
Value g_50382 = ({ const Value t105375 = K_50379; ({ const Value t105376[] = {Value(0.2), get(T4_50381, NM(235), SITE(69550))}; invoke(t105375, NM(30), SITE(69551), t105376, uint32_t(2)); }); }); Value P14_50383 = f126(K_50379, T4_50381, made(SHAPE(807), {g_50382})); Value glass3_50384 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_50385 = 0.0;
for (; (e_50385 < 26.0); (e_50385 = (e_50385 + 1.0))) {
{
double a2_50386 = ({ double t105380 = ((e_50385 - 13.0) * 34.0); (t105380 + (14.0 * num(({ const Value t105378 = T4_50381; ({ const Value t105379[] = {Value(1.0), Value(e_50385)}; invoke(t105378, NM(126), SITE(69552), t105379, uint32_t(2)); }); })))); }); Value k_50387 = ({ const Value t105381 = T4_50381; ({ const Value t105382[] = {Value(2.0), Value(e_50385)}; invoke(t105381, NM(126), SITE(69553), t105382, uint32_t(2)); }); }); double h4_50388 = (less(k_50387, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t105383 = T4_50381; ({ const Value t105384[] = {Value(3.0), Value(e_50385)}; invoke(t105383, NM(126), SITE(69554), t105384, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t105385 = T4_50381; ({ const Value t105386[] = {Value(3.0), Value(e_50385)}; invoke(t105385, NM(126), SITE(69555), t105386, uint32_t(2)); }); }))))); double w_50389 = (less(k_50387, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t105387 = T4_50381; ({ const Value t105388[] = {Value(4.0), Value(e_50385)}; invoke(t105387, NM(126), SITE(69556), t105388, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t105389 = P14_50383; ({ const Value t105390[] = {Value(a2_50386), Value((-3.0)), Value(w_50389), Value(h4_50388), (less(k_50387, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t105389, NM(82), SITE(69557), t105390, uint32_t(5)); }); });
if (less(k_50387, Value(0.35), 3)) {
(void)({ const Value t105391 = P14_50383; ({ const Value t105392[] = {listed({listed({Value(a2_50386), Value((h4_50388 - 3.0))}), listed({Value((a2_50386 + 3.0)), Value((h4_50388 + 2.0))}), listed({Value(((a2_50386 + w_50389) - 3.0)), Value((h4_50388 + 2.0))}), listed({Value((a2_50386 + w_50389)), Value((h4_50388 - 3.0))})}), ({ const Value t105393 = P14_50383; ({ const Value t105394[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t105393, NM(249), SITE(69558), t105394, uint32_t(1)); }); })}; invoke(t105391, NM(245), SITE(69559), t105392, uint32_t(2)); }); });
}
(void)({ const Value t105395 = P14_50383; ({ const Value t105396[] = {Value((a2_50386 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_50389 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_50388 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t105397 = get(i_50380, NM(106), SITE(69560)); add(t105397, Value(e_50385)); }), made(SHAPE(1237), {Value(0.85)})}; invoke(t105395, NM(254), SITE(69561), t105396, uint32_t(10)); }); });
}
} }
(void)({ const Value t105398 = P14_50383; ({ const Value t105399[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t105398, NM(255), SITE(69562), t105399, uint32_t(6)); }); });
(void)({ const Value t105400 = P14_50383; ({ const Value t105401[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t105400, NM(231), SITE(69563), t105401, uint32_t(4)); }); });
(void)({ const Value t105402 = P14_50383; ({ const Value t105403[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t105402, NM(250), SITE(69564), t105403, uint32_t(2)); }); });
(void)({ const Value t105404 = P14_50383; ({ const Value t105405[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_50380, NM(106), SITE(69565)), made(SHAPE(427), {Value(1.0)})}; invoke(t105404, NM(254), SITE(69566), t105405, uint32_t(10)); }); });
(void)({ const Value t105406 = P14_50383; ({ const Value t105407[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t105406, NM(255), SITE(69567), t105407, uint32_t(6)); }); });
for (Walk t105408(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t105408.next();) { const Value t105409 = listOf(t105408.now()); Value b_50390 = element(t105409, 0.0); Value q2_50391 = element(t105409, 1.0);
(void)({ const Value t105410 = P14_50383; ({ const Value t105411[] = {Value((-56.4)), b_50390, Value(1.8), Value(14.0), q2_50391, Value(false)}; invoke(t105410, NM(82), SITE(69568), t105411, uint32_t(6)); }); });
}
(void)({ const Value t105412 = P14_50383; ({ const Value t105413[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105412, NM(257), SITE(69569), t105413, uint32_t(4)); }); });
(void)({ const Value t105414 = P14_50383; ({ const Value t105415[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105414, NM(257), SITE(69570), t105415, uint32_t(4)); }); });
(void)({ const Value t105416 = P14_50383; ({ const Value t105417[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t105416, NM(82), SITE(69571), t105417, uint32_t(5)); }); });
(void)({ const Value t105418 = P14_50383; ({ const Value t105419[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_50380, NM(106), SITE(69572)), Value(60.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t105418, NM(254), SITE(69573), t105419, uint32_t(10)); }); });
(void)({ const Value t105420 = P14_50383; ({ const Value t105421[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t105422 = K_50379; ({ const Value t105423[] = {({ const Value t105424 = K_50379; ({ const Value t105425[] = {({ const Value t105426 = get(K_50379, NM(171), SITE(69574)); ({ const Value t105427[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t105426, NM(267), SITE(69575), t105427, uint32_t(1)); }); }), G.WARM4_392, Value((0.4 * num(({ const Value t105428 = get(K_50379, NM(171), SITE(69576)); ({ const Value t105429[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t105428, NM(101), SITE(69577), t105429, uint32_t(4)); }); }))))}; invoke(t105424, NM(234), SITE(69578), t105425, uint32_t(3)); }); })}; invoke(t105422, NM(233), SITE(69579), t105423, uint32_t(1)); }); })}; invoke(t105420, NM(245), SITE(69580), t105421, uint32_t(2)); }); });
(void)({ const Value t105430 = P14_50383; ({ const Value t105431[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P14_50383, NM(239), SITE(69581)), Value(0.8)}; invoke(t105430, NM(246), SITE(69582), t105431, uint32_t(3)); }); });
for (Walk t105432(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t105432.next();) { Value a2_50392 = t105432.now();
{
(void)({ const Value t105433 = P14_50383; ({ const Value t105434[] = {listed({listed({Value((num(a2_50392) - 1.0)), Value(0.0)}), listed({Value((num(a2_50392) - 1.0)), Value(74.0)})}), listed({listed({add(a2_50392, Value(1.0)), Value(0.0)}), listed({add(a2_50392, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t105433, NM(256), SITE(69583), t105434, uint32_t(5)); }); });
(void)({ const Value t105435 = P14_50383; ({ const Value t105436[] = {listed({listed({listed({Value((num(a2_50392) - 16.0)), Value(74.0)}), listed({add(a2_50392, Value(50.0)), Value(74.0)})}), listed({listed({a2_50392, Value(80.0)}), listed({add(a2_50392, Value(44.0)), Value(74.0)})}), listed({listed({a2_50392, Value(80.0)}), listed({Value((num(a2_50392) - 14.0)), Value(74.0)})}), listed({listed({a2_50392, Value(74.0)}), listed({a2_50392, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t105435, NM(246), SITE(69584), t105436, uint32_t(3)); }); });
(void)({ const Value t105437 = P14_50383; ({ const Value t105438[] = {a2_50392, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105437, NM(257), SITE(69585), t105438, uint32_t(4)); }); });
}
}
(void)({ const Value t105439 = P14_50383; ({ const Value t105440[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_50384}; invoke(t105439, NM(82), SITE(69586), t105440, uint32_t(5)); }); });
(void)({ const Value t105441 = P14_50383; ({ const Value t105442[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_50380, NM(106), SITE(69587)), Value(90.0)), made(SHAPE(1237), {Value(0.9)})}; invoke(t105441, NM(254), SITE(69588), t105442, uint32_t(10)); }); });
return undefined;
}
// conveyor 15830
Value w7437(const Call& c) { Globals& G = *now_; (void)c;     Value K_50437 = c[0]; Value i_50438 = c[1]; Value T4_50439 = c[2]; 
Value P14_50440 = f126(K_50437, T4_50439, made(SHAPE(183), {Value((less(({ const Value t105564 = T4_50439; ({ const Value t105565[] = {Value(1.0)}; invoke(t105564, NM(126), SITE(69655), t105565, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_50441 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_50443 = 26.0; double a0_50444 = (-250.0); double a1_50445 = 250.0; Value up6_50446 = Value(array()); Value lo_50447 = Value(array());
{ double e_50449 = 0.0;
for (; (e_50449 <= n3_50443); (e_50449 = (e_50449 + 1.0))) {
{
Value a2_50450 = ({ const Value t105567[] = {Value(a0_50444), Value(a1_50445), Value((e_50449 / n3_50443))}; call(G.mix3_221, undefined, t105567, uint32_t(3)); });
(void)({ const Value t105568 = up6_50446; ({ const Value t105569[] = {listed({a2_50450, Value((f7438(a2_50450) + 11.0))})}; invoke(t105568, NM(2), SITE(69656), t105569, uint32_t(1)); }); });
(void)({ const Value t105570 = lo_50447; ({ const Value t105571[] = {listed({a2_50450, Value((f7438(a2_50450) - 3.0))})}; invoke(t105570, NM(2), SITE(69657), t105571, uint32_t(1)); }); });
}
} }
(void)({ const Value t105572 = P14_50440; ({ const Value t105573[] = {up6_50446, lo_50447, Value(40.0), q2_50441, Value(0.9)}; invoke(t105572, NM(256), SITE(69658), t105573, uint32_t(5)); }); });
(void)({ const Value t105574 = P14_50440; ({ const Value t105575[] = {listed({up6_50446, lo_50447, ({ const Value t105576 = up6_50446; ({ const Value t105577[] = {Value(function(w7439, "", 1, {}, 2))}; invoke(t105576, NM(16), SITE(69659), t105577, uint32_t(1)); }); })}), q2_50441, Value(Jmax(1.1, (2.0 * num(get(T4_50439, NM(235), SITE(69660))))))}; invoke(t105574, NM(246), SITE(69661), t105575, uint32_t(3)); }); });
for (Walk t105578(listed({Value((-140.0)), Value(110.0)})); t105578.next();) { Value a2_50453 = t105578.now();
{
(void)({ const Value t105579 = P14_50440; ({ const Value t105580[] = {listed({listed({Value((num(a2_50453) - 24.0)), Value(0.0)}), listed({Value((num(a2_50453) - 4.0)), Value((f7438(a2_50453) - 3.0))})}), listed({listed({add(a2_50453, Value(24.0)), Value(0.0)}), listed({add(a2_50453, Value(4.0)), Value((f7438(a2_50453) - 3.0))})}), Value(5.0), q2_50441, Value(1.2)}; invoke(t105579, NM(256), SITE(69662), t105580, uint32_t(5)); }); });
(void)({ const Value t105581 = P14_50440; ({ const Value t105582[] = {Value((num(a2_50453) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t105581, NM(82), SITE(69663), t105582, uint32_t(5)); }); });
}
}
(void)({ const Value t105583 = P14_50440; ({ const Value t105584[] = {Value(250.0), Value((f7438(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_50441}; invoke(t105583, NM(247), SITE(69664), t105584, uint32_t(6)); }); });
(void)({ const Value t105585 = P14_50440; ({ const Value t105586[] = {Value((a0_50444 - 20.0)), Value((f7438(Value(a0_50444)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t105585, NM(82), SITE(69665), t105586, uint32_t(5)); }); });
(void)({ const Value t105587 = P14_50440; ({ const Value t105588[] = {Value((a0_50444 - 18.0)), Value((f7438(Value(a0_50444)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_50438, NM(106), SITE(69666)), made(SHAPE(427), {Value(1.0)})}; invoke(t105587, NM(254), SITE(69667), t105588, uint32_t(10)); }); });
(void)({ const Value t105589 = P14_50440; ({ const Value t105590[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t105589, NM(245), SITE(69668), t105590, uint32_t(2)); }); });
{ double e_50454 = 0.0;
for (; (e_50454 < 12.0); (e_50454 = (e_50454 + 1.0))) {
(void)({ const Value t105592 = P14_50440; ({ const Value t105593[] = {({ const Value t105594[] = {Value(a0_50444), Value(a1_50445), Value((e_50454 / 11.0))}; call(G.mix3_221, undefined, t105594, uint32_t(3)); }), Value((f7438(({ const Value t105595[] = {Value(a0_50444), Value(a1_50445), Value((e_50454 / 11.0))}; call(G.mix3_221, undefined, t105595, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t105592, NM(257), SITE(69669), t105593, uint32_t(6)); }); });
} }
(void)({ const Value t105596 = P14_50440; ({ const Value t105597[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105596, NM(257), SITE(69670), t105597, uint32_t(4)); }); });
return undefined;
}
// regionAt 16258
Value w7466(const Call& c) { (void)c;     Value K_50682 = c[0]; Value i_50683 = c[1]; 
return get(({ const Value t106346 = get(K_50682, NM(119), SITE(70136)); ({ const Value t106347[] = {get(i_50683, NM(77), SITE(70137)), Value(12.0)}; invoke(t106346, NM(53), SITE(70138), t106347, uint32_t(2)); }); }), NM(376), SITE(70139));
}
// function 17468
Value w7578(const Call& c) { (void)c;     Value e_51267 = c[0]; 
return Value((less(get(e_51267, NM(333), SITE(70946)), Value(255.0), 1) && less(get(e_51267, NM(333), SITE(70947)), Value(290.0), 0)));
}
// warm3 17768
Value w7588(const Call& c) { (void)c;     Value K_51277 = c[0]; 
return Value(less(get(get(K_51277, NM(120), SITE(70956)), NM(104), SITE(70957)), Value(11.0), 1));
}
// function 18124
Value w7625(const Call& c) { (void)c;     Value e_51514 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_51514) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_51514)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_51514) * 0.45))), Value(9.5)})});
}
// disc 18157
Value w7628(const Call& c) { (void)c;   const Value P14_51526 = c.fn->held_()[0];  Value a2_51529 = c[0]; Value b_51530 = c[1]; Value r_51531 = c[2]; Value k_51532 = c[3]; Value s2_51533 = c[4]; 
return ({ const Value t108295 = P14_51526; ({ const Value t108296[] = {a2_51529, Value(((num(b_51530) * 0.25) + 0.5)), r_51531, k_51532, s2_51533}; invoke(t108295, NM(231), SITE(71322), t108296, uint32_t(5)); }); });
}
// heather 18560
Value w7660(const Call& c) { (void)c;     Value i_51753 = c[0]; 
return Value(function(w7661, "", 1, {i_51753}, 2));
}
// function 18592
Value w7666(const Call& c) { (void)c;   const Value h4_51777 = c.fn->held_()[0];  Value s2_51778 = c[0]; 
Value l_51779 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_51780 = (0.13 + (0.07 * num(({ const Value t109044[] = {s2_51778, Value(1.0)}; call(h4_51777, undefined, t109044, uint32_t(2)); }))));
{ double i_51781 = 1.0;
for (; (i_51781 < 7.0); (i_51781 = (i_51781 + 1.0))) {
(void)({ const Value t109046 = l_51779; ({ const Value t109047[] = {listed({Value(({ double t109049 = ((-w_51780) * std::sin((M_PI * (0.16 + ((0.84 * i_51781) / 7.0))))); (t109049 * (0.8 + (0.4 * num(({ const Value t109048[] = {s2_51778, Value(i_51781)}; call(h4_51777, undefined, t109048, uint32_t(2)); }))))); })), Value((i_51781 / 7.0))})}; invoke(t109046, NM(2), SITE(71800), t109047, uint32_t(1)); }); });
} }
(void)({ const Value t109050 = l_51779; ({ const Value t109051[] = {listed({Value(0.02), Value(1.0)})}; invoke(t109050, NM(2), SITE(71801), t109051, uint32_t(1)); }); });
{ double i_51782 = 6.0;
for (; (i_51782 > 0.0); (i_51782 = (i_51782 - 1.0))) {
(void)({ const Value t109053 = l_51779; ({ const Value t109054[] = {listed({Value(({ double t109056 = (w_51780 * std::sin((M_PI * (0.16 + ((0.84 * i_51782) / 7.0))))); (t109056 * (0.8 + (0.4 * num(({ const Value t109055[] = {s2_51778, Value(i_51782), Value(2.0)}; call(h4_51777, undefined, t109055, uint32_t(3)); }))))); })), Value((i_51782 / 7.0))})}; invoke(t109053, NM(2), SITE(71802), t109054, uint32_t(1)); }); });
} }
(void)({ const Value t109057 = l_51779; ({ const Value t109058[] = {listed({Value(0.06), Value(0.0)})}; invoke(t109057, NM(2), SITE(71803), t109058, uint32_t(1)); }); });
return l_51779;
}
// function 21447
Value w7793(const Call& c) { (void)c;     Value o_52199 = c[0]; 
return get(o_52199, NM(578), SITE(72771));
}
// reach7 21575
double f7813(Value o_52283, Value T4_52276) { 
return std::fabs(({ Value t110308 = get(o_52283, NM(77), SITE(72963)); (num(t110308) - num(get(T4_52276, NM(77), SITE(72964)))); }));
}
// function 21788
Value w7836(const Call& c) { (void)c;   const double u_52391 = num(c.fn->held_()[0]);  Value o2_52399 = c[0]; 
(void)({ const double t110584 = Jmax(num(get(o2_52399, NM(596), SITE(73300))), u_52391); set(o2_52399, NM(596), Value(t110584), SITE(73301)); t110584; });
return undefined;
}
// near13 21855
double f7842(Value o_52447, Value M7_52420) { 
return (num(({ Value t110722 = get(o_52447, NM(58), SITE(73427)); add(t110722, get(M7_52420, NM(58), SITE(73428))); })) / 2.0);
}
// brow 24910
Value w8079(const Call& c) { Globals& G = *now_; (void)c;     Value t_53757 = c[0]; 
Value u_53758 = ({ const Value t114584[] = {t_53757, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_855, undefined, t114584, uint32_t(4)); });
return made(SHAPE(1379), {({ const Value t114585[] = {G.D2_857, listed({Value(0.12), Value(0.24)}), u_53758}; call(G.mid2_856, undefined, t114585, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// rake 24969
Value w8114(const Call& c) { Globals& G = *now_; (void)c;     Value t_53796 = c[0]; 
return made(SHAPE(1378), {listed({Value((0.3 + (0.16 * num(({ const Value t114663[] = {Value((num(t_53796) * 2.0))}; call(G.sin2_844, undefined, t114663, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t114664[] = {Value((num(t_53796) * 2.0))}; call(G.sin2_844, undefined, t114664, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// trundle 25036
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value t_53845 = c[0]; 
return made(SHAPE(1372), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t114741[] = {Value((num(t_53845) * 6.0))}; call(G.sin2_844, undefined, t114741, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// out2 28990
Value w8222(const Call& c) { Globals& G = *now_; (void)c;     Value v_54129 = c[0]; 
return Value((255.0 * num(({ const Value t115220[] = {Value((less(v_54129, Value(0.0031308), 2) ? (12.92 * num(v_54129)) : ((1.055 * Jpow(num(v_54129), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_220, undefined, t115220, uint32_t(1)); }))));
}
// clamp5 29542
Value w8303(const Call& c) { (void)c;     Value x_54433 = c[0]; Value t115830 = c[1]; if (t115830.undef()) t115830 = Value(0.0); Value a2_54434 = t115830; Value t115831 = c[2]; if (t115831.undef()) t115831 = Value(1.0); Value b_54435 = t115831; 
return (less(x_54433, a2_54434, 0) ? a2_54434 : (less(x_54433, b_54435, 1) ? b_54435 : x_54433));
}
// function 31371
Value w8443(const Call& c) { (void)c;   const Value X_54925 = c.fn->held_()[0]; const Value S37_54920 = c.fn->held_()[1];  Value a2_54931 = c[0]; Value i_54932 = c[1]; 
(void)({ const double t117849 = (less(element(X_54925, i_54932), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_54931, NM(114), Value(t117849), SITE(80089)); t117849; });
(void)({ const Value t117851 = ({ const Value t117850 = TX(1166); set(a2_54931, NM(113), t117850, SITE(80090)); t117850; }); set(a2_54931, NM(458), t117851, SITE(80091)); t117851; });
return ({ const Value t117852 = S37_54920; ({ const Value t117853[] = {TX(1044), get(a2_54931, NM(7), SITE(80092)), add(get(a2_54931, NM(108), SITE(80093)), Value(0.02)), made(SHAPE(189), {TX(6725)})}; invoke(t117852, NM(927), SITE(80094), t117853, uint32_t(4)); }); });
}
// function 34552
Value w8472(const Call& c) { (void)c;   const Value S37_54993 = c.fn->held_()[0]; const Value who4_54994 = c.fn->held_()[1]; const Value from3_54996 = c.fn->held_()[2]; const Value gap3_54997 = c.fn->held_()[3];  Value __54998 = c[0]; Value i_54999 = c[1]; 
Value a2_55000 = ({ const Value t118059 = S37_54993; ({ const Value t118060[] = {(truthy(({ const Value t118063 = global(NM(154), SITE(80252)); ({ const Value t118064[] = {who4_54994}; invoke(t118063, NM(1466), SITE(80253), t118064, uint32_t(1)); }); })) ? ({ const Value t118061 = S37_54993; ({ const Value t118062[] = {who4_54994}; invoke(t118061, NM(919), SITE(80251), t118062, uint32_t(1)); }); }) : who4_54994), from3_54996}; invoke(t118059, NM(920), SITE(80254), t118060, uint32_t(2)); }); });
(void)({ const Value t118065 = ({ 0.0; undefined; }); set(a2_55000, NM(57), t118065, SITE(80255)); t118065; });
(void)({ const Value t118066 = a2_55000; const Value t118068 = get(t118066, NM(7), SITE(80256)); const double t118069 = (num(t118068) - ((num(get(a2_55000, NM(114), SITE(80257))) * num(i_54999)) * num(gap3_54997))); set(t118066, NM(7), Value(t118069), SITE(80258)); t118069; });
return a2_55000;
}
// function 35800
Value w8512(const Call& c) { (void)c;   const Value S37_55125 = c.fn->held_()[0];  Value a2_55127 = c[0]; Value i_55128 = c[1]; 
return ({ const Value t119047 = a2_55127; ({ const Value t119048[] = {Value(({ double t119049 = (num(get(S37_55125, NM(7), SITE(80961))) - 0.8); (t119049 + (num(i_55128) * 1.6)); })), get(S37_55125, NM(108), SITE(80962))}; invoke(t119047, NM(918), SITE(80963), t119048, uint32_t(2)); }); });
}
// function 37758
Value w8674(const Call& c) { (void)c;   const double h4_55621 = num(c.fn->held_()[0]);  Value q3_55628 = c[0]; 
return Value(less(element(q3_55628, 0.0), Value(h4_55621), 1));
}
// step 39771
Value w8859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t123375 = c[0]; needObject(t123375); Value s2_56624 = get(t123375, NM(77), SITE(84271)); Value v_56625 = get(t123375, NM(167), SITE(84272)); Value time_56626 = get(t123375, NM(123), SITE(84273)); Value t123376 = get(t123375, NM(58), SITE(84274)); if (t123376.undef()) t123376 = Value(4.6); Value len2_56627 = t123376; Value t123377 = get(t123375, NM(203), SITE(84275)); if (t123377.undef()) t123377 = Value(0.0); Value dark5_56628 = t123377; Value here3_56629 = get(t123375, NM(120), SITE(84276)); Value doy_56630 = get(t123375, NM(333), SITE(84277)); Value t123378 = get(t123375, NM(1391), SITE(84278)); if (t123378.undef()) t123378 = Value(array()); Value cars6_56631 = t123378; Value t123379 = get(t123375, NM(1334), SITE(84279)); if (t123379.undef()) t123379 = Value((-99.0)); Value alarm_56632 = t123379; Value t123380 = get(t123375, NM(479), SITE(84280)); if (t123380.undef()) t123380 = Value(false); Value over21_56633 = t123380; 
(void)({ const Value t123381 = over21_56633; set(self, NM(479), t123381, SITE(84281)); t123381; });
Value dt_56634 = (looseEqual(get(self, NM(122), SITE(84283)), null) ? Value(0.0) : ({ const Value t123382[] = {Value((num(time_56626) - num(get(self, NM(122), SITE(84282))))), Value(0.0), Value(0.25)}; call(G.clamp4_220, undefined, t123382, uint32_t(3)); })); bool jump_56635 = (looseEqual(get(self, NM(122), SITE(84284)), null) || (std::fabs((num(s2_56624) - num(get(self, NM(77), SITE(84285))))) > 400.0));
(void)({ const Value t123383 = time_56626; set(self, NM(122), t123383, SITE(84286)); t123383; });
(void)({ const Value t123384 = s2_56624; set(self, NM(77), t123384, SITE(84287)); t123384; });
(void)({ const Value t123385 = v_56625; set(self, NM(167), t123385, SITE(84288)); t123385; });
(void)({ const Value t123386 = dark5_56628; set(self, NM(203), t123386, SITE(84289)); t123386; });
(void)({ const Value t123387 = here3_56629; set(self, NM(120), t123387, SITE(84290)); t123387; });
(void)({ const Value t123388 = doy_56630; set(self, NM(333), t123388, SITE(84291)); t123388; });
if (!truthy(get(get(get(self, NM(4), SITE(84292)), NM(78), SITE(84293)), NM(2729), SITE(84294)))) {
return undefined;
}
Value R3_56636 = get(self, NM(198), SITE(84295)); double a2_56637 = std::floor(({ double t123389 = (num(s2_56624) - 900.0); (t123389 / G.CELL6_1209); })); double b_56638 = std::floor(({ Value t123390 = add(s2_56624, R3_56636); (num(t123390) / G.CELL6_1209); }));
{ double n3_56639 = a2_56637;
for (; (n3_56639 <= b_56638); (n3_56639 = (n3_56639 + 1.0))) {
{
Value p_56640 = ({ const Value t123392 = self; ({ const Value t123393[] = {Value(n3_56639)}; invoke(t123392, NM(826), SITE(84296), t123393, uint32_t(1)); }); });
if (truthy(({ const Value t123399 = ({ const bool t123396 = !truthy(p_56640); t123396 ? Value(t123396) : ({ const Value t123394 = get(self, NM(790), SITE(84297)); ({ const Value t123395[] = {Value(n3_56639)}; invoke(t123394, NM(57), SITE(84298), t123395, uint32_t(1)); }); }); }); truthy(t123399) ? t123399 : ({ const Value t123397 = get(self, NM(860), SITE(84299)); ({ const Value t123398[] = {Value(n3_56639)}; invoke(t123397, NM(57), SITE(84300), t123398, uint32_t(1)); }); }); }))) {
continue;
}
double d_56641 = (num(get(p_56640, NM(77), SITE(84301))) - num(s2_56624));
if ((less(Value(d_56641), R3_56636, 1) || ((d_56641 < (-60.0)) && !jump_56635))) {
continue;
}
if ((d_56641 < Jmin(400.0, (num(R3_56636) * 0.6)))) {
{
(void)({ const Value t123400 = get(self, NM(860), SITE(84302)); ({ const Value t123401[] = {Value(n3_56639), Value(1.0)}; invoke(t123400, NM(179), SITE(84303), t123401, uint32_t(2)); }); });
continue;
}
}
Value g_56642 = ({ const Value t123402 = self; ({ const Value t123403[] = {p_56640}; invoke(t123402, NM(1188), SITE(84304), t123403, uint32_t(1)); }); });
if (truthy(g_56642)) {
(void)({ const Value t123404 = get(self, NM(790), SITE(84305)); ({ const Value t123405[] = {Value(n3_56639), g_56642}; invoke(t123404, NM(179), SITE(84306), t123405, uint32_t(2)); }); });
} else {
(void)({ const Value t123406 = get(self, NM(860), SITE(84307)); ({ const Value t123407[] = {Value(n3_56639), Value(1.0)}; invoke(t123406, NM(179), SITE(84308), t123407, uint32_t(2)); }); });
}
}
} }
for (Walk t123408(({ const Value t123409 = get(self, NM(860), SITE(84309)); invoke(t123409, NM(442), SITE(84310), nullptr, uint32_t(0)); })); t123408.next();) { Value n3_56643 = t123408.now();
if (({ double t123411 = std::fabs((({ Value t123410 = add(n3_56643, Value(0.5)); (num(t123410) * G.CELL6_1209); }) - num(s2_56624))); (t123411 > (G.CELL6_1209 * 1.5)); })) {
(void)({ const Value t123412 = get(self, NM(860), SITE(84311)); ({ const Value t123413[] = {n3_56643}; invoke(t123412, NM(496), SITE(84312), t123413, uint32_t(1)); }); });
}
}
for (Walk t123414(get(self, NM(790), SITE(84313))); t123414.next();) { const Value t123415 = listOf(t123414.now()); Value n3_56644 = element(t123415, 0.0); Value g_56645 = element(t123415, 1.0);
{
if (({ double t123416 = std::fabs((num(get(g_56645, NM(77), SITE(84314))) - num(s2_56624))); less(Value(t123416), add(R3_56636, Value(900.0)), 1); })) {
{
(void)({ const Value t123417 = get(self, NM(790), SITE(84315)); ({ const Value t123418[] = {n3_56644}; invoke(t123417, NM(496), SITE(84316), t123418, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t123419 = self; ({ const Value t123420[] = {g_56645, dt_56634, s2_56624, v_56625, len2_56627, cars6_56631, Value(((num(time_56626) - num(alarm_56632)) < 4.0))}; invoke(t123419, NM(1446), SITE(84317), t123420, uint32_t(7)); }); });
}
}
return undefined;
}
// strips 46322
Value w9115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57305 = c[0]; Value b_57306 = c[1]; 
Value out10_57307 = Value(array()); Value w_57308 = get(self, NM(4), SITE(85142));
if (truthy(get(w_57308, NM(92), SITE(85143)))) {
return out10_57307;
}
for (Walk t124747(({ const Value t124749 = self; ({ const Value t124750[] = {a2_57305, b_57306}; invoke(t124749, NM(353), SITE(85147), t124750, uint32_t(2)); }); })); t124747.next();) { const Value t124748 = t124747.now(); needObject(t124748); Value x02_57318 = get(t124748, NM(95), SITE(85144)); Value x12_57319 = get(t124748, NM(96), SITE(85145)); Value k_57320 = get(t124748, NM(135), SITE(85146));
{
if ((equal(get(k_57320, NM(56), SITE(85148)), TX(28)) || equal(get(k_57320, NM(56), SITE(85149)), TX(194)))) {
continue;
}
Value Q2_57321 = ({ const Value t124751 = w_57308; ({ const Value t124752[] = {Value((num(add(x02_57318, x12_57319)) / 2.0))}; invoke(t124751, NM(116), SITE(85150), t124752, uint32_t(1)); }); }); Value h4_57322 = Value(function(w9117, "h4", 1, {k_57320, self}, 2)); bool tar5_57323 = (!equal(get(k_57320, NM(56), SITE(85151)), TX(32)) && !equal(get(k_57320, NM(56), SITE(85152)), TX(1751))); Value younger_57324 = ({ const Value t124753 = element(get(get(self, NM(830), SITE(85153)), NM(1273), SITE(85154)), 0.0); ({ const Value t124754[] = {Value(function(w9118, "", 2, {k_57320}, 2))}; invoke(t124753, NM(16), SITE(85155), t124754, uint32_t(1)); }); });
bool half5_57325 = (equal(get(k_57320, NM(56), SITE(85156)), TX(38)) || (((tar5_57323 && less(get(Q2_57321, NM(115), SITE(85157)), Value(1.9), 1)) && equal(get(k_57320, NM(56), SITE(85158)), TX(6926))) && less(({ const Value t124755[] = {Value(0.0)}; call(h4_57322, undefined, t124755, uint32_t(1)); }), Value(0.5), 0)));
if (half5_57325) {
{
(void)({ Value t124758 = Value(function(w9119, "", 1, {w_57308}, 2)); Value t124759 = Value(function(w9120, "", 0, {}, 2)); Value t124760 = ({ const Value t124756 = younger_57324; ({ const Value t124757[] = {Value(function(w9121, "", 1, {}, 2))}; invoke(t124756, NM(16), SITE(85159), t124757, uint32_t(1)); }); }); f9116(x02_57318, x12_57319, t124758, t124759, t124760, made(SHAPE(1509), {Value(1.0)}), a2_57305, b_57306, out10_57307); });
}
}
if (less(get(Q2_57321, NM(505), SITE(85160)), Value(0.5), 1)) {
{
for (Walk t124761(({ const Value t124763 = self; ({ const Value t124764[] = {x02_57318, x12_57319, Value((-1.0))}; invoke(t124763, NM(353), SITE(85164), t124764, uint32_t(3)); }); })); t124761.next();) { const Value t124762 = t124761.now(); needObject(t124762); Value y02_57331 = get(t124762, NM(95), SITE(85161)); Value y12_57332 = get(t124762, NM(96), SITE(85162)); Value t_57333 = get(t124762, NM(135), SITE(85163));
if ((!equal(get(t_57333, NM(56), SITE(85165)), TX(28)) && !equal(get(t_57333, NM(56), SITE(85166)), TX(194)))) {
(void)({ Value t124767 = Value(function(w9122, "", 1, {w_57308}, 2)); Value t124768 = Value(function(w9123, "", 1, {w_57308}, 2)); Value t124769 = ({ const Value t124765 = get(t_57333, NM(291), SITE(85167)); ({ const Value t124766[] = {Value(function(w9124, "", 2, {k_57320}, 2))}; invoke(t124765, NM(16), SITE(85168), t124766, uint32_t(1)); }); }); f9116(y02_57331, y12_57332, t124767, t124768, t124769, made(SHAPE(318), {Value(1.0)}), a2_57305, b_57306, out10_57307); });
}
}
}
}
}
}
{ Value K_57338 = ({ const Value t124771[] = {Value(((num(a2_57305) - 60.0) / 1000.0))}; call(G.floor4_1342, undefined, t124771, uint32_t(1)); });
for (; ({ double t124772 = (num(K_57338) * 1000.0); less(Value(t124772), add(b_57306, Value(60.0)), 0); }); (K_57338 = Value((num(K_57338) + 1.0)))) {
for (Walk t124773(get(({ const Value t124774 = self; ({ const Value t124775[] = {Value(((num(K_57338) * 1000.0) + 1.0))}; invoke(t124774, NM(1361), SITE(85169), t124775, uint32_t(1)); }); }), NM(72), SITE(85170))); t124773.next();) { Value i_57339 = t124773.now();
if ((({ Value t124776 = get(i_57339, NM(77), SITE(85171)); less(t124776, Value((num(K_57338) * 1000.0)), 3); }) && ({ Value t124777 = get(i_57339, NM(77), SITE(85172)); less(t124777, Value(((num(K_57338) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_57340 = ({ const Value t124778 = w_57308; ({ const Value t124779[] = {get(i_57339, NM(77), SITE(85173))}; invoke(t124778, NM(116), SITE(85174), t124779, uint32_t(1)); }); }); double g_57341 = (0.55 + (0.45 * num(({ const Value t124780 = self; ({ const Value t124781[] = {Value(46.0), ({ const Value t124782[] = {get(i_57339, NM(77), SITE(85175))}; call(G.round5_1343, undefined, t124782, uint32_t(1)); })}; invoke(t124780, NM(182), SITE(85176), t124781, uint32_t(2)); }); }))));
for (Walk t124783(listed({Value(1.0), Value((-1.0))})); t124783.next();) { Value side7_57342 = t124783.now();
{ double l_57343 = 0.0;
for (; ({ double t124786 = l_57343; less(Value(t124786), ({ const Value t124785[] = {q2_57340, side7_57342}; call(G.lanesOf_239, undefined, t124785, uint32_t(2)); }), 0); }); (l_57343 = (l_57343 + 1.0))) {
{
Value o_57344 = ({ const Value t124787 = self; ({ const Value t124788[] = {get(i_57339, NM(77), SITE(85177)), side7_57342, Value(l_57343)}; invoke(t124787, NM(519), SITE(85178), t124788, uint32_t(3)); }); });
if (equal(o_57344, null)) {
continue;
}
double e_57345 = ({ Value t124789 = get(i_57339, NM(77), SITE(85179)); (num(t124789) - (num(side7_57342) * 8.8)); }); double f3_57346 = ({ Value t124793 = get(i_57339, NM(77), SITE(85180)); (num(t124793) - (num(side7_57342) * (34.0 + (22.0 * num(({ const Value t124790 = self; ({ const Value t124791[] = {Value(47.0), ({ const Value t124792[] = {get(i_57339, NM(77), SITE(85181))}; call(G.round5_1343, undefined, t124792, uint32_t(1)); }), side7_57342}; invoke(t124790, NM(182), SITE(85182), t124791, uint32_t(3)); }); })))))); }); Value p_57347 = ({ const Value t124794[] = {Value(e_57345), Value(f3_57346)}; call(G.min9_1344, undefined, t124794, uint32_t(2)); }); Value r_57348 = ({ const Value t124795[] = {Value(e_57345), Value(f3_57346)}; call(G.max9_1345, undefined, t124795, uint32_t(2)); }); double fa_57349 = (less(side7_57342, Value(0.0), 1) ? 0.0 : 1.0); double fb2_57350 = (1.0 - fa_57349);
for (Walk t124796(listed({Value((-G.TRACK_255)), Value(G.TRACK_255)})); t124796.next();) { Value u_57351 = t124796.now();
(void)({ Value t124797 = Value(function(w9125, "", 0, {o_57344, u_57351}, 2)); Value t124798 = Value(function(w9126, "", 0, {o_57344, u_57351}, 2)); Value t124799 = listed({Value((1.0 - (0.2 * g_57341))), Value((1.0 - (0.2 * g_57341))), Value((1.0 - (0.19 * g_57341)))}); f9116(p_57347, r_57348, t124797, t124798, t124799, made(SHAPE(1510), {Value(fa_57349), Value(fb2_57350), p_57347, r_57348, add(add(get(i_57339, NM(77), SITE(85183)), TX(2100)), side7_57342)}), a2_57305, b_57306, out10_57307); });
}
(void)({ Value t124800 = Value(function(w9127, "", 0, {o_57344}, 2)); Value t124801 = Value(function(w9128, "", 0, {o_57344}, 2)); Value t124802 = listed({Value((1.0 - (0.11 * g_57341))), Value((1.0 - (0.12 * g_57341))), Value((1.0 - (0.13 * g_57341)))}); f9116(p_57347, r_57348, t124800, t124801, t124802, made(SHAPE(1510), {Value(fa_57349), Value(fb2_57350), p_57347, r_57348, add(add(get(i_57339, NM(77), SITE(85184)), TX(1389)), side7_57342)}), a2_57305, b_57306, out10_57307); });
}
} }
}
}
}
}
} }
return out10_57307;
}
// function 46333
Value w9121(const Call& c) { (void)c;     Value v_57330 = c[0]; 
return Value((1.0 - ((1.0 - num(v_57330)) * 0.8)));
}
// wisp 47116
Value w9221(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57978 = c[0]; Value seed2_57979 = c[1]; Value ph_57980 = c[2]; 
Value r_57981 = ({ const Value t125882[] = {seed2_57979, Value(18.0)}; call(G.dice3_1382, undefined, t125882, uint32_t(2)); }); Value l_57982 = Value(array()); double n3_57983 = (3.0 + double(i32((num(call(r_57981, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_57984 = ({ const Value t125883[] = {Value((-0.42)), Value(0.42)}; call(r_57981, undefined, t125883, uint32_t(2)); }); Value q0_57985 = ({ const Value t125884[] = {Value(0.0), Value(9.0)}; call(r_57981, undefined, t125884, uint32_t(2)); });
{ double i_57986 = 0.0;
for (; (i_57986 < n3_57983); (i_57986 = (i_57986 + 1.0))) {
(void)({ const Value t125886 = l_57982; ({ const Value t125887[] = {listed({Value((num(W8_57978) * num(({ const Value t125888[] = {Value(0.28), Value(0.72)}; call(r_57981, undefined, t125888, uint32_t(2)); })))), ({ const Value t125889[] = {Value(0.3), Value(0.7)}; call(r_57981, undefined, t125889, uint32_t(2)); }), Value((num(W8_57978) * num(({ const Value t125890[] = {Value(0.22), Value(0.42)}; call(r_57981, undefined, t125890, uint32_t(2)); })))), ({ const Value t125891[] = {Value(0.07), Value(0.17)}; call(r_57981, undefined, t125891, uint32_t(2)); }), add(ang_57984, ({ const Value t125892[] = {Value((-0.16)), Value(0.16)}; call(r_57981, undefined, t125892, uint32_t(2)); })), ({ const Value t125893[] = {Value((-0.6)), Value(0.6)}; call(r_57981, undefined, t125893, uint32_t(2)); }), ({ const Value t125894[] = {Value(0.55), Value(1.0)}; call(r_57981, undefined, t125894, uint32_t(2)); }), ({ const Value t125895[] = {Value(0.0), Value(9.0)}; call(r_57981, undefined, t125895, uint32_t(2)); }), ({ const Value t125896[] = {Value((-0.5)), Value(0.5)}; call(r_57981, undefined, t125896, uint32_t(2)); })})}; invoke(t125886, NM(2), SITE(85432), t125887, uint32_t(1)); }); });
} }
return Value(function(w9222, "", 2, {q0_57985, ph_57980, l_57982}, 2));
}
// television 51623
Value w9546(const Call& c) { Globals& G = *now_; (void)c;     Value p_60248 = c[0]; Value s2_60249 = c[1]; 
(void)({ const Value t131252 = p_60248; ({ const Value t131253[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3713)}; invoke(t131252, NM(126), SITE(89662), t131253, uint32_t(5)); }); });
(void)({ const Value t131254 = p_60248; ({ const Value t131255[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t131256 = p_60248; ({ const Value t131257[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(7044)}), listed({Value(1.0), TX(7045)})}; invoke(t131256, NM(236), SITE(89663), t131257, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t131254, NM(126), SITE(89664), t131255, uint32_t(7)); }); });
(void)({ const Value t131258 = p_60248; ({ const Value t131259[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5549), Value(1.0), Value(0.04)}; invoke(t131258, NM(126), SITE(89665), t131259, uint32_t(7)); }); });
for (Walk t131260(listed({Value(0.37), Value(0.28)})); t131260.next();) { Value y_60250 = t131260.now();
{
(void)({ const Value t131261 = p_60248; ({ const Value t131262[] = {Value(0.53), y_60250, Value(0.026), TX(7046)}; invoke(t131261, NM(112), SITE(89666), t131262, uint32_t(4)); }); });
(void)({ const Value t131263 = p_60248; ({ const Value t131264[] = {listed({listed({Value(0.53), y_60250}), listed({Value(0.53), add(y_60250, Value(0.02))})}), G.BLACK5_1499, Value(0.008)}; invoke(t131263, NM(183), SITE(89667), t131264, uint32_t(3)); }); });
}
}
{ double n3_60251 = 0.0;
for (; (n3_60251 < 5.0); (n3_60251 = (n3_60251 + 1.0))) {
(void)({ const Value t131266 = p_60248; ({ const Value t131267[] = {listed({listed({Value(0.495), Value((0.1 + (n3_60251 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_60251 * 0.025)))})}), TX(3713), Value(0.008)}; invoke(t131266, NM(183), SITE(89668), t131267, uint32_t(3)); }); });
} }
for (Walk t131268(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t131268.next();) { Value e_60252 = t131268.now();
{
(void)({ const Value t131269 = p_60248; ({ const Value t131270[] = {listed({listed({Value(0.31), Value(0.47)}), e_60252}), TX(7047), Value(0.01)}; invoke(t131269, NM(183), SITE(89669), t131270, uint32_t(3)); }); });
(void)({ const Value t131271 = p_60248; ({ Arr* t131272 = array(4); spread(t131272, e_60252); t131272->push(Value(0.01)); t131272->push(TX(7047)); t131272->push(Value(0.0)); const Value t131272r = invoke(t131271, NM(112), SITE(89670), t131272->a, uint32_t(t131272->n)); keep(t131272); t131272r; }); });
}
}
if (truthy(get(s2_60249, NM(854), SITE(89671)))) {
{
(void)({ const Value t131273 = p_60248; ({ const Value t131274[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(7048), Value(0.02)}; invoke(t131273, NM(183), SITE(89672), t131274, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t131275 = p_60248; ({ const Value t131276[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w9547, "", 1, {s2_60249}, 2)), Value(0.035)}; invoke(t131275, NM(290), SITE(89673), t131276, uint32_t(6)); }); });
(void)({ const Value t131277 = p_60248; ({ const Value t131278[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1649), Value(0.008)}; invoke(t131277, NM(183), SITE(89674), t131278, uint32_t(3)); }); });
return undefined;
}
// function 51681
Value w9550(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60272 = c[0]; 
{ double n3_60273 = 0.0;
for (; (n3_60273 < 4.0); (n3_60273 = (n3_60273 + 1.0))) {
(void)({ const Value t131360 = p2_60272; ({ const Value t131361[] = {Value(0.0), Value(0.0), Value(function(w9551, "", 1, {}, 2)), Value((({ double t131362 = n3_60273; (t131362 * G.TAU28_1485); }) / 4.0))}; invoke(t131360, NM(431), SITE(89722), t131361, uint32_t(4)); }); });
} }
return undefined;
}
// lift 60155
Value w9887(const Call& c) { Globals& G = *now_; (void)c;     Value K_62000 = c[0]; Value i_62001 = c[1]; Value from3_62002 = c[2]; Value to_62003 = c[3]; 
const Value t135265 = K_62000; needObject(t135265); Value c2_62004 = get(t135265, NM(128), SITE(92143)); Value css12_62005 = get(t135265, NM(233), SITE(92144)); Value L3_62006 = get(t135265, NM(171), SITE(92145)); Value R3_62007 = ({ const Value t135266[] = {K_62000, i_62001}; call(G.ropeOf_1795, undefined, t135266, uint32_t(2)); }); Value cols_62008 = ({ const Value t135267 = K_62000; ({ const Value t135268[] = {({ const Value t135269 = K_62000; ({ const Value t135270[] = {({ const Value t135271 = get(K_62000, NM(171), SITE(92146)); ({ const Value t135272[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t135271, NM(267), SITE(92147), t135272, uint32_t(1)); }); }), get(get(K_62000, NM(171), SITE(92148)), NM(78), SITE(92149)), Value((0.4 * num(get(get(K_62000, NM(171), SITE(92150)), NM(203), SITE(92151)))))}; invoke(t135269, NM(234), SITE(92152), t135270, uint32_t(3)); }); })}; invoke(t135267, NM(233), SITE(92153), t135268, uint32_t(1)); }); });
if ((({ double t135282 = ({ Value t135281 = ({ const Value t135273 = K_62000; ({ const Value t135274[] = {({ const Value t135275 = R3_62007; ({ const Value t135276[] = {to_62003}; invoke(t135275, NM(83), SITE(92154), t135276, uint32_t(1)); }); }), to_62003}; invoke(t135273, NM(296), SITE(92155), t135274, uint32_t(2)); }); }); Jmin(num(t135281), num(({ const Value t135277 = K_62000; ({ const Value t135278[] = {({ const Value t135279 = R3_62007; ({ const Value t135280[] = {from3_62002}; invoke(t135279, NM(83), SITE(92156), t135280, uint32_t(1)); }); }), from3_62002}; invoke(t135277, NM(296), SITE(92157), t135278, uint32_t(2)); }); }))); }); less(Value(t135282), add(get(K_62000, NM(300), SITE(92158)), Value(90.0)), 1); }) || ({ double t135292 = ({ Value t135291 = ({ const Value t135283 = K_62000; ({ const Value t135284[] = {({ const Value t135285 = R3_62007; ({ const Value t135286[] = {to_62003}; invoke(t135285, NM(83), SITE(92159), t135286, uint32_t(1)); }); }), to_62003}; invoke(t135283, NM(296), SITE(92160), t135284, uint32_t(2)); }); }); Jmax(num(t135291), num(({ const Value t135287 = K_62000; ({ const Value t135288[] = {({ const Value t135289 = R3_62007; ({ const Value t135290[] = {from3_62002}; invoke(t135289, NM(83), SITE(92161), t135290, uint32_t(1)); }); }), from3_62002}; invoke(t135287, NM(296), SITE(92162), t135288, uint32_t(2)); }); }))); }); (t135292 < (num(get(get(K_62000, NM(82), SITE(92163)), NM(7), SITE(92164))) - 90.0)); }))) {
return undefined;
}
for (Walk t135293(listed({Value(3.4), Value((-3.4))})); t135293.next();) { Value d_62010 = t135293.now();
{
(void)({ const Value t135294 = c2_62004; invoke(t135294, NM(159), SITE(92165), nullptr, uint32_t(0)); });
double n3_62011 = 22.0;
{ double e_62012 = 0.0;
for (; (e_62012 <= n3_62011); (e_62012 = (e_62012 + 1.0))) {
{
Value z_62013 = add(from3_62002, Value(({ double t135296 = (num(to_62003) - num(from3_62002)); (t135296 * Jpow((e_62012 / n3_62011), 1.6)); })));
(void)({ const Value t135297 = c2_62004; const Value t135298 = element(t135297, (truthy(e_62012) ? TX(102) : TX(103))); ({ const Value t135299[] = {({ const Value t135300 = K_62000; ({ const Value t135301[] = {add(({ const Value t135302 = R3_62007; ({ const Value t135303[] = {z_62013}; invoke(t135302, NM(83), SITE(92166), t135303, uint32_t(1)); }); }), d_62010), z_62013}; invoke(t135300, NM(296), SITE(92167), t135301, uint32_t(2)); }); }), ({ const Value t135304 = K_62000; ({ const Value t135305[] = {({ const Value t135306 = R3_62007; ({ const Value t135307[] = {z_62013}; invoke(t135306, NM(8), SITE(92168), t135307, uint32_t(1)); }); }), z_62013}; invoke(t135304, NM(297), SITE(92169), t135305, uint32_t(2)); }); })}; call(t135298, t135297, t135299, uint32_t(2)); }); });
}
} }
(void)({ const Value t135308 = cols_62008; set(c2_62004, NM(158), t135308, SITE(92170)); t135308; });
(void)({ const double t135309 = (less(from3_62002, Value(100.0), 0) ? 1.1 : 0.8); set(c2_62004, NM(162), Value(t135309), SITE(92171)); t135309; });
(void)({ const Value t135310 = c2_62004; invoke(t135310, NM(163), SITE(92172), nullptr, uint32_t(0)); });
}
}
Value draw4_62009 = Value(array());
for (Walk t135311(G.TOWERS_1794); t135311.next();) { const Value t135312 = listOf(t135311.now()); Value z_62014 = element(t135312, 0.0); Value h4_62015 = element(t135312, 1.0);
if ((less(z_62014, from3_62002, 3) && less(z_62014, to_62003, 0))) {
(void)({ const Value t135313 = draw4_62009; ({ const Value t135314[] = {listed({z_62014, Value(0.0), h4_62015})}; invoke(t135313, NM(2), SITE(92173), t135314, uint32_t(1)); }); });
}
}
if (((less(get(K_62000, NM(102), SITE(92174)), Value(7.6), 1) && less(get(K_62000, NM(102), SITE(92175)), Value(22.5), 0)) && less(get(get(K_62000, NM(120), SITE(92176)), NM(273), SITE(92177)), Value(19.0), 0))) {
{
double len2_62016 = 936.0; double gap3_62017 = 62.0; double go4_62018 = (num(get(K_62000, NM(123), SITE(92178))) * 5.0);
for (Walk t135315(listed({Value(1.0), Value((-1.0))})); t135315.next();) { Value d_62019 = t135315.now();
{ double e_62020 = 0.0;
for (; (e_62020 < std::ceil((len2_62016 / gap3_62017))); (e_62020 = (e_62020 + 1.0))) {
{
double u_62021 = Jmod((Jmod(({ double t135318 = ({ double t135317 = (e_62020 * gap3_62017); (t135317 + (go4_62018 * num(d_62019))); }); (t135318 + (less(d_62019, Value(0.0), 1) ? 0.0 : 31.0)); }), len2_62016) + len2_62016), len2_62016); double z_62022 = (4.0 + u_62021);
if (((less(Value(z_62022), from3_62002, 3) && less(Value(z_62022), to_62003, 0)) && (z_62022 > 11.0))) {
(void)({ const Value t135319 = draw4_62009; ({ const Value t135320[] = {listed({Value(z_62022), d_62019, Value(e_62020)})}; invoke(t135319, NM(2), SITE(92179), t135320, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t135321(({ const Value t135323 = draw4_62009; ({ const Value t135324[] = {Value(function(w9888, "", 2, {}, 2))}; invoke(t135323, NM(67), SITE(92180), t135324, uint32_t(1)); }); })); t135321.next();) { const Value t135322 = listOf(t135321.now()); Value z_62025 = element(t135322, 0.0); Value d_62026 = element(t135322, 1.0); Value e_62027 = element(t135322, 2.0);
{
double m3_62028 = ({ Value t135325 = get(K_62000, NM(181), SITE(92181)); (num(t135325) / num(add(z_62025, get(K_62000, NM(285), SITE(92182))))); }); Value mat5_62029 = ({ const Value t135326[] = {K_62000, Value(Jmax(num(z_62025), 60.0))}; call(G.matAt2_1783, undefined, t135326, uint32_t(2)); }); Value X_62030 = ({ Value t135329 = ({ const Value t135327 = R3_62007; ({ const Value t135328[] = {z_62025}; invoke(t135327, NM(83), SITE(92183), t135328, uint32_t(1)); }); }); add(t135329, Value((num(d_62026) * 3.4))); }); Value P14_62031 = f126(K_62000, made(SHAPE(33), {({ const Value t135330 = K_62000; ({ const Value t135331[] = {X_62030, z_62025}; invoke(t135330, NM(296), SITE(92184), t135331, uint32_t(2)); }); }), ({ const Value t135332 = K_62000; ({ const Value t135333[] = {(truthy(d_62026) ? ({ const Value t135334 = R3_62007; ({ const Value t135335[] = {z_62025}; invoke(t135334, NM(8), SITE(92185), t135335, uint32_t(1)); }); }) : ({ const Value t135336 = get(K_62000, NM(78), SITE(92186)); ({ const Value t135337[] = {X_62030, z_62025}; invoke(t135336, NM(53), SITE(92187), t135337, uint32_t(2)); }); })), z_62025}; invoke(t135332, NM(297), SITE(92188), t135333, uint32_t(2)); }); }), Value(m3_62028), mat5_62029, ({ const Value t135338[] = {({ const Value t135339 = K_62000; ({ const Value t135340[] = {get(K_62000, NM(48), SITE(92189)), get(L3_62006, NM(274), SITE(92190)), ({ const Value t135341 = K_62000; ({ const Value t135342[] = {Value(Jmax(num(z_62025), 60.0))}; invoke(t135341, NM(292), SITE(92191), t135342, uint32_t(1)); }); })}; invoke(t135339, NM(234), SITE(92192), t135340, uint32_t(3)); }); }), Value(0.7)}; call(css12_62005, undefined, t135338, uint32_t(2)); }), Value(function(w9889, "r", 1, {i_62001, e_62027}, 2))}), undefined);
if (!truthy(d_62026)) {
{
(void)({ const Value t135343 = P14_62031; ({ const Value t135344[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_62027, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t135343, NM(255), SITE(92193), t135344, uint32_t(6)); }); });
(void)({ const Value t135345 = P14_62031; ({ const Value t135346[] = {Value((-4.4)), Value((num(e_62027) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t135345, NM(82), SITE(92194), t135346, uint32_t(5)); }); });
for (Walk t135347(listed({Value((-3.4)), Value(3.4)})); t135347.next();) { Value q3_62034 = t135347.now();
(void)({ const Value t135348 = P14_62031; ({ const Value t135349[] = {Value((num(q3_62034) - 1.1)), Value((num(e_62027) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t135348, NM(82), SITE(92195), t135349, uint32_t(5)); }); });
}
(void)({ const Value t135350 = P14_62031; ({ const Value t135351[] = {Value(0.0), add(e_62027, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t135350, NM(257), SITE(92196), t135351, uint32_t(5)); }); });
continue;
}
}
Value q2_62032 = ({ Value t135353 = G.TINT_1780; element(t135353, Jmod(num(({ Value t135352 = get(i_62001, NM(106), SITE(92197)); add(t135352, Value((truthy(Jmod(num(e_62027), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t135354 = P14_62031; ({ const Value t135355[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_62028)))}; invoke(t135354, NM(246), SITE(92198), t135355, uint32_t(3)); }); });
(void)({ const Value t135356 = P14_62031; ({ const Value t135357[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_62032}; invoke(t135356, NM(245), SITE(92199), t135357, uint32_t(2)); }); });
(void)({ const Value t135358 = P14_62031; ({ const Value t135359[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t135360[] = {({ const Value t135361 = K_62000; ({ const Value t135362[] = {({ const Value t135363 = K_62000; ({ const Value t135364[] = {({ const Value t135365 = L3_62006; ({ const Value t135366[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t135365, NM(267), SITE(92200), t135366, uint32_t(1)); }); }), get(L3_62006, NM(274), SITE(92201)), Value(0.3)}; invoke(t135363, NM(234), SITE(92202), t135364, uint32_t(3)); }); }), G.WARM4_392, Value((0.55 * num(({ const Value t135367 = L3_62006; ({ const Value t135368[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t135367, NM(101), SITE(92203), t135368, uint32_t(4)); }); }))))}; invoke(t135361, NM(234), SITE(92204), t135362, uint32_t(3)); }); })}; call(css12_62005, undefined, t135360, uint32_t(1)); })}; invoke(t135358, NM(245), SITE(92205), t135359, uint32_t(2)); }); });
if ((m3_62028 > 5.0)) {
{
{ double u_62035 = 0.0;
for (; (u_62035 < 3.0); (u_62035 = (u_62035 + 1.0))) {
if (less(({ const Value t135370[] = {get(i_62001, NM(106), SITE(92206)), e_62027, Value(u_62035)}; call(G.hash_224, undefined, t135370, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t135371 = P14_62031; ({ const Value t135372[] = {Value(((-0.62) + (u_62035 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t135371, NM(231), SITE(92207), t135372, uint32_t(5)); }); });
(void)({ const Value t135373 = P14_62031; ({ const Value t135374[] = {Value(((-0.84) + (u_62035 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t135376 = G.SUITS__1797; element(t135376, Jmod(({ double t135375 = (num(e_62027) * 3.0); (t135375 + u_62035); }), 6.0)); }), Value(false)}; invoke(t135373, NM(82), SITE(92208), t135374, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t135377 = P14_62031; ({ const Value t135378[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P14_62031, NM(239), SITE(92209)), Value(1.0)}; invoke(t135377, NM(246), SITE(92210), t135378, uint32_t(3)); }); });
if (truthy(({ const Value t135379[] = {K_62000}; call(G.snowy_1785, undefined, t135379, uint32_t(1)); }))) {
(void)({ const Value t135380 = P14_62031; ({ const Value t135381[] = {({ const Value t135382 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t135383[] = {Value(function(w9890, "", 1, {}, 2))}; invoke(t135382, NM(16), SITE(92211), t135383, uint32_t(1)); }); }), ({ Value t135384 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t135384, Jmod(num(e_62027), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_62028)))}; invoke(t135380, NM(246), SITE(92212), t135381, uint32_t(3)); }); });
} else {
if (less(({ const Value t135385[] = {get(i_62001, NM(106), SITE(92213)), e_62027, Value(9.0)}; call(G.hash_224, undefined, t135385, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t135386(listed({Value((-0.45)), Value(0.45)})); t135386.next();) { Value a2_62037 = t135386.now();
(void)({ const Value t135387 = P14_62031; ({ const Value t135388[] = {a2_62037, Value((-3.3)), Value(0.33), null}; invoke(t135387, NM(231), SITE(92214), t135388, uint32_t(4)); }); });
}
(void)({ const Value t135389 = P14_62031; ({ const Value t135390[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t135389, NM(246), SITE(92215), t135390, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// snowbar 61579
Value w10048(const Call& c) { Globals& G = *now_; (void)c;     Value K_62723 = c[0]; Value q2_62724 = c[1]; Value T4_62725 = c[2]; 
Value P14_62726 = f126(K_62723, T4_62725, undefined);
(void)({ const Value t136858 = P14_62726; ({ const Value t136859[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t136858, NM(245), SITE(93140), t136859, uint32_t(2)); }); });
(void)({ const Value t136860 = P14_62726; ({ const Value t136861[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P14_62726, NM(239), SITE(93141)), Value(1.2)}; invoke(t136860, NM(246), SITE(93142), t136861, uint32_t(3)); }); });
(void)({ const Value t136862 = P14_62726; ({ const Value t136863[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t136862, NM(82), SITE(93143), t136863, uint32_t(5)); }); });
if ((less(get(get(K_62723, NM(120), SITE(93144)), NM(103), SITE(93145)), Value(0.4), 0) && less(get(get(K_62723, NM(171), SITE(93146)), NM(352), SITE(93147)), Value((-16.0)), 1))) {
{ double e_62727 = 0.0;
for (; (e_62727 < 7.0); (e_62727 = (e_62727 + 1.0))) {
(void)({ const Value t136865[] = {K_62723, q2_62724, Value(((-5.0) + (e_62727 * 1.6))), made(SHAPE(1610), {Value((truthy(double(i32(e_62727) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t136866 = (num(get(K_62723, NM(123), SITE(93148))) * 3.0); (t136866 + (e_62727 * 2.0)); })) > 0.7) ? TX(959) : TX(61)), (truthy(double(i32(e_62727) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; })), Value((truthy(({ const Value t136867[] = {K_62723}; call(G.snowy3_1855, undefined, t136867, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t136868 = listed({TX(6586), TX(7362), TX(6626)}); element(t136868, Jmod(e_62727, 3.0)); })}), Value(e_62727)}; call(G.one3_1856, undefined, t136865, uint32_t(5)); });
} }
}
{ double e_62728 = 0.0;
for (; (e_62728 <= 8.0); (e_62728 = (e_62728 + 1.0))) {
(void)({ const Value t136870 = P14_62726; ({ const Value t136871[] = {Value(((-4.0) + e_62728)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t136870, NM(257), SITE(93149), t136871, uint32_t(6)); }); });
} }
(void)({ const Value t136872 = P14_62726; ({ const Value t136873[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM4_392, Value(0.25), Value(0.5)}; invoke(t136872, NM(259), SITE(93150), t136873, uint32_t(6)); }); });
return undefined;
}
// species 65574
Value w10362(const Call& c) { (void)c;     Value r_64140 = c[0]; Value d_64141 = c[1]; Value H6_64142 = c[2]; 
return (less(H6_64142, Value(1990.0), 0) ? listed({TX(1829), Value(0.5), Value(1.4)}) : (less(r_64140, Value(0.34), 0) ? listed({TX(7743), Value(11.0), Value(24.0)}) : (less(r_64140, Value(0.62), 0) ? listed({TX(7717), Value(3.0), Value(6.4)}) : (less(r_64140, Value(0.8), 0) ? listed({TX(109), Value(2.4), Value(5.4)}) : (less(r_64140, Value(0.92), 0) ? listed({TX(1829), Value(0.4), Value(1.0)}) : listed({TX(110), Value(0.5), Value(1.6)}))))));
}
// function 66720
Value w10474(const Call& c) { (void)c;   const double a2_64840 = num(c.fn->held_()[0]);  Value __64844 = c[0]; Value k_64845 = c[1]; 
return listed({listed({Value(((a2_64840 + 10.0) + (num(k_64845) * 6.0))), Value(0.0)}), listed({Value(((a2_64840 + 10.0) + (num(k_64845) * 6.0))), Value(10.0)})});
}
// lying2 67218
Value w10530(const Call& c) { (void)c;     Value K_65171 = c[0]; Value q2_65172 = c[1]; Value d_65173 = c[2]; Value k_65174 = c[3]; Value len2_65175 = c[4]; Value paint4_65176 = c[5]; Value t143097 = c[6]; if (t143097.undef()) t143097 = Value(1.0); Value dir_65177 = t143097; Value t143098 = c[7]; if (t143098.undef()) t143098 = Value(object()); Value o_65178 = t143098; 
return ({ const Value t143099 = K_65171; ({ const Value t143100[] = {({ Obj* t143101 = object(10); t143101->put(NM(135), k_65174); t143101->put(NM(77), add(get(q2_65172, NM(77), SITE(96928)), d_65173)); t143101->put(NM(114), dir_65177); t143101->put(NM(167), Value(0.0)); t143101->put(NM(58), len2_65175); t143101->put(NM(267), paint4_65176); t143101->put(NM(544), Value(0.0)); t143101->put(NM(854), Value(1.0)); t143101->put(NM(540), Value(true)); copyInto(t143101, o_65178); Value{t143101}; }), get(q2_65172, NM(108), SITE(96929)), Value(function(w10531, "", 1, {q2_65172, K_65171}, 2))}; invoke(t143099, NM(1475), SITE(96930), t143100, uint32_t(3)); }); });
}
// milepin 67321
Value w10548(const Call& c) { (void)c;     Value K_65265 = c[0]; Value q2_65266 = c[1]; Value T4_65267 = c[2]; 
Value P14_65268 = f126(K_65265, T4_65267, undefined);
(void)({ const Value t143274 = P14_65268; ({ const Value t143275[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P14_65268, NM(239), SITE(97044)), Value(1.2)}; invoke(t143274, NM(246), SITE(97045), t143275, uint32_t(3)); }); });
(void)({ const Value t143276 = P14_65268; ({ const Value t143277[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t143276, NM(82), SITE(97046), t143277, uint32_t(5)); }); });
(void)({ const Value t143278 = P14_65268; ({ const Value t143279[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_65266, NM(110), SITE(97047)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t143278, NM(37), SITE(97048), t143279, uint32_t(5)); }); });
for (Walk t143280(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t143280.next();) { Value a2_65269 = t143280.now();
(void)({ const Value t143281 = P14_65268; ({ const Value t143282[] = {listed({listed({Value((num(a2_65269) - 0.25)), Value(0.0)}), listed({a2_65269, Value(0.8)}), listed({add(a2_65269, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t143281, NM(245), SITE(97049), t143282, uint32_t(2)); }); });
}
return undefined;
}
// goldcar 67667
Value w10583(const Call& c) { Globals& G = *now_; (void)c;     Value K_65465 = c[0]; Value q2_65466 = c[1]; Value T4_65467 = c[2]; 
Value P14_65468 = f126(K_65465, T4_65467, made(SHAPE(183), {Value((less(({ const Value t143746 = T4_65467; ({ const Value t143747[] = {Value(1.0)}; invoke(t143746, NM(126), SITE(97363), t143747, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143748 = T4_65467; ({ const Value t143749[] = {get(T4_65467, NM(7), SITE(97364)), get(T4_65467, NM(8), SITE(97365)), Value(2.4)}; invoke(t143748, NM(315), SITE(97366), t143749, uint32_t(3)); }); });
(void)({ const Value t143750 = P14_65468; ({ const Value t143751[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t143750, NM(245), SITE(97367), t143751, uint32_t(2)); }); });
(void)({ const Value t143752 = P14_65468; ({ const Value t143753[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t143752, NM(245), SITE(97368), t143753, uint32_t(2)); }); });
for (Walk t143754(listed({Value((-1.4)), Value(1.4)})); t143754.next();) { Value a2_65469 = t143754.now();
(void)({ const Value t143755 = P14_65468; ({ const Value t143756[] = {a2_65469, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t143755, NM(231), SITE(97369), t143756, uint32_t(4)); }); });
}
{ double e_65470 = 0.0;
for (; (e_65470 < 5.0); (e_65470 = (e_65470 + 1.0))) {
(void)({ const Value t143758[] = {K_65465, q2_65466, Value(((e_65470 < 3.0) ? ((-4.4) + (e_65470 * 0.8)) : (1.2 + (e_65470 * 0.8)))), made(SHAPE(1676), {Value(((e_65470 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_65470) & i32(1.0))) ? TX(624) : ({ 0.0; undefined; })), ((e_65470 == 2.0) ? TX(59) : ({ 0.0; undefined; }))}), Value(e_65470)}; call(G.one4_2065, undefined, t143758, uint32_t(5)); });
} }
return undefined;
}
// bulbs 68443
Value w10677(const Call& c) { Globals& G = *now_; (void)c;     Value K_65964 = c[0]; Value P14_65965 = c[1]; Value a2_65966 = c[2]; Value b_65967 = c[3]; Value d_65968 = c[4]; Value e_65969 = c[5]; Value n3_65970 = c[6]; Value t145004 = c[7]; if (t145004.undef()) t145004 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_65971 = t145004; Value t145005 = c[8]; if (t145005.undef()) t145005 = Value(1.6); Value r_65972 = t145005; Value t145006 = c[9]; if (t145006.undef()) t145006 = Value(2.4); Value v_65973 = t145006; 
if (less(get(get(K_65964, NM(171), SITE(98143)), NM(203), SITE(98144)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t145007[] = {K_65964, P14_65965, Value(function(w10678, "", 2, {n3_65970, a2_65966, d_65968, b_65967, e_65969, v_65973, r_65972, q2_65971}, 2))}; call(G.alive_1679, undefined, t145007, uint32_t(3)); });
return undefined;
}
// leg3 68664
Value f10693(double s2_66108, Value P14_66098, Value K_66095, Value i_66096, Value q2_66100) { Globals& G = *now_; 
Value o_66109 = ({ const Value t145422[] = {Value(8.0), Value(function(w10694, "", 1, {Value(s2_66108)}, 2))}; call(G.ring_2090, undefined, t145422, uint32_t(2)); }); Value n3_66110 = ({ const Value t145423[] = {Value(8.0), Value(function(w10695, "", 1, {Value(s2_66108)}, 2))}; call(G.ring_2090, undefined, t145423, uint32_t(2)); });
(void)({ const Value t145424 = P14_66098; ({ const Value t145425[] = {({ Arr* t145426 = array(2); spread(t145426, o_66109); spread(t145426, ({ const Value t145428 = ({ const Value t145427 = n3_66110; invoke(t145427, NM(211), SITE(98381), nullptr, uint32_t(0)); }); invoke(t145428, NM(201), SITE(98382), nullptr, uint32_t(0)); })); Value{t145426}; }), ({ const Value t145429 = K_66095; ({ const Value t145430[] = {({ const Value t145431 = K_66095; ({ const Value t145432[] = {({ const Value t145433 = K_66095; ({ const Value t145434[] = {get(i_66096, NM(108), SITE(98383)), ({ const Value t145435 = get(K_66095, NM(171), SITE(98384)); ({ const Value t145436[] = {q2_66100}; invoke(t145435, NM(267), SITE(98385), t145436, uint32_t(1)); }); })}; invoke(t145433, NM(284), SITE(98386), t145434, uint32_t(2)); }); }), get(get(K_66095, NM(171), SITE(98387)), NM(78), SITE(98388)), Value(0.3)}; invoke(t145431, NM(234), SITE(98389), t145432, uint32_t(3)); }); }), Value(0.34)}; invoke(t145429, NM(233), SITE(98390), t145430, uint32_t(2)); }); }), Value(false)}; invoke(t145424, NM(245), SITE(98391), t145425, uint32_t(3)); }); });
(void)({ const Value t145437 = P14_66098; ({ const Value t145438[] = {o_66109, n3_66110, Value(9.0), q2_66100, Value(1.0)}; invoke(t145437, NM(256), SITE(98392), t145438, uint32_t(5)); }); });
return undefined;
}
// outlets 68874
Value w10711(const Call& c) { Globals& G = *now_; (void)c;     Value K_66233 = c[0]; Value i_66234 = c[1]; Value T4_66235 = c[2]; 
Value P14_66236 = ({ const Value t145795[] = {K_66233, T4_66235}; call(G.kit4_2081, undefined, t145795, uint32_t(2)); }); Value q2_66237 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_66238 = 0.0;
for (; (e_66238 < 6.0); (e_66238 = (e_66238 + 1.0))) {
{
double a2_66239 = ((-48.0) + (e_66238 * 16.0)); double h4_66240 = (6.0 + (2.0 * num(({ const Value t145797[] = {get(i_66234, NM(106), SITE(98597)), Value(e_66238)}; call(G.hash_224, undefined, t145797, uint32_t(2)); }))));
(void)({ const Value t145798 = P14_66236; ({ const Value t145799[] = {Value(a2_66239), Value((-3.0)), Value(16.0), Value((h4_66240 + 3.0)), element(q2_66237, Jmod(e_66238, 3.0))}; invoke(t145798, NM(82), SITE(98598), t145799, uint32_t(5)); }); });
(void)({ const Value t145800 = P14_66236; ({ const Value t145801[] = {Value((a2_66239 - 0.3)), Value(h4_66240), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t145800, NM(82), SITE(98599), t145801, uint32_t(5)); }); });
(void)({ const Value t145802 = P14_66236; ({ const Value t145803[] = {Value((a2_66239 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t145804 = get(i_66234, NM(106), SITE(98600)); add(t145804, Value(e_66238)); }), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t145802, NM(254), SITE(98601), t145803, uint32_t(10)); }); });
(void)({ const Value t145805 = P14_66236; ({ const Value t145806[] = {({ Value t145808 = listed({TX(7897), TX(7898), TX(7899), TX(2080), TX(7900), TX(7901)}); element(t145808, Jmod(num(({ double t145807 = e_66238; add(Value(t145807), get(i_66234, NM(106), SITE(98602))); })), 6.0)); }), Value((a2_66239 + 8.0)), Value((h4_66240 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t145805, NM(37), SITE(98603), t145806, uint32_t(5)); }); });
}
} }
(void)({ const Value t145809 = P14_66236; ({ const Value t145810[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t145809, NM(82), SITE(98604), t145810, uint32_t(5)); }); });
(void)({ const Value t145811 = P14_66236; ({ const Value t145812[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t145813 = P14_66236; ({ const Value t145814[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t145813, NM(249), SITE(98605), t145814, uint32_t(1)); }); })}; invoke(t145811, NM(245), SITE(98606), t145812, uint32_t(2)); }); });
for (Walk t145815(listed({listed({Value((-34.0)), TX(2056), TX(1963)}), listed({Value((-27.0)), TX(1959), TX(359), Value((-1.0))}), listed({Value((-14.0)), TX(1284), TX(7409)}), listed({Value(8.0), TX(946), TX(362)}), listed({Value(16.0), TX(2056), TX(1960), Value((-1.0))}), listed({Value(30.0), TX(1959), TX(6564)})})); t145815.next();) { const Value t145816 = listOf(t145815.now()); Value d_66241 = element(t145816, 0.0); Value k_66242 = element(t145816, 1.0); Value paint4_66243 = element(t145816, 2.0); Value dir_66244 = element(t145816, 3.0);
(void)({ const Value t145817 = K_66233; ({ const Value t145818[] = {made(SHAPE(434), {k_66242, add(get(i_66234, NM(77), SITE(98607)), d_66241), ({ const Value t145819 = dir_66244; truthy(t145819) ? t145819 : Value(1.0); }), Value(0.0), Value(4.7), paint4_66243, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_66234, NM(108), SITE(98608))) - 1.0)), Value(function(w10712, "", 1, {K_66233, i_66234}, 2))}; invoke(t145817, NM(1475), SITE(98609), t145818, uint32_t(3)); }); });
}
for (Walk t145820(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t145820.next();) { Value a2_66246 = t145820.now();
(void)({ const Value t145821[] = {P14_66236, a2_66246, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_66246)) & i32(15.0)))}; call(G.palm_1770, undefined, t145821, uint32_t(5)); });
}
return undefined;
}
// night3 69310
Value w10735(const Call& c) { (void)c;     Value e_66375 = c[0]; 
return Value(less(get(e_66375, NM(203), SITE(98844)), Value(0.75), 1));
}
// function 69314
Value w10740(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_66384 = c.fn->held_()[0]; const Value rough_66383 = c.fn->held_()[1]; const Value fan3_66381 = c.fn->held_()[2]; const Value crag2_66385 = c.fn->held_()[3]; const Value near13_66379 = c.fn->held_()[4]; const Value far7_66380 = c.fn->held_()[5]; const Value w_66382 = c.fn->held_()[6];  Value X_66386 = c[0]; Value z_66387 = c[1]; Value base10_66388 = c[2]; Value k_66389 = c[3]; Value sd_66390 = c[4]; 
double off3_66391 = Jmax(0.0, (num(z_66387) - 40.0)); double n3_66392 = ({ double t146178 = ({ double t146176 = (num(({ const Value t146174[] = {sd_66390, k_66389, Value((num(X_66386) / ((num(z_66387) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t146174, uint32_t(3)); })) * 0.6); (t146176 + (num(({ const Value t146175[] = {sd_66390, add(k_66389, Value(40.0)), Value((num(X_66386) / ((num(z_66387) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t146175, uint32_t(3)); })) * 0.28)); }); (t146178 + (num(({ const Value t146177[] = {sd_66390, add(k_66389, Value(80.0)), Value((num(X_66386) / ((num(z_66387) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t146177, uint32_t(3)); })) * 0.12)); });
if (less(z_66387, Value(60.0), 0)) {
return base10_66388;
}
double s2_66393 = (truthy(side7_66384) ? (num(({ const Value t146179[] = {Value((num(({ const Value t146180[] = {sd_66390, Value(610.0), Value((num(X_66386) / 2300.0))}; call(G.noise_225, undefined, t146180, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t146179, uint32_t(3)); })) * num(side7_66384)) : 0.0); Value low9_66394 = ({ Value t146183 = ({ Value t146182 = add(base10_66388, Value((Jmin(off3_66391, 460.0) * s2_66393))); add(t146182, Value(((num(({ const Value t146181[] = {Value(off3_66391), Value(20.0), Value(160.0)}; call(G.ease_223, undefined, t146181, uint32_t(3)); })) * num(rough_66383)) * ((1.6 * n3_66392) - 0.5)))); }); add(t146183, Value(((Jmax(0.0, (Jmin(num(z_66387), 5200.0) - 260.0)) * num(fan3_66381)) * ((0.55 + (0.75 * n3_66392)) + 0.3)))); });
if ((less(z_66387, Value(3000.0), 0) && !truthy(crag2_66385))) {
return low9_66394;
}
if (less(z_66387, Value(5000.0), 0)) {
{
double e_66401 = ((num(z_66387) * 0.2) + 60.0); double a2_66402 = (1.0 - std::fabs(num(({ const Value t146184[] = {sd_66390, add(k_66389, Value(180.0)), Value((num(X_66386) / (e_66401 * 2.6)))}; call(G.noise_225, undefined, t146184, uint32_t(3)); })))); double b_66403 = (1.0 - std::fabs(num(({ const Value t146185[] = {sd_66390, add(k_66389, Value(190.0)), Value((num(X_66386) / e_66401))}; call(G.noise_225, undefined, t146185, uint32_t(3)); })))); double d_66404 = (1.0 - std::fabs(num(({ const Value t146186[] = {sd_66390, add(k_66389, Value(195.0)), Value((num(X_66386) / (e_66401 * 0.34)))}; call(G.noise_225, undefined, t146186, uint32_t(3)); }))));
return add(low9_66394, Value(((truthy(crag2_66385) ? ({ double t146188 = (num(z_66387) * num(crag2_66385)); (t146188 * num(({ const Value t146187[] = {z_66387, Value(230.0), Value(800.0)}; call(G.ease_223, undefined, t146187, uint32_t(3)); }))); }) : ({ double t146191 = (num(near13_66379) * 0.24); (t146191 * num(({ const Value t146189[] = {({ const Value t146190[] = {sd_66390, add(k_66389, Value(185.0)), Value((num(X_66386) / 3400.0))}; call(G.noise_225, undefined, t146190, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_223, undefined, t146189, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_66402, 3.0))) + (((0.26 * b_66403) * b_66403) * a2_66402)) + ((0.1 * d_66404) * b_66403)))));
}
}
Value top2_66395 = (less(z_66387, Value(9000.0), 0) ? near13_66379 : (less(z_66387, Value(20000.0), 0) ? far7_66380 : Value((num(far7_66380) * 1.6)))); double u_66396 = ({ double t146192 = (num(w_66382) * 0.34); (t146192 + (num(z_66387) * 0.06)); }); double ridge7_66397 = (1.0 - std::fabs(num(({ const Value t146193[] = {sd_66390, add(k_66389, Value(100.0)), Value((num(X_66386) / u_66396))}; call(G.noise_225, undefined, t146193, uint32_t(3)); })))); double r22_66398 = (1.0 - std::fabs(num(({ const Value t146194[] = {sd_66390, add(k_66389, Value(120.0)), Value((num(X_66386) / (u_66396 * 0.36)))}; call(G.noise_225, undefined, t146194, uint32_t(3)); })))); double r32_66399 = (1.0 - std::fabs(num(({ const Value t146195[] = {sd_66390, add(k_66389, Value(140.0)), Value((num(X_66386) / (u_66396 * 0.13)))}; call(G.noise_225, undefined, t146195, uint32_t(3)); })))); Value on13_66400 = ({ const Value t146196[] = {({ const Value t146197[] = {sd_66390, add(k_66389, Value(160.0)), Value((num(X_66386) / (num(w_66382) * 1.4)))}; call(G.noise_225, undefined, t146197, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_223, undefined, t146196, uint32_t(3)); });
return add(low9_66394, Value(((num(top2_66395) * num(on13_66400)) * (((0.16 + (0.58 * Jpow(ridge7_66397, 3.0))) + (((0.3 * r22_66398) * r22_66398) * ridge7_66397)) + ((0.13 * r32_66399) * r22_66398)))));
}
// function 70286
Value w10845(const Call& c) { (void)c;     Value __66822 = c[0]; Value j_66823 = c[1]; 
return ((equal(j_66823, Value(1.0)) || equal(j_66823, Value(4.0))) ? TX(1151) : TX(1041));
}
// craft 70572
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value K_67076 = c[0]; Value q2_67077 = c[1]; Value T4_67078 = c[2]; 
Value P14_67079 = ({ const Value t147346[] = {K_67076, q2_67077, T4_67078}; call(G.straight2_2158, undefined, t147346, uint32_t(3)); }); Value wood4_67080 = ({ const Value t147347 = T4_67078; ({ const Value t147348[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t147347, NM(161), SITE(99420), t147348, uint32_t(1)); }); });
(void)({ const Value t147349[] = {K_67076, P14_67079, Value(0.0), Value(4.4), Value(2.2), ({ const Value t147350 = T4_67078; ({ const Value t147351[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t147350, NM(161), SITE(99421), t147351, uint32_t(1)); }); })}; call(G.shade4_2168, undefined, t147349, uint32_t(6)); });
(void)({ const Value t147352 = P14_67079; ({ const Value t147353[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_67080, Value(1.4)}; invoke(t147352, NM(246), SITE(99422), t147353, uint32_t(3)); }); });
{ double e_67081 = 0.0;
for (; (e_67081 < 6.0); (e_67081 = (e_67081 + 1.0))) {
{
double a2_67082 = ((-1.85) + (e_67081 * 0.66)); Value col_67083 = ({ const Value t147355 = T4_67078; ({ const Value t147356[] = {({ Value t147359 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t147359, double(i32((num(({ const Value t147357 = T4_67078; ({ const Value t147358[] = {Value((10.0 + e_67081))}; invoke(t147357, NM(126), SITE(99423), t147358, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t147355, NM(161), SITE(99424), t147356, uint32_t(1)); }); });
(void)({ const Value t147360 = P14_67079; ({ const Value t147361[] = {listed({listed({Value(a2_67082), Value(1.56)}), listed({Value(a2_67082), Value(0.86)}), listed({Value((a2_67082 + 0.5)), Value(0.88)}), listed({Value((a2_67082 + 0.5)), Value(1.58)})}), col_67083}; invoke(t147360, NM(245), SITE(99425), t147361, uint32_t(2)); }); });
(void)({ const Value t147362 = P14_67079; ({ const Value t147363[] = {listed({listed({listed({Value(a2_67082), Value(1.34)}), listed({Value((a2_67082 + 0.25)), Value(1.12)}), listed({Value((a2_67082 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_67082), Value(1.16)}), listed({Value((a2_67082 + 0.25)), Value(0.94)}), listed({Value((a2_67082 + 0.5)), Value(1.16)})})}), ({ const Value t147364 = K_67076; ({ const Value t147365[] = {G.BLACK9_2148, Value(0.4)}; invoke(t147364, NM(233), SITE(99426), t147365, uint32_t(2)); }); }), Value(0.9)}; invoke(t147362, NM(246), SITE(99427), t147363, uint32_t(3)); }); });
}
} }
{ double e_67084 = 0.0;
for (; (e_67084 < 5.0); (e_67084 = (e_67084 + 1.0))) {
{
double a2_67085 = ((-1.7) + (e_67084 * 0.8));
(void)({ const Value t147367 = P14_67079; ({ const Value t147368[] = {listed({listed({Value((a2_67085 - 0.2)), Value(0.0)}), listed({Value((a2_67085 - 0.28)), Value(0.2)}), listed({Value((a2_67085 - 0.12)), Value(0.42)}), listed({Value((a2_67085 + 0.12)), Value(0.42)}), listed({Value((a2_67085 + 0.28)), Value(0.2)}), listed({Value((a2_67085 + 0.2)), Value(0.0)})}), ({ const Value t147369 = T4_67078; ({ const Value t147370[] = {({ Value t147371 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t147371, Jmod(e_67084, 3.0)); })}; invoke(t147369, NM(161), SITE(99428), t147370, uint32_t(1)); }); })}; invoke(t147367, NM(245), SITE(99429), t147368, uint32_t(2)); }); });
}
} }
(void)({ Value t147372 = add(get(q2_67077, NM(77), SITE(99430)), Value(2.9)); Value t147373 = get(q2_67077, NM(108), SITE(99431)); Value t147374 = get(q2_67077, NM(110), SITE(99432)); f2610(K_67076, t147372, t147373, t147374, made(SHAPE(1244), {TX(866), TX(1044), Value((-1.0))})); });
if (less(({ const Value t147375 = T4_67078; ({ const Value t147376[] = {Value(4.0)}; invoke(t147375, NM(126), SITE(99433), t147376, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147377 = K_67076; ({ const Value t147378[] = {Value((num(get(q2_67077, NM(77), SITE(99434))) - 2.9)), Value((num(get(q2_67077, NM(108), SITE(99435))) - 0.4)), ({ Obj* t147379 = object(4); copyInto(t147379, ({ const Value t147380 = K_67076; ({ const Value t147381[] = {add(get(q2_67077, NM(110), SITE(99436)), Value(5.0))}; invoke(t147380, NM(353), SITE(99437), t147381, uint32_t(1)); }); })); t147379->put(NM(133), TX(1815)); t147379->put(NM(132), TX(7972)); t147379->put(NM(57), TX(624)); Value{t147379}; })}; invoke(t147377, NM(125), SITE(99438), t147378, uint32_t(3)); }); });
}
return undefined;
}
// function 71048
Value w10965(const Call& c) { (void)c;     Value a2_67402 = c[0]; 
return listed({listed({Value((num(a2_67402) * 0.6)), Value(8.0)}), listed({Value((num(a2_67402) * 1.15)), Value(3.2)})});
}
// windpump 71094
Value w10971(const Call& c) { Globals& G = *now_; (void)c;     Value K_67431 = c[0]; Value i_67432 = c[1]; Value T4_67433 = c[2]; 
if (!truthy(({ const Value t148422[] = {K_67431, i_67432, Value((-16.0)), Value(16.0)}; call(G.wide2_2179, undefined, t148422, uint32_t(4)); }))) {
return undefined;
}
Value P14_67434 = ({ const Value t148423[] = {K_67431, i_67432, T4_67433}; call(G.at5_2178, undefined, t148423, uint32_t(3)); });
(void)({ const Value t148424[] = {K_67431, P14_67434, get(T4_67433, NM(240), SITE(100142)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t148425 = T4_67433; ({ const Value t148426[] = {Value(1.0)}; invoke(t148425, NM(126), SITE(100143), t148426, uint32_t(1)); }); })))))}; call(G.pumpWheel_2181, undefined, t148424, uint32_t(5)); });
(void)({ const Value t148427[] = {K_67431, P14_67434, get(T4_67433, NM(240), SITE(100144)), Value(2.4), Value(7.0)}; call(G.dam_2182, undefined, t148427, uint32_t(5)); });
(void)({ const Value t148428 = P14_67434; ({ const Value t148429[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T4_67433, NM(48), SITE(100145)), Value(1.4)}; invoke(t148428, NM(246), SITE(100146), t148429, uint32_t(3)); }); });
(void)({ const Value t148430 = P14_67434; ({ const Value t148431[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t148432 = T4_67433; ({ const Value t148433[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t148432, NM(240), SITE(100147), t148433, uint32_t(1)); }); })}; invoke(t148430, NM(82), SITE(100148), t148431, uint32_t(5)); }); });
Value k_67435 = (equal(get(get(K_67431, NM(120), SITE(100149)), NM(376), SITE(100150)), TX(7992)) ? TX(1235) : TX(1156));
(void)({ const Value t148434[] = {K_67431, ({ const Value t148435[] = {K_67431, get(i_67432, NM(106), SITE(100151)), Value((-2.0))}; call(G.day10_2141, undefined, t148435, uint32_t(3)); }), Value(function(w10972, "", 0, {K_67431, k_67435, i_67432}, 2))}; call(G.show_2143, undefined, t148434, uint32_t(3)); });
(void)({ Value t148436 = add(get(i_67432, NM(77), SITE(100152)), Value(12.0)); Value t148437 = get(i_67432, NM(108), SITE(100153)); Value t148438 = get(i_67432, NM(106), SITE(100154)); f2606(K_67431, TX(2037), t148436, t148437, Value(5.0), t148438, get(T4_67433, NM(240), SITE(100155)), undefined, undefined); });
return undefined;
}
// r 72726
Value w11127(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68102 = c.fn->held_()[0]; Box* e_68113 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_68114 = c[0]; 
return ({ const Value t150602[] = {get(i_68102, NM(106), SITE(101551)), n3_68114, e_68113->v}; call(G.hash_224, undefined, t150602, uint32_t(3)); });
}
// function 72785
Value w11134(const Call& c) { (void)c;   const Value K_68134 = c.fn->held_()[0];  Value q2_68135 = c[0]; 
return ({ const Value t150660 = K_68134; ({ const Value t150661[] = {({ const Value t150662 = K_68134; ({ const Value t150663[] = {({ const Value t150664 = get(K_68134, NM(171), SITE(101591)); ({ const Value t150665[] = {q2_68135}; invoke(t150664, NM(267), SITE(101592), t150665, uint32_t(1)); }); }), get(get(K_68134, NM(171), SITE(101593)), NM(78), SITE(101594)), Value(0.14)}; invoke(t150662, NM(234), SITE(101595), t150663, uint32_t(3)); }); })}; invoke(t150660, NM(233), SITE(101596), t150661, uint32_t(1)); }); });
}
// frond 72938
Value w11160(const Call& c) { Globals& G = *now_; (void)c;     Value x_68264 = c[0]; Value y_68265 = c[1]; Value a2_68266 = c[2]; Value len2_68267 = c[3]; Value drop3_68268 = c[4]; Value w_68269 = c[5]; Value t150867 = c[6]; if (t150867.undef()) t150867 = Value(4.0); Value cut3_68270 = t150867; 
Value up6_68271 = Value(array()); Value lo_68272 = Value(array()); double n3_68273 = (truthy(G.FINE2_2250) ? 7.0 : 3.0);
{ double i_68274 = 0.0;
for (; (i_68274 <= n3_68273); (i_68274 = (i_68274 + 1.0))) {
{
double u_68275 = (i_68274 / n3_68273); Value px3_68276 = add(x_68264, Value(((std::cos(num(a2_68266)) * num(len2_68267)) * u_68275))); double py2_68277 = ({ Value t150869 = add(y_68265, Value(((std::sin(num(a2_68266)) * num(len2_68267)) * u_68275))); (num(t150869) - ((num(drop3_68268) * u_68275) * u_68275)); }); double k_68278 = (num(w_68269) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_68275 * 0.95))))));
(void)({ const Value t150870 = up6_68271; ({ const Value t150871[] = {listed({px3_68276, Value((py2_68277 + (k_68278 * 0.35)))})}; invoke(t150870, NM(2), SITE(101719), t150871, uint32_t(1)); }); });
(void)({ const Value t150872 = lo_68272; ({ const Value t150873[] = {listed({px3_68276, Value((py2_68277 - (k_68278 * (truthy(({ const Value t150874 = cut3_68270; !truthy(t150874) ? t150874 : Value(Jmod(i_68274, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t150872, NM(2), SITE(101720), t150873, uint32_t(1)); }); });
}
} }
return ({ Arr* t150875 = array(2); spread(t150875, up6_68271); spread(t150875, ({ const Value t150876 = lo_68272; invoke(t150876, NM(201), SITE(101721), nullptr, uint32_t(0)); })); Value{t150875}; });
}
// X 72948
double f11162(double u_68287, double bend3_68280) { 
return ((bend3_68280 * u_68287) * u_68287);
}
// market 74060
Value w11214(const Call& c) { Globals& G = *now_; (void)c;     Value K_68640 = c[0]; Value i_68641 = c[1]; Value T4_68642 = c[2]; 
const Value t151809 = T4_68642; needObject(t151809); Value r_68643 = get(t151809, NM(126), SITE(102273)); Value y_68644 = ({ const Value t151810 = K_68640; ({ const Value t151811[] = {({ const Value t151812[] = {K_68640}; call(G.level_2288, undefined, t151812, uint32_t(1)); }), get(i_68641, NM(108), SITE(102274))}; invoke(t151810, NM(297), SITE(102275), t151811, uint32_t(2)); }); }); const Value t151813 = K_68640; needObject(t151813); Value c2_68645 = get(t151813, NM(128), SITE(102276)); double n3_68646 = 9.0;
{ double j_68647 = 0.0;
for (; (j_68647 < n3_68646); (j_68647 = (j_68647 + 1.0))) {
{
double run9_68648 = ((j_68647 > 6.0) ? (Jmod((Jmod(({ double t151817 = ({ double t151815 = (num(get(K_68640, NM(123), SITE(102277))) * 1.4); (t151815 * (truthy(double(i32(j_68647) & i32(1.0))) ? 1.0 : (-1.0))); }); (t151817 + (70.0 * num(({ const Value t151816[] = {Value(j_68647)}; call(r_68643, undefined, t151816, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_68649 = ((j_68647 > 6.0) ? run9_68648 : ({ double t151819 = ((j_68647 - 3.0) * 8.4); (t151819 + (3.0 * num(({ const Value t151818[] = {Value(j_68647)}; call(r_68643, undefined, t151818, uint32_t(1)); })))); })); double z_68650 = ({ Value t151821 = ({ Value t151820 = get(i_68641, NM(108), SITE(102278)); add(t151820, Value((truthy(double(i32(j_68647) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t151821) - ((j_68647 > 6.0) ? 14.0 : 0.0)); }); double m3_68651 = ({ Value t151822 = get(K_68640, NM(181), SITE(102279)); (num(t151822) / num(add(Value(z_68650), get(K_68640, NM(285), SITE(102280))))); }); Value P14_68652 = ({ const Value t151823[] = {K_68640, ({ const Value t151824 = K_68640; ({ const Value t151825[] = {add(get(i_68641, NM(77), SITE(102281)), Value(a2_68649)), Value(z_68650)}; invoke(t151824, NM(296), SITE(102282), t151825, uint32_t(2)); }); }), ({ Value t151830 = ({ const Value t151826 = K_68640; ({ const Value t151827[] = {({ const Value t151828[] = {K_68640}; call(G.level_2288, undefined, t151828, uint32_t(1)); }), Value(z_68650)}; invoke(t151826, NM(297), SITE(102283), t151827, uint32_t(2)); }); }); add(t151830, Value(((0.7 * std::sin(({ double t151829 = (num(get(K_68640, NM(123), SITE(102284))) * 0.9); (t151829 + j_68647); }))) * 0.5))); }), Value(m3_68651), get(T4_68642, NM(48), SITE(102285)), Value((less(({ const Value t151831[] = {Value((20.0 + j_68647))}; call(r_68643, undefined, t151831, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t151823, uint32_t(6)); }); bool big3_68653 = (less(({ const Value t151832[] = {Value((30.0 + j_68647))}; call(r_68643, undefined, t151832, uint32_t(1)); }), Value(0.42), 0) && (j_68647 < 7.0));
(void)({ const double t151833 = 0.9; set(c2_68645, NM(162), Value(t151833), SITE(102286)); t151833; });
(void)({ const Value t151834[] = {K_68640, ({ const Value t151835 = P14_68652; ({ const Value t151836[] = {Value(0.0)}; invoke(t151835, NM(83), SITE(102287), t151836, uint32_t(1)); }); }), ({ const Value t151837 = P14_68652; ({ const Value t151838[] = {Value(0.0)}; invoke(t151837, NM(241), SITE(102288), t151838, uint32_t(1)); }); }), Value(((big3_68653 ? 11.0 : 6.0) * m3_68651)), Value((0.5 * m3_68651))}; call(G.mirrorOf_2286, undefined, t151834, uint32_t(5)); });
if (big3_68653) {
{
(void)({ const Value t151839 = P14_68652; ({ const Value t151840[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t151841 = T4_68642; ({ const Value t151842[] = {({ Value t151844 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t151844, double(i32((num(({ const Value t151843[] = {Value((40.0 + j_68647))}; call(r_68643, undefined, t151843, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t151841, NM(240), SITE(102289), t151842, uint32_t(1)); }); })}; invoke(t151839, NM(481), SITE(102290), t151840, uint32_t(2)); }); });
(void)({ const Value t151845 = P14_68652; ({ const Value t151846[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t151847 = T4_68642; ({ const Value t151848[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t151847, NM(240), SITE(102291), t151848, uint32_t(1)); }); })}; invoke(t151845, NM(82), SITE(102292), t151846, uint32_t(5)); }); });
(void)({ const Value t151849 = P14_68652; ({ const Value t151850[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t151851 = T4_68642; ({ const Value t151852[] = {({ Value t151854 = G.TIN2_2276; element(t151854, double(i32((num(({ const Value t151853[] = {Value((50.0 + j_68647))}; call(r_68643, undefined, t151853, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t151851, NM(240), SITE(102293), t151852, uint32_t(1)); }); })}; invoke(t151849, NM(245), SITE(102294), t151850, uint32_t(2)); }); });
(void)({ const Value t151855 = P14_68652; ({ const Value t151856[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t151857[] = {K_68640, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t151857, uint32_t(3)); })}; invoke(t151855, NM(82), SITE(102295), t151856, uint32_t(5)); }); });
(void)({ const Value t151858 = P14_68652; ({ const Value t151859[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t151860 = T4_68642; ({ const Value t151861[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t151860, NM(240), SITE(102296), t151861, uint32_t(1)); }); }), Value(1.0)}; invoke(t151858, NM(246), SITE(102297), t151859, uint32_t(3)); }); });
{ double e_68654 = 0.0;
for (; (e_68654 < 3.0); (e_68654 = (e_68654 + 1.0))) {
(void)({ const Value t151863 = P14_68652; ({ const Value t151864[] = {Value((3.6 + ((e_68654 - 1.0) * 0.5))), Value((6.4 - (e_68654 * 0.7))), Value(0.42), ({ const Value t151865 = T4_68642; ({ const Value t151866[] = {({ Value t151868 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t151868, Jmod(({ double t151867 = j_68647; (t151867 + e_68654); }), 3.0)); })}; invoke(t151865, NM(240), SITE(102298), t151866, uint32_t(1)); }); })}; invoke(t151863, NM(231), SITE(102299), t151864, uint32_t(4)); }); });
} }
if (less(get(T4_68642, NM(235), SITE(102300)), Value(1.4), 1)) {
{
(void)({ const Value t151869 = P14_68652; ({ const Value t151870[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t151871 = K_68640; ({ const Value t151872[] = {G.WHITE12_2228, Value(0.7)}; invoke(t151871, NM(233), SITE(102301), t151872, uint32_t(2)); }); })}; invoke(t151869, NM(481), SITE(102302), t151870, uint32_t(3)); }); });
(void)({ const Value t151875 = ({ const Value t151873 = T4_68642; ({ const Value t151874[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t151873, NM(240), SITE(102303), t151874, uint32_t(1)); }); }); set(c2_68645, NM(25), t151875, SITE(102304)); t151875; });
(void)({ const Value t151876 = P14_68652; ({ const Value t151877[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_68645, NM(25), SITE(102305))}; invoke(t151876, NM(231), SITE(102306), t151877, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t151878[] = {K_68640, P14_68652, Value(0.0), Value(6.4), ({ const Value t151879 = T4_68642; ({ const Value t151880[] = {({ Value t151882 = G.TEAK_2277; element(t151882, double(i32((num(({ const Value t151881[] = {Value((40.0 + j_68647))}; call(r_68643, undefined, t151881, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t151879, NM(240), SITE(102307), t151880, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t151878, uint32_t(5)); });
}
if ((m3_68651 > 1.8)) {
{
{ double e_68657 = 0.0;
for (; (e_68657 < 6.0); (e_68657 = (e_68657 + 1.0))) {
(void)({ const Value t151884 = P14_68652; ({ const Value t151885[] = {Value(((big3_68653 ? 1.3 : (-1.6)) + (e_68657 * 0.42))), Value(((big3_68653 ? 1.35 : 0.62) + (double(i32(e_68657) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t151886 = T4_68642; ({ const Value t151887[] = {({ Value t151889 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t151889, Jmod(({ double t151888 = j_68647; (t151888 + double(i32(e_68657) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t151886, NM(240), SITE(102308), t151887, uint32_t(1)); }); }), Value(false)}; invoke(t151884, NM(231), SITE(102309), t151885, uint32_t(5)); }); });
} }
Value px3_68655 = ({ const Value t151890 = P14_68652; ({ const Value t151891[] = {Value((big3_68653 ? 2.2 : 1.7))}; invoke(t151890, NM(83), SITE(102310), t151891, uint32_t(1)); }); }); Value Q2_68656 = ({ const Value t151892[] = {K_68640, px3_68655, ({ const Value t151893 = P14_68652; ({ const Value t151894[] = {Value((big3_68653 ? 1.2 : 0.5))}; invoke(t151893, NM(241), SITE(102311), t151894, uint32_t(1)); }); }), Value(m3_68651), get(T4_68642, NM(48), SITE(102312)), get(P14_68652, NM(114), SITE(102313))}; call(G.pen5_2238, undefined, t151892, uint32_t(6)); });
(void)({ const Value t151895 = Q2_68656; ({ const Value t151896[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t151897 = T4_68642; ({ const Value t151898[] = {({ Value t151899 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t151899, Jmod(j_68647, 3.0)); })}; invoke(t151897, NM(240), SITE(102314), t151898, uint32_t(1)); }); })}; invoke(t151895, NM(245), SITE(102315), t151896, uint32_t(2)); }); });
(void)({ const Value t151900 = Q2_68656; ({ const Value t151901[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t151902 = T4_68642; ({ const Value t151903[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t151902, NM(240), SITE(102316), t151903, uint32_t(1)); }); })}; invoke(t151900, NM(231), SITE(102317), t151901, uint32_t(4)); }); });
(void)({ const Value t151904[] = {K_68640, px3_68655, ({ const Value t151905 = P14_68652; ({ const Value t151906[] = {Value((big3_68653 ? 1.2 : 0.5))}; invoke(t151905, NM(241), SITE(102318), t151906, uint32_t(1)); }); }), Value(m3_68651), Value(1.1), Value(0.3), Value(z_68650)}; call(G.cone4_2279, undefined, t151904, uint32_t(7)); });
if (!big3_68653) {
(void)({ const Value t151907 = P14_68652; ({ const Value t151908[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t151909 = (num(get(K_68640, NM(123), SITE(102319))) * 2.0); (t151909 + j_68647); })))))})})}), get(T4_68642, NM(48), SITE(102320)), Value(1.0)}; invoke(t151907, NM(246), SITE(102321), t151908, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_68640, NM(171), SITE(102322)), NM(203), SITE(102323)), Value(0.01), 1)) {
(void)({ const Value t151910[] = {K_68640, P14_68652, listed({listed({Value((big3_68653 ? 1.2 : (-2.4))), Value((big3_68653 ? 2.6 : 1.0))})}), (truthy(Jmod(j_68647, 3.0)) ? G.KEROSENE_2275 : get(G.NEON3_2233, NM(71), SITE(102324))), Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t151910, uint32_t(6)); });
}
}
} }
(void)({ y_68644; undefined; });
return undefined;
}
// groves2 75478
Value w11321(const Call& c) { Globals& G = *now_; (void)c;     Value X_69510 = c[0]; Value z_69511 = c[1]; Value base10_69512 = c[2]; Value k_69513 = c[3]; Value sd_69514 = c[4]; 
double n3_69515 = ({ double t154335 = (num(({ const Value t154333[] = {sd_69514, k_69513, Value((num(X_69510) / ((num(z_69511) * 0.42) + 200.0)))}; call(G.noise_225, undefined, t154333, uint32_t(3)); })) * 0.65); (t154335 + (num(({ const Value t154334[] = {sd_69514, add(k_69513, Value(40.0)), Value((num(X_69510) / ((num(z_69511) * 0.15) + 60.0)))}; call(G.noise_225, undefined, t154334, uint32_t(3)); })) * 0.35)); }); double off3_69516 = Jmax(0.0, (num(z_69511) - 46.0)); double r_69517 = (1.06 - Jhypot(num(({ const Value t154336[] = {sd_69514, add(k_69513, Value(100.0)), Value((num(X_69510) / ((num(z_69511) * 0.3) + 420.0)))}; call(G.noise_225, undefined, t154336, uint32_t(3)); })), 0.18));
return Value(({ double t154337 = ((num(base10_69512) - 0.6) + ((Jmin(off3_69516, 1500.0) * 0.045) * (0.3 + n3_69515))); (t154337 + (less(z_69511, Value(2500.0), 0) ? 0.0 : ((((less(z_69511, Value(9000.0), 0) ? 130.0 : 460.0) * r_69517) * r_69517) + (60.0 * n3_69515)))); }));
}
// function 76157
Value w11331(const Call& c) { (void)c;   const Value r_69595 = c.fn->held_()[0]; const double W8_69598 = num(c.fn->held_()[1]); const double H6_69599 = num(c.fn->held_()[2]);  Value __69614 = c[0]; Value e_69615 = c[1]; 
double a2_69616 = (((num(({ const Value t154678[] = {add(Value(60.0), e_69615)}; call(r_69595, undefined, t154678, uint32_t(1)); })) - 0.5) * 1.8) * W8_69598); double b_69617 = (H6_69599 * (0.2 + (0.6 * num(({ const Value t154679[] = {add(Value(75.0), e_69615)}; call(r_69595, undefined, t154679, uint32_t(1)); })))));
return listed({listed({Value(a2_69616), Value(b_69617)}), listed({Value((a2_69616 + 0.3)), Value(((b_69617 - 2.0) - (2.0 * num(({ const Value t154680[] = {add(Value(90.0), e_69615)}; call(r_69595, undefined, t154680, uint32_t(1)); })))))})});
}
// B4 77122
Value w11414(const Call& c) { (void)c;     Value w_70327 = c[0]; Value d_70328 = c[1]; Value h4_70329 = c[2]; Value m3_70330 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_70327, d_70328, h4_70329}), m3_70330});
}
// dry 79824
Value w11604(const Call& c) { Globals& G = *now_; (void)c;     Value d_71326 = c[0]; 
return Value(((0.3 * num(({ const Value t159338[] = {d_71326}; call(G.green2_2381, undefined, t159338, uint32_t(1)); }))) - 0.08));
}
// function 81499
Value w11762(const Call& c) { (void)c;     Value c2_71863 = c[0]; Value a2_71864 = c[1]; Value b_71865 = c[2]; Value y_71866 = c[3]; 
(void)({ const Value t160511 = c2_71863; ({ const Value t160512[] = {Value((num(a2_71864) - 0.3)), add(y_71866, Value(0.14))}; invoke(t160511, NM(166), SITE(107558), t160512, uint32_t(2)); }); });
(void)({ const Value t160513 = c2_71863; ({ const Value t160514[] = {Value((num(add(a2_71864, b_71865)) / 2.0)), add(y_71866, Value(0.3)), add(b_71865, Value(0.5)), add(y_71866, Value(0.22))}; invoke(t160513, NM(212), SITE(107559), t160514, uint32_t(4)); }); });
(void)({ const Value t160515 = c2_71863; ({ const Value t160516[] = {Value((num(add(a2_71864, b_71865)) / 2.0)), add(y_71866, Value(0.1)), Value((num(a2_71864) - 0.3)), add(y_71866, Value(0.14))}; invoke(t160515, NM(212), SITE(107560), t160516, uint32_t(4)); }); });
return Value(true);
}
// function 82372
Value w11812(const Call& c) { (void)c;     Value __72268 = c[0]; Value e_72269 = c[1]; 
return listed({Value(((-22.0) + (num(e_72269) * 1.32))), Value(6.1)});
}
// beachcart 82852
Value w11849(const Call& c) { Globals& G = *now_; (void)c;     Value K_72584 = c[0]; Value q2_72585 = c[1]; Value T4_72586 = c[2]; 
Value P14_72587 = ({ const Value t162853[] = {K_72584, T4_72586}; call(G.small6_2477, undefined, t162853, uint32_t(2)); }); Value f3_72588 = get(T4_72586, NM(161), SITE(108939)); const Value t162854 = T4_72586; needObject(t162854); Value r_72589 = get(t162854, NM(126), SITE(108940));
(void)({ const Value t162855[] = {K_72584, P14_72587, Value(0.2), Value(3.0), ({ const Value t162856[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_72588, undefined, t162856, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2513, undefined, t162855, uint32_t(6)); });
(void)({ const Value t162857 = P14_72587; ({ const Value t162858[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t162859[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_72588, undefined, t162859, uint32_t(1)); })}; invoke(t162857, NM(82), SITE(108941), t162858, uint32_t(5)); }); });
(void)({ const Value t162860 = P14_72587; ({ const Value t162861[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t162862[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_72588, undefined, t162862, uint32_t(1)); }), Value(false)}; invoke(t162860, NM(82), SITE(108942), t162861, uint32_t(6)); }); });
(void)({ const Value t162863 = P14_72587; ({ const Value t162864[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t162865[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_72588, undefined, t162865, uint32_t(1)); })}; invoke(t162863, NM(231), SITE(108943), t162864, uint32_t(4)); }); });
(void)({ const Value t162866 = P14_72587; ({ const Value t162867[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t162868[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_72588, undefined, t162868, uint32_t(1)); })}; invoke(t162866, NM(231), SITE(108944), t162867, uint32_t(4)); }); });
(void)({ const Value t162869 = P14_72587; ({ const Value t162870[] = {({ Value t162872 = listed({TX(8281), TX(8282), TX(8283)}); element(t162872, double(i32((num(({ const Value t162871[] = {Value(1.0)}; call(r_72589, undefined, t162871, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t162873 = K_72584; ({ const Value t162874[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t162873, NM(233), SITE(108945), t162874, uint32_t(1)); }); })}; invoke(t162869, NM(37), SITE(108946), t162870, uint32_t(5)); }); });
(void)({ const Value t162875 = K_72584; ({ const Value t162876[] = {Value((num(get(q2_72585, NM(77), SITE(108947))) - 2.2)), get(q2_72585, NM(108), SITE(108948)), ({ Obj* t162877 = object(3); copyInto(t162877, ({ const Value t162878 = K_72584; ({ const Value t162879[] = {get(q2_72585, NM(110), SITE(108949))}; invoke(t162878, NM(353), SITE(108950), t162879, uint32_t(1)); }); })); t162877->put(NM(143), Value(2.0)); t162877->put(NM(144), TX(8116)); Value{t162877}; })}; invoke(t162875, NM(125), SITE(108951), t162876, uint32_t(3)); }); });
(void)({ const Value t162880[] = {K_72584, add(get(q2_72585, NM(77), SITE(108952)), Value(2.4)), get(q2_72585, NM(108), SITE(108953)), add(get(q2_72585, NM(110), SITE(108954)), Value(7.0)), made(SHAPE(1651), {Value(0.7), Value((-1.0))})}; call(G.swim_2483, undefined, t162880, uint32_t(5)); });
return undefined;
}
// evac 83098
Value w11877(const Call& c) { Globals& G = *now_; (void)c;     Value K_72780 = c[0]; Value q2_72781 = c[1]; Value T4_72782 = c[2]; 
Value P14_72783 = ({ const Value t163409[] = {K_72780, T4_72782}; call(G.small6_2477, undefined, t163409, uint32_t(2)); }); const Value t163410 = K_72780; needObject(t163410); Value c2_72784 = get(t163410, NM(128), SITE(109326));
(void)({ const Value t163411 = P14_72783; ({ const Value t163412[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t163413 = T4_72782; ({ const Value t163414[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t163413, NM(161), SITE(109327), t163414, uint32_t(1)); }); }), Value(1.7)}; invoke(t163411, NM(246), SITE(109328), t163412, uint32_t(3)); }); });
(void)({ const Value t163415 = P14_72783; ({ const Value t163416[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t163417 = T4_72782; ({ const Value t163418[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t163417, NM(161), SITE(109329), t163418, uint32_t(1)); }); })}; invoke(t163415, NM(82), SITE(109330), t163416, uint32_t(5)); }); });
(void)({ const Value t163419 = c2_72784; invoke(t163419, NM(159), SITE(109331), nullptr, uint32_t(0)); });
(void)({ const Value t163420 = c2_72784; ({ const Value t163421[] = {({ const Value t163422 = P14_72783; ({ const Value t163423[] = {Value(0.0)}; invoke(t163422, NM(83), SITE(109332), t163423, uint32_t(1)); }); }), ({ const Value t163424 = P14_72783; ({ const Value t163425[] = {Value(2.75)}; invoke(t163424, NM(241), SITE(109333), t163425, uint32_t(1)); }); }), Value((0.34 * num(get(P14_72783, NM(235), SITE(109334))))), Value(0.0), Value(G.TAU42_2464)}; invoke(t163420, NM(175), SITE(109335), t163421, uint32_t(5)); }); });
(void)({ const Value t163428 = ({ const Value t163426 = K_72780; ({ const Value t163427[] = {G.WHITE15_2465, Value(0.95)}; invoke(t163426, NM(233), SITE(109336), t163427, uint32_t(2)); }); }); set(c2_72784, NM(158), t163428, SITE(109337)); t163428; });
(void)({ const double t163429 = Jmax(1.0, (0.09 * num(get(P14_72783, NM(235), SITE(109338))))); set(c2_72784, NM(162), Value(t163429), SITE(109339)); t163429; });
(void)({ const Value t163430 = c2_72784; invoke(t163430, NM(163), SITE(109340), nullptr, uint32_t(0)); });
(void)({ const double t163431 = 0.9; set(c2_72784, NM(162), Value(t163431), SITE(109341)); t163431; });
(void)({ const Value t163432 = P14_72783; ({ const Value t163433[] = {TX(8306), Value(0.0), Value(2.1), Value(0.2), ({ const Value t163434 = K_72780; ({ const Value t163435[] = {G.WHITE15_2465, Value(0.95)}; invoke(t163434, NM(233), SITE(109342), t163435, uint32_t(2)); }); })}; invoke(t163432, NM(37), SITE(109343), t163433, uint32_t(5)); }); });
(void)({ const Value t163436 = P14_72783; ({ const Value t163437[] = {TX(8307), Value(0.0), Value(1.84), Value(0.22), ({ const Value t163438 = K_72780; ({ const Value t163439[] = {G.WHITE15_2465, Value(0.95)}; invoke(t163438, NM(233), SITE(109344), t163439, uint32_t(2)); }); })}; invoke(t163436, NM(37), SITE(109345), t163437, uint32_t(5)); }); });
return undefined;
}
// r 84741
Value f11987(double n3_73460, Value T4_73447, Box* e_73451) { 
return ({ const Value t165342 = T4_73447; ({ const Value t165343[] = {Value(((num(e_73451->v) * 17.0) + n3_73460))}; invoke(t165342, NM(126), SITE(110469), t165343, uint32_t(1)); }); });
}
// springpool 84925
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value K_73568 = c[0]; Value i_73569 = c[1]; Value T4_73570 = c[2]; 
const Value t165711 = K_73568; needObject(t165711); Value c2_73571 = get(t165711, NM(128), SITE(110669)); Value L3_73572 = get(t165711, NM(171), SITE(110670)); Value css12_73573 = get(t165711, NM(233), SITE(110671)); Value mixc16_73574 = get(t165711, NM(234), SITE(110672)); const Value t165712 = T4_73570; needObject(t165712); Value r_73575 = get(t165712, NM(126), SITE(110673)); Value X_73576 = get(i_73569, NM(77), SITE(110674)); double zf_73577 = 122.0; double zn_73578 = 58.0; Value sd_73579 = get(get(K_73568, NM(119), SITE(110675)), NM(106), SITE(110676)); Value H6_73580 = ({ const Value t165713[] = {K_73568, X_73576}; call(G.levOf_2569, undefined, t165713, uint32_t(2)); }); Value at14_73581 = Value(function(w12003, "at14", 2, {K_73568, X_73576, H6_73580}, 2));
Value y02_73584 = element(({ const Value t165714[] = {Value(0.0), Value(zf_73577)}; call(at14_73581, undefined, t165714, uint32_t(2)); }), 1.0); Value y12_73585 = element(({ const Value t165715[] = {Value(0.0), Value(zn_73578)}; call(at14_73581, undefined, t165715, uint32_t(2)); }), 1.0); Value sky2_73586 = (truthy(get(L3_73572, NM(321), SITE(110680))) ? ({ const Value t165716[] = {get(L3_73572, NM(274), SITE(110677)), get(L3_73572, NM(13), SITE(110678)), Value(0.3)}; call(mixc16_73574, undefined, t165716, uint32_t(3)); }) : get(L3_73572, NM(274), SITE(110679)));
(void)f12005(1.06, c2_73571, at14_73581, sd_73579, i_73569, zn_73578, zf_73577);
(void)({ const Value t165719 = ({ const Value t165717 = T4_73570; ({ const Value t165718[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t165717, NM(240), SITE(110681), t165718, uint32_t(1)); }); }); set(c2_73571, NM(25), t165719, SITE(110682)); t165719; });
(void)({ const Value t165720 = c2_73571; invoke(t165720, NM(161), SITE(110683), nullptr, uint32_t(0)); });
(void)f12005(1.0, c2_73571, at14_73581, sd_73579, i_73569, zn_73578, zf_73577);
Value g_73587 = ({ const Value t165721 = c2_73571; ({ const Value t165722[] = {Value(0.0), y02_73584, Value(0.0), y12_73585}; invoke(t165721, NM(265), SITE(110684), t165722, uint32_t(4)); }); });
(void)({ const Value t165723 = g_73587; ({ const Value t165724[] = {Value(0.0), ({ const Value t165725[] = {({ const Value t165726[] = {({ const Value t165727[] = {({ const Value t165728 = L3_73572; ({ const Value t165729[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t165728, NM(267), SITE(110685), t165729, uint32_t(1)); }); }), sky2_73586, Value(0.22)}; call(mixc16_73574, undefined, t165727, uint32_t(3)); }), get(L3_73572, NM(78), SITE(110686)), Value(0.12)}; call(mixc16_73574, undefined, t165726, uint32_t(3)); })}; call(css12_73573, undefined, t165725, uint32_t(1)); })}; invoke(t165723, NM(43), SITE(110687), t165724, uint32_t(2)); }); });
(void)({ const Value t165730 = g_73587; ({ const Value t165731[] = {Value(1.0), ({ const Value t165732[] = {({ const Value t165733[] = {({ const Value t165734 = L3_73572; ({ const Value t165735[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t165734, NM(267), SITE(110688), t165735, uint32_t(1)); }); }), sky2_73586, Value(0.14)}; call(mixc16_73574, undefined, t165733, uint32_t(3)); })}; call(css12_73573, undefined, t165732, uint32_t(1)); })}; invoke(t165730, NM(43), SITE(110689), t165731, uint32_t(2)); }); });
(void)({ const Value t165736 = g_73587; set(c2_73571, NM(25), t165736, SITE(110690)); t165736; });
(void)({ const Value t165737 = c2_73571; invoke(t165737, NM(161), SITE(110691), nullptr, uint32_t(0)); });
const Value t165739 = listOf(({ const Value t165738[] = {Value(4.0), Value(88.0)}; call(at14_73581, undefined, t165738, uint32_t(2)); })); Value cx_73588 = element(t165739, 0.0); Value cy_73589 = element(t165739, 1.0); double m3_73590 = ({ Value t165740 = get(K_73568, NM(181), SITE(110692)); (num(t165740) / num(add(Value(88.0), get(K_73568, NM(285), SITE(110693))))); });
for (Walk t165741(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t165741.next();) { const Value t165742 = listOf(t165741.now()); Value k_73600 = element(t165742, 0.0); Value q2_73601 = element(t165742, 1.0); Value a2_73602 = element(t165742, 2.0);
{
(void)({ const Value t165743 = c2_73571; invoke(t165743, NM(159), SITE(110694), nullptr, uint32_t(0)); });
(void)({ const Value t165744 = c2_73571; ({ const Value t165745[] = {cx_73588, cy_73589, Value(((25.0 * num(k_73600)) * m3_73590)), Value(((({ double t165746 = ((4.6 * num(k_73600)) * m3_73590); (t165746 * (num(y12_73585) - num(y02_73584))); }) / (30.0 * m3_73590)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t165744, NM(160), SITE(110695), t165745, uint32_t(7)); }); });
(void)({ const Value t165751 = ({ const Value t165747[] = {({ const Value t165748[] = {({ const Value t165749 = L3_73572; ({ const Value t165750[] = {q2_73601}; invoke(t165749, NM(267), SITE(110696), t165750, uint32_t(1)); }); }), get(L3_73572, NM(78), SITE(110697)), Value(0.1)}; call(mixc16_73574, undefined, t165748, uint32_t(3)); }), a2_73602}; call(css12_73573, undefined, t165747, uint32_t(2)); }); set(c2_73571, NM(25), t165751, SITE(110698)); t165751; });
(void)({ const Value t165752 = c2_73571; invoke(t165752, NM(161), SITE(110699), nullptr, uint32_t(0)); });
}
}
{ double e_73603 = 0.0;
for (; (e_73603 < 7.0); (e_73603 = (e_73603 + 1.0))) {
{
const Value t165758 = listOf(({ const Value t165754[] = {Value(((num(({ const Value t165755[] = {Value(e_73603)}; call(r_73575, undefined, t165755, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t165756[] = {Value((zn_73578 + 12.0)), Value((zf_73577 - 16.0)), ({ const Value t165757[] = {Value((e_73603 + 10.0))}; call(r_73575, undefined, t165757, uint32_t(1)); })}; call(G.mix3_221, undefined, t165756, uint32_t(3)); })}; call(at14_73581, undefined, t165754, uint32_t(2)); })); Value px3_73604 = element(t165758, 0.0); Value py2_73605 = element(t165758, 1.0);
(void)({ const Value t165761 = ({ const Value t165759[] = {({ const Value t165760[] = {get(L3_73572, NM(48), SITE(110700)), G.WHITE16_2532, Value((0.5 * num(get(L3_73572, NM(263), SITE(110701)))))}; call(mixc16_73574, undefined, t165760, uint32_t(3)); }), Value(((0.3 * num(get(L3_73572, NM(263), SITE(110702)))) + 0.05))}; call(css12_73573, undefined, t165759, uint32_t(2)); }); set(c2_73571, NM(25), t165761, SITE(110703)); t165761; });
(void)({ const Value t165762 = c2_73571; ({ const Value t165763[] = {add(px3_73604, Value((2.0 * std::sin(({ double t165764 = (num(get(K_73568, NM(123), SITE(110704))) * 0.7); (t165764 + e_73603); }))))), py2_73605, Value((9.0 + (9.0 * num(({ const Value t165765[] = {Value((e_73603 + 20.0))}; call(r_73575, undefined, t165765, uint32_t(1)); }))))), Value(0.9)}; invoke(t165762, NM(44), SITE(110705), t165763, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t165768 = (less(({ const Value t165766[] = {K_73568}; call(G.doyOf2_2543, undefined, t165766, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t165767[] = {K_73568}; call(G.doyOf2_2543, undefined, t165767, uint32_t(1)); }), Value(320.0), 1)); t165768 ? Value(t165768) : Value(double(i32(num(get(i_73569, NM(106), SITE(110706)))) & i32(1.0))); }))) {
{ double e_73606 = 0.0;
for (; (e_73606 < 3.0); (e_73606 = (e_73606 + 1.0))) {
{
double z_73607 = (74.0 + (e_73606 * 13.0)); const Value t165773 = listOf(({ const Value t165770[] = {({ Value t165772 = get(K_73568, NM(123), SITE(110707)); add(t165772, Value((num(({ const Value t165771[] = {Value((30.0 + e_73606))}; call(r_73575, undefined, t165771, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2509, undefined, t165770, uint32_t(3)); })); Value u_73608 = element(t165773, 0.0); Value dir_73609 = element(t165773, 1.0); const Value t165775 = listOf(({ const Value t165774[] = {add(Value(((-8.0) + (e_73606 * 11.0))), u_73608), Value(z_73607)}; call(at14_73581, undefined, t165774, uint32_t(2)); })); Value x_73610 = element(t165775, 0.0); Value y_73611 = element(t165775, 1.0);
(void)({ double t165777 = ({ Value t165776 = get(K_73568, NM(181), SITE(110708)); (num(t165776) / num(add(Value(z_73607), get(K_73568, NM(285), SITE(110709))))); }); f2985(K_73568, x_73610, y_73611, t165777, dir_73609, (1.0 - (0.28 * double((e_73606 == 2.0)))), T4_73570); });
}
} }
}
Value P14_73591 = ({ Arr* t165778 = array(4); t165778->push(K_73568); spread(t165778, ({ const Value t165779[] = {Value(26.0), Value(70.0)}; call(at14_73581, undefined, t165779, uint32_t(2)); })); t165778->push(Value(({ Value t165780 = get(K_73568, NM(181), SITE(110710)); (num(t165780) / num(add(Value(70.0), get(K_73568, NM(285), SITE(110711))))); }))); t165778->push(get(T4_73570, NM(48), SITE(110712))); const Value t165778r = call(G.pen5_2238, undefined, t165778->a, uint32_t(t165778->n)); keep(t165778); t165778r; });
(void)({ const Value t165781 = P14_73591; ({ const Value t165782[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t165783 = T4_73570; ({ const Value t165784[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t165783, NM(240), SITE(110713), t165784, uint32_t(1)); }); })}; invoke(t165781, NM(82), SITE(110714), t165782, uint32_t(5)); }); });
(void)({ const Value t165785 = P14_73591; ({ const Value t165786[] = {({ Arr* t165787 = array(5); t165787->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t165787->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t165787->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t165787, ({ const Value t165788[] = {P14_73591, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2580, undefined, t165788, uint32_t(6)); })); t165787->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t165787}; }), ({ const Value t165789 = T4_73570; ({ const Value t165790[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t165789, NM(240), SITE(110715), t165790, uint32_t(1)); }); }), Value(1.2)}; invoke(t165785, NM(246), SITE(110716), t165786, uint32_t(3)); }); });
if (truthy(({ const Value t165791[] = {K_73568}; call(G.day13_2545, undefined, t165791, uint32_t(1)); }))) {
{
{ double e_73612 = 0.0;
for (; (e_73612 < 4.0); (e_73612 = (e_73612 + 1.0))) {
(void)({ const Value t165793[] = {K_73568, P14_73591, Value(((-4.0) + (e_73612 * 2.7))), Value(0.7), ({ const Value t165794 = T4_73570; ({ const Value t165795[] = {({ Value t165797 = G.SHADE_2472; element(t165797, Jmod(num(({ double t165796 = e_73612; add(Value(t165796), get(i_73569, NM(106), SITE(110717))); })), 6.0)); })}; invoke(t165794, NM(240), SITE(110718), t165795, uint32_t(1)); }); }), ({ const Value t165798 = T4_73570; ({ const Value t165799[] = {({ Value t165800 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t165800, double(i32(e_73612) & i32(1.0))); })}; invoke(t165798, NM(240), SITE(110719), t165799, uint32_t(1)); }); }), Value(double(i32(e_73612) & i32(1.0)))}; call(G.body_2550, undefined, t165793, uint32_t(7)); });
} }
{ double e_73613 = 0.0;
for (; (e_73613 < 5.0); (e_73613 = (e_73613 + 1.0))) {
{
double z_73614 = (68.0 + (e_73613 * 8.0)); const Value t165805 = listOf(({ const Value t165802[] = {Value(({ double t165804 = ((-28.0) + (e_73613 * 9.0)); (t165804 + (2.0 * std::sin(({ double t165803 = (num(get(K_73568, NM(123), SITE(110720))) * 0.3); (t165803 + e_73613); })))); })), Value(z_73614)}; call(at14_73581, undefined, t165802, uint32_t(2)); })); Value x_73615 = element(t165805, 0.0); Value y_73616 = element(t165805, 1.0); double q2_73617 = ({ Value t165806 = get(K_73568, NM(181), SITE(110721)); (num(t165806) / num(add(Value(z_73614), get(K_73568, NM(285), SITE(110722))))); });
(void)({ const Value t165809 = ({ const Value t165807 = T4_73570; ({ const Value t165808[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t165807, NM(240), SITE(110723), t165808, uint32_t(1)); }); }); set(c2_73571, NM(25), t165809, SITE(110724)); t165809; });
(void)({ const Value t165810 = c2_73571; invoke(t165810, NM(159), SITE(110725), nullptr, uint32_t(0)); });
(void)({ const Value t165811 = c2_73571; ({ const Value t165812[] = {x_73615, Value((num(y_73616) - (0.2 * q2_73617))), Value((0.17 * q2_73617)), Value(0.0), Value(G.TAU43_2531)}; invoke(t165811, NM(175), SITE(110726), t165812, uint32_t(5)); }); });
(void)({ const Value t165813 = c2_73571; invoke(t165813, NM(161), SITE(110727), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_73613) & i32(1.0)))) {
{
(void)({ const Value t165817 = ({ const Value t165814 = T4_73570; ({ const Value t165815[] = {({ Value t165816 = G.SHADE_2472; element(t165816, Jmod(e_73613, 6.0)); })}; invoke(t165814, NM(240), SITE(110728), t165815, uint32_t(1)); }); }); set(c2_73571, NM(25), t165817, SITE(110729)); t165817; });
(void)({ const Value t165818 = c2_73571; invoke(t165818, NM(159), SITE(110730), nullptr, uint32_t(0)); });
(void)({ const Value t165819 = c2_73571; ({ const Value t165820[] = {add(x_73615, Value((0.8 * q2_73617))), y_73616, Value((0.62 * q2_73617)), Value((0.16 * q2_73617)), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t165819, NM(160), SITE(110731), t165820, uint32_t(7)); }); });
(void)({ const Value t165821 = c2_73571; invoke(t165821, NM(161), SITE(110732), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// species 86575
Value w12166(const Call& c) { (void)c;     Value r_74446 = c[0]; 
return (less(r_74446, Value(0.5), 0) ? listed({TX(2049), Value(11.0), Value(17.0)}) : (less(r_74446, Value(0.82), 0) ? listed({TX(2048), Value(7.0), Value(12.0)}) : listed({TX(2095), Value(1.6), Value(3.0)})));
}
// function 87082
Value w12198(const Call& c) { Globals& G = *now_; (void)c;     Value K_74491 = c[0]; Value n3_74492 = c[1]; Value z_74493 = c[2]; Value l_74494 = restArgs(c, 3); 
(void)({ const Value t168279 = G.more6_2587; ({ Arr* t168280 = array(4); t168280->push(K_74491); t168280->push(n3_74492); t168280->push(z_74493); spread(t168280, l_74494); const Value t168280r = invoke(t168279, NM(479), SITE(112110), t168280->a, uint32_t(t168280->n)); keep(t168280); t168280r; }); });
if (truthy(({ const Value t168283 = get(({ Value t168281 = get(K_74491, NM(372), SITE(112111)); element(t168281, get(K_74491, NM(373), SITE(112112))); }), NM(3037), SITE(112113)); truthy(t168283) ? t168283 : get(({ Value t168282 = get(K_74491, NM(372), SITE(112114)); element(t168282, get(K_74491, NM(375), SITE(112115))); }), NM(3037), SITE(112116)); }))) {
(void)({ const Value t168284[] = {K_74491, z_74493}; call(G.back2_2603, undefined, t168284, uint32_t(2)); });
}
return undefined;
}
// function 88758
Value w12391(const Call& c) { (void)c;     Value a2_75391 = c[0]; Value e_75392 = c[1]; 
return add(a2_75391, element(e_75392, 1.0));
}
// dusty 89663
Value w12448(const Call& c) { Globals& G = *now_; (void)c;     Value K_75543 = c[0]; Value P14_75544 = c[1]; Value x_75545 = c[2]; Value y_75546 = c[3]; Value r_75547 = c[4]; Value m3_75548 = c[5]; Value k_75549 = c[6]; Value t170393 = c[7]; if (t170393.undef()) t170393 = Value(5.0); Value n3_75550 = t170393; 
({ const Value t170394 = G.fumes_2752; const Value t170396 = get(t170394, NM(115), SITE(113333)); const double t170397 = (num(t170396) + 1.0); set(t170394, NM(115), Value(t170397), SITE(113334)); t170397; });
{ double i_75551 = 0.0;
for (; less(Value(i_75551), n3_75550, 0); (i_75551 = (i_75551 + 1.0))) {
{
Value u_75552 = ({ Value t170400 = get(K_75543, NM(123), SITE(113335)); double t170401 = i_75551; f58(t170400, 0.12, t170401, n3_75550, ({ const Value t170399[] = {k_75549, Value(9.0)}; call(G.hash_224, undefined, t170399, uint32_t(2)); })); });
(void)({ const Value t170402[] = {K_75543, ({ const Value t170403 = P14_75544; ({ const Value t170404[] = {({ Value t170406 = add(x_75545, Value((((num(({ const Value t170405[] = {k_75549, Value(i_75551)}; call(G.hash_224, undefined, t170405, uint32_t(2)); })) - 0.5) * 2.0) * num(r_75547)))); add(t170406, Value((num(u_75552) * 1.6))); })}; invoke(t170403, NM(83), SITE(113336), t170404, uint32_t(1)); }); }), ({ const Value t170407 = P14_75544; ({ const Value t170408[] = {add(y_75546, Value(((num(u_75552) * num(r_75547)) * 1.6)))}; invoke(t170407, NM(241), SITE(113337), t170408, uint32_t(1)); }); }), Value((({ double t170409 = (num(r_75547) * 0.5); (t170409 + (num(r_75547) * num(u_75552))); }) * num(m3_75548))), ({ const Value t170410 = K_75543; ({ const Value t170411[] = {({ const Value t170412 = get(K_75543, NM(171), SITE(113338)); ({ const Value t170413[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t170412, NM(267), SITE(113339), t170413, uint32_t(1)); }); }), get(get(K_75543, NM(171), SITE(113340)), NM(78), SITE(113341)), Value(0.15)}; invoke(t170410, NM(234), SITE(113342), t170411, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_75552)))))}; call(G.glow2_2239, undefined, t170402, uint32_t(6)); });
}
} }
return undefined;
}
// paint 91660
Value w12515(const Call& c) { (void)c;     Value q2_75782 = c[0]; 
return q2_75782;
}
// bright2 92203
Value w12553(const Call& c) { (void)c;     Value L3_76025 = c[0]; Value k_76026 = c[1]; 
return (less(get(L3_76025, NM(203), SITE(114064)), k_76026, 3) ? L3_76025 : ({ const Value t171642 = global(NM(50), SITE(114062)); ({ const Value t171643[] = {L3_76025, made(SHAPE(1883), {made(SHAPE(1884), {k_76026})})}; invoke(t171642, NM(1487), SITE(114063), t171643, uint32_t(2)); }); }));
}
// hx6 92691
Value w12595(const Call& c) { (void)c;     Value v_76271 = c[0]; 
return (equal(Value(kindOf(v_76271)), TX(100)) ? ({ const Value t172359 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t172360[] = {Value(function(w12596, "", 1, {v_76271}, 2))}; invoke(t172359, NM(16), SITE(114461), t172360, uint32_t(1)); }); }) : v_76271);
}
// steam 94779
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value K_77171 = c[0]; Value P14_77172 = c[1]; Value a2_77173 = c[2]; Value b_77174 = c[3]; Value w_77175 = c[4]; Value h4_77176 = c[5]; Value t174282 = c[6]; if (t174282.undef()) t174282 = Value(1.0); Value k_77177 = t174282; Value t174283 = c[7]; if (t174283.undef()) t174283 = Value(0.0); Value seed2_77178 = t174283; Value t174284 = c[8]; if (t174284.undef()) t174284 = null; Value q2_77179 = t174284; 
const Value t174285 = K_77171; needObject(t174285); Value c2_77180 = get(t174285, NM(128), SITE(115490)); double n3_77181 = 8.0; Value wind_77182 = ({ const Value t174286[] = {Value((num(({ const Value t174291 = ({ const Value t174290 = ({ Value t174288; t174288 = ({ const Value t174289 = get(get(K_77171, NM(120), SITE(115491)), NM(273), SITE(115492)); if (t174289.none()) goto L174287; get(t174289, NM(899), SITE(115493)); }); L174287: t174288; }); !t174290.none() ? t174290 : get(get(K_77171, NM(120), SITE(115494)), NM(273), SITE(115495)); }); !t174291.none() ? t174291 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_220, undefined, t174286, uint32_t(3)); }); Value col_77183 = ({ const Value t174294 = q2_77179; truthy(t174294) ? t174294 : ({ const Value t174292 = K_77171; ({ const Value t174293[] = {get(get(K_77171, NM(171), SITE(115496)), NM(274), SITE(115497)), G.WHITE23_2942, Value((0.25 + (0.5 * num(get(get(K_77171, NM(171), SITE(115498)), NM(263), SITE(115499))))))}; invoke(t174292, NM(234), SITE(115500), t174293, uint32_t(3)); }); }); });
if (truthy(({ const Value t174295[] = {c2_77180, ({ const Value t174296 = P14_77172; ({ const Value t174297[] = {a2_77173}; invoke(t174296, NM(83), SITE(115501), t174297, uint32_t(1)); }); }), ({ const Value t174298 = P14_77172; ({ const Value t174299[] = {b_77174}; invoke(t174298, NM(241), SITE(115502), t174299, uint32_t(1)); }); }), Value(({ Value t174304 = ({ const Value t174300 = P14_77172; ({ const Value t174301[] = {add(a2_77173, Value(((0.7 * num(h4_77176)) * num(wind_77182))))}; invoke(t174300, NM(83), SITE(115503), t174301, uint32_t(1)); }); }); (num(t174304) - num(({ const Value t174302 = P14_77172; ({ const Value t174303[] = {a2_77173}; invoke(t174302, NM(83), SITE(115504), t174303, uint32_t(1)); }); }))); })), Value(({ Value t174309 = ({ const Value t174305 = P14_77172; ({ const Value t174306[] = {add(b_77174, h4_77176)}; invoke(t174305, NM(241), SITE(115505), t174306, uint32_t(1)); }); }); (num(t174309) - num(({ const Value t174307 = P14_77172; ({ const Value t174308[] = {b_77174}; invoke(t174307, NM(241), SITE(115506), t174308, uint32_t(1)); }); }))); })), Value(({ double t174310 = (num(w_77175) * 0.5); (t174310 * num(get(P14_77172, NM(235), SITE(115507)))); })), Value(({ double t174311 = (num(w_77175) * 2.0); (t174311 * num(get(P14_77172, NM(235), SITE(115508)))); })), col_77183, Value((0.5 * num(k_77177)))}; call(G.source_345, undefined, t174295, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_77175) * num(get(P14_77172, NM(235), SITE(115509)))) < 0.8)) {
return undefined;
}
{ double e_77184 = 0.0;
for (; (e_77184 < n3_77181); (e_77184 = (e_77184 + 1.0))) {
{
Value u_77185 = ({ Value t174313 = get(K_77171, NM(123), SITE(115510)); double t174314 = e_77184; f58(t174313, 0.09, t174314, Value(n3_77181), Value((num(seed2_77178) * 0.37))); }); double al_77186 = ({ double t174317 = ({ double t174315 = (0.34 * num(k_77177)); (t174315 * Jpow((1.0 - num(u_77185)), 1.4)); }); (t174317 * num(({ const Value t174316[] = {u_77185, Value(0.0), Value(0.16)}; call(G.ease_223, undefined, t174316, uint32_t(3)); }))); });
if ((al_77186 < 0.01)) {
continue;
}
double r_77187 = ({ double t174318 = (num(w_77175) * (0.5 + (1.5 * num(u_77185)))); (t174318 * num(get(P14_77172, NM(235), SITE(115511)))); }); Value x_77188 = ({ const Value t174319 = P14_77172; ({ const Value t174320[] = {({ Value t174325 = ({ Value t174322 = add(a2_77173, Value((((num(({ const Value t174321[] = {seed2_77178, Value(e_77184)}; call(G.hash_224, undefined, t174321, uint32_t(2)); })) - 0.5) * num(w_77175)) * 0.5))); add(t174322, Value((((num(u_77185) * num(u_77185)) * num(h4_77176)) * num(wind_77182)))); }); add(t174325, Value(({ double t174324 = (0.3 * num(w_77175)); (t174324 * std::sin(({ double t174323 = (num(u_77185) * 5.0); (t174323 + e_77184); }))); }))); })}; invoke(t174319, NM(83), SITE(115512), t174320, uint32_t(1)); }); }); Value y_77189 = ({ const Value t174326 = P14_77172; ({ const Value t174327[] = {add(b_77174, Value((num(u_77185) * num(h4_77176))))}; invoke(t174326, NM(241), SITE(115513), t174327, uint32_t(1)); }); }); Value g_77190 = ({ const Value t174328 = c2_77180; ({ const Value t174329[] = {x_77188, y_77189, Value(0.0), x_77188, y_77189, Value(r_77187)}; invoke(t174328, NM(42), SITE(115514), t174329, uint32_t(6)); }); });
(void)({ const Value t174330 = g_77190; ({ const Value t174331[] = {Value(0.0), ({ const Value t174332 = K_77171; ({ const Value t174333[] = {col_77183, Value(al_77186)}; invoke(t174332, NM(233), SITE(115515), t174333, uint32_t(2)); }); })}; invoke(t174330, NM(43), SITE(115516), t174331, uint32_t(2)); }); });
(void)({ const Value t174334 = g_77190; ({ const Value t174335[] = {Value(0.5), ({ const Value t174336 = K_77171; ({ const Value t174337[] = {col_77183, Value((al_77186 * 0.55))}; invoke(t174336, NM(233), SITE(115517), t174337, uint32_t(2)); }); })}; invoke(t174334, NM(43), SITE(115518), t174335, uint32_t(2)); }); });
(void)({ const Value t174338 = g_77190; ({ const Value t174339[] = {Value(1.0), ({ const Value t174340 = K_77171; ({ const Value t174341[] = {col_77183, Value(0.0)}; invoke(t174340, NM(233), SITE(115519), t174341, uint32_t(2)); }); })}; invoke(t174338, NM(43), SITE(115520), t174339, uint32_t(2)); }); });
(void)({ const Value t174342 = g_77190; set(c2_77180, NM(25), t174342, SITE(115521)); t174342; });
(void)({ const Value t174343 = c2_77180; ({ const Value t174344[] = {Value((num(x_77188) - r_77187)), Value((num(y_77189) - r_77187)), Value((2.0 * r_77187)), Value((2.0 * r_77187))}; invoke(t174343, NM(44), SITE(115522), t174344, uint32_t(4)); }); });
}
} }
return undefined;
}
// tex 94855
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value K_77255 = c[0]; Value kind3_77256 = c[1]; Value px3_77257 = c[2]; 
Value key7_77258 = ({ Value t174399 = add(kind3_77256, px3_77257); add(t174399, Value(equal(get(get(K_77255, NM(128), SITE(115562)), NM(312), SITE(115563)), Value(true)))); });
if (isIn(key7_77258, G.TEX_3025)) {
return element(G.TEX_3025, key7_77258);
}
Value o_77259 = ({ const Value t174400[] = {Value((16.0 * num(px3_77257))), Value((32.0 * num(px3_77257)))}; call(G.can3_3026, undefined, t174400, uint32_t(2)); }); Value g_77260 = ({ Value t174402; t174402 = ({ const Value t174403 = o_77259; if (t174403.none()) goto L174401; const Value t174404 = get(t174403, NM(41), SITE(115564)); if (t174404.none()) goto L174401; ({ const Value t174405[] = {TX(19)}; call(t174404, t174403, t174405, uint32_t(1)); }); }); L174401: t174402; });
if ((!truthy(g_77260) || !truthy(get(get(K_77255, NM(128), SITE(115565)), NM(2954), SITE(115566))))) {
return ({ const Value t174406 = null; put(G.TEX_3025, key7_77258, t174406); t174406; });
}

{ double e_77265 = 0.0;
for (; (e_77265 < 32.0); (e_77265 = (e_77265 + 1.0))) {
{ double k_77266 = 0.0;
for (; (k_77266 < 16.0); (k_77266 = (k_77266 + 1.0))) {
{
Value v_77267 = ({ double t174409 = e_77265; f12779(t174409, k_77266, 1.0); }); double x_77268 = (k_77266 * num(px3_77257)); double y_77269 = (e_77265 * num(px3_77257));
if (equal(kind3_77256, TX(2211))) {
{
(void)({ const Value t174410 = glue({TX(85), Value(double(i32((30.0 + (40.0 * num(v_77267)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_77267)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_77267)))) | i32(0.0))), TX(2636)}); set(g_77260, NM(25), t174410, SITE(115567)); t174410; });
(void)({ const Value t174411 = g_77260; ({ const Value t174412[] = {Value((x_77268 + (num(px3_77257) * 0.2))), Value((y_77269 + (num(px3_77257) * 0.24))), Value((num(px3_77257) * 0.6)), Value((num(px3_77257) * 0.54))}; invoke(t174411, NM(44), SITE(115568), t174412, uint32_t(4)); }); });
}
} else {
if (equal(kind3_77256, TX(2212))) {
{
(void)({ const Value t174413 = glue({TX(85), Value(double(i32((34.0 + (34.0 * num(v_77267)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_77267)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_77267)))) | i32(0.0))), TX(8550)}); set(g_77260, NM(25), t174413, SITE(115569)); t174413; });
(void)({ const Value t174414 = g_77260; ({ const Value t174415[] = {Value(x_77268), Value((y_77269 + (num(px3_77257) * 0.3))), px3_77257, Value((num(px3_77257) * 0.5))}; invoke(t174414, NM(44), SITE(115570), t174415, uint32_t(4)); }); });
if (less(px3_77257, Value(7.0), 1)) {
{
(void)({ const Value t174416 = TX(8551); set(g_77260, NM(25), t174416, SITE(115571)); t174416; });
(void)({ const Value t174417 = g_77260; ({ const Value t174418[] = {Value(x_77268), Value((y_77269 + (num(px3_77257) * 0.3))), Value((num(px3_77257) * 0.06)), Value((num(px3_77257) * 0.5))}; invoke(t174417, NM(44), SITE(115572), t174418, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_77256, TX(2210))) {
{
(void)({ const Value t174419 = (less(v_77267, Value(0.5), 0) ? glue({TX(8552), Value((0.05 + (0.2 * num(v_77267)))), TX(21)}) : glue({TX(8553), Value((0.12 * (num(v_77267) - 0.5))), TX(21)})); set(g_77260, NM(25), t174419, SITE(115573)); t174419; });
(void)({ const Value t174420 = g_77260; ({ const Value t174421[] = {Value(x_77268), Value(y_77269), px3_77257, px3_77257}; invoke(t174420, NM(44), SITE(115574), t174421, uint32_t(4)); }); });
(void)({ const Value t174422 = TX(8554); set(g_77260, NM(25), t174422, SITE(115575)); t174422; });
(void)({ const Value t174423 = g_77260; ({ const Value t174424[] = {Value(x_77268), Value(y_77269), Value(Jmax(0.6, (num(px3_77257) * 0.07))), px3_77257}; invoke(t174423, NM(44), SITE(115576), t174424, uint32_t(4)); }); });
(void)({ const Value t174425 = g_77260; ({ const Value t174426[] = {Value(x_77268), Value((y_77269 + (num(px3_77257) * 0.82))), px3_77257, Value((num(px3_77257) * 0.18))}; invoke(t174425, NM(44), SITE(115577), t174426, uint32_t(4)); }); });
}
} else {
if (equal(kind3_77256, TX(2213))) {
{
(void)({ const Value t174427 = TX(8555); set(g_77260, NM(25), t174427, SITE(115578)); t174427; });
(void)({ const Value t174428 = g_77260; ({ const Value t174429[] = {Value((x_77268 + (num(px3_77257) * 0.05))), Value((y_77269 + (num(px3_77257) * 0.1))), Value((num(px3_77257) * 0.9)), Value((num(px3_77257) * 0.5))}; invoke(t174428, NM(44), SITE(115579), t174429, uint32_t(4)); }); });
(void)({ const Value t174430 = glue({TX(85), Value(double(i32((200.0 + (40.0 * num(v_77267)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_77267)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_77267)))) | i32(0.0))), TX(2580)}); set(g_77260, NM(25), t174430, SITE(115580)); t174430; });
(void)({ const Value t174431 = g_77260; ({ const Value t174432[] = {Value((x_77268 + (num(px3_77257) * 0.02))), Value((y_77269 + (num(px3_77257) * 0.56))), Value((num(px3_77257) * 0.96)), Value((num(px3_77257) * 0.3))}; invoke(t174431, NM(44), SITE(115581), t174432, uint32_t(4)); }); });
if (less(v_77267, Value(0.16), 0)) {
{
(void)({ const Value t174434 = ({ Value t174433 = listed({TX(8556), TX(8557), TX(8558)}); element(t174433, Jmod(k_77266, 3.0)); }); set(g_77260, NM(25), t174434, SITE(115582)); t174434; });
(void)({ const Value t174435 = g_77260; ({ const Value t174436[] = {Value((x_77268 + (num(px3_77257) * 0.2))), Value((y_77269 + (num(px3_77257) * 0.5))), Value((num(px3_77257) * 0.5)), Value((num(px3_77257) * 0.24))}; invoke(t174435, NM(44), SITE(115583), t174436, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t174440 = G.TEX_3025; ({ const Value t174439 = ({ const Value t174437 = get(K_77255, NM(128), SITE(115584)); ({ const Value t174438[] = {o_77259, TX(7228)}; invoke(t174437, NM(2954), SITE(115585), t174438, uint32_t(2)); }); }); put(t174440, key7_77258, t174439); t174439; }); });
}
// function 95505
Value w12805(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77380 = c.fn->held_()[0]; const Value P14_77381 = c.fn->held_()[1]; const Value G16_77384 = c.fn->held_()[2]; const double n3_77387 = num(c.fn->held_()[3]); const Value X_77385 = c.fn->held_()[4];   
return ({ const Value t174579[] = {K_77380, P14_77381, Value(0.0), Value((num(G16_77384) * 0.5)), Value(n3_77387), X_77385}; call(G.townhouse2_3047, undefined, t174579, uint32_t(6)); });
}
// townhouse2 95521
Value w12809(const Call& c) { Globals& G = *now_; (void)c;     Value l_77402 = restArgs(c, 0); 
return ({ Arr* t174587 = array(3); t174587->push(TX(8562)); t174587->push(G.townhouse__6490); spread(t174587, l_77402); const Value t174587r = call(G.whole_3020, undefined, t174587->a, uint32_t(t174587->n)); keep(t174587); t174587r; });
}
// bamboogrove 97379
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value K_77883 = c[0]; Value i_77884 = c[1]; Value T4_77885 = c[2]; 
Value P14_77886 = ({ const Value t175744[] = {K_77883, T4_77885}; call(G.at6_3069, undefined, t175744, uint32_t(2)); }); Value f3_77887 = ({ const Value t175745[] = {K_77883}; call(G.near6_2235, undefined, t175745, uint32_t(1)); }); Value s2_77888 = get(i_77884, NM(106), SITE(116231)); Value dim12_77889 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_77891 = 0.0;
for (; (e_77891 <= 28.0); (e_77891 = (e_77891 + 1.0))) {
{
double u_77892 = (((e_77891 / 28.0) * 2.0) - 1.0);
(void)({ const Value t175747 = dim12_77889; ({ const Value t175748[] = {listed({Value(((u_77892 * 21.4) + ((std::fabs(u_77892) > 0.9) ? (0.5 * num(({ const Value t175749[] = {s2_77888, Value(3.0), Value(e_77891)}; call(G.noise_225, undefined, t175749, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_77892), 7.0))) + (1.1 * num(({ const Value t175750[] = {s2_77888, Value(5.0), Value((e_77891 * 0.8))}; call(G.noise_225, undefined, t175750, uint32_t(3)); })))))})}; invoke(t175747, NM(2), SITE(116232), t175748, uint32_t(1)); }); });
}
} }
(void)({ const Value t175751 = dim12_77889; ({ const Value t175752[] = {listed({Value(21.6), Value(0.0)})}; invoke(t175751, NM(2), SITE(116233), t175752, uint32_t(1)); }); });
(void)({ const Value t175753 = P14_77886; ({ const Value t175754[] = {dim12_77889, ({ const Value t175755 = K_77883; ({ const Value t175756[] = {({ const Value t175757 = K_77883; ({ const Value t175758[] = {({ const Value t175759 = get(K_77883, NM(171), SITE(116234)); ({ const Value t175760[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t175759, NM(267), SITE(116235), t175760, uint32_t(1)); }); }), G.BLACK20_2945, Value(0.3)}; invoke(t175757, NM(234), SITE(116236), t175758, uint32_t(3)); }); })}; invoke(t175755, NM(233), SITE(116237), t175756, uint32_t(1)); }); }), Value(false)}; invoke(t175753, NM(245), SITE(116238), t175754, uint32_t(3)); }); });
{ double q2_77893 = 0.0;
for (; (q2_77893 < 3.0); (q2_77893 = (q2_77893 + 1.0))) {
{
Value l_77894 = Value(array()); Value n3_77895 = ({ Value t175762 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t175762, q2_77893); });
{ double e_77896 = 0.0;
for (; less(Value(e_77896), n3_77895, 0); (e_77896 = (e_77896 + 1.0))) {
{
double x_77897 = ((-21.0) + ((42.0 * ({ double t175765 = e_77896; (t175765 + (0.8 * num(({ const Value t175764[] = {s2_77888, Value(e_77896), Value(q2_77893)}; call(G.hash_224, undefined, t175764, uint32_t(3)); })))); })) / num(n3_77895))); double sw_77898 = ({ double t175770 = (({ double t175768 = (0.5 + (0.5 * q2_77893)); (t175768 * std::sin(({ double t175767 = ({ double t175766 = (num(get(K_77883, NM(123), SITE(116239))) * 0.5); (t175766 + (e_77896 * 0.7)); }); (t175767 + q2_77893); }))); }) * 0.22); (t175770 * (1.0 + (num(({ const Value t175769 = get(get(K_77883, NM(120), SITE(116240)), NM(273), SITE(116241)); truthy(t175769) ? t175769 : Value(0.0); })) * 0.1))); }); double h4_77899 = (15.0 + (4.0 * num(({ const Value t175771[] = {s2_77888, Value(e_77896), Value((q2_77893 + 5.0))}; call(G.hash_224, undefined, t175771, uint32_t(3)); }))));
(void)({ const Value t175772 = l_77894; ({ const Value t175773[] = {listed({listed({Value(x_77897), Value(0.0)}), listed({Value((x_77897 + (sw_77898 * 0.3))), Value((h4_77899 * 0.5))}), listed({Value(((x_77897 + sw_77898) + (0.6 * (num(({ const Value t175774[] = {s2_77888, Value(e_77896), Value(9.0)}; call(G.hash_224, undefined, t175774, uint32_t(3)); })) - 0.5)))), Value(h4_77899)})})}; invoke(t175772, NM(2), SITE(116242), t175773, uint32_t(1)); }); });
}
} }
(void)({ const Value t175775 = P14_77886; ({ const Value t175776[] = {l_77894, ({ const Value t175777 = K_77883; ({ const Value t175778[] = {({ const Value t175779 = K_77883; ({ const Value t175780[] = {({ const Value t175781 = get(K_77883, NM(171), SITE(116243)); ({ const Value t175782[] = {({ Value t175783 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t175783, q2_77893); })}; invoke(t175781, NM(267), SITE(116244), t175782, uint32_t(1)); }); }), get(get(K_77883, NM(171), SITE(116245)), NM(78), SITE(116246)), Value(0.14)}; invoke(t175779, NM(234), SITE(116247), t175780, uint32_t(3)); }); })}; invoke(t175777, NM(233), SITE(116248), t175778, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t175784 = (0.09 + (0.045 * q2_77893)); (t175784 * num(get(P14_77886, NM(235), SITE(116249)))); })))}; invoke(t175775, NM(246), SITE(116250), t175776, uint32_t(3)); }); });
}
} }
{ double e_77900 = 0.0;
for (; (e_77900 < 18.0); (e_77900 = (e_77900 + 1.0))) {
(void)({ const Value t175786 = P14_77886; ({ const Value t175787[] = {({ const Value t175788[] = {add(s2_77888, Value(e_77900)), Value(((-21.0) + ((42.0 * (e_77900 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t175789[] = {s2_77888, Value(e_77900), Value(3.0)}; call(G.hash_224, undefined, t175789, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_2252, undefined, t175788, uint32_t(7)); }), ({ const Value t175790[] = {({ Value t175791 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t175791, Jmod(e_77900, 3.0)); })}; call(f3_77887, undefined, t175790, uint32_t(1)); }), Value(false)}; invoke(t175786, NM(245), SITE(116251), t175787, uint32_t(3)); }); });
} }
(void)({ const Value t175792 = P14_77886; ({ const Value t175793[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t175794[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_77887, undefined, t175794, uint32_t(1)); }), Value(false)}; invoke(t175792, NM(245), SITE(116252), t175793, uint32_t(3)); }); });
Value fe_77890 = Value(array());
{ double e_77901 = 0.0;
for (; (e_77901 < 42.0); (e_77901 = (e_77901 + 1.0))) {
if ((std::fabs(((-21.0) + e_77901)) > 3.0)) {
(void)({ const Value t175796 = fe_77890; ({ const Value t175797[] = {listed({listed({Value(((-21.0) + e_77901)), Value(0.0)}), listed({Value(((-20.8) + e_77901)), Value(1.5)})})}; invoke(t175796, NM(2), SITE(116253), t175797, uint32_t(1)); }); });
}
} }
(void)({ const Value t175798 = P14_77886; ({ const Value t175799[] = {fe_77890, ({ const Value t175800[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_77887, undefined, t175800, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P14_77886, NM(235), SITE(116254))))))}; invoke(t175798, NM(246), SITE(116255), t175799, uint32_t(3)); }); });
(void)({ const Value t175801 = P14_77886; ({ const Value t175802[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t175803[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_77887, undefined, t175803, uint32_t(1)); }), Value(1.2)}; invoke(t175801, NM(246), SITE(116256), t175802, uint32_t(3)); }); });
if (less(get(get(K_77883, NM(171), SITE(116257)), NM(263), SITE(116258)), Value(0.3), 1)) {
{
(void)({ const Value t175804[] = {K_77883, get(i_77884, NM(77), SITE(116259)), get(i_77884, NM(108), SITE(116260)), Value(1.0), s2_77888, Value(1.0)}; call(G.crowd_3071, undefined, t175804, uint32_t(6)); });
(void)({ const Value t175805[] = {K_77883, get(i_77884, NM(77), SITE(116261)), Value((num(get(i_77884, NM(108), SITE(116262))) - 0.8)), s2_77888, Value(40.0), Value(0.9), Value(object())}; call(G.goes_3073, undefined, t175805, uint32_t(7)); });
}
}
return undefined;
}
// laketorii 97439
Value w12882(const Call& c) { Globals& G = *now_; (void)c;     Value K_77925 = c[0]; Value i_77926 = c[1]; Value T4_77927 = c[2]; 
Value P14_77928 = ({ const Value t175880[] = {K_77925, get(T4_77927, NM(83), SITE(116288)), ({ const Value t175881 = K_77925; ({ const Value t175882[] = {Value(0.0), get(i_77926, NM(108), SITE(116289))}; invoke(t175881, NM(297), SITE(116290), t175882, uint32_t(2)); }); }), get(T4_77927, NM(235), SITE(116291)), get(T4_77927, NM(48), SITE(116292))}; call(G.pen6_2953, undefined, t175880, uint32_t(5)); });
(void)({ const Value t175883[] = {K_77925, P14_77928, Value(0.0), Value(9.0), G.VERM_2947, made(SHAPE(1910), {Value(1.0)})}; call(G.torii_2973, undefined, t175883, uint32_t(6)); });
(void)({ const Value t175884[] = {K_77925, P14_77928, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3091, undefined, t175884, uint32_t(4)); });
(void)({ const Value t175885 = P14_77928; ({ const Value t175886[] = {({ const Value t175887[] = {get(i_77926, NM(106), SITE(116293)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_2252, undefined, t175887, uint32_t(7)); }), ({ const Value t175888 = T4_77927; ({ const Value t175889[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t175888, NM(240), SITE(116294), t175889, uint32_t(1)); }); })}; invoke(t175885, NM(245), SITE(116295), t175886, uint32_t(2)); }); });
return undefined;
}
// frogs 98491
Value w12985(const Call& c) { Globals& G = *now_; (void)c;     Value K_78606 = c[0]; Value q2_78607 = c[1]; Value T4_78608 = c[2]; 
const Value t177878 = K_78606; needObject(t177878); Value c2_78609 = get(t177878, NM(128), SITE(117361)); Value L3_78610 = get(t177878, NM(171), SITE(117362));
{ double e_78611 = 0.0;
for (; (e_78611 < 5.0); (e_78611 = (e_78611 + 1.0))) {
{
Value u_78612 = ({ Value t177880 = get(K_78606, NM(123), SITE(117363)); double t177881 = e_78611; f58(t177880, 0.35, t177881, Value(5.0), get(q2_78607, NM(110), SITE(117364))); }); Value m3_78613 = get(T4_78608, NM(235), SITE(117365)); const Value t177886 = listOf(({ const Value t177882 = T4_78608; ({ const Value t177883[] = {({ Value t177885 = get(q2_78607, NM(77), SITE(117366)); add(t177885, Value(((num(({ const Value t177884[] = {get(q2_78607, NM(110), SITE(117367)), Value(e_78611)}; call(G.hash_224, undefined, t177884, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t177882, NM(53), SITE(117368), t177883, uint32_t(1)); }); })); Value x_78614 = element(t177886, 0.0); Value y_78615 = element(t177886, 1.0);
(void)({ const Value t177891 = ({ const Value t177887 = K_78606; ({ const Value t177888[] = {({ const Value t177889 = K_78606; ({ const Value t177890[] = {get(L3_78610, NM(274), SITE(117369)), G.WHITE23_2942, Value(0.3)}; invoke(t177889, NM(234), SITE(117370), t177890, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_78612))))}; invoke(t177887, NM(233), SITE(117371), t177888, uint32_t(2)); }); }); set(c2_78609, NM(158), t177891, SITE(117372)); t177891; });
(void)({ const double t177892 = 0.8; set(c2_78609, NM(162), Value(t177892), SITE(117373)); t177892; });
(void)({ const Value t177893 = c2_78609; invoke(t177893, NM(159), SITE(117374), nullptr, uint32_t(0)); });
(void)({ const Value t177894 = c2_78609; ({ const Value t177895[] = {x_78614, y_78615, Value(((0.1 + (0.6 * num(u_78612))) * num(m3_78613))), Value(((0.02 + (0.09 * num(u_78612))) * num(m3_78613))), Value(0.0), Value(0.0), Value(G.TAU53_2941)}; invoke(t177894, NM(160), SITE(117375), t177895, uint32_t(7)); }); });
(void)({ const Value t177896 = c2_78609; invoke(t177896, NM(163), SITE(117376), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// snowman 99118
Value w13058(const Call& c) { Globals& G = *now_; (void)c;     Value K_79092 = c[0]; Value q2_79093 = c[1]; Value T4_79094 = c[2]; 
Value P14_79095 = ({ const Value t179268[] = {K_79092, T4_79094}; call(G.at7_3108, undefined, t179268, uint32_t(2)); }); Value w_79096 = ({ const Value t179269 = K_79092; ({ const Value t179270[] = {({ const Value t179271 = K_79092; ({ const Value t179272[] = {({ const Value t179273 = get(K_79092, NM(171), SITE(118163)); ({ const Value t179274[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179273, NM(267), SITE(118164), t179274, uint32_t(1)); }); }), get(get(K_79092, NM(171), SITE(118165)), NM(78), SITE(118166)), Value(0.1)}; invoke(t179271, NM(234), SITE(118167), t179272, uint32_t(3)); }); })}; invoke(t179269, NM(233), SITE(118168), t179270, uint32_t(1)); }); }); Value f3_79097 = ({ const Value t179275[] = {K_79092}; call(G.near6_2235, undefined, t179275, uint32_t(1)); });
if (less(get(K_79092, NM(332), SITE(118169)), Value(0.3), 0)) {
return ({ const Value t179276 = P14_79095; ({ const Value t179277[] = {Value(0.0), Value(0.12), Value(0.14), w_79096, Value(false)}; invoke(t179276, NM(231), SITE(118170), t179277, uint32_t(5)); }); });
}
(void)({ const Value t179278 = T4_79094; ({ const Value t179279[] = {get(T4_79094, NM(7), SITE(118171)), get(T4_79094, NM(8), SITE(118172)), Value(0.6)}; invoke(t179278, NM(315), SITE(118173), t179279, uint32_t(3)); }); });
(void)({ const Value t179280 = P14_79095; ({ const Value t179281[] = {Value(0.0), Value(0.42), Value(0.46), w_79096}; invoke(t179280, NM(231), SITE(118174), t179281, uint32_t(4)); }); });
(void)({ const Value t179282 = P14_79095; ({ const Value t179283[] = {Value(0.0), Value(1.08), Value(0.34), w_79096}; invoke(t179282, NM(231), SITE(118175), t179283, uint32_t(4)); }); });
(void)({ const Value t179284 = P14_79095; ({ const Value t179285[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t179286[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_79097, undefined, t179286, uint32_t(1)); })}; invoke(t179284, NM(82), SITE(118176), t179285, uint32_t(5)); }); });
(void)({ const Value t179287 = P14_79095; ({ const Value t179288[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t179289[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_79097, undefined, t179289, uint32_t(1)); }), Value(false)}; invoke(t179287, NM(231), SITE(118177), t179288, uint32_t(5)); }); });
(void)({ const Value t179290 = P14_79095; ({ const Value t179291[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t179292[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_79097, undefined, t179292, uint32_t(1)); }), Value(false)}; invoke(t179290, NM(231), SITE(118178), t179291, uint32_t(5)); }); });
(void)({ const Value t179293 = P14_79095; ({ const Value t179294[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t179295[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_79097, undefined, t179295, uint32_t(1)); }), Value(1.2)}; invoke(t179293, NM(246), SITE(118179), t179294, uint32_t(3)); }); });
if ((less(({ const Value t179296 = T4_79094; ({ const Value t179297[] = {Value(1.0)}; invoke(t179296, NM(126), SITE(118180), t179297, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_79092, NM(171), SITE(118181)), NM(263), SITE(118182)), Value(0.3), 1))) {
(void)({ const Value t179298 = K_79092; ({ const Value t179299[] = {add(get(q2_79093, NM(77), SITE(118183)), Value(1.3)), get(q2_79093, NM(108), SITE(118184)), ({ Obj* t179300 = object(5); copyInto(t179300, ({ const Value t179301 = K_79092; ({ const Value t179302[] = {get(q2_79093, NM(110), SITE(118185))}; invoke(t179301, NM(353), SITE(118186), t179302, uint32_t(1)); }); })); t179300->put(NM(135), Value(0.66)); t179300->put(NM(143), Value(3.0)); t179300->put(NM(144), TX(552)); t179300->put(NM(114), Value((-1.0))); Value{t179300}; })}; invoke(t179298, NM(125), SITE(118187), t179299, uint32_t(3)); }); });
}
return undefined;
}
// constructor 100343
Value w13139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_79397 = c[0]; 
(void)({ const Value t179827 = w_79397; set(self, NM(4), t179827, SITE(118430)); t179827; });
(void)({ const Value t179828 = self; ({ const Value t179829[] = {Value(0.0)}; invoke(t179828, NM(3080), SITE(118431), t179829, uint32_t(1)); }); });
return self;
}
// man 102829
Value w13298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80194 = c[0]; Value d_80195 = c[1]; Value t181006 = c[2]; if (t181006.undef()) t181006 = Value(0.38); Value y_80196 = t181006; Value t181007 = c[3]; if (t181007.undef()) t181007 = Value(0.0); Value sit2_80197 = t181007; Value t181008 = c[4]; if (t181008.undef()) t181008 = Value((-1.0)); Value who4_80198 = t181008; 
double n3_80199 = double(i32(({ Value t181010 = ({ const Value t181009 = self; invoke(t181009, NM(126), SITE(119321), nullptr, uint32_t(0)); }); (num(t181010) * G.FANS_3283); })) | i32(0.0));
(void)({ const Value t181011 = get(self, NM(125), SITE(119322)); ({ const Value t181012[] = {listed({X_80194, d_80195, y_80196, (less(who4_80198, Value(0.0), 0) ? Value(n3_80199) : who4_80198), ({ const Value t181013 = self; invoke(t181013, NM(126), SITE(119323), nullptr, uint32_t(0)); }), ({ const Value t181014 = self; invoke(t181014, NM(126), SITE(119324), nullptr, uint32_t(0)); }), sit2_80197})}; invoke(t181011, NM(2), SITE(119325), t181012, uint32_t(1)); }); });
return undefined;
}
// tent 102955
Value w13310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80286 = c[0]; Value d_80287 = c[1]; Value w_80288 = c[2]; Value c2_80289 = c[3]; Value t181212 = c[4]; if (t181212.undef()) t181212 = Value(3.0); Value deep4_80290 = t181212; 
(void)({ const Value t181213 = self; ({ const Value t181214[] = {X_80286, d_80287}; invoke(t181213, NM(53), SITE(119433), t181214, uint32_t(2)); }); });
for (Walk t181215(listed({add(X_80286, Value(0.05)), Value((num(add(X_80286, w_80288)) - 0.05))})); t181215.next();) { Value q2_80291 = t181215.now();
for (Walk t181216(listed({d_80287, add(d_80287, deep4_80290)})); t181216.next();) { Value e_80292 = t181216.now();
(void)({ const Value t181217 = self; ({ const Value t181218[] = {q2_80291, e_80292, Value(0.0), Value(2.15), Value(0.05), get(G.C2_3305, NM(1698), SITE(119434))}; invoke(t181217, NM(460), SITE(119435), t181218, uint32_t(6)); }); });
}
}
(void)({ const Value t181219 = self; ({ const Value t181220[] = {Value((num(X_80286) - 0.1)), add(add(X_80286, w_80288), Value(0.1)), Value((num(d_80287) - 0.1)), add(d_80287, Value((num(deep4_80290) / 2.0))), Value(2.15), Value(2.95), c2_80289}; invoke(t181219, NM(418), SITE(119436), t181220, uint32_t(7)); }); });
(void)({ const Value t181221 = self; ({ const Value t181222[] = {Value((num(X_80286) - 0.1)), add(add(X_80286, w_80288), Value(0.1)), add(add(d_80287, deep4_80290), Value(0.1)), add(d_80287, Value((num(deep4_80290) / 2.0))), Value(2.15), Value(2.95), ({ const Value t181223[] = {c2_80289, Value(0.8)}; call(G.dim6_3304, undefined, t181223, uint32_t(2)); })}; invoke(t181221, NM(418), SITE(119437), t181222, uint32_t(7)); }); });
(void)({ const Value t181224 = self; ({ const Value t181225[] = {Value((num(X_80286) - 0.1)), add(add(X_80286, w_80288), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_80287) - 0.1)), ({ const Value t181226[] = {c2_80289, Value(0.88)}; call(G.dim6_3304, undefined, t181226, uint32_t(2)); })}; invoke(t181224, NM(341), SITE(119438), t181225, uint32_t(6)); }); });
for (Walk t181227(listed({Value((num(X_80286) - 0.1)), add(add(X_80286, w_80288), Value(0.1))})); t181227.next();) { Value q2_80293 = t181227.now();
(void)({ const Value t181228 = self; ({ const Value t181229[] = {listed({listed({q2_80293, Value(2.15), Value((num(d_80287) - 0.1))}), listed({q2_80293, Value(2.15), add(add(d_80287, deep4_80290), Value(0.1))}), listed({q2_80293, Value(2.95), add(d_80287, Value((num(deep4_80290) / 2.0)))}), listed({q2_80293, Value(2.95), add(d_80287, Value((num(deep4_80290) / 2.0)))})}), ({ const Value t181230[] = {c2_80289, Value(0.7)}; call(G.dim6_3304, undefined, t181230, uint32_t(2)); })}; invoke(t181228, NM(644), SITE(119439), t181229, uint32_t(2)); }); });
}
return undefined;
}
// parasol 102994
Value w13313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80312 = c[0]; Value d_80313 = c[1]; Value c2_80314 = c[2]; Value t181294 = c[3]; if (t181294.undef()) t181294 = Value(2.3); Value y_80315 = t181294; Value t181295 = c[4]; if (t181295.undef()) t181295 = Value(1.35); Value r_80316 = t181295; 
(void)({ const Value t181296 = self; ({ const Value t181297[] = {X_80312, d_80313}; invoke(t181296, NM(53), SITE(119479), t181297, uint32_t(2)); }); });
(void)({ const Value t181298 = self; ({ const Value t181299[] = {X_80312, d_80313, Value(0.0), add(y_80315, Value(0.35)), Value(0.05), get(G.C2_3305, NM(332), SITE(119480))}; invoke(t181298, NM(460), SITE(119481), t181299, uint32_t(6)); }); });
for (Walk t181300(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t181300.next();) { const Value t181301 = listOf(t181300.now()); Value a2_80317 = element(t181301, 0.0); Value b_80318 = element(t181301, 1.0); Value q2_80319 = element(t181301, 2.0);
(void)({ const Value t181302 = self; ({ const Value t181303[] = {listed({listed({add(X_80312, Value((num(a2_80317) * num(r_80316)))), y_80315, Value((num(d_80313) - 0.5))}), listed({add(X_80312, Value((num(b_80318) * num(r_80316)))), y_80315, Value((num(d_80313) - 0.5))}), listed({add(X_80312, Value((num(b_80318) * 0.06))), add(y_80315, Value(0.5)), d_80313}), listed({add(X_80312, Value((num(a2_80317) * 0.06))), add(y_80315, Value(0.5)), d_80313})}), ({ const Value t181304[] = {c2_80314, q2_80319}; call(G.dim6_3304, undefined, t181304, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181302, NM(644), SITE(119482), t181303, uint32_t(4)); }); });
}
return undefined;
}
// bore2 105906
Value w13547(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_81604 = c.fn->held_()[0]; Box* kit5_81619 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_81667 = c[0]; Value b_81668 = c[1]; 
Value x_81669 = a2_81667;
for (Walk t184477(({ const Value t184479 = ({ Arr* t184478 = array(1); spread(t184478, get(M7_81604, NM(3039), SITE(121266))); Value{t184478}; }); ({ const Value t184480[] = {Value(function(w13548, "", 2, {}, 2))}; invoke(t184479, NM(67), SITE(121267), t184480, uint32_t(1)); }); })); t184477.next();) { Value q2_81672 = t184477.now();
if (((!equal(get(q2_81672, NM(56), SITE(121268)), TX(1410)) && ({ Value t184481 = get(q2_81672, NM(96), SITE(121269)); less(t184481, x_81669, 1); })) && less(get(q2_81672, NM(95), SITE(121270)), b_81668, 0))) {
{
(void)({ const Value t184482 = self; ({ const Value t184483[] = {kit5_81619->v, get(M7_81604, NM(122), SITE(121271)), x_81669, Value(Jmin(num(b_81668), num(get(q2_81672, NM(95), SITE(121272)))))}; invoke(t184482, NM(1825), SITE(121273), t184483, uint32_t(4)); }); });
(void)(x_81669 = Value(({ Value t184484 = x_81669; Jmax(num(t184484), num(get(q2_81672, NM(96), SITE(121274)))); })));
}
}
}
(void)({ const Value t184485 = self; ({ const Value t184486[] = {kit5_81619->v, get(M7_81604, NM(122), SITE(121275)), x_81669, b_81668}; invoke(t184485, NM(1825), SITE(121276), t184486, uint32_t(4)); }); });
return undefined;
}
// function 105918
Value w13549(const Call& c) { (void)c;     Value p_81675 = c[0]; Value q2_81676 = c[1]; 
return Value(({ Value t184488 = get(p_81675, NM(95), SITE(121279)); (num(t184488) - num(get(q2_81676, NM(95), SITE(121280)))); }));
}
// RING 105965
Value w13559(const Call& c) { (void)c;     Value P14_81714 = c[0]; Value top2_81715 = c[1]; Value put6_81716 = c[2]; 
{ double j_81717 = 1.0;
for (; ({ double t184531 = (j_81717 + 2.0); less(Value(t184531), lengthOf(P14_81714, SITE(121300)), 0); }); (j_81717 = (j_81717 + 1.0))) {
(void)({ const Value t184532[] = {element(P14_81714, j_81717), element(P14_81714, (j_81717 + 1.0)), listed({element(element(P14_81714, (j_81717 + 1.0)), 0.0), top2_81715}), listed({element(element(P14_81714, j_81717), 0.0), top2_81715})}; call(put6_81716, undefined, t184532, uint32_t(4)); });
} }
return undefined;
}
// function 106139
Value w13601(const Call& c) { (void)c;   const Value pt_81832 = c.fn->held_()[0]; const Value q2_81960 = c.fn->held_()[1]; const Value o_81949 = c.fn->held_()[2]; const double R3_81950 = num(c.fn->held_()[3]);  Value e_81961 = c[0]; Value u_81962 = c[1]; 
return ({ const Value t184965[] = {q2_81960, add(({ const Value t184966[] = {q2_81960}; call(o_81949, undefined, t184966, uint32_t(1)); }), e_81961), add(Value(R3_81950), u_81962)}; call(pt_81832, undefined, t184965, uint32_t(3)); });
}
// function 106457
Value w13699(const Call& c) { (void)c;   const Value o_82417 = c.fn->held_()[0]; const Value e_82425 = c.fn->held_()[1];  Value f3_82429 = c[0]; 
return ({ Value t185573 = ({ const Value t185572[] = {f3_82429}; call(o_82417, undefined, t185572, uint32_t(1)); }); add(t185573, Value((num(e_82425) * 0.84))); });
}
// function 108050
Value w13832(const Call& c) { (void)c;     Value s2_83072 = c[0]; 
return Value(!f13831(s2_83072));
}
// function 110406
Value w13938(const Call& c) { (void)c;   const Value stamps_83387 = c.fn->held_()[0];  Value K_83389 = c[0]; 
(void)({ const Value t187337 = get(K_83389, NM(78), SITE(123262)); set(stamps_83387, NM(78), t187337, SITE(123263)); t187337; });
(void)({ const Value t187338 = get(K_83389, NM(275), SITE(123264)); set(stamps_83387, NM(3089), t187338, SITE(123265)); t187338; });
return Value(1.0);
}
// a2 110509
double f13950(Value q2_83427, Value l_83424, Value X_83421, Value H6_83425) { 
return ({ Value t187470 = ({ const Value t187467 = l_83424; ({ const Value t187468[] = {X_83421, q2_83427}; invoke(t187467, NM(53), SITE(123378), t187468, uint32_t(2)); }); }); Jmin(num(t187470), num(({ Value t187469 = add(H6_83425, Value(5.0)); add(t187469, Value(((num(q2_83427) - 45.0) * 1.05))); }))); });
}
// wall 110545
Value w13956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83443 = c[0]; 
if (truthy(({ const Value t187502 = get(self, NM(325), SITE(123402)); truthy(t187502) ? t187502 : get(get(self, NM(4), SITE(123403)), NM(92), SITE(123404)); }))) {
return Value(0.0);
}
Value l_83444 = get(self, NM(1823), SITE(123405));
if (((!truthy(l_83444) || less(X_83443, get(l_83444, NM(95), SITE(123406)), 0)) || less(X_83443, get(l_83444, NM(96), SITE(123407)), 1))) {
{
double a2_83445 = (num(X_83443) - 400.0); Value b_83446 = add(X_83443, Value(1600.0));
(void)(l_83444 = ({ const Value t187505 = made(SHAPE(1999), {Value(a2_83445), b_83446, ({ const Value t187503 = get(self, NM(78), SITE(123408)); ({ const Value t187504[] = {Value(a2_83445), b_83446}; invoke(t187503, NM(1356), SITE(123409), t187504, uint32_t(2)); }); })}); set(self, NM(1823), t187505, SITE(123410)); t187505; }));
}
}
for (Walk t187506(get(l_83444, NM(183), SITE(123411))); t187506.next();) { Value q2_83447 = t187506.now();
if ((less(X_83443, get(q2_83447, NM(95), SITE(123412)), 1) && less(X_83443, get(q2_83447, NM(96), SITE(123413)), 0))) {
return Value((({ double t187511 = ({ Value t187509 = get(q2_83447, NM(428), SITE(123414)); (num(t187509) * num(({ const Value t187507[] = {Value(({ double t187508 = (num(X_83443) - num(get(q2_83447, NM(95), SITE(123415)))); Jmin(t187508, (num(get(q2_83447, NM(96), SITE(123416))) - num(X_83443))); })), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t187507, uint32_t(3)); }))); }); (t187511 * (1.0 + (0.22 * num(({ const Value t187510[] = {get(get(self, NM(4), SITE(123417)), NM(106), SITE(123418)), Value(985.0), Value((num(X_83443) / 7.0))}; call(G.noise_225, undefined, t187510, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// function 110702
Value w13982(const Call& c) { (void)c;     Value i_83659 = c[0]; 
return Value(equal(get(i_83659, NM(56), SITE(124012)), TX(47)));
}
// function 111000
Value w14056(const Call& c) { (void)c;     Value a2_83906 = c[0]; Value b_83907 = c[1]; 
return Value(({ Value t188413 = element(b_83907, 0.0); (num(t188413) - num(element(a2_83906, 0.0))); }));
}
// function 111316
Value w14120(const Call& c) { (void)c;   const Value X_84264 = c.fn->held_()[0]; const Value side7_84251 = c.fn->held_()[1]; const Value z_84254 = c.fn->held_()[2];  Value q3_84290 = c[0]; 
return Value(((((std::fabs((num(X_84264) - num(get(q3_84290, NM(77), SITE(124864))))) < 24.0) && less(side7_84251, Value(0.0), 1)) && less(z_84254, Value(110.0), 0)) && equal(get(q3_84290, NM(56), SITE(124865)), TX(40))));
}
// I 113874
Value w14306(const Call& c) { (void)c;     Value a2_85406 = c[0]; Value b_85407 = c[1]; Value t_85408 = c[2]; 
return add(a2_85406, Value(((num(b_85407) - num(a2_85406)) * num(t_85408))));
}
// cut3 113879
Value f14309(Value o_85417, Value q2_85412) { Globals& G = *now_; 
double l_85418 = ({ const double t191601 = ({ double t191600 = ({ Value t191598 = element(o_85417, 0.0); (num(t191598) - num(element(q2_85412, 0.0))); }); Jhypot(t191600, ({ Value t191599 = element(o_85417, 1.0); (num(t191599) - num(element(q2_85412, 1.0))); })); }); truthy(t191601) ? t191601 : 1.0; }); double k_85419 = (Jmin(num(({ const Value t191602 = element(q2_85412, 2.0); truthy(t191602) ? t191602 : Value(0.0); })), (l_85418 / 2.0)) / l_85418);
return glue({({ const Value t191603[] = {({ Value t191605 = element(q2_85412, 0.0); add(t191605, Value((({ Value t191604 = element(o_85417, 0.0); (num(t191604) - num(element(q2_85412, 0.0))); }) * k_85419))); })}; call(G.N4_3622, undefined, t191603, uint32_t(1)); }), TX(1), ({ const Value t191606[] = {({ Value t191608 = element(q2_85412, 1.0); add(t191608, Value((({ Value t191607 = element(o_85417, 1.0); (num(t191607) - num(element(q2_85412, 1.0))); }) * k_85419))); })}; call(G.N4_3622, undefined, t191606, uint32_t(1)); })});
}
// dim9 113928
Value w14321(const Call& c) { (void)c;     Value P14_85473 = c[0]; 
return Value(!truthy(get(get(P14_85473, NM(112), SITE(127492)), NM(204), SITE(127493))));
}
// put3 114119
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value o_85520 = c[0]; 
return ({ const Value t191770 = global(NM(50), SITE(127511)); ({ const Value t191771[] = {G.KINDS7_3651, o_85520}; invoke(t191770, NM(427), SITE(127512), t191771, uint32_t(2)); }); });
}
// function 115765
Value w14454(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85797 = c.fn->held_()[0];   
for (Walk t193582(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t193582.next();) { Value x_85799 = t193582.now();
(void)({ const Value t193583 = P14_85797; ({ const Value t193584[] = {({ const Value t193585[] = {Value((num(x_85799) - 15.0)), Value(120.0), add(x_85799, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx_3625, undefined, t193585, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t193583, NM(181), SITE(128022), t193584, uint32_t(3)); }); });
}
(void)({ const Value t193586 = P14_85797; ({ const Value t193587[] = {({ const Value t193588[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx_3625, undefined, t193588, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t193586, NM(181), SITE(128023), t193587, uint32_t(3)); }); });
return undefined;
}
// nose 116228
Value w14492(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85875 = c[0]; 
(void)({ const Value t194008 = P14_85875; ({ const Value t194009[] = {({ const Value t194010[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3626, undefined, t194010, uint32_t(4)); }), Value(0.8), TX(2505), Value(0.5)}; invoke(t194008, NM(183), SITE(128133), t194009, uint32_t(4)); }); });
(void)({ const Value t194011 = P14_85875; ({ const Value t194012[] = {({ const Value t194013[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx_3625, undefined, t194013, uint32_t(4)); }), TX(2510)}; invoke(t194011, NM(96), SITE(128134), t194012, uint32_t(2)); }); });
return undefined;
}
// first 117960
Value w14611(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86209 = c[0]; Value back5_86210 = c[1]; 
Value r_86211 = ({ const Value t195974[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t195974, uint32_t(7)); });
if (truthy(back5_86210)) {
{
(void)({ const Value t195975 = P14_86209; ({ const Value t195976[] = {({ const Value t195977[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3624, undefined, t195977, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t195975, NM(181), SITE(128783), t195976, uint32_t(2)); }); });
(void)({ const Value t195978 = P14_86209; ({ const Value t195979[] = {({ const Value t195980[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan2_3627, undefined, t195980, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t195978, NM(181), SITE(128784), t195979, uint32_t(3)); }); });
(void)({ const Value t195981[] = {P14_86209, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_3738, undefined, t195981, uint32_t(3)); });
(void)({ const Value t195982 = P14_86209; ({ const Value t195983[] = {({ const Value t195984[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx_3625, undefined, t195984, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t195982, NM(96), SITE(128785), t195983, uint32_t(2)); }); });
(void)({ const Value t195985[] = {P14_86209, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_3738, undefined, t195985, uint32_t(3)); });
(void)({ const Value t195986[] = {P14_86209, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_3738, undefined, t195986, uint32_t(3)); });
for (Walk t195987(listed({Value(142.0), Value(168.0)})); t195987.next();) { Value y_86212 = t195987.now();
(void)({ const Value t195988 = P14_86209; ({ const Value t195989[] = {glue({TX(9106), y_86212, TX(9107), y_86212}), Value(2.0), TX(2549), Value(0.9)}; invoke(t195988, NM(1804), SITE(128786), t195989, uint32_t(4)); }); });
}
}
}
(void)({ const Value t195990 = P14_86209; ({ const Value t195991[] = {({ const Value t195992[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx_3625, undefined, t195992, uint32_t(5)); }), TX(1446)}; invoke(t195990, NM(96), SITE(128787), t195991, uint32_t(2)); }); });
(void)({ const Value t195993 = P14_86209; ({ const Value t195994[] = {TX(9108), Value(1.0), TX(1424), Value(0.4)}; invoke(t195993, NM(1804), SITE(128788), t195994, uint32_t(4)); }); });
(void)({ const Value t195995 = P14_86209; ({ const Value t195996[] = {r_86211, TX(1446)}; invoke(t195995, NM(181), SITE(128789), t195996, uint32_t(2)); }); });
(void)({ const Value t195997 = P14_86209; ({ const Value t195998[] = {r_86211, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195997, NM(236), SITE(128790), t195998, uint32_t(4)); }); });
(void)({ const Value t195999 = P14_86209; ({ const Value t196000[] = {r_86211, Value(0.6), TX(2505), Value(0.7)}; invoke(t195999, NM(183), SITE(128791), t196000, uint32_t(4)); }); });
(void)({ const Value t196001 = P14_86209; ({ const Value t196002[] = {({ const Value t196003[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx_3625, undefined, t196003, uint32_t(5)); }), TX(2562)}; invoke(t196001, NM(181), SITE(128792), t196002, uint32_t(2)); }); });
{ double x_86213 = 10.0;
for (; (x_86213 < 80.0); (void)(x_86213 = (x_86213 + 14.0))) {
(void)({ const Value t196005 = P14_86209; ({ const Value t196006[] = {({ const Value t196007[] = {Value(x_86213), Value(209.0), Value(2.4)}; call(G.ov_3626, undefined, t196007, uint32_t(3)); }), ((Jmod(x_86213, 28.0) == 10.0) ? TX(1426) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t196005, NM(96), SITE(128793), t196006, uint32_t(2)); }); });
} }
return undefined;
}
// front 120182
Value w14746(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86701 = c[0]; 
Value B12_86702 = ({ const Value t199634[] = {G.S1_3766, TX(9723)}; call(G.hull4_3756, undefined, t199634, uint32_t(2)); }); Value Q2_86703 = ({ const Value t199635[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_3758, undefined, t199635, uint32_t(5)); });
(void)({ const Value t199636 = P14_86701; ({ const Value t199637[] = {Q2_86703, TX(2551)}; invoke(t199636, NM(96), SITE(129998), t199637, uint32_t(2)); }); });
(void)({ const Value t199638 = P14_86701; ({ const Value t199639[] = {Q2_86703, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t199638, NM(1805), SITE(129999), t199639, uint32_t(4)); }); });
(void)({ const Value t199640 = P14_86701; ({ const Value t199641[] = {({ const Value t199642[] = {TX(9742)}; call(G.m_3755, undefined, t199642, uint32_t(1)); }), TX(1424)}; invoke(t199640, NM(181), SITE(130000), t199641, uint32_t(2)); }); });
(void)({ const Value t199643 = P14_86701; ({ const Value t199644[] = {B12_86702}; invoke(t199643, NM(181), SITE(130001), t199644, uint32_t(1)); }); });
(void)({ const Value t199645[] = {P14_86701, B12_86702, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round10_3759, undefined, t199645, uint32_t(6)); });
Value G16_86704 = ({ const Value t199646[] = {TX(9743)}; call(G.m_3755, undefined, t199646, uint32_t(1)); });
(void)({ const Value t199647 = P14_86701; ({ const Value t199648[] = {G16_86704, TX(1424)}; invoke(t199647, NM(181), SITE(130002), t199648, uint32_t(2)); }); });
(void)({ const Value t199649 = P14_86701; ({ const Value t199650[] = {({ const Value t199651[] = {TX(9744)}; call(G.m_3755, undefined, t199651, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t199649, NM(236), SITE(130003), t199650, uint32_t(4)); }); });
(void)({ const Value t199652 = P14_86701; ({ const Value t199653[] = {G16_86704, Value(0.4), TX(2505), Value(0.6)}; invoke(t199652, NM(183), SITE(130004), t199653, uint32_t(4)); }); });
(void)({ const Value t199654 = P14_86701; ({ const Value t199655[] = {({ const Value t199656[] = {TX(9745)}; call(G.s_3754, undefined, t199656, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t199654, NM(1805), SITE(130005), t199655, uint32_t(4)); }); });
Value F6_86705 = ({ const Value t199657[] = {TX(9746)}; call(G.m_3755, undefined, t199657, uint32_t(1)); });
(void)({ const Value t199658 = P14_86701; ({ const Value t199659[] = {F6_86705, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t199658, NM(181), SITE(130006), t199659, uint32_t(2)); }); });
(void)({ const Value t199660 = P14_86701; ({ const Value t199661[] = {F6_86705, Value(0.5), TX(2505), Value(0.8)}; invoke(t199660, NM(183), SITE(130007), t199661, uint32_t(4)); }); });
(void)({ const Value t199662 = P14_86701; ({ const Value t199663[] = {({ const Value t199664[] = {TX(9747)}; call(G.s_3754, undefined, t199664, uint32_t(1)); }), Value(0.9), TX(1355), Value(0.35)}; invoke(t199662, NM(1804), SITE(130008), t199663, uint32_t(4)); }); });
(void)({ const Value t199665 = P14_86701; ({ const Value t199666[] = {({ const Value t199667[] = {TX(9748)}; call(G.m_3755, undefined, t199667, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199665, NM(181), SITE(130009), t199666, uint32_t(2)); }); });
(void)({ const Value t199668 = P14_86701; ({ const Value t199669[] = {({ const Value t199670[] = {TX(9748)}; call(G.m_3755, undefined, t199670, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199668, NM(236), SITE(130010), t199669, uint32_t(4)); }); });
(void)({ const Value t199671 = P14_86701; ({ const Value t199672[] = {({ const Value t199673[] = {TX(9749)}; call(G.s_3754, undefined, t199673, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t199671, NM(96), SITE(130011), t199672, uint32_t(2)); }); });
(void)({ const Value t199674 = P14_86701; ({ const Value t199675[] = {({ const Value t199676[] = {TX(9750)}; call(G.s_3754, undefined, t199676, uint32_t(1)); }), TX(1423)}; invoke(t199674, NM(96), SITE(130012), t199675, uint32_t(2)); }); });
(void)({ const Value t199677 = P14_86701; ({ const Value t199678[] = {({ const Value t199679[] = {TX(9750)}; call(G.s_3754, undefined, t199679, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t199677, NM(1805), SITE(130013), t199678, uint32_t(4)); }); });
(void)({ const Value t199680 = P14_86701; ({ const Value t199681[] = {({ const Value t199682[] = {TX(9750)}; call(G.s_3754, undefined, t199682, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t199680, NM(1804), SITE(130014), t199681, uint32_t(4)); }); });
(void)({ const Value t199683 = P14_86701; ({ const Value t199684[] = {TX(9751), Value(0.8), TX(45), Value(0.9)}; invoke(t199683, NM(1804), SITE(130015), t199684, uint32_t(4)); }); });
(void)({ const Value t199685 = P14_86701; ({ const Value t199686[] = {TX(9752), Value(0.8), TX(45), Value(0.9)}; invoke(t199685, NM(1804), SITE(130016), t199686, uint32_t(4)); }); });
Value H6_86706 = ({ const Value t199687[] = {TX(9753)}; call(G.s_3754, undefined, t199687, uint32_t(1)); });
(void)({ const Value t199688 = P14_86701; ({ const Value t199689[] = {H6_86706, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t199688, NM(1804), SITE(130017), t199689, uint32_t(4)); }); });
(void)({ const Value t199690 = P14_86701; ({ const Value t199691[] = {H6_86706, Value(6.0), TX(2531), Value(1.0)}; invoke(t199690, NM(1804), SITE(130018), t199691, uint32_t(4)); }); });
(void)({ const Value t199692 = P14_86701; ({ const Value t199693[] = {({ const Value t199694[] = {TX(9754)}; call(G.s_3754, undefined, t199694, uint32_t(1)); }), Value(1.6), TX(1575), Value(0.6)}; invoke(t199692, NM(1804), SITE(130019), t199693, uint32_t(4)); }); });
(void)({ const Value t199695 = P14_86701; ({ const Value t199696[] = {({ const Value t199697[] = {TX(9755)}; call(G.s_3754, undefined, t199697, uint32_t(1)); }), Value(1.4), TX(1424), Value(0.4)}; invoke(t199695, NM(1804), SITE(130020), t199696, uint32_t(4)); }); });
(void)({ const Value t199698 = P14_86701; ({ const Value t199699[] = {({ const Value t199700[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring3_3757, undefined, t199700, uint32_t(4)); }), TX(1424)}; invoke(t199698, NM(96), SITE(130021), t199699, uint32_t(2)); }); });
(void)({ const Value t199701 = P14_86701; ({ const Value t199702[] = {({ const Value t199703[] = {TX(9756)}; call(G.m_3755, undefined, t199703, uint32_t(1)); }), TX(2531)}; invoke(t199701, NM(181), SITE(130022), t199702, uint32_t(2)); }); });
(void)({ const Value t199704 = P14_86701; ({ const Value t199705[] = {({ const Value t199706[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3758, undefined, t199706, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t199704, NM(181), SITE(130023), t199705, uint32_t(2)); }); });
(void)({ const Value t199707 = P14_86701; ({ const Value t199708[] = {({ const Value t199709[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3758, undefined, t199709, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t199707, NM(236), SITE(130024), t199708, uint32_t(4)); }); });
for (Walk t199710(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t199710.next();) { Value y_86712 = t199710.now();
(void)({ const Value t199711 = P14_86701; ({ const Value t199712[] = {glue({TX(8971), y_86712, TX(9757)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t199711, NM(1804), SITE(130025), t199712, uint32_t(4)); }); });
}
Value Z6_86707 = ({ const Value t199713[] = {TX(9758)}; call(G.m_3755, undefined, t199713, uint32_t(1)); });
(void)({ const Value t199714 = P14_86701; ({ const Value t199715[] = {Z6_86707}; invoke(t199714, NM(181), SITE(130026), t199715, uint32_t(1)); }); });
(void)({ const Value t199716 = P14_86701; ({ const Value t199717[] = {Z6_86707, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t199716, NM(236), SITE(130027), t199717, uint32_t(4)); }); });
(void)({ const Value t199718 = P14_86701; ({ const Value t199719[] = {Z6_86707, Value(0.4), TX(2505), Value(0.7)}; invoke(t199718, NM(183), SITE(130028), t199719, uint32_t(4)); }); });
Value Y_86708 = ({ const Value t199720[] = {TX(9759)}; call(G.m_3755, undefined, t199720, uint32_t(1)); });
(void)({ const Value t199721 = P14_86701; ({ const Value t199722[] = {Y_86708, TX(1424)}; invoke(t199721, NM(181), SITE(130029), t199722, uint32_t(2)); }); });
(void)({ const Value t199723 = P14_86701; ({ const Value t199724[] = {Y_86708, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199723, NM(236), SITE(130030), t199724, uint32_t(4)); }); });
(void)({ const Value t199725 = P14_86701; ({ const Value t199726[] = {Y_86708, Value(0.5), TX(2549), Value(0.55)}; invoke(t199725, NM(183), SITE(130031), t199726, uint32_t(4)); }); });
for (Walk t199727(listed({Value((-6.4)), Value(6.4)})); t199727.next();) { Value x_86713 = t199727.now();
(void)({ const Value t199728 = P14_86701; ({ const Value t199729[] = {glue({TX(1643), x_86713, TX(9760)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t199728, NM(183), SITE(130032), t199729, uint32_t(4)); }); });
}
(void)({ const Value t199730 = P14_86701; ({ const Value t199731[] = {({ const Value t199732[] = {TX(9761)}; call(G.s_3754, undefined, t199732, uint32_t(1)); }), Value(2.2), TX(2531), Value(1.0)}; invoke(t199730, NM(1804), SITE(130033), t199731, uint32_t(4)); }); });
(void)({ const Value t199733 = P14_86701; ({ const Value t199734[] = {({ const Value t199735[] = {TX(9762)}; call(G.s_3754, undefined, t199735, uint32_t(1)); }), Value(0.5), TX(1575), Value(0.4)}; invoke(t199733, NM(1804), SITE(130034), t199734, uint32_t(4)); }); });
(void)({ const Value t199736 = P14_86701; ({ const Value t199737[] = {TX(9763), Value(1.4), TX(2531), Value(1.0)}; invoke(t199736, NM(1804), SITE(130035), t199737, uint32_t(4)); }); });
Value N8_86709 = ({ const Value t199738[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box5_3758, undefined, t199738, uint32_t(5)); });
(void)({ const Value t199739 = P14_86701; ({ const Value t199740[] = {N8_86709, TX(2549)}; invoke(t199739, NM(181), SITE(130036), t199740, uint32_t(2)); }); });
(void)({ const Value t199741 = P14_86701; ({ const Value t199742[] = {N8_86709, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.45), TX(1424), Value(0.05)}), listed({Value(0.75), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199741, NM(236), SITE(130037), t199742, uint32_t(4)); }); });
(void)({ const Value t199743 = P14_86701; ({ const Value t199744[] = {N8_86709, Value(0.4), TX(1424), Value(0.6)}; invoke(t199743, NM(183), SITE(130038), t199744, uint32_t(4)); }); });
for (Walk t199745(listed({Value(10.0)})); t199745.next();) { Value x_86714 = t199745.now();
(void)({ const Value t199746 = P14_86701; ({ const Value t199747[] = {({ const Value t199748[] = {x_86714, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box5_3758, undefined, t199748, uint32_t(5)); }), TX(1424)}; invoke(t199746, NM(96), SITE(130039), t199747, uint32_t(2)); }); });
}
(void)({ const Value t199749 = P14_86701; ({ const Value t199750[] = {TX(9764), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t199749, NM(183), SITE(130040), t199750, uint32_t(4)); }); });
(void)({ const Value t199751 = P14_86701; ({ const Value t199752[] = {TX(9764), Value(3.6), TX(2531), Value(1.0)}; invoke(t199751, NM(183), SITE(130041), t199752, uint32_t(4)); }); });
(void)({ const Value t199753 = P14_86701; ({ const Value t199754[] = {TX(9765), Value(0.8), TX(1575), Value(0.45)}; invoke(t199753, NM(183), SITE(130042), t199754, uint32_t(4)); }); });
(void)({ const Value t199755 = P14_86701; ({ const Value t199756[] = {TX(9766), Value(0.8), TX(1424), Value(0.35)}; invoke(t199755, NM(183), SITE(130043), t199756, uint32_t(4)); }); });
(void)({ const Value t199757 = P14_86701; ({ const Value t199758[] = {TX(9767), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t199757, NM(183), SITE(130044), t199758, uint32_t(4)); }); });
(void)({ const Value t199759 = P14_86701; ({ const Value t199760[] = {({ const Value t199761[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box5_3758, undefined, t199761, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t199759, NM(96), SITE(130045), t199760, uint32_t(2)); }); });
Value J4_86710 = ({ const Value t199762[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box5_3758, undefined, t199762, uint32_t(5)); });
(void)({ const Value t199763 = P14_86701; ({ const Value t199764[] = {({ const Value t199765[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box5_3758, undefined, t199765, uint32_t(5)); }), TX(2549)}; invoke(t199763, NM(96), SITE(130046), t199764, uint32_t(2)); }); });
(void)({ const Value t199766 = P14_86701; ({ const Value t199767[] = {J4_86710, TX(2551)}; invoke(t199766, NM(96), SITE(130047), t199767, uint32_t(2)); }); });
(void)({ const Value t199768 = P14_86701; ({ const Value t199769[] = {J4_86710, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t199768, NM(1805), SITE(130048), t199769, uint32_t(4)); }); });
for (Walk t199770(listed({Value(63.8), Value(66.0), Value(68.2)})); t199770.next();) { Value x_86715 = t199770.now();
(void)({ const Value t199771 = P14_86701; ({ const Value t199772[] = {glue({TX(1643), x_86715, TX(9768)}), Value(0.4), TX(1424), Value(0.8)}; invoke(t199771, NM(1804), SITE(130049), t199772, uint32_t(4)); }); });
}
(void)({ const Value t199773 = P14_86701; ({ const Value t199774[] = {J4_86710, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t199773, NM(1804), SITE(130050), t199774, uint32_t(4)); }); });
Value K_86711 = ({ const Value t199775[] = {TX(9769)}; call(G.m_3755, undefined, t199775, uint32_t(1)); });
(void)({ const Value t199776 = P14_86701; ({ const Value t199777[] = {K_86711}; invoke(t199776, NM(181), SITE(130051), t199777, uint32_t(1)); }); });
(void)({ const Value t199778 = P14_86701; ({ const Value t199779[] = {K_86711, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.4), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199778, NM(236), SITE(130052), t199779, uint32_t(4)); }); });
(void)({ const Value t199780 = P14_86701; ({ const Value t199781[] = {K_86711, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.2), TX(1766), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(0.8), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t199780, NM(1803), SITE(130053), t199781, uint32_t(4)); }); });
(void)({ const Value t199782 = P14_86701; ({ const Value t199783[] = {K_86711, Value(0.5), TX(2505), Value(0.8)}; invoke(t199782, NM(183), SITE(130054), t199783, uint32_t(4)); }); });
return undefined;
}
// rear 122630
Value w14856(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87341 = c[0]; 
Value st4_87342 = ({ const Value t204663[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box6_3784, undefined, t204663, uint32_t(4)); });
(void)({ const Value t204664 = P14_87341; ({ const Value t204665[] = {st4_87342, TX(1423)}; invoke(t204664, NM(96), SITE(131697), t204665, uint32_t(2)); }); });
(void)({ const Value t204666 = P14_87341; ({ const Value t204667[] = {({ const Value t204668[] = {TX(10674)}; call(G.shut_3781, undefined, t204668, uint32_t(1)); }), TX(1423)}; invoke(t204666, NM(96), SITE(131698), t204667, uint32_t(2)); }); });
(void)({ const Value t204669[] = {P14_87341, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_3803, undefined, t204669, uint32_t(5)); });
(void)({ const Value t204670 = P14_87341; ({ const Value t204671[] = {({ const Value t204672[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov2_3783, undefined, t204672, uint32_t(4)); }), TX(1424)}; invoke(t204670, NM(96), SITE(131699), t204671, uint32_t(2)); }); });
(void)({ const Value t204673 = P14_87341; ({ const Value t204674[] = {({ const Value t204675[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov2_3783, undefined, t204675, uint32_t(4)); }), Value(0.8), TX(2531), Value(0.9)}; invoke(t204673, NM(1804), SITE(131700), t204674, uint32_t(4)); }); });
(void)({ const Value t204676 = P14_87341; ({ const Value t204677[] = {TX(10675), Value(1.8), TX(1423), Value(1.0)}; invoke(t204676, NM(1804), SITE(131701), t204677, uint32_t(4)); }); });
(void)({ const Value t204678 = P14_87341; ({ const Value t204679[] = {TX(10676), Value(1.8), TX(1423), Value(1.0)}; invoke(t204678, NM(1804), SITE(131702), t204679, uint32_t(4)); }); });
(void)({ const Value t204680 = P14_87341; ({ const Value t204681[] = {({ const Value t204682[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3784, undefined, t204682, uint32_t(5)); }), TX(1423)}; invoke(t204680, NM(96), SITE(131703), t204681, uint32_t(2)); }); });
(void)({ const Value t204683 = P14_87341; ({ const Value t204684[] = {({ const Value t204685[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box6_3784, undefined, t204685, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t204683, NM(1805), SITE(131704), t204684, uint32_t(4)); }); });
(void)({ const Value t204686 = P14_87341; ({ const Value t204687[] = {({ const Value t204688[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3784, undefined, t204688, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.6)}; invoke(t204686, NM(1804), SITE(131705), t204687, uint32_t(4)); }); });
(void)({ const Value t204689 = P14_87341; ({ const Value t204690[] = {({ const Value t204691[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box6_3784, undefined, t204691, uint32_t(4)); }), TX(1424)}; invoke(t204689, NM(181), SITE(131706), t204690, uint32_t(2)); }); });
(void)({ const Value t204692 = P14_87341; ({ const Value t204693[] = {({ const Value t204694[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box6_3784, undefined, t204694, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t204692, NM(181), SITE(131707), t204693, uint32_t(2)); }); });
(void)({ const Value t204695 = P14_87341; ({ const Value t204696[] = {({ const Value t204697[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3783, undefined, t204697, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t204695, NM(236), SITE(131708), t204696, uint32_t(4)); }); });
(void)({ const Value t204698 = P14_87341; ({ const Value t204699[] = {({ const Value t204700[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3783, undefined, t204700, uint32_t(3)); }), Value(0.6), TX(1424), Value(0.8)}; invoke(t204698, NM(183), SITE(131709), t204699, uint32_t(4)); }); });
(void)({ const Value t204701 = P14_87341; ({ const Value t204702[] = {({ const Value t204703[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov2_3783, undefined, t204703, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t204701, NM(183), SITE(131710), t204702, uint32_t(4)); }); });
(void)({ const Value t204704 = P14_87341; ({ const Value t204705[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t204704, NM(539), SITE(131711), t204705, uint32_t(3)); }); });
(void)({ const Value t204706 = P14_87341; ({ const Value t204707[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t204706, NM(539), SITE(131712), t204707, uint32_t(3)); }); });
Value b_87343 = ({ const Value t204708[] = {G.E15_3826}; call(G.half2_3779, undefined, t204708, uint32_t(1)); });
(void)({ const Value t204709 = P14_87341; ({ const Value t204710[] = {b_87343}; invoke(t204709, NM(181), SITE(131713), t204710, uint32_t(1)); }); });
(void)({ const Value t204711 = P14_87341; ({ const Value t204712[] = {b_87343, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.12), TX(1766), Value(0.2)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t204711, NM(236), SITE(131714), t204712, uint32_t(4)); }); });
(void)({ const Value t204713 = P14_87341; ({ const Value t204714[] = {b_87343, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1766), Value(0.72)}), listed({Value(0.05), TX(1766), Value(0.3)}), listed({Value(0.11), TX(1766), Value(0.0)}), listed({Value(0.89), TX(1766), Value(0.0)}), listed({Value(0.95), TX(1766), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.72)})})}; invoke(t204713, NM(1803), SITE(131715), t204714, uint32_t(4)); }); });
(void)({ const Value t204715 = P14_87341; ({ const Value t204716[] = {b_87343, Value(0.9), TX(2505), Value(0.75)}; invoke(t204715, NM(183), SITE(131716), t204716, uint32_t(4)); }); });
(void)({ const Value t204717 = P14_87341; ({ const Value t204718[] = {({ const Value t204719[] = {TX(10677)}; call(G.arch2_3780, undefined, t204719, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t204717, NM(183), SITE(131717), t204718, uint32_t(4)); }); });
(void)({ const Value t204720 = P14_87341; ({ const Value t204721[] = {({ const Value t204722[] = {TX(10678)}; call(G.run4_3782, undefined, t204722, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.45)}; invoke(t204720, NM(1804), SITE(131718), t204721, uint32_t(4)); }); });
{ double x_87346 = 6.0;
for (; (x_87346 < 102.0); (void)(x_87346 = (x_87346 + 9.6))) {
(void)({ const Value t204724 = P14_87341; ({ const Value t204725[] = {glue({TX(1643), ({ const Value t204726[] = {Value(x_87346)}; call(G.R_3775, undefined, t204726, uint32_t(1)); }), TX(10679)}), Value(1.0), TX(2505), Value(0.4)}; invoke(t204724, NM(1804), SITE(131719), t204725, uint32_t(4)); }); });
} }
Value d_87344 = ({ const Value t204727[] = {TX(10680)}; call(G.half2_3779, undefined, t204727, uint32_t(1)); });
(void)({ const Value t204728 = P14_87341; ({ const Value t204729[] = {d_87344, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t204728, NM(181), SITE(131720), t204729, uint32_t(2)); }); });
(void)({ const Value t204730 = P14_87341; ({ const Value t204731[] = {d_87344, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204730, NM(236), SITE(131721), t204731, uint32_t(4)); }); });
(void)({ const Value t204732 = P14_87341; ({ const Value t204733[] = {({ const Value t204734[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3784, undefined, t204734, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t204732, NM(181), SITE(131722), t204733, uint32_t(2)); }); });
(void)({ const Value t204735 = P14_87341; ({ const Value t204736[] = {({ const Value t204737[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3784, undefined, t204737, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204735, NM(236), SITE(131723), t204736, uint32_t(4)); }); });
(void)({ const Value t204738 = P14_87341; ({ const Value t204739[] = {({ const Value t204740[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3784, undefined, t204740, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.7)}; invoke(t204738, NM(183), SITE(131724), t204739, uint32_t(4)); }); });
(void)({ const Value t204741 = P14_87341; ({ const Value t204742[] = {TX(10681), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t204741, NM(1804), SITE(131725), t204742, uint32_t(4)); }); });
Value f3_87345 = ({ const Value t204743[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box6_3784, undefined, t204743, uint32_t(5)); });
(void)({ const Value t204744 = P14_87341; ({ const Value t204745[] = {f3_87345, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204744, NM(96), SITE(131726), t204745, uint32_t(2)); }); });
(void)({ const Value t204746 = P14_87341; ({ const Value t204747[] = {f3_87345, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204746, NM(1805), SITE(131727), t204747, uint32_t(4)); }); });
(void)({ const Value t204748 = P14_87341; ({ const Value t204749[] = {f3_87345, Value(0.6), TX(1424), Value(0.8)}; invoke(t204748, NM(1804), SITE(131728), t204749, uint32_t(4)); }); });
(void)({ const Value t204750 = P14_87341; ({ const Value t204751[] = {({ const Value t204752[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3784, undefined, t204752, uint32_t(5)); }), TX(2531)}; invoke(t204750, NM(96), SITE(131729), t204751, uint32_t(2)); }); });
(void)({ const Value t204753 = P14_87341; ({ const Value t204754[] = {({ const Value t204755[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3784, undefined, t204755, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t204753, NM(1805), SITE(131730), t204754, uint32_t(4)); }); });
(void)({ const Value t204756 = P14_87341; ({ const Value t204757[] = {({ const Value t204758[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box6_3784, undefined, t204758, uint32_t(5)); }), TX(1424)}; invoke(t204756, NM(96), SITE(131731), t204757, uint32_t(2)); }); });
(void)({ const Value t204759 = P14_87341; ({ const Value t204760[] = {TX(2524), ({ const Value t204761[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov2_3783, undefined, t204761, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t204759, NM(257), SITE(131732), t204760, uint32_t(3)); }); });
(void)({ const Value t204762 = P14_87341; ({ const Value t204763[] = {TX(1857), ({ const Value t204764[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3783, undefined, t204764, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204762, NM(257), SITE(131733), t204763, uint32_t(3)); }); });
(void)({ const Value t204765[] = {P14_87341, ({ const Value t204766[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3783, undefined, t204766, uint32_t(3)); })}; call(G.redTurn_3801, undefined, t204765, uint32_t(2)); });
(void)({ const Value t204767 = P14_87341; ({ const Value t204768[] = {TX(46), ({ const Value t204769[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov2_3783, undefined, t204769, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204767, NM(257), SITE(131734), t204768, uint32_t(3)); }); });
(void)({ const Value t204770 = P14_87341; ({ const Value t204771[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t204770, NM(573), SITE(131735), t204771, uint32_t(4)); }); });
return undefined;
}
// rear 123176
Value w14874(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87446 = c[0]; 
(void)({ const Value t205721[] = {P14_87446, ({ const Value t205722[] = {TX(10848)}; call(G.run4_3782, undefined, t205722, uint32_t(1)); }), Value(2.1), TX(2531)}; call(G.tube6_3805, undefined, t205721, uint32_t(4)); });
(void)({ const Value t205723[] = {P14_87446, TX(10849), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205723, uint32_t(5)); });
(void)({ const Value t205724 = P14_87446; ({ const Value t205725[] = {({ const Value t205726[] = {TX(10850)}; call(G.run4_3782, undefined, t205726, uint32_t(1)); }), Value(0.9), TX(2531), Value(1.0)}; invoke(t205724, NM(1804), SITE(132052), t205725, uint32_t(4)); }); });
(void)({ const Value t205727 = P14_87446; ({ const Value t205728[] = {({ const Value t205729[] = {TX(10851)}; call(G.half2_3779, undefined, t205729, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t205727, NM(181), SITE(132053), t205728, uint32_t(2)); }); });
Value t_87447 = ({ const Value t205730[] = {TX(10852)}; call(G.half2_3779, undefined, t205730, uint32_t(1)); });
(void)({ const Value t205731 = P14_87446; ({ const Value t205732[] = {t_87447}; invoke(t205731, NM(181), SITE(132054), t205732, uint32_t(1)); }); });
(void)({ const Value t205733 = P14_87446; ({ const Value t205734[] = {t_87447, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t205733, NM(236), SITE(132055), t205734, uint32_t(4)); }); });
(void)({ const Value t205735 = P14_87446; ({ const Value t205736[] = {TX(10853), Value(2.0), TX(2531), Value(1.0)}; invoke(t205735, NM(1804), SITE(132056), t205736, uint32_t(4)); }); });
(void)({ const Value t205737[] = {P14_87446, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205737, uint32_t(3)); });
(void)({ const Value t205738[] = {P14_87446, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_3797, undefined, t205738, uint32_t(2)); });
(void)({ const Value t205739[] = {P14_87446, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_3797, undefined, t205739, uint32_t(2)); });
(void)({ const Value t205740[] = {P14_87446, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205740, uint32_t(3)); });
(void)({ const Value t205741[] = {P14_87446, Value(154.0)}; call(G.hat2_3800, undefined, t205741, uint32_t(2)); });
(void)({ const Value t205742[] = {P14_87446, ({ const Value t205743[] = {TX(10854)}; call(G.half2_3779, undefined, t205743, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_3798, undefined, t205742, uint32_t(4)); });
(void)({ const Value t205744 = P14_87446; ({ const Value t205745[] = {({ const Value t205746[] = {TX(10855)}; call(G.shut_3781, undefined, t205746, uint32_t(1)); }), TX(1575)}; invoke(t205744, NM(96), SITE(132057), t205745, uint32_t(2)); }); });
(void)({ const Value t205747 = P14_87446; ({ const Value t205748[] = {({ const Value t205749[] = {TX(10855)}; call(G.shut_3781, undefined, t205749, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t205747, NM(1805), SITE(132058), t205748, uint32_t(4)); }); });
(void)({ const Value t205750 = P14_87446; ({ const Value t205751[] = {({ const Value t205752[] = {TX(10855)}; call(G.shut_3781, undefined, t205752, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205750, NM(1804), SITE(132059), t205751, uint32_t(4)); }); });
(void)({ const Value t205753 = P14_87446; ({ const Value t205754[] = {({ const Value t205755[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3783, undefined, t205755, uint32_t(3)); }), TX(2531)}; invoke(t205753, NM(181), SITE(132060), t205754, uint32_t(2)); }); });
(void)({ const Value t205756 = P14_87446; ({ const Value t205757[] = {({ const Value t205758[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3783, undefined, t205758, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205756, NM(236), SITE(132061), t205757, uint32_t(4)); }); });
(void)({ const Value t205759 = P14_87446; ({ const Value t205760[] = {({ const Value t205761[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3783, undefined, t205761, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t205759, NM(183), SITE(132062), t205760, uint32_t(4)); }); });
(void)({ const Value t205762 = P14_87446; ({ const Value t205763[] = {({ const Value t205764[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov2_3783, undefined, t205764, uint32_t(3)); }), TX(1424)}; invoke(t205762, NM(181), SITE(132063), t205763, uint32_t(2)); }); });
(void)({ const Value t205765 = P14_87446; ({ const Value t205766[] = {({ const Value t205767[] = {TX(10856)}; call(G.shut_3781, undefined, t205767, uint32_t(1)); }), TX(2549)}; invoke(t205765, NM(96), SITE(132064), t205766, uint32_t(2)); }); });
(void)({ const Value t205768 = P14_87446; ({ const Value t205769[] = {({ const Value t205770[] = {TX(10856)}; call(G.shut_3781, undefined, t205770, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t205768, NM(1805), SITE(132065), t205769, uint32_t(4)); }); });
(void)({ const Value t205771 = P14_87446; ({ const Value t205772[] = {({ const Value t205773[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov2_3783, undefined, t205773, uint32_t(3)); }), TX(2531)}; invoke(t205771, NM(96), SITE(132066), t205772, uint32_t(2)); }); });
(void)({ const Value t205774 = P14_87446; ({ const Value t205775[] = {({ const Value t205776[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box6_3784, undefined, t205776, uint32_t(5)); }), TX(2531)}; invoke(t205774, NM(181), SITE(132067), t205775, uint32_t(2)); }); });
(void)({ const Value t205777[] = {P14_87446, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_3804, undefined, t205777, uint32_t(4)); });
(void)({ const Value t205778 = P14_87446; ({ const Value t205779[] = {({ const Value t205780[] = {TX(10857)}; call(G.half2_3779, undefined, t205780, uint32_t(1)); }), ({ const Value t205781[] = {P14_87446}; call(G.second_3806, undefined, t205781, uint32_t(1)); })}; invoke(t205778, NM(181), SITE(132068), t205779, uint32_t(2)); }); });
Value b_87448 = ({ const Value t205782[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box6_3784, undefined, t205782, uint32_t(5)); });
(void)({ const Value t205783 = P14_87446; ({ const Value t205784[] = {b_87448, ({ const Value t205785[] = {P14_87446}; call(G.second_3806, undefined, t205785, uint32_t(1)); })}; invoke(t205783, NM(181), SITE(132069), t205784, uint32_t(2)); }); });
(void)({ const Value t205786 = P14_87446; ({ const Value t205787[] = {b_87448, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205786, NM(236), SITE(132070), t205787, uint32_t(4)); }); });
(void)({ const Value t205788 = P14_87446; ({ const Value t205789[] = {b_87448, Value(0.4), TX(1424), Value(0.6)}; invoke(t205788, NM(183), SITE(132071), t205789, uint32_t(4)); }); });
(void)({ const Value t205790 = P14_87446; ({ const Value t205791[] = {TX(10858), Value(0.35), TX(1424), Value(0.5)}; invoke(t205790, NM(183), SITE(132072), t205791, uint32_t(4)); }); });
Value g_87449 = ({ const Value t205792[] = {TX(10859)}; call(G.half2_3779, undefined, t205792, uint32_t(1)); });
(void)({ const Value t205793 = P14_87446; ({ const Value t205794[] = {g_87449}; invoke(t205793, NM(181), SITE(132073), t205794, uint32_t(1)); }); });
(void)({ const Value t205795 = P14_87446; ({ const Value t205796[] = {g_87449, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1766), Value(0.9)}), listed({Value(0.24), TX(1766), Value(0.5)}), listed({Value(0.3), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t205795, NM(236), SITE(132074), t205796, uint32_t(4)); }); });
(void)({ const Value t205797 = P14_87446; ({ const Value t205798[] = {g_87449, Value(0.4), TX(2505), Value(0.7)}; invoke(t205797, NM(183), SITE(132075), t205798, uint32_t(4)); }); });
(void)({ const Value t205799 = P14_87446; ({ const Value t205800[] = {TX(46), ({ const Value t205801[] = {TX(10860)}; call(G.shut_3781, undefined, t205801, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t205799, NM(257), SITE(132076), t205800, uint32_t(3)); }); });
return undefined;
}
// dash 126387
Value w15019(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88254 = c[0]; 
(void)({ const Value t211222[] = {P14_88254, TX(11974), Value((-28.0)), Value((-16.2))}; call(G.lid3_3876, undefined, t211222, uint32_t(4)); });
(void)({ const Value t211223 = P14_88254; ({ const Value t211224[] = {TX(11975), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211223, NM(181), SITE(134192), t211224, uint32_t(2)); }); });
(void)({ const Value t211225 = P14_88254; ({ const Value t211226[] = {TX(11976), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211225, NM(181), SITE(134193), t211226, uint32_t(2)); }); });
(void)({ const Value t211227 = P14_88254; ({ const Value t211228[] = {TX(11977), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t211227, NM(183), SITE(134194), t211228, uint32_t(4)); }); });
(void)({ const Value t211229 = P14_88254; ({ const Value t211230[] = {TX(11978), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t211229, NM(183), SITE(134195), t211230, uint32_t(4)); }); });
Value c2_88255 = TX(11979);
(void)({ const Value t211231 = P14_88254; ({ const Value t211232[] = {c2_88255, TX(1424)}; invoke(t211231, NM(181), SITE(134196), t211232, uint32_t(2)); }); });
(void)({ const Value t211233 = P14_88254; ({ const Value t211234[] = {c2_88255, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t211233, NM(236), SITE(134197), t211234, uint32_t(4)); }); });
(void)({ const Value t211235 = P14_88254; ({ const Value t211236[] = {c2_88255, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t211235, NM(183), SITE(134198), t211236, uint32_t(4)); }); });
(void)({ const Value t211237 = P14_88254; ({ const Value t211238[] = {({ const Value t211239[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_3864, undefined, t211239, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t211237, NM(181), SITE(134199), t211238, uint32_t(2)); }); });
for (Walk t211240(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t211240.next();) { Value x_88256 = t211240.now();
(void)({ const Value t211241 = P14_88254; ({ const Value t211242[] = {({ const Value t211243[] = {Value((num(x_88256) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_3864, undefined, t211243, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t211241, NM(181), SITE(134200), t211242, uint32_t(2)); }); });
}
(void)({ const Value t211244[] = {P14_88254, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t211244, uint32_t(7)); });
(void)({ const Value t211245[] = {P14_88254, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_3874, undefined, t211245, uint32_t(4)); });
(void)({ const Value t211246[] = {P14_88254, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t211246, uint32_t(7)); });
(void)({ const Value t211247[] = {P14_88254, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t211247, uint32_t(7)); });
(void)({ const Value t211248[] = {P14_88254, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent5_3873, undefined, t211248, uint32_t(7)); });
(void)({ const Value t211249 = P14_88254; ({ const Value t211250[] = {TX(11980), Value(0.4), TX(1424), Value(0.7)}; invoke(t211249, NM(183), SITE(134201), t211250, uint32_t(4)); }); });
(void)({ const Value t211251 = P14_88254; ({ const Value t211252[] = {({ const Value t211253[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3864, undefined, t211253, uint32_t(5)); }), TX(1424)}; invoke(t211251, NM(181), SITE(134202), t211252, uint32_t(2)); }); });
(void)({ const Value t211254 = P14_88254; ({ const Value t211255[] = {({ const Value t211256[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_3865, undefined, t211256, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t211254, NM(181), SITE(134203), t211255, uint32_t(2)); }); });
(void)({ const Value t211257 = P14_88254; ({ const Value t211258[] = {({ const Value t211259[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3864, undefined, t211259, uint32_t(5)); }), TX(1424)}; invoke(t211257, NM(181), SITE(134204), t211258, uint32_t(2)); }); });
(void)({ const Value t211260 = P14_88254; ({ const Value t211261[] = {TX(11981), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t211260, NM(181), SITE(134205), t211261, uint32_t(2)); }); });
(void)({ const Value t211262 = P14_88254; ({ const Value t211263[] = {TX(11982), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t211262, NM(183), SITE(134206), t211263, uint32_t(4)); }); });
for (Walk t211264(listed({Value(37.0), Value(46.4), Value(55.8)})); t211264.next();) { Value x_88257 = t211264.now();
{
(void)({ const Value t211265 = P14_88254; ({ const Value t211266[] = {({ const Value t211267[] = {x_88257, Value((-46.6)), Value(3.3)}; call(G.el_3865, undefined, t211267, uint32_t(3)); }), TX(1424)}; invoke(t211265, NM(181), SITE(134207), t211266, uint32_t(2)); }); });
(void)({ const Value t211268 = P14_88254; ({ const Value t211269[] = {({ const Value t211270[] = {x_88257, Value((-46.6)), Value(3.3)}; call(G.el_3865, undefined, t211270, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t211268, NM(183), SITE(134208), t211269, uint32_t(4)); }); });
(void)({ const Value t211271 = P14_88254; ({ const Value t211272[] = {({ const Value t211273[] = {Value((num(x_88257) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_3864, undefined, t211273, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t211271, NM(181), SITE(134209), t211272, uint32_t(2)); }); });
}
}
(void)({ const Value t211274[] = {P14_88254, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_3877, undefined, t211274, uint32_t(5)); });
return undefined;
}
// bonnet 129916
Value w15154(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89159 = c[0]; 
Value T4_89160 = ({ const Value t217658[] = {P14_89159}; call(G.top_3936, undefined, t217658, uint32_t(1)); }); Value N8_89161 = ({ const Value t217659[] = {TX(13209)}; call(G.shut_3781, undefined, t217659, uint32_t(1)); });
(void)({ const Value t217660 = P14_89159; ({ const Value t217661[] = {N8_89161, T4_89160}; invoke(t217660, NM(181), SITE(136580), t217661, uint32_t(2)); }); });
(void)({ const Value t217662 = P14_89159; ({ const Value t217663[] = {N8_89161, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217662, NM(236), SITE(136581), t217663, uint32_t(4)); }); });
(void)({ const Value t217664 = P14_89159; ({ const Value t217665[] = {({ const Value t217666[] = {TX(13210)}; call(G.run4_3782, undefined, t217666, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t217664, NM(183), SITE(136582), t217665, uint32_t(4)); }); });
for (Walk t217667(listed({Value((-86.0)), Value(26.0)})); t217667.next();) { Value x_89162 = t217667.now();
(void)({ const Value t217668 = P14_89159; ({ const Value t217669[] = {({ const Value t217670[] = {glue({Value((num(x_89162) - 14.0)), TX(13211), Value((num(x_89162) - 8.0)), TX(13212), x_89162, TX(13213), add(x_89162, Value(8.0)), TX(13214), add(x_89162, Value(12.0)), TX(13215)})}; call(G.shut_3781, undefined, t217670, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217668, NM(236), SITE(136583), t217669, uint32_t(4)); }); });
}
for (Walk t217671(listed({Value((-46.0)), Value((-20.0))})); t217671.next();) { Value s2_89163 = t217671.now();
(void)({ const Value t217672 = P14_89159; ({ const Value t217673[] = {({ const Value t217674[] = {glue({s2_89163, TX(13216), add(s2_89163, Value(1.0)), TX(13217), add(s2_89163, Value(8.0)), TX(13218), add(s2_89163, Value(9.0)), TX(13219)})}; call(G.shut_3781, undefined, t217674, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t217672, NM(181), SITE(136584), t217673, uint32_t(3)); }); });
}
(void)({ const Value t217675 = P14_89159; ({ const Value t217676[] = {TX(13220), Value(1.0), TX(1424), Value(1.0)}; invoke(t217675, NM(183), SITE(136585), t217676, uint32_t(4)); }); });
(void)({ const Value t217677 = P14_89159; ({ const Value t217678[] = {TX(13221), Value(0.3), TX(2532), Value(0.5)}; invoke(t217677, NM(183), SITE(136586), t217678, uint32_t(4)); }); });
return undefined;
}
// plain9 130480
Value w15187(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89405 = c[0]; Value L3_89406 = c[1]; Value X_89407 = c[2]; Value t218711 = c[3]; if (t218711.undef()) t218711 = Value(object()); Value o_89408 = t218711; 
const Value t218713 = listOf(({ const Value t218712[] = {P14_89405, L3_89406, X_89407, o_89408}; call(G.gap2_3953, undefined, t218712, uint32_t(4)); })); Value x_89409 = element(t218713, 0.0); Value y_89410 = element(t218713, 1.0); double a2_89411 = (num(x_89409) * num(({ const Value t218714 = get(o_89408, NM(2504), SITE(136951)); !t218714.none() ? t218714 : Value(0.66); }))); double b_89412 = (num(x_89409) * num(({ const Value t218715 = get(o_89408, NM(1715), SITE(136952)); !t218715.none() ? t218715 : Value(0.46); }))); Value q2_89413 = ({ const Value t218716 = get(o_89408, NM(224), SITE(136953)); !t218716.none() ? t218716 : Value(0.0); });
if (truthy(({ const Value t218717 = get(o_89408, NM(13), SITE(136954)); truthy(t218717) ? t218717 : get(get(P14_89405, NM(112), SITE(136955)), NM(381), SITE(136956)); }))) {
(void)({ const Value t218718[] = {P14_89405, ({ const Value t218719[] = {Value(a2_89411), q2_89413, Value(b_89412), Value((num(y_89410) - 2.0)), ({ const Value t218720 = get(o_89408, NM(3244), SITE(136957)); truthy(t218720) ? t218720 : Value(0.0); })}; call(G.between4_3964, undefined, t218719, uint32_t(5)); }), q2_89413, y_89410, ({ const Value t218721 = get(o_89408, NM(13), SITE(136958)); truthy(t218721) ? t218721 : Value(0.05); })}; call(G.raise_3956, undefined, t218718, uint32_t(5)); });
}
(void)({ const Value t218722[] = {P14_89405, ({ const Value t218723[] = {Value(a2_89411), q2_89413, Value(b_89412), Value((num(y_89410) - 2.0)), ({ const Value t218724 = get(o_89408, NM(3244), SITE(136959)); truthy(t218724) ? t218724 : Value(0.0); })}; call(G.two5_3962, undefined, t218723, uint32_t(5)); }), ({ const Value t218725 = get(o_89408, NM(181), SITE(136960)); !t218725.none() ? t218725 : Value(0.3); })}; call(G.fold_3955, undefined, t218722, uint32_t(3)); });
if (truthy(get(o_89408, NM(3245), SITE(136961)))) {
(void)({ const Value t218726[] = {P14_89405, Value((num(x_89409) * 0.42)), get(o_89408, NM(3245), SITE(136962))}; call(G.jets_3961, undefined, t218726, uint32_t(3)); });
}
return listed({x_89409, y_89410});
}
// at0 130777
Value f15226(Value l_89612, Value X_89605, Value L3_89604) { 
return ({ const Value t219225 = l_89612; ({ const Value t219226[] = {Value(function(w15227, "", 1, {X_89605, L3_89604}, 2))}; invoke(t219225, NM(16), SITE(137014), t219226, uint32_t(1)); }); });
}
// key7 131041
Value f15262(Value p_89767) { 
return ({ const Value t219537 = ({ const Value t219535 = p_89767; ({ const Value t219536[] = {Value(function(w15263, "", 1, {}, 2))}; invoke(t219535, NM(16), SITE(137101), t219536, uint32_t(1)); }); }); invoke(t219537, NM(17), SITE(137102), nullptr, uint32_t(0)); });
}
// e 131052
Value f15268(Value l_89786) { 
return ({ const Value t219547 = l_89786; !truthy(t219547) ? t219547 : listed({element(l_89786, 0.0), element(l_89786, 2.0), element(l_89786, 3.0)}); });
}
// paintSky 131489
Value w15335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90057 = c[0]; 
(void)({ const Value t220053 = self; ({ const Value t220054[] = {TX(1268), get(q2_90057, NM(115), SITE(137553)), ({ const Value t220055 = get(self, NM(321), SITE(137554)); ({ const Value t220056[] = {q2_90057}; invoke(t220055, NM(267), SITE(137555), t220056, uint32_t(1)); }); })}; invoke(t220053, NM(967), SITE(137556), t220054, uint32_t(3)); }); });
(void)({ const Value t220057 = get(self, NM(312), SITE(137557)); invoke(t220057, NM(540), SITE(137558), nullptr, uint32_t(0)); });
return undefined;
}
// clear 131622
Value w15353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t220188 = true; set(self, NM(1273), Value(t220188), SITE(137706)); t220188; });
for (Walk t220189(listed({get(self, NM(197), SITE(137707)), get(self, NM(299), SITE(137708)), get(self, NM(621), SITE(137709)), get(self, NM(337), SITE(137710))})); t220189.next();) { Value m3_90089 = t220189.now();
(void)({ const Value t220190 = m3_90089; invoke(t220190, NM(178), SITE(137711), nullptr, uint32_t(0)); });
}
return undefined;
}
// FS 132808
Value w15468(const Call& c) { Globals& G = *now_; (void)c;     Value out10_90822 = c[0]; Value body3_90823 = c[1]; 
return glue({TX(13404), G.COMMON_4044, TX(197), ({ const Value t221927 = out10_90822; ({ const Value t221928[] = {regex(TX(13406), "g"), TX(1422)}; invoke(t221927, NM(1536), SITE(139144), t221928, uint32_t(2)); }); }), TX(13409), body3_90823});
}
// sure 133120
Value w15481(const Call& c) { Globals& G = *now_; (void)c;     Value o_90901 = c[0]; Value f3_90902 = c[1]; 
{ try {
return call(f3_90902, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t222172) { (void)t222172; Value e_90903 = t222172.v;
Value k_90904 = glue({get(o_90901, NM(135), SITE(139380))});
if (!truthy(({ const Value t222173 = G.told_4068; ({ const Value t222174[] = {k_90904}; invoke(t222173, NM(57), SITE(139381), t222174, uint32_t(1)); }); }))) {
{
(void)({ const Value t222175 = G.told_4068; ({ const Value t222176[] = {k_90904}; invoke(t222175, NM(232), SITE(139382), t222176, uint32_t(1)); }); });
(void)({ const Value t222177 = global(NM(2280), SITE(139383)); ({ const Value t222178[] = {TX(13423), k_90904, get(e_90903, NM(2597), SITE(139384))}; invoke(t222177, NM(36), SITE(139385), t222178, uint32_t(3)); }); });
}
}
return null;
} }
}
// function 134383
Value w15601(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_91490 = c.fn->held_()[0]; const Value s2_91459 = c.fn->held_()[1]; const Value yard4_91587 = c.fn->held_()[2]; const Value alive2_91588 = c.fn->held_()[3];   
return ({ const Value t224283 = get(self, NM(1446), SITE(141261)); ({ const Value t224284[] = {self, K_91490, s2_91459, ({ Arr* t224285 = array(2); spread(t224285, yard4_91587); spread(t224285, alive2_91588); Value{t224285}; })}; invoke(t224283, NM(307), SITE(141262), t224284, uint32_t(4)); }); });
}
// speaker4 136291
Value w15770(const Call& c) { (void)c;     Value D9_92393 = c[0]; Value b_92394 = c[1]; Value h4_92395 = c[2]; Value r_92396 = c[3]; Value t226966 = c[4]; if (t226966.undef()) t226966 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92397 = t226966; 
(void)({ const Value t226967 = D9_92393; ({ const Value t226968[] = {({ const Value t226969 = D9_92393; ({ const Value t226970[] = {b_92394, h4_92395, r_92396}; invoke(t226969, NM(15), SITE(142872), t226970, uint32_t(3)); }); }), col_92397}; invoke(t226967, NM(181), SITE(142873), t226968, uint32_t(2)); }); });
(void)({ const Value t226971 = D9_92393; ({ const Value t226972[] = {({ const Value t226973 = D9_92393; ({ const Value t226974[] = {b_92394, h4_92395, r_92396}; invoke(t226973, NM(15), SITE(142874), t226974, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t226971, NM(47), SITE(142875), t226972, uint32_t(4)); }); });
(void)({ const Value t226975 = D9_92393; ({ const Value t226976[] = {({ const Value t226977 = D9_92393; ({ const Value t226978[] = {b_92394, h4_92395, Value((num(r_92396) * 0.72))}; invoke(t226977, NM(15), SITE(142876), t226978, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t226975, NM(47), SITE(142877), t226976, uint32_t(4)); }); });
return undefined;
}
// sip 137744
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value o_92974 = c[0]; Value u_92975 = c[1]; 
double s2_92976 = ({ Value t228485 = ({ const Value t228483[] = {Value(((Jmod(num(u_92975), 6.0) - 2.0) * 2.0))}; call(G.ease9_4205, undefined, t228483, uint32_t(1)); }); (num(t228485) * (1.0 - num(({ const Value t228484[] = {Value(((Jmod(num(u_92975), 6.0) - 3.6) * 2.0))}; call(G.ease9_4205, undefined, t228484, uint32_t(1)); })))); });
(void)({ const Value t228486[] = {o_92974, Value(G.STAND2_4225), Value((2.0 - (4.0 * s2_92976))), Value((4.0 - (16.0 * s2_92976))), TX(762), TX(2111)}; call(G.pose2_4241, undefined, t228486, uint32_t(6)); });
(void)({ const Value t228488 = ({ const Value t228487[] = {Value(0.24), Value(0.13), Value(s2_92976)}; call(G.mix13_4204, undefined, t228487, uint32_t(3)); }); put(o_92974, Value(11.0), t228488); t228488; });
(void)({ const Value t228490 = ({ const Value t228489[] = {Value((-0.3)), Value(0.06), Value(s2_92976)}; call(G.mix13_4204, undefined, t228489, uint32_t(3)); }); put(o_92974, Value(12.0), t228490); t228490; });
return undefined;
}
// act 138324
Value w15937(const Call& c) { (void)c;     Value n3_93090 = c[0]; Value d_93091 = c[1]; 
return made(SHAPE(2191), {TX(13722), n3_93090, d_93091});
}
// call2 138325
Value w15938(const Call& c) { (void)c;     Value f3_93092 = c[0]; 
return made(SHAPE(2192), {TX(735), f3_93092});
}
// spin 139401
Value f16011(Value q2_93602, Value a2_93603, Value x_93587, Value ox_93595, Value k_93591, Value y_93596) { 
(void)({ const Value t230842 = x_93587; ({ const Value t230843[] = {add(ox_93595, Value((num(q2_93602) * num(k_93591)))), y_93596}; invoke(t230842, NM(180), SITE(145955), t230843, uint32_t(2)); }); });
(void)({ const Value t230844 = x_93587; ({ const Value t230845[] = {a2_93603}; invoke(t230844, NM(556), SITE(145956), t230845, uint32_t(1)); }); });
(void)({ const Value t230846 = x_93587; ({ const Value t230847[] = {Value(({ double t230848 = (-num(ox_93595)); (t230848 - (num(q2_93602) * num(k_93591))); })), Value((-num(y_93596)))}; invoke(t230846, NM(180), SITE(145957), t230847, uint32_t(2)); }); });
return undefined;
}
// constructor 141173
Value w16150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94587 = c[0]; 
(void)({ const Value t233268 = ({ const Value t233267[] = {el2_94587}; construct(G.Surface_48, t233267, uint32_t(1)); }); set(self, NM(77), t233268, SITE(148187)); t233268; });
(void)({ Value t233271 = get(self, NM(77), SITE(148188)); ({ const Value t233270 = ({ const Value t233269[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t233269, uint32_t(3)); }); set(t233271, NM(480), t233270, SITE(148189)); t233270; }); });
(void)({ const Value t233272 = construct(G.Scene3_4278, nullptr, uint32_t(0)); set(self, NM(1988), t233272, SITE(148190)); t233272; });
(void)({ const Value t233273 = construct(G.Motion_283, nullptr, uint32_t(0)); set(self, NM(1339), t233273, SITE(148191)); t233273; });
(void)({ const double t233274 = 0.0; set(self, NM(2216), Value(t233274), SITE(148192)); t233274; });
(void)({ const double t233275 = 0.0; set(self, NM(539), Value(t233275), SITE(148193)); t233275; });
(void)({ const Value t233276 = construct(G.Helper_3452, nullptr, uint32_t(0)); set(self, NM(1766), t233276, SITE(148194)); t233276; });
(void)({ const Value t233277 = made(SHAPE(2233), {Value(function(w16151, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(322), t233277, SITE(148195)); t233277; });
(void)({ const double t233278 = 0.0; set(self, NM(805), Value(t233278), SITE(148196)); t233278; });
return self;
}
// wetShare 142424
Value w16293(const Call& c) { Globals& G = *now_; (void)c;     Value v_95076 = c[0]; Value h4_95077 = c[1]; 
double mm_95078 = Jmin(60.0, num(h4_95077)); double vf_95079 = (22.2 * Jpow((Jmax(mm_95078, 0.3) / 7.0), (-0.259))); double swim2_95080 = ({ Value t235000 = ({ const Value t234998[] = {Value(mm_95078), Value(0.6), Value(1.8)}; call(G.ease_223, undefined, t234998, uint32_t(3)); }); (num(t235000) * num(({ const Value t234999[] = {v_95076, Value((0.66 * vf_95079)), Value((1.21 * vf_95079))}; call(G.ease_223, undefined, t234999, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_95078)) * Jmin(num(v_95076), 36.0)) / 36.0)) * (1.0 - ({ double t235002 = (0.09 * num(({ const Value t235001[] = {Value(mm_95078), Value(1.0), Value(2.5)}; call(G.ease_223, undefined, t235001, uint32_t(3)); }))); (t235002 * Jmin(1.0, (num(v_95076) / 14.0))); }))) * (1.0 - (0.9 * swim2_95080))));
}
// function 143421
Value w16386(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top2_95355 = num(c.fn->held_()[0]); const Value g_95353 = c.fn->held_()[1]; const Value S37_95354 = c.fn->held_()[2];  Value c3_95358 = c[0]; 
return Value((((less(get(c3_95358, NM(1041), SITE(151085)), Value(top2_95355), 2) && (!truthy(element(element(G.KIND12_4372, g_95353), 3.0)) || (({ Value t236221 = get(c3_95358, NM(177), SITE(151086)); less(t236221, add(S37_95354, Value(1.0)), 2); }) && ({ Value t236222 = get(c3_95358, NM(177), SITE(151087)); less(t236222, Value((num(S37_95354) - 1.0)), 3); })))) && ({ double t236226 = ({ Value t236225 = get(self, NM(336), SITE(151088)); (num(t236225) - num(({ const Value t236224 = ({ Value t236223 = get(self, NM(2876), SITE(151089)); element(t236223, get(c3_95358, NM(49), SITE(151090))); }); !t236224.none() ? t236224 : Value((-99.0)); }))); }); (t236226 > G.AGAIN_4379); })) && !truthy(({ const Value t236228 = ({ const Value t236227 = element(get(self, NM(552), SITE(151091)), g_95353); truthy(t236227) ? t236227 : Value(array()); }); ({ const Value t236229[] = {get(c3_95358, NM(49), SITE(151092))}; invoke(t236228, NM(277), SITE(151093), t236229, uint32_t(1)); }); }))));
}
// function 143723
Value w16460(const Call& c) { Globals& G = *now_; (void)c;     Value e_95498 = c[0]; 
return Value((({ Value t236954 = ({ const Value t236951[] = {e_95498, TX(1909), TX(1908), TX(810)}; call(G.at12_4388, undefined, t236951, uint32_t(4)); }); (num(t236954) * num(({ const Value t236952 = e_95498; ({ const Value t236953[] = {Value(0.0), Value(5.0)}; invoke(t236952, NM(377), SITE(151634), t236953, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143815
Value w16544(const Call& c) { Globals& G = *now_; (void)c;     Value e_95582 = c[0]; 
return Value((({ Value t237515 = (equal(get(e_95582, NM(78), SITE(151898)), TX(34)) ? ({ const Value t237511 = e_95582; ({ const Value t237512[] = {TX(191), TX(1829)}; invoke(t237511, NM(53), SITE(151897), t237512, uint32_t(2)); }); }) : ({ const Value t237513[] = {e_95582, TX(7992), TX(14026), TX(14044)}; call(G.at12_4388, undefined, t237513, uint32_t(4)); })); (num(t237515) * num(({ const Value t237514[] = {e_95582, Value(3.0), Value(6.0)}; call(G.airy_4393, undefined, t237514, uint32_t(3)); }))); }) * 0.5));
}
// function 143816
Value w16545(const Call& c) { Globals& G = *now_; (void)c;     Value e_95583 = c[0]; 
return Value((({ Value t237522 = ({ Value t237520 = ({ const Value t237516 = e_95583; ({ const Value t237517[] = {Value(700.0)}; invoke(t237516, NM(197), SITE(151899), t237517, uint32_t(1)); }); }); add(t237520, Value((0.4 * num(({ const Value t237518 = e_95583; ({ const Value t237519[] = {TX(52)}; invoke(t237518, NM(53), SITE(151900), t237519, uint32_t(1)); }); }))))); }); (num(t237522) * num(({ const Value t237521[] = {e_95583, Value(1.4), Value(3.0)}; call(G.airy_4393, undefined, t237521, uint32_t(3)); }))); }) * 0.5));
}
// function 143855
Value w16582(const Call& c) { Globals& G = *now_; (void)c;     Value e_95620 = c[0]; 
return Value(({ double t237847 = ({ double t237844 = ({ Value t237842 = ({ Value t237841 = ({ const Value t237838[] = {e_95620, TX(117), TX(6579), TX(156)}; call(G.at12_4388, undefined, t237838, uint32_t(4)); }); add(t237841, ({ const Value t237839 = e_95620; ({ const Value t237840[] = {TX(6474), Value(3000.0)}; invoke(t237839, NM(2192), SITE(152036), t237840, uint32_t(2)); }); })); }); (num(t237842) * (equal(get(e_95620, NM(1900), SITE(152037)), Value(6.0)) ? 1.0 : 0.0)); }); (t237844 * num(({ const Value t237843[] = {e_95620, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_4389, undefined, t237843, uint32_t(4)); }))); }); (t237847 * (1.0 - num(({ const Value t237845 = e_95620; ({ const Value t237846[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t237845, NM(395), SITE(152038), t237846, uint32_t(3)); }); })))); }));
}
// function 143922
Value w16635(const Call& c) { Globals& G = *now_; (void)c;     Value e_95676 = c[0]; 
return ({ const Value t238025 = ({ const Value t238024[] = {Value(18.0), Value(21.5)}; call(G.run6_4405, undefined, t238024, uint32_t(2)); }); ({ const Value t238026[] = {e_95676}; call(t238025, undefined, t238026, uint32_t(1)); }); });
}
// function 144090
Value w16751(const Call& c) { (void)c;     Value e_95797 = c[0]; 
return Value((({ Value t238827 = ({ Value t238824 = get(e_95797, NM(326), SITE(152560)); add(t238824, Value((0.3 * num(get(e_95797, NM(3664), SITE(152561)))))); }); (num(t238827) * num(({ const Value t238825 = e_95797; ({ const Value t238826[] = {TX(14017), TX(2047)}; invoke(t238825, NM(53), SITE(152562), t238826, uint32_t(2)); }); }))); }) * 1.1));
}
// fadeOut 145039
Value w16894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_96268 = c[0]; Value s2_96269 = c[1]; 
if (truthy(get(b_96268, NM(627), SITE(154257)))) {
{ try {
Value a2_96270 = get(get(self, NM(1991), SITE(154258)), NM(3625), SITE(154259));
(void)({ const Value t240737 = get(get(b_96268, NM(627), SITE(154260)), NM(627), SITE(154261)); ({ const Value t240738[] = {Value(0.0), a2_96270, Value((num(s2_96269) / 3.0))}; invoke(t240737, NM(3627), SITE(154262), t240738, uint32_t(3)); }); });
(void)({ const Value t240739 = get(b_96268, NM(845), SITE(154263)); ({ const Value t240740[] = {add(a2_96270, Value((num(s2_96269) * 1.6)))}; invoke(t240739, NM(944), SITE(154264), t240740, uint32_t(1)); }); });
}
 catch (Thrown& t240736) { (void)t240736; 
} }
}
return undefined;
}
// now 146210
Value w17019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t242389; t242389 = ({ const Value t242390 = get(self, NM(633), SITE(155878)); if (t242390.none()) goto L242388; get(t242390, NM(94), SITE(155879)); }); L242388: t242389; })) ? ({ Obj* t242387 = object(1); { const Name k_ = nameOf(get(get(self, NM(633), SITE(155873)), NM(49), SITE(155874))); t242387->put(k_, get(get(self, NM(633), SITE(155875)), NM(2205), SITE(155876))); } Value{t242387}; }) : get(self, NM(167), SITE(155877)));
}
// function 146411
Value w17078(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_96908 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_96926 = c[0]; 
return (equal(Value(kindOf(w_96926)), TX(1754)) ? w_96926 : (truthy(get(w_96926, NM(2687), SITE(156205))) ? ({ const Value t242874 = self; ({ const Value t242875[] = {who4_96908->v, w_96926}; invoke(t242874, NM(80), SITE(156203), t242875, uint32_t(2)); }); }) : ({ const Value t242876 = self; ({ const Value t242877[] = {who4_96908->v, w_96926}; invoke(t242876, NM(919), SITE(156204), t242877, uint32_t(2)); }); })));
}
// cup4 146951
Value f17148(double a2_97187, Value c2_97188, Value box10_97153, Box* q2_97157, Value k_97145, double y_97182, Value x_97142) { Globals& G = *now_; 
return ({ Value t243811 = ({ Value t243810 = q2_97157->v; add(t243810, Value((a2_97187 * num(k_97145)))); }); double t243812 = (y_97182 - (0.095 * num(k_97145))); double t243813 = (0.08 * num(k_97145)); double t243814 = (0.095 * num(k_97145)); f17146(t243811, Value(t243812), Value(t243813), Value(t243814), c2_97188, G.INK7_4466, Value(0.6), Value(0.6), x_97142); });
}
// function 148210
Value w17253(const Call& c) { (void)c;     Value f3_97812 = c[0]; 
return Value(less(get(f3_97812, NM(217), SITE(158428)), Value((-0.2)), 2));
}
// function 148252
Value w17269(const Call& c) { (void)c;     Value q2_97884 = c[0]; 
return lengthOf(get(q2_97884, NM(125), SITE(158586)), SITE(158587));
}
// clear 149055
Value w17340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246700 = false; set(self, NM(101), Value(t246700), SITE(159541)); t246700; });
(void)({ const double t246701 = 0.0; set(self, NM(96), Value(t246701), SITE(159542)); t246701; });
(void)({ const double t246702 = 0.0; set(self, NM(236), Value(t246702), SITE(159543)); t246702; });
(void)({ const double t246703 = 0.0; set(self, NM(110), Value(t246703), SITE(159544)); t246703; });
(void)({ const double t246704 = 0.0; set(self, NM(1379), Value(t246704), SITE(159545)); t246704; });
(void)({ const double t246705 = 0.0; set(self, NM(1396), Value(t246705), SITE(159546)); t246705; });
(void)({ const Value t246706 = ({ 0.0; undefined; }); set(self, NM(1200), t246706, SITE(159547)); t246706; });
return undefined;
}
// stop2 149096
Value w17344(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again3_98350 = c.fn->held_()[0]; const Value foot8_98345 = c.fn->held_()[1];   
(void)({ const Value t246823 = self; invoke(t246823, NM(178), SITE(159661), nullptr, uint32_t(0)); });
return ((less(again3_98350, Value(0.0), 1) && less(foot8_98345, Value(0.05), 0)) ? made(SHAPE(2401), {Value(0.0), Value(0.0), Value(false), listed({TX(4737)}), again3_98350}) : null);
}
// step 149165
Value w17350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246842 = c[0]; needObject(t246842); Value world_98373 = get(t246842, NM(119), SITE(159678)); Value here3_98374 = get(t246842, NM(120), SITE(159679)); Value pos_98375 = get(t246842, NM(1754), SITE(159680)); Value v_98376 = get(t246842, NM(167), SITE(159681)); Value t246843 = get(t246842, NM(359), SITE(159682)); if (t246843.undef()) t246843 = Value(1.3); Value front6_98377 = t246843; Value t246844 = get(t246842, NM(2414), SITE(159683)); if (t246844.undef()) t246844 = Value(0.016); Value dt_98378 = t246844; Value T4_98379 = get(t246842, NM(586), SITE(159684)); Value t246845 = get(t246842, NM(332), SITE(159685)); if (t246845.undef()) t246845 = Value(0.0); Value white2_98380 = t246845; Value t246846 = get(t246842, NM(488), SITE(159686)); if (t246846.undef()) t246846 = Value(0.0); Value wet7_98381 = t246846; Value t246847 = get(t246842, NM(854), SITE(159687)); if (t246847.undef()) t246847 = Value(false); Value off3_98382 = t246847; Value t246848 = get(t246842, NM(79), SITE(159688)); if (t246848.undef()) t246848 = null; Value exit_98383 = t246848; Value send2_98384 = c[1]; 
if ((Jmod(num(get(self, NM(115), SITE(159689))), 240.0) == 239.0)) {
(void)({ const Value t246849 = Value(object()); set(self, NM(2038), t246849, SITE(159690)); t246849; });
}
Value say5_98385 = Value(function(w17351, "say5", 2, {send2_98384, self}, 2)); Value made4_98386 = get(here3_98374, NM(66), SITE(159691)); bool slabs2_98387 = (equal(made4_98386, TX(32)) && ({ Value t246850 = get(here3_98374, NM(484), SITE(159692)); !equal(t246850, ({ 0.0; undefined; })); })); Value away3_98388 = ({ const Value t246851 = off3_98382; truthy(t246851) ? t246851 : Value((less(get(T4_98379, NM(924), SITE(159693)), Value((-0.6)), 0) && (std::fabs(num(v_98376)) < 3.0))); });
(void)({ const Value t246852[] = {Value(110.0), (slabs2_98387 ? Value(1.0) : ({ const Value t246853 = element(G.GROUND_4515, made4_98386); !t246853.none() ? t246853 : Value(0.0); }))}; call(say5_98385, undefined, t246852, uint32_t(2)); });
Value at14_98389 = add(pos_98375, front6_98377); bool calm2_98390 = (((((!slabs2_98387 && !truthy(away3_98388)) && less(white2_98380, Value(0.4), 0)) && !equal(made4_98386, TX(28))) && !equal(made4_98386, TX(194))) && (std::fabs(num(v_98376)) > 2.0));
if (((({ Value t246854 = get(self, NM(187), SITE(159694)); !equal(t246854, ({ 0.0; undefined; })); }) && less(at14_98389, get(self, NM(187), SITE(159695)), 3)) && !truthy(get(self, NM(858), SITE(159696))))) {
(void)({ const bool t246856 = ({ const bool t246855 = true; set(self, NM(293), Value(t246855), SITE(159697)); t246855; }); set(self, NM(858), Value(t246856), SITE(159698)); t246856; });
}
if ((({ Value t246857 = get(self, NM(187), SITE(159699)); !equal(t246857, ({ 0.0; undefined; })); }) && ((less(at14_98389, add(get(self, NM(187), SITE(159700)), Value(14.0)), 1) || less(at14_98389, Value((num(get(self, NM(187), SITE(159701))) - 60.0)), 0)) || !calm2_98390))) {
(void)({ const Value t246858 = ({ 0.0; undefined; }); set(self, NM(187), t246858, SITE(159702)); t246858; });
}
if ((((calm2_98390 && ({ Value t246859 = get(self, NM(187), SITE(159703)); equal(t246859, ({ 0.0; undefined; })); })) && less(v_98376, Value(0.0), 1)) && !less(get(self, NM(458), SITE(159704)), Value(0.0), 1))) {
{
Value e_98400 = element(({ const Value t246861 = ({ const Value t246860[] = {world_98373}; call(G.ageOf_1363, undefined, t246860, uint32_t(1)); }); ({ const Value t246862[] = {add(at14_98389, Value(1.0)), ({ Value t246863 = add(at14_98389, Value(4.0)); add(t246863, Value((num(v_98376) * 0.2))); })}; invoke(t246861, NM(3027), SITE(159705), t246862, uint32_t(2)); }); }), 0.0);
if (!equal(e_98400, ({ 0.0; undefined; }))) {
{
(void)({ const Value t246864 = e_98400; set(self, NM(187), t246864, SITE(159706)); t246864; });
(void)({ const bool t246865 = false; set(self, NM(858), Value(t246865), SITE(159707)); t246865; });
(void)({ const double t246866 = 9.0; set(self, NM(458), Value(t246866), SITE(159708)); t246866; });
(void)({ const Value t246867[] = {Value(111.0), Value(40.0)}; call(say5_98385, undefined, t246867, uint32_t(2)); });
(void)({ const Value t246868[] = {Value(112.0), Value((num(e_98400) - num(at14_98389)))}; call(send2_98384, undefined, t246868, uint32_t(2)); });
}
}
}
}
(void)({ const double t246870 = Jmax(0.0, (num(({ const Value t246869 = get(self, NM(458), SITE(159709)); truthy(t246869) ? t246869 : Value(0.0); })) - num(dt_98378))); set(self, NM(458), Value(t246870), SITE(159710)); t246870; });
(void)({ const Value t246871[] = {Value(111.0), Value((slabs2_98387 ? G.JOINT2_4518 : (({ Value t246872 = get(self, NM(187), SITE(159711)); !equal(t246872, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say5_98385, undefined, t246871, uint32_t(2)); });
if ((slabs2_98387 && (({ Value t246873 = get(self, NM(484), SITE(159712)); !equal(t246873, get(here3_98374, NM(484), SITE(159713))); }) || (Jmod(num(get(self, NM(115), SITE(159714))), 90.0) == 0.0)))) {
{
double x_98401 = ({ Value t246874 = add(pos_98375, front6_98377); (num(t246874) - num(get(here3_98374, NM(484), SITE(159715)))); });
(void)({ const Value t246875[] = {Value(112.0), Value(({ double t246878 = G.JOINT2_4518; (t246878 - ({ double t246877 = ({ double t246876 = Jmod(x_98401, G.JOINT2_4518); (t246876 + G.JOINT2_4518); }); Jmod(t246877, G.JOINT2_4518); })); }))}; call(send2_98384, undefined, t246875, uint32_t(2)); });
}
}
{
Value j_98402 = (slabs2_98387 ? Value(std::floor(({ double t246880 = ({ Value t246879 = add(pos_98375, front6_98377); (num(t246879) - num(get(here3_98374, NM(484), SITE(159716)))); }); (t246880 / G.JOINT2_4518); }))) : ({ 0.0; undefined; }));
if (((!equal(j_98402, ({ 0.0; undefined; })) && ({ Value t246881 = get(self, NM(1110), SITE(159717)); !equal(t246881, ({ 0.0; undefined; })); })) && !equal(j_98402, get(self, NM(1110), SITE(159718))))) {
(void)({ const bool t246882 = true; set(self, NM(293), Value(t246882), SITE(159719)); t246882; });
}
(void)({ const Value t246883 = j_98402; set(self, NM(1110), t246883, SITE(159720)); t246883; });
}
(void)({ const Value t246884 = (slabs2_98387 ? get(here3_98374, NM(484), SITE(159721)) : ({ 0.0; undefined; })); set(self, NM(484), t246884, SITE(159722)); t246884; });
({ const Value t246885 = self; const Value t246887 = get(t246885, NM(115), SITE(159723)); const double t246888 = (num(t246887) + 1.0); set(t246885, NM(115), Value(t246888), SITE(159724)); t246888; });
Value wide4_98391 = (truthy(({ const Value t246889 = away3_98388; !truthy(t246889) ? t246889 : exit_98383; })) ? get(exit_98383, NM(1288), SITE(159725)) : Value(0.0)); Value out10_98392 = (less(wide4_98391, Value(0.0), 1) ? wide4_98391 : (truthy(({ const Value t246896 = ({ const Value t246895 = away3_98388; truthy(t246895) ? t246895 : get(here3_98374, NM(485), SITE(159728)); }); truthy(t246896) ? t246896 : get(here3_98374, NM(453), SITE(159729)); })) ? Value(0.0) : ({ const Value t246890[] = {Value((num(({ const Value t246894 = ({ Value t246892; t246892 = ({ const Value t246893 = get(T4_98379, NM(833), SITE(159726)); if (t246893.none()) goto L246891; get(t246893, NM(1291), SITE(159727)); }); L246891: t246892; }); truthy(t246894) ? t246894 : Value(0.0); })) / 0.9))}; call(G.clamp25_4517, undefined, t246890, uint32_t(1)); }))); Value kind3_98393 = (less(out10_98392, Value(0.0), 1) ? ({ const Value t246897[] = {world_98373, pos_98375, made(SHAPE(1573), {white2_98380, wet7_98381})}; call(G.verge2_6158, undefined, t246897, uint32_t(3)); }) : get(self, NM(56), SITE(159730)));
if (less(out10_98392, Value(0.0), 1)) {
{
(void)({ const Value t246898 = kind3_98393; set(self, NM(56), t246898, SITE(159731)); t246898; });
(void)({ const Value t246899[] = {Value(113.0), ({ const Value t246900 = element(G.BESIDE3_4516, kind3_98393); !t246900.none() ? t246900 : Value(4.0); })}; call(say5_98385, undefined, t246899, uint32_t(2)); });
}
}
(void)({ const Value t246901[] = {Value(114.0), Value((Jround((num(out10_98392) * 20.0)) / 20.0))}; call(say5_98385, undefined, t246901, uint32_t(2)); });
Value across2_98394 = (truthy(({ const Value t246903 = exit_98383; !truthy(t246903) ? t246903 : Value((std::fabs(num(get(exit_98383, NM(606), SITE(159734)))) > 0.5)); })) ? get(exit_98383, NM(606), SITE(159732)) : (truthy(away3_98388) ? Value(0.0) : ({ const Value t246902 = get(T4_98379, NM(2755), SITE(159733)); truthy(t246902) ? t246902 : Value(0.0); }))); double a2_98395 = ((std::fabs(num(v_98376)) < 8.0) ? 0.0 : std::fabs(num(across2_98394)));
(void)({ const Value t246904[] = {Value(115.0), Value(((a2_98395 < 2.0) ? 0.0 : (Jround((a2_98395 * 4.0)) / 4.0)))}; call(say5_98385, undefined, t246904, uint32_t(2)); });
{
Value to_98403 = ({ const Value t246905[] = {Value((num((truthy(({ const Value t246907 = exit_98383; !truthy(t246907) ? t246907 : Value((std::fabs(num(get(exit_98383, NM(606), SITE(159737)))) > 0.5)); })) ? get(exit_98383, NM(606), SITE(159735)) : Value((truthy(away3_98388) ? 0.0 : (-num(({ const Value t246906 = get(T4_98379, NM(2755), SITE(159736)); truthy(t246906) ? t246906 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp25_4517, undefined, t246905, uint32_t(3)); });
{ double q2_98404 = Jmin(0.1, num(dt_98378));
for (; (q2_98404 > 0.0); (void)(q2_98404 = (q2_98404 - 0.008))) {
{
double h4_98405 = Jmin(0.008, q2_98404);
(void)({ const Value t246909 = self; const Value t246911 = get(t246909, NM(3795), SITE(159738)); const Value t246912 = add(t246911, Value((({ double t246913 = (110.0 * (num(to_98403) - num(get(self, NM(639), SITE(159739))))); (t246913 - (9.0 * num(get(self, NM(3795), SITE(159740))))); }) * h4_98405))); set(t246909, NM(3795), t246912, SITE(159741)); t246912; });
(void)({ const Value t246914 = self; const Value t246916 = get(t246914, NM(639), SITE(159742)); const Value t246917 = add(t246916, Value((num(get(self, NM(3795), SITE(159743))) * h4_98405))); set(t246914, NM(639), t246917, SITE(159744)); t246917; });
}
} }
}
(void)({ const Value t246920 = ({ const Value t246918[] = {Value(({ double t246919 = (num(out10_98392) * ((equal(kind3_98393, TX(1746)) || equal(kind3_98393, TX(1744))) ? 0.6 : 1.0)); (t246919 + ((equal(made4_98386, TX(28)) || equal(made4_98386, TX(194))) ? 0.3 : 0.0)); }))}; call(G.clamp25_4517, undefined, t246918, uint32_t(1)); }); set(self, NM(2216), t246920, SITE(159745)); t246920; });
return self;
}
// on13 150760
Value f17525(double a2_98999, double b_99000, Box* s2_98993, Box* w_98994) { 
(void)(s2_98993->v = Value(Jmax(num(s2_98993->v), a2_98999)));
(void)(w_98994->v = Value(Jmax(num(w_98994->v), b_99000)));
return undefined;
}
// function 150972
Value w17538(const Call& c) { (void)c;     Value n3_99039 = c[0]; Value x_99040 = c[1]; 
return add(n3_99039, get(x_99040, NM(1957), SITE(162289)));
}
// lines 151695
Value w17613(const Call& c) { (void)c;     Value x_99108 = c[0]; 
return listed({listed({TX(2), TX(14620)}), listed({TX(1392), TX(2975)}), listed({TX(2), TX(14621)}), listed({TX(2), TX(14622)}), listed({TX(2), TX(14623)}), listed({TX(2), TX(14624)}), listed({TX(2), (truthy(get(get(x_99108, NM(181), SITE(162360)), NM(539), SITE(162361))) ? TX(14625) : TX(14626))})});
}
// act 151783
Value w17637(const Call& c) { (void)c;     Value x_99134 = c[0]; 
(void)({ Value t249241 = get(x_99134, NM(181), SITE(162388)); ({ const double t249240 = ({ const double t249239 = 1.0; set(get(x_99134, NM(181), SITE(162386)), NM(1985), Value(t249239), SITE(162387)); t249239; }); set(t249241, NM(2000), Value(t249240), SITE(162389)); t249240; }); });
return undefined;
}
// ask 152061
Value w17721(const Call& c) { (void)c;     Value x_99206 = c[0]; 
return listed({TX(15061), listed({listed({TX(15062), TX(15063), TX(15064)}), listed({TX(3231), TX(15065), TX(15066)})})});
}
// function 152351
Value w17813(const Call& c) { Globals& G = *now_; (void)c;     Value x_99300 = c[0]; 
return ({ const Value t249378 = ({ const Value t249376[] = {x_99300}; call(G.told2_4574, undefined, t249376, uint32_t(1)); }); truthy(t249378) ? t249378 : ({ const Value t249377[] = {x_99300}; call(G.open8_4588, undefined, t249377, uint32_t(1)); }); });
}
// setting 152942
Value w17896(const Call& c) { (void)c;     Value car3_99455 = c[0]; 
return glue({({ const Value t249594 = ({ Value t249592; t249592 = ({ const Value t249593 = get(car3_99455, NM(179), SITE(162796)); if (t249593.none()) goto L249591; get(t249593, NM(2050), SITE(162797)); }); L249591: t249592; }); truthy(t249594) ? t249594 : Value(0.0); }), TX(1397), ({ const Value t249598 = ({ Value t249596; t249596 = ({ const Value t249597 = get(car3_99455, NM(179), SITE(162798)); if (t249597.none()) goto L249595; get(t249597, NM(1913), SITE(162799)); }); L249595: t249596; }); truthy(t249598) ? t249598 : Value(1.0); }), TX(1397), get(get(car3_99455, NM(1695), SITE(162800)), NM(56), SITE(162801))});
}
// score 153038
Value w17929(const Call& c) { (void)c;     Value s2_99526 = c[0]; Value cls_99527 = c[1]; Value id_99528 = c[2]; Value p_99529 = c[3]; 
Value o_99530 = ({ const Value t249731 = element(get(s2_99526, NM(2030), SITE(162888)), cls_99527); const Value t249732 = id_99528; Value t249730 = element(t249731, t249732); if (!truthy(t249730)) { t249730 = Value(array()); put(t249731, t249732, t249730); } t249730; });
(void)({ const Value t249733 = p_99529; put(o_99530, Value((std::ceil((num(get(s2_99526, NM(1900), SITE(162889))) / 2.0)) - 1.0)), t249733); t249733; });
return undefined;
}
// few 153451
Value w17993(const Call& c) { (void)c;     Value s2_99626 = c[0]; Value t249937 = c[1]; if (t249937.undef()) t249937 = Value(4.0); Value n3_99627 = t249937; 
return made(SHAPE(2468), {TX(3175), n3_99627, glue({TX(15370), n3_99627, TX(15371)})});
}
// function 153533
Value w18050(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99674 = c.fn->held_()[0];  Value c2_99675 = c[0]; 
return ({ const Value t250018 = ({ const Value t250017[] = {s2_99674, c2_99675}; call(G.fit_4778, undefined, t250017, uint32_t(2)); }); !truthy(t250018) ? t250018 : Value(!truthy(get(c2_99675, NM(1919), SITE(163101)))); });
}
// dials 155455
Value w18238(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100093 = c[0]; Value c2_100094 = c[1]; 
Value l_100095 = ({ const Value t251460[] = {c2_100094}; call(G.tuneLimits_4825, undefined, t251460, uint32_t(1)); }); Value o_100096 = Value(array());
for (Walk t251461(listed({listed({TX(4516), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(4939)}), listed({TX(4902), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5058)})})); t251461.next();) { const Value t251462 = listOf(t251461.now()); Value k_100097 = element(t251462, 0.0); Value list5_100098 = element(t251462, 1.0); Value name_100099 = element(t251462, 2.0);
if (({ Value t251463 = element(element(l_100095, k_100097), 1.0); less(t251463, Value((equal(k_100097, TX(4516)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t251464(list5_100098); t251464.next();) { Value v_100100 = t251464.now();
if (!equal(({ const Value t251468 = ({ Value t251466; t251466 = ({ const Value t251467 = get(c2_100094, NM(179), SITE(164226)); if (t251467.none()) goto L251465; element(t251467, k_100097); }); L251465: t251466; }); !t251468.none() ? t251468 : Value((equal(k_100097, TX(4516)) ? 0.0 : 1.0)); }), v_100100)) {
(void)({ const Value t251469 = o_100096; ({ const Value t251470[] = {({ const Value t251471[] = {glue({name_100099, TX(197), ((equal(k_100097, TX(4516)) && !truthy(v_100100)) ? TX(3235) : add(Value(Jround((num(v_100100) * 100.0))), TX(4815)))}), listed({TX(2732), get(c2_100094, NM(49), SITE(164227)), k_100097, v_100100}), made(SHAPE(710), {(equal(k_100097, TX(4516)) ? (less(v_100100, Value(0.2), 1) ? TX(15678) : (truthy(v_100100) ? TX(15679) : TX(2))) : (less(v_100100, Value(1.1), 1) ? TX(15680) : TX(2)))})}; call(G.ch_4856, undefined, t251471, uint32_t(3)); })}; invoke(t251469, NM(2), SITE(164228), t251470, uint32_t(1)); }); });
}
}
}
}
}
return o_100096;
}
// function 155794
Value w18401(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100405 = c.fn->held_()[0];  Value n3_100414 = c[0]; Value k_100415 = c[1]; 
return ({ const Value t252911[] = {n3_100414, listed({TX(2974), k_100415}), made(SHAPE(718), {glue({element(G.LEVELLINE_4653, k_100415), TX(16139), Value(Jround((num(element(G.LEVELPAY_4649, k_100415)) * 100.0))), TX(15771)}), (equal(k_100415, get(s2_100405, NM(422), SITE(165727))) ? TX(16140) : TX(2))})}; call(G.ch_4856, undefined, t252911, uint32_t(3)); });
}
// blip 156184
Value w18476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_100617 = c[0]; 
if (truthy(({ Value t253501; t253501 = ({ const Value t253502 = get(get(get(self, NM(3526), SITE(166487)), NM(601), SITE(166488)), NM(1783), SITE(166489)); if (t253502.none()) goto L253500; get(t253502, NM(1964), SITE(166490)); }); L253500: t253501; }))) {
(void)({ const Value t253503 = get(get(self, NM(3526), SITE(166491)), NM(2191), SITE(166492)); ({ const Value t253504[] = {TX(4748), made(SHAPE(1058), {Value((truthy(on13_100617) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t253503, NM(2317), SITE(166493), t253504, uint32_t(2)); }); });
}
return undefined;
}
// function 156758
Value w18505(const Call& c) { (void)c;     Value c2_100657 = c[0]; 
return ({ const Value t253590 = c2_100657; ({ const Value t253591[] = {TX(3791), Value(function(w18506, "", 1, {c2_100657}, 2))}; invoke(t253590, NM(2211), SITE(166578), t253591, uint32_t(2)); }); });
}
// stands 157439
Value w18635(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_4983;
}
// kettle 157699
Value w18665(const Call& c) { (void)c;     Value p_101003 = c[0]; Value t_101004 = c[1]; Value boil_101005 = c[2]; 
double j_101006 = (truthy(boil_101005) ? (std::sin((num(t_101004) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t254437 = p_101003; ({ const Value t254438[] = {Value(j_101006), Value(0.0), Value(function(w18666, "", 1, {}, 2))}; invoke(t254437, NM(431), SITE(167365), t254438, uint32_t(3)); }); });
{ double n3_101008 = 0.0;
for (; ({ double t254440 = n3_101008; (t254440 < (truthy(boil_101005) ? 5.0 : 2.0)); }); (n3_101008 = (n3_101008 + 1.0))) {
{
Value u_101009 = ({ double t254441 = (truthy(boil_101005) ? 0.9 : 0.28); double t254442 = n3_101008; f58(t_101004, t254441, t254442, Value((truthy(boil_101005) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t254443 = p_101003; ({ const Value t254444[] = {Value(({ double t254446 = (0.3 + (num(u_101009) * (truthy(boil_101005) ? 0.3 : 0.06))); (t254446 + (0.02 * std::sin(({ double t254445 = (num(t_101004) * 2.0); (t254445 + n3_101008); })))); })), Value((0.16 + (num(u_101009) * 0.42))), Value((0.025 + (num(u_101009) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t254447 = (truthy(boil_101005) ? 0.5 : 0.22); (t254447 * std::sin((num(u_101009) * M_PI))); }))}; invoke(t254443, NM(314), SITE(167366), t254444, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 158029
Value w18683(const Call& c) { (void)c;     Value p2_101066 = c[0]; 
(void)({ const Value t254607 = p2_101066; ({ const Value t254608[] = {TX(16307), TX(3992), TX(16308), Value(0.014)}; invoke(t254607, NM(217), SITE(167447), t254608, uint32_t(4)); }); });
(void)({ const Value t254609 = p2_101066; ({ const Value t254610[] = {TX(16309), Value(0.0), TX(3992), Value(0.05)}; invoke(t254609, NM(217), SITE(167448), t254610, uint32_t(4)); }); });
(void)({ const Value t254611 = p2_101066; ({ const Value t254612[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16310), Value(1.0)}; invoke(t254611, NM(126), SITE(167449), t254612, uint32_t(6)); }); });
(void)({ const Value t254613 = p2_101066; ({ const Value t254614[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2445)}; invoke(t254613, NM(126), SITE(167450), t254614, uint32_t(5)); }); });
(void)({ const Value t254615 = p2_101066; ({ const Value t254616[] = {TX(16311), Value((-0.19)), Value(0.012), Value(0.024), TX(16312)}; invoke(t254615, NM(122), SITE(167451), t254616, uint32_t(5)); }); });
(void)({ const Value t254617 = p2_101066; ({ const Value t254618[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16313), Value(1.0), Value(0.01)}; invoke(t254617, NM(126), SITE(167452), t254618, uint32_t(7)); }); });
(void)({ const Value t254619 = p2_101066; ({ const Value t254620[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(3988)}; invoke(t254619, NM(126), SITE(167453), t254620, uint32_t(5)); }); });
(void)({ const Value t254621 = p2_101066; ({ const Value t254622[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4001)}; invoke(t254621, NM(126), SITE(167454), t254622, uint32_t(5)); }); });
(void)({ const Value t254623 = p2_101066; ({ const Value t254624[] = {Value(0.13), Value(0.035), Value(0.012), TX(1661)}; invoke(t254623, NM(112), SITE(167455), t254624, uint32_t(4)); }); });
(void)({ const Value t254625 = p2_101066; ({ const Value t254626[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2445), TX(4068), Value(0.008)}; invoke(t254625, NM(126), SITE(167456), t254626, uint32_t(7)); }); });
(void)({ const Value t254627 = p2_101066; ({ const Value t254628[] = {TX(8457), Value(0.055), Value(0.158), Value(0.016), TX(3825)}; invoke(t254627, NM(122), SITE(167457), t254628, uint32_t(5)); }); });
return undefined;
}
// function 158101
Value w18693(const Call& c) { (void)c;   const Value up6_101098 = c.fn->held_()[0]; const Value deck4_101100 = c.fn->held_()[1]; const Value G16_101097 = c.fn->held_()[2];  Value p2_101102 = c[0]; 
Value h4_101103 = ({ double t254733 = (num(up6_101098) - num(deck4_101100)); add(Value(t254733), get(G16_101097, NM(528), SITE(167511))); });
(void)({ const Value t254734 = p2_101102; ({ const Value t254735[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16337)}; invoke(t254734, NM(126), SITE(167512), t254735, uint32_t(5)); }); });
(void)({ const Value t254736 = p2_101102; ({ const Value t254737[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_101103) * 0.55)), TX(3980)}; invoke(t254736, NM(126), SITE(167513), t254737, uint32_t(5)); }); });
(void)({ const Value t254738 = p2_101102; ({ const Value t254739[] = {Value((-0.02)), Value((num(h4_101103) * 0.5)), Value(0.04), Value(((num(h4_101103) * 0.5) - 0.03)), TX(16338)}; invoke(t254738, NM(126), SITE(167514), t254739, uint32_t(5)); }); });
(void)({ const Value t254740 = p2_101102; ({ const Value t254741[] = {Value((-0.06)), Value((num(h4_101103) - 0.035)), Value(0.12), Value(0.035), TX(1485)}; invoke(t254740, NM(126), SITE(167515), t254741, uint32_t(5)); }); });
return undefined;
}
// function 158276
Value w18730(const Call& c) { (void)c;     Value c2_101184 = c[0]; 
double u_101185 = (0.5 + (0.5 * std::sin((num(get(c2_101184, NM(122), SITE(167705))) * 0.23)))); Value q2_101186 = get(get(get(c2_101184, NM(633), SITE(167706)), NM(53), SITE(167707)), NM(1999), SITE(167708));
(void)({ const Value t254936 = get(c2_101184, NM(221), SITE(167709)); ({ const Value t254937[] = {({ const Value t254938 = c2_101184; ({ const Value t254939[] = {add(get(q2_101186, NM(7), SITE(167710)), Value(0.93))}; invoke(t254938, NM(83), SITE(167711), t254939, uint32_t(1)); }); }), Value(({ Value t254940 = get(get(c2_101184, NM(2205), SITE(167712)), NM(88), SITE(167713)); (num(t254940) - (2.95 * num(get(get(c2_101184, NM(2205), SITE(167714)), NM(135), SITE(167715))))); })), Value(function(w18731, "", 1, {Value(u_101185)}, 2))}; invoke(t254936, NM(53), SITE(167716), t254937, uint32_t(3)); }); });
return undefined;
}
// key4 158317
Value w18738(const Call& c) { (void)c;     Value s2_101228 = c[0]; 
return ({ const Value t254994 = listed({get(s2_101228, NM(276), SITE(167743)), get(s2_101228, NM(3157), SITE(167744)), get(s2_101228, NM(2201), SITE(167745)), get(s2_101228, NM(371), SITE(167746)), get(s2_101228, NM(2069), SITE(167747)), get(s2_101228, NM(2202), SITE(167748)), get(s2_101228, NM(1812), SITE(167749))}); invoke(t254994, NM(17), SITE(167750), nullptr, uint32_t(0)); });
}
// function 158556
Value w18782(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101335 = c[0]; 
const Value t255263 = c2_101335; needObject(t255263); Value P14_101336 = get(t255263, NM(633), SITE(167950)); Value x_101337 = add(get(get(get(P14_101336, NM(53), SITE(167951)), NM(2208), SITE(167952)), NM(7), SITE(167953)), Value(0.1)); Value w_101338 = ({ const Value t255264[] = {TX(2885), get(P14_101336, NM(447), SITE(167954)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t255264, uint32_t(3)); });
(void)({ const Value t255267 = ({ const Value t255265 = w_101338; ({ const Value t255266[] = {x_101337, Value(1.0)}; invoke(t255265, NM(918), SITE(167955), t255266, uint32_t(2)); }); }); ({ const Value t255268[] = {Value(1.0)}; invoke(t255267, NM(644), SITE(167956), t255268, uint32_t(1)); }); });
Value t0_101339 = get(w_101338, NM(122), SITE(167957));
(void)({ const Value t255273 = ({ const Value t255271 = ({ const Value t255269 = w_101338; ({ const Value t255270[] = {TX(4082), Value(1.5), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.2), Value(0.24)})})})}; invoke(t255269, NM(922), SITE(167958), t255270, uint32_t(3)); }); }); ({ const Value t255272[] = {add(x_101337, Value(0.5)), Value(0.8)}; invoke(t255271, NM(918), SITE(167959), t255272, uint32_t(2)); }); }); ({ const Value t255274[] = {Value(1.0)}; invoke(t255273, NM(644), SITE(167960), t255274, uint32_t(1)); }); });
Value t2_101340 = get(w_101338, NM(122), SITE(167961));
(void)({ const Value t255279 = ({ const Value t255277 = ({ const Value t255275 = w_101338; ({ const Value t255276[] = {TX(4082), Value(1.5), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.2), Value(0.1)})})})}; invoke(t255275, NM(922), SITE(167962), t255276, uint32_t(3)); }); }); ({ const Value t255278[] = {add(x_101337, Value(0.95)), Value(0.8)}; invoke(t255277, NM(918), SITE(167963), t255278, uint32_t(2)); }); }); ({ const Value t255280[] = {Value(1.0)}; invoke(t255279, NM(644), SITE(167964), t255280, uint32_t(1)); }); });
Value t3_101341 = get(w_101338, NM(122), SITE(167965));
(void)({ const Value t255281 = w_101338; ({ const Value t255282[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.2), Value(0.3)})})})}; invoke(t255281, NM(922), SITE(167966), t255282, uint32_t(3)); }); });
Value t1_101342 = get(w_101338, NM(122), SITE(167967));
(void)({ const Value t255287 = ({ const Value t255285 = ({ const Value t255283 = w_101338; ({ const Value t255284[] = {TX(816), Value(1.6)}; invoke(t255283, NM(922), SITE(167968), t255284, uint32_t(2)); }); }); ({ const Value t255286[] = {get(P14_101336, NM(447), SITE(167969)), Value(1.0)}; invoke(t255285, NM(918), SITE(167970), t255286, uint32_t(2)); }); }); invoke(t255287, NM(75), SITE(167971), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101338, NM(122), SITE(167972)), listed({listed({Value((num(t1_101342) - 3.2)), TX(2885), TX(16378)})}), ({ const Value t255288 = listed({add(t0_101339, Value(0.02)), add(t0_101339, Value(1.5)), t2_101340, add(t2_101340, Value(1.5)), t3_101341, t1_101342}); ({ const Value t255289[] = {Value(function(w18783, "", 2, {}, 2))}; invoke(t255288, NM(16), SITE(167973), t255289, uint32_t(1)); }); }), Value(function(w18784, "at", 1, {w_101338, t0_101339, t1_101342}, 2))});
}
// function 162242
Value w19211(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102330 = c[0]; 
return ({ const Value t257858[] = {p2_102330, Value(0.14), TX(4077)}; call(G.spanner_1527, undefined, t257858, uint32_t(3)); });
}
// at 162253
Value w19213(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102333 = c.fn->held_()[0]; const double hit2_102335 = num(c.fn->held_()[1]);  Value t_102336 = c[0]; 
Value m3_102337 = ({ const Value t257880 = w_102333; ({ const Value t257881[] = {t_102336}; invoke(t257880, NM(53), SITE(169728), t257881, uint32_t(1)); }); });
if (equal(get(m3_102337, NM(113), SITE(169729)), TX(16674))) {
(void)({ const Value t257883 = made(SHAPE(85), {listed({Value((0.32 - (0.24 * num((less(t_102336, Value(hit2_102335), 0) ? Value(Jmin(1.0, ((hit2_102335 - num(t_102336)) / 0.1))) : ({ const Value t257882[] = {Value(((num(t_102336) - hit2_102335) / 0.25))}; call(G.clamp41_5164, undefined, t257882, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_102336, Value(hit2_102335), 0) ? Jmin(1.0, ((hit2_102335 - num(t_102336)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_102337, NM(633), t257883, SITE(169730)); t257883; });
}
return made(SHAPE(2592), {m3_102337, made(SHAPE(2623), {Value((less(t_102336, Value(hit2_102335), 0) ? 0.08 : 1.0)), Value((less(t_102336, Value((hit2_102335 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_102336) - hit2_102335) - 0.4)))))})});
}
// at 162264
Value w19215(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_102344 = c.fn->held_()[0]; const Value w_102343 = c.fn->held_()[1]; const double a2_102341 = num(c.fn->held_()[2]); const Value t2_102347 = c.fn->held_()[3]; const Value t1_102346 = c.fn->held_()[4]; const Value t3_102348 = c.fn->held_()[5]; const Value b_102342 = c.fn->held_()[6]; const Value P14_102339 = c.fn->held_()[7];  Value t_102349 = c[0]; 
if (less(t_102349, t0_102344, 0)) {
return made(SHAPE(2589), {({ const Value t257895 = w_102343; ({ const Value t257896[] = {t_102349}; invoke(t257895, NM(53), SITE(169743), t257896, uint32_t(1)); }); }), listed({Value(function(w19216, "", 1, {Value(a2_102341)}, 2))})});
}
Value u_102350 = (less(t_102349, t2_102347, 0) ? ({ const Value t257897[] = {t_102349, t0_102344, t1_102346}; call(G.S23_5168, undefined, t257897, uint32_t(3)); }) : Value((1.0 - num(({ const Value t257898[] = {t_102349, t2_102347, t3_102348}; call(G.S23_5168, undefined, t257898, uint32_t(3)); }))))); Value x_102351 = ({ const Value t257899[] = {Value((a2_102341 - 0.2)), b_102342, u_102350}; call(G.mix28_5165, undefined, t257899, uint32_t(3)); }); bool up6_102352 = less(t_102349, add(t3_102348, Value(0.8)), 1);
if (up6_102352) {
return made(SHAPE(2589), {({ double t257900 = ((num(t_102349) - num(t3_102348)) - 0.8); f5320(Value(t257900), TX(2884), listed({listed({Value(0.0), Value((a2_102341 - 0.3)), TX(61), made(SHAPE(183), {Value((-1.0))})}), listed({Value((std::fabs(((a2_102341 - 0.3) - num(get(P14_102339, NM(447), SITE(169744))))) / 1.15)), get(P14_102339, NM(447), SITE(169745)), TX(61), made(SHAPE(183), {Value(1.0)})})}), undefined); }), listed({Value(function(w19218, "", 1, {Value(a2_102341)}, 2))})});
}
return made(SHAPE(2625), {made(SHAPE(2626), {TX(2884), Value((num(x_102351) - 0.15)), Value(0.0), TX(16244), t_102349, Value((-1.0)), Value(1.0), TX(6748)}), listed({Value(function(w19220, "", 1, {x_102351}, 2))})});
}
// function 162265
Value w19216(const Call& c) { (void)c;   const double a2_102341 = num(c.fn->held_()[0]);  Value p_102353 = c[0]; 
return ({ const Value t257901 = p_102353; ({ const Value t257902[] = {Value((a2_102341 - 0.7)), Value(0.0), Value(function(w19217, "", 1, {}, 2))}; invoke(t257901, NM(431), SITE(169746), t257902, uint32_t(3)); }); });
}
// function 162297
Value w19231(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102382 = c[0]; 
Value w_102383 = ({ const Value t257975[] = {TX(2884), get(get(c2_102382, NM(633), SITE(169801)), NM(447), SITE(169802))}; construct(G.Way2_4924, t257975, uint32_t(2)); });
(void)({ const Value t257984 = ({ const Value t257982 = ({ const Value t257980 = ({ const Value t257978 = ({ const Value t257976 = w_102383; ({ const Value t257977[] = {Value(1.0)}; invoke(t257976, NM(644), SITE(169803), t257977, uint32_t(1)); }); }); ({ const Value t257979[] = {TX(60), Value(7.0), made(SHAPE(883), {made(SHAPE(2630), {Value(0.1), Value(0.75)})})}; invoke(t257978, NM(922), SITE(169804), t257979, uint32_t(3)); }); }); ({ const Value t257981[] = {TX(926), Value(0.8)}; invoke(t257980, NM(922), SITE(169805), t257981, uint32_t(2)); }); }); ({ const Value t257983[] = {TX(686), Value(2.0)}; invoke(t257982, NM(922), SITE(169806), t257983, uint32_t(2)); }); }); invoke(t257984, NM(75), SITE(169807), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102383, NM(122), SITE(169808)), listed({listed({Value(8.0), TX(2884), TX(16680)})}), listed({listed({Value(0.98), TX(1007), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1007), Value(0.0), Value(0.2)})}), Value(function(w19232, "at", 1, {w_102383, c2_102382}, 2))});
}
// function 162570
Value w19323(const Call& c) { (void)c;      
return Value(1.0);
}
// function 163135
Value w19391(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_102813 = c[0]; 
return ({ const Value t259144 = get(self, NM(3965), SITE(170782)); ({ const Value t259145[] = {n4_102813}; invoke(t259144, NM(57), SITE(170783), t259145, uint32_t(1)); }); });
}
// function 163813
Value w19487(const Call& c) { (void)c;   const Value S37_103035 = c.fn->held_()[0];  Value m4_103097 = c[0]; 
return ({ const bool t260369 = ({ Value t260365 = get(m4_103097, NM(909), SITE(172029)); equal(t260365, get(S37_103035, NM(909), SITE(172030))); }); t260369 ? Value(t260369) : ({ const bool t260368 = equal(get(S37_103035, NM(909), SITE(172031)), TX(3315)); !t260368 ? Value(t260368) : ({ const Value t260366 = regex(TX(16748), ""); ({ const Value t260367[] = {get(m4_103097, NM(909), SITE(172032))}; invoke(t260366, NM(210), SITE(172033), t260367, uint32_t(1)); }); }); }); });
}
// play 164636
Value w19637(const Call& c) { (void)c;   const Value d_103489 = c.fn->held_()[0];  Value c2_103491 = c[0]; 
return f5928(c2_103491, d_103489);
}
// ends 164733
Value w19648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261360 = get(self, NM(336), SITE(172949)); invoke(t261360, NM(918), SITE(172950), nullptr, uint32_t(0)); });
return undefined;
}
// function 165309
Value w19732(const Call& c) { (void)c;   const Value p_103858 = c.fn->held_()[0];  Value q2_103876 = c[0]; Value n3_103877 = c[1]; 
(void)({ const Value t262229 = p_103858; ({ const Value t262230[] = {get(q2_103876, NM(235), SITE(173430)), Value((num(lengthOf(get(q2_103876, NM(1385), SITE(173431)), SITE(173432))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t262229, NM(315), SITE(173433), t262230, uint32_t(4)); }); });
(void)({ const Value t262231 = p_103858; ({ const Value t262232[] = {get(q2_103876, NM(110), SITE(173434)), get(q2_103876, NM(7), SITE(173435)), Value(0.0), Value(1.0), made(SHAPE(829), {get(q2_103876, NM(1021), SITE(173436)), Value(2.0)})}; invoke(t262231, NM(930), SITE(173437), t262232, uint32_t(5)); }); });
return undefined;
}
// rag 166430
Value f19861(double i_104463) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t263948[] = {Value(7.0), Value(i_104463)}; call(G.hash_224, undefined, t263948, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t263949[] = {Value(8.0), Value(i_104463)}; call(G.hash_224, undefined, t263949, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t263950[] = {Value(9.0), Value(i_104463)}; call(G.hash_224, undefined, t263950, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 166454
Value w19871(const Call& c) { (void)c;   const double w_104452 = num(c.fn->held_()[0]); const double h4_104453 = num(c.fn->held_()[1]); const double mouth2_104456 = num(c.fn->held_()[2]); const double rot_104454 = num(c.fn->held_()[3]);  Value p_104485 = c[0]; 
return ({ const Value t263987 = p_104485; ({ const Value t263988[] = {Value(0.0), Value(0.0), Value(function(w19872, "", 1, {Value(w_104452), Value(h4_104453), Value(mouth2_104456)}, 2)), Value(rot_104454)}; invoke(t263987, NM(431), SITE(174890), t263988, uint32_t(4)); }); });
}
// function 166655
Value w19906(const Call& c) { (void)c;     Value a2_104589 = c[0]; Value b_104590 = c[1]; 
return Value(({ Value t264153 = element(a2_104589, 0.0); (num(t264153) - num(element(b_104590, 0.0))); }));
}
// board 166740
Value w19915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104614 = c[0]; 
(void)({ const Value t264246 = p_104614; ({ const Value t264247[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t264248 = p_104614; ({ const Value t264249[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17163)}), listed({Value(0.3), TX(17164)}), listed({Value(1.0), TX(17165)})}; invoke(t264248, NM(236), SITE(175090), t264249, uint32_t(7)); }); })}; invoke(t264246, NM(126), SITE(175091), t264247, uint32_t(5)); }); });
{ double i_104615 = 0.0;
for (; (i_104615 < 9.0); (i_104615 = (i_104615 + 1.0))) {
{
Value a2_104616 = ({ const Value t264251[] = {Value(5.0), Value(i_104615)}; call(G.hash_224, undefined, t264251, uint32_t(2)); }); double l_104617 = (0.05 + (0.12 * num(({ const Value t264252[] = {Value(6.0), Value(i_104615)}; call(G.hash_224, undefined, t264252, uint32_t(2)); }))));
(void)({ const Value t264253 = p_104614; ({ const Value t264254[] = {listed({listed({a2_104616, Value(((-0.006) - (0.013 * num(({ const Value t264255[] = {Value(7.0), Value(i_104615)}; call(G.hash_224, undefined, t264255, uint32_t(2)); })))))}), listed({add(a2_104616, Value(l_104617)), Value(((-0.006) - (0.013 * num(({ const Value t264256[] = {Value(7.0), Value(i_104615)}; call(G.hash_224, undefined, t264256, uint32_t(2)); })))))})}), TX(17166), Value(0.0016)}; invoke(t264253, NM(183), SITE(175092), t264254, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 166822
Value w19926(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104662 = c.fn->held_()[0]; const Value h4_104663 = c.fn->held_()[1]; const Value c2_104664 = c.fn->held_()[2]; const Value e_104665 = c.fn->held_()[3];  Value p3_104666 = c[0]; 
(void)({ const Value t264410 = p3_104666; ({ const Value t264411[] = {Value(0.0), Value((num(w_104662) * 1.4)), Value(0.45), Value(0.007)}; invoke(t264410, NM(315), SITE(175215), t264411, uint32_t(4)); }); });
(void)({ const Value t264412 = p3_104666; ({ const Value t264413[] = {Value((-num(w_104662))), Value(0.0), Value((2.0 * num(w_104662))), h4_104663, ({ const Value t264414 = p3_104666; ({ const Value t264415[] = {Value((-num(w_104662))), Value(0.0), w_104662, Value(0.0), listed({Value(0.0), TX(17183)}), listed({Value(0.35), c2_104664}), listed({Value(1.0), TX(17184)})}; invoke(t264414, NM(236), SITE(175216), t264415, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t264412, NM(126), SITE(175217), t264413, uint32_t(8)); }); });
(void)({ const Value t264416 = p3_104666; ({ const Value t264417[] = {Value(((-num(w_104662)) - 0.002)), Value((num(h4_104663) - 0.004)), Value(((2.0 * num(w_104662)) + 0.004)), Value(0.016), ({ const Value t264418 = p3_104666; ({ const Value t264419[] = {Value((-num(w_104662))), Value(0.0), w_104662, Value(0.0), listed({Value(0.0), TX(17185)}), listed({Value(0.35), e_104665}), listed({Value(1.0), TX(17186)})}; invoke(t264418, NM(236), SITE(175218), t264419, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t264416, NM(126), SITE(175219), t264417, uint32_t(8)); }); });
(void)({ const Value t264420 = p3_104666; ({ const Value t264421[] = {Value(0.0), add(h4_104663, Value(0.018)), Value(0.008), e_104665, G.INK18_5361, Value(0.0014)}; invoke(t264420, NM(112), SITE(175220), t264421, uint32_t(6)); }); });
(void)({ const Value t264422 = p3_104666; ({ const Value t264423[] = {Value(((-num(w_104662)) + 0.001)), Value(0.012), Value(((2.0 * num(w_104662)) - 0.002)), Value(0.006), e_104665, Value(0.0)}; invoke(t264422, NM(126), SITE(175221), t264423, uint32_t(6)); }); });
return undefined;
}
// function 166951
Value w19951(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_104740 = num(c.fn->held_()[0]); const double W8_104739 = num(c.fn->held_()[1]); const double r_104741 = num(c.fn->held_()[2]); const Value q2_104731 = c.fn->held_()[3]; const Value tip2_104738 = c.fn->held_()[4]; const Value arm3_104732 = c.fn->held_()[5];  Value p5_104747 = c[0]; 
(void)({ const Value t264626 = p5_104747; ({ const Value t264627[] = {Value(0.0), Value(H6_104740), Value(W8_104739), Value(r_104741), TX(17223), G.INK18_5361, Value(0.002)}; invoke(t264626, NM(216), SITE(175356), t264627, uint32_t(7)); }); });
double n3_104748 = Jmin(20.0, std::ceil((num(get(q2_104731, NM(1407), SITE(175357))) / 250.0)));
if (less(tip2_104738, Value(0.5), 0)) {
{
(void)({ const Value t264628 = get(p5_104747, NM(7), SITE(175358)); invoke(t264628, NM(31), SITE(175359), nullptr, uint32_t(0)); });
(void)({ const Value t264629 = get(p5_104747, NM(7), SITE(175360)); invoke(t264629, NM(159), SITE(175361), nullptr, uint32_t(0)); });
(void)({ const Value t264630 = get(p5_104747, NM(7), SITE(175362)); ({ const Value t264631[] = {Value((-0.2)), Value((H6_104740 - 0.004)), Value(0.4), Value(0.4)}; invoke(t264630, NM(214), SITE(175363), t264631, uint32_t(4)); }); });
(void)({ const Value t264632 = get(p5_104747, NM(7), SITE(175364)); ({ const Value t264633[] = {Value(0.0), Value(H6_104740), Value((W8_104739 - 0.003)), Value((r_104741 - 0.002)), Value(0.0), Value(0.0), G.TAU83_5360}; invoke(t264632, NM(160), SITE(175365), t264633, uint32_t(7)); }); });
(void)({ const Value t264634 = get(p5_104747, NM(7), SITE(175366)); invoke(t264634, NM(290), SITE(175367), nullptr, uint32_t(0)); });
{ Box* i_104750 = box(Value(0.0));
for (bool t264635 = false;; t264635 = true) { if (t264635) { i_104750 = box(i_104750->v); (i_104750->v = Value((num(i_104750->v) + 1.0)));
 } if (!less(i_104750->v, Value(n3_104748), 0)) break;
(void)({ const Value t264636 = p5_104747; ({ const Value t264637[] = {Value(((num(({ const Value t264638[] = {Value(11.0), i_104750->v}; call(G.hash_224, undefined, t264638, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t264640 = ((H6_104740 + 0.016) + (0.03 * num(({ const Value t264639[] = {Value(12.0), i_104750->v}; call(G.hash_224, undefined, t264639, uint32_t(2)); })))); (t264640 + (0.0016 * num(i_104750->v))); })), Value(function(w19952, "", 1, {Value(reinterpret_cast<uint64_t>(i_104750), 0), self}, 2)), Value(((num(({ const Value t264641[] = {Value(13.0), i_104750->v}; call(G.hash_224, undefined, t264641, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t264636, NM(431), SITE(175368), t264637, uint32_t(4)); }); });
} }
if (truthy(arm3_104732)) {
(void)({ const Value t264642 = self; ({ const Value t264643[] = {p5_104747, arm3_104732, Value((-G.TIN5_5370))}; invoke(t264642, NM(1443), SITE(175369), t264643, uint32_t(3)); }); });
}
(void)({ const Value t264644 = get(p5_104747, NM(7), SITE(175370)); invoke(t264644, NM(38), SITE(175371), nullptr, uint32_t(0)); });
}
}
Value g_104749 = ({ const Value t264645 = p5_104747; ({ const Value t264646[] = {Value((-W8_104739)), Value(0.0), Value(W8_104739), Value(0.0), listed({Value(0.0), TX(17224)}), listed({Value(0.28), TX(17225)}), listed({Value(0.5), TX(17226)}), listed({Value(1.0), TX(17227)})}; invoke(t264645, NM(236), SITE(175372), t264646, uint32_t(8)); }); });
(void)({ const Value t264647 = get(p5_104747, NM(7), SITE(175373)); invoke(t264647, NM(159), SITE(175374), nullptr, uint32_t(0)); });
(void)({ const Value t264648 = get(p5_104747, NM(7), SITE(175375)); ({ const Value t264649[] = {Value((-W8_104739)), Value(H6_104740)}; invoke(t264648, NM(166), SITE(175376), t264649, uint32_t(2)); }); });
(void)({ const Value t264650 = get(p5_104747, NM(7), SITE(175377)); ({ const Value t264651[] = {Value(0.0), Value(H6_104740), Value(W8_104739), Value(r_104741), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t264650, NM(160), SITE(175378), t264651, uint32_t(8)); }); });
(void)({ const Value t264652 = get(p5_104747, NM(7), SITE(175379)); ({ const Value t264653[] = {Value(W8_104739), Value(0.008)}; invoke(t264652, NM(165), SITE(175380), t264653, uint32_t(2)); }); });
(void)({ const Value t264654 = get(p5_104747, NM(7), SITE(175381)); ({ const Value t264655[] = {Value(0.0), Value(0.008), Value(W8_104739), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t264654, NM(160), SITE(175382), t264655, uint32_t(8)); }); });
(void)({ const Value t264656 = get(p5_104747, NM(7), SITE(175383)); invoke(t264656, NM(164), SITE(175384), nullptr, uint32_t(0)); });
(void)({ const Value t264657 = g_104749; set(get(p5_104747, NM(7), SITE(175385)), NM(25), t264657, SITE(175386)); t264657; });
(void)({ const Value t264658 = get(p5_104747, NM(7), SITE(175387)); invoke(t264658, NM(161), SITE(175388), nullptr, uint32_t(0)); });
(void)({ const Value t264659 = p5_104747; ({ const Value t264660[] = {Value(1.0), Value(0.002)}; invoke(t264659, NM(239), SITE(175389), t264660, uint32_t(2)); }); });
for (Walk t264661(listed({Value(0.016), Value((H6_104740 - 0.02))})); t264661.next();) { Value y_104752 = t264661.now();
(void)({ const Value t264662 = p5_104747; ({ const Value t264663[] = {listed({listed({Value(((-W8_104739) + 0.002)), y_104752}), listed({Value(((-W8_104739) * 0.5)), Value((num(y_104752) - 0.008))}), listed({Value(0.0), Value((num(y_104752) - 0.011))}), listed({Value((W8_104739 * 0.5)), Value((num(y_104752) - 0.008))}), listed({Value((W8_104739 - 0.002)), y_104752})}), TX(3852), Value(0.0032)}; invoke(t264662, NM(183), SITE(175390), t264663, uint32_t(3)); }); });
}
(void)({ const Value t264664 = p5_104747; ({ const Value t264665[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(3998), G.INK18_5361, Value(0.0013)}; invoke(t264664, NM(221), SITE(175391), t264665, uint32_t(4)); }); });
(void)({ const Value t264666[] = {p5_104747, TX(4086), Value((-0.05)), Value(0.048), Value(0.0162), TX(17140), Value(0.0024)}; call(G.hand3_5356, undefined, t264666, uint32_t(7)); });
(void)({ const Value t264667 = get(p5_104747, NM(7), SITE(175392)); invoke(t264667, NM(159), SITE(175393), nullptr, uint32_t(0)); });
(void)({ const Value t264668 = get(p5_104747, NM(7), SITE(175394)); ({ const Value t264669[] = {Value(0.0), Value(H6_104740), Value(W8_104739), Value(r_104741), Value(0.0), Value(M_PI), G.TAU83_5360, Value(false)}; invoke(t264668, NM(160), SITE(175395), t264669, uint32_t(8)); }); });
(void)({ const Value t264670 = TX(17228); set(get(p5_104747, NM(7), SITE(175396)), NM(158), t264670, SITE(175397)); t264670; });
(void)({ const double t264671 = 0.003; set(get(p5_104747, NM(7), SITE(175398)), NM(162), Value(t264671), SITE(175399)); t264671; });
(void)({ const Value t264672 = get(p5_104747, NM(7), SITE(175400)); invoke(t264672, NM(163), SITE(175401), nullptr, uint32_t(0)); });
if (less(tip2_104738, Value(0.5), 3)) {
{
(void)({ const Value t264673 = p5_104747; ({ const Value t264674[] = {Value(0.0), Value(H6_104740), Value(W8_104739), Value(r_104741), TX(17229), G.INK18_5361, Value(0.002)}; invoke(t264673, NM(216), SITE(175402), t264674, uint32_t(7)); }); });
(void)({ const Value t264675 = p5_104747; ({ const Value t264676[] = {Value(0.0), Value(H6_104740), Value((W8_104739 * 0.99)), Value(0.0), Value(0.0), G.INK18_5361, Value(0.001)}; invoke(t264675, NM(175), SITE(175403), t264676, uint32_t(7)); }); });
}
}
return undefined;
}
// block6 167442
Value w20013(const Call& c) { Globals& G = *now_; (void)c;     Value p_105057 = c[0]; Value a2_105058 = c[1]; Value w_105059 = c[2]; Value h4_105060 = c[3]; Value c2_105061 = c[4]; Value t265287 = c[5]; if (t265287.undef()) t265287 = TX(491); Value line8_105062 = t265287; Value t265288 = c[6]; if (t265288.undef()) t265288 = Value(0.2); Value bh_105063 = t265288; Value t265289 = c[7]; if (t265289.undef()) t265289 = Value(0.42); Value bw_105064 = t265289; 
(void)({ const Value t265290 = p_105057; ({ const Value t265291[] = {a2_105058, Value(0.0), w_105059, h4_105060, c2_105061, Value(0.0)}; invoke(t265290, NM(126), SITE(175773), t265291, uint32_t(6)); }); });
{ double r_105065 = 0.0;
for (; less(Value((r_105065 * num(bh_105063))), h4_105060, 0); (r_105065 = (r_105065 + 1.0))) {
{
(void)({ const Value t265293 = p_105057; ({ const Value t265294[] = {listed({listed({a2_105058, Value((r_105065 * num(bh_105063)))}), listed({add(a2_105058, w_105059), Value((r_105065 * num(bh_105063)))})}), line8_105062, Value(0.008)}; invoke(t265293, NM(183), SITE(175774), t265294, uint32_t(3)); }); });
{ double q2_105066 = 0.0;
for (; less(Value((q2_105066 * num(bw_105064))), w_105059, 0); (q2_105066 = (q2_105066 + 1.0))) {
{
Value x_105067 = ({ Value t265296 = add(a2_105058, Value((q2_105066 * num(bw_105064)))); add(t265296, Value((truthy(double(i32(r_105065) & i32(1.0))) ? (num(bw_105064) / 2.0) : 0.0))); });
if (less(x_105067, add(a2_105058, w_105059), 0)) {
(void)({ const Value t265297 = p_105057; ({ const Value t265298[] = {listed({listed({x_105067, Value((r_105065 * num(bh_105063)))}), listed({x_105067, Value(Jmin(num(h4_105060), num(add(Value((r_105065 * num(bh_105063))), bh_105063))))})}), line8_105062, Value(0.008)}; invoke(t265297, NM(183), SITE(175775), t265298, uint32_t(3)); }); });
}
if (less(({ const Value t265299[] = {Value(r_105065), Value(q2_105066), Value(7.0)}; call(G.hash_224, undefined, t265299, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t265300 = p_105057; ({ const Value t265301[] = {x_105067, Value((r_105065 * num(bh_105063))), Value(Jmin(num(bw_105064), (num(add(a2_105058, w_105059)) - num(x_105067)))), Value(Jmin(num(bh_105063), (num(h4_105060) - (r_105065 * num(bh_105063))))), (less(({ const Value t265302[] = {Value(r_105065), Value(q2_105066), Value(8.0)}; call(G.hash_224, undefined, t265302, uint32_t(3)); }), Value(0.5), 0) ? TX(17261) : TX(4016)), Value(0.0)}; invoke(t265300, NM(126), SITE(175776), t265301, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// prace 167925
Value w20083(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105287 = c[0]; 
Value la_105288 = ({ const Value t265914[] = {get(q2_105287, NM(846), SITE(176027))}; call(G.long3_5420, undefined, t265914, uint32_t(1)); }); Value lb_105289 = ({ const Value t265915[] = {get(q2_105287, NM(3252), SITE(176028))}; call(G.long3_5420, undefined, t265915, uint32_t(1)); }); double w_105290 = Jmax(11.5, num(add(add(la_105288, Value(Jmin(num(lb_105289), 5.0))), Value(3.4)))); double a2_105291 = (0.3 + (num(la_105288) / 2.0)); Value b_105292 = ({ Value t265916 = add(la_105288, Value(2.9)); add(t265916, Value((num(lb_105289) / 2.0))); });
return made(SHAPE(2740), {Value(w_105290), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t265917 = G.UNDER4_5435; ({ const Value t265918[] = {Value(function(w20084, "", 1, {Value(w_105290)}, 2))}; invoke(t265917, NM(16), SITE(176029), t265918, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4416), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14110), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14111), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4408), Value((-4.0)), Value(0.6)})}), Value(function(w20085, "back", 3, {la_105288, lb_105289}, 2)), Value(function(w20086, "live", 2, {q2_105287, Value(a2_105291), b_105292, la_105288}, 2))});
}
// at14 168684
Value f20209(double sx_105612, Value f3_105613, Value p_105589, double X_105591, double Y_105592) { 
return ({ const Value t266921 = p_105589; ({ const Value t266922[] = {Value(X_105591), Value(Y_105592), f3_105613, Value(0.0), Value(sx_105612), Value(1.0)}; invoke(t266921, NM(431), SITE(176403), t266922, uint32_t(6)); }); });
}
// flagline 169125
Value w20246(const Call& c) { Globals& G = *now_; (void)c;     Value p_105771 = c[0]; Value a2_105772 = c[1]; Value y02_105773 = c[2]; Value y12_105774 = c[3]; 
{ double i_105775 = 0.0;
for (; (i_105775 < 6.0); (i_105775 = (i_105775 + 1.0))) {
(void)({ const Value t267185 = p_105771; ({ const Value t267186[] = {listed({listed({add(a2_105772, Value((truthy(double(i32(i_105775) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t267187[] = {y02_105773, y12_105774, Value((i_105775 / 6.0))}; call(G.mix39_5465, undefined, t267187, uint32_t(3)); })}), listed({({ Value t267188 = add(a2_105772, Value(0.09)); add(t267188, Value((truthy(double(i32(i_105775) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t267189[] = {y02_105773, y12_105774, Value((i_105775 / 6.0))}; call(G.mix39_5465, undefined, t267189, uint32_t(3)); })}), listed({({ Value t267190 = add(a2_105772, Value(0.09)); add(t267190, Value((truthy(double(i32(i_105775) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t267191[] = {y02_105773, y12_105774, Value(((i_105775 + 1.0) / 6.0))}; call(G.mix39_5465, undefined, t267191, uint32_t(3)); })}), listed({add(a2_105772, Value((truthy(double(i32(i_105775) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t267192[] = {y02_105773, y12_105774, Value(((i_105775 + 1.0) / 6.0))}; call(G.mix39_5465, undefined, t267192, uint32_t(3)); })})}), TX(17557), Value(0.0)}; invoke(t267185, NM(221), SITE(176608), t267186, uint32_t(3)); }); });
} }
return undefined;
}
// back 169870
Value w20379(const Call& c) { Globals& G = *now_; (void)c;     Value p_106143 = c[0]; Value w_106144 = c[1]; Value h4_106145 = c[2]; 
(void)({ const Value t268293[] = {p_106143, w_106144, h4_106145, TX(17755), TX(17756)}; call(G.night10_5427, undefined, t268293, uint32_t(5)); });
(void)({ const Value t268294[] = {p_106143, w_106144, h4_106145, Value(2.4), Value(16.0)}; call(G.stars_5475, undefined, t268294, uint32_t(5)); });
(void)({ const Value t268295[] = {p_106143, Value(3.6), Value(3.2), Value(3.2), TX(17748)}; call(G.block6_5430, undefined, t268295, uint32_t(5)); });
(void)({ const Value t268296 = p_106143; ({ const Value t268297[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(234)}; invoke(t268296, NM(221), SITE(177119), t268297, uint32_t(2)); }); });
(void)({ const Value t268298 = p_106143; ({ const Value t268299[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4236)}; invoke(t268298, NM(126), SITE(177120), t268299, uint32_t(5)); }); });
(void)({ const Value t268300 = p_106143; ({ const Value t268301[] = {TX(1440), Value(5.5), Value(2.46), Value(0.4), TX(4480)}; invoke(t268300, NM(122), SITE(177121), t268301, uint32_t(5)); }); });
(void)({ const Value t268302 = p_106143; ({ const Value t268303[] = {TX(17690), Value(5.5), Value(2.0), Value(0.22), TX(17338)}; invoke(t268302, NM(122), SITE(177122), t268303, uint32_t(5)); }); });
(void)({ const Value t268304[] = {p_106143, w_106144, TX(17757), Value(0.2)}; call(G.tarmac2_5429, undefined, t268304, uint32_t(4)); });
return undefined;
}
// back 169884
Value w20383(const Call& c) { Globals& G = *now_; (void)c;     Value p_106151 = c[0]; Value w_106152 = c[1]; Value h4_106153 = c[2]; 
(void)({ const Value t268314[] = {p_106151, w_106152, h4_106153, ({ Obj* t268315 = object(4); copyInto(t268315, G.NIGHTFIELD_5505); t268315->put(NM(2299), Value(4.4)); t268315->put(NM(2300), Value(0.5)); t268315->put(NM(123), listed({Value(10.0), Value(0.0)})); Value{t268315}; })}; call(G.strip3_5500, undefined, t268314, uint32_t(4)); });
(void)({ const Value t268316[] = {p_106151, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_5481, undefined, t268316, uint32_t(4)); });
return undefined;
}
// function 170361
Value w20454(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106330 = c.fn->held_()[0]; const Value k_106334 = c.fn->held_()[1]; const Value o_106332 = c.fn->held_()[2];  Value p2_106335 = c[0]; 
(void)({ Arr* t268866 = array(4); t268866->push(p2_106335); t268866->push(Value((num(w_106330) / num(k_106334)))); t268866->push(Value(0.12)); spread(t268866, ({ const Value t268867 = get(o_106332, NM(2301), SITE(177372)); truthy(t268867) ? t268867 : Value(array()); })); const Value t268866r = call(G.hills4_5472, undefined, t268866->a, uint32_t(t268866->n)); keep(t268866); t268866r; });
(void)({ const Value t268868[] = {p2_106335, Value((num(w_106330) / num(k_106334))), Value(0.08), get(o_106332, NM(219), SITE(177373))}; call(G.trees2_5473, undefined, t268868, uint32_t(4)); });
return undefined;
}
// boards10 170380
Value w20457(const Call& c) { Globals& G = *now_; (void)c;     Value p_106347 = c[0]; Value w_106348 = c[1]; Value h4_106349 = c[2]; Value t268882 = c[3]; if (t268882.undef()) t268882 = TX(17300); Value c2_106350 = t268882; 
(void)({ const Value t268883 = p_106347; ({ const Value t268884[] = {Value((-0.1)), Value((-0.2)), add(w_106348, Value(0.2)), add(h4_106349, Value(0.4)), c2_106350, Value(0.0)}; invoke(t268883, NM(126), SITE(177378), t268884, uint32_t(6)); }); });
{ double i_106351 = 0.0;
for (; (i_106351 < 6.0); (i_106351 = (i_106351 + 1.0))) {
{
(void)({ const Value t268886 = p_106347; ({ const Value t268887[] = {listed({listed({Value((-0.1)), Value((((num(h4_106349) * i_106351) / 5.0) - 0.02))}), listed({add(w_106348, Value(0.1)), Value((((num(h4_106349) * i_106351) / 5.0) - 0.02))})}), TX(17838), Value(0.003)}; invoke(t268886, NM(183), SITE(177379), t268887, uint32_t(3)); }); });
{ double n3_106352 = 0.0;
for (; (n3_106352 < 7.0); (n3_106352 = (n3_106352 + 1.0))) {
(void)({ const Value t268889 = p_106347; ({ const Value t268890[] = {listed({listed({Value((num(({ const Value t268891[] = {Value(i_106351), Value(n3_106352)}; call(G.hash_224, undefined, t268891, uint32_t(2)); })) * num(w_106348))), Value(({ double t268894 = (((num(h4_106349) * i_106351) / 5.0) + 0.02); (t268894 + ({ double t268893 = (0.1 * num(h4_106349)); (t268893 * num(({ const Value t268892[] = {Value(n3_106352), Value(i_106351)}; call(G.hash_224, undefined, t268892, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t268895[] = {Value(i_106351), Value(n3_106352)}; call(G.hash_224, undefined, t268895, uint32_t(2)); })) * num(w_106348)) + 0.12)), Value(({ double t268898 = (((num(h4_106349) * i_106351) / 5.0) + 0.02); (t268898 + ({ double t268897 = (0.1 * num(h4_106349)); (t268897 * num(({ const Value t268896[] = {Value(n3_106352), Value(i_106351)}; call(G.hash_224, undefined, t268896, uint32_t(2)); }))); })); }))})}), TX(17839), Value(0.0016)}; invoke(t268889, NM(183), SITE(177380), t268890, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// does 171258
Value w20648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106940 = c[0]; 
for (Walk t270309(({ const Value t270310 = s2_106940; ({ const Value t270311[] = {TX(197)}; invoke(t270310, NM(20), SITE(178085), t270311, uint32_t(1)); }); })); t270309.next();) { Value q2_106941 = t270309.now();
{
const Value t270314 = listOf(({ const Value t270312 = q2_106941; ({ const Value t270313[] = {TX(115)}; invoke(t270312, NM(20), SITE(178086), t270313, uint32_t(1)); }); })); Value who4_106942 = element(t270314, 0.0); Value what_106943 = element(t270314, 1.0);
(void)({ const Value t270315 = what_106943; put(get(self, NM(4018), SITE(178087)), who4_106942, t270315); t270315; });
(void)({ const Value t270317 = get(self, NM(457), SITE(178088)); const Value t270318 = who4_106942; Value t270316 = element(t270317, t270318); if (t270316.none()) { t270316 = get(self, NM(122), SITE(178089)); put(t270317, t270318, t270316); } t270316; });
if (({ Value t270320 = ({ const Value t270319[] = {who4_106942}; call(G.LOOK7_5470, undefined, t270319, uint32_t(1)); }); !equal(t270320, get(G.LOOKS4_5170, NM(910), SITE(178090))); })) {
(void)({ Value t270322; t270322 = ({ const Value t270323 = get(self, NM(1035), SITE(178091)); if (t270323.none()) goto L270321; ({ const Value t270324[] = {who4_106942}; invoke(t270323, NM(232), SITE(178092), t270324, uint32_t(1)); }); }); L270321: t270322; });
}
}
}
return undefined;
}
// function 171879
Value w20744(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t271240 = self; ({ const Value t271241[] = {Value(true)}; invoke(t271240, NM(307), SITE(179069), t271241, uint32_t(1)); }); });
}
// pits 172166
Value w20817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107292 = c[0]; 
Value e_107293 = get(get(self, NM(77), SITE(179722)), NM(2034), SITE(179723)); Value out10_107294 = listed({({ const Value t271831 = self; invoke(t271831, NM(2072), SITE(179724), nullptr, uint32_t(0)); })}); Value main_107295 = ({ const Value t271836 = ({ const Value t271834 = ({ const Value t271832 = get(v_107292, NM(1955), SITE(179725)); ({ const Value t271833[] = {Value(function(w20818, "", 1, {}, 2))}; invoke(t271832, NM(52), SITE(179726), t271833, uint32_t(1)); }); }); ({ const Value t271835[] = {Value(function(w20819, "", 1, {}, 2))}; invoke(t271834, NM(472), SITE(179727), t271835, uint32_t(1)); }); }); ({ const Value t271837[] = {Value(function(w20820, "", 1, {}, 2))}; invoke(t271836, NM(355), SITE(179728), t271837, uint32_t(1)); }); });
if (truthy(get(v_107292, NM(37), SITE(179729)))) {
(void)({ const Value t271838 = out10_107294; ({ const Value t271839[] = {glue({TX(18211), ({ const Value t271840[] = {get(v_107292, NM(37), SITE(179730))}; call(G.h3_5539, undefined, t271840, uint32_t(1)); }), TX(2649)})}; invoke(t271838, NM(2), SITE(179731), t271839, uint32_t(1)); }); });
}
Value say5_107296 = (truthy(({ const Value t271843 = ({ const Value t271841 = listed({TX(3333), TX(3342), TX(3344)}); ({ const Value t271842[] = {get(e_107293, NM(1755), SITE(179734))}; invoke(t271841, NM(277), SITE(179735), t271842, uint32_t(1)); }); }); truthy(t271843) ? t271843 : get(e_107293, NM(2113), SITE(179736)); })) ? get(e_107293, NM(2113), SITE(179732)) : get(e_107293, NM(2112), SITE(179733)));
if (truthy(({ const Value t271844 = say5_107296; !truthy(t271844) ? t271844 : get(e_107293, NM(2099), SITE(179737)); }))) {
{
(void)({ const Value t271845 = out10_107294; ({ const Value t271846[] = {({ const Value t271847 = self; ({ const Value t271848[] = {get(e_107293, NM(2099), SITE(179738)), say5_107296}; invoke(t271847, NM(207), SITE(179739), t271848, uint32_t(2)); }); })}; invoke(t271845, NM(2), SITE(179740), t271846, uint32_t(1)); }); });
(void)({ Value t271850; t271850 = ({ const Value t271851 = get(get(self, NM(3526), SITE(179741)), NM(2157), SITE(179742)); if (t271851.none()) goto L271849; ({ const Value t271852[] = {TX(6731), get(e_107293, NM(2099), SITE(179743)), say5_107296}; invoke(t271851, NM(1113), SITE(179744), t271852, uint32_t(3)); }); }); L271849: t271850; });
}
}
(void)({ const Value t271853 = out10_107294; ({ const Value t271854[] = {({ const Value t271855 = self; ({ const Value t271856[] = {({ const Value t271857 = get(v_107292, NM(1835), SITE(179745)); ({ const Value t271858[] = {Value(function(w20821, "", 1, {}, 2))}; invoke(t271857, NM(52), SITE(179746), t271858, uint32_t(1)); }); })}; invoke(t271855, NM(1835), SITE(179747), t271856, uint32_t(1)); }); })}; invoke(t271853, NM(2), SITE(179748), t271854, uint32_t(1)); }); });
if (truthy(({ const Value t271859 = listed({TX(3333), TX(3342), TX(3344)}); ({ const Value t271860[] = {get(e_107293, NM(1755), SITE(179749))}; invoke(t271859, NM(277), SITE(179750), t271860, uint32_t(1)); }); }))) {
{
Value l_107303 = get(element(get(v_107292, NM(1955), SITE(179751)), 0.0), NM(1952), SITE(179752)); Value m3_107304 = ({ const Value t271863 = ({ const Value t271861 = l_107303; ({ const Value t271862[] = {Value(function(w20822, "", 1, {}, 2))}; invoke(t271861, NM(355), SITE(179753), t271862, uint32_t(1)); }); }); truthy(t271863) ? t271863 : element(l_107303, 0.0); }); Value o_107305 = ({ const Value t271864 = l_107303; ({ const Value t271865[] = {Value(function(w20823, "", 1, {m3_107304}, 2))}; invoke(t271864, NM(52), SITE(179754), t271865, uint32_t(1)); }); });
return made(SHAPE(2882), {get(v_107292, NM(1938), SITE(179755)), get(e_107293, NM(64), SITE(179756)), ({ const Value t271866 = out10_107294; ({ const Value t271867[] = {TX(2)}; invoke(t271866, NM(17), SITE(179757), t271867, uint32_t(1)); }); }), ({ Value t271876 = ({ const Value t271870 = ({ const Value t271868 = o_107305; ({ const Value t271869[] = {Value(function(w20824, "", 1, {self}, 2))}; invoke(t271868, NM(16), SITE(179758), t271869, uint32_t(1)); }); }); ({ const Value t271871[] = {TX(2)}; invoke(t271870, NM(17), SITE(179759), t271871, uint32_t(1)); }); }); add(t271876, ({ const Value t271872 = self; ({ const Value t271873[] = {m3_107304, ((equal(element(get(m3_107304, NM(922), SITE(179761)), 0.0), TX(3335)) && !truthy(({ const Value t271874 = regex(TX(1), ""); ({ const Value t271875[] = {get(m3_107304, NM(476), SITE(179762))}; invoke(t271874, NM(210), SITE(179763), t271875, uint32_t(1)); }); }))) ? TX(2) : get(m3_107304, NM(476), SITE(179760)))}; invoke(t271872, NM(1961), SITE(179764), t271873, uint32_t(2)); }); })); })});
}
}
Value foot8_107297 = TX(2);
Value home2_107298 = ({ const Value t271879 = ({ const Value t271877 = get(v_107292, NM(1955), SITE(179765)); ({ const Value t271878[] = {Value(function(w20825, "", 1, {}, 2))}; invoke(t271877, NM(472), SITE(179766), t271878, uint32_t(1)); }); }); ({ const Value t271880[] = {Value(function(w20826, "", 1, {}, 2))}; invoke(t271879, NM(355), SITE(179767), t271880, uint32_t(1)); }); });
for (Walk t271881(get(v_107292, NM(1955), SITE(179768))); t271881.next();) { Value g_107311 = t271881.now();
{
if (truthy(get(g_107311, NM(2053), SITE(179769)))) {
{
(void)({ const Value t271883 = self; Value t271882 = get(t271883, NM(2053), SITE(179770)); if (t271882.none()) { t271882 = ({ const Value t271887 = get(({ const Value t271886 = ({ const Value t271884 = get(g_107311, NM(1952), SITE(179772)); ({ const Value t271885[] = {Value(function(w20827, "", 1, {}, 2))}; invoke(t271884, NM(355), SITE(179773), t271885, uint32_t(1)); }); }); truthy(t271886) ? t271886 : Value(object()); }), NM(2053), SITE(179774)); !t271887.none() ? t271887 : get(get(g_107311, NM(2053), SITE(179775)), NM(495), SITE(179776)); }); set(t271883, NM(2053), t271882, SITE(179771)); } t271882; });
Value q2_107313 = get(self, NM(2053), SITE(179777)); Value near13_107314 = ({ const Value t271888 = get(g_107311, NM(1952), SITE(179778)); ({ const Value t271889[] = {Value(function(w20828, "", 2, {q2_107313}, 2))}; invoke(t271888, NM(498), SITE(179779), t271889, uint32_t(1)); }); });
(void)({ const Value t271890 = out10_107294; ({ const Value t271891[] = {glue({TX(18227), get(g_107311, NM(101), SITE(179780)), TX(18192), ({ const Value t271892[] = {get(g_107311, NM(37), SITE(179781))}; call(G.h3_5539, undefined, t271892, uint32_t(1)); }), TX(18228), ({ const Value t271893 = q2_107313; ({ const Value t271894[] = {Value(2.0)}; invoke(t271893, NM(174), SITE(179782), t271894, uint32_t(1)); }); }), TX(18229), ({ const Value t271897 = ({ const Value t271895 = get(g_107311, NM(1952), SITE(179783)); ({ const Value t271896[] = {Value(function(w20829, "", 1, {q2_107313}, 2))}; invoke(t271895, NM(16), SITE(179784), t271896, uint32_t(1)); }); }); ({ const Value t271898[] = {TX(2)}; invoke(t271897, NM(17), SITE(179785), t271898, uint32_t(1)); }); }), TX(18230), ({ const Value t271899[] = {get(near13_107314, NM(476), SITE(179786))}; call(G.h3_5539, undefined, t271899, uint32_t(1)); }), TX(18231)})}; invoke(t271890, NM(2), SITE(179787), t271891, uint32_t(1)); }); });
(void)(foot8_107297 = glue({TX(18232), (truthy(main_107295) ? TX(18233) : TX(4790)), TX(18234), ({ const Value t271900 = q2_107313; ({ const Value t271901[] = {Value(2.0)}; invoke(t271900, NM(174), SITE(179788), t271901, uint32_t(1)); }); }), TX(15531), get(g_107311, NM(101), SITE(179789)), TX(13916), (truthy(main_107295) ? ({ const Value t271902 = self; ({ const Value t271903[] = {main_107295, TX(18235)}; invoke(t271902, NM(1961), SITE(179790), t271903, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_107311, NM(110), SITE(179791)), null)) {
{
(void)({ const Value t271904 = out10_107294; ({ const Value t271905[] = {glue({TX(18236), ({ const Value t271906[] = {g_107311}; call(G.pic_5532, undefined, t271906, uint32_t(1)); }), TX(18237), ({ const Value t271907[] = {get(g_107311, NM(1938), SITE(179792))}; call(G.h3_5539, undefined, t271907, uint32_t(1)); }), TX(18192), ({ const Value t271908[] = {get(g_107311, NM(37), SITE(179793))}; call(G.h3_5539, undefined, t271908, uint32_t(1)); }), TX(18231)})}; invoke(t271904, NM(2), SITE(179794), t271905, uint32_t(1)); }); });
continue;
}
}
Value l_107312 = ({ const Value t271909 = get(g_107311, NM(1952), SITE(179795)); ({ const Value t271910[] = {Value(function(w20830, "", 1, {main_107295, home2_107298}, 2))}; invoke(t271909, NM(52), SITE(179796), t271910, uint32_t(1)); }); });
if (truthy(get(g_107311, NM(2116), SITE(179797)))) {
{
(void)({ const Value t271911 = out10_107294; ({ const Value t271912[] = {({ const Value t271913 = self; ({ const Value t271914[] = {TX(2732), TX(18238), TX(2), TX(2), Value(function(w20831, "", 0, {l_107312, self}, 2))}; invoke(t271913, NM(4041), SITE(179798), t271914, uint32_t(5)); }); })}; invoke(t271911, NM(2), SITE(179799), t271912, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t271920 = get(g_107311, NM(1938), SITE(179800)); !truthy(t271920) ? t271920 : ({ const Value t271919 = lengthOf(l_107312, SITE(179801)); truthy(t271919) ? t271919 : ({ const Value t271918 = ({ const Value t271917 = get(g_107311, NM(37), SITE(179802)); !truthy(t271917) ? t271917 : ({ const Value t271915 = get(g_107311, NM(1952), SITE(179803)); ({ const Value t271916[] = {main_107295}; invoke(t271915, NM(277), SITE(179804), t271916, uint32_t(1)); }); }); }); !truthy(t271918) ? t271918 : Value(less(lengthOf(get(v_107292, NM(1955), SITE(179805)), SITE(179806)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t271921 = out10_107294; ({ const Value t271922[] = {({ const Value t271923 = self; ({ const Value t271924[] = {g_107311, l_107312}; invoke(t271923, NM(82), SITE(179807), t271924, uint32_t(2)); }); })}; invoke(t271921, NM(2), SITE(179808), t271922, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t271925 = !truthy(foot8_107297); !t271925 ? Value(t271925) : main_107295; }))) {
(void)(foot8_107297 = ({ const Value t271926 = self; ({ const Value t271927[] = {main_107295}; invoke(t271926, NM(1961), SITE(179809), t271927, uint32_t(1)); }); }));
}
return made(SHAPE(2882), {get(v_107292, NM(1938), SITE(179810)), ({ const Value t271928[] = {get(self, NM(77), SITE(179811))}; call(G.dayOf3_4844, undefined, t271928, uint32_t(1)); }), ({ Value t271933 = ({ const Value t271929 = out10_107294; ({ const Value t271930[] = {TX(2)}; invoke(t271929, NM(17), SITE(179812), t271930, uint32_t(1)); }); }); add(t271933, (truthy(home2_107298) ? glue({TX(18181), ({ const Value t271931 = self; ({ const Value t271932[] = {home2_107298}; invoke(t271931, NM(1380), SITE(179813), t271932, uint32_t(1)); }); }), TX(2694)}) : TX(2))); }), foot8_107297});
}
// line 172203
Value w20833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107321 = c[0]; 
Value r_107322 = get(v_107321, NM(336), SITE(179836)); Value t_107323 = get(r_107322, NM(1982), SITE(179837)); Value me_107324 = get(get(r_107322, NM(930), SITE(179838)), NM(110), SITE(179839)); Value side7_107325 = Value(function(w20834, "side7", 5, {r_107322}, 2));
double lead_107326 = (truthy(t_107323) ? ({ Value t271954 = get(get(r_107322, NM(856), SITE(179840)), NM(2058), SITE(179841)); (num(t271954) - num(get(get(r_107322, NM(856), SITE(179842)), NM(1982), SITE(179843)))); }) : 0.0);
bool help_107328 = (!truthy(t_107323) && !truthy(({ const Value t271955 = self; invoke(t271955, NM(1876), SITE(179844), nullptr, uint32_t(0)); })));
return made(SHAPE(2882), {(truthy(t_107323) ? TX(15853) : (help_107328 ? TX(18241) : TX(15881))), get(get(get(self, NM(77), SITE(179845)), NM(2034), SITE(179846)), NM(64), SITE(179847)), glue({(help_107328 ? TX(2) : ({ const Value t271956 = self; invoke(t271956, NM(2072), SITE(179848), nullptr, uint32_t(0)); })), (truthy(t_107323) ? glue({TX(18242), ({ const Value t271957[] = {get(r_107322, NM(930), SITE(179849)), TX(3040), get(r_107322, NM(2053), SITE(179850)), ((lead_107326 > 0.0) ? glue({TX(18243), ({ const Value t271958 = Value(lead_107326); ({ const Value t271959[] = {Value(2.0)}; invoke(t271958, NM(174), SITE(179851), t271959, uint32_t(1)); }); }), TX(18244)}) : ((lead_107326 < 0.0) ? glue({TX(18245), ({ const Value t271960 = Value((-lead_107326)); ({ const Value t271961[] = {Value(2.0)}; invoke(t271960, NM(174), SITE(179852), t271961, uint32_t(1)); }); }), TX(18246)}) : TX(18247))), get(get(r_107322, NM(930), SITE(179853)), NM(64), SITE(179854))}; call(side7_107325, undefined, t271957, uint32_t(5)); }), ({ const Value t271962[] = {made(SHAPE(2884), {get(t_107323, NM(110), SITE(179855)), get(t_107323, NM(64), SITE(179856))}), get(t_107323, NM(64), SITE(179857)), get(t_107323, NM(2053), SITE(179858)), ({ Value t271963 = get(get(r_107322, NM(856), SITE(179859)), NM(1982), SITE(179860)); f20835(t271963, get(get(r_107322, NM(856), SITE(179861)), NM(2058), SITE(179862)), lead_107326); }), ({ const Value t271964[] = {get(t_107323, NM(110), SITE(179863))}; call(G.carName_4616, undefined, t271964, uint32_t(1)); })}; call(side7_107325, undefined, t271962, uint32_t(5)); }), TX(2694)}) : (help_107328 ? glue({TX(18248), ({ const Value t271965[] = {get(r_107322, NM(930), SITE(179864))}; call(G.pic_5532, undefined, t271965, uint32_t(1)); }), TX(2694), ({ const Value t271966 = self; ({ const Value t271967[] = {r_107322}; invoke(t271966, NM(626), SITE(179865), t271967, uint32_t(1)); }); }), TX(18211), ({ const Value t271968[] = {({ const Value t271969[] = {get(self, NM(77), SITE(179866)), r_107322}; call(G.briefing_4852, undefined, t271969, uint32_t(2)); })}; call(G.h3_5539, undefined, t271968, uint32_t(1)); }), TX(18231)}) : glue({TX(18249), ({ const Value t271970[] = {get(r_107322, NM(930), SITE(179867))}; call(G.pic_5532, undefined, t271970, uint32_t(1)); }), TX(2694)}))), (help_107328 ? TX(2) : glue({TX(18211), ({ const Value t271971[] = {({ const Value t271972[] = {get(self, NM(77), SITE(179868)), r_107322}; call(G.briefing_4852, undefined, t271972, uint32_t(2)); })}; call(G.h3_5539, undefined, t271971, uint32_t(1)); }), TX(2649)})), (truthy(t_107323) ? ({ const Value t271973 = self; invoke(t271973, NM(2388), SITE(179869), nullptr, uint32_t(0)); }) : TX(2))}), TX(18250)});
}
// function 172285
Value w20881(const Call& c) { (void)c;     Value g_107444 = c[0]; 
return Value((!equal(lengthOf(get(g_107444, NM(1952), SITE(180173)), SITE(180174)), Value(1.0)) || !equal(({ Value t272275; t272275 = ({ const Value t272276 = get(element(get(g_107444, NM(1952), SITE(180175)), 0.0), NM(922), SITE(180176)); if (t272276.none()) goto L272274; element(t272276, 0.0); }); L272274: t272275; }), TX(2865))));
}
// function 172307
Value w20891(const Call& c) { (void)c;     Value f3_107459 = c[0]; 
return Value(!equal(element(f3_107459, 0.0), TX(3653)));
}
// lasts 172527
Value w20931(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S36_5579, NM(2327), SITE(180480)), NM(441), SITE(180481))) ? (num(get(get(get(G.S36_5579, NM(930), SITE(180477)), NM(1432), SITE(180478)), NM(1318), SITE(180479))) * 1.6) : 0.0));
}
// slide4 173239
Value f20980(bool v_107606, Box* gone2_107604, Value el2_107597, Value out10_107600) { 
(void)(gone2_107604->v = Value(v_107606));
(void)({ const Value t273049 = get(el2_107597, NM(18), SITE(180887)); ({ const Value t273050[] = {TX(2958), Value(!v_107606)}; invoke(t273049, NM(19), SITE(180888), t273050, uint32_t(2)); }); });
(void)({ const Value t273051[] = {Value(v_107606)}; call(out10_107600, undefined, t273051, uint32_t(1)); });
return undefined;
}
// keyDown 173623
Value w21031(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_5709 = ({ const Value t273359 = global(NM(1028), SITE(181208)); invoke(t273359, NM(939), SITE(181209), nullptr, uint32_t(0)); }));
Value t_107663 = get(G.host3_5560, NM(939), SITE(181210));
(void)({ const Value t273360[] = {G.keyT_5707}; call(global(NM(1214), SITE(181211)), undefined, t273360, uint32_t(1)); });
(void)(G.keyT_5707 = Value(0.0));
if ((less(get(t_107663, NM(1839), SITE(181212)), Value(0.0), 2) && !truthy(get(G.S36_5579, NM(1783), SITE(181213))))) {
{
(void)(G.keyIs_5708 = TX(2));
bool st4_107664 = equal(get(G.S36_5579, NM(1019), SITE(181214)), TX(38));
if ((!st4_107664 || less(get(get(G.S36_5579, NM(2327), SITE(181215)), NM(2328), SITE(181216)), Value(1.0), 1))) {
(void)f6022();
}
if (st4_107664) {
(void)f6042();
}
return undefined;
}
}
(void)(G.keyIs_5708 = (!less(get(t_107663, NM(1394), SITE(181218)), Value(0.0), 1) ? TX(2415) : (less(get(t_107663, NM(2321), SITE(181217)), Value(0.0), 1) ? TX(3235) : TX(2750))));
if (equal(G.keyIs_5708, TX(2415))) {
{
(void)({ const Value t273361[] = {Value(true)}; call(G.power_5713, undefined, t273361, uint32_t(1)); });
if (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t273362[] = {Value(true)}; call(G.crank6_5721, undefined, t273362, uint32_t(1)); });
} else {
(void)(G.keyT_5707 = ({ const Value t273363[] = {Value(function(w21032, "", 0, {}, 2)), Value(650.0)}; call(global(NM(1030), SITE(181219)), undefined, t273363, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_5708, TX(2750))) {
{
if (truthy(G.cranking_5720)) {
return undefined;
}
(void)(G.keyT_5707 = (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0))) ? ({ const Value t273364[] = {Value(function(w21033, "", 0, {}, 2)), Value(600.0)}; call(global(NM(1030), SITE(181220)), undefined, t273364, uint32_t(2)); }) : ({ const Value t273365[] = {Value(function(w21034, "", 0, {}, 2)), Value(280.0)}; call(global(NM(1030), SITE(181221)), undefined, t273365, uint32_t(2)); })));
}
} else {
if (less(get(t_107663, NM(1829), SITE(181222)), Value(3.0), 0)) {
(void)({ const Value t273366[] = {Value(false)}; call(G.power_5713, undefined, t273366, uint32_t(1)); });
} else {
(void)(G.keyT_5707 = ({ const Value t273367[] = {Value(function(w21035, "", 0, {}, 2)), Value(350.0)}; call(global(NM(1030), SITE(181223)), undefined, t273367, uint32_t(2)); }));
}
}
}
return undefined;
}
// function 173699
Value w21045(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t273409 = G.holdA_5714; truthy(t273409) ? Value(t273409) : Value(!truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 173942
Value w21093(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_5754, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5744, undefined, nullptr, uint32_t(0));
return undefined;
}
// padRow 174170
Value w21160(const Call& c) { Globals& G = *now_; (void)c;     Value side7_107793 = c[0]; 
return ({ const Value t273945 = ({ const Value t273943 = element(G.PLACES5_4547, side7_107793); ({ const Value t273944[] = {Value(function(w21161, "", 1, {}, 2))}; invoke(t273943, NM(16), SITE(181825), t273944, uint32_t(1)); }); }); ({ const Value t273946[] = {TX(2)}; invoke(t273945, NM(17), SITE(181826), t273946, uint32_t(1)); }); });
}
// controls 174732
Value w21263(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2908), {get(get(G.S36_5579, NM(2361), SITE(182295)), NM(12), SITE(182296)), get(get(G.S36_5579, NM(2361), SITE(182297)), NM(197), SITE(182298)), ({ const Value t274509 = get(G.S36_5579, NM(2367), SITE(182299)); truthy(t274509) ? t274509 : Value(Jmax(1.0, num(get(get(G.S36_5579, NM(2327), SITE(182300)), NM(82), SITE(182301))))); }), get(get(G.S36_5579, NM(2327), SITE(182302)), NM(48), SITE(182303)), get(get(G.S36_5579, NM(2327), SITE(182304)), NM(1451), SITE(182305)), (truthy(get(G.pad2_5848, NM(101), SITE(182320))) ? made(SHAPE(2909), {({ const Value t274510 = G.pad2_5848; ({ const Value t274511[] = {get(get(G.pad2_5848, NM(16), SITE(182306)), NM(1913), SITE(182307))}; invoke(t274510, NM(64), SITE(182308), t274511, uint32_t(1)); }); }), ({ const Value t274512 = G.pad2_5848; ({ const Value t274513[] = {get(get(G.pad2_5848, NM(16), SITE(182309)), NM(535), SITE(182310))}; invoke(t274512, NM(64), SITE(182311), t274513, uint32_t(1)); }); }), ({ const Value t274514 = G.pad2_5848; ({ const Value t274515[] = {get(get(G.pad2_5848, NM(16), SITE(182312)), NM(1865), SITE(182313))}; invoke(t274514, NM(64), SITE(182314), t274515, uint32_t(1)); }); }), ({ const Value t274516 = G.pad2_5848; ({ const Value t274517[] = {get(get(G.pad2_5848, NM(16), SITE(182315)), NM(635), SITE(182316))}; invoke(t274516, NM(64), SITE(182317), t274517, uint32_t(1)); }); })}) : (truthy(get(({ const Value t274518[] = {TX(18856)}; call(global(NM(4060), SITE(182318)), undefined, t274518, uint32_t(1)); }), NM(2366), SITE(182319))) ? made(SHAPE(2909), {TX(18839), TX(7892), TX(1641), TX(6722)}) : null))});
}
// still11 174851
Value w21297(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_5560, NM(939), SITE(182417)), NM(1829), SITE(182418)), Value(3.0), 0) && !((equal(get(G.S36_5579, NM(1019), SITE(182419)), TX(38)) && less(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// function 174887
Value w21320(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_5702, undefined, nullptr, uint32_t(0));
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)w121, "mould.js:29 fillRect"},
{(const void*)f179, "waterface.js:27 hold"},
{(const void*)f255, "alpsview.js:179 rise"},
{(const void*)f321, "road.js:121 place9"},
{(const void*)f412, "road.js:179 tops2"}, {(const void*)w412, "road.js:179 tops2"},
{(const void*)f425, "road.js:192 tempAt"},
{(const void*)w463, "roadfine.js:51 function"},
{(const void*)w484, "roadcars.js:115 carried"},
{(const void*)f503, "roadsolid.js:20 bodies"},
{(const void*)w575, "figure.js:208 cig"},
{(const void*)w791, "stationroom.js:98 function"},
{(const void*)w871, "restplace.js:49 function"},
{(const void*)w1061, "stationlocal.js:147 function"},
{(const void*)w1084, "stationlocal.js:161 function"},
{(const void*)g1091, "stationlocal.js:169 function"}, {(const void*)w1091, "stationlocal.js:169 function"},
{(const void*)g1146, "stationwild.js:33 function"}, {(const void*)w1146, "stationwild.js:33 function"},
{(const void*)g1204, "stationwild.js:56 function"}, {(const void*)w1204, "stationwild.js:56 function"},
{(const void*)g1314, "stationrest.js:73 function"}, {(const void*)w1314, "stationrest.js:73 function"},
{(const void*)g1349, "stationmoonrest.js:35 function"}, {(const void*)w1349, "stationmoonrest.js:35 function"},
{(const void*)w1415, "stationmoon.js:20 function"},
{(const void*)w1443, "stationmoon.js:31 function"},
{(const void*)f1477, "stationway.js:44 hit2"},
{(const void*)f1482, "stationway.js:58 deepOurs"},
{(const void*)f1499, "africabeasts.js:94 shift"},
{(const void*)w1525, "carlines.js:81 function"},
{(const void*)f1568, "carart.js:1160 spline"}, {(const void*)w1568, "carart.js:1160 spline"},
{(const void*)w1729, "clouds.js:193 function"},
{(const void*)f1786, "shopwrecks.js:94 plane"}, {(const void*)w1786, "shopwrecks.js:94 plane"},
{(const void*)f1876, "roadpaint.js:61 solid3"},
{(const void*)f1911, "roadpaint.js:82 done2"},
{(const void*)f1917, "roadpaint.js:84 zw"}, {(const void*)w1917, "roadpaint.js:84 zw"},
{(const void*)w1955, "light.js:140 function"},
{(const void*)w1971, "roadview.js:135 function"},
{(const void*)f1990, "roadview.js:249 lane_"},
{(const void*)f2072, "roadview.js:446 red"}, {(const void*)w2072, "roadview.js:446 red"},
{(const void*)f2110, "roadview.js:527 jag"},
{(const void*)w2144, "roadview.js:605 function"},
{(const void*)w2174, "roadview.js:663 function"},
{(const void*)f2260, "roadview.js:258 nearAt"},
{(const void*)f2266, "roadview.js:263 slipNear"},
{(const void*)w2272, "roadview.js:271 function"},
{(const void*)w2460, "nevadaland.js:46 function"},
{(const void*)f2498, "nevadaland.js:126 great"},
{(const void*)w2867, "africaplaces.js:99 function"},
{(const void*)f2928, "floridaview.js:323 r"},
{(const void*)w2942, "floridaview.js:346 function"},
{(const void*)f2961, "floridaplaces.js:82 over14"}, {(const void*)w2961, "floridaplaces.js:82 over14"},
{(const void*)f3027, "moontown.js:138 col"}, {(const void*)w3027, "moontown.js:138 col"},
{(const void*)f3223, "mooncity.js:246 census"},
{(const void*)w3291, "moonlockview.js:107 function"},
{(const void*)f3336, "dreamview.js:47 tar3"}, {(const void*)w3336, "dreamview.js:47 tar3"},
{(const void*)f3341, "dreamview.js:56 trail2"}, {(const void*)w3341, "dreamview.js:56 trail2"},
{(const void*)f3363, "dreamview.js:171 r"}, {(const void*)w3363, "dreamview.js:171 r"},
{(const void*)w3367, "dreamview.js:174 function"},
{(const void*)f3424, "japantokyo.js:51 r"}, {(const void*)w3424, "japantokyo.js:51 r"},
{(const void*)f3490, "japantokyo.js:167 parking"},
{(const void*)w3708, "gallery.js:21 function"},
{(const void*)f3711, "portal.js:21 arch"},
{(const void*)w3790, "bridges.js:42 function"},
{(const void*)f3794, "bridges.js:46 old2"},
{(const void*)w3842, "sites.js:320 function"},
{(const void*)w3997, "form3.js:120 function"},
{(const void*)f4042, "form3.js:170 deep4"},
{(const void*)f4050, "form3.js:187 loose"},
{(const void*)f4075, "houses.js:22 slope2"},
{(const void*)w4100, "houses.js:43 sheet"},
{(const void*)f4205, "meet.js:93 P14"},
{(const void*)f4214, "meet.js:109 clocks"}, {(const void*)w4214, "meet.js:109 clocks"},
{(const void*)f4231, "lines.js:6 relit"},
{(const void*)w4362, "solid.js:9 function"},
{(const void*)w4365, "solid.js:10 function"},
{(const void*)w4367, "solid.js:10 function"},
{(const void*)w4454, "solid.js:75 f3"},
{(const void*)w4515, "solid.js:130 function"},
{(const void*)w4561, "traffic.js:28 function"},
{(const void*)w4579, "traffic.js:152 rear"},
{(const void*)f4594, "traffic.js:376 stack2"},
{(const void*)f4600, "traffic.js:395 stern"},
{(const void*)w4639, "rows.js:8 function"},
{(const void*)f4698, "fork.js:14 on13"},
{(const void*)w4736, "carbook.js:12 lines2"},
{(const void*)f4746, "order.js:10 up6"},
{(const void*)w4761, "ground.js:26 slowed"},
{(const void*)f4776, "rival.js:22 untilStop"},
{(const void*)w4828, "builder.js:90 function"},
{(const void*)f4935, "story.js:562 cheese2"},
{(const void*)w4943, "story.js:573 function"},
{(const void*)w5018, "career.js:363 phood"},
{(const void*)f5025, "career.js:375 slow5"},
{(const void*)w5063, "career.js:506 function"},
{(const void*)w5104, "career.js:728 function"},
{(const void*)f5125, "career.js:783 drop3"},
{(const void*)w5206, "career.js:936 function"},
{(const void*)f5247, "shoprudy.js:30 hang2"},
{(const void*)w5249, "shoprudy.js:31 function"},
{(const void*)w5309, "shopmarta.js:19 function"},
{(const void*)w5363, "shopollie.js:55 function"},
{(const void*)w5365, "shopollie.js:58 function"},
{(const void*)w5446, "shopdrive.js:36 function"},
{(const void*)w5463, "shopdrive.js:42 function"},
{(const void*)w5498, "shophome.js:56 function"},
{(const void*)w5577, "shopshed.js:130 function"},
{(const void*)w5696, "shopshed.js:269 at"},
{(const void*)w5749, "shoppaint.js:44 at"},
{(const void*)w5823, "shopacts.js:98 function"},
{(const void*)w5869, "shopvoice.js:19 function"},
{(const void*)f5933, "shopbig.js:23 dx"},
{(const void*)w5952, "shopbig.js:43 function"},
{(const void*)w5974, "shopfilm.js:52 function"},
{(const void*)w5990, "storynear.js:75 function"},
{(const void*)f6015, "main.js:58 applyCar"}, {(const void*)w6015, "main.js:58 applyCar"},
{(const void*)w6024, "main.js:93 function"},
{(const void*)w6049, "main.js:213 function"},
{(const void*)f6081, "main.js:523 text"},
{(const void*)f6084, "main.js:545 hud"},
{(const void*)w6092, "main.js:641 function"},
{(const void*)w6118, "units.js:17 set"},
{(const void*)w6187, "draw.js:169 flanks"},
{(const void*)w6235, "draw.js:249 function"},
{(const void*)f6306, "dials2.js:129 paper2"},
{(const void*)w6307, "dials2.js:133 live"},
{(const void*)w6336, "dials2.js:211 max"},
{(const void*)w6377, "dials2.js:320 max"},
{(const void*)w6387, "dials2.js:340 function"},
{(const void*)w6473, "dials.js:78 ring"},
{(const void*)w6545, "dials.js:175 back"},
{(const void*)w6572, "dials.js:252 live"},
{(const void*)w6598, "dials.js:313 live"},
{(const void*)w6662, "dials.js:416 function"},
{(const void*)w6694, "dials.js:446 function"},
{(const void*)w6771, "clocks.js:27 S"},
{(const void*)f6799, "clocks.js:151 side7"},
{(const void*)w7044, "trains.js:9 isTrain"},
{(const void*)w7116, "water.js:44 constructor"},
{(const void*)w7128, "water.js:64 function"},
{(const void*)w7158, "germanyview.js:57 rowers"},
{(const void*)f7342, "alpsview.js:96 high4"},
{(const void*)w7406, "germanysights.js:24 gasometer"},
{(const void*)w7418, "germanysights.js:62 function"},
{(const void*)w7433, "germanysights.js:88 tvskyline"},
{(const void*)w7437, "germanysights.js:97 conveyor"},
{(const void*)w7466, "germanysights.js:141 regionAt"},
{(const void*)w7578, "germanyregions.js:29 function"},
{(const void*)w7588, "germanylittles.js:4 warm3"},
{(const void*)w7625, "germanylittles.js:67 function"},
{(const void*)w7628, "germanylittles.js:71 disc"},
{(const void*)w7660, "europe.js:14 heather"},
{(const void*)w7666, "europe.js:23 function"},
{(const void*)w7793, "roadfast.js:55 function"},
{(const void*)f7813, "roadfast.js:81 reach7"},
{(const void*)w7836, "roadclose.js:50 function"},
{(const void*)f7842, "roadclose.js:62 near13"},
{(const void*)w8079, "figure.js:55 brow"},
{(const void*)w8114, "figure.js:90 rake"},
{(const void*)w8156, "figure.js:133 trundle"},
{(const void*)w8222, "nature.js:6 out2"},
{(const void*)w8303, "stationroom.js:5 clamp5"},
{(const void*)w8443, "stationlocal.js:35 function"},
{(const void*)w8472, "stationmoonrest.js:7 function"},
{(const void*)w8512, "stationplays.js:92 function"},
{(const void*)w8674, "stationlife.js:155 function"},
{(const void*)w8859, "roadherd.js:29 step"},
{(const void*)w9115, "roadage.js:71 strips"},
{(const void*)w9121, "roadage.js:76 function"},
{(const void*)w9221, "cloudpaint.js:137 wisp"},
{(const void*)w9546, "shopthings.js:108 television"},
{(const void*)w9550, "shopthings.js:114 function"},
{(const void*)w9887, "alpsvillage.js:19 lift"},
{(const void*)w10048, "alpslittles.js:81 snowbar"},
{(const void*)w10362, "nevadathird.js:20 species"},
{(const void*)w10474, "nevadasights.js:123 function"},
{(const void*)w10530, "nevadalittles.js:19 lying2"},
{(const void*)w10548, "nevadalittles.js:38 milepin"},
{(const void*)w10583, "nevadalittles.js:90 goldcar"},
{(const void*)w10677, "nevadacity.js:11 bulbs"},
{(const void*)f10693, "nevadacity.js:51 leg3"},
{(const void*)w10711, "nevadacity.js:84 outlets"},
{(const void*)w10735, "nevada.js:4 night3"},
{(const void*)w10740, "nevada.js:7 function"},
{(const void*)w10845, "africalittles.js:33 function"},
{(const void*)w10906, "africalittles.js:74 craft"},
{(const void*)w10965, "africaview.js:32 function"},
{(const void*)w10971, "africaview.js:38 windpump"},
{(const void*)w11127, "africamarket.js:78 r"},
{(const void*)w11134, "asiaview.js:9 function"},
{(const void*)w11160, "asiaview.js:40 frond"},
{(const void*)f11162, "asiaview.js:42 X"},
{(const void*)w11214, "asiaview.js:245 market"},
{(const void*)w11321, "asiaplaces.js:30 groves2"},
{(const void*)w11331, "asiaplaces.js:159 function"},
{(const void*)w11414, "asiaplaces.js:260 B4"},
{(const void*)w11604, "africa.js:169 dry"},
{(const void*)w11762, "floridaview.js:48 function"},
{(const void*)w11812, "floridaview.js:187 function"},
{(const void*)w11849, "floridaview.js:234 beachcart"},
{(const void*)w11877, "floridaview.js:262 evac"},
{(const void*)f11987, "floridaplaces.js:179 r"},
{(const void*)w12002, "floridaplaces.js:197 springpool"},
{(const void*)w12166, "florida.js:64 species"},
{(const void*)w12198, "florida.js:154 function"},
{(const void*)w12391, "moontown.js:134 function"},
{(const void*)w12448, "mooncity.js:134 dusty"},
{(const void*)w12515, "moonlockview.js:118 paint"},
{(const void*)w12553, "moonstation.js:5 bright2"},
{(const void*)w12595, "dreamview.js:15 hx6"},
{(const void*)w12762, "japankit.js:186 steam"},
{(const void*)w12778, "japantokyo.js:26 tex"},
{(const void*)w12805, "japantokyo.js:156 function"},
{(const void*)w12809, "japantokyo.js:160 townhouse2"},
{(const void*)w12879, "japanplaces.js:47 bamboogrove"},
{(const void*)w12882, "japanplaces.js:51 laketorii"},
{(const void*)w12985, "japanlittles.js:73 frogs"},
{(const void*)w13058, "japanlittles.js:145 snowman"},
{(const void*)w13139, "track.js:6 constructor"},
{(const void*)w13298, "sites.js:35 man"},
{(const void*)w13310, "sites.js:52 tent"},
{(const void*)w13313, "sites.js:57 parasol"},
{(const void*)w13547, "moon.js:52 bore2"},
{(const void*)w13549, "moon.js:53 function"},
{(const void*)w13559, "moon.js:67 RING"},
{(const void*)w13601, "moon.js:101 function"},
{(const void*)w13699, "moon.js:158 function"},
{(const void*)w13832, "houses.js:8 function"},
{(const void*)w13938, "scene.js:29 function"},
{(const void*)f13950, "scene.js:41 a2"},
{(const void*)w13956, "scene.js:52 wall"},
{(const void*)w13982, "scene.js:99 function"},
{(const void*)w14056, "scene.js:139 function"},
{(const void*)w14120, "scene.js:197 function"},
{(const void*)w14306, "traffic.js:6 I"},
{(const void*)f14309, "traffic.js:8 cut3"},
{(const void*)w14321, "traffic.js:17 dim9"},
{(const void*)w14331, "traffic.js:65 put3"},
{(const void*)w14454, "traffic.js:289 function"},
{(const void*)w14492, "traffic.js:360 nose"},
{(const void*)w14611, "traffic.js:578 first"},
{(const void*)w14746, "eight.js:466 front"},
{(const void*)w14856, "young.js:543 rear"},
{(const void*)w14874, "young.js:691 rear"},
{(const void*)w15019, "icons.js:565 dash"},
{(const void*)w15154, "groupc.js:55 bonnet"},
{(const void*)w15187, "hoods.js:31 plain9"},
{(const void*)f15226, "hoods.js:87 at0"},
{(const void*)f15262, "out.js:17 key7"},
{(const void*)f15268, "out.js:18 e"},
{(const void*)w15335, "maker.js:40 paintSky"},
{(const void*)w15353, "mirror.js:23 clear"},
{(const void*)w15468, "gl.js:53 FS"},
{(const void*)w15481, "others.js:14 sure"},
{(const void*)w15601, "view.js:73 function"},
{(const void*)w15770, "cars2.js:2 speaker4"},
{(const void*)w15907, "scene.js:141 sip"},
{(const void*)w15937, "scene.js:252 act"},
{(const void*)w15938, "scene.js:252 call2"},
{(const void*)f16011, "scene.js:549 spin"},
{(const void*)w16150, "strip.js:13 constructor"},
{(const void*)w16293, "ground.js:22 wetShare"},
{(const void*)w16386, "crowd.js:264 function"},
{(const void*)w16460, "surroundlife.js:56 function"},
{(const void*)w16544, "surroundlife.js:145 function"},
{(const void*)w16545, "surroundlife.js:146 function"},
{(const void*)w16582, "surroundlife.js:185 function"},
{(const void*)w16635, "surroundlife.js:212 function"},
{(const void*)w16751, "surround.js:152 function"},
{(const void*)w16894, "station.js:88 fadeOut"},
{(const void*)w17019, "announcer.js:44 now"},
{(const void*)w17078, "announcer.js:98 function"},
{(const void*)f17148, "stage.js:92 cup4"},
{(const void*)w17253, "venue.js:119 function"},
{(const void*)w17269, "venue.js:128 function"},
{(const void*)w17340, "roadaid.js:56 clear"},
{(const void*)w17344, "roadaid.js:65 stop2"},
{(const void*)w17350, "roadfeel.js:9 step"},
{(const void*)f17525, "rumble.js:17 on13"},
{(const void*)w17538, "builder.js:10 function"},
{(const void*)w17613, "story.js:156 lines"},
{(const void*)w17637, "story.js:210 act"},
{(const void*)w17721, "story.js:346 ask"},
{(const void*)w17813, "story.js:509 function"},
{(const void*)w17896, "career.js:231 setting"},
{(const void*)w17929, "career.js:286 score"},
{(const void*)w17993, "career.js:458 few"},
{(const void*)w18050, "career.js:497 function"},
{(const void*)w18238, "career.js:890 dials"},
{(const void*)w18401, "career.js:1048 function"},
{(const void*)w18476, "careerrun.js:116 blip"},
{(const void*)w18505, "shoprudy.js:65 function"},
{(const void*)w18635, "shopollie.js:1 stands"},
{(const void*)w18665, "shopollie.js:31 kettle"},
{(const void*)w18683, "shopollie.js:79 function"},
{(const void*)w18693, "shopollie.js:85 function"},
{(const void*)w18730, "shopollie.js:112 function"},
{(const void*)w18738, "shopollie.js:120 key4"},
{(const void*)w18782, "shopollie.js:183 function"},
{(const void*)w19211, "shoplife.js:21 function"},
{(const void*)w19213, "shoplife.js:22 at"},
{(const void*)w19215, "shoplife.js:23 at"},
{(const void*)w19216, "shoplife.js:23 function"},
{(const void*)w19231, "shoplife.js:27 function"},
{(const void*)w19323, "shoplife.js:57 function"},
{(const void*)w19391, "shopsound.js:46 function"},
{(const void*)w19487, "shop.js:98 function"},
{(const void*)w19637, "shopbig.js:65 play"},
{(const void*)w19648, "shopfilm.js:30 ends"},
{(const void*)w19732, "firstplaces.js:113 function"},
{(const void*)f19861, "firstevening.js:176 rag"},
{(const void*)w19871, "firstevening.js:179 function"},
{(const void*)w19906, "tin.js:44 function"},
{(const void*)w19915, "tin.js:56 board"},
{(const void*)w19926, "tin.js:79 function"},
{(const void*)w19951, "tin.js:110 function"},
{(const void*)w20013, "weekcard.js:35 block6"},
{(const void*)w20083, "weekcard.js:113 prace"},
{(const void*)f20209, "weekcard.js:193 at14"},
{(const void*)w20246, "storyart.js:29 flagline"},
{(const void*)w20379, "storyart.js:120 back"},
{(const void*)w20383, "storyart.js:121 back"},
{(const void*)w20454, "storyart.js:159 function"},
{(const void*)w20457, "storyart.js:163 boards10"},
{(const void*)w20648, "storyart.js:248 does"},
{(const void*)w20744, "careerview.js:107 function"},
{(const void*)w20817, "careerview.js:196 pits"},
{(const void*)w20833, "careerview.js:207 line"},
{(const void*)w20881, "careerview.js:257 function"},
{(const void*)w20891, "careerview.js:264 function"},
{(const void*)w20931, "main.js:47 lasts"},
{(const void*)f20980, "main.js:220 slide4"},
{(const void*)w21031, "main.js:277 keyDown"},
{(const void*)w21045, "main.js:286 function"},
{(const void*)w21093, "main.js:319 function"},
{(const void*)w21160, "main.js:380 padRow"},
{(const void*)w21263, "main.js:478 controls"},
{(const void*)w21297, "main.js:496 still11"},
{(const void*)w21320, "main.js:500 function"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
