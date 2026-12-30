#include "game.hpp"
// at14 8585
Value f20(double x_7156, Value out10_7131) { 
Value q2_7157 = element(out10_7131, 0.0);
for (Walk t220(out10_7131); t220.next();) { Value o_7158 = t220.now();
if (less(get(o_7158, NM(7), SITE(141)), Value(x_7156), 2)) {
(void)(q2_7157 = o_7158);
}
}
return q2_7157;
}
// watch2 10222
Value f103(Value f3_7783, Value X_7784, Value Y_7785, Value only2_7786) { Globals& G = *now_; 
Box* NEW_7798 = box();
if (!truthy(G.P_377)) {
{
(void)call(f3_7783, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_7787 = Value(array()); Value own8_7788 = Value(object());
Box* M7_7789 = box(null); Box* subs_7790 = box(Value(array())); Box* cur_7791 = box(null); Box* told5_7792 = box(Value(false)); Box* n3_7793 = box(Value(0.0));

Value before2_7796 = G.plant_386;
(void)(G.plant_386 = Value(function(w106, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_7789), 0), only2_7786, out10_7787, X_7784, Y_7785}, 2)));

NEW_7798->v = made(SHAPE(18), {Value(function(w108, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_7790), 0), Value(reinterpret_cast<uint64_t>(cur_7791), 0), Value(reinterpret_cast<uint64_t>(told5_7792), 0), own8_7788}, 0)), Value(function(w109, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_7791), 0), own8_7788, Value(reinterpret_cast<uint64_t>(subs_7790), 0), Value(reinterpret_cast<uint64_t>(M7_7789), 0)}, 0)), Value(function(w110, "lineTo", 2, {own8_7788, Value(reinterpret_cast<uint64_t>(cur_7791), 0), Value(reinterpret_cast<uint64_t>(subs_7790), 0), Value(reinterpret_cast<uint64_t>(M7_7789), 0)}, 0)), Value(function(w111, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_7791), 0), own8_7788}, 0)), Value(function(w112, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_7791), 0), own8_7788, Value(reinterpret_cast<uint64_t>(M7_7789), 0), Value(reinterpret_cast<uint64_t>(subs_7790), 0)}, 0)), Value(function(w114, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_7791), 0), own8_7788, Value(reinterpret_cast<uint64_t>(M7_7789), 0), Value(reinterpret_cast<uint64_t>(subs_7790), 0)}, 0)), Value(function(w116, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_7798), 0), own8_7788}, 0)), Value(function(w117, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_7798), 0), own8_7788}, 0)), Value(function(w118, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_7791), 0), own8_7788, Value(reinterpret_cast<uint64_t>(subs_7790), 0), Value(reinterpret_cast<uint64_t>(M7_7789), 0)}, 0)), Value(function(w119, "fill", 2, {own8_7788, Value(reinterpret_cast<uint64_t>(told5_7792), 0), Value(reinterpret_cast<uint64_t>(subs_7790), 0), X_7784, Y_7785, out10_7787, Value(reinterpret_cast<uint64_t>(n3_7793), 0)}, 0)), Value(function(w120, "fillText", 3, {out10_7787, X_7784, Y_7785, own8_7788, Value(reinterpret_cast<uint64_t>(M7_7789), 0)}, 0)), Value(function(w121, "fillRect", 4, {own8_7788, Value(reinterpret_cast<uint64_t>(M7_7789), 0), X_7784, Y_7785, out10_7787, Value(reinterpret_cast<uint64_t>(n3_7793), 0)}, 0))});
(void)({ Value t1014 = get(NEW_7798->v, NM(160), SITE(694)); ({ const Value t1013 = Value(function(w122, "", 8, {Value(reinterpret_cast<uint64_t>(cur_7791), 0), Value(reinterpret_cast<uint64_t>(subs_7790), 0), Value(reinterpret_cast<uint64_t>(M7_7789), 0)}, 0)); set(t1014, NM(101), t1013, SITE(695)); t1013; }); });
for (Walk t1015(G.MOVES_378); t1015.next();) { Value k_7905 = t1015.now();
(void)({ const Value t1016 = Value(function(w123, "", 0, {Value(reinterpret_cast<uint64_t>(M7_7789), 0), own8_7788, k_7905}, 0)); put(NEW_7798->v, k_7905, t1016); t1016; });
}
for (Keys t1017(NEW_7798->v); t1017.next();) { Value k_7906 = t1017.now();
{
Value was_7907 = ({ const Value t1018 = element(G.P_377, k_7906); put(own8_7788, k_7906, t1018); t1018; }); Value own__7908 = element(NEW_7798->v, k_7906);
(void)({ Value t1020 = G.P_377; ({ const Value t1019 = Value(function(w124, "", 0, {only2_7786, was_7907, own__7908}, 0)); put(t1020, k_7906, t1019); t1019; }); });
}
}
Value stop2_7799 = ({ Value t1022; t1022 = ({ const Value t1023 = G.G2_380; if (t1023.none()) goto L1021; get(t1023, NM(43), SITE(696)); }); L1021: t1022; });
if (truthy(G.G2_380)) {
(void)({ Value t1025 = G.G2_380; ({ const Value t1024 = Value(function(w125, "", 2, {stop2_7799}, 0)); set(t1025, NM(43), t1024, SITE(697)); t1024; }); });
}
{ Finally fin_1026([&] {
(void)(G.plant_386 = before2_7796);
if (truthy(G.G2_380)) {
(void)({ const Value t1027 = stop2_7799; set(G.G2_380, NM(43), t1027, SITE(698)); t1027; });
}
for (Keys t1028(NEW_7798->v); t1028.next();) { Value k_7911 = t1028.now();
(void)({ Value t1030 = G.P_377; ({ const Value t1029 = element(own8_7788, k_7911); put(t1030, k_7911, t1029); t1029; }); });
}
});
{
(void)call(f3_7783, undefined, nullptr, uint32_t(0));
}
}
return out10_7787;
}
// roof 10462
Value w138(const Call& c) { (void)c;   const Value snow2_7930 = c.fn->held_()[0]; const Value mat5_7925 = c.fn->held_()[1];  Value q2_7975 = c[0]; 
return ({ const Value t1245 = snow2_7930; truthy(t1245) ? t1245 : ({ const Value t1243 = ({ const Value t1242 = get(mat5_7925, NM(262), SITE(827)); truthy(t1242) ? t1242 : mat5_7925; }); ({ const Value t1244[] = {q2_7975}; call(t1243, undefined, t1244, uint32_t(1)); }); }); });
}
// function 15045
Value w259(const Call& c) { Globals& G = *now_; (void)c;     Value v_9115 = c[0]; Value i_9116 = c[1]; 
return ({ const Value t3685[] = {v_9115, element(G.GLASS_559, i_9116), Value(0.56)}; call(G.mix3_221, undefined, t3685, uint32_t(3)); });
}
// function 19404
Value w360(const Call& c) { (void)c;   Box* x_9777 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_9779 = c[0]; 
return Value(((((((equal(get(i_9779, NM(56), SITE(3109)), TX(56)) || equal(get(i_9779, NM(56), SITE(3110)), TX(47))) || equal(get(i_9779, NM(56), SITE(3111)), TX(40))) || equal(get(i_9779, NM(56), SITE(3112)), TX(41))) && ({ Value t4969 = x_9777->v; less(t4969, Value((num(get(i_9779, NM(7), SITE(3113))) - 260.0)), 1); })) && ({ Value t4972 = x_9777->v; less(t4972, add(({ Value t4971 = get(i_9779, NM(7), SITE(3114)); add(t4971, ({ const Value t4970 = get(i_9779, NM(58), SITE(3115)); truthy(t4970) ? t4970 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_9779, NM(56), SITE(3116)), TX(172)) || equal(get(i_9779, NM(56), SITE(3117)), TX(176))) && (std::fabs(({ Value t4973 = x_9777->v; (num(t4973) - num(get(i_9779, NM(7), SITE(3118)))); })) < 90.0))));
}
// function 19032
Value w385(const Call& c) { Globals& G = *now_; (void)c;   const Value j_9859 = c.fn->held_()[0]; Box* wished_9444 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_9860 = f368(j_9859, journeys9_9430, JOURNEYS_9424, seed2_9420); Value H6_9861 = ({ Arr* t5083 = array(2); spread(t5083, ({ const Value t5084 = l_9860; ({ const Value t5085[] = {wished_9444->v}; invoke(t5084, NM(16), SITE(3216), t5085, uint32_t(1)); }); })); t5083->push(f378(element(f368(add(j_9859, Value(1.0)), journeys9_9430, JOURNEYS_9424, seed2_9420), 0.0), seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424)); Value{t5083}; }); Value n3_9862 = lengthOf(l_9860, SITE(3217)); Value first3_9864 = ({ const Value t5086 = l_9860; ({ const Value t5087[] = {Value(function(w387, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2))}; invoke(t5086, NM(500), SITE(3218), t5087, uint32_t(1)); }); }); double last4_9865 = (less(first3_9864, Value(0.0), 0) ? (-1.0) : ({ double t5092 = (num(lengthOf(l_9860, SITE(3219))) - 1.0); (t5092 - num(({ const Value t5090 = ({ const Value t5089 = ({ Arr* t5088 = array(1); spread(t5088, l_9860); Value{t5088}; }); invoke(t5089, NM(201), SITE(3220), nullptr, uint32_t(0)); }); ({ const Value t5091[] = {Value(function(w388, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2))}; invoke(t5090, NM(500), SITE(3221), t5091, uint32_t(1)); }); }))); }));
{ double i_9870 = (num(n3_9862) - 1.0);
for (; (i_9870 > Jmax(0.0, last4_9865)); (i_9870 = (i_9870 - 1.0))) {
(void)({ double t5098 = i_9870; ({ const Value t5097 = ({ const Value t5094[] = {element(H6_9861, i_9870), Value(({ Value t5095 = element(H6_9861, (i_9870 + 1.0)); (num(t5095) - f386(element(l_9860, i_9870), REG_9423)); })), ({ Value t5096 = element(H6_9861, (i_9870 + 1.0)); add(t5096, Value(f386(element(l_9860, i_9870), REG_9423))); })}; call(G.clamp4_220, undefined, t5094, uint32_t(3)); }); put(H6_9861, Value(t5098), t5097); t5097; }); });
} }
{ double i_9871 = 1.0;
for (; ({ double t5100 = i_9871; (t5100 <= ((last4_9865 < 0.0) ? (num(n3_9862) - 1.0) : last4_9865)); }); (i_9871 = (i_9871 + 1.0))) {
(void)({ double t5105 = i_9871; ({ const Value t5104 = ({ const Value t5101[] = {element(H6_9861, i_9871), Value(({ Value t5102 = element(H6_9861, (i_9871 - 1.0)); (num(t5102) - f386(element(l_9860, (i_9871 - 1.0)), REG_9423)); })), ({ Value t5103 = element(H6_9861, (i_9871 - 1.0)); add(t5103, Value(f386(element(l_9860, (i_9871 - 1.0)), REG_9423))); })}; call(G.clamp4_220, undefined, t5101, uint32_t(3)); }); put(H6_9861, Value(t5105), t5104); t5104; }); });
} }
return H6_9861;
}
// made4 19503
Value f417(Value s2_9957, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
Value c2_9958 = f405(s2_9957, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); Value l_9959 = get(c2_9958, NM(463), SITE(3359)); double x_9960 = (num(s2_9957) - num(get(c2_9958, NM(98), SITE(3360))));
double i_9961 = (num(lengthOf(l_9959, SITE(3361))) - 1.0);
while (((i_9961 > 0.0) && less(get(element(l_9959, i_9961), NM(7), SITE(3362)), Value(x_9960), 1))) {
(i_9961 = (i_9961 - 1.0));
}
return ({ const Value t5234 = get(element(l_9959, i_9961), NM(66), SITE(3363)); truthy(t5234) ? t5234 : (equal(get(element(l_9959, i_9961), NM(64), SITE(3364)), TX(194)) ? TX(194) : TX(29)); });
}
Value w417(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f417(c[0], find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// heavens 19633
Value f448(Value year_10050, Value day0_10051, Value t_10052, double lat2_10053, double lon_10054, double zone_10055) { Globals& G = *now_; if (missing(lon_10054)) lon_10054 = 10.0; if (missing(zone_10055)) zone_10055 = 1.0; 
Value day17_10056 = add(day0_10051, Value(std::floor((num(t_10052) / 24.0)))); double hr_10057 = (num(t_10052) - (std::floor((num(t_10052) / 24.0)) * 24.0)); double y_10058 = ({ double t5330 = ((2.0 * G.PI2_657) / 365.0); (t5330 * ((num(day17_10056) - 1.0) + ((hr_10057 - 12.0) / 24.0))); });
double eq_10059 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_10058))) - (0.032077 * std::sin(y_10058))) - (0.014615 * std::cos((2.0 * y_10058)))) - (0.040849 * std::sin((2.0 * y_10058)))));
double dec_10060 = ((((((0.006918 - (0.399912 * std::cos(y_10058))) + (0.070257 * std::sin(y_10058))) - (0.006758 * std::cos((2.0 * y_10058)))) + (0.000907 * std::sin((2.0 * y_10058)))) - (0.002697 * std::cos((3.0 * y_10058)))) + (0.00148 * std::sin((3.0 * y_10058))));
double ha_10061 = (((((((hr_10057 * 60.0) + eq_10059) + (4.0 * lon_10054)) - (60.0 * zone_10055)) / 4.0) - 180.0) * G.RAD2_658); Value sun_10062 = ({ const Value t5331[] = {Value(ha_10061), Value(dec_10060), Value(lat2_10053)}; call(G.altaz_670, undefined, t5331, uint32_t(3)); });
double d_10063 = ((num(add(Value(((num(({ const Value t5332 = global(NM(511), SITE(3423)); ({ const Value t5333[] = {year_10050, Value(0.0), Value(1.0)}; invoke(t5332, NM(512), SITE(3424), t5333, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_10056)) - 1.0) + ((hr_10057 - zone_10055) / 24.0)); double L3_10065 = f449(Value((218.316 + (13.176396 * d_10063)))); double M7_10066 = f449(Value((134.963 + (13.064993 * d_10063)))); double F6_10067 = f449(Value((93.272 + (13.22935 * d_10063)))); double lam2_10068 = (L3_10065 + ((6.289 * G.RAD2_658) * std::sin(M7_10066))); double bet_10069 = ((5.128 * G.RAD2_658) * std::sin(F6_10067)); double e_10070 = (23.439 * G.RAD2_658);
double ra_10071 = std::atan2(((std::sin(lam2_10068) * std::cos(e_10070)) - (std::tan(bet_10069) * std::sin(e_10070))), std::cos(lam2_10068)); double md_10072 = std::asin(((std::sin(bet_10069) * std::cos(e_10070)) + ((std::cos(bet_10069) * std::sin(e_10070)) * std::sin(lam2_10068)))); double lst_10073 = f449(Value(((280.46062 + (360.98564737 * d_10063)) + lon_10054)));
double g_10074 = f449(Value((357.528 + (0.9856003 * d_10063)))); double slon_10075 = ({ double t5335 = ({ double t5334 = f449(Value((280.46 + (0.9856474 * d_10063)))); (t5334 + ((1.915 * G.RAD2_658) * std::sin(g_10074))); }); (t5335 + ((0.02 * G.RAD2_658) * std::sin((2.0 * g_10074)))); }); double el2_10076 = std::acos(num(({ const Value t5336[] = {Value((std::cos(bet_10069) * std::cos((lam2_10068 - slon_10075)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t5336, uint32_t(3)); }))); bool wax_10077 = (std::sin((lam2_10068 - slon_10075)) > 0.0);
Value orbit_10078 = Value(function(w450, "orbit", 1, {Value(d_10063)}, 2)); Value E2_10079 = ({ const Value t5337[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_10078, undefined, t5337, uint32_t(1)); });
Value planets_10080 = ({ const Value t5338 = G.PLANETS_668; ({ const Value t5339[] = {Value(function(w451, "", 1, {orbit_10078, E2_10079, Value(e_10070), Value(lst_10073), Value(lat2_10053)}, 2))}; invoke(t5338, NM(16), SITE(3425), t5339, uint32_t(1)); }); });
return made(SHAPE(68), {sun_10062, ({ Obj* t5340 = object(3); copyInto(t5340, ({ const Value t5341[] = {Value((lst_10073 - ra_10071)), Value(md_10072), Value(lat2_10053)}; call(G.altaz_670, undefined, t5341, uint32_t(3)); })); t5340->put(NM(204), Value(((1.0 - std::cos(el2_10076)) / 2.0))); t5340->put(NM(515), Value(wax_10077)); Value{t5340}; }), planets_10080, Value(lst_10073), Value(lat2_10053)});
}
// paintwork 20478
Value f485(Value c2_10397, Value o_10398, Value q2_10399, Value al_10400, double w_10401) { 
Value T4_10402 = ({ const Value t6126 = get(o_10398, NM(284), SITE(4047)); truthy(t6126) ? t6126 : Value(function(w486, "", 1, {}, 2)); }); Value a2_10403 = get(q2_10399, NM(533), SITE(4048)); Value b_10404 = get(q2_10399, NM(532), SITE(4049));
Value word3_10406 = TX(272); Value ink_10407 = TX(273); double y_10408 = 0.66; double x_10409 = (-0.4);
(void)({ const Value t6127 = c2_10397; invoke(t6127, NM(31), SITE(4050), nullptr, uint32_t(0)); });
(void)({ const Value t6128 = c2_10397; ({ const Value t6129[] = {get(q2_10399, NM(96), SITE(4051))}; invoke(t6128, NM(290), SITE(4052), t6129, uint32_t(1)); }); });
if (equal(get(o_10398, NM(564), SITE(4053)), TX(274))) {
{
(void)f487(a2_10403, b_10404, 0.56, 0.94, TX(275), MISSING, al_10400, c2_10397, T4_10402);
(void)f487(a2_10403, b_10404, 0.47, 0.56, TX(276), MISSING, al_10400, c2_10397, T4_10402);
(void)f487(a2_10403, add(a2_10403, Value(0.5)), 0.56, 0.94, TX(276), MISSING, al_10400, c2_10397, T4_10402);
(void)f487(Value(1.15), b_10404, 0.9, 1.1, TX(275), MISSING, al_10400, c2_10397, T4_10402);
(void)(word3_10406 = TX(277));
}
} else {
if (equal(get(o_10398, NM(564), SITE(4054)), TX(278))) {
{
(void)f487(a2_10403, b_10404, 0.62, 0.8, TX(279), MISSING, al_10400, c2_10397, T4_10402);
(void)f487(a2_10403, b_10404, 0.53, 0.61, TX(280), MISSING, al_10400, c2_10397, T4_10402);
(void)(word3_10406 = TX(277));
(void)(ink_10407 = TX(281));
(void)(y_10408 = 0.83);
}
} else {
if (equal(get(o_10398, NM(564), SITE(4055)), TX(282))) {
{
(void)f487(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(283), MISSING, al_10400, c2_10397, T4_10402);
(void)(ink_10407 = TX(284));
(void)(y_10408 = 0.64);
(void)(x_10409 = (-0.2));
}
} else {
if (equal(get(o_10398, NM(564), SITE(4056)), TX(285))) {
{
(void)f487(a2_10403, b_10404, 0.0, 0.74, TX(286), MISSING, al_10400, c2_10397, T4_10402);
(void)(ink_10407 = TX(283));
(void)(y_10408 = 0.52);
(void)(x_10409 = (-0.3));
}
} else {
if (equal(get(o_10398, NM(564), SITE(4057)), TX(287))) {
{
(void)f487(a2_10403, b_10404, 0.66, 0.92, TX(279), MISSING, al_10400, c2_10397, T4_10402);
(void)f487(a2_10403, b_10404, 0.58, 0.66, TX(288), MISSING, al_10400, c2_10397, T4_10402);
(void)(y_10408 = 0.72);
}
} else {
if (equal(get(o_10398, NM(564), SITE(4058)), TX(289))) {
{
(void)f487(a2_10403, b_10404, 0.0, 0.7, TX(290), MISSING, al_10400, c2_10397, T4_10402);
(void)(y_10408 = 0.5);
}
} else {
if (equal(get(o_10398, NM(564), SITE(4059)), TX(291))) {
{
(void)f487(a2_10403, b_10404, 0.6, 0.74, TX(279), MISSING, al_10400, c2_10397, T4_10402);
(void)f487(a2_10403, b_10404, 0.52, 0.6, TX(280), MISSING, al_10400, c2_10397, T4_10402);
(void)(ink_10407 = TX(281));
(void)(y_10408 = 0.78);
}
}
}
}
}
}
}
}
(void)({ const Value t6130 = c2_10397; invoke(t6130, NM(38), SITE(4060), nullptr, uint32_t(0)); });
(void)({ const Value t6131 = al_10400; set(c2_10397, NM(45), t6131, SITE(4061)); t6131; });
(void)({ const double t6132 = w_10401; set(c2_10397, NM(162), Value(t6132), SITE(4062)); t6132; });
(void)({ const Value t6133 = c2_10397; ({ const Value t6134[] = {get(q2_10399, NM(96), SITE(4063))}; invoke(t6133, NM(163), SITE(4064), t6134, uint32_t(1)); }); });
if (truthy(get(q2_10399, NM(576), SITE(4065)))) {
{
const Value t6135 = listOf(get(q2_10399, NM(576), SITE(4066))); Value x02_10417 = element(t6135, 0.0); Value x12_10418 = element(t6135, 1.0); Value h4_10419 = element(t6135, 2.0);
(void)({ const Value t6136 = c2_10397; invoke(t6136, NM(159), SITE(4067), nullptr, uint32_t(0)); });
(void)({ const Value t6137 = c2_10397; ({ const Value t6138[] = {x02_10417, Value((num(h4_10419) - 0.03)), Value((num(x12_10418) - num(x02_10417))), Value(0.12)}; invoke(t6137, NM(214), SITE(4068), t6138, uint32_t(4)); }); });
(void)({ const Value t6139 = TX(292); set(c2_10397, NM(25), t6139, SITE(4069)); t6139; });
(void)({ const Value t6140 = c2_10397; invoke(t6140, NM(161), SITE(4070), nullptr, uint32_t(0)); });
(void)({ const double t6141 = (w_10401 * 0.7); set(c2_10397, NM(162), Value(t6141), SITE(4071)); t6141; });
(void)({ const Value t6142 = c2_10397; invoke(t6142, NM(163), SITE(4072), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6143 = c2_10397; invoke(t6143, NM(31), SITE(4073), nullptr, uint32_t(0)); });
(void)({ const Value t6144 = c2_10397; ({ const Value t6145[] = {Value(x_10409), Value(y_10408)}; invoke(t6144, NM(180), SITE(4074), t6145, uint32_t(2)); }); });
(void)({ const Value t6146 = c2_10397; ({ const Value t6147[] = {get(o_10398, NM(114), SITE(4075)), Value((-1.0))}; invoke(t6146, NM(155), SITE(4076), t6147, uint32_t(2)); }); });
(void)({ const Value t6148 = TX(293); set(c2_10397, NM(24), t6148, SITE(4077)); t6148; });
(void)({ const Value t6149 = TX(11); set(c2_10397, NM(28), t6149, SITE(4078)); t6149; });
(void)({ const Value t6151 = ({ const Value t6150[] = {ink_10407}; call(T4_10402, undefined, t6150, uint32_t(1)); }); set(c2_10397, NM(25), t6151, SITE(4079)); t6151; });
(void)({ const double t6152 = (num(al_10400) * 0.95); set(c2_10397, NM(45), Value(t6152), SITE(4080)); t6152; });
(void)({ const Value t6153 = c2_10397; ({ const Value t6154[] = {word3_10406, Value(0.0), Value(0.0)}; invoke(t6153, NM(29), SITE(4081), t6154, uint32_t(3)); }); });
if (less(get(o_10398, NM(326), SITE(4082)), Value(0.3), 1)) {
{
(void)({ const double t6156 = ({ double t6155 = (num(al_10400) * 0.55); (t6155 * num(get(o_10398, NM(326), SITE(4083)))); }); set(c2_10397, NM(45), Value(t6156), SITE(4084)); t6156; });
(void)({ const Value t6157 = TX(294); set(c2_10397, NM(25), t6157, SITE(4085)); t6157; });
(void)({ const Value t6158 = c2_10397; ({ const Value t6159[] = {word3_10406, Value(0.0), Value(0.0)}; invoke(t6158, NM(29), SITE(4086), t6159, uint32_t(3)); }); });
}
}
(void)({ const Value t6160 = c2_10397; invoke(t6160, NM(38), SITE(4087), nullptr, uint32_t(0)); });
return undefined;
}
// beacon 20553
Value f488(Value kind3_10420, Value time_10421, Value id_10422) { if (missing(id_10422)) id_10422 = Value(0.0); 
double t_10423 = ({ double t6166 = (num(time_10421) * (equal(kind3_10420, TX(295)) ? 2.3 : 2.0)); (t6166 + (num(id_10422) * 0.37)); });
return listed({Value(f489(0.0, t_10423)), Value(f489((equal(kind3_10420, TX(45)) ? 0.4 : 0.5), t_10423))});
}
// f3 22147
double f506(double s2_10576, Value q2_10569, Value p_10568) { 
return ({ Value t6607 = ({ Value t6604 = get(q2_10569, NM(8), SITE(4451)); add(t6604, Value(({ double t6603 = std::tan(num(get(q2_10569, NM(95), SITE(4452)))); (t6603 * (s2_10576 - num(get(q2_10569, NM(77), SITE(4453))))); }))); }); (num(t6607) - num(({ Value t6606 = get(p_10568, NM(8), SITE(4454)); add(t6606, Value(({ double t6605 = std::tan(num(get(p_10568, NM(95), SITE(4455)))); (t6605 * (s2_10576 - num(get(p_10568, NM(77), SITE(4456))))); }))); }))); });
}
// skyline 24538
Value f510(Value K_10594, double n3_10595, Value z_10596, double dx_10597, double i0_10598, double N8_10599, Value Y_10600) { Globals& G = *now_; 
Value M7_10601 = get(get(get(K_10594, NM(119), SITE(4496)), NM(78), SITE(4497)), NM(610), SITE(4498)); Value R3_10602 = element(get(M7_10601, NM(611), SITE(4499)), z_10596); Value key7_10603 = get(K_10594, NM(78), SITE(4500));
Value m3_10604 = ({ const Value t6650 = G.store2_835; ({ const Value t6651[] = {key7_10603}; invoke(t6650, NM(176), SITE(4501), t6651, uint32_t(1)); }); });
if (!truthy(m3_10604)) {
(void)({ const Value t6652 = G.store2_835; ({ const Value t6653[] = {key7_10603, (m3_10604 = Value(object()))}; invoke(t6652, NM(179), SITE(4502), t6653, uint32_t(2)); }); });
}
Value r_10605 = element(m3_10604, z_10596);
if ((!truthy(r_10605) || !equal(get(r_10605, NM(237), SITE(4503)), Value(dx_10597)))) {
(void)(r_10605 = ({ Value t6659 = m3_10604; ({ const Value t6658 = ({ const Value t6654[] = {get(get(K_10594, NM(119), SITE(4504)), NM(106), SITE(4505)), Value(n3_10595), ({ Obj* t6655 = object(2); t6655->put(NM(188), Value((({ Value t6657 = get(R3_10602, NM(450), SITE(4506)); (num(t6657) - (({ Value t6656 = get(R3_10602, NM(428), SITE(4507)); (num(t6656) - num(get(R3_10602, NM(450), SITE(4508)))); }) * 1.1)); }) - 500.0))); copyInto(t6655, R3_10602); Value{t6655}; }), Value(dx_10597)}; construct(G.Row_836, t6654, uint32_t(4)); }); put(t6659, z_10596, t6658); t6658; }); }));
}
double g_10606 = ({ double t6661 = ({ Value t6660 = get(R3_10602, NM(236), SITE(4509)); (num(t6660) * num(get(K_10594, NM(181), SITE(4510)))); }); (t6661 / num(add(z_10596, get(K_10594, NM(285), SITE(4511))))); }); Value yh_10607 = get(K_10594, NM(612), SITE(4512));
{ double i_10608 = 0.0;
for (; (i_10608 < N8_10599); (i_10608 = (i_10608 + 1.0))) {
(void)({ double t6667 = i_10608; ({ const double t6666 = (num(yh_10607) - (({ Value t6665 = ({ const Value t6663 = r_10605; ({ const Value t6664[] = {Value((i0_10598 + i_10608))}; invoke(t6663, NM(53), SITE(4513), t6664, uint32_t(1)); }); }); (num(t6665) - num(get(K_10594, NM(613), SITE(4514)))); }) * g_10606)); put(Y_10600, Value(t6667), Value(t6666)); t6666; }); });
} }
return r_10605;
}
// rod 25782
Value w608(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t7982 = listed({listed({Value((num(x_10985) - 0.3)), Value((num(y_10986) - 0.3))}), listed({add(x_10985, Value(0.5)), add(y_10986, Value(1.2))})}); f556(t7982, 0.018, ({ const Value t7981[] = {TX(392)}; call(tint4_10977, undefined, t7981, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// tray 25825
Value w621(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
(void)({ double t8029 = (num(x_10985) - 0.1); Value t8030 = add(y_10986, Value(0.03)); f555(Value(t8029), t8030, 0.4, 0.03, ({ const Value t8028[] = {TX(81)}; call(tint4_10977, undefined, t8028, uint32_t(1)); }), undefined, area5_10980); });
for (Walk t8031(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t8031.next();) { Value a2_11034 = t8031.now();
(void)({ Value t8033 = add(x_10985, a2_11034); Value t8034 = add(y_10986, Value(0.06)); f555(t8033, t8034, 0.06, 0.1, ({ const Value t8032[] = {TX(404)}; call(tint4_10977, undefined, t8032, uint32_t(1)); }), Value(false), area5_10980); });
}
return undefined;
}
// neck 28049
Value f717(Box* c2_11636, double walks2_11642, double bob_11661, Value eat_11652, Box* N8_11665, Value B12_11656) { Globals& G = *now_; 
(void)({ const Value t10819 = c2_11636->v; invoke(t10819, NM(159), SITE(6938), nullptr, uint32_t(0)); });
if (truthy(walks2_11642)) {
(void)({ Value t10822 = c2_11636->v; Value t10823 = listed({listed({Value(0.12), Value((0.37 + bob_11661))}), listed({Value(0.215), add(({ const Value t10820[] = {Value(0.42), Value(0.34), eat_11652}; call(G.mix3_221, undefined, t10820, uint32_t(3)); }), Value(bob_11661))}), listed({add(element(N8_11665->v, 0.0), Value(0.012)), Value(({ Value t10821 = add(element(N8_11665->v, 1.0), Value(0.06)); (num(t10821) - (0.05 * num(eat_11652))); }))})}); f652(t10822, t10823, listed({Value(0.05), Value((0.072 * num(B12_11656))), Value(0.058)})); });
} else {
(void)({ Value t10824 = c2_11636->v; Value t10825 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_11665->v, 0.0), Value(0.004)), add(element(N8_11665->v, 1.0), Value(0.07))})}); f652(t10824, t10825, listed({Value(0.07), Value((0.08 * num(B12_11656))), Value(0.064)})); });
}
return undefined;
}
// tree 31020
Value f878(Value K_12716, Value B12_12717, Value name_12718, Value x_12719, Value h4_12720, Value n3_12721) { Globals& G = *now_; 
const Value t13429 = K_12716; needObject(t13429); Value c2_12722 = get(t13429, NM(128), SITE(8624)); Value css12_12723 = get(t13429, NM(233), SITE(8625)); Value mixc16_12724 = get(t13429, NM(234), SITE(8626)); Value L3_12725 = get(t13429, NM(171), SITE(8627)); Value land_12726 = get(t13429, NM(78), SITE(8628)); double T4_12727 = (num(h4_12720) * num(get(B12_12717, NM(235), SITE(8629)))); Value l_12728 = ({ const Value t13432 = ({ const bool t13431 = (T4_12727 > 40.0); !t13431 ? Value(t13431) : ({ Value t13430 = get(K_12716, NM(275), SITE(8630)); element(t13430, add(name_12718, TX(104))); }); }); truthy(t13432) ? t13432 : element(get(K_12716, NM(275), SITE(8631)), name_12718); }); Value g_12729 = element(l_12728, Jmod(num(n3_12721), num(lengthOf(l_12728, SITE(8632))))); Value X_12730 = ({ const Value t13433 = B12_12717; ({ const Value t13434[] = {x_12719}; invoke(t13433, NM(83), SITE(8633), t13434, uint32_t(1)); }); }); Value Y_12731 = ({ const Value t13435 = B12_12717; ({ const Value t13436[] = {Value(0.0), x_12719}; invoke(t13435, NM(241), SITE(8634), t13436, uint32_t(2)); }); }); Value gold_12732 = ({ Value t13438; t13438 = ({ const Value t13439 = get(land_12726, NM(896), SITE(8635)); if (t13439.none()) goto L13437; element(t13439, name_12718); }); L13437: t13438; }); Value stem2_12735 = ({ const Value t13447 = ({ const Value t13446 = ({ Value t13441; t13441 = ({ const Value t13442 = get(get(get(K_12716, NM(119), SITE(8636)), NM(78), SITE(8637)), NM(897), SITE(8638)); if (t13442.none()) goto L13440; element(t13442, name_12718); }); L13440: t13441; }); truthy(t13446) ? t13446 : ({ Value t13444; t13444 = ({ const Value t13445 = get(get(get(K_12716, NM(119), SITE(8639)), NM(78), SITE(8640)), NM(898), SITE(8641)); if (t13445.none()) goto L13443; element(t13445, name_12718); }); L13443: t13444; }); }); truthy(t13447) ? t13447 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t13448 = gold_12732; !truthy(t13448) ? t13448 : Value(less(get(K_12716, NM(276), SITE(8642)), Value(0.5), 1)); }))) {
{
Value wood4_12747 = f880(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_12723, L3_12725, mixc16_12724); Value q2_12748 = ({ Value t13449 = get(get(K_12716, NM(275), SITE(8643)), NM(276), SITE(8644)); element(t13449, Jmod(num(n3_12721), num(lengthOf(get(get(K_12716, NM(275), SITE(8645)), NM(276), SITE(8646)), SITE(8647))))); });
for (Walk t13450(listed({Value(0.0), Value(1.0)})); t13450.next();) { Value pass2_12749 = t13450.now();
{
(void)({ const Value t13451 = c2_12722; invoke(t13451, NM(159), SITE(8648), nullptr, uint32_t(0)); });
for (Walk t13452(q2_12748); t13452.next();) { const Value t13453 = listOf(t13452.now()); Value a2_12750 = element(t13453, 0.0); Value b_12751 = element(t13453, 1.0); Value e_12752 = element(t13453, 2.0); Value f3_12753 = element(t13453, 3.0); Value deep4_12754 = element(t13453, 4.0);
{
if (!equal(Value((less(deep4_12754, Value(2.0), 1) ? 0.0 : 1.0)), pass2_12749)) {
continue;
}
(void)({ const Value t13454 = c2_12722; ({ const Value t13455[] = {add(X_12730, Value((num(a2_12750) * T4_12727))), Value((num(Y_12731) - (num(b_12751) * T4_12727)))}; invoke(t13454, NM(166), SITE(8649), t13455, uint32_t(2)); }); });
(void)({ const Value t13456 = c2_12722; ({ const Value t13457[] = {add(X_12730, Value((num(e_12752) * T4_12727))), Value((num(Y_12731) - (num(f3_12753) * T4_12727)))}; invoke(t13456, NM(165), SITE(8650), t13457, uint32_t(2)); }); });
}
}
(void)({ const Value t13458 = TX(82); set(c2_12722, NM(157), t13458, SITE(8651)); t13458; });
(void)({ const Value t13459 = wood4_12747; set(c2_12722, NM(158), t13459, SITE(8652)); t13459; });
(void)({ const Value t13462 = (truthy(pass2_12749) ? ({ const Value t13460[] = {Value((T4_12727 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_220, undefined, t13460, uint32_t(3)); }) : ({ const Value t13461[] = {Value((T4_12727 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_220, undefined, t13461, uint32_t(3)); })); set(c2_12722, NM(162), t13462, SITE(8653)); t13462; });
(void)({ const Value t13463 = c2_12722; invoke(t13463, NM(163), SITE(8654), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13464 = c2_12722; invoke(t13464, NM(159), SITE(8655), nullptr, uint32_t(0)); });
(void)({ const Value t13465 = q2_12748; ({ const Value t13466[] = {Value(function(w881, "", 2, {c2_12722, X_12730, Value(T4_12727), Y_12731}, 2))}; invoke(t13465, NM(21), SITE(8656), t13466, uint32_t(1)); }); });
(void)({ const Value t13468 = ({ const Value t13467[] = {Value((T4_12727 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_220, undefined, t13467, uint32_t(3)); }); set(c2_12722, NM(162), t13468, SITE(8657)); t13468; });
(void)({ const Value t13469 = c2_12722; invoke(t13469, NM(163), SITE(8658), nullptr, uint32_t(0)); });
(void)({ const Value t13470 = TX(666); set(c2_12722, NM(157), t13470, SITE(8659)); t13470; });
return undefined;
}
}
Value leaf4_12736 = ({ const Value t13472 = ({ const Value t13471 = element(get(land_12726, NM(851), SITE(8660)), name_12718); truthy(t13471) ? t13471 : get(get(land_12726, NM(851), SITE(8661)), NM(15), SITE(8662)); }); truthy(t13472) ? t13472 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold_12732)) {
(void)(leaf4_12736 = ({ const Value t13473[] = {leaf4_12736, gold_12732, Value((0.5 * num(get(K_12716, NM(280), SITE(8663)))))}; call(mixc16_12724, undefined, t13473, uint32_t(3)); }));
}
Value paint4_12737 = f879(({ const Value t13474 = K_12716; ({ const Value t13475[] = {({ const Value t13476 = L3_12725; ({ const Value t13477[] = {leaf4_12736}; invoke(t13476, NM(267), SITE(8664), t13477, uint32_t(1)); }); }), Value(0.45)}; invoke(t13474, NM(281), SITE(8665), t13475, uint32_t(2)); }); }), mixc16_12724, L3_12725);
(void)f882(listed({g_12729}), paint4_12737, MISSING, c2_12722, K_12716, X_12730, Y_12731, T4_12727, css12_12723);
if (truthy(({ const bool t13478 = less(get(K_12716, NM(332), SITE(8666)), Value(0.2), 1); !t13478 ? Value(t13478) : get(g_12729, NM(243), SITE(8667)); }))) {
(void)({ Value t13481 = get(g_12729, NM(243), SITE(8668)); Value t13482 = ({ const Value t13479[] = {get(L3_12725, NM(78), SITE(8669)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13480 = (0.2 + (0.16 * num(get(L3_12725, NM(325), SITE(8670))))); (t13480 + (0.64 * num(get(L3_12725, NM(263), SITE(8671))))); }))}; call(mixc16_12724, undefined, t13479, uint32_t(3)); }); f882(t13481, t13482, (0.85 * num(get(K_12716, NM(332), SITE(8672)))), c2_12722, K_12716, X_12730, Y_12731, T4_12727, css12_12723); });
}
(void)({ Value t13489 = ({ const Value t13486 = get(g_12729, NM(621), SITE(8673)); truthy(t13486) ? t13486 : (truthy(get(g_12729, NM(209), SITE(8675))) ? listed({get(g_12729, NM(209), SITE(8674))}) : (less(({ const Value t13485[] = {g_12729}; call(G.low2_1094, undefined, t13485, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t13483[] = {g_12729}; call(G.low2_1094, undefined, t13483, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t13484[] = {g_12729}; call(G.low2_1094, undefined, t13484, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f882(t13489, f879(({ const Value t13487 = L3_12725; ({ const Value t13488[] = {stem2_12735}; invoke(t13487, NM(267), SITE(8676), t13488, uint32_t(1)); }); }), mixc16_12724, L3_12725), MISSING, c2_12722, K_12716, X_12730, Y_12731, T4_12727, css12_12723); });
(void)({ const Value t13490 = c2_12722; invoke(t13490, NM(159), SITE(8677), nullptr, uint32_t(0)); });
(void)({ const Value t13491 = K_12716; ({ const Value t13492[] = {c2_12722, g_12729, X_12730, Y_12731, Value(T4_12727)}; invoke(t13491, NM(278), SITE(8678), t13492, uint32_t(5)); }); });
(void)({ const Value t13493 = get(K_12716, NM(239), SITE(8679)); set(c2_12722, NM(158), t13493, SITE(8680)); t13493; });
(void)({ const double t13494 = 0.7; set(c2_12722, NM(162), Value(t13494), SITE(8681)); t13494; });
(void)({ const Value t13495 = c2_12722; invoke(t13495, NM(31), SITE(8682), nullptr, uint32_t(0)); });
(void)({ const Value t13496 = c2_12722; const Value t13498 = get(t13496, NM(45), SITE(8683)); const double t13499 = (num(t13498) * 0.35); set(t13496, NM(45), Value(t13499), SITE(8684)); t13499; });
(void)({ const Value t13500 = c2_12722; invoke(t13500, NM(163), SITE(8685), nullptr, uint32_t(0)); });
(void)({ const Value t13501 = c2_12722; invoke(t13501, NM(38), SITE(8686), nullptr, uint32_t(0)); });
Value w_12739 = ({ const Value t13502[] = {name_12718, g_12729}; call(G.workOf_376, undefined, t13502, uint32_t(2)); });
if (!truthy(w_12739)) {
return undefined;
}
double day17_12740 = (0.28 + (0.72 * num(get(L3_12725, NM(263), SITE(8687))))); double k_12741 = (less(get(L3_12725, NM(84), SITE(8688)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_12742 = ({ const Value t13503[] = {Value((0.45 + (0.55 * ({ Value t13505 = get(L3_12725, NM(262), SITE(8689)); Jmax(num(t13505), ({ const double t13504 = (0.7 * num(get(L3_12725, NM(282), SITE(8690)))); truthy(t13504) ? t13504 : 0.0; })); }))))}; call(G.clamp4_220, undefined, t13503, uint32_t(1)); }); Value BLACK22_12743 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light4_12744 = ({ const Value t13506[] = {paint4_12737, ({ const Value t13507[] = {({ const Value t13508 = L3_12725; ({ const Value t13509[] = {leaf4_12736}; invoke(t13508, NM(204), SITE(8691), t13509, uint32_t(1)); }); }), get(L3_12725, NM(231), SITE(8692)), Value(0.22)}; call(mixc16_12724, undefined, t13507, uint32_t(3)); }), Value(0.62)}; call(mixc16_12724, undefined, t13506, uint32_t(3)); });
(void)f882(get(w_12739, NM(206), SITE(8693)), paint4_12737, MISSING, c2_12722, K_12716, X_12730, Y_12731, T4_12727, css12_12723);
(void)({ Value t13511 = get(w_12739, NM(203), SITE(8694)); f882(t13511, ({ const Value t13510[] = {paint4_12737, BLACK22_12743, Value(0.36)}; call(mixc16_12724, undefined, t13510, uint32_t(3)); }), (0.6 * day17_12740), c2_12722, K_12716, X_12730, Y_12731, T4_12727, css12_12723); });
(void)({ Value t13512 = element(get(w_12739, NM(204), SITE(8695)), k_12741); f882(t13512, light4_12744, ((0.72 * day17_12740) * num(sun_12742)), c2_12722, K_12716, X_12730, Y_12731, T4_12727, css12_12723); });
(void)({ Value t13513 = element(get(w_12739, NM(205), SITE(8696)), k_12741); f882(t13513, light4_12744, ((0.8 * day17_12740) * num(sun_12742)), c2_12722, K_12716, X_12730, Y_12731, T4_12727, css12_12723); });
(void)({ Value t13515 = get(w_12739, NM(207), SITE(8697)); f882(t13515, ({ const Value t13514[] = {paint4_12737, BLACK22_12743, Value(0.72)}; call(mixc16_12724, undefined, t13514, uint32_t(3)); }), (0.6 * day17_12740), c2_12722, K_12716, X_12730, Y_12731, T4_12727, css12_12723); });
return undefined;
}
// function 31632
Value w929(const Call& c) { (void)c;     Value a2_12930 = c[0]; 
return ({ const Value t14393 = get(a2_12930, NM(936), SITE(9149)); truthy(t14393) ? t14393 : get(a2_12930, NM(928), SITE(9150)); });
}
// function 32244
static Sleeper g1041(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13149 = c[0]; 
(void)({ const bool t15700 = true; set(S37_13149, NM(299), Value(t15700), SITE(10053)); t15700; });
Value o_13150 = ({ const Value t15701 = S37_13149; ({ const Value t15702[] = {({ Obj* t15703 = object(3); copyInto(t15703, ({ const Value t15704 = S37_13149; ({ const Value t15705[] = {TX(672)}; invoke(t15704, NM(909), SITE(10054), t15705, uint32_t(1)); }); })); t15703->put(NM(143), Value(6.0)); t15703->put(NM(144), TX(71)); Value{t15703}; }), TX(12)}; invoke(t15701, NM(920), SITE(10055), t15702, uint32_t(2)); }); }); Value e_13151 = ({ const Value t15706 = S37_13149; ({ const Value t15707[] = {TX(1041), null, made(SHAPE(209), {Value((num(get(o_13150, NM(7), SITE(10056))) - 3.5)), add(get(S37_13149, NM(108), SITE(10057)), Value(0.1)), Value(1.0), Value(4.0)})}; invoke(t15706, NM(921), SITE(10058), t15707, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15708 = S37_13149; ({ const Value t15709[] = {({ const Value t15710 = o_13150; ({ const Value t15711[] = {add(get(S37_13149, NM(7), SITE(10059)), Value(1.0)), get(S37_13149, NM(108), SITE(10060)), made(SHAPE(181), {Value(0.9)})}; invoke(t15710, NM(918), SITE(10061), t15711, uint32_t(3)); }); }), ({ const Value t15712 = e_13151; ({ const Value t15713[] = {Value((num(get(S37_13149, NM(7), SITE(10062))) - 2.4)), add(get(S37_13149, NM(108), SITE(10063)), Value(0.1)), made(SHAPE(181), {Value(0.9)})}; invoke(t15712, NM(918), SITE(10064), t15713, uint32_t(3)); }); })}; invoke(t15708, NM(270), SITE(10065), t15709, uint32_t(2)); }); })});
Value k_13152 = ({ const Value t15714 = S37_13149; ({ const Value t15715[] = {TX(721), TX(9)}; invoke(t15714, NM(920), SITE(10066), t15715, uint32_t(2)); }); });
(void)({ const Value t15716 = TX(1036); set(k_13152, NM(57), t15716, SITE(10067)); t15716; });
(void)(co_await Each{({ const Value t15717 = k_13152; ({ const Value t15718[] = {add(get(S37_13149, NM(7), SITE(10068)), Value(2.0)), get(S37_13149, NM(108), SITE(10069))}; invoke(t15717, NM(918), SITE(10070), t15718, uint32_t(2)); }); })});
(void)({ const Value t15719 = S37_13149; ({ const Value t15720[] = {TX(1041), Value((-12.0)), e_13151}; invoke(t15719, NM(902), SITE(10071), t15720, uint32_t(3)); }); });
(void)({ const double t15721 = 0.6; set(e_13151, NM(761), Value(t15721), SITE(10072)); t15721; });
(void)(co_await Each{({ const Value t15722 = S37_13149; ({ const Value t15723[] = {({ const Value t15724 = k_13152; ({ const Value t15725[] = {TX(919), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15724, NM(922), SITE(10073), t15725, uint32_t(3)); }); }), ({ const Value t15726 = o_13150; ({ const Value t15727[] = {TX(816), Value(3.0)}; invoke(t15726, NM(922), SITE(10074), t15727, uint32_t(2)); }); })}; invoke(t15722, NM(270), SITE(10075), t15723, uint32_t(2)); }); })});
(void)({ const Value t15728 = ({ 0.0; undefined; }); set(k_13152, NM(57), t15728, SITE(10076)); t15728; });
(void)({ const double t15729 = 0.0; set(e_13151, NM(761), Value(t15729), SITE(10077)); t15729; });
(void)({ const Value t15730 = S37_13149; ({ const Value t15731[] = {TX(958), Value((-18.0)), k_13152}; invoke(t15730, NM(902), SITE(10078), t15731, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15732 = k_13152; ({ const Value t15733[] = {TX(950), Value(2.0)}; invoke(t15732, NM(922), SITE(10079), t15733, uint32_t(2)); }); })});
(void)({ const Value t15734 = S37_13149; ({ const Value t15735[] = {({ const Value t15736 = k_13152; ({ const Value t15737[] = {Value(1.0)}; invoke(t15736, NM(924), SITE(10080), t15737, uint32_t(1)); }); })}; invoke(t15734, NM(317), SITE(10081), t15735, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15738 = S37_13149; ({ const Value t15739[] = {({ const Value t15740 = o_13150; ({ const Value t15741[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t15740, NM(924), SITE(10082), t15741, uint32_t(2)); }); }), ({ const Value t15742 = Value(function(w1042, "", 0, {e_13151, S37_13149}, 0)); call(t15742, undefined, nullptr, uint32_t(0)); })}; invoke(t15738, NM(270), SITE(10083), t15739, uint32_t(2)); }); })});
co_return undefined;
}
Value w1041(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1041(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32954
Value w1138(const Call& c) { (void)c;     Value a2_13376 = c[0]; 
return Value(({ const double t17369 = 1.0; set(a2_13376, NM(114), Value(t17369), SITE(11137)); t17369; }));
}
// function 33678
static Sleeper g1217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13541 = c[0]; 
Value c2_13542 = ({ const Value t18830 = S37_13541; ({ const Value t18831[] = {TX(1159), add(get(S37_13541, NM(7), SITE(12196)), Value(0.6)), add(get(S37_13541, NM(108), SITE(12197)), Value(0.06)), made(SHAPE(244), {TX(835), Value(2.0), listed({TX(837), TX(838), TX(839)})})}; invoke(t18830, NM(927), SITE(12198), t18831, uint32_t(4)); }); }); Value a2_13543 = ({ const Value t18832 = S37_13541; ({ const Value t18833[] = {TX(671), TX(12)}; invoke(t18832, NM(920), SITE(12199), t18833, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18834 = a2_13543; ({ const Value t18835[] = {Value((num(get(S37_13541, NM(7), SITE(12200))) - 0.8)), get(S37_13541, NM(108), SITE(12201))}; invoke(t18834, NM(918), SITE(12202), t18835, uint32_t(2)); }); })});
(void)({ const double t18836 = 1.0; set(a2_13543, NM(114), Value(t18836), SITE(12203)); t18836; });
(void)(co_await Each{({ const Value t18837 = a2_13543; ({ const Value t18838[] = {TX(180), Value(4.0)}; invoke(t18837, NM(922), SITE(12204), t18838, uint32_t(2)); }); })});
Value l_13544 = Value(array());
{ double i_13545 = 0.0;
for (; (i_13545 < 6.0); (i_13545 = (i_13545 + 1.0))) {
(void)({ const Value t18840 = l_13544; ({ const Value t18841[] = {({ const Value t18842 = S37_13541; ({ const Value t18843[] = {TX(1037), null, made(SHAPE(185), {({ Value t18844 = add(element(get(S37_13541, NM(322), SITE(12205)), 1.0), Value(1.0)); add(t18844, Value((i_13545 * 0.9))); }), Value(({ double t18845 = (num(get(S37_13541, NM(108), SITE(12206))) - 0.2); (t18845 + (i_13545 * 0.06)); })), ({ const Value t18846 = S37_13541; ({ const Value t18847[] = {Value(0.8), Value(1.15)}; invoke(t18846, NM(115), SITE(12207), t18847, uint32_t(2)); }); })})}; invoke(t18842, NM(921), SITE(12208), t18843, uint32_t(3)); }); })}; invoke(t18840, NM(2), SITE(12209), t18841, uint32_t(1)); }); });
} }
(void)({ const Value t18848 = S37_13541; ({ const Value t18849[] = {TX(580), Value((-6.0)), element(l_13544, 0.0)}; invoke(t18848, NM(902), SITE(12210), t18849, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18850 = S37_13541; ({ Arr* t18851 = array(1); spread(t18851, ({ const Value t18852 = l_13544; ({ const Value t18853[] = {Value(function(w1218, "", 2, {S37_13541}, 2))}; invoke(t18852, NM(16), SITE(12211), t18853, uint32_t(1)); }); })); const Value t18851r = invoke(t18850, NM(270), SITE(12212), t18851->a, uint32_t(t18851->n)); keep(t18851); t18851r; }); })});
(void)({ const Value t18854 = l_13544; ({ const Value t18855[] = {Value(function(w1219, "", 2, {S37_13541}, 2))}; invoke(t18854, NM(21), SITE(12213), t18855, uint32_t(1)); }); });
(void)({ const Value t18856 = S37_13541; ({ const Value t18857[] = {TX(986), Value((-10.0)), a2_13543}; invoke(t18856, NM(902), SITE(12214), t18857, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18858 = a2_13543; ({ const Value t18859[] = {TX(926), Value(1.5)}; invoke(t18858, NM(922), SITE(12215), t18859, uint32_t(2)); }); })});
(void)({ const Value t18860 = TX(626); set(a2_13543, NM(57), t18860, SITE(12216)); t18860; });
{ double i_13550 = 0.0;
for (; (i_13550 < 3.0); (i_13550 = (i_13550 + 1.0))) {
{
(void)(co_await Each{({ const Value t18862 = a2_13543; ({ const Value t18863[] = {Value(({ double t18864 = (num(get(S37_13541, NM(7), SITE(12217))) - 0.8); (t18864 + (i_13550 * 0.9)); })), get(S37_13541, NM(108), SITE(12218)), made(SHAPE(191), {Value(true)})}; invoke(t18862, NM(918), SITE(12219), t18863, uint32_t(3)); }); })});
(void)({ const Value t18865 = S37_13541; ({ const Value t18866[] = {TX(580), Value((-8.0)), element(l_13544, i_13550)}; invoke(t18865, NM(902), SITE(12220), t18866, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18867 = a2_13543; ({ const Value t18868[] = {TX(627), Value(1.6)}; invoke(t18867, NM(922), SITE(12221), t18868, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18869 = S37_13541; ({ const Value t18870[] = {Value(1.0)}; invoke(t18869, NM(856), SITE(12222), t18870, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18871 = l_13544; ({ const Value t18872[] = {Value(function(w1220, "", 1, {}, 2))}; invoke(t18871, NM(21), SITE(12223), t18872, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18873 = S37_13541; ({ Arr* t18874 = array(1); spread(t18874, ({ const Value t18875 = l_13544; ({ const Value t18876[] = {Value(function(w1221, "", 2, {S37_13541}, 2))}; invoke(t18875, NM(16), SITE(12224), t18876, uint32_t(1)); }); })); const Value t18874r = invoke(t18873, NM(270), SITE(12225), t18874->a, uint32_t(t18874->n)); keep(t18874); t18874r; }); })});
(void)({ const Value t18877 = ({ 0.0; undefined; }); set(a2_13543, NM(57), t18877, SITE(12226)); t18877; });
(void)(co_await Each{({ const Value t18878 = a2_13543; ({ const Value t18879[] = {TX(762), Value(3.0)}; invoke(t18878, NM(922), SITE(12227), t18879, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18880 = a2_13543; ({ const Value t18881[] = {TX(731), Value(2.0)}; invoke(t18880, NM(922), SITE(12228), t18881, uint32_t(2)); }); })});
(void)({ const bool t18882 = true; set(c2_13542, NM(928), Value(t18882), SITE(12229)); t18882; });
(void)(co_await Each{({ const Value t18883 = a2_13543; ({ const Value t18884[] = {Value((-1.0))}; invoke(t18883, NM(924), SITE(12230), t18884, uint32_t(1)); }); })});
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip 33823
static Sleeper g1242(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13588 = c[0]; Value kind3_13589 = c[1]; 
Value me_13590 = get(S37_13588, NM(846), SITE(12395)); Value z_13591 = ({ Value t19133 = get(me_13590, NM(108), SITE(12396)); add(t19133, Value((truthy(({ const Value t19131 = G.RIGHT_1112; ({ const Value t19132[] = {get(get(S37_13588, NM(939), SITE(12397)), NM(78), SITE(12398))}; invoke(t19131, NM(277), SITE(12399), t19132, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_13592 = add(get(me_13590, NM(7), SITE(12400)), Value(0.25));
(void)({ const Value t19134 = S37_13588; ({ const Value t19135[] = {TX(1127), Value((-13.0)), me_13590}; invoke(t19134, NM(902), SITE(12401), t19135, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19136 = S37_13588; ({ const Value t19137[] = {Value(0.75)}; invoke(t19136, NM(856), SITE(12402), t19137, uint32_t(1)); }); })});
Value a2_13593 = ({ const Value t19141 = ({ const Value t19138 = S37_13588; ({ const Value t19139[] = {({ Obj* t19140 = object(2); copyInto(t19140, G.DRIVER_1078); t19140->put(NM(56), TX(633)); Value{t19140}; }), x_13592, z_13591}; invoke(t19138, NM(448), SITE(12403), t19139, uint32_t(3)); }); }); set(S37_13588, NM(95), t19141, SITE(12404)); t19141; });
(void)({ const double t19142 = 1.0; set(a2_13593, NM(114), Value(t19142), SITE(12405)); t19142; });
(void)({ const Value t19143 = S37_13588; ({ const Value t19144[] = {TX(1066), Value((-13.0)), me_13590, Value(0.7)}; invoke(t19143, NM(902), SITE(12406), t19144, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19145 = S37_13588; ({ const Value t19146[] = {Value(1.0)}; invoke(t19145, NM(856), SITE(12407), t19146, uint32_t(1)); }); })});
if (equal(kind3_13589, TX(1163))) {
{
(void)(co_await Each{({ const Value t19147 = a2_13593; ({ const Value t19148[] = {get(G.WC_1083, NM(861), SITE(12408)), get(G.Z_1125, NM(341), SITE(12409))}; invoke(t19147, NM(918), SITE(12410), t19148, uint32_t(2)); }); })});
(void)({ const Value t19149 = S37_13588; ({ const Value t19150[] = {TX(1127), Value((-22.0)), a2_13593}; invoke(t19149, NM(902), SITE(12411), t19150, uint32_t(3)); }); });
(void)({ const bool t19151 = true; set(a2_13593, NM(952), Value(t19151), SITE(12412)); t19151; });
(void)({ const Value t19152 = S37_13588; ({ const Value t19153[] = {TX(1164), Value((-24.0)), made(SHAPE(197), {get(G.WC_1083, NM(861), SITE(12413)), Value(25.0)}), Value(9.0)}; invoke(t19152, NM(902), SITE(12414), t19153, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19154 = S37_13588; ({ const Value t19155[] = {({ const Value t19156 = S37_13588; ({ const Value t19157[] = {Value(15.0), Value(26.0)}; invoke(t19156, NM(115), SITE(12415), t19157, uint32_t(2)); }); })}; invoke(t19154, NM(856), SITE(12416), t19155, uint32_t(1)); }); })});
(void)({ const Value t19158 = S37_13588; ({ const Value t19159[] = {TX(1165), Value((-20.0)), a2_13593}; invoke(t19158, NM(902), SITE(12417), t19159, uint32_t(3)); }); });
(void)({ const bool t19160 = false; set(a2_13593, NM(952), Value(t19160), SITE(12418)); t19160; });
(void)(co_await Each{({ const Value t19161 = a2_13593; ({ const Value t19162[] = {TX(686), Value(1.8), made(SHAPE(183), {Value((-1.0))})}; invoke(t19161, NM(922), SITE(12419), t19162, uint32_t(3)); }); })});
}
} else {
{
Value T4_13594 = ({ const Value t19163 = get(S37_13588, NM(873), SITE(12420)); ({ const Value t19164[] = {S37_13588, x_13592}; invoke(t19163, NM(959), SITE(12421), t19164, uint32_t(2)); }); }); Value left_13595 = (truthy(T4_13594) ? Value(({ Value t19165 = get(a2_13593, NM(7), SITE(12422)); less(t19165, get(T4_13594, NM(7), SITE(12423)), 0); })) : Value(1.0)); Value X_13596 = (truthy(T4_13594) ? ({ Value t19166 = get(T4_13594, NM(7), SITE(12424)); add(t19166, Value((truthy(left_13595) ? (-G.SEAT_1081) : G.SEAT_1081))); }) : get(a2_13593, NM(7), SITE(12425))); Value back5_13597 = Value(function(w1243, "back5", 0, {S37_13588}, 2));
(void)(co_await Each{({ const Value t19167 = a2_13593; ({ const Value t19168[] = {X_13596, Value((G.TZ_1082 - 0.04)), made(SHAPE(246), {back5_13597})}; invoke(t19167, NM(918), SITE(12426), t19168, uint32_t(3)); }); })});
if (!truthy(get(S37_13588, NM(533), SITE(12427)))) {
{
(void)({ const double t19169 = (truthy(left_13595) ? 1.0 : (-1.0)); set(a2_13593, NM(114), Value(t19169), SITE(12428)); t19169; });

(void)({ const Value t19171 = ({ const Value t19170 = (truthy(T4_13594) ? TX(866) : TX(629)); set(a2_13593, NM(113), t19170, SITE(12429)); t19170; }); set(a2_13593, NM(458), t19171, SITE(12430)); t19171; });
(void)({ const bool t19172 = true; set(S37_13588, NM(960), Value(t19172), SITE(12431)); t19172; });
Value cup4_13599 = ({ const Value t19173 = S37_13588; ({ const Value t19174[] = {TX(623), (truthy(T4_13594) ? ({ Value t19175 = get(T4_13594, NM(7), SITE(12432)); add(t19175, Value((truthy(left_13595) ? (-0.2) : 0.2))); }) : add(get(a2_13593, NM(7), SITE(12433)), Value(0.4))), Value((G.TZ_1082 - 0.06)), made(SHAPE(247), {Value((truthy(T4_13594) ? 0.77 : 0.0))})}; invoke(t19173, NM(927), SITE(12434), t19174, uint32_t(4)); }); });
if (truthy(T4_13594)) {
{
(void)(co_await Each{f1244(TX(866), Value(3.0), undefined, S37_13588, a2_13593)});
while (!truthy(get(S37_13588, NM(533), SITE(12435)))) {
{
Value t_13604 = get(S37_13588, NM(122), SITE(12436)); Value L3_13605 = listed({TX(866), TX(866), TX(1009), TX(1009), TX(1166), TX(1010), TX(866), (less(t_13604, Value(110.0), 1) ? TX(1011) : TX(866)), (less(t_13604, Value(200.0), 1) ? TX(1011) : TX(1009))}); Value p_13606 = ({ const Value t19176 = S37_13588; ({ const Value t19177[] = {L3_13605}; invoke(t19176, NM(919), SITE(12437), t19177, uint32_t(1)); }); });
(void)({ const bool t19178 = equal(p_13606, TX(1009)); set(cup4_13599, NM(952), Value(t19178), SITE(12438)); t19178; });
(void)(co_await Each{({ Value t19183 = (equal(p_13606, TX(1011)) ? ({ const Value t19179 = S37_13588; ({ const Value t19180[] = {Value(18.0), Value(40.0)}; invoke(t19179, NM(115), SITE(12439), t19180, uint32_t(2)); }); }) : ({ const Value t19181 = S37_13588; ({ const Value t19182[] = {Value(5.0), Value(12.0)}; invoke(t19181, NM(115), SITE(12440), t19182, uint32_t(2)); }); })); f1244(p_13606, t19183, made(SHAPE(107), {(equal(p_13606, TX(1009)) ? TX(623) : (equal(p_13606, TX(1166)) ? TX(676) : (equal(p_13606, TX(1010)) ? TX(59) : ({ 0.0; undefined; })))), (equal(p_13606, TX(1166)) ? TX(1167) : ({ 0.0; undefined; }))}), S37_13588, a2_13593); })});
(void)({ const bool t19184 = false; set(cup4_13599, NM(952), Value(t19184), SITE(12441)); t19184; });
}
}
}
} else {
while (!truthy(get(S37_13588, NM(533), SITE(12442)))) {
(void)(co_await Each{f1244(TX(629), Value(8.0), undefined, S37_13588, a2_13593)});
}
}
(void)({ const bool t19185 = true; set(cup4_13599, NM(928), Value(t19185), SITE(12443)); t19185; });
(void)({ const double t19186 = 0.0; set(a2_13593, NM(458), Value(t19186), SITE(12444)); t19186; });
(void)({ const Value t19187 = TX(61); set(a2_13593, NM(113), t19187, SITE(12445)); t19187; });
(void)({ const bool t19188 = false; set(S37_13588, NM(960), Value(t19188), SITE(12446)); t19188; });
(void)(co_await Each{({ const Value t19189 = a2_13593; ({ const Value t19190[] = {TX(730), Value(1.9)}; invoke(t19189, NM(922), SITE(12447), t19190, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t19191 = true; set(S37_13588, NM(961), Value(t19191), SITE(12448)); t19191; });
(void)(co_await Each{({ const Value t19192 = a2_13593; ({ const Value t19193[] = {x_13592, z_13591}; invoke(t19192, NM(918), SITE(12449), t19193, uint32_t(2)); }); })});
(void)({ const double t19194 = 1.0; set(a2_13593, NM(114), Value(t19194), SITE(12450)); t19194; });
(void)({ const Value t19195 = S37_13588; ({ const Value t19196[] = {TX(1127), Value((-13.0)), me_13590}; invoke(t19195, NM(902), SITE(12451), t19196, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19197 = S37_13588; ({ const Value t19198[] = {Value(0.8)}; invoke(t19197, NM(856), SITE(12452), t19198, uint32_t(1)); }); })});
(void)({ const bool t19199 = true; set(a2_13593, NM(928), Value(t19199), SITE(12453)); t19199; });
(void)({ const Value t19200 = S37_13588; ({ const Value t19201[] = {TX(1066), Value((-12.0)), me_13590, Value(0.15)}; invoke(t19200, NM(902), SITE(12454), t19201, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19202 = S37_13588; ({ const Value t19203[] = {Value(0.5)}; invoke(t19202, NM(856), SITE(12455), t19203, uint32_t(1)); }); })});
co_return undefined;
}
Value w1242(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1242(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36955
Value w1481(const Call& c) { (void)c;   const Value last4_14369 = c.fn->held_()[0];  Value q2_14396 = c[0]; 
return Value(((num(q2_14396) * num(last4_14369)) < 0.0));
}
// board2 39937
Value f1517(Value K_14619, double X_14620, Value g_14621) { Globals& G = *now_; 
const Value t24133 = K_14619; needObject(t24133); Value c2_14622 = get(t24133, NM(128), SITE(15926)); Value css12_14623 = get(t24133, NM(233), SITE(15927)); Value mixc16_14624 = get(t24133, NM(234), SITE(15928)); Value L3_14625 = get(t24133, NM(171), SITE(15929)); Value f3_14626 = get(t24133, NM(181), SITE(15930)); Value dz_14627 = get(t24133, NM(285), SITE(15931)); Value WHITE32_14628 = get(t24133, NM(1023), SITE(15932)); Value BLACK22_14629 = get(t24133, NM(1024), SITE(15933)); Value land_14630 = get(t24133, NM(78), SITE(15934)); Value world_14631 = get(t24133, NM(119), SITE(15935)); double z_14632 = 36.9; double m3_14633 = (num(f3_14626) / num(add(Value(z_14632), dz_14627))); Value x_14634 = ({ const Value t24134 = K_14619; ({ const Value t24135[] = {Value(X_14620), Value(z_14632)}; invoke(t24134, NM(296), SITE(15936), t24135, uint32_t(2)); }); }); Value y_14635 = ({ const Value t24136 = K_14619; ({ const Value t24137[] = {({ const Value t24138 = world_14631; ({ const Value t24139[] = {Value(X_14620)}; invoke(t24138, NM(40), SITE(15937), t24139, uint32_t(1)); }); }), Value(z_14632)}; invoke(t24136, NM(297), SITE(15938), t24137, uint32_t(2)); }); }); double up6_14636 = (2.5 * m3_14633); double R3_14637 = 12.5; double lit6_14638 = (0.5 + (0.5 * (1.0 - num(get(L3_14625, NM(326), SITE(15939)))))); bool usa_14639 = equal(({ Value t24141; t24141 = ({ const Value t24142 = get(get(world_14631, NM(78), SITE(15940)), NM(586), SITE(15941)); if (t24142.none()) goto L24140; get(t24142, NM(587), SITE(15942)); }); L24140: t24141; }), TX(1350));
if ((less(x_14634, Value((num(get(get(K_14619, NM(82), SITE(15943)), NM(7), SITE(15944))) - 30.0)), 0) || less(x_14634, add(get(K_14619, NM(300), SITE(15945)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land_14630; undefined; });
(void)({ const Value t24144 = ({ const Value t24143[] = {get(L3_14625, NM(48), SITE(15946)), Value(0.9)}; call(css12_14623, undefined, t24143, uint32_t(2)); }); set(c2_14622, NM(158), t24144, SITE(15947)); t24144; });
(void)({ const double t24145 = 1.2; set(c2_14622, NM(162), Value(t24145), SITE(15948)); t24145; });
(void)({ const Value t24146 = c2_14622; invoke(t24146, NM(159), SITE(15949), nullptr, uint32_t(0)); });
(void)({ const Value t24147 = c2_14622; ({ const Value t24148[] = {x_14634, y_14635}; invoke(t24147, NM(166), SITE(15950), t24148, uint32_t(2)); }); });
(void)({ const Value t24149 = c2_14622; ({ const Value t24150[] = {x_14634, Value(((num(y_14635) - up6_14636) + (R3_14637 * 0.6)))}; invoke(t24149, NM(165), SITE(15951), t24150, uint32_t(2)); }); });
(void)({ const Value t24151 = c2_14622; invoke(t24151, NM(163), SITE(15952), nullptr, uint32_t(0)); });
(void)({ const Value t24152 = c2_14622; invoke(t24152, NM(159), SITE(15953), nullptr, uint32_t(0)); });
if (usa_14639) {
{
(void)({ const Value t24153 = c2_14622; ({ const Value t24154[] = {x_14634, Value(((num(y_14635) - up6_14636) - R3_14637))}; invoke(t24153, NM(166), SITE(15954), t24154, uint32_t(2)); }); });
(void)({ const Value t24155 = c2_14622; ({ const Value t24156[] = {add(x_14634, Value(R3_14637)), Value((num(y_14635) - up6_14636))}; invoke(t24155, NM(165), SITE(15955), t24156, uint32_t(2)); }); });
(void)({ const Value t24157 = c2_14622; ({ const Value t24158[] = {x_14634, Value(((num(y_14635) - up6_14636) + R3_14637))}; invoke(t24157, NM(165), SITE(15956), t24158, uint32_t(2)); }); });
(void)({ const Value t24159 = c2_14622; ({ const Value t24160[] = {Value((num(x_14634) - R3_14637)), Value((num(y_14635) - up6_14636))}; invoke(t24159, NM(165), SITE(15957), t24160, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24161 = c2_14622; ({ const Value t24162[] = {x_14634, Value(((num(y_14635) - up6_14636) - (R3_14637 * 1.05)))}; invoke(t24161, NM(166), SITE(15958), t24162, uint32_t(2)); }); });
(void)({ const Value t24163 = c2_14622; ({ const Value t24164[] = {add(x_14634, Value((R3_14637 * 1.1))), Value(((num(y_14635) - up6_14636) + (R3_14637 * 0.8)))}; invoke(t24163, NM(165), SITE(15959), t24164, uint32_t(2)); }); });
(void)({ const Value t24165 = c2_14622; ({ const Value t24166[] = {Value((num(x_14634) - (R3_14637 * 1.1))), Value(((num(y_14635) - up6_14636) + (R3_14637 * 0.8)))}; invoke(t24165, NM(165), SITE(15960), t24166, uint32_t(2)); }); });
}
}
(void)({ const Value t24167 = c2_14622; invoke(t24167, NM(164), SITE(15961), nullptr, uint32_t(0)); });
(void)({ const Value t24170 = ({ const Value t24168[] = {({ const Value t24169[] = {get(L3_14625, NM(78), SITE(15962)), (usa_14639 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE32_14628), Value((0.85 * lit6_14638))}; call(mixc16_14624, undefined, t24169, uint32_t(3)); })}; call(css12_14623, undefined, t24168, uint32_t(1)); }); set(c2_14622, NM(25), t24170, SITE(15963)); t24170; });
(void)({ const Value t24171 = c2_14622; invoke(t24171, NM(161), SITE(15964), nullptr, uint32_t(0)); });
(void)({ const Value t24172 = TX(82); set(c2_14622, NM(156), t24172, SITE(15965)); t24172; });
(void)({ const Value t24175 = (usa_14639 ? TX(336) : ({ const Value t24173[] = {({ const Value t24174[] = {get(L3_14625, NM(78), SITE(15966)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit6_14638)}; call(mixc16_14624, undefined, t24174, uint32_t(3)); })}; call(css12_14623, undefined, t24173, uint32_t(1)); })); set(c2_14622, NM(158), t24175, SITE(15967)); t24175; });
(void)({ const double t24176 = (usa_14639 ? 1.2 : 2.4); set(c2_14622, NM(162), Value(t24176), SITE(15968)); t24176; });
(void)({ const Value t24177 = c2_14622; invoke(t24177, NM(163), SITE(15969), nullptr, uint32_t(0)); });
Value B12_14640 = ({ const Value t24182 = ({ Value t24179; t24179 = ({ const Value t24180 = get(get(get(K_14619, NM(119), SITE(15970)), NM(78), SITE(15971)), NM(1016), SITE(15972)); if (t24180.none()) goto L24178; element(t24180, get(g_14621, NM(135), SITE(15973))); }); L24178: t24179; }); truthy(t24182) ? t24182 : ({ Value t24181 = G.BEASTS_950; element(t24181, get(g_14621, NM(135), SITE(15974))); }); });
if (!truthy(B12_14640)) {
return undefined;
}
Value dark5_14641 = TX(336); Value tall2_14642 = ({ const Value t24183 = get(B12_14640, NM(1001), SITE(15975)); truthy(t24183) ? t24183 : get(B12_14640, NM(428), SITE(15976)); }); double k_14643 = (({ double t24184 = (10.5 / num(tall2_14642)); Jmin(t24184, (14.0 / (truthy(get(B12_14640, NM(299), SITE(15979))) ? (num(get(B12_14640, NM(299), SITE(15977))) * 2.0) : (num(get(B12_14640, NM(428), SITE(15978))) * 1.9)))); }) * (usa_14639 ? 1.05 : 0.82)); double yy_14644 = ({ double t24185 = (num(y_14635) - up6_14636); (t24185 + (usa_14639 ? ((num(tall2_14642) * k_14643) / 2.0) : (R3_14637 * 0.56))); });
(void)({ const Value t24186 = c2_14622; invoke(t24186, NM(31), SITE(15980), nullptr, uint32_t(0)); });
if (truthy(get(B12_14640, NM(307), SITE(15981)))) {
(void)({ const Value t24187 = B12_14640; ({ const Value t24188[] = {c2_14622, x_14634, Value(yy_14644), Value(k_14643), made(SHAPE(286), {Value(1.0), Value(0.0), Value(function(w1518, "tone", 0, {dark5_14641}, 2)), dark5_14641, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t24187, NM(307), SITE(15982), t24188, uint32_t(5)); }); });
} else {
(void)({ Value t24190; t24190 = ({ const Value t24191 = K_14619; const Value t24192 = get(t24191, NM(379), SITE(15983)); if (t24192.none()) goto L24189; ({ const Value t24193[] = {get(g_14621, NM(135), SITE(15984)), x_14634, Value(yy_14644), Value(k_14643), dark5_14641}; call(t24192, t24191, t24193, uint32_t(5)); }); }); L24189: t24190; });
}
(void)({ const Value t24194 = c2_14622; invoke(t24194, NM(38), SITE(15985), nullptr, uint32_t(0)); });
return undefined;
}
// lean 40086
Value f1519(Value folds3_14645, Value axles_14646, double W8_14647, double H6_14648, double s2_14649, double x02_14650, Value high4_14651) { Globals& G = *now_; 
Value E2_14652 = ({ const Value t24195[] = {Value((W8_14647 * H6_14648))}; construct(global(NM(510), SITE(15986)), t24195, uint32_t(1)); });
if (!truthy(({ Value t24197; t24197 = ({ const Value t24198 = folds3_14645; if (t24198.none()) goto L24196; lengthOf(t24198, SITE(15987)); }); L24196: t24197; }))) {
return E2_14652;
}
Value all6_14653 = ({ const Value t24201 = ({ const Value t24199 = folds3_14645; ({ const Value t24200[] = {Value(function(w1520, "", 1, {}, 2))}; invoke(t24199, NM(472), SITE(15988), t24200, uint32_t(1)); }); }); ({ const Value t24202[] = {Value(function(w1522, "", 2, {}, 2))}; invoke(t24201, NM(67), SITE(15989), t24202, uint32_t(1)); }); }); Value one8_14654 = Value(array());
for (Walk t24203(all6_14653); t24203.next();) { Value f3_14659 = t24203.now();
{
const Value t24204 = listOf(element(get(f3_14659, NM(171), SITE(15990)), 0.0)); Value x_14660 = element(t24204, 0.0); Value y_14661 = element(t24204, 1.0); Value g_14662 = ({ const Value t24205 = one8_14654; ({ const Value t24206[] = {Value(function(w1523, "", 1, {f3_14659, x_14660, y_14661}, 2))}; invoke(t24205, NM(355), SITE(15991), t24206, uint32_t(1)); }); });
if (truthy(g_14662)) {
{
(void)({ const Value t24210 = ({ Arr* t24207 = array(2); spread(t24207, ({ const Value t24208 = get(g_14662, NM(171), SITE(15992)); ({ const Value t24209[] = {Value(function(w1524, "", 1, {x_14660}, 2))}; invoke(t24208, NM(52), SITE(15993), t24209, uint32_t(1)); }); })); spread(t24207, get(f3_14659, NM(171), SITE(15994))); Value{t24207}; }); set(g_14662, NM(171), t24210, SITE(15995)); t24210; });
(void)({ const double t24212 = (num(({ Value t24211 = get(g_14662, NM(135), SITE(15996)); add(t24211, get(f3_14659, NM(135), SITE(15997))); })) / 2.0); set(g_14662, NM(135), Value(t24212), SITE(15998)); t24212; });
}
} else {
(void)({ const Value t24213 = one8_14654; ({ const Value t24214[] = {({ Obj* t24215 = object(1); copyInto(t24215, f3_14659); Value{t24215}; })}; invoke(t24213, NM(2), SITE(15999), t24214, uint32_t(1)); }); });
}
}
}
for (Walk t24216(one8_14654); t24216.next();) { const Value t24217 = t24216.now(); needObject(t24217); Value L3_14665 = get(t24217, NM(171), SITE(16000)); Value k_14666 = get(t24217, NM(135), SITE(16001)); Value arch4_14667 = get(t24217, NM(1025), SITE(16002));
{
if (less(lengthOf(L3_14665, SITE(16003)), Value(2.0), 0)) {
continue;
}
Value xs_14668 = ({ const Value t24218 = L3_14665; ({ const Value t24219[] = {Value(function(w1525, "", 1, {}, 2))}; invoke(t24218, NM(16), SITE(16004), t24219, uint32_t(1)); }); }); double lo_14669 = num(({ const Value t24220 = global(NM(14), SITE(16005)); ({ Arr* t24221 = array(1); spread(t24221, xs_14668); const Value t24221r = invoke(t24220, NM(287), SITE(16006), t24221->a, uint32_t(t24221->n)); keep(t24221); t24221r; }); })); double hi_14670 = num(({ const Value t24222 = global(NM(14), SITE(16007)); ({ Arr* t24223 = array(1); spread(t24223, xs_14668); const Value t24223r = invoke(t24222, NM(288), SITE(16008), t24223->a, uint32_t(t24223->n)); keep(t24223); t24223r; }); })); double fade_14671 = ({ const double t24224 = Jmin(16.0, ((hi_14670 - lo_14669) * 0.3)); truthy(t24224) ? t24224 : 1.0; }); Value best2_14672 = ({ const Value t24226 = ({ const Value t24225[] = {Value((W8_14647 * H6_14648))}; construct(global(NM(510), SITE(16009)), t24225, uint32_t(1)); }); ({ const Value t24227[] = {Value(0.0)}; invoke(t24226, NM(161), SITE(16010), t24227, uint32_t(1)); }); }); Value D9_14673 = ({ const Value t24229 = ({ const Value t24228[] = {Value((W8_14647 * H6_14648))}; construct(global(NM(510), SITE(16011)), t24228, uint32_t(1)); }); ({ const Value t24230[] = {Value(1000000000.0)}; invoke(t24229, NM(161), SITE(16012), t24230, uint32_t(1)); }); });
{ double n3_14675 = 1.0;
for (; ({ double t24232 = n3_14675; less(Value(t24232), lengthOf(L3_14665, SITE(16013)), 0); }); (n3_14675 = (n3_14675 + 1.0))) {
{
const Value t24233 = listOf(element(L3_14665, (n3_14675 - 1.0))); Value a2_14676 = element(t24233, 0.0); Value b_14677 = element(t24233, 1.0); const Value t24234 = listOf(element(L3_14665, n3_14675)); Value c2_14678 = element(t24234, 0.0); Value d_14679 = element(t24234, 1.0);
if (({ Value t24235 = a2_14676; less(t24235, c2_14678, 1); })) {
(void)({ const Value t24236 = listed({c2_14678, d_14679, a2_14676, b_14677}); const Value t24237 = listOf(t24236); a2_14676 = element(t24237, 0.0); b_14677 = element(t24237, 1.0); c2_14678 = element(t24237, 2.0); d_14679 = element(t24237, 3.0); t24236; });
}
double w_14680 = ({ Value t24238 = c2_14678; (num(t24238) - num(a2_14676)); });
if ((w_14680 < 0.02)) {
continue;
}
double cos11_14681 = (w_14680 / Jhypot(w_14680, ({ Value t24239 = d_14679; (num(t24239) - num(b_14677)); })));
if ((cos11_14681 < 0.3)) {
continue;
}
{ double X_14682 = Jmax(0.0, std::ceil(((num(a2_14676) - x02_14650) * s2_14649)));
for (; ({ double t24241 = X_14682; (t24241 <= Jmin((W8_14647 - 1.0), std::floor(((num(c2_14678) - x02_14650) * s2_14649)))); }); (X_14682 = (X_14682 + 1.0))) {
{
double x_14683 = (x02_14650 + (X_14682 / s2_14649)); Value y_14684 = ({ Value t24244 = b_14677; add(t24244, Value((({ double t24243 = ({ Value t24242 = d_14679; (num(t24242) - num(b_14677)); }); (t24243 * (x_14683 - num(a2_14676))); }) / w_14680))); });
double K_14685 = ({ double t24250 = ({ double t24248 = ({ double t24246 = (num(k_14666) * G.HOW2_1224); (t24246 * num(({ const Value t24245[] = {Value(((cos11_14681 - 0.3) / 0.5))}; call(G.soft_1226, undefined, t24245, uint32_t(1)); }))); }); (t24248 * num(({ const Value t24247[] = {Value(((x_14683 - lo_14669) / fade_14671))}; call(G.soft_1226, undefined, t24247, uint32_t(1)); }))); }); (t24250 * num(({ const Value t24249[] = {Value(((hi_14670 - x_14683) / fade_14671))}; call(G.soft_1226, undefined, t24249, uint32_t(1)); }))); });
if (truthy(arch4_14667)) {
for (Walk t24251(axles_14646); t24251.next();) { const Value t24252 = listOf(t24251.now()); Value wx_14688 = element(t24252, 0.0); Value r_14689 = element(t24252, 2.0);
{
double q2_14690 = (std::fabs((x_14683 - num(wx_14688))) / num(r_14689));
if ((q2_14690 < 1.25)) {
(void)(K_14685 = ({ double t24254 = K_14685; (t24254 * (1.0 - (2.0 * num(({ const Value t24253[] = {Value(((1.25 - q2_14690) / 0.25))}; call(G.soft_1226, undefined, t24253, uint32_t(1)); }))))); }));
}
}
}
}
double y02_14686 = Jmax(0.0, std::floor((((num(high4_14651) - num(y_14684)) - 30.0) * s2_14649))); double y12_14687 = Jmin((H6_14648 - 1.0), std::ceil((((num(high4_14651) - num(y_14684)) + 30.0) * s2_14649)));
{ double Y_14691 = y02_14686;
for (; (Y_14691 <= y12_14687); (Y_14691 = (Y_14691 + 1.0))) {
{
double e_14692 = (((num(high4_14651) - (Y_14691 / s2_14649)) - num(y_14684)) * cos11_14681); double m3_14693 = std::fabs(e_14692); double at14_14694 = ({ double t24256 = (Y_14691 * W8_14647); (t24256 + X_14682); });
if (less(Value(m3_14693), element(D9_14673, at14_14694), 0)) {
{
(void)({ const double t24257 = m3_14693; put(D9_14673, Value(at14_14694), Value(t24257)); t24257; });
(void)({ const double t24261 = ({ double t24260 = ({ double t24258 = (K_14685 * std::tanh((e_14692 / 0.55))); (t24258 * std::exp(((-m3_14693) / G.REACH2_1225))); }); (t24260 * num(({ const Value t24259[] = {Value(((30.0 - m3_14693) / 12.0))}; call(G.soft_1226, undefined, t24259, uint32_t(1)); }))); }); put(best2_14672, Value(at14_14694), Value(t24261)); t24261; });
}
}
}
} }
}
} }
}
} }
{ double n3_14695 = 0.0;
for (; ({ double t24263 = n3_14695; less(Value(t24263), lengthOf(E2_14652, SITE(16014)), 0); }); (n3_14695 = (n3_14695 + 1.0))) {
(void)({ const Value t24264 = E2_14652; const Value t24265 = Value(n3_14695); const Value t24266 = element(t24264, t24265); const Value t24267 = add(t24266, element(best2_14672, n3_14695)); put(t24264, t24265, t24267); t24267; });
} }
}
}
return E2_14652;
}
// f3 44291
Value f1584(Value s2_15289, Value r_15290, Value w_15291) { 
double c2_15292 = std::cos(num(get(s2_15289, NM(122), SITE(16682)))); double d_15293 = std::sin(num(get(s2_15289, NM(122), SITE(16683))));
return listed({Value(({ double t25395 = (num(r_15290) * c2_15292); (t25395 - (num(w_15291) * d_15293)); })), Value(({ double t25396 = (num(r_15290) * d_15293); (t25396 + (num(w_15291) * c2_15292)); }))});
}
// f3 44393
Value f1605(Value r_15416, Value w_15417, double c2_15413, double s2_15414) { 
return listed({Value(({ double t25665 = (num(r_15416) * c2_15413); (t25665 - (num(w_15417) * s2_15414)); })), Value(({ double t25666 = (num(r_15416) * s2_15414); (t25666 + (num(w_15417) * c2_15413)); }))});
}
// function 52684
Value w1834(const Call& c) { (void)c;   const Value o_17356 = c.fn->held_()[0]; const Value c2_17357 = c.fn->held_()[1];  Value p_17494 = c[0]; Value x_17495 = c[1]; Value y_17496 = c[2]; Value k_17497 = c[3]; 
if (equal(get(p_17494, NM(135), SITE(19607)), TX(1742))) {
(void)f1832(p_17494, x_17495, y_17496, k_17497, true, o_17356, c2_17357);
}
return undefined;
}
// function 57177
Value w2084(const Call& c) { (void)c;     Value q2_19754 = c[0]; 
return Value(equal(get(q2_19754, NM(56), SITE(23088)), TX(52)));
}
// zf 57770
Value f2116(Value X_20009, Value world_18569) { 
return add(f2259(X_20009, world_18569), Value(0.75));
}
// get 55037
Value w2244(const Call& c) { (void)c;   Box* moves_20750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_20750->v = Value(true));
return time_18582->v;
}
// alone 59112
bool f2343(Value q2_21297, Value marks5_21255, double per_21250) { 
return (less(get(q2_21297, NM(126), SITE(25175)), Value(4.0), 3) || !truthy(({ const Value t39327 = marks5_21255; ({ const Value t39328[] = {Value(function(w2344, "", 1, {q2_21297, Value(per_21250)}, 2))}; invoke(t39327, NM(55), SITE(25176), t39328, uint32_t(1)); }); })));
}
// function 60242
Value w2361(const Call& c) { (void)c;   const Value K_21354 = c.fn->held_()[0]; const Value R3_21360 = c.fn->held_()[1]; const double d_21371 = num(c.fn->held_()[2]);  Value z_21372 = c[0]; 
return listed({({ const Value t39544 = K_21354; ({ const Value t39545[] = {({ Value t39550 = ({ const Value t39546 = R3_21360; ({ const Value t39547[] = {z_21372}; invoke(t39546, NM(83), SITE(25321), t39547, uint32_t(1)); }); }); add(t39550, Value(((d_21371 * num(({ const Value t39548 = R3_21360; ({ const Value t39549[] = {z_21372}; invoke(t39548, NM(4), SITE(25322), t39549, uint32_t(1)); }); }))) / 2.0))); }), z_21372}; invoke(t39544, NM(296), SITE(25323), t39545, uint32_t(2)); }); }), ({ const Value t39551 = K_21354; ({ const Value t39552[] = {({ const Value t39553 = get(K_21354, NM(78), SITE(25324)); ({ const Value t39554[] = {({ Value t39559 = ({ const Value t39555 = R3_21360; ({ const Value t39556[] = {z_21372}; invoke(t39555, NM(83), SITE(25325), t39556, uint32_t(1)); }); }); add(t39559, Value(((d_21371 * num(({ const Value t39557 = R3_21360; ({ const Value t39558[] = {z_21372}; invoke(t39557, NM(4), SITE(25326), t39558, uint32_t(1)); }); }))) / 2.0))); }), z_21372}; invoke(t39553, NM(53), SITE(25327), t39554, uint32_t(2)); }); }), z_21372}; invoke(t39551, NM(297), SITE(25328), t39552, uint32_t(2)); }); })});
}
// function 64507
Value w2516(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22411 = c.fn->held_()[0];  Value q2_22414 = c[0]; 
return ({ const Value t41555[] = {K_22411, q2_22414}; call(G.typeOf_1983, undefined, t41555, uint32_t(2)); });
}
// function 70249
Value w2614(const Call& c) { (void)c;   const Value K_23073 = c.fn->held_()[0]; const Value load_23078 = c.fn->held_()[1];  Value P15_23084 = c[0]; 
(void)({ const Value t43111 = P15_23084; ({ const Value t43112[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_23073, NM(239), SITE(27504)), Value(1.4)}; invoke(t43111, NM(246), SITE(27505), t43112, uint32_t(3)); }); });
(void)({ const Value t43113[] = {P15_23084}; call(load_23078, undefined, t43113, uint32_t(1)); });
return undefined;
}
// function 72156
Value w2667(const Call& c) { (void)c;   const double out10_23481 = num(c.fn->held_()[0]); const Value K_23468 = c.fn->held_()[1];  Value f3_23495 = c[0]; 
if ((out10_23481 < 0.02)) {
return undefined;
}
const Value t43985 = K_23468; needObject(t43985); Value c2_23496 = get(t43985, NM(128), SITE(28067)); Value a2_23497 = get(c2_23496, NM(45), SITE(28068));
(void)({ const double t43986 = (num(a2_23497) * out10_23481); set(c2_23496, NM(45), Value(t43986), SITE(28069)); t43986; });
(void)call(f3_23495, undefined, nullptr, uint32_t(0));
(void)({ const Value t43987 = a2_23497; set(c2_23496, NM(45), t43987, SITE(28070)); t43987; });
return undefined;
}
// function 72241
Value w2679(const Call& c) { (void)c;   const double X_23608 = num(c.fn->held_()[0]);  Value q2_23620 = c[0]; 
return Value(((equal(get(q2_23620, NM(56), SITE(28201)), TX(52)) && less(Value(X_23608), add(get(q2_23620, NM(77), SITE(28202)), Value(70.0)), 1)) && (X_23608 < (num(get(q2_23620, NM(75), SITE(28203))) - 90.0))));
}
// bazaar 72658
Value f2682(Value K_23623, Value P14_23624, Value r_23625, Value mat5_23626, Value i_23627, Value W8_23628, Value X_23629, Value kind3_23630) { Globals& G = *now_; if (missing(kind3_23630)) kind3_23630 = TX(1980); 
const Value t44171 = K_23623; needObject(t44171); Value L3_23631 = get(t44171, NM(171), SITE(28208)); Value w_23632 = add(W8_23628, Value(0.03)); Value u_23633 = ({ const Value t44172[] = {Value(1.0)}; call(r_23625, undefined, t44172, uint32_t(1)); }); Value l_23634 = element(G.TRADE_2223, kind3_23630); Value q2_23635 = ({ Value t44174 = G.STRONG_2149; element(t44174, double(i32((num(({ const Value t44173[] = {Value(2.0)}; call(r_23625, undefined, t44173, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_23636 = ({ Value t44178 = G.STRONG_2149; element(t44178, Jmod(({ double t44177 = (double(i32((num(({ const Value t44175[] = {Value(2.0)}; call(r_23625, undefined, t44175, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t44177 + double(i32((num(({ const Value t44176[] = {Value(3.0)}; call(r_23625, undefined, t44176, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_23637 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_23638 = less(get(P14_23624, NM(235), SITE(28209)), Value(4.0), 1); Value name_23640 = element(l_23634, ({ double t44179 = double(i32((num(i_23627) * 3.0)) & i32(1048575.0)); Jmod(t44179, num(lengthOf(l_23634, SITE(28210)))); }));
(void)({ const Value t44180 = P14_23624; ({ const Value t44181[] = {Value(0.0), Value(0.0), w_23632, Value(0.16), ({ const Value t44182[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_23626, undefined, t44182, uint32_t(1)); })}; invoke(t44180, NM(82), SITE(28211), t44181, uint32_t(5)); }); });
if (less(u_23633, Value(0.4), 0)) {
{
double H6_23657 = (6.8 + (0.5 * num(({ const Value t44183[] = {Value(4.0)}; call(r_23625, undefined, t44183, uint32_t(1)); })))); double n3_23658 = 2.0;
(void)({ const Value t44184 = P14_23624; ({ const Value t44185[] = {Value(0.0), Value(0.1), w_23632, Value(H6_23657), ({ const Value t44186[] = {q2_23635}; call(mat5_23626, undefined, t44186, uint32_t(1)); })}; invoke(t44184, NM(82), SITE(28212), t44185, uint32_t(5)); }); });
(void)({ const Value t44187 = P14_23624; ({ const Value t44188[] = {Value(0.0), Value(0.1), w_23632, Value(0.9), ({ const Value t44189[] = {q22_23636}; call(mat5_23626, undefined, t44189, uint32_t(1)); }), Value(false)}; invoke(t44187, NM(82), SITE(28213), t44188, uint32_t(6)); }); });
{ double e_23659 = 0.0;
for (; (e_23659 < n3_23658); (e_23659 = (e_23659 + 1.0))) {
(void)({ double t44191 = ((num(w_23632) * (e_23659 + 0.16)) / n3_23658); double t44192 = ((num(w_23632) / n3_23658) * 0.7); f2685(t44191, t44192, 2.4, e_23659, P14_23624, K_23623, L3_23631, r_23625, big3_23638, mat5_23626, q22_23636, i_23627); });
} }
(void)({ const Value t44193 = P14_23624; ({ const Value t44194[] = {Value((-0.4)), Value(3.05), add(w_23632, Value(0.8)), Value(0.28), ({ const Value t44195[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_23626, undefined, t44195, uint32_t(1)); })}; invoke(t44193, NM(82), SITE(28214), t44194, uint32_t(5)); }); });
(void)({ const Value t44196 = P14_23624; ({ const Value t44197[] = {({ const Value t44198 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t44199[] = {Value(function(w2688, "", 1, {w_23632}, 2))}; invoke(t44198, NM(16), SITE(28215), t44199, uint32_t(1)); }); }), ({ const Value t44200[] = {pale2_23637}; call(mat5_23626, undefined, t44200, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P14_23624, NM(235), SITE(28216))))))}; invoke(t44196, NM(246), SITE(28217), t44197, uint32_t(3)); }); });
(void)({ const Value t44201 = P14_23624; ({ const Value t44202[] = {Value(0.2), Value(3.42), Value((num(w_23632) - 0.4)), Value(0.92), ({ const Value t44203[] = {pale2_23637}; call(mat5_23626, undefined, t44203, uint32_t(1)); })}; invoke(t44201, NM(82), SITE(28218), t44202, uint32_t(5)); }); });
(void)({ double t44204 = (num(w_23632) / 2.0); f2684(name_23640, t44204, 3.62, 0.62, pale2_23637, (num(w_23632) * 0.9), P14_23624, K_23623, L3_23631); });
if (big3_23638) {
(void)({ const Value t44205 = P14_23624; ({ const Value t44206[] = {({ Arr* t44207 = array(2); t44207->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_23632, Value(0.3)), Value(4.5)})})); spread(t44207, ({ const Value t44208 = global(NM(154), SITE(28219)); ({ const Value t44209[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w2689, "", 2, {w_23632}, 2))}; invoke(t44208, NM(100), SITE(28220), t44209, uint32_t(2)); }); })); Value{t44207}; }), ({ const Value t44210 = K_23623; ({ const Value t44211[] = {({ const Value t44212 = L3_23631; ({ const Value t44213[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t44212, NM(267), SITE(28221), t44213, uint32_t(1)); }); }), Value(0.55)}; invoke(t44210, NM(233), SITE(28222), t44211, uint32_t(2)); }); }), Value(0.9)}; invoke(t44205, NM(246), SITE(28223), t44206, uint32_t(3)); }); });
}
{ double e_23663 = 0.0;
for (; (e_23663 < 3.0); (e_23663 = (e_23663 + 1.0))) {
{
double a2_23664 = (num(w_23632) * (0.1 + (0.3 * e_23663)));
(void)({ const Value t44215 = P14_23624; ({ const Value t44216[] = {Value(a2_23664), Value(4.75), Value(1.1), Value(1.25), ({ const Value t44217[] = {K_23623, ({ const Value t44218[] = {Value((12.0 + e_23663))}; call(r_23625, undefined, t44218, uint32_t(1)); })}; call(G.pane2_1888, undefined, t44217, uint32_t(2)); })}; invoke(t44215, NM(82), SITE(28224), t44216, uint32_t(5)); }); });
if (big3_23638) {
(void)({ const Value t44219 = P14_23624; ({ const Value t44220[] = {listed({listed({listed({Value((a2_23664 + 0.55)), Value(4.75)}), listed({Value((a2_23664 + 0.55)), Value(6.0)})})}), ({ const Value t44221[] = {pale2_23637}; call(mat5_23626, undefined, t44221, uint32_t(1)); }), Value(0.9)}; invoke(t44219, NM(246), SITE(28225), t44220, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t44222 = P14_23624; ({ const Value t44223[] = {listed({listed({Value((-0.2)), Value(H6_23657)}), listed({Value((-0.2)), Value((H6_23657 + 0.5))}), listed({Value((num(w_23632) * 0.3)), Value((H6_23657 + 0.5))}), listed({Value((num(w_23632) * 0.35)), Value((H6_23657 + 1.1))}), listed({Value((num(w_23632) * 0.65)), Value((H6_23657 + 1.1))}), listed({Value((num(w_23632) * 0.7)), Value((H6_23657 + 0.5))}), listed({add(w_23632, Value(0.2)), Value((H6_23657 + 0.5))}), listed({add(w_23632, Value(0.2)), Value(H6_23657)})}), ({ const Value t44224[] = {q22_23636}; call(mat5_23626, undefined, t44224, uint32_t(1)); })}; invoke(t44222, NM(245), SITE(28226), t44223, uint32_t(2)); }); });
if (big3_23638) {
(void)({ const Value t44225 = P14_23624; ({ const Value t44226[] = {glue({Value((1950.0 + double(i32((num(({ const Value t44227[] = {Value(6.0)}; call(r_23625, undefined, t44227, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_23632) / 2.0)), Value((H6_23657 + 0.4)), Value(0.5), ({ const Value t44228 = K_23623; ({ const Value t44229[] = {(f2683(q22_23636) ? G.WHITE11_2198 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t44228, NM(233), SITE(28227), t44229, uint32_t(2)); }); })}; invoke(t44225, NM(37), SITE(28228), t44226, uint32_t(5)); }); });
}
}
} else {
if (less(u_23633, Value(0.72), 0)) {
{
double H6_23665 = 4.3;
(void)({ const Value t44230 = P14_23624; ({ const Value t44231[] = {Value(0.0), Value(0.1), w_23632, Value(H6_23665), ({ const Value t44232[] = {q2_23635}; call(mat5_23626, undefined, t44232, uint32_t(1)); })}; invoke(t44230, NM(82), SITE(28229), t44231, uint32_t(5)); }); });
{ double e_23666 = 0.0;
for (; (e_23666 < 2.0); (e_23666 = (e_23666 + 1.0))) {
{
(void)({ double t44234 = ((num(w_23632) * (e_23666 + 0.16)) / 2.0); double t44235 = ((num(w_23632) / 2.0) * 0.68); f2685(t44234, t44235, 2.2, e_23666, P14_23624, K_23623, L3_23631, r_23625, big3_23638, mat5_23626, q22_23636, i_23627); });
}
} }
(void)({ const Value t44236 = P14_23624; ({ const Value t44237[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_23632, Value(3.3)}), listed({add(w_23632, Value(0.5)), Value(2.7)})}), ({ const Value t44238[] = {({ Value t44240 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t44240, double(i32((num(({ const Value t44239[] = {Value(5.0)}; call(r_23625, undefined, t44239, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23626, undefined, t44238, uint32_t(1)); })}; invoke(t44236, NM(245), SITE(28230), t44237, uint32_t(2)); }); });
if (big3_23638) {
(void)({ const Value t44241 = P14_23624; ({ const Value t44242[] = {({ const Value t44243 = global(NM(154), SITE(28231)); ({ const Value t44244[] = {made(SHAPE(11), {Value(18.0)}), Value(function(w2690, "", 2, {w_23632}, 2))}; invoke(t44243, NM(100), SITE(28232), t44244, uint32_t(2)); }); }), ({ const Value t44245 = K_23623; ({ const Value t44246[] = {G.BLACK10_2199, Value(0.14)}; invoke(t44245, NM(233), SITE(28233), t44246, uint32_t(2)); }); }), Value(0.7)}; invoke(t44241, NM(246), SITE(28234), t44242, uint32_t(3)); }); });
}
(void)({ const Value t44247 = P14_23624; ({ const Value t44248[] = {({ const Value t44249 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t44250[] = {Value(function(w2691, "", 1, {w_23632}, 2))}; invoke(t44249, NM(16), SITE(28235), t44250, uint32_t(1)); }); }), ({ const Value t44251[] = {mat5_23626}; call(G.S_wood_2224, undefined, t44251, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P14_23624, NM(235), SITE(28236))))))}; invoke(t44247, NM(246), SITE(28237), t44248, uint32_t(3)); }); });
(void)({ const Value t44252 = P14_23624; ({ const Value t44253[] = {Value((-0.1)), Value(3.3), add(w_23632, Value(0.2)), Value(1.4), ({ const Value t44254[] = {q22_23636}; call(mat5_23626, undefined, t44254, uint32_t(1)); })}; invoke(t44252, NM(82), SITE(28238), t44253, uint32_t(5)); }); });
(void)({ double t44255 = (num(w_23632) / 2.0); f2684(name_23640, t44255, 3.62, 0.8, q22_23636, (num(w_23632) * 0.92), P14_23624, K_23623, L3_23631); });
}
} else {
if (less(u_23633, Value(0.86), 0)) {
{
double H6_23670 = 3.4;
(void)({ const Value t44256 = P14_23624; ({ const Value t44257[] = {Value(0.0), Value(0.1), w_23632, Value(H6_23670), ({ const Value t44258[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_23626, undefined, t44258, uint32_t(1)); })}; invoke(t44256, NM(82), SITE(28239), t44257, uint32_t(5)); }); });
(void)({ double t44259 = (num(w_23632) * 0.1); f2685(t44259, (num(w_23632) * 0.34), 2.3, 0.0, P14_23624, K_23623, L3_23631, r_23625, big3_23638, mat5_23626, q22_23636, i_23627); });
(void)({ double t44260 = (num(w_23632) * 0.56); f2685(t44260, (num(w_23632) * 0.34), 2.3, 1.0, P14_23624, K_23623, L3_23631, r_23625, big3_23638, mat5_23626, q22_23636, i_23627); });
(void)({ const Value t44261 = P14_23624; ({ const Value t44262[] = {Value((-0.2)), Value(H6_23670), add(w_23632, Value(0.4)), Value(0.3), ({ const Value t44263[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_23626, undefined, t44263, uint32_t(1)); })}; invoke(t44261, NM(82), SITE(28240), t44262, uint32_t(5)); }); });
(void)({ const Value t44264 = P14_23624; ({ const Value t44265[] = {({ const Value t44266 = global(NM(154), SITE(28241)); ({ const Value t44267[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w2692, "", 2, {w_23632, Value(H6_23670)}, 2))}; invoke(t44266, NM(100), SITE(28242), t44267, uint32_t(2)); }); }), ({ const Value t44268[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_23626, undefined, t44268, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_23624, NM(235), SITE(28243))))))}; invoke(t44264, NM(246), SITE(28244), t44265, uint32_t(3)); }); });
if (big3_23638) {
(void)({ const Value t44269 = P14_23624; ({ const Value t44270[] = {({ const Value t44271 = global(NM(154), SITE(28245)); ({ const Value t44272[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2693, "", 2, {w_23632, Value(H6_23670)}, 2))}; invoke(t44271, NM(100), SITE(28246), t44272, uint32_t(2)); }); }), ({ const Value t44273 = K_23623; ({ const Value t44274[] = {({ const Value t44275 = L3_23631; ({ const Value t44276[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t44275, NM(267), SITE(28247), t44276, uint32_t(1)); }); }), Value(0.7)}; invoke(t44273, NM(233), SITE(28248), t44274, uint32_t(2)); }); }), Value(0.8)}; invoke(t44269, NM(246), SITE(28249), t44270, uint32_t(3)); }); });
}
{ double e_23675 = 0.0;
for (; (e_23675 < 3.0); (e_23675 = (e_23675 + 1.0))) {
(void)({ const Value t44278 = P14_23624; ({ const Value t44279[] = {Value(({ double t44280 = (num(w_23632) * 0.08); (t44280 + (e_23675 * 1.3)); })), Value((H6_23670 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_23675))), ({ const Value t44281[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_23626, undefined, t44281, uint32_t(1)); })}; invoke(t44278, NM(82), SITE(28250), t44279, uint32_t(5)); }); });
} }
(void)({ const Value t44282 = P14_23624; ({ const Value t44283[] = {Value((num(w_23632) * 0.2)), Value(2.7), Value((num(w_23632) * 0.6)), Value(0.6), ({ const Value t44284[] = {pale2_23637}; call(mat5_23626, undefined, t44284, uint32_t(1)); })}; invoke(t44282, NM(82), SITE(28251), t44283, uint32_t(5)); }); });
(void)({ double t44285 = (num(w_23632) / 2.0); f2684(name_23640, t44285, 2.84, 0.42, pale2_23637, (num(w_23632) * 0.56), P14_23624, K_23623, L3_23631); });
}
} else {
{
(void)({ Value t44290 = (less(({ const Value t44286[] = {Value(7.0)}; call(r_23625, undefined, t44286, uint32_t(1)); }), Value(0.5), 0) ? TX(1979) : TX(1978)); Value t44291 = add(X_23629, Value((num(w_23632) / 2.0))); double t44292 = (7.0 + (2.4 * num(({ const Value t44287[] = {Value(8.0)}; call(r_23625, undefined, t44287, uint32_t(1)); })))); Value t44293 = ({ 0.0; undefined; }); f2606(K_23623, t44290, t44291, Value(60.4), Value(t44292), i_23627, mat5_23626, t44293, ({ const Value t44288 = P14_23624; ({ const Value t44289[] = {Value(0.0)}; invoke(t44288, NM(241), SITE(28252), t44289, uint32_t(1)); }); })); });
(void)({ const Value t44294[] = {K_23623, ({ const Value t44295[] = {K_23623, i_23627, Value((-2.0))}; call(G.day10_2141, undefined, t44295, uint32_t(3)); }), Value(function(w2694, "", 0, {K_23623, X_23629, i_23627}, 2))}; call(G.show_2143, undefined, t44294, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2682(const Call& c) { (void)c;  return Value(f2682(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 72709
Value w2694(const Call& c) { (void)c;   const Value K_23623 = c.fn->held_()[0]; const Value X_23629 = c.fn->held_()[1]; const Value i_23627 = c.fn->held_()[2];   
{ double j_23676 = 0.0;
for (; (j_23676 < 4.0); (j_23676 = (j_23676 + 1.0))) {
(void)({ const Value t44334 = K_23623; ({ const Value t44335[] = {({ Value t44336 = add(X_23629, Value(2.0)); add(t44336, Value((j_23676 * 1.5))); }), Value(59.4), ({ Obj* t44337 = object(4); copyInto(t44337, ({ const Value t44338 = K_23623; ({ const Value t44339[] = {Value(double(i32(num(add(i_23627, Value(j_23676)))) & i32(1023.0)))}; invoke(t44338, NM(353), SITE(28269), t44339, uint32_t(1)); }); })); t44337->put(NM(113), (truthy(double(i32(j_23676) & i32(1.0))) ? TX(866) : TX(61))); t44337->put(NM(538), TX(928)); t44337->put(NM(114), Value((truthy(double(i32(j_23676) & i32(1.0))) ? (-1.0) : 1.0))); Value{t44337}; })}; invoke(t44334, NM(125), SITE(28270), t44335, uint32_t(3)); }); });
} }
return undefined;
}
// dress2 75035
Value f2766(Value K_24257, Value o_24258, Value z_24259, Value H6_24260) { Globals& G = *now_; 
if (!truthy(({ const Value t45496 = G.DRESSED_2298; ({ const Value t45497[] = {get(o_24258, NM(135), SITE(28981))}; invoke(t45496, NM(57), SITE(28982), t45497, uint32_t(1)); }); }))) {
return undefined;
}
Value x_24261 = ({ const Value t45498 = K_24257; ({ const Value t45499[] = {get(o_24258, NM(77), SITE(28983)), z_24259}; invoke(t45498, NM(296), SITE(28984), t45499, uint32_t(2)); }); }); double m3_24262 = ({ Value t45500 = get(K_24257, NM(181), SITE(28985)); (num(t45500) / num(add(z_24259, get(K_24257, NM(285), SITE(28986))))); }); Value y_24263 = ({ const Value t45501 = K_24257; ({ const Value t45502[] = {({ const Value t45503[] = {get(o_24258, NM(77), SITE(28987))}; call(H6_24260, undefined, t45503, uint32_t(1)); }), z_24259}; invoke(t45501, NM(297), SITE(28988), t45502, uint32_t(2)); }); }); const Value t45504 = K_24257; needObject(t45504); Value c2_24264 = get(t45504, NM(128), SITE(28989)); Value L3_24265 = get(t45504, NM(171), SITE(28990)); Value time_24266 = get(t45504, NM(123), SITE(28991));
if (((less(x_24261, Value((num(get(get(K_24257, NM(82), SITE(28992)), NM(7), SITE(28993))) - (9.0 * m3_24262))), 0) || less(x_24261, add(get(K_24257, NM(300), SITE(28994)), Value((9.0 * m3_24262))), 1)) || (m3_24262 < 4.0))) {
return undefined;
}
double id_24267 = std::fabs(num(({ const Value t45505 = get(o_24258, NM(49), SITE(28995)); !t45505.none() ? t45505 : Value(Jround(num(get(o_24258, NM(77), SITE(28996))))); })));
(void)({ const Value t45506 = c2_24264; invoke(t45506, NM(31), SITE(28997), nullptr, uint32_t(0)); });
(void)({ const Value t45507 = c2_24264; ({ const Value t45508[] = {x_24261, y_24263}; invoke(t45507, NM(180), SITE(28998), t45508, uint32_t(2)); }); });
(void)({ const Value t45509 = c2_24264; ({ const Value t45510[] = {Value((-std::atan((({ Value t45513 = ({ const Value t45511[] = {add(get(o_24258, NM(77), SITE(28999)), Value(1.0))}; call(H6_24260, undefined, t45511, uint32_t(1)); }); (num(t45513) - num(({ const Value t45512[] = {Value((num(get(o_24258, NM(77), SITE(29000))) - 1.0))}; call(H6_24260, undefined, t45512, uint32_t(1)); }))); }) / 2.0))))}; invoke(t45509, NM(556), SITE(29001), t45510, uint32_t(1)); }); });
Value ink_24269 = ({ const Value t45514 = K_24257; ({ const Value t45515[] = {get(K_24257, NM(48), SITE(29002)), Value(0.85)}; invoke(t45514, NM(233), SITE(29003), t45515, uint32_t(2)); }); }); Value P14_24270 = ({ const Value t45516[] = {K_24257, Value(0.0), Value(0.0), Value(m3_24262), ink_24269, get(o_24258, NM(114), SITE(29004))}; call(G.pen5_2238, undefined, t45516, uint32_t(6)); }); Value on13_24272 = (truthy(get(o_24258, NM(854), SITE(29006))) ? Value(0.0) : get(L3_24265, NM(203), SITE(29005))); Value n1_24273 = ({ Value t45518 = G.NEON3_2233; element(t45518, ({ Value t45517 = G.COLS3_2234; element(t45517, double(i32((num(f2767(1.0, id_24267)) * 7.0)) | i32(0.0))); })); }); Value n22_24274 = ({ Value t45520 = G.NEON3_2233; element(t45520, ({ Value t45519 = G.COLS3_2234; element(t45519, double(i32((num(f2767(2.0, id_24267)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t45521 = 0.9; set(c2_24264, NM(162), Value(t45521), SITE(29007)); t45521; });

if ((equal(get(o_24258, NM(135), SITE(29008)), TX(1994)) || equal(get(o_24258, NM(135), SITE(29009)), TX(1853)))) {
{
Value A3_24282 = (equal(get(o_24258, NM(135), SITE(29010)), TX(1853)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2767(3.0, id_24267), Value(0.8), 0) && less(on13_24272, Value(0.15), 1))) {
{
(void)({ double t45523 = (({ Value t45522 = element(A3_24282, 1.0); (num(t45522) - num(element(A3_24282, 0.0))); }) * 0.7); f2769(t45523, n22_24274, (0.7 * num(on13_24272)), c2_24264, K_24257, m3_24262); });
(void)({ const Value t45524[] = {K_24257, P14_24270, listed({listed({listed({element(A3_24282, 0.0), element(A3_24282, 2.0)}), listed({element(A3_24282, 1.0), element(A3_24282, 2.0)})})}), n1_24273, Value(1.2), on13_24272}; call(G.tube4_2240, undefined, t45524, uint32_t(6)); });
(void)({ const Value t45525[] = {K_24257, P14_24270, listed({listed({listed({element(A3_24282, 0.0), element(A3_24282, 3.0)}), listed({element(A3_24282, 1.0), element(A3_24282, 3.0)})})}), n22_24274, Value(1.2), on13_24272}; call(G.tube4_2240, undefined, t45525, uint32_t(6)); });
}
}
if (less(on13_24272, Value(0.15), 1)) {
{ double e_24283 = 0.0;
for (; (e_24283 < 7.0); (e_24283 = (e_24283 + 1.0))) {
{
(void)({ const Value t45532 = ({ const Value t45527 = K_24257; ({ const Value t45528[] = {({ Value t45531 = G.NEON3_2233; element(t45531, ({ Value t45530 = G.COLS3_2234; element(t45530, Jmod(({ double t45529 = e_24283; (t45529 + std::floor((num(time_24266) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_24272)))}; invoke(t45527, NM(233), SITE(29011), t45528, uint32_t(2)); }); }); set(c2_24264, NM(25), t45532, SITE(29012)); t45532; });
(void)({ const Value t45533 = c2_24264; ({ const Value t45534[] = {Value((num(({ const Value t45535 = P14_24270; ({ const Value t45536[] = {({ const Value t45537[] = {element(A3_24282, 0.0), element(A3_24282, 1.0), Value((e_24283 / 6.0))}; call(G.mix3_221, undefined, t45537, uint32_t(3)); })}; invoke(t45535, NM(83), SITE(29013), t45536, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t45538 = P14_24270; ({ const Value t45539[] = {add(element(A3_24282, 2.0), Value(0.1))}; invoke(t45538, NM(241), SITE(29014), t45539, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t45533, NM(44), SITE(29015), t45534, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_24258, NM(135), SITE(29016)), TX(1994))) {
{
(void)({ const Value t45540 = P14_24270; ({ const Value t45541[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t45542 = K_24257; ({ const Value t45543[] = {({ const Value t45544 = K_24257; ({ const Value t45545[] = {({ const Value t45546 = L3_24265; ({ const Value t45547[] = {n1_24273}; invoke(t45546, NM(267), SITE(29017), t45547, uint32_t(1)); }); }), G.BLACK11_2230, Value(0.25)}; invoke(t45544, NM(234), SITE(29018), t45545, uint32_t(3)); }); }), Value(0.9)}; invoke(t45542, NM(233), SITE(29019), t45543, uint32_t(2)); }); })}; invoke(t45540, NM(481), SITE(29020), t45541, uint32_t(3)); }); });
if (less(f2767(4.0, id_24267), Value(0.45), 0)) {
{
for (Walk t45548(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t45548.next();) { const Value t45549 = listOf(t45548.now()); Value a2_24284 = element(t45549, 0.0); Value w_24285 = element(t45549, 1.0); Value h4_24286 = element(t45549, 2.0); Value q2_24287 = element(t45549, 3.0);
(void)({ const Value t45550 = P14_24270; ({ const Value t45551[] = {a2_24284, Value(2.34), w_24285, h4_24286, f2768(q2_24287, MISSING, K_24257)}; invoke(t45550, NM(82), SITE(29021), t45551, uint32_t(5)); }); });
}
(void)({ const Value t45552 = P14_24270; ({ const Value t45553[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t45552, NM(246), SITE(29022), t45553, uint32_t(1)); }); });
}
} else {
if ((less(f2767(5.0, id_24267), Value(0.16), 0) && !truthy(get(o_24258, NM(854), SITE(29023))))) {
for (Walk t45554(listed({Value((-1.6)), Value((-0.7))})); t45554.next();) { Value a2_24288 = t45554.now();
{
(void)({ const Value t45555 = P14_24270; ({ const Value t45556[] = {listed({listed({Value((num(a2_24288) - 0.2)), Value(2.34)}), listed({Value((num(a2_24288) - 0.16)), Value(2.8)}), listed({add(a2_24288, Value(0.16)), Value(2.8)}), listed({add(a2_24288, Value(0.2)), Value(2.34)})}), f2768((less(a2_24288, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_24257)}; invoke(t45555, NM(245), SITE(29024), t45556, uint32_t(2)); }); });
(void)({ const Value t45557 = P14_24270; ({ const Value t45558[] = {a2_24288, Value(2.95), Value(0.12), f2768(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24257)}; invoke(t45557, NM(231), SITE(29025), t45558, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_24258, NM(135), SITE(29026)), TX(1995))) {
{
(void)({ const Value t45559 = P14_24270; ({ const Value t45560[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2768(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_24257), Value(Jmax(1.2, (0.1 * m3_24262)))}; invoke(t45559, NM(246), SITE(29027), t45560, uint32_t(3)); }); });
(void)({ const Value t45561 = P14_24270; ({ const Value t45562[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2768(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_24257)}; invoke(t45561, NM(82), SITE(29028), t45562, uint32_t(5)); }); });
if ((less(f2767(1.0, id_24267), Value(0.4), 0) && !truthy(get(o_24258, NM(540), SITE(29029))))) {
{
(void)({ const Value t45563 = P14_24270; ({ const Value t45564[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2768(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_24257), Value(Jmax(2.0, (0.2 * m3_24262)))}; invoke(t45563, NM(246), SITE(29030), t45564, uint32_t(3)); }); });
(void)({ const Value t45565 = P14_24270; ({ const Value t45566[] = {Value((-2.82)), Value(2.02), Value(0.12), f2768(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24257)}; invoke(t45565, NM(231), SITE(29031), t45566, uint32_t(4)); }); });
(void)({ const Value t45567 = P14_24270; ({ const Value t45568[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2768(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24257), Value(Jmax(1.2, (0.09 * m3_24262)))}; invoke(t45567, NM(246), SITE(29032), t45568, uint32_t(3)); }); });
}
}
if (less(f2767(2.0, id_24267), Value(0.45), 0)) {
{ double e_24289 = 0.0;
for (; (e_24289 < 3.0); (e_24289 = (e_24289 + 1.0))) {
(void)({ const Value t45570 = P14_24270; ({ const Value t45571[] = {Value(((-2.3) + (e_24289 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t45572[] = {Value(id_24267), Value(e_24289)}; call(G.hash_224, undefined, t45572, uint32_t(2)); }))))), f2768(({ Value t45573 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t45573, e_24289); }), MISSING, K_24257)}; invoke(t45570, NM(82), SITE(29033), t45571, uint32_t(5)); }); });
} }
}
if (less(on13_24272, Value(0.15), 1)) {
{
(void)({ const Value t45574[] = {K_24257, P14_24270, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n1_24273, Value(1.2), on13_24272}; call(G.tube4_2240, undefined, t45574, uint32_t(6)); });
(void)({ const Value t45577 = ({ const Value t45575 = K_24257; ({ const Value t45576[] = {G.WARM12_2229, Value((0.2 * num(on13_24272)))}; invoke(t45575, NM(233), SITE(29034), t45576, uint32_t(2)); }); }); set(c2_24264, NM(25), t45577, SITE(29035)); t45577; });
(void)({ const Value t45578 = c2_24264; ({ const Value t45579[] = {Value(({ Value t45584 = ({ const Value t45580 = P14_24270; ({ const Value t45581[] = {Value((-2.5))}; invoke(t45580, NM(83), SITE(29036), t45581, uint32_t(1)); }); }); Jmin(num(t45584), num(({ const Value t45582 = P14_24270; ({ const Value t45583[] = {Value((-0.6))}; invoke(t45582, NM(83), SITE(29037), t45583, uint32_t(1)); }); }))); })), ({ const Value t45585 = P14_24270; ({ const Value t45586[] = {Value(2.05)}; invoke(t45585, NM(241), SITE(29038), t45586, uint32_t(1)); }); }), Value((1.9 * m3_24262)), Value(m3_24262)}; invoke(t45578, NM(44), SITE(29039), t45579, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_24258, NM(135), SITE(29040)), TX(1996))) {
{
(void)({ const Value t45587 = P14_24270; ({ const Value t45588[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2768(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_24257)}; invoke(t45587, NM(481), SITE(29041), t45588, uint32_t(3)); }); });
(void)({ const Value t45589 = P14_24270; ({ const Value t45590[] = {({ const Value t45591 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t45592[] = {Value(function(w2770, "", 1, {}, 2))}; invoke(t45591, NM(16), SITE(29042), t45592, uint32_t(1)); }); }), f2768(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_24257), Value(1.0)}; invoke(t45589, NM(246), SITE(29043), t45590, uint32_t(3)); }); });
if (less(on13_24272, Value(0.15), 1)) {
{
(void)({ const Value t45593[] = {K_24257, P14_24270, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n1_24273, Value(1.2), on13_24272}; call(G.tube4_2240, undefined, t45593, uint32_t(6)); });
(void)f2769(2.6, n22_24274, (0.6 * num(on13_24272)), c2_24264, K_24257, m3_24262);
}
}
}
} else {
if (equal(get(o_24258, NM(135), SITE(29044)), TX(1997))) {
{
Value q1_24291 = ({ Value t45594 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t45594, double(i32((num(f2767(1.0, id_24267)) * 4.0)) | i32(0.0))); });
(void)({ const Value t45595 = P14_24270; ({ const Value t45596[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2768(q1_24291, 0.15, K_24257), Value(Jmax(1.2, (0.13 * m3_24262)))}; invoke(t45595, NM(246), SITE(29045), t45596, uint32_t(3)); }); });
{ double e_24292 = 0.0;
for (; (e_24292 < 5.0); (e_24292 = (e_24292 + 1.0))) {
{
double a2_24293 = ((-3.6) + (e_24292 * 1.2));
(void)({ const Value t45598 = P14_24270; ({ const Value t45599[] = {listed({listed({Value((a2_24293 - 0.34)), Value(1.78)}), listed({Value(a2_24293), Value(2.16)}), listed({Value((a2_24293 + 0.34)), Value(1.78)}), listed({Value(a2_24293), Value(1.4)})}), f2768(({ Value t45600 = G.FRUIT3_2291; element(t45600, Jmod((id_24267 + e_24292), 5.0)); }), 0.15, K_24257), Value(false)}; invoke(t45598, NM(245), SITE(29046), t45599, uint32_t(3)); }); });
if ((m3_24262 > 8.0)) {
(void)({ const Value t45601 = P14_24270; ({ const Value t45602[] = {Value(a2_24293), Value(1.78), Value(0.1), f2768(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_24257), Value(false)}; invoke(t45601, NM(231), SITE(29047), t45602, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t45603 = P14_24270; ({ const Value t45604[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2768(q1_24291, 0.15, K_24257)}; invoke(t45603, NM(82), SITE(29048), t45604, uint32_t(5)); }); });
if (less(on13_24272, Value(0.15), 1)) {
{ double e_24294 = 0.0;
for (; (e_24294 < 5.0); (e_24294 = (e_24294 + 1.0))) {
{
(void)({ const Value t45609 = ({ const Value t45606 = K_24257; ({ const Value t45607[] = {({ Value t45608 = listed({get(G.NEON3_2233, NM(896), SITE(29049)), get(G.NEON3_2233, NM(1097), SITE(29050)), get(G.NEON3_2233, NM(71), SITE(29051))}); element(t45608, Jmod(e_24294, 3.0)); }), on13_24272}; invoke(t45606, NM(233), SITE(29052), t45607, uint32_t(2)); }); }); set(c2_24264, NM(25), t45609, SITE(29053)); t45609; });
(void)({ const Value t45610 = c2_24264; ({ const Value t45611[] = {Value((num(({ const Value t45612 = P14_24270; ({ const Value t45613[] = {Value((2.4 + (e_24294 * 0.26)))}; invoke(t45612, NM(83), SITE(29054), t45613, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t45614 = P14_24270; ({ const Value t45615[] = {Value(3.02)}; invoke(t45614, NM(241), SITE(29055), t45615, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t45610, NM(44), SITE(29056), t45611, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_24258, NM(540), SITE(29057))) && !truthy(get(o_24258, NM(854), SITE(29058))))) {
{
Value k_24295 = f2767(6.0, id_24267);
if (less(k_24295, Value(0.16), 0)) {
{
(void)({ const Value t45616 = P14_24270; ({ const Value t45617[] = {Value((-0.44)), Value(1.46), Value(0.13), f2768(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_24257), Value(true)}; invoke(t45616, NM(231), SITE(29059), t45617, uint32_t(5)); }); });
(void)({ const Value t45618 = P14_24270; ({ const Value t45619[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2768((less(f2767(7.0, id_24267), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_24257)}; invoke(t45618, NM(245), SITE(29060), t45619, uint32_t(2)); }); });
(void)({ const Value t45620 = P14_24270; ({ const Value t45621[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2768(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_24257)}; invoke(t45620, NM(245), SITE(29061), t45621, uint32_t(2)); }); });
(void)({ const Value t45622 = P14_24270; ({ const Value t45623[] = {Value(0.34), Value(1.24), Value(0.11), f2768(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_24257), Value(true)}; invoke(t45622, NM(231), SITE(29062), t45623, uint32_t(5)); }); });
(void)({ const Value t45624 = P14_24270; ({ const Value t45625[] = {Value((-0.2)), Value(1.3), Value(0.1), f2768(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_24257), Value(true)}; invoke(t45624, NM(231), SITE(29063), t45625, uint32_t(5)); }); });
}
} else {
if (less(k_24295, Value(0.28), 0)) {
for (Walk t45626(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t45626.next();) { const Value t45627 = listOf(t45626.now()); Value a2_24296 = element(t45627, 0.0); Value b_24297 = element(t45627, 1.0); Value w_24298 = element(t45627, 2.0); Value h4_24299 = element(t45627, 3.0); Value q2_24300 = element(t45627, 4.0);
{
(void)({ const Value t45628 = P14_24270; ({ const Value t45629[] = {a2_24296, b_24297, w_24298, h4_24299, f2768(q2_24300, MISSING, K_24257)}; invoke(t45628, NM(82), SITE(29064), t45629, uint32_t(5)); }); });
(void)({ const Value t45630 = P14_24270; ({ const Value t45631[] = {listed({listed({listed({add(a2_24296, Value((num(w_24298) / 2.0))), b_24297}), listed({add(a2_24296, Value((num(w_24298) / 2.0))), add(b_24297, h4_24299)})})}), ({ const Value t45632 = K_24257; ({ const Value t45633[] = {G.BLACK11_2230, Value(0.4)}; invoke(t45632, NM(233), SITE(29065), t45633, uint32_t(2)); }); }), Value(0.7)}; invoke(t45630, NM(246), SITE(29066), t45631, uint32_t(3)); }); });
}
}
} else {
if (less(k_24295, Value(0.35), 0)) {
{
(void)({ const Value t45634 = P14_24270; ({ const Value t45635[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2768(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_24257)}; invoke(t45634, NM(82), SITE(29067), t45635, uint32_t(5)); }); });
(void)({ const Value t45636 = P14_24270; ({ const Value t45637[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t45638 = K_24257; ({ const Value t45639[] = {G.BLACK11_2230, Value(0.5)}; invoke(t45638, NM(233), SITE(29068), t45639, uint32_t(2)); }); }), Value(0.8)}; invoke(t45636, NM(246), SITE(29069), t45637, uint32_t(3)); }); });
}
} else {
if (less(k_24295, Value(0.43), 0)) {
{
(void)({ const Value t45640 = P14_24270; ({ const Value t45641[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2768(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_24257)}; invoke(t45640, NM(82), SITE(29070), t45641, uint32_t(5)); }); });
(void)({ const Value t45642 = P14_24270; ({ const Value t45643[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2768(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_24257)}; invoke(t45642, NM(481), SITE(29071), t45643, uint32_t(2)); }); });
(void)({ const Value t45644 = P14_24270; ({ const Value t45645[] = {({ const Value t45646 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t45647[] = {Value(function(w2771, "", 1, {}, 2))}; invoke(t45646, NM(16), SITE(29072), t45647, uint32_t(1)); }); }), f2768(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_24257), Value(1.0)}; invoke(t45644, NM(246), SITE(29073), t45645, uint32_t(3)); }); });
}
} else {
if (less(k_24295, Value(0.49), 0)) {
{
Value l_24303 = Value(array());
{ double e_24305 = 0.0;
for (; (e_24305 < 15.0); (e_24305 = (e_24305 + 1.0))) {
{
const Value t45649 = listOf(f2772(e_24305, id_24267, time_24266)); Value a2_24306 = element(t45649, 0.0); Value b_24307 = element(t45649, 1.0);
(void)({ const Value t45650 = l_24303; ({ const Value t45651[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_24306, Value((num(b_24307) - 0.16))})})}; invoke(t45650, NM(2), SITE(29074), t45651, uint32_t(1)); }); });
}
} }
(void)({ const Value t45652 = P14_24270; ({ const Value t45653[] = {l_24303, ink_24269, Value(0.5)}; invoke(t45652, NM(246), SITE(29075), t45653, uint32_t(3)); }); });
{ double e_24308 = 0.0;
for (; (e_24308 < 15.0); (e_24308 = (e_24308 + 1.0))) {
{
const Value t45655 = listOf(f2772(e_24308, id_24267, time_24266)); Value a2_24309 = element(t45655, 0.0); Value b_24310 = element(t45655, 1.0);
(void)({ const Value t45656 = P14_24270; ({ const Value t45657[] = {a2_24309, b_24310, Value(0.19), ({ const Value t45658 = K_24257; ({ const Value t45659[] = {({ const Value t45660 = K_24257; ({ const Value t45661[] = {({ const Value t45662 = L3_24265; ({ const Value t45663[] = {({ Value t45665 = G.NEON3_2233; element(t45665, ({ Value t45664 = G.COLS3_2234; element(t45664, Jmod(e_24308, 7.0)); })); })}; invoke(t45662, NM(267), SITE(29076), t45663, uint32_t(1)); }); }), G.BLACK11_2230, Value(0.1)}; invoke(t45660, NM(234), SITE(29077), t45661, uint32_t(3)); }); }), Value(0.95)}; invoke(t45658, NM(233), SITE(29078), t45659, uint32_t(2)); }); }), Value(true)}; invoke(t45656, NM(231), SITE(29079), t45657, uint32_t(5)); }); });
}
} }
}
} else {
if (less(k_24295, Value(0.58), 0)) {
{ double e_24311 = 0.0;
for (; (e_24311 < 12.0); (e_24311 = (e_24311 + 1.0))) {
{
double a2_24312 = ((-1.5) + (1.3 * num(({ const Value t45667[] = {Value(id_24267), Value(e_24311), Value(5.0)}; call(G.hash_224, undefined, t45667, uint32_t(3)); })))); double b_24313 = (0.62 + (0.75 * num(({ const Value t45668[] = {Value(id_24267), Value(e_24311), Value(6.0)}; call(G.hash_224, undefined, t45668, uint32_t(3)); }))));
(void)({ const Value t45669 = P14_24270; ({ const Value t45670[] = {listed({listed({Value(a2_24312), Value(b_24313)}), listed({Value((a2_24312 + 0.16)), Value((b_24313 + 0.3))}), listed({Value((a2_24312 + 0.34)), Value((b_24313 + 0.02))}), listed({Value((a2_24312 + 0.2)), Value((b_24313 + 0.1))})}), f2768((truthy(Jmod(e_24311, 3.0)) ? listed({Value(126.0), Value(151.0), Value(91.0)}) : listed({Value(214.0), Value(112.0), Value(122.0)})), 0.15, K_24257), Value(false)}; invoke(t45669, NM(245), SITE(29080), t45670, uint32_t(3)); }); });
}
} }
} else {
if (less(k_24295, Value(0.8), 0)) {
(void)({ const Value t45671[] = {K_24257, ({ const Value t45672 = P14_24270; ({ const Value t45673[] = {Value(0.06)}; invoke(t45672, NM(83), SITE(29081), t45673, uint32_t(1)); }); }), Value(0.0), Value(m3_24262), Value(1.68), Value(0.26), Value(30.0)}; call(G.cone4_2279, undefined, t45671, uint32_t(7)); });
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
(void)({ const Value t45674 = c2_24264; invoke(t45674, NM(38), SITE(29082), nullptr, uint32_t(0)); });
return undefined;
}
Value w2766(const Call& c) { (void)c;  return Value(f2766(c[0], c[1], c[2], c[3])); }
// function 75569
Value w2796(const Call& c) { (void)c;   const double X_24529 = num(c.fn->held_()[0]);  Value q2_24531 = c[0]; 
return Value((equal(get(q2_24531, NM(85), SITE(29421)), TX(1998)) && (std::fabs((num(get(q2_24531, NM(77), SITE(29422))) - X_24529)) < 78.0)));
}
// much2 87098
Value w2994(const Call& c) { (void)c;      
return Value(1.0);
}
// function 89482
Value w3101(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27116 = c.fn->held_()[0]; const double X_27192 = num(c.fn->held_()[1]); const double z_27194 = num(c.fn->held_()[2]); const double sd_27195 = num(c.fn->held_()[3]); const Value seen2_27114 = c.fn->held_()[4]; const Value K_27104 = c.fn->held_()[5]; const Value Q2_27105 = c.fn->held_()[6];   
return f3086(TX(2110), Value(X_27192), Value(z_27194), Value(3.0), Value(3.0), Value(Jmod(sd_27195, 3.0)), G.KIOSK_2761, seen2_27114, K_27104, Q2_27105);
}
// rails 89582
Value f3125(Value K_27271, Value Q2_27272, double z_27273, Value U2_27274) { 
if (truthy(get(K_27271, NM(1594), SITE(32874)))) {
{
(void)({ const Value t52231 = K_27271; ({ const Value t52232[] = {TX(1993), made(SHAPE(474), {Value(z_27273)})}; invoke(t52231, NM(1594), SITE(32875), t52232, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_27273), Value(function(w3126, "", 0, {K_27271, Value(z_27273), Q2_27272, U2_27274}, 2))})});
}
// function 89618
Value w3128(const Call& c) { (void)c;   const Value U2_27285 = c.fn->held_()[0]; const Value out10_27287 = c.fn->held_()[1]; const Value K_27283 = c.fn->held_()[2]; const Value Q2_27284 = c.fn->held_()[3];  Value i_27288 = c[0]; Value r_27289 = c[1]; 
double X_27290 = (num(add(i_27288, Value(0.5))) * 26.0);
if (!truthy(({ const Value t52298 = U2_27285; ({ const Value t52299[] = {Value(X_27290), Value(56.0), Value(16.0)}; invoke(t52298, NM(1125), SITE(32909), t52299, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t52300[] = {Value(0.0)}; call(r_27289, undefined, t52300, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t52301 = out10_27287; ({ const Value t52302[] = {listed({Value(56.0), Value(function(w3129, "", 0, {U2_27285, Value(X_27290), r_27289}, 2))})}; invoke(t52301, NM(2), SITE(32910), t52302, uint32_t(1)); }); });
} else {
if (less(({ const Value t52303[] = {Value(0.0)}; call(r_27289, undefined, t52303, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t52304 = out10_27287; ({ const Value t52305[] = {listed({Value(55.0), Value(function(w3130, "", 0, {r_27289, K_27283, Q2_27284, U2_27285, Value(X_27290), i_27288}, 2))})}; invoke(t52304, NM(2), SITE(32911), t52305, uint32_t(1)); }); });
} else {
(void)({ const Value t52306 = out10_27287; ({ const Value t52307[] = {listed({Value(55.0), Value(function(w3131, "", 0, {K_27283, Q2_27284, U2_27285, Value(X_27290), i_27288}, 2))})}; invoke(t52306, NM(2), SITE(32912), t52307, uint32_t(1)); }); });
}
}
return undefined;
}
// function 91502
Value w3281(const Call& c) { (void)c;   const Value K_28423 = c.fn->held_()[0]; const Value w_28432 = c.fn->held_()[1];   
return f3293(K_28423, w_28432);
}
// folk 91610
Value f3290(Value q2_28506, double i_28507) { 
(void)({ const Value t55109 = q2_28506; Value t55108 = get(t55109, NM(125), SITE(34588)); if (!truthy(t55108)) { t55108 = Value(array()); set(t55109, NM(125), t55108, SITE(34589)); } t55108; });
return ({ const Value t55111 = get(q2_28506, NM(125), SITE(34590)); const Value t55112 = Value(i_28507); Value t55110 = element(t55111, t55112); if (!truthy(t55110)) { t55110 = ({ const Value t55113 = Value(function(w3291, "", 0, {q2_28506, Value(i_28507)}, 2)); call(t55113, undefined, nullptr, uint32_t(0)); }); put(t55111, t55112, t55110); } t55110; });
}
// G16 91631
Value f3296(Value X_28533, Value K_28523) { 
return ({ const Value t55209 = get(K_28523, NM(119), SITE(34665)); ({ const Value t55210[] = {X_28533}; invoke(t55209, NM(40), SITE(34666), t55210, uint32_t(1)); }); });
}
// function 92850
Value w3339(const Call& c) { (void)c;     Value R4_28873 = c[0]; 
return Value((!truthy(get(R4_28873, NM(99), SITE(35116))) ? 1.0 : 0.0));
}
// much 92890
Value w3343(const Call& c) { Globals& G = *now_; (void)c;   const double v_28887 = num(c.fn->held_()[0]); const Value K_28882 = c.fn->held_()[1];  Value q2_28905 = c[0]; 
return Value(({ Value t55963 = ({ const Value t55961[] = {Value((v_28887 / 26.0))}; call(G.clamp4_220, undefined, t55961, uint32_t(1)); }); (num(t55963) * (0.3 + (0.7 * num(({ const Value t55962[] = {get(get(K_28882, NM(119), SITE(35158)), NM(106), SITE(35159)), Value(3600.0), Value((num(q2_28905) / 90.0))}; call(G.noise_225, undefined, t55962, uint32_t(3)); }))))); }));
}
// function 95357
Value w3466(const Call& c) { (void)c;     Value v_29858 = c[0]; 
return Value((num(v_29858) * 0.85));
}
// function 95363
Value w3467(const Call& c) { (void)c;     Value v_29859 = c[0]; 
return Value((num(v_29859) * 0.8));
}
// f3 96972
Value f3612(Value q2_30932, Value K_30918, Value o_30922) { 
return ({ const Value t61139 = K_30918; ({ const Value t61140[] = {({ const Value t61141 = K_30918; ({ const Value t61142[] = {({ const Value t61143 = K_30918; ({ const Value t61144[] = {get(o_30922, NM(108), SITE(37791)), ({ const Value t61145 = get(K_30918, NM(171), SITE(37792)); ({ const Value t61146[] = {q2_30932}; invoke(t61145, NM(267), SITE(37793), t61146, uint32_t(1)); }); })}; invoke(t61143, NM(284), SITE(37794), t61144, uint32_t(2)); }); }), get(get(K_30918, NM(171), SITE(37795)), NM(78), SITE(37796)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_30918, NM(171), SITE(37797)), NM(263), SITE(37798)))))))}; invoke(t61141, NM(234), SITE(37799), t61142, uint32_t(3)); }); })}; invoke(t61139, NM(233), SITE(37800), t61140, uint32_t(1)); }); });
}
// W8 100984
Value f3671(double a2_31393, double y_31394, double wide4_31360, Value seed2_31361) { 
return listed({Value((((a2_31393 * wide4_31360) * 0.33) + Jmod(num(seed2_31361), 97.0))), Value((y_31394 * 1.6))});
}
// M7 102151
double f3758(Value f3_32126, Value w_31882) { Globals& G = *now_; 
Value x_32127 = ({ const Value t63310 = w_31882; ({ const Value t63311[] = {get(f3_32126, NM(77), SITE(38861))}; invoke(t63310, NM(116), SITE(38862), t63311, uint32_t(1)); }); });
return ((-({ double t63313 = ({ double t63312 = G.LANE_227; (t63312 * num(get(x_32127, NM(115), SITE(38863)))); }); (t63313 + (num(get(x_32127, NM(1308), SITE(38864))) / 2.0)); })) + 1.85);
}
// function 104698
Value w3830(const Call& c) { (void)c;   const Value q2_32654 = c.fn->held_()[0]; const Value L3_32652 = c.fn->held_()[1]; const Value out10_32651 = c.fn->held_()[2];  Value i_32685 = c[0]; Value X_32686 = c[1]; Value h4_32687 = c[2]; 
if (({ Value t64051 = ({ const Value t64050[] = {Value(0.0)}; call(h4_32687, undefined, t64050, uint32_t(1)); }); less(t64051, Value((equal(q2_32654, TX(39)) ? 0.75 : 0.2)), 0); })) {
{
Value o_32688 = ({ Value t64053 = add(L3_32652, Value(1.0)); add(t64053, Value((7.0 * num(({ const Value t64052[] = {Value(1.0)}; call(h4_32687, undefined, t64052, uint32_t(1)); }))))); }); Value l_32689 = Value(array());
{ double k_32690 = 0.0;
for (; (k_32690 < 4.0); (k_32690 = (k_32690 + 1.0))) {
(void)({ const Value t64055 = l_32689; ({ const Value t64056[] = {listed({add(X_32686, Value(({ double t64058 = k_32690; (t64058 * (1.0 + (2.0 * num(({ const Value t64057[] = {Value(2.0)}; call(h4_32687, undefined, t64057, uint32_t(1)); }))))); }))), add(o_32688, Value(((num(({ const Value t64059[] = {Value(3.0), Value(k_32690)}; call(h4_32687, undefined, t64059, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t64055, NM(2), SITE(39244), t64056, uint32_t(1)); }); });
} }
(void)({ const Value t64060 = out10_32651; ({ const Value t64061[] = {made(SHAPE(584), {l_32689, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t64060, NM(2), SITE(39245), t64061, uint32_t(1)); }); });
}
}
if (({ Value t64063 = ({ const Value t64062[] = {Value(4.0)}; call(h4_32687, undefined, t64062, uint32_t(1)); }); less(t64063, Value((equal(q2_32654, TX(39)) ? 0.22 : 0.3)), 0); })) {
{
Value o_32691 = ({ Value t64065 = add(L3_32652, Value(0.4)); add(t64065, Value((6.4 * num(({ const Value t64064[] = {Value(5.0)}; call(h4_32687, undefined, t64064, uint32_t(1)); }))))); }); double v_32692 = (less(({ const Value t64066[] = {Value(6.0)}; call(h4_32687, undefined, t64066, uint32_t(1)); }), Value(0.6), 0) ? 0.76 : 1.14);
double w_32693 = (1.2 + (1.8 * num(({ const Value t64067[] = {Value(7.0)}; call(h4_32687, undefined, t64067, uint32_t(1)); })))); double k_32694 = (2.0 + (5.0 * num(({ const Value t64068[] = {Value(8.0)}; call(h4_32687, undefined, t64068, uint32_t(1)); }))));
(void)({ const Value t64069 = out10_32651; ({ const Value t64070[] = {made(SHAPE(583), {listed({listed({X_32686, o_32691}), listed({add(X_32686, Value(k_32694)), o_32691}), listed({add(X_32686, Value(k_32694)), add(o_32691, Value(w_32693))}), listed({X_32686, add(o_32691, Value(w_32693))})}), listed({Value(v_32692), Value(v_32692), Value(v_32692)})})}; invoke(t64069, NM(2), SITE(39246), t64070, uint32_t(1)); }); });
}
}
return undefined;
}
// function 104896
Value w3862(const Call& c) { (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value R3_32653 = c.fn->held_()[1]; const Value out10_32651 = c.fn->held_()[2];  Value i_32898 = c[0]; Value X_32899 = c[1]; Value h4_32900 = c[2]; 
Value o_32901 = ({ Value t64261 = listed({add(L3_32652, Value(0.2)), Value((-2.2)), Value((num(R3_32653) - 1.2))}); element(t64261, double(i32((num(({ const Value t64260[] = {Value(0.0)}; call(h4_32900, undefined, t64260, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_32902 = listed({X_32899, o_32901});
{ double k_32903 = 0.0;
for (; (k_32903 < 3.0); (k_32903 = (k_32903 + 1.0))) {
{
Value t_32904 = listed({({ Value t64264 = add(element(p_32902, 0.0), Value(1.0)); add(t64264, Value((1.4 * num(({ const Value t64263[] = {Value(1.0), Value(k_32903)}; call(h4_32900, undefined, t64263, uint32_t(2)); }))))); }), add(o_32901, Value((1.3 * num(({ const Value t64265[] = {Value(2.0), Value(k_32903)}; call(h4_32900, undefined, t64265, uint32_t(2)); })))))});
(void)({ const Value t64266 = out10_32651; ({ const Value t64267[] = {made(SHAPE(584), {listed({p_32902, t_32904}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t64266, NM(2), SITE(39272), t64267, uint32_t(1)); }); });
(void)(p_32902 = t_32904);
}
} }
if (less(({ const Value t64268[] = {Value(4.0)}; call(h4_32900, undefined, t64268, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t64272 = add(L3_32652, Value((9.0 * num(({ const Value t64269[] = {Value(5.0)}; call(h4_32900, undefined, t64269, uint32_t(1)); }))))); double t64273 = (2.0 + (2.0 * num(({ const Value t64270[] = {Value(6.0)}; call(h4_32900, undefined, t64270, uint32_t(1)); })))); double t64274 = (0.6 + (0.5 * num(({ const Value t64271[] = {Value(7.0)}; call(h4_32900, undefined, t64271, uint32_t(1)); })))); f3824(X_32899, t64272, t64273, t64274, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_32651); });
}
return undefined;
}
// function 104985
Value w3879(const Call& c) { (void)c;   const Value q2_32979 = c.fn->held_()[0]; const Value r_32980 = c.fn->held_()[1];  Value v_32983 = c[0]; 
return Value((({ double t64436 = (num(element(q2_32979, 1.0)) - num(v_32983)); (t64436 * (num(element(r_32980, 1.0)) - num(v_32983))); }) < 0.0));
}
// function 107129
Value w3929(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33421 = c.fn->held_()[0];  Value s3_33439 = c[0]; 
return Value(((((((!truthy(get(s3_33439, NM(573), SITE(40053))) && !truthy(get(s3_33439, NM(249), SITE(40054)))) && less(get(s3_33439, NM(182), SITE(40055)), Value(14.0), 1)) && ({ Value t65375 = get(q2_33421, NM(4), SITE(40056)); less(t65375, Value((0.85 * num(get(s3_33439, NM(4), SITE(40057))))), 0); })) && ({ Value t65377 = ({ const Value t65376[] = {get(q2_33421, NM(222), SITE(40058)), get(q2_33421, NM(223), SITE(40059)), get(s3_33439, NM(222), SITE(40060)), get(s3_33439, NM(223), SITE(40061))}; call(G.cross3_3410, undefined, t65376, uint32_t(4)); }); less(t65377, Value((0.95 * num(get(q2_33421, NM(4), SITE(40062))))), 1); })) && ({ Value t65378 = get(q2_33421, NM(224), SITE(40063)); less(t65378, get(s3_33439, NM(225), SITE(40064)), 1); })) && ({ Value t65379 = get(q2_33421, NM(224), SITE(40065)); less(t65379, add(get(s3_33439, NM(225), SITE(40066)), Value(6.5)), 0); })));
}
// rise 108181
Value f4087(Value x_34305, Value lots_34288, Value drawn2_34280, Value ground5_34279, Value off3_34278, Value sg_34282, Value M7_34283, Value cols_34284, Value sc_34274, Value out10_34276) { 
(void)(x_34305 = Value((Jround((num(x_34305) * 2.0)) / 2.0)));
Value v_34306 = ({ const Value t66747 = lots_34288; ({ const Value t66748[] = {x_34305}; invoke(t66747, NM(176), SITE(41283), t66748, uint32_t(1)); }); });
if (({ Value t66749 = v_34306; equal(t66749, ({ 0.0; undefined; })); })) {
{
Value a2_34307 = f4086(x_34305, 0.0, ground5_34279, off3_34278, sg_34282, M7_34283, cols_34284, sc_34274, out10_34276);
(void)({ const Value t66750 = lots_34288; ({ const Value t66751[] = {x_34305, (v_34306 = listed({Value((num(a2_34307) - num(({ const Value t66752[] = {x_34305}; call(drawn2_34280, undefined, t66752, uint32_t(1)); })))), Value(std::fabs(({ Value t66753 = f4086(add(x_34305, Value(5.0)), 0.0, ground5_34279, off3_34278, sg_34282, M7_34283, cols_34284, sc_34274, out10_34276); (num(t66753) - num(f4086(Value((num(x_34305) - 5.0)), 0.0, ground5_34279, off3_34278, sg_34282, M7_34283, cols_34284, sc_34274, out10_34276))); })))}))}; invoke(t66750, NM(179), SITE(41284), t66751, uint32_t(2)); }); });
}
}
return v_34306;
}
// picture3 109942
Value f4239(Value sc_35250) { Globals& G = *now_; 
if (!truthy(get(get(sc_35250, NM(121), SITE(42511)), NM(1774), SITE(42512)))) {
{
(void)({ Value t68622 = get(sc_35250, NM(121), SITE(42515)); ({ const Value t68621 = ({ const Value t68619 = get(sc_35250, NM(312), SITE(42513)); ({ const Value t68620[] = {Value(G.W5_3531), Value(G.H4_3532)}; invoke(t68619, NM(1321), SITE(42514), t68620, uint32_t(2)); }); }); set(t68622, NM(1774), t68621, SITE(42516)); t68621; }); });
(void)f4231(sc_35250);
}
}
return get(get(sc_35250, NM(121), SITE(42517)), NM(1774), SITE(42518));
}
// quad2 110111
Value f4260(Value x_35414, Value ya_35415, Value y_35416, Value za_35417, Value col_35418, Value L3_35378, Value at14_35379, Value a2_35410, Value b_35411) { 
return ({ const Value t68844 = L3_35378; ({ const Value t68845[] = {({ const Value t68846[] = {a2_35410, ({ const Value t68847[] = {a2_35410}; call(x_35414, undefined, t68847, uint32_t(1)); }), ({ Value t68849 = get(a2_35410, NM(200), SITE(42672)); add(t68849, ({ const Value t68848[] = {get(a2_35410, NM(77), SITE(42673))}; call(ya_35415, undefined, t68848, uint32_t(1)); })); })}; call(at14_35379, undefined, t68846, uint32_t(3)); }), ({ const Value t68850[] = {b_35411, ({ const Value t68851[] = {b_35411}; call(x_35414, undefined, t68851, uint32_t(1)); }), ({ Value t68853 = get(b_35411, NM(200), SITE(42674)); add(t68853, ({ const Value t68852[] = {get(b_35411, NM(77), SITE(42675))}; call(ya_35415, undefined, t68852, uint32_t(1)); })); })}; call(at14_35379, undefined, t68850, uint32_t(3)); }), ({ const Value t68854[] = {b_35411, ({ const Value t68855[] = {b_35411}; call(za_35417, undefined, t68855, uint32_t(1)); }), ({ Value t68857 = get(b_35411, NM(200), SITE(42676)); add(t68857, ({ const Value t68856[] = {get(b_35411, NM(77), SITE(42677))}; call(y_35416, undefined, t68856, uint32_t(1)); })); })}; call(at14_35379, undefined, t68854, uint32_t(3)); }), ({ const Value t68858[] = {a2_35410, ({ const Value t68859[] = {a2_35410}; call(za_35417, undefined, t68859, uint32_t(1)); }), ({ Value t68861 = get(a2_35410, NM(200), SITE(42678)); add(t68861, ({ const Value t68860[] = {get(a2_35410, NM(77), SITE(42679))}; call(y_35416, undefined, t68860, uint32_t(1)); })); })}; call(at14_35379, undefined, t68858, uint32_t(3)); }), col_35418, Value(3.0)}; invoke(t68844, NM(1625), SITE(42680), t68845, uint32_t(6)); }); });
}
// function 112978
Value w4374(const Call& c) { Globals& G = *now_; (void)c;   const double k_36033 = num(c.fn->held_()[0]); const double kS_36030 = num(c.fn->held_()[1]); const double S37_36029 = num(c.fn->held_()[2]);  Value __36043 = c[0]; Value x_36044 = c[1]; 
return ({ const Value t69617[] = {Value(std::floor(((3.0 + ((num(x_36044) - 3.5) / k_36033)) * kS_36030))), Value(0.0), Value((S37_36029 - 1.0))}; call(G.clamp4_220, undefined, t69617, uint32_t(3)); });
}
// ustail 116889
Value f4603(Value P14_37302, Value top2_37303, double w_37304) { Globals& G = *now_; if (missing(w_37304)) w_37304 = 124.0; 
(void)({ const Value t71924 = P14_37302; ({ const Value t71925[] = {({ const Value t71926[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_37303) - 12.0)), Value(1.0)}; call(G.bx_3625, undefined, t71926, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71924, NM(96), SITE(44275), t71925, uint32_t(2)); }); });
(void)({ const Value t71927 = P14_37302; ({ const Value t71928[] = {({ const Value t71929[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_37303) - 12.0)), Value(1.0)}; call(G.bx_3625, undefined, t71929, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71927, NM(1804), SITE(44276), t71928, uint32_t(4)); }); });
(void)({ const Value t71930 = P14_37302; ({ const Value t71931[] = {({ const Value t71932[] = {Value(50.0), Value(50.0), Value(57.0), top2_37303}; call(G.bx_3625, undefined, t71932, uint32_t(4)); }), TX(2532)}; invoke(t71930, NM(96), SITE(44277), t71931, uint32_t(2)); }); });
(void)({ const Value t71933[] = {P14_37302, Value((num(top2_37303) - 14.0)), Value(w_37304), TX(2532)}; call(G.deck3_3709, undefined, t71933, uint32_t(4)); });
Value d_37305 = ({ const Value t71934[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx_3625, undefined, t71934, uint32_t(5)); });
(void)({ const Value t71935 = P14_37302; ({ const Value t71936[] = {d_37305, TX(2531)}; invoke(t71935, NM(181), SITE(44278), t71936, uint32_t(2)); }); });
(void)({ const Value t71937 = P14_37302; ({ const Value t71938[] = {d_37305, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t71937, NM(236), SITE(44279), t71938, uint32_t(4)); }); });
{ double x_37306 = 0.0;
for (; (x_37306 < 108.0); (void)(x_37306 = (x_37306 + 30.0))) {
{
(void)({ const Value t71940 = P14_37302; ({ const Value t71941[] = {({ const Value t71942[] = {Value(({ double t71943 = x_37306; (t71943 + (truthy(x_37306) ? 0.0 : 1.0)); })), Value(48.4), Value((x_37306 + 15.0)), Value(54.6)}; call(G.bx_3625, undefined, t71942, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t71940, NM(96), SITE(44280), t71941, uint32_t(2)); }); });
(void)({ const Value t71944 = P14_37302; ({ const Value t71945[] = {({ const Value t71946[] = {Value((x_37306 + 15.0)), Value(48.4), Value(Jmin((x_37306 + 30.0), 111.0)), Value(54.6)}; call(G.bx_3625, undefined, t71946, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t71944, NM(96), SITE(44281), t71945, uint32_t(2)); }); });
}
} }
(void)({ const Value t71947 = P14_37302; ({ const Value t71948[] = {({ const Value t71949[] = {Value(62.0), Value((num(top2_37303) - 28.0)), Value(122.0), Value((num(top2_37303) - 12.0)), Value(2.0)}; call(G.bx_3625, undefined, t71949, uint32_t(5)); }), TX(2510)}; invoke(t71947, NM(96), SITE(44282), t71948, uint32_t(2)); }); });
for (Walk t71950(listed({listed({TX(46), Value(112.0)}), listed({TX(1857), Value(94.0)}), listed({TX(2524), Value(76.0)})})); t71950.next();) { const Value t71951 = listOf(t71950.now()); Value k_37307 = element(t71951, 0.0); Value x_37308 = element(t71951, 1.0);
{
(void)({ const Value t71952 = P14_37302; ({ const Value t71953[] = {k_37307, ({ const Value t71954[] = {x_37308, Value((num(top2_37303) - 20.0)), Value(6.0)}; call(G.ov_3626, undefined, t71954, uint32_t(3)); })}; invoke(t71952, NM(257), SITE(44283), t71953, uint32_t(2)); }); });
(void)({ const Value t71955 = P14_37302; ({ const Value t71956[] = {({ const Value t71957[] = {x_37308, Value((num(top2_37303) - 20.0)), Value(6.4)}; call(G.ov_3626, undefined, t71957, uint32_t(3)); }), Value(0.9), TX(1424), Value(0.8)}; invoke(t71955, NM(1804), SITE(44284), t71956, uint32_t(4)); }); });
}
}
for (Walk t71958(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t71958.next();) { Value x_37309 = t71958.now();
(void)({ const Value t71959 = P14_37302; ({ const Value t71960[] = {({ const Value t71961[] = {Value((num(x_37309) - 4.0)), Value((num(top2_37303) - 9.0)), add(x_37309, Value(4.0)), Value((num(top2_37303) - 5.0)), Value(1.0)}; call(G.bx_3625, undefined, t71961, uint32_t(5)); }), TX(45)}; invoke(t71959, NM(181), SITE(44285), t71960, uint32_t(2)); }); });
}
(void)({ const Value t71962 = P14_37302; ({ const Value t71963[] = {Value((-34.0)), Value((num(top2_37303) - 22.0)), Value(30.5), Value(14.0)}; invoke(t71962, NM(573), SITE(44286), t71963, uint32_t(4)); }); });
return undefined;
}
// put6 132116
Value f4651(double X2_37576, double z2_37577, Value o_37578, Value side7_37556, Value w_37539, Value out10_37544, double id_37572, double dir_37568) { Globals& G = *now_; 
double near13_37579 = (less(side7_37556, Value(0.0), 0) ? (z2_37577 - 30.0) : (((30.0 - num(({ const Value t72564[] = {({ const Value t72565 = w_37539; ({ const Value t72566[] = {Value(X2_37576)}; invoke(t72565, NM(116), SITE(44588), t72566, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t72564, uint32_t(1)); }))) + z2_37577) - 35.6));
(void)({ const Value t72567 = out10_37544; ({ const Value t72568[] = {({ Obj* t72569 = object(7); t72569->put(NM(83), Value(X2_37576)); t72569->put(NM(84), side7_37556); t72569->put(NM(108), Value(z2_37577)); t72569->put(NM(112), Value((num(side7_37556) * near13_37579))); t72569->put(NM(110), Value(id_37572)); t72569->put(NM(114), Value(dir_37568)); copyInto(t72569, o_37578); Value{t72569}; })}; invoke(t72567, NM(2), SITE(44589), t72568, uint32_t(1)); }); });
return undefined;
}
// person4 138095
Value f4710(Value c2_38028, Value X_38029, Value ground5_38030, Value k_38031, Value a2_38032) { Globals& G = *now_; 
Value s2_38033 = get(a2_38032, NM(77), SITE(45162)); Value L3_38034 = get(a2_38032, NM(91), SITE(45163));
(void)(G.Fx_4249 = X_38029);
(void)(G.Fy_4250 = (num(ground5_38030) - (num(get(a2_38032, NM(8), SITE(45164))) * num(k_38031))));
(void)(G.Fk_4251 = k_38031);
(void)(G.Fc_4252 = std::cos(num(get(a2_38032, NM(644), SITE(45165)))));
(void)(G.Fs_4253 = std::sin(num(get(a2_38032, NM(644), SITE(45166)))));
double near13_38035 = ((G.Fc_4252 >= 0.0) ? 1.0 : 0.0); bool back5_38036 = (G.Fs_4253 < (-0.5)); bool thin2_38037 = less(k_38031, Value(14.0), 0); Value lean5_38038 = element(s2_38033, 1.0); double shx_38039 = (std::sin(num(lean5_38038)) * G.TR2_4224); Value shy_38040 = ({ Value t73441 = element(s2_38033, 0.0); add(t73441, Value((std::cos(num(lean5_38038)) * G.TR2_4224))); }); Value nod_38041 = ({ double t73442 = (num(lean5_38038) * 0.6); add(Value(t73442), element(s2_38033, 2.0)); }); double hx7_38042 = ((shx_38039 + (std::sin(num(lean5_38038)) * 0.1)) + (std::sin(num(nod_38041)) * 0.15)); Value hy2_38043 = add(add(shy_38040, Value(0.07)), Value((std::cos(num(nod_38041)) * 0.15))); Value far7_38044 = ((std::fabs(G.Fc_4252) < 0.5) ? get(L3_38034, NM(48), SITE(45167)) : TX(2619));
(void)({ const Value t73443 = c2_38028; invoke(t73443, NM(31), SITE(45168), nullptr, uint32_t(0)); });
(void)({ const Value t73445 = ({ const Value t73444 = TX(82); set(c2_38028, NM(156), t73444, SITE(45169)); t73444; }); set(c2_38028, NM(157), t73445, SITE(45170)); t73445; });
if (({ Value t73446 = get(a2_38032, NM(609), SITE(45171)); !equal(t73446, ({ 0.0; undefined; })); })) {
(void)({ const Value t73447 = c2_38028; const Value t73449 = get(t73447, NM(45), SITE(45172)); const double t73450 = (num(t73449) * num(get(a2_38032, NM(609), SITE(45173)))); set(t73447, NM(45), Value(t73450), SITE(45174)); t73450; });
}
(void)f4708(c2_38028, a2_38032, (1.0 - near13_38035), shx_38039, shy_38040, far7_38044);
if (back5_38036) {
(void)f4708(c2_38028, a2_38032, near13_38035, shx_38039, shy_38040, get(L3_38034, NM(48), SITE(45175)));
}
if (truthy(({ const Value t73451 = get(a2_38032, NM(57), SITE(45176)); !truthy(t73451) ? t73451 : Value((back5_38036 || ((equal(get(a2_38032, NM(57), SITE(45177)), TX(2620)) || equal(get(a2_38032, NM(57), SITE(45178)), TX(1405))) && (near13_38035 == 1.0)))); }))) {
(void)f4715(c2_38028, a2_38032, k_38031);
}
(void)f4709(c2_38028, a2_38032, (1.0 - near13_38035), far7_38044);
(void)f4709(c2_38028, a2_38032, near13_38035, get(L3_38034, NM(48), SITE(45179)));
(void)({ double t73458 = (0.17 + (0.12 * std::fabs(G.Fs_4253))); Value t73459 = ({ const Value t73452[] = {Value(0.0), Value(0.0)}; call(G.fx_4254, undefined, t73452, uint32_t(2)); }); Value t73460 = ({ const Value t73453[] = {add(element(s2_38033, 0.0), Value(0.02))}; call(G.fy_4255, undefined, t73453, uint32_t(1)); }); Value t73461 = ({ const Value t73454[] = {Value((shx_38039 * 0.5)), Value(0.0)}; call(G.fx_4254, undefined, t73454, uint32_t(2)); }); Value t73462 = ({ const Value t73455[] = {Value((num(add(element(s2_38033, 0.0), shy_38040)) / 2.0))}; call(G.fy_4255, undefined, t73455, uint32_t(1)); }); Value t73463 = ({ const Value t73456[] = {Value(shx_38039), Value(0.0)}; call(G.fx_4254, undefined, t73456, uint32_t(2)); }); Value t73464 = ({ const Value t73457[] = {Value((num(shy_38040) - 0.08))}; call(G.fy_4255, undefined, t73457, uint32_t(1)); }); Value t73465 = get(L3_38034, NM(48), SITE(45180)); f4707(c2_38028, t73458, t73459, t73460, t73461, t73462, t73463, t73464, t73465, get(L3_38034, NM(161), SITE(45181))); });
if ((equal(get(a2_38032, NM(85), SITE(45182)), TX(2621)) && !thin2_38037)) {
{
(void)({ const Value t73466 = get(L3_38034, NM(143), SITE(45183)); set(c2_38028, NM(158), t73466, SITE(45184)); t73466; });
(void)({ const double t73467 = Jmax(1.0, (0.045 * num(k_38031))); set(c2_38028, NM(162), Value(t73467), SITE(45185)); t73467; });
(void)({ const Value t73468 = c2_38028; invoke(t73468, NM(159), SITE(45186), nullptr, uint32_t(0)); });
(void)({ const Value t73469 = c2_38028; ({ const Value t73470[] = {({ const Value t73471[] = {Value(((shx_38039 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_4254, undefined, t73471, uint32_t(2)); }), ({ const Value t73472[] = {add(element(s2_38033, 0.0), Value(0.27))}; call(G.fy_4255, undefined, t73472, uint32_t(1)); })}; invoke(t73469, NM(166), SITE(45187), t73470, uint32_t(2)); }); });
(void)({ const Value t73473 = c2_38028; ({ const Value t73474[] = {({ const Value t73475[] = {Value(((shx_38039 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_4254, undefined, t73475, uint32_t(2)); }), ({ const Value t73476[] = {add(element(s2_38033, 0.0), Value(0.27))}; call(G.fy_4255, undefined, t73476, uint32_t(1)); })}; invoke(t73473, NM(165), SITE(45188), t73474, uint32_t(2)); }); });
(void)({ const Value t73477 = c2_38028; invoke(t73477, NM(163), SITE(45189), nullptr, uint32_t(0)); });
}
}
Value HX_38045 = ({ const Value t73478[] = {Value(hx7_38042), Value(0.0)}; call(G.fx_4254, undefined, t73478, uint32_t(2)); }); Value HY_38046 = ({ const Value t73479[] = {hy2_38043}; call(G.fy_4255, undefined, t73479, uint32_t(1)); }); double R3_38047 = ({ double t73480 = (less(k_38031, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t73480, ((truthy(get(a2_38032, NM(1046), SITE(45190))) ? 0.148 : 0.112) * num(k_38031))); });
(void)({ const double t73481 = (less(k_38031, Value(11.0), 0) ? 0.7 : (thin2_38037 ? 1.0 : 1.2)); set(c2_38028, NM(162), Value(t73481), SITE(45191)); t73481; });
(void)({ const Value t73482 = get(L3_38034, NM(48), SITE(45192)); set(c2_38028, NM(158), t73482, SITE(45193)); t73482; });
(void)({ const Value t73484 = (truthy(({ const Value t73483 = get(a2_38032, NM(1046), SITE(45196)); !truthy(t73483) ? t73483 : get(L3_38034, NM(1821), SITE(45197)); })) ? get(L3_38034, NM(143), SITE(45194)) : get(L3_38034, NM(133), SITE(45195))); set(c2_38028, NM(25), t73484, SITE(45198)); t73484; });
(void)({ const Value t73485 = c2_38028; invoke(t73485, NM(159), SITE(45199), nullptr, uint32_t(0)); });
(void)({ const Value t73486 = c2_38028; ({ const Value t73487[] = {HX_38045, HY_38046, Value(R3_38047), Value(0.0), Value(G.TAU62_4198)}; invoke(t73486, NM(175), SITE(45200), t73487, uint32_t(5)); }); });
(void)({ const Value t73488 = c2_38028; invoke(t73488, NM(161), SITE(45201), nullptr, uint32_t(0)); });
(void)({ const Value t73489 = c2_38028; invoke(t73489, NM(163), SITE(45202), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_38032, NM(1046), SITE(45203))) && !thin2_38037)) {
{
double d_38048 = ((G.Fc_4252 < 0.0) ? M_PI : 0.0); double open11_38049 = (back5_38036 ? 0.0 : ((std::fabs(G.Fc_4252) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t73490 = get(L3_38034, NM(132), SITE(45204)); set(c2_38028, NM(25), t73490, SITE(45205)); t73490; });
(void)({ const Value t73491 = c2_38028; invoke(t73491, NM(159), SITE(45206), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_4252) > 0.5) && !back5_38036)) {
(void)({ const Value t73492 = c2_38028; ({ const Value t73493[] = {HX_38045, HY_38046, Value(R3_38047), Value((truthy(d_38048) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_38048) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t73492, NM(175), SITE(45207), t73493, uint32_t(5)); }); });
} else {
(void)({ const Value t73494 = c2_38028; ({ const Value t73495[] = {HX_38045, HY_38046, Value(R3_38047), Value((back5_38036 ? 0.0 : (M_PI + (0.25 * open11_38049)))), Value((back5_38036 ? G.TAU62_4198 : ((-0.25) * open11_38049)))}; invoke(t73494, NM(175), SITE(45208), t73495, uint32_t(5)); }); });
}
(void)({ const Value t73496 = c2_38028; invoke(t73496, NM(164), SITE(45209), nullptr, uint32_t(0)); });
(void)({ const Value t73497 = c2_38028; invoke(t73497, NM(161), SITE(45210), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t73499 = ({ const Value t73498 = get(a2_38032, NM(1046), SITE(45211)); !truthy(t73498) ? t73498 : Value(!thin2_38037); }); !truthy(t73499) ? t73499 : Value(!back5_38036); }))) {
{
(void)({ const Value t73500 = (truthy(get(L3_38034, NM(1821), SITE(45213))) ? TX(2622) : get(L3_38034, NM(143), SITE(45212))); set(c2_38028, NM(25), t73500, SITE(45214)); t73500; });
(void)({ const Value t73501 = get(L3_38034, NM(48), SITE(45215)); set(c2_38028, NM(158), t73501, SITE(45216)); t73501; });
(void)({ const double t73502 = 0.9; set(c2_38028, NM(162), Value(t73502), SITE(45217)); t73502; });
(void)({ const Value t73503 = c2_38028; invoke(t73503, NM(31), SITE(45218), nullptr, uint32_t(0)); });
(void)({ const Value t73504 = c2_38028; ({ const Value t73505[] = {HX_38045, HY_38046}; invoke(t73504, NM(180), SITE(45219), t73505, uint32_t(2)); }); });
double d_38050 = ((G.Fc_4252 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t73506 = c2_38028; ({ const Value t73507[] = {Value(({ double t73508 = (num(nod_38041) * d_38050); (t73508 * std::fabs(G.Fc_4252)); }))}; invoke(t73506, NM(556), SITE(45220), t73507, uint32_t(1)); }); });
(void)({ const Value t73509 = c2_38028; invoke(t73509, NM(159), SITE(45221), nullptr, uint32_t(0)); });
if (!truthy(get(L3_38034, NM(1821), SITE(45222)))) {
{
(void)({ const Value t73510 = c2_38028; ({ const Value t73511[] = {Value(0.0), Value(0.0), Value((R3_38047 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t73510, NM(175), SITE(45223), t73511, uint32_t(5)); }); });
(void)({ const Value t73512 = c2_38028; invoke(t73512, NM(161), SITE(45224), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_4252) > 0.5)) {
{
(void)({ const Value t73513 = c2_38028; ({ const Value t73514[] = {Value(((d_38050 * R3_38047) * 0.28)), Value(((-R3_38047) * 0.36))}; invoke(t73513, NM(166), SITE(45225), t73514, uint32_t(2)); }); });
(void)({ const Value t73515 = c2_38028; ({ const Value t73516[] = {Value(((d_38050 * R3_38047) * 0.92)), Value(((-R3_38047) * 0.3))}; invoke(t73515, NM(165), SITE(45226), t73516, uint32_t(2)); }); });
(void)({ const Value t73517 = c2_38028; ({ const Value t73518[] = {Value(((d_38050 * R3_38047) * 0.96)), Value((R3_38047 * 0.2))}; invoke(t73517, NM(165), SITE(45227), t73518, uint32_t(2)); }); });
(void)({ const Value t73519 = c2_38028; ({ const Value t73520[] = {Value(((d_38050 * R3_38047) * 0.34)), Value((R3_38047 * 0.24))}; invoke(t73519, NM(165), SITE(45228), t73520, uint32_t(2)); }); });
}
} else {
(void)({ const Value t73521 = c2_38028; ({ const Value t73522[] = {Value((((-R3_38047) * 0.62) + ((G.Fc_4252 * R3_38047) * 0.3))), Value(((-R3_38047) * 0.36)), Value((R3_38047 * 1.24)), Value((R3_38047 * 0.56))}; invoke(t73521, NM(214), SITE(45229), t73522, uint32_t(4)); }); });
}
(void)({ const Value t73523 = c2_38028; invoke(t73523, NM(164), SITE(45230), nullptr, uint32_t(0)); });
(void)({ const Value t73524 = c2_38028; invoke(t73524, NM(161), SITE(45231), nullptr, uint32_t(0)); });
(void)({ const Value t73525 = c2_38028; invoke(t73525, NM(163), SITE(45232), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t73526 = c2_38028; invoke(t73526, NM(38), SITE(45233), nullptr, uint32_t(0)); });
}
}
if (!back5_38036) {
{
(void)f4708(c2_38028, a2_38032, near13_38035, shx_38039, shy_38040, get(L3_38034, NM(48), SITE(45234)));
if ((std::fabs(G.Fc_4252) < 0.5)) {
(void)f4708(c2_38028, a2_38032, (1.0 - near13_38035), shx_38039, shy_38040, get(L3_38034, NM(48), SITE(45235)));
}
if (truthy(({ const Value t73527 = get(a2_38032, NM(57), SITE(45236)); !truthy(t73527) ? t73527 : Value(!((equal(get(a2_38032, NM(57), SITE(45237)), TX(2620)) || equal(get(a2_38032, NM(57), SITE(45238)), TX(1405))) && (near13_38035 == 1.0))); }))) {
(void)f4715(c2_38028, a2_38032, k_38031);
}
}
}
(void)({ const Value t73528 = c2_38028; invoke(t73528, NM(38), SITE(45239), nullptr, uint32_t(0)); });
return undefined;
}
Value w4710(const Call& c) { (void)c;  return Value(f4710(c[0], c[1], c[2], c[3], c[4])); }
// function 142029
Value w4759(const Call& c) { (void)c;   const Value el2_38306 = c.fn->held_()[0]; const Value i_38307 = c.fn->held_()[1]; const Value o_38308 = c.fn->held_()[2];   
return f4757(el2_38306, i_38307, o_38308);
}
// function 142420
Value w4764(const Call& c) { (void)c;   const Value own8_38347 = c.fn->held_()[0]; const double top2_38334 = num(c.fn->held_()[1]);  Value p2_38348 = c[0]; Value w_38349 = c[1]; 
return Value(Jmin(num(own8_38347), (num(w_38349) * top2_38334)));
}
// function 151345
Value w4832(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38725 = c.fn->held_()[0]; const Value s2_38724 = c.fn->held_()[1];  Value k2_38732 = c[0]; 
return ({ const bool t74866 = ({ Value t74865 = get(element(G.KITS_90, k2_38732), NM(6), SITE(46292)); equal(t74865, get(c2_38725, NM(110), SITE(46293))); }); !t74866 ? Value(t74866) : element(f4859(s2_38724), k2_38732); });
}
// function 151404
Value w4926(const Call& c) { (void)c;   const Value c2_38962 = c.fn->held_()[0];  Value x_38963 = c[0]; 
return Value(({ Value t75529 = get(x_38963, NM(49), SITE(46931)); equal(t75529, ({ Value t75527; t75527 = ({ const Value t75528 = get(c2_38962, NM(1914), SITE(46932)); if (t75528.none()) goto L75526; get(t75528, NM(397), SITE(46933)); }); L75526: t75527; })); }));
}
// decide 152987
Value w4988(const Call& c) { (void)c;     Value me_39204 = c[0]; Value you_39205 = c[1]; Value t76106 = c[2]; if (t76106.undef()) t76106 = Value(object()); const Value t76107 = t76106; needObject(t76107); Value t76108 = get(t76107, NM(2052), SITE(47466)); if (t76108.undef()) t76108 = Value(false); Value bracket_39206 = t76108; Value t76109 = get(t76107, NM(926), SITE(47467)); if (t76109.undef()) t76109 = Value(0.0); Value lead_39207 = t76109; Value t76110 = get(t76107, NM(857), SITE(47468)); if (t76110.undef()) t76110 = Value(false); Value soft9_39208 = t76110; 
double w_39209 = (truthy(bracket_39206) ? ({ Value t76111 = get(me_39204, NM(2053), SITE(47469)); Jmax(num(t76111), num(get(you_39205, NM(2053), SITE(47470)))); }) : 0.0); double wa_39210 = (truthy(bracket_39206) ? (w_39209 - num(get(me_39204, NM(2053), SITE(47471)))) : Jmax(0.0, (-num(lead_39207)))); double wb_39211 = (truthy(bracket_39206) ? (w_39209 - num(get(you_39205, NM(2053), SITE(47472)))) : Jmax(0.0, num(lead_39207)));
if ((less(get(me_39204, NM(1470), SITE(47473)), Value(0.0), 0) || less(get(you_39205, NM(1470), SITE(47474)), Value(0.0), 0))) {
{
if ((less(get(me_39204, NM(1470), SITE(47475)), Value(0.0), 0) && less(get(you_39205, NM(1470), SITE(47476)), Value(0.0), 0))) {
return (({ Value t76114 = get(me_39204, NM(1470), SITE(47481)); less(t76114, get(you_39205, NM(1470), SITE(47482)), 1); }) ? f4990(true, TX(3037), ({ Value t76112 = get(me_39204, NM(1470), SITE(47477)); (num(t76112) - num(get(you_39205, NM(1470), SITE(47478)))); })) : f4990(false, TX(3037), ({ Value t76113 = get(me_39204, NM(1470), SITE(47479)); (num(t76113) - num(get(you_39205, NM(1470), SITE(47480)))); })));
}
return ({ bool t76116 = less(get(you_39205, NM(1470), SITE(47483)), Value(0.0), 0); f4990(t76116, TX(45), ({ Value t76115 = get(me_39204, NM(1470), SITE(47484)); Jmin(num(t76115), num(get(you_39205, NM(1470), SITE(47485)))); })); });
}
}
if (truthy(({ const Value t76117 = f4989(me_39204); truthy(t76117) ? t76117 : f4989(you_39205); }))) {
return f4990(!truthy(f4989(me_39204)), TX(2959), MISSING);
}
double gap3_39214 = ({ Value t76120 = ({ Value t76118 = add(Value(wb_39211), get(you_39205, NM(1470), SITE(47486))); add(t76118, get(you_39205, NM(2051), SITE(47487))); }); (num(t76120) - num(({ Value t76119 = add(Value(wa_39210), get(me_39204, NM(1470), SITE(47488))); add(t76119, get(me_39204, NM(2051), SITE(47489))); }))); });
if (truthy(({ const Value t76121 = bracket_39206; !truthy(t76121) ? t76121 : Value(!truthy(soft9_39208)); }))) {
{
double ba_39219 = ({ Value t76122 = get(me_39204, NM(2053), SITE(47490)); (num(t76122) - num(get(me_39204, NM(2051), SITE(47491)))); }); double bb_39220 = ({ Value t76123 = get(you_39205, NM(2053), SITE(47492)); (num(t76123) - num(get(you_39205, NM(2051), SITE(47493)))); });
if (((ba_39219 > 0.000001) && (bb_39220 > 0.000001))) {
return f4990((ba_39219 < bb_39220), TX(3038), (ba_39219 - bb_39220));
}
if ((ba_39219 > 0.000001)) {
return f4990(false, TX(3039), ba_39219);
}
if ((bb_39220 > 0.000001)) {
return f4990(true, TX(3039), bb_39220);
}
}
}
return f4990((gap3_39214 > 0.0), TX(512), gap3_39214);
}
// function 153256
Value w5027(const Call& c) { (void)c;   const Value j_39296 = c.fn->held_()[0];  Value x_39340 = c[0]; 
return Value(!equal(x_39340, j_39296));
}
// function 153549
Value w5065(const Call& c) { (void)c;   const Value what_39462 = c.fn->held_()[0];  Value x_39479 = c[0]; 
return Value(equal(get(x_39479, NM(181), SITE(48213)), what_39462));
}
// function 154764
Value w5114(const Call& c) { Globals& G = *now_; (void)c;     Value m3_39636 = c[0]; Value x_39637 = c[1]; 
return Value((num(m3_39636) / ({ Value t77631 = ((equal(get(({ Value t77628 = G.FAULTS_4632; element(t77628, get(x_39637, NM(181), SITE(48853))); }), NM(1785), SITE(48854)), TX(2751)) || equal(get(({ Value t77629 = G.FAULTS_4632; element(t77629, get(x_39637, NM(181), SITE(48855))); }), NM(1785), SITE(48856)), TX(2752))) ? get(({ Value t77627 = G.FAULTS_4632; element(t77627, get(x_39637, NM(181), SITE(48851))); }), NM(480), SITE(48852)) : Value(1.0)); Jpow(num(t77631), (3.0 * num(({ const Value t77630 = get(x_39637, NM(236), SITE(48857)); !t77630.none() ? t77630 : Value(1.0); })))); })));
}
// function 155224
Value w5142(const Call& c) { (void)c;     Value x_39776 = c[0]; 
return ({ const Value t78379 = regex(TX(3502), ""); ({ const Value t78380[] = {x_39776}; invoke(t78379, NM(210), SITE(49694), t78380, uint32_t(1)); }); });
}
// function 156554
Value w5253(const Call& c) { (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p5_40168 = c[0]; 
return f5218(p5_40168, get(s2_40123, NM(2173), SITE(50674)), undefined);
}
// function 156612
Value w5276(const Call& c) { (void)c;     Value p2_40197 = c[0]; 
return ({ const Value t79656 = p2_40197; ({ const Value t79657[] = {Value(0.033), Value(0.0), Value(function(w5277, "", 1, {}, 2))}; invoke(t79656, NM(431), SITE(50713), t79657, uint32_t(3)); }); });
}
// function 157499
Value w5334(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40417 = truthy(c.fn->held_()[0]); const Value t_40419 = c.fn->held_()[1];  Value p2_40425 = c[0]; 
return (clu_40417 ? ({ const Value t80122[] = {p2_40425, made(SHAPE(851), {Value(less(t_40419, Value(2.5), 1))})}; call(G.clutch_1515, undefined, t80122, uint32_t(2)); }) : ({ const Value t80123[] = {p2_40425}; call(G.gears_1552, undefined, t80123, uint32_t(1)); }));
}
// function 157975
Value w5386(const Call& c) { (void)c;   const Value p2_40615 = c.fn->held_()[0];  const Value t80581 = listOf(c[0]); Value n3_40616 = element(t80581, 0.0); Value z_40617 = element(t80581, 1.0); Value i_40618 = c[1]; 
double a2_40619 = (0.1 + (num(i_40618) * 0.2));
(void)({ const Value t80582 = p2_40615; ({ const Value t80583[] = {Value(a2_40619), Value(0.4), Value(function(w5387, "", 1, {}, 2)), Value(0.0), Value((num(z_40617) * 0.8))}; invoke(t80582, NM(431), SITE(51273), t80583, uint32_t(5)); }); });
(void)({ const Value t80584 = p2_40615; ({ const Value t80585[] = {Value((a2_40619 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(3998), TX(3999), Value(0.005)}; invoke(t80584, NM(126), SITE(51274), t80585, uint32_t(7)); }); });
(void)({ const Value t80586 = p2_40615; ({ const Value t80587[] = {n3_40616, Value(a2_40619), Value(0.03), Value(0.034), TX(4000)}; invoke(t80586, NM(122), SITE(51275), t80587, uint32_t(5)); }); });
return undefined;
}
// function 158371
Value w5420(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40686 = c.fn->held_()[0];  Value p4_40704 = c[0]; 
return ({ const Value t80786[] = {p4_40704, made(SHAPE(865), {t_40686, Value(1.0)})}; call(G.mouse_1545, undefined, t80786, uint32_t(2)); });
}
// at 158460
Value w5433(const Call& c) { (void)c;   const Value a2_40775 = c.fn->held_()[0]; const double h4_40774 = num(c.fn->held_()[1]);  Value t_40776 = c[0]; 
Value q2_40777 = ({ const Value t80921 = a2_40775; ({ const Value t80922[] = {t_40776}; invoke(t80921, NM(53), SITE(51445), t80922, uint32_t(1)); }); });
return ({ Obj* t80923 = object(2); copyInto(t80923, q2_40777); t80923->put(NM(930), ({ Obj* t80924 = object(2); copyInto(t80924, get(q2_40777, NM(930), SITE(51446))); t80924->put(NM(635), Value(h4_40774)); Value{t80924}; })); Value{t80923}; });
}
// plan6 158679
Value f5434(Value i_40778, Value wide4_40779, Value G16_40780, Value q2_40781) { Globals& G = *now_; if (missing(wide4_40779)) wide4_40779 = Value(0.0); if (missing(q2_40781)) q2_40781 = Value(object()); 
Value A3_40782 = element(G.ART_1313, i_40778); double c2_40783 = (num(({ Value t80925 = get(A3_40782, NM(534), SITE(51447)); add(t80925, get(A3_40782, NM(532), SITE(51448))); })) / 2.0); double h4_40784 = ({ double t80926 = G.HALF6_5017; Jmax(t80926, (num(lengthOf(A3_40782, SITE(51449))) / 2.0)); }); double l_40785 = ((c2_40783 - h4_40784) - 0.22); double r_40786 = ((c2_40783 + h4_40784) + 0.2); Value W8_40787 = Value(array()); Value D9_40789 = ({ Value t80928 = G.PLACES6_5021; element(t80928, ({ const Value t80927 = get(q2_40781, NM(929), SITE(51450)); truthy(t80927) ? t80927 : TX(3335); })); });
if (equal(get(D9_40789, NM(56), SITE(51451)), TX(660))) {
{
(void)f5435(TX(4086), (c2_40783 - 1.05), 1.42, TX(1078), made(SHAPE(196), {listed({Value(1.25), Value(1.0)})}), W8_40787);
(void)f5435(TX(4087), (c2_40783 + 0.62), 0.02, TX(1078), made(SHAPE(196), {listed({Value(0.86), Value(2.02)})}), W8_40787);
(void)f5435(TX(4088), (c2_40783 + 1.62), 1.1, TX(1078), made(SHAPE(196), {listed({Value(0.36), Value(0.46)})}), W8_40787);
(void)f5435(TX(1754), (c2_40783 + 0.34), 1.75, TX(1078), made(SHAPE(196), {listed({Value(0.2), Value(0.16)})}), W8_40787);
(void)f5435(TX(4089), (c2_40783 + 0.97), 2.2, TX(1078), made(SHAPE(196), {listed({Value(0.18), Value(0.28)})}), W8_40787);
(void)f5435(TX(930), (l_40785 - 0.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.56), Value(1.07)})}), W8_40787);
(void)f5435(TX(4090), (r_40786 + 0.02), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.24), Value(0.5)})}), W8_40787);
}
}
if (equal(get(D9_40789, NM(56), SITE(51452)), TX(4091))) {
{
(void)f5435(TX(4092), (c2_40783 - 1.5), 0.02, TX(1078), made(SHAPE(196), {listed({Value(2.7), Value(2.7)})}), W8_40787);
(void)f5435(TX(4093), (c2_40783 + 1.45), 1.9, TX(1078), made(SHAPE(196), {listed({Value(0.16), Value(0.16)})}), W8_40787);
(void)f5435(TX(1813), (r_40786 - 0.05), 0.0, TX(2409), made(SHAPE(196), {listed({Value(1.15), Value(1.35)})}), W8_40787);
(void)f5435(TX(4094), (l_40785 - 0.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.36), Value(0.72)})}), W8_40787);
}
}
if (equal(get(D9_40789, NM(56), SITE(51453)), TX(1966))) {
{
(void)f5435(TX(1754), (c2_40783 - 0.1), 2.12, TX(1078), made(SHAPE(196), {listed({Value(0.34), Value(0.22)})}), W8_40787);
(void)f5435(TX(2159), (l_40785 - 0.34), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.16), Value(0.95)})}), W8_40787);
(void)f5435(TX(4095), (r_40786 + 0.15), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.78), Value(1.0)})}), W8_40787);
}
}
if (equal(get(D9_40789, NM(56), SITE(51454)), TX(3316))) {
{
(void)f5435(TX(4096), (r_40786 - 0.35), 0.02, TX(2409), made(SHAPE(196), {listed({Value(2.2), Value(2.5)})}), W8_40787);
(void)f5435(TX(4097), (r_40786 + 0.1), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.52), Value(0.4)})}), W8_40787);
(void)f5435(TX(661), (l_40785 - 1.0), 0.02, TX(1078), made(SHAPE(196), {listed({Value(0.8), Value(1.3)})}), W8_40787);
}
}
return made(SHAPE(877), {W8_40787, ({ const Value t80929 = global(NM(50), SITE(51455)); ({ const Value t80930[] = {({ const Value t80931 = W8_40787; ({ const Value t80932[] = {Value(function(w5436, "", 1, {}, 2))}; invoke(t80931, NM(16), SITE(51456), t80932, uint32_t(1)); }); })}; invoke(t80929, NM(1082), SITE(51457), t80930, uint32_t(1)); }); }), Value(l_40785), Value(r_40786), Value(c2_40783), Value(1.0), ({ const Value t80933 = get(q2_40781, NM(929), SITE(51458)); truthy(t80933) ? t80933 : TX(3335); }), Value((l_40785 - 0.72)), Value((l_40785 - 0.06)), (equal(get(D9_40789, NM(56), SITE(51459)), TX(660)) ? listed({Value((c2_40783 - 2.35)), Value((c2_40783 + 2.45))}) : listed({Value((c2_40783 - 1.9)), Value((c2_40783 + 2.25))})), Value(Jmax((r_40786 + 0.5), (c2_40783 + 2.95)))});
}
Value w5434(const Call& c) { (void)c;  return Value(f5434(c[0], c[1], c[2], c[3])); }
// at 160748
Value w5583(const Call& c) { Globals& G = *now_; (void)c;   const Value z_41221 = c.fn->held_()[0]; const Value r_41220 = c.fn->held_()[1]; const Value y_41222 = c.fn->held_()[2]; const Value X_41218 = c.fn->held_()[3]; const double y02_41219 = num(c.fn->held_()[4]);  Value t_41224 = c[0]; 
Value u_41225 = ({ const Value t82479[] = {t_41224, Value(2.8), Value(4.0)}; call(G.S19_5083, undefined, t82479, uint32_t(3)); }); Value M7_41226 = listed({({ const Value t82480 = z_41221; ({ const Value t82481[] = {t_41224}; invoke(t82480, NM(53), SITE(52250), t82481, uint32_t(1)); }); }), ({ const Value t82482 = r_41220; ({ const Value t82483[] = {t_41224}; invoke(t82482, NM(53), SITE(52251), t82483, uint32_t(1)); }); }), ({ const Value t82484 = y_41222; ({ const Value t82485[] = {t_41224}; invoke(t82484, NM(53), SITE(52252), t82485, uint32_t(1)); }); })});
if (truthy(({ const Value t82486[] = {t_41224, Value(2.7), Value(4.0)}; call(G.on6_5084, undefined, t82486, uint32_t(3)); }))) {
(void)({ Value t82489 = element(M7_41226, 1.0); Value t82490 = ({ const Value t82487[] = {add(X_41218, Value(0.7)), add(X_41218, Value(0.98)), u_41225}; call(G.mix25_5078, undefined, t82487, uint32_t(3)); }); Value t82491 = ({ const Value t82488[] = {Value(1.1), Value(0.95), u_41225}; call(G.mix25_5078, undefined, t82488, uint32_t(3)); }); f5321(t82489, t82490, t82491, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82492[] = {t_41224, Value(4.0), Value(13.1)}; call(G.on6_5084, undefined, t82492, uint32_t(3)); }))) {
(void)({ Value t82493 = element(M7_41226, 1.0); Value t82494 = add(X_41218, Value(1.0)); f5321(t82493, t82494, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_41224, Value(13.2), 1)) {
(void)({ const Value t82495 = TX(988); set(element(M7_41226, 2.0), NM(113), t82495, SITE(52253)); t82495; });
}
return made(SHAPE(886), {Value(1.0), M7_41226, listed({Value(function(w5584, "", 1, {X_41218, Value(y02_41219)}, 2))}), listed({Value(function(w5586, "", 1, {t_41224, X_41218, u_41225}, 2))})});
}
// at 161100
Value w5681(const Call& c) { Globals& G = *now_; (void)c;   const double half__41522 = num(c.fn->held_()[0]); const Value P14_41518 = c.fn->held_()[1]; const Value X_41520 = c.fn->held_()[2]; const double hit2_41521 = num(c.fn->held_()[3]);  Value t_41527 = c[0]; 
double dx_41528 = f5679(t_41527, hit2_41521); bool second2_41529 = less(t_41527, Value(half__41522), 1); double s2_41530 = (num(t_41527) - half__41522); Value up6_41531 = (second2_41529 ? ({ const Value t82997[] = {Value(s2_41530), Value(2.2), Value(4.2)}; call(G.S19_5083, undefined, t82997, uint32_t(3)); }) : Value(0.0)); bool off3_41532 = (s2_41530 > 3.8); Value lx2_41533 = (second2_41529 ? ({ Value t83001 = ({ const Value t82998[] = {add(get(P14_41518, NM(300), SITE(52625)), Value(2.4)), add(X_41520, Value(1.72)), ({ const Value t82999[] = {Value(s2_41530), Value(0.0), Value(2.0)}; call(G.S19_5083, undefined, t82999, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82998, uint32_t(3)); }); add(t83001, Value((num(({ const Value t83000[] = {Value(s2_41530), Value(4.8), Value(7.0)}; call(G.S19_5083, undefined, t83000, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_41534 = Value(array());
if (!second2_41529) {
{
if (less(t_41527, Value(3.8), 1)) {
(void)({ const Value t83002 = M7_41534; ({ const Value t83003[] = {({ Obj* t83004 = object(3); copyInto(t83004, ({ Value t83005 = listed({listed({Value(0.0), Value((num(X_41520) - 3.0)), TX(61)}), listed({Value(5.6), Value((num(X_41520) - 3.0)), TX(959)}), listed({Value(6.6), Value((num(X_41520) - 3.0)), TX(3934)})}); f5320(t_41527, TX(4423), t83005, Value(object())); })); t83004->put(NM(8), Value(0.0)); t83004->put(NM(114), Value((less(t_41527, Value(5.6), 0) ? 1.0 : 1.0))); Value{t83004}; })}; invoke(t83002, NM(2), SITE(52626), t83003, uint32_t(1)); }); });
}
(void)({ const Value t83006 = M7_41534; ({ const Value t83007[] = {({ Value t83008 = listed({listed({Value(0.0), add(X_41520, Value(1.5)), TX(61)}), listed({Value(2.2), add(X_41520, Value(1.5)), TX(926)}), listed({Value(4.2), add(X_41520, Value(1.5)), TX(61)}), listed({Value(5.4), add(X_41520, Value(1.3)), TX(762)})}); f5320(t_41527, TX(4424), t83008, made(SHAPE(183), {Value((-1.0))})); })}; invoke(t83006, NM(2), SITE(52627), t83007, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t83009 = M7_41534; ({ const Value t83010[] = {made(SHAPE(921), {TX(4424), Value((num(get(P14_41518, NM(128), SITE(52628))) - 1.9)), Value(1.0), TX(788), t_41527}), made(SHAPE(921), {TX(4423), Value((num(get(P14_41518, NM(128), SITE(52629))) - 1.2)), Value((-1.0)), TX(789), t_41527}), made(SHAPE(921), {TX(3315), Value((num(get(P14_41518, NM(128), SITE(52630))) - 2.8)), Value(1.0), TX(789), add(t_41527, Value(1.0))}), made(SHAPE(925), {TX(2776), add(lx2_41533, Value(1.25)), Value((-1.0)), TX(2201), t_41527, Value(0.72), Value(1.0), TX(4425)})}; invoke(t83009, NM(2), SITE(52631), t83010, uint32_t(4)); }); });
}
}
return made(SHAPE(926), {Value(1.0), made(SHAPE(927), {Value(dx_41528)}), M7_41534, listed({Value(function(w5682, "", 1, {X_41520, Value(dx_41528), t_41527, Value(off3_41532)}, 2))}), made(SHAPE(247), {up6_41531}), listed({Value(function(w5684, "", 1, {P14_41518, t_41527}, 2))}), listed({Value(function(w5685, "", 1, {Value(second2_41529), lx2_41533, t_41527, up6_41531, Value(off3_41532), P14_41518}, 2))}), Value(function(w5691, "fx", 2, {t_41527, Value(hit2_41521), X_41520}, 2))});
}
// function 161642
Value w5801(const Call& c) { (void)c;   const Value h4_41978 = c.fn->held_()[0]; const Value i_41974 = c.fn->held_()[1]; const double swing3_41979 = num(c.fn->held_()[2]); const Value c2_41969 = c.fn->held_()[3];  Value p_41981 = c[0]; 
return ({ const Value t83850 = h4_41978; ({ const Value t83851[] = {p_41981, i_41974, made(SHAPE(875), {Value(swing3_41979), ({ const bool t83852 = equal(get(c2_41969, NM(909), SITE(53152)), TX(2884)); !t83852 ? Value(t83852) : Value(0.0); })})}; invoke(t83850, NM(307), SITE(53153), t83851, uint32_t(3)); }); });
}
// rollbar 161735
Value f5828(Value c2_42066) { 
const Value t84002 = c2_42066; needObject(t84002); Value G16_42067 = get(t84002, NM(425), SITE(53225)); Value door4_42068 = ({ const Value t84003 = get(G16_42067, NM(861), SITE(53226)); truthy(t84003) ? t84003 : listed({Value((num(get(G16_42067, NM(128), SITE(53227))) - 0.3)), add(get(G16_42067, NM(128), SITE(53228)), Value(0.5))}); }); double mx_42069 = (num(element(door4_42068, 0.0)) - 0.02); double wx_42070 = (mx_42069 + 0.7); double wy_42071 = 0.86; bool cage_42072 = equal(get(c2_42066, NM(1273), SITE(53229)), TX(3034));
return made(SHAPE(848), {TX(4518), listed({Value(wx_42070), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_42066, NM(909), SITE(53230)), TX(4518)})}), listed({listed({Value(0.5), TX(2139), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2139), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(3932)})}), Value(function(w5829, "at", 1, {c2_42066, Value(mx_42069), Value(wx_42070), Value(wy_42071), Value(cage_42072)}, 0))});
}
Value w5828(const Call& c) { (void)c;  return Value(f5828(c[0])); }
// at 161780
Value w5835(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_42095 = c.fn->held_()[0]; const Value c2_42093 = c.fn->held_()[1]; const double mx_42097 = num(c.fn->held_()[2]); const Value wy_42096 = c.fn->held_()[3];  Value t_42098 = c[0]; 
Value arc2_42099 = ({ const Value t84035 = ({ const Value t84033[] = {t_42098, Value(0.5), Value(1.5)}; call(G.on8_5142, undefined, t84033, uint32_t(3)); }); truthy(t84035) ? t84035 : ({ const Value t84034[] = {t_42098, Value(1.8), Value(3.0)}; call(G.on8_5142, undefined, t84034, uint32_t(3)); }); }); double f3_42100 = (truthy(arc2_42099) ? (0.55 + (0.45 * std::fabs(({ double t84036 = std::sin((num(t_42098) * 91.0)); (t84036 * std::sin(((num(t_42098) * 57.0) + 1.0))); })))) : 0.0); Value wux_42101 = add(wx_42095, Value((0.2 * num(({ const Value t84037[] = {Value(((num(t_42098) - 0.5) / 2.5))}; call(G.clamp40_5138, undefined, t84037, uint32_t(1)); }))))); Value m3_42102 = ({ Value t84038 = get(c2_42093, NM(909), SITE(53258)); Value t84039 = listed({listed({Value(0.0), Value(mx_42097), TX(2139), made(SHAPE(981), {TX(4519), Value(1.0)})}), listed({Value(3.15), Value(mx_42097), TX(2139), made(SHAPE(981), {TX(4525), Value(1.0)})})}); f5320(t_42098, t84038, t84039, made(SHAPE(183), {Value(1.0)})); }); Value gr_42103 = ({ const Value t84040[] = {t_42098, Value(3.4), Value(4.3)}; call(G.on8_5142, undefined, t84040, uint32_t(3)); }); Value gx_42104 = ({ Value t84042 = add(wx_42095, Value(0.02)); add(t84042, Value((0.17 * num(({ const Value t84041[] = {t_42098, Value(3.4), Value(4.3)}; call(G.S21_5141, undefined, t84041, uint32_t(3)); }))))); }); double lift6_42105 = ({ double t84045 = (0.1 * (1.0 - num(({ const Value t84043[] = {t_42098, Value(3.15), Value(3.4)}; call(G.S21_5141, undefined, t84043, uint32_t(3)); })))); (t84045 + (0.12 * num(({ const Value t84044[] = {t_42098, Value(4.3), Value(4.5)}; call(G.S21_5141, undefined, t84044, uint32_t(3)); })))); });
if (less(t_42098, Value(3.15), 0)) {
(void)({ double t84047 = (num(wux_42101) - 0.16); f5321(m3_42102, Value(t84047), ({ Value t84046 = add(wy_42096, Value(0.05)); add(t84046, Value((0.008 * std::sin((num(t_42098) * 21.0))))); }), undefined); });
} else {
(void)({ double t84048 = (num(gx_42104) - 0.19); Value t84049 = add(add(wy_42096, Value(0.1)), Value(lift6_42105)); f5321(m3_42102, Value(t84048), t84049, made(SHAPE(943), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(985), {Value(object()), listed({m3_42102}), listed({Value(function(w5836, "", 1, {wx_42095, wy_42096, t_42098, wux_42101, arc2_42099, gx_42104}, 2))}), made(SHAPE(984), {wux_42101, wy_42096, Value(f3_42100)}), gr_42103, Value(function(w5837, "fx", 3, {arc2_42099, wux_42101, wy_42096, t_42098, gr_42103, gx_42104}, 2))});
}
// head5 168808
Value f5982(Value p_42736, Value f3_42737, Value o_42738) { Globals& G = *now_; 
Value t_42739 = ({ const Value t85194 = get(o_42738, NM(122), SITE(54124)); truthy(t85194) ? t85194 : Value(0.0); }); Value L3_42740 = ({ const Value t85195 = get(f3_42737, NM(48), SITE(54125)); truthy(t85195) ? t85195 : TX(4632); }); Value q2_42741 = get(f3_42737, NM(1136), SITE(54126)); bool shut3_42742 = (equal(get(o_42738, NM(805), SITE(54127)), TX(4633)) || (!equal(get(o_42738, NM(805), SITE(54128)), TX(4531)) && (Jmod(num(add(t_42739, Value((num(get(f3_42737, NM(532), SITE(54129))) * 9.0)))), 4.7) < 0.13))); double talk3_42743 = (truthy(get(o_42738, NM(2285), SITE(54130))) ? (0.5 + ({ double t85198 = (0.5 * num(({ const Value t85196[] = {Value((num(t_42739) * 11.0))}; call(G.sin10_5448, undefined, t85196, uint32_t(1)); }))); (t85198 * num(({ const Value t85197[] = {Value(((num(t_42739) * 3.7) + 1.0))}; call(G.sin10_5448, undefined, t85197, uint32_t(1)); }))); })) : 0.0); double w_42744 = 0.013;
if (equal(get(f3_42737, NM(132), SITE(54131)), TX(4634))) {
{
double v_42751 = ({ double t85203 = (0.03 * num(({ const Value t85199[] = {Value((num(t_42739) * 1.3))}; call(G.sin10_5448, undefined, t85199, uint32_t(1)); }))); (t85203 + ({ double t85202 = (num(({ const Value t85200 = get(o_42738, NM(273), SITE(54132)); truthy(t85200) ? t85200 : Value(0.0); })) * 0.1); (t85202 * (1.0 + (0.4 * num(({ const Value t85201[] = {Value((num(t_42739) * 2.1))}; call(G.sin10_5448, undefined, t85201, uint32_t(1)); }))))); })); });
(void)({ const Value t85204 = p_42736; ({ const Value t85205[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_42751)), Value((-0.12))}), listed({Value(((-0.6) - (v_42751 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_42751 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_42751 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_42751)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_42737, NM(173), SITE(54133)), Value(1.0), Value(w_42744)}; invoke(t85204, NM(221), SITE(54134), t85205, uint32_t(4)); }); });
(void)({ const Value t85206 = p_42736; ({ const Value t85207[] = {listed({listed({Value(((-0.45) - (v_42751 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_42751 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_42751 * 2.2))), Value((-0.7))})}), get(f3_42737, NM(1171), SITE(54135)), Value(0.022)}; invoke(t85206, NM(183), SITE(54136), t85207, uint32_t(3)); }); });
}
}
if (equal(get(f3_42737, NM(132), SITE(54137)), TX(69))) {
{
(void)({ const Value t85208 = p_42736; ({ const Value t85209[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_42737, NM(173), SITE(54138)), Value(1.0), Value(w_42744)}; invoke(t85208, NM(112), SITE(54139), t85209, uint32_t(6)); }); });
(void)({ const Value t85210 = p_42736; ({ const Value t85211[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_42737, NM(1171), SITE(54140)), Value(0.02)}; invoke(t85210, NM(175), SITE(54141), t85211, uint32_t(7)); }); });
}
}
(void)({ const Value t85212 = p_42736; ({ const Value t85213[] = {(truthy(get(f3_42737, NM(857), SITE(54142))) ? G.SOFT7_5456 : ({ const Value t85214[] = {f3_42737}; call(G.FACE3_5455, undefined, t85214, uint32_t(1)); })), get(f3_42737, NM(133), SITE(54143)), Value(1.0), Value(w_42744)}; invoke(t85212, NM(217), SITE(54144), t85213, uint32_t(4)); }); });
(void)({ const Value t85215 = p_42736; ({ const Value t85216[] = {(truthy(get(f3_42737, NM(857), SITE(54145))) ? TX(4635) : TX(4636)), TX(4637), Value(0.0)}; invoke(t85215, NM(217), SITE(54146), t85216, uint32_t(3)); }); });
(void)({ const Value t85217 = p_42736; ({ const Value t85218[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4638), Value(0.0)}; invoke(t85217, NM(216), SITE(54147), t85218, uint32_t(6)); }); });
double wide4_42745 = (equal(get(o_42738, NM(805), SITE(54148)), TX(4531)) ? 0.012 : 0.0); bool down5_42746 = equal(get(o_42738, NM(805), SITE(54149)), TX(2724));
if (shut3_42742) {
(void)({ const Value t85219[] = {p_42736, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L3_42740, TX(4639)}), Value(0.016)}; call(G.curve5_5453, undefined, t85219, uint32_t(9)); });
} else {
{
(void)({ const Value t85220 = p_42736; ({ const Value t85221[] = {TX(4640), TX(4641), Value(0.0)}; invoke(t85220, NM(217), SITE(54150), t85221, uint32_t(3)); }); });
(void)({ const Value t85222 = p_42736; ({ const Value t85223[] = {Value((down5_42746 ? 0.292 : 0.3)), Value((down5_42746 ? 0.038 : 0.053)), Value(0.023), TX(4642), Value(0.0)}; invoke(t85222, NM(112), SITE(54151), t85223, uint32_t(5)); }); });
(void)({ const Value t85224[] = {p_42736, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_42745) - (0.02 * num(q2_42741))) - (down5_42746 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L3_42740, TX(4639)}), Value(0.017)}; call(G.curve5_5453, undefined, t85224, uint32_t(9)); });
(void)({ const Value t85225[] = {p_42736, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L3_42740, TX(4643)}), Value(0.008)}; call(G.curve5_5453, undefined, t85225, uint32_t(9)); });
}
}
if (truthy(get(f3_42737, NM(857), SITE(54152)))) {
{
(void)({ const Value t85226 = p_42736; ({ const Value t85227[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L3_42740, TX(4639)}), Value(0.012)}; invoke(t85226, NM(183), SITE(54153), t85227, uint32_t(3)); }); });
(void)({ const Value t85228 = p_42736; ({ const Value t85229[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L3_42740, TX(4639)}), Value(0.01)}; invoke(t85228, NM(183), SITE(54154), t85229, uint32_t(3)); }); });
(void)({ const Value t85230[] = {p_42736, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L3_42740, TX(4643)}), Value(0.007)}; call(G.curve5_5453, undefined, t85230, uint32_t(9)); });
}
}
double br_42747 = (num(({ const Value t85231 = get(o_42738, NM(2286), SITE(54155)); truthy(t85231) ? t85231 : Value(0.0); })) * 0.03);
(void)({ const Value t85232 = p_42736; ({ const Value t85233[] = {listed({listed({Value(0.185), Value((0.128 - (br_42747 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_42737, NM(857), SITE(54156))) ? 0.172 : 0.162) + br_42747))}), listed({Value(0.35), Value((0.135 + (br_42747 * 1.4)))})}), (truthy(({ const Value t85234 = get(f3_42737, NM(596), SITE(54160)); truthy(t85234) ? t85234 : Value(equal(get(f3_42737, NM(132), SITE(54161)), TX(4647))); })) ? get(f3_42737, NM(173), SITE(54157)) : (less(get(f3_42737, NM(1136), SITE(54159)), Value(0.6), 1) ? TX(4644) : (less(get(f3_42737, NM(1136), SITE(54158)), Value(0.4), 1) ? TX(4645) : TX(4646)))), Value((truthy(get(f3_42737, NM(181), SITE(54162))) ? 0.02 : 0.034))}; invoke(t85232, NM(183), SITE(54163), t85233, uint32_t(3)); }); });
if (truthy(get(f3_42737, NM(857), SITE(54164)))) {
{
(void)({ const Value t85235 = p_42736; ({ const Value t85236[] = {TX(4648), TX(4649), Value(0.0)}; invoke(t85235, NM(217), SITE(54165), t85236, uint32_t(3)); }); });
(void)({ const Value t85237 = p_42736; ({ const Value t85238[] = {TX(4650), TX(4651), Value(0.0)}; invoke(t85237, NM(217), SITE(54166), t85238, uint32_t(3)); }); });
}
}
double m3_42748 = (0.02 * talk3_42743); double sm_42749 = (equal(get(o_42738, NM(809), SITE(54168)), TX(4653)) ? 0.03 : (equal(get(o_42738, NM(809), SITE(54167)), TX(4652)) ? (-0.02) : 0.0)); double X_42750 = (truthy(get(f3_42737, NM(181), SITE(54169))) ? 0.37 : 0.39);
if ((talk3_42743 > 0.15)) {
(void)({ const Value t85239 = p_42736; ({ const Value t85240[] = {listed({listed({Value((X_42750 + 0.02)), Value((-0.25))}), listed({Value((X_42750 - 0.07)), Value(((-0.262) + sm_42749))}), listed({Value((X_42750 + 0.01)), Value(((-0.275) - (m3_42748 * 1.6)))})}), TX(4654), Value(0.0)}; invoke(t85239, NM(221), SITE(54170), t85240, uint32_t(3)); }); });
}
(void)({ const Value t85241[] = {p_42736, Value((X_42750 + 0.012)), Value((-0.262)), Value((X_42750 - 0.05)), Value(((-0.268) - (sm_42749 * 0.4))), Value((X_42750 - 0.1)), Value(((-0.262) + sm_42749)), glue({L3_42740, TX(4655)}), Value(0.013)}; call(G.curve5_5453, undefined, t85241, uint32_t(9)); });
(void)({ const Value t85242[] = {p_42736, Value((X_42750 + 0.035)), Value((-0.166)), Value((X_42750 + 0.0)), Value((-0.15)), Value((X_42750 + 0.012)), Value((-0.12)), glue({L3_42740, TX(4656)}), Value(0.01)}; call(G.curve5_5453, undefined, t85242, uint32_t(9)); });
if (less(q2_42741, Value(0.3), 1)) {
{
double a2_42752 = (Jmin(1.0, num(q2_42741)) * 0.62);
for (Walk t85243(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t85243.next();) { const Value t85244 = listOf(t85243.now()); Value u_42753 = element(t85244, 0.0); Value v_42754 = element(t85244, 1.0);
(void)({ const Value t85245[] = {p_42736, Value(0.19), Value((0.05 + (num(v_42754) * 0.2))), Value(0.15), add(u_42753, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_42741))))), add(u_42753, Value((num(v_42754) * 0.4))), glue({L3_42740, Value((a2_42752 * 0.8)), TX(21)}), Value(0.009)}; call(G.curve5_5453, undefined, t85245, uint32_t(9)); });
}
(void)({ const Value t85246[] = {p_42736, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L3_42740, Value((a2_42752 * 0.8)), TX(21)}), Value(0.01)}; call(G.curve5_5453, undefined, t85246, uint32_t(9)); });
(void)({ const Value t85247[] = {p_42736, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L3_42740, Value(a2_42752), TX(21)}), Value(0.012)}; call(G.curve5_5453, undefined, t85247, uint32_t(9)); });
if (!truthy(get(f3_42737, NM(596), SITE(54171)))) {
for (Walk t85248(listed({Value(0.24), Value(0.3)})); t85248.next();) { Value v_42755 = t85248.now();
(void)({ const Value t85249[] = {p_42736, Value(0.2), v_42755, Value(0.29), add(v_42755, Value(0.02)), Value(0.36), Value((num(v_42755) - 0.015)), glue({L3_42740, Value((a2_42752 * 0.6)), TX(21)}), Value(0.009)}; call(G.curve5_5453, undefined, t85249, uint32_t(9)); });
}
}
(void)({ const Value t85250[] = {p_42736, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L3_42740, Value((a2_42752 * 0.7)), TX(21)}), Value(0.01)}; call(G.curve5_5453, undefined, t85250, uint32_t(9)); });
}
}
if (less(q2_42741, Value(0.65), 1)) {
{
(void)({ const Value t85251[] = {p_42736, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L3_42740, TX(4643)}), Value(0.011)}; call(G.curve5_5453, undefined, t85251, uint32_t(9)); });
(void)({ const Value t85252[] = {p_42736, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L3_42740, TX(4643)}), Value(0.01)}; call(G.curve5_5453, undefined, t85252, uint32_t(9)); });
for (Walk t85253(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t85253.next();) { const Value t85254 = listOf(t85253.now()); Value u_42756 = element(t85254, 0.0); Value v_42757 = element(t85254, 1.0);
(void)({ const Value t85255 = p_42736; ({ const Value t85256[] = {u_42756, v_42757, Value(0.014), Value(0.01), TX(4657), Value(0.0)}; invoke(t85255, NM(216), SITE(54172), t85256, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_42737, NM(2287), SITE(54173)))) {
{ double i_42758 = 0.0;
for (; (i_42758 < 26.0); (i_42758 = (i_42758 + 1.0))) {
(void)({ const Value t85258 = p_42736; ({ const Value t85259[] = {Value((0.06 + ((Jmod((i_42758 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_42758 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4658), Value(0.0)}; invoke(t85258, NM(126), SITE(54174), t85259, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_42737, NM(139), SITE(54175)))) {
{
(void)({ const Value t85260 = p_42736; ({ const Value t85261[] = {TX(4659), get(f3_42737, NM(173), SITE(54176)), Value(0.0)}; invoke(t85260, NM(217), SITE(54177), t85261, uint32_t(3)); }); });
(void)({ const Value t85262 = p_42736; ({ const Value t85263[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4660), Value(0.012)}; invoke(t85262, NM(183), SITE(54178), t85263, uint32_t(3)); }); });
}
}
if (truthy(get(f3_42737, NM(668), SITE(54179)))) {
(void)({ const Value t85264 = p_42736; ({ const Value t85265[] = {TX(4661), get(f3_42737, NM(668), SITE(54180)), TX(4662), Value(0.008)}; invoke(t85264, NM(217), SITE(54181), t85265, uint32_t(4)); }); });
}
if (((!equal(get(f3_42737, NM(132), SITE(54182)), TX(68)) && !equal(get(f3_42737, NM(132), SITE(54183)), TX(4663))) && !equal(get(f3_42737, NM(132), SITE(54184)), TX(2398)))) {
{
(void)({ const Value t85266 = p_42736; ({ const Value t85267[] = {TX(4664), get(f3_42737, NM(133), SITE(54185)), glue({L3_42740, TX(4665)}), Value(0.011)}; invoke(t85266, NM(217), SITE(54186), t85267, uint32_t(4)); }); });
(void)({ const Value t85268[] = {p_42736, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L3_42740, TX(4666)}), Value(0.01)}; call(G.curve5_5453, undefined, t85268, uint32_t(9)); });
}
}
if (truthy(({ Value t85269 = G.HAIR5_5457; element(t85269, get(f3_42737, NM(132), SITE(54187))); }))) {
{
(void)({ const Value t85270 = p_42736; ({ const Value t85271[] = {({ Value t85272 = G.HAIR5_5457; element(t85272, get(f3_42737, NM(132), SITE(54188))); }), get(f3_42737, NM(173), SITE(54189)), Value(1.0), Value(w_42744)}; invoke(t85270, NM(217), SITE(54190), t85271, uint32_t(4)); }); });
Value g_42759 = get(f3_42737, NM(1171), SITE(54191));
if (truthy(g_42759)) {
for (Walk t85273(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t85273.next();) { const Value t85274 = listOf(t85273.now()); Value a2_42760 = element(t85274, 0.0); Value b_42761 = element(t85274, 1.0); Value c2_42762 = element(t85274, 2.0); Value d_42763 = element(t85274, 3.0); Value u_42764 = element(t85274, 4.0); Value v_42765 = element(t85274, 5.0);
(void)({ const Value t85275[] = {p_42736, a2_42760, b_42761, c2_42762, d_42763, u_42764, v_42765, g_42759, Value(0.02)}; call(G.curve5_5453, undefined, t85275, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_42737, NM(132), SITE(54192)), TX(4647))) {
(void)({ const Value t85276 = p_42736; ({ const Value t85277[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4667), Value(0.012)}; invoke(t85276, NM(183), SITE(54193), t85277, uint32_t(3)); }); });
}
if (truthy(get(f3_42737, NM(596), SITE(54194)))) {
{
(void)({ const Value t85278 = p_42736; ({ const Value t85279[] = {TX(4668), get(f3_42737, NM(596), SITE(54195)), Value(1.0), Value(w_42744)}; invoke(t85278, NM(217), SITE(54196), t85279, uint32_t(4)); }); });
(void)({ const Value t85280 = p_42736; ({ const Value t85281[] = {TX(4669), get(f3_42737, NM(596), SITE(54197)), Value(1.0), Value(w_42744)}; invoke(t85280, NM(217), SITE(54198), t85281, uint32_t(4)); }); });
(void)({ const Value t85282[] = {p_42736, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4670), Value(0.014)}; call(G.curve5_5453, undefined, t85282, uint32_t(9)); });
}
}
if (equal(get(f3_42737, NM(132), SITE(54199)), TX(4663))) {
{
(void)({ const Value t85283 = p_42736; ({ const Value t85284[] = {TX(4671), get(f3_42737, NM(1021), SITE(54200)), Value(1.0), Value(w_42744)}; invoke(t85283, NM(217), SITE(54201), t85284, uint32_t(4)); }); });
(void)({ const Value t85285 = p_42736; ({ const Value t85286[] = {TX(4672), get(f3_42737, NM(203), SITE(54202)), Value(0.0)}; invoke(t85285, NM(217), SITE(54203), t85286, uint32_t(3)); }); });
}
}
if (equal(get(f3_42737, NM(132), SITE(54204)), TX(2398))) {
{
(void)({ const Value t85287 = p_42736; ({ const Value t85288[] = {TX(4673), get(f3_42737, NM(1021), SITE(54205)), Value(1.0), Value(w_42744)}; invoke(t85287, NM(217), SITE(54206), t85288, uint32_t(4)); }); });
(void)({ const Value t85289[] = {p_42736, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4674), Value(0.024)}; call(G.curve5_5453, undefined, t85289, uint32_t(9)); });
(void)({ const Value t85290 = p_42736; ({ const Value t85291[] = {TX(4675), get(f3_42737, NM(173), SITE(54207)), Value(0.0)}; invoke(t85290, NM(217), SITE(54208), t85291, uint32_t(3)); }); });
}
}
if (truthy(get(f3_42737, NM(857), SITE(54209)))) {
{
(void)({ const Value t85292 = p_42736; ({ const Value t85293[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4676), Value(0.008)}; invoke(t85292, NM(183), SITE(54210), t85293, uint32_t(3)); }); });
(void)({ const Value t85294 = p_42736; ({ const Value t85295[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4236), Value(1.0), Value(0.006)}; invoke(t85294, NM(112), SITE(54211), t85295, uint32_t(6)); }); });
}
}
if (truthy(get(f3_42737, NM(896), SITE(54212)))) {
(void)({ const Value t85296 = p_42736; ({ const Value t85297[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4674), Value(1.0), Value(0.008)}; invoke(t85296, NM(112), SITE(54213), t85297, uint32_t(6)); }); });
}
if (truthy(get(f3_42737, NM(2288), SITE(54214)))) {
{
(void)({ const Value t85298 = p_42736; ({ const Value t85299[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_5454, TX(4677), Value(0.016)}; invoke(t85298, NM(112), SITE(54215), t85299, uint32_t(6)); }); });
(void)({ const Value t85300 = p_42736; ({ const Value t85301[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4677), Value(0.014)}; invoke(t85300, NM(183), SITE(54216), t85301, uint32_t(3)); }); });
(void)({ const Value t85302 = p_42736; ({ const Value t85303[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4677), Value(0.014)}; invoke(t85302, NM(183), SITE(54217), t85303, uint32_t(3)); }); });
(void)({ const Value t85304 = p_42736; ({ const Value t85305[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4503), Value(0.014)}; invoke(t85304, NM(183), SITE(54218), t85305, uint32_t(3)); }); });
}
}
if (truthy(get(o_42738, NM(488), SITE(54219)))) {
{ double i_42766 = 0.0;
for (; (i_42766 < 4.0); (i_42766 = (i_42766 + 1.0))) {
{
double u_42767 = Jmod(({ double t85307 = (num(t_42739) * 0.5); (t85307 + (i_42766 * 0.27)); }), 1.0);
(void)({ const Value t85308 = p_42736; ({ const Value t85309[] = {Value((0.24 + (0.05 * i_42766))), Value((0.3 - (0.8 * u_42767))), Value(0.008), Value(0.018), TX(4678), Value(0.0)}; invoke(t85308, NM(216), SITE(54220), t85309, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_42738, NM(2289), SITE(54221)))) {
{
Value u_42768 = ({ const Value t85310[] = {Value(((num(t_42739) - 0.6) / 5.0))}; call(G.clamp8_1486, undefined, t85310, uint32_t(1)); });
(void)({ const Value t85311 = p_42736; ({ const Value t85312[] = {Value((0.27 - (0.01 * num(u_42768)))), Value((0.0 - (0.3 * num(u_42768)))), Value(0.011), Value(0.018), TX(4679), Value(0.0)}; invoke(t85311, NM(216), SITE(54222), t85312, uint32_t(6)); }); });
}
}
return undefined;
}
// bust2 168908
Value f5983(Value p_42769, Value who4_42770, double a2_42771, Value b_42772, double s2_42773, Value o_42774) { Globals& G = *now_; if (missing(o_42774)) o_42774 = Value(object()); 
Value f3_42775 = ({ const Value t85313 = element(G.FACES_5451, who4_42770); truthy(t85313) ? t85313 : get(G.FACES_5451, NM(2001), SITE(54223)); }); Value t_42776 = ({ Value t85315 = ({ const Value t85314 = get(o_42774, NM(122), SITE(54224)); truthy(t85314) ? t85314 : Value(0.0); }); add(t85315, Value((num(lengthOf(who4_42770, SITE(54225))) * 1.3))); }); double breath_42777 = (0.004 * num(({ const Value t85316[] = {Value((num(t_42776) * 1.7))}; call(G.sin10_5448, undefined, t85316, uint32_t(1)); }))); Value d_42778 = ({ const Value t85317 = get(o_42774, NM(114), SITE(54226)); truthy(t85317) ? t85317 : Value(1.0); }); Value old3_42779 = ({ const Value t85318[] = {Value(((num(get(f3_42775, NM(1136), SITE(54227))) * 1.2) - 0.3))}; call(G.clamp8_1486, undefined, t85318, uint32_t(1)); }); Value fat_42780 = ({ const Value t85319 = get(f3_42775, NM(142), SITE(54228)); truthy(t85319) ? t85319 : Value(0.0); }); double W8_42781 = (truthy(get(f3_42775, NM(181), SITE(54230))) ? 0.92 : (truthy(get(f3_42775, NM(344), SITE(54229))) ? 0.94 : 1.04)); Value c2_42782 = ({ const Value t85320 = get(o_42774, NM(1021), SITE(54231)); truthy(t85320) ? t85320 : get(f3_42775, NM(1021), SITE(54232)); }); double lw_42783 = 0.0042; double sway2_42784 = ({ double t85322 = (truthy(get(o_42774, NM(523), SITE(54233))) ? 0.0 : 0.012); (t85322 * num(({ const Value t85321[] = {Value((num(t_42776) * 0.55))}; call(G.sin10_5448, undefined, t85321, uint32_t(1)); }))); });
(void)({ const Value t85323 = p_42769; ({ const Value t85324[] = {Value(a2_42771), b_42772, Value(function(w5984, "", 1, {f3_42775, c2_42782, d_42778, o_42774, Value(W8_42781), fat_42780, Value(lw_42783), Value(breath_42777), old3_42779, Value(sway2_42784)}, 2)), Value(0.0), Value((num(d_42778) * s2_42773)), Value(s2_42773)}; invoke(t85323, NM(431), SITE(54234), t85324, uint32_t(6)); }); });
return undefined;
}
// over 170289
Value w6002(const Call& c) { (void)c;   const double held5_42832 = num(c.fn->held_()[0]);  Value p_42842 = c[0]; 
return ({ const Value t85464 = p_42842; ({ const Value t85465[] = {Value((truthy(held5_42832) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t85464, NM(314), SITE(54333), t85465, uint32_t(6)); }); });
}
// screenful 173880
Value f6051() { Globals& G = *now_; 
Value k_43007 = (truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_5753, undefined, nullptr, uint32_t(0))); Value n3_43008 = (truthy(k_43007) ? element(get(G.S36_5579, NM(1034), SITE(54993)), k_43007) : Value(0.0)); Value hands2_43009 = ({ const Value t86067 = get(G.body2_5553, NM(18), SITE(54994)); ({ const Value t86068[] = {TX(4754)}; invoke(t86067, NM(2346), SITE(54995), t86068, uint32_t(1)); }); }); Value see3_43010 = (truthy(({ const bool t86069 = !truthy(k_43007); t86069 ? Value(t86069) : hands2_43009; })) ? Value(0.0) : (equal(n3_43008, Value(3.0)) ? Value(2.0) : get(get(G.S36_5579, NM(2361), SITE(54996)), NM(876), SITE(54997)))); bool bare6_43011 = equal(see3_43010, Value(2.0)); Value at14_43012 = add(add(add(add(add(n3_43008, TX(488)), see3_43010), TX(488)), k_43007), Value(bare6_43011));
{
(void)({ const Value t86070 = get(G.body2_5553, NM(18), SITE(54998)); ({ const Value t86071[] = {TX(4818), Value(equal(get(G.S36_5579, NM(110), SITE(54999)), Value(12.0)))}; invoke(t86070, NM(19), SITE(55000), t86071, uint32_t(2)); }); });
if (({ bool t86074 = equal(get(G.S36_5579, NM(110), SITE(55001)), Value(15.0)); !equal(Value(t86074), ({ const Value t86072 = get(G.body2_5553, NM(18), SITE(55002)); ({ const Value t86073[] = {TX(4819)}; invoke(t86072, NM(2346), SITE(55003), t86073, uint32_t(1)); }); })); })) {
{
(void)({ const Value t86075 = get(G.body2_5553, NM(18), SITE(55004)); ({ const Value t86076[] = {TX(4819), Value(equal(get(G.S36_5579, NM(110), SITE(55005)), Value(15.0)))}; invoke(t86075, NM(19), SITE(55006), t86076, uint32_t(2)); }); });
(void)({ Value t86079 = G.tour_5823; ({ const double t86078 = ({ const double t86077 = 0.0; set(G.strip4_5571, NM(1669), Value(t86077), SITE(55007)); t86077; }); set(t86079, NM(1669), Value(t86078), SITE(55008)); t86078; }); });
(void)({ Value t86082 = get(G.mini_5567, NM(77), SITE(55011)); ({ const bool t86081 = ({ const bool t86080 = true; set(get(G.tach_5565, NM(77), SITE(55009)), NM(2362), Value(t86080), SITE(55010)); t86080; }); set(t86082, NM(2362), Value(t86081), SITE(55012)); t86081; }); });
}
}
Value r_43013 = ({ const bool t86084 = ((less(global(NM(10), SITE(55013)), Value(520.0), 2) && !equal(get(G.S36_5579, NM(322), SITE(55014)), TX(2201))) && !truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0)))); !t86084 ? Value(t86084) : ({ const Value t86083 = hands2_43009; truthy(t86083) ? t86083 : Value(bare6_43011); }); });
if (!equal(r_43013, ({ const Value t86085 = get(G.body2_5553, NM(18), SITE(55015)); ({ const Value t86086[] = {TX(4820)}; invoke(t86085, NM(2346), SITE(55016), t86086, uint32_t(1)); }); }))) {
{
(void)({ const Value t86087 = get(G.body2_5553, NM(18), SITE(55017)); ({ const Value t86088[] = {TX(4820), r_43013}; invoke(t86087, NM(19), SITE(55018), t86088, uint32_t(2)); }); });
(void)({ Value t86091 = G.tour_5823; ({ const double t86090 = ({ const double t86089 = 0.0; set(G.strip4_5571, NM(1669), Value(t86089), SITE(55019)); t86089; }); set(t86091, NM(1669), Value(t86090), SITE(55020)); t86090; }); });
(void)({ Value t86094 = get(G.mini_5567, NM(77), SITE(55023)); ({ const bool t86093 = ({ const bool t86092 = true; set(get(G.tach_5565, NM(77), SITE(55021)), NM(2362), Value(t86092), SITE(55022)); t86092; }); set(t86094, NM(2362), Value(t86093), SITE(55024)); t86093; }); });
}
}
}
if (equal(get(G.screenful_6978, NM(53), SITE(55025)), at14_43012)) {
return undefined;
}
(void)({ const Value t86095 = at14_43012; set(G.screenful_6978, NM(53), t86095, SITE(55026)); t86095; });
(void)({ const Value t86096 = n3_43008; set(G.HUD_63, NM(218), t86096, SITE(55027)); t86096; });
(void)({ const Value t86097 = n3_43008; set(get(G.body2_5553, NM(2363), SITE(55028)), NM(2364), t86097, SITE(55029)); t86097; });
(void)({ const Value t86098 = see3_43010; set(get(G.body2_5553, NM(2363), SITE(55030)), NM(1326), t86098, SITE(55031)); t86098; });
(void)({ const Value t86099 = get(G.body2_5553, NM(18), SITE(55032)); ({ const Value t86100[] = {TX(1743), Value(bare6_43011)}; invoke(t86099, NM(19), SITE(55033), t86100, uint32_t(2)); }); });
(void)({ Value t86103 = get(({ const Value t86101[] = {TX(4821)}; call(G.__5552, undefined, t86101, uint32_t(1)); }), NM(2365), SITE(55034)); ({ const Value t86102 = element(G.MUCH_5752, n3_43008); set(t86103, NM(2316), t86102, SITE(55035)); t86102; }); });
(void)({ const Value t86105 = ({ const Value t86104[] = {TX(4821)}; call(G.__5552, undefined, t86104, uint32_t(1)); }); ({ const Value t86106[] = {TX(4822), add(TX(4823), element(G.MUCH_5752, n3_43008))}; invoke(t86105, NM(2357), SITE(55036), t86106, uint32_t(2)); }); });
(void)({ Value t86109 = G.tour_5823; ({ const double t86108 = ({ const double t86107 = 0.0; set(G.strip4_5571, NM(1669), Value(t86107), SITE(55037)); t86107; }); set(t86109, NM(1669), Value(t86108), SITE(55038)); t86108; }); });
(void)({ Value t86112 = get(G.mini_5567, NM(77), SITE(55041)); ({ const bool t86111 = ({ const bool t86110 = true; set(get(G.tach_5565, NM(77), SITE(55039)), NM(2362), Value(t86110), SITE(55040)); t86110; }); set(t86112, NM(2362), Value(t86111), SITE(55042)); t86111; }); });
return undefined;
}
Value w6051(const Call& c) { (void)c;  return Value(f6051()); }
// constructor 313
Value w6143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43244 = c[0]; Value onSize_43245 = c[1]; Value t87630 = c[2]; if (t87630.undef()) t87630 = G.LIVE_47; Value live3_43246 = t87630; 
(void)({ const Value t87631 = el2_43244; set(self, NM(324), t87631, SITE(56732)); t87631; });
(void)({ const Value t87632 = live3_43246; set(self, NM(790), t87632, SITE(56733)); t87632; });
(void)({ const Value t87635 = ({ const Value t87633 = el2_43244; ({ const Value t87634[] = {TX(19), live3_43246}; invoke(t87633, NM(41), SITE(56734), t87634, uint32_t(2)); }); }); set(self, NM(7), t87635, SITE(56735)); t87635; });
(void)({ const double t87637 = ({ const double t87636 = 0.0; set(self, NM(182), Value(t87636), SITE(56736)); t87636; }); set(self, NM(4), Value(t87637), SITE(56737)); t87637; });
(void)({ const Value t87638 = onSize_43245; set(self, NM(2459), t87638, SITE(56738)); t87638; });
(void)({ const Value t87640 = ({ const Value t87639[] = {Value(function(w6144, "", 0, {self}, 2))}; construct(global(NM(2460), SITE(56739)), t87639, uint32_t(1)); }); set(self, NM(805), t87640, SITE(56740)); t87640; });
(void)({ const Value t87641 = get(self, NM(805), SITE(56741)); ({ const Value t87642[] = {el2_43244}; invoke(t87641, NM(2461), SITE(56742), t87642, uint32_t(1)); }); });
(void)({ const Value t87643 = self; invoke(t87643, NM(2462), SITE(56743), nullptr, uint32_t(0)); });
return self;
}
// clear 444
Value w6156(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t87762 = Value(object()); set(self, NM(235), t87762, SITE(56891)); t87762; });
return undefined;
}
// constructor 825
Value w6216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43529 = c[0]; 
(void)({ const Value t88259 = ({ const Value t88258[] = {el2_43529}; construct(G.Surface_48, t88258, uint32_t(1)); }); set(self, NM(77), t88259, SITE(57339)); t88259; });
(void)({ const Value t88260 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t88260, SITE(57340)); t88260; });
(void)({ const double t88261 = 1100.0; set(self, NM(115), Value(t88261), SITE(57341)); t88261; });
(void)({ const Value t88262 = listed({TX(5103), TX(5104), TX(5105), TX(4892), TX(4902)}); set(self, NM(442), t88262, SITE(57342)); t88262; });
(void)({ const Value t88263 = Value(object()); set(self, NM(2476), t88263, SITE(57343)); t88263; });
(void)({ const Value t88264 = self; invoke(t88264, NM(178), SITE(57344), nullptr, uint32_t(0)); });
return self;
}
// max 1567
Value w6299(const Call& c) { (void)c;      
return Value(14000.0);
}
// text 3900
Value w6457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45069 = c[0]; Value px3_45070 = c[1]; Value py2_45071 = c[2]; Value size2_45072 = c[3]; Value color_45073 = c[4]; Value t91888 = c[5]; if (t91888.undef()) t91888 = Value(object()); Value o_45074 = t91888; 
if (truthy(({ const Value t91889 = self; ({ const Value t91890[] = {px3_45070, py2_45071}; invoke(t91889, NM(928), SITE(59553), t91890, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t91891 = get(o_45074, NM(2517), SITE(59554)); !truthy(t91891) ? t91891 : Value(less(get(self, NM(135), SITE(59555)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(517), SITE(59556)))) {
(void)({ const Value t91892 = self; ({ const Value t91893[] = {s2_45069, px3_45070, py2_45071}; invoke(t91892, NM(1968), SITE(59557), t91893, uint32_t(3)); }); });
}
Value x_45075 = get(self, NM(7), SITE(59558)); double q2_45076 = ({ Value t91895 = ({ const Value t91894 = get(o_45074, NM(287), SITE(59559)); truthy(t91894) ? t91894 : Value((truthy(get(o_45074, NM(2517), SITE(59560))) ? 8.6 : 9.6)); }); Jmax(num(t91895), (num(size2_45072) * num(get(self, NM(135), SITE(59561))))); }); double f3_45077 = (1.0 / num(get(self, NM(135), SITE(59562))));
(void)({ const Value t91896 = x_45075; invoke(t91896, NM(31), SITE(59563), nullptr, uint32_t(0)); });
(void)({ const Value t91897 = x_45075; ({ const Value t91898[] = {px3_45070, add(py2_45071, Value((truthy(get(o_45074, NM(2517), SITE(59564))) ? (0.16 * ((q2_45076 * f3_45077) - num(size2_45072))) : 0.0)))}; invoke(t91897, NM(180), SITE(59565), t91898, uint32_t(2)); }); });
if (truthy(get(o_45074, NM(636), SITE(59566)))) {
(void)({ const Value t91899 = x_45075; ({ const Value t91900[] = {get(o_45074, NM(636), SITE(59567))}; invoke(t91899, NM(556), SITE(59568), t91900, uint32_t(1)); }); });
}
(void)({ const Value t91904 = glue({(truthy(get(o_45074, NM(110), SITE(59569))) ? TX(5763) : TX(2)), ({ const Value t91901 = get(o_45074, NM(4), SITE(59570)); truthy(t91901) ? t91901 : Value(600.0); }), TX(197), Value(q2_45076), TX(5764), ({ Value t91903 = G.FN_99; element(t91903, ({ const Value t91902 = get(o_45074, NM(181), SITE(59571)); truthy(t91902) ? t91902 : TX(3035); })); })}); set(x_45075, NM(24), t91904, SITE(59572)); t91904; });
Value sx_45078 = ({ const Value t91905 = get(o_45074, NM(191), SITE(59573)); truthy(t91905) ? t91905 : Value(1.0); });
if (truthy(get(o_45074, NM(2462), SITE(59574)))) {
(void)(sx_45078 = Value(({ Value t91910 = sx_45078; (num(t91910) * Jmin(1.0, ({ Value t91909 = get(o_45074, NM(2462), SITE(59575)); (num(t91909) / ({ double t91908 = (num(get(({ const Value t91906 = x_45075; ({ const Value t91907[] = {s2_45069}; invoke(t91906, NM(26), SITE(59576), t91907, uint32_t(1)); }); }), NM(27), SITE(59577))) * f3_45077); (t91908 * num(sx_45078)); })); }))); })));
}
(void)({ const Value t91911 = x_45075; ({ const Value t91912[] = {Value((f3_45077 * num(sx_45078))), Value(f3_45077)}; invoke(t91911, NM(155), SITE(59578), t91912, uint32_t(2)); }); });
(void)({ const Value t91913 = color_45073; set(x_45075, NM(25), t91913, SITE(59579)); t91913; });
(void)({ const Value t91915 = ({ const Value t91914 = get(o_45074, NM(272), SITE(59580)); truthy(t91914) ? t91914 : TX(11); }); set(x_45075, NM(28), t91915, SITE(59581)); t91915; });
(void)({ const Value t91917 = ({ const Value t91916 = get(o_45074, NM(88), SITE(59582)); truthy(t91916) ? t91916 : TX(2426); }); set(x_45075, NM(1738), t91917, SITE(59583)); t91917; });
(void)({ const Value t91918 = x_45075; ({ const Value t91919[] = {s2_45069, Value(0.0), Value(0.0)}; invoke(t91918, NM(29), SITE(59584), t91919, uint32_t(3)); }); });
(void)({ const Value t91920 = x_45075; invoke(t91920, NM(38), SITE(59585), nullptr, uint32_t(0)); });
return undefined;
}
// X 3963
double f6462(double i_45129, double L3_45123, Value q2_45125, double cw_45122, Value jit_45108, Value px3_45094, Box* h4_45096) { 
return ({ double t92010 = (L3_45123 + (num(element(q2_45125, (i_45129 * 2.0))) * cw_45122)); (t92010 + (truthy(jit_45108) ? ({ double t92009 = (std::sin(num(add(Value(((i_45129 * 7.3) + (cw_45122 * 31.0))), px3_45094))) * num(jit_45108)); (t92009 * num(h4_45096->v)); }) : 0.0)); });
}
// back 4907
Value w6569(const Call& c) { Globals& G = *now_; (void)c;     Value p_45707 = c[0]; Value S37_45708 = c[1]; 
(void)({ const Value t93329 = p_45707; ({ const Value t93330[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5446), TX(5926), Value(1.4)}; invoke(t93329, NM(278), SITE(60499), t93330, uint32_t(5)); }); });
(void)({ const Value t93331 = p_45707; ({ const Value t93332[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5185)}; invoke(t93331, NM(278), SITE(60500), t93332, uint32_t(3)); }); });
(void)({ const Value t93333 = p_45707; ({ const Value t93334[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t93335 = p_45707; ({ const Value t93336[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t93335, NM(1698), SITE(60501), t93336, uint32_t(3)); }); })}; invoke(t93333, NM(231), SITE(60502), t93334, uint32_t(4)); }); });
(void)({ const Value t93337 = p_45707; ({ const Value t93338[] = {Value(73.0), Value(16.0), Value(58.0), TX(5927), TX(5928)}; invoke(t93337, NM(683), SITE(60503), t93338, uint32_t(5)); }); });
(void)({ const Value t93339 = p_45707; ({ const Value t93340[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t93341 = p_45707; ({ const Value t93342[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t93341, NM(1698), SITE(60504), t93342, uint32_t(3)); }); })}; invoke(t93339, NM(231), SITE(60505), t93340, uint32_t(4)); }); });
(void)({ const Value t93343 = p_45707; ({ const Value t93344[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(5929), TX(5930)}; invoke(t93343, NM(683), SITE(60506), t93344, uint32_t(5)); }); });
(void)({ const Value t93345 = p_45707; ({ const Value t93346[] = {S37_45708, get(S37_45708, NM(1097), SITE(60507)), get(S37_45708, NM(288), SITE(60508)), Value(84.0), Value(7.0), TX(5931)}; invoke(t93345, NM(901), SITE(60509), t93346, uint32_t(6)); }); });
(void)({ const Value t93347 = p_45707; ({ const Value t93348[] = {S37_45708, Value(88.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5932), TX(5932), TX(5933)})})}; invoke(t93347, NM(2508), SITE(60510), t93348, uint32_t(3)); }); });
(void)({ const Value t93349 = p_45707; ({ const Value t93350[] = {S37_45708, Value(62.0), Value(14.0), TX(5932), made(SHAPE(1112), {({ Obj* t93351 = object(2); copyInto(t93351, G.SANS_126); t93351->put(NM(2484), Value(0.14)); Value{t93351}; }), TX(5931)})}; invoke(t93349, NM(2509), SITE(60511), t93350, uint32_t(5)); }); });
(void)({ const Value t93352 = p_45707; ({ const Value t93353[] = {add(add(TX(5899), get(S37_45708, NM(2510), SITE(60512))), TX(5084)), Value((-36.0)), Value(30.0), Value(8.0), TX(5477), made(SHAPE(1062), {Value(1.0)})}; invoke(t93352, NM(596), SITE(60513), t93353, uint32_t(6)); }); });
(void)({ const Value t93354 = p_45707; ({ const Value t93355[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(5934), TX(5935)}; invoke(t93354, NM(269), SITE(60514), t93355, uint32_t(7)); }); });
for (Walk t93356(listed({listed({Value((-12.0)), TX(1891), TX(932)}), listed({Value(45.0), TX(1623), TX(1893)})})); t93356.next();) { const Value t93357 = listOf(t93356.now()); Value y_45709 = element(t93357, 0.0); Value hi_45710 = element(t93357, 1.0); Value lo_45711 = element(t93357, 2.0);
{
{ double i_45712 = 0.0;
for (; (i_45712 <= 4.0); (i_45712 = (i_45712 + 1.0))) {
{
Value an2_45713 = ({ const Value t93359[] = {Value((62.0 + (i_45712 * 14.0)))}; call(G.clk_97, undefined, t93359, uint32_t(1)); }); double c2_45714 = std::cos(num(an2_45713)); double q2_45715 = std::sin(num(an2_45713));
(void)({ const Value t93360 = p_45707; ({ const Value t93361[] = {(({ double t93362 = i_45712; (t93362 == (less(y_45709, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(5931) : TX(5932)), Value((truthy(Jmod(i_45712, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_45714 * 34.0))), add(y_45709, Value((q2_45715 * 34.0))), Value((75.0 + (c2_45714 * 43.0))), add(y_45709, Value((q2_45715 * 43.0)))}; invoke(t93360, NM(48), SITE(60515), t93361, uint32_t(6)); }); });
}
} }
(void)({ const Value t93363 = p_45707; ({ const Value t93364[] = {hi_45710, Value(91.0), Value((num(y_45709) - 18.0)), Value(7.6), TX(5932), made(SHAPE(1127), {Value(700.0)})}; invoke(t93363, NM(37), SITE(60516), t93364, uint32_t(6)); }); });
(void)({ const Value t93365 = p_45707; ({ const Value t93366[] = {lo_45711, Value(91.0), add(y_45709, Value(18.0)), Value(7.6), TX(5932), made(SHAPE(1127), {Value(700.0)})}; invoke(t93365, NM(37), SITE(60517), t93366, uint32_t(6)); }); });
}
}
return undefined;
}
// cell 6007
Value w6668(const Call& c) { (void)c; Value self = c.self;    Value p_46197 = c[0]; Value f3_46198 = c[1]; Value c2_46199 = c[2]; 
(void)({ const Value t94969 = p_46197; ({ const Value t94970[] = {Value((num(({ const Value t94971 = self; ({ const Value t94972[] = {f3_46198}; invoke(t94971, NM(83), SITE(61539), t94972, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t94973 = self; ({ const Value t94974[] = {f3_46198}; invoke(t94973, NM(830), SITE(61540), t94974, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_46198)))), c2_46199}; invoke(t94969, NM(214), SITE(61541), t94970, uint32_t(5)); }); });
return undefined;
}
// live 6204
Value w6693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46289 = c[0]; Value S37_46290 = c[1]; Value D9_46291 = c[2]; Value v_46292 = c[3]; 
(void)({ const Value t95257[] = {Value(38.0), Value(function(w6694, "", 2, {v_46292, S37_46290, p_46289, self}, 2))}; call(G.rowOf_135, undefined, t95257, uint32_t(2)); });
(void)({ const Value t95258 = p_46289; ({ const Value t95259[] = {get(v_46292, NM(899), SITE(61732)), Value((-2.0)), Value(5.0), Value(38.0), TX(6271), TX(6272), made(SHAPE(1116), {Value(3.0), Value(78.0)})}; invoke(t95258, NM(1068), SITE(61733), t95259, uint32_t(7)); }); });
(void)({ const Value t95260 = p_46289; ({ const Value t95261[] = {get(v_46292, NM(2516), SITE(61734)), Value(54.0), Value(18.0), Value(9.0), TX(6273), made(SHAPE(1115), {Value(24.0)})}; invoke(t95260, NM(37), SITE(61735), t95261, uint32_t(6)); }); });
(void)({ const Value t95262 = p_46289; ({ const Value t95263[] = {get(v_46292, NM(35), SITE(61736)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t95264 = v_46292; ({ const Value t95265[] = {TX(6271), TX(6274)}; invoke(t95264, NM(239), SITE(61737), t95265, uint32_t(2)); }); }), TX(6272)}; invoke(t95262, NM(1068), SITE(61738), t95263, uint32_t(6)); }); });
Value f3_46293 = (truthy(get(v_46292, NM(210), SITE(61741))) ? Value(1.0) : (truthy(get(v_46292, NM(101), SITE(61740))) ? ({ const Value t95266[] = {get(v_46292, NM(122), SITE(61739)), D9_46291}; call(G.fuel_117, undefined, t95266, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t95267 = p_46289; ({ const Value t95268[] = {TX(5131), Value(108.0), Value((-8.0)), Value(8.4), TX(6273)}; invoke(t95267, NM(37), SITE(61742), t95268, uint32_t(5)); }); });
(void)({ const Value t95269[] = {Value(8.0), Value(function(w6695, "", 2, {p_46289, f3_46293}, 2))}; call(G.rowOf_135, undefined, t95269, uint32_t(2)); });
return undefined;
}
// pos 6245
Value w6697(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46307 = c[0]; Value r_46308 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t95311[] = {Value((num(r_46308) / num(get(S37_46307, NM(288), SITE(61780)))))}; call(G.clamp2_96, undefined, t95311, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// core 7407
Value w6814(const Call& c) { Globals& G = *now_; (void)c;     Value i_46860 = c[0]; Value C5_46861 = c[1]; Value wide4_46862 = c[2]; 
Value D9_46863 = ({ const Value t96535[] = {i_46860, C5_46861}; call(G.chief_192, undefined, t96535, uint32_t(2)); }); Value l_46864 = ({ const Value t96539 = ({ const Value t96537 = ({ const Value t96536[] = {i_46860}; call(G.norm_181, undefined, t96536, uint32_t(1)); }); ({ const Value t96538[] = {Value(function(w6815, "", 1, {}, 2))}; invoke(t96537, NM(52), SITE(62921), t96538, uint32_t(1)); }); }); ({ const Value t96540[] = {Value(function(w6816, "", 1, {}, 2))}; invoke(t96539, NM(16), SITE(62922), t96540, uint32_t(1)); }); }); Value a2_46866 = f6817(l_46864, D9_46863);
return (less(Value(({ Value t96543 = element(a2_46866, 1.0); (num(t96543) - num(element(a2_46866, 0.0))); })), wide4_46862, 2) ? a2_46866 : f6817(({ const Value t96541 = l_46864; ({ const Value t96542[] = {Value(function(w6820, "", 1, {}, 2))}; invoke(t96541, NM(52), SITE(62923), t96542, uint32_t(1)); }); }), D9_46863));
}
// function 8188
Value w6918(const Call& c) { (void)c;     Value a2_47321 = c[0]; Value b_47322 = c[1]; 
return add(a2_47321, b_47322);
}
// lanesOf 8471
Value w6966(const Call& c) { (void)c;     Value q2_47462 = c[0]; Value dir_47463 = c[1]; 
return Value(std::floor(num(add((less(dir_47463, Value(0.0), 1) ? get(q2_47462, NM(115), SITE(64436)) : get(q2_47462, NM(235), SITE(64437))), Value(0.02)))));
}
// function 9245
Value w7027(const Call& c) { (void)c;   const Value X_47926 = c.fn->held_()[0]; const Value r_47927 = c.fn->held_()[1];  Value i_47928 = c[0]; 
return Value(((({ Value t98983 = get(i_47928, NM(75), SITE(65164)); !equal(t98983, ({ 0.0; undefined; })); }) && !equal(get(i_47928, NM(56), SITE(65165)), TX(52))) ? (less(X_47926, Value((num(get(i_47928, NM(77), SITE(65156))) - num(r_47927))), 1) && less(X_47926, add(get(i_47928, NM(75), SITE(65157)), r_47927), 0)) : (((!equal(get(i_47928, NM(56), SITE(65158)), TX(52)) && !equal(get(i_47928, NM(56), SITE(65159)), TX(172))) || less(Value(std::fabs((num(X_47926) - num(get(i_47928, NM(77), SITE(65160)))))), r_47927, 0)) && ({ double t98982 = std::fabs((num(X_47926) - num(get(i_47928, NM(77), SITE(65161))))); less(Value(t98982), ((equal(get(i_47928, NM(56), SITE(65162)), TX(40)) || equal(get(i_47928, NM(56), SITE(65163)), TX(41))) ? Value(90.0) : r_47927), 0); }))));
}
// mirror 10788
Value w7082(const Call& c) { Globals& G = *now_; (void)c;     Value K_48144 = c[0]; Value P14_48145 = c[1]; Value a2_48146 = c[2]; Value b_48147 = c[3]; Value h4_48148 = c[4]; Value t99282 = c[5]; if (t99282.undef()) t99282 = Value(0.0); Value y_48149 = t99282; 
return ({ const Value t99283[] = {K_48144, Value(({ Value t99288 = ({ const Value t99284 = P14_48145; ({ const Value t99285[] = {a2_48146}; invoke(t99284, NM(83), SITE(65344), t99285, uint32_t(1)); }); }); Jmin(num(t99288), num(({ const Value t99286 = P14_48145; ({ const Value t99287[] = {b_48147}; invoke(t99286, NM(83), SITE(65345), t99287, uint32_t(1)); }); }))); })), Value(({ Value t99293 = ({ const Value t99289 = P14_48145; ({ const Value t99290[] = {a2_48146}; invoke(t99289, NM(83), SITE(65346), t99290, uint32_t(1)); }); }); Jmax(num(t99293), num(({ const Value t99291 = P14_48145; ({ const Value t99292[] = {b_48147}; invoke(t99291, NM(83), SITE(65347), t99292, uint32_t(1)); }); }))); })), ({ const Value t99294 = P14_48145; ({ const Value t99295[] = {y_48149}; invoke(t99294, NM(241), SITE(65348), t99295, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_48148) * num(get(P14_48145, NM(235), SITE(65349)))))), get(P14_48145, NM(235), SITE(65350))}; call(G.mirrorPx_402, undefined, t99283, uint32_t(6)); });
}
// arcTo 10995
Value w7100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48195 = restArgs(c, 0); 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99361 = get(G.P2_404, NM(2531), SITE(65396)); ({ const Value t99362[] = {self, l_48195}; invoke(t99361, NM(227), SITE(65397), t99362, uint32_t(2)); }); });
return undefined;
}
// list 11265
Value w7125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48283 = c[0]; Value b_48284 = c[1]; 
Value out10_48285 = Value(array()); Value w_48286 = get(self, NM(4), SITE(65541));
if (((({ Value t99499 = get(self, NM(95), SITE(65542)); !equal(t99499, ({ 0.0; undefined; })); }) && less(a2_48283, get(self, NM(95), SITE(65543)), 3)) && less(b_48284, get(self, NM(96), SITE(65544)), 2))) {
{
for (Walk t99500(get(self, NM(183), SITE(65545))); t99500.next();) { Value q2_48290 = t99500.now();
if ((less(({ Value t99502 = get(q2_48290, NM(77), SITE(65546)); add(t99502, ({ const Value t99501[] = {q2_48290}; call(G.wide_446, undefined, t99501, uint32_t(1)); })); }), a2_48283, 1) && less(Value(({ Value t99504 = get(q2_48290, NM(77), SITE(65547)); (num(t99504) - num(({ const Value t99503[] = {q2_48290}; call(G.wide_446, undefined, t99503, uint32_t(1)); }))); })), b_48284, 0))) {
(void)({ const Value t99505 = out10_48285; ({ const Value t99506[] = {q2_48290}; invoke(t99505, NM(2), SITE(65548), t99506, uint32_t(1)); }); });
}
}
return out10_48285;
}
}
double a0_48287 = (num(a2_48283) - 3000.0); Value b0_48288 = add(b_48284, Value(3000.0)); Value l_48289 = Value(array());
{ double i_48291 = std::floor(((a0_48287 - 12000.0) / G.CELL3_441));
for (; ({ double t99509 = i_48291; (t99509 <= ({ Value t99508 = add(b0_48288, Value(12000.0)); (num(t99508) / G.CELL3_441); })); }); (i_48291 = (i_48291 + 1.0))) {
{
Value q2_48292 = ({ const Value t99510 = self; ({ const Value t99511[] = {Value(i_48291)}; invoke(t99510, NM(1601), SITE(65549), t99511, uint32_t(1)); }); });
if (truthy(({ const Value t99517 = ({ const Value t99514 = q2_48292; !truthy(t99514) ? t99514 : Value(less(({ Value t99513 = get(q2_48292, NM(77), SITE(65550)); add(t99513, ({ const Value t99512[] = {q2_48292}; call(G.wide_446, undefined, t99512, uint32_t(1)); })); }), Value(a0_48287), 1)); }); !truthy(t99517) ? t99517 : Value(less(Value(({ Value t99516 = get(q2_48292, NM(77), SITE(65551)); (num(t99516) - num(({ const Value t99515[] = {q2_48292}; call(G.wide_446, undefined, t99515, uint32_t(1)); }))); })), b0_48288, 0)); }))) {
(void)({ const Value t99518 = l_48289; ({ const Value t99519[] = {q2_48292}; invoke(t99518, NM(2), SITE(65552), t99519, uint32_t(1)); }); });
}
}
} }
for (Walk t99520(({ const Value t99521 = w_48286; ({ const Value t99522[] = {Value((a0_48287 - 700.0)), add(b0_48288, Value(700.0)), TX(172)}; invoke(t99521, NM(74), SITE(65553), t99522, uint32_t(3)); }); })); t99520.next();) { Value i_48293 = t99520.now();
if ((equal(get(i_48293, NM(85), SITE(65554)), TX(181)) && !truthy(get(get(w_48286, NM(78), SITE(65555)), NM(848), SITE(65556))))) {
{
Value q2_48294 = ({ const Value t99523 = self; ({ const Value t99524[] = {i_48293}; invoke(t99523, NM(2659), SITE(65557), t99524, uint32_t(1)); }); });
if (truthy(q2_48294)) {
(void)({ const Value t99525 = l_48289; ({ const Value t99526[] = {q2_48294}; invoke(t99525, NM(2), SITE(65558), t99526, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t99527 = l_48289; ({ const Value t99528[] = {Value(function(w7126, "", 2, {}, 2))}; invoke(t99527, NM(67), SITE(65559), t99528, uint32_t(1)); }); });
(void)({ const Value t99533 = ({ const Value t99531 = ({ const Value t99529 = l_48289; ({ const Value t99530[] = {Value(function(w7127, "", 2, {l_48289}, 2))}; invoke(t99529, NM(52), SITE(65560), t99530, uint32_t(1)); }); }); ({ const Value t99532[] = {Value(function(w7129, "", 2, {}, 2))}; invoke(t99531, NM(67), SITE(65561), t99532, uint32_t(1)); }); }); set(self, NM(183), t99533, SITE(65562)); t99533; });
(void)({ const double t99534 = a0_48287; set(self, NM(95), Value(t99534), SITE(65563)); t99534; });
(void)({ const Value t99535 = b0_48288; set(self, NM(96), t99535, SITE(65564)); t99535; });
return ({ const Value t99536 = self; ({ const Value t99537[] = {a2_48283, b_48284}; invoke(t99536, NM(74), SITE(65565), t99537, uint32_t(2)); }); });
}
// area 11606
Value w7146(const Call& c) { (void)c;   const Value c2_48366 = c.fn->held_()[0]; const Value X_48367 = c.fn->held_()[1]; const Value Y_48368 = c.fn->held_()[2]; const Value ink_48364 = c.fn->held_()[3]; const Value x_48361 = c.fn->held_()[4]; const Value m3_48363 = c.fn->held_()[5]; const Value dir_48365 = c.fn->held_()[6]; const Value y_48362 = c.fn->held_()[7];  Value l_48371 = c[0]; Value f3_48372 = c[1]; Value t99671 = c[2]; if (t99671.undef()) t99671 = Value(true); Value s2_48373 = t99671; 
(void)({ const Value t99672 = c2_48366; invoke(t99672, NM(159), SITE(65695), nullptr, uint32_t(0)); });
(void)({ const Value t99673 = l_48371; ({ const Value t99674[] = {Value(function(w7147, "", 2, {c2_48366, X_48367, Y_48368, x_48361, m3_48363, dir_48365, y_48362}, 2))}; invoke(t99673, NM(21), SITE(65696), t99674, uint32_t(1)); }); });
(void)({ const Value t99675 = c2_48366; invoke(t99675, NM(164), SITE(65697), nullptr, uint32_t(0)); });
for (Walk t99676((truthy(({ const Value t99677 = global(NM(154), SITE(65698)); ({ const Value t99678[] = {f3_48372}; invoke(t99677, NM(1466), SITE(65699), t99678, uint32_t(1)); }); })) ? f3_48372 : listed({f3_48372}))); t99676.next();) { Value q2_48377 = t99676.now();
{
(void)({ const Value t99679 = q2_48377; set(c2_48366, NM(25), t99679, SITE(65700)); t99679; });
(void)({ const Value t99680 = c2_48366; invoke(t99680, NM(161), SITE(65701), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_48373)) {
{
(void)({ const Value t99681 = ink_48364; set(c2_48366, NM(158), t99681, SITE(65702)); t99681; });
(void)({ const Value t99682 = c2_48366; invoke(t99682, NM(163), SITE(65703), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// oldskyline 15701
Value w7432(const Call& c) { Globals& G = *now_; (void)c;     Value K_50361 = c[0]; Value i_50362 = c[1]; Value T4_50363 = c[2]; 
Value g_50364 = ({ const Value t105308 = K_50361; ({ const Value t105309[] = {Value(0.5), get(T4_50363, NM(235), SITE(69515))}; invoke(t105308, NM(30), SITE(69516), t105309, uint32_t(2)); }); }); Value P14_50365 = f126(K_50361, T4_50363, made(SHAPE(807), {g_50364})); Value sand3_50366 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_50367 = (less(get(K_50361, NM(332), SITE(69517)), Value(0.4), 1) ? null : G.TILE_396);
for (Walk t105310(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t105310.next();) { const Value t105311 = listOf(t105310.now()); Value h0_50368 = element(t105311, 0.0); Value k_50369 = element(t105311, 1.0);
{ double e_50370 = 0.0;
for (; (e_50370 < 26.0); (e_50370 = (e_50370 + 1.0))) {
{
double a2_50371 = ({ double t105315 = ((e_50370 - 13.0) * 13.0); (t105315 + (6.0 * num(({ const Value t105313 = T4_50363; ({ const Value t105314[] = {add(Value(1.0), k_50369), Value(e_50370)}; invoke(t105313, NM(126), SITE(69518), t105314, uint32_t(2)); }); })))); }); double w_50372 = (9.0 + (5.0 * num(({ const Value t105316 = T4_50363; ({ const Value t105317[] = {add(Value(2.0), k_50369), Value(e_50370)}; invoke(t105316, NM(126), SITE(69519), t105317, uint32_t(2)); }); })))); double h4_50373 = (8.0 + (5.0 * num(({ const Value t105318 = T4_50363; ({ const Value t105319[] = {add(Value(3.0), k_50369), Value(e_50370)}; invoke(t105318, NM(126), SITE(69520), t105319, uint32_t(2)); }); }))));
(void)({ const Value t105320 = P14_50365; ({ const Value t105321[] = {Value(a2_50371), Value((-2.0)), Value(w_50372), add(Value(h4_50373), h0_50368), ({ Value t105324 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t105324, double(i32((num(({ const Value t105322 = T4_50363; ({ const Value t105323[] = {add(Value(4.0), k_50369), Value(e_50370)}; invoke(t105322, NM(126), SITE(69521), t105323, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t105320, NM(82), SITE(69522), t105321, uint32_t(5)); }); });
(void)({ const Value t105325 = P14_50365; ({ const Value t105326[] = {listed({listed({Value((a2_50371 - 0.5)), Value((num(add(Value(h4_50373), h0_50368)) - 2.0))}), listed({Value((a2_50371 + (w_50372 / 2.0))), add(add(Value(h4_50373), h0_50368), Value(6.0))}), listed({Value(((a2_50371 + w_50372) + 0.5)), Value((num(add(Value(h4_50373), h0_50368)) - 2.0))})}), ({ const Value t105327 = P14_50365; ({ const Value t105328[] = {({ const Value t105329 = q2_50367; truthy(t105329) ? t105329 : G.TILE_396; })}; invoke(t105327, NM(249), SITE(69523), t105328, uint32_t(1)); }); })}; invoke(t105325, NM(245), SITE(69524), t105326, uint32_t(2)); }); });
if (((num(get(T4_50363, NM(235), SITE(69525))) * num(g_50364)) > 0.4)) {
(void)({ const Value t105330 = P14_50365; ({ const Value t105331[] = {Value((a2_50371 + 1.6)), add(h0_50368, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t105332 = get(i_50362, NM(106), SITE(69526)); add(t105332, Value(e_50370)); }), k_50369), made(SHAPE(1237), {Value(0.8)})}; invoke(t105330, NM(254), SITE(69527), t105331, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t105333 = P14_50365; ({ const Value t105334[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_50361, NM(332), SITE(69529)), Value(0.4), 1) ? get(T4_50363, NM(1288), SITE(69528)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t105333, NM(245), SITE(69530), t105334, uint32_t(2)); }); });
(void)({ const Value t105335 = P14_50365; ({ const Value t105336[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_50366}; invoke(t105335, NM(82), SITE(69531), t105336, uint32_t(5)); }); });
(void)({ const Value t105337 = P14_50365; ({ const Value t105338[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t105339 = P14_50365; ({ const Value t105340[] = {G.TILE_396}; invoke(t105339, NM(249), SITE(69532), t105340, uint32_t(1)); }); })}; invoke(t105337, NM(245), SITE(69533), t105338, uint32_t(2)); }); });
(void)({ const Value t105341 = P14_50365; ({ const Value t105342[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_50366}; invoke(t105341, NM(255), SITE(69534), t105342, uint32_t(5)); }); });
(void)({ const Value t105343 = P14_50365; ({ const Value t105344[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t105345 = P14_50365; ({ const Value t105346[] = {G.TILE_396}; invoke(t105345, NM(249), SITE(69535), t105346, uint32_t(1)); }); })}; invoke(t105343, NM(245), SITE(69536), t105344, uint32_t(2)); }); });
(void)({ const Value t105347 = P14_50365; ({ const Value t105348[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_50362, NM(106), SITE(69537)), Value(7.0))}; invoke(t105347, NM(254), SITE(69538), t105348, uint32_t(9)); }); });
for (Walk t105349(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t105349.next();) { const Value t105350 = listOf(t105349.now()); Value a2_50374 = element(t105350, 0.0); Value h4_50375 = element(t105350, 1.0);
{
(void)({ const Value t105351 = P14_50365; ({ const Value t105352[] = {add(a2_50374, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_50366}; invoke(t105351, NM(82), SITE(69539), t105352, uint32_t(5)); }); });
(void)({ const Value t105353 = P14_50365; ({ const Value t105354[] = {listed({listed({add(a2_50374, Value(12.0)), Value(23.0)}), listed({add(a2_50374, Value(15.0)), Value(40.0)}), listed({add(a2_50374, Value(46.0)), Value(40.0)}), listed({add(a2_50374, Value(47.0)), Value(23.0)})}), ({ const Value t105355 = P14_50365; ({ const Value t105356[] = {G.TILE_396}; invoke(t105355, NM(249), SITE(69540), t105356, uint32_t(1)); }); })}; invoke(t105353, NM(245), SITE(69541), t105354, uint32_t(2)); }); });
for (Walk t105357((less(a2_50374, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t105357.next();) { Value d_50376 = t105357.now();
{
(void)({ const Value t105358 = P14_50365; ({ const Value t105359[] = {add(a2_50374, d_50376), Value(0.0), Value(8.4), Value((num(h4_50375) * 0.62)), sand3_50366}; invoke(t105358, NM(82), SITE(69542), t105359, uint32_t(5)); }); });
(void)({ const Value t105360 = P14_50365; ({ const Value t105361[] = {listed({listed({Value((num(add(a2_50374, d_50376)) - 0.4)), Value((num(h4_50375) * 0.62))}), listed({add(add(a2_50374, d_50376), Value(4.2)), h4_50375}), listed({add(add(a2_50374, d_50376), Value(8.8)), Value((num(h4_50375) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t105360, NM(245), SITE(69543), t105361, uint32_t(2)); }); });
}
}
(void)({ const Value t105362 = P14_50365; ({ const Value t105363[] = {listed({listed({a2_50374, Value(0.0)}), listed({a2_50374, Value((num(h4_50375) * 0.62))}), listed({add(a2_50374, Value((less(a2_50374, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_50375) * 0.62))}), listed({add(a2_50374, Value((less(a2_50374, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t105362, NM(252), SITE(69544), t105363, uint32_t(3)); }); });
}
}
(void)({ const Value t105364 = P14_50365; ({ const Value t105365[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t105364, NM(252), SITE(69545), t105365, uint32_t(3)); }); });
(void)({ const Value t105366 = P14_50365; ({ const Value t105367[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t105366, NM(82), SITE(69546), t105367, uint32_t(5)); }); });
{ double e_50377 = 0.0;
for (; (e_50377 < 5.0); (e_50377 = (e_50377 + 1.0))) {
{
double a2_50378 = ((-160.0) + (e_50377 * 78.0));
(void)({ const Value t105369 = P14_50365; ({ const Value t105370[] = {Value(a2_50378), Value((-4.0)), Value(11.0), Value(22.0), sand3_50366}; invoke(t105369, NM(255), SITE(69547), t105370, uint32_t(5)); }); });
(void)({ const Value t105371 = P14_50365; ({ const Value t105372[] = {listed({listed({Value((a2_50378 - 1.0)), Value(18.0)}), listed({Value((a2_50378 + 5.5)), Value(28.0)}), listed({Value((a2_50378 + 12.0)), Value(18.0)})}), ({ const Value t105373 = P14_50365; ({ const Value t105374[] = {G.TILE_396}; invoke(t105373, NM(249), SITE(69548), t105374, uint32_t(1)); }); })}; invoke(t105371, NM(245), SITE(69549), t105372, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 17109
Value w7545(const Call& c) { Globals& G = *now_; (void)c;     Value __51176 = c[0]; Value e_51177 = c[1]; 
return ({ Value t107461 = G.TRADES_616; element(t107461, Jmod((num(e_51177) * 7.0), 15.0)); });
}
// function 17296
Value w7562(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51245 = c.fn->held_()[0];  Value K_51246 = c[0]; Value i_51247 = c[1]; Value T4_51248 = c[2]; 
if (less(({ const Value t107649[] = {K_51246, i_51247}; call(G.inPit_627, undefined, t107649, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t107650 = G.sights2_577; const Value t107651 = element(t107650, k_51245); ({ const Value t107652[] = {K_51246, i_51247, T4_51248}; call(t107651, t107650, t107652, uint32_t(3)); }); });
} else {
(void)({ const Value t107653 = G.sights2_577; ({ Arr* t107654 = array(2); t107654->push(K_51246); spread(t107654, ({ const Value t107655[] = {K_51246, i_51247, T4_51248, Value((104.0 + (40.0 * num(({ const Value t107656 = T4_51248; ({ const Value t107657[] = {Value(40.0)}; invoke(t107656, NM(126), SITE(70930), t107657, uint32_t(1)); }); })))))}; call(G.move_625, undefined, t107655, uint32_t(4)); })); const Value t107654r = invoke(t107653, NM(2673), SITE(70931), t107654->a, uint32_t(t107654->n)); keep(t107654); t107654r; }); });
}
return undefined;
}
// birch 18600
Value w7667(const Call& c) { (void)c;     Value set7_51783 = c[0]; Value h4_51784 = c[1]; 
return ({ const Value t109059[] = {Value(6.0), Value(function(w7668, "", 1, {h4_51784}, 2))}; call(set7_51783, undefined, t109059, uint32_t(2)); });
}
// countsDown 19659
Value w7690(const Call& c) { (void)c;     Value land_51839 = c[0]; 
return Value(!truthy(({ const Value t109101 = listed({TX(34), TX(33), TX(70), TX(653)}); ({ const Value t109102[] = {get(land_51839, NM(49), SITE(71819))}; invoke(t109101, NM(277), SITE(71820), t109102, uint32_t(1)); }); })));
}
// from 19697
Value w7695(const Call& c) { (void)c;     Value dx_51846 = c[0]; Value dy_51847 = c[1]; Value k_51848 = c[2]; Value c2_51849 = c[3]; 
double l_51850 = ({ const double t109116 = Jhypot(num(dx_51846), num(dy_51847)); truthy(t109116) ? t109116 : 1.0; });
return made(SHAPE(405), {Value((num(dx_51846) / l_51850)), Value((num(dy_51847) / l_51850)), k_51848, c2_51849});
}
// function 21953
Value w7849(const Call& c) { (void)c;   const Value o_52474 = c.fn->held_()[0];  Value q2_52478 = c[0]; 
return ({ const Value t110803 = ({ const Value t110801 = ({ const Value t110799 = get(q2_52478, NM(20), SITE(73525)); !truthy(t110799) ? t110799 : Value(less(get(q2_52478, NM(114), SITE(73526)), Value(0.0), 1)); }); !truthy(t110801) ? t110801 : Value(({ Value t110800 = get(q2_52478, NM(77), SITE(73527)); less(t110800, get(o_52474, NM(77), SITE(73528)), 1); })); }); !truthy(t110803) ? t110803 : Value((({ Value t110802 = get(q2_52478, NM(77), SITE(73529)); (num(t110802) - num(get(o_52474, NM(77), SITE(73530)))); }) < 30.0)); });
}
// rail 22601
Value w7919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52818 = c[0]; Value far7_52819 = c[1]; 
Value w_52820 = get(get(self, NM(830), SITE(74241)), NM(4), SITE(74242));
{ double i_52821 = std::floor(({ double t111546 = (num(s2_52818) - 4.0); (t111546 / G.CELL4_808); })); double e_52822 = std::floor(({ Value t111547 = add(s2_52818, far7_52819); (num(t111547) / G.CELL4_808); }));
for (; (i_52821 <= e_52822); (i_52821 = (i_52821 + 1.0))) {
{
Value r_52823 = ({ const Value t111548 = get(self, NM(1698), SITE(74243)); ({ const Value t111549[] = {Value(i_52821)}; invoke(t111548, NM(176), SITE(74244), t111549, uint32_t(1)); }); });
if (({ Value t111550 = r_52823; equal(t111550, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1698), SITE(74245)), NM(177), SITE(74246)), Value(900.0), 1)) {
(void)({ const Value t111551 = get(self, NM(1698), SITE(74247)); invoke(t111551, NM(178), SITE(74248), nullptr, uint32_t(0)); });
}
(void)(r_52823 = Value((less(get(({ const Value t111552 = w_52820; ({ const Value t111553[] = {Value(({ double t111554 = i_52821; (t111554 * G.CELL4_808); }))}; invoke(t111552, NM(116), SITE(74249), t111553, uint32_t(1)); }); }), NM(505), SITE(74250)), Value(0.02), 1) || less(get(({ const Value t111555 = w_52820; ({ const Value t111556[] = {Value((({ double t111558 = ({ double t111557 = i_52821; (t111557 * G.CELL4_808); }); (t111558 + G.CELL4_808); }) - 1.0))}; invoke(t111555, NM(116), SITE(74251), t111556, uint32_t(1)); }); }), NM(505), SITE(74252)), Value(0.02), 1))));
(void)({ const Value t111559 = get(self, NM(1698), SITE(74253)); ({ const Value t111560[] = {Value(i_52821), r_52823}; invoke(t111559, NM(179), SITE(74254), t111560, uint32_t(2)); }); });
}
}
if (truthy(r_52823)) {
return Value(Jmax(0.0, (({ double t111561 = i_52821; (t111561 * G.CELL4_808); }) - num(s2_52818))));
}
}
} }
return null;
}
// scratch 25003
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value t_53821 = c[0]; 
return made(SHAPE(1392), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t114701[] = {Value((num(t_53821) * 13.0))}; call(G.sin2_844, undefined, t114701, uint32_t(1)); })))))}), G.E_858, Value(0.12), Value(0.02)});
}
// own2 28938
Value w8220(const Call& c) { (void)c;     Value o_54124 = c[0]; 
Value q2_54125 = glue({({ const Value t115214 = get(o_54124, NM(49), SITE(77884)); !t115214.none() ? t115214 : TX(2); }), get(o_54124, NM(130), SITE(77885)), get(o_54124, NM(131), SITE(77886)), get(o_54124, NM(133), SITE(77887))});
double h4_54126 = 7.0;
{ double i_54127 = 0.0;
for (; ({ double t115216 = i_54127; less(Value(t115216), lengthOf(q2_54125, SITE(77888)), 0); }); (i_54127 = (i_54127 + 1.0))) {
(void)(h4_54126 = double(i32(num(({ double t115219 = (h4_54126 * 31.0); add(Value(t115219), ({ const Value t115217 = q2_54125; ({ const Value t115218[] = {Value(i_54127)}; invoke(t115217, NM(150), SITE(77889), t115218, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_54126) >> (u32(0.0) & 31)), 997.0));
}
// grow3 29152
Value f8242(Value v2_54208, double r_54209, bool on13_54210) { 
return ({ const Value t115347 = v2_54208; ({ const Value t115348[] = {Value(function(w8243, "", 2, {Value(r_54209), v2_54208, Value(on13_54210)}, 2))}; invoke(t115347, NM(16), SITE(77996), t115348, uint32_t(1)); }); });
}
// function 29478
Value w8290(const Call& c) { (void)c;   const double mid5_54398 = num(c.fn->held_()[0]);  Value t_54414 = c[0]; 
return ({ Obj* t115791 = object(2); copyInto(t115791, t_54414); t115791->put(NM(82), ({ Obj* t115792 = object(3); copyInto(t115792, get(t_54414, NM(82), SITE(78308))); t115792->put(NM(7), Value(((2.0 * mid5_54398) - num(get(get(t_54414, NM(82), SITE(78309)), NM(7), SITE(78310)))))); t115792->put(NM(77), Value((-num(get(get(t_54414, NM(82), SITE(78311)), NM(77), SITE(78312)))))); Value{t115792}; })); Value{t115791}; });
}
// function 29614
Value w8317(const Call& c) { (void)c;     Value a2_54465 = c[0]; 
return (truthy(({ const Value t115893 = ({ const Value t115892 = a2_54465; !truthy(t115892) ? t115892 : Value(!truthy(get(a2_54465, NM(928), SITE(78405)))); }); !truthy(t115893) ? t115893 : lengthOf(get(get(a2_54465, NM(601), SITE(78406)), NM(1494), SITE(78407)), SITE(78408)); })) ? a2_54465 : null);
}
// roofBird 31243
Value w8425(const Call& c) { (void)c;     Value kind3_54876 = c[0]; Value t117481 = c[1]; if (t117481.undef()) t117481 = Value(object()); Value o_54877 = t117481; 
return Value(function(w8426, "", 1, {kind3_54876, o_54877}, 0));
}
// function 31298
static Sleeper g8433(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54894 = c.fn->held_()[0]; const double i_54905 = num(c.fn->held_()[1]); const Value o_54893 = c.fn->held_()[2]; const Value h4_54898 = c.fn->held_()[3];  
Value b_54906 = ({ const Value t117665 = S37_54894; ({ const Value t117666[] = {TX(684), ({ const Value t117667 = S37_54894; ({ const Value t117668[] = {TX(12), TX(9)}; invoke(t117667, NM(919), SITE(79969), t117668, uint32_t(2)); }); })}; invoke(t117665, NM(920), SITE(79970), t117666, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t117669 = b_54906; ({ const Value t117670[] = {add(add(get(S37_54894, NM(7), SITE(79971)), Value(1.5)), Value((Jmod(i_54905, 4.0) * 0.75))), get(S37_54894, NM(108), SITE(79972))}; invoke(t117669, NM(918), SITE(79973), t117670, uint32_t(2)); }); })});
(void)({ const double t117671 = (-1.0); set(b_54906, NM(114), Value(t117671), SITE(79974)); t117671; });
Value how_54907 = ({ const Value t117672 = S37_54894; ({ const Value t117673[] = {TX(974), TX(973), TX(736), TX(60), TX(976), TX(620), TX(975)}; invoke(t117672, NM(919), SITE(79975), t117673, uint32_t(7)); }); });
if (truthy(({ const bool t117674 = equal(how_54907, TX(736)); !t117674 ? Value(t117674) : get(o_54893, NM(915), SITE(79976)); }))) {
(void)({ const Value t117675 = S37_54894; ({ const Value t117676[] = {TX(732), Value((-26.0)), b_54906}; invoke(t117675, NM(902), SITE(79977), t117676, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117677 = b_54906; ({ const Value t117678[] = {how_54907, ({ const Value t117679 = S37_54894; ({ const Value t117680[] = {Value(6.0), Value(18.0)}; invoke(t117679, NM(115), SITE(79978), t117680, uint32_t(2)); }); }), made(SHAPE(104), {(equal(how_54907, TX(620)) ? TX(59) : ({ 0.0; undefined; }))})}; invoke(t117677, NM(922), SITE(79979), t117678, uint32_t(3)); }); })});
if (truthy(({ const Value t117681 = S37_54894; ({ const Value t117682[] = {Value(0.6)}; invoke(t117681, NM(221), SITE(79980), t117682, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t117683 = b_54906; ({ const Value t117684[] = {add(get(h4_54898, NM(7), SITE(79981)), Value(0.5)), get(S37_54894, NM(108), SITE(79982))}; invoke(t117683, NM(918), SITE(79983), t117684, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117685 = b_54906; ({ const Value t117686[] = {TX(788), Value(1.2), made(SHAPE(183), {Value((-1.0))})}; invoke(t117685, NM(922), SITE(79984), t117686, uint32_t(3)); }); })});
(void)({ const Value t117687 = S37_54894; ({ const Value t117688[] = {TX(951), Value((-22.0)), h4_54898}; invoke(t117687, NM(902), SITE(79985), t117688, uint32_t(3)); }); });
({ const Value t117689 = h4_54898; const Value t117691 = get(t117689, NM(2831), SITE(79986)); const double t117692 = (num(t117691) + 1.0); set(t117689, NM(2831), Value(t117692), SITE(79987)); t117692; });
}
}
if (truthy(({ const Value t117693 = S37_54894; ({ const Value t117694[] = {Value(0.4)}; invoke(t117693, NM(221), SITE(79988), t117694, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117695 = b_54906; ({ const Value t117696[] = {TX(816), Value(1.3)}; invoke(t117695, NM(922), SITE(79989), t117696, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t117697 = b_54906; invoke(t117697, NM(924), SITE(79990), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ride2 32574
Value w8454(const Call& c) { (void)c;     Value S37_54958 = c[0]; Value kind3_54959 = c[1]; Value car3_54960 = c[2]; Value t117902 = c[3]; if (t117902.undef()) t117902 = Value(object()); Value o_54961 = t117902; 
Value p_54962 = ({ const Value t117903 = S37_54958; ({ const Value t117904[] = {kind3_54959, get(car3_54960, NM(7), SITE(80126)), Value((num(get(car3_54960, NM(108), SITE(80127))) - 0.1)), o_54961}; invoke(t117903, NM(927), SITE(80128), t117904, uint32_t(4)); }); });
(void)({ const Value t117905 = S37_54958; ({ const Value t117906[] = {({ const Value t117907 = Value(function(w8455, "", 0, {car3_54960, S37_54958, p_54962, o_54961}, 0)); call(t117907, undefined, nullptr, uint32_t(0)); })}; invoke(t117905, NM(317), SITE(80129), t117906, uint32_t(1)); }); });
return p_54962;
}
// function 33906
Value w8463(const Call& c) { (void)c;   const Value S37_54965 = c.fn->held_()[0]; const Value eat_54972 = c.fn->held_()[1];  Value a2_54981 = c[0]; 
const Value t118037 = listOf((truthy(({ const Value t118035 = S37_54965; ({ const Value t118036[] = {Value(0.32)}; invoke(t118035, NM(221), SITE(80223), t118036, uint32_t(1)); }); })) ? listed({TX(1010)}) : (truthy(({ const Value t118033 = S37_54965; ({ const Value t118034[] = {Value(0.15)}; invoke(t118033, NM(221), SITE(80222), t118034, uint32_t(1)); }); })) ? listed({TX(866)}) : ({ const Value t118031 = S37_54965; ({ const Value t118032[] = {eat_54972}; invoke(t118031, NM(919), SITE(80221), t118032, uint32_t(1)); }); })))); Value p_54982 = element(t118037, 0.0); Value h4_54983 = element(t118037, 1.0); Value c2_54984 = element(t118037, 2.0);
return ({ const Value t118038 = a2_54981; ({ const Value t118039[] = {p_54982, ({ const Value t118040 = S37_54965; ({ const Value t118041[] = {Value(4.0), Value(9.0)}; invoke(t118040, NM(115), SITE(80224), t118041, uint32_t(2)); }); }), made(SHAPE(107), {h4_54983, c2_54984})}; invoke(t118038, NM(922), SITE(80225), t118039, uint32_t(3)); }); });
}
// function 33928
Value w8465(const Call& c) { (void)c;     Value a2_54986 = c[0]; 
(void)({ const double t118043 = 0.0; set(a2_54986, NM(458), Value(t118043), SITE(80227)); t118043; });
(void)({ const Value t118044 = TX(61); set(a2_54986, NM(113), t118044, SITE(80228)); t118044; });
return undefined;
}
// function 35439
static Sleeper g8489(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55046 = c[0]; 
(void)({ const Value t118300 = S37_55046; ({ const Value t118301[] = {TX(1814), get(S37_55046, NM(7), SITE(80426)), add(get(S37_55046, NM(108), SITE(80427)), Value(0.1))}; invoke(t118300, NM(927), SITE(80428), t118301, uint32_t(3)); }); });
Value side7_55047 = ({ const Value t118302 = S37_55046; ({ const Value t118303[] = {TX(12), TX(9)}; invoke(t118302, NM(919), SITE(80429), t118303, uint32_t(2)); }); }); Value a2_55048 = ({ const Value t118304 = S37_55046; ({ const Value t118305[] = {({ const Value t118306 = S37_55046; ({ const Value t118307[] = {TX(39), TX(672)}; invoke(t118306, NM(919), SITE(80430), t118307, uint32_t(2)); }); }), side7_55047}; invoke(t118304, NM(920), SITE(80431), t118305, uint32_t(2)); }); }); Value b_55049 = ({ const Value t118308 = S37_55046; ({ const Value t118309[] = {({ const Value t118310 = S37_55046; ({ const Value t118311[] = {TX(671), TX(886)}; invoke(t118310, NM(919), SITE(80432), t118311, uint32_t(2)); }); }), side7_55047}; invoke(t118308, NM(920), SITE(80433), t118309, uint32_t(2)); }); });
(void)({ const Value t118312 = b_55049; const Value t118314 = get(t118312, NM(7), SITE(80434)); const double t118315 = (num(t118314) - (num(get(b_55049, NM(114), SITE(80435))) * 0.9)); set(t118312, NM(7), Value(t118315), SITE(80436)); t118315; });
(void)(co_await Each{({ const Value t118316 = S37_55046; ({ const Value t118317[] = {({ const Value t118318 = a2_55048; ({ const Value t118319[] = {Value((num(get(S37_55046, NM(7), SITE(80437))) - 0.45)), get(S37_55046, NM(108), SITE(80438))}; invoke(t118318, NM(918), SITE(80439), t118319, uint32_t(2)); }); }), ({ const Value t118320 = b_55049; ({ const Value t118321[] = {add(get(S37_55046, NM(7), SITE(80440)), Value(0.35)), get(S37_55046, NM(108), SITE(80441))}; invoke(t118320, NM(918), SITE(80442), t118321, uint32_t(2)); }); })}; invoke(t118316, NM(270), SITE(80443), t118317, uint32_t(2)); }); })});
(void)({ const double t118323 = ({ const double t118322 = 1.0; set(b_55049, NM(114), Value(t118322), SITE(80444)); t118322; }); set(a2_55048, NM(114), Value(t118323), SITE(80445)); t118323; });
(void)({ const Value t118325 = ({ const Value t118324 = TX(866); set(b_55049, NM(458), t118324, SITE(80446)); t118324; }); set(a2_55048, NM(458), t118325, SITE(80447)); t118325; });
{ double i_55050 = 0.0;
for (; (i_55050 < 4.0); (i_55050 = (i_55050 + 1.0))) {
{
(void)(co_await Each{({ const Value t118327 = S37_55046; ({ const Value t118328[] = {({ const Value t118329 = a2_55048; ({ const Value t118330[] = {({ const Value t118331 = S37_55046; ({ const Value t118332[] = {TX(1010), TX(866), TX(1166), TX(1009)}; invoke(t118331, NM(919), SITE(80448), t118332, uint32_t(4)); }); }), ({ const Value t118333 = S37_55046; ({ const Value t118334[] = {Value(5.0), Value(9.0)}; invoke(t118333, NM(115), SITE(80449), t118334, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t118335 = S37_55046; ({ const Value t118336[] = {TX(676), TX(623)}; invoke(t118335, NM(919), SITE(80450), t118336, uint32_t(2)); }); })})}; invoke(t118329, NM(922), SITE(80451), t118330, uint32_t(3)); }); }), ({ const Value t118337 = b_55049; ({ const Value t118338[] = {({ const Value t118339 = S37_55046; ({ const Value t118340[] = {TX(1010), TX(866), TX(1166)}; invoke(t118339, NM(919), SITE(80452), t118340, uint32_t(3)); }); }), ({ const Value t118341 = S37_55046; ({ const Value t118342[] = {Value(5.0), Value(9.0)}; invoke(t118341, NM(115), SITE(80453), t118342, uint32_t(2)); }); })}; invoke(t118337, NM(922), SITE(80454), t118338, uint32_t(2)); }); })}; invoke(t118327, NM(270), SITE(80455), t118328, uint32_t(2)); }); })});
if (truthy(({ const Value t118343 = S37_55046; ({ const Value t118344[] = {Value(0.3)}; invoke(t118343, NM(221), SITE(80456), t118344, uint32_t(1)); }); }))) {
(void)({ const Value t118345 = S37_55046; ({ const Value t118346[] = {TX(1034), Value((-24.0)), b_55049}; invoke(t118345, NM(902), SITE(80457), t118346, uint32_t(3)); }); });
}
}
} }
(void)({ const double t118348 = ({ const double t118347 = 0.0; set(b_55049, NM(458), Value(t118347), SITE(80458)); t118347; }); set(a2_55048, NM(458), Value(t118348), SITE(80459)); t118348; });
(void)(co_await Each{({ const Value t118349 = S37_55046; ({ const Value t118350[] = {({ const Value t118351 = a2_55048; invoke(t118351, NM(924), SITE(80460), nullptr, uint32_t(0)); }), ({ const Value t118352 = b_55049; invoke(t118352, NM(924), SITE(80461), nullptr, uint32_t(0)); })}; invoke(t118349, NM(270), SITE(80462), t118350, uint32_t(2)); }); })});
co_return undefined;
}
Value w8489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36086
static Sleeper g8547(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55218 = c[0]; 
Value a2_55219 = ({ const Value t119636 = S37_55218; ({ const Value t119637[] = {TX(684)}; invoke(t119636, NM(920), SITE(81371), t119637, uint32_t(1)); }); }); Value b_55220 = ({ const Value t119638 = S37_55218; ({ const Value t119639[] = {TX(684)}; invoke(t119638, NM(920), SITE(81372), t119639, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119640 = S37_55218; ({ const Value t119641[] = {({ const Value t119642 = a2_55219; ({ const Value t119643[] = {Value((num(get(S37_55218, NM(7), SITE(81373))) - 0.5)), get(S37_55218, NM(108), SITE(81374))}; invoke(t119642, NM(918), SITE(81375), t119643, uint32_t(2)); }); }), ({ const Value t119644 = b_55220; ({ const Value t119645[] = {add(get(S37_55218, NM(7), SITE(81376)), Value(0.5)), get(S37_55218, NM(108), SITE(81377))}; invoke(t119644, NM(918), SITE(81378), t119645, uint32_t(2)); }); })}; invoke(t119640, NM(270), SITE(81379), t119641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119646 = S37_55218; ({ const Value t119647[] = {({ const Value t119648 = a2_55219; ({ const Value t119649[] = {TX(790), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t119648, NM(922), SITE(81380), t119649, uint32_t(3)); }); }), ({ const Value t119650 = b_55220; ({ const Value t119651[] = {TX(792), Value(2.0)}; invoke(t119650, NM(922), SITE(81381), t119651, uint32_t(2)); }); })}; invoke(t119646, NM(270), SITE(81382), t119647, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119652[] = {S37_55218, a2_55219, b_55220, ({ const Value t119653 = S37_55218; ({ const Value t119654[] = {Value(14.0), Value(30.0)}; invoke(t119653, NM(115), SITE(81383), t119654, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t119652, uint32_t(4)); })});
(void)(co_await Each{({ const Value t119655 = S37_55218; ({ const Value t119656[] = {({ const Value t119657 = a2_55219; ({ const Value t119658[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t119657, NM(924), SITE(81384), t119658, uint32_t(2)); }); }), ({ const Value t119659 = b_55220; ({ const Value t119660[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t119659, NM(924), SITE(81385), t119660, uint32_t(2)); }); })}; invoke(t119655, NM(270), SITE(81386), t119656, uint32_t(2)); }); })});
co_return undefined;
}
Value w8547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37521
Value w8645(const Call& c) { (void)c;     Value a2_55523 = c[0]; 
return Value(!truthy(get(a2_55523, NM(928), SITE(82367))));
}
// lane 37913
Value w8709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55746 = c[0]; 
Value M7_55747 = get(self, NM(2440), SITE(83055));
return (({ Value t121569 = ({ const Value t121568[] = {Value((num(x_55746) - num(get(M7_55747, NM(7), SITE(83059)))))}; call(G.abs7_1162, undefined, t121568, uint32_t(1)); }); less(t121569, Value((num(get(M7_55747, NM(58), SITE(83060))) / 2.0)), 0); }) ? get(M7_55747, NM(108), SITE(83056)) : Value((30.0 - ({ double t121567 = ({ double t121564 = (30.0 - num(get(M7_55747, NM(108), SITE(83057)))); (t121564 * num(({ const Value t121563[] = {x_55746, Value(14.1)}; call(G.lat_1005, undefined, t121563, uint32_t(2)); }))); }); (t121567 / num(({ const Value t121565[] = {Value(1.0), ({ const Value t121566[] = {get(M7_55747, NM(7), SITE(83058)), Value(14.1)}; call(G.lat_1005, undefined, t121566, uint32_t(2)); })}; call(G.max8_1161, undefined, t121565, uint32_t(2)); }))); }))));
}
// solids 37945
Value w8715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_55774 = get(self, NM(929), SITE(83105));
if (!truthy(P14_55774)) {
return Value(array());
}
if (({ Value t121625 = ({ Value t121623; t121623 = ({ const Value t121624 = get(self, NM(978), SITE(83106)); if (t121624.none()) goto L121622; get(t121624, NM(633), SITE(83107)); }); L121622: t121623; }); !equal(t121625, get(P14_55774, NM(77), SITE(83108))); })) {
(void)({ const Value t121626 = made(SHAPE(1476), {get(P14_55774, NM(77), SITE(83109)), f1463(P14_55774, get(get(self, NM(4), SITE(83110)), NM(78), SITE(83111)))}); set(self, NM(978), t121626, SITE(83112)); t121626; });
}
return get(get(self, NM(978), SITE(83113)), NM(183), SITE(83114));
}
// inside 37951
Value w8716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55775 = c[0]; Value z_55776 = c[1]; 
Value P14_55777 = get(get(self, NM(929), SITE(83115)), NM(77), SITE(83116));
return ({ const Value t121629 = ({ const Value t121627 = get(get(self, NM(1399), SITE(83117)), NM(183), SITE(83118)); ({ const Value t121628[] = {Value(function(w8717, "", 1, {x_55775, P14_55777, z_55776}, 2))}; invoke(t121627, NM(355), SITE(83119), t121628, uint32_t(1)); }); }); truthy(t121629) ? t121629 : null; });
}
// function 38032
Value w8736(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_55837 = c.fn->held_()[0]; const Value a2_55841 = c.fn->held_()[1]; const Value x_55844 = c.fn->held_()[2]; const Value y_55845 = c.fn->held_()[3]; const double m3_55843 = num(c.fn->held_()[4]);   
return f1487(({ Obj* t121826 = object(2); copyInto(t121826, K_55837); t121826->put(NM(873), self); Value{t121826}; }), a2_55841, x_55844, y_55845, m3_55843);
}
// t 44779
Value f9008(Value v_57208) { 
return ({ const Value t124574 = ({ const Value t124572 = v_57208; ({ const Value t124573[] = {Value(function(w9009, "", 1, {}, 2))}; invoke(t124572, NM(16), SITE(85031), t124573, uint32_t(1)); }); }); invoke(t124574, NM(17), SITE(85032), nullptr, uint32_t(0)); });
}
Value w9008(const Call& c) { (void)c;  return Value(f9008(c[0])); }
// hoist 46152
Value w9057(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_1519;
}
// function 46269
Value w9099(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_57255 = c.fn->held_()[0];   
Value l_57256 = ({ const Value t124644 = get(self, NM(4), SITE(85080)); ({ const Value t124645[] = {Value(((num(k_57255) * 1000.0) - 260.0)), Value(((num(k_57255) * 1000.0) + 1260.0))}; invoke(t124644, NM(74), SITE(85081), t124645, uint32_t(2)); }); });
return made(SHAPE(1505), {f9100(Value(function(w9101, "", 1, {}, 2)), l_57256), f9100(Value(function(w9102, "", 1, {}, 2)), l_57256), f9100(Value(function(w9103, "", 1, {}, 2)), l_57256), f9100(Value(function(w9104, "", 1, {}, 2)), l_57256), f9100(Value(function(w9105, "", 1, {}, 2)), l_57256)});
}
// read2 46723
Value w9196(const Call& c) { Globals& G = *now_; (void)c;     Value T4_57718 = c[0]; Value x_57719 = c[1]; Value y_57720 = c[2]; 
(void)(x_57719 = Value((({ Value t125495 = x_57719; (num(t125495) * G.N2_1364); }) + 65536.0)));
(void)(y_57720 = Value((({ Value t125496 = y_57720; (num(t125496) * G.N2_1364); }) + 65536.0)));
double i_57721 = double(i32(num(x_57719)) | i32(0.0)); double j_57722 = double(i32(num(y_57720)) | i32(0.0)); double u_57723 = (num(x_57719) - i_57721); double v_57724 = (num(y_57720) - j_57722); double a2_57725 = double(i32(i_57721) & i32(G.NM2_1365)); double b_57726 = double(i32((i_57721 + 1.0)) & i32(G.NM2_1365)); double c2_57727 = ({ double t125497 = double(i32(j_57722) & i32(G.NM2_1365)); (t125497 * G.N2_1364); }); double d_57728 = ({ double t125498 = double(i32((j_57722 + 1.0)) & i32(G.NM2_1365)); (t125498 * G.N2_1364); }); Value p_57729 = element(T4_57718, (c2_57727 + a2_57725)); Value q2_57730 = element(T4_57718, (d_57728 + a2_57725));
Value l_57731 = add(p_57729, Value(((num(element(T4_57718, (c2_57727 + b_57726))) - num(p_57729)) * u_57723)));
return add(l_57731, Value(((num(add(q2_57730, Value(((num(element(T4_57718, (d_57728 + b_57726))) - num(q2_57730)) * u_57723)))) - num(l_57731)) * v_57724)));
}
// edge5 49003
double f9320(double dir_58647, Value w_58632, Box* d_58634, Value top2_58635) { 
double x_58648 = 0.0;
while (((x_58648 < 110.0) && less(({ const Value t127548 = w_58632; ({ const Value t127549[] = {({ Value t127550 = get(d_58634->v, NM(77), SITE(86767)); add(t127550, Value((dir_58647 * x_58648))); })}; invoke(t127548, NM(40), SITE(86768), t127549, uint32_t(1)); }); }), top2_58635, 0))) {
(void)(x_58648 = (x_58648 + 2.0));
}
return x_58648;
}
// side7 50034
Value f9410(double d_59087, double k_59088, Value hs_59073, double m3_59060, Value K_59050, Value q2_59051, Value time_59057, Value z_59059, double slim4_59066, double H6_59062, double tip2_59065, Value G16_59061) { if (missing(k_59088)) k_59088 = 1.0; 
return ({ const Value t129083 = hs_59073; ({ const Value t129084[] = {Value(function(w9411, "", 1, {Value(d_59087), Value(k_59088), Value(m3_59060), K_59050, q2_59051, time_59057, z_59059, Value(slim4_59066), Value(H6_59062), Value(tip2_59065), G16_59061}, 2))}; invoke(t129083, NM(16), SITE(87981), t129084, uint32_t(1)); }); });
}
// function 50455
Value w9449(const Call& c) { (void)c;   const Value R3_59301 = c.fn->held_()[0];  Value i_59358 = c[0]; 
return Value((num(element(get(R3_59301, NM(1385), SITE(88461)), i_59358)) - 0.7));
}
// function 51247
Value w9511(const Call& c) { (void)c;   const Value col_60134 = c.fn->held_()[0];  Value p2_60135 = c[0]; 
(void)({ const Value t130805 = p2_60135; ({ const Value t130806[] = {TX(6973), col_60134}; invoke(t130805, NM(217), SITE(89423), t130806, uint32_t(2)); }); });
(void)({ const Value t130807 = p2_60135; ({ const Value t130808[] = {Value(0.0), Value(0.022), Value(0.009), TX(6974), Value(0.4)}; invoke(t130807, NM(112), SITE(89424), t130808, uint32_t(5)); }); });
(void)({ const Value t130809 = p2_60135; ({ const Value t130810[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(6974), Value(0.4)}; invoke(t130809, NM(112), SITE(89425), t130810, uint32_t(5)); }); });
return undefined;
}
// radio 51668
Value w9548(const Call& c) { Globals& G = *now_; (void)c;     Value p_60266 = c[0]; Value t131314 = c[1]; if (t131314.undef()) t131314 = Value(object()); Value s2_60267 = t131314; 
(void)({ const Value t131315 = p_60266; ({ const Value t131316[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK5_1499, Value(0.014)}; invoke(t131315, NM(175), SITE(89696), t131316, uint32_t(7)); }); });
(void)({ const Value t131317 = p_60266; ({ const Value t131318[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(7056), Value(0.008)}; invoke(t131317, NM(183), SITE(89697), t131318, uint32_t(3)); }); });
(void)({ const Value t131319 = p_60266; ({ const Value t131320[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t131321 = get(s2_60267, NM(128), SITE(89698)); truthy(t131321) ? t131321 : TX(7057); }), Value(1.0), Value(0.015)}; invoke(t131319, NM(126), SITE(89699), t131320, uint32_t(7)); }); });
(void)({ const Value t131322 = p_60266; ({ const Value t131323[] = {Value(0.085), Value(0.085), Value(0.062), TX(4337)}; invoke(t131322, NM(112), SITE(89700), t131323, uint32_t(4)); }); });
(void)({ const Value t131324 = p_60266; ({ const Value t131325[] = {Value(0.085), Value(0.085), Value(0.03), TX(7058), Value(0.0)}; invoke(t131324, NM(112), SITE(89701), t131325, uint32_t(5)); }); });
(void)({ const Value t131326 = p_60266; ({ const Value t131327[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_60267, NM(101), SITE(89702)), Value(false)) ? TX(7059) : TX(7060))}; invoke(t131326, NM(126), SITE(89703), t131327, uint32_t(5)); }); });
(void)({ const Value t131328 = p_60266; ({ const Value t131329[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t131330 = get(s2_60267, NM(2053), SITE(89704)); !t131330.none() ? t131330 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t131331 = get(s2_60267, NM(2053), SITE(89705)); !t131331.none() ? t131331 : Value(0.4); }))))), Value(0.143)})}), G.RED6_1500, Value(0.006)}; invoke(t131328, NM(183), SITE(89706), t131329, uint32_t(3)); }); });
for (Walk t131332(listed({Value(0.185), Value(0.235)})); t131332.next();) { Value a2_60268 = t131332.now();
(void)({ const Value t131333 = p_60266; ({ const Value t131334[] = {a2_60268, Value(0.06), Value(0.016), TX(7056)}; invoke(t131333, NM(112), SITE(89707), t131334, uint32_t(4)); }); });
}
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
// dog 51761
Value w9564(const Call& c) { (void)c;     Value p_60318 = c[0]; Value t131496 = c[1]; if (t131496.undef()) t131496 = Value(object()); Value s2_60319 = t131496; 
Value f3_60320 = TX(7091); Value d_60321 = TX(7092); Value w_60322 = TX(7093); Value t_60323 = ({ const Value t131497 = get(s2_60319, NM(122), SITE(89793)); truthy(t131497) ? t131497 : Value(0.0); }); double br_60324 = (std::sin((num(t_60323) * 2.1)) * 0.008); double tail3_60325 = (truthy(get(s2_60319, NM(754), SITE(89795))) ? ({ double t131498 = (std::sin((num(t_60323) * 15.0)) * 0.12); (t131498 * num(get(s2_60319, NM(754), SITE(89794)))); }) : 0.0);
if ((equal(get(s2_60319, NM(1713), SITE(89796)), TX(62)) || equal(get(s2_60319, NM(1713), SITE(89797)), TX(866)))) {
{
if (equal(get(s2_60319, NM(1713), SITE(89798)), TX(866))) {
{
(void)({ const Value t131499 = p_60318; ({ const Value t131500[] = {glue({TX(7094), Value((0.04 + tail3_60325)), TX(7095), Value((0.1 + tail3_60325))}), Value(0.0), f3_60320, Value(0.035)}; invoke(t131499, NM(217), SITE(89799), t131500, uint32_t(4)); }); });
(void)({ const Value t131501 = p_60318; ({ const Value t131502[] = {TX(7096), f3_60320}; invoke(t131501, NM(217), SITE(89800), t131502, uint32_t(2)); }); });
(void)({ const Value t131503 = p_60318; ({ const Value t131504[] = {TX(7097), w_60322, Value(0.0)}; invoke(t131503, NM(217), SITE(89801), t131504, uint32_t(3)); }); });
(void)({ const Value t131505 = p_60318; ({ const Value t131506[] = {Value(0.12), Value(0.55), Value(function(w9565, "", 1, {s2_60319, f3_60320, d_60321, w_60322}, 2)), Value((truthy(get(s2_60319, NM(635), SITE(89802))) ? 0.35 : 0.0))}; invoke(t131505, NM(431), SITE(89803), t131506, uint32_t(4)); }); });
return undefined;
}
}
Value a2_60326 = ({ const Value t131507 = get(s2_60319, NM(111), SITE(89804)); truthy(t131507) ? t131507 : Value(0.0); });
for (Walk t131508(listed({listed({Value((-0.24)), Value(0.4), d_60321}), listed({Value(0.17), Value(1.9), d_60321}), listed({Value((-0.19)), Value(3.5), f3_60320}), listed({Value(0.22), Value(5.0), f3_60320})})); t131508.next();) { const Value t131509 = listOf(t131508.now()); Value x_60328 = element(t131509, 0.0); Value q2_60329 = element(t131509, 1.0); Value c2_60330 = element(t131509, 2.0);
{
double S37_60331 = (std::sin(num(add(a2_60326, q2_60329))) * 0.1);
(void)({ const Value t131510 = p_60318; ({ const Value t131511[] = {listed({listed({x_60328, Value(0.28)}), listed({Value((num(add(x_60328, Value((S37_60331 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_60328, Value(S37_60331)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_60326, q2_60329)))) * 0.04)))})}), c2_60330, Value(0.045)}; invoke(t131510, NM(255), SITE(89805), t131511, uint32_t(3)); }); });
}
}
(void)({ const Value t131512 = p_60318; ({ const Value t131513[] = {glue({TX(7098), Value((0.46 + tail3_60325)), TX(7099), Value((0.55 + tail3_60325))}), Value(0.0), f3_60320, Value(0.035)}; invoke(t131512, NM(217), SITE(89806), t131513, uint32_t(4)); }); });
(void)({ const Value t131514 = p_60318; ({ const Value t131515[] = {TX(7100), f3_60320}; invoke(t131514, NM(217), SITE(89807), t131515, uint32_t(2)); }); });
(void)({ const Value t131516 = p_60318; ({ const Value t131517[] = {TX(7101), w_60322, Value(0.0)}; invoke(t131516, NM(217), SITE(89808), t131517, uint32_t(3)); }); });
(void)({ const Value t131518 = p_60318; ({ const Value t131519[] = {Value(0.33), Value(0.47), Value(function(w9566, "", 1, {s2_60319, f3_60320, d_60321, w_60322}, 2)), Value((truthy(get(s2_60319, NM(450), SITE(89809))) ? (-0.6) : 0.0))}; invoke(t131518, NM(431), SITE(89810), t131519, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t131520 = p_60318; ({ const Value t131521[] = {glue({TX(7102), Value((0.04 + (tail3_60325 * 0.6))), TX(7103), Value((0.1 + tail3_60325))}), Value(0.0), f3_60320, Value(0.04)}; invoke(t131520, NM(217), SITE(89811), t131521, uint32_t(4)); }); });
(void)({ const Value t131522 = p_60318; ({ const Value t131523[] = {glue({TX(7104), Value((0.2 + br_60324)), TX(1647), Value((0.24 + br_60324)), TX(7105), Value((0.25 + br_60324)), TX(7106)}), f3_60320}; invoke(t131522, NM(217), SITE(89812), t131523, uint32_t(2)); }); });
(void)({ const Value t131524 = p_60318; ({ const Value t131525[] = {glue({TX(7107)}), f3_60320}; invoke(t131524, NM(217), SITE(89813), t131525, uint32_t(2)); }); });
(void)({ const Value t131526 = p_60318; ({ const Value t131527[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_60322, Value(0.045)}; invoke(t131526, NM(255), SITE(89814), t131527, uint32_t(3)); }); });
if (equal(get(s2_60319, NM(1713), SITE(89815)), TX(790))) {
(void)({ const Value t131528 = p_60318; ({ const Value t131529[] = {Value(0.55), Value(0.25), Value(function(w9567, "", 1, {s2_60319, f3_60320, d_60321, w_60322}, 2))}; invoke(t131528, NM(431), SITE(89816), t131529, uint32_t(3)); }); });
} else {
(void)({ const Value t131530 = p_60318; ({ const Value t131531[] = {Value(0.56), Value(0.1), Value(function(w9568, "", 1, {s2_60319, f3_60320, d_60321, w_60322}, 2)), Value((-0.12))}; invoke(t131530, NM(431), SITE(89817), t131531, uint32_t(4)); }); });
}
return undefined;
}
// function 51797
Value w9570(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60340 = c[0]; 
return ({ const Value t131556[] = {p2_60340, Value(0.14), TX(3758)}; call(G.spanner_1527, undefined, t131556, uint32_t(3)); });
}
// oldfort 59691
Value w9835(const Call& c) { Globals& G = *now_; (void)c;     Value K_61663 = c[0]; Value i_61664 = c[1]; Value T4_61665 = c[2]; 
Value P14_61666 = f126(K_61663, T4_61665, made(SHAPE(1274), {({ const Value t134390 = K_61663; ({ const Value t134391[] = {Value(0.7), get(T4_61665, NM(235), SITE(91572))}; invoke(t134390, NM(30), SITE(91573), t134391, uint32_t(2)); }); }), Value((less(({ const Value t134392 = T4_61665; ({ const Value t134393[] = {Value(1.0)}; invoke(t134392, NM(126), SITE(91574), t134393, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_61667 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t134394 = P14_61666; ({ const Value t134395[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_61667}; invoke(t134394, NM(245), SITE(91575), t134395, uint32_t(2)); }); });
if (less(get(K_61663, NM(332), SITE(91576)), Value(0.3), 1)) {
(void)({ const Value t134396[] = {K_61663, P14_61666, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w9836, "", 1, {T4_61665}, 2))}; call(G.cap_552, undefined, t134396, uint32_t(4)); });
}
(void)({ const Value t134397 = P14_61666; ({ const Value t134398[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_61664, NM(106), SITE(91577)), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t134397, NM(254), SITE(91578), t134398, uint32_t(10)); }); });
for (Walk t134399(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t134399.next();) { Value a2_61669 = t134399.now();
(void)({ const Value t134400 = P14_61666; ({ const Value t134401[] = {listed({listed({Value((num(a2_61669) - 4.0)), Value(11.0)}), listed({Value((num(a2_61669) - 3.0)), Value(14.0)}), listed({a2_61669, Value(15.0)}), listed({add(a2_61669, Value(3.0)), Value(14.0)}), listed({add(a2_61669, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t134400, NM(245), SITE(91579), t134401, uint32_t(2)); }); });
}
(void)({ const Value t134402 = P14_61666; ({ const Value t134403[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P14_61666, NM(239), SITE(91580)), Value(0.8)}; invoke(t134402, NM(246), SITE(91581), t134403, uint32_t(3)); }); });
(void)({ const Value t134404 = P14_61666; ({ const Value t134405[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t134404, NM(246), SITE(91582), t134405, uint32_t(3)); }); });
return undefined;
}
// marble 60048
Value w9860(const Call& c) { Globals& G = *now_; (void)c;     Value K_61897 = c[0]; Value i_61898 = c[1]; Value T4_61899 = c[2]; 
Value g_61900 = ({ const Value t135095 = K_61897; ({ const Value t135096[] = {Value(0.5), get(T4_61899, NM(235), SITE(92018))}; invoke(t135095, NM(30), SITE(92019), t135096, uint32_t(2)); }); }); Value P14_61901 = f126(K_61897, T4_61899, made(SHAPE(1274), {g_61900, Value((less(({ const Value t135097 = T4_61899; ({ const Value t135098[] = {Value(1.0)}; invoke(t135097, NM(126), SITE(92020), t135098, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_61902 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__61903 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_61904 = 0.0;
for (; (e_61904 <= 26.0); (e_61904 = (e_61904 + 1.0))) {
{
double u_61905 = (e_61904 / 26.0);
(void)({ const Value t135100 = hill__61903; ({ const Value t135101[] = {listed({Value(((-116.0) + (236.0 * u_61905))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_61905)))), 0.8)) + (14.0 * num(({ const Value t135102[] = {get(i_61898, NM(106), SITE(92021)), Value(6.0), Value((u_61905 * 7.0))}; call(G.noise_225, undefined, t135102, uint32_t(3)); })))) - 4.0))})}; invoke(t135100, NM(2), SITE(92022), t135101, uint32_t(1)); }); });
}
} }
(void)({ const Value t135103 = hill__61903; ({ const Value t135104[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t135103, NM(2), SITE(92023), t135104, uint32_t(1)); }); });
(void)({ const Value t135105 = P14_61901; ({ const Value t135106[] = {hill__61903, ({ const Value t135107[] = {K_61897, get(i_61898, NM(108), SITE(92024)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__551, undefined, t135107, uint32_t(4)); })}; invoke(t135105, NM(245), SITE(92025), t135106, uint32_t(2)); }); });
{ double e_61906 = 0.0;
for (; (e_61906 < 16.0); (e_61906 = (e_61906 + 1.0))) {
{
double a2_61907 = (less(({ const Value t135113 = T4_61899; ({ const Value t135114[] = {Value(20.0), Value(e_61906)}; invoke(t135113, NM(126), SITE(92028), t135114, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t135109 = T4_61899; ({ const Value t135110[] = {Value(21.0), Value(e_61906)}; invoke(t135109, NM(126), SITE(92026), t135110, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t135111 = T4_61899; ({ const Value t135112[] = {Value(21.0), Value(e_61906)}; invoke(t135111, NM(126), SITE(92027), t135112, uint32_t(2)); }); })))));
(void)({ const Value t135115 = P14_61901; ({ const Value t135116[] = {Value(a2_61907), Value(((-4.0) + ((26.0 * num(({ const Value t135117 = T4_61899; ({ const Value t135118[] = {Value(22.0), Value(e_61906)}; invoke(t135117, NM(126), SITE(92029), t135118, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_61907) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t135119 = T4_61899; ({ const Value t135120[] = {Value(23.0), Value(e_61906)}; invoke(t135119, NM(126), SITE(92030), t135120, uint32_t(2)); }); }))))), TX(105), Value(e_61906)}; invoke(t135115, NM(261), SITE(92031), t135116, uint32_t(5)); }); });
}
} }
{ Box* e_61908 = box(Value(0.0));
for (bool t135121 = false;; t135121 = true) { if (t135121) { e_61908 = box(e_61908->v); (e_61908->v = Value((num(e_61908->v) + 1.0)));
 } if (!less(e_61908->v, Value(6.0), 0)) break;
{
double a2_61909 = ({ double t135124 = ((-62.0) + (num(e_61908->v) * 9.0)); (t135124 + (6.0 * num(({ const Value t135122 = T4_61899; ({ const Value t135123[] = {Value(1.0), e_61908->v}; invoke(t135122, NM(126), SITE(92032), t135123, uint32_t(2)); }); })))); }); double W8_61910 = (128.0 - (num(e_61908->v) * 15.0));
(void)({ const Value t135125 = P14_61901; ({ const Value t135126[] = {Value(a2_61909), Value(((num(e_61908->v) * 13.0) - 4.0)), Value(W8_61910), Value(13.4), (truthy(double(i32(num(e_61908->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_61902)}; invoke(t135125, NM(82), SITE(92033), t135126, uint32_t(5)); }); });
(void)({ const Value t135127 = P14_61901; ({ const Value t135128[] = {({ const Value t135129 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t135130[] = {Value(function(w9861, "", 1, {Value(a2_61909), Value(W8_61910), Value(reinterpret_cast<uint64_t>(e_61908), 0)}, 2))}; invoke(t135129, NM(16), SITE(92034), t135130, uint32_t(1)); }); }), ({ const Value t135131 = K_61897; ({ const Value t135132[] = {G.BLACK2_393, Value(0.18)}; invoke(t135131, NM(233), SITE(92035), t135132, uint32_t(2)); }); }), Value(0.7)}; invoke(t135127, NM(246), SITE(92036), t135128, uint32_t(3)); }); });
}
} }
(void)({ const Value t135133 = P14_61901; ({ const Value t135134[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P14_61901, NM(235), SITE(92037))))))}; invoke(t135133, NM(246), SITE(92038), t135134, uint32_t(3)); }); });
(void)({ const Value t135135 = P14_61901; ({ const Value t135136[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_61902}; invoke(t135135, NM(82), SITE(92039), t135136, uint32_t(5)); }); });
{ double e_61912 = 0.0;
for (; (e_61912 < 5.0); (e_61912 = (e_61912 + 1.0))) {
(void)({ const Value t135138 = P14_61901; ({ const Value t135139[] = {Value(((-104.0) + (e_61912 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t135140 = T4_61899; ({ const Value t135141[] = {Value(3.0), Value(e_61912)}; invoke(t135140, NM(126), SITE(92040), t135141, uint32_t(2)); }); }))))), w_61902}; invoke(t135138, NM(82), SITE(92041), t135139, uint32_t(5)); }); });
} }
return undefined;
}
// function 60134
Value w9877(const Call& c) { Globals& G = *now_; (void)c;   const Value X_61965 = c.fn->held_()[0]; const Value wide4_61966 = c.fn->held_()[1];  Value q2_61967 = c[0]; 
return ({ const Value t135236 = ({ const bool t135233 = equal(get(q2_61967, NM(56), SITE(92119)), TX(172)); !t135233 ? Value(t135233) : ({ Value t135232 = G.AIR5_1791; element(t135232, get(q2_61967, NM(85), SITE(92120))); }); }); !truthy(t135236) ? t135236 : Value(({ double t135235 = std::fabs((num(X_61965) - num(get(q2_61967, NM(77), SITE(92121))))); less(Value(t135235), add(({ Value t135234 = G.AIR5_1791; element(t135234, get(q2_61967, NM(85), SITE(92122))); }), wide4_61966), 0); })); });
}
// vineyards 60515
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value X_62186 = c[0]; Value z_62187 = c[1]; Value base10_62188 = c[2]; Value k_62189 = c[3]; Value sd_62190 = c[4]; Value w_62191 = c[5]; 
Value V3_62192 = get(G.LEVEL3_1813, NM(2975), SITE(92468)); Value B12_62193 = ({ const Value t135831[] = {w_62191, X_62186}; call(G.far2_475, undefined, t135831, uint32_t(2)); }); Value R3_62194 = ({ const Value t135832[] = {sd_62190, add(Value(1430.0), k_62189), Value((num(X_62186) / ((num(z_62187) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t135832, uint32_t(3)); }); Value q2_62195 = ({ const Value t135833[] = {sd_62190, add(Value(1440.0), k_62189), Value((num(X_62186) / ((num(z_62187) * 0.16) + 60.0)))}; call(G.noise_225, undefined, t135833, uint32_t(3)); });
if (less(z_62187, Value(62.0), 0)) {
return Value(({ double t135835 = ({ Value t135834 = add(V3_62192, Value(2.0)); Jmax(num(t135834), (num(base10_62188) - 3.0)); }); (t135835 + (0.4 * num(q2_62195))); }));
}
if (less(z_62187, Value(80.0), 0)) {
return Value(({ double t135837 = ({ Value t135836 = add(V3_62192, Value(1.6)); Jmax(num(t135836), (num(base10_62188) - 5.0)); }); (t135837 + (0.4 * num(q2_62195))); }));
}
if (less(z_62187, B12_62193, 0)) {
return Value((num(V3_62192) - 3.0));
}
double d_62196 = (num(z_62187) - Jmax(80.0, num(B12_62193)));
return ({ Value t135839 = ({ Value t135838 = add(V3_62192, Value(4.0)); add(t135838, Value(((1.0 - std::exp(((-d_62196) / 900.0))) * (205.0 + (60.0 * num(R3_62194)))))); }); add(t135839, Value(((1.4 + (num(z_62187) * 0.008)) * num(q2_62195)))); });
}
// has 60629
Value w9949(const Call& c) { (void)c;     Value R3_62310 = c[0]; 
return get(R3_62310, NM(1823), SITE(92615));
}
// ashore 60851
Value w9967(const Call& c) { (void)c;     Value f3_62392 = c[0]; 
return ({ const Value t136199 = global(NM(50), SITE(92711)); ({ const Value t136200[] = {Value(function(w9968, "", 3, {f3_62392}, 2)), made(SHAPE(845), {f3_62392})}; invoke(t136199, NM(427), SITE(92712), t136200, uint32_t(2)); }); });
}
// species 60908
Value w9983(const Call& c) { Globals& G = *now_; (void)c;     Value r_62427 = c[0]; Value d_62428 = c[1]; Value H6_62429 = c[2]; 
return (less(r_62427, Value(0.5), 0) ? listed({TX(82), Value(8.0), Value(16.0)}) : (less(r_62427, Value(0.74), 0) ? (less(H6_62429, add(get(G.LEVEL3_1813, NM(1512), SITE(92762)), Value(110.0)), 1) ? listed({TX(105), Value(12.0), Value(22.0)}) : listed({TX(7354), Value(11.0), Value(19.0)})) : (less(r_62427, Value(0.84), 0) ? (less(H6_62429, add(get(G.LEVEL3_1813, NM(1512), SITE(92763)), Value(110.0)), 1) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(106), Value(10.0), Value(16.0)})) : listed({TX(88), Value(1.2), Value(3.0)}))));
}
// pinyon 62250
Value w10126(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137416[] = {Value(6.0), G.pinyon_1907}; call(G.set3_1894, undefined, t137416, uint32_t(2)); });
}
// arch 63113
Value w10164(const Call& c) { Globals& G = *now_; (void)c;     Value K_63303 = c[0]; Value i_63304 = c[1]; Value T4_63305 = c[2]; 
const Value t138473 = T4_63305; needObject(t138473); Value r_63306 = get(t138473, NM(126), SITE(94047)); const Value t138474 = K_63303; needObject(t138474); Value c2_63307 = get(t138474, NM(128), SITE(94048)); Value L3_63308 = get(t138474, NM(171), SITE(94049)); double m3_63309 = (num(get(T4_63305, NM(235), SITE(94050))) * 1.5); Value P14_63310 = ({ const Value t138475[] = {K_63303, get(T4_63305, NM(83), SITE(94051)), add(get(T4_63305, NM(8), SITE(94052)), Value(2.0)), Value(m3_63309), get(T4_63305, NM(48), SITE(94053)), ({ const Value t138476[] = {K_63303}; call(G.sunSide_1915, undefined, t138476, uint32_t(1)); })}; call(G.pen4_1889, undefined, t138475, uint32_t(6)); }); Value g_63311 = ({ const Value t138477[] = {K_63303}; call(G.dusk_1916, undefined, t138477, uint32_t(1)); });
(void)({ const double t138478 = 0.9; set(c2_63307, NM(162), Value(t138478), SITE(94054)); t138478; });
(void)({ const Value t138479 = c2_63307; invoke(t138479, NM(159), SITE(94055), nullptr, uint32_t(0)); });
Value l_63313 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_63314 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t138480 = l_63313; ({ const Value t138481[] = {Value(function(w10166, "", 2, {c2_63307, P14_63310}, 2))}; invoke(t138480, NM(21), SITE(94056), t138481, uint32_t(1)); }); });
(void)({ const Value t138482 = c2_63307; invoke(t138482, NM(164), SITE(94057), nullptr, uint32_t(0)); });
(void)({ const Value t138483 = q2_63314; ({ const Value t138484[] = {Value(function(w10167, "", 2, {c2_63307, P14_63310}, 2))}; invoke(t138483, NM(21), SITE(94058), t138484, uint32_t(1)); }); });
(void)({ const Value t138485 = c2_63307; invoke(t138485, NM(164), SITE(94059), nullptr, uint32_t(0)); });
(void)({ const Value t138486 = f10165(listed({Value(188.0), Value(104.0), Value(70.0)}), K_63303, i_63304, L3_63308, g_63311); set(c2_63307, NM(25), t138486, SITE(94060)); t138486; });
(void)({ const Value t138487 = c2_63307; ({ const Value t138488[] = {TX(207)}; invoke(t138487, NM(161), SITE(94061), t138488, uint32_t(1)); }); });
(void)({ const Value t138489 = get(T4_63305, NM(48), SITE(94062)); set(c2_63307, NM(158), t138489, SITE(94063)); t138489; });
(void)({ const Value t138490 = c2_63307; invoke(t138490, NM(163), SITE(94064), nullptr, uint32_t(0)); });
(void)({ const Value t138491 = P14_63310; ({ const Value t138492[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t138493 = K_63303; ({ const Value t138494[] = {({ const Value t138495 = get(K_63303, NM(171), SITE(94065)); ({ const Value t138496[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t138495, NM(267), SITE(94066), t138496, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L3_63308, NM(262), SITE(94067)))))))}; invoke(t138493, NM(233), SITE(94068), t138494, uint32_t(2)); }); }), Value(false)}; invoke(t138491, NM(245), SITE(94069), t138492, uint32_t(3)); }); });
(void)({ const Value t138497 = P14_63310; ({ const Value t138498[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t138499 = K_63303; ({ const Value t138500[] = {({ const Value t138501 = get(K_63303, NM(171), SITE(94070)); ({ const Value t138502[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t138501, NM(267), SITE(94071), t138502, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L3_63308, NM(262), SITE(94072)))))))}; invoke(t138499, NM(233), SITE(94073), t138500, uint32_t(2)); }); }), Value(false)}; invoke(t138497, NM(245), SITE(94074), t138498, uint32_t(3)); }); });
(void)({ const Value t138503 = P14_63310; ({ const Value t138504[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t138505 = K_63303; ({ const Value t138506[] = {({ const Value t138507 = get(K_63303, NM(171), SITE(94075)); ({ const Value t138508[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t138507, NM(267), SITE(94076), t138508, uint32_t(1)); }); }), Value(0.6)}; invoke(t138505, NM(233), SITE(94077), t138506, uint32_t(2)); }); }), Value(0.8)}; invoke(t138503, NM(246), SITE(94078), t138504, uint32_t(3)); }); });
(void)({ r_63306; undefined; });
return undefined;
}
// function 63199
Value w10175(const Call& c) { (void)c;   const Value K_63352 = c.fn->held_()[0]; const Value i_63353 = c.fn->held_()[1];  Value X_63361 = c[0]; 
return ({ const Value t138716 = get(K_63352, NM(78), SITE(94222)); ({ const Value t138717[] = {X_63361, Value((num(get(i_63353, NM(108), SITE(94223))) - 2.0))}; invoke(t138716, NM(53), SITE(94224), t138717, uint32_t(2)); }); });
}
// r 63776
Value f10239(double n3_63720, Value i_63710) { Globals& G = *now_; 
return ({ const Value t139693[] = {get(i_63710, NM(106), SITE(94923)), Value(n3_63720)}; call(G.hash_224, undefined, t139693, uint32_t(2)); });
}
// roof 63799
Value w10243(const Call& c) { Globals& G = *now_; (void)c;     Value K_63724 = c[0]; Value i_63725 = c[1]; Value B12_63726 = c[2]; Value T4_63727 = c[3]; Value box10_63728 = c[4]; 
Value P14_63729 = ({ const Value t139700[] = {K_63724, ({ const Value t139701 = B12_63726; ({ const Value t139702[] = {Value(0.0)}; invoke(t139701, NM(83), SITE(94927), t139702, uint32_t(1)); }); }), ({ const Value t139703 = B12_63726; ({ const Value t139704[] = {Value(0.0)}; invoke(t139703, NM(241), SITE(94928), t139704, uint32_t(1)); }); }), get(B12_63726, NM(235), SITE(94929)), get(T4_63727, NM(239), SITE(94930))}; call(G.pen4_1889, undefined, t139700, uint32_t(5)); }); Value F6_63730 = ({ const Value t139705[] = {Value(22.0)}; call(box10_63728, undefined, t139705, uint32_t(1)); }); double y_63731 = 4.5; const Value t139706 = K_63724; needObject(t139706); Value c2_63733 = get(t139706, NM(128), SITE(94931)); Value L3_63734 = get(t139706, NM(171), SITE(94932)); Value acc_63735 = ({ const Value t139707 = K_63724; ({ const Value t139708[] = {({ const Value t139709 = T4_63727; ({ const Value t139710[] = {get(T4_63727, NM(867), SITE(94933))}; invoke(t139709, NM(633), SITE(94934), t139710, uint32_t(1)); }); })}; invoke(t139707, NM(233), SITE(94935), t139708, uint32_t(1)); }); });
for (Walk t139711(listed({Value((-11.5)), Value(11.5)})); t139711.next();) { Value a2_63737 = t139711.now();
(void)({ const Value t139712 = P14_63729; ({ const Value t139713[] = {Value((num(a2_63737) - 0.17)), Value(0.0), Value(0.34), Value(y_63731), f10244(listed({Value(170.0), Value(164.0), Value(150.0)}), K_63724, T4_63727)}; invoke(t139712, NM(82), SITE(94936), t139713, uint32_t(5)); }); });
}
(void)({ const Value t139714 = c2_63733; invoke(t139714, NM(159), SITE(94937), nullptr, uint32_t(0)); });
(void)({ const Value t139715 = c2_63733; ({ const Value t139716[] = {({ const Value t139717 = B12_63726; ({ const Value t139718[] = {Value((-13.0))}; invoke(t139717, NM(83), SITE(94938), t139718, uint32_t(1)); }); }), ({ const Value t139719 = B12_63726; ({ const Value t139720[] = {Value(y_63731)}; invoke(t139719, NM(241), SITE(94939), t139720, uint32_t(1)); }); })}; invoke(t139715, NM(166), SITE(94940), t139716, uint32_t(2)); }); });
(void)({ const Value t139721 = c2_63733; ({ const Value t139722[] = {({ const Value t139723 = B12_63726; ({ const Value t139724[] = {Value(13.0)}; invoke(t139723, NM(83), SITE(94941), t139724, uint32_t(1)); }); }), ({ const Value t139725 = B12_63726; ({ const Value t139726[] = {Value(y_63731)}; invoke(t139725, NM(241), SITE(94942), t139726, uint32_t(1)); }); })}; invoke(t139721, NM(165), SITE(94943), t139722, uint32_t(2)); }); });
(void)({ const Value t139727 = c2_63733; ({ const Value t139728[] = {({ const Value t139729 = F6_63730; ({ const Value t139730[] = {Value(13.0)}; invoke(t139729, NM(83), SITE(94944), t139730, uint32_t(1)); }); }), ({ const Value t139731 = F6_63730; ({ const Value t139732[] = {Value(y_63731)}; invoke(t139731, NM(241), SITE(94945), t139732, uint32_t(1)); }); })}; invoke(t139727, NM(165), SITE(94946), t139728, uint32_t(2)); }); });
(void)({ const Value t139733 = c2_63733; ({ const Value t139734[] = {({ const Value t139735 = F6_63730; ({ const Value t139736[] = {Value((-13.0))}; invoke(t139735, NM(83), SITE(94947), t139736, uint32_t(1)); }); }), ({ const Value t139737 = F6_63730; ({ const Value t139738[] = {Value(y_63731)}; invoke(t139737, NM(241), SITE(94948), t139738, uint32_t(1)); }); })}; invoke(t139733, NM(165), SITE(94949), t139734, uint32_t(2)); }); });
(void)({ const Value t139739 = c2_63733; invoke(t139739, NM(164), SITE(94950), nullptr, uint32_t(0)); });
(void)({ const Value t139746 = ({ const Value t139740 = K_63724; ({ const Value t139741[] = {({ const Value t139742 = K_63724; ({ const Value t139743[] = {({ const Value t139744 = T4_63727; ({ const Value t139745[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t139744, NM(633), SITE(94951), t139745, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L3_63734, NM(203), SITE(94952)))))}; invoke(t139742, NM(234), SITE(94953), t139743, uint32_t(3)); }); })}; invoke(t139740, NM(233), SITE(94954), t139741, uint32_t(1)); }); }); set(c2_63733, NM(25), t139746, SITE(94955)); t139746; });
(void)({ const Value t139747 = c2_63733; invoke(t139747, NM(161), SITE(94956), nullptr, uint32_t(0)); });
(void)({ const Value t139748 = P14_63729; ({ const Value t139749[] = {listed({listed({Value((-13.6)), Value((y_63731 - 0.1))}), listed({Value((-13.1)), Value((y_63731 + 0.85))}), listed({Value(13.1), Value((y_63731 + 0.85))}), listed({Value(13.6), Value((y_63731 - 0.1))})}), f10244(listed({Value(222.0), Value(212.0), Value(188.0)}), K_63724, T4_63727)}; invoke(t139748, NM(245), SITE(94957), t139749, uint32_t(2)); }); });
(void)({ const Value t139750 = P14_63729; ({ const Value t139751[] = {Value((-13.5)), Value((y_63731 - 0.1)), Value(27.0), Value(0.3), acc_63735, Value(false)}; invoke(t139750, NM(82), SITE(94958), t139751, uint32_t(6)); }); });
(void)({ const Value t139752[] = {K_63724, P14_63729, listed({listed({listed({Value((-13.4)), Value((y_63731 + 0.32))}), listed({Value(13.4), Value((y_63731 + 0.32))})})}), ({ Value t139754 = G.NEON2_1886; element(t139754, ({ Value t139753 = listed({TX(45), TX(2065), TX(1983)}); element(t139753, Jmod(num(get(i_63725, NM(106), SITE(94959))), 3.0)); })); }), Value(1.2)}; call(G.tube3_1891, undefined, t139752, uint32_t(5)); });
(void)({ const Value t139755[] = {K_63724, P14_63729, ({ Value t139756 = listed({TX(7511), TX(4952), TX(7512), TX(7513)}); element(t139756, Jmod(num(get(i_63725, NM(106), SITE(94960))), 4.0)); }), Value(0.0), Value((y_63731 + 1.05)), Value(1.15), ({ Value t139758 = G.NEON2_1886; element(t139758, ({ Value t139757 = listed({TX(1983), TX(45), TX(2065)}); element(t139757, Jmod(num(get(i_63725, NM(106), SITE(94961))), 3.0)); })); }), ({ const Value t139759[] = {K_63724, get(i_63725, NM(106), SITE(94962))}; call(G.flick_1893, undefined, t139759, uint32_t(2)); })}; call(G.neonText_1892, undefined, t139755, uint32_t(8)); });
if (less(get(L3_63734, NM(203), SITE(94963)), Value(0.01), 1)) {
{
(void)({ const Value t139762 = ({ const Value t139760 = K_63724; ({ const Value t139761[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_63734, NM(203), SITE(94964))))))}; invoke(t139760, NM(233), SITE(94965), t139761, uint32_t(2)); }); }); set(c2_63733, NM(25), t139762, SITE(94966)); t139762; });
{ double e_63738 = (-10.0);
for (; (e_63738 <= 10.0); (void)(e_63738 = (e_63738 + 4.0))) {
(void)({ const Value t139764 = c2_63733; ({ const Value t139765[] = {({ const Value t139766 = B12_63726; ({ const Value t139767[] = {Value(e_63738)}; invoke(t139766, NM(83), SITE(94967), t139767, uint32_t(1)); }); }), ({ const Value t139768 = B12_63726; ({ const Value t139769[] = {Value((y_63731 - 0.2))}; invoke(t139768, NM(241), SITE(94968), t139769, uint32_t(1)); }); }), Value((1.4 * num(get(B12_63726, NM(235), SITE(94969))))), Value(1.6)}; invoke(t139764, NM(44), SITE(94970), t139765, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// palmtree 63944
Value w10281(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139923[] = {Value(6.0), G.palmtree_1960}; call(G.set4_1954, undefined, t139923, uint32_t(2)); });
}
// raftcamp 69014
Value w10724(const Call& c) { Globals& G = *now_; (void)c;     Value K_66333 = c[0]; Value i_66334 = c[1]; Value T4_66335 = c[2]; 
Value P14_66336 = ({ const Value t146061[] = {K_66333, ({ const Value t146062[] = {K_66333, i_66334, T4_66335}; call(G.atRoad_2083, undefined, t146062, uint32_t(3)); })}; call(G.kit4_2081, undefined, t146061, uint32_t(2)); });
{
Value G16_66341 = get(({ Value t146065 = get(K_66333, NM(372), SITE(98755)); element(t146065, get(({ const Value t146063 = get(K_66333, NM(119), SITE(98756)); ({ const Value t146064[] = {get(i_66334, NM(77), SITE(98757)), Value(12.0)}; invoke(t146063, NM(53), SITE(98758), t146064, uint32_t(2)); }); }), NM(376), SITE(98759))); }), NM(364), SITE(98760));
(void)({ const Value t146066 = P14_66336; ({ const Value t146067[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t146068 = K_66333; ({ const Value t146069[] = {({ const Value t146070 = K_66333; ({ const Value t146071[] = {Value(0.0), ({ const Value t146072 = get(K_66333, NM(171), SITE(98761)); ({ const Value t146073[] = {(truthy(({ const Value t146074 = global(NM(154), SITE(98762)); ({ const Value t146075[] = {G16_66341}; invoke(t146074, NM(1466), SITE(98763), t146075, uint32_t(1)); }); })) ? G16_66341 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t146072, NM(267), SITE(98764), t146073, uint32_t(1)); }); })}; invoke(t146070, NM(284), SITE(98765), t146071, uint32_t(2)); }); })}; invoke(t146068, NM(233), SITE(98766), t146069, uint32_t(1)); }); }), Value(false)}; invoke(t146066, NM(245), SITE(98767), t146067, uint32_t(3)); }); });
}
(void)f10725((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P14_66336);
(void)f10725((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P14_66336);
for (Walk t146076(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t146076.next();) { const Value t146077 = listOf(t146076.now()); Value a2_66342 = element(t146077, 0.0); Value q2_66343 = element(t146077, 1.0);
{
(void)({ const Value t146078 = P14_66336; ({ const Value t146079[] = {listed({listed({Value((num(a2_66342) - 1.7)), Value(0.0)}), listed({Value((num(a2_66342) - 0.3)), Value(1.3)}), listed({add(a2_66342, Value(0.4)), Value(1.3)}), listed({add(a2_66342, Value(1.7)), Value(0.0)})}), q2_66343}; invoke(t146078, NM(245), SITE(98768), t146079, uint32_t(2)); }); });
(void)({ const Value t146080 = P14_66336; ({ const Value t146081[] = {listed({listed({add(a2_66342, Value(0.4)), Value(1.3)}), listed({add(a2_66342, Value(1.7)), Value(0.0)}), listed({add(a2_66342, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t146080, NM(250), SITE(98769), t146081, uint32_t(2)); }); });
if (less(get(get(K_66333, NM(171), SITE(98770)), NM(203), SITE(98771)), Value(0.3), 1)) {
(void)({ const Value t146082 = P14_66336; ({ const Value t146083[] = {a2_66342, Value(0.5), Value(2.0), G.WARM4_392, Value(0.5)}; invoke(t146082, NM(259), SITE(98772), t146083, uint32_t(5)); }); });
}
}
}
(void)({ const Value t146084 = P14_66336; ({ const Value t146085[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t146084, NM(82), SITE(98773), t146085, uint32_t(5)); }); });
(void)({ const Value t146086 = P14_66336; ({ const Value t146087[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P14_66336, NM(239), SITE(98774)), Value(1.0)}; invoke(t146086, NM(246), SITE(98775), t146087, uint32_t(3)); }); });
(void)({ const Value t146088 = P14_66336; ({ const Value t146089[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t146088, NM(82), SITE(98776), t146089, uint32_t(5)); }); });
(void)({ const Value t146090 = P14_66336; ({ const Value t146091[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t146090, NM(260), SITE(98777), t146091, uint32_t(7)); }); });
if (less(get(get(K_66333, NM(171), SITE(98778)), NM(203), SITE(98779)), Value(0.3), 1)) {
(void)({ const Value t146092 = P14_66336; ({ const Value t146093[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t146092, NM(259), SITE(98780), t146093, uint32_t(5)); }); });
}
if (less(get(get(K_66333, NM(120), SITE(98781)), NM(103), SITE(98782)), Value(0.3), 0)) {
(void)({ const Value t146094 = listed({listed({Value((-8.0)), made(SHAPE(1656), {Value((-1.0)), TX(625), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1288), {Value(1.0), TX(625)})}), listed({Value(4.4), made(SHAPE(1288), {Value((-1.0)), TX(866)})}), listed({Value(5.4), made(SHAPE(1288), {Value((-1.0)), TX(866)})}), listed({Value(9.6), made(SHAPE(187), {Value((-1.0)), TX(623)})})}); ({ const Value t146095[] = {Value(function(w10727, "", 2, {K_66333, i_66334}, 2))}; invoke(t146094, NM(21), SITE(98783), t146095, uint32_t(1)); }); });
}
return undefined;
}
// h4 69831
Value f10774(double n4_66562, Value s2_66556) { Globals& G = *now_; 
return ({ const Value t146378[] = {s2_66556, Value(n4_66562)}; call(G.hash_224, undefined, t146378, uint32_t(2)); });
}
// maize 69846
Value w10776(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66579 = c[0]; 
Value L3_66580 = Value(array());
{ double i_66581 = 0.0;
for (; (i_66581 < 6.0); (i_66581 = (i_66581 + 1.0))) {
{
double x_66582 = ({ double t146390 = ((i_66581 - 2.5) * 0.22); (t146390 + (0.06 * num(({ const Value t146389[] = {s2_66579, Value(i_66581)}; call(G.hash_224, undefined, t146389, uint32_t(2)); })))); }); double t_66583 = (0.82 + (0.18 * num(({ const Value t146391[] = {s2_66579, Value(i_66581), Value(2.0)}; call(G.hash_224, undefined, t146391, uint32_t(3)); }))));
(void)({ const Value t146392 = L3_66580; ({ const Value t146393[] = {({ const Value t146394[] = {Value(x_66582), Value(0.0), Value(x_66582), Value(t_66583), Value(0.014), Value(0.008)}; call(G.stick2_2116, undefined, t146394, uint32_t(6)); })}; invoke(t146392, NM(2), SITE(98904), t146393, uint32_t(1)); }); });
{ double e_66584 = 0.0;
for (; (e_66584 < 4.0); (e_66584 = (e_66584 + 1.0))) {
{
double y_66585 = (0.2 + (e_66584 * 0.17)); double d_66586 = (truthy(double(i32(({ double t146396 = e_66584; (t146396 + i_66581); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t146397 = L3_66580; ({ const Value t146398[] = {listed({listed({Value(x_66582), Value(y_66585)}), listed({Value((x_66582 + (d_66586 * 0.09))), Value((y_66585 + 0.12))}), listed({Value((x_66582 + (d_66586 * 0.19))), Value((y_66585 + 0.05))}), listed({Value((x_66582 + (d_66586 * 0.09))), Value((y_66585 + 0.07))})})}; invoke(t146397, NM(2), SITE(98905), t146398, uint32_t(1)); }); });
}
} }
(void)({ const Value t146399 = L3_66580; ({ const Value t146400[] = {listed({listed({Value((x_66582 - 0.02)), Value(t_66583)}), listed({Value((x_66582 - 0.04)), Value((t_66583 + 0.06))}), listed({Value(x_66582), Value((t_66583 + 0.1))}), listed({Value((x_66582 + 0.04)), Value((t_66583 + 0.05))})})}; invoke(t146399, NM(2), SITE(98906), t146400, uint32_t(1)); }); });
}
} }
return ({ const Value t146401[] = {({ const Value t146402[] = {L3_66580}; call(G.many2_2115, undefined, t146402, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_2119, undefined, t146401, uint32_t(2)); });
}
// basin 70236
Value w10833(const Call& c) { (void)c;     Value P14_66761 = c[0]; Value col_66762 = c[1]; Value up6_66763 = c[2]; Value fill_66764 = c[3]; 
(void)({ const Value t146658 = P14_66761; ({ const Value t146659[] = {listed({listed({Value((-0.3)), add(up6_66763, Value(0.16))}), listed({Value((-0.2)), up6_66763}), listed({Value(0.2), up6_66763}), listed({Value(0.3), add(up6_66763, Value(0.16))})}), col_66762}; invoke(t146658, NM(245), SITE(98997), t146659, uint32_t(2)); }); });
if (truthy(fill_66764)) {
(void)({ const Value t146660 = P14_66761; ({ const Value t146661[] = {listed({listed({Value((-0.27)), add(up6_66763, Value(0.16))}), listed({Value((-0.1)), add(up6_66763, Value(0.32))}), listed({Value(0.12), add(up6_66763, Value(0.33))}), listed({Value(0.27), add(up6_66763, Value(0.16))})}), fill_66764}; invoke(t146660, NM(245), SITE(98998), t146661, uint32_t(2)); }); });
}
return undefined;
}
// leopard 70386
Value w10875(const Call& c) { Globals& G = *now_; (void)c;     Value K_66922 = c[0]; Value q2_66923 = c[1]; Value T4_66924 = c[2]; 
Value P14_66925 = ({ const Value t146888[] = {K_66922, q2_66923, T4_66924}; call(G.straight2_2158, undefined, t146888, uint32_t(3)); }); Value wood4_66926 = ({ const Value t146889 = T4_66924; ({ const Value t146890[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t146889, NM(161), SITE(99137), t146890, uint32_t(1)); }); });
(void)({ const Value t146891 = P14_66925; ({ const Value t146892[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_66926, Value(Jmax(2.4, (0.3 * num(get(P14_66925, NM(235), SITE(99138))))))}; invoke(t146891, NM(246), SITE(99139), t146892, uint32_t(3)); }); });
(void)({ Value t146893 = get(q2_66923, NM(77), SITE(99140)); Value t146894 = add(get(q2_66923, NM(108), SITE(99141)), Value(0.5)); Value t146895 = get(q2_66923, NM(110), SITE(99142)); f2606(K_66922, TX(73), t146893, t146894, Value(6.6), t146895, Value(function(w10876, "", 1, {T4_66924}, 2)), undefined, undefined); });
(void)({ const Value t146896 = K_66922; ({ const Value t146897[] = {TX(7953), Value((num(get(q2_66923, NM(77), SITE(99143))) - 1.2)), get(q2_66923, NM(108), SITE(99144)), made(SHAPE(1732), {Value((-1.0)), ({ const Value t146898 = P14_66925; ({ const Value t146899[] = {Value(2.45)}; invoke(t146898, NM(241), SITE(99145), t146899, uint32_t(1)); }); }), Value((num(get(K_66922, NM(123), SITE(99146))) * 0.7))})}; invoke(t146896, NM(946), SITE(99147), t146897, uint32_t(4)); }); });
return undefined;
}
// function 70930
Value w10947(const Call& c) { (void)c;   const Value K_67310 = c.fn->held_()[0]; const Value i_67311 = c.fn->held_()[1]; const Value P14_67313 = c.fn->held_()[2]; const double top2_67316 = num(c.fn->held_()[3]); const double k_67314 = num(c.fn->held_()[4]);   
(void)({ const Value t148052 = K_67310; ({ const Value t148053[] = {TX(1150), add(get(i_67311, NM(77), SITE(99880)), Value(1.4)), get(i_67311, NM(108), SITE(99881)), made(SHAPE(967), {Value(1.0), ({ const Value t148054 = P14_67313; ({ const Value t148055[] = {Value((top2_67316 + (4.1 * k_67314)))}; invoke(t148054, NM(241), SITE(99882), t148055, uint32_t(1)); }); })})}; invoke(t148052, NM(946), SITE(99883), t148053, uint32_t(4)); }); });
return undefined;
}
// function 71358
Value w10997(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67580 = c.fn->held_()[0]; const Value T4_67582 = c.fn->held_()[1]; const double W8_67588 = num(c.fn->held_()[2]); const Value m3_67587 = c.fn->held_()[3]; const Value PY_67585 = c.fn->held_()[4]; const Value i_67581 = c.fn->held_()[5];   
{ double j_67598 = 0.0;
for (; (j_67598 < 7.0); (j_67598 = (j_67598 + 1.0))) {
{
double a2_67599 = ((-0.6) + (j_67598 * 0.2));
Value P14_67600 = ({ const Value t149003[] = {K_67580, ({ Value t149004 = get(T4_67582, NM(83), SITE(100579)); add(t149004, Value(((a2_67599 * W8_67588) * num(m3_67587)))); }), Value(({ Value t149010 = ({ const Value t149005[] = {({ const Value t149006 = get(K_67580, NM(78), SITE(100580)); ({ const Value t149007[] = {add(get(i_67581, NM(77), SITE(100581)), Value((a2_67599 * W8_67588))), get(i_67581, NM(108), SITE(100582))}; invoke(t149006, NM(53), SITE(100583), t149007, uint32_t(2)); }); }), get(i_67581, NM(108), SITE(100584))}; call(PY_67585, undefined, t149005, uint32_t(2)); }); (num(t149010) - (((13.0 * (1.0 - (a2_67599 * a2_67599))) * (0.35 + (0.4 * num(({ const Value t149008 = T4_67582; ({ const Value t149009[] = {Value(j_67598)}; invoke(t149008, NM(126), SITE(100585), t149009, uint32_t(1)); }); }))))) * num(m3_67587))); })), Value(Jmax(num(m3_67587), 2.0)), get(T4_67582, NM(48), SITE(100586))}; call(G.pen4_1889, undefined, t149003, uint32_t(5)); });
(void)({ const Value t149011 = P14_67600; ({ const Value t149012[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t149013 = T4_67582; ({ const Value t149014[] = {({ Value t149016 = G.STRONG_2149; element(t149016, Jmod(num(({ double t149015 = (j_67598 * 2.0); add(Value(t149015), get(i_67581, NM(106), SITE(100587))); })), 9.0)); })}; invoke(t149013, NM(240), SITE(100588), t149014, uint32_t(1)); }); }), Value(false)}; invoke(t149011, NM(82), SITE(100589), t149012, uint32_t(6)); }); });
(void)({ const Value t149017 = P14_67600; ({ const Value t149018[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t149019 = T4_67582; ({ const Value t149020[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t149019, NM(240), SITE(100590), t149020, uint32_t(1)); }); })}; invoke(t149017, NM(231), SITE(100591), t149018, uint32_t(4)); }); });
(void)({ const Value t149021 = P14_67600; ({ const Value t149022[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t149023 = T4_67582; ({ const Value t149024[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t149023, NM(240), SITE(100592), t149024, uint32_t(1)); }); }), Value(false)}; invoke(t149021, NM(82), SITE(100593), t149022, uint32_t(6)); }); });
}
} }
return undefined;
}
// goats 72409
Value w11088(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67991 = c[0]; 
const Value t150148 = S37_67991; needObject(t150148); Value P14_67992 = get(t150148, NM(633), SITE(101284)); Value mat5_67993 = get(t150148, NM(240), SITE(101285)); Value K_67994 = get(t150148, NM(988), SITE(101286));
if (less(({ const Value t150149 = S37_67991; ({ const Value t150150[] = {Value(1.0)}; invoke(t150149, NM(126), SITE(101287), t150150, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t150151 = (num(get(S37_67991, NM(83), SITE(101288))) - 0.4); Value t150152 = add(get(S37_67991, NM(108), SITE(101289)), Value(1.6)); f2606(K_67994, TX(2037), Value(t150151), t150152, Value(4.6), Value(double(i32(num(get(S37_67991, NM(110), SITE(101290)))) & i32(15.0))), mat5_67993, undefined, undefined); });
} else {
(void)({ const Value t150153[] = {S37_67991, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_6257, undefined, t150153, uint32_t(5)); });
}
(void)({ const Value t150154 = S37_67991; ({ const Value t150155[] = {Value(function(w11089, "", 0, {K_67994, S37_67991, P14_67992, mat5_67993}, 2))}; invoke(t150154, NM(1034), SITE(101291), t150155, uint32_t(1)); }); });
(void)({ const Value t150156[] = {S37_67991, listed({Value((-2.8))})}; call(G.buyers_2216, undefined, t150156, uint32_t(2)); });
return undefined;
}
// rear 74490
Value w11244(const Call& c) { Globals& G = *now_; (void)c;     Value P14_68958 = c[0]; Value k_68959 = c[1]; Value f3_68960 = c[2]; 
Value h4_68961 = ({ Value t152855 = G.BIKES_2292; element(t152855, Jmod(num(k_68959), 7.0)); }); Value q2_68962 = ({ const Value t152856 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t152857[] = {Value(function(w11245, "", 1, {h4_68961}, 2))}; invoke(t152856, NM(16), SITE(102945), t152857, uint32_t(1)); }); }); double g_68963 = ((Jmod((num(k_68959) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t152858 = P14_68958; ({ const Value t152859[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t152860[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_68960, undefined, t152860, uint32_t(1)); })}; invoke(t152858, NM(82), SITE(102946), t152859, uint32_t(5)); }); });
(void)({ const Value t152861 = P14_68958; ({ const Value t152862[] = {listed({listed({listed({Value(((-0.3) + g_68963)), Value(1.03)}), listed({Value((0.32 + g_68963)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t152863[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_68960, undefined, t152863, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P14_68958, NM(235), SITE(102947))))))}; invoke(t152861, NM(246), SITE(102948), t152862, uint32_t(3)); }); });
for (Walk t152864(listed({Value((-1.0)), Value(1.0)})); t152864.next();) { Value d_68965 = t152864.now();
(void)({ const Value t152865 = P14_68958; ({ const Value t152866[] = {Value(((num(d_68965) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t152867[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_68960, undefined, t152867, uint32_t(1)); })}; invoke(t152865, NM(82), SITE(102949), t152866, uint32_t(5)); }); });
}
(void)({ const Value t152868 = P14_68958; ({ const Value t152869[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t152870[] = {q2_68962}; call(f3_68960, undefined, t152870, uint32_t(1)); })}; invoke(t152868, NM(245), SITE(102950), t152869, uint32_t(2)); }); });
(void)({ const Value t152871 = P14_68958; ({ const Value t152872[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t152873[] = {q2_68962}; call(f3_68960, undefined, t152873, uint32_t(1)); })}; invoke(t152871, NM(245), SITE(102951), t152872, uint32_t(2)); }); });
(void)({ const Value t152874 = P14_68958; ({ const Value t152875[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t152876[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_68960, undefined, t152876, uint32_t(1)); })}; invoke(t152874, NM(245), SITE(102952), t152875, uint32_t(2)); }); });
(void)({ const Value t152877 = P14_68958; ({ const Value t152878[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t152879[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_68960, undefined, t152879, uint32_t(1)); }), Value(false)}; invoke(t152877, NM(82), SITE(102953), t152878, uint32_t(6)); }); });
(void)({ const Value t152880 = P14_68958; ({ const Value t152881[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t152882[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_68960, undefined, t152882, uint32_t(1)); })}; invoke(t152880, NM(82), SITE(102954), t152881, uint32_t(5)); }); });
(void)({ const Value t152883 = P14_68958; ({ const Value t152884[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t152885[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_68960, undefined, t152885, uint32_t(1)); })}; invoke(t152883, NM(82), SITE(102955), t152884, uint32_t(5)); }); });
return undefined;
}
// buffalo 74685
Value w11261(const Call& c) { Globals& G = *now_; (void)c;     Value K_69109 = c[0]; Value q2_69110 = c[1]; Value T4_69111 = c[2]; 
const Value t153295 = T4_69111; needObject(t153295); Value r_69112 = get(t153295, NM(126), SITE(103249)); double n3_69113 = (1.0 + double(i32((num(({ const Value t153296[] = {Value(1.0)}; call(r_69112, undefined, t153296, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_69114 = 0.0;
for (; (j_69114 < 3.0); (j_69114 = (j_69114 + 1.0))) {
if (less(({ const Value t153298[] = {Value((12.0 + j_69114))}; call(r_69112, undefined, t153298, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t153299 = K_69109; ({ const Value t153300[] = {TX(8057), ({ double t153303 = ({ double t153301 = (num(get(q2_69110, NM(77), SITE(103250))) - 6.0); (t153301 + (j_69114 * 4.0)); }); add(Value(t153303), ({ const Value t153302[] = {Value((15.0 + j_69114))}; call(r_69112, undefined, t153302, uint32_t(1)); })); }), add(get(q2_69110, NM(108), SITE(103251)), Value(1.0)), made(SHAPE(1625), {Value((truthy(double(i32(j_69114) & i32(1.0))) ? 1.0 : (-1.0))), TX(8058)})}; invoke(t153299, NM(946), SITE(103252), t153300, uint32_t(4)); }); });
}
} }
{ double j_69115 = 0.0;
for (; (j_69115 < n3_69113); (j_69115 = (j_69115 + 1.0))) {
{
Value X_69116 = ({ Value t153307 = ({ Value t153305 = get(q2_69110, NM(77), SITE(103253)); add(t153305, Value(((j_69115 - (n3_69113 / 2.0)) * 4.4))); }); add(t153307, Value((2.0 * num(({ const Value t153306[] = {Value((3.0 + j_69115))}; call(r_69112, undefined, t153306, uint32_t(1)); }))))); }); double dir_69117 = (less(({ const Value t153308[] = {Value((6.0 + j_69115))}; call(r_69112, undefined, t153308, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t153309 = K_69109; ({ const Value t153310[] = {TX(1106), X_69116, get(q2_69110, NM(108), SITE(103254)), made(SHAPE(1775), {Value(dir_69117), ({ const Value t153311[] = {Value(std::sin(({ double t153314 = ({ double t153312 = (num(get(K_69109, NM(123), SITE(103255))) * 0.13); (t153312 + (j_69115 * 2.0)); }); (t153314 + (num(({ const Value t153313[] = {Value(2.0)}; call(r_69112, undefined, t153313, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_223, undefined, t153311, uint32_t(3)); }), ((Jmod(j_69115, 3.0) == 2.0) ? TX(8059) : TX(7454)), Value(({ double t153315 = (num(get(K_69109, NM(123), SITE(103256))) * 1.4); (t153315 + j_69115); })), TX(8060)})}; invoke(t153309, NM(946), SITE(103257), t153310, uint32_t(4)); }); });
if ((!truthy(j_69115) && less(({ const Value t153316[] = {Value(9.0)}; call(r_69112, undefined, t153316, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t153318 = listOf(({ const Value t153317[] = {K_69109, X_69116, get(q2_69110, NM(108), SITE(103258))}; call(G.foot4_2280, undefined, t153317, uint32_t(3)); })); Value x_69118 = element(t153318, 0.0); Value y_69119 = element(t153318, 1.0); Value m3_69120 = element(t153318, 2.0); Value P14_69121 = ({ const Value t153319[] = {K_69109, x_69118, y_69119, m3_69120, get(T4_69111, NM(239), SITE(103259)), Value(dir_69117)}; call(G.pen5_2238, undefined, t153319, uint32_t(6)); });
if (less(m3_69120, Value(3.0), 1)) {
{
(void)({ const Value t153320 = P14_69121; ({ const Value t153321[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t153322 = T4_69111; ({ const Value t153323[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t153322, NM(161), SITE(103260), t153323, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_69120))))}; invoke(t153320, NM(246), SITE(103261), t153321, uint32_t(3)); }); });
(void)({ const Value t153324 = P14_69121; ({ const Value t153325[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t153326 = T4_69111; ({ const Value t153327[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t153326, NM(161), SITE(103262), t153327, uint32_t(1)); }); })}; invoke(t153324, NM(245), SITE(103263), t153325, uint32_t(2)); }); });
(void)({ const Value t153328 = P14_69121; ({ const Value t153329[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t153330 = T4_69111; ({ const Value t153331[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t153330, NM(161), SITE(103264), t153331, uint32_t(1)); }); })}; invoke(t153328, NM(231), SITE(103265), t153329, uint32_t(4)); }); });
(void)({ const Value t153332[] = {K_69109, ({ const Value t153333 = P14_69121; ({ const Value t153334[] = {Value((-0.1))}; invoke(t153333, NM(83), SITE(103266), t153334, uint32_t(1)); }); }), y_69119, m3_69120, Value(2.2), Value(0.24), get(q2_69110, NM(108), SITE(103267))}; call(G.cone4_2279, undefined, t153332, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// toddy 75451
Value w11312(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154291[] = {Value(5.0), ({ const Value t154292[] = {G.toddy_2314}; call(G.mid3_2263, undefined, t154292, uint32_t(1)); })}; call(G.set6_2246, undefined, t154291, uint32_t(2)); });
}
// function 76239
Value w11338(const Call& c) { (void)c;   const Value a2_69668 = c.fn->held_()[0];  Value __69669 = c[0]; Value e_69670 = c[1]; 
return listed({listed({add(Value((num(a2_69668) - 4.0)), e_69670), Value(0.15)}), listed({add(Value((num(a2_69668) - 4.0)), e_69670), Value(1.0)})});
}
// function 76428
Value w11357(const Call& c) { (void)c;     Value __69812 = c[0]; Value e_69813 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_69813) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_69813) * 4.05))), Value(16.4)})});
}
// flip 77187
Value w11419(const Call& c) { (void)c;     Value T4_70346 = c[0]; Value t156854 = c[1]; if (t156854.undef()) t156854 = Value(1.0); Value n3_70347 = t156854; 
return Value((less(({ const Value t156855 = T4_70346; ({ const Value t156856[] = {n3_70347}; invoke(t156855, NM(126), SITE(105521), t156856, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// bay 77211
Value w11428(const Call& c) { (void)c;     Value high4_70380 = c[0]; Value far7_70381 = c[1]; 
return Value(function(w11429, "", 5, {far7_70381, high4_70380}, 2));
}
// coralruins 78197
Value w11492(const Call& c) { Globals& G = *now_; (void)c;     Value K_70840 = c[0]; Value i_70841 = c[1]; Value T4_70842 = c[2]; 
const Value t158265 = T4_70842; needObject(t158265); Value r_70843 = get(t158265, NM(126), SITE(106291)); Value P14_70844 = ({ const Value t158266[] = {K_70840, T4_70842, ({ const Value t158267[] = {T4_70842}; call(G.flip_2350, undefined, t158267, uint32_t(1)); }), Value(2.0)}; call(G.P02_2347, undefined, t158266, uint32_t(4)); }); Value st4_70845 = ({ const Value t158268 = T4_70842; ({ const Value t158269[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t158268, NM(240), SITE(106292), t158269, uint32_t(1)); }); }); Value dk_70846 = ({ const Value t158270 = K_70840; ({ const Value t158271[] = {({ const Value t158272 = K_70840; ({ const Value t158273[] = {G.BLACK13_2344, get(get(K_70840, NM(171), SITE(106293)), NM(78), SITE(106294)), Value(0.5)}; invoke(t158272, NM(234), SITE(106295), t158273, uint32_t(3)); }); }), Value(0.8)}; invoke(t158270, NM(233), SITE(106296), t158271, uint32_t(2)); }); });
(void)({ const Value t158274 = P14_70844; ({ const Value t158275[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_70845}; invoke(t158274, NM(245), SITE(106297), t158275, uint32_t(2)); }); });
for (Walk t158276(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t158276.next();) { const Value t158277 = listOf(t158276.now()); Value a2_70847 = element(t158277, 0.0); Value w_70848 = element(t158277, 1.0); Value h4_70849 = element(t158277, 2.0);
(void)({ const Value t158278 = P14_70844; ({ const Value t158279[] = {listed({listed({Value((num(a2_70847) - num(w_70848))), Value(0.0)}), listed({Value((num(a2_70847) - num(w_70848))), Value((num(h4_70849) - num(w_70848)))}), listed({Value((num(a2_70847) - (num(w_70848) * 0.7))), Value((num(h4_70849) - (num(w_70848) * 0.3)))}), listed({a2_70847, h4_70849}), listed({add(a2_70847, Value((num(w_70848) * 0.7))), Value((num(h4_70849) - (num(w_70848) * 0.3)))}), listed({add(a2_70847, w_70848), Value((num(h4_70849) - num(w_70848)))}), listed({add(a2_70847, w_70848), Value(0.0)})}), dk_70846}; invoke(t158278, NM(245), SITE(106298), t158279, uint32_t(2)); }); });
}
(void)({ const Value t158280 = P14_70844; ({ const Value t158281[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_70845}; invoke(t158280, NM(82), SITE(106299), t158281, uint32_t(5)); }); });
{ double e_70850 = 0.0;
for (; (e_70850 < 3.0); (e_70850 = (e_70850 + 1.0))) {
(void)({ const Value t158283 = P14_70844; ({ const Value t158284[] = {Value(20.7), Value((5.0 + (e_70850 * 0.8))), Value(0.2), ({ const Value t158285 = T4_70842; ({ const Value t158286[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t158285, NM(240), SITE(106300), t158286, uint32_t(1)); }); })}; invoke(t158283, NM(231), SITE(106301), t158284, uint32_t(4)); }); });
} }
(void)({ const Value t158287 = P14_70844; ({ const Value t158288[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_70845}; invoke(t158287, NM(245), SITE(106302), t158288, uint32_t(2)); }); });
for (Walk t158289(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t158289.next();) { const Value t158290 = listOf(t158289.now()); Value a2_70851 = element(t158290, 0.0); Value b_70852 = element(t158290, 1.0); Value w_70853 = element(t158290, 2.0);
(void)({ const Value t158291 = P14_70844; ({ const Value t158292[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_70851, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_70851, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_70851, b_70852})})}), ({ const Value t158293 = T4_70842; ({ const Value t158294[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t158293, NM(240), SITE(106303), t158294, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_70853) * num(get(P14_70844, NM(235), SITE(106304))))))}; invoke(t158291, NM(246), SITE(106305), t158292, uint32_t(3)); }); });
}
(void)({ double t158298 = ({ Value t158295 = get(i_70841, NM(77), SITE(106306)); (num(t158295) - (num(get(P14_70844, NM(114), SITE(106307))) * 11.0)); }); Value t158299 = add(get(i_70841, NM(108), SITE(106308)), Value(0.4)); double t158300 = double(i32(num(get(i_70841, NM(106), SITE(106309)))) & i32(7.0)); Value t158301 = get(T4_70842, NM(240), SITE(106310)); Value t158302 = ({ 0.0; undefined; }); f2606(K_70840, TX(7986), Value(t158298), t158299, Value(12.0), Value(t158300), t158301, t158302, ({ const Value t158296 = P14_70844; ({ const Value t158297[] = {Value(3.4)}; invoke(t158296, NM(241), SITE(106311), t158297, uint32_t(1)); }); })); });
{ double e_70854 = 0.0;
for (; (e_70854 < 6.0); (e_70854 = (e_70854 + 1.0))) {
(void)({ const Value t158304 = P14_70844; ({ const Value t158305[] = {({ const Value t158306[] = {({ Value t158307 = get(i_70841, NM(106), SITE(106312)); add(t158307, Value(e_70854)); }), Value(((-18.0) + (e_70854 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_2252, undefined, t158306, uint32_t(7)); }), ({ const Value t158308 = T4_70842; ({ const Value t158309[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t158308, NM(240), SITE(106313), t158309, uint32_t(1)); }); }), Value(false)}; invoke(t158304, NM(245), SITE(106314), t158305, uint32_t(3)); }); });
} }
(void)({ r_70843; undefined; });
return undefined;
}
// day11 78636
Value w11545(const Call& c) { (void)c;     Value e_71177 = c[0]; 
return Value(less(get(e_71177, NM(203), SITE(106901)), Value(0.6), 0));
}
// school 78640
Value w11549(const Call& c) { Globals& G = *now_; (void)c;     Value e_71181 = c[0]; 
return ({ const Value t159208 = ({ const Value t159207[] = {e_71181}; call(G.dryDay2_2386, undefined, t159207, uint32_t(1)); }); !truthy(t159208) ? t159208 : Value(less(get(e_71181, NM(323), SITE(106909)), Value(5.0), 1)); });
}
// dry 79043
Value w11579(const Call& c) { Globals& G = *now_; (void)c;     Value d_71299 = c[0]; 
return Value(((0.3 * num(({ const Value t159329[] = {d_71299}; call(G.green2_2381, undefined, t159329, uint32_t(1)); }))) - 0.05));
}
// bikes 80168
Value w11644(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71439 = c[0]; 
const Value t159731 = S37_71439; needObject(t159731); Value K_71440 = get(t159731, NM(988), SITE(107155)); Value r_71441 = get(t159731, NM(126), SITE(107156)); double n3_71442 = (3.0 + double(i32((num(({ const Value t159732[] = {Value(1.0)}; call(r_71441, undefined, t159732, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_71443 = 0.0;
for (; (e_71443 < (n3_71442 + 1.0)); (e_71443 = (e_71443 + 1.0))) {
(void)({ const Value t159734[] = {({ const Value t159735[] = {K_71440, ({ const Value t159736 = K_71440; ({ const Value t159737[] = {({ Value t159738 = get(S37_71439, NM(83), SITE(107157)); add(t159738, Value(((e_71443 - (n3_71442 / 2.0)) * 0.86))); }), get(S37_71439, NM(108), SITE(107158))}; invoke(t159736, NM(296), SITE(107159), t159737, uint32_t(2)); }); }), ({ const Value t159739 = K_71440; ({ const Value t159740[] = {({ const Value t159741 = get(K_71440, NM(119), SITE(107160)); ({ const Value t159742[] = {get(S37_71439, NM(83), SITE(107161))}; invoke(t159741, NM(40), SITE(107162), t159742, uint32_t(1)); }); }), get(S37_71439, NM(108), SITE(107163))}; invoke(t159739, NM(297), SITE(107164), t159740, uint32_t(2)); }); }), Value(({ Value t159744 = get(K_71440, NM(181), SITE(107165)); (num(t159744) / num(({ Value t159743 = get(S37_71439, NM(108), SITE(107166)); add(t159743, get(K_71440, NM(285), SITE(107167))); }))); })), get(S37_71439, NM(239), SITE(107168))}; call(G.pen5_2238, undefined, t159735, uint32_t(5)); }), Value(double(i32(({ double t159745 = (num(get(S37_71439, NM(110), SITE(107169))) * 3.0); (t159745 + e_71443); })) & i32(1023.0))), get(S37_71439, NM(240), SITE(107170))}; call(G.rear_2295, undefined, t159734, uint32_t(3)); });
} }
(void)({ const Value t159746 = S37_71439; ({ const Value t159747[] = {Value(function(w11645, "", 0, {S37_71439}, 2))}; invoke(t159746, NM(1034), SITE(107171), t159747, uint32_t(1)); }); });
return undefined;
}
// condo 81860
Value w11771(const Call& c) { Globals& G = *now_; (void)c;     Value K_71888 = c[0]; Value i_71889 = c[1]; Value T4_71890 = c[2]; 
const Value t160527 = T4_71890; needObject(t160527); Value r_71891 = get(t160527, NM(126), SITE(107571)); Value P14_71892 = ({ const Value t160528[] = {K_71888, i_71889, T4_71890}; call(G.begin_2476, undefined, t160528, uint32_t(3)); }); Value mat5_71893 = ({ const Value t160529[] = {K_71888}; call(G.near6_2235, undefined, t160529, uint32_t(1)); }); double fl_71894 = (7.0 + double(i32((num(({ const Value t160530[] = {Value(1.0)}; call(r_71891, undefined, t160530, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H6_71895 = 3.2; double w_71896 = (24.0 + (12.0 * num(({ const Value t160531[] = {Value(2.0)}; call(r_71891, undefined, t160531, uint32_t(1)); })))); Value wall4_71897 = ({ const Value t160532[] = {({ Value t160534 = G.PASTEL_2469; element(t160534, double(i32((num(({ const Value t160533[] = {Value(3.0)}; call(r_71891, undefined, t160533, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_71893, undefined, t160532, uint32_t(1)); }); Value band5_71898 = ({ const Value t160535[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_71893, undefined, t160535, uint32_t(1)); }); double top2_71899 = (4.0 + (fl_71894 * H6_71895)); double a2_71900 = ((-w_71896) / 2.0);
(void)({ const Value t160536 = P14_71892; ({ const Value t160537[] = {Value(a2_71900), Value(0.0), Value(w_71896), Value(top2_71899), wall4_71897}; invoke(t160536, NM(82), SITE(107572), t160537, uint32_t(5)); }); });
(void)({ const Value t160538 = P14_71892; ({ const Value t160539[] = {Value((a2_71900 - 1.0)), Value(0.0), Value((w_71896 + 2.0)), Value(3.6), ({ const Value t160540[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_71893, undefined, t160540, uint32_t(1)); })}; invoke(t160538, NM(82), SITE(107573), t160539, uint32_t(5)); }); });
(void)({ const Value t160541 = P14_71892; ({ const Value t160542[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t160543 = K_71888; ({ const Value t160544[] = {({ const Value t160545 = K_71888; ({ const Value t160546[] = {({ const Value t160547 = get(K_71888, NM(171), SITE(107574)); ({ const Value t160548[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t160547, NM(267), SITE(107575), t160548, uint32_t(1)); }); }), G.WARM15_2466, Value((0.75 * num(get(get(K_71888, NM(171), SITE(107576)), NM(203), SITE(107577)))))}; invoke(t160545, NM(234), SITE(107578), t160546, uint32_t(3)); }); })}; invoke(t160543, NM(233), SITE(107579), t160544, uint32_t(1)); }); })}; invoke(t160541, NM(82), SITE(107580), t160542, uint32_t(5)); }); });
{ double e_71901 = 0.0;
for (; (e_71901 < fl_71894); (e_71901 = (e_71901 + 1.0))) {
{
double y_71902 = (4.0 + (e_71901 * H6_71895));
{ double q2_71903 = 0.0;
for (; (q2_71903 < 4.0); (q2_71903 = (q2_71903 + 1.0))) {
{
double x_71904 = ((a2_71900 + 1.0) + ((q2_71903 * (w_71896 - 2.0)) / 4.0)); double W8_71905 = (((w_71896 - 2.0) / 4.0) - 1.0);
(void)({ const Value t160551 = P14_71892; ({ const Value t160552[] = {Value(x_71904), Value((y_71902 + 0.1)), Value(W8_71905), Value(2.3), ({ const Value t160553[] = {K_71888, ({ const Value t160554[] = {get(i_71889, NM(106), SITE(107581)), Value(e_71901), Value(q2_71903)}; call(G.hash_224, undefined, t160554, uint32_t(3)); })}; call(G.pane3_2237, undefined, t160553, uint32_t(2)); }), Value(false)}; invoke(t160551, NM(82), SITE(107582), t160552, uint32_t(6)); }); });
}
} }
(void)({ const Value t160555 = P14_71892; ({ const Value t160556[] = {Value((a2_71900 - 0.8)), Value((y_71902 - 0.16)), Value((w_71896 + 1.6)), Value(0.3), band5_71898}; invoke(t160555, NM(82), SITE(107583), t160556, uint32_t(5)); }); });
if (less(get(P14_71892, NM(235), SITE(107584)), Value(3.0), 1)) {
(void)({ const Value t160557 = P14_71892; ({ const Value t160558[] = {listed({listed({listed({Value((a2_71900 - 0.7)), Value((y_71902 + 0.9))}), listed({Value(((a2_71900 + w_71896) + 0.7)), Value((y_71902 + 0.9))})})}), ({ const Value t160559 = K_71888; ({ const Value t160560[] = {get(K_71888, NM(48), SITE(107585)), Value(0.5)}; invoke(t160559, NM(233), SITE(107586), t160560, uint32_t(2)); }); }), Value(0.7)}; invoke(t160557, NM(246), SITE(107587), t160558, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t160561 = P14_71892; ({ const Value t160562[] = {Value((a2_71900 + (w_71896 * 0.3))), Value(top2_71899), Value((w_71896 * 0.4)), Value(3.4), wall4_71897}; invoke(t160561, NM(82), SITE(107588), t160562, uint32_t(5)); }); });
(void)({ const Value t160563 = P14_71892; ({ const Value t160564[] = {Value((a2_71900 - 0.5)), Value((top2_71899 - 0.1)), Value((w_71896 + 1.0)), Value(0.7), band5_71898}; invoke(t160563, NM(82), SITE(107589), t160564, uint32_t(5)); }); });
if (less(({ const Value t160565[] = {Value(4.0)}; call(r_71891, undefined, t160565, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t160566[] = {K_71888, P14_71892, ({ Value t160567 = listed({TX(8220), TX(8221), TX(8222), TX(8223)}); element(t160567, Jmod(num(get(i_71889, NM(106), SITE(107590))), 4.0)); }), Value(0.0), Value((top2_71899 + 1.0)), Value(1.5), ({ const Value t160568 = K_71888; ({ const Value t160569[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t160571 = G.NEON3_2233; element(t160571, ({ Value t160570 = G.TUBES_2471; element(t160570, Jmod(num(get(i_71889, NM(106), SITE(107591))), 7.0)); })); }), get(get(K_71888, NM(171), SITE(107592)), NM(203), SITE(107593))}; invoke(t160568, NM(234), SITE(107594), t160569, uint32_t(3)); }); })}; call(G.neonText2_2241, undefined, t160566, uint32_t(7)); });
}
(void)({ const Value t160572[] = {K_71888, P14_71892, listed({listed({Value(a2_71900), Value((top2_71899 + 0.6))}), listed({Value((a2_71900 + w_71896)), Value((top2_71899 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2289, undefined, t160572, uint32_t(4)); });
for (Walk t160573(listed({listed({Value((a2_71900 - 5.0)), Value(9.0)}), listed({Value((a2_71900 - 2.4)), Value(7.4)}), listed({Value(((a2_71900 + w_71896) + 3.0)), Value(8.6)})})); t160573.next();) { const Value t160574 = listOf(t160573.now()); Value x_71906 = element(t160574, 0.0); Value h4_71907 = element(t160574, 1.0);
(void)({ double t160576 = double(i32(num(add(get(i_71889, NM(106), SITE(107595)), x_71906))) | i32(0.0)); f2910(K_71888, P14_71892, x_71906, h4_71907, Value(t160576), ({ const Value t160575[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_71893, undefined, t160575, uint32_t(1)); }), undefined); });
}
return undefined;
}
// pelicanposts 83057
Value w11873(const Call& c) { Globals& G = *now_; (void)c;     Value K_72757 = c[0]; Value q2_72758 = c[1]; Value T4_72759 = c[2]; 
Value P14_72760 = ({ const Value t163318[] = {K_72757, get(T4_72759, NM(7), SITE(109272)), ({ const Value t163319 = K_72757; ({ const Value t163320[] = {Value(0.0), get(q2_72758, NM(108), SITE(109273))}; invoke(t163319, NM(297), SITE(109274), t163320, uint32_t(2)); }); }), get(T4_72759, NM(235), SITE(109275)), get(T4_72759, NM(239), SITE(109276))}; call(G.pen5_2238, undefined, t163318, uint32_t(5)); });
{ double j_72761 = 0.0;
for (; (j_72761 < 4.0); (j_72761 = (j_72761 + 1.0))) {
{
double a2_72762 = ((-3.6) + (j_72761 * 2.4)); double h4_72763 = (1.6 + (0.5 * num(({ const Value t163322 = T4_72759; ({ const Value t163323[] = {Value(j_72761)}; invoke(t163322, NM(126), SITE(109277), t163323, uint32_t(1)); }); }))));
(void)({ const Value t163324 = P14_72760; ({ const Value t163325[] = {Value((a2_72762 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_72763 + 0.6)), ({ const Value t163326 = T4_72759; ({ const Value t163327[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t163326, NM(161), SITE(109278), t163327, uint32_t(1)); }); })}; invoke(t163324, NM(82), SITE(109279), t163325, uint32_t(5)); }); });
if (less(({ const Value t163328 = T4_72759; ({ const Value t163329[] = {Value((10.0 + j_72761))}; invoke(t163328, NM(126), SITE(109280), t163329, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t163330 = K_72757; ({ const Value t163331[] = {TX(802), add(get(q2_72758, NM(77), SITE(109281)), Value(a2_72762)), get(q2_72758, NM(108), SITE(109282)), made(SHAPE(1809), {({ const Value t163332 = P14_72760; ({ const Value t163333[] = {Value(h4_72763)}; invoke(t163332, NM(241), SITE(109283), t163333, uint32_t(1)); }); }), Value((less(({ const Value t163334 = T4_72759; ({ const Value t163335[] = {Value((20.0 + j_72761))}; invoke(t163334, NM(126), SITE(109284), t163335, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8301)})}; invoke(t163330, NM(946), SITE(109285), t163331, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t163336 = P14_72760; ({ const Value t163337[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t163338 = T4_72759; ({ const Value t163339[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t163338, NM(161), SITE(109286), t163339, uint32_t(1)); }); }), Value(1.2)}; invoke(t163336, NM(246), SITE(109287), t163337, uint32_t(3)); }); });
return undefined;
}
// wallart 84608
Value w11978(const Call& c) { Globals& G = *now_; (void)c;     Value K_73372 = c[0]; Value i_73373 = c[1]; Value T4_73374 = c[2]; 
Value P14_73375 = ({ const Value t165022[] = {K_73372, i_73373, T4_73374}; call(G.PT3_2541, undefined, t165022, uint32_t(3)); }); Value mat5_73376 = ({ const Value t165023[] = {K_73372}; call(G.near6_2235, undefined, t165023, uint32_t(1)); }); double k_73377 = Jmod(num(get(i_73373, NM(106), SITE(110321))), 3.0); Value bg_73378 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_73377);
(void)({ const Value t165024 = P14_73375; ({ const Value t165025[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t165026[] = {bg_73378}; call(mat5_73376, undefined, t165026, uint32_t(1)); })}; invoke(t165024, NM(82), SITE(110322), t165025, uint32_t(5)); }); });
(void)({ const Value t165027 = P14_73375; ({ const Value t165028[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t165029[] = {G.CREAM3_2539}; call(mat5_73376, undefined, t165029, uint32_t(1)); })}; invoke(t165027, NM(82), SITE(110323), t165028, uint32_t(5)); }); });

(void)({ const Value t165030 = P14_73375; ({ Arr* t165031 = array(2); t165031->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t165031, f11979(({ const Value t165032 = K_73372; ({ const Value t165033[] = {bg_73378, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t165032, NM(234), SITE(110324), t165033, uint32_t(3)); }); }), false, mat5_73376)); const Value t165031r = invoke(t165030, NM(245), SITE(110325), t165031->a, uint32_t(t165031->n)); keep(t165031); t165031r; }); });
(void)({ const Value t165034 = P14_73375; ({ Arr* t165035 = array(4); t165035->push(Value(12.0)); t165035->push(Value(4.6)); t165035->push(Value(1.7)); spread(t165035, f11979(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_73376)); const Value t165035r = invoke(t165034, NM(231), SITE(110326), t165035->a, uint32_t(t165035->n)); keep(t165035); t165035r; }); });
for (Walk t165036(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t165036.next();) { const Value t165037 = listOf(t165036.now()); Value x_73382 = element(t165037, 0.0); Value h4_73383 = element(t165037, 1.0);
(void)({ double t165039 = double(i32(num(add(get(i_73373, NM(106), SITE(110327)), x_73382))) & i32(1023.0)); f2910(K_73372, P14_73375, x_73382, h4_73383, Value(t165039), ({ const Value t165038[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_73376, undefined, t165038, uint32_t(1)); }), undefined); });
}
(void)({ const Value t165040 = P14_73375; ({ Arr* t165041 = array(4); t165041->push(Value((-4.4))); t165041->push(Value(5.2)); t165041->push(Value(1.0)); spread(t165041, f11979(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_73376)); const Value t165041r = invoke(t165040, NM(231), SITE(110328), t165041->a, uint32_t(t165041->n)); keep(t165041); t165041r; }); });
(void)({ const Value t165042 = P14_73375; ({ Arr* t165043 = array(2); t165043->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t165043, f11979(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_73376)); const Value t165043r = invoke(t165042, NM(245), SITE(110329), t165043->a, uint32_t(t165043->n)); keep(t165043); t165043r; }); });
(void)({ const Value t165044 = P14_73375; ({ Arr* t165045 = array(2); t165045->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t165045, f11979(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_73376)); const Value t165045r = invoke(t165044, NM(245), SITE(110330), t165045->a, uint32_t(t165045->n)); keep(t165045); t165045r; }); });
(void)({ const Value t165046 = P14_73375; ({ Arr* t165047 = array(2); t165047->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t165047, f11979(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_73376)); const Value t165047r = invoke(t165046, NM(245), SITE(110331), t165047->a, uint32_t(t165047->n)); keep(t165047); t165047r; }); });
(void)({ const Value t165048 = P14_73375; ({ const Value t165049[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t165050[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_73376, undefined, t165050, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_73375, NM(235), SITE(110332))))))}; invoke(t165048, NM(246), SITE(110333), t165049, uint32_t(3)); }); });
{ double e_73384 = 0.0;
for (; (e_73384 < 3.0); (e_73384 = (e_73384 + 1.0))) {
{
double x_73385 = (5.0 + (e_73384 * 2.3)); double y_73386 = (1.2 + (double(i32(e_73384) & i32(1.0)) * 0.8));
(void)({ const Value t165052 = P14_73375; ({ Arr* t165053 = array(2); t165053->push(listed({listed({Value((x_73385 - 1.0)), Value(y_73386)}), listed({Value(x_73385), Value((y_73386 + 0.9)), Value((x_73385 + 1.0)), Value(y_73386)}), listed({Value(x_73385), Value((y_73386 - 0.7)), Value((x_73385 - 1.0)), Value(y_73386)})})); spread(t165053, f11979(({ Value t165054 = G.LOUD_2574; element(t165054, Jmod((e_73384 + k_73377), 8.0)); }), false, mat5_73376)); const Value t165053r = invoke(t165052, NM(481), SITE(110334), t165053->a, uint32_t(t165053->n)); keep(t165053); t165053r; }); });
(void)({ const Value t165055 = P14_73375; ({ Arr* t165056 = array(2); t165056->push(listed({listed({Value((x_73385 - 0.9)), Value(y_73386)}), listed({Value((x_73385 - 1.6)), Value((y_73386 + 0.5))}), listed({Value((x_73385 - 1.6)), Value((y_73386 - 0.4))})})); spread(t165056, f11979(({ Value t165057 = G.LOUD_2574; element(t165057, Jmod((e_73384 + k_73377), 8.0)); }), false, mat5_73376)); const Value t165056r = invoke(t165055, NM(245), SITE(110335), t165056->a, uint32_t(t165056->n)); keep(t165056); t165056r; }); });
}
} }
if (truthy(({ const Value t165058[] = {K_73372}; call(G.day13_2545, undefined, t165058, uint32_t(1)); }))) {
{
(void)({ const Value t165059 = P14_73375; ({ const Value t165060[] = {({ Arr* t165061 = array(3); t165061->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t165061->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t165061, ({ const Value t165062 = global(NM(154), SITE(110336)); ({ const Value t165063[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11980, "", 2, {}, 2))}; invoke(t165062, NM(100), SITE(110337), t165063, uint32_t(2)); }); })); Value{t165061}; }), ({ const Value t165064[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_73376, undefined, t165064, uint32_t(1)); }), Value(1.2)}; invoke(t165059, NM(246), SITE(110338), t165060, uint32_t(3)); }); });
(void)({ const Value t165065[] = {K_73372, P14_73375, Value(18.8), Value(3.2), ({ const Value t165066[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_73376, undefined, t165066, uint32_t(1)); }), ({ const Value t165067[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73376, undefined, t165067, uint32_t(1)); }), Value(0.0)}; call(G.body_2550, undefined, t165065, uint32_t(7)); });
}
}
(void)({ const Value t165068 = P14_73375; ({ const Value t165069[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t165070[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_73376, undefined, t165070, uint32_t(1)); }), Value(false)}; invoke(t165068, NM(82), SITE(110339), t165069, uint32_t(6)); }); });
return undefined;
}
// towngate 84667
Value w11982(const Call& c) { Globals& G = *now_; (void)c;     Value K_73406 = c[0]; Value i_73407 = c[1]; Value T4_73408 = c[2]; 
Value P14_73409 = ({ const Value t165151[] = {K_73406, i_73407, T4_73408}; call(G.PT3_2541, undefined, t165151, uint32_t(3)); }); Value mat5_73410 = ({ const Value t165152[] = {K_73406}; call(G.near6_2235, undefined, t165152, uint32_t(1)); }); Value st4_73411 = ({ const Value t165153[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_73410, undefined, t165153, uint32_t(1)); });
for (Walk t165154(listed({Value((-1.0)), Value(1.0)})); t165154.next();) { Value d_73412 = t165154.now();
{
(void)({ const Value t165155 = P14_73409; ({ const Value t165156[] = {Value((less(d_73412, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_73411}; invoke(t165155, NM(82), SITE(110379), t165156, uint32_t(5)); }); });
double x_73413 = (num(d_73412) * 3.4);
(void)({ const Value t165157 = P14_73409; ({ const Value t165158[] = {Value((x_73413 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_73411}; invoke(t165157, NM(82), SITE(110380), t165158, uint32_t(5)); }); });
(void)({ const Value t165159 = P14_73409; ({ const Value t165160[] = {Value((x_73413 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_73411}; invoke(t165159, NM(82), SITE(110381), t165160, uint32_t(5)); }); });
(void)({ const Value t165161 = P14_73409; ({ const Value t165162[] = {Value((x_73413 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_73411}; invoke(t165161, NM(82), SITE(110382), t165162, uint32_t(5)); }); });
(void)({ const Value t165163 = P14_73409; ({ const Value t165164[] = {listed({listed({Value((x_73413 - 1.4)), Value(6.3)}), listed({Value(x_73413), Value(8.2)}), listed({Value((x_73413 + 1.4)), Value(6.3)})}), st4_73411}; invoke(t165163, NM(245), SITE(110383), t165164, uint32_t(2)); }); });
(void)({ const Value t165165 = P14_73409; ({ const Value t165166[] = {Value(x_73413), Value(8.7), Value(0.55), st4_73411}; invoke(t165165, NM(231), SITE(110384), t165166, uint32_t(4)); }); });
(void)({ const Value t165167 = P14_73409; ({ const Value t165168[] = {listed({listed({Value((x_73413 - 0.3)), Value(9.1)}), listed({Value((x_73413 - 0.2)), Value(9.6)}), listed({Value(x_73413), Value(9.3)}), listed({Value((x_73413 + 0.2)), Value(9.6)}), listed({Value((x_73413 + 0.3)), Value(9.1)})}), st4_73411}; invoke(t165167, NM(245), SITE(110385), t165168, uint32_t(2)); }); });
(void)({ const Value t165169 = P14_73409; ({ const Value t165170[] = {Value((less(d_73412, Value(0.0), 1) ? (x_73413 + 0.5) : (x_73413 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t165171[] = {K_73406, Value(0.1)}; call(G.dark2_2542, undefined, t165171, uint32_t(2)); }), Value(false)}; invoke(t165169, NM(82), SITE(110386), t165170, uint32_t(6)); }); });
}
}
for (Walk t165172(listed({Value((-14.0)), Value(13.6)})); t165172.next();) { Value x_73414 = t165172.now();
(void)({ double t165174 = double(i32(num(add(get(i_73407, NM(106), SITE(110387)), x_73414))) & i32(1023.0)); f2910(K_73406, P14_73409, x_73414, Value(8.0), Value(t165174), ({ const Value t165173[] = {G.LEAF2_2536}; call(mat5_73410, undefined, t165173, uint32_t(1)); }), TX(2059)); });
}
(void)({ Value t165176 = get(i_73407, NM(106), SITE(110388)); f2910(K_73406, P14_73409, Value(19.0), Value(10.0), t165176, ({ const Value t165175[] = {G.OAK_2537}; call(mat5_73410, undefined, t165175, uint32_t(1)); }), TX(2050)); });
(void)({ const Value t165177[] = {K_73406, P14_73409, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165177, uint32_t(6)); });
return undefined;
}
// canefire 85177
Value w12031(const Call& c) { Globals& G = *now_; (void)c;     Value K_73777 = c[0]; Value i_73778 = c[1]; Value T4_73779 = c[2]; 
Value P14_73780 = ({ const Value t166357[] = {K_73777, T4_73779}; call(G.P04_2540, undefined, t166357, uint32_t(2)); }); const Value t166358 = T4_73779; needObject(t166358); Value m3_73781 = get(t166358, NM(235), SITE(111012)); Value r_73782 = get(t166358, NM(126), SITE(111013)); double on13_73783 = ({ Value t166360 = ({ const Value t166359[] = {K_73777}; call(G.season2_2544, undefined, t166359, uint32_t(1)); }); (num(t166360) * (less(get(get(K_73777, NM(120), SITE(111014)), NM(103), SITE(111015)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t166361 = P14_73780; ({ const Value t166362[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t166363 = T4_73779; ({ const Value t166364[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t166363, NM(240), SITE(111016), t166364, uint32_t(1)); }); }), Value(false)}; invoke(t166361, NM(245), SITE(111017), t166362, uint32_t(3)); }); });
if ((on13_73783 < 0.1)) {
return undefined;
}
double n3_73784 = 26.0;
{ double e_73786 = 0.0;
for (; (e_73786 < n3_73784); (e_73786 = (e_73786 + 1.0))) {
{
double x_73787 = ({ double t166367 = ((-100.0) + (e_73786 * 8.0)); (t166367 + ((num(({ const Value t166366[] = {Value((e_73786 + 80.0))}; call(r_73782, undefined, t166366, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_73788 = (0.5 + (1.5 * num(({ const Value t166368[] = {Value((e_73786 + 120.0))}; call(r_73782, undefined, t166368, uint32_t(1)); })))); double lean5_73789 = (0.6 * std::sin(({ double t166369 = (num(get(K_73777, NM(123), SITE(111018))) * 2.1); (t166369 + (e_73786 * 2.3)); }))); double h4_73790 = ((({ double t166374 = (3.0 + (4.0 * num(({ const Value t166370[] = {Value(e_73786)}; call(r_73782, undefined, t166370, uint32_t(1)); })))); (t166374 + (2.4 * std::sin(({ double t166373 = ({ Value t166372 = get(K_73777, NM(123), SITE(111019)); (num(t166372) * (2.4 + (1.6 * num(({ const Value t166371[] = {Value((e_73786 + 60.0))}; call(r_73782, undefined, t166371, uint32_t(1)); }))))); }); (t166373 + (e_73786 * 1.7)); })))); }) * g_73788) * on13_73783);
(void)({ const Value t166375 = P14_73780; ({ const Value t166376[] = {listed({listed({Value((x_73787 - (3.4 * g_73788))), Value(1.0)}), listed({Value((x_73787 - (1.8 * g_73788))), Value(((h4_73790 * 0.45) + 1.0))}), listed({Value(((x_73787 + lean5_73789) - 0.8)), Value(((h4_73790 * 0.7) + 1.0))}), listed({Value((x_73787 + lean5_73789)), Value((h4_73790 + 1.0))}), listed({Value((x_73787 + (0.9 * g_73788))), Value(((h4_73790 * 0.55) + 1.0))}), listed({Value((x_73787 + (1.9 * g_73788))), Value(((h4_73790 * 0.72) + 1.0))}), listed({Value((x_73787 + (3.4 * g_73788))), Value(1.0)})}), ({ const Value t166377 = K_73777; ({ const Value t166378[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t166379[] = {Value((e_73786 + 40.0))}; call(r_73782, undefined, t166379, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t166377, NM(233), SITE(111020), t166378, uint32_t(2)); }); }), Value(false)}; invoke(t166375, NM(245), SITE(111021), t166376, uint32_t(3)); }); });
}
} }
(void)({ const Value t166380[] = {K_73777, ({ const Value t166381 = P14_73780; ({ const Value t166382[] = {Value(0.0)}; invoke(t166381, NM(83), SITE(111022), t166382, uint32_t(1)); }); }), ({ const Value t166383 = P14_73780; ({ const Value t166384[] = {Value(4.0)}; invoke(t166383, NM(241), SITE(111023), t166384, uint32_t(1)); }); }), Value((90.0 * num(m3_73781))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_73777, NM(171), SITE(111024)), NM(203), SITE(111025))))) * on13_73783))}; call(G.glow2_2239, undefined, t166380, uint32_t(6)); });
Value far7_73785 = ({ const Value t166387 = ({ const Value t166385[] = {Value(((-num(({ const Value t166386 = get(get(K_73777, NM(120), SITE(111026)), NM(273), SITE(111027)); truthy(t166386) ? t166386 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_220, undefined, t166385, uint32_t(3)); }); truthy(t166387) ? t166387 : Value(90.0); });
{ double e_73791 = 0.0;
for (; (e_73791 < 60.0); (e_73791 = (e_73791 + 1.0))) {
{
const Value t166391 = listOf(({ Value t166389 = get(K_73777, NM(123), SITE(111028)); double t166390 = e_73791; f59(t166389, Value(0.012), Value(t166390), get(i_73778, NM(106), SITE(111029))); })); Value u_73792 = element(t166391, 0.0); Value f3_73793 = element(t166391, 1.0); double x_73794 = ({ double t166394 = ({ double t166393 = (num(({ const Value t166392[] = {Value(1.0)}; call(f3_73793, undefined, t166392, uint32_t(1)); })) - 0.5); (t166393 * (150.0 - (60.0 * num(u_73792)))); }); (t166394 + ((num(u_73792) * num(u_73792)) * num(far7_73785))); }); double y_73795 = (3.0 + (Jpow(num(u_73792), 0.85) * 230.0));
(void)({ Value t166406 = get(K_73777, NM(128), SITE(111030)); Value t166407 = ({ const Value t166395 = P14_73780; ({ const Value t166396[] = {Value(x_73794)}; invoke(t166395, NM(83), SITE(111031), t166396, uint32_t(1)); }); }); Value t166408 = ({ const Value t166397 = P14_73780; ({ const Value t166398[] = {Value(y_73795)}; invoke(t166397, NM(241), SITE(111032), t166398, uint32_t(1)); }); }); double t166409 = (({ double t166400 = (14.0 + (6.0 * num(({ const Value t166399[] = {Value(2.0)}; call(f3_73793, undefined, t166399, uint32_t(1)); })))); (t166400 + (44.0 * num(u_73792))); }) * num(m3_73781)); Value t166410 = ({ const Value t166401 = K_73777; ({ const Value t166402[] = {({ const Value t166403 = get(K_73777, NM(171), SITE(111033)); ({ const Value t166404[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t166403, NM(267), SITE(111034), t166404, uint32_t(1)); }); }), get(get(K_73777, NM(171), SITE(111035)), NM(274), SITE(111036)), Value((0.25 + (0.55 * num(u_73792))))}; invoke(t166401, NM(234), SITE(111037), t166402, uint32_t(3)); }); }); double t166411 = ({ double t166405 = ((0.34 * on13_73783) * Jpow((1.0 - num(u_73792)), 1.2)); (t166405 * Jmin(1.0, (num(u_73792) * 14.0))); }); f66(t166406, t166407, t166408, t166409, t166410, Value(t166411), Value(e_73791)); });
}
} }
return undefined;
}
// function 86094
Value w12128(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74332 = c.fn->held_()[0]; const Value i_74336 = c.fn->held_()[1];  Value n3_74341 = c[0]; 
return (equal(n3_74341, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t168047[] = {sd_74332, Value(2302.0), i_74336}; call(G.hash_224, undefined, t168047, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t168048[] = {sd_74332, add(Value(2300.0), n3_74341), i_74336}; call(G.hash_224, undefined, t168048, uint32_t(3)); }));
}
// function 86865
Value w12187(const Call& c) { Globals& G = *now_; (void)c;     Value e_74467 = c[0]; 
return ({ const Value t168253 = ({ const Value t168252 = ({ const Value t168251[] = {e_74467}; call(G.night6_2616, undefined, t168251, uint32_t(1)); }); !truthy(t168252) ? t168252 : Value(less(get(e_74467, NM(333), SITE(112076)), Value(70.0), 1)); }); !truthy(t168253) ? t168253 : Value(less(get(e_74467, NM(333), SITE(112077)), Value(170.0), 0)); });
}
// species 86992
Value w12192(const Call& c) { (void)c;     Value r_74472 = c[0]; 
return (less(r_74472, Value(0.4), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : (less(r_74472, Value(0.64), 0) ? listed({TX(8400), Value(8.0), Value(15.0)}) : (less(r_74472, Value(0.84), 0) ? listed({TX(8398), Value(3.0), Value(5.0)}) : listed({TX(8396), Value(1.0), Value(2.0)}))));
}
// function 87077
Value w12197(const Call& c) { Globals& G = *now_; (void)c;   const Value k_74486 = c.fn->held_()[0]; const Value f3_74487 = c.fn->held_()[1]; const Value memo2_74475 = c.fn->held_()[2];  Value K_74488 = c[0]; Value q2_74489 = c[1]; Value T4_74490 = c[2]; 
if (truthy(({ const Value t168277 = ({ const bool t168276 = (less(get(q2_74489, NM(108), SITE(112101)), Value(58.0), 1) && !truthy(({ const Value t168271 = get(G.florida_2630, NM(1428), SITE(112102)); ({ const Value t168272[] = {k_74486}; invoke(t168271, NM(57), SITE(112103), t168272, uint32_t(1)); }); }))); !t168276 ? Value(t168276) : ({ const Value t168275 = get(({ Value t168273 = get(K_74488, NM(372), SITE(112104)); element(t168273, get(K_74488, NM(373), SITE(112105))); }), NM(3038), SITE(112106)); truthy(t168275) ? t168275 : get(({ Value t168274 = get(K_74488, NM(372), SITE(112107)); element(t168274, get(K_74488, NM(375), SITE(112108))); }), NM(3038), SITE(112109)); }); }); !truthy(t168277) ? t168277 : Value(!truthy(f12195(K_74488, q2_74489, memo2_74475))); }))) {
return undefined;
}
(void)({ const Value t168278[] = {K_74488, q2_74489, T4_74490}; call(f3_74487, undefined, t168278, uint32_t(3)); });
return undefined;
}
// under 87425
Value w12220(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74545 = c[0]; const Value t168356 = c[1]; needObject(t168356); Value put6_74546 = get(t168356, NM(448), SITE(112181)); Value r_74547 = get(t168356, NM(126), SITE(112182)); Value seed2_74548 = get(t168356, NM(106), SITE(112183)); Value name_74549 = get(t168356, NM(64), SITE(112184)); Value fuel2_74550 = get(t168356, NM(441), SITE(112185)); 
double a2_74551 = (900.0 + (200.0 * num(call(r_74547, undefined, nullptr, uint32_t(0))))); double b_74552 = ({ double t168357 = (num(get(c2_74545, NM(171), SITE(112186))) - 900.0); (t168357 - (200.0 * num(call(r_74547, undefined, nullptr, uint32_t(0))))); }); Value n3_74553 = ({ const Value t168358[] = {Value(Jround(((b_74552 - a2_74551) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_220, undefined, t168358, uint32_t(3)); }); Value rest5_74554 = ({ const Value t168359 = G.KINDS6_2658; ({ const Value t168360[] = {Value(function(w12221, "", 1, {}, 2))}; invoke(t168359, NM(52), SITE(112187), t168360, uint32_t(1)); }); });
{ double i_74563 = (num(lengthOf(rest5_74554, SITE(112188))) - 1.0);
for (; (i_74563 > 0.0); (i_74563 = (i_74563 - 1.0))) {
{
double k_74564 = std::floor(({ Value t168362 = call(r_74547, undefined, nullptr, uint32_t(0)); (num(t168362) * (i_74563 + 1.0)); }));
(void)({ const Value t168363 = listed({element(rest5_74554, k_74564), element(rest5_74554, i_74563)}); const Value t168364 = listOf(t168363); ({ const Value t168365 = element(t168364, 0.0); put(rest5_74554, Value(i_74563), t168365); t168365; }); ({ const Value t168366 = element(t168364, 1.0); put(rest5_74554, Value(k_74564), t168366); t168366; }); t168363; });
}
} }
Value list5_74555 = ({ const Value t168367 = rest5_74554; ({ const Value t168368[] = {Value(0.0), Value((num(n3_74553) - 1.0))}; invoke(t168367, NM(211), SITE(112189), t168368, uint32_t(2)); }); });
(void)({ const Value t168369 = list5_74555; ({ const Value t168370[] = {Value(std::floor((num(call(r_74547, undefined, nullptr, uint32_t(0))) * num(n3_74553)))), Value(0.0), TX(156)}; invoke(t168369, NM(318), SITE(112190), t168370, uint32_t(3)); }); });
double free4_74556 = ({ double t168372 = ((b_74552 - a2_74551) - (2.0 * G.IN2_2655)); (t168372 - ({ double t168371 = (num(n3_74553) - 1.0); (t168371 * G.WALL3_2656); })); }); Value sum5_74557 = ({ const Value t168373 = list5_74555; ({ const Value t168374[] = {Value(function(w12222, "", 2, {}, 2)), Value(0.0)}; invoke(t168373, NM(498), SITE(112191), t168374, uint32_t(2)); }); }); Value halls_74558 = Value(array());
Box* x_74559 = box(Value((a2_74551 + G.IN2_2655)));
(void)({ const Value t168375 = list5_74555; ({ const Value t168376[] = {Value(function(w12223, "", 2, {Value(free4_74556), sum5_74557, halls_74558, c2_74545, Value(reinterpret_cast<uint64_t>(x_74559), 0), seed2_74548}, 2))}; invoke(t168375, NM(21), SITE(112192), t168376, uint32_t(1)); }); });
Value t_74560 = ({ const Value t168377[] = {TX(47), Value(a2_74551), made(SHAPE(1832), {Value((b_74552 - a2_74551)), add(get(c2_74545, NM(98), SITE(112193)), Value(b_74552)), call(name_74549, undefined, nullptr, uint32_t(0)), halls_74558, Value(std::floor((num(call(r_74547, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put6_74546, undefined, t168377, uint32_t(3)); });
(void)({ const Value t168378 = t_74560; set(c2_74545, NM(1290), t168378, SITE(112194)); t168378; });
(void)({ const Value t168379 = f2996(t_74560, TX(1761)); set(t_74560, NM(3039), t168379, SITE(112195)); t168379; });
Value h4_74561 = ({ const Value t168380 = halls_74558; ({ const Value t168381[] = {Value(function(w12224, "", 1, {}, 2))}; invoke(t168380, NM(355), SITE(112196), t168381, uint32_t(1)); }); });
(void)({ const Value t168382[] = {Value(({ Value t168384 = ({ const Value t168383[] = {get(h4_74561, NM(95), SITE(112197)), get(h4_74561, NM(96), SITE(112198)), Value((0.36 + (0.28 * num(call(r_74547, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_221, undefined, t168383, uint32_t(3)); }); (num(t168384) - num(get(c2_74545, NM(98), SITE(112199)))); })), TX(1761)}; call(fuel2_74550, undefined, t168382, uint32_t(2)); });
return t_74560;
}
// crystal 87976
Value w12291(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74924 = c[0]; Value w_74925 = c[1]; Value h4_74926 = c[2]; Value sd_74927 = c[3]; 
Value col_74928 = ({ Value t169020 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t169020, Jmod(num(sd_74927), 4.0)); }); double n3_74929 = (5.0 + Jmod(num(sd_74927), 4.0));
if (truthy(get(B12_74924, NM(115), SITE(112547)))) {
(void)({ const Value t169021 = B12_74924; ({ const Value t169022[] = {Value(0.0), Value((num(h4_74926) * 0.25)), Value((num(w_74925) * 0.75)), col_74928, Value(0.4)}; invoke(t169021, NM(314), SITE(112548), t169022, uint32_t(5)); }); });
}
{ Box* i_74930 = box(Value(0.0));
for (bool t169023 = false;; t169023 = true) { if (t169023) { i_74930 = box(i_74930->v); (i_74930->v = Value((num(i_74930->v) + 1.0)));
 } if (!less(i_74930->v, Value(n3_74929), 0)) break;
{
double a2_74932 = ((num(f12292(1.0, sd_74927, i_74930)) - 0.5) * 1.5); double H6_74933 = ((num(h4_74926) * (0.4 + (0.6 * num(f12292(2.0, sd_74927, i_74930))))) * (1.0 - (0.3 * std::fabs(a2_74932)))); double W8_74934 = (H6_74933 * (0.07 + (0.05 * num(f12292(3.0, sd_74927, i_74930))))); double x_74935 = (((num(f12292(4.0, sd_74927, i_74930)) - 0.5) * num(w_74925)) * 0.5); Value t_74936 = listed({Value((x_74935 + (std::sin(a2_74932) * H6_74933))), Value((std::cos(a2_74932) * H6_74933))}); Value u_74937 = listed({Value(((std::cos(a2_74932) * W8_74934) / 2.0)), Value((((-std::sin(a2_74932)) * W8_74934) / 2.0))}); Value up6_74938 = listed({Value(((std::sin(a2_74932) * W8_74934) * 0.9)), Value(((std::cos(a2_74932) * W8_74934) * 0.9))});
Value p_74939 = listed({listed({Value((x_74935 - num(element(u_74937, 0.0)))), Value((-0.6))}), listed({Value(({ Value t169024 = element(t_74936, 0.0); (num(t169024) - num(element(u_74937, 0.0))); })), Value(({ Value t169025 = element(t_74936, 1.0); (num(t169025) - num(element(u_74937, 1.0))); }))}), listed({({ Value t169026 = element(t_74936, 0.0); add(t169026, element(up6_74938, 0.0)); }), ({ Value t169027 = element(t_74936, 1.0); add(t169027, element(up6_74938, 1.0)); })}), listed({({ Value t169028 = element(t_74936, 0.0); add(t169028, element(u_74937, 0.0)); }), ({ Value t169029 = element(t_74936, 1.0); add(t169029, element(u_74937, 1.0)); })}), listed({add(Value(x_74935), element(u_74937, 0.0)), Value((-0.6))})}); Value g_74940 = ({ const Value t169030 = get(B12_74924, NM(128), SITE(112549)); ({ const Value t169031[] = {Value(x_74935), Value(0.0), element(t_74936, 0.0), element(t_74936, 1.0)}; invoke(t169030, NM(265), SITE(112550), t169031, uint32_t(4)); }); });
Value c0_74941 = (truthy(get(B12_74924, NM(115), SITE(112551))) ? ({ const Value t169032[] = {col_74928, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc3_2679, undefined, t169032, uint32_t(3)); }) : ({ const Value t169033[] = {col_74928, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc3_2679, undefined, t169033, uint32_t(3)); })); Value c1_74942 = (truthy(get(B12_74924, NM(115), SITE(112552))) ? ({ const Value t169034[] = {col_74928, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc3_2679, undefined, t169034, uint32_t(3)); }) : ({ const Value t169035[] = {col_74928, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc3_2679, undefined, t169035, uint32_t(3)); }));
(void)({ const Value t169036 = g_74940; ({ const Value t169037[] = {Value(0.0), ({ const Value t169038[] = {c0_74941, Value(0.95)}; call(G.css3_2678, undefined, t169038, uint32_t(2)); })}; invoke(t169036, NM(43), SITE(112553), t169037, uint32_t(2)); }); });
(void)({ const Value t169039 = g_74940; ({ const Value t169040[] = {Value(0.5), ({ const Value t169041[] = {({ const Value t169042[] = {c0_74941, c1_74942, Value(0.6)}; call(G.mixc3_2679, undefined, t169042, uint32_t(3)); }), Value(0.92)}; call(G.css3_2678, undefined, t169041, uint32_t(2)); })}; invoke(t169039, NM(43), SITE(112554), t169040, uint32_t(2)); }); });
(void)({ const Value t169043 = g_74940; ({ const Value t169044[] = {Value(1.0), ({ const Value t169045[] = {({ const Value t169046[] = {c1_74942, c0_74941, Value(0.35)}; call(G.mixc3_2679, undefined, t169046, uint32_t(3)); }), Value(0.95)}; call(G.css3_2678, undefined, t169045, uint32_t(2)); })}; invoke(t169043, NM(43), SITE(112555), t169044, uint32_t(2)); }); });
(void)({ const Value t169047 = B12_74924; ({ const Value t169048[] = {p_74939, g_74940, Value(0.0)}; invoke(t169047, NM(245), SITE(112556), t169048, uint32_t(3)); }); });
(void)({ const Value t169049 = B12_74924; ({ const Value t169050[] = {listed({listed({Value(x_74935), Value((-0.6))}), listed({element(t_74936, 0.0), element(t_74936, 1.0)}), listed({({ Value t169051 = element(t_74936, 0.0); add(t169051, element(up6_74938, 0.0)); }), ({ Value t169052 = element(t_74936, 1.0); add(t169052, element(up6_74938, 1.0)); })}), listed({({ Value t169053 = element(t_74936, 0.0); add(t169053, element(u_74937, 0.0)); }), ({ Value t169054 = element(t_74936, 1.0); add(t169054, element(u_74937, 1.0)); })}), listed({add(Value(x_74935), element(u_74937, 0.0)), Value((-0.6))})}), ({ const Value t169055[] = {(truthy(get(B12_74924, NM(115), SITE(112557))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_2678, undefined, t169055, uint32_t(2)); }), Value(0.0)}; invoke(t169049, NM(245), SITE(112558), t169050, uint32_t(3)); }); });
(void)({ const Value t169056 = B12_74924; ({ const Value t169057[] = {listed({element(p_74939, 0.0), element(p_74939, 1.0), element(p_74939, 2.0), element(p_74939, 3.0), element(p_74939, 4.0)}), ({ const Value t169058[] = {({ const Value t169059[] = {col_74928, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2679, undefined, t169059, uint32_t(3)); }), Value(0.75)}; call(G.css3_2678, undefined, t169058, uint32_t(2)); })}; invoke(t169056, NM(48), SITE(112559), t169057, uint32_t(2)); }); });
(void)({ const Value t169060 = B12_74924; ({ const Value t169061[] = {listed({listed({Value(x_74935), Value(0.0)}), listed({element(t_74936, 0.0), element(t_74936, 1.0)}), element(p_74939, 2.0)}), ({ const Value t169062[] = {({ const Value t169063[] = {col_74928, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2679, undefined, t169063, uint32_t(3)); }), Value(0.5)}; call(G.css3_2678, undefined, t169062, uint32_t(2)); })}; invoke(t169060, NM(48), SITE(112560), t169061, uint32_t(2)); }); });
}
} }
return undefined;
}
// wall4 88899
Value f12403(double q2_75439, Value h4_75437) { 
return Value(function(w12404, "", 1, {Value(q2_75439), h4_75437}, 2));
}
// open 92239
Value w12558(const Call& c) { Globals& G = *now_; (void)c;     Value K_76058 = c[0]; Value i_76059 = c[1]; Value B12_76060 = c[2]; Value T4_76061 = c[3]; Value P14_76062 = c[4]; Value mat5_76063 = c[5]; 
const Value t171702 = K_76058; needObject(t171702); Value L3_76064 = get(t171702, NM(171), SITE(114092)); Value sd_76065 = ({ const Value t171703 = get(i_76059, NM(106), SITE(114093)); truthy(t171703) ? t171703 : Value(1.0); }); bool dome3_76066 = less(({ const Value t171704[] = {sd_76065, Value(8811.0)}; call(G.hash_224, undefined, t171704, uint32_t(2)); }), Value(0.5), 0); Value hull6_76067 = ({ const Value t171705[] = {i_76059, G.HULL3_2859, Value(1.0)}; call(G.pickOf_2863, undefined, t171705, uint32_t(3)); });
(void)({ const Value t171706 = P14_76062; ({ const Value t171707[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t171708[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_76063, undefined, t171708, uint32_t(1)); })}; invoke(t171706, NM(481), SITE(114094), t171707, uint32_t(2)); }); });
(void)({ const Value t171709 = P14_76062; ({ const Value t171710[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t171709, NM(246), SITE(114095), t171710, uint32_t(3)); }); });
if (dome3_76066) {
{
(void)({ const Value t171711 = get(K_76058, NM(128), SITE(114096)); invoke(t171711, NM(31), SITE(114097), nullptr, uint32_t(0)); });
(void)({ const Value t171712 = get(K_76058, NM(128), SITE(114098)); invoke(t171712, NM(159), SITE(114099), nullptr, uint32_t(0)); });
(void)({ const Value t171713 = get(K_76058, NM(128), SITE(114100)); ({ const Value t171714[] = {({ const Value t171715 = P14_76062; ({ const Value t171716[] = {Value((-30.0))}; invoke(t171715, NM(83), SITE(114101), t171716, uint32_t(1)); }); }), ({ const Value t171717 = P14_76062; ({ const Value t171718[] = {Value(30.0)}; invoke(t171717, NM(241), SITE(114102), t171718, uint32_t(1)); }); }), Value((60.0 * num(get(P14_76062, NM(235), SITE(114103))))), Value(({ Value t171723 = ({ const Value t171719 = P14_76062; ({ const Value t171720[] = {Value(6.5)}; invoke(t171719, NM(241), SITE(114104), t171720, uint32_t(1)); }); }); (num(t171723) - num(({ const Value t171721 = P14_76062; ({ const Value t171722[] = {Value(30.0)}; invoke(t171721, NM(241), SITE(114105), t171722, uint32_t(1)); }); }))); }))}; invoke(t171713, NM(214), SITE(114106), t171714, uint32_t(4)); }); });
(void)({ const Value t171724 = get(K_76058, NM(128), SITE(114107)); invoke(t171724, NM(290), SITE(114108), nullptr, uint32_t(0)); });
(void)({ const Value t171725 = get(K_76058, NM(128), SITE(114109)); ({ const Value t171726[] = {Value(0.0), Value(((-5.2) * num(get(P14_76062, NM(235), SITE(114110)))))}; invoke(t171725, NM(180), SITE(114111), t171726, uint32_t(2)); }); });
(void)f3347(K_76058, P14_76062, Value((-2.4)), Value(4.6), made(SHAPE(518), {mat5_76063, sd_76065, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t171727 = get(K_76058, NM(128), SITE(114112)); invoke(t171727, NM(38), SITE(114113), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t171728 = P14_76062; ({ const Value t171729[] = {f3353(P14_76062, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t171728, NM(246), SITE(114114), t171729, uint32_t(3)); }); });
(void)f3351(K_76058, P14_76062, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t171730[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_76063, undefined, t171730, uint32_t(1)); }), undefined);
(void)({ const Value t171731 = P14_76062; ({ const Value t171732[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t171733[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_76063, undefined, t171733, uint32_t(1)); })}; invoke(t171731, NM(82), SITE(114115), t171732, uint32_t(5)); }); });
(void)({ const Value t171734 = P14_76062; ({ const Value t171735[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t171734, NM(246), SITE(114116), t171735, uint32_t(1)); }); });
}
}
(void)({ const Value t171736 = P14_76062; ({ const Value t171737[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t171738[] = {hull6_76067}; call(mat5_76063, undefined, t171738, uint32_t(1)); })}; invoke(t171736, NM(481), SITE(114117), t171737, uint32_t(2)); }); });
for (Walk t171739(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t171739.next();) { Value x_76068 = t171739.now();
(void)({ const Value t171740 = P14_76062; ({ const Value t171741[] = {x_76068, Value(0.0), Value(0.3), Value(((less(x_76068, Value((-9.0)), 1) && less(x_76068, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t171742[] = {({ const Value t171743 = hull6_76067; ({ const Value t171744[] = {Value(function(w12559, "", 1, {}, 2))}; invoke(t171743, NM(16), SITE(114118), t171744, uint32_t(1)); }); })}; call(mat5_76063, undefined, t171742, uint32_t(1)); })}; invoke(t171740, NM(82), SITE(114119), t171741, uint32_t(5)); }); });
}
(void)({ const Value t171745 = P14_76062; ({ const Value t171746[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t171745, NM(246), SITE(114120), t171746, uint32_t(3)); }); });
(void)({ const Value t171747 = P14_76062; ({ const Value t171748[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t171749[] = {get(T4_76061, NM(867), SITE(114121))}; call(mat5_76063, undefined, t171749, uint32_t(1)); })}; invoke(t171747, NM(82), SITE(114122), t171748, uint32_t(5)); }); });
(void)({ const Value t171750 = P14_76062; ({ const Value t171751[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t171752[] = {get(T4_76061, NM(867), SITE(114123))}; call(mat5_76063, undefined, t171752, uint32_t(1)); })}; invoke(t171750, NM(82), SITE(114124), t171751, uint32_t(5)); }); });
(void)({ const Value t171753 = T4_76061; ({ const Value t171754[] = {B12_76060}; invoke(t171753, NM(419), SITE(114125), t171754, uint32_t(1)); }); });
(void)({ const Value t171755 = P14_76062; ({ const Value t171756[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t171757[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76063, undefined, t171757, uint32_t(1)); })}; invoke(t171755, NM(82), SITE(114126), t171756, uint32_t(5)); }); });
(void)({ const Value t171758 = P14_76062; ({ const Value t171759[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t171760[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76063, undefined, t171760, uint32_t(1)); })}; invoke(t171758, NM(82), SITE(114127), t171759, uint32_t(5)); }); });
(void)({ const Value t171761 = P14_76062; ({ const Value t171762[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t171763[] = {get(T4_76061, NM(867), SITE(114128))}; call(mat5_76063, undefined, t171763, uint32_t(1)); })}; invoke(t171761, NM(481), SITE(114129), t171762, uint32_t(2)); }); });
(void)({ const Value t171764 = P14_76062; ({ const Value t171765[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t171766[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_76063, undefined, t171766, uint32_t(1)); }), Value(2.0)}; invoke(t171764, NM(246), SITE(114130), t171765, uint32_t(3)); }); });
{
Value R3_76070 = ({ Value t171768; t171768 = ({ const Value t171769 = get(T4_76061, NM(790), SITE(114131)); if (t171769.none()) goto L171767; get(t171769, NM(419), SITE(114132)); }); L171767: t171768; }); Value busy3_76071 = ({ const Value t171774 = R3_76070; !truthy(t171774) ? t171774 : ({ const Value t171773 = ({ Value t171771; t171771 = ({ const Value t171772 = get(R3_76070, NM(874), SITE(114133)); if (t171772.none()) goto L171770; lengthOf(t171772, SITE(114134)); }); L171770: t171771; }); truthy(t171773) ? t171773 : Value(less(get(R3_76070, NM(371), SITE(114135)), Value(0.02), 1)); }); }); Value q2_76072 = (truthy(busy3_76071) ? G.AMBER2_2856 : G.MINT_2857);
for (Walk t171775(listed({Value(0.55), Value(1.75)})); t171775.next();) { Value x_76073 = t171775.now();
{
(void)({ const Value t171776 = P14_76062; ({ const Value t171777[] = {x_76073, Value(3.1), Value(0.13), ({ const Value t171778 = K_76058; ({ const Value t171779[] = {q2_76072}; invoke(t171778, NM(233), SITE(114136), t171779, uint32_t(1)); }); })}; invoke(t171776, NM(231), SITE(114137), t171777, uint32_t(4)); }); });
(void)({ const Value t171780[] = {K_76058, ({ const Value t171781 = P14_76062; ({ const Value t171782[] = {x_76073}; invoke(t171781, NM(83), SITE(114138), t171782, uint32_t(1)); }); }), ({ const Value t171783 = P14_76062; ({ const Value t171784[] = {Value(3.1)}; invoke(t171783, NM(241), SITE(114139), t171784, uint32_t(1)); }); }), Value((0.9 * num(get(P14_76062, NM(235), SITE(114140))))), q2_76072, Value((0.2 + (0.4 * num(get(L3_76064, NM(203), SITE(114141))))))}; call(G.glow2_2239, undefined, t171780, uint32_t(6)); });
}
}
}
(void)({ const Value t171785 = P14_76062; ({ const Value t171786[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t171787[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_76063, undefined, t171787, uint32_t(1)); })}; invoke(t171785, NM(82), SITE(114142), t171786, uint32_t(5)); }); });
(void)({ const Value t171788 = P14_76062; ({ const Value t171789[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t171790[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_76063, undefined, t171790, uint32_t(1)); })}; invoke(t171788, NM(82), SITE(114143), t171789, uint32_t(5)); }); });
(void)({ const Value t171791[] = {({ Obj* t171792 = object(2); copyInto(t171792, K_76058); t171792->put(NM(171), ({ const Value t171793[] = {L3_76064, Value(0.55)}; call(G.bright2_2861, undefined, t171793, uint32_t(2)); })); Value{t171792}; }), P14_76062, ({ const Value t171794[] = {i_76059, get(G.NAMES7_2864, NM(371), SITE(114144))}; call(G.pickOf_2863, undefined, t171794, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t171795[] = {i_76059, listed({G.CYAN_2855, G.AMBER2_2856, G.MINT_2857}), Value(2.0)}; call(G.pickOf_2863, undefined, t171795, uint32_t(3)); })}; call(G.neonText2_2241, undefined, t171791, uint32_t(7)); });
(void)({ const Value t171796 = P14_76062; ({ const Value t171797[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t171798[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_76063, undefined, t171798, uint32_t(1)); })}; invoke(t171796, NM(82), SITE(114145), t171797, uint32_t(5)); }); });
(void)({ const Value t171799 = P14_76062; ({ const Value t171800[] = {TX(8531), Value(6.1), Value(3.83), Value(0.38), ({ const Value t171801 = K_76058; ({ const Value t171802[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t171801, NM(233), SITE(114146), t171802, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t171799, NM(37), SITE(114147), t171800, uint32_t(7)); }); });
(void)({ const Value t171803 = P14_76062; ({ const Value t171804[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t171805[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_76063, undefined, t171805, uint32_t(1)); })}; invoke(t171803, NM(82), SITE(114148), t171804, uint32_t(5)); }); });
for (Walk t171806(listed({Value((-17.5)), Value((-10.8))})); t171806.next();) { Value x_76074 = t171806.now();
(void)({ const Value t171807 = P14_76062; ({ const Value t171808[] = {x_76074, Value(0.0), Value(0.16), Value(5.6), ({ const Value t171809[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76063, undefined, t171809, uint32_t(1)); })}; invoke(t171807, NM(82), SITE(114149), t171808, uint32_t(5)); }); });
}
for (Walk t171810(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(8532)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(8533)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(8534)})})); t171810.next();) { const Value t171811 = listOf(t171810.now()); Value x_76075 = element(t171811, 0.0); Value q2_76076 = element(t171811, 1.0); Value t_76077 = element(t171811, 2.0);
{
(void)({ const Value t171812 = P14_76062; ({ const Value t171813[] = {listed({listed({Value((num(x_76075) - 0.9)), Value(0.3)}), listed({Value((num(x_76075) - 0.9)), Value(3.6)}), listed({Value((num(x_76075) - 0.9)), Value(4.5), x_76075, Value(4.5)}), listed({add(x_76075, Value(0.9)), Value(4.5), add(x_76075, Value(0.9)), Value(3.6)}), listed({add(x_76075, Value(0.9)), Value(0.3)})}), ({ const Value t171814[] = {q2_76076}; call(mat5_76063, undefined, t171814, uint32_t(1)); })}; invoke(t171812, NM(481), SITE(114150), t171813, uint32_t(2)); }); });
(void)({ const Value t171815 = P14_76062; ({ const Value t171816[] = {listed({listed({listed({Value((num(x_76075) - 0.9)), Value(1.2)}), listed({add(x_76075, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_76075) - 0.9)), Value(3.2)}), listed({add(x_76075, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t171815, NM(246), SITE(114151), t171816, uint32_t(3)); }); });
(void)({ const Value t171817 = P14_76062; ({ const Value t171818[] = {t_76077, x_76075, Value(1.9), Value(0.7), get(T4_76061, NM(239), SITE(114152))}; invoke(t171817, NM(37), SITE(114153), t171818, uint32_t(5)); }); });
}
}
(void)({ const Value t171819 = P14_76062; ({ const Value t171820[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t171821[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76063, undefined, t171821, uint32_t(1)); }), Value(3.0)}; invoke(t171819, NM(246), SITE(114154), t171820, uint32_t(3)); }); });
{ double e_76078 = 0.0;
for (; (e_76078 < 5.0); (e_76078 = (e_76078 + 1.0))) {
(void)({ const Value t171823 = P14_76062; ({ const Value t171824[] = {Value((11.2 + (e_76078 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t171825[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_76063, undefined, t171825, uint32_t(1)); })}; invoke(t171823, NM(82), SITE(114155), t171824, uint32_t(5)); }); });
} }
(void)({ const Value t171826 = P14_76062; ({ const Value t171827[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t171826, NM(246), SITE(114156), t171827, uint32_t(3)); }); });
for (Walk t171828(listed({Value(11.6), Value(16.6)})); t171828.next();) { Value x_76079 = t171828.now();
(void)({ const Value t171829 = P14_76062; ({ const Value t171830[] = {x_76079, Value(0.0), Value(0.16), Value(0.5), ({ const Value t171831[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_76063, undefined, t171831, uint32_t(1)); })}; invoke(t171829, NM(82), SITE(114157), t171830, uint32_t(5)); }); });
}
(void)({ const Value t171832[] = {K_76058, P14_76062, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_2854, Value(1.0), Value(1.6)}; call(G.lampRow_2289, undefined, t171832, uint32_t(6)); });
return undefined;
}
// glass 92426
Value w12569(const Call& c) { Globals& G = *now_; (void)c;     Value K_76158 = c[0]; Value i_76159 = c[1]; Value B12_76160 = c[2]; Value T4_76161 = c[3]; Value P14_76162 = c[4]; Value mat5_76163 = c[5]; Value F6_76164 = c[6]; 
const Value t172152 = K_76158; needObject(t172152); Value c2_76165 = get(t172152, NM(128), SITE(114320)); Value L3_76166 = get(t172152, NM(171), SITE(114321)); Value H6_76167 = Value(function(w12570, "H6", 1, {}, 2)); double n3_76168 = 14.0;
for (Walk t172153(listed({Value((-11.9)), Value(11.9)})); t172153.next();) { Value a2_76172 = t172153.now();
{
double y_76173 = (f12570(Value((num(a2_76172) / 14.0))) - 0.1);
(void)({ const Value t172154 = P14_76162; ({ const Value t172155[] = {listed({listed({Value((num(a2_76172) - 0.2)), Value(0.0)}), listed({Value((num(a2_76172) - 0.16)), Value((y_76173 - 1.6))}), listed({Value((num(a2_76172) - 0.3)), Value((y_76173 - 0.5)), Value((num(a2_76172) - 1.9)), Value(y_76173)}), listed({add(a2_76172, Value(1.9)), Value(y_76173)}), listed({add(a2_76172, Value(0.3)), Value((y_76173 - 0.5)), add(a2_76172, Value(0.16)), Value((y_76173 - 1.6))}), listed({add(a2_76172, Value(0.2)), Value(0.0)})}), ({ const Value t172156[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_76163, undefined, t172156, uint32_t(1)); })}; invoke(t172154, NM(481), SITE(114322), t172155, uint32_t(2)); }); });
}
}
(void)({ const Value t172157 = c2_76165; invoke(t172157, NM(159), SITE(114323), nullptr, uint32_t(0)); });
{ double e_76174 = 0.0;
for (; (e_76174 <= n3_76168); (e_76174 = (e_76174 + 1.0))) {
(void)({ const Value t172159 = c2_76165; ({ const Value t172160[] = {({ const Value t172161 = B12_76160; ({ const Value t172162[] = {Value(((((e_76174 / n3_76168) * 2.0) - 1.0) * 14.0))}; invoke(t172161, NM(83), SITE(114324), t172162, uint32_t(1)); }); }), ({ const Value t172163 = B12_76160; ({ const Value t172164[] = {Value(f12570(Value((((e_76174 / n3_76168) * 2.0) - 1.0))))}; invoke(t172163, NM(241), SITE(114325), t172164, uint32_t(1)); }); })}; invoke(t172159, NM(165), SITE(114326), t172160, uint32_t(2)); }); });
} }
{ double e_76175 = n3_76168;
for (; (e_76175 >= 0.0); (e_76175 = (e_76175 - 1.0))) {
(void)({ const Value t172166 = c2_76165; ({ const Value t172167[] = {({ const Value t172168 = F6_76164; ({ const Value t172169[] = {Value(((((e_76175 / n3_76168) * 2.0) - 1.0) * 14.0))}; invoke(t172168, NM(83), SITE(114327), t172169, uint32_t(1)); }); }), ({ const Value t172170 = F6_76164; ({ const Value t172171[] = {Value(f12570(Value((((e_76175 / n3_76168) * 2.0) - 1.0))))}; invoke(t172170, NM(241), SITE(114328), t172171, uint32_t(1)); }); })}; invoke(t172166, NM(165), SITE(114329), t172167, uint32_t(2)); }); });
} }
(void)({ const Value t172172 = c2_76165; invoke(t172172, NM(164), SITE(114330), nullptr, uint32_t(0)); });
(void)({ const Value t172179 = ({ const Value t172173 = K_76158; ({ const Value t172174[] = {({ const Value t172175 = K_76158; ({ const Value t172176[] = {({ const Value t172177 = T4_76161; ({ const Value t172178[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t172177, NM(633), SITE(114331), t172178, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L3_76166, NM(203), SITE(114332)))))}; invoke(t172175, NM(234), SITE(114333), t172176, uint32_t(3)); }); }), Value(0.62)}; invoke(t172173, NM(233), SITE(114334), t172174, uint32_t(2)); }); }); set(c2_76165, NM(25), t172179, SITE(114335)); t172179; });
(void)({ const Value t172180 = c2_76165; invoke(t172180, NM(161), SITE(114336), nullptr, uint32_t(0)); });
(void)({ const Value t172182 = ({ const Value t172181[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_76163, undefined, t172181, uint32_t(1)); }); set(c2_76165, NM(158), t172182, SITE(114337)); t172182; });
(void)({ const double t172183 = Jmax(1.0, (0.1 * num(get(P14_76162, NM(235), SITE(114338))))); set(c2_76165, NM(162), Value(t172183), SITE(114339)); t172183; });
(void)({ const Value t172184 = c2_76165; invoke(t172184, NM(159), SITE(114340), nullptr, uint32_t(0)); });
{ double e_76176 = 0.0;
for (; (e_76176 <= n3_76168); (e_76176 = (e_76176 + 1.0))) {
{
double u_76177 = (((e_76176 / n3_76168) * 2.0) - 1.0);
(void)({ const Value t172186 = c2_76165; ({ const Value t172187[] = {({ const Value t172188 = B12_76160; ({ const Value t172189[] = {Value((u_76177 * 14.0))}; invoke(t172188, NM(83), SITE(114341), t172189, uint32_t(1)); }); }), ({ const Value t172190 = B12_76160; ({ const Value t172191[] = {Value(f12570(Value(u_76177)))}; invoke(t172190, NM(241), SITE(114342), t172191, uint32_t(1)); }); })}; invoke(t172186, NM(166), SITE(114343), t172187, uint32_t(2)); }); });
(void)({ const Value t172192 = c2_76165; ({ const Value t172193[] = {({ const Value t172194 = F6_76164; ({ const Value t172195[] = {Value((u_76177 * 14.0))}; invoke(t172194, NM(83), SITE(114344), t172195, uint32_t(1)); }); }), ({ const Value t172196 = F6_76164; ({ const Value t172197[] = {Value(f12570(Value(u_76177)))}; invoke(t172196, NM(241), SITE(114345), t172197, uint32_t(1)); }); })}; invoke(t172192, NM(165), SITE(114346), t172193, uint32_t(2)); }); });
}
} }
(void)({ const Value t172198 = c2_76165; invoke(t172198, NM(163), SITE(114347), nullptr, uint32_t(0)); });
Value top2_76169 = Value(array()); Value low9_76170 = Value(array());
{ double e_76178 = 0.0;
for (; (e_76178 <= n3_76168); (e_76178 = (e_76178 + 1.0))) {
{
double u_76179 = (((e_76178 / n3_76168) * 2.0) - 1.0);
(void)({ const Value t172200 = top2_76169; ({ const Value t172201[] = {listed({Value((u_76179 * 14.4)), Value((f12570(Value(u_76179)) + 0.5))})}; invoke(t172200, NM(2), SITE(114348), t172201, uint32_t(1)); }); });
(void)({ const Value t172202 = low9_76170; ({ const Value t172203[] = {listed({Value((u_76179 * 14.4)), Value((f12570(Value(u_76179)) - 0.06))})}; invoke(t172202, NM(974), SITE(114349), t172203, uint32_t(1)); }); });
}
} }
{ double e_76180 = 0.0;
for (; (e_76180 < n3_76168); (e_76180 = (e_76180 + 1.0))) {
{
double u_76181 = ((((e_76180 + 0.5) / n3_76168) * 2.0) - 1.0);
(void)({ const Value t172205[] = {K_76158, P14_76162, Value(((u_76181 * 14.4) - 1.0)), Value(((u_76181 * 14.4) + 1.0)), Value((f12570(Value(u_76181)) + 0.4)), Value(0.5), ({ double t172207 = e_76180; add(Value(t172207), ({ const Value t172206 = get(i_76159, NM(106), SITE(114350)); truthy(t172206) ? t172206 : Value(1.0); })); }), mat5_76163, Value(4.0)}; call(G.leaves_2867, undefined, t172205, uint32_t(9)); });
}
} }
(void)({ const Value t172208 = P14_76162; ({ const Value t172209[] = {({ Arr* t172210 = array(2); spread(t172210, top2_76169); spread(t172210, low9_76170); Value{t172210}; }), ({ const Value t172211[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_76163, undefined, t172211, uint32_t(1)); })}; invoke(t172208, NM(245), SITE(114351), t172209, uint32_t(2)); }); });
(void)({ const Value t172212[] = {K_76158, B12_76160, H6_76167, Value(14.0), G.WARM19_2853}; call(G.lampsUnder_2871, undefined, t172212, uint32_t(5)); });
return undefined;
}
// hx6 92691
Value w12595(const Call& c) { (void)c;     Value v_76271 = c[0]; 
return (equal(Value(kindOf(v_76271)), TX(100)) ? ({ const Value t172359 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t172360[] = {Value(function(w12596, "", 1, {v_76271}, 2))}; invoke(t172359, NM(16), SITE(114461), t172360, uint32_t(1)); }); }) : v_76271);
}
// c4 93030
Value w12608(const Call& c) { Globals& G = *now_; (void)c;     Value K_76311 = c[0]; Value P14_76312 = c[1]; Value x_76313 = c[2]; Value y_76314 = c[3]; Value col_76315 = c[4]; Value a2_76316 = c[5]; 
(void)({ Value t172408 = get(K_76311, NM(128), SITE(114497)); ({ const Value t172407 = ({ const Value t172405 = K_76311; ({ const Value t172406[] = {col_76315, Value((num(a2_76316) * (0.4 + (0.6 * num(get(get(K_76311, NM(171), SITE(114494)), NM(203), SITE(114495)))))))}; invoke(t172405, NM(233), SITE(114496), t172406, uint32_t(2)); }); }); set(t172408, NM(25), t172407, SITE(114498)); t172407; }); });
(void)({ const Value t172409 = get(K_76311, NM(128), SITE(114499)); ({ const Value t172410[] = {Value((num(({ const Value t172411 = P14_76312; ({ const Value t172412[] = {x_76313}; invoke(t172411, NM(83), SITE(114500), t172412, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t172413 = P14_76312; ({ const Value t172414[] = {y_76314}; invoke(t172413, NM(241), SITE(114501), t172414, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t172409, NM(44), SITE(114502), t172410, uint32_t(4)); }); });
if ((less(a2_76316, Value(0.5), 1) && less(get(get(K_76311, NM(171), SITE(114503)), NM(203), SITE(114504)), Value(0.05), 1))) {
(void)({ const Value t172415[] = {K_76311, ({ const Value t172416 = P14_76312; ({ const Value t172417[] = {x_76313}; invoke(t172416, NM(83), SITE(114505), t172417, uint32_t(1)); }); }), ({ const Value t172418 = P14_76312; ({ const Value t172419[] = {y_76314}; invoke(t172418, NM(241), SITE(114506), t172419, uint32_t(1)); }); }), Value(9.0), col_76315, Value((0.5 * num(get(get(K_76311, NM(171), SITE(114507)), NM(203), SITE(114508)))))}; call(G.glow2_2239, undefined, t172415, uint32_t(6)); });
}
return undefined;
}
// flat6 93683
Value w12668(const Call& c) { Globals& G = *now_; (void)c;     Value X_76709 = c[0]; Value z_76710 = c[1]; Value base10_76711 = c[2]; Value k_76712 = c[3]; Value sd_76713 = c[4]; 
Value n3_76714 = ({ const Value t173478[] = {sd_76713, k_76712, X_76709, Value(((num(z_76710) * 0.42) + 230.0)), Value(((num(z_76710) * 0.15) + 70.0)), Value(((num(z_76710) * 0.05) + 22.0))}; call(G.N33_2926, undefined, t173478, uint32_t(6)); });
return Value(({ double t173485 = ({ double t173481 = ({ double t173480 = (num(base10_76711) - 0.3); (t173480 - (2.5 * num(({ const Value t173479[] = {z_76710, Value(70.0), Value(200.0)}; call(G.ease_223, undefined, t173479, uint32_t(3)); })))); }); (t173481 + ((Jmin(num(z_76710), 1600.0) * 0.006) * num(n3_76714))); }); (t173485 + (less(z_76710, Value(3000.0), 1) ? ({ double t173484 = (num(z_76710) * 0.05); (t173484 * num(({ const Value t173482[] = {({ const Value t173483[] = {n3_76714, Value((-0.3)), Value(0.7)}; call(G.ease_223, undefined, t173483, uint32_t(3)); })}; call(G.S12_2927, undefined, t173482, uint32_t(1)); }))); }) : 0.0)); }));
}
// higan 93944
Value w12684(const Call& c) { Globals& G = *now_; (void)c;     Value d_76760 = c[0]; 
return ({ const Value t173534[] = {d_76760, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_2954, undefined, t173534, uint32_t(5)); });
}
// halo4 94032
Value w12710(const Call& c) { Globals& G = *now_; (void)c;     Value K_76823 = c[0]; Value P14_76824 = c[1]; Value a2_76825 = c[2]; Value b_76826 = c[3]; Value w_76827 = c[4]; Value h4_76828 = c[5]; Value q2_76829 = c[6]; Value al_76830 = c[7]; 
double n3_76831 = (num(({ const Value t173655[] = {K_76823}; call(G.eve3_2962, undefined, t173655, uint32_t(1)); })) * num(al_76830));
if ((n3_76831 < 0.03)) {
return undefined;
}
const Value t173656 = K_76823; needObject(t173656); Value c2_76832 = get(t173656, NM(128), SITE(115226)); double r_76833 = (Jmax(num(w_76827), num(h4_76828)) * num(get(P14_76824, NM(235), SITE(115227))));
if ((r_76833 < 7.0)) {
return undefined;
}
(void)({ const Value t173657 = c2_76832; invoke(t173657, NM(31), SITE(115228), nullptr, uint32_t(0)); });
(void)({ const Value t173658 = c2_76832; ({ const Value t173659[] = {({ const Value t173660 = P14_76824; ({ const Value t173661[] = {add(a2_76825, Value((num(w_76827) / 2.0)))}; invoke(t173660, NM(83), SITE(115229), t173661, uint32_t(1)); }); }), ({ const Value t173662 = P14_76824; ({ const Value t173663[] = {add(b_76826, Value((num(h4_76828) / 2.0)))}; invoke(t173662, NM(241), SITE(115230), t173663, uint32_t(1)); }); })}; invoke(t173658, NM(180), SITE(115231), t173659, uint32_t(2)); }); });
(void)({ const Value t173664 = c2_76832; ({ const Value t173665[] = {Value((less(w_76827, h4_76828, 3) ? 1.0 : Jmax(0.35, ((num(w_76827) / num(h4_76828)) * 1.6)))), Value((less(w_76827, h4_76828, 3) ? Jmax(0.35, ((num(h4_76828) / num(w_76827)) * 1.6)) : 1.0))}; invoke(t173664, NM(155), SITE(115232), t173665, uint32_t(2)); }); });
(void)({ const Value t173666[] = {K_76823, Value((r_76833 * 0.85)), q2_76829, Value(n3_76831)}; call(G.soft6_2966, undefined, t173666, uint32_t(4)); });
(void)({ const Value t173667 = c2_76832; invoke(t173667, NM(38), SITE(115233), nullptr, uint32_t(0)); });
return undefined;
}
// crown2 94194
Value w12733(const Call& c) { (void)c;     Value n3_77011 = c[0]; Value wide4_77012 = c[1]; Value low9_77013 = c[2]; Value high4_77014 = c[3]; Value rx_77015 = c[4]; Value ry_77016 = c[5]; Value t173991 = c[6]; if (t173991.undef()) t173991 = Value(0.0); Value lay3_77017 = t173991; 
return Value(function(w12734, "", 1, {low9_77013, n3_77011, wide4_77012, lay3_77017, high4_77014, rx_77015, ry_77016}, 2));
}
// crows 98514
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value K_78626 = c[0]; Value q2_78627 = c[1]; Value T4_78628 = c[2]; 
Value P14_78629 = ({ const Value t177919[] = {K_78626, T4_78628}; call(G.at7_3108, undefined, t177919, uint32_t(2)); }); double n3_78630 = (3.0 + double(i32((num(({ const Value t177920 = T4_78628; ({ const Value t177921[] = {Value(1.0)}; invoke(t177920, NM(126), SITE(117392), t177921, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_78631 = ({ const Value t177923 = ({ const Value t177922[] = {K_78626}; call(G.near6_2235, undefined, t177922, uint32_t(1)); }); ({ const Value t177924[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t177923, undefined, t177924, uint32_t(1)); }); });
{ double e_78632 = 0.0;
for (; (e_78632 < n3_78630); (e_78632 = (e_78632 + 1.0))) {
{
Value u_78633 = ({ double t177927 = (num(get(K_78626, NM(123), SITE(117393))) * 0.13); add(Value(t177927), ({ const Value t177926[] = {get(q2_78627, NM(110), SITE(117394)), Value(e_78632)}; call(G.hash_224, undefined, t177926, uint32_t(2)); })); }); double hop2_78634 = (Jpow(Jmax(0.0, std::sin(((num(u_78633) * G.TAU53_2941) * 3.0))), 8.0) * 0.16);
(void)({ const Value t177928[] = {P14_78629, Value((((num(({ const Value t177929[] = {get(q2_78627, NM(110), SITE(117395)), Value(e_78632), Value(2.0)}; call(G.hash_224, undefined, t177929, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_78633))))), Value((less(({ const Value t177930[] = {get(q2_78627, NM(110), SITE(117396)), Value(e_78632), Value(3.0)}; call(G.hash_224, undefined, t177930, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_78631, Value(hop2_78634)}; call(G.crowBird_3123, undefined, t177928, uint32_t(5)); });
}
} }
return undefined;
}
// boars 99037
Value w13045(const Call& c) { Globals& G = *now_; (void)c;     Value K_79018 = c[0]; Value q2_79019 = c[1]; Value T4_79020 = c[2]; 
(void)({ const Value t179113[] = {K_79018, get(q2_79019, NM(77), SITE(118091)), get(q2_79019, NM(108), SITE(118092)), get(q2_79019, NM(110), SITE(118093)), Value(30.0), Value(0.9), Value(object()), Value(function(w13046, "", 3, {K_79018, q2_79019}, 2))}; call(G.goes_3073, undefined, t179113, uint32_t(8)); });
return undefined;
}
// ridge6 99610
Value w13101(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79268 = c[0]; Value k_79269 = c[1]; Value X_79270 = c[2]; Value a2_79271 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t179700[] = {sd_79268, k_79269, Value((num(X_79270) / num(a2_79271)))}; call(G.noise_225, undefined, t179700, uint32_t(3)); })), 0.3)));
}
// function 100214
Value w13134(const Call& c) { Globals& G = *now_; (void)c;     Value e_79387 = c[0]; 
return ({ const Value t179815 = ({ const Value t179813[] = {e_79387}; call(G.fair4_3151, undefined, t179813, uint32_t(1)); }); !truthy(t179815) ? t179815 : Value(!truthy(({ const Value t179814[] = {e_79387}; call(G.white_3153, undefined, t179814, uint32_t(1)); }))); });
}
// true 100362
Value w13141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79401 = c[0]; 
if (({ Value t179848 = get(get(self, NM(4), SITE(118450)), NM(437), SITE(118451)); !equal(t179848, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(118452)), NM(437), SITE(118453));
}
Value c2_79402 = ({ const Value t179849 = get(self, NM(4), SITE(118454)); ({ const Value t179850[] = {s2_79401}; invoke(t179849, NM(87), SITE(118455), t179850, uint32_t(1)); }); });
return element(({ const Value t179851 = c2_79402; ({ const Value t179852[] = {Value((num(s2_79401) - num(get(c2_79402, NM(98), SITE(118456)))))}; invoke(t179851, NM(438), SITE(118457), t179852, uint32_t(1)); }); }), 1.0);
}
// function 100499
Value w13157(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_79480 = c[0]; 
if (less(get(self, NM(847), SITE(118601)), Value(0.02), 1)) {
(void)({ const double t180035 = ({ Value t180034 = ({ const Value t180033 = get(o_79480, NM(847), SITE(118602)); truthy(t180033) ? t180033 : Value(0.0); }); Jmax(num(t180034), num(get(self, NM(847), SITE(118603)))); }); set(o_79480, NM(847), Value(t180035), SITE(118604)); t180035; });
}
return undefined;
}
// one 100755
Value w13190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79643 = c[0]; 
Value c2_79644 = get(get(self, NM(219), SITE(118827)), NM(128), SITE(118828)); double z_79645 = 150.0; double n3_79646 = 8.0; double T4_79647 = ({ double t180291 = G.TREE_3193; (t180291 * num(get(q2_79643, NM(177), SITE(118829)))); }); double high4_79648 = 10.0; double k_79649 = 2.0; double m3_79650 = ((T4_79647 / k_79649) / high4_79648); Value hour_79651 = get(self, NM(102), SITE(118830));
(void)({ const double t180292 = 12.4; set(self, NM(102), Value(t180292), SITE(118831)); t180292; });
(void)({ const Value t180293 = c2_79644; ({ const Value t180294[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180293, NM(1039), SITE(118832), t180294, uint32_t(6)); }); });
(void)({ const Value t180295 = c2_79644; ({ const Value t180296[] = {Value(0.0), Value(0.0), Value(G.TREE_3193), Value(G.TREE_3193)}; invoke(t180295, NM(1770), SITE(118833), t180296, uint32_t(4)); }); });
(void)({ const Value t180297 = c2_79644; invoke(t180297, NM(31), SITE(118834), nullptr, uint32_t(0)); });
(void)({ const Value t180298 = Value(function(w13191, "", 0, {}, 2)); set(c2_79644, NM(290), t180298, SITE(118835)); t180298; });
{ Finally fin_180299([&] {
(void)eraseName(c2_79644, NM(290));
(void)({ const Value t180300 = c2_79644; invoke(t180300, NM(38), SITE(118836), nullptr, uint32_t(0)); });
(void)({ const Value t180301 = hour_79651; set(self, NM(102), t180301, SITE(118837)); t180301; });
});
try {
(void)({ const Value t180303 = self; ({ const Value t180304[] = {c2_79644, Value(1200.0), Value(900.0), made(SHAPE(1935), {({ const Value t180305 = get(self, NM(53), SITE(118838)); !t180305.none() ? t180305 : Value(0.0); }), Value(((m3_79650 * z_79645) / 30.0)), Value(1.0)}), Value(function(w13192, "", 1, {c2_79644, Value(n3_79646), Value(z_79645), q2_79643, Value(high4_79648), Value(k_79649)}, 2))}; invoke(t180303, NM(2009), SITE(118839), t180304, uint32_t(5)); }); });
}
 catch (Thrown& t180302) { (void)t180302; Value e_79663 = t180302.v;
(void)({ const Value t180306 = global(NM(2280), SITE(118840)); ({ const Value t180307[] = {TX(256), get(q2_79643, NM(64), SITE(118841)), get(e_79663, NM(2597), SITE(118842))}; invoke(t180306, NM(36), SITE(118843), t180307, uint32_t(3)); }); });
} }
(void)({ const Value t180308 = get(self, NM(312), SITE(118844)); ({ const Value t180309[] = {get(self, NM(2636), SITE(118845)), get(c2_79644, NM(1497), SITE(118846)), Value(({ double t180310 = Jmod(num(get(q2_79643, NM(115), SITE(118847))), 8.0); (t180310 * G.TREE_3193); })), Value(({ double t180311 = double(i32(num(get(q2_79643, NM(115), SITE(118848)))) >> (u32(3.0) & 31)); (t180311 * G.TREE_3193); })), Value(false)}; invoke(t180308, NM(161), SITE(118849), t180309, uint32_t(5)); }); });
return undefined;
}
// function 100860
Value w13194(const Call& c) { (void)c; Value self = c.self;    Value n3_79664 = c[0]; Value s2_79665 = c[1]; 
Value Z6_79666 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_79667 = ({ Value t180337 = add(n3_79664, TX(197)); add(t180337, Value(Jround((num(s2_79665) / 100.0)))); });
if (({ Value t180338 = get(self, NM(3093), SITE(118872)); !equal(t180338, Value(Jround((num(s2_79665) / 100.0)))); })) {
{
(void)({ const double t180339 = Jround((num(s2_79665) / 100.0)); set(self, NM(3093), Value(t180339), SITE(118873)); t180339; });
(void)({ const Value t180340 = Value(object()); set(self, NM(3094), t180340, SITE(118874)); t180340; });
(void)({ const Value t180341 = self; ({ const Value t180342[] = {get(self, NM(91), SITE(118875)), Value(600.0), Value(300.0), made(SHAPE(1937), {s2_79665, Value(3.0), Value(1.0)}), Value(function(w13195, "", 1, {Z6_79666, self}, 2))}; invoke(t180341, NM(2009), SITE(118876), t180342, uint32_t(5)); }); });
}
}
(void)({ id_79667; undefined; });
return element(get(self, NM(3094), SITE(118877)), n3_79664);
}
// near8 101295
Value w13212(const Call& c) { Globals& G = *now_; (void)c;     Value w_79712 = c[0]; Value X_79713 = c[1]; 
if (truthy(({ const bool t180396 = !equal(get(get(w_79712, NM(78), SITE(118903)), NM(49), SITE(118904)), TX(42)); t180396 ? Value(t180396) : get(w_79712, NM(92), SITE(118905)); }))) {
return G.NONE2_3226;
}
Value m3_79714 = ({ const Value t180397 = G.M3_3225; ({ const Value t180398[] = {w_79712}; invoke(t180397, NM(176), SITE(118906), t180398, uint32_t(1)); }); });
if (!truthy(m3_79714)) {
(void)({ const Value t180399 = G.M3_3225; ({ const Value t180400[] = {w_79712, (m3_79714 = construct(global(NM(396), SITE(118907)), nullptr, uint32_t(0)))}; invoke(t180399, NM(179), SITE(118908), t180400, uint32_t(2)); }); });
}
double k_79715 = std::floor((num(X_79713) / G.CELL9_3218));
Value l_79716 = ({ const Value t180401 = m3_79714; ({ const Value t180402[] = {Value(k_79715)}; invoke(t180401, NM(176), SITE(118909), t180402, uint32_t(1)); }); });
if (!truthy(l_79716)) {
{
if (less(get(m3_79714, NM(177), SITE(118910)), Value(400.0), 1)) {
(void)({ const Value t180403 = m3_79714; invoke(t180403, NM(178), SITE(118911), nullptr, uint32_t(0)); });
}
(void)({ const Value t180404 = m3_79714; ({ const Value t180405[] = {Value(k_79715), (l_79716 = ({ const Value t180406 = w_79712; ({ const Value t180407[] = {Value((({ double t180408 = (k_79715 * G.CELL9_3218); (t180408 - G.REACH3_3219); }) - 2.0)), Value((({ double t180409 = ((k_79715 + 1.0) * G.CELL9_3218); (t180409 + G.REACH3_3219); }) + 2.0)), TX(48)}; invoke(t180406, NM(74), SITE(118912), t180407, uint32_t(3)); }); }))}; invoke(t180404, NM(179), SITE(118913), t180405, uint32_t(2)); }); });
}
}
return l_79716;
}
// place9 101586
Value f13248(Value X_79932, Value h4_79923, Value o_79924, Value l_79922, Value T4_79925, Value k_79929, Value E2_79926) { Globals& G = *now_; 
double n3_79933 = std::floor((num(X_79932) / 100.0)); Value H6_79934 = ({ const Value t180748 = h4_79923; ({ const Value t180749[] = {Value(n3_79933)}; invoke(t180748, NM(176), SITE(119189), t180749, uint32_t(1)); }); }); Value O2_79935 = ({ const Value t180750 = o_79924; ({ const Value t180751[] = {Value(n3_79933)}; invoke(t180750, NM(176), SITE(119190), t180751, uint32_t(1)); }); });
if ((((!truthy(H6_79934) || !truthy(O2_79935)) || less(X_79932, get(l_79922, NM(100), SITE(119191)), 0)) || less(X_79932, get(l_79922, NM(504), SITE(119192)), 1))) {
return null;
}
double u_79936 = ({ double t180752 = (num(X_79932) - (n3_79933 * 100.0)); (t180752 / G.PACE2_3239); }); double i_79937 = Jmin((num(lengthOf(H6_79934, SITE(119193))) - 2.0), std::floor(u_79936)); Value p_79938 = ({ const Value t180753 = T4_79925; ({ const Value t180754[] = {X_79932, Value(object())}; invoke(t180753, NM(53), SITE(119194), t180754, uint32_t(2)); }); }); Value b_79939 = ({ const Value t180755[] = {({ Obj* t180756 = object(2); copyInto(t180756, p_79938); copyInto(t180756, ({ const Value t180757 = T4_79925; ({ const Value t180758[] = {X_79932, Value(object())}; invoke(t180757, NM(981), SITE(119195), t180758, uint32_t(2)); }); })); Value{t180756}; }), Value(({ Value t180760 = ({ const Value t180759[] = {element(O2_79935, i_79937), element(O2_79935, (i_79937 + 1.0)), Value((u_79936 - i_79937))}; call(G.mix3_221, undefined, t180759, uint32_t(3)); }); (num(t180760) - num(element(get(l_79922, NM(1432), SITE(119196)), k_79929))); }))}; call(G.bow2_3190, undefined, t180755, uint32_t(2)); });
return listed({Value(({ Value t180762 = ({ Value t180761 = get(p_79938, NM(7), SITE(119197)); add(t180761, Value((std::cos(num(get(p_79938, NM(95), SITE(119198)))) * num(b_79939)))); }); (num(t180762) - num(element(E2_79926, 0.0))); })), Value(({ Value t180764 = ({ const Value t180763[] = {element(H6_79934, i_79937), element(H6_79934, (i_79937 + 1.0)), Value((u_79936 - i_79937))}; call(G.mix3_221, undefined, t180763, uint32_t(3)); }); (num(t180764) - num(element(E2_79926, 1.0))); })), Value(({ Value t180766 = ({ Value t180765 = get(p_79938, NM(108), SITE(119199)); add(t180765, Value((std::sin(num(get(p_79938, NM(95), SITE(119200)))) * num(b_79939)))); }); (num(t180766) - num(element(E2_79926, 2.0))); }))});
}
// box10 101604
Value f13257(double u0_79993, double u1_79994, double y02_79995, double y12_79996, double w2_79997, Value c3_79998, Value roof4_79999, double back5_79961, Value L3_79952, double near13_79960, Value m3_79957, Value U2_79955, Value V3_79956) { if (missing(roof4_79999)) roof4_79999 = f13254(c3_79998, 1.12); 
(void)f13256(Value(u0_79993), Value(u1_79994), y02_79995, y12_79996, w2_79997, c3_79998, MISSING, MISSING, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
double u_80000 = ((back5_79961 > 0.0) ? u1_79994 : u0_79993);
(void)({ const Value t180838 = L3_79952; ({ const Value t180839[] = {f13253(Value(u_80000), Value(y02_79995), Value((-w2_79997)), m3_79957, U2_79955, V3_79956), f13253(Value(u_80000), Value(y02_79995), Value(w2_79997), m3_79957, U2_79955, V3_79956), f13253(Value(u_80000), Value(y12_79996), Value(w2_79997), m3_79957, U2_79955, V3_79956), f13253(Value(u_80000), Value(y12_79996), Value((-w2_79997)), m3_79957, U2_79955, V3_79956), f13254(c3_79998, 0.8), Value(3.0)}; invoke(t180838, NM(1625), SITE(119214), t180839, uint32_t(6)); }); });
(void)({ const Value t180840 = L3_79952; ({ const Value t180841[] = {f13253(Value(u0_79993), Value(y12_79996), Value((-w2_79997)), m3_79957, U2_79955, V3_79956), f13253(Value(u1_79994), Value(y12_79996), Value((-w2_79997)), m3_79957, U2_79955, V3_79956), f13253(Value(u1_79994), Value(y12_79996), Value(w2_79997), m3_79957, U2_79955, V3_79956), f13253(Value(u0_79993), Value(y12_79996), Value(w2_79997), m3_79957, U2_79955, V3_79956), roof4_79999, Value(3.0)}; invoke(t180840, NM(1625), SITE(119215), t180841, uint32_t(6)); }); });
return undefined;
}
// function 106074
Value w13589(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_81826 = c.fn->held_()[0]; const Value F6_81831 = c.fn->held_()[1]; const Value s2_81855 = c.fn->held_()[2]; const Value side7_81852 = c.fn->held_()[3];  Value v_81856 = c[0]; 
return ({ const Value t184923 = self; ({ const Value t184924[] = {h4_81826, ({ const Value t184925[] = {s2_81855}; call(F6_81831, undefined, t184925, uint32_t(1)); }), Value((num(side7_81852) * num(({ const Value t184926 = v_81856; truthy(t184926) ? t184926 : Value(0.01); }))))}; invoke(t184923, NM(249), SITE(121451), t184924, uint32_t(3)); }); });
}
// function 106173
Value w13611(const Call& c) { (void)c;     Value f3_82011 = c[0]; 
return add(get(f3_82011, NM(1677), SITE(121514)), Value(0.5));
}
// function 106266
Value w13626(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_82128 = c.fn->held_()[0];  Value i_82129 = c[0]; 
return Value(({ double t185231 = std::fabs((num(get(i_82129, NM(77), SITE(121592))) - num(s2_82128))); less(Value(t185231), add(get(G.STOP_672, NM(100), SITE(121593)), Value(30.0)), 0); }));
}
// D9 106324
Value f13645(Value v_82226) { 
return listed({element(v_82226, 0.0), Value((num(element(v_82226, 1.0)) - 7.0)), element(v_82226, 2.0)});
}
// function 106442
Value w13684(const Call& c) { (void)c;   const Value o_82392 = c.fn->held_()[0]; const Value e_82396 = c.fn->held_()[1];  Value f3_82398 = c[0]; 
return add(({ const Value t185535[] = {f3_82398}; call(o_82392, undefined, t185535, uint32_t(1)); }), e_82396);
}
// P14 111287
Value f14112(Value X_84220, double k_84221, Value C5_84110, Value at14_84102, Value side7_84122, Value q2_84203) { 
Value p_84222 = ({ const Value t188998[] = {X_84220}; call(C5_84110, undefined, t188998, uint32_t(1)); });
return ({ const Value t188999[] = {p_84222, Value((num(side7_84122) * ({ double t189000 = (num(f14110(p_84222, side7_84122)) - 0.05); (t189000 + ((f14109(X_84220, q2_84203) + 0.05) * k_84221)); }))), add(get(p_84222, NM(200), SITE(124752)), Value(0.015))}; call(at14_84102, undefined, t188999, uint32_t(3)); });
}
// box 112640
Value w14282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85314 = c[0]; 
Value q2_85315 = ({ const Value t191465 = G.boxes2_3602; ({ const Value t191466[] = {d_85314}; invoke(t191465, NM(176), SITE(127407), t191466, uint32_t(1)); }); });
if (({ Value t191467 = q2_85315; !equal(t191467, ({ 0.0; undefined; })); })) {
return q2_85315;
}
double W8_85316 = 170.0; double H6_85317 = 220.0; Value k_85318 = ({ const Value t191473 = ({ Value t191468 = G.probe2_3601; if (!truthy(t191468)) { t191468 = ({ const Value t191469 = Value(function(w14283, "", 1, {Value(W8_85316), Value(H6_85317)}, 2)); ({ const Value t191470[] = {({ const Value t191471 = global(NM(5), SITE(127408)); ({ const Value t191472[] = {TX(18)}; invoke(t191471, NM(39), SITE(127409), t191472, uint32_t(1)); }); })}; call(t191469, undefined, t191470, uint32_t(1)); }); }); G.probe2_3601 = t191468; } t191468; }); set(self, NM(738), t191473, SITE(127410)); t191473; });
(void)({ const Value t191474 = k_85318; ({ const Value t191475[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t191474, NM(1039), SITE(127411), t191475, uint32_t(6)); }); });
(void)({ const Value t191476 = k_85318; ({ const Value t191477[] = {Value(0.0), Value(0.0), Value(W8_85316), Value(H6_85317)}; invoke(t191476, NM(1770), SITE(127412), t191477, uint32_t(4)); }); });
(void)({ const Value t191478 = k_85318; ({ const Value t191479[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W8_85316 / 2.0)), Value(0.0)}; invoke(t191478, NM(1039), SITE(127413), t191479, uint32_t(6)); }); });
(void)({ const Value t191480 = TX(1357); set(k_85318, NM(25), t191480, SITE(127414)); t191480; });
(void)({ const Value t191481 = k_85318; ({ const Value t191482[] = {element(({ const Value t191483[] = {d_85314}; call(G.path3_3603, undefined, t191483, uint32_t(1)); }), 0.0)}; invoke(t191481, NM(161), SITE(127415), t191482, uint32_t(1)); }); });
Value e_85319 = get(({ const Value t191484 = k_85318; ({ const Value t191485[] = {Value(0.0), Value(0.0), Value(W8_85316), Value(H6_85317)}; invoke(t191484, NM(1040), SITE(127416), t191485, uint32_t(4)); }); }), NM(629), SITE(127417));
double x02_85320 = W8_85316; double x12_85321 = (-1.0); double y02_85322 = H6_85317; double y12_85323 = (-1.0);
{ double y_85325 = 0.0;
for (; (y_85325 < H6_85317); (y_85325 = (y_85325 + 1.0))) {
{ double x_85326 = 0.0;
for (; (x_85326 < W8_85316); (x_85326 = (x_85326 + 1.0))) {
if (less(element(e_85319, ((({ double t191488 = (y_85325 * W8_85316); (t191488 + x_85326); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t191489 = x_85326; (t191489 < x02_85320); })) {
(void)(x02_85320 = x_85326);
}
if (({ double t191490 = x_85326; (t191490 > x12_85321); })) {
(void)(x12_85321 = x_85326);
}
if (({ double t191491 = y_85325; (t191491 < y02_85322); })) {
(void)(y02_85322 = y_85325);
}
if (({ double t191492 = y_85325; (t191492 > y12_85323); })) {
(void)(y12_85323 = y_85325);
}
}
}
} }
} }
(void)(q2_85315 = ((x12_85321 < 0.0) ? null : listed({Value(((x02_85320 - (W8_85316 / 2.0)) * 2.0)), Value((y02_85322 * 2.0)), Value((((x12_85321 + 1.0) - (W8_85316 / 2.0)) * 2.0)), Value(((y12_85323 + 1.0) * 2.0))})));
(void)({ const Value t191493 = G.boxes2_3602; ({ const Value t191494[] = {d_85314, q2_85315}; invoke(t191493, NM(179), SITE(127418), t191494, uint32_t(2)); }); });
return q2_85315;
}
// N4 113873
Value w14305(const Call& c) { (void)c;     Value v_85405 = c[0]; 
return Value(num(({ const Value t191588 = v_85405; ({ const Value t191589[] = {Value(2.0)}; invoke(t191588, NM(174), SITE(127463), t191589, uint32_t(1)); }); })));
}
// lid 114358
Value w14346(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85543 = c[0]; 
(void)({ const Value t191952 = P14_85543; ({ const Value t191953[] = {({ const Value t191954[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3627, undefined, t191954, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t191952, NM(236), SITE(127564), t191953, uint32_t(4)); }); });
return undefined;
}
// function 115657
Value w14443(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85781 = c.fn->held_()[0];   
for (Walk t193442(listed({Value((-66.0)), Value((-34.0)), Value(14.0), Value(46.0)})); t193442.next();) { Value x_85783 = t193442.now();
(void)({ const Value t193443 = P14_85781; ({ const Value t193444[] = {({ const Value t193445[] = {x_85783, Value(210.0), add(x_85783, Value(22.0)), Value(246.0), Value(6.0)}; call(G.bx_3625, undefined, t193445, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t193443, NM(181), SITE(127983), t193444, uint32_t(3)); }); });
}
return undefined;
}
// function 115710
Value w14448(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85790 = c.fn->held_()[0];   
return ({ const Value t193516[] = {P14_85790, Value(44.0), Value(190.0), Value(1.6), Value(0.4)}; call(G.seat_3636, undefined, t193516, uint32_t(5)); });
}
// face 115759
Value w14452(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85796 = c[0]; 
(void)({ const Value t193560 = P14_85796; ({ const Value t193561[] = {({ const Value t193562[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3625, undefined, t193562, uint32_t(4)); }), TX(2562), Value(0.85)}; invoke(t193560, NM(181), SITE(128016), t193561, uint32_t(3)); }); });
return undefined;
}
// function 115947
Value w14471(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85821 = c.fn->held_()[0];   
(void)({ const Value t193793 = P14_85821; ({ const Value t193794[] = {({ const Value t193795[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx_3625, undefined, t193795, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(1424), Value(0.65)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t193793, NM(236), SITE(128077), t193794, uint32_t(4)); }); });
return undefined;
}
// pair2 116444
Value w14504(const Call& c) { (void)c;     Value x02_85897 = c[0]; Value x12_85898 = c[1]; Value y02_85899 = c[2]; Value y12_85900 = c[3]; Value t194112 = c[4]; if (t194112.undef()) t194112 = Value(3.0); Value r_85901 = t194112; 
return Value(function(w14505, "", 1, {x02_85897, x12_85898, y02_85899, y12_85900, r_85901}, 2));
}
// nose 116494
Value w14508(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85908 = c[0]; 
(void)f4599(P14_85908, made(SHAPE(2059), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(1446)}), Value(function(w14509, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t194157 = P14_85908; ({ const Value t194158[] = {TX(8980), Value(0.7), TX(2505), Value(0.6)}; invoke(t194157, NM(1804), SITE(128178), t194158, uint32_t(4)); }); });
(void)({ const Value t194159 = P14_85908; ({ const Value t194160[] = {TX(8981), Value(0.7), TX(2505), Value(0.6)}; invoke(t194159, NM(183), SITE(128179), t194160, uint32_t(4)); }); });
(void)({ const Value t194161 = P14_85908; ({ const Value t194162[] = {({ const Value t194163[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t194163, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t194161, NM(236), SITE(128180), t194162, uint32_t(4)); }); });
(void)({ const Value t194164 = P14_85908; ({ const Value t194165[] = {({ const Value t194166[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t194166, uint32_t(7)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t194164, NM(183), SITE(128181), t194165, uint32_t(4)); }); });
for (Walk t194167(listed({Value(82.0), Value(100.0)})); t194167.next();) { Value x_85910 = t194167.now();
(void)({ const Value t194168 = P14_85908; ({ const Value t194169[] = {({ const Value t194170[] = {Value((num(x_85910) - 5.0)), Value(370.0), add(x_85910, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx_3625, undefined, t194170, uint32_t(5)); }), TX(1426)}; invoke(t194168, NM(96), SITE(128182), t194169, uint32_t(2)); }); });
}
(void)({ const Value t194171 = P14_85908; ({ const Value t194172[] = {({ const Value t194173[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx_3625, undefined, t194173, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t194171, NM(96), SITE(128183), t194172, uint32_t(3)); }); });
(void)({ const Value t194174 = P14_85908; ({ const Value t194175[] = {({ const Value t194176[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx_3625, undefined, t194176, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t194174, NM(96), SITE(128184), t194175, uint32_t(3)); }); });
for (Walk t194177(listed({Value(52.0), Value(82.0)})); t194177.next();) { Value y_85911 = t194177.now();
(void)({ const Value t194178 = P14_85908; ({ const Value t194179[] = {({ const Value t194180[] = {Value(119.0), y_85911, Value(125.0), add(y_85911, Value(5.0)), Value(1.0)}; call(G.bx_3625, undefined, t194180, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t194178, NM(96), SITE(128185), t194179, uint32_t(3)); }); });
}
return undefined;
}
// first 116758
Value w14527(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85960 = c[0]; Value back5_85961 = c[1]; 
if (truthy(back5_85961)) {
{
(void)({ const Value t194448 = P14_85960; ({ const Value t194449[] = {({ const Value t194450[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3625, undefined, t194450, uint32_t(5)); }), TX(2562)}; invoke(t194448, NM(181), SITE(128271), t194449, uint32_t(2)); }); });
(void)({ const Value t194451 = P14_85960; ({ const Value t194452[] = {({ const Value t194453[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3625, undefined, t194453, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194451, NM(236), SITE(128272), t194452, uint32_t(4)); }); });
}
}
(void)({ const Value t194454[] = {P14_85960, Value(92.0), Value(118.0)}; call(G.deck3_3709, undefined, t194454, uint32_t(3)); });
(void)({ const Value t194455 = P14_85960; ({ const Value t194456[] = {({ const Value t194457[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx_3625, undefined, t194457, uint32_t(5)); }), TX(2562)}; invoke(t194455, NM(96), SITE(128273), t194456, uint32_t(2)); }); });
return undefined;
}
// back 116773
Value w14529(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85965 = c[0]; 
(void)({ const Value t194464 = P14_85965; ({ const Value t194465[] = {({ const Value t194466[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov_3626, undefined, t194466, uint32_t(4)); }), Value(1.0), TX(2505), Value(0.5)}; invoke(t194464, NM(183), SITE(128276), t194465, uint32_t(4)); }); });
(void)({ const Value t194467 = P14_85965; ({ const Value t194468[] = {({ const Value t194469[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov_3626, undefined, t194469, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t194467, NM(181), SITE(128277), t194468, uint32_t(2)); }); });
Value f3_85966 = ({ const Value t194470[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_3624, undefined, t194470, uint32_t(4)); });
(void)({ const Value t194471 = P14_85965; ({ const Value t194472[] = {f3_85966, TX(2532)}; invoke(t194471, NM(181), SITE(128278), t194472, uint32_t(2)); }); });
(void)({ const Value t194473 = P14_85965; ({ const Value t194474[] = {f3_85966, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t194473, NM(236), SITE(128279), t194474, uint32_t(4)); }); });
(void)({ const Value t194475 = P14_85965; ({ const Value t194476[] = {f3_85966, Value(0.8), TX(1424), Value(0.7)}; invoke(t194475, NM(183), SITE(128280), t194476, uint32_t(4)); }); });
(void)({ const Value t194477 = P14_85965; ({ const Value t194478[] = {({ const Value t194479[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx_3625, undefined, t194479, uint32_t(5)); }), TX(2531)}; invoke(t194477, NM(181), SITE(128281), t194478, uint32_t(2)); }); });
(void)({ const Value t194480 = P14_85965; ({ const Value t194481[] = {TX(9005), Value(6.0), TX(2562), Value(1.0)}; invoke(t194480, NM(1804), SITE(128282), t194481, uint32_t(4)); }); });
(void)({ const Value t194482 = P14_85965; ({ const Value t194483[] = {TX(9005), Value(0.8), TX(1424), Value(0.5)}; invoke(t194482, NM(1804), SITE(128283), t194483, uint32_t(4)); }); });
(void)({ const Value t194484 = P14_85965; ({ const Value t194485[] = {TX(9006), Value(4.0), TX(2562), Value(1.0)}; invoke(t194484, NM(1804), SITE(128284), t194485, uint32_t(4)); }); });
Value g_85967 = ({ const Value t194486[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_3624, undefined, t194486, uint32_t(4)); });
(void)({ const Value t194487 = P14_85965; ({ const Value t194488[] = {g_85967, TX(2531)}; invoke(t194487, NM(181), SITE(128285), t194488, uint32_t(2)); }); });
(void)({ const Value t194489 = P14_85965; ({ const Value t194490[] = {g_85967, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t194489, NM(236), SITE(128286), t194490, uint32_t(4)); }); });
(void)({ const Value t194491 = P14_85965; ({ const Value t194492[] = {g_85967, Value(0.8), TX(1424), Value(0.7)}; invoke(t194491, NM(183), SITE(128287), t194492, uint32_t(4)); }); });
Value h4_85968 = ({ const Value t194493[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_3624, undefined, t194493, uint32_t(4)); });
(void)({ const Value t194494 = P14_85965; ({ const Value t194495[] = {h4_85968, TX(2532)}; invoke(t194494, NM(181), SITE(128288), t194495, uint32_t(2)); }); });
(void)({ const Value t194496 = P14_85965; ({ const Value t194497[] = {h4_85968, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194496, NM(236), SITE(128289), t194497, uint32_t(4)); }); });
(void)({ const Value t194498 = P14_85965; ({ const Value t194499[] = {h4_85968, Value(0.8), TX(1424), Value(0.7)}; invoke(t194498, NM(183), SITE(128290), t194499, uint32_t(4)); }); });
(void)({ const Value t194500[] = {P14_85965, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2531)}; call(G.rungs_3669, undefined, t194500, uint32_t(7)); });
(void)f4600(P14_85965, 98.0, made(SHAPE(2067), {TX(2529), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// nose 118189
Value w14626(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86252 = c[0]; 
(void)({ const Value t196253 = P14_86252; ({ const Value t196254[] = {({ const Value t196255[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3625, undefined, t196255, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t196253, NM(181), SITE(128878), t196254, uint32_t(3)); }); });
(void)f4562(P14_86252, TX(180), Value(54.0), 74.0, 11.0, TX(2549), undefined);
(void)f4562(P14_86252, TX(1857), Value(54.0), 54.0, 4.6, TX(2510), undefined);
(void)({ const Value t196256 = P14_86252; ({ const Value t196257[] = {({ const Value t196258[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan2_3627, undefined, t196258, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t196256, NM(183), SITE(128879), t196257, uint32_t(4)); }); });
(void)({ const Value t196259 = P14_86252; ({ const Value t196260[] = {({ const Value t196261[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx_3625, undefined, t196261, uint32_t(5)); }), TX(2510)}; invoke(t196259, NM(181), SITE(128880), t196260, uint32_t(2)); }); });
(void)({ const Value t196262[] = {P14_86252, Value(29.0), Value(42.0), TX(2532), Value(73.0), Value(66.0)}; call(G.bump2_6670, undefined, t196262, uint32_t(6)); });
return undefined;
}
// moontail 118363
Value w14642(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86276 = c[0]; Value w_86277 = c[1]; Value y_86278 = c[2]; 
Value d_86279 = ({ const Value t196388[] = {Value((-num(w_86277))), y_86278, w_86277, add(y_86278, Value(18.0)), Value(3.0)}; call(G.bx_3625, undefined, t196388, uint32_t(5)); });
(void)({ const Value t196389 = P14_86276; ({ const Value t196390[] = {d_86279, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t196389, NM(181), SITE(128912), t196390, uint32_t(2)); }); });
(void)({ const Value t196391 = P14_86276; ({ const Value t196392[] = {d_86279, y_86278, add(y_86278, Value(18.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t196391, NM(236), SITE(128913), t196392, uint32_t(4)); }); });
(void)({ const Value t196393[] = {P14_86276, TX(46), ({ const Value t196394[] = {Value((num(w_86277) - 42.0)), add(y_86278, Value(5.0)), Value((num(w_86277) - 6.0)), add(y_86278, Value(13.0)), Value(3.0)}; call(G.bx_3625, undefined, t196394, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196393, uint32_t(3)); });
(void)({ const Value t196395[] = {P14_86276, TX(1857), ({ const Value t196396[] = {Value((num(w_86277) - 54.0)), add(y_86278, Value(5.0)), Value((num(w_86277) - 47.0)), add(y_86278, Value(13.0)), Value(2.0)}; call(G.bx_3625, undefined, t196396, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196395, uint32_t(3)); });
(void)({ const Value t196397 = P14_86276; ({ const Value t196398[] = {TX(2524), ({ const Value t196399[] = {Value((num(w_86277) - 72.0)), add(y_86278, Value(6.0)), Value((num(w_86277) - 60.0)), add(y_86278, Value(12.0)), Value(2.0)}; call(G.bx_3625, undefined, t196399, uint32_t(5)); })}; invoke(t196397, NM(257), SITE(128914), t196398, uint32_t(2)); }); });
return undefined;
}
// lid 118521
Value w14656(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86319 = c[0]; 
(void)f4616(P14_86319);
(void)({ const Value t196572 = P14_86319; ({ const Value t196573[] = {({ const Value t196574[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3625, undefined, t196574, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196572, NM(181), SITE(128970), t196573, uint32_t(3)); }); });
return undefined;
}
// back 118765
Value w14683(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86362 = c[0]; 
Value e_86363 = ({ const Value t196832[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3626, undefined, t196832, uint32_t(4)); });
(void)({ const Value t196833 = P14_86362; ({ const Value t196834[] = {e_86363, Value(0.9), TX(2505), Value(0.6)}; invoke(t196833, NM(183), SITE(129040), t196834, uint32_t(4)); }); });
(void)({ const Value t196835 = P14_86362; ({ const Value t196836[] = {e_86363, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t196835, NM(236), SITE(129041), t196836, uint32_t(4)); }); });
(void)({ const Value t196837[] = {P14_86362, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_3669, undefined, t196837, uint32_t(6)); });
Value m3_86364 = ({ const Value t196838[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx_3625, undefined, t196838, uint32_t(5)); });
(void)({ const Value t196839 = P14_86362; ({ const Value t196840[] = {m3_86364, TX(2531)}; invoke(t196839, NM(181), SITE(129042), t196840, uint32_t(2)); }); });
(void)({ const Value t196841 = P14_86362; ({ const Value t196842[] = {m3_86364, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196841, NM(236), SITE(129043), t196842, uint32_t(4)); }); });
(void)({ const Value t196843 = P14_86362; ({ const Value t196844[] = {m3_86364, Value(0.7), TX(1424), Value(0.7)}; invoke(t196843, NM(183), SITE(129044), t196844, uint32_t(4)); }); });
for (Walk t196845(listed({Value((-17.0)), Value(17.0)})); t196845.next();) { Value x_86365 = t196845.now();
{
(void)({ const Value t196846 = P14_86362; ({ const Value t196847[] = {({ const Value t196848[] = {x_86365, Value(140.0), Value(11.0)}; call(G.ov_3626, undefined, t196848, uint32_t(3)); }), TX(2532)}; invoke(t196846, NM(181), SITE(129045), t196847, uint32_t(2)); }); });
(void)({ const Value t196849 = P14_86362; ({ const Value t196850[] = {({ const Value t196851[] = {x_86365, Value(140.0), Value(11.0)}; call(G.ov_3626, undefined, t196851, uint32_t(3)); }), Value(1.4), TX(1424), Value(0.7)}; invoke(t196849, NM(183), SITE(129046), t196850, uint32_t(4)); }); });
(void)({ const Value t196852 = P14_86362; ({ const Value t196853[] = {({ const Value t196854[] = {x_86365, Value(140.0), Value(4.0)}; call(G.ov_3626, undefined, t196854, uint32_t(3)); }), TX(1424)}; invoke(t196852, NM(181), SITE(129047), t196853, uint32_t(2)); }); });
}
}
(void)({ const Value t196855[] = {P14_86362, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_3747, undefined, t196855, uint32_t(5)); });
(void)({ const Value t196856[] = {P14_86362, Value(112.0), Value(84.0)}; call(G.moontail_3745, undefined, t196856, uint32_t(3)); });
(void)({ const Value t196857 = P14_86362; ({ const Value t196858[] = {TX(1421), ({ const Value t196859[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx_3625, undefined, t196859, uint32_t(5)); })}; invoke(t196857, NM(257), SITE(129048), t196858, uint32_t(2)); }); });
return undefined;
}
// dash 119233
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86479 = c[0]; 
(void)({ const Value t197604 = P14_86479; ({ const Value t197605[] = {({ const Value t197606[] = {TX(9311)}; call(G.s_3754, undefined, t197606, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t197604, NM(181), SITE(129300), t197605, uint32_t(2)); }); });
(void)({ const Value t197607 = P14_86479; ({ const Value t197608[] = {({ const Value t197609[] = {TX(9312)}; call(G.s_3754, undefined, t197609, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t197607, NM(236), SITE(129301), t197608, uint32_t(4)); }); });
(void)({ const Value t197610 = P14_86479; ({ const Value t197611[] = {({ const Value t197612[] = {TX(9313)}; call(G.s_3754, undefined, t197612, uint32_t(1)); }), TX(2549)}; invoke(t197610, NM(181), SITE(129302), t197611, uint32_t(2)); }); });
(void)({ const Value t197613 = P14_86479; ({ const Value t197614[] = {({ const Value t197615[] = {TX(9313)}; call(G.s_3754, undefined, t197615, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t197613, NM(236), SITE(129303), t197614, uint32_t(4)); }); });
(void)({ const Value t197616 = P14_86479; ({ const Value t197617[] = {({ const Value t197618[] = {TX(9314)}; call(G.s_3754, undefined, t197618, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t197616, NM(183), SITE(129304), t197617, uint32_t(4)); }); });
(void)({ const Value t197619 = P14_86479; ({ const Value t197620[] = {({ const Value t197621[] = {TX(9315)}; call(G.s_3754, undefined, t197621, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197619, NM(183), SITE(129305), t197620, uint32_t(4)); }); });
(void)({ const Value t197622 = P14_86479; ({ const Value t197623[] = {({ const Value t197624[] = {TX(9316)}; call(G.s_3754, undefined, t197624, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t197622, NM(181), SITE(129306), t197623, uint32_t(2)); }); });
(void)({ const Value t197625 = P14_86479; ({ const Value t197626[] = {({ const Value t197627[] = {TX(9317)}; call(G.s_3754, undefined, t197627, uint32_t(1)); }), TX(1424)}; invoke(t197625, NM(181), SITE(129307), t197626, uint32_t(2)); }); });
{ double y_86481 = (-23.4);
for (; (y_86481 > (-36.0)); (void)(y_86481 = (y_86481 - 2.1))) {
(void)({ const Value t197629 = P14_86479; ({ const Value t197630[] = {glue({TX(9318), Value(y_86481), TX(2502), Value((45.0 + (((-23.0) - y_86481) * 0.24))), TX(1), Value((y_86481 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197629, NM(183), SITE(129308), t197630, uint32_t(4)); }); });
} }
(void)({ const Value t197631 = P14_86479; ({ const Value t197632[] = {({ const Value t197633[] = {TX(9319)}; call(G.s_3754, undefined, t197633, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t197631, NM(181), SITE(129309), t197632, uint32_t(2)); }); });
(void)({ const Value t197634 = P14_86479; ({ const Value t197635[] = {({ const Value t197636[] = {TX(9320)}; call(G.s_3754, undefined, t197636, uint32_t(1)); }), TX(1424)}; invoke(t197634, NM(181), SITE(129310), t197635, uint32_t(2)); }); });
{ double q2_86482 = 0.0;
for (; (q2_86482 < 4.0); (q2_86482 = (q2_86482 + 1.0))) {
(void)({ const Value t197638 = P14_86479; ({ const Value t197639[] = {glue({TX(1643), Value((69.8 - (q2_86482 * 0.7))), TX(1), Value(((-40.0) - (q2_86482 * 1.9))), TX(2502), Value((76.0 - (q2_86482 * 1.5))), TX(1), Value(((-40.4) - (q2_86482 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197638, NM(183), SITE(129311), t197639, uint32_t(4)); }); });
} }
(void)({ const Value t197640 = P14_86479; ({ const Value t197641[] = {({ const Value t197642[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3757, undefined, t197642, uint32_t(3)); }), TX(1424)}; invoke(t197640, NM(181), SITE(129312), t197641, uint32_t(2)); }); });
(void)({ const Value t197643 = P14_86479; ({ const Value t197644[] = {({ const Value t197645[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3757, undefined, t197645, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t197643, NM(183), SITE(129313), t197644, uint32_t(4)); }); });
(void)({ const Value t197646 = P14_86479; ({ const Value t197647[] = {({ const Value t197648[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring3_3757, undefined, t197648, uint32_t(3)); }), TX(1424)}; invoke(t197646, NM(181), SITE(129314), t197647, uint32_t(2)); }); });
Value H6_86480 = ({ const Value t197649[] = {TX(9321)}; call(G.m_3755, undefined, t197649, uint32_t(1)); });
(void)({ const Value t197650 = P14_86479; ({ const Value t197651[] = {H6_86480, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t197650, NM(181), SITE(129315), t197651, uint32_t(2)); }); });
(void)({ const Value t197652 = P14_86479; ({ const Value t197653[] = {({ const Value t197654[] = {TX(9322)}; call(G.s_3754, undefined, t197654, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t197652, NM(183), SITE(129316), t197653, uint32_t(4)); }); });
(void)({ const Value t197655 = P14_86479; ({ const Value t197656[] = {({ const Value t197657[] = {TX(9323)}; call(G.s_3754, undefined, t197657, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197655, NM(1804), SITE(129317), t197656, uint32_t(4)); }); });
(void)({ const Value t197658 = P14_86479; ({ const Value t197659[] = {({ const Value t197660[] = {TX(9324)}; call(G.s_3754, undefined, t197660, uint32_t(1)); }), TX(1424)}; invoke(t197658, NM(96), SITE(129318), t197659, uint32_t(2)); }); });
(void)({ const Value t197661 = P14_86479; ({ const Value t197662[] = {({ const Value t197663[] = {TX(9325)}; call(G.s_3754, undefined, t197663, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t197661, NM(96), SITE(129319), t197662, uint32_t(2)); }); });
(void)({ const Value t197664 = P14_86479; ({ const Value t197665[] = {({ const Value t197666[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring3_3757, undefined, t197666, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t197664, NM(181), SITE(129320), t197665, uint32_t(2)); }); });
(void)({ const Value t197667 = P14_86479; ({ const Value t197668[] = {({ const Value t197669[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring3_3757, undefined, t197669, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t197667, NM(183), SITE(129321), t197668, uint32_t(4)); }); });
(void)({ const Value t197670 = P14_86479; ({ const Value t197671[] = {({ const Value t197672[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring3_3757, undefined, t197672, uint32_t(3)); }), TX(1424)}; invoke(t197670, NM(181), SITE(129322), t197671, uint32_t(2)); }); });
(void)({ const Value t197673 = P14_86479; ({ const Value t197674[] = {({ const Value t197675[] = {TX(9326)}; call(G.s_3754, undefined, t197675, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t197673, NM(181), SITE(129323), t197674, uint32_t(2)); }); });
(void)({ const Value t197676 = P14_86479; ({ const Value t197677[] = {({ const Value t197678[] = {TX(9327)}; call(G.s_3754, undefined, t197678, uint32_t(1)); }), TX(1424)}; invoke(t197676, NM(181), SITE(129324), t197677, uint32_t(2)); }); });
{ double y_86483 = (-27.0);
for (; (y_86483 > (-36.6)); (void)(y_86483 = (y_86483 - 2.1))) {
(void)({ const Value t197680 = P14_86479; ({ const Value t197681[] = {glue({TX(9328), Value(y_86483), TX(9329), Value((y_86483 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197680, NM(183), SITE(129325), t197681, uint32_t(4)); }); });
} }
(void)({ const Value t197682 = P14_86479; ({ const Value t197683[] = {({ const Value t197684[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3758, undefined, t197684, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197682, NM(181), SITE(129326), t197683, uint32_t(2)); }); });
(void)({ const Value t197685 = P14_86479; ({ const Value t197686[] = {({ const Value t197687[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3758, undefined, t197687, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197685, NM(183), SITE(129327), t197686, uint32_t(4)); }); });
for (Walk t197688(listed({Value((-42.6)), Value((-33.6))})); t197688.next();) { Value x_86484 = t197688.now();
{
(void)({ const Value t197689 = P14_86479; ({ const Value t197690[] = {({ const Value t197691[] = {x_86484, Value((-47.0)), Value(3.0)}; call(G.ring3_3757, undefined, t197691, uint32_t(3)); }), TX(1424)}; invoke(t197689, NM(181), SITE(129328), t197690, uint32_t(2)); }); });
(void)({ const Value t197692 = P14_86479; ({ const Value t197693[] = {({ const Value t197694[] = {x_86484, Value((-47.0)), Value(3.0)}; call(G.ring3_3757, undefined, t197694, uint32_t(3)); }), Value(0.45), TX(2549), Value(0.7)}; invoke(t197692, NM(183), SITE(129329), t197693, uint32_t(4)); }); });
}
}
(void)({ const Value t197695 = P14_86479; ({ const Value t197696[] = {({ const Value t197697[] = {TX(9330)}; call(G.s_3754, undefined, t197697, uint32_t(1)); }), TX(1424)}; invoke(t197695, NM(181), SITE(129330), t197696, uint32_t(2)); }); });
(void)({ const Value t197698 = P14_86479; ({ const Value t197699[] = {({ const Value t197700[] = {TX(9331)}; call(G.s_3754, undefined, t197700, uint32_t(1)); }), TX(1424)}; invoke(t197698, NM(181), SITE(129331), t197699, uint32_t(2)); }); });
(void)({ const Value t197701 = P14_86479; ({ const Value t197702[] = {({ const Value t197703[] = {TX(9332)}; call(G.s_3754, undefined, t197703, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t197701, NM(181), SITE(129332), t197702, uint32_t(2)); }); });
return undefined;
}
// paint2 121130
Value w14791(const Call& c) { (void)c;     Value P14_87014 = c[0]; Value d_87015 = c[1]; Value w_87016 = c[2]; Value y02_87017 = c[3]; Value y12_87018 = c[4]; Value belt2_87019 = c[5]; 
(void)({ const Value t201506 = P14_87014; ({ const Value t201507[] = {d_87015}; invoke(t201506, NM(181), SITE(130643), t201507, uint32_t(1)); }); });
(void)({ const Value t201508 = P14_87014; ({ const Value t201509[] = {d_87015, y02_87017, y12_87018, listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.22), TX(1766), Value(0.25)}), listed({Value((({ double t201510 = (num(belt2_87019) - num(y02_87017)); (t201510 / (num(y12_87018) - num(y02_87017))); }) * 0.8)), TX(1446), Value(0.0)}), listed({Value(({ double t201511 = (num(belt2_87019) - num(y02_87017)); (t201511 / (num(y12_87018) - num(y02_87017))); })), TX(1355), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t201512 = (num(belt2_87019) - num(y02_87017)); (t201512 / (num(y12_87018) - num(y02_87017))); }) + 0.12))), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201508, NM(236), SITE(130644), t201509, uint32_t(4)); }); });
(void)({ const Value t201513 = P14_87014; ({ const Value t201514[] = {d_87015, Value(((-num(w_87016)) / 2.0)), Value((num(w_87016) / 2.0)), listed({listed({Value(0.0), TX(1766), Value(0.62)}), listed({Value(0.1), TX(1766), Value(0.16)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.9), TX(1766), Value(0.16)}), listed({Value(1.0), TX(1766), Value(0.62)})})}; invoke(t201513, NM(1803), SITE(130645), t201514, uint32_t(4)); }); });
return undefined;
}
// dress6 121140
Value w14793(const Call& c) { (void)c;     Value P14_87025 = c[0]; Value col_87026 = c[1]; Value f3_87027 = c[2]; 
if (!truthy(col_87026)) {
return call(f3_87027, undefined, nullptr, uint32_t(0));
}
Value k_87028 = get(P14_87025, NM(135), SITE(130648));
(void)({ const Value t201520 = ({ Obj* t201519 = object(6); copyInto(t201519, k_87028); t201519->put(NM(6), col_87026); t201519->put(NM(127), f14794(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_87026)); t201519->put(NM(203), f14794(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_87026)); t201519->put(NM(271), f14794(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_87026)); t201519->put(NM(239), f14794(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_87026)); Value{t201519}; }); set(P14_87025, NM(135), t201520, SITE(130649)); t201520; });
(void)call(f3_87027, undefined, nullptr, uint32_t(0));
(void)({ const Value t201521 = k_87028; set(P14_87025, NM(135), t201521, SITE(130650)); t201521; });
return undefined;
}
// front 122903
Value w14864(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87392 = c[0]; 
(void)({ const Value t205216 = P14_87392; ({ const Value t205217[] = {({ const Value t205218[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box6_3784, undefined, t205218, uint32_t(5)); }), TX(1424)}; invoke(t205216, NM(96), SITE(131886), t205217, uint32_t(2)); }); });
(void)({ const Value t205219 = P14_87392; ({ const Value t205220[] = {TX(10757), Value(0.4), TX(1423), Value(0.6)}; invoke(t205219, NM(1804), SITE(131887), t205220, uint32_t(4)); }); });
(void)({ const Value t205221 = P14_87392; ({ const Value t205222[] = {({ const Value t205223[] = {TX(10758)}; call(G.shut_3781, undefined, t205223, uint32_t(1)); }), TX(1423)}; invoke(t205221, NM(181), SITE(131888), t205222, uint32_t(2)); }); });
(void)({ const Value t205224 = P14_87392; ({ const Value t205225[] = {({ const Value t205226[] = {TX(10758)}; call(G.shut_3781, undefined, t205226, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205224, NM(236), SITE(131889), t205225, uint32_t(4)); }); });
(void)({ const Value t205227 = P14_87392; ({ const Value t205228[] = {({ const Value t205229[] = {TX(10759)}; call(G.half2_3779, undefined, t205229, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205227, NM(181), SITE(131890), t205228, uint32_t(2)); }); });
(void)({ const Value t205230 = P14_87392; ({ const Value t205231[] = {({ const Value t205232[] = {TX(10760)}; call(G.shut_3781, undefined, t205232, uint32_t(1)); }), TX(1423)}; invoke(t205230, NM(181), SITE(131891), t205231, uint32_t(2)); }); });
(void)({ const Value t205233 = P14_87392; ({ const Value t205234[] = {({ const Value t205235[] = {TX(10760)}; call(G.shut_3781, undefined, t205235, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205233, NM(236), SITE(131892), t205234, uint32_t(4)); }); });
(void)({ const Value t205236[] = {P14_87392, ({ const Value t205237[] = {TX(10761)}; call(G.half2_3779, undefined, t205237, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_3798, undefined, t205236, uint32_t(4)); });
(void)({ const Value t205238 = P14_87392; ({ const Value t205239[] = {TX(10762), Value(0.5), TX(1424), Value(0.6)}; invoke(t205238, NM(183), SITE(131893), t205239, uint32_t(4)); }); });
(void)({ const Value t205240[] = {P14_87392, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3797, undefined, t205240, uint32_t(2)); });
(void)({ const Value t205241[] = {P14_87392, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205241, uint32_t(3)); });
(void)({ const Value t205242[] = {P14_87392, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3797, undefined, t205242, uint32_t(2)); });
(void)({ const Value t205243[] = {P14_87392, Value(143.0), Value(1.0)}; call(G.hat2_3800, undefined, t205243, uint32_t(3)); });
{ double y_87396 = 46.0;
for (; (y_87396 < 68.0); (void)(y_87396 = (y_87396 + 2.4))) {
(void)({ const Value t205245 = P14_87392; ({ const Value t205246[] = {glue({TX(10763), ({ const Value t205247[] = {Value(y_87396)}; call(G.R_3775, undefined, t205247, uint32_t(1)); }), TX(10764)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t205245, NM(183), SITE(131894), t205246, uint32_t(4)); }); });
} }
(void)({ const Value t205248 = P14_87392; ({ const Value t205249[] = {({ const Value t205250[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3784, undefined, t205250, uint32_t(5)); }), TX(1423)}; invoke(t205248, NM(181), SITE(131895), t205249, uint32_t(2)); }); });
(void)({ const Value t205251 = P14_87392; ({ const Value t205252[] = {({ const Value t205253[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3784, undefined, t205253, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205251, NM(236), SITE(131896), t205252, uint32_t(4)); }); });
(void)({ const Value t205254 = P14_87392; ({ const Value t205255[] = {TX(10765), Value(2.4), TX(1424), Value(1.0)}; invoke(t205254, NM(1804), SITE(131897), t205255, uint32_t(4)); }); });
Value t_87393 = ({ const Value t205256[] = {TX(10766)}; call(G.half2_3779, undefined, t205256, uint32_t(1)); });
(void)({ const Value t205257 = P14_87392; ({ const Value t205258[] = {t_87393}; invoke(t205257, NM(181), SITE(131898), t205258, uint32_t(1)); }); });
(void)({ const Value t205259 = P14_87392; ({ const Value t205260[] = {t_87393, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205259, NM(236), SITE(131899), t205260, uint32_t(4)); }); });
(void)({ const Value t205261 = P14_87392; ({ const Value t205262[] = {t_87393, Value(0.4), TX(2505), Value(0.7)}; invoke(t205261, NM(183), SITE(131900), t205262, uint32_t(4)); }); });
(void)({ const Value t205263[] = {P14_87392, ({ const Value t205264[] = {TX(10767)}; call(G.run4_3782, undefined, t205264, uint32_t(1)); }), Value(2.5), TX(1423)}; call(G.tube6_3805, undefined, t205263, uint32_t(4)); });
(void)({ const Value t205265 = P14_87392; ({ const Value t205266[] = {TX(10735), Value(0.9), TX(1423), Value(1.0)}; invoke(t205265, NM(1804), SITE(131901), t205266, uint32_t(4)); }); });
(void)({ const Value t205267 = P14_87392; ({ const Value t205268[] = {({ const Value t205269[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3783, undefined, t205269, uint32_t(4)); }), TX(1423)}; invoke(t205267, NM(96), SITE(131902), t205268, uint32_t(2)); }); });
(void)({ const Value t205270 = P14_87392; ({ const Value t205271[] = {({ const Value t205272[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3783, undefined, t205272, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205270, NM(1805), SITE(131903), t205271, uint32_t(4)); }); });
(void)({ const Value t205273[] = {P14_87392, TX(10768), Value(3.8), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205273, uint32_t(5)); });
(void)({ const Value t205274[] = {P14_87392, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205274, uint32_t(3)); });
(void)({ const Value t205275[] = {P14_87392, Value(32.0), Value(13.0)}; call(G.tread_3804, undefined, t205275, uint32_t(3)); });
(void)({ const Value t205276 = P14_87392; ({ const Value t205277[] = {TX(10769), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t205276, NM(1804), SITE(131904), t205277, uint32_t(4)); }); });
Value g_87394 = ({ const Value t205278[] = {TX(10770)}; call(G.half2_3779, undefined, t205278, uint32_t(1)); });
(void)({ const Value t205279 = P14_87392; ({ const Value t205280[] = {({ const Value t205281[] = {TX(10771)}; call(G.shut_3781, undefined, t205281, uint32_t(1)); }), TX(1416)}; invoke(t205279, NM(96), SITE(131905), t205280, uint32_t(2)); }); });
(void)({ const Value t205282 = P14_87392; ({ const Value t205283[] = {g_87394}; invoke(t205282, NM(181), SITE(131906), t205283, uint32_t(1)); }); });
(void)({ const Value t205284 = P14_87392; ({ const Value t205285[] = {g_87394, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205284, NM(236), SITE(131907), t205285, uint32_t(4)); }); });
(void)({ const Value t205286 = P14_87392; ({ const Value t205287[] = {g_87394, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.45), TX(1355), Value(0.4)}), listed({Value(0.6), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t205286, NM(1803), SITE(131908), t205287, uint32_t(4)); }); });
(void)({ const Value t205288 = P14_87392; ({ const Value t205289[] = {g_87394, Value(0.4), TX(2505), Value(0.8)}; invoke(t205288, NM(183), SITE(131909), t205289, uint32_t(4)); }); });
(void)({ const Value t205290 = P14_87392; ({ const Value t205291[] = {({ const Value t205292[] = {TX(10772)}; call(G.run4_3782, undefined, t205292, uint32_t(1)); }), Value(0.8), TX(1423), Value(1.0)}; invoke(t205290, NM(1804), SITE(131910), t205291, uint32_t(4)); }); });
for (Walk t205293(listed({listed({TX(10773), Value(5.0)}), listed({TX(10774), Value(6.8)})})); t205293.next();) { const Value t205294 = listOf(t205293.now()); Value d_87397 = element(t205294, 0.0); Value w_87398 = element(t205294, 1.0);
{
(void)({ const Value t205295 = P14_87392; ({ const Value t205296[] = {d_87397, add(w_87398, Value(0.5)), TX(1424), Value(0.6)}; invoke(t205295, NM(1804), SITE(131911), t205296, uint32_t(4)); }); });
(void)({ const Value t205297 = P14_87392; ({ const Value t205298[] = {d_87397, w_87398, TX(2531), Value(1.0)}; invoke(t205297, NM(1804), SITE(131912), t205298, uint32_t(4)); }); });
(void)({ const Value t205299 = P14_87392; ({ const Value t205300[] = {d_87397, Value((num(w_87398) * 0.5)), TX(1423), Value(1.0)}; invoke(t205299, NM(1804), SITE(131913), t205300, uint32_t(4)); }); });
(void)({ const Value t205301 = P14_87392; ({ const Value t205302[] = {d_87397, Value((num(w_87398) * 0.16)), TX(1575), Value(0.8)}; invoke(t205301, NM(1804), SITE(131914), t205302, uint32_t(4)); }); });
}
}
(void)({ const Value t205303 = P14_87392; ({ const Value t205304[] = {({ const Value t205305[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3783, undefined, t205305, uint32_t(3)); }), TX(1423)}; invoke(t205303, NM(96), SITE(131915), t205304, uint32_t(2)); }); });
(void)({ const Value t205306 = P14_87392; ({ const Value t205307[] = {({ const Value t205308[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3783, undefined, t205308, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205306, NM(1804), SITE(131916), t205307, uint32_t(4)); }); });
(void)({ const Value t205309 = P14_87392; ({ const Value t205310[] = {({ const Value t205311[] = {TX(10775)}; call(G.run4_3782, undefined, t205311, uint32_t(1)); }), Value(1.8), TX(1423), Value(1.0)}; invoke(t205309, NM(1804), SITE(131917), t205310, uint32_t(4)); }); });

(void)f14865(18.4, 83.4, 6.2, TX(8815), listed({Value(150.0), Value(158.0), Value(162.0)}), P14_87392);
(void)f14865(25.6, 77.6, 3.6, TX(1857), listed({Value(206.0), Value(120.0), Value(40.0)}), P14_87392);
(void)({ const Value t205312 = P14_87392; ({ const Value t205313[] = {({ const Value t205314[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3783, undefined, t205314, uint32_t(3)); }), TX(1423)}; invoke(t205312, NM(181), SITE(131918), t205313, uint32_t(2)); }); });
(void)({ const Value t205315 = P14_87392; ({ const Value t205316[] = {({ const Value t205317[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3783, undefined, t205317, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205315, NM(236), SITE(131919), t205316, uint32_t(4)); }); });
(void)({ const Value t205318 = P14_87392; ({ const Value t205319[] = {({ const Value t205320[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3783, undefined, t205320, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205318, NM(183), SITE(131920), t205319, uint32_t(4)); }); });
(void)({ const Value t205321 = P14_87392; ({ const Value t205322[] = {TX(180), glue({TX(10776)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t205321, NM(257), SITE(131921), t205322, uint32_t(3)); }); });
(void)({ const Value t205323 = P14_87392; ({ const Value t205324[] = {({ const Value t205325[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov2_3783, undefined, t205325, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205323, NM(236), SITE(131922), t205324, uint32_t(4)); }); });
for (Walk t205326(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t205326.next();) { Value x_87405 = t205326.now();
(void)({ const Value t205327 = P14_87392; ({ const Value t205328[] = {glue({TX(1643), x_87405, TX(1), ({ const Value t205329[] = {Value((93.4 - std::sqrt((74.0 - (num(x_87405) * num(x_87405))))))}; call(G.R_3775, undefined, t205329, uint32_t(1)); }), TX(9581), ({ const Value t205330[] = {Value((93.4 + std::sqrt((74.0 - (num(x_87405) * num(x_87405))))))}; call(G.R_3775, undefined, t205330, uint32_t(1)); })}), Value(0.25), TX(2510), Value(0.4)}; invoke(t205327, NM(183), SITE(131923), t205328, uint32_t(4)); }); });
}
return undefined;
}
// vent5 125102
Value w14970(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87976 = c[0]; Value x_87977 = c[1]; Value y_87978 = c[2]; Value w_87979 = c[3]; Value h4_87980 = c[4]; Value t208978 = c[5]; if (t208978.undef()) t208978 = Value(4.0); Value n3_87981 = t208978; Value t208979 = c[6]; if (t208979.undef()) t208979 = Value(0.0); Value up6_87982 = t208979; 
(void)({ const Value t208980 = P14_87976; ({ const Value t208981[] = {({ const Value t208982[] = {x_87977, y_87978, w_87979, h4_87980, Value(0.8)}; call(G.rr_3864, undefined, t208982, uint32_t(5)); }), TX(1424)}; invoke(t208980, NM(181), SITE(133327), t208981, uint32_t(2)); }); });
{ double i_87983 = 1.0;
for (; less(Value(i_87983), n3_87981, 2); (i_87983 = (i_87983 + 1.0))) {
(void)({ const Value t208984 = P14_87976; ({ const Value t208985[] = {glue({TX(1643), add(x_87977, Value(0.9)), TX(1), add(y_87978, Value(({ double t208986 = (num(h4_87980) * i_87983); (t208986 / num(add(n3_87981, Value(1.0)))); }))), TX(2502), Value((num(add(x_87977, w_87979)) - 0.9)), TX(1), add(y_87978, Value(({ double t208987 = (num(h4_87980) * i_87983); (t208987 / num(add(n3_87981, Value(1.0)))); })))}), Value(((num(h4_87980) / num(add(n3_87981, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t208984, NM(183), SITE(133328), t208985, uint32_t(4)); }); });
} }
if (truthy(up6_87982)) {
(void)({ const Value t208988 = P14_87976; ({ const Value t208989[] = {glue({TX(1643), add(x_87977, Value((num(w_87979) / 2.0))), TX(1), add(y_87978, Value(0.5)), TX(2502), add(x_87977, Value((num(w_87979) / 2.0))), TX(1), Value((num(add(y_87978, h4_87980)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t208988, NM(183), SITE(133329), t208989, uint32_t(4)); }); });
}
(void)({ const Value t208990 = P14_87976; ({ const Value t208991[] = {({ const Value t208992[] = {x_87977, y_87978, w_87979, h4_87980, Value(0.8)}; call(G.rr_3864, undefined, t208992, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t208990, NM(183), SITE(133330), t208991, uint32_t(4)); }); });
return undefined;
}
// c2 126879
Value f15044(Value u_88402, Value v_88403, Value x02_88393, Box* x_88400, Value y12_88396, Value y02_88395, Value x12_88394, Value P14_88392, Value col_88398, Value a2_88399) { 
double k0_88404 = Jmax(0.0, ({ double t211999 = (num(x02_88393) - num(x_88400->v)); (t211999 / (num(y12_88396) - num(y02_88395))); })); double k1_88405 = Jmin(1.0, ({ double t212000 = (num(x12_88394) - num(x_88400->v)); (t212000 / (num(y12_88396) - num(y02_88395))); }));
if ((k1_88405 > k0_88404)) {
(void)({ const Value t212001 = P14_88392; ({ const Value t212002[] = {glue({TX(1643), ({ Value t212003 = x_88400->v; add(t212003, Value(((num(y12_88396) - num(y02_88395)) * k0_88404))); }), TX(1), add(u_88402, Value(((num(v_88403) - num(u_88402)) * k0_88404))), TX(2502), ({ Value t212004 = x_88400->v; add(t212004, Value(((num(y12_88396) - num(y02_88395)) * k1_88405))); }), TX(1), add(u_88402, Value(((num(v_88403) - num(u_88402)) * k1_88405)))}), Value(0.4), col_88398, a2_88399}; invoke(t212001, NM(1804), SITE(134495), t212002, uint32_t(4)); }); });
}
return undefined;
}
// p 127102
Value f15056(Value r_88476, double t_88477, double c2_88472, double s2_88473) { 
return glue({({ const Value t212389 = Value(((num(r_88476) * c2_88472) - (t_88477 * s2_88473))); ({ const Value t212390[] = {Value(2.0)}; invoke(t212389, NM(174), SITE(134645), t212390, uint32_t(1)); }); }), TX(1), ({ const Value t212391 = Value(((num(r_88476) * s2_88473) + (t_88477 * c2_88472))); ({ const Value t212392[] = {Value(2.0)}; invoke(t212391, NM(174), SITE(134646), t212392, uint32_t(1)); }); })});
}
// rear 127354
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88543 = c[0]; 
Value D9_88544 = ({ const Value t212819[] = {G.B38_3909}; call(G.sym_3830, undefined, t212819, uint32_t(1)); });
(void)({ const Value t212820 = P14_88543; ({ const Value t212821[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t212820, NM(539), SITE(134813), t212821, uint32_t(3)); }); });
(void)({ const Value t212822[] = {P14_88543, Value(106.0), Value(14.0), Value(40.0)}; call(G.under7_3836, undefined, t212822, uint32_t(4)); });
for (Walk t212823(listed({Value((-11.0)), Value(11.0)})); t212823.next();) { Value x_88551 = t212823.now();
{
(void)({ const Value t212824 = P14_88543; ({ const Value t212825[] = {({ const Value t212826[] = {x_88551, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box7_3833, undefined, t212826, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t212824, NM(236), SITE(134814), t212825, uint32_t(4)); }); });
}
}
(void)({ const Value t212827 = P14_88543; ({ const Value t212828[] = {D9_88544}; invoke(t212827, NM(181), SITE(134815), t212828, uint32_t(1)); }); });
(void)({ const Value t212829[] = {P14_88543, D9_88544, Value(82.8), Value(30.0), Value(122.2)}; call(G.round11_3834, undefined, t212829, uint32_t(5)); });
(void)({ const Value t212830[] = {P14_88543, D9_88544, Value(62.0), Value(74.0), Value(84.0), TX(1355), Value(0.34)}; call(G.band4_3835, undefined, t212830, uint32_t(7)); });
(void)({ const Value t212831 = P14_88543; ({ const Value t212832[] = {TX(12288), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t212831, NM(1805), SITE(134816), t212832, uint32_t(4)); }); });
(void)({ const Value t212833 = P14_88543; ({ const Value t212834[] = {TX(12289), Value(0.5), TX(1416), Value(0.5)}; invoke(t212833, NM(1804), SITE(134817), t212834, uint32_t(4)); }); });
(void)({ const Value t212835 = P14_88543; ({ const Value t212836[] = {TX(12290), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t212835, NM(96), SITE(134818), t212836, uint32_t(2)); }); });
(void)({ const Value t212837 = P14_88543; ({ const Value t212838[] = {TX(12291), Value(0.7), TX(1423), Value(0.95)}; invoke(t212837, NM(1804), SITE(134819), t212838, uint32_t(4)); }); });
Value K_88545 = TX(12292);
(void)({ const Value t212839 = P14_88543; ({ const Value t212840[] = {({ const Value t212841[] = {K_88545}; call(G.sym_3830, undefined, t212841, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t212839, NM(236), SITE(134820), t212840, uint32_t(4)); }); });
(void)({ const Value t212842 = P14_88543; ({ const Value t212843[] = {({ const Value t212844[] = {K_88545}; call(G.sym_3830, undefined, t212844, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t212842, NM(183), SITE(134821), t212843, uint32_t(4)); }); });
Value W8_88546 = ({ const Value t212845[] = {TX(12293)}; call(G.sym_3830, undefined, t212845, uint32_t(1)); }); Value V3_88547 = ({ const Value t212846[] = {TX(12294)}; call(G.sym_3830, undefined, t212846, uint32_t(1)); });
(void)({ const Value t212847[] = {P14_88543, W8_88546, V3_88547, Value(88.0), Value(107.0), listed({listed({Value(25.0), Value(92.0), Value(20.0), Value(8.0)})})}; call(G.pane6_3837, undefined, t212847, uint32_t(6)); });
(void)({ const Value t212848 = P14_88543; ({ const Value t212849[] = {W8_88546, Value(0.9), TX(1423), Value(0.95)}; invoke(t212848, NM(183), SITE(134822), t212849, uint32_t(4)); }); });
(void)({ const Value t212850 = P14_88543; ({ const Value t212851[] = {W8_88546, Value(0.25), TX(2505), Value(0.5)}; invoke(t212850, NM(183), SITE(134823), t212851, uint32_t(4)); }); });
for (Walk t212852(listed({Value((-10.0)), Value(10.0)})); t212852.next();) { Value x_88552 = t212852.now();
(void)({ const Value t212853 = P14_88543; ({ const Value t212854[] = {({ const Value t212855[] = {x_88552, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box7_3833, undefined, t212855, uint32_t(5)); }), TX(1423), Value((less(x_88552, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t212853, NM(181), SITE(134824), t212854, uint32_t(3)); }); });
}
Value R3_88548 = TX(12295);
(void)({ const Value t212856 = P14_88543; ({ const Value t212857[] = {R3_88548, TX(1424)}; invoke(t212856, NM(181), SITE(134825), t212857, uint32_t(2)); }); });
(void)({ const Value t212858 = P14_88543; ({ const Value t212859[] = {R3_88548, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1446), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t212858, NM(236), SITE(134826), t212859, uint32_t(4)); }); });
(void)({ const Value t212860 = P14_88543; ({ const Value t212861[] = {R3_88548, Value(0.4), TX(2505), Value(0.7)}; invoke(t212860, NM(183), SITE(134827), t212861, uint32_t(4)); }); });
(void)({ const Value t212862 = P14_88543; ({ const Value t212863[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t212862, NM(573), SITE(134828), t212863, uint32_t(4)); }); });
(void)({ const Value t212864 = P14_88543; ({ const Value t212865[] = {({ const Value t212866[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box7_3833, undefined, t212866, uint32_t(5)); }), TX(1423)}; invoke(t212864, NM(181), SITE(134829), t212865, uint32_t(2)); }); });
(void)({ const Value t212867 = P14_88543; ({ const Value t212868[] = {TX(2524), ({ const Value t212869[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box7_3833, undefined, t212869, uint32_t(5)); })}; invoke(t212867, NM(257), SITE(134830), t212868, uint32_t(2)); }); });
Value L3_88549 = TX(12296);
(void)({ const Value t212870 = P14_88543; ({ const Value t212871[] = {L3_88549, TX(1423)}; invoke(t212870, NM(96), SITE(134831), t212871, uint32_t(2)); }); });
(void)({ const Value t212872 = P14_88543; ({ const Value t212873[] = {L3_88549, Value(0.4), TX(2505), Value(0.75)}; invoke(t212872, NM(1804), SITE(134832), t212873, uint32_t(4)); }); });
(void)({ const Value t212874 = P14_88543; ({ const Value t212875[] = {TX(46), TX(12297), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t212874, NM(257), SITE(134833), t212875, uint32_t(3)); }); });
(void)({ const Value t212876 = P14_88543; ({ const Value t212877[] = {TX(1857), TX(12298), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t212876, NM(257), SITE(134834), t212877, uint32_t(3)); }); });
(void)({ const Value t212878 = P14_88543; ({ const Value t212879[] = {({ const Value t212880[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3832, undefined, t212880, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t212878, NM(96), SITE(134835), t212879, uint32_t(2)); }); });
(void)({ const Value t212881 = P14_88543; ({ const Value t212882[] = {({ const Value t212883[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3832, undefined, t212883, uint32_t(3)); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t212881, NM(1804), SITE(134836), t212882, uint32_t(4)); }); });
(void)({ const Value t212884 = P14_88543; ({ const Value t212885[] = {({ const Value t212886[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_3832, undefined, t212886, uint32_t(4)); }), TX(1575), Value(0.4)}; invoke(t212884, NM(96), SITE(134837), t212885, uint32_t(3)); }); });
{ double x_88553 = 44.0;
for (; (x_88553 < 63.0); (void)(x_88553 = (x_88553 + 1.5))) {
(void)({ const Value t212888 = P14_88543; ({ const Value t212889[] = {glue({TX(1643), Value(x_88553), TX(12299), Value(x_88553), TX(12061)}), Value(0.18), TX(1424), Value(0.3)}; invoke(t212888, NM(1804), SITE(134838), t212889, uint32_t(4)); }); });
} }
Value U2_88550 = TX(12300);
(void)({ const Value t212890 = P14_88543; ({ const Value t212891[] = {U2_88550, TX(1423)}; invoke(t212890, NM(96), SITE(134839), t212891, uint32_t(2)); }); });
(void)({ const Value t212892 = P14_88543; ({ const Value t212893[] = {U2_88550, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2505), Value(0.7)}), listed({Value(0.3), TX(2532), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t212892, NM(1805), SITE(134840), t212893, uint32_t(4)); }); });
(void)({ const Value t212894 = P14_88543; ({ const Value t212895[] = {U2_88550, Value(0.4), TX(2505), Value(0.7)}; invoke(t212894, NM(1804), SITE(134841), t212895, uint32_t(4)); }); });
(void)({ const Value t212896[] = {P14_88543, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_3911, undefined, t212896, uint32_t(4)); });
(void)({ const Value t212897 = P14_88543; ({ const Value t212898[] = {TX(12301), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t212897, NM(1805), SITE(134842), t212898, uint32_t(4)); }); });
for (Walk t212899(listed({Value((-11.0)), Value(11.0)})); t212899.next();) { Value x_88554 = t212899.now();
(void)({ const Value t212900 = P14_88543; ({ const Value t212901[] = {x_88554, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t212900, NM(743), SITE(134843), t212901, uint32_t(5)); }); });
}
return undefined;
}
// dash 127949
Value w15080(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88696 = c[0]; 
(void)({ const Value t213876 = P14_88696; ({ const Value t213877[] = {TX(12506), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t213876, NM(181), SITE(135239), t213877, uint32_t(2)); }); });
(void)({ const Value t213878 = P14_88696; ({ const Value t213879[] = {TX(12507), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t213878, NM(236), SITE(135240), t213879, uint32_t(4)); }); });
(void)({ const Value t213880 = P14_88696; ({ const Value t213881[] = {TX(12508), Value(0.3), TX(1575), Value(0.16)}; invoke(t213880, NM(183), SITE(135241), t213881, uint32_t(4)); }); });
Value H6_88697 = TX(12509);
(void)({ const Value t213882 = P14_88696; ({ const Value t213883[] = {H6_88697, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t213882, NM(181), SITE(135242), t213883, uint32_t(2)); }); });
(void)({ const Value t213884 = P14_88696; ({ const Value t213885[] = {TX(12510), Value(0.5), TX(1424), Value(0.9)}; invoke(t213884, NM(183), SITE(135243), t213885, uint32_t(4)); }); });
(void)({ const Value t213886 = P14_88696; ({ const Value t213887[] = {TX(12511), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t213886, NM(181), SITE(135244), t213887, uint32_t(2)); }); });
(void)({ const Value t213888 = P14_88696; ({ const Value t213889[] = {({ const Value t213890[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box7_3833, undefined, t213890, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t213888, NM(181), SITE(135245), t213889, uint32_t(2)); }); });
for (Walk t213891(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t213891.next();) { const Value t213892 = listOf(t213891.now()); Value y_88699 = element(t213892, 0.0); Value h4_88700 = element(t213892, 1.0);
{
(void)({ const Value t213893 = P14_88696; ({ const Value t213894[] = {({ const Value t213895[] = {Value((-39.6)), y_88699, Value(11.4), h4_88700, Value(0.4)}; call(G.box7_3833, undefined, t213895, uint32_t(5)); }), TX(1424)}; invoke(t213893, NM(181), SITE(135246), t213894, uint32_t(2)); }); });
(void)({ const Value t213896 = P14_88696; ({ const Value t213897[] = {({ const Value t213898[] = {Value((-39.6)), y_88699, Value(11.4), h4_88700, Value(0.4)}; call(G.box7_3833, undefined, t213898, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t213896, NM(183), SITE(135247), t213897, uint32_t(4)); }); });
{ double k_88701 = 0.0;
for (; (k_88701 < 4.0); (k_88701 = (k_88701 + 1.0))) {
(void)({ const Value t213900 = P14_88696; ({ const Value t213901[] = {glue({TX(12200), Value(({ double t213903 = ((num(y_88699) - (num(h4_88700) / 2.0)) + 1.0); (t213903 + (({ double t213902 = k_88701; (t213902 * (num(h4_88700) - 1.0)); }) / 3.4)); })), TX(12512)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t213900, NM(183), SITE(135248), t213901, uint32_t(4)); }); });
} }
{ double k_88702 = 0.0;
for (; (k_88702 < 4.0); (k_88702 = (k_88702 + 1.0))) {
(void)({ const Value t213905 = P14_88696; ({ const Value t213906[] = {glue({TX(1643), Value(((-43.4) + (k_88702 * 2.6))), TX(1), Value(((num(y_88699) - (num(h4_88700) / 2.0)) + 0.4)), TX(2507), Value((num(h4_88700) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t213905, NM(183), SITE(135249), t213906, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t213907 = P14_88696; ({ const Value t213908[] = {({ const Value t213909[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3833, undefined, t213909, uint32_t(5)); }), TX(1424)}; invoke(t213907, NM(181), SITE(135250), t213908, uint32_t(2)); }); });
(void)({ const Value t213910 = P14_88696; ({ const Value t213911[] = {({ const Value t213912[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3833, undefined, t213912, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t213910, NM(183), SITE(135251), t213911, uint32_t(4)); }); });
(void)({ const Value t213913 = P14_88696; ({ const Value t213914[] = {({ const Value t213915[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3832, undefined, t213915, uint32_t(3)); }), TX(1424)}; invoke(t213913, NM(181), SITE(135252), t213914, uint32_t(2)); }); });
(void)({ const Value t213916 = P14_88696; ({ const Value t213917[] = {({ const Value t213918[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3832, undefined, t213918, uint32_t(3)); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t213916, NM(183), SITE(135253), t213917, uint32_t(4)); }); });
(void)({ const Value t213919 = P14_88696; ({ const Value t213920[] = {TX(12513), Value(0.5), TX(2549), Value(0.8)}; invoke(t213919, NM(183), SITE(135254), t213920, uint32_t(4)); }); });
(void)({ const Value t213921 = P14_88696; ({ const Value t213922[] = {({ const Value t213923[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3833, undefined, t213923, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t213921, NM(181), SITE(135255), t213922, uint32_t(2)); }); });
(void)({ const Value t213924 = P14_88696; ({ const Value t213925[] = {({ const Value t213926[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3833, undefined, t213926, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t213924, NM(183), SITE(135256), t213925, uint32_t(4)); }); });
(void)({ const Value t213927 = P14_88696; ({ const Value t213928[] = {TX(12514), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t213927, NM(181), SITE(135257), t213928, uint32_t(3)); }); });
for (Walk t213929(listed({Value(25.4)})); t213929.next();) { Value x_88703 = t213929.now();
{
(void)({ const Value t213930 = P14_88696; ({ const Value t213931[] = {({ const Value t213932[] = {x_88703, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3833, undefined, t213932, uint32_t(5)); }), TX(1424)}; invoke(t213930, NM(181), SITE(135258), t213931, uint32_t(2)); }); });
(void)({ const Value t213933 = P14_88696; ({ const Value t213934[] = {({ const Value t213935[] = {x_88703, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3833, undefined, t213935, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t213933, NM(183), SITE(135259), t213934, uint32_t(4)); }); });
}
}
(void)({ const Value t213936 = P14_88696; ({ const Value t213937[] = {({ const Value t213938[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box7_3833, undefined, t213938, uint32_t(5)); }), TX(1424)}; invoke(t213936, NM(181), SITE(135260), t213937, uint32_t(2)); }); });
for (Walk t213939(listed({Value(35.2), Value(47.6)})); t213939.next();) { Value x_88704 = t213939.now();
{
{ double k_88705 = 0.0;
for (; (k_88705 < 5.0); (k_88705 = (k_88705 + 1.0))) {
(void)({ const Value t213941 = P14_88696; ({ const Value t213942[] = {glue({TX(1643), Value((num(x_88704) - 5.6)), TX(1), Value(((-28.6) + (k_88705 * 1.3))), TX(12515)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t213941, NM(183), SITE(135261), t213942, uint32_t(4)); }); });
} }
{ double k_88706 = 0.0;
for (; (k_88706 < 4.0); (k_88706 = (k_88706 + 1.0))) {
(void)({ const Value t213944 = P14_88696; ({ const Value t213945[] = {glue({TX(1643), Value(({ double t213946 = (num(x_88704) - 4.2); (t213946 + (k_88706 * 2.8)); })), TX(12516)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t213944, NM(183), SITE(135262), t213945, uint32_t(4)); }); });
} }
}
}
for (Walk t213947(listed({Value(32.0), Value(40.6), Value(49.4)})); t213947.next();) { Value x_88707 = t213947.now();
{
(void)({ const Value t213948 = P14_88696; ({ const Value t213949[] = {({ const Value t213950[] = {x_88707, Value((-34.4)), Value(2.7)}; call(G.ell_3832, undefined, t213950, uint32_t(3)); }), TX(1424)}; invoke(t213948, NM(181), SITE(135263), t213949, uint32_t(2)); }); });
(void)({ const Value t213951 = P14_88696; ({ const Value t213952[] = {({ const Value t213953[] = {x_88707, Value((-34.4)), Value(2.7)}; call(G.ell_3832, undefined, t213953, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t213951, NM(183), SITE(135264), t213952, uint32_t(4)); }); });
(void)({ const Value t213954 = P14_88696; ({ const Value t213955[] = {glue({TX(1643), x_88707, TX(12517)}), Value(0.5), TX(2549), Value(0.9)}; invoke(t213954, NM(183), SITE(135265), t213955, uint32_t(4)); }); });
}
}
(void)({ const Value t213956 = P14_88696; ({ const Value t213957[] = {({ const Value t213958[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3833, undefined, t213958, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t213956, NM(181), SITE(135266), t213957, uint32_t(2)); }); });
(void)({ const Value t213959 = P14_88696; ({ const Value t213960[] = {({ const Value t213961[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3833, undefined, t213961, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.7)}; invoke(t213959, NM(183), SITE(135267), t213960, uint32_t(4)); }); });
(void)({ const Value t213962 = P14_88696; ({ const Value t213963[] = {({ const Value t213964[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box7_3833, undefined, t213964, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t213962, NM(181), SITE(135268), t213963, uint32_t(2)); }); });
for (Walk t213965(listed({Value(31.4), Value(50.6)})); t213965.next();) { Value x_88708 = t213965.now();
{
(void)({ const Value t213966 = P14_88696; ({ const Value t213967[] = {({ const Value t213968[] = {x_88708, Value((-41.4)), Value(1.7)}; call(G.ell_3832, undefined, t213968, uint32_t(3)); }), TX(2532)}; invoke(t213966, NM(181), SITE(135269), t213967, uint32_t(2)); }); });
}
}
{ double k_88709 = 0.0;
for (; (k_88709 < 5.0); (k_88709 = (k_88709 + 1.0))) {
(void)({ const Value t213970 = P14_88696; ({ const Value t213971[] = {({ const Value t213972[] = {Value((36.4 + (k_88709 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box7_3833, undefined, t213972, uint32_t(5)); }), TX(2532)}; invoke(t213970, NM(181), SITE(135270), t213971, uint32_t(2)); }); });
} }
(void)({ const Value t213973 = P14_88696; ({ const Value t213974[] = {({ const Value t213975[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box7_3833, undefined, t213975, uint32_t(5)); }), TX(1424)}; invoke(t213973, NM(181), SITE(135271), t213974, uint32_t(2)); }); });
Value G16_88698 = TX(12518);
(void)({ const Value t213976 = P14_88696; ({ const Value t213977[] = {G16_88698, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t213976, NM(236), SITE(135272), t213977, uint32_t(4)); }); });
(void)({ const Value t213978 = P14_88696; ({ const Value t213979[] = {G16_88698, Value(0.45), TX(1424), Value(0.7)}; invoke(t213978, NM(183), SITE(135273), t213979, uint32_t(4)); }); });
(void)({ const Value t213980 = P14_88696; ({ const Value t213981[] = {({ const Value t213982[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box7_3833, undefined, t213982, uint32_t(5)); }), TX(1424)}; invoke(t213980, NM(181), SITE(135274), t213981, uint32_t(2)); }); });
(void)({ const Value t213983 = P14_88696; ({ const Value t213984[] = {({ const Value t213985[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box7_3833, undefined, t213985, uint32_t(5)); }), TX(1424)}; invoke(t213983, NM(181), SITE(135275), t213984, uint32_t(2)); }); });
{ double k_88710 = 0.0;
for (; (k_88710 < 4.0); (k_88710 = (k_88710 + 1.0))) {
(void)({ const Value t213987 = P14_88696; ({ const Value t213988[] = {glue({TX(12519), Value(((-28.6) + (k_88710 * 1.3))), TX(10325)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t213987, NM(183), SITE(135276), t213988, uint32_t(4)); }); });
} }
(void)({ const Value t213989[] = {P14_88696, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_3838, undefined, t213989, uint32_t(5)); });
return undefined;
}
// bonnet 129695
Value w15137(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89095 = c[0]; 
Value d_89096 = ({ const Value t217253[] = {TX(13136)}; call(G.shut_3781, undefined, t217253, uint32_t(1)); });
(void)({ const Value t217254 = P14_89095; ({ const Value t217255[] = {d_89096}; invoke(t217254, NM(181), SITE(136419), t217255, uint32_t(1)); }); });
(void)({ const Value t217256 = P14_89095; ({ const Value t217257[] = {d_89096, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t217256, NM(236), SITE(136420), t217257, uint32_t(4)); }); });
(void)({ const Value t217258 = P14_89095; ({ const Value t217259[] = {({ const Value t217260[] = {TX(13137)}; call(G.run4_3782, undefined, t217260, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t217258, NM(183), SITE(136421), t217259, uint32_t(4)); }); });
(void)({ const Value t217261 = P14_89095; ({ const Value t217262[] = {({ const Value t217263[] = {TX(13138)}; call(G.run4_3782, undefined, t217263, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t217261, NM(183), SITE(136422), t217262, uint32_t(4)); }); });
return undefined;
}
// draw 130751
Value w15220(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89586 = c[0]; Value L3_89587 = c[1]; Value X_89588 = c[2]; 
const Value t219127 = listOf(({ const Value t219126[] = {P14_89586, L3_89587, X_89588, made(SHAPE(2086), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_3953, undefined, t219126, uint32_t(4)); })); Value x_89589 = element(t219127, 0.0); Value y_89590 = element(t219127, 1.0);
(void)({ const Value t219128[] = {P14_89586, ({ const Value t219129[] = {Value((num(x_89589) * 0.72)), Value(0.0), Value((num(x_89589) * 0.4)), Value((num(y_89590) - 2.0))}; call(G.between4_3964, undefined, t219129, uint32_t(4)); }), Value(0.0), y_89590, Value(0.1)}; call(G.raise_3956, undefined, t219128, uint32_t(5)); });
(void)({ const Value t219130[] = {P14_89586, ({ const Value t219131[] = {Value((num(x_89589) * 0.72)), Value(0.0), Value((num(x_89589) * 0.4)), Value((num(y_89590) - 2.0))}; call(G.two5_3962, undefined, t219131, uint32_t(4)); }), Value(0.42)}; call(G.fold_3955, undefined, t219130, uint32_t(3)); });
(void)({ const Value t219132 = P14_89586; ({ const Value t219133[] = {({ const Value t219134[] = {Value(((-num(x_89589)) * 0.74)), Value(1.0), Value((num(x_89589) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3959, undefined, t219134, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t219132, NM(181), SITE(137006), t219133, uint32_t(3)); }); });
return undefined;
}
// function 131001
Value w15253(const Call& c) { (void)c;   const Value b_89737 = c.fn->held_()[0];  Value v_89738 = c[0]; Value i_89739 = c[1]; 
return Value((num(v_89738) - num(element(b_89737, i_89739))));
}
// stopsItself 131852
Value w15371(const Call& c) { (void)c;     Value v_90155 = c[0]; Value left_90156 = c[1]; Value since2_90157 = c[2]; Value foot8_90158 = c[3]; Value way3_90159 = c[4]; 
return Value(((less(v_90155, Value(0.1), 3) && (less(left_90156, Value((({ double t220436 = (num(({ const Value t220435[] = {v_90155}; call(way3_90159, undefined, t220435, uint32_t(1)); })) * 1.08); (t220436 + (0.3 * num(v_90155))); }) + 4.0)), 0) || (less(since2_90157, Value(1.0), 1) && less(foot8_90158, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// function 132012
Value w15395(const Call& c) { (void)c;   const Value y_90259 = c.fn->held_()[0]; const Value PY_90263 = c.fn->held_()[1]; const double r_90260 = num(c.fn->held_()[2]);  Value h4_90266 = c[0]; Value z__90267 = c[1]; 
return add(y_90259, Value(((num(({ const Value t220718[] = {h4_90266, z__90267}; call(PY_90263, undefined, t220718, uint32_t(2)); })) - num(y_90259)) * r_90260)));
}
// round 134928
Value w15667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_91995 = c[0]; Value h4_91996 = c[1]; Value r_91997 = c[2]; Value t225139 = c[3]; if (t225139.undef()) t225139 = Value(1.0); Value k_91998 = t225139; 
Value q2_91999 = Value(array());
{ double i_92000 = 0.0;
for (; (i_92000 < 10.0); (i_92000 = (i_92000 + 1.0))) {
(void)({ const Value t225141 = q2_91999; ({ const Value t225142[] = {listed({add(b_91995, Value((num(r_91997) * std::cos(((i_92000 * M_PI) / 5.0))))), add(h4_91996, Value(({ double t225143 = (num(r_91997) * num(k_91998)); (t225143 * std::sin(((i_92000 * M_PI) / 5.0))); })))})}; invoke(t225141, NM(2), SITE(141951), t225142, uint32_t(1)); }); });
} }
return q2_91999;
}
// function 135032
Value w15694(const Call& c) { (void)c;     Value p_92155 = c[0]; 
return element(p_92155, 1.0);
}
// door 135288
Value w15709(const Call& c) { (void)c;     Value D9_92197 = c[0]; 
(void)({ const Value t225704 = D9_92197; ({ const Value t225705[] = {TX(13491), Value(0.5), TX(1424), Value(0.7)}; invoke(t225704, NM(183), SITE(142264), t225705, uint32_t(4)); }); });
(void)({ const Value t225706 = D9_92197; ({ const Value t225707[] = {TX(13492), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t225706, NM(181), SITE(142265), t225707, uint32_t(2)); }); });
(void)({ const Value t225708 = D9_92197; ({ const Value t225709[] = {TX(13492), listed({listed({Value(0.0), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.35)})})}; invoke(t225708, NM(236), SITE(142266), t225709, uint32_t(2)); }); });
(void)({ const Value t225710 = D9_92197; ({ const Value t225711[] = {TX(13492), Value(0.4), TX(1424), Value(0.7)}; invoke(t225710, NM(47), SITE(142267), t225711, uint32_t(4)); }); });
(void)({ const Value t225712 = D9_92197; ({ const Value t225713[] = {({ const Value t225714 = D9_92197; ({ const Value t225715[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t225714, NM(82), SITE(142268), t225715, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225712, NM(181), SITE(142269), t225713, uint32_t(2)); }); });
(void)({ const Value t225716 = D9_92197; ({ const Value t225717[] = {({ const Value t225718 = D9_92197; ({ const Value t225719[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t225718, NM(82), SITE(142270), t225719, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t225716, NM(181), SITE(142271), t225717, uint32_t(4)); }); });
(void)({ const Value t225720 = D9_92197; ({ const Value t225721[] = {TX(13493), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t225720, NM(181), SITE(142272), t225721, uint32_t(4)); }); });
(void)({ const Value t225722 = D9_92197; ({ const Value t225723[] = {TX(13494), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t225722, NM(183), SITE(142273), t225723, uint32_t(5)); }); });
(void)({ const Value t225724 = D9_92197; ({ const Value t225725[] = {({ const Value t225726 = D9_92197; ({ const Value t225727[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t225726, NM(15), SITE(142274), t225727, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225724, NM(181), SITE(142275), t225725, uint32_t(2)); }); });
(void)({ const Value t225728 = D9_92197; ({ const Value t225729[] = {({ const Value t225730 = D9_92197; ({ const Value t225731[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t225730, NM(15), SITE(142276), t225731, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.35)}; invoke(t225728, NM(47), SITE(142277), t225729, uint32_t(4)); }); });
(void)({ const Value t225732 = D9_92197; ({ const Value t225733[] = {TX(13495), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225732, NM(181), SITE(142278), t225733, uint32_t(2)); }); });
(void)({ const Value t225734 = D9_92197; ({ const Value t225735[] = {TX(13495), Value(0.35), TX(1424), Value(0.7)}; invoke(t225734, NM(47), SITE(142279), t225735, uint32_t(4)); }); });
return undefined;
}
// far5 135855
Value w15748(const Call& c) { (void)c;     Value v_92324 = c[0]; Value t226462 = c[1]; if (t226462.undef()) t226462 = Value(0.0); Value x_92325 = t226462; 
return made(SHAPE(2176), {listed({add(Value(71.0), x_92325), v_92324}), listed({add(Value(98.0), x_92325), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_92325), Value((num(v_92324) - 0.8))}), Value((num(v_92324) - 1.6)), Value(128.0)});
}
// door 136396
Value w15775(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92409 = c[0]; 
Value I2_92410 = TX(13691);
(void)({ const Value t227074 = D9_92409; ({ const Value t227075[] = {I2_92410, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t227074, NM(181), SITE(142909), t227075, uint32_t(2)); }); });
(void)({ const Value t227076 = D9_92409; ({ const Value t227077[] = {I2_92410, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t227076, NM(47), SITE(142910), t227077, uint32_t(4)); }); });
(void)({ const Value t227078 = D9_92409; ({ const Value t227079[] = {({ const Value t227080 = D9_92409; ({ const Value t227081[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t227080, NM(82), SITE(142911), t227081, uint32_t(5)); }); }), TX(1424)}; invoke(t227078, NM(181), SITE(142912), t227079, uint32_t(2)); }); });
(void)({ const Value t227082 = D9_92409; ({ const Value t227083[] = {({ const Value t227084 = D9_92409; ({ const Value t227085[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t227084, NM(82), SITE(142913), t227085, uint32_t(5)); }); }), TX(2549), Value(0.85), Value(1.0)}; invoke(t227082, NM(181), SITE(142914), t227083, uint32_t(4)); }); });
(void)({ const Value t227086 = D9_92409; ({ const Value t227087[] = {TX(13692), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t227086, NM(181), SITE(142915), t227087, uint32_t(4)); }); });
for (Walk t227088(listed({Value(34.0), Value(40.0), Value(46.0)})); t227088.next();) { Value b_92411 = t227088.now();
(void)({ const Value t227089 = D9_92409; ({ const Value t227090[] = {({ const Value t227091 = D9_92409; ({ const Value t227092[] = {b_92411, Value(31.4), add(b_92411, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t227091, NM(82), SITE(142916), t227092, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t227089, NM(181), SITE(142917), t227090, uint32_t(4)); }); });
}
(void)({ const Value t227093 = D9_92409; ({ const Value t227094[] = {TX(13693), Value(0.4), TX(1424), Value(0.7)}; invoke(t227093, NM(183), SITE(142918), t227094, uint32_t(4)); }); });
(void)({ const Value t227095[] = {D9_92409, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_4143, undefined, t227095, uint32_t(4)); });
return undefined;
}
// function 136421
Value w15777(const Call& c) { (void)c;   Box* u_92416 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t227129 = listOf(c[0]); Value a2_92417 = element(t227129, 0.0); Value b_92418 = element(t227129, 1.0); 
return listed({add(u_92416->v, a2_92417), add(Value(((-28.0) - ((num(u_92416->v) - 46.0) * 0.12))), b_92418)});
}
// function 136822
Value w15823(const Call& c) { (void)c;   const double u_92626 = num(c.fn->held_()[0]);  Value v_92627 = c[0]; 
return Value((num(v_92627) - u_92626));
}
// function 137553
Value w15877(const Call& c) { (void)c;     Value v_92890 = c[0]; 
return Value((num(v_92890) / 100.0));
}
// smooth2 137586
Value w15889(const Call& c) { (void)c;     Value T4_92909 = c[0]; Value i_92910 = c[1]; Value f3_92911 = c[2]; 
double n3_92912 = (num(lengthOf(T4_92909, SITE(143984))) - 1.0); Value b_92913 = element(T4_92909, i_92910); Value c2_92914 = element(T4_92909, Jmin(n3_92912, num(add(i_92910, Value(1.0))))); Value a2_92915 = (truthy(i_92910) ? element(T4_92909, (num(i_92910) - 1.0)) : b_92913); Value d_92916 = element(T4_92909, Jmin(n3_92912, num(add(i_92910, Value(2.0)))));
return add(b_92913, Value(({ double t228345 = (0.5 * num(f3_92911)); (t228345 * ({ double t228344 = (num(c2_92914) - num(a2_92915)); (t228344 + (num(f3_92911) * ({ double t228343 = (({ double t228342 = ({ double t228341 = (2.0 * num(a2_92915)); (t228341 - (5.0 * num(b_92913))); }); (t228342 + (4.0 * num(c2_92914))); }) - num(d_92916)); (t228343 + (num(f3_92911) * (num(add(Value((3.0 * (num(b_92913) - num(c2_92914)))), d_92916)) - num(a2_92915)))); }))); })); })));
}
// run5 138303
Value w15934(const Call& c) { (void)c;     Value x_93077 = c[0]; Value t228797 = c[1]; if (t228797.undef()) t228797 = Value(3.6); Value v_93078 = t228797; 
return made(SHAPE(2188), {TX(62), x_93077, Value(true), v_93078});
}
// lean 138627
Value w15965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93214 = c[0]; Value y_93215 = c[1]; 
(void)({ const Value t229285 = self; ({ const Value t229286[] = {x_93214, y_93215}; invoke(t229285, NM(929), SITE(144678), t229286, uint32_t(2)); }); });
return listed({get(self, NM(1818), SITE(144679)), get(self, NM(3403), SITE(144680))});
}
// leaves 138651
Value w15970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_93222 = c[0]; Value t_93223 = c[1]; 
if (!truthy(get(self, NM(422), SITE(144696)))) {
return undefined;
}
Value g_93224 = get(self, NM(3158), SITE(144697)); Value X_93225 = get(self, NM(222), SITE(144698)); Value c2_93226 = get(self, NM(1981), SITE(144699)); Value hot3_93227 = ({ const Value t229312 = ({ const Value t229310 = self; ({ const Value t229311[] = {t_93223}; invoke(t229310, NM(3451), SITE(144700), t229311, uint32_t(1)); }); }); truthy(t229312) ? t229312 : Value(less(get(t_93223, NM(1206), SITE(144701)), Value(0.02), 1)); }); double w_93228 = (truthy(hot3_93227) ? 1.35 : (truthy(({ const Value t229313 = c2_93226; !truthy(t229313) ? t229313 : Value(equal(get(c2_93226, NM(1947), SITE(144702)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_93230 = get(self, NM(861), SITE(144703)); bool wing3_93231 = equal(get(get(self, NM(128), SITE(144704)), NM(924), SITE(144705)), TX(1415)); const Value t229316 = listOf((wing3_93231 ? ({ const Value t229314 = self; ({ const Value t229315[] = {element(get(self, NM(538), SITE(144706)), 0.0), element(get(self, NM(538), SITE(144707)), 1.0)}; invoke(t229314, NM(639), SITE(144708), t229315, uint32_t(2)); }); }) : get(self, NM(538), SITE(144709)))); Value sx_93232 = element(t229316, 0.0); Value sy_93233 = element(t229316, 1.0); Value how_93234 = (truthy(({ const Value t229322 = ({ const Value t229321 = ({ const Value t229320 = ({ const bool t229319 = equal(get(get(self, NM(128), SITE(144712)), NM(924), SITE(144713)), TX(2492)); !t229319 ? Value(t229319) : ({ const Value t229317 = G.LOOSE_4218; ({ const Value t229318[] = {get(self, NM(110), SITE(144714))}; invoke(t229317, NM(57), SITE(144715), t229318, uint32_t(1)); }); }); }); !truthy(t229320) ? t229320 : Value(less(get(self, NM(422), SITE(144716)), Value(1.0), 1)); }); !truthy(t229321) ? t229321 : Value(!truthy(c2_93226)); }); !truthy(t229322) ? t229322 : Value(less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(687) : get(get(self, NM(128), SITE(144710)), NM(924), SITE(144711))); Value q2_93235 = Value(array()); Value F6_93236 = listed({Value(0.0), Value(G.AN_4221), Value(0.0)}); Value loose3_93237 = ({ const Value t229329 = ({ const Value t229328 = ({ const Value t229327 = ({ const Value t229326 = ({ const Value t229325 = ({ const Value t229323 = G.LOOSE_4218; ({ const Value t229324[] = {get(self, NM(110), SITE(144717))}; invoke(t229323, NM(57), SITE(144718), t229324, uint32_t(1)); }); }); !truthy(t229325) ? t229325 : Value(less(get(self, NM(422), SITE(144719)), Value(1.0), 1)); }); !truthy(t229326) ? t229326 : Value(!truthy(c2_93226)); }); !truthy(t229327) ? t229327 : Value(!truthy(hot3_93227)); }); !truthy(t229328) ? t229328 : Value(!equal(how_93234, TX(2492))); }); !truthy(t229329) ? t229329 : Value(!!truthy(get(self, NM(851), SITE(144720)))); }); bool jam_93238 = (equal(how_93234, TX(2255)) || (((!!truthy(c2_93226) && equal(get(c2_93226, NM(1947), SITE(144721)), Value(2.0))) && (equal(how_93234, TX(2492)) || equal(how_93234, TX(687)))) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far7_93239 = (equal(how_93234, TX(2492)) && !jam_93238);
Value a2_93240 = ({ const Value t229330 = self; ({ const Value t229331[] = {add(X_93225, sx_93232), Value((((equal(how_93234, TX(13439)) || equal(how_93234, TX(1415))) || far7_93239) ? 0.0 : 1.0))}; invoke(t229330, NM(1102), SITE(144722), t229331, uint32_t(2)); }); });
(void)({ const bool t229332 = false; set(get(self, NM(2409), SITE(144723)), NM(1102), Value(t229332), SITE(144724)); t229332; });
double floor9_93241 = Jmax(0.1, (num(sy_93233) - 0.34));
if (equal(how_93234, TX(3888))) {
(void)({ const Value t229333 = q2_93235; ({ const Value t229334[] = {({ const Value t229335[] = {X_93225, listed({({ const Value t229336[] = {Value(0.0), sx_93232, sy_93233, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_93233) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_93233) - 0.06)), Value(20.0)}), TX(7985), TX(7985), Value(0.0)}; call(G.key3_4247, undefined, t229336, uint32_t(10)); }), ({ const Value t229337[] = {Value(f15971(0.5, w_93228)), add(sx_93232, Value(0.05)), add(sy_93233, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13720), TX(13720), Value(0.0)}; call(G.key3_4247, undefined, t229337, uint32_t(10)); }), ({ const Value t229338[] = {Value(f15971(1.1, w_93228)), add(sx_93232, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13718), TX(13718), Value(20.0)}; call(G.key3_4247, undefined, t229338, uint32_t(10)); }), ({ const Value t229339[] = {Value(f15971(1.7, w_93228)), add(sx_93232, Value(0.1)), Value((G.STAND2_4225 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2111), TX(2111), Value(60.0)}; call(G.key3_4247, undefined, t229339, uint32_t(10)); }), ({ const Value t229340[] = {Value(f15971(2.05, w_93228)), add(sx_93232, Value(0.04)), Value((G.STAND2_4225 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2743), TX(2743), Value(90.0)}; call(G.key3_4247, undefined, t229340, uint32_t(10)); }), ({ const Value t229341[] = {Value(f15971(2.4, w_93228)), sx_93232, Value(G.STAND2_4225), Value(0.0), Value(5.0), F6_93236, F6_93236, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4247, undefined, t229341, uint32_t(10)); })}), Value(true)}; call(G.clip_4262, undefined, t229335, uint32_t(3)); })}; invoke(t229333, NM(2), SITE(144725), t229334, uint32_t(1)); }); });
} else {
if (equal(how_93234, TX(13439))) {
{
double fl_93243 = Jmax(0.08, (num(sy_93233) - 0.22)); Value e_93244 = get(get(self, NM(128), SITE(144726)), NM(13), SITE(144727)); Value st4_93245 = add(sx_93232, Value(0.3));
(void)({ const Value t229342 = q2_93235; ({ const Value t229343[] = {({ const Value t229344[] = {X_93225, listed({({ const Value t229345[] = {Value(0.0), sx_93232, sy_93233, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_93243 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_93243 + 0.14)), Value(20.0)}), TX(7985), TX(7985), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229345, uint32_t(11)); }), ({ const Value t229346[] = {Value(f15971(0.8, w_93228)), add(sx_93232, Value(0.08)), add(sy_93233, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_93243 + G.AN_4221)), Value(0.0)}), listed({Value(0.36), Value((fl_93243 + G.AN_4221)), Value(0.0)}), TX(13720), TX(13720), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229346, uint32_t(11)); }), ({ const Value t229347[] = {Value(f15971(1.5, w_93228)), add(sx_93232, Value(0.25)), Value((fl_93243 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_93243 + G.AN_4221)), Value(0.0)}), listed({Value(0.08), Value((fl_93243 + G.AN_4221)), Value(0.0)}), TX(13718), TX(13718), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229347, uint32_t(11)); }), ({ const Value t229348[] = {Value(f15971(2.0, w_93228)), add(sx_93232, Value(0.29)), Value((fl_93243 + G.STAND2_4225)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_93243 + G.AN_4221)), Value(0.0)}), listed({Value(0.0), Value((fl_93243 + G.AN_4221)), Value(0.0)}), TX(2111), TX(2111), Value(20.0), Value(0.0)}; call(G.key3_4247, undefined, t229348, uint32_t(11)); }), ({ const Value t229349[] = {Value(f15971(2.6, w_93228)), add(sx_93232, Value(0.26)), add(e_93244, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_93244) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_93244) - 0.2)), Value(0.0)}), TX(13720), TX(13720), Value(88.0)}; call(G.key3_4247, undefined, t229349, uint32_t(10)); }), ({ const Value t229350[] = {Value(f15971(3.1, w_93228)), st4_93245, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_4221), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(662), TX(662), Value(90.0)}; call(G.key3_4247, undefined, t229350, uint32_t(10)); }), ({ const Value t229351[] = {Value(f15971(3.7, w_93228)), st4_93245, Value(G.STAND2_4225), Value(0.0), Value(4.0), F6_93236, F6_93236, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4247, undefined, t229351, uint32_t(10)); })}), Value(true)}; call(G.clip_4262, undefined, t229344, uint32_t(3)); })}; invoke(t229342, NM(2), SITE(144728), t229343, uint32_t(1)); }); });
}
} else {
if ((equal(how_93234, TX(2573)) || equal(how_93234, TX(1415)))) {
{
const Value t229355 = listOf((wing3_93231 ? ({ const Value t229352 = self; ({ const Value t229353[] = {Value((num(element(d_93230, 0.0)) - 0.35)), element(d_93230, 2.0)}; invoke(t229352, NM(639), SITE(144729), t229353, uint32_t(2)); }); }) : listed({Value((num(({ Value t229354 = element(d_93230, 0.0); add(t229354, element(d_93230, 1.0)); })) / 2.0)), element(d_93230, 2.0)}))); Value wx_93246 = element(t229355, 0.0); Value wy_93247 = element(t229355, 1.0); Value f3_93248 = wy_93247; double n3_93249 = Jmax(1.0, Jround(((num(f3_93248) - 0.1) / 0.4))); Value x_93250 = wx_93246; Value k0_93251 = (equal(how_93234, TX(1415)) ? listed({({ const Value t229356[] = {Value(0.0), sx_93232, add(sy_93233, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_93248, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93248, Value(0.1)), Value(0.0)}), TX(7985), TX(7985), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229356, uint32_t(11)); }), ({ const Value t229357[] = {Value(f15971(0.7, w_93228)), sx_93232, add(sy_93233, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_93248, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93248, Value(0.1)), Value(0.0)}), TX(2207), TX(2207), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229357, uint32_t(11)); }), ({ const Value t229358[] = {Value(f15971(1.5, w_93228)), Value((num(sx_93232) - 0.05)), add(add(f3_93248, Value(G.STAND2_4225)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_93248, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_93248, Value(0.19)), Value(0.0)}), TX(13718), TX(13718), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229358, uint32_t(11)); }), ({ const Value t229359[] = {Value(f15971(2.1, w_93228)), Value((num(sx_93232) - 0.1)), add(add(f3_93248, Value(G.STAND2_4225)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_93248, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_93248, Value(0.32)), Value(0.0)}), TX(2111), TX(2111), Value(60.0), Value(0.0)}; call(G.key3_4247, undefined, t229359, uint32_t(11)); }), ({ const Value t229360[] = {Value(f15971(2.7, w_93228)), Value((num(sx_93232) - 0.12)), Value((num(add(f3_93248, Value(G.STAND2_4225))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_93248, Value(G.AN_4221)), Value(0.0)}), listed({Value(0.05), add(f3_93248, Value(G.AN_4221)), Value(0.0)}), TX(2743), TX(2743), Value(90.0), Value(1.0)}; call(G.key3_4247, undefined, t229360, uint32_t(11)); }), ({ const Value t229361[] = {Value(f15971(3.4, w_93228)), x_93250, Value((num(add(f3_93248, Value(G.STAND2_4225))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_93248, Value(G.AN_4221)), Value(0.0)}), listed({Value(0.0), add(f3_93248, Value(G.AN_4221)), Value(0.0)}), TX(2743), TX(2743), Value(180.0), Value(1.0)}; call(G.key3_4247, undefined, t229361, uint32_t(11)); }), ({ const Value t229362[] = {Value(f15971(3.9, w_93228)), x_93250, Value((num(add(f3_93248, Value(G.STAND2_4225))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_93248, Value(G.AN_4221)), Value(0.0)}), listed({Value(0.0), add(f3_93248, Value(G.AN_4221)), Value(0.0)}), TX(2743), TX(2743), Value(268.0), Value(1.0)}; call(G.key3_4247, undefined, t229362, uint32_t(11)); })}) : listed({({ const Value t229363[] = {Value(0.0), sx_93232, sy_93233, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_93248, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_93248, Value(0.1)), Value(0.0)}), TX(7985), TX(7985), Value(0.0)}; call(G.key3_4247, undefined, t229363, uint32_t(10)); }), ({ const Value t229364[] = {Value(f15971(0.8, w_93228)), add(sx_93232, Value(0.05)), sy_93233, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_93248, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93248, Value(0.1)), Value(0.0)}), TX(687), TX(687), Value(45.0)}; call(G.key3_4247, undefined, t229364, uint32_t(10)); }), ({ const Value t229365[] = {Value(f15971(1.5, w_93228)), x_93250, add(f3_93248, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_93248, Value(G.AN_4221)), Value(0.0)}), listed({Value(0.06), add(f3_93248, Value(G.AN_4221)), Value(0.0)}), TX(2207), TX(2743), Value(180.0)}; call(G.key3_4247, undefined, t229365, uint32_t(10)); }), ({ const Value t229366[] = {Value(f15971(2.0, w_93228)), x_93250, Value((num(add(f3_93248, Value(G.STAND2_4225))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_93248, Value(G.AN_4221)), Value(0.0)}), listed({Value(0.0), add(f3_93248, Value(G.AN_4221)), Value(0.0)}), TX(2207), TX(2207), Value(268.0)}; call(G.key3_4247, undefined, t229366, uint32_t(10)); })}));
double tt_93252 = (equal(how_93234, TX(1415)) ? 3.9 : 2.0);
{ double i_93253 = 1.0;
for (; (i_93253 <= n3_93249); (i_93253 = (i_93253 + 1.0))) {
{
double y_93254 = (num(f3_93248) * (1.0 - (i_93253 / n3_93249))); double yy_93255 = (num(f3_93248) * (1.0 - ((i_93253 - 1.0) / n3_93249))); Value dn_93256 = listed({Value(0.0), Value((y_93254 + G.AN_4221)), Value((-8.0))}); Value st4_93257 = listed({Value(0.12), Value((yy_93255 + G.AN_4221)), Value((-8.0))}); double o_93258 = Jmod(i_93253, 2.0);
(void)(tt_93252 = (tt_93252 + 0.42));
(void)({ const Value t229368 = k0_93251; ({ const Value t229369[] = {({ const Value t229370[] = {Value(f15971(tt_93252, w_93228)), x_93250, Value(((y_93254 + G.STAND2_4225) - 0.1)), Value(9.0), Value(18.0), (truthy(o_93258) ? dn_93256 : st4_93257), (truthy(o_93258) ? st4_93257 : dn_93256), (truthy(o_93258) ? TX(2207) : TX(780)), (truthy(o_93258) ? TX(780) : TX(2207)), Value(270.0)}; call(G.key3_4247, undefined, t229370, uint32_t(10)); })}; invoke(t229368, NM(2), SITE(144730), t229369, uint32_t(1)); }); });
(void)(tt_93252 = (tt_93252 + 0.32));
(void)({ const Value t229371 = k0_93251; ({ const Value t229372[] = {({ const Value t229373[] = {Value(f15971(tt_93252, w_93228)), x_93250, Value(((y_93254 + G.STAND2_4225) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_93254 + G.AN_4221)), Value(0.0)}), listed({Value(0.0), Value((y_93254 + G.AN_4221)), Value(0.0)}), TX(2207), TX(2207), Value(270.0)}; call(G.key3_4247, undefined, t229373, uint32_t(10)); })}; invoke(t229371, NM(2), SITE(144731), t229372, uint32_t(1)); }); });
}
} }
(void)({ const Value t229374 = k0_93251; ({ const Value t229375[] = {({ const Value t229376[] = {Value(f15971((tt_93252 + 0.5), w_93228)), x_93250, Value(G.STAND2_4225), Value(0.0), Value(4.0), F6_93236, F6_93236, TX(2111), TX(2111), Value(270.0)}; call(G.key3_4247, undefined, t229376, uint32_t(10)); })}; invoke(t229374, NM(2), SITE(144732), t229375, uint32_t(1)); }); });
(void)({ const Value t229377 = q2_93235; ({ const Value t229378[] = {({ const Value t229379[] = {X_93225, k0_93251, Value(true)}; call(G.clip_4262, undefined, t229379, uint32_t(3)); }), ({ const Value t229380[] = {Value(180.0), Value(0.5)}; call(G.turn4_4259, undefined, t229380, uint32_t(2)); })}; invoke(t229377, NM(2), SITE(144733), t229378, uint32_t(2)); }); });
if (equal(how_93234, TX(2573))) {
(void)({ const double t229381 = 1.0; set(self, NM(3425), Value(t229381), SITE(144734)); t229381; });
} else {
(void)({ const bool t229382 = true; set(self, NM(371), Value(t229382), SITE(144735)); t229382; });
}
(void)({ const double t229383 = 0.25; set(a2_93240, NM(3410), Value(t229383), SITE(144736)); t229383; });
}
} else {
if (equal(how_93234, TX(1226))) {
{
Value S37_93259 = sy_93233; Value x_93260 = sx_93232; Value l_93261 = get(get(self, NM(128), SITE(144737)), NM(639), SITE(144738)); Value W8_93262 = get(get(self, NM(128), SITE(144739)), NM(198), SITE(144740));
(void)({ const Value t229384 = q2_93235; ({ const Value t229385[] = {({ const Value t229386[] = {X_93225, listed({({ const Value t229387[] = {Value(0.0), x_93260, S37_93259, l_93261, Value(((-num(l_93261)) * 0.4)), listed({Value(0.2), Value((num(S37_93259) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_93259) - 0.53)), Value((-10.0))}), W8_93262, W8_93262, Value(0.0)}; call(G.key3_4247, undefined, t229387, uint32_t(10)); }), ({ const Value t229388[] = {Value(0.6), add(x_93260, Value(0.06)), S37_93259, Value((num(l_93261) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_4221), Value((-10.0))}), listed({Value(0.08), Value(G.AN_4221), Value((-10.0))}), TX(7985), TX(7985), Value(0.0)}; call(G.key3_4247, undefined, t229388, uint32_t(10)); }), ({ const Value t229389[] = {Value(1.2), add(x_93260, Value(0.1)), Value(({ double t229390 = G.STAND2_4225; Jmax(t229390, num(add(S37_93259, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_4221), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_4221 + 0.1)), Value((-30.0))}), TX(7985), TX(13720), Value(0.0)}; call(G.key3_4247, undefined, t229389, uint32_t(10)); }), ({ const Value t229391[] = {Value(1.75), add(x_93260, Value(0.08)), Value((G.STAND2_4225 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_4221), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(7985), TX(13720), Value(0.0)}; call(G.key3_4247, undefined, t229391, uint32_t(10)); }), ({ const Value t229392[] = {Value(2.25), add(x_93260, Value(0.04)), Value((G.STAND2_4225 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_4221), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(7985), TX(2111), Value(0.0)}; call(G.key3_4247, undefined, t229392, uint32_t(10)); }), ({ const Value t229393[] = {Value(2.7), add(x_93260, Value(0.02)), Value(G.STAND2_4225), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_4221), Value(0.0)}), F6_93236, TX(2111), TX(2111), Value(0.0)}; call(G.key3_4247, undefined, t229393, uint32_t(10)); })}), Value(true)}; call(G.clip_4262, undefined, t229386, uint32_t(3)); })}; invoke(t229384, NM(2), SITE(144741), t229385, uint32_t(1)); }); });
}
} else {
if (jam_93238) {
{
double y_93263 = ({ Value t229394 = element(d_93230, 3.0); (num(t229394) - (equal(how_93234, TX(2255)) ? 0.18 : 0.3)); }); double m3_93264 = ((num(({ Value t229395 = element(d_93230, 0.0); add(t229395, element(d_93230, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t229396 = q2_93235; ({ const Value t229397[] = {({ const Value t229398[] = {TX(61), Value(0.7)}; call(G.act_4260, undefined, t229398, uint32_t(2)); }), ({ const Value t229399[] = {X_93225, listed({({ const Value t229400[] = {Value(0.0), Value(m3_93264), Value(y_93263), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_93263 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_93263 + 0.04)), Value(60.0)}), TX(13720), TX(13720), Value(90.0)}; call(G.key3_4247, undefined, t229400, uint32_t(10)); }), ({ const Value t229401[] = {Value(f15971(0.6, w_93228)), Value(m3_93264), Value((y_93263 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_93263 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_93263 - 0.18)), Value(20.0)}), TX(13720), TX(13720), Value(90.0)}; call(G.key3_4247, undefined, t229401, uint32_t(10)); }), ({ const Value t229402[] = {Value(f15971(1.3, w_93228)), Value(m3_93264), Value((y_93263 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_93263 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_93263 - 0.48))), Value(0.0)}), TX(13720), TX(13720), Value(90.0)}; call(G.key3_4247, undefined, t229402, uint32_t(10)); }), ({ const Value t229403[] = {Value(f15971(1.75, w_93228)), Value(m3_93264), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_4221), Value(0.0)}), listed({Value(0.02), Value(G.AN_4221), Value(0.0)}), TX(2743), TX(2743), Value(90.0)}; call(G.key3_4247, undefined, t229403, uint32_t(10)); }), ({ const Value t229404[] = {Value(f15971(2.4, w_93228)), Value(m3_93264), Value(G.STAND2_4225), Value(0.0), Value(4.0), F6_93236, F6_93236, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4247, undefined, t229404, uint32_t(10)); })}), Value(true)}; call(G.clip_4262, undefined, t229399, uint32_t(3)); })}; invoke(t229396, NM(2), SITE(144742), t229397, uint32_t(2)); }); });
(void)({ const double t229405 = 0.7; set(a2_93240, NM(856), Value(t229405), SITE(144743)); t229405; });
(void)({ const double t229406 = 0.35; set(a2_93240, NM(3410), Value(t229406), SITE(144744)); t229406; });
}
} else {
{
double f3_93265 = (far7_93239 ? (-90.0) : 90.0); double L3_93266 = (far7_93239 ? 0.0 : 1.0); Value x_93267 = add(element(d_93230, 0.0), Value(0.42)); Value fe_93268 = listed({Value(0.62), Value(floor9_93241), Value(20.0)}); Value fr_93269 = listed({Value(0.56), Value(floor9_93241), Value(20.0)});
(void)({ const Value t229407 = q2_93235; ({ const Value t229408[] = {({ const Value t229409[] = {X_93225, listed({({ const Value t229410[] = {Value(0.0), sx_93232, sy_93233, Value((-16.0)), Value(6.0), fe_93268, fr_93269, TX(7985), TX(7985), Value(0.0), Value(L3_93266)}; call(G.key3_4247, undefined, t229410, uint32_t(11)); }), ({ const Value t229411[] = {Value(f15971(0.6, w_93228)), sx_93232, sy_93233, Value((-10.0)), Value(4.0), fe_93268, fr_93269, TX(7985), TX(687), Value((f3_93265 * 0.17)), Value(L3_93266)}; call(G.key3_4247, undefined, t229411, uint32_t(11)); }), ({ const Value t229412[] = {Value(f15971(1.3, w_93228)), add(sx_93232, Value(0.04)), sy_93233, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_4221 + 0.02)), Value(0.0)}), TX(687), TX(687), Value((f3_93265 * 0.9)), Value(L3_93266)}; call(G.key3_4247, undefined, t229412, uint32_t(11)); }), ({ const Value t229413[] = {Value(f15971(1.9, w_93228)), ({ const Value t229414[] = {sx_93232, x_93267, Value(0.4)}; call(G.mix13_4204, undefined, t229414, uint32_t(3)); }), add(sy_93233, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_4221), Value(0.0)}), listed({Value(0.32), Value(G.AN_4221), Value(0.0)}), TX(13717), TX(13720), Value(f3_93265), Value(L3_93266)}; call(G.key3_4247, undefined, t229413, uint32_t(11)); }), ({ const Value t229415[] = {Value(f15971(2.45, w_93228)), x_93267, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_4221), Value(0.0)}), listed({Value(0.1), Value(G.AN_4221), Value(0.0)}), TX(13717), TX(2743), Value(f3_93265), Value(L3_93266)}; call(G.key3_4247, undefined, t229415, uint32_t(11)); }), ({ const Value t229416[] = {Value(f15971(3.0, w_93228)), x_93267, Value(G.STAND2_4225), Value(0.0), Value(4.0), F6_93236, F6_93236, TX(2111), TX(2111), Value(f3_93265), Value(L3_93266)}; call(G.key3_4247, undefined, t229416, uint32_t(11)); })}), Value(true)}; call(G.clip_4262, undefined, t229409, uint32_t(3)); })}; invoke(t229407, NM(2), SITE(144745), t229408, uint32_t(1)); }); });
(void)({ const double t229417 = f15971(1.25, w_93228); set(a2_93240, NM(981), Value(t229417), SITE(144746)); t229417; });
if (!far7_93239) {
(void)({ const double t229418 = 1.0; set(self, NM(3425), Value(t229418), SITE(144747)); t229418; });
} else {
{
Value end_93270 = (truthy(({ const Value t229419 = c2_93226; truthy(t229419) ? t229419 : Value(less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_93224, NM(534), SITE(144748))) - 0.55)) : add(get(g_93224, NM(532), SITE(144749)), Value(0.55)));
(void)({ const Value t229420 = q2_93235; ({ const Value t229421[] = {({ const Value t229422[] = {Value(function(w15972, "", 1, {}, 2))}; call(G.call2_4261, undefined, t229422, uint32_t(1)); }), (truthy(hot3_93227) ? ({ const Value t229423[] = {add(X_93225, end_93270), Value(3.2)}; call(G.run5_4258, undefined, t229423, uint32_t(2)); }) : ({ const Value t229424[] = {add(X_93225, end_93270)}; call(G.walk2_4256, undefined, t229424, uint32_t(1)); })), ({ const Value t229425[] = {Value(function(w15973, "", 1, {}, 2))}; call(G.call2_4261, undefined, t229425, uint32_t(1)); })}; invoke(t229420, NM(2), SITE(144750), t229421, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_93237)) {
{
(void)({ const bool t229426 = true; set(self, NM(1407), Value(t229426), SITE(144751)); t229426; });
(void)({ const Value t229427 = q2_93235; ({ const Value t229428[] = {({ const Value t229429[] = {TX(61), Value(0.5)}; call(G.act_4260, undefined, t229429, uint32_t(2)); }), ({ const Value t229430[] = {TX(178), Value(1.3)}; call(G.act_4260, undefined, t229430, uint32_t(2)); }), ({ const Value t229431[] = {(less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13725) : TX(988)), Value(1.5)}; call(G.act_4260, undefined, t229431, uint32_t(2)); })}; invoke(t229427, NM(2), SITE(144752), t229428, uint32_t(3)); }); });
}
}
(void)({ const Value t229432 = a2_93240; ({ const Value t229433[] = {({ Arr* t229434 = array(2); spread(t229434, q2_93235); spread(t229434, ({ const Value t229435 = self; ({ const Value t229436[] = {why_93222, t_93223, hot3_93227}; invoke(t229435, NM(1328), SITE(144753), t229436, uint32_t(3)); }); })); Value{t229434}; })}; invoke(t229432, NM(3453), SITE(144754), t229433, uint32_t(1)); }); });
if (truthy(hot3_93227)) {
(void)({ const Value t229437 = self; ({ const Value t229438[] = {X_93225}; invoke(t229437, NM(3454), SITE(144755), t229438, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t229440 = ({ const Value t229439 = c2_93226; !truthy(t229439) ? t229439 : Value(equal(get(c2_93226, NM(1947), SITE(144756)), Value(2.0))); }); !truthy(t229440) ? t229440 : Value(less(get(self, NM(422), SITE(144757)), Value(1.0), 1)); }))) {
(void)({ const Value t229441 = self; ({ const Value t229442[] = {X_93225, Value(true)}; invoke(t229441, NM(3454), SITE(144758), t229442, uint32_t(2)); }); });
}
}
return undefined;
}
// fetchGear 138782
Value w15984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93319 = c[0]; 
Value i_93320 = ({ const Value t229673 = get(self, NM(35), SITE(144860)); !t229673.none() ? t229673 : Value((-1.0)); }); Value x_93321 = (((less(i_93320, Value(0.0), 3) && ({ Value t229675 = ({ Value t229674 = get(self, NM(799), SITE(144862)); element(t229674, add(i_93320, Value(8.0))); }); equal(t229675, get(G.BIT_3472, NM(35), SITE(144863))); })) && less(({ Value t229676 = get(self, NM(799), SITE(144864)); element(t229676, add(i_93320, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(799), SITE(144861)), i_93320) : Value(NAN)); Value m3_93322 = ((std::fabs((num(x_93321) - num(get(s2_93319, NM(7), SITE(144866))))) < 9.0) ? listed({({ const Value t229677[] = {add(x_93321, Value((less(x_93321, get(s2_93319, NM(7), SITE(144865)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4256, undefined, t229677, uint32_t(1)); }), ({ const Value t229678[] = {TX(1284), Value(1.3)}; call(G.act_4260, undefined, t229678, uint32_t(2)); }), ({ const Value t229679[] = {Value(function(w15985, "", 1, {i_93320, self}, 2))}; call(G.call2_4261, undefined, t229679, uint32_t(1)); }), ({ const Value t229680[] = {TX(178), Value(1.8)}; call(G.act_4260, undefined, t229680, uint32_t(2)); }), ({ const Value t229681[] = {Value(90.0), Value(0.4)}; call(G.turn4_4259, undefined, t229681, uint32_t(2)); }), ({ const Value t229682[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229682, uint32_t(2)); }), ({ const Value t229683[] = {Value(180.0), Value(0.4)}; call(G.turn4_4259, undefined, t229683, uint32_t(2)); })}) : listed({({ const Value t229684[] = {TX(1115), Value(2.0)}; call(G.act_4260, undefined, t229684, uint32_t(2)); }), ({ const Value t229685[] = {TX(61), Value(0.4)}; call(G.act_4260, undefined, t229685, uint32_t(2)); })}));
(void)({ const Value t229686 = get(s2_93319, NM(554), SITE(144867)); ({ Arr* t229687 = array(3); t229687->push(add(get(s2_93319, NM(135), SITE(144868)), Value(1.0))); t229687->push(Value(0.0)); spread(t229687, m3_93322); const Value t229687r = invoke(t229686, NM(318), SITE(144869), t229687->a, uint32_t(t229687->n)); keep(t229687); t229687r; }); });
return undefined;
}
// swapped 139448
Value w16011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93597 = c[0]; Value ox_93598 = c[1]; Value y_93599 = c[2]; Value k_93600 = c[3]; Value o_93601 = c[4]; Value look7_93602 = c[5]; 
Value room8_93603 = ({ const Value t230823 = look7_93602; !truthy(t230823) ? t230823 : Value(isIn(TX(13742), look7_93602)); });
if (truthy(({ const Value t230827 = room8_93603; !truthy(t230827) ? t230827 : ({ const Value t230826 = ({ const Value t230824 = get(look7_93602, NM(1116), SITE(145934)); truthy(t230824) ? t230824 : get(self, NM(540), SITE(145935)); }); truthy(t230826) ? t230826 : ({ const Value t230825[] = {get(self, NM(909), SITE(145936))}; call(G.doomed_1589, undefined, t230825, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t230831 = get(self, NM(909), SITE(145937)); f1787(x_93597, t230831, ox_93598, y_93599, k_93600, made(SHAPE(2211), {get(o_93601, NM(169), SITE(145938)), Value(less(({ const Value t230828 = get(get(self, NM(939), SITE(145939)), NM(0), SITE(145940)); truthy(t230828) ? t230828 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t230829 = global(NM(1028), SITE(145941)); invoke(t230829, NM(939), SITE(145942), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1021), SITE(145943)), (truthy(room8_93603) ? ({ const Value t230830 = get(self, NM(1279), SITE(145944)); truthy(t230830) ? t230830 : Value(0.0); }) : Value(0.0)), get(self, NM(3482), SITE(145945))})); });
return undefined;
}
// X 139600
Value f16018(Value m3_93721, Value ox_93713, Value k_93715) { 
return add(ox_93713, Value((num(m3_93721) * num(k_93715))));
}
// helm 139838
Value w16043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_93854 = get(({ Value t231347 = G.ART_1313; element(t231347, get(self, NM(110), SITE(146404))); }), NM(550), SITE(146405));
return ({ const Value t231348 = h4_93854; truthy(t231348) ? t231348 : listed({element(get(self, NM(538), SITE(146406)), 0.0), get(get(self, NM(3158), SITE(146407)), NM(428), SITE(146408))}); });
}
// add 141911
Value w16226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_94893 = c[0]; 
double id_94894 = ({ const Value t234358 = G.D7_4335; const double t234360 = num(get(t234358, NM(494), SITE(149259))); const double t234361 = (t234360 + 1.0); set(t234358, NM(494), Value(t234361), SITE(149260)); t234360; }); Value from3_94895 = ({ const Value t234362[] = {get(G.D7_4335, NM(939), SITE(149261))}; call(G.pre_4331, undefined, t234362, uint32_t(1)); }); Value n3_94896 = ({ const Value t234367 = ({ const Value t234365 = ({ const Value t234364 = ({ const Value t234363 = name_94893; truthy(t234363) ? t234363 : TX(2); }); invoke(t234364, NM(1056), SITE(149262), nullptr, uint32_t(0)); }); ({ const Value t234366[] = {Value(0.0), Value(18.0)}; invoke(t234365, NM(211), SITE(149263), t234366, uint32_t(2)); }); }); truthy(t234367) ? t234367 : glue({TX(13824), Value((id_94894 + 1.0))}); });
for (Walk t234368(G.TAKE_4334); t234368.next();) { Value k_94897 = t234368.now();
{
Value v_94898 = ({ const Value t234369 = global(NM(3536), SITE(149264)); ({ const Value t234370[] = {add(from3_94895, k_94897)}; invoke(t234369, NM(3537), SITE(149265), t234370, uint32_t(1)); }); });
if (!looseEqual(v_94898, null)) {
(void)({ const Value t234371 = global(NM(3536), SITE(149266)); ({ const Value t234372[] = {add(({ const Value t234373[] = {Value(id_94894)}; call(G.pre_4331, undefined, t234373, uint32_t(1)); }), k_94897), v_94898}; invoke(t234371, NM(3539), SITE(149267), t234372, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234374 = get(G.D7_4335, NM(74), SITE(149268)); ({ const Value t234375[] = {made(SHAPE(2254), {Value(id_94894), n3_94896, ({ const Value t234376 = global(NM(511), SITE(149269)); invoke(t234376, NM(939), SITE(149270), nullptr, uint32_t(0)); })})}; invoke(t234374, NM(2), SITE(149271), t234375, uint32_t(1)); }); });
(void)({ const double t234377 = id_94894; set(G.D7_4335, NM(939), Value(t234377), SITE(149272)); t234377; });
(void)({ const Value t234378 = self; invoke(t234378, NM(31), SITE(149273), nullptr, uint32_t(0)); });
return Value(id_94894);
}
// function 142053
Value w16241(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_94918 = c.fn->held_()[0];  Value e_94919 = c[0]; 
Value b_94920 = ({ const Value t234465 = get(e_94919, NM(3546), SITE(149355)); ({ const Value t234466[] = {TX(13837)}; invoke(t234465, NM(3547), SITE(149356), t234466, uint32_t(1)); }); });
if (truthy(({ Value t234468; t234468 = get(({ const Value t234469 = b_94920; if (t234469.none()) goto L234467; get(t234469, NM(2363), SITE(149357)); }), NM(67), SITE(149358)); L234467: t234468; }))) {
{
(void)({ const Value t234470 = get(app_94918, NM(1518), SITE(149359)); ({ const Value t234471[] = {TX(13838), get(get(b_94920, NM(2363), SITE(149360)), NM(67), SITE(149361))}; invoke(t234470, NM(179), SITE(149362), t234471, uint32_t(2)); }); });
(void)({ const Value t234472 = self; ({ const Value t234473[] = {get(self, NM(110), SITE(149363))}; invoke(t234472, NM(371), SITE(149364), t234473, uint32_t(1)); }); });
}
} else {
if (truthy(b_94920)) {
{
(void)({ const Value t234474 = app_94918; ({ const Value t234475[] = {Value(num(get(get(b_94920, NM(2363), SITE(149365)), NM(110), SITE(149366))))}; invoke(t234474, NM(919), SITE(149367), t234475, uint32_t(1)); }); });
(void)({ const Value t234476 = self; ({ const Value t234477[] = {Value(num(get(get(b_94920, NM(2363), SITE(149368)), NM(110), SITE(149369))))}; invoke(t234476, NM(371), SITE(149370), t234477, uint32_t(1)); }); });
}
}
}
return undefined;
}
// walking 143063
Value w16334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_95175 = get(get(self, NM(2757), SITE(150420)), NM(3585), SITE(150421)); Value W8_95176 = get(self, NM(1041), SITE(150422));
if (less(get(self, NM(2137), SITE(150423)), Value(0.0), 1)) {
return ({ const Value t235533 = self; invoke(t235533, NM(3604), SITE(150424), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t235534 = get(get(self, NM(939), SITE(150425)), NM(858), SITE(150426)); !truthy(t235534) ? t235534 : get(get(self, NM(939), SITE(150427)), NM(2047), SITE(150428)); }))) {
return (truthy(({ const Value t235541 = ({ const Value t235537 = get(self, NM(445), SITE(150430)); ({ const Value t235538[] = {Value(function(w16335, "", 1, {}, 2))}; invoke(t235537, NM(55), SITE(150431), t235538, uint32_t(1)); }); }); truthy(t235541) ? t235541 : ({ const Value t235539 = get(self, NM(1358), SITE(150432)); ({ const Value t235540[] = {Value(function(w16336, "", 1, {}, 2))}; invoke(t235539, NM(55), SITE(150433), t235540, uint32_t(1)); }); }); })) ? null : ({ const Value t235535 = self; ({ const Value t235536[] = {Value(0.7), Value(2.0), TX(974), made(SHAPE(2269), {Value(0.35), Value(0.5)})}; invoke(t235535, NM(3594), SITE(150429), t235536, uint32_t(4)); }); }));
}
if (truthy(({ const Value t235542 = get(get(self, NM(939), SITE(150434)), NM(1206), SITE(150435)); truthy(t235542) ? t235542 : get(get(self, NM(939), SITE(150436)), NM(954), SITE(150437)); }))) {
return ({ const Value t235543 = self; invoke(t235543, NM(3604), SITE(150438), nullptr, uint32_t(0)); });
}
(void)({ const Value t235544 = self; ({ const Value t235545[] = {Value(0.8), Value(1.0), TX(731), made(SHAPE(2269), {Value(0.4), Value(0.6)})}; invoke(t235544, NM(3594), SITE(150439), t235545, uint32_t(4)); }); });
(void)({ const Value t235546 = self; ({ const Value t235547[] = {Value(0.7), Value(1.0), ((less(e_95175, Value(1.0), 1) && less(W8_95176, Value(0.4), 1)) ? listed({TX(13984), TX(974)}) : TX(974)), made(SHAPE(2269), {Value(0.4), Value(4.0)})}; invoke(t235546, NM(3594), SITE(150440), t235547, uint32_t(4)); }); });
(void)({ const Value t235548 = self; ({ const Value t235549[] = {Value((num(W8_95176) * 0.5)), Value(1.0), listed({TX(1220), TX(13973), TX(944)}), made(SHAPE(2266), {Value((7.0 + (2.0 * num(({ const Value t235550 = self; invoke(t235550, NM(1269), SITE(150441), nullptr, uint32_t(0)); })))))})}; invoke(t235548, NM(3594), SITE(150442), t235549, uint32_t(4)); }); });
return undefined;
}
// function 143665
Value w16421(const Call& c) { (void)c;     Value e_95451 = c[0]; 
return Value(({ double t236607 = ({ double t236606 = ({ Value t236603 = ({ const Value t236599 = e_95451; ({ const Value t236600[] = {TX(1854)}; invoke(t236599, NM(53), SITE(151446), t236600, uint32_t(1)); }); }); (num(t236603) * num(({ const Value t236601 = e_95451; ({ const Value t236602[] = {Value((-1.0)), Value(4.0)}; invoke(t236601, NM(377), SITE(151447), t236602, uint32_t(2)); }); }))); }); (t236606 * (0.15 + (0.6 * num(({ const Value t236604 = e_95451; ({ const Value t236605[] = {Value(25.0), Value(150.0)}; invoke(t236604, NM(395), SITE(151448), t236605, uint32_t(2)); }); }))))); }); (t236607 * double(less(get(e_95451, NM(182), SITE(151449)), Value(1900.0), 0))); }));
}
// function 143776
Value w16525(const Call& c) { Globals& G = *now_; (void)c;     Value e_95555 = c[0]; 
return Value((({ double t237345 = ({ double t237342 = ({ Value t237339 = ({ const Value t237336 = e_95555; ({ const Value t237337[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t237336, NM(395), SITE(151810), t237337, uint32_t(3)); }); }); (num(t237339) * num(({ const Value t237338[] = {get(e_95555, NM(104), SITE(151811)), Value(20.0), Value(25.0)}; call(G.up3_4386, undefined, t237338, uint32_t(3)); }))); }); (t237342 * num(({ const Value t237340 = e_95555; ({ const Value t237341[] = {Value(4.0), Value(14.0)}; invoke(t237340, NM(377), SITE(151812), t237341, uint32_t(2)); }); }))); }); (t237345 * num(({ const Value t237343 = e_95555; ({ const Value t237344[] = {TX(52), TX(182), TX(1854)}; invoke(t237343, NM(53), SITE(151813), t237344, uint32_t(3)); }); }))); }) * 1.6));
}
// function 143785
Value w16533(const Call& c) { Globals& G = *now_; (void)c;     Value e_95563 = c[0]; 
return Value((({ double t237411 = ({ double t237408 = ({ Value t237405 = ({ const Value t237402 = e_95563; ({ const Value t237403[] = {TX(1854), TX(3334)}; invoke(t237402, NM(53), SITE(151841), t237403, uint32_t(2)); }); }); (num(t237405) * (truthy(({ const Value t237404[] = {e_95563, TX(2355), TX(14037), TX(2022)}; call(G.at12_4388, undefined, t237404, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t237408 * num(({ const Value t237406 = e_95563; ({ const Value t237407[] = {Value((-2.0)), Value(3.0)}; invoke(t237406, NM(377), SITE(151842), t237407, uint32_t(2)); }); }))); }); (t237411 * num(add(Value(0.15), ({ const Value t237409 = e_95563; ({ const Value t237410[] = {Value(62.0), Value(205.0)}; invoke(t237409, NM(395), SITE(151843), t237410, uint32_t(2)); }); })))); }) * 0.7));
}
// function 143802
Value w16548(const Call& c) { Globals& G = *now_; (void)c;     Value e_95578 = c[0]; 
return Value((({ double t237535 = ({ Value t237533 = ({ Value t237531 = ({ const Value t237527 = e_95578; ({ const Value t237528[] = {Value(1800.0)}; invoke(t237527, NM(197), SITE(151892), t237528, uint32_t(1)); }); }); add(t237531, Value((0.5 * num(({ const Value t237529 = e_95578; ({ const Value t237530[] = {TX(52)}; invoke(t237529, NM(53), SITE(151893), t237530, uint32_t(1)); }); }))))); }); (num(t237533) * num(({ const Value t237532[] = {e_95578}; call(G.work_4391, undefined, t237532, uint32_t(1)); }))); }); (t237535 * num(({ const Value t237534[] = {get(e_95578, NM(104), SITE(151894)), Value((-4.0)), Value(3.0)}; call(G.up3_4386, undefined, t237534, uint32_t(3)); }))); }) * 0.5));
}
// function 143814
Value w16560(const Call& c) { Globals& G = *now_; (void)c;     Value e_95590 = c[0]; 
return Value((({ double t237661 = ({ Value t237659 = ({ const Value t237656 = e_95590; ({ const Value t237657[] = {Value(800.0)}; invoke(t237656, NM(197), SITE(151940), t237657, uint32_t(1)); }); }); (num(t237659) * num(({ Value t237658 = get(e_95590, NM(263), SITE(151941)); add(t237658, get(e_95590, NM(3662), SITE(151942))); }))); }); (t237661 * (truthy(({ const Value t237660[] = {e_95590, TX(38), TX(2055), TX(14019)}; call(G.at12_4388, undefined, t237660, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 143884
Value w16619(const Call& c) { Globals& G = *now_; (void)c;     Value e_95652 = c[0]; 
return Value(({ Value t237987 = get(e_95652, NM(847), SITE(152107)); (num(t237987) * num(({ const Value t237985 = ({ const Value t237984[] = {Value(8.6), Value(16.4)}; call(G.run6_4405, undefined, t237984, uint32_t(2)); }); ({ const Value t237986[] = {e_95652}; call(t237985, undefined, t237986, uint32_t(1)); }); }))); }));
}
// function 143975
Value w16661(const Call& c) { (void)c;     Value e_95699 = c[0]; 
return Value((({ double t238194 = ({ double t238191 = ({ Value t238188 = ({ const Value t238186 = e_95699; ({ const Value t238187[] = {TX(1854)}; invoke(t238186, NM(53), SITE(152194), t238187, uint32_t(1)); }); }); (num(t238188) * double((less(get(e_95699, NM(182), SITE(152195)), Value(1000.0), 1) && less(get(e_95699, NM(182), SITE(152196)), Value(2100.0), 0)))); }); (t238191 * num(({ const Value t238189 = e_95699; ({ const Value t238190[] = {Value(0.0), Value(5.0)}; invoke(t238189, NM(377), SITE(152197), t238190, uint32_t(2)); }); }))); }); (t238194 * num(add(Value(0.4), ({ const Value t238192 = e_95699; ({ const Value t238193[] = {Value(210.0), Value(310.0)}; invoke(t238192, NM(395), SITE(152198), t238193, uint32_t(2)); }); })))); }) * 0.8));
}
// function 144022
Value w16705(const Call& c) { (void)c;     Value e_95743 = c[0]; 
return Value(({ Value t238504 = ({ const Value t238500 = e_95743; ({ const Value t238501[] = {TX(1903)}; invoke(t238500, NM(53), SITE(152367), t238501, uint32_t(1)); }); }); (num(t238504) * num(({ Value t238503 = ({ Value t238502 = get(e_95743, NM(3662), SITE(152368)); add(t238502, get(e_95743, NM(326), SITE(152369))); }); add(t238503, Value((0.5 * num(get(e_95743, NM(263), SITE(152370)))))); }))); }));
}
// function 144080
Value w16763(const Call& c) { Globals& G = *now_; (void)c;     Value e_95801 = c[0]; 
return Value(({ double t238916 = ({ double t238913 = ({ Value t238911 = ({ const Value t238908 = e_95801; ({ const Value t238909[] = {Value(140.0), Value(300.0)}; invoke(t238908, NM(395), SITE(152597), t238909, uint32_t(2)); }); }); (num(t238911) * num(({ Value t238910 = get(e_95801, NM(326), SITE(152598)); add(t238910, Value((0.7 * num(get(e_95801, NM(3662), SITE(152599)))))); }))); }); (t238913 * num(({ const Value t238912[] = {get(e_95801, NM(104), SITE(152600)), Value(12.0), Value(18.0)}; call(G.up4_4408, undefined, t238912, uint32_t(3)); }))); }); (t238916 * num(({ const Value t238914 = e_95801; ({ const Value t238915[] = {TX(14007), TX(52), TX(191), TX(1829)}; invoke(t238914, NM(53), SITE(152601), t238915, uint32_t(4)); }); }))); }));
}
// function 145184
Value w16912(const Call& c) { (void)c;   const Value late3_96307 = c.fn->held_()[0];  Value k2_96323 = c[0]; 
return Value(!equal(k2_96323, element(late3_96307, 0.0)));
}
// ground 145467
Value w16944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_96418 = c[0]; Value t241317 = c[1]; if (t241317.undef()) t241317 = Value(0.0); Value h4_96419 = t241317; 
return Value(({ double t241324 = ({ double t241318 = (-Jmin(9.0, (num(d_96418) / 45.0))); (t241318 * (less(h4_96419, Value(25.0), 1) ? 0.25 : (less(h4_96419, Value(8.0), 1) ? 0.6 : 1.0))); }); (t241324 * (truthy(({ Value t241320; t241320 = ({ const Value t241322 = ({ const Value t241321 = get(get(self, NM(3709), SITE(154874)), NM(216), SITE(154875)); if (t241321.none()) goto L241319; get(t241321, NM(3672), SITE(154876)); }); if (t241322.none()) goto L241319; ({ const Value t241323[] = {TX(52)}; invoke(t241322, NM(57), SITE(154877), t241323, uint32_t(1)); }); }); L241319: t241320; })) ? 0.5 : 1.0)); }));
}
// function 146448
Value w17099(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t242976 = listOf(c[0]); Value w_96965 = element(t242976, 0.0); Value c2_96966 = element(t242976, 1.0); 
return Value((({ Value t242978 = get(c2_96966, NM(1041), SITE(156282)); less(t242978, add(({ Value t242977 = G.LIMIT_4453; element(t242977, get(get(self, NM(179), SITE(156283)), NM(1041), SITE(156284))); }), Value(0.001)), 1); }) || !truthy(({ const Value t242979 = self; ({ const Value t242980[] = {({ Value t242981 = add(w_96965, TX(197)); add(t242981, get(c2_96966, NM(64), SITE(156285))); })}; invoke(t242979, NM(2749), SITE(156286), t242980, uint32_t(1)); }); }))));
}
// function 147847
Value w17202(const Call& c) { (void)c;     Value __97530 = c[0]; Value a2_97531 = c[1]; Value b_97532 = c[2]; Value c2_97533 = c[3]; 
return add(TX(1341), ({ const Value t244836 = ({ const Value t244834 = listed({a2_97531, b_97532, c2_97533}); ({ const Value t244835[] = {Value(function(w17203, "", 1, {}, 2))}; invoke(t244834, NM(16), SITE(157857), t244835, uint32_t(1)); }); }); ({ const Value t244837[] = {TX(2)}; invoke(t244836, NM(17), SITE(157858), t244837, uint32_t(1)); }); }));
}
// lie 147856
Value w17205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97536 = c[0]; Value pos_97537 = c[1]; 
if (truthy(get(self, NM(3773), SITE(157864)))) {
(void)({ const Value t244846 = get(self, NM(3773), SITE(157865)); set(w_97536, NM(1745), t244846, SITE(157866)); t244846; });
} else {
(void)eraseName(w_97536, NM(1745));
}
(void)({ const Value t244849 = (truthy(get(self, NM(3772), SITE(157868))) ? ({ const Value t244847 = self; ({ const Value t244848[] = {w_97536}; invoke(t244847, NM(2474), SITE(157867), t244848, uint32_t(1)); }); }) : null); set(w_97536, NM(981), t244849, SITE(157869)); t244849; });
Value id_97538 = ({ const Value t244850 = get(self, NM(3773), SITE(157870)); truthy(t244850) ? t244850 : TX(2); });
return Value((Jround((num(({ Value t244852 = f3864(w_97536, pos_97537, ({ const Value t244851[] = {w_97536}; call(G.siteOf_3328, undefined, t244851, uint32_t(1)); })); add(t244852, Value((equal(id_97538, TX(3335)) ? 300.0 : (equal(id_97538, TX(3334)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// tell 147885
Value w17216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_97555 = c[0]; Value t244888 = c[1]; if (t244888.undef()) t244888 = Value(true); Value strip5_97556 = t244888; 
if ((Jmod(num(get(self, NM(115), SITE(157896))), 60.0) == 1.0)) {
{
(void)f1745();
(void)({ const Value t244889 = Value(object()); set(self, NM(2038), t244889, SITE(157897)); t244889; });
}
}
Value h4_97557 = get(self, NM(120), SITE(157898)); Value own8_97558 = ({ const Value t244891 = ({ const Value t244890 = strip5_97556; !truthy(t244890) ? t244890 : Value(!truthy(get(self, NM(1161), SITE(157899)))); }); !truthy(t244891) ? t244891 : Value(!truthy(get(self, NM(2127), SITE(157900)))); });
if (truthy(strip5_97556)) {
(void)({ const Value t244892 = self; ({ const Value t244893[] = {send2_97555}; invoke(t244892, NM(1193), SITE(157901), t244893, uint32_t(1)); }); });
}
(void)({ const Value t244894 = get(get(self, NM(3517), SITE(157902)), NM(2241), SITE(157903)); ({ const Value t244895[] = {send2_97555, made(SHAPE(837), {({ Obj* t244896 = object(5); copyInto(t244896, h4_97557); t244896->put(NM(84), Value(0.0)); t244896->put(NM(1856), (truthy(strip5_97556) ? get(h4_97557, NM(1856), SITE(157904)) : Value(0.0))); t244896->put(NM(541), (truthy(own8_97558) ? get(h4_97557, NM(273), SITE(157905)) : Value(0.0))); t244896->put(NM(490), (truthy(own8_97558) ? get(h4_97557, NM(104), SITE(157906)) : Value(20.0))); Value{t244896}; })})}; invoke(t244894, NM(2111), SITE(157907), t244895, uint32_t(2)); }); });
return undefined;
}
// function 148007
Value w17232(const Call& c) { (void)c;   const Value w_97654 = c.fn->held_()[0];  Value v_97655 = c[0]; Value i_97656 = c[1]; 
return Value(Jmax(num(v_97655), num(element(w_97654, i_97656))));
}
// pools 148553
Value w17304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_98135 = c[0]; Value k_98136 = c[1]; 
(void)({ const Value t246082 = element(element(ys_98135, 0.0), 0.0); set(self, NM(337), t246082, SITE(158910)); t246082; });
(void)({ const Value t246083 = element(element(ys_98135, 1.0), 0.0); set(self, NM(197), t246083, SITE(158911)); t246083; });
const Value t246084 = get(self, NM(988), SITE(158912)); needObject(t246084); Value c2_98137 = get(t246084, NM(128), SITE(158913)); Value lit6_98138 = get(t246084, NM(204), SITE(158914));
if (less(lit6_98138, Value(0.04), 0)) {
return undefined;
}
Value shut3_98139 = ({ Value t246086; t246086 = ({ const Value t246087 = get(get(self, NM(988), SITE(158915)), NM(1745), SITE(158916)); if (t246087.none()) goto L246085; get(t246087, NM(249), SITE(158917)); }); L246085: t246086; });
if (truthy(shut3_98139)) {
{
for (Walk t246088(({ const Value t246090 = get(self, NM(3777), SITE(158918)); truthy(t246090) ? t246090 : Value(array()); })); t246088.next();) { const Value t246089 = listOf(t246088.now()); Value x_98140 = element(t246089, 0.0); Value e_98141 = element(t246089, 2.0);
if (truthy(({ Value t246092; t246092 = ({ const Value t246093 = get(e_98141, NM(1614), SITE(158919)); if (t246093.none()) goto L246091; get(t246093, NM(266), SITE(158920)); }); L246091: t246092; }))) {
for (Walk t246094(ys_98135); t246094.next();) { const Value t246095 = listOf(t246094.now()); Value y_98142 = element(t246095, 0.0); Value r_98143 = element(t246095, 1.0);
{
(void)({ double t246096 = ((num(r_98143) * 0.9) * num(k_98136)); double t246097 = (0.9 * num(k_98136)); f1760(c2_98137, x_98140, y_98142, Value(t246096), Value(t246097), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t246098 = add(y_98142, Value((0.32 * num(k_98136)))); double t246099 = (1.5 * num(k_98136)); double t246100 = (0.13 * num(k_98136)); f1760(c2_98137, x_98140, t246098, Value(t246099), Value(t246100), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t246101(({ const Value t246103 = get(self, NM(3777), SITE(158921)); truthy(t246103) ? t246103 : Value(array()); })); t246101.next();) { const Value t246102 = listOf(t246101.now()); Value x_98144 = element(t246102, 0.0);
for (Walk t246104(ys_98135); t246104.next();) { const Value t246105 = listOf(t246104.now()); Value y_98145 = element(t246105, 0.0); Value r_98146 = element(t246105, 1.0);
(void)({ double t246106 = (num(r_98146) * num(k_98136)); double t246107 = (0.85 * num(k_98136)); Value t246108 = G.LAMP5_4479; f1760(c2_98137, x_98144, y_98145, Value(t246106), Value(t246107), t246108, Value((0.27 * num(lit6_98138)))); });
}
}
return undefined;
}
// watch 149409
Value w17372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98436 = c[0]; 
(void)({ const double t247153 = ({ const double t247152 = ({ const double t247151 = ({ const double t247150 = 0.0; set(self, NM(1096), Value(t247150), SITE(160079)); t247150; }); set(self, NM(3795), Value(t247151), SITE(160080)); t247151; }); set(self, NM(91), Value(t247152), SITE(160081)); t247152; }); set(self, NM(833), Value(t247153), SITE(160082)); t247153; });
Box* at14_98437 = box(null); Box* tap_98438 = box(Value(0.0));
(void)({ const Value t247154 = TX(203); set(get(el2_98436, NM(22), SITE(160083)), NM(3796), t247154, SITE(160084)); t247154; });
Value end_98439 = Value(function(w17373, "end", 1, {Value(reinterpret_cast<uint64_t>(at14_98437), 0), Value(reinterpret_cast<uint64_t>(tap_98438), 0), self}, 2));
Box* go4_98440 = box(null);
(void)({ const Value t247155 = el2_98436; ({ const Value t247156[] = {TX(4810), Value(function(w17374, "", 1, {Value(reinterpret_cast<uint64_t>(go4_98440), 0), Value(reinterpret_cast<uint64_t>(at14_98437), 0), el2_98436, self}, 2))}; invoke(t247155, NM(2355), SITE(160085), t247156, uint32_t(2)); }); });
(void)({ const Value t247157 = el2_98436; ({ const Value t247158[] = {TX(4811), Value(function(w17375, "", 1, {Value(reinterpret_cast<uint64_t>(go4_98440), 0), Value(reinterpret_cast<uint64_t>(at14_98437), 0), self}, 2))}; invoke(t247157, NM(2355), SITE(160086), t247158, uint32_t(2)); }); });
(void)({ const Value t247159 = el2_98436; ({ const Value t247160[] = {TX(4812), end_98439}; invoke(t247159, NM(2355), SITE(160087), t247160, uint32_t(2)); }); });
(void)({ const Value t247161 = el2_98436; ({ const Value t247162[] = {TX(4813), end_98439}; invoke(t247161, NM(2355), SITE(160088), t247162, uint32_t(2)); }); });
return undefined;
}
// function 149942
Value w17429(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98702 = c[0]; Value v_98703 = c[1]; 
return ({ const Value t248269 = get(self, NM(3524), SITE(161564)); ({ const Value t248270[] = {TX(2732), made(SHAPE(1052), {k_98702, v_98703})}; invoke(t248269, NM(2317), SITE(161565), t248270, uint32_t(2)); }); });
}
// wide_ 150129
Value f17455(Value q2_98803, Value x_98630) { 
return ({ double t248421 = (truthy(element(q2_98803, 4.0)) ? 16.0 : 0.0); add(Value(t248421), get(({ const Value t248419 = x_98630; ({ const Value t248420[] = {element(q2_98803, 1.0)}; invoke(t248419, NM(26), SITE(161655), t248420, uint32_t(1)); }); }), NM(27), SITE(161656))); });
}
// log 151563
Value w17577(const Call& c) { (void)c;     Value x_99069 = c[0]; Value k_99070 = c[1]; 
return (equal(k_99070, TX(3230)) ? TX(14490) : TX(14491));
}
// ask 151634
Value w17598(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13450), TX(14562), TX(14563)}), listed({TX(7985), TX(14564), TX(14565)})})});
}
// with 151646
Value w17603(const Call& c) { (void)c;      
return made(SHAPE(2443), {TX(14578)});
}
// then 151961
Value w17704(const Call& c) { (void)c;     Value x_99178 = c[0]; Value k_99179 = c[1]; 
return (equal(k_99179, TX(2964)) ? listed({listed({TX(2885), TX(14985), TX(2382)})}) : (equal(k_99179, TX(2963)) ? listed({listed({TX(2451), TX(14986), TX(2057)}), listed({TX(14548), TX(14987), TX(14988)})}) : (equal(k_99179, TX(2397)) ? listed({listed({TX(2451), TX(14989), TX(180)}), listed({TX(14548), TX(14990), TX(14991)})}) : listed({listed({TX(2451), TX(14992), TX(14396)}), listed({TX(2), TX(14993)})}))));
}
// say2 152586
Value w17838(const Call& c) { (void)c;     Value s2_99333 = c[0]; Value key7_99334 = c[1]; Value a2_99335 = c[2]; 
double k_99336 = std::floor(({ double t249398 = f4967(s2_99333); (t249398 * num(lengthOf(a2_99335, SITE(162661)))); }));
if ((less(lengthOf(a2_99335, SITE(162662)), Value(1.0), 1) && ({ Value t249399 = element(get(s2_99333, NM(2038), SITE(162663)), key7_99334); equal(t249399, Value(k_99336)); }))) {
(void)(k_99336 = ({ double t249400 = (k_99336 + 1.0); Jmod(t249400, num(lengthOf(a2_99335, SITE(162664)))); }));
}
(void)({ Value t249402 = get(s2_99333, NM(2038), SITE(162665)); ({ const double t249401 = k_99336; put(t249402, key7_99334, Value(t249401)); t249401; }); });
return element(a2_99335, k_99336);
}
// function 152952
Value w17914(const Call& c) { (void)c;   const Value ground5_99487 = c.fn->held_()[0];  Value q2_99493 = c[0]; 
return Value(equal(({ const Value t249669 = get(q2_99493, NM(236), SITE(162834)); truthy(t249669) ? t249669 : TX(2); }), ground5_99487));
}
// sellerOf 153332
Value w17983(const Call& c) { Globals& G = *now_; (void)c;     Value line8_99598 = c[0]; 
return ({ const Value t249883 = ({ Value t249876; t249876 = ({ const Value t249882 = ({ const Value t249880 = ({ const Value t249879 = ({ const Value t249877 = global(NM(50), SITE(162980)); ({ const Value t249878[] = {G.SELLER_4766}; invoke(t249877, NM(1296), SITE(162981), t249878, uint32_t(1)); }); }); invoke(t249879, NM(637), SITE(162982), nullptr, uint32_t(0)); }); ({ const Value t249881[] = {Value(function(w17984, "", 1, {line8_99598}, 2))}; invoke(t249880, NM(355), SITE(162983), t249881, uint32_t(1)); }); }); if (t249882.none()) goto L249875; element(t249882, 1.0); }); L249875: t249876; }); !t249883.none() ? t249883 : Value(2.0); });
}
// text 153514
Value w18051(const Call& c) { (void)c;      
return TX(15411);
}
// function 153861
Value w18124(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99792 = c.fn->held_()[0]; const Value c2_99794 = c.fn->held_()[1];  Value x_99798 = c[0]; 
return ({ const Value t250437[] = {s2_99792, c2_99794, x_99798}; call(G.spell2_4743, undefined, t250437, uint32_t(3)); });
}
// function 154152
Value w18156(const Call& c) { (void)c;   const Value c2_99904 = c.fn->held_()[0];  Value x_99907 = c[0]; 
return Value(!equal(x_99907, c2_99904));
}
// loanSizes 154454
Value w18199(const Call& c) { (void)c;     Value s2_100006 = c[0]; 
return ({ const Value t251278 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t251279[] = {Value(function(w18200, "", 1, {s2_100006}, 2))}; invoke(t251278, NM(52), SITE(164062), t251279, uint32_t(1)); }); });
}
// function 155587
Value w18271(const Call& c) { (void)c;   const Value s2_100148 = c.fn->held_()[0]; const Value x_100156 = c.fn->held_()[1];  Value r_100157 = c[0]; 
Value m3_100158 = f5084(s2_100148, get(x_100156, NM(135), SITE(164470)), r_100157);
return Value((!truthy(get(m3_100158, NM(854), SITE(164471))) || !truthy(({ const Value t251675 = regex(TX(15734), ""); ({ const Value t251676[] = {get(m3_100158, NM(854), SITE(164472))}; invoke(t251675, NM(210), SITE(164473), t251676, uint32_t(1)); }); }))));
}
// function 155667
Value w18304(const Call& c) { Globals& G = *now_; (void)c;     Value x_100243 = c[0]; 
return get(({ Value t252130 = G.FAULTS_4632; element(t252130, get(x_100243, NM(181), SITE(164941))); }), NM(907), SITE(164942));
}
// season 155678
Value w18317(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100261 = c[0]; 
Value o_100262 = get(s2_100261, NM(479), SITE(164997)); Value k_100263 = ({ const Value t252201 = ({ const Value t252199 = ({ const Value t252197 = global(NM(50), SITE(164998)); ({ const Value t252198[] = {get(o_100262, NM(1948), SITE(164999))}; invoke(t252197, NM(51), SITE(165000), t252198, uint32_t(1)); }); }); ({ const Value t252200[] = {Value(function(w18318, "", 1, {}, 2))}; invoke(t252199, NM(52), SITE(165001), t252200, uint32_t(1)); }); }); ({ const Value t252202[] = {Value(function(w18319, "", 2, {}, 2))}; invoke(t252201, NM(67), SITE(165002), t252202, uint32_t(1)); }); }); Value c2_100264 = element(get(s2_100261, NM(1391), SITE(165003)), 0.0);
return made(SHAPE(2521), {TX(14222), (truthy(lengthOf(get(o_100262, NM(1938), SITE(165004)), SITE(165005))) ? TX(15926) : TX(2)), (truthy(get(o_100262, NM(2154), SITE(165007))) ? TX(15927) : glue({TX(15928), get(o_100262, NM(395), SITE(165006))})), ({ Value t252207 = (truthy(get(o_100262, NM(2154), SITE(165008))) ? TX(15929) : TX(2)); add(t252207, ({ const Value t252205 = ({ const Value t252203 = get(o_100262, NM(246), SITE(165009)); ({ const Value t252204[] = {Value(function(w18320, "", 1, {o_100262}, 2))}; invoke(t252203, NM(52), SITE(165010), t252204, uint32_t(1)); }); }); ({ const Value t252206[] = {TX(197)}; invoke(t252205, NM(17), SITE(165011), t252206, uint32_t(1)); }); })); }), ({ Arr* t252208 = array(2); spread(t252208, ({ const Value t252209 = k_100263; ({ const Value t252210[] = {Value(function(w18321, "", 1, {}, 2))}; invoke(t252209, NM(16), SITE(165012), t252210, uint32_t(1)); }); })); t252208->push(listed({TX(15930), ({ const Value t252211[] = {({ const Value t252212[] = {({ const Value t252213 = k_100263; ({ const Value t252214[] = {Value(function(w18322, "", 1, {}, 2))}; invoke(t252213, NM(16), SITE(165013), t252214, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t252212, uint32_t(1)); })}; call(G.money_4599, undefined, t252211, uint32_t(1)); })})); Value{t252208}; }), listed({made(SHAPE(708), {TX(15931), TX(15932), listed({({ const Value t252215[] = {TX(15933), listed({TX(4062), TX(625)}), made(SHAPE(2522), {Value(G.WINTERPAY_4660), Value(true)})}; call(G.ch_4856, undefined, t252215, uint32_t(3)); }), ({ const Value t252216[] = {TX(15934), listed({TX(4062), TX(15935)}), made(SHAPE(713), {(truthy(({ const Value t252222 = get(s2_100261, NM(1391), SITE(165017)); ({ const Value t252223[] = {Value(function(w18323, "", 1, {}, 2))}; invoke(t252222, NM(55), SITE(165018), t252223, uint32_t(1)); }); })) ? ({ const Value t252217[] = {element(({ const Value t252220 = ({ const Value t252218 = get(s2_100261, NM(1391), SITE(165014)); ({ const Value t252219[] = {Value(function(w18324, "", 1, {}, 2))}; invoke(t252218, NM(52), SITE(165015), t252219, uint32_t(1)); }); }); ({ const Value t252221[] = {Value(function(w18325, "", 2, {}, 2))}; invoke(t252220, NM(67), SITE(165016), t252221, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_4836, undefined, t252217, uint32_t(1)); }) : Value(0.0)), TX(15936), (truthy(({ const Value t252224 = get(s2_100261, NM(1391), SITE(165019)); ({ const Value t252225[] = {Value(function(w18326, "", 1, {}, 2))}; invoke(t252224, NM(55), SITE(165020), t252225, uint32_t(1)); }); })) ? TX(2) : TX(3610))})}; call(G.ch_4856, undefined, t252216, uint32_t(3)); }), ({ const Value t252226[] = {TX(15937), listed({TX(4062), TX(164)}), made(SHAPE(713), {Value(G.SOUTH3_4661), glue({TX(15938), Value(Jround((num(get(({ const Value t252227[] = {s2_100261}; call(G.southern_4837, undefined, t252227, uint32_t(1)); }), NM(221), SITE(165021))) * 100.0))), TX(15939), ({ const Value t252228[] = {get(({ const Value t252229[] = {s2_100261}; call(G.southern_4837, undefined, t252229, uint32_t(1)); }), NM(863), SITE(165022))}; call(G.money_4599, undefined, t252228, uint32_t(1)); }), TX(15940)}), (truthy(({ const Value t252230 = get(s2_100261, NM(1391), SITE(165023)); ({ const Value t252231[] = {Value(function(w18327, "", 1, {}, 2))}; invoke(t252230, NM(55), SITE(165024), t252231, uint32_t(1)); }); })) ? TX(2) : TX(3613))})}; call(G.ch_4856, undefined, t252226, uint32_t(3)); })})})})});
}
// function 155775
Value w18398(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100396 = c.fn->held_()[0];  Value v_100403 = c[0]; 
return ({ const Value t252878[] = {(less(v_100403, get(get(s2_100396, NM(1959), SITE(165697)), NM(12), SITE(165698)), 3) ? TX(16132) : glue({TX(16133), ({ const Value t252879[] = {v_100403}; call(G.money_4599, undefined, t252879, uint32_t(1)); })})), listed({TX(16134), v_100403}), made(SHAPE(2532), {v_100403, (less(v_100403, get(get(s2_100396, NM(1959), SITE(165699)), NM(12), SITE(165700)), 3) ? TX(16135) : TX(16136))})}; call(G.ch_4856, undefined, t252878, uint32_t(3)); });
}
// function 156743
Value w18508(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100653 = c.fn->held_()[0];  Value p_100654 = c[0]; 
(void)({ const Value t253573[] = {p_100654, ({ Obj* t253574 = object(4); t253574->put(NM(122), get(c2_100653, NM(122), SITE(166562))); t253574->put(NM(2571), ({ const Value t253575 = get(get(c2_100653, NM(77), SITE(166563)), NM(2571), SITE(166564)); !t253575.none() ? t253575 : Value(0.75); })); t253574->put(NM(854), get(get(c2_100653, NM(77), SITE(166565)), NM(3912), SITE(166566))); copyInto(t253574, ({ const Value t253576 = get(get(c2_100653, NM(77), SITE(166567)), NM(1783), SITE(166568)); truthy(t253576) ? t253576 : Value(object()); })); Value{t253574}; })}; call(G.television_1533, undefined, t253573, uint32_t(2)); });
if (!truthy(get(get(c2_100653, NM(77), SITE(166569)), NM(3912), SITE(166570)))) {
(void)({ const Value t253577 = p_100654; ({ const Value t253578[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t253579 = (0.05 * std::sin((num(get(c2_100653, NM(122), SITE(166571))) * 9.0))); (t253579 * std::sin((num(get(c2_100653, NM(122), SITE(166572))) * 5.3))); })))}; invoke(t253577, NM(314), SITE(166573), t253578, uint32_t(5)); }); });
}
return undefined;
}
// still 156824
Value w18538(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_6840;
}
// function 157258
Value w18582(const Call& c) { (void)c;     Value c2_100871 = c[0]; 
return ({ const Value t254141 = get(c2_100871, NM(1492), SITE(167142)); ({ const Value t254142[] = {get(c2_100871, NM(7), SITE(167143))}; invoke(t254141, NM(3106), SITE(167144), t254142, uint32_t(1)); }); });
}
// function 158271
Value w18734(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_101192 = c.fn->held_()[0]; const Value t_101194 = c.fn->held_()[1]; const Value pull2_101195 = c.fn->held_()[2]; const Value side7_101196 = c.fn->held_()[3];  Value p2_101198 = c[0]; 
(void)({ const Value t254945 = p2_101198; ({ const Value t254946[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3843)}; invoke(t254945, NM(112), SITE(167705), t254946, uint32_t(4)); }); });
(void)({ const Value t254947 = p2_101198; ({ const Value t254948[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(3980)}; invoke(t254947, NM(112), SITE(167706), t254948, uint32_t(4)); }); });
double L3_101199 = (G.BEAM2_4954 - num(hook_101192));
(void)({ const Value t254949[] = {p2_101198, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L3_101199 - 0.06))))})}; call(G.chain_1520, undefined, t254949, uint32_t(3)); });
(void)({ const Value t254950 = p2_101198; ({ const Value t254951[] = {Value(0.0), Value((-L3_101199)), Value(0.035), Value((-2.4)), Value(1.6), TX(6981), Value(0.018)}; invoke(t254950, NM(175), SITE(167707), t254951, uint32_t(7)); }); });
double H6_101200 = (G.BEAM2_4954 - 1.02); double j_101201 = Jmod(((num(t_101194) * 1.2) * num(pull2_101195)), 0.09);
for (Walk t254952((truthy(pull2_101195) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t254952.next();) { Value q2_101202 = t254952.now();
{ double n3_101203 = 0.0;
for (; (n3_101203 < std::floor(((H6_101200 - 0.25) / 0.045))); (n3_101203 = (n3_101203 + 1.0))) {
(void)({ const Value t254954 = p2_101198; ({ const Value t254955[] = {Value((num(side7_101196) * num(q2_101202))), Value(({ double t254956 = ((-0.24) - (n3_101203 * 0.045)); (t254956 - Jmod((less(q2_101202, Value(0.1), 1) ? j_101201 : (0.045 - j_101201)), 0.045)); })), Value(0.011), Value(0.0), TX(7077), Value(0.005)}; invoke(t254954, NM(112), SITE(167708), t254955, uint32_t(6)); }); });
} }
}
(void)({ const Value t254957 = p2_101198; ({ const Value t254958[] = {Value((num(side7_101196) * 0.1)), Value(((-H6_101200) + 0.01)), Value(0.03), Value(M_PI), G.TAU71_4940, TX(7077), Value(0.008)}; invoke(t254957, NM(175), SITE(167709), t254958, uint32_t(7)); }); });
return undefined;
}
// function 159100
Value w18874(const Call& c) { (void)c;     Value p_101446 = c[0]; 
return ({ const Value t255578 = p_101446; ({ const Value t255579[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16407), Value(0.0)}; invoke(t255578, NM(216), SITE(168208), t255579, uint32_t(6)); }); });
}
// things17 159177
Value w18888(const Call& c) { (void)c;      
return Value(array());
}
// function 160036
Value w18987(const Call& c) { (void)c;     Value p2_101736 = c[0]; 
for (Walk t256439(listed({Value((-0.12)), Value(0.12)})); t256439.next();) { Value a2_101737 = t256439.now();
(void)({ const Value t256440 = p2_101736; ({ const Value t256441[] = {listed({listed({Value((-1.05)), a2_101737}), listed({Value(1.05), a2_101737})}), TX(4307), Value(0.03)}; invoke(t256440, NM(255), SITE(168834), t256441, uint32_t(3)); }); });
}
{ double n3_101738 = 0.0;
for (; (n3_101738 < 8.0); (n3_101738 = (n3_101738 + 1.0))) {
(void)({ const Value t256443 = p2_101736; ({ const Value t256444[] = {Value(((-0.9) + (n3_101738 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1697)}; invoke(t256443, NM(126), SITE(168835), t256444, uint32_t(5)); }); });
} }
return undefined;
}
// at 160104
Value w19009(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101788 = c.fn->held_()[0]; const Value t0_101791 = c.fn->held_()[1]; const Value P14_101787 = c.fn->held_()[2];  Value t_101792 = c[0]; 
return made(SHAPE(2579), {({ const Value t256618 = w_101788; ({ const Value t256619[] = {t_101792}; invoke(t256618, NM(53), SITE(168963), t256619, uint32_t(1)); }); }), made(SHAPE(2605), {Value((truthy(({ const Value t256620[] = {t_101792, Value(1.6), add(t0_101791, Value(2.8))}; call(G.on5_5036, undefined, t256620, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t256623 = ({ const Value t256621[] = {t_101792, Value(1.2), Value(1.6)}; call(G.on5_5036, undefined, t256621, uint32_t(3)); }); truthy(t256623) ? t256623 : ({ const Value t256622[] = {t_101792, add(t0_101791, Value(2.5)), add(t0_101791, Value(2.8))}; call(G.on5_5036, undefined, t256622, uint32_t(3)); }); })}), (truthy(({ const Value t256624[] = {t_101792, add(t0_101791, Value(0.4)), add(t0_101791, Value(2.6))}; call(G.on5_5036, undefined, t256624, uint32_t(3)); })) ? listed({Value(function(w19010, "", 1, {P14_101787}, 2))}) : Value(array()))});
}
// function 162541
Value w19312(const Call& c) { (void)c;      
return Value(1.0);
}
// takes 162967
Value w19358(const Call& c) { Globals& G = *now_; (void)c;     Value I2_102710 = c[0]; Value k_102711 = c[1]; 
return (truthy(element(G.NAMES12_5201, k_102711)) ? ({ const Value t258847 = element(G.NAMES12_5201, k_102711); ({ const Value t258848[] = {Value(function(w19359, "", 1, {I2_102710}, 2))}; invoke(t258847, NM(52), SITE(170540), t258848, uint32_t(1)); }); }) : ({ const Value t258851 = ({ const Value t258849 = global(NM(50), SITE(170541)); ({ const Value t258850[] = {I2_102710}; invoke(t258849, NM(442), SITE(170542), t258850, uint32_t(1)); }); }); ({ const Value t258852[] = {Value(function(w19360, "", 1, {k_102711}, 2))}; invoke(t258851, NM(52), SITE(170543), t258852, uint32_t(1)); }); }));
}
// ends 163397
Value w19417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_102879 = c[0]; 
Value r_102880 = get(self, NM(336), SITE(171162)); Value w_102881 = ({ const Value t259485[] = {get(self, NM(419), SITE(171163))}; call(G.HOST_5214, undefined, t259485, uint32_t(1)); });
if (truthy(get(r_102880, NM(932), SITE(171164)))) {
(void)({ Value t259487; t259487 = ({ const Value t259488 = get(r_102880, NM(112), SITE(171165)); const Value t259489 = get(t259488, NM(1839), SITE(171166)); if (t259489.none()) goto L259486; ({ const Value t259490[] = {Value(false)}; call(t259489, t259488, t259490, uint32_t(1)); }); }); L259486: t259487; });
}
if (truthy(({ const Value t259491 = get(r_102880, NM(12), SITE(171167)); !truthy(t259491) ? t259491 : get(self, NM(2368), SITE(171168)); }))) {
{
(void)({ const Value t259492 = null; set(self, NM(336), t259492, SITE(171169)); t259492; });
(void)({ const Value t259497 = made(SHAPE(2659), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2884), ({ const Value t259496 = ({ Value t259495 = ({ const Value t259494 = get(self, NM(2625), SITE(171172)); Value t259493 = get(t259494, NM(2038), SITE(171170)); if (!truthy(t259493)) { t259493 = Value(object()); set(t259494, NM(2038), t259493, SITE(171171)); } t259493; }); f5860(t259495, TX(2884), TX(12), get(get(self, NM(167), SITE(171173)), NM(115), SITE(171174)), undefined); }); truthy(t259496) ? t259496 : TX(16724); })})}), Value(array()), Value(function(w19418, "view", 0, {self}, 2)), Value(function(w19419, "at", 1, {self}, 2))}); set(self, NM(2111), t259497, SITE(171175)); t259497; });
}
} else {
{
(void)({ const Value t259498 = null; set(self, NM(2111), t259498, SITE(171176)); t259498; });
Value l_102885 = (truthy(({ const Value t259502 = get(r_102880, NM(30), SITE(171182)); truthy(t259502) ? t259502 : get(get(r_102880, NM(112), SITE(171183)), NM(3973), SITE(171184)); })) ? null : ({ Value t259501 = ({ const Value t259500 = get(self, NM(2625), SITE(171179)); Value t259499 = get(t259500, NM(2038), SITE(171177)); if (!truthy(t259499)) { t259499 = Value(object()); set(t259500, NM(2038), t259499, SITE(171178)); } t259499; }); f5860(t259501, w_102881, TX(3344), get(get(self, NM(167), SITE(171180)), NM(115), SITE(171181)), undefined); }));
if (truthy(({ const Value t259503 = l_102885; !truthy(t259503) ? t259503 : Value(!truthy(cut3_102879)); }))) {
(void)({ const Value t259504 = self; ({ const Value t259505[] = {w_102881, l_102885, Value(0.3)}; invoke(t259504, NM(3936), SITE(171185), t259505, uint32_t(3)); }); });
}
}
}
(void)({ const Value t259506 = get(self, NM(122), SITE(171186)); set(self, NM(3587), t259506, SITE(171187)); t259506; });
(void)({ const Value t259507 = self; invoke(t259507, NM(31), SITE(171188), nullptr, uint32_t(0)); });
(void)({ const Value t259508 = r_102880; invoke(t259508, NM(918), SITE(171189), nullptr, uint32_t(0)); });
return undefined;
}
// function 163781
Value w19484(const Call& c) { (void)c;   const Value f3_103082 = c.fn->held_()[0];  Value p2_103083 = c[0]; 
return ({ const Value t260337 = p2_103083; ({ const Value t260338[] = {TX(1391), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_103082)))), glue({TX(16514), Value((1.0 - num(f3_103082))), TX(21)})}; invoke(t260337, NM(122), SITE(172003), t260338, uint32_t(5)); }); });
}
// function 164017
Value w19542(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room8_103231 = c.fn->held_()[0]; const Value next3_103229 = c.fn->held_()[1]; const Value id_103230 = c.fn->held_()[2]; const Value act5_103232 = c.fn->held_()[3]; const Value o_103233 = c.fn->held_()[4];   
(void)({ const Value t260758 = self; ({ const Value t260759[] = {room8_103231}; invoke(t260758, NM(931), SITE(172436), t260759, uint32_t(1)); }); });
(void)({ Value t260762 = get(self, NM(360), SITE(172443)); ({ const Value t260761 = (truthy(({ const Value t260760 = get(get(self, NM(360), SITE(172439)), NM(193), SITE(172440)); !truthy(t260760) ? t260760 : Value(equal(get(get(self, NM(360), SITE(172441)), NM(419), SITE(172442)), room8_103231)); })) ? get(get(self, NM(360), SITE(172437)), NM(193), SITE(172438)) : null); set(t260762, NM(193), t260761, SITE(172444)); t260761; }); });
if (!truthy(({ const Value t260763 = self; ({ const Value t260764[] = {next3_103229, id_103230, Value(true)}; invoke(t260763, NM(448), SITE(172445), t260764, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t260765 = get(self, NM(360), SITE(172446)); invoke(t260765, NM(307), SITE(172447), nullptr, uint32_t(0)); });
Value c2_103234 = ({ const Value t260766 = get(next3_103229, NM(1391), SITE(172448)); ({ const Value t260767[] = {Value(function(w19543, "", 1, {id_103230}, 2))}; invoke(t260766, NM(355), SITE(172449), t260767, uint32_t(1)); }); }); bool stays2_103235 = (!!truthy(c2_103234) && ({ Value t260770 = get(c2_103234, NM(924), SITE(172450)); less(t260770, ({ double t260769 = ({ double t260768 = (num(get(next3_103229, NM(395), SITE(172451))) - 1.0); (t260768 * G.WEEKS_4593); }); add(Value(t260769), get(next3_103229, NM(1900), SITE(172452))); }), 1); }));
(void)({ const Value t260771 = get(self, NM(360), SITE(172453)); ({ const Value t260772[] = {act5_103232, ({ Obj* t260773 = object(3); copyInto(t260773, o_103233); t260773->put(NM(3973), Value(stays2_103235)); t260773->put(NM(860), Value(function(w19544, "done", 0, {self}, 2))); Value{t260773}; })}; invoke(t260771, NM(1976), SITE(172454), t260772, uint32_t(2)); }); });
(void)({ const Value t260774 = self; invoke(t260774, NM(1953), SITE(172455), nullptr, uint32_t(0)); });
return undefined;
}
// trophy 164434
Value w19614(const Call& c) { Globals& G = *now_; (void)c;     Value p_103419 = c[0]; Value h4_103420 = c[1]; Value t261116 = c[2]; if (t261116.undef()) t261116 = Value(object()); Value o_103421 = t261116; 
(void)({ const Value t261117 = p_103419; ({ const Value t261118[] = {Value(((-0.2) * num(h4_103420))), Value(0.0), Value((0.4 * num(h4_103420))), Value((0.16 * num(h4_103420))), TX(4262), G.INK15_5252, Value(0.006)}; invoke(t261117, NM(126), SITE(172756), t261118, uint32_t(7)); }); });
(void)({ const Value t261119 = p_103419; ({ const Value t261120[] = {Value(((-0.13) * num(h4_103420))), Value((0.05 * num(h4_103420))), Value((0.26 * num(h4_103420))), Value((0.07 * num(h4_103420))), TX(3852), Value(0.0)}; invoke(t261119, NM(126), SITE(172757), t261120, uint32_t(6)); }); });
(void)({ const Value t261121 = p_103419; ({ const Value t261122[] = {Value(((-0.045) * num(h4_103420))), Value((0.16 * num(h4_103420))), Value((0.09 * num(h4_103420))), Value((0.16 * num(h4_103420))), TX(16466), G.INK15_5252, Value(0.005)}; invoke(t261121, NM(126), SITE(172758), t261122, uint32_t(7)); }); });
for (Walk t261123(listed({Value((-1.0)), Value(1.0)})); t261123.next();) { Value d_103422 = t261123.now();
(void)({ const Value t261124 = p_103419; ({ const Value t261125[] = {Value(((num(d_103422) * 0.25) * num(h4_103420))), Value((0.62 * num(h4_103420))), Value((0.11 * num(h4_103420))), Value(0.0), G.TAU80_5248, TX(3852), Value((0.035 * num(h4_103420)))}; invoke(t261124, NM(175), SITE(172759), t261125, uint32_t(7)); }); });
}
(void)({ const Value t261126 = p_103419; ({ const Value t261127[] = {glue({TX(1643), Value(((-0.27) * num(h4_103420))), TX(197), Value((0.86 * num(h4_103420))), TX(1525), Value(((-0.26) * num(h4_103420))), TX(197), Value((0.34 * num(h4_103420))), TX(16545), Value((0.31 * num(h4_103420))), TX(1525), Value((0.26 * num(h4_103420))), TX(197), Value((0.34 * num(h4_103420))), TX(197), Value((0.27 * num(h4_103420))), TX(197), Value((0.86 * num(h4_103420))), TX(3696)}), ({ const Value t261128 = p_103419; ({ const Value t261129[] = {Value(((-0.27) * num(h4_103420))), Value(0.0), Value((0.27 * num(h4_103420))), Value(0.0), listed({Value(0.0), TX(16464)}), listed({Value(0.35), TX(16815)}), listed({Value(0.6), TX(16814)}), listed({Value(1.0), TX(16464)})}; invoke(t261128, NM(236), SITE(172760), t261129, uint32_t(8)); }); })}; invoke(t261126, NM(217), SITE(172761), t261127, uint32_t(2)); }); });
(void)({ const Value t261130 = p_103419; ({ const Value t261131[] = {({ const Value t261132 = get(o_103421, NM(37), SITE(172762)); truthy(t261132) ? t261132 : TX(4600); }), Value(0.0), Value((0.52 * num(h4_103420))), Value((0.17 * num(h4_103420))), TX(16467), TX(11), Value(600.0)}; invoke(t261130, NM(122), SITE(172763), t261131, uint32_t(7)); }); });
if (!truthy(get(o_103421, NM(371), SITE(172764)))) {
(void)({ const Value t261133 = p_103419; ({ const Value t261134[] = {Value(0.0), Value((0.86 * num(h4_103420))), Value(function(w19615, "", 1, {h4_103420}, 2))}; invoke(t261133, NM(431), SITE(172765), t261134, uint32_t(3)); }); });
}
return undefined;
}
// hourOf2 164610
Value w19631(const Call& c) { (void)c;     Value e_103473 = c[0]; 
Value k_103474 = get(e_103473, NM(321), SITE(172826));
return (truthy(k_103474) ? Value(Jmod(num(({ Value t261238 = get(k_103474, NM(182), SITE(172827)); add(t261238, Value(({ Value t261237 = get(k_103474, NM(397), SITE(172828)); (num(t261237) * (truthy(get(e_103473, NM(962), SITE(172832))) ? (Jmax(0.0, (num(get(e_103473, NM(15), SITE(172829))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_103473, NM(1912), SITE(172830)), SITE(172831))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// leave 165763
Value w19797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t262847 = null; set(self, NM(1313), t262847, SITE(173878)); t262847; });
(void)({ const Value t262848 = self; invoke(t262848, NM(2102), SITE(173879), nullptr, uint32_t(0)); });
(void)({ Value t262850; t262850 = ({ const Value t262851 = self; const Value t262852 = get(t262851, NM(103), SITE(173880)); if (t262852.none()) goto L262849; call(t262852, t262851, nullptr, uint32_t(0)); }); L262849: t262850; });
(void)({ const Value t262853 = null; set(self, NM(103), t262853, SITE(173881)); t262853; });
(void)({ const Value t262854 = null; set(self, NM(101), t262854, SITE(173882)); t262854; });
(void)({ const Value t262855 = Value(object()); set(self, NM(3998), t262855, SITE(173883)); t262855; });
return undefined;
}
// bar3 166488
Value f19887(double v0_104545, double v1_104546, double W8_104547, Value col_104548, Value x_104519, Value k_104500, Value x02_104520, Value x12_104522, Value y02_104521, Value y12_104523) { 
(void)({ const Value t264056 = col_104548; set(x_104519, NM(158), t264056, SITE(174912)); t264056; });
(void)({ const double t264057 = (W8_104547 * num(k_104500)); set(x_104519, NM(162), Value(t264057), SITE(174913)); t264057; });
(void)({ const Value t264058 = x_104519; invoke(t264058, NM(159), SITE(174914), nullptr, uint32_t(0)); });
(void)({ const Value t264059 = x_104519; ({ Arr* t264060 = array(1); spread(t264060, f19886(v0_104545, x02_104520, x12_104522, y02_104521, y12_104523)); const Value t264060r = invoke(t264059, NM(166), SITE(174915), t264060->a, uint32_t(t264060->n)); keep(t264060); t264060r; }); });
(void)({ const Value t264061 = x_104519; ({ Arr* t264062 = array(1); spread(t264062, f19886(v1_104546, x02_104520, x12_104522, y02_104521, y12_104523)); const Value t264062r = invoke(t264061, NM(165), SITE(174916), t264062->a, uint32_t(t264062->n)); keep(t264062); t264062r; }); });
(void)({ const Value t264063 = x_104519; invoke(t264063, NM(163), SITE(174917), nullptr, uint32_t(0)); });
return undefined;
}
// man2 167371
Value w19997(const Call& c) { Globals& G = *now_; (void)c;     Value p_104963 = c[0]; Value a2_104964 = c[1]; Value who4_104965 = c[2]; Value t265161 = c[3]; if (t265161.undef()) t265161 = Value(object()); Value o_104966 = t265161; Value t265162 = c[4]; if (t265162.undef()) t265162 = Value(0.0); Value y_104967 = t265162; 
Value q2_104968 = ({ Obj* t265163 = object(2); copyInto(t265163, ({ const Value t265165 = ({ const Value t265164 = element(G.WHO2_5417, who4_104965); truthy(t265164) ? t265164 : element(G.LOOKS4_5170, who4_104965); }); truthy(t265165) ? t265165 : get(G.LOOKS4_5170, NM(910), SITE(175712)); })); copyInto(t265163, o_104966); Value{t265163}; });
(void)({ const Value t265168 = ({ const Value t265167 = ({ const Value t265166 = get(o_104966, NM(122), SITE(175713)); truthy(t265166) ? t265166 : Value(0.0); }); set(q2_104968, NM(122), t265167, SITE(175714)); t265167; }); set(q2_104968, NM(123), t265168, SITE(175715)); t265168; });
if ((!truthy(y_104967) && !equal(get(o_104966, NM(315), SITE(175716)), Value(0.0)))) {
(void)({ const Value t265169 = p_104963; ({ const Value t265170[] = {a2_104964, Value(0.32), Value(0.42), Value(0.045)}; invoke(t265169, NM(315), SITE(175717), t265170, uint32_t(4)); }); });
}
(void)({ const Value t265171[] = {p_104963, a2_104964, y_104967, Value(function(w19998, "", 2, {q2_104968}, 2))}; call(G.px2_5290, undefined, t265171, uint32_t(4)); });
return undefined;
}
// live 167932
Value w20088(const Call& c) { Globals& G = *now_; (void)c;     Value p_105296 = c[0]; Value t_105297 = c[1]; 
Value u_105298 = ({ const Value t265906[] = {t_105297, Value(2.6), Value(3.6)}; call(G.st3_5365, undefined, t265906, uint32_t(3)); }); Value v_105299 = ({ const Value t265907[] = {t_105297, Value(4.0), Value(4.8)}; call(G.st3_5365, undefined, t265907, uint32_t(3)); }); Value x_105300 = ({ const Value t265908[] = {Value(3.05), Value(2.35), u_105298}; call(G.mix38_5410, undefined, t265908, uint32_t(3)); });
(void)({ const Value t265909[] = {p_105296, x_105300, TX(17371), made(SHAPE(2746), {t_105297, Value((less(t_105297, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_105297, Value(2.5), 0) ? made(SHAPE(1367), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_105297, Value(5.0), 0) ? made(SHAPE(1367), {listed({({ const Value t265910[] = {Value(0.3), Value(0.46), v_105299}; call(G.mix38_5410, undefined, t265910, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1378), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t265911[] = {Value((num(t_105297) * 5.0))}; call(G.sin9_5413, undefined, t265911, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t265912[] = {Value((num(t_105297) * 2.0))}; call(G.sin9_5413, undefined, t265912, uint32_t(1)); }))))})))})}; call(G.man2_5418, undefined, t265909, uint32_t(4)); });
(void)({ const Value t265913[] = {p_105296, Value(5.0), Value(0.6)}; call(G.bar2_5437, undefined, t265913, uint32_t(3)); });
(void)({ const Value t265914[] = {p_105296, Value(0.75)}; call(G.till_5438, undefined, t265914, uint32_t(2)); });
if (less(t_105297, Value(2.5), 0)) {
(void)({ const Value t265915[] = {p_105296, Value(3.5), Value(1.09), TX(1738)}; call(G.cup3_5428, undefined, t265915, uint32_t(4)); });
} else {
if (less(t_105297, Value(4.8), 0)) {
(void)({ const Value t265916[] = {p_105296, Value((num(x_105300) - num(({ const Value t265917[] = {Value(0.32), Value(0.48), v_105299}; call(G.mix38_5410, undefined, t265917, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_105299))))), TX(1738)}; call(G.cup3_5428, undefined, t265916, uint32_t(4)); });
}
}
Value c2_105301 = (less(t_105297, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t265918(({ Arr* t265919 = array(2); spread(t265919, c2_105301); t265919->push(Value(1.66)); Value{t265919}; })); t265918.next();) { Value a2_105302 = t265918.now();
(void)({ const Value t265920[] = {p_105296, a2_105302, Value(0.99), TX(1738)}; call(G.cup3_5428, undefined, t265920, uint32_t(4)); });
}
for (Walk t265921(({ Arr* t265922 = array(2); spread(t265922, c2_105301); t265922->push(Value(1.66)); Value{t265922}; })); t265921.next();) { Value a2_105303 = t265921.now();
(void)({ const Value t265923[] = {p_105296, t_105297, a2_105303, Value(1.12)}; call(G.steam3_5426, undefined, t265923, uint32_t(4)); });
}
return undefined;
}
// kid 168267
Value w20140(const Call& c) { (void)c;     Value q2_105435 = c[0]; 
return made(SHAPE(2754), {Value(8.6), Value(9.0), listed({TX(6583), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(984), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(3932), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(984), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(3932), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(984), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(3932), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4421), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6729), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w20141, "live", 2, {}, 2)), Value(function(w20148, "over", 1, {}, 2))});
}
// pick5 168689
Value w20210(const Call& c) { (void)c;     Value d_105610 = c[0]; 
return (equal(get(d_105610, NM(135), SITE(176384)), TX(2763)) ? add(TX(2763), ({ const Value t266902 = get(d_105610, NM(80), SITE(176382)); truthy(t266902) ? t266902 : TX(204); })) : get(d_105610, NM(135), SITE(176383)));
}
// live 170411
Value w20469(const Call& c) { Globals& G = *now_; (void)c;     Value p_106384 = c[0]; Value t_106385 = c[1]; Value q3_106386 = c[2]; 
bool right_106387 = equal(get(q3_106386, NM(919), SITE(177399)), TX(9)); double y_106388 = (num(get(q3_106386, NM(200), SITE(177400))) / 2.0); Value u_106389 = (right_106387 ? ({ const Value t268954[] = {q3_106386, t_106385, Value(0.9), Value(1.4)}; call(G.since_5511, undefined, t268954, uint32_t(4)); }) : Value(0.0)); double mn_106390 = (47.0 - (7.0 * num(u_106389))); double r_106391 = 0.235;
(void)({ const Value t268955 = p_106384; ({ const Value t268956[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t268955, NM(315), SITE(177401), t268956, uint32_t(4)); }); });
(void)({ const Value t268957[] = {p_106384, Value(0.38), Value(y_106388), Value(r_106391), Value(9.0), Value(mn_106390), made(SHAPE(2769), {TX(17293), (truthy(get(q3_106386, NM(523), SITE(177402))) ? Value(12.0) : add(t_106385, Value(4.0)))})}; call(G.clockface_5482, undefined, t268957, uint32_t(7)); });
(void)({ const Value t268958 = p_106384; ({ const Value t268959[] = {Value(0.3), Value((y_106388 + 0.1)), Value(0.1), Value(0.05), TX(7048), Value(0.0)}; invoke(t268958, NM(216), SITE(177403), t268959, uint32_t(6)); }); });
double a2_106392 = ((mn_106390 * num(G.TAU86_5462)) / 60.0);
if (right_106387) {
(void)({ double t268963 = ((0.38 + ((num(({ const Value t268960[] = {Value(a2_106392)}; call(G.sin11_5466, undefined, t268960, uint32_t(1)); })) * r_106391) * 0.55)) + 0.157); double t268964 = ((y_106388 + ((num(({ const Value t268961[] = {Value(a2_106392)}; call(G.cos10_5467, undefined, t268961, uint32_t(1)); })) * r_106391) * 0.55)) - 0.115); f5991(p_106384, TX(470), Value(t268963), Value(t268964), Value((-0.62)), 1.05, ({ Obj* t268962 = object(2); copyInto(t268962, get(G.CUFF_5515, NM(2058), SITE(177404))); t268962->put(NM(114), Value((-1.0))); Value{t268962}; })); });
} else {
(void)({ const Value t268965[] = {p_106384, t_106385, Value(0.66), Value((y_106388 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_5460, undefined, t268965, uint32_t(6)); });
}
return undefined;
}
// over 170488
Value w20490(const Call& c) { (void)c;     Value p_106448 = c[0]; 
return ({ const Value t269083 = p_106448; ({ const Value t269084[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t269083, NM(314), SITE(177459), t269084, uint32_t(5)); }); });
}
// pic 171213
Value w20643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_106923 = c[0]; Value t270233 = c[1]; if (t270233.undef()) t270233 = TX(2); Value here3_106924 = t270233; 
(void)({ const Value t270234 = name_106923; set(self, NM(64), t270234, SITE(178013)); t270234; });
(void)({ const Value t270235 = Value(object()); set(self, NM(457), t270235, SITE(178014)); t270235; });
(void)({ const Value t270239 = ({ const Value t270236[] = {({ const Value t270237 = here3_106924; ({ const Value t270238[] = {TX(197)}; invoke(t270237, NM(20), SITE(178015), t270238, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178016)), t270236, uint32_t(1)); }); set(self, NM(120), t270239, SITE(178017)); t270239; });
(void)({ const Value t270240 = Value(object()); set(self, NM(4016), t270240, SITE(178018)); t270240; });
for (Walk t270241(get(self, NM(120), SITE(178019))); t270241.next();) { Value q2_106925 = t270241.now();
if (({ Value t270243 = ({ const Value t270242[] = {q2_106925}; call(G.LOOK7_5470, undefined, t270242, uint32_t(1)); }); !equal(t270243, get(G.LOOKS4_5170, NM(910), SITE(178020))); })) {
(void)({ Value t270245; t270245 = ({ const Value t270246 = get(self, NM(1035), SITE(178021)); if (t270246.none()) goto L270244; ({ const Value t270247[] = {q2_106925}; invoke(t270246, NM(232), SITE(178022), t270247, uint32_t(1)); }); }); L270244: t270245; });
}
}
(void)({ const Value t270248 = null; set(self, NM(909), t270248, SITE(178023)); t270248; });
(void)({ const Value t270249 = ({ 0.0; undefined; }); set(self, NM(2102), t270249, SITE(178024)); t270249; });
(void)({ const Value t270253 = ({ const Value t270251 = ({ const Value t270250 = element(G.PLACES8_5509, name_106923); truthy(t270250) ? t270250 : get(G.PLACES8_5509, NM(4020), SITE(178025)); }); ({ const Value t270252[] = {made(SHAPE(2860), {get(self, NM(302), SITE(178026)), get(self, NM(919), SITE(178027))})}; call(t270251, undefined, t270252, uint32_t(1)); }); }); set(self, NM(426), t270253, SITE(178028)); t270253; });
(void)({ const double t270255 = (truthy(({ const Value t270254 = get(self, NM(1728), SITE(178029)); truthy(t270254) ? t270254 : get(self, NM(523), SITE(178030)); })) ? 30.0 : 0.0); set(self, NM(122), Value(t270255), SITE(178031)); t270255; });
(void)({ const double t270256 = 0.0; set(self, NM(1863), Value(t270256), SITE(178032)); t270256; });
(void)({ const double t270257 = 0.0; set(self, NM(3620), Value(t270257), SITE(178033)); t270257; });
(void)({ const Value t270262 = made(SHAPE(2859), {Value(0.0), ({ const Value t270260 = ({ const Value t270259 = ({ const Value t270258 = get(get(self, NM(426), SITE(178034)), NM(2115), SITE(178035)); truthy(t270258) ? t270258 : Value(array()); }); invoke(t270259, NM(211), SITE(178036), nullptr, uint32_t(0)); }); ({ const Value t270261[] = {Value(function(w20644, "", 2, {}, 2))}; invoke(t270260, NM(67), SITE(178037), t270261, uint32_t(1)); }); })}); set(self, NM(633), t270262, SITE(178038)); t270262; });
(void)({ const Value t270267 = ({ Arr* t270263 = array(1); spread(t270263, ({ const Value t270264[] = {({ const Value t270265 = get(get(self, NM(633), SITE(178039)), NM(2115), SITE(178040)); ({ const Value t270266[] = {Value(function(w20645, "", 1, {}, 2))}; invoke(t270265, NM(16), SITE(178041), t270266, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178042)), t270264, uint32_t(1)); })); Value{t270263}; }); set(self, NM(1895), t270267, SITE(178043)); t270267; });
(void)({ const Value t270268 = null; set(self, NM(88), t270268, SITE(178044)); t270268; });
(void)({ const bool t270269 = true; set(self, NM(1273), Value(t270269), SITE(178045)); t270269; });
return undefined;
}
// from3 171420
Value f20668(Value lines4_107010, Value at14_107011, Value name_107005, Value l_107008) { 
for (Walk t270547(lines4_107010); t270547.next();) { Value q2_107012 = t270547.now();
if (equal(element(q2_107012, 0.0), TX(1392))) {
(void)(at14_107011 = element(q2_107012, 1.0));
} else {
if (truthy(({ const Value t270548 = element(q2_107012, 0.0); !truthy(t270548) ? t270548 : Value(equal(at14_107011, name_107005)); }))) {
(void)({ const Value t270549 = l_107008; ({ const Value t270550[] = {element(q2_107012, 0.0)}; invoke(t270549, NM(232), SITE(178310), t270550, uint32_t(1)); }); });
}
}
}
return undefined;
}
// coatIn 171577
Value w20692(const Call& c) { (void)c;     Value v_107049 = c[0]; 
return (truthy(({ const Value t270771 = regex(TX(6403), ""); ({ const Value t270772[] = {v_107049}; invoke(t270771, NM(210), SITE(178588), t270772, uint32_t(1)); }); })) ? Value(num(v_107049)) : v_107049);
}
// look7 172045
Value f20765(Value c2_107173) { Globals& G = *now_; 
return made(SHAPE(1043), {get(c2_107173, NM(110), SITE(179352)), ({ const Value t271445[] = {c2_107173}; call(G.coatOf_4689, undefined, t271445, uint32_t(1)); })});
}
// function 172137
Value w20811(const Call& c) { (void)c;     Value c2_107278 = c[0]; 
return get(c2_107278, NM(1961), SITE(179694));
}
// w 172186
Value f20834(Value x_107327, Value y_107328, double lead_107317) { 
return (less(x_107327, y_107328, 1) ? TX(18254) : (less(x_107327, y_107328, 0) ? glue({TX(18255), ({ const Value t271956 = Value(std::fabs(lead_107317)); ({ const Value t271957[] = {Value(2.0)}; invoke(t271956, NM(174), SITE(179851), t271957, uint32_t(1)); }); }), TX(16172)}) : TX(18256)));
}
// garageCars 172396
Value w20917(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t272501 = array(2); spread(t272501, G.cars5_5557); spread(t272501, ({ const Value t272502[] = {({ const Value t272503 = call(G.built2_5558, undefined, nullptr, uint32_t(0)); ({ const Value t272504[] = {Value(function(w20918, "", 1, {}, 2))}; invoke(t272503, NM(16), SITE(180373), t272504, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180374)), t272502, uint32_t(1)); })); Value{t272501}; });
}
// function 172646
Value w20943(const Call& c) { Globals& G = *now_; (void)c;     Value t_107532 = c[0]; Value sec7_107533 = c[1]; Value who4_107534 = c[2]; 
Value e_107535 = ({ const Value t272629[] = {TX(13781)}; call(G.__5552, undefined, t272629, uint32_t(1)); });
(void)({ const Value t272630[] = {G.capT_5603}; call(global(NM(1214), SITE(180537)), undefined, t272630, uint32_t(1)); });
(void)({ const bool t272631 = !truthy(t_107532); set(e_107535, NM(952), Value(t272631), SITE(180538)); t272631; });
if (!truthy(t_107532)) {
return undefined;
}
(void)({ const Value t272632 = t_107532; set(e_107535, NM(2316), t272632, SITE(180539)); t272632; });
if (truthy(who4_107534)) {
{
Value b_107536 = ({ const Value t272633 = global(NM(5), SITE(180540)); ({ const Value t272634[] = {TX(572)}; invoke(t272633, NM(39), SITE(180541), t272634, uint32_t(1)); }); });
(void)({ const Value t272635 = who4_107534; set(b_107536, NM(2316), t272635, SITE(180542)); t272635; });
(void)({ const Value t272636 = e_107535; ({ const Value t272637[] = {b_107536, TX(197)}; invoke(t272636, NM(4046), SITE(180543), t272637, uint32_t(2)); }); });
}
}
(void)(G.capT_5603 = ({ const Value t272638[] = {Value(function(w20944, "", 0, {e_107535}, 2)), Value((num(sec7_107533) * 1000.0))}; call(global(NM(1030), SITE(180544)), undefined, t272638, uint32_t(2)); }));
return undefined;
}
// function 173756
Value w21062(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_5732;
}
// togAbs 173937
Value w21098(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273585[] = {TX(4853)}; call(G.flip3_5759, undefined, t273585, uint32_t(1)); });
}
// showName 174044
Value w21107(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273618 = get(G.body2_5553, NM(18), SITE(181481)); ({ const Value t273619[] = {TX(13786)}; invoke(t273618, NM(232), SITE(181482), t273619, uint32_t(1)); }); });
(void)({ const Value t273620[] = {G.namedT_5768}; call(global(NM(1214), SITE(181483)), undefined, t273620, uint32_t(1)); });
(void)(G.namedT_5768 = ({ const Value t273621[] = {Value(function(w21108, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(1030), SITE(181484)), undefined, t273621, uint32_t(2)); }));
return undefined;
}
// long4 174094
Value w21116(const Call& c) { (void)c;     Value o_107710 = c[0]; 
return Value(less(lengthOf(o_107710, SITE(181512)), Value(5.0), 1));
}
// anim 174688
Value w21248(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5579, NM(1034), SITE(182256)), NM(2368), SITE(182257));
}
// function 174869
Value w21320(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t274671 = true; set(G.S36_5579, NM(1721), Value(t274671), SITE(182416)); t274671; });
(void)({ const Value t274672 = G.host3_5560; ({ const Value t274673[] = {TX(4889), made(SHAPE(61), {Value(0.0)})}; invoke(t274672, NM(2317), SITE(182417), t274673, uint32_t(2)); }); });
return undefined;
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f20, "roadshape.js:74 at14"},
{(const void*)f103, "mould.js:16 watch2"},
{(const void*)w138, "germanykit.js:16 roof"},
{(const void*)w259, "window.js:9 function"},
{(const void*)w360, "road.js:161 function"},
{(const void*)w385, "road.js:42 function"},
{(const void*)f417, "road.js:183 made4"}, {(const void*)w417, "road.js:183 made4"},
{(const void*)f448, "road.js:220 heavens"},
{(const void*)f485, "roadcars.js:118 paintwork"},
{(const void*)f488, "roadcars.js:131 beacon"},
{(const void*)f506, "roadsolid.js:26 f3"},
{(const void*)f510, "massif.js:18 skyline"},
{(const void*)w608, "figure.js:212 rod"},
{(const void*)w621, "figure.js:212 tray"},
{(const void*)f717, "wildkin.js:53 neck"},
{(const void*)f878, "restplace.js:60 tree"},
{(const void*)w929, "stationlocal.js:64 function"},
{(const void*)g1041, "stationlocal.js:132 function"}, {(const void*)w1041, "stationlocal.js:132 function"},
{(const void*)w1138, "stationwild.js:30 function"},
{(const void*)g1217, "stationwild.js:61 function"}, {(const void*)w1217, "stationwild.js:61 function"},
{(const void*)g1242, "stationrest.js:10 trip"}, {(const void*)w1242, "stationrest.js:10 trip"},
{(const void*)w1481, "stationway.js:57 function"},
{(const void*)f1517, "roadherd.js:73 board2"},
{(const void*)f1519, "carlines.js:75 lean"},
{(const void*)f1584, "carart.js:1220 f3"},
{(const void*)f1605, "carart.js:1243 f3"},
{(const void*)w1834, "groundwork.js:25 function"},
{(const void*)w2084, "roadview.js:482 function"},
{(const void*)f2116, "roadview.js:580 zf"},
{(const void*)w2244, "roadview.js:183 get"},
{(const void*)f2343, "roadview.js:795 alone"},
{(const void*)w2361, "alpsvillage.js:34 function"},
{(const void*)w2516, "nevadaland.js:146 function"},
{(const void*)w2614, "africalittles.js:21 function"},
{(const void*)w2667, "stalls.js:30 function"},
{(const void*)w2679, "stalls.js:51 function"},
{(const void*)f2682, "africamarket.js:63 bazaar"}, {(const void*)w2682, "africamarket.js:63 bazaar"},
{(const void*)w2694, "africamarket.js:69 function"},
{(const void*)f2766, "asiaview.js:376 dress2"}, {(const void*)w2766, "asiaview.js:376 dress2"},
{(const void*)w2796, "asiaplaces.js:59 function"},
{(const void*)w2994, "grains.js:7 much2"},
{(const void*)w3101, "mooncity.js:108 function"},
{(const void*)f3125, "mooncity.js:125 rails"},
{(const void*)w3128, "mooncity.js:128 function"},
{(const void*)w3281, "moonlockview.js:90 function"},
{(const void*)f3290, "moonlockview.js:107 folk"},
{(const void*)f3296, "moonlockview.js:111 G16"},
{(const void*)w3339, "dreamview.js:51 function"},
{(const void*)w3343, "dreamview.js:58 much"},
{(const void*)w3466, "japantokyo.js:135 function"},
{(const void*)w3467, "japantokyo.js:135 function"},
{(const void*)f3612, "japanplaces.js:6 f3"},
{(const void*)f3671, "coarse.js:47 W8"},
{(const void*)f3758, "borewall.js:49 M7"},
{(const void*)w3830, "sites.js:315 function"},
{(const void*)w3862, "sites.js:350 function"},
{(const void*)w3879, "mend.js:19 function"},
{(const void*)w3929, "form3.js:35 function"},
{(const void*)f4087, "houses.js:32 rise"},
{(const void*)f4239, "lines.js:12 picture3"},
{(const void*)f4260, "tokyo.js:35 quad2"},
{(const void*)w4374, "solid.js:18 function"},
{(const void*)f4603, "traffic.js:442 ustail"},
{(const void*)f4651, "moonview.js:32 put6"},
{(const void*)f4710, "scene.js:215 person4"}, {(const void*)w4710, "scene.js:215 person4"},
{(const void*)w4759, "garage.js:12 function"},
{(const void*)w4764, "ground.js:29 function"},
{(const void*)w4832, "builder.js:104 function"},
{(const void*)w4926, "builder.js:136 function"},
{(const void*)w4988, "career.js:265 decide"},
{(const void*)w5027, "career.js:386 function"},
{(const void*)w5065, "career.js:520 function"},
{(const void*)w5114, "career.js:747 function"},
{(const void*)w5142, "career.js:843 function"},
{(const void*)w5253, "shoprudy.js:31 function"},
{(const void*)w5276, "shoprudy.js:39 function"},
{(const void*)w5334, "shopunder.js:28 function"},
{(const void*)w5386, "shopollie.js:70 function"},
{(const void*)w5420, "shopollie.js:132 function"},
{(const void*)w5433, "shopollie.js:171 at"},
{(const void*)f5434, "shopdrive.js:17 plan6"}, {(const void*)w5434, "shopdrive.js:17 plan6"},
{(const void*)w5583, "shopshed.js:136 at"},
{(const void*)w5681, "shopshed.js:259 at"},
{(const void*)w5801, "shopacts.js:67 function"},
{(const void*)f5828, "shopacts.js:109 rollbar"}, {(const void*)w5828, "shopacts.js:109 rollbar"},
{(const void*)w5835, "shopacts.js:131 at"},
{(const void*)f5982, "storynear.js:37 head5"},
{(const void*)f5983, "storynear.js:67 bust2"},
{(const void*)w6002, "storyart.js:152 over"},
{(const void*)f6051, "main.js:313 screenful"}, {(const void*)w6051, "main.js:313 screenful"},
{(const void*)w6143, "draw.js:44 constructor"},
{(const void*)w6156, "draw.js:86 clear"},
{(const void*)w6216, "draw.js:211 constructor"},
{(const void*)w6299, "dials2.js:104 max"},
{(const void*)w6457, "dials.js:39 text"},
{(const void*)f6462, "dials.js:51 X"},
{(const void*)w6569, "dials.js:241 back"},
{(const void*)w6668, "dials.js:421 cell"},
{(const void*)w6693, "dials.js:446 live"},
{(const void*)w6697, "dials.js:451 pos"},
{(const void*)w6814, "clocks.js:208 core"},
{(const void*)w6918, "report.js:41 function"},
{(const void*)w6966, "roadshape.js:22 lanesOf"},
{(const void*)w7027, "built.js:32 function"},
{(const void*)w7082, "germanykit.js:69 mirror"},
{(const void*)w7100, "form.js:43 arcTo"},
{(const void*)w7125, "water.js:60 list"},
{(const void*)w7146, "germanyview.js:6 area"},
{(const void*)w7432, "germanysights.js:86 oldskyline"},
{(const void*)w7545, "germanyland.js:135 function"},
{(const void*)w7562, "germanyland.js:173 function"},
{(const void*)w7667, "europe.js:23 birch"},
{(const void*)w7690, "road.js:247 countsDown"},
{(const void*)w7695, "edgelight.js:7 from"},
{(const void*)w7849, "roadclose.js:85 function"},
{(const void*)w7919, "roadhand.js:19 rail"},
{(const void*)w8136, "figure.js:112 scratch"},
{(const void*)w8220, "roadbeasts.js:61 own2"},
{(const void*)f8242, "roadside.js:48 grow3"},
{(const void*)w8290, "roadyard.js:64 function"},
{(const void*)w8317, "stationroom.js:24 function"},
{(const void*)w8425, "stationlocal.js:15 roofBird"},
{(const void*)g8433, "stationlocal.js:25 function"}, {(const void*)w8433, "stationlocal.js:25 function"},
{(const void*)w8454, "stationwild.js:7 ride2"},
{(const void*)w8463, "stationrest.js:31 function"},
{(const void*)w8465, "stationrest.js:32 function"},
{(const void*)g8489, "stationplays.js:77 function"}, {(const void*)w8489, "stationplays.js:77 function"},
{(const void*)g8547, "stationplays.js:110 function"}, {(const void*)w8547, "stationplays.js:110 function"},
{(const void*)w8645, "stationlife.js:111 function"},
{(const void*)w8709, "stationlife.js:199 lane"},
{(const void*)w8715, "stationlife.js:203 solids"},
{(const void*)w8716, "stationlife.js:204 inside"},
{(const void*)w8736, "stationlife.js:223 function"},
{(const void*)f9008, "carart.js:1344 t"}, {(const void*)w9008, "carart.js:1344 t"},
{(const void*)w9057, "shopthings.js:1 hoist"},
{(const void*)w9099, "roadage.js:53 function"},
{(const void*)w9196, "cloudpaint.js:18 read2"},
{(const void*)f9320, "weather.js:171 edge5"},
{(const void*)f9410, "wild.js:146 side7"},
{(const void*)w9449, "weatherview.js:83 function"},
{(const void*)w9511, "shopthings.js:48 function"},
{(const void*)w9548, "shopthings.js:113 radio"},
{(const void*)w9550, "shopthings.js:114 function"},
{(const void*)w9564, "shopthings.js:124 dog"},
{(const void*)w9570, "shopthings.js:130 function"},
{(const void*)w9835, "alpssights.js:59 oldfort"},
{(const void*)w9860, "alpssights.js:102 marble"},
{(const void*)w9877, "alpsvillage.js:13 function"},
{(const void*)w9927, "alpsland.js:13 vineyards"},
{(const void*)w9949, "alpsland.js:32 has"},
{(const void*)w9967, "alpsland.js:89 ashore"},
{(const void*)w9983, "alpsregions.js:14 species"},
{(const void*)w10126, "nevadaview.js:41 pinyon"},
{(const void*)w10164, "nevadaview.js:227 arch"},
{(const void*)w10175, "nevadaview.js:235 function"},
{(const void*)f10239, "nevadaview.js:341 r"},
{(const void*)w10243, "nevadaview.js:343 roof"},
{(const void*)w10281, "nevadaland.js:31 palmtree"},
{(const void*)w10724, "nevadacity.js:113 raftcamp"},
{(const void*)f10774, "africaplants.js:20 h4"},
{(const void*)w10776, "africaplants.js:22 maize"},
{(const void*)w10833, "africalittles.js:17 basin"},
{(const void*)w10875, "africalittles.js:48 leopard"},
{(const void*)w10947, "africaview.js:17 function"},
{(const void*)w10997, "africaview.js:61 function"},
{(const void*)w11088, "africamarket.js:25 goats"},
{(const void*)w11244, "asiaview.js:302 rear"},
{(const void*)w11261, "asiaview.js:327 buffalo"},
{(const void*)w11312, "asiaplaces.js:18 toddy"},
{(const void*)w11338, "asiaplaces.js:168 function"},
{(const void*)w11357, "asiaplaces.js:187 function"},
{(const void*)w11419, "africaplaces.js:7 flip"},
{(const void*)w11428, "africaplaces.js:22 bay"},
{(const void*)w11492, "africaplaces.js:176 coralruins"},
{(const void*)w11545, "africa.js:9 day11"},
{(const void*)w11549, "africa.js:9 school"},
{(const void*)w11579, "africa.js:77 dry"},
{(const void*)w11644, "asiabazaar.js:35 bikes"},
{(const void*)w11771, "floridaview.js:133 condo"},
{(const void*)w11873, "floridaview.js:258 pelicanposts"},
{(const void*)w11978, "floridaplaces.js:167 wallart"},
{(const void*)w11982, "floridaplaces.js:172 towngate"},
{(const void*)w12031, "floridaplaces.js:220 canefire"},
{(const void*)w12128, "floridacity.js:44 function"},
{(const void*)w12187, "florida.js:94 function"},
{(const void*)w12192, "florida.js:108 species"},
{(const void*)w12197, "florida.js:153 function"},
{(const void*)w12220, "moonplace.js:10 under"},
{(const void*)w12291, "moonstamp.js:78 crystal"},
{(const void*)f12403, "mooncity.js:15 wall4"},
{(const void*)w12558, "moonstation.js:18 open"},
{(const void*)w12569, "moonstation.js:66 glass"},
{(const void*)w12595, "dreamview.js:15 hx6"},
{(const void*)w12608, "dreamview.js:99 c4"},
{(const void*)w12668, "dream.js:15 flat6"},
{(const void*)w12684, "japankit.js:15 higan"},
{(const void*)w12710, "japankit.js:48 halo4"},
{(const void*)w12733, "japankit.js:93 crown2"},
{(const void*)w12987, "japanlittles.js:75 crows"},
{(const void*)w13045, "japanlittles.js:133 boars"},
{(const void*)w13101, "japan.js:6 ridge6"},
{(const void*)w13134, "japan.js:91 function"},
{(const void*)w13141, "track.js:9 true"},
{(const void*)w13157, "stamps.js:11 function"},
{(const void*)w13190, "stamps.js:54 one"},
{(const void*)w13194, "stamps.js:75 function"},
{(const void*)w13212, "gallery.js:5 near8"},
{(const void*)f13248, "rails.js:69 place9"},
{(const void*)f13257, "rails.js:76 box10"},
{(const void*)w13589, "moon.js:91 function"},
{(const void*)w13611, "moon.js:112 function"},
{(const void*)w13626, "moon.js:126 function"},
{(const void*)f13645, "moon.js:135 D9"},
{(const void*)w13684, "moon.js:157 function"},
{(const void*)f14112, "scene.js:190 P14"},
{(const void*)w14282, "pen.js:43 box"},
{(const void*)w14305, "traffic.js:6 N4"},
{(const void*)w14346, "traffic.js:100 lid"},
{(const void*)w14443, "traffic.js:279 function"},
{(const void*)w14448, "traffic.js:284 function"},
{(const void*)w14452, "traffic.js:288 face"},
{(const void*)w14471, "traffic.js:316 function"},
{(const void*)w14504, "traffic.js:391 pair2"},
{(const void*)w14508, "traffic.js:402 nose"},
{(const void*)w14527, "traffic.js:429 first"},
{(const void*)w14529, "traffic.js:430 back"},
{(const void*)w14626, "traffic.js:606 nose"},
{(const void*)w14642, "traffic.js:629 moontail"},
{(const void*)w14656, "traffic.js:648 lid"},
{(const void*)w14683, "traffic.js:670 back"},
{(const void*)w14717, "eight.js:143 dash"},
{(const void*)w14791, "young.js:19 paint2"},
{(const void*)w14793, "young.js:22 dress6"},
{(const void*)w14864, "young.js:622 front"},
{(const void*)w14970, "icons.js:25 vent5"},
{(const void*)f15044, "cars3.js:19 c2"},
{(const void*)f15056, "cars3.js:99 p"},
{(const void*)w15064, "cars3.js:168 rear"},
{(const void*)w15080, "cars3.js:317 dash"},
{(const void*)w15137, "cars2.js:428 bonnet"},
{(const void*)w15220, "hoods.js:82 draw"},
{(const void*)w15253, "out.js:6 function"},
{(const void*)w15371, "rules.js:47 stopsItself"},
{(const void*)w15395, "herd.js:36 function"},
{(const void*)w15667, "room.js:33 round"},
{(const void*)w15694, "room.js:68 function"},
{(const void*)w15709, "young.js:53 door"},
{(const void*)w15748, "icons.js:4 far5"},
{(const void*)w15775, "cars2.js:33 door"},
{(const void*)w15777, "cars2.js:40 function"},
{(const void*)w15823, "cab.js:61 function"},
{(const void*)w15877, "scene.js:87 function"},
{(const void*)w15889, "scene.js:103 smooth2"},
{(const void*)w15934, "scene.js:252 run5"},
{(const void*)w15965, "scene.js:353 lean"},
{(const void*)w15970, "scene.js:360 leaves"},
{(const void*)w15984, "scene.js:406 fetchGear"},
{(const void*)w16011, "scene.js:557 swapped"},
{(const void*)f16018, "scene.js:588 X"},
{(const void*)w16043, "scene.js:626 helm"},
{(const void*)w16226, "profile.js:15 add"},
{(const void*)w16241, "garage.js:20 function"},
{(const void*)w16334, "crowd.js:153 walking"},
{(const void*)w16421, "surroundlife.js:17 function"},
{(const void*)w16525, "surroundlife.js:126 function"},
{(const void*)w16533, "surroundlife.js:134 function"},
{(const void*)w16548, "surroundlife.js:151 function"},
{(const void*)w16560, "surroundlife.js:163 function"},
{(const void*)w16619, "surroundlife.js:210 function"},
{(const void*)w16661, "surround.js:58 function"},
{(const void*)w16705, "surround.js:104 function"},
{(const void*)w16763, "surround.js:162 function"},
{(const void*)w16912, "station.js:127 function"},
{(const void*)w16944, "station.js:177 ground"},
{(const void*)w17099, "announcer.js:114 function"},
{(const void*)w17202, "venue.js:43 function"},
{(const void*)w17205, "venue.js:47 lie"},
{(const void*)w17216, "venue.js:57 tell"},
{(const void*)w17232, "venue.js:92 function"},
{(const void*)w17304, "venue.js:177 pools"},
{(const void*)w17372, "tour.js:50 watch"},
{(const void*)w17429, "tour.js:184 function"},
{(const void*)f17455, "tour.js:230 wide_"},
{(const void*)w17577, "story.js:95 log"},
{(const void*)w17598, "story.js:132 ask"},
{(const void*)w17603, "story.js:140 with"},
{(const void*)w17704, "story.js:319 then"},
{(const void*)w17838, "career.js:24 say2"},
{(const void*)w17914, "career.js:245 function"},
{(const void*)w17983, "career.js:410 sellerOf"},
{(const void*)w18051, "career.js:497 text"},
{(const void*)w18124, "career.js:569 function"},
{(const void*)w18156, "career.js:602 function"},
{(const void*)w18199, "career.js:649 loanSizes"},
{(const void*)w18271, "career.js:963 function"},
{(const void*)w18304, "career.js:1001 function"},
{(const void*)w18317, "career.js:1007 season"},
{(const void*)w18398, "career.js:1048 function"},
{(const void*)w18508, "shoprudy.js:66 function"},
{(const void*)w18538, "shopmarta.js:1 still"},
{(const void*)w18582, "shopmarta.js:42 function"},
{(const void*)w18734, "shopollie.js:116 function"},
{(const void*)w18874, "shopdrive.js:63 function"},
{(const void*)w18888, "shopdrive.js:70 things17"},
{(const void*)w18987, "shophome.js:131 function"},
{(const void*)w19009, "shophome.js:138 at"},
{(const void*)w19312, "shoplife.js:55 function"},
{(const void*)w19358, "shopsound.js:18 takes"},
{(const void*)w19417, "shop.js:33 ends"},
{(const void*)w19484, "shop.js:96 function"},
{(const void*)w19542, "shopview.js:40 function"},
{(const void*)w19614, "shopbig.js:8 trophy"},
{(const void*)w19631, "shopbig.js:61 hourOf2"},
{(const void*)w19797, "firstevening.js:55 leave"},
{(const void*)f19887, "firstevening.js:190 bar3"},
{(const void*)w19997, "weekcard.js:24 man2"},
{(const void*)w20088, "weekcard.js:116 live"},
{(const void*)w20140, "weekcard.js:149 kid"},
{(const void*)w20210, "weekcard.js:196 pick5"},
{(const void*)w20469, "storyart.js:171 live"},
{(const void*)w20490, "storyart.js:180 over"},
{(const void*)w20643, "storyart.js:246 pic"},
{(const void*)f20668, "storyview.js:32 from3"},
{(const void*)w20692, "careerview.js:8 coatIn"},
{(const void*)f20765, "careerview.js:140 look7"},
{(const void*)w20811, "careerview.js:193 function"},
{(const void*)f20834, "careerview.js:209 w"},
{(const void*)w20917, "main.js:21 garageCars"},
{(const void*)w20943, "main.js:89 function"},
{(const void*)w21062, "main.js:295 function"},
{(const void*)w21098, "main.js:322 togAbs"},
{(const void*)w21107, "main.js:337 showName"},
{(const void*)w21116, "main.js:352 long4"},
{(const void*)w21248, "main.js:473 anim"},
{(const void*)w21320, "main.js:500 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
