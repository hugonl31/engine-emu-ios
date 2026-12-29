#include "game.hpp"
// speak 1336
Value f17(Value spot6_6753, Value el2_6754) { Globals& G = *now_; 
(void)({ Value t133 = G.SAY_123; ({ const Value t132 = ({ const Value t131 = ({ Value t129; t129 = ({ const Value t130 = spot6_6753; if (t130.none()) goto L128; get(t130, NM(30), SITE(78)); }); L128: t129; }); truthy(t131) ? t131 : Value(0.0); }); set(t133, NM(30), t132, SITE(79)); t132; }); });
if ((equal(Value(kindOf(globalOr(NM(31)))), TX(24)) || !truthy(get(global(NM(31), SITE(80)), NM(32), SITE(81))))) {
return undefined;
}
Value ask2_6755 = (truthy(spot6_6753) ? glue({get(spot6_6753, NM(0), SITE(82)), TX(25), get(spot6_6753, NM(30), SITE(83)), TX(25), get(spot6_6753, NM(33), SITE(84)), TX(25), global(NM(34), SITE(85)), TX(25), global(NM(35), SITE(86))}) : TX(26));
if (truthy(({ const bool t134 = equal(ask2_6755, G.asked_125); !t134 ? Value(t134) : Value(Jmod((G.again_126 = (G.again_126 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_125 = ask2_6755);
Value B12_6756 = get(global(NM(31), SITE(87)), NM(32), SITE(88)); Value r_6757 = ({ const Value t136 = spot6_6753; !truthy(t136) ? t136 : ({ const Value t135 = el2_6754; invoke(t135, NM(36), SITE(89), nullptr, uint32_t(0)); }); }); Value k_6758 = (truthy(spot6_6753) ? ({ const Value t142 = ({ const Value t140 = listed({({ Value t137 = get(r_6757, NM(37), SITE(90)); add(t137, get(spot6_6753, NM(0), SITE(91))); }), get(spot6_6753, NM(30), SITE(92)), Value(({ double t139 = ({ Value t138 = global(NM(35), SITE(93)); (num(t138) - num(get(r_6757, NM(38), SITE(94)))); }); (t139 - num(get(spot6_6753, NM(33), SITE(95)))); }))}); ({ const Value t141[] = {get(global(NM(39), SITE(96)), NM(40), SITE(97))}; invoke(t140, NM(41), SITE(98), t141, uint32_t(1)); }); }); invoke(t142, NM(42), SITE(99), nullptr, uint32_t(0)); }) : TX(26));
if (equal(k_6758, G.spoke_124)) {
return undefined;
}
(void)(G.spoke_124 = k_6758);
(void)({ const Value t143 = get(B12_6756, NM(43), SITE(100)); ({ const Value t144[] = {TX(27), Value(!!truthy(spot6_6753))}; invoke(t143, NM(44), SITE(101), t144, uint32_t(2)); }); });
if (truthy(spot6_6753)) {
(void)({ const Value t147 = ({ const Value t145 = k_6758; ({ const Value t146[] = {TX(25)}; invoke(t145, NM(45), SITE(102), t146, uint32_t(1)); }); }); ({ const Value t148[] = {Value(function(w18, "", 2, {B12_6756}, 2))}; invoke(t147, NM(12), SITE(103), t148, uint32_t(1)); }); });
}
return undefined;
}
// text 8560
Value w122(const Call& c) { (void)c;   const double m3_7370 = num(c.fn->held_()[0]); const Value c2_7365 = c.fn->held_()[1]; const Value K_7362 = c.fn->held_()[2]; const Value css11_7366 = c.fn->held_()[3]; const Value mixc14_7367 = c.fn->held_()[4]; const Value L3_7368 = c.fn->held_()[5]; const Value X_7376 = c.fn->held_()[6]; const Value Y_7377 = c.fn->held_()[7]; const Value x_7372 = c.fn->held_()[8]; Box* ox_7382 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7371 = c.fn->held_()[10]; const double y_7373 = num(c.fn->held_()[11]);  Value t_7573 = c[0]; Value a2_7574 = c[1]; Value b_7575 = c[2]; Value size2_7576 = c[3]; Value t1252 = c[4]; if (t1252.undef()) t1252 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_7577 = t1252; Value t1253 = c[5]; if (t1253.undef()) t1253 = TX(34); Value align_7578 = t1253; Value t1254 = c[6]; if (t1254.undef()) t1254 = Value(1.0); Value al_7579 = t1254; 
double px3_7580 = (num(size2_7576) * m3_7370);
if ((px3_7580 < 5.0)) {
return undefined;
}
(void)({ const Value t1255 = c2_7365; invoke(t1255, NM(54), SITE(813), nullptr, uint32_t(0)); });
(void)({ const Value t1258 = ({ const Value t1256 = K_7362; ({ const Value t1257[] = {Value(px3_7580), Value(700.0)}; invoke(t1256, NM(255), SITE(814), t1257, uint32_t(2)); }); }); set(c2_7365, NM(48), t1258, SITE(815)); t1258; });
(void)({ const Value t1259 = align_7578; set(c2_7365, NM(52), t1259, SITE(816)); t1259; });
(void)({ const Value t1262 = ({ const Value t1260[] = {({ const Value t1261[] = {q2_7577, get(L3_7368, NM(63), SITE(817)), Value((0.25 * num(get(L3_7368, NM(189), SITE(818)))))}; call(mixc14_7367, undefined, t1261, uint32_t(3)); }), al_7579}; call(css11_7366, undefined, t1260, uint32_t(2)); }); set(c2_7365, NM(49), t1262, SITE(819)); t1262; });
(void)({ const Value t1263 = c2_7365; ({ const Value t1264[] = {t_7573, f93(a2_7574, x_7372, ox_7382, m3_7370, dir_7371), Value(f94(b_7575, y_7373, m3_7370))}; invoke(t1263, NM(53), SITE(820), t1264, uint32_t(3)); }); });
(void)({ const Value t1265 = c2_7365; invoke(t1265, NM(61), SITE(821), nullptr, uint32_t(0)); });
return undefined;
}
// joints 16919
Value f347(Value j_9290, Box* levels_8862, Box* wished_8875, Box* REG_8854, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851) { 
return f326(levels_8862->v, j_9290, Value(function(w348, "", 0, {j_9290, Value(reinterpret_cast<uint64_t>(wished_8875), 0), Value(reinterpret_cast<uint64_t>(REG_8854), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0)}, 2)), 8.0);
}
// heavens 17520
Value f411(Value year_9481, Value day0_9482, Value t_9483, double lat2_9484, double lon_9485, double zone_9486) { Globals& G = *now_; if (missing(lon_9485)) lon_9485 = 10.0; if (missing(zone_9486)) zone_9486 = 1.0; 
Value day17_9487 = add(day0_9482, Value(std::floor((num(t_9483) / 24.0)))); double hr_9488 = (num(t_9483) - (std::floor((num(t_9483) / 24.0)) * 24.0)); double y_9489 = ({ double t5051 = ((2.0 * G.PI2_539) / 365.0); (t5051 * ((num(day17_9487) - 1.0) + ((hr_9488 - 12.0) / 24.0))); });
double eq_9490 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_9489))) - (0.032077 * std::sin(y_9489))) - (0.014615 * std::cos((2.0 * y_9489)))) - (0.040849 * std::sin((2.0 * y_9489)))));
double dec_9491 = ((((((0.006918 - (0.399912 * std::cos(y_9489))) + (0.070257 * std::sin(y_9489))) - (0.006758 * std::cos((2.0 * y_9489)))) + (0.000907 * std::sin((2.0 * y_9489)))) - (0.002697 * std::cos((3.0 * y_9489)))) + (0.00148 * std::sin((3.0 * y_9489))));
double ha_9492 = (((((((hr_9488 * 60.0) + eq_9490) + (4.0 * lon_9485)) - (60.0 * zone_9486)) / 4.0) - 180.0) * G.RAD2_540); Value sun_9493 = ({ const Value t5052[] = {Value(ha_9492), Value(dec_9491), Value(lat2_9484)}; call(G.altaz_552, undefined, t5052, uint32_t(3)); });
double d_9494 = ((num(add(Value(((num(({ const Value t5053 = global(NM(491), SITE(3264)); ({ const Value t5054[] = {year_9481, Value(0.0), Value(1.0)}; invoke(t5053, NM(492), SITE(3265), t5054, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_9487)) - 1.0) + ((hr_9488 - zone_9486) / 24.0)); double L3_9496 = f412(Value((218.316 + (13.176396 * d_9494)))); double M7_9497 = f412(Value((134.963 + (13.064993 * d_9494)))); double F6_9498 = f412(Value((93.272 + (13.22935 * d_9494)))); double lam2_9499 = (L3_9496 + ((6.289 * G.RAD2_540) * std::sin(M7_9497))); double bet_9500 = ((5.128 * G.RAD2_540) * std::sin(F6_9498)); double e_9501 = (23.439 * G.RAD2_540);
double ra_9502 = std::atan2(((std::sin(lam2_9499) * std::cos(e_9501)) - (std::tan(bet_9500) * std::sin(e_9501))), std::cos(lam2_9499)); double md_9503 = std::asin(((std::sin(bet_9500) * std::cos(e_9501)) + ((std::cos(bet_9500) * std::sin(e_9501)) * std::sin(lam2_9499)))); double lst_9504 = f412(Value(((280.46062 + (360.98564737 * d_9494)) + lon_9485)));
double g_9505 = f412(Value((357.528 + (0.9856003 * d_9494)))); double slon_9506 = ({ double t5056 = ({ double t5055 = f412(Value((280.46 + (0.9856474 * d_9494)))); (t5055 + ((1.915 * G.RAD2_540) * std::sin(g_9505))); }); (t5056 + ((0.02 * G.RAD2_540) * std::sin((2.0 * g_9505)))); }); double el2_9507 = std::acos(num(({ const Value t5057[] = {Value((std::cos(bet_9500) * std::cos((lam2_9499 - slon_9506)))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t5057, uint32_t(3)); }))); bool wax_9508 = (std::sin((lam2_9499 - slon_9506)) > 0.0);
Value orbit_9509 = Value(function(w413, "orbit", 1, {Value(d_9494)}, 2)); Value E2_9510 = ({ const Value t5058[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_9509, undefined, t5058, uint32_t(1)); });
Value planets_9511 = ({ const Value t5059 = G.PLANETS_550; ({ const Value t5060[] = {Value(function(w414, "", 1, {orbit_9509, E2_9510, Value(e_9501), Value(lst_9504), Value(lat2_9484)}, 2))}; invoke(t5059, NM(41), SITE(3266), t5060, uint32_t(1)); }); });
return made(SHAPE(65), {sun_9493, ({ Obj* t5061 = object(3); copyInto(t5061, ({ const Value t5062[] = {Value((lst_9504 - ra_9502)), Value(md_9503), Value(lat2_9484)}; call(G.altaz_552, undefined, t5062, uint32_t(3)); })); t5061->put(NM(190), Value(((1.0 - std::cos(el2_9507)) / 2.0))); t5061->put(NM(495), Value(wax_9508)); Value{t5061}; }), planets_9511, Value(lst_9504), Value(lat2_9484)});
}
// leg3 22581
Value f504(Value q2_10340, Value far6_10341, Value hx7_10254, Value h4_10253, Value P14_10251, bool going2_10250, Value bone2_10269, Value shorts_10276, Value o_10243, Value skin3_10263, Value tr_10261, bool big3_10252, Value tint4_10248, Value shoe_10264, Box* few_10265, Value got_10266, Value c2_10239, Value line8_10249, double w_10246) { Globals& G = *now_; 
Value a2_10342 = listed({add(hx7_10254, Value((truthy(far6_10341) ? (-0.02) : 0.02))), h4_10253}); Value b_10343 = (truthy(get(P14_10251, NM(618), SITE(4820))) ? listed({add(element(q2_10340, 0.0), hx7_10254), add(h4_10253, element(q2_10340, 1.0))}) : listed({add(element(q2_10340, 0.0), Value((going2_10250 ? 0.0 : 0.0))), add(element(q2_10340, 1.0), Value(0.05))})); const Value t7072 = listOf(({ const Value t7070[] = {a2_10342, b_10343, Value(0.432), Value(0.422), Value((truthy(({ const Value t7071 = get(P14_10251, NM(639), SITE(4821)); !truthy(t7071) ? t7071 : Value(!truthy(far6_10341)); })) ? 1.0 : 1.0))}; call(G.joint_725, undefined, t7070, uint32_t(5)); })); Value kn_10344 = element(t7072, 0.0); Value ft_10345 = element(t7072, 1.0);
if (less(get(P14_10251, NM(620), SITE(4822)), Value(1.2), 1)) {
{
(void)({ const Value t7074 = ({ const Value t7073[] = {element(a2_10342, 0.0), element(ft_10345, 0.0), Value(0.5)}; call(G.mix3_718, undefined, t7073, uint32_t(3)); }); put(kn_10344, Value(0.0), t7074); t7074; });
(void)({ const Value t7076 = add(({ const Value t7075[] = {element(a2_10342, 1.0), element(ft_10345, 1.0), Value(0.5)}; call(G.mix3_718, undefined, t7075, uint32_t(3)); }), Value(0.02)); put(kn_10344, Value(1.0), t7076); t7076; });
}
}
(void)({ Value t7079 = listed({a2_10342, kn_10344, ft_10345}); f497(t7079, Value(0.125), (truthy(({ const Value t7078 = shorts_10276; truthy(t7078) ? t7078 : ({ const Value t7077 = get(o_10243, NM(120), SITE(4823)); !truthy(t7077) ? t7077 : Value(!truthy(get(o_10243, NM(622), SITE(4824)))); }); })) ? skin3_10263 : tr_10261), few_10265, got_10266, c2_10239, big3_10252, line8_10249, w_10246); });
if (truthy(({ const Value t7084 = ({ const Value t7083 = ({ Value t7081; t7081 = ({ const Value t7082 = get(o_10243, NM(622), SITE(4825)); if (t7082.none()) goto L7080; get(t7082, NM(554), SITE(4826)); }); L7080: t7081; }); !truthy(t7083) ? t7083 : Value(!truthy(far6_10341)); }); !truthy(t7084) ? t7084 : Value(big3_10252); }))) {
(void)({ Value t7086 = listed({a2_10342, kn_10344, ft_10345}); f499(t7086, 0.03, ({ const Value t7085[] = {get(get(o_10243, NM(622), SITE(4827)), NM(554), SITE(4828))}; call(tint4_10248, undefined, t7085, uint32_t(1)); }), c2_10239, w_10246); });
}
if (truthy(shorts_10276)) {
(void)f497(listed({a2_10342, ({ const Value t7087[] = {a2_10342, kn_10344, Value(0.9)}; call(G.mid2_721, undefined, t7087, uint32_t(3)); })}), Value(0.15), tr_10261, few_10265, got_10266, c2_10239, big3_10252, line8_10249, w_10246);
}
(void)f497(listed({ft_10345, listed({({ Value t7088 = element(ft_10345, 0.0); add(t7088, Value((truthy(get(P14_10251, NM(618), SITE(4829))) ? 0.0 : 0.11))); }), ({ Value t7089 = element(ft_10345, 1.0); add(t7089, Value((truthy(get(P14_10251, NM(618), SITE(4830))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_10264, few_10265, got_10266, c2_10239, big3_10252, line8_10249, w_10246);
return undefined;
}
// straw 22866
Value f518(Value a2_10418, Value b_10419, Value S37_10397, Value tint4_10392, Value c2_10389, Value w_10390, Value line8_10393) { Globals& G = *now_; 
Value p_10420 = listed({add(element(S37_10397, 0.0), Value(0.13)), add(element(S37_10397, 1.0), Value(0.1))}); Value d_10421 = ({ const Value t7334[] = {Value((num(element(p_10420, 0.0)) - num(a2_10418))), Value((num(element(p_10420, 1.0)) - num(b_10419)))}; call(G.hypot2_715, undefined, t7334, uint32_t(2)); });
if (less(d_10421, Value(0.36), 1)) {
{
(void)({ Value t7336 = listed({listed({a2_10418, b_10419}), listed({add(a2_10418, Value(0.02)), add(b_10419, Value(0.1))})}); f516(t7336, 0.014, ({ const Value t7335[] = {TX(331)}; call(tint4_10392, undefined, t7335, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
}
(void)({ const Value t7338 = ({ const Value t7337[] = {TX(331)}; call(tint4_10392, undefined, t7337, uint32_t(1)); }); set(c2_10389, NM(140), t7338, SITE(5017)); t7338; });
(void)({ const Value t7340 = ({ const Value t7339[] = {Value(0.014), Value((0.9 * num(w_10390)))}; call(G.max2_712, undefined, t7339, uint32_t(2)); }); set(c2_10389, NM(144), t7340, SITE(5018)); t7340; });
(void)({ const Value t7341 = c2_10389; invoke(t7341, NM(141), SITE(5019), nullptr, uint32_t(0)); });
(void)({ const Value t7342 = c2_10389; ({ const Value t7343[] = {a2_10418, b_10419}; invoke(t7342, NM(148), SITE(5020), t7343, uint32_t(2)); }); });
(void)({ const Value t7344 = c2_10389; ({ const Value t7345[] = {add(a2_10418, Value(0.01)), add(b_10419, Value(0.09)), element(p_10420, 0.0), element(p_10420, 1.0)}; invoke(t7344, NM(329), SITE(5021), t7345, uint32_t(4)); }); });
(void)({ const Value t7346 = c2_10389; invoke(t7346, NM(145), SITE(5022), nullptr, uint32_t(0)); });
return undefined;
}
// function 28070
Value w792(const Call& c) { Globals& G = *now_; (void)c;   const Value K_11940 = c.fn->held_()[0]; const double z_11947 = num(c.fn->held_()[1]); const Value i_11941 = c.fn->held_()[2]; const Value s2_11943 = c.fn->held_()[3]; const double x_11948 = num(c.fn->held_()[4]); const double px3_11949 = num(c.fn->held_()[5]); const Value ahead2_11945 = c.fn->held_()[6]; const Value c2_11946 = c.fn->held_()[7]; const Value me_11942 = c.fn->held_()[8];   
double m3_11950 = ({ Value t12642 = get(K_11940, NM(166), SITE(8105)); (num(t12642) / num(add(Value(z_11947), get(K_11940, NM(257), SITE(8106))))); }); double sx_11952 = ((num(s2_11943) - num(get(i_11941, NM(64), SITE(8107)))) + x_11948); Value a2_11953 = f793((px3_11949 + 0.4), 1.4, get(G.AT_916, NM(859), SITE(8108)), K_11940, i_11941); Value b_11954 = (truthy(ahead2_11945) ? f793((sx_11952 + 0.98), 0.9, Value(z_11947), K_11940, i_11941) : f793((sx_11952 + 0.1), 0.86, Value(16.8), K_11940, i_11941)); Value mid6_11955 = (truthy(ahead2_11945) ? f793((sx_11952 + 0.1), (-0.35), Value(z_11947), K_11940, i_11941) : f793(((px3_11949 + sx_11952) / 2.0), 0.15, Value(17.4), K_11940, i_11941));
if (truthy(ahead2_11945)) {
{
Value q2_11962 = f793((sx_11952 - 0.55), 1.3, Value(z_11947), K_11940, i_11941);
(void)({ const Value t12643 = element(q2_11962, 0.0); put(a2_11953, Value(0.0), t12643); t12643; });
(void)({ const Value t12644 = element(q2_11962, 1.0); put(a2_11953, Value(1.0), t12644); t12644; });
}
}
(void)({ const Value t12647 = ({ const Value t12645 = K_11940; ({ const Value t12646[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t12645, NM(198), SITE(8109), t12646, uint32_t(1)); }); }); set(c2_11946, NM(140), t12647, SITE(8110)); t12647; });
(void)({ const double t12648 = Jmax(1.2, (0.07 * m3_11950)); set(c2_11946, NM(144), Value(t12648), SITE(8111)); t12648; });
if (equal(get(me_11942, NM(499), SITE(8112)), TX(648))) {
{
(void)({ const Value t12649 = c2_11946; invoke(t12649, NM(141), SITE(8113), nullptr, uint32_t(0)); });
(void)({ const Value t12650 = c2_11946; ({ Arr* t12651 = array(1); spread(t12651, a2_11953); const Value t12651r = invoke(t12650, NM(148), SITE(8114), t12651->a, uint32_t(t12651->n)); keep(t12651); t12651r; }); });
(void)({ const Value t12652 = c2_11946; ({ Arr* t12653 = array(2); spread(t12653, mid6_11955); spread(t12653, b_11954); const Value t12653r = invoke(t12652, NM(329), SITE(8115), t12653->a, uint32_t(t12653->n)); keep(t12653); t12653r; }); });
(void)({ const Value t12654 = c2_11946; invoke(t12654, NM(145), SITE(8116), nullptr, uint32_t(0)); });
}
}
const Value t12655 = listOf(f793((sx_11952 + 0.55), 0.0, Value(z_11947), K_11940, i_11941)); Value X_11956 = element(t12655, 0.0); Value Y_11957 = element(t12655, 1.0); Value tint4_11958 = Value(function(w794, "tint4", 1, {K_11940}, 2));
(void)f486(c2_11946, X_11956, Y_11957, Value(m3_11950), ({ Obj* t12656 = object(7); t12656->put(NM(95), (equal(get(me_11942, NM(499), SITE(8117)), TX(648)) ? TX(648) : TX(50))); t12656->put(NM(96), Value((truthy(ahead2_11945) ? 1.0 : (-1.0)))); t12656->put(NM(105), get(K_11940, NM(105), SITE(8118))); copyInto(t12656, G.DRIVER_941); copyInto(t12656, ((equal(get(get(get(K_11940, NM(101), SITE(8119)), NM(63), SITE(8120)), NM(1), SITE(8121)), TX(43)) && !truthy(({ const Value t12659 = get(get(K_11940, NM(101), SITE(8122)), NM(63), SITE(8123)); ({ const Value t12660[] = {get(K_11940, NM(101), SITE(8124)), get(i_11941, NM(64), SITE(8125))}; invoke(t12659, NM(867), SITE(8126), t12660, uint32_t(2)); }); }))) ? ({ const Value t12657[] = {K_11940, ({ Obj* t12658 = object(2); copyInto(t12658, G.DRIVER_941); t12658->put(NM(9), TX(624)); Value{t12658}; })}; call(G.outfit_901, undefined, t12657, uint32_t(2)); }) : Value(0.0))); t12656->put(NM(263), tint4_11958); t12656->put(NM(204), ({ const Value t12661 = K_11940; ({ const Value t12662[] = {({ const Value t12663 = K_11940; ({ const Value t12664[] = {get(K_11940, NM(204), SITE(8127)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t12663, NM(199), SITE(8128), t12664, uint32_t(3)); }); }), Value(0.85)}; invoke(t12661, NM(198), SITE(8129), t12662, uint32_t(2)); }); })); Value{t12656}; }));
return undefined;
}
// function 28241
Value w825(const Call& c) { (void)c;   const Value look7_12032 = c.fn->held_()[0]; const Value K_12020 = c.fn->held_()[1]; const Value P14_12033 = c.fn->held_()[2]; const Value r_12034 = c.fn->held_()[3];  Value B12_12085 = c[0]; 
return ({ const Value t12936 = look7_12032; ({ const Value t12937[] = {K_12020, B12_12085, P14_12033, r_12034}; invoke(t12936, NM(539), SITE(8305), t12937, uint32_t(4)); }); });
}
// play 28713
Value f855(Value a2_12255, Value home2_12256, Value S37_12247) { 
return ({ const Value t13569 = Value(function(w856, "", 0, {S37_12247, a2_12255, home2_12256}, 0)); call(t13569, undefined, nullptr, uint32_t(0)); });
}
// when 28865
Value w877(const Call& c) { (void)c;     Value N8_12309 = c[0]; 
return Value((less(get(N8_12309, NM(231), SITE(8811)), Value(325.0), 1) || less(get(N8_12309, NM(231), SITE(8812)), Value(10.0), 0)));
}
// function 28871
Value w879(const Call& c) { (void)c;   const Value v_12311 = c.fn->held_()[0]; const Value S37_12310 = c.fn->held_()[1];  Value a2_12313 = c[0]; Value i_12314 = c[1]; 
return ({ const Value t13922 = a2_12313; ({ const Value t13923[] = {({ Value t13924 = add(get(v_12311, NM(0), SITE(8833)), Value(1.0)); add(t13924, Value((num(i_12314) * 0.75))); }), Value(({ Value t13925 = get(v_12311, NM(91), SITE(8834)); (num(t13925) - (equal(get(get(S37_12310, NM(911), SITE(8835)), NM(9), SITE(8836)), TX(18)) ? 0.95 : 0.35)); })), made(SHAPE(185), {Value(less(get(a2_12313, NM(117), SITE(8837)), Value(0.8), 0))})}; invoke(t13922, NM(900), SITE(8838), t13923, uint32_t(3)); }); });
}
// function 28918
Value w896(const Call& c) { (void)c;     Value S37_12336 = c[0]; 
return ({ Obj* t14026 = object(3); copyInto(t14026, ({ const Value t14027 = S37_12336; ({ const Value t14028[] = {TX(663)}; invoke(t14027, NM(891), SITE(8898), t14028, uint32_t(1)); }); })); t14026->put(NM(644), Value(1.0)); t14026->put(NM(112), ({ const Value t14029 = S37_12336; ({ const Value t14030[] = {TX(953), TX(954)}; invoke(t14029, NM(901), SITE(8899), t14030, uint32_t(2)); }); })); Value{t14026}; });
}
// function 29073
Value w924(const Call& c) { (void)c;     Value S37_12393 = c[0]; 
return ({ Obj* t14352 = object(5); copyInto(t14352, ({ const Value t14353 = S37_12393; ({ const Value t14354[] = {TX(16)}; invoke(t14353, NM(891), SITE(9118), t14354, uint32_t(1)); }); })); t14352->put(NM(121), Value(2.0)); t14352->put(NM(125), Value(2.0)); t14352->put(NM(126), TX(983)); t14352->put(NM(10), ({ 0.0; undefined; })); Value{t14352}; });
}
// function 29377
Value w971(const Call& c) { (void)c;     Value a2_12491 = c[0]; 
return ({ const Value t14992 = a2_12491; ({ const Value t14993[] = {TX(782), Value(2.0)}; invoke(t14992, NM(904), SITE(9573), t14993, uint32_t(2)); }); });
}
// function 29383
Value w975(const Call& c) { (void)c;   const Value S37_12493 = c.fn->held_()[0];  Value a2_12496 = c[0]; Value i_12497 = c[1]; 
return ({ const Value t15015 = a2_12496; ({ const Value t15016[] = {Value(({ double t15017 = (num(get(S37_12493, NM(0), SITE(9584))) - 1.4); (t15017 + (num(i_12497) * 1.4)); })), get(S37_12493, NM(88), SITE(9585))}; invoke(t15015, NM(900), SITE(9586), t15016, uint32_t(2)); }); });
}
// function 29424
Value w981(const Call& c) { (void)c;   const Value S37_12505 = c.fn->held_()[0]; const Value s2_12506 = c.fn->held_()[1];  Value c2_12510 = c[0]; Value i_12511 = c[1]; 
return ({ const Value t15103 = c2_12510; ({ const Value t15104[] = {Value(({ Value t15105 = get(S37_12505, NM(0), SITE(9650)); (num(t15105) - ((num(s2_12506) * num(i_12511)) * 0.3)); })), get(c2_12510, NM(88), SITE(9651)), made(SHAPE(175), {Value(0.6)})}; invoke(t15103, NM(900), SITE(9652), t15104, uint32_t(3)); }); });
}
// function 29868
static Sleeper g1053(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12660 = c.fn->held_()[0]; const Value i_12665 = c.fn->held_()[1]; const Value r_12664 = c.fn->held_()[2]; const Value v_12663 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16069 = S37_12660; ({ const Value t16070[] = {Value((num(i_12665) * 0.7))}; invoke(t16069, NM(837), SITE(10293), t16070, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16071 = r_12664; ({ const Value t16072[] = {Value(({ double t16073 = (num(get(v_12663, NM(0), SITE(10294))) - 0.2); (t16073 - (num(i_12665) * 0.5)); })), get(v_12663, NM(91), SITE(10295)), made(SHAPE(180), {Value(true), Value(1.1)})}; invoke(t16071, NM(900), SITE(10296), t16072, uint32_t(3)); }); })});
(void)({ const bool t16074 = true; set(r_12664, NM(910), Value(t16074), SITE(10297)); t16074; });
co_return undefined;
}
Value w1053(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1053(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29972
static Sleeper g1075(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12700 = c[0]; 
Value a2_12701 = ({ const Value t16368 = S37_12700; ({ const Value t16369[] = {TX(712), TX(35)}; invoke(t16368, NM(902), SITE(10459), t16369, uint32_t(2)); }); }); Value k_12702 = ({ const Value t16370 = S37_12700; ({ const Value t16371[] = {TX(1112), TX(35)}; invoke(t16370, NM(902), SITE(10460), t16371, uint32_t(2)); }); }); Value m3_12703 = ({ const Value t16372 = S37_12700; ({ const Value t16373[] = {({ const Value t16374 = S37_12700; ({ const Value t16375[] = {TX(663), TX(877)}; invoke(t16374, NM(901), SITE(10461), t16375, uint32_t(2)); }); }), TX(35)}; invoke(t16372, NM(902), SITE(10462), t16373, uint32_t(2)); }); });
(void)({ const Value t16376 = m3_12703; const Value t16378 = get(t16376, NM(0), SITE(10463)); const double t16379 = (num(t16378) - 1.4); set(t16376, NM(0), Value(t16379), SITE(10464)); t16379; });
(void)(co_await Each{({ const Value t16380 = S37_12700; ({ const Value t16381[] = {({ const Value t16382 = a2_12701; ({ const Value t16383[] = {Value((num(get(S37_12700, NM(0), SITE(10465))) - 0.8)), get(S37_12700, NM(88), SITE(10466))}; invoke(t16382, NM(900), SITE(10467), t16383, uint32_t(2)); }); }), ({ const Value t16384 = k_12702; ({ const Value t16385[] = {add(get(S37_12700, NM(0), SITE(10468)), Value(0.7)), get(S37_12700, NM(88), SITE(10469))}; invoke(t16384, NM(900), SITE(10470), t16385, uint32_t(2)); }); }), ({ const Value t16386 = m3_12703; ({ const Value t16387[] = {Value((num(get(S37_12700, NM(0), SITE(10471))) - 2.0)), get(S37_12700, NM(88), SITE(10472))}; invoke(t16386, NM(900), SITE(10473), t16387, uint32_t(2)); }); })}; invoke(t16380, NM(240), SITE(10474), t16381, uint32_t(3)); }); })});
(void)({ const double t16388 = 1.0; set(a2_12701, NM(96), Value(t16388), SITE(10475)); t16388; });
Value b_12704 = ({ const Value t16389 = S37_12700; ({ const Value t16390[] = {TX(1113), get(a2_12701, NM(0), SITE(10476)), Value((num(get(S37_12700, NM(88), SITE(10477))) - 0.1)), made(SHAPE(226), {Value(3.0), Value(1.0)})}; invoke(t16389, NM(909), SITE(10478), t16390, uint32_t(4)); }); });
(void)({ const Value t16391 = S37_12700; ({ const Value t16392[] = {({ const Value t16393 = m3_12703; ({ const Value t16394[] = {TX(49), Value(14.0), made(SHAPE(98), {TX(49)})}; invoke(t16393, NM(904), SITE(10479), t16394, uint32_t(3)); }); })}; invoke(t16391, NM(291), SITE(10480), t16392, uint32_t(1)); }); });
(void)({ const Value t16395 = S37_12700; ({ const Value t16396[] = {({ const Value t16397 = a2_12701; ({ const Value t16398[] = {TX(910), Value(14.0)}; invoke(t16397, NM(904), SITE(10481), t16398, uint32_t(2)); }); })}; invoke(t16395, NM(291), SITE(10482), t16396, uint32_t(1)); }); });
{ double i_12705 = 0.0;
for (; (i_12705 < 5.0); (i_12705 = (i_12705 + 1.0))) {
{
(void)(co_await Each{({ const Value t16400 = k_12702; ({ const Value t16401[] = {({ Value t16404 = get(S37_12700, NM(0), SITE(10483)); add(t16404, ({ const Value t16402 = S37_12700; ({ const Value t16403[] = {Value(0.2), Value(2.2)}; invoke(t16402, NM(97), SITE(10484), t16403, uint32_t(2)); }); })); }), get(S37_12700, NM(88), SITE(10485)), made(SHAPE(185), {Value(true)})}; invoke(t16400, NM(900), SITE(10486), t16401, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16405 = k_12702; ({ const Value t16406[] = {TX(941), ({ const Value t16407 = S37_12700; ({ const Value t16408[] = {Value(1.2), Value(2.2)}; invoke(t16407, NM(97), SITE(10487), t16408, uint32_t(2)); }); })}; invoke(t16405, NM(904), SITE(10488), t16406, uint32_t(2)); }); })});
if (truthy(({ const Value t16409 = S37_12700; ({ const Value t16410[] = {Value(0.5)}; invoke(t16409, NM(584), SITE(10489), t16410, uint32_t(1)); }); }))) {
(void)({ const Value t16411 = S37_12700; ({ const Value t16412[] = {TX(949), Value((-18.0)), k_12702}; invoke(t16411, NM(884), SITE(10490), t16412, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t16413 = true; set(b_12704, NM(910), Value(t16413), SITE(10491)); t16413; });
(void)(co_await Each{({ const Value t16414 = S37_12700; ({ const Value t16415[] = {({ const Value t16416 = a2_12701; ({ const Value t16417[] = {Value(1.0)}; invoke(t16416, NM(906), SITE(10492), t16417, uint32_t(1)); }); }), ({ const Value t16418 = k_12702; ({ const Value t16419[] = {Value(1.0)}; invoke(t16418, NM(906), SITE(10493), t16419, uint32_t(1)); }); }), ({ const Value t16420 = m3_12703; ({ const Value t16421[] = {Value(1.0)}; invoke(t16420, NM(906), SITE(10494), t16421, uint32_t(1)); }); })}; invoke(t16414, NM(240), SITE(10495), t16415, uint32_t(3)); }); })});
co_return undefined;
}
Value w1075(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1075(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30341
Value w1120(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12792 = c.fn->held_()[0]; const Value n3_12796 = c.fn->held_()[1];  Value a2_12816 = c[0]; Value i_12817 = c[1]; 
(void)({ const bool t17274 = false; set(a2_12816, NM(933), Value(t17274), SITE(11098)); t17274; });
(void)({ const double t17275 = (num(D9_12792) - (num(i_12817) * 0.6)); set(a2_12816, NM(0), Value(t17275), SITE(11099)); t17275; });
(void)({ const Value t17276 = get(G.Z_987, NM(93), SITE(11100)); set(a2_12816, NM(88), t17276, SITE(11101)); t17276; });
(void)({ const Value t17278 = (truthy(({ const Value t17277 = i_12817; truthy(t17277) ? t17277 : Value(equal(n3_12796, Value(1.0))); })) ? TX(1133) : TX(1129)); set(a2_12816, NM(10), t17278, SITE(11102)); t17278; });
(void)({ const double t17279 = (-1.0); set(a2_12816, NM(96), Value(t17279), SITE(11103)); t17279; });
return undefined;
}
// function 31779
static Sleeper g1275(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13199 = c.fn->held_()[0]; const Value S37_13191 = c.fn->held_()[1]; const Value i_13200 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20104 = a2_13199; ({ const Value t20105[] = {Value(({ Value t20106 = add(get(S37_13191, NM(0), SITE(12998)), Value(3.0)); (num(t20106) - (num(i_13200) * 0.8)); })), get(a2_13199, NM(88), SITE(12999)), made(SHAPE(175), {Value(0.8)})}; invoke(t20104, NM(900), SITE(13000), t20105, uint32_t(3)); }); })});
(void)({ const double t20107 = 1.0; set(a2_13199, NM(740), Value(t20107), SITE(13001)); t20107; });
(void)(co_await Each{({ const Value t20108 = S37_13191; ({ const Value t20109[] = {({ const Value t20110 = S37_13191; ({ const Value t20111[] = {Value(12.0), Value(20.0)}; invoke(t20110, NM(97), SITE(13002), t20111, uint32_t(2)); }); })}; invoke(t20108, NM(837), SITE(13003), t20109, uint32_t(1)); }); })});
(void)({ const double t20112 = 0.0; set(a2_13199, NM(740), Value(t20112), SITE(13004)); t20112; });
(void)(co_await Each{({ const Value t20113 = a2_13199; ({ const Value t20114[] = {Value(1.0), made(SHAPE(175), {Value(0.8)})}; invoke(t20113, NM(906), SITE(13005), t20114, uint32_t(2)); }); })});
co_return undefined;
}
Value w1275(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1275(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33842
static Sleeper g1384(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13566 = c[0]; 
const Value t22365 = listOf(({ const Value t22364[] = {S37_13566, listed({TX(935), TX(712)}), Value(2.0)}; call(G.group4_998, undefined, t22364, uint32_t(3)); })); Value a2_13567 = element(t22365, 0.0); Value b_13568 = element(t22365, 1.0);
(void)(co_await Each{({ const Value t22366 = S37_13566; ({ const Value t22367[] = {({ const Value t22368 = a2_13567; ({ const Value t22369[] = {Value((num(get(S37_13566, NM(0), SITE(14447))) - 2.4)), get(S37_13566, NM(88), SITE(14448))}; invoke(t22368, NM(900), SITE(14449), t22369, uint32_t(2)); }); }), ({ const Value t22370 = b_13568; ({ const Value t22371[] = {add(get(S37_13566, NM(0), SITE(14450)), Value(2.4)), get(S37_13566, NM(88), SITE(14451))}; invoke(t22370, NM(900), SITE(14452), t22371, uint32_t(2)); }); })}; invoke(t22366, NM(240), SITE(14453), t22367, uint32_t(2)); }); })});
(void)({ const double t22372 = 1.0; set(a2_13567, NM(96), Value(t22372), SITE(14454)); t22372; });
(void)({ const double t22373 = (-1.0); set(b_13568, NM(96), Value(t22373), SITE(14455)); t22373; });
Value p_13569 = ({ const Value t22374 = S37_13566; ({ const Value t22375[] = {TX(1320), add(get(a2_13567, NM(0), SITE(14456)), Value(0.3)), get(S37_13566, NM(88), SITE(14457)), made(SHAPE(241), {Value(0.9)})}; invoke(t22374, NM(909), SITE(14458), t22375, uint32_t(4)); }); });
Value from3_13570 = a2_13567; Value to_13571 = b_13568;
{ double i_13572 = 0.0;
for (; ({ double t22379 = i_13572; less(Value(t22379), ({ const Value t22377 = S37_13566; ({ const Value t22378[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t22377, NM(901), SITE(14459), t22378, uint32_t(3)); }); }), 0); }); (i_13572 = (i_13572 + 1.0))) {
{
(void)({ const Value t22380 = get(from3_13570, NM(96), SITE(14460)); set(p_13569, NM(96), t22380, SITE(14461)); t22380; });
(void)(co_await Each{({ const Value t22381 = from3_13570; ({ const Value t22382[] = {TX(926), Value(0.5)}; invoke(t22381, NM(904), SITE(14462), t22382, uint32_t(2)); }); })});
Value x02_13573 = ({ Value t22383 = get(from3_13570, NM(0), SITE(14463)); add(t22383, Value((0.3 * num(get(from3_13570, NM(96), SITE(14464)))))); }); double x12_13574 = ({ Value t22384 = get(to_13571, NM(0), SITE(14465)); (num(t22384) - (0.3 * num(get(from3_13570, NM(96), SITE(14466))))); }); double T4_13575 = 5.0;
double t_13576 = 0.0;
while ((t_13576 < 1.0)) {
{
(void)(t_13576 = Jmin(1.0, ({ double t22385 = t_13576; (t22385 + (num((co_await Rest{undefined})) / T4_13575)); })));
(void)({ const Value t22387 = add(x02_13573, Value(({ double t22386 = (x12_13574 - num(x02_13573)); (t22386 * t_13576); }))); set(p_13569, NM(0), t22387, SITE(14467)); t22387; });
(void)({ const double t22390 = ({ double t22389 = (0.9 + ({ double t22388 = (2.6 * t_13576); (t22388 * (1.0 - t_13576)); })); (t22389 + (0.12 * std::sin((t_13576 * 9.0)))); }); set(p_13569, NM(616), Value(t22390), SITE(14468)); t22390; });
}
}
(void)(co_await Each{({ const Value t22391 = to_13571; ({ const Value t22392[] = {TX(1023), Value(0.6)}; invoke(t22391, NM(904), SITE(14469), t22392, uint32_t(2)); }); })});
(void)({ const Value t22393 = listed({to_13571, from3_13570}); const Value t22394 = listOf(t22393); from3_13570 = element(t22394, 0.0); to_13571 = element(t22394, 1.0); t22393; });
}
} }
(void)({ const Value t22395 = S37_13566; ({ const Value t22396[] = {TX(949), Value((-18.0)), a2_13567}; invoke(t22395, NM(884), SITE(14470), t22396, uint32_t(3)); }); });
(void)({ const bool t22397 = true; set(p_13569, NM(910), Value(t22397), SITE(14471)); t22397; });
(void)(co_await Each{({ const Value t22398 = S37_13566; ({ const Value t22399[] = {({ const Value t22400 = a2_13567; ({ const Value t22401[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t22400, NM(906), SITE(14472), t22401, uint32_t(2)); }); }), ({ const Value t22402 = b_13568; ({ const Value t22403[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t22402, NM(906), SITE(14473), t22403, uint32_t(2)); }); })}; invoke(t22398, NM(240), SITE(14474), t22399, uint32_t(2)); }); })});
co_return undefined;
}
Value w1384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33876
Value w1388(const Call& c) { (void)c;     Value a2_13583 = c[0]; 
return Value(({ const double t22461 = 1.0; set(a2_13583, NM(96), Value(t22461), SITE(14512)); t22461; }));
}
// function 33906
static Sleeper g1399(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13600 = c[0]; 
const Value t22523 = listOf(({ const Value t22522[] = {S37_13600, TX(709), Value(2.0)}; call(G.group4_998, undefined, t22522, uint32_t(3)); })); Value a2_13601 = element(t22523, 0.0); Value b_13602 = element(t22523, 1.0);
(void)(co_await Each{({ const Value t22524 = S37_13600; ({ const Value t22525[] = {({ const Value t22526 = a2_13601; ({ const Value t22527[] = {Value((num(get(S37_13600, NM(0), SITE(14548))) - 1.2)), get(S37_13600, NM(88), SITE(14549))}; invoke(t22526, NM(900), SITE(14550), t22527, uint32_t(2)); }); }), ({ const Value t22528 = b_13602; ({ const Value t22529[] = {add(get(S37_13600, NM(0), SITE(14551)), Value(1.2)), get(S37_13600, NM(88), SITE(14552))}; invoke(t22528, NM(900), SITE(14553), t22529, uint32_t(2)); }); })}; invoke(t22524, NM(240), SITE(14554), t22525, uint32_t(2)); }); })});
(void)({ const double t22530 = 1.0; set(a2_13601, NM(96), Value(t22530), SITE(14555)); t22530; });
(void)({ const double t22531 = (-1.0); set(b_13602, NM(96), Value(t22531), SITE(14556)); t22531; });
Value q2_13603 = ({ const Value t22532 = S37_13600; ({ const Value t22533[] = {TX(936), add(get(a2_13601, NM(0), SITE(14557)), Value(0.3)), get(S37_13600, NM(88), SITE(14558)), made(SHAPE(241), {Value(1.0)})}; invoke(t22532, NM(909), SITE(14559), t22533, uint32_t(4)); }); });
Value from3_13604 = a2_13601; Value to_13605 = b_13602;
{ double i_13606 = 0.0;
for (; ({ double t22537 = i_13606; less(Value(t22537), ({ const Value t22535 = S37_13600; ({ const Value t22536[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t22535, NM(901), SITE(14560), t22536, uint32_t(3)); }); }), 0); }); (i_13606 = (i_13606 + 1.0))) {
{
(void)(co_await Each{({ const Value t22538 = from3_13604; ({ const Value t22539[] = {TX(926), Value(0.5)}; invoke(t22538, NM(904), SITE(14561), t22539, uint32_t(2)); }); })});
Value x02_13607 = get(q2_13603, NM(0), SITE(14562)); double x12_13608 = ({ Value t22540 = get(to_13605, NM(0), SITE(14563)); (num(t22540) - (0.3 * num(get(from3_13604, NM(96), SITE(14564))))); }); double T4_13609 = 5.4;
double t_13610 = 0.0;
(void)({ const Value t22541 = S37_13600; ({ const Value t22542[] = {({ const Value t22543 = to_13605; ({ const Value t22544[] = {TX(673), Value((T4_13609 - 0.5))}; invoke(t22543, NM(904), SITE(14565), t22544, uint32_t(2)); }); })}; invoke(t22541, NM(291), SITE(14566), t22542, uint32_t(1)); }); });
while ((t_13610 < 1.0)) {
{
(void)(t_13610 = Jmin(1.0, ({ double t22545 = t_13610; (t22545 + (num((co_await Rest{undefined})) / T4_13609)); })));
(void)({ const Value t22547 = add(x02_13607, Value(({ double t22546 = (x12_13608 - num(x02_13607)); (t22546 * t_13610); }))); set(q2_13603, NM(0), t22547, SITE(14567)); t22547; });
(void)({ const double t22549 = (1.0 + ({ double t22548 = ((((1.62 / 2.0) * T4_13609) * T4_13609) * t_13610); (t22548 * (1.0 - t_13610)); })); set(q2_13603, NM(616), Value(t22549), SITE(14568)); t22549; });
}
}
(void)(co_await Each{({ const Value t22550 = to_13605; ({ const Value t22551[] = {TX(1023), Value(0.6)}; invoke(t22550, NM(904), SITE(14569), t22551, uint32_t(2)); }); })});
(void)({ const Value t22552 = listed({to_13605, from3_13604}); const Value t22553 = listOf(t22552); from3_13604 = element(t22553, 0.0); to_13605 = element(t22553, 1.0); t22552; });
}
} }
(void)({ const bool t22554 = true; set(q2_13603, NM(910), Value(t22554), SITE(14570)); t22554; });
(void)(co_await Each{({ const Value t22555 = S37_13600; ({ const Value t22556[] = {({ const Value t22557 = a2_13601; ({ const Value t22558[] = {Value(1.0)}; invoke(t22557, NM(906), SITE(14571), t22558, uint32_t(1)); }); }), ({ const Value t22559 = b_13602; ({ const Value t22560[] = {Value(1.0)}; invoke(t22559, NM(906), SITE(14572), t22560, uint32_t(1)); }); })}; invoke(t22555, NM(240), SITE(14573), t22556, uint32_t(2)); }); })});
co_return undefined;
}
Value w1399(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1399(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38017
Value w1486(const Call& c) { (void)c;     Value a2_14117 = c[0]; Value b_14118 = c[1]; 
return Value((num(a2_14117) - num(b_14118)));
}
// function 41390
Value w1526(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14545 = c.fn->held_()[0];  Value t_14581 = c[0]; 
if (equal(element(t_14581, 0.0), TX(1383))) {
{
const Value t24778 = listOf(({ const Value t24776 = ({ const Value t24774 = t_14581; ({ const Value t24775[] = {Value(1.0)}; invoke(t24774, NM(197), SITE(16255), t24775, uint32_t(1)); }); }); ({ const Value t24777[] = {TX(25)}; invoke(t24776, NM(45), SITE(16256), t24777, uint32_t(1)); }); })); Value n3_14588 = element(t24778, 0.0); Value R3_14589 = element(t24778, 1.0); Value a2_14590 = element(t24778, 2.0); Value b_14591 = element(t24778, 3.0); Value t24779 = element(t24778, 4.0); if (t24779.undef()) t24779 = Value(0.0); Value dx_14592 = t24779; Value t24780 = element(t24778, 5.0); if (t24780.undef()) t24780 = Value(0.0); Value dy_14593 = t24780; Value c3_14594 = element(ax2_14545, (equal(n3_14588, TX(1337)) ? (num(lengthOf(ax2_14545, SITE(16257))) - 1.0) : (equal(n3_14588, TX(1384)) ? 1.0 : 0.0)));
return made(SHAPE(291), {Value(1.0), Value(({ double t24781 = (num(get(c3_14594, NM(0), SITE(16258))) * 100.0); (t24781 + num(dx_14592)); })), Value(({ double t24782 = (num(get(c3_14594, NM(108), SITE(16259))) * 100.0); (t24782 + num(dy_14593)); })), Value(num(R3_14589)), Value(num(a2_14590)), Value(num(b_14591))});
}
}
Value e_14582 = ({ const Value t24783 = t_14581; ({ const Value t24784[] = {TX(1385)}; invoke(t24783, NM(334), SITE(16260), t24784, uint32_t(1)); }); }); Value on13_14583 = ({ const Value t24785 = t_14581; ({ const Value t24786[] = {TX(1386)}; invoke(t24785, NM(1041), SITE(16261), t24786, uint32_t(1)); }); }); Value c2_14584 = ({ const Value t24790 = ({ const Value t24789 = ({ const Value t24787 = t_14581; ({ const Value t24788[] = {TX(1387)}; invoke(t24787, NM(1041), SITE(16262), t24788, uint32_t(1)); }); }); truthy(t24789) ? t24789 : Value(less(e_14582, Value(0.0), 1)); }); truthy(t24790) ? t24790 : on13_14583; }); const Value t24796 = listOf(({ const Value t24791[] = {(less(e_14582, Value(0.0), 1) ? ({ const Value t24792 = t_14581; ({ const Value t24793[] = {Value(0.0), e_14582}; invoke(t24792, NM(197), SITE(16263), t24793, uint32_t(2)); }); }) : (truthy(c2_14584) ? ({ const Value t24794 = t_14581; ({ const Value t24795[] = {Value(0.0), Value((-1.0))}; invoke(t24794, NM(197), SITE(16264), t24795, uint32_t(2)); }); }) : t_14581))}; call(G.num3_1149, undefined, t24791, uint32_t(1)); })); Value x_14585 = element(t24796, 0.0); Value y_14586 = element(t24796, 1.0); Value r_14587 = element(t24796, 2.0);
return made(SHAPE(292), {x_14585, y_14586, r_14587, on13_14583, Value((less(e_14582, Value(0.0), 1) ? num(({ const Value t24797 = t_14581; ({ const Value t24798[] = {add(e_14582, Value(1.0)), Value((-1.0))}; invoke(t24797, NM(197), SITE(16265), t24798, uint32_t(2)); }); })) : 0.0)), ({ const Value t24799 = c2_14584; truthy(t24799) ? t24799 : Value(less(r_14587, Value(0.0), 1)); })});
}
// function 41997
Value w1594(const Call& c) { (void)c;     Value h4_15032 = c[0]; 
return ({ const Value t25717[] = {h4_15032, Value(16.0)}; call(global(NM(1088), SITE(16939)), undefined, t25717, uint32_t(2)); });
}
// ring6 42348
Value f1617(double r0_15141, double r12_15142, Value f3_15143, Value ctx_14944) { Globals& G = *now_; 
(void)({ const Value t26198 = ctx_14944; invoke(t26198, NM(141), SITE(17340), nullptr, uint32_t(0)); });
(void)({ const Value t26199 = ctx_14944; ({ const Value t26200[] = {Value(0.0), Value(0.0), Value(r12_15142), Value(0.0), Value(G.TAU21_1140)}; invoke(t26199, NM(158), SITE(17341), t26200, uint32_t(5)); }); });
if (truthy(r0_15141)) {
{
(void)({ const Value t26201 = ctx_14944; ({ const Value t26202[] = {Value(r0_15141), Value(0.0)}; invoke(t26201, NM(148), SITE(17342), t26202, uint32_t(2)); }); });
(void)({ const Value t26203 = ctx_14944; ({ const Value t26204[] = {Value(0.0), Value(0.0), Value(r0_15141), Value(0.0), Value(G.TAU21_1140), Value(true)}; invoke(t26203, NM(158), SITE(17343), t26204, uint32_t(6)); }); });
}
}
(void)({ const Value t26205 = f3_15143; set(ctx_14944, NM(49), t26205, SITE(17344)); t26205; });
(void)({ const Value t26206 = ctx_14944; ({ const Value t26207[] = {TX(201)}; invoke(t26206, NM(143), SITE(17345), t26207, uint32_t(1)); }); });
return undefined;
}
// rays 44596
Value f1667(Value K_15713, Value H6_15714) { Globals& G = *now_; 
const Value t27521 = K_15713; needObject(t27521); Value c2_15715 = get(t27521, NM(110), SITE(18011)); Value L3_15716 = get(t27521, NM(154), SITE(18012)); Value box10_15717 = get(t27521, NM(212), SITE(18013)); Value right_15718 = get(t27521, NM(272), SITE(18014)); Value yh_15719 = get(t27521, NM(587), SITE(18015)); Value f3_15720 = get(t27521, NM(166), SITE(18016)); Value here3_15721 = get(t27521, NM(102), SITE(18017)); Value world_15722 = get(t27521, NM(101), SITE(18018)); Value st4_15723 = get(t27521, NM(103), SITE(18019)); Value s2_15724 = get(t27521, NM(64), SITE(18020)); Value a2_15725 = ({ Value t27523; t27523 = ({ const Value t27524 = get(H6_15714, NM(69), SITE(18021)); if (t27524.none()) goto L27522; get(t27524, NM(75), SITE(18022)); }); L27522: t27523; });
(void)({ const Value t27525 = null; set(H6_15714, NM(642), t27525, SITE(18023)); t27525; });
if ((!truthy(a2_15725) || !truthy(call(G.DOM7_1255, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_15726 = ({ const Value t27526[] = {({ Value t27528 = ({ Value t27527 = get(a2_15725, NM(1127), SITE(18024)); add(t27527, get(a2_15725, NM(542), SITE(18025))); }); add(t27528, Value((0.6 * num(get(a2_15725, NM(1128), SITE(18026)))))); })}; call(G.clamp_25, undefined, t27526, uint32_t(1)); }); Value cl_15727 = get(here3_15721, NM(171), SITE(18027)); Value el2_15728 = get(L3_15716, NM(298), SITE(18028));
double on13_15729 = ({ double t27549 = ({ double t27546 = ({ double t27543 = ({ double t27541 = ({ double t27540 = ({ double t27538 = ({ double t27536 = ({ double t27535 = ({ Value t27531 = ({ const Value t27529[] = {cl_15727, Value(0.28), Value(0.55)}; call(G.ease_28, undefined, t27529, uint32_t(3)); }); (num(t27531) * (1.0 - num(({ const Value t27530[] = {cl_15727, Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t27530, uint32_t(3)); })))); }); (t27535 * num(({ const Value t27532[] = {({ const Value t27533[] = {get(world_15722, NM(86), SITE(18029)), Value(881.0), Value(({ double t27534 = (num(get(st4_15723, NM(104), SITE(18030))) * 0.8); (t27534 + (num(s2_15724) / 40000.0)); }))}; call(G.noise_30, undefined, t27533, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_28, undefined, t27532, uint32_t(3)); }))); }); Jmax(t27536, (num(lid6_15726) * 0.95)); }); (t27538 * num(({ const Value t27537[] = {el2_15728, Value((-0.6)), Value(3.0)}; call(G.ease_28, undefined, t27537, uint32_t(3)); }))); }); (t27540 * (1.0 - num(({ const Value t27539[] = {el2_15728, Value(34.0), Value(52.0)}; call(G.ease_28, undefined, t27539, uint32_t(3)); })))); }); (t27541 * (1.0 - num(get(L3_15716, NM(1129), SITE(18031))))); }); (t27543 * (1.0 - (0.75 * num(({ const Value t27542 = get(here3_15721, NM(83), SITE(18032)); truthy(t27542) ? t27542 : Value(0.0); }))))); }); (t27546 * (1.0 - num(({ const Value t27544[] = {({ const Value t27545 = get(here3_15721, NM(175), SITE(18033)); truthy(t27545) ? t27545 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_28, undefined, t27544, uint32_t(3)); })))); }); (t27549 * (truthy(get(({ const Value t27548 = ({ Value t27547 = get(get(world_15722, NM(63), SITE(18034)), NM(371), SITE(18035)); element(t27547, get(here3_15721, NM(355), SITE(18036))); }); truthy(t27548) ? t27548 : Value(object()); }), NM(458), SITE(18037))) ? 0.6 : 1.0)); });
if (((on13_15729 < 0.02) || ((num(yh_15719) - num(get(box10_15717, NM(33), SITE(18038)))) < 20.0))) {
return undefined;
}
Value P14_15730 = ({ const Value t27550[] = {K_15713}; call(G.place2_1254, undefined, t27550, uint32_t(1)); });
if (less(get(P14_15730, NM(183), SITE(18039)), Value(0.0), 2)) {
return undefined;
}
double w_15731 = (num(right_15718) - num(get(box10_15717, NM(0), SITE(18040)))); double h4_15732 = (num(yh_15719) - num(get(box10_15717, NM(33), SITE(18041)))); double kx2_15733 = (G.GW_1246 / w_15731); double ky2_15734 = (G.GH_1247 / h4_15732); Value q2_15735 = ({ const Value t27552 = H6_15714; Value t27551 = get(t27552, NM(1130), SITE(18042)); if (!truthy(t27551)) { t27551 = made(SHAPE(308), {({ const Value t27553[] = {Value(({ double t27554 = G.GW_1246; (t27554 * G.GH_1247); }))}; construct(global(NM(490), SITE(18044)), t27553, uint32_t(1)); }), ({ const Value t27555[] = {Value(({ double t27556 = G.GW_1246; (t27556 * G.GH_1247); }))}; construct(global(NM(490), SITE(18045)), t27555, uint32_t(1)); }), ({ const Value t27557[] = {Value(({ double t27558 = G.GW_1246; (t27558 * G.GH_1247); }))}; construct(global(NM(490), SITE(18046)), t27557, uint32_t(1)); }), ({ const Value t27559[] = {Value(({ double t27560 = G.GW_1246; (t27560 * G.GH_1247); }))}; construct(global(NM(490), SITE(18047)), t27559, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t27552, NM(1130), t27551, SITE(18043)); } t27551; });
if (!truthy(get(q2_15735, NM(655), SITE(18048)))) {
{
(void)({ const Value t27561 = ({ double t27565 = G.GW_1246; f1665(Value(t27565), Value(G.GH_1247), undefined, undefined); }); const Value t27562 = t27561; needObject(t27562); ({ const Value t27563 = get(t27562, NM(655), SITE(18049)); set(q2_15735, NM(655), t27563, SITE(18050)); t27563; }); ({ const Value t27564 = get(t27562, NM(201), SITE(18051)); set(q2_15735, NM(201), t27564, SITE(18052)); t27564; }); t27561; });
(void)({ const Value t27571 = ({ Value t27567; t27567 = ({ const Value t27568 = get(q2_15735, NM(201), SITE(18053)); const Value t27569 = get(t27568, NM(606), SITE(18054)); if (t27569.none()) goto L27566; ({ const Value t27570[] = {Value(G.GW_1246), Value(G.GH_1247)}; call(t27569, t27568, t27570, uint32_t(2)); }); }); L27566: t27567; }); set(q2_15735, NM(1131), t27571, SITE(18055)); t27571; });
(void)({ const Value t27572 = ({ double t27576 = G.PW_1248; f1665(Value(t27576), Value(G.PH_1249), undefined, undefined); }); const Value t27573 = t27572; needObject(t27573); ({ const Value t27574 = get(t27573, NM(655), SITE(18056)); set(q2_15735, NM(439), t27574, SITE(18057)); t27574; }); ({ const Value t27575 = get(t27573, NM(201), SITE(18058)); set(q2_15735, NM(1132), t27575, SITE(18059)); t27575; }); t27572; });
(void)({ const Value t27582 = ({ Value t27578; t27578 = ({ const Value t27579 = get(q2_15735, NM(1132), SITE(18060)); const Value t27580 = get(t27579, NM(606), SITE(18061)); if (t27580.none()) goto L27577; ({ const Value t27581[] = {Value(G.PW_1248), Value(G.PH_1249)}; call(t27580, t27579, t27581, uint32_t(2)); }); }); L27577: t27578; }); set(q2_15735, NM(1133), t27582, SITE(18062)); t27582; });
}
}
if (!truthy(({ Value t27584; t27584 = ({ const Value t27585 = get(q2_15735, NM(1131), SITE(18063)); if (t27585.none()) goto L27583; get(t27585, NM(607), SITE(18064)); }); L27583: t27584; }))) {
return undefined;
}
if (truthy(({ const bool t27588 = ({ double t27587 = ({ Value t27586 = get(H6_15714, NM(97), SITE(18065)); (num(t27586) - num(get(q2_15735, NM(97), SITE(18066)))); }); (t27587 >= G.EVERY3_1251); }); t27588 ? Value(t27588) : get(get(H6_15714, NM(1134), SITE(18067)), NM(930), SITE(18068)); }))) {
{
double dt_15737 = ({ Value t27589 = get(K_15713, NM(105), SITE(18069)); (num(t27589) - num(get(q2_15735, NM(105), SITE(18070)))); }); Value whole2_15738 = ({ const bool t27590 = (!((dt_15737 >= 0.0) && (dt_15737 < 4.0)) || (std::fabs((num(s2_15724) - num(get(q2_15735, NM(64), SITE(18071))))) > ((60.0 * dt_15737) + 200.0))); t27590 ? Value(t27590) : get(get(H6_15714, NM(1134), SITE(18072)), NM(930), SITE(18073)); }); double flow2_15739 = (truthy(whole2_15738) ? 1.0 : (1.0 - std::exp(((-dt_15737) / G.CALM2_1252))));
(void)({ const Value t27591 = get(K_15713, NM(105), SITE(18074)); set(q2_15735, NM(105), t27591, SITE(18075)); t27591; });
(void)({ const Value t27592 = s2_15724; set(q2_15735, NM(64), t27592, SITE(18076)); t27592; });
(void)({ const Value t27593 = listed({get(P14_15730, NM(90), SITE(18077)), get(P14_15730, NM(207), SITE(18078)), Value(h4_15732)}); set(q2_15735, NM(230), t27593, SITE(18079)); t27593; });
(void)({ const Value t27594 = get(H6_15714, NM(97), SITE(18080)); set(q2_15735, NM(97), t27594, SITE(18081)); t27594; });
const Value t27595 = q2_15735; needObject(t27595); Value T4_15740 = get(t27595, NM(811), SITE(18082)); Value B12_15741 = get(t27595, NM(779), SITE(18083)); Value R3_15742 = get(t27595, NM(69), SITE(18084)); Value S37_15743 = get(t27595, NM(575), SITE(18085));
(void)({ const Value t27596 = T4_15740; ({ const Value t27597[] = {Value(1.0)}; invoke(t27596, NM(143), SITE(18086), t27597, uint32_t(1)); }); });
for (Walk t27598(get(H6_15714, NM(1107), SITE(18087))); t27598.next();) { const Value t27599 = listOf(t27598.now()); Value e_15761 = element(t27599, 0.0); Value x_15762 = element(t27599, 1.0); Value y_15763 = element(t27599, 2.0); Value W8_15764 = element(t27599, 3.0); Value t_15765 = element(t27599, 4.0); Value al_15766 = element(t27599, 5.0);
{
Value m3_15767 = get(e_15761, NM(75), SITE(18088));
if (!truthy(m3_15767)) {
continue;
}
double i0_15768 = Jmax(0.0, std::ceil((((num(x_15762) - num(get(box10_15717, NM(0), SITE(18089)))) * kx2_15733) - 0.5))); double i1_15769 = ({ double t27601 = (G.GW_1246 - 1.0); Jmin(t27601, std::floor(((({ Value t27600 = add(x_15762, W8_15764); (num(t27600) - num(get(box10_15717, NM(0), SITE(18090)))); }) * kx2_15733) - 0.5))); }); double j0_15770 = Jmax(0.0, std::ceil((((num(y_15763) - num(get(box10_15717, NM(33), SITE(18091)))) * ky2_15734) - 0.5))); double j1_15771 = ({ double t27603 = (G.GH_1247 - 1.0); Jmin(t27603, std::floor(((({ Value t27602 = add(y_15763, t_15765); (num(t27602) - num(get(box10_15717, NM(33), SITE(18092)))); }) * ky2_15734) - 0.5))); }); double ax2_15772 = ((num(get(e_15761, NM(594), SITE(18093))) / num(W8_15764)) / kx2_15733); double ay2_15773 = ((num(get(e_15761, NM(1135), SITE(18094))) / num(t_15765)) / ky2_15734); double bx2_15774 = ((({ double t27604 = (num(add(get(box10_15717, NM(0), SITE(18095)), Value((0.5 / kx2_15733)))) - num(x_15762)); (t27604 * num(get(e_15761, NM(594), SITE(18096)))); }) / num(W8_15764)) - 0.5); double by2_15775 = ((({ double t27605 = (num(add(get(box10_15717, NM(33), SITE(18097)), Value((0.5 / ky2_15734)))) - num(y_15763)); (t27605 * num(get(e_15761, NM(1135), SITE(18098)))); }) / num(t_15765)) - 0.5); Value cw_15776 = get(e_15761, NM(594), SITE(18099)); double xe_15777 = (num(cw_15776) - 1.0); double ye_15778 = (num(get(e_15761, NM(1135), SITE(18100))) - 1.0);
{ double j_15779 = j0_15770;
for (; (j_15779 <= j1_15771); (j_15779 = (j_15779 + 1.0))) {
{
Value y__15780 = ({ const Value t27607[] = {Value((by2_15775 + (j_15779 * ay2_15773))), Value(0.0), Value(ye_15778)}; call(G.clamp_25, undefined, t27607, uint32_t(3)); }); double v_15781 = double(i32(num(y__15780)) | i32(0.0)); double fy2_15782 = (num(y__15780) - v_15781); double o_15783 = (v_15781 * num(cw_15776)); double o2_15784 = (Jmin(ye_15778, (v_15781 + 1.0)) * num(cw_15776));
{ double i_15785 = i0_15768;
for (; (i_15785 <= i1_15769); (i_15785 = (i_15785 + 1.0))) {
{
Value x__15786 = ({ const Value t27609[] = {Value((bx2_15774 + (i_15785 * ax2_15772))), Value(0.0), Value(xe_15777)}; call(G.clamp_25, undefined, t27609, uint32_t(3)); }); double u_15787 = double(i32(num(x__15786)) | i32(0.0)); double u2_15788 = Jmin(xe_15777, (u_15787 + 1.0)); double fx2_15789 = (num(x__15786) - u_15787); Value a3_15790 = element(m3_15767, ((o_15783 + u_15787) * 4.0)); Value b_15791 = element(m3_15767, ((o2_15784 + u_15787) * 4.0));
(void)({ const Value t27610 = T4_15740; const Value t27611 = Value(({ double t27615 = ({ double t27614 = j_15779; (t27614 * G.GW_1246); }); (t27615 + i_15785); })); const Value t27612 = element(t27610, t27611); const double t27613 = (num(t27612) * ({ double t27616 = (1.0 - (((num(add(a3_15790, Value(((num(element(m3_15767, ((o_15783 + u2_15788) * 4.0))) - num(a3_15790)) * fx2_15789)))) * (1.0 - fy2_15782)) / 255.0) * num(al_15766))); (t27616 - (((num(add(b_15791, Value(((num(element(m3_15767, ((o2_15784 + u2_15788) * 4.0))) - num(b_15791)) * fx2_15789)))) * fy2_15782) / 255.0) * num(al_15766))); })); put(t27610, t27611, Value(t27613)); t27613; });
}
} }
}
} }
}
}
Value Q_15744 = ({ const Value t27618 = q2_15735; Value t27617 = get(t27618, NM(1136), SITE(18101)); if (!truthy(t27617)) { t27617 = ({ const Value t27619[] = {Value(({ double t27620 = (G.GW_1246 + 1.0); (t27620 * (G.GH_1247 + 1.0)); }))}; construct(global(NM(490), SITE(18103)), t27619, uint32_t(1)); }); set(t27618, NM(1136), t27617, SITE(18102)); } t27617; }); double r__15745 = 11.0;
{ double j_15799 = 0.0;
for (; ({ double t27622 = j_15799; (t27622 < G.GH_1247); }); (j_15799 = (j_15799 + 1.0))) {
{
Value sum5_15800 = Value(0.0);
{ double i_15801 = 0.0;
for (; ({ double t27624 = i_15801; (t27624 < G.GW_1246); }); (i_15801 = (i_15801 + 1.0))) {
{
(void)(sum5_15800 = ({ Value t27627 = sum5_15800; add(t27627, element(T4_15740, ({ double t27626 = ({ double t27625 = j_15799; (t27625 * G.GW_1246); }); (t27626 + i_15801); }))); }));
(void)({ double t27634 = (({ double t27632 = ({ double t27631 = (j_15799 + 1.0); (t27631 * (G.GW_1246 + 1.0)); }); (t27632 + i_15801); }) + 1.0); ({ const Value t27633 = ({ Value t27630 = element(Q_15744, (({ double t27629 = ({ double t27628 = j_15799; (t27628 * (G.GW_1246 + 1.0)); }); (t27629 + i_15801); }) + 1.0)); add(t27630, sum5_15800); }); put(Q_15744, Value(t27634), t27633); t27633; }); });
}
} }
}
} }
double sx_15747 = (({ Value t27635 = get(P14_15730, NM(90), SITE(18104)); (num(t27635) - num(get(box10_15717, NM(0), SITE(18105)))); }) * kx2_15733); double sy_15748 = (({ Value t27636 = get(P14_15730, NM(207), SITE(18106)); (num(t27636) - num(get(box10_15717, NM(33), SITE(18107)))); }) * ky2_15734); double edge5_15749 = ({ double t27637 = G.GH_1247; (t27637 * (1.0 - Jmin(0.6, ((num(f3_15720) * 0.085) / h4_15732)))); }); double wide4_15750 = (G.GW_1246 * 0.42);
{ double j_15802 = 0.0;
for (; ({ double t27639 = j_15802; (t27639 < G.GH_1247); }); (j_15802 = (j_15802 + 1.0))) {
{ double i_15803 = 0.0;
for (; ({ double t27641 = i_15803; (t27641 < G.GW_1246); }); (i_15803 = (i_15803 + 1.0))) {
{
double d_15804 = (({ double t27642 = (i_15803 - sx_15747); Jhypot(t27642, ((j_15802 - sy_15748) * 1.2)); }) / wide4_15750);
(void)({ double t27658 = ({ double t27656 = ({ double t27655 = j_15802; (t27655 * G.GW_1246); }); (t27656 + i_15803); }); ({ const double t27657 = ((j_15802 > edge5_15749) ? 0.0 : (({ double t27654 = ({ Value t27651 = ({ const Value t27643[] = {element(T4_15740, ({ double t27645 = ({ double t27644 = j_15802; (t27644 * G.GW_1246); }); (t27645 + i_15803); })), Value(0.12), Value(0.42)}; call(G.ease_28, undefined, t27643, uint32_t(3)); }); (num(t27651) * num(({ const Value t27646[] = {Value(({ Value t27650 = element(T4_15740, ({ double t27648 = ({ double t27647 = j_15802; (t27647 * G.GW_1246); }); (t27648 + i_15803); })); (num(t27650) - ({ double t27649 = i_15803; f1668(t27649, j_15802, r__15745, Q_15744); })); })), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t27646, uint32_t(3)); }))); }); (t27654 * num(({ const Value t27652[] = {Value((1.0 - ({ double t27653 = i_15803; f1668(t27653, j_15802, r__15745, Q_15744); }))), Value(0.22), Value(0.55)}; call(G.ease_28, undefined, t27652, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_15804) * d_15804) * 0.55)))))); put(B12_15741, Value(t27658), Value(t27657)); t27657; }); });
}
} }
} }
{ double n3_15805 = 0.0;
for (; (n3_15805 < 3.0); (n3_15805 = (n3_15805 + 1.0))) {
{
{ double j_15806 = 0.0;
for (; ({ double t27661 = j_15806; (t27661 < G.GH_1247); }); (j_15806 = (j_15806 + 1.0))) {
{
double o_15807 = ({ double t27662 = j_15806; (t27662 * G.GW_1246); });
Value a3_15808 = element(B12_15741, o_15807); Value b_15809 = a3_15808;
{ double i_15810 = 0.0;
for (; ({ double t27664 = i_15810; (t27664 < G.GW_1246); }); (i_15810 = (i_15810 + 1.0))) {
{
Value e_15811 = element(B12_15741, (o_15807 + (({ double t27665 = i_15810; (t27665 < (G.GW_1246 - 1.0)); }) ? (i_15810 + 1.0) : i_15810)));
(void)({ double t27668 = (o_15807 + i_15810); ({ const double t27667 = (num(add(({ Value t27666 = a3_15808; add(t27666, Value((2.0 * num(b_15809)))); }), e_15811)) / 4.0); put(B12_15741, Value(t27668), Value(t27667)); t27667; }); });
(void)(a3_15808 = b_15809);
(void)(b_15809 = e_15811);
}
} }
}
} }
{ double i_15812 = 0.0;
for (; ({ double t27670 = i_15812; (t27670 < G.GW_1246); }); (i_15812 = (i_15812 + 1.0))) {
{
Value a3_15813 = element(B12_15741, i_15812); Value b_15814 = a3_15813;
{ double j_15815 = 0.0;
for (; ({ double t27672 = j_15815; (t27672 < G.GH_1247); }); (j_15815 = (j_15815 + 1.0))) {
{
double o_15816 = ({ double t27674 = ({ double t27673 = j_15815; (t27673 * G.GW_1246); }); (t27674 + i_15812); }); Value e_15817 = element(B12_15741, (({ double t27675 = j_15815; (t27675 < (G.GH_1247 - 1.0)); }) ? (o_15816 + G.GW_1246) : o_15816));
(void)({ const double t27677 = (num(add(({ Value t27676 = a3_15813; add(t27676, Value((2.0 * num(b_15814)))); }), e_15817)) / 4.0); put(B12_15741, Value(o_15816), Value(t27677)); t27677; });
(void)(a3_15813 = b_15814);
(void)(b_15814 = e_15817);
}
} }
}
} }
}
} }
Value bent2_15751 = get(get(K_15713, NM(103), SITE(18108)), NM(40), SITE(18109)); Value sunAz_15752 = get(P14_15730, NM(768), SITE(18110)); double mid6_15753 = (({ Value t27678 = add(get(box10_15717, NM(0), SITE(18111)), Value((w_15731 / 2.0))); (num(t27678) - num(get(box10_15717, NM(0), SITE(18112)))); }) * kx2_15733); double hor_15754 = ((num(yh_15719) - num(get(box10_15717, NM(33), SITE(18113)))) * ky2_15734); double su_15755 = std::tan(num(({ const Value t27679[] = {get(get(get(K_15713, NM(295), SITE(18114)), NM(230), SITE(18115)), NM(298), SITE(18116)), Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t27679, uint32_t(3)); })));
Value most_15756 = Value(0.0);
{ double j_15818 = 0.0;
for (; ({ double t27681 = j_15818; (t27681 < G.GH_1247); }); (j_15818 = (j_15818 + 1.0))) {
{
double sum5_15819 = 0.0;
Value high__15820 = ({ const Value t27682[] = {Value((j_15818 - sy_15748)), Value((-6.0)), Value(9.0)}; call(G.ease_28, undefined, t27682, uint32_t(3)); });
{ double i_15821 = 0.0;
for (; ({ double t27684 = i_15821; (t27684 < G.GW_1246); }); (i_15821 = (i_15821 + 1.0))) {
{
double dx_15822 = (sx_15747 - i_15821); double dy_15823 = (sy_15748 - j_15818);
double len_15824 = ({ const double t27686 = ({ double t27685 = dx_15822; Jhypot(t27685, dy_15823); }); truthy(t27686) ? t27686 : 1.0; }); double clear__15825 = (num(({ const Value t27687[] = {Value(len_15824), Value(7.0), Value(30.0)}; call(G.ease_28, undefined, t27687, uint32_t(3)); })) * num(high__15820)); double go4_15826 = Jmin(len_15824, (G.GH_1247 * 0.95));
double v_15827 = 0.0;
if ((clear__15825 > 0.002)) {
{
(void)(dx_15822 = ({ double t27688 = dx_15822; (t27688 * ((go4_15826 / len_15824) / G.STEPS_1250)); }));
(void)(dy_15823 = ({ double t27689 = dy_15823; (t27689 * ((go4_15826 / len_15824) / G.STEPS_1250)); }));
double at14_15828 = ({ double t27692 = (Jmod(({ double t27690 = (i_15821 * 5.0); (t27690 + (j_15818 * 3.0)); }), 8.0) / 8.0); (t27692 * num(({ const Value t27691[] = {Value(len_15824), Value(14.0), Value(40.0)}; call(G.ease_28, undefined, t27691, uint32_t(3)); }))); });
double g_15829 = 1.0; double n3_15830 = 0.0; double U2_15831 = 0.0; double V3_15832 = 0.0; double dU_15833 = 0.0; double dV_15834 = 0.0; bool curve7_15835 = false;
if (truthy(bent2_15751)) {
{
double az_15836 = ((((i_15821 - mid6_15753) / kx2_15733) / num(f3_15720)) - num(sunAz_15752));
if ((std::fabs(az_15836) < 1.3)) {
{
(void)(curve7_15835 = true);
(void)(U2_15831 = std::tan(az_15836));
(void)(V3_15832 = ((((hor_15754 - j_15818) / ky2_15734) / num(f3_15720)) / std::cos(az_15836)));
(void)(dU_15833 = ({ double t27693 = (((-U2_15831) * go4_15826) / len_15824); (t27693 / G.STEPS_1250); }));
(void)(dV_15834 = ({ double t27694 = (((su_15755 - V3_15832) * go4_15826) / len_15824); (t27694 / G.STEPS_1250); }));
}
}
}
}
{ double k_15837 = 1.0;
for (; ({ double t27696 = k_15837; (t27696 <= G.STEPS_1250); }); (k_15837 = (k_15837 + 1.0))) {
{
Value X_15838 = undefined; Value Y_15839 = undefined;
if (curve7_15835) {
{
double e_15847 = ((k_15837 + at14_15828) - 1.0); double u_15848 = ({ double t27697 = U2_15831; (t27697 + (dU_15833 * e_15847)); }); double z_15849 = std::atan(u_15848);
(void)(X_15838 = Value((mid6_15753 + ((num(add(Value(z_15849), sunAz_15752)) * num(f3_15720)) * kx2_15733))));
(void)(Y_15839 = Value((hor_15754 - (((({ double t27698 = V3_15832; (t27698 + (dV_15834 * e_15847)); }) * std::cos(z_15849)) * num(f3_15720)) * ky2_15734))));
}
} else {
{
(void)(X_15838 = Value(({ double t27700 = i_15821; (t27700 + ({ double t27699 = dx_15822; (t27699 * (k_15837 + at14_15828)); })); })));
(void)(Y_15839 = Value(({ double t27702 = j_15818; (t27702 + ({ double t27701 = dy_15823; (t27701 * (k_15837 + at14_15828)); })); })));
}
}
(void)(X_15838 = (less(X_15838, Value(0.0), 0) ? Value(0.0) : (({ Value t27703 = X_15838; less(t27703, Value((G.GW_1246 - 1.0)), 1); }) ? Value((G.GW_1246 - 1.0)) : X_15838)));
(void)(Y_15839 = (less(Y_15839, Value(0.0), 0) ? Value(0.0) : (({ Value t27704 = Y_15839; less(t27704, Value((G.GH_1247 - 1.0)), 1); }) ? Value((G.GH_1247 - 1.0)) : Y_15839)));
double a3_15840 = double(i32(num(X_15838)) | i32(0.0)); double b_15841 = double(i32(num(Y_15839)) | i32(0.0)); double p_15842 = (num(X_15838) - a3_15840); double r_15843 = (num(Y_15839) - b_15841); double o_15844 = ((b_15841 * G.GW_1246) + a3_15840); double a1_15845 = ((a3_15840 < (G.GW_1246 - 1.0)) ? 1.0 : 0.0); double b1_15846 = ((b_15841 < (G.GH_1247 - 1.0)) ? G.GW_1246 : 0.0);
(void)(v_15827 = ({ double t27709 = v_15827; (t27709 + ({ double t27708 = ({ double t27707 = (({ double t27705 = (num(element(B12_15741, o_15844)) * (1.0 - p_15842)); (t27705 + (num(element(B12_15741, (o_15844 + a1_15845))) * p_15842)); }) * (1.0 - r_15843)); (t27707 + (({ double t27706 = (num(element(B12_15741, (o_15844 + b1_15846))) * (1.0 - p_15842)); (t27706 + (num(element(B12_15741, ((o_15844 + b1_15846) + a1_15845))) * p_15842)); }) * r_15843)); }); (t27708 * g_15829); })); }));
(void)(n3_15830 = ({ double t27710 = n3_15830; (t27710 + g_15829); }));
(void)(g_15829 = (g_15829 * 0.965));
}
} }
(void)(v_15827 = ({ double t27711 = v_15827; (t27711 * (clear__15825 / n3_15830)); }));
}
}
(void)({ double t27715 = ({ double t27713 = ({ double t27712 = j_15818; (t27712 * G.GW_1246); }); (t27713 + i_15821); }); ({ const double t27714 = v_15827; put(R3_15742, Value(t27715), Value(t27714)); t27714; }); });
(void)(sum5_15819 = ({ double t27716 = sum5_15819; (t27716 + v_15827); }));
}
} }
(void)(sum5_15819 = ({ double t27717 = sum5_15819; (t27717 / G.GW_1246); }));
{ double i_15850 = 0.0;
for (; ({ double t27719 = i_15850; (t27719 < G.GW_1246); }); (i_15850 = (i_15850 + 1.0))) {
{
double v_15851 = ({ double t27726 = ({ double t27724 = ({ double t27723 = j_15818; (t27723 * G.GW_1246); }); (t27724 + i_15850); }); ({ const double t27725 = Jmax(0.0, ({ Value t27722 = element(R3_15742, ({ double t27721 = ({ double t27720 = j_15818; (t27720 * G.GW_1246); }); (t27721 + i_15850); })); (num(t27722) - (0.72 * sum5_15819)); })); put(R3_15742, Value(t27726), Value(t27725)); t27725; }); });
if (less(Value(v_15851), most_15756, 1)) {
(void)(most_15756 = Value(v_15851));
}
}
} }
}
} }
{ double j_15852 = 0.0;
for (; ({ double t27728 = j_15852; (t27728 < G.GH_1247); }); (j_15852 = (j_15852 + 1.0))) {
{
Value a3_15853 = element(R3_15742, ({ double t27729 = j_15852; (t27729 * G.GW_1246); })); Value b_15854 = a3_15853;
{ double i_15855 = 0.0;
for (; ({ double t27731 = i_15855; (t27731 < G.GW_1246); }); (i_15855 = (i_15855 + 1.0))) {
{
Value e_15856 = element(R3_15742, ({ double t27734 = ({ double t27732 = j_15852; (t27732 * G.GW_1246); }); (t27734 + ({ double t27733 = (G.GW_1246 - 1.0); Jmin(t27733, (i_15855 + 1.0)); })); })); double v_15857 = (num(add(({ Value t27735 = a3_15853; add(t27735, Value((2.0 * num(b_15854)))); }), e_15856)) / 4.0);
(void)(a3_15853 = b_15854);
(void)(b_15854 = e_15856);
(void)({ const double t27738 = v_15857; put(R3_15742, Value(({ double t27737 = ({ double t27736 = j_15852; (t27736 * G.GW_1246); }); (t27737 + i_15855); })), Value(t27738)); t27738; });
}
} }
}
} }
{ double j_15858 = 1.0;
for (; ({ double t27740 = j_15858; (t27740 < G.GH_1247); }); (j_15858 = (j_15858 + 1.0))) {
{ double i_15859 = 0.0;
for (; ({ double t27742 = i_15859; (t27742 < G.GW_1246); }); (i_15859 = (i_15859 + 1.0))) {
(void)({ double t27751 = ({ double t27749 = ({ double t27748 = j_15858; (t27748 * G.GW_1246); }); (t27749 + i_15859); }); ({ const double t27750 = ({ double t27747 = (0.6 * num(element(R3_15742, ({ double t27744 = ({ double t27743 = j_15858; (t27743 * G.GW_1246); }); (t27744 + i_15859); })))); (t27747 + (0.4 * num(element(R3_15742, ({ double t27746 = ({ double t27745 = (j_15858 - 1.0); (t27745 * G.GW_1246); }); (t27746 + i_15859); }))))); }); put(R3_15742, Value(t27751), Value(t27750)); t27750; }); });
} }
} }
{ double i_15860 = 0.0;
for (; ({ double t27753 = i_15860; less(Value(t27753), lengthOf(R3_15742, SITE(18117)), 0); }); (i_15860 = (i_15860 + 1.0))) {
(void)({ const Value t27754 = S37_15743; const Value t27755 = Value(i_15860); const Value t27756 = element(t27754, t27755); const Value t27757 = add(t27756, Value((({ Value t27758 = element(R3_15742, i_15860); (num(t27758) - num(element(S37_15743, i_15860))); }) * flow2_15739))); put(t27754, t27755, t27757); t27757; });
} }
(void)(most_15756 = ({ const Value t27759 = q2_15735; const Value t27761 = get(t27759, NM(943), SITE(18118)); const Value t27762 = add(t27761, Value(({ double t27764 = ({ Value t27763 = most_15756; (num(t27763) - num(get(q2_15735, NM(943), SITE(18119)))); }); (t27764 * (truthy(whole2_15738) ? 1.0 : (flow2_15739 * 0.5))); }))); set(t27759, NM(943), t27762, SITE(18120)); t27762; }));
double gain2_15757 = (1.0 / Jmax(0.1, num(most_15756))); Value C5_15758 = ({ const Value t27765 = K_15713; ({ const Value t27766[] = {get(L3_15716, NM(215), SITE(18121)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t27767[] = {el2_15728, Value(5.0), Value(22.0)}; call(G.ease_28, undefined, t27767, uint32_t(3)); })))))}; invoke(t27765, NM(199), SITE(18122), t27766, uint32_t(3)); }); }); Value D9_15759 = get(get(q2_15735, NM(1131), SITE(18123)), NM(607), SITE(18124));
{ double j_15861 = 0.0;
for (; ({ double t27769 = j_15861; (t27769 < G.GH_1247); }); (j_15861 = (j_15861 + 1.0))) {
{
double t_15862 = ({ double t27771 = ({ double t27770 = G.GH_1247; (t27770 - j_15861); }); (t27771 / G.GH_1247); }); double fall3_15863 = ({ Value t27775 = ({ const Value t27772[] = {Value(({ double t27773 = j_15861; (t27773 / G.GH_1247); })), Value(0.05), Value(0.42)}; call(G.ease_28, undefined, t27772, uint32_t(3)); }); (num(t27775) * (0.62 + (0.38 * num(({ const Value t27774[] = {Value(t_15862), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t27774, uint32_t(3)); }))))); });
{ double i_15864 = 0.0;
for (; ({ double t27777 = i_15864; (t27777 < G.GW_1246); }); (i_15864 = (i_15864 + 1.0))) {
{
double o_15865 = (({ double t27779 = ({ double t27778 = j_15861; (t27778 * G.GW_1246); }); (t27779 + i_15864); }) * 4.0); double an2_15866 = ({ double t27780 = ((i_15864 - sx_15747) / kx2_15733); std::atan2(t27780, (Jmax(0.001, (j_15861 - sy_15748)) / ky2_15734)); }); double r_15867 = ({ double t27781 = (i_15864 - sx_15747); Jhypot(t27781, (j_15861 - sy_15748)); }); double th_15868 = (0.55 + (0.9 * num(({ const Value t27782[] = {Value(({ double t27789 = ({ double t27785 = (0.6 * num(({ const Value t27783[] = {Value(r_15867), Value(10.0), Value(26.0)}; call(G.ease_28, undefined, t27783, uint32_t(3)); }))); (t27785 * num(({ const Value t27784[] = {get(world_15722, NM(86), SITE(18125)), Value(882.0), Value(((an2_15866 * 7.0) + (num(get(K_15713, NM(105), SITE(18126))) * 0.008)))}; call(G.noise_30, undefined, t27784, uint32_t(3)); }))); }); (t27789 + ({ double t27788 = (0.4 * num(({ const Value t27786[] = {Value(r_15867), Value(30.0), Value(70.0)}; call(G.ease_28, undefined, t27786, uint32_t(3)); }))); (t27788 * num(({ const Value t27787[] = {get(world_15722, NM(86), SITE(18127)), Value(883.0), Value(((an2_15866 * 15.0) - (num(get(K_15713, NM(105), SITE(18128))) * 0.006)))}; call(G.noise_30, undefined, t27787, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_28, undefined, t27782, uint32_t(3)); })))); Value v_15869 = ({ const Value t27790[] = {Value(((num(({ const Value t27791[] = {Value(Jpow((num(element(S37_15743, ({ double t27793 = ({ double t27792 = j_15861; (t27792 * G.GW_1246); }); (t27793 + i_15864); }))) * gain2_15757), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_28, undefined, t27791, uint32_t(3)); })) * fall3_15863) * th_15868))}; call(G.clamp_25, undefined, t27790, uint32_t(1)); });
(void)({ const Value t27794 = element(C5_15758, 0.0); put(D9_15759, Value(o_15865), t27794); t27794; });
(void)({ const Value t27795 = element(C5_15758, 1.0); put(D9_15759, Value((o_15865 + 1.0)), t27795); t27795; });
(void)({ const Value t27796 = element(C5_15758, 2.0); put(D9_15759, Value((o_15865 + 2.0)), t27796); t27796; });
(void)({ const double t27797 = (255.0 * num(v_15869)); put(D9_15759, Value((o_15865 + 3.0)), Value(t27797)); t27797; });
}
} }
}
} }
(void)({ const Value t27798 = ({ double t27802 = G.GW_1246; double t27803 = G.GH_1247; Value t27804 = get(q2_15735, NM(655), SITE(18133)); f1665(Value(t27802), Value(t27803), t27804, get(q2_15735, NM(201), SITE(18134))); }); const Value t27799 = t27798; needObject(t27799); ({ const Value t27800 = get(t27799, NM(655), SITE(18129)); set(q2_15735, NM(655), t27800, SITE(18130)); t27800; }); ({ const Value t27801 = get(t27799, NM(201), SITE(18131)); set(q2_15735, NM(201), t27801, SITE(18132)); t27801; }); t27798; });
(void)({ const Value t27805 = get(q2_15735, NM(201), SITE(18135)); ({ const Value t27806[] = {get(q2_15735, NM(1131), SITE(18136)), Value(0.0), Value(0.0)}; invoke(t27805, NM(608), SITE(18137), t27806, uint32_t(3)); }); });
Value E2_15760 = get(get(q2_15735, NM(1133), SITE(18138)), NM(607), SITE(18139));
{ double j_15870 = 0.0;
for (; ({ double t27808 = j_15870; (t27808 < G.PH_1249); }); (j_15870 = (j_15870 + 1.0))) {
{
double y_15871 = ({ double t27809 = j_15870; (t27809 / G.PH_1249); }); double bell5_15872 = ({ Value t27812 = ({ const Value t27810[] = {Value(y_15871), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t27810, uint32_t(3)); }); (num(t27812) * (1.0 - num(({ const Value t27811[] = {Value(y_15871), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t27811, uint32_t(3)); })))); });
{ double i_15873 = 0.0;
for (; ({ double t27814 = i_15873; (t27814 < G.PW_1248); }); (i_15873 = (i_15873 + 1.0))) {
{
double v_15874 = 0.0;
{ double e_15877 = (-2.0);
for (; (e_15877 < 3.0); (e_15877 = (e_15877 + 1.0))) {
(void)(v_15874 = ({ double t27820 = v_15874; (t27820 + (num(element(S37_15743, ({ double t27819 = ({ double t27816 = (G.GH_1247 - 2.0); (t27816 * G.GW_1246); }); add(Value(t27819), ({ const Value t27817[] = {Value(({ double t27818 = i_15873; (t27818 + e_15877); })), Value(0.0), Value((G.GW_1246 - 1.0))}; call(G.clamp_25, undefined, t27817, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_15875 = (({ double t27822 = ({ double t27821 = j_15870; (t27821 * G.PW_1248); }); (t27822 + i_15873); }) * 4.0); Value tear_15876 = ({ const Value t27823[] = {Value((0.62 + (1.5 * num(({ const Value t27824[] = {get(world_15722, NM(86), SITE(18140)), Value((890.0 + j_15870)), Value(({ double t27825 = (i_15873 / 9.0); (t27825 + (num(get(K_15713, NM(105), SITE(18141))) * 0.12)); }))}; call(G.noise_30, undefined, t27824, uint32_t(3)); })))))}; call(G.clamp_25, undefined, t27823, uint32_t(1)); });
(void)({ const Value t27827 = ({ const Value t27826[] = {element(C5_15758, 0.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t27826, uint32_t(3)); }); put(E2_15760, Value(o_15875), t27827); t27827; });
(void)({ const Value t27829 = ({ const Value t27828[] = {element(C5_15758, 1.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t27828, uint32_t(3)); }); put(E2_15760, Value((o_15875 + 1.0)), t27829); t27829; });
(void)({ const Value t27831 = ({ const Value t27830[] = {element(C5_15758, 2.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t27830, uint32_t(3)); }); put(E2_15760, Value((o_15875 + 2.0)), t27831); t27831; });
(void)({ const double t27833 = (((255.0 * num(({ const Value t27832[] = {Value((v_15874 * gain2_15757)), Value(0.06), Value(0.9)}; call(G.ease_28, undefined, t27832, uint32_t(3)); }))) * bell5_15872) * num(tear_15876)); put(E2_15760, Value((o_15875 + 3.0)), Value(t27833)); t27833; });
}
} }
}
} }
(void)({ const Value t27834 = ({ double t27838 = G.PW_1248; double t27839 = G.PH_1249; Value t27840 = get(q2_15735, NM(439), SITE(18146)); f1665(Value(t27838), Value(t27839), t27840, get(q2_15735, NM(1132), SITE(18147))); }); const Value t27835 = t27834; needObject(t27835); ({ const Value t27836 = get(t27835, NM(655), SITE(18142)); set(q2_15735, NM(439), t27836, SITE(18143)); t27836; }); ({ const Value t27837 = get(t27835, NM(201), SITE(18144)); set(q2_15735, NM(1132), t27837, SITE(18145)); t27837; }); t27834; });
(void)({ const Value t27841 = get(q2_15735, NM(1132), SITE(18148)); ({ const Value t27842[] = {get(q2_15735, NM(1133), SITE(18149)), Value(0.0), Value(0.0)}; invoke(t27841, NM(608), SITE(18150), t27842, uint32_t(3)); }); });
}
}
double A3_15736 = (on13_15729 * num(get(P14_15730, NM(183), SITE(18151))));
(void)({ const Value t27843 = c2_15715; invoke(t27843, NM(54), SITE(18152), nullptr, uint32_t(0)); });
(void)({ const Value t27844 = TX(1510); set(c2_15715, NM(281), t27844, SITE(18153)); t27844; });
(void)({ const Value t27846 = ({ const Value t27845[] = {Value((0.62 * A3_15736))}; call(G.clamp_25, undefined, t27845, uint32_t(1)); }); set(c2_15715, NM(163), t27846, SITE(18154)); t27846; });
(void)({ const bool t27847 = true; set(c2_15715, NM(1137), Value(t27847), SITE(18155)); t27847; });
(void)({ const Value t27848 = c2_15715; ({ const Value t27849[] = {get(q2_15735, NM(655), SITE(18156)), get(box10_15717, NM(0), SITE(18157)), get(box10_15717, NM(33), SITE(18158)), Value(w_15731), Value(h4_15732)}; invoke(t27848, NM(164), SITE(18159), t27849, uint32_t(5)); }); });
(void)({ const Value t27850 = c2_15715; invoke(t27850, NM(61), SITE(18160), nullptr, uint32_t(0)); });
(void)({ const Value t27851 = made(SHAPE(309), {get(q2_15735, NM(439), SITE(18161)), Value(A3_15736)}); set(H6_15714, NM(642), t27851, SITE(18162)); t27851; });
return undefined;
}
// marks 50146
Value f1820(Value K_17073, Value R3_17074) { Globals& G = *now_; 
const Value t30089 = K_17073; needObject(t30089); Value c2_17075 = get(t30089, NM(110), SITE(19546)); Value PX_17076 = get(t30089, NM(268), SITE(19547)); Value PY_17077 = get(t30089, NM(269), SITE(19548)); Value world_17078 = get(t30089, NM(101), SITE(19549)); Value css11_17079 = get(t30089, NM(198), SITE(19550)); Value mixc14_17080 = get(t30089, NM(199), SITE(19551)); Value L3_17081 = get(t30089, NM(154), SITE(19552)); Value WHITE30_17082 = get(t30089, NM(1005), SITE(19553)); Value BLACK22_17083 = get(t30089, NM(1006), SITE(19554)); Value smear_17084 = get(t30089, NM(349), SITE(19555)); Value ground4_17085 = get(t30089, NM(342), SITE(19556)); Value v_17086 = get(t30089, NM(150), SITE(19557)); const Value t30090 = R3_17074; needObject(t30090); Value Q_17087 = get(t30090, NM(1136), SITE(19558)); Value M7_17088 = get(t30090, NM(1284), SITE(19559)); Value X02_17089 = get(t30090, NM(99), SITE(19560)); Value X12_17090 = get(t30090, NM(100), SITE(19561)); Value dX_17091 = get(t30090, NM(1281), SITE(19562)); Value P14_17092 = get(t30090, NM(614), SITE(19563)); Value H6_17093 = get(world_17078, NM(344), SITE(19564)); Value S37_17094 = ({ const Value t30091[] = {get(world_17078, NM(63), SITE(19565))}; call(G.marksOf_50, undefined, t30091, uint32_t(1)); }); Value land_17095 = get(world_17078, NM(63), SITE(19566)); bool uniform_17096 = (({ Value t30092 = element(Q_17087, 0.0); equal(t30092, element(Q_17087, M7_17088)); }) && ({ Value t30093 = element(Q_17087, 0.0); equal(t30093, element(Q_17087, double(i32(num(M7_17088)) >> (u32(1.0) & 31)))); })); Value white2_17098 = ({ const Value t30094[] = {get(L3_17081, NM(204), SITE(19567)), WHITE30_17082, Value(({ double t30095 = (0.45 + (0.3 * num(get(L3_17081, NM(231), SITE(19568))))); (t30095 - (0.27 * num(get(L3_17081, NM(189), SITE(19569))))); }))}; call(mixc14_17080, undefined, t30094, uint32_t(3)); }); Value at14_17100 = Value(function(w1823, "at14", 1, {Q_17087, X02_17089, dX_17091, M7_17088}, 2));
Value bare6_17101 = get(R3_17074, NM(13), SITE(19570));
Value A_2_17102 = ({ const Value t30096[] = {world_17078}; call(G.ageOf_1207, undefined, t30096, uint32_t(1)); }); Value parts3_17103 = ({ const Value t30097 = A_2_17102; ({ const Value t30098[] = {X02_17089, X12_17090}; invoke(t30097, NM(330), SITE(19571), t30098, uint32_t(2)); }); });

Value kindOf6_17107 = Value(function(w1828, "kindOf6", 1, {}, 2)); Value kinds4_17108 = ({ Arr* t30099 = array(1); spread(t30099, ({ const Value t30100[] = {({ const Value t30101 = listed({element(Q_17087, 0.0), element(Q_17087, double(i32(num(M7_17088)) >> (u32(2.0) & 31))), element(Q_17087, double(i32(num(M7_17088)) >> (u32(1.0) & 31))), element(Q_17087, double(i32((num(M7_17088) * 3.0)) >> (u32(2.0) & 31))), element(Q_17087, M7_17088)}); ({ const Value t30102[] = {kindOf6_17107}; invoke(t30101, NM(41), SITE(19572), t30102, uint32_t(1)); }); })}; construct(global(NM(433), SITE(19573)), t30100, uint32_t(1)); })); Value{t30099}; });


(void)({ Value t30103 = Value(function(w1834, "", 1, {Q_17087}, 2)); Value t30104 = get(S37_17094, NM(172), SITE(19574)); double t30105 = (0.6 * num(get(element(Q_17087, double(i32(num(M7_17088)) >> (u32(1.0) & 31))), NM(172), SITE(19575)))); f1826(t30103, t30104, t30105, 1.0, Value(function(w1835, "", 1, {}, 2)), 2.0, parts3_17103, c2_17075, M7_17088, bare6_17101, Q_17087, PX_17076, PY_17077, H6_17093, X02_17089, dX_17091, css11_17079, smear_17084, A_2_17102, mixc14_17080, WHITE30_17082, L3_17081, white2_17098); });
(void)({ Value t30106 = Value(function(w1836, "", 1, {Q_17087}, 2)); Value t30107 = get(S37_17094, NM(172), SITE(19576)); double t30108 = (0.95 * num(get(element(Q_17087, double(i32(num(M7_17088)) >> (u32(1.0) & 31))), NM(172), SITE(19577)))); f1826(t30106, t30107, t30108, 1.6, Value(function(w1837, "", 1, {}, 2)), 0.0, parts3_17103, c2_17075, M7_17088, bare6_17101, Q_17087, PX_17076, PY_17077, H6_17093, X02_17089, dX_17091, css11_17079, smear_17084, A_2_17102, mixc14_17080, WHITE30_17082, L3_17081, white2_17098); });
if (truthy(({ const bool t30109 = !truthy(f1831(Value(function(w1838, "", 1, {}, 2)), uniform_17096, Q_17087, M7_17088)); t30109 ? Value(t30109) : f1831(Value(function(w1839, "", 1, {}, 2)), uniform_17096, Q_17087, M7_17088); }))) {
(void)f1869(K_17073, R3_17074);
}
{ Box* l_17185 = box(Value(1.0));
for (bool t30110 = false;; t30110 = true) { if (t30110) { l_17185 = box(l_17185->v); (l_17185->v = Value((num(l_17185->v) + 1.0)));
 } if (!({ Value t30111 = l_17185->v; less(t30111, Value(f1833(TX(1735), M7_17088, Q_17087)), 0); })) break;
(void)({ Value t30112 = Value(function(w1840, "", 0, {Value(reinterpret_cast<uint64_t>(l_17185), 0)}, 2)); Value t30113 = Value(function(w1841, "", 1, {Value(reinterpret_cast<uint64_t>(l_17185), 0)}, 2)); f1830(t30112, TX(1558), 0.9, t30113, num(add(Value(2.0), l_17185->v)), kinds4_17108, parts3_17103, S37_17094, smear_17084, v_17086, c2_17075, at14_17100, X02_17089, dX_17091, M7_17088, bare6_17101, kindOf6_17107, PX_17076, PY_17077, H6_17093, css11_17079, A_2_17102, Q_17087, mixc14_17080, WHITE30_17082, L3_17081, white2_17098); });
} }
{ Box* l_17187 = box(Value(1.0));
for (bool t30114 = false;; t30114 = true) { if (t30114) { l_17187 = box(l_17187->v); (l_17187->v = Value((num(l_17187->v) + 1.0)));
 } if (!({ Value t30115 = l_17187->v; less(t30115, Value(f1833(TX(1384), M7_17088, Q_17087)), 0); })) break;
(void)({ Value t30116 = Value(function(w1842, "", 1, {Value(reinterpret_cast<uint64_t>(l_17187), 0)}, 2)); Value t30117 = Value(function(w1843, "", 1, {Value(reinterpret_cast<uint64_t>(l_17187), 0)}, 2)); f1830(t30116, TX(1558), 0.8, t30117, num(add(Value(4.0), l_17187->v)), kinds4_17108, parts3_17103, S37_17094, smear_17084, v_17086, c2_17075, at14_17100, X02_17089, dX_17091, M7_17088, bare6_17101, kindOf6_17107, PX_17076, PY_17077, H6_17093, css11_17079, A_2_17102, Q_17087, mixc14_17080, WHITE30_17082, L3_17081, white2_17098); });
} }
Value mid6_17113 = Value(function(w1844, "mid6", 1, {}, 2)); Value blind_17114 = get(R3_17074, NM(382), SITE(19578));
if (truthy(f1831(Value(function(w1846, "", 1, {}, 2)), uniform_17096, Q_17087, M7_17088))) {
{
Value two6_17193 = get(S37_17094, NM(1285), SITE(19579));
for (Walk t30118(({ const Value t30119[] = {(uniform_17096 ? listed({f1829(element(Q_17087, 0.0), S37_17094)}) : listed({get(S37_17094, NM(528), SITE(19580)), ({ const Value t30120 = get(S37_17094, NM(1286), SITE(19581)); truthy(t30120) ? t30120 : get(S37_17094, NM(528), SITE(19582)); })}))}; construct(global(NM(433), SITE(19583)), t30119, uint32_t(1)); })); t30118.next();) { Value K0_17194 = t30118.now();
{
Value k_17195 = (equal(K0_17194, get(S37_17094, NM(528), SITE(19586))) ? ({ const Value t30121 = get(S37_17094, NM(960), SITE(19584)); truthy(t30121) ? t30121 : get(S37_17094, NM(528), SITE(19585)); }) : K0_17194);
(void)f1830(mid6_17113, K0_17194, 0.92, Value(function(w1848, "", 2, {blind_17114, K0_17194, S37_17094}, 2)), MISSING, kinds4_17108, parts3_17103, S37_17094, smear_17084, v_17086, c2_17075, at14_17100, X02_17089, dX_17091, M7_17088, bare6_17101, kindOf6_17107, PX_17076, PY_17077, H6_17093, css11_17079, A_2_17102, Q_17087, mixc14_17080, WHITE30_17082, L3_17081, white2_17098);
for (Walk t30122((truthy(two6_17193) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t30122.next();) { Value e_17200 = t30122.now();
(void)({ Value t30123 = Value(function(w1849, "", 1, {mid6_17113, Q_17087, e_17200}, 2)); double t30124 = (truthy(two6_17193) ? 0.95 : 1.5); f1826(t30123, k_17195, 0.9, t30124, Value(function(w1850, "", 2, {blind_17114, K0_17194, S37_17094}, 2)), MISSING, parts3_17103, c2_17075, M7_17088, bare6_17101, Q_17087, PX_17076, PY_17077, H6_17093, X02_17089, dX_17091, css11_17079, smear_17084, A_2_17102, mixc14_17080, WHITE30_17082, L3_17081, white2_17098); });
}
for (Walk t30125(listed({Value((-1.0)), Value(1.0)})); t30125.next();) { Value e_17204 = t30125.now();
(void)({ Value t30126 = Value(function(w1851, "", 1, {mid6_17113, Q_17087, e_17204}, 2)); Value t30127 = (equal(K0_17194, TX(21)) ? TX(21) : k_17195); f1826(t30126, t30127, 0.85, 1.1, Value(function(w1852, "", 1, {K0_17194, S37_17094}, 2)), MISSING, parts3_17103, c2_17075, M7_17088, bare6_17101, Q_17087, PX_17076, PY_17077, H6_17093, X02_17089, dX_17091, css11_17079, smear_17084, A_2_17102, mixc14_17080, WHITE30_17082, L3_17081, white2_17098); });
}
}
}
if (!uniform_17096) {
{
(void)({ const Value t30128 = c2_17075; invoke(t30128, NM(141), SITE(19587), nullptr, uint32_t(0)); });
{ double j_17207 = std::floor((num(X02_17089) / 5.0));
for (; less(Value((j_17207 * 5.0)), X12_17090, 0); (j_17207 = (j_17207 + 1.0))) {
{
double X_17208 = (j_17207 * 5.0); Value i_17209 = ({ const Value t30130[] = {Value(Jround(((X_17208 - num(X02_17089)) / num(dX_17091)))), Value(0.0), M7_17088}; call(G.clamp10_1449, undefined, t30130, uint32_t(3)); }); Value q2_17210 = element(Q_17087, i_17209);
if (truthy(({ const bool t30131 = ((!less(get(q2_17210, NM(30), SITE(19588)), Value(0.02), 1) || less(get(q2_17210, NM(485), SITE(19589)), Value(0.1), 1)) || !f1845(q2_17210)); t30131 ? Value(t30131) : element(bare6_17101, i_17209); }))) {
continue;
}
double z_17211 = f1844(q2_17210);
(void)({ const Value t30132 = c2_17075; ({ const Value t30133[] = {({ const Value t30134[] = {Value(X_17208), Value((z_17211 - 0.3))}; call(PX_17076, undefined, t30134, uint32_t(2)); }), ({ const Value t30135[] = {({ const Value t30136[] = {Value(X_17208)}; call(H6_17093, undefined, t30136, uint32_t(1)); }), Value((z_17211 - 0.3))}; call(PY_17077, undefined, t30135, uint32_t(2)); })}; invoke(t30132, NM(148), SITE(19590), t30133, uint32_t(2)); }); });
(void)({ const Value t30137 = c2_17075; ({ const Value t30138[] = {({ const Value t30139[] = {Value((X_17208 + 2.4)), Value((z_17211 + 0.5))}; call(PX_17076, undefined, t30139, uint32_t(2)); }), ({ const Value t30140[] = {({ const Value t30141[] = {Value(X_17208)}; call(H6_17093, undefined, t30141, uint32_t(1)); }), Value((z_17211 + 0.5))}; call(PY_17077, undefined, t30140, uint32_t(2)); })}; invoke(t30137, NM(147), SITE(19591), t30138, uint32_t(2)); }); });
}
} }
(void)({ const Value t30143 = ({ const Value t30142[] = {f1822(get(S37_17094, NM(528), SITE(19592)), mixc14_17080, WHITE30_17082, L3_17081, white2_17098), Value((0.6 / (1.0 + (num(smear_17084) * 0.8))))}; call(css11_17079, undefined, t30142, uint32_t(2)); }); set(c2_17075, NM(140), t30143, SITE(19593)); t30143; });
(void)({ const double t30144 = 1.2; set(c2_17075, NM(144), Value(t30144), SITE(19594)); t30144; });
(void)({ const Value t30145 = c2_17075; invoke(t30145, NM(145), SITE(19595), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1831(Value(function(w1853, "", 1, {}, 2)), uniform_17096, Q_17087, M7_17088))) {
{
Value k_17215 = (equal(get(S37_17094, NM(528), SITE(19597)), TX(21)) ? TX(21) : get(S37_17094, NM(172), SITE(19596)));
(void)({ Value t30146 = Value(function(w1856, "", 1, {Q_17087}, 2)); f1826(t30146, k_17215, 0.75, 1.2, Value(function(w1857, "", 1, {}, 2)), MISSING, parts3_17103, c2_17075, M7_17088, bare6_17101, Q_17087, PX_17076, PY_17077, H6_17093, X02_17089, dX_17091, css11_17079, smear_17084, A_2_17102, mixc14_17080, WHITE30_17082, L3_17081, white2_17098); });
(void)({ Value t30147 = Value(function(w1858, "", 1, {Q_17087}, 2)); f1826(t30147, k_17215, 0.4, 0.9, Value(function(w1859, "", 1, {}, 2)), MISSING, parts3_17103, c2_17075, M7_17088, bare6_17101, Q_17087, PX_17076, PY_17077, H6_17093, X02_17089, dX_17091, css11_17079, smear_17084, A_2_17102, mixc14_17080, WHITE30_17082, L3_17081, white2_17098); });

Value grass3_17217 = Value(function(w1863, "grass3", 1, {}, 2)); Value wall4_17218 = Value(function(w1864, "wall4", 1, {}, 2));
(void)({ Value t30148 = Value(function(w1865, "", 1, {}, 2)); f1860(grass3_17217, t30148, Value(function(w1866, "", 1, {}, 2)), 0.0, 0.0, c2_17075, Q_17087, PX_17076, X02_17089, dX_17091, PY_17077, P14_17092, M7_17088); });
(void)({ const Value t30151 = ({ const Value t30149[] = {(truthy(get(R3_17074, NM(106), SITE(19599))) ? ({ const Value t30150[] = {get(R3_17074, NM(1287), SITE(19598)), BLACK22_17083, Value(0.35)}; call(mixc14_17080, undefined, t30150, uint32_t(3)); }) : ground4_17085)}; call(css11_17079, undefined, t30149, uint32_t(1)); }); set(c2_17075, NM(49), t30151, SITE(19600)); t30151; });
(void)({ const Value t30152 = c2_17075; invoke(t30152, NM(143), SITE(19601), nullptr, uint32_t(0)); });
Value zw_17219 = Value(function(w1867, "zw", 1, {}, 2));
if (truthy(f1831(wall4_17218, uniform_17096, Q_17087, M7_17088))) {
{
(void)f1860(wall4_17218, zw_17219, zw_17219, 0.0, 0.85, c2_17075, Q_17087, PX_17076, X02_17089, dX_17091, PY_17077, P14_17092, M7_17088);
(void)({ const Value t30157 = ({ const Value t30153[] = {({ const Value t30154[] = {({ const Value t30155 = L3_17081; ({ const Value t30156[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t30155, NM(237), SITE(19602), t30156, uint32_t(1)); }); }), get(L3_17081, NM(63), SITE(19603)), Value(0.22)}; call(mixc14_17080, undefined, t30154, uint32_t(3)); })}; call(css11_17079, undefined, t30153, uint32_t(1)); }); set(c2_17075, NM(49), t30157, SITE(19604)); t30157; });
(void)({ const Value t30158 = c2_17075; invoke(t30158, NM(143), SITE(19605), nullptr, uint32_t(0)); });
(void)f1860(wall4_17218, zw_17219, zw_17219, 0.78, 0.87, c2_17075, Q_17087, PX_17076, X02_17089, dX_17091, PY_17077, P14_17092, M7_17088);
(void)({ const Value t30163 = ({ const Value t30159[] = {({ const Value t30160[] = {({ const Value t30161 = L3_17081; ({ const Value t30162[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t30161, NM(237), SITE(19606), t30162, uint32_t(1)); }); }), get(L3_17081, NM(63), SITE(19607)), Value(0.15)}; call(mixc14_17080, undefined, t30160, uint32_t(3)); })}; call(css11_17079, undefined, t30159, uint32_t(1)); }); set(c2_17075, NM(49), t30163, SITE(19608)); t30163; });
(void)({ const Value t30164 = c2_17075; invoke(t30164, NM(143), SITE(19609), nullptr, uint32_t(0)); });
Value fade_17244 = ({ const Value t30165[] = {Value((1.0 - (num(smear_17084) / 2.4)))}; call(G.clamp10_1449, undefined, t30165, uint32_t(1)); });
if (less(fade_17244, Value(0.05), 1)) {
{
(void)({ const Value t30166 = c2_17075; invoke(t30166, NM(141), SITE(19610), nullptr, uint32_t(0)); });
{ double X_17245 = (std::ceil((num(X02_17089) / 6.0)) * 6.0);
for (; less(Value(X_17245), X12_17090, 0); (void)(X_17245 = (X_17245 + 6.0))) {
{
Value q2_17246 = f1823(Value(X_17245), Q_17087, X02_17089, dX_17091, M7_17088);
if (!f1864(q2_17246)) {
continue;
}
double z_17247 = f1867(q2_17246);
(void)({ const Value t30168 = c2_17075; ({ const Value t30169[] = {({ const Value t30170[] = {Value(X_17245), Value(z_17247)}; call(PX_17076, undefined, t30170, uint32_t(2)); }), ({ const Value t30171[] = {({ const Value t30172[] = {Value(X_17245)}; call(H6_17093, undefined, t30172, uint32_t(1)); }), Value(z_17247)}; call(PY_17077, undefined, t30171, uint32_t(2)); })}; invoke(t30168, NM(148), SITE(19611), t30169, uint32_t(2)); }); });
(void)({ const Value t30173 = c2_17075; ({ const Value t30174[] = {({ const Value t30175[] = {Value(X_17245), Value(z_17247)}; call(PX_17076, undefined, t30175, uint32_t(2)); }), ({ const Value t30176[] = {add(({ const Value t30177[] = {Value(X_17245)}; call(H6_17093, undefined, t30177, uint32_t(1)); }), Value(0.8)), Value(z_17247)}; call(PY_17077, undefined, t30176, uint32_t(2)); })}; invoke(t30173, NM(147), SITE(19612), t30174, uint32_t(2)); }); });
}
} }
(void)({ const Value t30179 = ({ const Value t30178[] = {BLACK22_17083, Value((0.3 * num(fade_17244)))}; call(css11_17079, undefined, t30178, uint32_t(2)); }); set(c2_17075, NM(140), t30179, SITE(19613)); t30179; });
(void)({ const double t30180 = 0.9; set(c2_17075, NM(144), Value(t30180), SITE(19614)); t30180; });
(void)({ const Value t30181 = c2_17075; invoke(t30181, NM(145), SITE(19615), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1831(grass3_17217, uniform_17096, Q_17087, M7_17088))) {
{
if (uniform_17096) {
(void)({ const Value t30182 = R3_17074; ({ const Value t30183[] = {X02_17089, X12_17090, Value(f1867(element(Q_17087, 0.0))), Value(0.78), Value(1.0)}; invoke(t30182, NM(485), SITE(19616), t30183, uint32_t(5)); }); });
} else {
{
Box* a2_17248 = box(null);

{ double i_17252 = 0.0;
for (; less(Value(i_17252), M7_17088, 2); (i_17252 = (i_17252 + 1.0))) {
{
Value X_17253 = add(X02_17089, Value((i_17252 * num(dX_17091))));
if (f1863(element(Q_17087, i_17252))) {
(void)({ Value t30185 = a2_17248->v; if (t30185.none()) { t30185 = X_17253; a2_17248->v = t30185; } t30185; });
} else {
(void)f1868(X_17253, a2_17248, R3_17074, zw_17219, at14_17100, Q_17087, X02_17089, dX_17091, M7_17088);
}
}
} }
(void)f1868(X12_17090, a2_17248, R3_17074, zw_17219, at14_17100, Q_17087, X02_17089, dX_17091, M7_17088);
}
}
}
}
}
}
(void)f1873(K_17073, R3_17074, f1822(TX(1558), mixc14_17080, WHITE30_17082, L3_17081, white2_17098), at14_17100);
(void)f1875(K_17073, R3_17074, white2_17098);
(void)({ land_17095; undefined; });
return undefined;
}
// done2 50256
Value f1861(Box* l_17231, Value z0_17227, Value Q_17087, Value c2_17075, Value PX_17076, Value X02_17089, Value dX_17091, Value PY_17077, Value P14_17092, double a2_17229, Value z1_17228, double b_17230) { 
if (less(lengthOf(l_17231->v, SITE(19686)), Value(1.0), 1)) {
{
(void)({ const Value t30293 = l_17231->v; ({ const Value t30294[] = {Value(function(w1862, "", 2, {z0_17227, Q_17087, c2_17075, PX_17076, X02_17089, dX_17091, PY_17077, P14_17092, Value(a2_17229)}, 2))}; invoke(t30293, NM(12), SITE(19687), t30294, uint32_t(1)); }); });
for (Walk t30295(({ const Value t30296 = l_17231->v; invoke(t30296, NM(187), SITE(19688), nullptr, uint32_t(0)); })); t30295.next();) { Value i_17236 = t30295.now();
{
Value z_17237 = ({ const Value t30297[] = {element(Q_17087, i_17236)}; call(z1_17228, undefined, t30297, uint32_t(1)); });
(void)({ const Value t30298 = c2_17075; ({ const Value t30299[] = {({ const Value t30300[] = {add(X02_17089, Value((num(i_17236) * num(dX_17091)))), z_17237}; call(PX_17076, undefined, t30300, uint32_t(2)); }), ({ const Value t30301[] = {add(element(P14_17092, i_17236), Value(b_17230)), z_17237}; call(PY_17077, undefined, t30301, uint32_t(2)); })}; invoke(t30298, NM(147), SITE(19689), t30299, uint32_t(2)); }); });
}
}
(void)({ const Value t30302 = c2_17075; invoke(t30302, NM(146), SITE(19690), nullptr, uint32_t(0)); });
}
}
(void)(l_17231->v = Value(array()));
return undefined;
}
// put6 53505
Value f1998(Value pick7_18783, Value col_18784, double al_18785, double from3_18786, Box* c2_17911, Value l_18754, Value name_18755, Box* WX_17969, Value line_2_18764, Value move__18763) { Globals& G = *now_; if (missing(from3_18786)) from3_18786 = 0.0; 
if ((al_18785 < 0.02)) {
return undefined;
}
bool any2_18787 = false;
(void)({ const Value t34435 = c2_17911->v; invoke(t34435, NM(141), SITE(22168), nullptr, uint32_t(0)); });
{ double i_18788 = 0.0;
for (; ({ double t34437 = i_18788; less(Value(t34437), lengthOf(l_18754, SITE(22169)), 0); }); (void)(i_18788 = (i_18788 + 5.0))) {
{
Value T5_18789 = element(l_18754, (i_18788 + 3.0));
if (less(T5_18789, Value((28.0 + from3_18786)), 0)) {
continue;
}
Value w2_18790 = ({ const Value t34438[] = {name_18755, element(l_18754, i_18788)}; call(G.workOf_273, undefined, t34438, uint32_t(2)); });
if (!truthy(w2_18790)) {
return undefined;
}
if (truthy(WX_17969->v)) {
(void)(G.BEND_1582 = ({ const Value t34439 = WX_17969->v; ({ const Value t34440[] = {element(l_18754, (i_18788 + 1.0)), element(l_18754, (i_18788 + 4.0)), name_18755}; invoke(t34439, NM(417), SITE(22170), t34440, uint32_t(3)); }); }));
}
for (Walk t34441(({ const Value t34442[] = {w2_18790}; call(pick7_18783, undefined, t34442, uint32_t(1)); })); t34441.next();) { Value q2_18791 = t34441.now();
{
Value X_18792 = element(l_18754, (i_18788 + 1.0)); Value Y2_18793 = element(l_18754, (i_18788 + 2.0));
(void)(any2_18787 = true);
if (equal(get(c2_17911->v, NM(286), SITE(22171)), Value(true))) {
{
(void)({ const Value t34443 = c2_17911->v; ({ const Value t34444[] = {q2_18791, X_18792, Y2_18793, T5_18789, Value(1.0), G.BEND_1582}; invoke(t34443, NM(1326), SITE(22172), t34444, uint32_t(6)); }); });
continue;
}
}
{ double e_18794 = 0.0;
for (; ({ double t34446 = e_18794; less(Value(t34446), lengthOf(q2_18791, SITE(22173)), 0); }); (e_18794 = (e_18794 + 1.0))) {
{
Value y_18795 = element(element(q2_18791, e_18794), 1.0); Value x_18796 = add(X_18792, Value((num(({ Value t34447 = element(element(q2_18791, e_18794), 0.0); add(t34447, Value(((num(G.BEND_1582) * num(y_18795)) * num(y_18795)))); })) * num(T5_18789))));
if (truthy(e_18794)) { (void)({ const Value t34448 = line_2_18764; ({ const Value t34449[] = {c2_17911->v, x_18796, Value((num(Y2_18793) - (num(y_18795) * num(T5_18789))))}; invoke(t34448, NM(280), SITE(22174), t34449, uint32_t(3)); }); });
 } else { (void)({ const Value t34450 = move__18763; ({ const Value t34451[] = {c2_17911->v, x_18796, Value((num(Y2_18793) - (num(y_18795) * num(T5_18789))))}; invoke(t34450, NM(280), SITE(22175), t34451, uint32_t(3)); }); });
 }
}
} }
(void)(any2_18787 = true);
}
}
}
} }
if (any2_18787) {
{
(void)({ Value t34455 = c2_17911->v; ({ const Value t34454 = ({ const Value t34452[] = {col_18784, ({ const Value t34453[] = {Value(al_18785)}; call(G.clamp_25, undefined, t34453, uint32_t(1)); })}; call(G.css_1468, undefined, t34452, uint32_t(2)); }); set(t34455, NM(49), t34454, SITE(22176)); t34454; }); });
(void)({ const Value t34456[] = {Value(function(w1999, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; call(G.plain_322, undefined, t34456, uint32_t(1)); });
}
}
return undefined;
}
// stroll2 54373
Value f2046(Value q2_19181, Value reach6_19182, Value speed_19183, Value look7_19184, Value pet2_19185, Value friend_19186, Box* time_17926, Box* folk3_18111, Box* animal_18113, Box* note2_18013, Box* c2_17911, Box* PX_17947, Value box10_17912, Box* right_17946, Box* WX_17969, Box* f3_17932, Box* dz_17924, Box* PY_17948, Value world_17913, Box* land_17929, Box* tone3_18008, Box* L3_17968, Box* line8_18004, Box* airy2_18006, Box* carX_17942, Box* s2_17934, Box* keep4_18019, Box* big3_18012, Box* turn5_17928, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Value st4_17914, Box* v_17921, Box* vel_17920, Box* k_17931, Box* H0_17941, Box* yh_17944, Box* bot_17945, Box* X02_18043, Box* X12_18044, Box* pale2_18003, Box* white2_17962, Box* here3_17939, Box* here__17966, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* thick_17985, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* RG_17925, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* across2_18079, Box* frost_17998, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* smear_18009, Box* ride4_18155, Box* veh_18157, Box* lives_18107, Box* herd_18115, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* near13_18051, Box* clearOf_18058, Box* kit__18015) { 
double T5_19187 = ((num(reach6_19182) * 2.0) / num(speed_19183)); double u_19188 = Jmod(num(({ double t35702 = (num(time_17926->v) / T5_19187); add(Value(t35702), ({ const Value t35700 = q2_19181; ({ const Value t35701[] = {Value(1.0)}; invoke(t35700, NM(108), SITE(22897), t35701, uint32_t(1)); }); })); })), 2.0); double go4_19189 = ((u_19188 < 1.0) ? u_19188 : (2.0 - u_19188)); double dir_19190 = ((u_19188 < 1.0) ? 1.0 : (-1.0)); Value X13_19191 = ({ Value t35703 = get(q2_19181, NM(64), SITE(22898)); add(t35703, Value((((go4_19189 - 0.5) * 2.0) * num(reach6_19182)))); }); double walk4_19192 = ({ double t35704 = ((((go4_19189 * num(reach6_19182)) * 2.0) / 0.72) * M_PI); (t35704 * (truthy(get(look7_19184, NM(117), SITE(22900))) ? (1.0 / num(get(look7_19184, NM(117), SITE(22899)))) : 1.0)); });
(void)({ Value t35706 = get(q2_19181, NM(88), SITE(22901)); f2044(X13_19191, t35706, ({ Obj* t35705 = object(5); copyInto(t35705, look7_19184); t35705->put(NM(93), Value(walk4_19192)); t35705->put(NM(96), Value(dir_19190)); t35705->put(NM(903), pet2_19185); t35705->put(NM(1), add(Value(700000.0), get(q2_19181, NM(92), SITE(22902)))); Value{t35705}; }), note2_18013, c2_17911, PX_17947, box10_17912, right_17946, WX_17969, f3_17932, dz_17924, PY_17948, world_17913, land_17929, tone3_18008, L3_17968, line8_18004, airy2_18006, time_17926, carX_17942, s2_17934, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, st4_17914, v_17921, vel_17920, k_17931, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, pale2_18003, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); });
if (truthy(friend_19186)) {
(void)({ double t35708 = (num(X13_19191) - (dir_19190 * 1.1)); Value t35709 = get(q2_19181, NM(88), SITE(22903)); f2044(Value(t35708), t35709, ({ Obj* t35707 = object(5); copyInto(t35707, friend_19186); t35707->put(NM(93), Value((walk4_19192 + 1.0))); t35707->put(NM(96), Value(dir_19190)); t35707->put(NM(117), Value(0.97)); t35707->put(NM(1), add(Value(800000.0), get(q2_19181, NM(92), SITE(22904)))); Value{t35707}; }), note2_18013, c2_17911, PX_17947, box10_17912, right_17946, WX_17969, f3_17932, dz_17924, PY_17948, world_17913, land_17929, tone3_18008, L3_17968, line8_18004, airy2_18006, time_17926, carX_17942, s2_17934, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, st4_17914, v_17921, vel_17920, k_17931, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, pale2_18003, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); });
}
if (truthy(pet2_19185)) {
(void)({ Value t35713 = add(X13_19191, Value((dir_19190 * 1.5))); Value t35714 = get(q2_19181, NM(88), SITE(22905)); f2047(pet2_19185, t35713, t35714, made(SHAPE(393), {Value(dir_19190), Value((walk4_19192 * 1.8)), ({ Value t35712 = listed({TX(1800), TX(1801), TX(1802)}); element(t35712, double(i32((num(({ const Value t35710 = q2_19181; ({ const Value t35711[] = {Value(6.0)}; invoke(t35710, NM(108), SITE(22906), t35711, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_17926->v) * 5.0))}), note2_18013, c2_17911, PX_17947, box10_17912, right_17946, f3_17932, dz_17924, PY_17948, world_17913, land_17929, tone3_18008, L3_17968, airy2_18006, time_17926, line8_18004, WX_17969, here3_17939, carX_17942, s2_17934, yh_17944, H0_17941, st4_17914, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, v_17921, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, pale2_18003, white2_17962, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); });
}
return undefined;
}
Value w2046(const Call& c) { (void)c; Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_18013 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_17912 = c.fn->held_()[6]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_17969 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17913 = c.fn->held_()[12]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_17914 = c.fn->held_()[27]; Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2046(c[0], c[1], c[2], c[3], c[4], c[5], time_17926, folk3_18111, animal_18113, note2_18013, c2_17911, PX_17947, box10_17912, right_17946, WX_17969, f3_17932, dz_17924, PY_17948, world_17913, land_17929, tone3_18008, L3_17968, line8_18004, airy2_18006, carX_17942, s2_17934, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, st4_17914, v_17921, vel_17920, k_17931, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, pale2_18003, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, lives_18107, herd_18115, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)); }
// blinkOn 54423
bool f2054(Value p_19254, Box* time_17926) { 
return ({ double t35849 = Jmod(num(time_17926->v), num(p_19254)); (t35849 < (num(p_19254) / 2.0)); });
}
Value w2054(const Call& c) { (void)c; Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2054(c[0], time_17926)); }
// rail3 54860
Value f2085(Value a2_19409, Value b_19410, Value z__19411, Value up__19412, Value alpha_19413, Value tip2_19414, Box* X02_18043, Box* X12_18044, Box* f3_17932, Box* dz_17924, Box* c2_17911, Box* along3_18118, Box* PX_17947, Box* PY_17948, Value world_17913, Box* L3_17968, Box* pale2_18003, Box* smear_18009, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
(void)(a2_19409 = Value(Jmax(num(a2_19409), num(X02_18043->v))));
(void)(b_19410 = Value(Jmin(num(b_19410), num(X12_18044->v))));
if (({ Value t36254 = b_19410; less(t36254, a2_19409, 2); })) {
return undefined;
}
Value zf_19415 = (equal(Value(kindOf(z__19411)), TX(98)) ? z__19411 : Value(function(w2086, "", 0, {z__19411}, 2))); Value z_19416 = ({ const Value t36255[] = {Value((num(({ Value t36256 = a2_19409; add(t36256, b_19410); })) / 2.0))}; call(zf_19415, undefined, t36255, uint32_t(1)); }); Value up6_19417 = up__19412; double m3_19419 = (num(f3_17932->v) / num(add(z_19416, dz_17924->v)));
(void)({ const Value t36257 = c2_17911->v; invoke(t36257, NM(141), SITE(23213), nullptr, uint32_t(0)); });
Value XS_19420 = ({ Value t36258 = a2_19409; f2055(t36258, b_19410, Value(3.0)); }); double n3_19421 = (num(lengthOf(XS_19420, SITE(23214))) - 1.0);
{ double i_19425 = 0.0;
for (; (i_19425 <= n3_19421); (i_19425 = (i_19425 + 1.0))) {
{
Value X_19426 = element(XS_19420, i_19425);
(void)({ const Value t36260 = c2_17911->v; const Value t36261 = element(t36260, (truthy(i_19425) ? TX(89) : TX(90))); ({ const Value t36262[] = {f2154(X_19426, ({ const Value t36263[] = {X_19426}; call(zf_19415, undefined, t36263, uint32_t(1)); }), carX_17942, s2_17934, f3_17932, dz_17924), Value(({ double t36268 = (num(({ Value t36266 = ({ const Value t36264 = world_17913; ({ const Value t36265[] = {X_19426}; invoke(t36264, NM(344), SITE(23215), t36265, uint32_t(1)); }); }); add(t36266, Value(f2087(X_19426, up__19412, tip2_19414))); })) - 0.16); f2155(Value(t36268), ({ const Value t36267[] = {X_19426}; call(zf_19415, undefined, t36267, uint32_t(1)); }), yh_17944, H0_17941, f3_17932, dz_17924); }))}; call(t36261, t36260, t36262, uint32_t(2)); }); });
}
} }
Value steel_19422 = ({ const Value t36269[] = {({ const Value t36270 = L3_17968->v; ({ const Value t36271[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t36270, NM(237), SITE(23216), t36271, uint32_t(1)); }); }), pale2_18003->v, Value(0.3)}; call(G.mixc_1469, undefined, t36269, uint32_t(3)); });
(void)({ Value t36275 = c2_17911->v; ({ const Value t36274 = ({ const Value t36272[] = {({ const Value t36273[] = {steel_19422, G.BLACK7_1547, Value(0.22)}; call(G.mixc_1469, undefined, t36273, uint32_t(3)); }), alpha_19413}; call(G.css_1468, undefined, t36272, uint32_t(2)); }); set(t36275, NM(140), t36274, SITE(23217)); t36274; }); });
(void)({ const double t36276 = Jmax(1.2, (0.31 * m3_19419)); set(c2_17911->v, NM(144), Value(t36276), SITE(23218)); t36276; });
(void)({ const Value t36277 = c2_17911->v; invoke(t36277, NM(145), SITE(23219), nullptr, uint32_t(0)); });
if ((m3_19419 > 5.0)) {
{
(void)({ Value t36280 = c2_17911->v; ({ const Value t36279 = ({ const Value t36278[] = {steel_19422, alpha_19413}; call(G.css_1468, undefined, t36278, uint32_t(2)); }); set(t36280, NM(140), t36279, SITE(23220)); t36279; }); });
(void)({ const Value t36281 = c2_17911->v; invoke(t36281, NM(54), SITE(23221), nullptr, uint32_t(0)); });
for (Walk t36282(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t36282.next();) { const Value t36283 = listOf(t36282.now()); Value e_19427 = element(t36283, 0.0); Value w2_19428 = element(t36283, 1.0);
{
(void)({ const Value t36284 = c2_17911->v; ({ const Value t36285[] = {Value(0.0), Value((num(e_19427) * m3_19419))}; invoke(t36284, NM(165), SITE(23222), t36285, uint32_t(2)); }); });
(void)({ Value t36287 = c2_17911->v; ({ const double t36286 = (num(w2_19428) * m3_19419); set(t36287, NM(144), Value(t36286), SITE(23223)); t36286; }); });
(void)({ const Value t36288 = c2_17911->v; invoke(t36288, NM(145), SITE(23224), nullptr, uint32_t(0)); });
(void)({ const Value t36289 = c2_17911->v; ({ const Value t36290[] = {Value(0.0), Value(((-num(e_19427)) * m3_19419))}; invoke(t36289, NM(165), SITE(23225), t36290, uint32_t(2)); }); });
}
}
(void)({ const Value t36291 = c2_17911->v; invoke(t36291, NM(61), SITE(23226), nullptr, uint32_t(0)); });
}
}
double fade2_19423 = (1.0 - num(({ const Value t36292[] = {Value((num(smear_18009->v) / 2.2))}; call(G.clamp_25, undefined, t36292, uint32_t(1)); })));
if ((fade2_19423 > 0.03)) {
{
(void)({ const Value t36293 = c2_17911->v; invoke(t36293, NM(141), SITE(23227), nullptr, uint32_t(0)); });
{ double X_19429 = (std::ceil((num(a2_19409) / 4.0)) * 4.0);
for (; ({ double t36295 = X_19429; less(Value(t36295), b_19410, 0); }); (void)(X_19429 = (X_19429 + 4.0))) {
{
Value H6_19430 = ({ const Value t36296 = world_17913; ({ const Value t36297[] = {Value(X_19429)}; invoke(t36296, NM(344), SITE(23228), t36297, uint32_t(1)); }); }); Value x_19431 = ({ double t36299 = X_19429; f2154(Value(t36299), ({ const Value t36298[] = {Value(X_19429)}; call(zf_19415, undefined, t36298, uint32_t(1)); }), carX_17942, s2_17934, f3_17932, dz_17924); });
(void)({ const Value t36300 = c2_17911->v; ({ const Value t36301[] = {x_19431, Value(f2155(H6_19430, ({ const Value t36302[] = {Value(X_19429)}; call(zf_19415, undefined, t36302, uint32_t(1)); }), yh_17944, H0_17941, f3_17932, dz_17924))}; invoke(t36300, NM(148), SITE(23229), t36301, uint32_t(2)); }); });
(void)({ const Value t36303 = c2_17911->v; ({ const Value t36304[] = {x_19431, Value(({ Value t36306 = add(H6_19430, Value(Jmax(0.0, f2087(Value(X_19429), up__19412, tip2_19414)))); f2155(t36306, ({ const Value t36305[] = {Value(X_19429)}; call(zf_19415, undefined, t36305, uint32_t(1)); }), yh_17944, H0_17941, f3_17932, dz_17924); }))}; invoke(t36303, NM(147), SITE(23230), t36304, uint32_t(2)); }); });
}
} }
(void)({ Value t36312 = c2_17911->v; ({ const Value t36311 = ({ const Value t36307[] = {({ const Value t36308[] = {({ const Value t36309 = L3_17968->v; ({ const Value t36310[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t36309, NM(237), SITE(23231), t36310, uint32_t(1)); }); }), pale2_18003->v, Value(0.25)}; call(G.mixc_1469, undefined, t36308, uint32_t(3)); }), Value((num(alpha_19413) * fade2_19423))}; call(G.css_1468, undefined, t36307, uint32_t(2)); }); set(t36312, NM(140), t36311, SITE(23232)); t36311; }); });
(void)({ const double t36313 = Jmax(0.8, (0.1 * m3_19419)); set(c2_17911->v, NM(144), Value(t36313), SITE(23233)); t36313; });
(void)({ const Value t36314 = c2_17911->v; invoke(t36314, NM(145), SITE(23234), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2085(const Call& c) { (void)c; Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_17913 = c.fn->held_()[8]; Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2085(c[0], c[1], c[2], c[3], c[4], c[5], X02_18043, X12_18044, f3_17932, dz_17924, c2_17911, along3_18118, PX_17947, PY_17948, world_17913, L3_17968, pale2_18003, smear_18009, carX_17942, s2_17934, yh_17944, H0_17941)); }
// function 54864
Value w2086(const Call& c) { (void)c;   const Value z__19411 = c.fn->held_()[0];   
return z__19411;
}
// function 54936
Value w2095(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19472 = c[0]; Value i_19473 = c[1]; 
return ({ const Value t36489 = c2_17911->v; const Value t36490 = element(t36489, (truthy(i_19473) ? TX(89) : TX(90))); ({ Arr* t36491 = array(1); spread(t36491, p_19472); const Value t36491r = call(t36490, t36489, t36491->a, uint32_t(t36491->n)); keep(t36491); t36491r; }); });
}
// function 52059
Value w2190(const Call& c) { (void)c;   const Value mk_20018 = c.fn->held_()[0]; Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17912 = c.fn->held_()[9]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17913 = c.fn->held_()[11]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17914 = c.fn->held_()[13]; Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_20022 = c[0]; 
Value K_20023 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); Value P15_20024 = ({ Value t37830; t37830 = ({ const Value t37831 = mk_20018; if (t37831.none()) goto L37829; ({ const Value t37832[] = {K_20023}; call(t37831, undefined, t37832, uint32_t(1)); }); }); L37829: t37830; });
for (Walk t37833(l_20022); t37833.next();) { Value f4_20025 = t37833.now();
(void)({ const Value t37834[] = {K_20023, P15_20024}; call(f4_20025, undefined, t37834, uint32_t(2)); });
}
return undefined;
}
// seaAt 52067
bool f2192(Value X_20030, Box* land_17929, Value world_17913, Box* RG_17925) { 
if (f2191(X_20030, world_17913, RG_17925)) {
return true;
}
for (Walk t37841(({ const Value t37846 = ({ Value t37844; t37844 = ({ const Value t37845 = get(land_17929->v, NM(1334), SITE(24133)); if (t37845.none()) goto L37843; get(t37845, NM(1288), SITE(24134)); }); L37843: t37844; }); truthy(t37846) ? t37846 : Value(array()); })); t37841.next();) { const Value t37842 = listOf(t37841.now()); Value a2_20031 = element(t37842, 0.0); Value b_20032 = element(t37842, 1.0);
if ((less(X_20030, a2_20031, 3) && less(X_20030, b_20032, 2))) {
return true;
}
}
return false;
}
Value w2192(const Call& c) { (void)c; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17913 = c.fn->held_()[1]; Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2192(c[0], land_17929, world_17913, RG_17925)); }
// edge5 55923
Value f2276(Value p2_20515, Value x_20464, Value w_20466) { Globals& G = *now_; 
return ({ const Value t38525[] = {Value((({ double t38526 = (num(p2_20515) - num(x_20464)); Jmin(t38526, (num(add(x_20464, w_20466)) - num(p2_20515))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t38525, uint32_t(3)); });
}
// X 57485
Value f2303(Value a2_20656, Value x_20631, Value m3_20633) { 
return add(x_20631, Value((num(a2_20656) * num(m3_20633))));
}
Value w2303(const Call& c) { (void)c; const Value x_20631 = c.fn->held_()[0]; const Value m3_20633 = c.fn->held_()[1]; return Value(f2303(c[0], x_20631, m3_20633)); }
// y 60808
Value f2391(Value X_21245, Value zz_21246, Value K_21220, Value land_21228) { 
return ({ const Value t40063 = K_21220; ({ const Value t40064[] = {(less(zz_21246, Value(60.0), 0) ? ({ const Value t40065 = get(K_21220, NM(101), SITE(25632)); ({ const Value t40066[] = {X_21245}; invoke(t40065, NM(344), SITE(25633), t40066, uint32_t(1)); }); }) : ({ const Value t40067 = land_21228; ({ const Value t40068[] = {X_21245, zz_21246}; invoke(t40067, NM(6), SITE(25634), t40068, uint32_t(2)); }); })), zz_21246}; invoke(t40063, NM(269), SITE(25635), t40064, uint32_t(2)); }); });
}
// function 60831
Value w2394(const Call& c) { (void)c;   const Value c2_21266 = c.fn->held_()[0]; const Value x02_21261 = c.fn->held_()[1]; const Value SP_21263 = c.fn->held_()[2]; const Value Y_21264 = c.fn->held_()[3]; const Value K_21258 = c.fn->held_()[4]; const Value css11_21267 = c.fn->held_()[5]; const Value L3_21268 = c.fn->held_()[6]; const Value z_21265 = c.fn->held_()[7]; const double wet__21269 = num(c.fn->held_()[8]);  Value a2_21272 = c[0]; Value b_21273 = c[1]; 
(void)({ const Value t40077 = c2_21266; invoke(t40077, NM(141), SITE(25644), nullptr, uint32_t(0)); });
{ Value i_21274 = a2_21272;
for (; less(i_21274, b_21273, 2); (i_21274 = Value((num(i_21274) + 1.0)))) {
(void)({ const Value t40079 = c2_21266; ({ const Value t40080[] = {add(x02_21261, Value((num(i_21274) * num(SP_21263)))), element(Y_21264, i_21274)}; invoke(t40079, NM(147), SITE(25645), t40080, uint32_t(2)); }); });
} }
(void)({ const Value t40081 = c2_21266; ({ const Value t40082[] = {add(x02_21261, Value((num(b_21273) * num(SP_21263)))), get(K_21258, NM(266), SITE(25646))}; invoke(t40081, NM(147), SITE(25647), t40082, uint32_t(2)); }); });
(void)({ const Value t40083 = c2_21266; ({ const Value t40084[] = {add(x02_21261, Value((num(a2_21272) * num(SP_21263)))), get(K_21258, NM(266), SITE(25648))}; invoke(t40083, NM(147), SITE(25649), t40084, uint32_t(2)); }); });
(void)({ const Value t40085 = c2_21266; invoke(t40085, NM(146), SITE(25650), nullptr, uint32_t(0)); });
(void)({ const Value t40089 = ({ const Value t40086[] = {({ const Value t40087 = K_21258; ({ const Value t40088[] = {get(L3_21268, NM(246), SITE(25651)), get(L3_21268, NM(38), SITE(25652)), Value((less(z_21265, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t40087, NM(199), SITE(25653), t40088, uint32_t(3)); }); }), Value((0.55 * wet__21269))}; call(css11_21267, undefined, t40086, uint32_t(2)); }); set(c2_21266, NM(49), t40089, SITE(25654)); t40089; });
(void)({ const Value t40090 = c2_21266; invoke(t40090, NM(143), SITE(25655), nullptr, uint32_t(0)); });
return undefined;
}
// function 66023
Value w2503(const Call& c) { Globals& G = *now_; (void)c;   Box* g_22005 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H6_22010 = num(c.fn->held_()[1]); const double W8_22008 = num(c.fn->held_()[2]);  Value K3_22027 = c[0]; Value P15_22028 = c[1]; 
return f2502(K3_22027, P15_22028, ({ const Value t41735[] = {K3_22027, Value(double(i32(num(g_22005->v)) & i32(15.0))), Value(24.0)}; call(G.hue_1815, undefined, t41735, uint32_t(3)); }), H6_22010, W8_22008);
}
// function 69426
Value w2613(const Call& c) { (void)c;   const Value w_22814 = c.fn->held_()[0];  Value a2_22842 = c[0]; 
return listed({listed({Value((num(a2_22842) * num(w_22814))), Value(0.1)}), listed({Value((num(a2_22842) * num(w_22814))), Value(3.05)})});
}
// strip5 70102
Value f2652(Value l_23102, double a2_23103, double b_23104, Value c2_23049) { 
(void)({ const Value t43907 = c2_23049; invoke(t43907, NM(141), SITE(27987), nullptr, uint32_t(0)); });
for (Walk t43908(l_23102); t43908.next();) { Value q2_23105 = t43908.now();
{
(void)({ const Value t43909 = q2_23105; ({ const Value t43910[] = {Value(function(w2653, "", 2, {c2_23049, q2_23105, Value(a2_23103)}, 2))}; invoke(t43909, NM(12), SITE(27988), t43910, uint32_t(1)); }); });
{ double i_23108 = (num(lengthOf(q2_23105, SITE(27989))) - 1.0);
for (; (i_23108 >= 0.0); (i_23108 = (i_23108 - 1.0))) {
(void)({ const Value t43912 = c2_23049; ({ const Value t43913[] = {element(element(q2_23105, i_23108), 0.0), ({ Value t43917 = element(element(q2_23105, i_23108), 1.0); add(t43917, Value(({ double t43916 = Jmin(num(element(element(q2_23105, i_23108), 3.0)), 11.0); (t43916 * (truthy(({ const double t43915 = i_23108; !truthy(t43915) ? Value(t43915) : Value(({ double t43914 = i_23108; (t43914 < (num(lengthOf(q2_23105, SITE(27990))) - 1.0)); })); })) ? b_23104 : 0.0)); }))); })}; invoke(t43912, NM(147), SITE(27991), t43913, uint32_t(2)); }); });
} }
(void)({ const Value t43918 = c2_23049; invoke(t43918, NM(146), SITE(27992), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 70141
Value w2656(const Call& c) { (void)c;     Value q2_23145 = c[0]; 
return element(q2_23145, 1.0);
}
// snowcaps 74041
Value f2764(Value K_24136, Value n3_24137, Value z_24138, Value i0_24139, Value N8_24140, Value x02_24141, Value dx_24142, Value SP_24143, Value Y_24144) { Globals& G = *now_; 
const Value t46205 = K_24136; needObject(t46205); Value c2_24145 = get(t46205, NM(110), SITE(29286)); Value css11_24146 = get(t46205, NM(198), SITE(29287)); Value mixc14_24147 = get(t46205, NM(199), SITE(29288)); Value L3_24148 = get(t46205, NM(154), SITE(29289)); Value world_24149 = get(t46205, NM(101), SITE(29290)); double low9_24151 = ({ Value t46208 = f2765(({ Value t46206 = get(K_24136, NM(351), SITE(29291)); element(t46206, get(K_24136, NM(352), SITE(29292))); }), world_24149, K_24136); Jmin(num(t46208), num(f2765(({ Value t46207 = get(K_24136, NM(351), SITE(29293)); element(t46207, get(K_24136, NM(354), SITE(29294))); }), world_24149, K_24136))); });
if ((low9_24151 > 6000.0)) {
return undefined;
}
double m3_24152 = ({ Value t46209 = get(K_24136, NM(166), SITE(29295)); (num(t46209) / num(add(z_24138, get(K_24136, NM(257), SITE(29296))))); }); Value air_24153 = ({ const Value t46210 = K_24136; ({ const Value t46211[] = {z_24138}; invoke(t46210, NM(264), SITE(29297), t46211, uint32_t(1)); }); });
(void)({ const Value t46212 = c2_24145; invoke(t46212, NM(141), SITE(29298), nullptr, uint32_t(0)); });
bool any2_24154 = false;
{ Box* i_24156 = box(Value(1.0));
for (bool t46213 = false;; t46213 = true) { if (t46213) { i_24156 = box(i_24156->v); (i_24156->v = Value((num(i_24156->v) + 1.0)));
 } if (!less(i_24156->v, N8_24140, 0)) break;
{
double X_24157 = (num(add(i0_24139, i_24156->v)) * num(dx_24142)); Value on13_24158 = ({ const Value t46214 = world_24149; ({ const Value t46215[] = {Value(X_24157), Value(function(w2766, "", 1, {world_24149, K_24136}, 2))}; invoke(t46214, NM(274), SITE(29299), t46215, uint32_t(2)); }); }); double h4_24159 = (num(({ const Value t46216 = get(K_24136, NM(63), SITE(29300)); ({ const Value t46217[] = {Value(X_24157), z_24138}; invoke(t46216, NM(6), SITE(29301), t46217, uint32_t(2)); }); })) - low9_24151); double h1_24160 = (num(({ const Value t46218 = get(K_24136, NM(63), SITE(29302)); ({ const Value t46219[] = {Value((X_24157 - num(dx_24142))), z_24138}; invoke(t46218, NM(6), SITE(29303), t46219, uint32_t(2)); }); })) - low9_24151);
if ((((h4_24159 <= 0.0) && (h1_24160 <= 0.0)) || less(on13_24158, Value(0.3), 0))) {
continue;
}
(void)(any2_24154 = true);
double a2_24162 = Jmax(0.0, h1_24160); double b_24163 = Jmax(0.0, h4_24159);
(void)({ const Value t46220 = c2_24145; ({ const Value t46221[] = {add(x02_24141, Value(((num(i_24156->v) - 1.0) * num(SP_24143)))), element(Y_24144, (num(i_24156->v) - 1.0))}; invoke(t46220, NM(148), SITE(29304), t46221, uint32_t(2)); }); });
(void)({ const Value t46222 = c2_24145; ({ const Value t46223[] = {add(x02_24141, Value((num(i_24156->v) * num(SP_24143)))), element(Y_24144, i_24156->v)}; invoke(t46222, NM(147), SITE(29305), t46223, uint32_t(2)); }); });
(void)({ const Value t46224 = c2_24145; ({ const Value t46225[] = {add(x02_24141, Value((num(i_24156->v) * num(SP_24143)))), add(element(Y_24144, i_24156->v), Value(((b_24163 * m3_24152) * 0.7)))}; invoke(t46224, NM(147), SITE(29306), t46225, uint32_t(2)); }); });
(void)({ const Value t46226 = c2_24145; ({ const Value t46227[] = {add(x02_24141, Value(((num(i_24156->v) - 0.5) * num(SP_24143)))), Value(({ double t46229 = (num(({ Value t46228 = element(Y_24144, i_24156->v); add(t46228, element(Y_24144, (num(i_24156->v) - 1.0))); })) / 2.0); (t46229 + f2767(((a2_24162 + b_24163) / 2.0), m3_24152, world_24149, n3_24137, i0_24139, i_24156)); }))}; invoke(t46226, NM(147), SITE(29307), t46227, uint32_t(2)); }); });
(void)({ const Value t46230 = c2_24145; ({ const Value t46231[] = {add(x02_24141, Value(((num(i_24156->v) - 1.0) * num(SP_24143)))), add(element(Y_24144, (num(i_24156->v) - 1.0)), Value(((a2_24162 * m3_24152) * 0.7)))}; invoke(t46230, NM(147), SITE(29308), t46231, uint32_t(2)); }); });
(void)({ const Value t46232 = c2_24145; invoke(t46232, NM(146), SITE(29309), nullptr, uint32_t(0)); });
}
} }
if (any2_24154) {
{
(void)({ const Value t46241 = ({ const Value t46233[] = {({ const Value t46234[] = {({ const Value t46235[] = {({ const Value t46236 = L3_24148; ({ const Value t46237[] = {listed({Value(242.0), Value(244.0), Value(246.0)})}; invoke(t46236, NM(237), SITE(29310), t46237, uint32_t(1)); }); }), get(L3_24148, NM(246), SITE(29311)), Value((0.25 + (num(air_24153) * 0.35)))}; call(mixc14_24147, undefined, t46235, uint32_t(3)); }), ({ const Value t46238[] = {({ const Value t46239 = K_24136; ({ const Value t46240[] = {z_24138}; invoke(t46239, NM(256), SITE(29312), t46240, uint32_t(1)); }); }), G.WHITE14_2182, Value(0.05)}; call(mixc14_24147, undefined, t46238, uint32_t(3)); }), Value((1.0 - num(get(L3_24148, NM(231), SITE(29313)))))}; call(mixc14_24147, undefined, t46234, uint32_t(3)); }), Value(0.94)}; call(css11_24146, undefined, t46233, uint32_t(2)); }); set(c2_24145, NM(49), t46241, SITE(29314)); t46241; });
(void)({ const Value t46242 = c2_24145; invoke(t46242, NM(143), SITE(29315), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80996
Value w2903(const Call& c) { (void)c;   const Value c2_25465 = c.fn->held_()[0]; const Value PX_25447 = c.fn->held_()[1]; const double z_25455 = num(c.fn->held_()[2]); const double h1_25472 = num(c.fn->held_()[3]); const double m3_25456 = num(c.fn->held_()[4]); const Value PY_25448 = c.fn->held_()[5]; const Value world_25454 = c.fn->held_()[6];  Value X_25475 = c[0]; Value e_25476 = c[1]; 
return ({ const Value t49069 = c2_25465; const Value t49070 = element(t49069, (truthy(e_25476) ? TX(89) : TX(90))); ({ const Value t49071[] = {({ const Value t49072[] = {X_25475, Value(z_25455)}; call(PX_25447, undefined, t49072, uint32_t(2)); }), Value((num(f2901(X_25475, PY_25448, world_25454, z_25455)) - (h1_25472 * m3_25456)))}; call(t49070, t49069, t49071, uint32_t(2)); }); });
}
// r 85943
Value f2997(double i_26233, double sd_26222) { Globals& G = *now_; 
return ({ const Value t50855[] = {Value(sd_26222), Value(80.0), Value(i_26233)}; call(G.hash_29, undefined, t50855, uint32_t(3)); });
}
// t 86244
Value f3040(Value q2_26398, Value K_26390) { 
return ({ const Value t51231 = K_26390; ({ const Value t51232[] = {({ const Value t51233 = K_26390; ({ const Value t51234[] = {({ const Value t51235 = get(K_26390, NM(154), SITE(32246)); ({ const Value t51236[] = {q2_26398}; invoke(t51235, NM(237), SITE(32247), t51236, uint32_t(1)); }); }), get(get(K_26390, NM(154), SITE(32248)), NM(63), SITE(32249)), Value(0.1)}; invoke(t51233, NM(199), SITE(32250), t51234, uint32_t(3)); }); })}; invoke(t51231, NM(198), SITE(32251), t51232, uint32_t(1)); }); });
}
// ripples 86786
Value f3093(Value K_26750, Value Q_26751) { Globals& G = *now_; 
if (truthy(get(K_26750, NM(1575), SITE(32768)))) {
return undefined;
}
const Value t52197 = K_26750; needObject(t52197); Value c2_26752 = get(t52197, NM(110), SITE(32769)); Value l_26753 = Value(array());
{ double i_26754 = 0.0;
for (; (i_26754 < 46.0); (i_26754 = (i_26754 + 1.0))) {
{
double z_26755 = (66.0 * Jpow(6.6, num(({ const Value t52199[] = {Value(9.0), Value(i_26754)}; call(G.hash_29, undefined, t52199, uint32_t(2)); })))); double G15_26756 = (z_26755 * 1.5); double n3_26757 = std::floor((num(({ Value t52201 = get(K_26750, NM(64), SITE(32770)); add(t52201, Value(((num(({ const Value t52200[] = {Value(8.0), Value(i_26754)}; call(G.hash_29, undefined, t52200, uint32_t(2)); })) - 0.5) * G15_26756))); })) / G15_26756)); double X_26758 = ({ double t52206 = (num(({ Value t52204 = add(Value(n3_26757), ({ const Value t52202[] = {Value(7.0), Value(i_26754)}; call(G.hash_29, undefined, t52202, uint32_t(2)); })); add(t52204, Value(((num(({ const Value t52203[] = {Value(6.0), Value(i_26754), Value(n3_26757)}; call(G.hash_29, undefined, t52203, uint32_t(3)); })) - 0.5) * 0.5))); })) * G15_26756); (t52206 + ((std::sin(({ double t52205 = (num(get(K_26750, NM(105), SITE(32771))) * 0.4); (t52205 + i_26754); })) * z_26755) * 0.01)); });
if ((less(Value(X_26758), add(({ const Value t52207 = Q_26751; ({ const Value t52208[] = {Value(z_26755)}; invoke(t52207, NM(75), SITE(32772), t52208, uint32_t(1)); }); }), Value(6.0)), 0) || (X_26758 > (num(({ const Value t52209 = Q_26751; ({ const Value t52210[] = {Value(z_26755)}; invoke(t52209, NM(76), SITE(32773), t52210, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t52211 = l_26753; ({ const Value t52212[] = {listed({({ const Value t52213 = K_26750; ({ const Value t52214[] = {Value(X_26758), Value(z_26755)}; invoke(t52213, NM(268), SITE(32774), t52214, uint32_t(2)); }); }), ({ const Value t52215 = K_26750; ({ const Value t52216[] = {Value(({ Value t52219 = ({ const Value t52217 = Q_26751; ({ const Value t52218[] = {Value(X_26758)}; invoke(t52217, NM(342), SITE(32775), t52218, uint32_t(1)); }); }); (num(t52219) - G.DEEP_2613); })), Value(z_26755)}; invoke(t52215, NM(269), SITE(32776), t52216, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t52220[] = {Value(5.0), Value(i_26754)}; call(G.hash_29, undefined, t52220, uint32_t(2)); })))))})}; invoke(t52211, NM(5), SITE(32777), t52212, uint32_t(1)); }); });
}
} }
(void)({ const Value t52225 = ({ const Value t52221 = K_26750; ({ const Value t52222[] = {({ const Value t52223 = K_26750; ({ const Value t52224[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM17_2520, Value((0.4 * num(get(get(K_26750, NM(154), SITE(32778)), NM(189), SITE(32779)))))}; invoke(t52223, NM(199), SITE(32780), t52224, uint32_t(3)); }); }), Value(0.22)}; invoke(t52221, NM(198), SITE(32781), t52222, uint32_t(2)); }); }); set(c2_26752, NM(49), t52225, SITE(32782)); t52225; });
for (Walk t52226(l_26753); t52226.next();) { const Value t52227 = listOf(t52226.now()); Value x_26759 = element(t52227, 0.0); Value y_26760 = element(t52227, 1.0); Value w_26761 = element(t52227, 2.0);
(void)({ const Value t52228 = c2_26752; ({ const Value t52229[] = {Value((num(x_26759) - (num(w_26761) / 2.0))), y_26760, w_26761, Value(0.9)}; invoke(t52228, NM(243), SITE(32783), t52229, uint32_t(4)); }); });
}
return undefined;
}
// front6 87083
bool f3119(Value p_26966, Value K_26937, double Zc_26948, Value G15_26947) { 
return (({ double t52833 = ({ double t52830 = ({ Value t52828 = element(p_26966, 3.0); (num(t52828) * ({ Value t52827 = get(K_26937, NM(64), SITE(33183)); (num(t52827) - num(element(p_26966, 0.0))); })); }); (t52830 + ({ Value t52829 = element(p_26966, 4.0); (num(t52829) * (Zc_26948 - num(element(p_26966, 1.0)))); })); }); (t52833 + ({ Value t52832 = element(p_26966, 5.0); (num(t52832) * ({ double t52831 = (num(get(K_26937, NM(588), SITE(33184))) - num(G15_26947)); (t52831 - num(element(p_26966, 2.0))); })); })); }) > 0.0);
}
// live 88008
Value f3186(Value K_27453, Value q2_27454, Value S37_27455, Value i_27456, Value k_27457, Value X_27458, Value x_27459, Value y_27460, double m3_27461, Value p_27462, Value T4_27463) { Globals& G = *now_; 
Value P14_27464 = ({ const Value t53636[] = {K_27453, x_27459, y_27460, Value(m3_27461), ({ const Value t53637 = K_27453; ({ const Value t53638[] = {G.BLACK17_2648, Value(0.5)}; invoke(t53637, NM(198), SITE(33725), t53638, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t53636, uint32_t(5)); }); const Value t53639 = K_27453; needObject(t53639); Value c2_27465 = get(t53639, NM(110), SITE(33726)); Value time_27466 = get(t53639, NM(105), SITE(33727)); Value d_27467 = element(get(S37_27455, NM(768), SITE(33728)), i_27456); bool pump_27468 = (std::fabs(num(d_27467)) > 0.012); double h4_27469 = Jround((1013.0 * num(p_27462)));
(void)({ const double t53640 = 0.8; set(c2_27465, NM(144), Value(t53640), SITE(33729)); t53640; });
if (equal(k_27457, TX(2153))) {
{
bool on13_27470 = ((pump_27468 && (Jmod((num(time_27466) * 2.0), 1.0) < 0.7)) || !pump_27468); Value u_27471 = ({ const Value t53641[] = {q2_27454, i_27456}; call(G.role_2655, undefined, t53641, uint32_t(2)); }); Value t1_27472 = (truthy(get(q2_27454, NM(91), SITE(33730))) ? add(Value(h4_27469), TX(2089)) : TX(2155)); Value t2_27473 = (truthy(get(q2_27454, NM(91), SITE(33732))) ? (pump_27468 ? (less(d_27467, Value(0.0), 1) ? TX(2156) : TX(2157)) : (less(p_27462, Value(0.97), 1) ? TX(2158) : (less(p_27462, Value(0.06), 0) ? TX(2159) : TX(2160)))) : (less(element(get(S37_27455, NM(1572), SITE(33731)), i_27456), Value(0.3), 1) ? TX(2161) : TX(2160)));
(void)({ const Value t53642 = P14_27464; ({ const Value t53643[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t53644 = K_27453; ({ const Value t53645[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t53644, NM(198), SITE(33733), t53645, uint32_t(2)); }); }), Value(true)}; invoke(t53642, NM(212), SITE(33734), t53643, uint32_t(6)); }); });
if (on13_27470) {
(void)({ const Value t53646 = P14_27464; ({ const Value t53647[] = {t2_27473, Value(3.15), Value(2.1), Value(0.56), ({ const Value t53648 = K_27453; ({ const Value t53649[] = {T4_27463}; invoke(t53648, NM(198), SITE(33735), t53649, uint32_t(1)); }); })}; invoke(t53646, NM(60), SITE(33736), t53647, uint32_t(5)); }); });
}
(void)({ const Value t53650 = P14_27464; ({ const Value t53651[] = {t1_27472, Value(3.15), Value(3.45), Value(0.86), ({ const Value t53652 = K_27453; ({ const Value t53653[] = {({ const Value t53654 = K_27453; ({ const Value t53655[] = {T4_27463, G.WHITE19_2647, Value(0.4)}; invoke(t53654, NM(199), SITE(33737), t53655, uint32_t(3)); }); })}; invoke(t53652, NM(198), SITE(33738), t53653, uint32_t(1)); }); })}; invoke(t53650, NM(60), SITE(33739), t53651, uint32_t(5)); }); });
double w_27474 = 3.7;
(void)({ const Value t53656 = P14_27464; ({ const Value t53657[] = {Value(1.3), Value(3.0), Value(w_27474), Value(0.18), ({ const Value t53658 = K_27453; ({ const Value t53659[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t53658, NM(198), SITE(33740), t53659, uint32_t(1)); }); }), Value(false)}; invoke(t53656, NM(212), SITE(33741), t53657, uint32_t(6)); }); });
(void)({ const Value t53660 = P14_27464; ({ const Value t53661[] = {Value(1.3), Value(3.0), Value((w_27474 * num(({ const Value t53662[] = {p_27462}; call(G.clamp_25, undefined, t53662, uint32_t(1)); })))), Value(0.18), ({ const Value t53663 = K_27453; ({ const Value t53664[] = {T4_27463}; invoke(t53663, NM(198), SITE(33742), t53664, uint32_t(1)); }); }), Value(false)}; invoke(t53660, NM(212), SITE(33743), t53661, uint32_t(6)); }); });
(void)({ u_27471; undefined; });
Value dark4_27476 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far6_27477 = (less(get(q2_27454, NM(91), SITE(33744)), Value(0.0), 0) ? ({ const Value t53665[] = {K_27453, q2_27454}; call(G.nextAir_2669, undefined, t53665, uint32_t(2)); }) : TX(26));
if (truthy(({ const bool t53667 = less(({ const Value t53666[] = {q2_27454, i_27456}; call(G.role_2655, undefined, t53666, uint32_t(2)); }), Value(2.0), 0); !t53667 ? Value(t53667) : get(q2_27454, NM(91), SITE(33745)); }))) {
(void)f3187((less(get(q2_27454, NM(91), SITE(33748)), Value(0.0), 1) ? ({ const Value t53668 = get(q2_27454, NM(18), SITE(33746)); invoke(t53668, NM(1543), SITE(33747), nullptr, uint32_t(0)); }) : ({ const Value t53669 = far6_27477; truthy(t53669) ? t53669 : TX(2162); })), 0.6, dark4_27476, P14_27464, K_27453);
} else {
(void)f3187((less(get(q2_27454, NM(91), SITE(33756)), Value(0.0), 0) ? (equal(u_27471, Value(3.0)) ? TX(2163) : TX(2162)) : (truthy(get(q2_27454, NM(91), SITE(33755))) ? add(TX(2164), ({ const Value t53670 = get(q2_27454, NM(18), SITE(33749)); invoke(t53670, NM(1543), SITE(33750), nullptr, uint32_t(0)); })) : (equal(({ Value t53676; t53676 = ({ const Value t53677 = get(q2_27454, NM(1564), SITE(33753)); if (t53677.none()) goto L53675; get(t53677, NM(9), SITE(33754)); }); L53675: t53676; }), TX(1767)) ? TX(2165) : add(TX(2166), ({ Value t53674 = made(SHAPE(499), {TX(2167), TX(2168), TX(2169)}); element(t53674, ({ Value t53672; t53672 = ({ const Value t53673 = get(q2_27454, NM(1564), SITE(33751)); if (t53673.none()) goto L53671; get(t53673, NM(9), SITE(33752)); }); L53671: t53672; })); }))))), 0.54, dark4_27476, P14_27464, K_27453);
}
}
} else {
if (equal(k_27457, TX(2170))) {
{
double a2_27481 = (M_PI * (1.25 - (1.5 * num(({ const Value t53678[] = {Value((num(p_27462) * 1.013))}; call(G.clamp_25, undefined, t53678, uint32_t(1)); }))))); double sh3_27482 = (pump_27468 ? (0.012 * std::sin((num(time_27466) * 31.0))) : 0.0);
(void)({ const Value t53679 = P14_27464; ({ const Value t53680[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_27481)))), Value((3.2 - (0.25 * std::sin(a2_27481))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_27481 + sh3_27482))))), Value((3.2 + (1.18 * std::sin((a2_27481 + sh3_27482)))))})})}), ({ const Value t53681 = K_27453; ({ const Value t53682[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t53681, NM(198), SITE(33757), t53682, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_27461)))}; invoke(t53679, NM(213), SITE(33758), t53680, uint32_t(3)); }); });
(void)({ const Value t53683 = P14_27464; ({ const Value t53684[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t53685 = K_27453; ({ const Value t53686[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t53685, NM(198), SITE(33759), t53686, uint32_t(1)); }); }), Value(false)}; invoke(t53683, NM(215), SITE(33760), t53684, uint32_t(5)); }); });
for (Walk t53687(listed({listed({Value(0.0), Value(less(p_27462, Value(0.1), 0)), G.RED12_2649}), listed({Value(1.0), Value(pump_27468), G.AMBER_2524}), listed({Value(2.0), Value(less(p_27462, Value(0.95), 1)), G.GREEN3_2650})})); t53687.next();) { const Value t53688 = listOf(t53687.now()); Value e_27483 = element(t53688, 0.0); Value on13_27484 = element(t53688, 1.0); Value q__27485 = element(t53688, 2.0);
{
(void)({ const Value t53689 = P14_27464; ({ const Value t53690[] = {add(Value(2.2), e_27483), Value(3.9), Value(0.22), ({ const Value t53691 = K_27453; ({ const Value t53692[] = {q__27485, Value((truthy(on13_27484) ? 1.0 : 0.22))}; invoke(t53691, NM(198), SITE(33761), t53692, uint32_t(2)); }); }), Value(false)}; invoke(t53689, NM(215), SITE(33762), t53690, uint32_t(5)); }); });
if (truthy(on13_27484)) {
(void)({ const Value t53693[] = {K_27453, ({ const Value t53694 = P14_27464; ({ const Value t53695[] = {add(Value(2.2), e_27483)}; invoke(t53694, NM(90), SITE(33763), t53695, uint32_t(1)); }); }), ({ const Value t53696 = P14_27464; ({ const Value t53697[] = {Value(3.9)}; invoke(t53696, NM(207), SITE(33764), t53697, uint32_t(1)); }); }), Value((1.1 * m3_27461)), q__27485, Value(0.5)}; call(G.glow2_2080, undefined, t53693, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_27457, TX(2171))) {
for (Walk t53698(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t53698.next();) { Value e_27486 = t53698.now();
{
Value a2_27487 = add(Value((num(time_27466) * (pump_27468 ? 16.0 : 1.2))), e_27486);
(void)({ const Value t53699 = P14_27464; ({ const Value t53700[] = {listed({listed({listed({Value((num(e_27486) - (0.5 * std::cos(num(a2_27487))))), Value((2.5 - (0.5 * std::sin(num(a2_27487)))))}), listed({add(e_27486, Value((0.5 * std::cos(num(a2_27487))))), Value((2.5 + (0.5 * std::sin(num(a2_27487)))))})})}), ({ const Value t53701 = K_27453; ({ const Value t53702[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t53701, NM(198), SITE(33765), t53702, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_27461)))}; invoke(t53699, NM(213), SITE(33766), t53700, uint32_t(3)); }); });
}
}
} else {
if (equal(k_27457, TX(2172))) {
{
Value id_27488 = add(Value((num(({ const Value t53703[] = {q2_27454}; call(G.sum2_2667, undefined, t53703, uint32_t(1)); })) * 7.0)), i_27456); bool near13_27489 = (std::fabs((num(get(K_27453, NM(827), SITE(33767))) - num(X_27458))) < 16.0); Value L3_27490 = f2985(id_27488);
(void)({ const Value t53704 = c2_27465; invoke(t53704, NM(54), SITE(33768), nullptr, uint32_t(0)); });
(void)({ const Value t53705 = c2_27465; invoke(t53705, NM(141), SITE(33769), nullptr, uint32_t(0)); });
(void)({ const Value t53706 = c2_27465; ({ const Value t53707[] = {({ const Value t53708 = P14_27464; ({ const Value t53709[] = {Value((-4.2))}; invoke(t53708, NM(90), SITE(33770), t53709, uint32_t(1)); }); }), ({ const Value t53710 = P14_27464; ({ const Value t53711[] = {Value(4.3)}; invoke(t53710, NM(207), SITE(33771), t53711, uint32_t(1)); }); }), Value((8.4 * m3_27461)), Value((2.86 * m3_27461))}; invoke(t53706, NM(235), SITE(33772), t53707, uint32_t(4)); }); });
(void)({ const Value t53712 = c2_27465; invoke(t53712, NM(262), SITE(33773), nullptr, uint32_t(0)); });
(void)({ Value t53720 = ({ const Value t53713 = P14_27464; ({ const Value t53714[] = {Value((-0.7))}; invoke(t53713, NM(90), SITE(33774), t53714, uint32_t(1)); }); }); Value t53721 = ({ const Value t53715 = P14_27464; ({ const Value t53716[] = {Value(0.62)}; invoke(t53715, NM(207), SITE(33775), t53716, uint32_t(1)); }); }); f486(c2_27465, t53720, t53721, Value(m3_27461), ({ Obj* t53717 = object(9); copyInto(t53717, L3_27490); t53717->put(NM(117), Value(1.0)); t53717->put(NM(96), Value(1.0)); t53717->put(NM(95), (near13_27489 ? TX(950) : TX(665))); t53717->put(NM(10), (near13_27489 ? ({ 0.0; undefined; }) : TX(614))); t53717->put(NM(263), Value(function(w3188, "tint", 1, {K_27453}, 2))); t53717->put(NM(204), ({ const Value t53718 = K_27453; ({ const Value t53719[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t53718, NM(198), SITE(33776), t53719, uint32_t(2)); }); })); t53717->put(NM(104), add(time_27466, id_27488)); t53717->put(NM(105), add(time_27466, id_27488)); Value{t53717}; })); });
(void)({ const Value t53722 = c2_27465; invoke(t53722, NM(61), SITE(33777), nullptr, uint32_t(0)); });
if (less(({ const Value t53723[] = {id_27488, Value(3.0)}; call(G.hash_29, undefined, t53723, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t53728 = ({ const Value t53724 = P14_27464; ({ const Value t53725[] = {Value(2.9)}; invoke(t53724, NM(90), SITE(33778), t53725, uint32_t(1)); }); }); f2993(K_27453, t53728, (num(({ const Value t53726 = P14_27464; ({ const Value t53727[] = {Value(1.44)}; invoke(t53726, NM(207), SITE(33779), t53727, uint32_t(1)); }); })) - (0.8 * m3_27461)), m3_27461, id_27488); });
}
}
} else {
if ((equal(k_27457, TX(2173)) && pump_27468)) {
for (Walk t53729(listed({Value((-2.6)), Value(2.4)})); t53729.next();) { Value e_27492 = t53729.now();
(void)({ const Value t53730 = P14_27464; ({ const Value t53731[] = {Value((num(e_27492) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t53732 = K_27453; ({ const Value t53733[] = {G.AMBER_2524, Value(((Jmod((num(time_27466) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t53732, NM(198), SITE(33780), t53733, uint32_t(2)); }); }), Value(false)}; invoke(t53730, NM(212), SITE(33781), t53731, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// leg3 91756
Value f3356(double a2_28768, double b_28769, Value col_28770, double q2_28771, double lw_28764, Value P14_28759) { if (missing(q2_28771)) q2_28771 = lw_28764; 
Value l_28772 = listed({Value(array()), Value(array())});
{ double h4_28773 = a2_28768;
for (; (h4_28773 <= b_28769); (void)(h4_28773 = (h4_28773 + ((b_28769 - a2_28768) / 8.0)))) {
{
(void)({ const Value t56470 = element(l_28772, 0.0); ({ const Value t56471[] = {listed({Value((-num(f3355(h4_28773)))), Value(h4_28773)})}; invoke(t56470, NM(5), SITE(35475), t56471, uint32_t(1)); }); });
(void)({ const Value t56472 = element(l_28772, 1.0); ({ const Value t56473[] = {listed({f3355(h4_28773), Value(h4_28773)})}; invoke(t56472, NM(5), SITE(35476), t56473, uint32_t(1)); }); });
}
} }
(void)({ const Value t56474 = P14_28759; ({ const Value t56475[] = {l_28772, col_28770, Value(q2_28771)}; invoke(t56474, NM(213), SITE(35477), t56475, uint32_t(3)); }); });
return undefined;
}
// function 92035
Value w3384(const Call& c) { (void)c;     Value v_28988 = c[0]; 
return Value((num(v_28988) * 0.85));
}
// office_ 92047
Value f3386(Value K_28991, Value P14_28992, Value a2_28993, Value w_28994, Value s2_28995, Value X_28996, Value fl_28997, Value Z6_28998) { Globals& G = *now_; if (missing(Z6_28998)) Z6_28998 = Value(G.FZ_2855); 
const Value t57080 = K_28991; needObject(t57080); Value L3_28999 = get(t57080, NM(154), SITE(35713)); Value f3_29000 = ({ const Value t57081[] = {K_28991}; call(G.near6_2076, undefined, t57081, uint32_t(1)); }); double h4_29002 = 3.5; double g_29003 = 5.0; double top2_29004 = (g_29003 + (num(fl_28997) * h4_29002)); bool glass3_29005 = less(f3387(1.0, s2_28995), Value(0.5), 0); Value ti_29006 = (glass3_29005 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t57082 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t57082, double(i32((num(f3387(2.0, s2_28995)) * 4.0)) | i32(0.0))); })); Value body3_29007 = (glass3_29005 ? ({ const Value t57083 = K_28991; ({ const Value t57084[] = {({ const Value t57085 = K_28991; ({ const Value t57086[] = {({ const Value t57087 = K_28991; ({ const Value t57088[] = {({ const Value t57089 = L3_28999; ({ const Value t57090[] = {ti_29006}; invoke(t57089, NM(237), SITE(35714), t57090, uint32_t(1)); }); }), get(L3_28999, NM(246), SITE(35715)), Value((0.4 * num(get(L3_28999, NM(231), SITE(35716)))))}; invoke(t57087, NM(199), SITE(35717), t57088, uint32_t(3)); }); }), get(L3_28999, NM(63), SITE(35718)), Value(0.14)}; invoke(t57085, NM(199), SITE(35719), t57086, uint32_t(3)); }); })}; invoke(t57083, NM(198), SITE(35720), t57084, uint32_t(1)); }); }) : ({ const Value t57091[] = {ti_29006}; call(f3_29000, undefined, t57091, uint32_t(1)); }));
(void)({ const Value t57092[] = {K_28991, P14_28992, X_28996, a2_28993, w_28994, Value(top2_29004), Z6_28998, Value(16.0), ({ const Value t57093[] = {({ const Value t57094 = ti_29006; ({ const Value t57095[] = {Value(function(w3388, "", 1, {}, 2))}; invoke(t57094, NM(41), SITE(35721), t57095, uint32_t(1)); }); })}; call(f3_29000, undefined, t57093, uint32_t(1)); })}; call(G.flank2_2863, undefined, t57092, uint32_t(9)); });
(void)({ const Value t57096 = P14_28992; ({ const Value t57097[] = {a2_28993, Value(0.0), w_28994, Value(top2_29004), body3_29007}; invoke(t57096, NM(212), SITE(35722), t57097, uint32_t(5)); }); });
if (glass3_29005) {
{
(void)({ const Value t57098[] = {K_28991, P14_28992, a2_28993, Value(g_29003), w_28994, Value((num(fl_28997) * h4_29002)), Value(Jround((num(w_28994) / 1.6))), fl_28997, s2_28995, made(SHAPE(529), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_2809, undefined, t57098, uint32_t(10)); });
}
} else {
if (less(f3387(3.0, s2_28995), Value(0.5), 0)) {
(void)({ const Value t57099[] = {K_28991, P14_28992, add(a2_28993, Value(0.6)), Value(g_29003), Value((num(w_28994) - 1.2)), Value((num(fl_28997) * h4_29002)), Value(Jround((num(w_28994) / 2.4))), fl_28997, s2_28995, made(SHAPE(527), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_2809, undefined, t57099, uint32_t(10)); });
} else {
(void)({ const Value t57100[] = {K_28991, P14_28992, add(a2_28993, Value(0.3)), Value(g_29003), Value((num(w_28994) - 0.6)), Value((num(fl_28997) * h4_29002)), Value(Jround((num(w_28994) / 1.8))), fl_28997, s2_28995, made(SHAPE(527), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_2809, undefined, t57100, uint32_t(10)); });
}
}
(void)({ const Value t57101 = P14_28992; ({ const Value t57102[] = {a2_28993, Value(0.0), w_28994, Value(g_29003), ({ const Value t57103[] = {(glass3_29005 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t57104 = ti_29006; ({ const Value t57105[] = {Value(function(w3389, "", 1, {}, 2))}; invoke(t57104, NM(41), SITE(35723), t57105, uint32_t(1)); }); }))}; call(f3_29000, undefined, t57103, uint32_t(1)); })}; invoke(t57101, NM(212), SITE(35724), t57102, uint32_t(5)); }); });
(void)({ const Value t57106 = P14_28992; ({ const Value t57107[] = {add(a2_28993, Value(1.0)), Value(0.2), Value((num(w_28994) - 2.0)), Value((g_29003 - 1.2)), ({ const Value t57108 = K_28991; ({ const Value t57109[] = {({ const Value t57110 = K_28991; ({ const Value t57111[] = {({ const Value t57112 = K_28991; ({ const Value t57113[] = {({ const Value t57114 = L3_28999; ({ const Value t57115[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t57114, NM(237), SITE(35725), t57115, uint32_t(1)); }); }), get(L3_28999, NM(246), SITE(35726)), Value(0.2)}; invoke(t57112, NM(199), SITE(35727), t57113, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t57116[] = {K_28991}; call(G.eve3_2802, undefined, t57116, uint32_t(1)); }))) + 0.08))}; invoke(t57110, NM(199), SITE(35728), t57111, uint32_t(3)); }); })}; invoke(t57108, NM(198), SITE(35729), t57109, uint32_t(1)); }); })}; invoke(t57106, NM(212), SITE(35730), t57107, uint32_t(5)); }); });
if (less(get(P14_28992, NM(200), SITE(35731)), Value(4.0), 1)) {
(void)({ const Value t57117 = P14_28992; ({ const Value t57118[] = {({ const Value t57119 = global(NM(136), SITE(35732)); ({ const Value t57120[] = {made(SHAPE(10), {Value(Jround((num(w_28994) / 3.0)))}), Value(function(w3390, "", 2, {a2_28993, w_28994, Value(g_29003)}, 2))}; invoke(t57119, NM(80), SITE(35733), t57120, uint32_t(2)); }); }), ({ const Value t57121[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_29000, undefined, t57121, uint32_t(1)); }), Value(1.0)}; invoke(t57117, NM(213), SITE(35734), t57118, uint32_t(3)); }); });
}
(void)({ Value t57123 = add(a2_28993, Value(1.0)); double t57124 = (num(w_28994) - 2.0); f229(K_28991, P14_28992, t57123, 0.2, t57124, (g_29003 - 1.2), s2_28995, ({ const Value t57122[] = {K_28991}; call(G.eve3_2802, undefined, t57122, uint32_t(1)); })); });
(void)({ const Value t57125 = P14_28992; ({ const Value t57126[] = {add(a2_28993, Value((num(w_28994) * 0.4))), Value(2.7), Value((num(w_28994) * 0.2)), Value(0.3), ({ const Value t57127[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_29000, undefined, t57127, uint32_t(1)); })}; invoke(t57125, NM(212), SITE(35735), t57126, uint32_t(5)); }); });
(void)({ const Value t57128 = P14_28992; ({ const Value t57129[] = {({ const Value t57130[] = {get(G.WORD_2799, NM(1623), SITE(35736)), s2_28995}; call(G.turnOf_2854, undefined, t57130, uint32_t(2)); }), add(a2_28993, Value((num(w_28994) / 2.0))), Value((g_29003 - 0.82)), Value(0.6), ({ const Value t57131 = K_28991; ({ const Value t57132[] = {({ const Value t57133 = K_28991; ({ const Value t57134[] = {({ const Value t57135 = L3_28999; ({ const Value t57136[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t57135, NM(237), SITE(35737), t57136, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t57137[] = {K_28991}; call(G.eve3_2802, undefined, t57137, uint32_t(1)); }))))}; invoke(t57133, NM(199), SITE(35738), t57134, uint32_t(3)); }); })}; invoke(t57131, NM(198), SITE(35739), t57132, uint32_t(1)); }); }), TX(34)}; invoke(t57128, NM(60), SITE(35740), t57129, uint32_t(6)); }); });
(void)({ const Value t57138 = P14_28992; ({ const Value t57139[] = {Value((num(a2_28993) - 0.1)), Value(top2_29004), add(w_28994, Value(0.2)), Value(0.8), ({ const Value t57140[] = {(glass3_29005 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t57141 = ti_29006; ({ const Value t57142[] = {Value(function(w3391, "", 1, {}, 2))}; invoke(t57141, NM(41), SITE(35741), t57142, uint32_t(1)); }); }))}; call(f3_29000, undefined, t57140, uint32_t(1)); })}; invoke(t57138, NM(212), SITE(35742), t57139, uint32_t(5)); }); });
if (less(f3387(6.0, s2_28995), Value(0.5), 0)) {
(void)({ const Value t57143 = P14_28992; ({ const Value t57144[] = {add(a2_28993, Value((num(w_28994) * 0.25))), Value((top2_29004 + 0.8)), Value((num(w_28994) * 0.5)), Value(2.6), ({ const Value t57145[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_29000, undefined, t57145, uint32_t(1)); })}; invoke(t57143, NM(212), SITE(35743), t57144, uint32_t(5)); }); });
}
return undefined;
}
Value w3386(const Call& c) { (void)c;  return Value(f3386(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 92250
Value w3409(const Call& c) { (void)c;   const Value K_29104 = c.fn->held_()[0];  Value q2_29113 = c[0]; 
return ({ const Value t57450 = get(K_29104, NM(101), SITE(35859)); ({ const Value t57451[] = {q2_29113}; invoke(t57450, NM(344), SITE(35860), t57451, uint32_t(1)); }); });
}
// skip 92640
Value w3453(const Call& c) { (void)c;     Value X_29438 = c[0]; Value q2_29439 = c[1]; 
return Value((std::fabs((num(X_29438) - num(get(q2_29439, NM(528), SITE(36263))))) < 40.0));
}
// behindTown 92920
Value f3479(Value K_29597) { Globals& G = *now_; 
if (truthy(({ const Value t58634[] = {K_29597, listed({TX(2277)})}; call(G.looksAt_2906, undefined, t58634, uint32_t(2)); }))) {
(void)({ double t58635 = G.FZ_2855; Value t58636 = listed({TX(2277)}); f3332(K_29597, t58635, 13.0, t58636, Value(function(w3480, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t58637[] = {K_29597, listed({TX(1324)})}; call(G.looksAt_2906, undefined, t58637, uint32_t(2)); }))) {
(void)({ double t58638 = G.FZ_2855; Value t58639 = listed({TX(1324)}); f3332(K_29597, t58638, 9.4, t58639, Value(function(w3481, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t58640[] = {K_29597, listed({TX(145)})}; call(G.looksAt_2906, undefined, t58640, uint32_t(2)); }))) {
(void)({ double t58641 = G.FZ_2855; Value t58642 = listed({TX(145)}); f3332(K_29597, t58641, 15.0, t58642, Value(function(w3483, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// hut7 93647
Value f3528(Value K_30048, Value x_30049, Value y_30050, Value m3_30051, Value o_30052) { Globals& G = *now_; 
double s2_30053 = std::fabs(({ double t60108 = (num(get(o_30052, NM(92), SITE(37136))) * 7.0); (t60108 + (num(get(o_30052, NM(97), SITE(37137))) * 3.0)); })); Value P14_30055 = ({ const Value t60109[] = {K_30048, x_30049, y_30050, m3_30051, ({ const Value t60110 = K_30048; ({ const Value t60111[] = {get(K_30048, NM(204), SITE(37138)), Value(0.5)}; invoke(t60110, NM(198), SITE(37139), t60111, uint32_t(2)); }); })}; call(G.pen6_2793, undefined, t60109, uint32_t(5)); }); bool snow2_30057 = (equal(get(({ const Value t60112 = get(K_30048, NM(101), SITE(37140)); ({ const Value t60113[] = {get(o_30052, NM(90), SITE(37141))}; invoke(t60112, NM(6), SITE(37142), t60113, uint32_t(1)); }); }), NM(355), SITE(37143)), TX(2340)) && less(f3529(1.0, s2_30053), Value(0.6), 0)); double w_30058 = (11.0 + (4.0 * num(f3529(2.0, s2_30053)))); bool white2_30059 = less(get(K_30048, NM(307), SITE(37144)), Value(0.3), 1);
(void)({ const double t60114 = 0.7; set(get(K_30048, NM(110), SITE(37145)), NM(144), Value(t60114), SITE(37146)); t60114; });
(void)({ const Value t60115 = P14_30055; ({ const Value t60116[] = {Value(((-w_30058) / 2.0)), Value(0.0), Value(w_30058), Value(3.2), f3530(G.PLASTER3_2898, K_30048, o_30052)}; invoke(t60115, NM(212), SITE(37147), t60116, uint32_t(5)); }); });
(void)({ const Value t60117 = P14_30055; ({ const Value t60118[] = {Value(((-w_30058) / 2.0)), Value(0.0), Value(w_30058), Value(1.1), f3530(element(G.WOOD4_2897, Jmod(s2_30053, 3.0)), K_30048, o_30052)}; invoke(t60117, NM(212), SITE(37148), t60118, uint32_t(5)); }); });
Value col_30060 = f3530((white2_30059 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_30057 ? G.THATCH2_2923 : ({ Value t60119 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t60119, double(i32((num(f3529(3.0, s2_30053)) * 4.0)) | i32(0.0))); }))), K_30048, o_30052);
if (snow2_30057) {
(void)({ const Value t60120 = P14_30055; ({ const Value t60121[] = {listed({listed({Value((((-w_30058) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_30058) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_30058 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_30058 / 2.0) + 0.8)), Value(2.8)})}), col_30060}; invoke(t60120, NM(211), SITE(37149), t60121, uint32_t(2)); }); });
} else {
(void)({ const Value t60122[] = {K_30048, P14_30055, Value(0.0), Value(w_30058), Value(3.1), Value(3.2), col_30060, made(SHAPE(539), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_2811, undefined, t60122, uint32_t(8)); });
}
if (truthy(get(o_30052, NM(356), SITE(37150)))) {
{
(void)({ const Value t60123 = P14_30055; ({ const Value t60124[] = {Value(((w_30058 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3530(listed({Value(232.0), Value(230.0), Value(222.0)}), K_30048, o_30052)}; invoke(t60123, NM(212), SITE(37151), t60124, uint32_t(5)); }); });
(void)({ const Value t60125 = P14_30055; ({ const Value t60126[] = {listed({listed({Value(((w_30058 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_30058 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_30058 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_30058 / 2.0) + 7.4)), Value(4.1)})}), f3530((white2_30059 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_30048, o_30052)}; invoke(t60125, NM(211), SITE(37152), t60126, uint32_t(2)); }); });
(void)({ const Value t60127 = P14_30055; ({ const Value t60128[] = {Value((((-w_30058) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3530(listed({Value(130.0), Value(120.0), Value(108.0)}), K_30048, o_30052)}; invoke(t60127, NM(212), SITE(37153), t60128, uint32_t(5)); }); });
}
}
if (less(get(o_30052, NM(190), SITE(37154)), Value(0.02), 1)) {
{
(void)({ Value t60132 = get(K_30048, NM(110), SITE(37157)); ({ const Value t60131 = ({ const Value t60129 = K_30048; ({ const Value t60130[] = {G.WARM21_2783, get(o_30052, NM(190), SITE(37155))}; invoke(t60129, NM(198), SITE(37156), t60130, uint32_t(2)); }); }); set(t60132, NM(49), t60131, SITE(37158)); t60131; }); });
(void)({ const Value t60133 = get(K_30048, NM(110), SITE(37159)); ({ const Value t60134[] = {({ const Value t60135 = P14_30055; ({ const Value t60136[] = {Value(((-w_30058) * 0.3))}; invoke(t60135, NM(90), SITE(37160), t60136, uint32_t(1)); }); }), ({ const Value t60137 = P14_30055; ({ const Value t60138[] = {Value(2.4)}; invoke(t60137, NM(207), SITE(37161), t60138, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_30051)))), Value(Jmax(1.2, (1.1 * num(m3_30051))))}; invoke(t60133, NM(243), SITE(37162), t60134, uint32_t(4)); }); });
(void)({ const Value t60139 = get(K_30048, NM(110), SITE(37163)); ({ const Value t60140[] = {({ const Value t60141 = P14_30055; ({ const Value t60142[] = {Value((w_30058 * 0.1))}; invoke(t60141, NM(90), SITE(37164), t60142, uint32_t(1)); }); }), ({ const Value t60143 = P14_30055; ({ const Value t60144[] = {Value(2.4)}; invoke(t60143, NM(207), SITE(37165), t60144, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_30051)))), Value(Jmax(1.2, (1.1 * num(m3_30051))))}; invoke(t60139, NM(243), SITE(37166), t60140, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3528(const Call& c) { (void)c;  return Value(f3528(c[0], c[1], c[2], c[3], c[4])); }
// farm 93666
Value f3531(Value K_30063, Value P14_30064, double x_30065, Value s2_30066, Value o_30067) { Globals& G = *now_; if (missing(o_30067)) o_30067 = Value(object()); 
Value f3_30068 = ({ const Value t60154[] = {K_30063}; call(G.near6_2076, undefined, t60154, uint32_t(1)); }); Value tile_30070 = ({ const Value t60155[] = {({ Value t60157 = G.TILE5_2896; element(t60157, ({ const Value t60156[] = {s2_30066, Value(3.0)}; call(G.mod2_2856, undefined, t60156, uint32_t(2)); })); })}; call(f3_30068, undefined, t60155, uint32_t(1)); }); Value wood4_30071 = ({ const Value t60158[] = {({ Value t60160 = G.WOOD4_2897; element(t60160, ({ const Value t60159[] = {add(s2_30066, Value(1.0)), Value(3.0)}; call(G.mod2_2856, undefined, t60159, uint32_t(2)); })); })}; call(f3_30068, undefined, t60158, uint32_t(1)); }); double w_30072 = 15.0;
(void)({ const Value t60161 = P14_30064; ({ const Value t60162[] = {Value((x_30065 - (w_30072 / 2.0))), Value(0.0), Value(w_30072), Value(3.4), ({ const Value t60163[] = {G.PLASTER3_2898}; call(f3_30068, undefined, t60163, uint32_t(1)); })}; invoke(t60161, NM(212), SITE(37177), t60162, uint32_t(5)); }); });
(void)({ const Value t60164[] = {K_30063, P14_30064, Value((x_30065 - (w_30072 * 0.44))), Value(0.7), Value((w_30072 * 0.42)), Value(1.9), Value(6.0), s2_30066, wood4_30071}; call(G.shoji_2900, undefined, t60164, uint32_t(9)); });
(void)({ const Value t60165[] = {K_30063, P14_30064, Value((x_30065 + (w_30072 * 0.04))), Value(0.7), Value((w_30072 * 0.26)), Value(1.9), Value(4.0), add(s2_30066, Value(1.0)), wood4_30071}; call(G.shoji_2900, undefined, t60165, uint32_t(9)); });
(void)({ const Value t60166 = P14_30064; ({ const Value t60167[] = {Value((x_30065 + (w_30072 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_30071}; invoke(t60166, NM(212), SITE(37178), t60167, uint32_t(5)); }); });
(void)({ const Value t60168 = P14_30064; ({ const Value t60169[] = {Value((x_30065 - (w_30072 / 2.0))), Value(0.0), Value(w_30072), Value(0.6), wood4_30071, Value(false)}; invoke(t60168, NM(212), SITE(37179), t60169, uint32_t(6)); }); });
(void)({ const Value t60170[] = {K_30063, P14_30064, Value(x_30065), Value(w_30072), Value(3.3), Value(2.2), tile_30070, made(SHAPE(559), {Value(1.3), TX(151), Value(false)})}; call(G.roof2_2811, undefined, t60170, uint32_t(8)); });
(void)({ const Value t60171 = P14_30064; ({ const Value t60172[] = {Value((x_30065 - (w_30072 * 0.27))), Value(4.9), Value((w_30072 * 0.54)), Value(1.7), ({ const Value t60173[] = {G.PLASTER3_2898}; call(f3_30068, undefined, t60173, uint32_t(1)); })}; invoke(t60171, NM(212), SITE(37180), t60172, uint32_t(5)); }); });
(void)({ const Value t60174[] = {K_30063, P14_30064, Value((x_30065 - (w_30072 * 0.22))), Value(5.2), Value((w_30072 * 0.44)), Value(1.1), Value(6.0), add(s2_30066, Value(2.0)), wood4_30071}; call(G.shoji_2900, undefined, t60174, uint32_t(9)); });
(void)({ const Value t60175[] = {K_30063, P14_30064, Value(x_30065), Value((w_30072 * 0.54)), Value(6.5), Value(2.4), tile_30070, made(SHAPE(534), {Value(1.0)})}; call(G.roof2_2811, undefined, t60175, uint32_t(8)); });
(void)({ const Value t60176[] = {K_30063, P14_30064, Value((x_30065 + (w_30072 * 0.72))), Value(6.0), add(s2_30066, Value(1.0))}; call(G.storehouse_2907, undefined, t60176, uint32_t(5)); });
(void)({ const Value t60177 = P14_30064; ({ const Value t60178[] = {Value(((x_30065 - w_30072) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t60179[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_30068, undefined, t60179, uint32_t(1)); })}; invoke(t60177, NM(212), SITE(37181), t60178, uint32_t(5)); }); });
(void)({ const Value t60180 = P14_30064; ({ const Value t60181[] = {Value(((x_30065 - w_30072) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t60182[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_30068, undefined, t60182, uint32_t(1)); })}; invoke(t60180, NM(212), SITE(37182), t60181, uint32_t(5)); }); });
(void)({ const Value t60183 = P14_30064; ({ const Value t60184[] = {listed({listed({Value(((x_30065 - w_30072) - 3.6)), Value(3.1)}), listed({Value(((x_30065 - w_30072) - 3.0)), Value(4.2)}), listed({Value(((x_30065 - w_30072) + 5.0)), Value(4.4)}), listed({Value(((x_30065 - w_30072) + 5.6)), Value(3.1)})}), ({ const Value t60185[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_30068, undefined, t60185, uint32_t(1)); })}; invoke(t60183, NM(211), SITE(37183), t60184, uint32_t(2)); }); });
(void)({ const Value t60186[] = {K_30063, P14_30064, Value((x_30065 - (w_30072 * 0.56))), Value(4.4), TX(2341), ({ const Value t60187[] = {s2_30066, Value(6.0)}; call(G.mod2_2856, undefined, t60187, uint32_t(2)); })}; call(G.grow2_2843, undefined, t60186, uint32_t(6)); });
(void)({ const Value t60188[] = {K_30063, P14_30064, Value((x_30065 + (w_30072 * 1.24))), Value(5.4), TX(2239), ({ const Value t60189[] = {add(s2_30066, Value(2.0)), Value(6.0)}; call(G.mod2_2856, undefined, t60189, uint32_t(2)); })}; call(G.grow2_2843, undefined, t60188, uint32_t(6)); });
if (truthy(({ const Value t60194 = ({ const bool t60193 = !equal(get(o_30067, NM(1637), SITE(37184)), Value(false)); !t60193 ? Value(t60193) : ({ const Value t60190 = G.WHEN_2795; ({ const Value t60191[] = {({ const Value t60192[] = {K_30063}; call(G.dayOf2_2790, undefined, t60192, uint32_t(1)); })}; invoke(t60190, NM(1637), SITE(37185), t60191, uint32_t(1)); }); }); }); !truthy(t60194) ? t60194 : Value(less(f3532(5.0, s2_30066), Value(0.55), 0)); }))) {
(void)f3533(K_30063, P14_30064, (x_30065 - (w_30072 * 0.8)), 11.0, s2_30066);
}
return undefined;
}
// own8 101106
Value f3731(Value p_31530, Value c2_31531, double z_31532, Value y_31533, Value out9_31469) { 
return ({ const Value t62546 = out9_31469; ({ const Value t62547[] = {made(SHAPE(581), {p_31530, c2_31531, Value(z_31532), y_31533})}; invoke(t62546, NM(5), SITE(38361), t62547, uint32_t(1)); }); });
}
// verge5 101568
Value f3793(double s2_31928, Value i_31900, Value sc_31898, Value out9_31902) { Globals& G = *now_; 
double d_31929 = (s2_31928 - num(get(i_31900, NM(64), SITE(38570)))); Value a3_31930 = add(f3790(Value(s2_31928), sc_31898, out9_31902), Value(0.55)); double b_31931 = (({ Value t63108 = ({ const Value t63107[] = {Value(d_31929)}; call(G.slip_555, undefined, t63107, uint32_t(1)); }); (num(t63108) * num(get(G.YARD_863, NM(750), SITE(38571)))); }) - 1.75);
return listed({a3_31930, Value(Jmax(num(a3_31930), b_31931))});
}
// h4 101700
double f3801(double o_32070, double top2_31992, double o0_31989) { 
return (top2_31992 + ((o_32070 - o0_31989) * 0.055));
}
// P32 103774
Value f3872(Value t_32438, Value w2_32439, Value y2_32440, double xs_32410, Value z_32411) { 
return listed({Value((xs_32410 + (num(w2_32439) * std::sin(num(t_32438))))), y2_32440, Value((num(z_32411) - (num(w2_32439) * std::cos(num(t_32438)))))});
}
// Y 105080
double f4007(Value y_33233, Value d_33234, Value V3_33213) { 
return ({ double t65551 = ({ Value t65549 = get(V3_33213, NM(33), SITE(40647)); (num(t65549) - ({ Value t65548 = get(V3_33213, NM(626), SITE(40648)); (num(t65548) * (1.0 - f4006(d_33234))); })); }); (t65551 - ({ double t65550 = (num(y_33233) * num(get(V3_33213, NM(200), SITE(40649)))); (t65550 * f4006(d_33234)); })); });
}
// X 105935
double f4095(Value v_33794, double x02_33785, double u_33786) { 
return (x02_33785 + ((num(v_33794) * u_33786) * 0.52));
}
// function 108819
Value w4264(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_34643 = c.fn->held_()[0]; const Value wideOf2_34655 = c.fn->held_()[1]; const Value form_34652 = c.fn->held_()[2]; const Value E2_34614 = c.fn->held_()[3];  Value x_34719 = c[0]; Value y_34720 = c[1]; 
Value v_34721 = ({ const Value t68416[] = {y_34720, Value(0.0), Value((num(Lh_34643) - 1.0))}; call(G.clamp_25, undefined, t68416, uint32_t(3)); }); Value W8_34722 = ({ const Value t68417[] = {element(wideOf2_34655, std::floor(num(v_34721))), element(wideOf2_34655, (std::floor(num(v_34721)) + 1.0)), Value(Jmod(num(v_34721), 1.0))}; call(G.mix_26, undefined, t68417, uint32_t(3)); }); double a2_34723 = std::fabs(num(x_34719)); double q2_34724 = Jmin(1.0, (a2_34723 / num(W8_34722)));
double h5_34725 = 0.0;
for (Walk t68418(form_34652); t68418.next();) { Value e_34726 = t68418.now();
{
Value t_34727 = ({ const Value t68419[] = {Value(({ double t68421 = (num(y_34720) - num(get(e_34726, NM(611), SITE(42341)))); (t68421 / ({ Value t68420 = get(e_34726, NM(612), SITE(42342)); (num(t68420) - num(get(e_34726, NM(611), SITE(42343)))); })); }))}; call(G.clamp_25, undefined, t68419, uint32_t(1)); }); Value m3_34728 = ({ Value t68426 = ({ const Value t68422[] = {get(e_34726, NM(304), SITE(42344)), get(e_34726, NM(610), SITE(42345)), t_34727}; call(G.mix_26, undefined, t68422, uint32_t(3)); }); add(t68426, Value(({ double t68425 = ({ double t68423 = (2.0 * num(t_34727)); (t68423 * (1.0 - num(t_34727))); }); (t68425 * num(({ const Value t68424 = get(e_34726, NM(1770), SITE(42346)); truthy(t68424) ? t68424 : Value(0.0); }))); }))); }); double b_34729 = (truthy(get(e_34726, NM(6), SITE(42348))) ? ({ double t68427 = std::fabs((a2_34723 - num(m3_34728))); (t68427 / num(get(e_34726, NM(64), SITE(42347)))); }) : 0.0);
(void)(h5_34725 = ({ double t68436 = h5_34725; (t68436 + ({ double t68435 = ({ double t68432 = ({ Value t68429 = get(e_34726, NM(167), SITE(42349)); (num(t68429) * (truthy(get(e_34726, NM(6), SITE(42351))) ? ((b_34729 < 1.0) ? ((1.0 + std::cos((b_34729 * M_PI))) / 2.0) : 0.0) : (1.0 - f4261(Value((({ double t68428 = (a2_34723 - num(m3_34728)); (t68428 / num(get(e_34726, NM(64), SITE(42350)))); }) + 0.5)))))); }); (t68432 * (less(get(e_34726, NM(611), SITE(42354)), Value(0.0), 1) ? f4261(Value(({ double t68431 = (num(y_34720) - num(get(e_34726, NM(611), SITE(42352)))); (t68431 / num(({ const Value t68430 = get(e_34726, NM(1771), SITE(42353)); truthy(t68430) ? t68430 : Value(8.0); }))); }))) : 1.0)); }); (t68435 * f4261(Value(({ double t68434 = (num(get(e_34726, NM(612), SITE(42355))) - num(y_34720)); (t68434 / num(({ const Value t68433 = get(e_34726, NM(599), SITE(42356)); truthy(t68433) ? t68433 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t68440 = ({ double t68438 = h5_34725; (t68438 * num(({ const Value t68437[] = {Value(((num(W8_34722) - a2_34723) / 5.0))}; call(G.clamp_25, undefined, t68437, uint32_t(1)); }))); }); (t68440 + (num(({ const Value t68439 = get(get(E2_34614, NM(1261), SITE(42357)), NM(1772), SITE(42358)); !t68439.none() ? t68439 : Value(2.4); })) * (1.0 - (q2_34724 * q2_34724)))); }));
}
// X 108998
Value f4300(Value a2_34954, Value b_34955, Value W8_34836, Value E2_34614, Value len_34625) { Globals& G = *now_; 
return f4281(({ Value t68623 = f4278(a2_34954, E2_34614); (num(t68623) * num(({ const Value t68621[] = {get(E2_34614, NM(424), SITE(42426)), ({ const Value t68622[] = {Value((num(b_34955) / num(len_34625)))}; call(G.clamp_25, undefined, t68622, uint32_t(1)); })}; call(G.line4_3444, undefined, t68621, uint32_t(2)); }))); }), a2_34954, b_34955, E2_34614);
}
// function 109071
Value w4319(const Call& c) { (void)c;   const Value base9_34837 = c.fn->held_()[0];  Value __35023 = c[0]; Value i_35024 = c[1]; 
return add(base9_34837, i_35024);
}
// digs 111832
Value f4431(Value P14_35585, double back4_35586) { Globals& G = *now_; 
{
Value t_35590 = ({ const Value t69483[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx_3451, undefined, t69483, uint32_t(5)); });
(void)({ const Value t69484 = P14_35585; ({ const Value t69485[] = {t_35590, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t69484, NM(76), SITE(42808), t69485, uint32_t(2)); }); });
{ double y_35591 = 122.0;
for (; (y_35591 < 190.0); (void)(y_35591 = (y_35591 + 10.0))) {
(void)({ const Value t69487 = P14_35585; ({ const Value t69488[] = {glue({TX(2507), Value(y_35591), TX(2508), Value(y_35591)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t69487, NM(1775), SITE(42809), t69488, uint32_t(4)); }); });
} }
}
(void)({ const Value t69489 = P14_35585; ({ const Value t69490[] = {({ const Value t69491[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx_3451, undefined, t69491, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t69489, NM(166), SITE(42810), t69490, uint32_t(2)); }); });
(void)({ const Value t69492 = P14_35585; ({ const Value t69493[] = {({ const Value t69494[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx_3451, undefined, t69494, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t69492, NM(166), SITE(42811), t69493, uint32_t(2)); }); });
Value b_35587 = (truthy(back4_35586) ? ({ const Value t69495[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx_3451, undefined, t69495, uint32_t(5)); }) : ({ const Value t69496[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx_3451, undefined, t69496, uint32_t(5)); }));
(void)({ const Value t69497 = P14_35585; ({ const Value t69498[] = {b_35587, TX(1437)}; invoke(t69497, NM(166), SITE(42812), t69498, uint32_t(2)); }); });
(void)({ const Value t69499 = P14_35585; ({ const Value t69500[] = {b_35587, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.22)})})}; invoke(t69499, NM(201), SITE(42813), t69500, uint32_t(4)); }); });
(void)({ const Value t69501 = P14_35585; ({ const Value t69502[] = {b_35587, Value(0.7), TX(2484), Value(0.7)}; invoke(t69501, NM(168), SITE(42814), t69502, uint32_t(4)); }); });
double x_35588 = (truthy(back4_35586) ? (-1.0) : 1.0); Value c2_35589 = ({ const Value t69503[] = {Value(Jmin((x_35588 * 16.0), (x_35588 * 92.0))), Value(236.0), Value(Jmax((x_35588 * 16.0), (x_35588 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx_3451, undefined, t69503, uint32_t(5)); });
(void)({ const Value t69504 = P14_35585; ({ const Value t69505[] = {c2_35589, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t69504, NM(166), SITE(42815), t69505, uint32_t(2)); }); });
(void)({ const Value t69506[] = {P14_35585, ({ const Value t69507[] = {Value(Jmin((x_35588 * 22.0), (x_35588 * 86.0))), Value(242.0), Value(Jmax((x_35588 * 22.0), (x_35588 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx_3451, undefined, t69507, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one6_3494, undefined, t69506, uint32_t(5)); });
if (truthy(back4_35586)) {
{
(void)({ const Value t69508[] = {P14_35585, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents_3514, undefined, t69508, uint32_t(6)); });
(void)({ const Value t69509 = P14_35585; ({ const Value t69510[] = {({ const Value t69511[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx_3451, undefined, t69511, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t69509, NM(166), SITE(42816), t69510, uint32_t(3)); }); });
}
} else {
{
Value a2_35592 = TX(2509);
(void)({ const Value t69512 = P14_35585; ({ const Value t69513[] = {a2_35592, TX(1437)}; invoke(t69512, NM(166), SITE(42817), t69513, uint32_t(2)); }); });
(void)({ const Value t69514 = P14_35585; ({ const Value t69515[] = {a2_35592, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t69514, NM(201), SITE(42818), t69515, uint32_t(4)); }); });
(void)({ const Value t69516 = P14_35585; ({ const Value t69517[] = {a2_35592, Value(0.6), TX(2484), Value(0.6)}; invoke(t69516, NM(168), SITE(42819), t69517, uint32_t(4)); }); });
(void)({ const Value t69518 = P14_35585; ({ const Value t69519[] = {TX(2510), Value(5.0), TX(2502), Value(1.0)}; invoke(t69518, NM(168), SITE(42820), t69519, uint32_t(4)); }); });
Value k_35593 = ({ const Value t69520[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_3450, undefined, t69520, uint32_t(4)); });
(void)({ const Value t69521 = P14_35585; ({ const Value t69522[] = {k_35593, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t69521, NM(166), SITE(42821), t69522, uint32_t(2)); }); });
(void)({ const Value t69523 = P14_35585; ({ const Value t69524[] = {k_35593, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.08)})})}; invoke(t69523, NM(201), SITE(42822), t69524, uint32_t(4)); }); });
{ double i_35594 = 0.0;
for (; (i_35594 < 5.0); (i_35594 = (i_35594 + 1.0))) {
(void)({ const Value t69526 = P14_35585; ({ const Value t69527[] = {({ const Value t69528[] = {listed({Value(((-58.0) + (i_35594 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_35594 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_35594 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_35594 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_3450, undefined, t69528, uint32_t(4)); }), TX(2502)}; invoke(t69526, NM(166), SITE(42823), t69527, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 128291
Value w4496(const Call& c) { (void)c;   const double cr_35935 = num(c.fn->held_()[0]); Box* X_35937 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_35936 = num(c.fn->held_()[2]);  Value q2_35947 = c[0]; Value i_35948 = c[1]; 
return Value(({ double t70321 = (num(q2_35947) * cr_35935); (t70321 - (num(element(X_35937->v, i_35948)) * sr_35936)); }));
}
// corner2 139343
double f4593(Value d_36623, Value T4_36624, Value hum2_36625) { 
double a2_36626 = 200.0; double b_36627 = 20000.0;
if (((f4592(b_36627, T4_36624, hum2_36625) * num(d_36623)) < 12.0)) {
return b_36627;
}
{ double i_36628 = 0.0;
for (; (i_36628 < 18.0); (i_36628 = (i_36628 + 1.0))) {
{
double m3_36629 = std::sqrt(({ double t71586 = a2_36626; (t71586 * b_36627); }));
if (((f4592(m3_36629, T4_36624, hum2_36625) * num(d_36623)) < 12.0)) {
(void)(a2_36626 = m3_36629);
} else {
(void)(b_36627 = m3_36629);
}
}
} }
return a2_36626;
}
// willing 146277
Value f4723(Value s2_37114, Box* own8_36747, Box* stamp3_36746) { Globals& G = *now_; 
Value d_37115 = get(get(s2_37114, NM(1875), SITE(45015)), NM(1878), SITE(45016)); Value c2_37116 = ({ const Value t72685 = d_37115; !truthy(t72685) ? t72685 : ({ const Value t72684[] = {s2_37114, get(d_37115, NM(1), SITE(45017))}; call(own8_36747->v, undefined, t72684, uint32_t(2)); }); });
return ({ const Value t72696 = ({ const Value t72691 = ({ const Value t72690 = ({ const Value t72689 = ({ const bool t72686 = !!truthy(c2_37116); !t72686 ? Value(t72686) : f4668(s2_37114, c2_37116, stamp3_36746); }); !truthy(t72689) ? t72689 : Value(({ Value t72688 = get(c2_37116, NM(92), SITE(45018)); equal(t72688, get(({ Value t72687 = G.DOOMED_165; element(t72687, get(d_37115, NM(117), SITE(45019))); }), NM(32), SITE(45020))); })); }); !truthy(t72690) ? t72690 : Value(!truthy(get(c2_37116, NM(365), SITE(45021)))); }); !truthy(t72691) ? t72691 : Value(!truthy(get(c2_37116, NM(1909), SITE(45022)))); }); !truthy(t72696) ? t72696 : Value(({ Value t72695 = ({ Value t72693; t72693 = ({ const Value t72694 = get(s2_37114, NM(1910), SITE(45023)); if (t72694.none()) goto L72692; get(t72694, NM(81), SITE(45024)); }); L72692: t72693; }); !equal(t72695, get(c2_37116, NM(1), SITE(45025))); })); });
}
// function 147664
Value w4784(const Call& c) { (void)c;     Value d_37301 = c[0]; 
return ({ const Value t73101 = get(d_37301, NM(1300), SITE(45456)); truthy(t73101) ? t73101 : Value(0.3); });
}
// offer 148343
Value f4854(Value s2_37558, Value id_37559, Value car3_37560) { Globals& G = *now_; 
Value r_37561 = element(G.RIVALS_4455, id_37559); Value m3_37562 = element(get(s2_37558, NM(1900), SITE(46146)), id_37559); double theirs_37563 = ({ Value t73945 = element(get(({ Value t73944 = G.T3_4417; element(t73944, get(r_37561, NM(92), SITE(46147))); }), NM(1807), SITE(46148)), 0.0); (num(t73945) * num(get(r_37561, NM(835), SITE(46149)))); }); Value thinks_37564 = ({ const Value t73949 = ({ const Value t73946[] = {s2_37558, get(car3_37560, NM(92), SITE(46150)), Value(0.0)}; call(G.shownPace_4554, undefined, t73946, uint32_t(3)); }); !t73949.none() ? t73949 : Value(({ double t73948 = f4796(car3_37560, Value(0.0), undefined); (t73948 * num(({ const Value t73947[] = {s2_37558, Value(0.975), Value(1.03)}; call(G.between5_4407, undefined, t73947, uint32_t(3)); }))); })); }); Value start3_37565 = ({ const Value t73950[] = {({ const Value t73951[] = {Value(({ double t73955 = ({ double t73953 = (num(thinks_37564) - theirs_37563); (t73953 - num(({ const Value t73952[] = {id_37559, m3_37562, s2_37558}; call(G.edgeOf3_4457, undefined, t73952, uint32_t(3)); }))); }); (t73955 + (0.05 * num(({ const Value t73954[] = {s2_37558}; call(G.bell4_4405, undefined, t73954, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp29_4397, undefined, t73951, uint32_t(3)); })}; call(G.r2_4398, undefined, t73950, uint32_t(1)); }); Value says_37566 = ({ const Value t73956[] = {({ double t73957 = (theirs_37563 - num(get(r_37561, NM(182), SITE(46151)))); add(Value(t73957), get(r_37561, NM(2036), SITE(46152))); })}; call(G.r2_4398, undefined, t73956, uint32_t(1)); });
double stake_37567 = Jmax(50.0, num(({ const Value t73958[] = {Value(({ Value t73962 = get(m3_37562, NM(1969), SITE(46153)); Jmin(num(t73962), ({ double t73961 = ({ Value t73960 = ({ const Value t73959[] = {s2_37558, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_4406, undefined, t73959, uint32_t(2)); }); (num(t73960) * (1.0 + (num(get(s2_37558, NM(18), SITE(46154))) / 60.0))); }); (t73961 * (less(get(m3_37562, NM(1992), SITE(46155)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_4402, undefined, t73958, uint32_t(1)); }))); Value pink_37568 = ({ const Value t73970 = ({ const Value t73966 = ({ const bool t73965 = (((less(get(m3_37562, NM(1992), SITE(46156)), Value(4.0), 3) && less(get(m3_37562, NM(30), SITE(46157)), Value(2.0), 3)) && less(get(m3_37562, NM(168), SITE(46158)), Value(2.0), 3)) && !truthy(({ Value t73963 = get(s2_37558, NM(1875), SITE(46159)); element(t73963, add(TX(2052), get(s2_37558, NM(374), SITE(46160)))); }))); !t73965 ? Value(t73965) : ({ Value t73964 = G.CARS4_4412; element(t73964, get(r_37561, NM(92), SITE(46161))); }); }); !truthy(t73966) ? t73966 : Value(!truthy(get(car3_37560, NM(2037), SITE(46162)))); }); !truthy(t73970) ? t73970 : Value(({ double t73969 = std::fabs(({ double t73968 = f4795(car3_37560); (t73968 - num(get(({ Value t73967 = G.CARS4_4412; element(t73967, get(r_37561, NM(92), SITE(46163))); }), NM(1961), SITE(46164)))); })); (t73969 < (0.35 * f4795(car3_37560))); })); });
return made(SHAPE(762), {id_37559, get(car3_37560, NM(1), SITE(46165)), Value(stake_37567), Value((Jround((num(start3_37565) * 20.0)) / 20.0)), says_37566, Value(0.0), pink_37568, Value(0.0), ({ const Value t73971[] = {Value((0.1 * num(({ const Value t73972[] = {s2_37558}; call(G.bell4_4405, undefined, t73972, uint32_t(1)); }))))}; call(G.r3_4399, undefined, t73971, uint32_t(1)); })});
}
// function 148349
Value w4856(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37569 = c.fn->held_()[0];  Value c2_37573 = c[0]; 
return ({ const Value t73992 = ({ const Value t73991[] = {s2_37569, c2_37573}; call(G.ready6_4500, undefined, t73991, uint32_t(2)); }); !truthy(t73992) ? t73992 : Value(!truthy(get(c2_37573, NM(1878), SITE(46186)))); });
}
// function 150158
Value w4948(const Call& c) { (void)c;     Value id_37949 = c[0]; 
return id_37949;
}
// function 150384
Value w4980(const Call& c) { (void)c;     Value x_38032 = c[0]; Value y_38033 = c[1]; 
return Value(({ double t75996 = f4796(x_38032, undefined, undefined); (t75996 - f4796(y_38033, undefined, undefined)); }));
}
// function 151362
Value w5041(const Call& c) { (void)c;     Value p2_38282 = c[0]; 
(void)({ const Value t76596 = p2_38282; ({ const Value t76597[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3677), Value(0.05)}; invoke(t76596, NM(223), SITE(48643), t76597, uint32_t(3)); }); });
(void)({ const Value t76598 = p2_38282; ({ const Value t76599[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3678), Value(1.0), Value(0.05)}; invoke(t76598, NM(108), SITE(48644), t76599, uint32_t(7)); }); });
return undefined;
}
// garden2 152944
Value f5191(Value p_38759, double w_38760, double h4_38761, Value s2_38762, Value t_38763) { Globals& G = *now_; 
Value d_38764 = ({ const Value t77658[] = {({ const Value t77659 = get(s2_38762, NM(82), SITE(49275)); !t77659.none() ? t77659 : Value(14.0); })}; call(G.dayOf4_4650, undefined, t77658, uint32_t(1)); }); Value wet6_38765 = ({ const Value t77660 = get(s2_38762, NM(468), SITE(49276)); truthy(t77660) ? t77660 : Value(0.0); }); Value up6_38767 = ({ const Value t77661[] = {({ const Value t77662[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_38764}; call(G.mixc12_4751, undefined, t77662, uint32_t(3)); }), ({ const Value t77663 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t77664[] = {Value(function(w5194, "", 1, {d_38764}, 2))}; invoke(t77663, NM(41), SITE(49277), t77664, uint32_t(1)); }); }), Value((truthy(wet6_38765) ? 0.7 : 0.0))}; call(G.mixc12_4751, undefined, t77661, uint32_t(3)); }); Value lo_38768 = ({ const Value t77665[] = {({ const Value t77666[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_38764}; call(G.mixc12_4751, undefined, t77666, uint32_t(3)); }), ({ const Value t77667 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t77668[] = {Value(function(w5195, "", 1, {d_38764}, 2))}; invoke(t77667, NM(41), SITE(49278), t77668, uint32_t(1)); }); }), Value((truthy(wet6_38765) ? 0.7 : 0.0))}; call(G.mixc12_4751, undefined, t77665, uint32_t(3)); }); Value z_38769 = get(s2_38762, NM(1330), SITE(49279));
(void)({ const Value t77669 = p_38759; ({ const Value t77670[] = {Value(0.0), Value(0.0), Value(w_38760), Value(h4_38761), Value(function(w5196, "", 1, {Value(w_38760), Value(h4_38761), lo_38768, up6_38767, wet6_38765, z_38769, t_38763, s2_38762, d_38764}, 2))}; invoke(t77669, NM(262), SITE(49280), t77670, uint32_t(5)); }); });
for (Walk t77671(listed({Value(1.0), Value(2.0)})); t77671.next();) { Value a2_38797 = t77671.now();
(void)({ const Value t77672 = p_38759; ({ const Value t77673[] = {Value((((w_38760 * num(a2_38797)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_38761), TX(3886), Value(0.0)}; invoke(t77672, NM(108), SITE(49281), t77673, uint32_t(6)); }); });
}
for (Walk t77674(listed({Value(1.0), Value(2.0), Value(3.0)})); t77674.next();) { Value b_38798 = t77674.now();
(void)({ const Value t77675 = p_38759; ({ const Value t77676[] = {Value(0.0), Value(({ double t77677 = ((h4_38761 * num(b_38798)) / 4.0); (t77677 - (equal(b_38798, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_38760), Value((equal(b_38798, Value(2.0)) ? 0.04 : 0.022)), TX(3886), Value(0.0)}; invoke(t77675, NM(108), SITE(49282), t77676, uint32_t(6)); }); });
}
(void)({ const Value t77678 = p_38759; ({ const Value t77679[] = {listed({listed({Value(0.05), Value((h4_38761 * 0.95))}), listed({Value(0.16), Value((h4_38761 * 0.6))})}), TX(3913), Value(0.04)}; invoke(t77678, NM(168), SITE(49283), t77679, uint32_t(3)); }); });
return undefined;
}
// function 153773
Value w5265(const Call& c) { Globals& G = *now_; (void)c;   const Value dim11_38939 = c.fn->held_()[0];  Value p2_39040 = c[0]; 
for (Walk t78462(listed({Value(0.04), Value(2.12)})); t78462.next();) { Value a2_39041 = t78462.now();
(void)({ const Value t78463 = p2_39040; ({ const Value t78464[] = {a2_39041, Value(0.0), Value(0.05), Value(2.05), ({ const Value t78465[] = {TX(1644)}; call(dim11_38939, undefined, t78465, uint32_t(1)); })}; invoke(t78463, NM(108), SITE(49687), t78464, uint32_t(5)); }); });
}
(void)({ const Value t78466 = p2_39040; ({ const Value t78467[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t78468[] = {TX(4018)}; call(dim11_38939, undefined, t78468, uint32_t(1)); })}; invoke(t78466, NM(584), SITE(49688), t78467, uint32_t(2)); }); });
{ double a2_39042 = (-0.1);
for (; (a2_39042 < 2.2); (void)(a2_39042 = (a2_39042 + 0.3))) {
(void)({ const Value t78470 = p2_39040; ({ const Value t78471[] = {listed({listed({Value(a2_39042), Value(1.98)}), listed({Value((a2_39042 + 0.3)), Value(1.98)}), listed({Value((a2_39042 + 0.15)), Value(1.84)})}), ({ const Value t78472[] = {TX(4018)}; call(dim11_38939, undefined, t78472, uint32_t(1)); }), G.INK12_4779, Value(0.008)}; invoke(t78470, NM(584), SITE(49689), t78471, uint32_t(4)); }); });
} }
(void)({ const Value t78473 = p2_39040; ({ const Value t78474[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t78475[] = {TX(4019)}; call(dim11_38939, undefined, t78475, uint32_t(1)); })}; invoke(t78473, NM(108), SITE(49690), t78474, uint32_t(5)); }); });
for (Walk t78476(listed({Value(0.45), Value(1.6)})); t78476.next();) { Value a2_39043 = t78476.now();
(void)({ const Value t78477 = p2_39040; ({ const Value t78478[] = {listed({listed({a2_39043, Value(0.0)}), listed({a2_39043, Value(0.72)})}), ({ const Value t78479[] = {TX(1619)}; call(dim11_38939, undefined, t78479, uint32_t(1)); }), Value(0.03)}; invoke(t78477, NM(168), SITE(49691), t78478, uint32_t(3)); }); });
}
(void)({ const Value t78480 = p2_39040; ({ const Value t78481[] = {Value(1.2), Value(0.77), Value(function(w5266, "", 1, {}, 2))}; invoke(t78480, NM(410), SITE(49692), t78481, uint32_t(3)); }); });
(void)({ const Value t78482 = p2_39040; ({ const Value t78483[] = {Value(0.8), Value(0.77), Value(function(w5267, "", 1, {}, 2))}; invoke(t78482, NM(410), SITE(49693), t78483, uint32_t(3)); }); });
(void)({ const Value t78484 = p2_39040; ({ const Value t78485[] = {Value(1.75), Value(0.31), Value(function(w5268, "", 1, {dim11_38939}, 2))}; invoke(t78484, NM(410), SITE(49694), t78485, uint32_t(3)); }); });
return undefined;
}
// function 154337
Value w5285(const Call& c) { (void)c;   const Value w_39093 = c.fn->held_()[0]; const Value k_39090 = c.fn->held_()[1]; const Value X_39091 = c.fn->held_()[2]; const Value P14_39087 = c.fn->held_()[3];  Value p2_39128 = c[0]; 
double L3_39129 = (num(w_39093) / num(k_39090));
(void)({ const Value t78824 = p2_39128; ({ const Value t78825[] = {Value(0.0), Value(0.0), Value(L3_39129), Value(0.13), TX(3676)}; invoke(t78824, NM(108), SITE(49888), t78825, uint32_t(5)); }); });
(void)({ const Value t78826 = p2_39128; ({ const Value t78827[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L3_39129), Value(0.015)})}), TX(4087), Value(0.01)}; invoke(t78826, NM(168), SITE(49889), t78827, uint32_t(3)); }); });
{ double a2_39130 = (Jmod((num(({ const Value t78829[] = {get(P14_39087, NM(110), SITE(49890))}; call(X_39091, undefined, t78829, uint32_t(1)); })) / num(k_39090)), 1.2) - 1.2);
for (; (a2_39130 < L3_39129); (void)(a2_39130 = (a2_39130 + 1.2))) {
(void)({ const Value t78830 = p2_39128; ({ const Value t78831[] = {Value(a2_39130), Value((-0.02)), Value(0.07), Value(0.15), TX(4088)}; invoke(t78830, NM(108), SITE(49891), t78831, uint32_t(5)); }); });
} }
return undefined;
}
// function 154558
Value w5333(const Call& c) { (void)c;     Value p3_39206 = c[0]; 
(void)({ const Value t79088 = p3_39206; ({ const Value t79089[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(3928), Value(0.07)}; invoke(t79088, NM(223), SITE(50019), t79089, uint32_t(3)); }); });
(void)({ const Value t79090 = p3_39206; ({ const Value t79091[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(3928), Value(0.055)}; invoke(t79090, NM(223), SITE(50020), t79091, uint32_t(3)); }); });
(void)({ const Value t79092 = p3_39206; ({ const Value t79093[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4165)}; invoke(t79092, NM(108), SITE(50021), t79093, uint32_t(5)); }); });
(void)({ const Value t79094 = p3_39206; ({ const Value t79095[] = {Value(0.15), Value(0.035), Value(0.035), TX(204)}; invoke(t79094, NM(94), SITE(50022), t79095, uint32_t(4)); }); });
(void)({ const Value t79096 = p3_39206; ({ const Value t79097[] = {TX(4166), Value(0.045), Value(0.7), Value(0.05), TX(4167)}; invoke(t79096, NM(104), SITE(50023), t79097, uint32_t(5)); }); });
return undefined;
}
// function 155027
Value w5351(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_39269 = c.fn->held_()[0];  Value p2_39272 = c[0]; 
if (equal(n3_39269, Value(0.0))) {
{
(void)({ const Value t79248 = p2_39272; ({ const Value t79249[] = {({ const Value t79250 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t79251[] = {Value(function(w5352, "", 1, {}, 2))}; invoke(t79250, NM(41), SITE(50120), t79251, uint32_t(1)); }); }), TX(1644), G.INK14_4849, Value(0.003)}; invoke(t79248, NM(584), SITE(50121), t79249, uint32_t(4)); }); });
}
}
if (equal(n3_39269, Value(1.0))) {
{
(void)({ const Value t79252 = p2_39272; ({ const Value t79253[] = {Value(0.0), Value(0.0), Value(0.015), TX(1618), G.INK14_4849, Value(0.003)}; invoke(t79252, NM(94), SITE(50122), t79253, uint32_t(6)); }); });
(void)({ const Value t79254 = p2_39272; ({ const Value t79255[] = {({ const Value t79256 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t79257[] = {Value(function(w5353, "", 1, {}, 2))}; invoke(t79256, NM(41), SITE(50123), t79257, uint32_t(1)); }); }), TX(4205), Value(0.0)}; invoke(t79254, NM(584), SITE(50124), t79255, uint32_t(3)); }); });
}
}
if (equal(n3_39269, Value(2.0))) {
{
(void)({ const Value t79258 = p2_39272; ({ const Value t79259[] = {Value(0.0), Value(0.0), Value(0.015), TX(1643), G.INK14_4849, Value(0.003)}; invoke(t79258, NM(94), SITE(50125), t79259, uint32_t(6)); }); });
(void)({ const Value t79260 = p2_39272; ({ const Value t79261[] = {Value(0.0), Value(0.0), Value(function(w5354, "", 1, {}, 2)), Value(0.5)}; invoke(t79260, NM(410), SITE(50126), t79261, uint32_t(4)); }); });
}
}
if (equal(n3_39269, Value(3.0))) {
{
(void)({ const Value t79262 = p2_39272; ({ const Value t79263[] = {Value(0.0), Value(0.0), Value(0.009), TX(4206), G.INK14_4849, Value(0.003)}; invoke(t79262, NM(94), SITE(50127), t79263, uint32_t(6)); }); });
for (Walk t79264(listed({Value((-1.0)), Value(1.0)})); t79264.next();) { Value d_39276 = t79264.now();
(void)({ const Value t79265 = p2_39272; ({ const Value t79266[] = {Value((num(d_39276) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4207), G.INK14_4849, Value(0.003)}; invoke(t79265, NM(599), SITE(50128), t79266, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 155033
Value w5353(const Call& c) { Globals& G = *now_; (void)c;     Value i_39274 = c[0]; 
return listed({Value((std::cos(((num(i_39274) * num(G.TAU74_4848)) / 6.0)) * 0.007)), Value((std::sin(((num(i_39274) * num(G.TAU74_4848)) / 6.0)) * 0.007))});
}
// view 155571
Value w5371(const Call& c) { Globals& G = *now_; (void)c;   const Value X_39334 = c.fn->held_()[0];  Value t_39337 = c[0]; 
return (less(t_39337, Value(7.2), 0) ? listed({Value((num(X_39334) - 0.1)), Value(1.05), ({ const Value t79444[] = {Value(1.5), Value(1.7), ({ const Value t79445[] = {t_39337, Value(0.0), Value(6.0)}; call(G.S19_4850, undefined, t79445, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79444, uint32_t(3)); })}) : (less(t_39337, Value(10.6), 0) ? listed({Value((num(X_39334) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_39334, Value(1.0), Value(1.65)})));
}
// smells 155854
Value f5442(Value c2_39539, Value d_39540) { Globals& G = *now_; 
const Value t79853 = c2_39539; needObject(t79853); Value P14_39541 = get(t79853, NM(614), SITE(50461)); Value G15_39542 = get(t79853, NM(404), SITE(50462)); double dies_39544 = 1.8; double len_39545 = 11.5; Value X_39546 = add(get(G15_39542, NM(512), SITE(50463)), Value(0.75)); Value pitch_39547 = get(({ const Value t79854[] = {d_39540}; call(G.low7_4872, undefined, t79854, uint32_t(1)); }), NM(152), SITE(50464));
return made(SHAPE(882), {Value(len_39545), listed({Value(0.6)}), Value(dies_39544), Value(array()), Value(function(w5444, "view", 1, {P14_39541}, 2)), listed({listed({Value(8.6), TX(4195), TX(4263)})}), listed({listed({Value(dies_39544), TX(1397), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1118)})}), Value(function(w5445, "at", 1, {G15_39542, X_39546, P14_39541, d_39540, Value(dies_39544), pitch_39547, Value(len_39545)}, 0))});
}
Value w5442(const Call& c) { (void)c;  return Value(f5442(c[0], c[1])); }
// function 155861
Value w5447(const Call& c) { (void)c;   const Value h4_39553 = c.fn->held_()[0];  Value p_39556 = c[0]; 
if (equal(get(h4_39553, NM(95), SITE(50478)), TX(910))) {
(void)({ const Value t79868 = p_39556; ({ const Value t79869[] = {Value((num(get(h4_39553, NM(0), SITE(50479))) - 0.34)), Value(1.0), Value(function(w5448, "", 1, {}, 2))}; invoke(t79868, NM(410), SITE(50480), t79869, uint32_t(3)); }); });
}
return undefined;
}
// function 156017
Value w5505(const Call& c) { Globals& G = *now_; (void)c;   const bool second2_39719 = truthy(c.fn->held_()[0]); const double s2_39720 = num(c.fn->held_()[1]); const Value t_39718 = c.fn->held_()[2];  Value p2_39732 = c[0]; 
return ({ const Value t80156[] = {p2_39732, Value((second2_39719 && (s2_39720 > 3.7))), t_39718}; call(G.wreck2_4863, undefined, t80156, uint32_t(3)); });
}
// at 156526
Value w5611(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_40151 = c.fn->held_()[0]; const double mx_40158 = num(c.fn->held_()[1]); const double F6_40155 = num(c.fn->held_()[2]); const double y02_40157 = num(c.fn->held_()[3]); const double X_40156 = num(c.fn->held_()[4]); const Value HITS_40159 = c.fn->held_()[5]; const double up6_40154 = num(c.fn->held_()[6]); const bool lift6_40153 = truthy(c.fn->held_()[7]);  Value t_40160 = c[0]; 
Value down5_40161 = ({ const Value t80956[] = {t_40160, Value(0.75), Value(1.3)}; call(G.S21_4908, undefined, t80956, uint32_t(3)); }); Value u_40162 = ({ const Value t80957[] = {t_40160, Value(1.8), Value(2.7)}; call(G.S21_4908, undefined, t80957, uint32_t(3)); }); Value m3_40163 = ({ Value t80958 = get(c2_40151, NM(891), SITE(51175)); Value t80959 = listed({listed({Value(0.0), Value(mx_40158), TX(1409), made(SHAPE(98), {TX(3794)})}), listed({Value(0.75), Value(mx_40158), TX(3938)}), listed({Value(1.7), Value(mx_40158), TX(1409)}), listed({Value(2.8), Value(mx_40158), TX(1409), made(SHAPE(98), {TX(3788)})})}); f5117(t_40160, t80958, t80959, made(SHAPE(947), {Value((-1.0)), Value(F6_40155)})); }); Value y_40164 = (less(t_40160, Value(1.7), 0) ? ({ const Value t80960[] = {Value(y02_40157), Value((F6_40155 + 0.02)), Value(Jpow(num(({ const Value t80961[] = {Value(((num(t_40160) - 0.75) / 0.53))}; call(G.clamp40_4905, undefined, t80961, uint32_t(1)); })), 2.0))}; call(G.mix27_4904, undefined, t80960, uint32_t(3)); }) : ({ const Value t80962[] = {Value((F6_40155 + 1.0)), Value(y02_40157), u_40162}; call(G.mix27_4904, undefined, t80962, uint32_t(3)); }));
if (truthy(({ const Value t80963[] = {t_40160, Value(1.7), Value(2.8)}; call(G.on8_4909, undefined, t80963, uint32_t(3)); }))) {
(void)({ Value t80964 = add(y_40164, Value(0.06)); f5118(m3_40163, Value((X_40156 + 0.35)), t80964, made(SHAPE(836), {Value(1.0)})); });
} else {
if (less(t_40160, Value(0.75), 0)) {
(void)f5118(m3_40163, Value((X_40156 + 0.4)), Value((Jmin((y02_40157 - 0.02), (F6_40155 + 1.86)) - num(({ const Value t80965[] = {t_40160, HITS_40159, Value(0.16)}; call(G.blow2_4689, undefined, t80965, uint32_t(3)); })))), undefined);
} else {
if (less(t_40160, Value(2.8), 1)) {
(void)f5118(m3_40163, Value((X_40156 + 0.4)), Value((Jmin((y02_40157 + 0.05), (F6_40155 + 1.9)) + (0.035 * num(({ const Value t80966[] = {t_40160, Value(2.82)}; call(G.swing2_4685, undefined, t80966, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(948), {made(SHAPE(241), {Value(up6_40154)}), Value(up6_40154), Value(!lift6_40153), listed({m3_40163}), listed({Value(function(w5612, "", 1, {t_40160, Value(X_40156), y_40164, down5_40161, HITS_40159, Value(F6_40155)}, 2))})});
}
// at 159315
Value w5732(const Call& c) { (void)c;   const Value G15_40657 = c.fn->held_()[0]; const Value small10_40663 = c.fn->held_()[1]; const Value who4_40664 = c.fn->held_()[2]; const Value a2_40659 = c.fn->held_()[3]; const Value d_40655 = c.fn->held_()[4]; const bool first3_40658 = truthy(c.fn->held_()[5]); const double stop2_40660 = num(c.fn->held_()[6]);  Value t_40667 = c[0]; 
double g_40668 = f5730(t_40667, stop2_40660); Value y_40669 = (less(t_40667, Value(5.0), 1) ? made(SHAPE(991), {TX(2781), ({ Value t81871 = get(G15_40657, NM(110), SITE(51837)); add(t81871, Value((truthy(small10_40663) ? 0.1 : 0.0))); }), Value(1.0), TX(782), Value((num(t_40667) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(996), {made(SHAPE(997), {Value(g_40668), Value((g_40668 / num(get(get(G15_40657, NM(336), SITE(51838)), NM(108), SITE(51839))))), Value((g_40668 / num(get(get(G15_40657, NM(336), SITE(51840)), NM(108), SITE(51841))))), Value(0.0), Value(true), Value((less(t_40667, Value(4.8), 0) ? 1.0 : 0.0)), Value((less(t_40667, Value(4.1), 0) ? (0.003 * std::sin((num(t_40667) * 90.0))) : 0.0))}), ({ Arr* t81872 = array(2); spread(t81872, (truthy(y_40669) ? listed({y_40669}) : Value(array()))); spread(t81872, ({ const Value t81873 = who4_40664; ({ const Value t81874[] = {Value(function(w5733, "", 2, {a2_40659, t_40667}, 2))}; invoke(t81873, NM(41), SITE(51842), t81874, uint32_t(1)); }); })); Value{t81872}; }), made(SHAPE(998), {get(d_40655, NM(2002), SITE(51843)), Value((first3_40658 ? 0.06 : (less(t_40667, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// clock4 159342
Value f5743(Value c2_40715, Value d_40716) { 
const Value t81922 = c2_40715; needObject(t81922); Value P14_40717 = get(t81922, NM(614), SITE(51858)); double L3_40718 = ({ Value t81923 = get(P14_40717, NM(272), SITE(51859)); (num(t81923) - num(get(P14_40717, NM(37), SITE(51860)))); }); Value m3_40719 = add(add(get(P14_40717, NM(37), SITE(51861)), Value((L3_40718 * 0.56))), Value(0.45)); double len_40720 = 5.0; double run9_40721 = 3.1;
return made(SHAPE(1003), {Value(len_40720), Value(1.0), listed({m3_40719, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_40721), TX(4450), Value(1.0)})}), Value(function(w5744, "at", 1, {Value(run9_40721), d_40716}, 2))});
}
// function 166897
Value w5805(const Call& c) { (void)c;   const Value list4_40983 = c.fn->held_()[0];  Value f3_40988 = c[0]; 
return ({ const Value t82514 = list4_40983; ({ const Value t82515[] = {f3_40988}; invoke(t82514, NM(332), SITE(52309), t82515, uint32_t(1)); }); });
}
// called2 167493
Value f5832(Value et_41062, Value v_41063) { Globals& G = *now_; 
Value t_41064 = get(G.host3_5313, NM(921), SITE(52726)); Value rv_41065 = get(G.S36_5332, NM(2297), SITE(52727)); Value mine5_41066 = add(get(t_41064, NM(1450), SITE(52728)), et_41062); Value b_41067 = ({ const Value t82846[] = {get(G.S36_5332, NM(92), SITE(52729))}; call(G.best_5359, undefined, t82846, uint32_t(1)); }); bool foul_41068 = less(get(t_41064, NM(1729), SITE(52730)), Value(0.0), 1); Value won_41069 = (truthy(({ Value t82852; t82852 = get(({ const Value t82853 = get(G.S36_5332, NM(2253), SITE(52733)); if (t82853.none()) goto L82851; get(t82853, NM(311), SITE(52734)); }), NM(1933), SITE(52735)); L82851: t82852; })) ? ({ const Value t82847 = G.runs4_5516; ({ const Value t82848[] = {({ const Value t82849 = G.runs4_5516; ({ const Value t82850[] = {t_41064}; invoke(t82849, NM(2303), SITE(52731), t82850, uint32_t(1)); }); })}; invoke(t82847, NM(1958), SITE(52732), t82848, uint32_t(1)); }); }) : null); Value d_41070 = (truthy(won_41069) ? Value(({ double t82854 = (truthy(get(won_41069, NM(239), SITE(52736))) ? 1.0 : (-1.0)); (t82854 * num((equal(get(won_41069, NM(2005), SITE(52738)), TX(502)) ? get(won_41069, NM(2006), SITE(52737)) : Value(0.5)))); })) : (truthy(({ const Value t82855 = rv_41065; !truthy(t82855) ? t82855 : Value(!looseEqual(get(rv_41065, NM(447), SITE(52740)), null)); })) ? Value((num(get(rv_41065, NM(447), SITE(52739))) - num(mine5_41066))) : null)); bool rec_41071 = ((!foul_41068 && !truthy(get(get(G.S36_5332, NM(311), SITE(52741)), NM(468), SITE(52742)))) && (!truthy(b_41067) || less(et_41062, get(b_41067, NM(2002), SITE(52743)), 0))); Value out9_41072 = Value(array());
if (truthy(({ const Value t82857 = ({ const bool t82856 = !foul_41068; t82856 ? Value(t82856) : won_41069; }); !truthy(t82857) ? t82857 : Value(!looseEqual(d_41070, null)); }))) {
{
if (((std::fabs(num(d_41070)) < 0.06) && !foul_41068)) {
(void)({ const Value t82858 = out9_41072; ({ const Value t82859[] = {TX(611), Value(0.1)}; invoke(t82858, NM(5), SITE(52744), t82859, uint32_t(2)); }); });
}
(void)({ const Value t82860 = out9_41072; ({ const Value t82861[] = {add((less(d_41070, Value(0.0), 1) ? TX(1394) : TX(4607)), ((std::fabs(num(d_41070)) < 0.06) ? TX(4608) : ((std::fabs(num(d_41070)) > 1.5) ? TX(3346) : TX(26)))), Value(0.12)}; invoke(t82860, NM(5), SITE(52745), t82861, uint32_t(2)); }); });
}
} else {
if ((foul_41068 && !looseEqual(d_41070, null))) {
(void)({ const Value t82862 = out9_41072; ({ const Value t82863[] = {TX(4607), Value(0.12)}; invoke(t82862, NM(5), SITE(52746), t82863, uint32_t(2)); }); });
} else {
if (!foul_41068) {
(void)({ const Value t82864 = out9_41072; ({ const Value t82865[] = {TX(4609), Value(0.15)}; invoke(t82864, NM(5), SITE(52747), t82865, uint32_t(2)); }); });
}
}
}
(void)({ const Value t82866 = out9_41072; ({ const Value t82867[] = {({ const Value t82868 = G.pa_5314; ({ const Value t82869[] = {et_41062, v_41063, Value((less(d_41070, Value(0.0), 1) || (rec_41071 && !!truthy(b_41067)))), Value((less(d_41070, Value(0.0), 0) && !truthy(({ const bool t82870 = rec_41071; !t82870 ? Value(t82870) : b_41067; }))))}; invoke(t82868, NM(2304), SITE(52748), t82869, uint32_t(4)); }); })}; invoke(t82866, NM(5), SITE(52749), t82867, uint32_t(1)); }); });
if (truthy(({ const bool t82871 = rec_41071; !t82871 ? Value(t82871) : b_41067; }))) {
(void)({ const Value t82872 = out9_41072; ({ const Value t82873[] = {Value(0.2), TX(3116)}; invoke(t82872, NM(5), SITE(52750), t82873, uint32_t(2)); }); });
}
(void)({ const Value t82874 = G.pa_5314; ({ const Value t82875[] = {Value(2.0), out9_41072}; invoke(t82874, NM(949), SITE(52751), t82875, uint32_t(2)); }); });
if (((!foul_41068 && !truthy(get(get(G.S36_5332, NM(311), SITE(52752)), NM(468), SITE(52753)))) && less(et_41062, Value((num(get(({ Value t82877 = get(({ Value t82876 = G.cars5_5310; element(t82876, get(G.S36_5332, NM(92), SITE(52754))); }), NM(1321), SITE(52755)); element(t82877, get(G.S36_5332, NM(1321), SITE(52756))); }), NM(1807), SITE(52757))) * 1.35)), 1))) {
(void)({ const Value t82878 = G.pa_5314; ({ const Value t82879[] = {Value(0.0), Value(0.3), TX(4610)}; invoke(t82878, NM(949), SITE(52758), t82879, uint32_t(3)); }); });
}
(void)({ const Value t82880 = G.stand7_5315; ({ const Value t82881[] = {TX(4611), made(SHAPE(1043), {et_41062, v_41063, (foul_41068 ? null : d_41070), Value((rec_41071 && !!truthy(b_41067))), ({ Value t82883; t82883 = ({ const Value t82884 = b_41067; if (t82884.none()) goto L82882; get(t82884, NM(2002), SITE(52759)); }); L82882: t82883; }), Value(foul_41068)})}; invoke(t82880, NM(81), SITE(52760), t82881, uint32_t(2)); }); });
(void)({ const Value t82885[] = {Value(23.0), Value((truthy(({ const bool t82886 = rec_41071; !t82886 ? Value(t82886) : b_41067; })) ? 1.1 : ((looseEqual(d_41070, null) || less(d_41070, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_5370, undefined, t82885, uint32_t(2)); });
return undefined;
}
// function 167647
Value w5845(const Call& c) { (void)c;   Box* id_41109 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_41108 = c.fn->held_()[1]; const Value set7_41110 = c.fn->held_()[2]; const Value el2_41107 = c.fn->held_()[3];  Value e_41118 = c[0]; 
if (({ Value t83024 = get(e_41118, NM(2312), SITE(52899)); equal(t83024, id_41109->v); })) {
{
(void)(id_41109->v = null);
if (equal(key7_41108, TX(4667))) {
(void)f5846(Value(false));
}
(void)f5841(Value(0.0), key7_41108, el2_41107);
}
}
return undefined;
}
// spray 167659
Value f5846(Value v_41119) { Globals& G = *now_; 
(void)(v_41119 = ({ const Value t83025 = v_41119; !truthy(t83025) ? t83025 : call(G.nosOn_5379, undefined, nullptr, uint32_t(0)); }));
if (({ Value t83026 = v_41119; equal(t83026, G.spraying_5381); })) {
return undefined;
}
(void)(G.spraying_5381 = v_41119);
(void)({ const Value t83027 = G.host3_5313; ({ const Value t83028[] = {TX(2631), made(SHAPE(1029), {Value(11.0), Value(num(v_41119))})}; invoke(t83027, NM(2269), SITE(52900), t83028, uint32_t(2)); }); });
if (truthy(v_41119)) {
(void)({ const Value t83029[] = {Value(15.0)}; call(G.buzz_5367, undefined, t83029, uint32_t(1)); });
}
return undefined;
}
// function 169099
Value w5872(const Call& c) { (void)c;   const Value base9_41167 = c.fn->held_()[0];  const Value t83454 = listOf(c[0]); Value a2_41169 = element(t83454, 0.0); Value q2_41170 = element(t83454, 1.0); 
return ({ const Value t83455 = q2_41170; !truthy(t83455) ? t83455 : Value(!equal(q2_41170, element(base9_41167, a2_41169))); });
}
// function 169577
Value w5887(const Call& c) { Globals& G = *now_; (void)c;   Box* t_41252 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t84134 = G.stage_5325; ({ const Value t84135[] = {t_41252->v}; invoke(t84134, NM(279), SITE(54181), t84135, uint32_t(1)); }); });
}
// keep4 75
Value f5910(Value k_41281, Value f3_41282) { 
Value o_41283 = ({ const Value t84244 = element(global(NM(2228), SITE(54282)), k_41281); ({ const Value t84245[] = {global(NM(2228), SITE(54283))}; invoke(t84244, NM(1769), SITE(54284), t84245, uint32_t(1)); }); });
(void)({ Value t84247 = global(NM(2228), SITE(54285)); ({ const Value t84246 = Value(function(w5911, "", 0, {o_41283, f3_41282}, 2)); put(t84247, k_41281, t84246); t84246; }); });
return undefined;
}
// own 1131
Value w6022(const Call& c) { Globals& G = *now_; (void)c;     Value land_41866 = c[0]; Value year_41867 = c[1]; 
return (equal(land_41866, TX(4897)) ? (equal(year_41867, Value(1943.0)) ? ({ Obj* t85534 = object(3); copyInto(t85534, G.US_105); t85534->put(NM(41), get(G.MAN_101, NM(2462), SITE(55355))); t85534->put(NM(1863), get(G.MAN_101, NM(2463), SITE(55356))); Value{t85534}; }) : G.US_105) : (equal(land_41866, TX(4896)) ? (less(year_41867, Value(1975.0), 0) ? ({ Obj* t85535 = object(4); copyInto(t85535, G.US_105); t85535->put(NM(84), get(G.TEMP_94, NM(110), SITE(55357))); t85535->put(NM(1379), get(G.POWER_95, NM(2464), SITE(55358))); t85535->put(NM(2284), get(G.VOL_97, NM(2465), SITE(55359))); Value{t85535}; }) : ({ Obj* t85536 = object(8); copyInto(t85536, G.METRIC_104); t85536->put(NM(881), get(G.SPEED2_92, NM(2466), SITE(55360))); t85536->put(NM(2059), get(G.PRESS_93, NM(413), SITE(55361))); t85536->put(NM(41), get(G.PRESS_93, NM(413), SITE(55362))); t85536->put(NM(1863), get(G.PRESS_93, NM(413), SITE(55363))); t85536->put(NM(1379), get(G.POWER_95, NM(2464), SITE(55364))); t85536->put(NM(2467), get(G.TORQUE_96, NM(1775), SITE(55365))); t85536->put(NM(391), get(G.ROAD_100, NM(2468), SITE(55366))); Value{t85536}; })) : (equal(land_41866, TX(4895)) ? (less(year_41867, Value(2000.0), 0) ? ({ Obj* t85537 = object(6); copyInto(t85537, G.METRIC_104); t85537->put(NM(2059), get(G.PRESS_93, NM(2469), SITE(55367))); t85537->put(NM(41), get(G.PRESS_93, NM(2469), SITE(55368))); t85537->put(NM(1863), get(G.PRESS_93, NM(2469), SITE(55369))); t85537->put(NM(1379), get(G.POWER_95, NM(2362), SITE(55370))); t85537->put(NM(2467), get(G.TORQUE_96, NM(2470), SITE(55371))); Value{t85537}; }) : ({ Obj* t85538 = object(5); copyInto(t85538, G.METRIC_104); t85538->put(NM(2059), get(G.PRESS_93, NM(2471), SITE(55372))); t85538->put(NM(41), get(G.PRESS_93, NM(2471), SITE(55373))); t85538->put(NM(1863), get(G.PRESS_93, NM(2471), SITE(55374))); t85538->put(NM(1379), get(G.POWER_95, NM(2362), SITE(55375))); Value{t85538}; })) : (equal(land_41866, TX(4894)) ? ({ Obj* t85539 = object(3); copyInto(t85539, G.METRIC_104); t85539->put(NM(1379), get(G.POWER_95, NM(2362), SITE(55376))); copyInto(t85539, (less(year_41867, Value(1978.0), 0) ? made(SHAPE(1073), {get(G.TORQUE_96, NM(2470), SITE(55377))}) : Value(object()))); Value{t85539}; }) : (equal(land_41866, TX(4893)) ? ({ Obj* t85540 = object(2); copyInto(t85540, G.METRIC_104); t85540->put(NM(1379), get(G.POWER_95, NM(609), SITE(55378))); Value{t85540}; }) : G.METRIC_104)))));
}
// function 1378
Value w6045(const Call& c) { (void)c;   const Value F6_41927 = c.fn->held_()[0];  Value id_41931 = c[0]; 
return ({ const Value t85774 = get(F6_41927, NM(609), SITE(55602)); ({ const Value t85775[] = {id_41931}; invoke(t85774, NM(2313), SITE(55603), t85775, uint32_t(1)); }); });
}
// paper2 2632
Value f6193(double x_42669, double y_42670, double r_42671, double k_42672, Value p_42663) { 
(void)({ const Value t87556 = p_42663; ({ const Value t87557[] = {Value(x_42669), Value(y_42670), Value((r_42671 + 1.6)), TX(5054)}; invoke(t87556, NM(215), SITE(56930), t87557, uint32_t(4)); }); });
(void)({ const Value t87558 = p_42663; ({ const Value t87559[] = {Value((x_42669 + k_42672)), Value((y_42670 - (k_42672 * 0.6))), Value(r_42671), ({ const Value t87560 = p_42663; ({ const Value t87561[] = {Value((x_42669 - r_42671)), Value((y_42670 - r_42671)), Value((x_42669 + r_42671)), Value((y_42670 + r_42671)), TX(5275), TX(5276)}; invoke(t87560, NM(1044), SITE(56931), t87561, uint32_t(6)); }); })}; invoke(t87558, NM(215), SITE(56932), t87559, uint32_t(4)); }); });
(void)({ const Value t87562 = p_42663; ({ const Value t87563[] = {Value((x_42669 + k_42672)), Value((y_42670 - (k_42672 * 0.6))), Value((r_42671 - 1.4)), Value(0.8), TX(5269)}; invoke(t87562, NM(313), SITE(56933), t87563, uint32_t(5)); }); });
return undefined;
}
// cell 6773
Value w6520(const Call& c) { (void)c; Value self = c.self;    Value p_44673 = c[0]; Value f3_44674 = c[1]; Value c2_44675 = c[2]; 
(void)({ const Value t92735 = p_44673; ({ const Value t92736[] = {Value((num(({ const Value t92737 = self; ({ const Value t92738[] = {f3_44674}; invoke(t92737, NM(90), SITE(60112), t92738, uint32_t(1)); }); })) - 1.8)), ({ const Value t92739 = self; ({ const Value t92740[] = {f3_44674}; invoke(t92739, NM(811), SITE(60113), t92740, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t92741 = self; ({ const Value t92742[] = {f3_44674}; invoke(t92741, NM(811), SITE(60114), t92742, uint32_t(1)); }); })))), c2_44675}; invoke(t92735, NM(235), SITE(60115), t92736, uint32_t(5)); }); });
return undefined;
}
// arc 8877
Value w6634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_45191 = c[0]; Value y_45192 = c[1]; Value r_45193 = c[2]; Value a2_45194 = c[3]; Value b_45195 = c[4]; Value q2_45196 = c[5]; 
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)(G.has_303 = false);
(void)({ const Value t93887[] = {Value((num(x_45191) - num(r_45193))), Value((num(y_45192) - num(r_45193)))}; call(G.see_301, undefined, t93887, uint32_t(2)); });
(void)({ const Value t93888[] = {add(x_45191, r_45193), add(y_45192, r_45193)}; call(G.see_301, undefined, t93888, uint32_t(2)); });
(void)({ const Value t93889 = get(G.P_288, NM(158), SITE(61028)); ({ const Value t93890[] = {self, x_45191, y_45192, r_45193, a2_45194, b_45195, q2_45196}; invoke(t93889, NM(280), SITE(61029), t93890, uint32_t(7)); }); });
return undefined;
}
// make 9143
Value w6660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45265 = c[0]; Value kind3_45266 = c[1]; Value name_45267 = c[2]; Value i_45268 = c[3]; Value t93986 = c[4]; if (t93986.undef()) t93986 = Value(0.0); Value t_45269 = t93986; 
Value w_45270 = get(self, NM(30), SITE(61118)); Value sd_45271 = get(w_45270, NM(86), SITE(61119)); Value k_45273 = element(G.KIND2_326, kind3_45266); Value RG_45274 = get(get(w_45270, NM(63), SITE(61120)), NM(371), SITE(61121)); Value half5_45275 = ({ const Value t93987[] = {f6661(2.0, sd_45271, i_45268, t_45269), get(k_45273, NM(321), SITE(61122))}; call(G.pick_329, undefined, t93987, uint32_t(2)); }); Value near13_45276 = ({ const Value t93988[] = {f6661(3.0, sd_45271, i_45268, t_45269), get(k_45273, NM(183), SITE(61123))}; call(G.pick_329, undefined, t93988, uint32_t(2)); }); Value b_45277 = made(SHAPE(1188), {s2_45265, kind3_45266, k_45273, half5_45275, near13_45276, (truthy(get(k_45273, NM(311), SITE(61126))) ? add(near13_45276, ({ const Value t93989[] = {f6661(4.0, sd_45271, i_45268, t_45269), get(k_45273, NM(271), SITE(61124))}; call(G.pick_329, undefined, t93989, uint32_t(2)); })) : Value((num(near13_45276) * num(({ const Value t93990[] = {f6661(4.0, sd_45271, i_45268, t_45269), get(k_45273, NM(312), SITE(61125))}; call(G.pick_329, undefined, t93990, uint32_t(2)); }))))), add(Value((num(i_45268) * 7.0)), t_45269), name_45267});
for (Walk t93991(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t93991.next();) { Value u_45279 = t93991.now();
{
Value R3_45280 = ({ const Value t93992 = w_45270; ({ const Value t93993[] = {add(s2_45265, Value((num(u_45279) * num(half5_45275))))}; invoke(t93992, NM(379), SITE(61127), t93993, uint32_t(1)); }); });
for (Walk t93994(listed({element(R3_45280, 0.0), element(R3_45280, 1.0)})); t93994.next();) { Value q2_45281 = t93994.now();
if (truthy(({ const bool t93998 = !equal(q2_45281, name_45267); !t93998 ? Value(t93998) : ({ const Value t93997 = ({ const Value t93996 = ({ const Value t93995 = get(element(RG_45274, q2_45281), NM(439), SITE(61128)); truthy(t93995) ? t93995 : get(element(RG_45274, q2_45281), NM(400), SITE(61129)); }); truthy(t93996) ? t93996 : get(element(RG_45274, q2_45281), NM(79), SITE(61130)); }); truthy(t93997) ? t93997 : get(element(RG_45274, q2_45281), NM(109), SITE(61131)); }); }))) {
return null;
}
}
}
}
for (Walk t93999(({ const Value t94000 = w_45270; ({ const Value t94001[] = {Value(((num(s2_45265) - (num(half5_45275) * 1.2)) - 300.0)), add(add(s2_45265, Value((num(half5_45275) * 1.2))), Value(300.0))}; invoke(t94000, NM(73), SITE(61132), t94001, uint32_t(2)); }); })); t93999.next();) { Value o_45282 = t93999.now();
{
Value a2_45283 = get(o_45282, NM(64), SITE(61133)); Value e_45284 = ({ const Value t94002 = get(o_45282, NM(65), SITE(61134)); !t94002.none() ? t94002 : get(o_45282, NM(64), SITE(61135)); });
if (equal(get(o_45282, NM(9), SITE(61136)), TX(165))) {
{
if (((equal(get(o_45282, NM(149), SITE(61137)), TX(174)) && !equal(kind3_45266, TX(2142))) || ((({ Value t94003 = get(o_45282, NM(88), SITE(61138)); less(t94003, Value((num(near13_45276) * 0.62)), 1); }) && ({ Value t94004 = get(o_45282, NM(88), SITE(61139)); less(t94004, Value((num(get(b_45277, NM(312), SITE(61140))) * 1.12)), 0); })) && ({ double t94005 = std::fabs((num(a2_45283) - num(s2_45265))); less(Value(t94005), add(half5_45275, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_45282, NM(9), SITE(61141)), TX(44)) || equal(get(o_45282, NM(9), SITE(61142)), TX(45))) || equal(get(o_45282, NM(9), SITE(61143)), TX(17))) || equal(get(o_45282, NM(9), SITE(61144)), TX(18))) || equal(get(o_45282, NM(9), SITE(61145)), TX(40))) || equal(get(o_45282, NM(9), SITE(61146)), TX(46))) && less(e_45284, Value(((num(s2_45265) - num(half5_45275)) - 60.0)), 1)) && less(a2_45283, add(add(s2_45265, half5_45275), Value(60.0)), 0)) && !(less(near13_45276, Value(2000.0), 1) && !equal(get(o_45282, NM(9), SITE(61147)), TX(40))))) {
return null;
}
}
}
}
{ double q2_45285 = 0.0;
for (; (q2_45285 < 4.0); (q2_45285 = (q2_45285 + 1.0)), (void)({ const Value t94006 = b_45277; const Value t94008 = get(t94006, NM(321), SITE(61148)); const double t94009 = (num(t94008) * 0.7); set(t94006, NM(321), Value(t94009), SITE(61149)); t94009; })) {
if (truthy(({ const Value t94011 = self; ({ const Value t94012[] = {b_45277, ({ const Value t94013[] = {f6661(5.0, sd_45271, i_45268, t_45269), get(k_45273, NM(429), SITE(61150))}; call(G.pick_329, undefined, t94013, uint32_t(2)); })}; invoke(t94011, NM(401), SITE(61151), t94012, uint32_t(2)); }); }))) {
return b_45277;
}
} }
return null;
}
// draw 10329
Value w6755(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45861 = c[0]; Value r_45862 = c[1]; Value s2_45863 = c[2]; 
(void)({ const Value t95476 = P14_45861; ({ const Value t95477[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_363}; invoke(t95476, NM(212), SITE(62115), t95477, uint32_t(5)); }); });
(void)({ const Value t95478 = P14_45861; ({ const Value t95479[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t95480 = P14_45861; ({ const Value t95481[] = {G.SLATE2_369}; invoke(t95480, NM(217), SITE(62116), t95481, uint32_t(1)); }); })}; invoke(t95478, NM(211), SITE(62117), t95479, uint32_t(2)); }); });
(void)({ const Value t95482[] = {P14_45861, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_45863}; call(G.win_373, undefined, t95482, uint32_t(8)); });
(void)({ const Value t95483[] = {P14_45861, Value(42.0), Value(8.0), Value(9.0), G.SAND_363, G.SLATE2_369, add(s2_45863, Value(1.0))}; call(G.apse_376, undefined, t95483, uint32_t(7)); });
(void)({ const Value t95484 = P14_45861; ({ const Value t95485[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_363}; invoke(t95484, NM(212), SITE(62118), t95485, uint32_t(5)); }); });
for (Walk t95486(listed({Value(12.0), Value(21.0)})); t95486.next();) { Value b_45864 = t95486.now();
(void)({ const Value t95487 = P14_45861; ({ const Value t95488[] = {listed({listed({listed({Value(0.0), b_45864}), listed({Value(17.0), b_45864})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P14_45861, NM(200), SITE(62119))))))}; invoke(t95487, NM(213), SITE(62120), t95488, uint32_t(3)); }); });
}
(void)({ const Value t95489 = P14_45861; ({ const Value t95490[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_45863, made(SHAPE(420), {Value(1.0), Value(0.2)})}; invoke(t95489, NM(222), SITE(62121), t95490, uint32_t(10)); }); });
(void)({ const Value t95491 = P14_45861; ({ const Value t95492[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_45863, Value(2.0)), made(SHAPE(420), {Value(1.0), Value(0.2)})}; invoke(t95491, NM(222), SITE(62122), t95492, uint32_t(10)); }); });
(void)({ const Value t95493 = P14_45861; ({ const Value t95494[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t95493, NM(212), SITE(62123), t95494, uint32_t(5)); }); });
(void)({ const Value t95495 = P14_45861; ({ const Value t95496[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t95497 = P14_45861; ({ const Value t95498[] = {G.SLATE2_369}; invoke(t95497, NM(217), SITE(62124), t95498, uint32_t(1)); }); })}; invoke(t95495, NM(211), SITE(62125), t95496, uint32_t(2)); }); });
(void)({ const Value t95499 = P14_45861; ({ const Value t95500[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_363}; invoke(t95499, NM(212), SITE(62126), t95500, uint32_t(5)); }); });
(void)({ const Value t95501[] = {P14_45861, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_369, Value(0.3)}; call(G.tri_372, undefined, t95501, uint32_t(7)); });
(void)({ const Value t95502[] = {P14_45861, Value(8.5), Value(46.6)}; call(G.cross_374, undefined, t95502, uint32_t(3)); });
return undefined;
}
// way2 11594
Value f6858(double u2_46476, Value a0_46453, Value a1_46454, Value a2_46455) { 
return ((u2_46476 < 0.52) ? f6857(a0_46453, a1_46454, (u2_46476 / 0.52), 9.0) : f6857(a1_46454, a2_46455, ((u2_46476 - 0.52) / 0.48), 6.0));
}
// function 11635
Value w6866(const Call& c) { (void)c;   const Value c2_46496 = c.fn->held_()[0];  Value p_46512 = c[0]; Value e_46513 = c[1]; 
return ({ const Value t97125 = c2_46496; const Value t97126 = element(t97125, (truthy(e_46513) ? TX(89) : TX(90))); ({ const Value t97127[] = {Value(({ Value t97128 = element(p_46512, 0.0); (num(t97128) - (num(element(p_46512, 2.0)) / 2.0)); })), element(p_46512, 1.0)}; call(t97126, t97125, t97127, uint32_t(2)); }); });
}
// calves 12016
Value w6887(const Call& c) { (void)c;     Value K_46663 = c[0]; Value q2_46664 = c[1]; 
(void)({ const Value t97501 = K_46663; ({ const Value t97502[] = {q2_46664, TX(6270), made(SHAPE(939), {Value(4.0)})}; invoke(t97501, NM(1430), SITE(63483), t97502, uint32_t(3)); }); });
return undefined;
}
// cows 12019
Value w6888(const Call& c) { (void)c;     Value K_46665 = c[0]; Value q2_46666 = c[1]; 
(void)({ const Value t97503 = K_46665; ({ const Value t97504[] = {q2_46666, TX(6270), made(SHAPE(1210), {Value(true), listed({listed({TX(6271), null}), listed({TX(6272), null}), listed({TX(6273), null}), listed({TX(6274), TX(6275)}), listed({TX(6276), TX(6275)}), listed({TX(6277), null})})})}; invoke(t97503, NM(1430), SITE(63484), t97504, uint32_t(3)); }); });
return undefined;
}
// heap 13202
Value w6948(const Call& c) { (void)c;     Value K_47152 = c[0]; Value i_47153 = c[1]; Value T4_47154 = c[2]; 
Value P14_47155 = f92(K_47152, T4_47154, made(SHAPE(1226), {Value(1.0), Value(0.0)})); double h4_47156 = (62.0 + (26.0 * num(({ const Value t99147 = T4_47154; ({ const Value t99148[] = {Value(1.0)}; invoke(t99147, NM(108), SITE(64721), t99148, uint32_t(1)); }); })))); double W8_47157 = (270.0 + (90.0 * num(({ const Value t99149 = T4_47154; ({ const Value t99150[] = {Value(2.0)}; invoke(t99149, NM(108), SITE(64722), t99150, uint32_t(1)); }); })))); Value l_47158 = listed({listed({Value((-W8_47157)), Value((-14.0))}), listed({Value(((-W8_47157) * 0.72)), Value((h4_47156 * 0.28))}), listed({Value(((-W8_47157) * 0.55)), Value((h4_47156 * 0.3))}), listed({Value(((-W8_47157) * 0.3)), Value((h4_47156 * 0.82))}), listed({Value(((-W8_47157) * 0.2)), Value((h4_47156 * 0.97))}), listed({Value((-20.0)), Value(h4_47156)}), listed({Value((W8_47157 * 0.16)), Value(h4_47156)}), listed({Value((W8_47157 * 0.34)), Value((h4_47156 * 0.7))}), listed({Value((W8_47157 * 0.5)), Value((h4_47156 * 0.66))}), listed({Value((W8_47157 * 0.76)), Value((h4_47156 * 0.2))}), listed({Value(W8_47157), Value((-14.0))})});
(void)({ const Value t99151 = P14_47155; ({ const Value t99152[] = {l_47158, ({ const Value t99153 = K_47152; ({ const Value t99154[] = {({ const Value t99155 = K_47152; ({ const Value t99156[] = {({ const Value t99157 = K_47152; ({ const Value t99158[] = {get(i_47153, NM(88), SITE(64723)), ({ const Value t99159 = K_47152; ({ const Value t99160[] = {({ const Value t99161 = get(K_47152, NM(154), SITE(64724)); ({ const Value t99162[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t99161, NM(237), SITE(64725), t99162, uint32_t(1)); }); })}; invoke(t99159, NM(253), SITE(64726), t99160, uint32_t(1)); }); })}; invoke(t99157, NM(256), SITE(64727), t99158, uint32_t(2)); }); }), get(get(K_47152, NM(154), SITE(64728)), NM(63), SITE(64729)), Value((0.5 * (1.0 - num(get(get(K_47152, NM(154), SITE(64730)), NM(231), SITE(64731))))))}; invoke(t99155, NM(199), SITE(64732), t99156, uint32_t(3)); }); })}; invoke(t99153, NM(198), SITE(64733), t99154, uint32_t(1)); }); })}; invoke(t99151, NM(211), SITE(64734), t99152, uint32_t(2)); }); });
(void)({ const Value t99163 = P14_47155; ({ const Value t99164[] = {listed({listed({Value((W8_47157 * 0.16)), Value(h4_47156)}), listed({Value((W8_47157 * 0.34)), Value((h4_47156 * 0.7))}), listed({Value((W8_47157 * 0.5)), Value((h4_47156 * 0.66))}), listed({Value((W8_47157 * 0.76)), Value((h4_47156 * 0.2))}), listed({Value(W8_47157), Value((-14.0))}), listed({Value((W8_47157 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t99163, NM(218), SITE(64735), t99164, uint32_t(2)); }); });
(void)({ const Value t99165 = P14_47155; ({ const Value t99166[] = {listed({listed({listed({Value(((-W8_47157) * 0.72)), Value((h4_47156 * 0.2))}), listed({Value(((-W8_47157) * 0.1)), Value((h4_47156 * 0.5))}), listed({Value((W8_47157 * 0.3)), Value((h4_47156 * 0.5))})}), listed({listed({Value((W8_47157 * 0.5)), Value((h4_47156 * 0.4))}), listed({Value(((-W8_47157) * 0.05)), Value((h4_47156 * 0.72))}), listed({Value(((-W8_47157) * 0.2)), Value((h4_47156 * 0.95))})})}), ({ const Value t99167 = K_47152; ({ const Value t99168[] = {({ const Value t99169 = K_47152; ({ const Value t99170[] = {get(i_47153, NM(88), SITE(64736)), ({ const Value t99171 = get(K_47152, NM(154), SITE(64737)); ({ const Value t99172[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t99171, NM(237), SITE(64738), t99172, uint32_t(1)); }); })}; invoke(t99169, NM(256), SITE(64739), t99170, uint32_t(2)); }); }), Value(0.8)}; invoke(t99167, NM(198), SITE(64740), t99168, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T4_47154, NM(200), SITE(64741))))))}; invoke(t99165, NM(213), SITE(64742), t99166, uint32_t(3)); }); });
double k_47159 = double(i32((num(({ const Value t99173 = T4_47154; ({ const Value t99174[] = {Value(3.0)}; invoke(t99173, NM(108), SITE(64743), t99174, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_47160 = (-6.0);
if ((k_47159 == 0.0)) {
{
(void)({ const Value t99175 = P14_47155; ({ const Value t99176[] = {listed({listed({Value((a2_47160 - 28.0)), Value(h4_47156)}), listed({Value(a2_47160), Value((h4_47156 + 50.0))})}), listed({listed({Value((a2_47160 + 28.0)), Value(h4_47156)}), listed({Value(a2_47160), Value((h4_47156 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t99175, NM(224), SITE(64744), t99176, uint32_t(5)); }); });
(void)({ const Value t99177 = P14_47155; ({ const Value t99178[] = {listed({listed({listed({Value((a2_47160 - 28.0)), Value(h4_47156)}), listed({Value(a2_47160), Value((h4_47156 + 50.0))}), listed({Value((a2_47160 + 28.0)), Value(h4_47156)}), listed({Value((a2_47160 - 28.0)), Value(h4_47156)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T4_47154, NM(200), SITE(64745))))))}; invoke(t99177, NM(213), SITE(64746), t99178, uint32_t(3)); }); });
}
} else {
if ((k_47159 == 1.0)) {
{
(void)({ const Value t99179 = P14_47155; ({ const Value t99180[] = {listed({listed({Value((a2_47160 - 8.0)), Value((h4_47156 - 2.0))}), listed({Value((a2_47160 - 8.6)), Value((h4_47156 + 15.0))}), listed({Value((a2_47160 + 8.0)), Value((h4_47156 + 14.0))}), listed({Value((a2_47160 + 8.4)), Value((h4_47156 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t99179, NM(211), SITE(64747), t99180, uint32_t(2)); }); });
}
} else {
{
Value q2_47161 = Value(array());
{ double e_47162 = 0.0;
for (; (e_47162 <= 26.0); (e_47162 = (e_47162 + 1.0))) {
{
double u_47163 = (e_47162 / 26.0);
(void)({ const Value t99182 = q2_47161; ({ const Value t99183[] = {listed({Value(((a2_47160 - 21.0) + (42.0 * u_47163))), Value(((h4_47156 + 3.0) + ((15.0 * std::fabs(std::sin((u_47163 * 7.2)))) * (0.4 + (0.6 * u_47163)))))})}; invoke(t99182, NM(5), SITE(64748), t99183, uint32_t(1)); }); });
}
} }
(void)({ const Value t99184 = P14_47155; ({ const Value t99185[] = {listed({q2_47161, ({ const Value t99186 = q2_47161; ({ const Value t99187[] = {Value(function(w6949, "", 1, {}, 2))}; invoke(t99186, NM(41), SITE(64749), t99187, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_47154, NM(200), SITE(64750))))))}; invoke(t99184, NM(213), SITE(64751), t99185, uint32_t(3)); }); });
(void)({ const Value t99188 = P14_47155; ({ const Value t99189[] = {listed({listed({listed({Value((a2_47160 - 14.0)), Value(h4_47156)}), listed({Value((a2_47160 - 14.0)), Value((h4_47156 + 11.0))})}), listed({listed({Value((a2_47160 + 2.0)), Value(h4_47156)}), listed({Value((a2_47160 + 2.0)), Value((h4_47156 + 10.0))})}), listed({listed({Value((a2_47160 + 17.0)), Value(h4_47156)}), listed({Value((a2_47160 + 17.0)), Value((h4_47156 + 15.0))})})}), get(P14_47155, NM(205), SITE(64752)), Value(0.7)}; invoke(t99188, NM(213), SITE(64753), t99189, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_47152, NM(154), SITE(64754)), NM(328), SITE(64755)), Value((-4.0)), 1) && less(get(T4_47154, NM(200), SITE(64756)), Value(0.3), 1))) {
{ double e_47166 = 0.0;
for (; (e_47166 < 5.0); (e_47166 = (e_47166 + 1.0))) {
{
(void)({ Value t99195 = get(K_47152, NM(110), SITE(64758)); ({ const Value t99194 = ({ const Value t99191 = T4_47154; ({ const Value t99192[] = {({ Value t99193 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t99193, Jmod(e_47166, 3.0)); })}; invoke(t99191, NM(206), SITE(64757), t99192, uint32_t(1)); }); }); set(t99195, NM(49), t99194, SITE(64759)); t99194; }); });
(void)({ const Value t99196 = get(K_47152, NM(110), SITE(64760)); ({ const Value t99197[] = {({ const Value t99198 = P14_47155; ({ const Value t99199[] = {Value(({ double t99201 = ((-40.0) + (e_47166 * 13.0)); (t99201 + (5.0 * std::sin(({ double t99200 = (num(get(K_47152, NM(105), SITE(64761))) * 0.05); (t99200 + (e_47166 * 2.0)); })))); }))}; invoke(t99198, NM(90), SITE(64762), t99199, uint32_t(1)); }); }), ({ const Value t99202 = P14_47155; ({ const Value t99203[] = {Value((h4_47156 + 1.8))}; invoke(t99202, NM(207), SITE(64763), t99203, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T4_47154, NM(200), SITE(64764)))))), Value(Jmax(1.5, (1.8 * num(get(T4_47154, NM(200), SITE(64765))))))}; invoke(t99196, NM(243), SITE(64766), t99197, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t99204 = P14_47155; ({ const Value t99205[] = {Value(a2_47160), Value((h4_47156 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t99204, NM(227), SITE(64767), t99205, uint32_t(5)); }); });
return undefined;
}
// species 16673
Value w7212(const Call& c) { (void)c;     Value r_48810 = c[0]; 
return (less(r_48810, Value(0.4), 0) ? listed({TX(72), Value(6.0), Value(11.0)}) : listed({TX(79), Value(1.0), Value(3.0)}));
}
// function 16842
Value w7216(const Call& c) { (void)c;     Value p_48818 = c[0]; 
return add(({ const Value t103612 = ({ const Value t103610 = Value((std::floor((num(p_48818) * 100.0)) / 100.0)); ({ const Value t103611[] = {Value(2.0)}; invoke(t103610, NM(157), SITE(67433), t103611, uint32_t(1)); }); }); ({ const Value t103613[] = {TX(2700), TX(25)}; invoke(t103612, NM(1516), SITE(67434), t103613, uint32_t(2)); }); }), TX(36));
}
// slip 17544
Value w7227(const Call& c) { Globals& G = *now_; (void)c;     Value d_48839 = c[0]; 
return ({ const Value t103625[] = {Value((num(get(G.STOP_554, NM(80), SITE(67442))) - std::fabs(num(d_48839)))), Value(0.0), Value(({ Value t103626 = get(G.STOP_554, NM(80), SITE(67443)); (num(t103626) - num(get(G.STOP_554, NM(484), SITE(67444)))); }))}; call(G.ease_28, undefined, t103625, uint32_t(3)); });
}
// rvtow 18038
Value w7254(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_601, NM(2297), SITE(67494)), get(G.TOW_602, NM(2582), SITE(67495))});
}
// function 19444
Value w7352(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out9_49272 = c.fn->held_()[0]; const Value t_49273 = c.fn->held_()[1];  Value q2_49287 = c[0]; 
if (less(get(q2_49287, NM(97), SITE(68593)), Value(0.0), 1)) {
{
({ const Value t104839 = q2_49287; const Value t104841 = get(t104839, NM(97), SITE(68594)); const double t104842 = (num(t104841) - 1.0); set(t104839, NM(97), Value(t104842), SITE(68595)); t104842; });
(void)({ const Value t104843 = out9_49272; ({ const Value t104844[] = {made(SHAPE(1282), {get(q2_49287, NM(1), SITE(68596)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t104843, NM(5), SITE(68597), t104844, uint32_t(1)); }); });
}
}
if ((((num(t_49273) - num(get(q2_49287, NM(104), SITE(68598)))) < 0.7) && less(t_49273, get(q2_49287, NM(104), SITE(68599)), 3))) {
return Value(true);
}
(void)({ const Value t104845 = get(self, NM(450), SITE(68600)); ({ const Value t104846[] = {get(q2_49287, NM(1), SITE(68601))}; invoke(t104845, NM(5), SITE(68602), t104846, uint32_t(1)); }); });
return Value(false);
}
// ahead 19580
Value w7362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_49340 = c[0]; Value s2_49341 = c[1]; Value v_49342 = c[2]; Value st4_49343 = c[3]; Value open11_49344 = c[4]; Value time_49345 = c[5]; 
Value T4_49346 = get(self, NM(811), SITE(68778)); Value l_49347 = get(T4_49346, NM(168), SITE(68779));
Value hit2_49348 = null; double gap3_49349 = 0.0; double half5_49350 = 0.0;
for (Walk t104978(l_49347); t104978.next();) { Value o_49354 = t104978.now();
if ((((less(get(o_49354, NM(96), SITE(68780)), Value(0.0), 1) && !truthy(get(o_49354, NM(502), SITE(68781)))) && less(get(o_49354, NM(6), SITE(68782)), Value(0.7), 0)) && less(v_49342, add(get(o_49354, NM(150), SITE(68783)), Value(0.6)), 1))) {
{
double h4_49355 = (num(({ Value t104979 = get(o_49354, NM(11), SITE(68784)); add(t104979, get(T4_49346, NM(11), SITE(68785))); })) / 2.0); double g_49356 = ((num(get(o_49354, NM(64), SITE(68786))) - num(s2_49341)) - h4_49355);
if ((((g_49356 > ((-2.0) * h4_49355)) && (g_49356 < Jmax(16.0, ((num(v_49342) - num(get(o_49354, NM(150), SITE(68787)))) * 4.0)))) && (!truthy(hit2_49348) || (g_49356 < gap3_49349)))) {
{
(void)(hit2_49348 = o_49354);
(void)(gap3_49349 = g_49356);
(void)(half5_49350 = h4_49355);
}
}
}
}
}
if (truthy(get(self, NM(1128), SITE(68788)))) {
{
Value c2_49357 = get(self, NM(1128), SITE(68789)); Value o_49358 = get(c2_49357, NM(94), SITE(68790));
if (truthy(({ const bool t104986 = ((!truthy(({ const Value t104980 = l_49347; ({ const Value t104981[] = {o_49358}; invoke(t104980, NM(249), SITE(68791), t104981, uint32_t(1)); }); })) || ({ Value t104982 = get(o_49358, NM(64), SITE(68792)); less(t104982, Value((num(s2_49341) - 25.0)), 0); })) || less(time_49345, add(get(c2_49357, NM(1120), SITE(68793)), Value(3.0)), 1)); t104986 ? Value(t104986) : ({ const Value t104985 = get(c2_49357, NM(838), SITE(68794)); !truthy(t104985) ? t104985 : Value(!truthy(({ const Value t104983 = l_49347; ({ const Value t104984[] = {get(c2_49357, NM(838), SITE(68795))}; invoke(t104983, NM(249), SITE(68796), t104984, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t104987 = null; set(self, NM(1128), t104987, SITE(68797)); t104987; });
(void)({ const Value t104988 = ({ 0.0; undefined; }); set(o_49358, NM(2638), t104988, SITE(68798)); t104988; });
if (truthy(get(c2_49357, NM(2639), SITE(68799)))) {
(void)({ const double t104989 = 0.0; set(get(c2_49357, NM(2639), SITE(68800)), NM(2640), Value(t104989), SITE(68801)); t104989; });
}
}
} else {
{
double r_49359 = (num(get(c2_49357, NM(1120), SITE(68802))) - num(time_49345)); double d_49360 = ({ double t104991 = (num(get(o_49358, NM(64), SITE(68803))) - num(s2_49341)); (t104991 - (num(({ Value t104990 = get(o_49358, NM(11), SITE(68804)); add(t104990, get(T4_49346, NM(11), SITE(68805))); })) / 2.0)); });
if ((r_49359 > 0.8)) {
{
(void)({ const Value t104994 = ({ const Value t104992[] = {Value(((d_49360 / r_49359) - num(v_49342))), Value((num(get(c2_49357, NM(150), SITE(68806))) * 0.72)), Value(({ Value t104993 = get(c2_49357, NM(38), SITE(68807)); Jmin(num(t104993), (num(get(c2_49357, NM(150), SITE(68808))) * 1.25)); }))}; call(G.clamp_25, undefined, t104992, uint32_t(3)); }); set(o_49358, NM(2638), t104994, SITE(68809)); t104994; });
if (truthy(get(c2_49357, NM(2639), SITE(68810)))) {
(void)({ Value t104997 = get(c2_49357, NM(2639), SITE(68813)); ({ const Value t104996 = ({ Value t104995 = get(o_49358, NM(2638), SITE(68811)); add(t104995, get(c2_49357, NM(2641), SITE(68812))); }); set(t104997, NM(2638), t104996, SITE(68814)); t104996; }); });
}
}
}
}
}
if (truthy(get(self, NM(1128), SITE(68815)))) {
return undefined;
}
}
}
double rel_49351 = (truthy(hit2_49348) ? (num(v_49342) - num(get(hit2_49348, NM(150), SITE(68816)))) : 0.0); Value tail3_49352 = (truthy(hit2_49348) ? ({ const Value t104998 = self; ({ const Value t104999[] = {Value(gap3_49349), Value(half5_49350), Value(rel_49351)}; invoke(t104998, NM(514), SITE(68817), t104999, uint32_t(3)); }); }) : Value(0.0)); Value busy3_49353 = ({ const Value t105000 = hit2_49348; !truthy(t105000) ? t105000 : Value(((gap3_49349 < (rel_49351 * 3.6)) || less(get(T4_49346, NM(906), SITE(68818)), Value(0.1), 1))); });
if (truthy(busy3_49353)) {
{
Value due2_49361 = ({ const Value t105006 = ({ const Value t105005 = ({ const Value t105004 = ({ const Value t105003 = ({ const Value t105002 = ({ const Value t105001 = open11_49344; !truthy(t105001) ? t105001 : Value(less(get(self, NM(474), SITE(68819)), Value(0.0), 0)); }); !truthy(t105002) ? t105002 : Value(equal(get(T4_49346, NM(1442), SITE(68820)), Value(1.0))); }); !truthy(t105003) ? t105003 : Value(less(get(T4_49346, NM(906), SITE(68821)), Value(0.6), 0)); }); !truthy(t105004) ? t105004 : Value((rel_49351 > 2.5)); }); !truthy(t105005) ? t105005 : Value(less(tail3_49352, Value(9.0), 0)); }); !truthy(t105006) ? t105006 : Value(less(tail3_49352, Value(1.0), 1)); });
if (truthy(due2_49361)) {
{
Value p_49362 = ({ const Value t105007 = get(T4_49346, NM(1181), SITE(68822)); ({ const Value t105008[] = {add(s2_49341, Value(60.0))}; invoke(t105007, NM(6), SITE(68823), t105008, uint32_t(1)); }); }); bool three_49363 = less(({ const Value t105009 = self; invoke(t105009, NM(1251), SITE(68824), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t105010 = self; ({ const Value t105011[] = {s2_49341, v_49342, st4_49343, hit2_49348, tail3_49352, Value(three_49363)}; invoke(t105010, NM(1472), SITE(68825), t105011, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_49362; undefined; });
}
}
{ double i_49364 = (num(lengthOf(l_49347, SITE(68826))) - 1.0);
for (; (i_49364 >= 0.0); (i_49364 = (i_49364 - 1.0))) {
{
Value o_49365 = element(l_49347, i_49364); double d_49366 = (num(get(o_49365, NM(64), SITE(68827))) - num(s2_49341));
if ((((((less(get(o_49365, NM(96), SITE(68828)), Value(0.0), 0) && !truthy(get(o_49365, NM(502), SITE(68829)))) && !truthy(get(o_49365, NM(129), SITE(68830)))) && !truthy(get(o_49365, NM(552), SITE(68831)))) && (d_49366 > ({ double t105013 = G.FAR_652; (t105013 + (num(v_49342) * 0.3)); }))) && ({ double t105014 = (d_49366 / num(add(v_49342, get(o_49365, NM(150), SITE(68832))))); less(Value(t105014), add(tail3_49352, Value(1.6)), 0); }))) {
(void)({ const Value t105015 = l_49347; ({ const Value t105016[] = {Value(i_49364), Value(1.0)}; invoke(t105015, NM(292), SITE(68833), t105016, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t105022 = ({ const Value t105019 = ({ const Value t105018 = ({ const Value t105017 = open11_49344; !truthy(t105017) ? t105017 : Value(less(get(self, NM(1414), SITE(68834)), Value(0.0), 0)); }); !truthy(t105018) ? t105018 : Value(less(get(T4_49346, NM(906), SITE(68835)), Value(0.1), 0)); }); !truthy(t105019) ? t105019 : Value(less(get(T4_49346, NM(906), SITE(68836)), Value((-0.1)), 1)); }); !truthy(t105022) ? t105022 : Value(!truthy(({ const Value t105020 = l_49347; ({ const Value t105021[] = {Value(function(w7363, "", 1, {s2_49341, v_49342}, 2))}; invoke(t105020, NM(8), SITE(68837), t105021, uint32_t(1)); }); }))); }))) {
(void)({ const Value t105023 = self; ({ const Value t105024[] = {s2_49341, v_49342, st4_49343}; invoke(t105023, NM(2642), SITE(68838), t105024, uint32_t(3)); }); });
}
}
return undefined;
}
// function 20315
Value w7426(const Call& c) { (void)c;   const Value o_49729 = c.fn->held_()[0];  Value q2_49736 = c[0]; 
return Value((((!equal(q2_49736, o_49729) && ({ Value t105855 = get(q2_49736, NM(96), SITE(69677)); equal(t105855, get(o_49729, NM(96), SITE(69678))); })) && !truthy(get(q2_49736, NM(502), SITE(69679)))) && ({ double t105858 = std::fabs(({ Value t105856 = get(q2_49736, NM(64), SITE(69680)); (num(t105856) - num(get(o_49729, NM(64), SITE(69681)))); })); (t105858 < ((num(({ Value t105857 = get(q2_49736, NM(11), SITE(69682)); add(t105857, get(o_49729, NM(11), SITE(69683))); })) / 2.0) + 3.0)); })));
}
// word 20501
Value w7447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far6_49807 = c[0]; Value t106058 = c[1]; if (t106058.undef()) t106058 = TX(32); Value right_49808 = t106058; 
if (((({ Value t106059 = get(self, NM(1168), SITE(69882)); !equal(t106059, ({ 0.0; undefined; })); }) && (({ Value t106060 = get(get(self, NM(811), SITE(69883)), NM(105), SITE(69884)); (num(t106060) - num(get(self, NM(1168), SITE(69885)))); }) < 2.0)) && ({ Value t106061 = get(get(self, NM(811), SITE(69886)), NM(105), SITE(69887)); less(t106061, get(self, NM(1168), SITE(69888)), 3); }))) {
return listed({TX(6409), TX(26)});
}
if (!truthy(get(self, NM(81), SITE(69889)))) {
return null;
}
if (truthy(get(self, NM(362), SITE(69890)))) {
return listed({glue({TX(6410)}), TX(2653)});
}
if ((!equal(get(self, NM(550), SITE(69891)), null) && less(get(self, NM(550), SITE(69892)), Value(0.0), 1))) {
return listed({glue({TX(6411), ({ const Value t106062[] = {get(self, NM(550), SITE(69893))}; call(far6_49807, undefined, t106062, uint32_t(1)); }), TX(6412), (truthy(right_49808) ? glue({TX(3206), right_49808}) : TX(6413))}), (equal(get(self, NM(117), SITE(69894)), null) ? TX(4813) : TX(2653))});
}
return null;
}
// cuffing 22348
Value w7594(const Call& c) { Globals& G = *now_; (void)c;     Value t_50547 = c[0]; 
return made(SHAPE(601), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t108358[] = {Value((num(t_50547) * 6.0))}; call(G.sin2_709, undefined, t108358, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// wai 22373
Value w7616(const Call& c) { Globals& G = *now_; (void)c;     Value t_50564 = c[0]; 
return made(SHAPE(1346), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t108380[] = {t_50564, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_720, undefined, t108380, uint32_t(4)); })))), Value((0.1 * num(({ const Value t108381[] = {t_50564, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_720, undefined, t108381, uint32_t(4)); }))))});
}
// reach 25965
Value w7709(const Call& c) { (void)c;     Value q2_50856 = c[0]; 
Value x_50857 = Value(0.0); Value y_50858 = Value(0.0); double low9_50859 = 9.0;
double s2_50860 = std::sin((-num(get(q2_50856, NM(740), SITE(72624))))); double k_50861 = std::cos(num(get(q2_50856, NM(740), SITE(72625))));
for (Walk t108868(({ const Value t108870 = get(q2_50856, NM(167), SITE(72626)); ({ const Value t108871[] = {regex(TX(6441), "g")}; invoke(t108870, NM(2215), SITE(72627), t108871, uint32_t(1)); }); })); t108868.next();) { const Value t108869 = listOf(t108868.now()); Value t_50864 = element(t108869, 1.0); Value n3_50865 = element(t108869, 2.0);
{
Value v_50866 = ({ const Value t108875 = ({ const Value t108874 = ({ const Value t108872 = n3_50865; ({ const Value t108873[] = {regex(TX(6440), "g")}; invoke(t108872, NM(1027), SITE(72628), t108873, uint32_t(1)); }); }); truthy(t108874) ? t108874 : Value(array()); }); ({ const Value t108876[] = {global(NM(1025), SITE(72629))}; invoke(t108875, NM(41), SITE(72630), t108876, uint32_t(1)); }); });
if (equal(t_50864, TX(1876))) {
(void)(x_50857 = element(v_50866, 0.0));
} else {
if (equal(t_50864, TX(1605))) {
(void)(y_50858 = element(v_50866, 0.0));
} else {
{
(void)(x_50857 = element(v_50866, (num(lengthOf(v_50866, SITE(72631))) - 2.0)));
(void)(y_50858 = element(v_50866, (num(lengthOf(v_50866, SITE(72632))) - 1.0)));
}
}
}
(void)(low9_50859 = ({ double t108878 = low9_50859; Jmin(t108878, ({ double t108877 = (num(x_50857) * s2_50860); (t108877 + (num(y_50858) * k_50861)); })); }));
}
}
double need3_50862 = Jmax(0.0, (num(({ double t108879 = low9_50859; add(Value(t108879), element(get(q2_50856, NM(584), SITE(72633)), 1.0)); })) - 0.05)); double dip2_50863 = Jmin((0.07 * num(get(q2_50856, NM(407), SITE(72634)))), need3_50862);
(void)({ const double t108880 = Jmin(0.45, ((need3_50862 - dip2_50863) / Jmax(0.1, (-low9_50859)))); set(q2_50856, NM(133), Value(t108880), SITE(72635)); t108880; });
return Value(dip2_50863);
}
// on 26439
Value w7738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_50977 = c[0]; Value side7_50978 = c[1]; 
double m3_50979 = ({ double t109063 = G.CELL5_835; (t109063 / G.STEP3_836); }); double n3_50980 = std::floor((num(i_50977) / m3_50979));
return ({ Value t109066 = ({ const Value t109064 = self; ({ const Value t109065[] = {Value(n3_50980), side7_50978}; invoke(t109064, NM(1582), SITE(72778), t109065, uint32_t(2)); }); }); element(t109066, (num(i_50977) - (n3_50980 * m3_50979))); });
}
// at14 26743
Value f7782(Value l_51167, Value q3_51157, double mid6_51150, Value T4_51156, double far6_51158) { Globals& G = *now_; 
return f714(q3_51157, element(G.YARD_863, l_51167), Value(mid6_51150), T4_51156, Value(far6_51158), MISSING, undefined, undefined, undefined);
}
// function 27770
Value w7858(const Call& c) { (void)c;     Value q2_51384 = c[0]; 
return Value(equal(Value(kindOf(element(q2_51384, 0.0))), TX(88)));
}
// function 27789
Value w7863(const Call& c) { (void)c;   const Value g_51410 = c.fn->held_()[0]; const Value lane3_51397 = c.fn->held_()[1];  Value q2_51411 = c[0]; 
return Value(((((!equal(q2_51411, g_51410) && equal(get(q2_51411, NM(498), SITE(73841)), lane3_51397)) && less(get(q2_51411, NM(104), SITE(73842)), Value(0.0), 3)) && ({ Value t110433 = get(q2_51411, NM(64), SITE(73843)); less(t110433, get(g_51410, NM(64), SITE(73844)), 1); })) && ({ Value t110434 = get(q2_51411, NM(64), SITE(73845)); less(t110434, get(g_51410, NM(896), SITE(73846)), 0); })));
}
// function 28452
Value w7909(const Call& c) { (void)c;   const Value s2_51610 = c.fn->held_()[0]; const Value a2_51611 = c.fn->held_()[1]; const double gap3_51615 = num(c.fn->held_()[2]); const Value b_51612 = c.fn->held_()[3];  Value c2_51619 = c[0]; Value i_51620 = c[1]; 
(void)({ const Value t111148 = (less(s2_51610, Value(0.0), 1) ? Value(({ double t111146 = (num(a2_51611) - 1.0); (t111146 - (num(i_51620) * gap3_51615)); })) : ({ Value t111147 = add(b_51612, Value(1.0)); add(t111147, Value((num(i_51620) * gap3_51615))); })); set(c2_51619, NM(0), t111148, SITE(74578)); t111148; });
return undefined;
}
// function 33284
static Sleeper g8033(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_51937 = c.fn->held_()[0]; const Value i_51958 = c.fn->held_()[1]; const Value b_51957 = c.fn->held_()[2]; const bool walks_51940 = truthy(c.fn->held_()[3]); const Value to_51947 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t113240 = S37_51937; ({ const Value t113241[] = {Value((num(i_51958) * num(({ const Value t113242 = S37_51937; ({ const Value t113243[] = {Value(0.05), Value(0.3)}; invoke(t113242, NM(97), SITE(76071), t113243, uint32_t(2)); }); }))))}; invoke(t113240, NM(837), SITE(76072), t113241, uint32_t(1)); }); })});
(void)({ const double t113244 = 1.0; set(b_51957, NM(905), Value(t113244), SITE(76073)); t113244; });
if (walks_51940) {
(void)(co_await Each{({ const Value t113245 = b_51957; ({ const Value t113246[] = {to_51947, made(SHAPE(175), {Value(1.6)})}; invoke(t113245, NM(906), SITE(76074), t113246, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t113247 = b_51957; ({ const Value t113248[] = {({ Value t113251 = get(b_51957, NM(0), SITE(76075)); add(t113251, Value((num(to_51947) * num(({ const Value t113249 = S37_51937; ({ const Value t113250[] = {Value(12.0), Value(16.0)}; invoke(t113249, NM(97), SITE(76076), t113250, uint32_t(2)); }); }))))); }), ({ const Value t113252 = S37_51937; ({ const Value t113253[] = {Value(6.0), Value(9.0)}; invoke(t113252, NM(97), SITE(76077), t113253, uint32_t(2)); }); }), made(SHAPE(250), {Value(false)})}; invoke(t113247, NM(922), SITE(76078), t113248, uint32_t(3)); }); })});
}
(void)({ const bool t113254 = true; set(b_51957, NM(910), Value(t113254), SITE(76079)); t113254; });
co_return undefined;
}
Value w8033(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8033(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group4 33579
Value w8062(const Call& c) { (void)c;     Value S37_52037 = c[0]; Value who4_52038 = c[1]; Value n3_52039 = c[2]; Value t113833 = c[3]; if (t113833.undef()) t113833 = TX(35); Value from3_52040 = t113833; Value t113834 = c[4]; if (t113834.undef()) t113834 = Value(1.0); Value gap3_52041 = t113834; 
return ({ const Value t113835 = global(NM(136), SITE(76492)); ({ const Value t113836[] = {made(SHAPE(10), {n3_52039}), Value(function(w8063, "", 2, {S37_52037, who4_52038, from3_52040, gap3_52041}, 2))}; invoke(t113835, NM(80), SITE(76493), t113836, uint32_t(2)); }); });
}
// clamp5 34244
Value w8069(const Call& c) { (void)c;     Value x_52070 = c[0]; Value t113861 = c[1]; if (t113861.undef()) t113861 = Value(0.0); Value a2_52071 = t113861; Value t113862 = c[2]; if (t113862.undef()) t113862 = Value(1.0); Value b_52072 = t113862; 
return (less(x_52070, a2_52071, 0) ? a2_52071 : (less(x_52070, b_52072, 1) ? b_52072 : x_52070));
}
// function 34846
Value w8142(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_52312 = c[0]; 
return made(SHAPE(1413), {({ Value t114700 = get(get(self, NM(911), SITE(77237)), NM(64), SITE(77238)); add(t114700, get(a2_52312, NM(0), SITE(77239))); }), get(a2_52312, NM(88), SITE(77240)), a2_52312});
}
// PEAK 41792
Value w8442(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t117887 = G.peak2_1160; if (t117887.none()) { t117887 = ({ const Value t117888[] = {TX(6659)}; call(G.make3_1152, undefined, t117888, uint32_t(1)); }); G.peak2_1160 = t117887; } t117887; });
}
// pen 43233
Value w8479(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_1416;
}
// drainer 43266
Value w8507(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_1394;
}
// function 43476
Value w8589(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_54012 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(30), SITE(79830)), NM(71), SITE(79831)))) {
return Value(array());
}
Value l_54013 = ({ const Value t118310 = self; ({ const Value t118311[] = {j_54012}; invoke(t118310, NM(1011), SITE(79832), t118311, uint32_t(1)); }); });
for (Walk t118312(l_54013); t118312.next();) { Value m3_54014 = t118312.now();
for (Walk t118313(get(m3_54014, NM(584), SITE(79833))); t118313.next();) { Value p_54015 = t118313.now();
{
Value q2_54016 = ({ const Value t118314 = get(self, NM(30), SITE(79834)); ({ const Value t118315[] = {element(p_54015, 0.0)}; invoke(t118314, NM(98), SITE(79835), t118315, uint32_t(1)); }); });
(void)({ const Value t118321 = ({ const Value t118316[] = {element(p_54015, 1.0), Value((({ Value t118318 = ({ const Value t118317[] = {q2_54016}; call(G.nearOf_42, undefined, t118317, uint32_t(1)); }); (num(t118318) - G.OURS_33); }) - 0.05)), Value((({ Value t118320 = ({ const Value t118319[] = {q2_54016}; call(G.farOf_43, undefined, t118319, uint32_t(1)); }); (num(t118320) - G.OURS_33); }) + 0.05))}; call(G.clamp_25, undefined, t118316, uint32_t(3)); }); put(p_54015, Value(1.0), t118321); t118321; });
}
}
}
return l_54013;
}
// cc 44325
Value w8689(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54763 = c[0]; Value ph_54764 = c[1]; Value r_54765 = c[2]; 
Value a2_54766 = ({ const Value t119495[] = {Value((-0.6)), Value(0.6)}; call(r_54765, undefined, t119495, uint32_t(2)); }); double ca_54767 = std::cos(num(a2_54766)); double sa_54768 = std::sin(num(a2_54766)); Value k_54769 = ({ const Value t119496[] = {Value(9.0), Value(12.0)}; call(r_54765, undefined, t119496, uint32_t(2)); }); Value s0_54770 = ({ const Value t119497[] = {s2_54763, Value(7.0)}; call(G.hash_29, undefined, t119497, uint32_t(2)); }); Value s1_54771 = ({ const Value t119498[] = {s2_54763, Value(8.0)}; call(G.hash_29, undefined, t119498, uint32_t(2)); });
return Value(function(w8690, "", 3, {s0_54770, s1_54771, ph_54764, Value(ca_54767), Value(sa_54768), k_54769}, 2));
}
// function 44917
Value w8717(const Call& c) { (void)c;     const Value t119729 = listOf(c[0]); Value z_54964 = element(t119729, 0.0); Value gap3_54965 = element(t119729, 1.0); Value w_54966 = element(t119729, 2.0); 
return made(SHAPE(1483), {TX(6665), z_54964, gap3_54965, w_54966, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// function 44979
Value w8724(const Call& c) { (void)c;     Value a2_54982 = c[0]; Value q2_54983 = c[1]; 
return Value(double(i32(num(({ double t119763 = (num(a2_54982) * 31.0); add(Value(t119763), ({ const Value t119761 = q2_54983; ({ const Value t119762[] = {Value(0.0)}; invoke(t119761, NM(132), SITE(80134), t119762, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// field 45720
Value w8757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_55154 = c[0]; Value s2_55155 = c[1]; Value t_55156 = c[2]; Value o_55157 = c[3]; Value F6_55158 = c[4]; 
Value n1_55159 = ({ const Value t120330[] = {get(self, NM(86), SITE(80763)), Value(111.0), Value(({ double t120331 = (num(t_55156) * 0.31); (t120331 + (num(s2_55155) / 61000.0)); }))}; call(G.noise_30, undefined, t120330, uint32_t(3)); }); Value n22_55160 = ({ const Value t120332[] = {get(self, NM(86), SITE(80764)), Value(112.0), Value(({ double t120333 = (num(t_55156) * 0.23); (t120333 - (num(s2_55155) / 83000.0)); }))}; call(G.noise_30, undefined, t120332, uint32_t(3)); }); Value n3_55161 = ({ const Value t120334[] = {get(self, NM(86), SITE(80765)), Value(113.0), Value(({ double t120335 = (num(t_55156) * 0.37); (t120335 + (num(s2_55155) / 47000.0)); }))}; call(G.noise_30, undefined, t120334, uint32_t(3)); });
if (equal(name_55154, TX(3113))) {
{
(void)({ const Value t120336 = get(o_55157, NM(171), SITE(80766)); set(F6_55158, NM(171), t120336, SITE(80767)); t120336; });
(void)({ const Value t120337 = get(o_55157, NM(67), SITE(80768)); set(F6_55158, NM(83), t120337, SITE(80769)); t120337; });
(void)({ const Value t120338 = get(o_55157, NM(343), SITE(80770)); set(F6_55158, NM(343), t120338, SITE(80771)); t120338; });
(void)({ const Value t120339 = get(o_55157, NM(84), SITE(80772)); set(F6_55158, NM(84), t120339, SITE(80773)); t120339; });
(void)({ const Value t120340 = get(o_55157, NM(293), SITE(80774)); set(F6_55158, NM(245), t120340, SITE(80775)); t120340; });
(void)({ const Value t120341 = get(o_55157, NM(96), SITE(80776)); set(F6_55158, NM(96), t120341, SITE(80777)); t120341; });
(void)({ const double t120346 = ({ const double t120345 = ({ const double t120344 = ({ const double t120343 = ({ const double t120342 = 0.0; set(F6_55158, NM(429), Value(t120342), SITE(80778)); t120342; }); set(F6_55158, NM(1329), Value(t120343), SITE(80779)); t120343; }); set(F6_55158, NM(2765), Value(t120344), SITE(80780)); t120344; }); set(F6_55158, NM(175), Value(t120345), SITE(80781)); t120345; }); set(F6_55158, NM(1237), Value(t120346), SITE(80782)); t120346; });
(void)({ const Value t120348 = ({ const Value t120347[] = {Value(((num(get(o_55157, NM(293), SITE(80783))) - 4.0) / 9.0))}; call(G.clamp_25, undefined, t120347, uint32_t(1)); }); set(F6_55158, NM(1238), t120348, SITE(80784)); t120348; });
(void)({ const double t120349 = ((less(get(o_55157, NM(67), SITE(80786)), Value(0.75), 1) && less(get(o_55157, NM(84), SITE(80787)), Value(7.0), 1)) ? (0.67 * (num(get(o_55157, NM(67), SITE(80785))) - 0.55)) : 0.0); set(F6_55158, NM(1146), Value(t120349), SITE(80788)); t120349; });
double h4_55164 = Jmod(num(t_55156), 24.0); double early2_55165 = ({ Value t120352 = ({ const Value t120350[] = {Value(h4_55164), Value(2.5), Value(5.0)}; call(G.ease_28, undefined, t120350, uint32_t(3)); }); (num(t120352) * (1.0 - num(({ const Value t120351[] = {Value(h4_55164), Value(8.2), Value(10.5)}; call(G.ease_28, undefined, t120351, uint32_t(3)); })))); });
(void)({ const double t120366 = (((early2_55165 > 0.0) && less(get(o_55157, NM(67), SITE(80797)), Value(0.1), 0)) ? ({ double t120365 = ({ double t120363 = ({ double t120360 = ((truthy(({ Value t120354; t120354 = ({ const Value t120356 = ({ const Value t120355 = get(get(self, NM(63), SITE(80789)), NM(371), SITE(80790)); if (t120355.none()) goto L120353; element(t120355, get(o_55157, NM(355), SITE(80791))); }); if (t120356.none()) goto L120353; get(t120356, NM(458), SITE(80792)); }); L120353: t120354; })) ? 0.0 : 0.8) * early2_55165); (t120360 * num(({ const Value t120357[] = {({ const Value t120358[] = {get(self, NM(86), SITE(80793)), Value(91.0), Value(({ double t120359 = (num(s2_55155) / 7000.0); (t120359 + (std::floor((num(t_55156) / 24.0)) * 3.7)); }))}; call(G.noise_30, undefined, t120358, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_28, undefined, t120357, uint32_t(3)); }))); }); (t120363 * (1.0 - num(({ const Value t120361[] = {({ const Value t120362 = get(o_55157, NM(739), SITE(80794)); !t120362.none() ? t120362 : get(o_55157, NM(293), SITE(80795)); }), Value(3.5), Value(6.0)}; call(G.ease_28, undefined, t120361, uint32_t(3)); })))); }); (t120365 * (1.0 - num(({ const Value t120364[] = {get(o_55157, NM(171), SITE(80796)), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t120364, uint32_t(3)); })))); }) : 0.0); set(F6_55158, NM(1129), Value(t120366), SITE(80798)); t120366; });
Value c2_55166 = get(o_55157, NM(171), SITE(80799)); Value w_55167 = get(o_55157, NM(67), SITE(80800));
(void)({ const Value t120370 = ({ const Value t120367[] = {Value(({ double t120369 = ({ double t120368 = ((num(c2_55166) * 1.25) - 0.3); (t120368 + (0.2 * num(n1_55159))); }); (t120369 + (0.5 * num(w_55167))); }))}; call(G.clamp_25, undefined, t120367, uint32_t(1)); }); set(F6_55158, NM(1235), t120370, SITE(80801)); t120370; });
(void)({ const Value t120375 = ({ const Value t120371[] = {Value(({ double t120374 = (num(c2_55166) * 0.8); (t120374 + ({ double t120373 = (0.25 * num(n22_55160)); (t120373 * num(({ const Value t120372[] = {c2_55166, Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t120372, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t120371, uint32_t(1)); }); set(F6_55158, NM(1236), t120375, SITE(80802)); t120375; });
(void)({ const Value t120378 = ({ const Value t120376[] = {Value(({ double t120377 = (0.42 + (0.75 * num(n3_55161))); (t120377 * (1.0 - (0.8 * num(w_55167)))); }))}; call(G.clamp_25, undefined, t120376, uint32_t(1)); }); set(F6_55158, NM(170), t120378, SITE(80803)); t120378; });
(void)({ const Value t120384 = ({ const Value t120379[] = {Value(({ double t120383 = ({ double t120380 = (1.12 - (0.95 * num(c2_55166))); (t120380 - (0.3 * num(w_55167))); }); (t120383 + ({ double t120382 = (0.3 * num(n22_55160)); (t120382 * num(({ const Value t120381[] = {c2_55166, Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t120381, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t120379, uint32_t(1)); }); set(F6_55158, NM(445), t120384, SITE(80804)); t120384; });
(void)({ const Value t120390 = ({ const Value t120385[] = {Value(({ double t120389 = ({ double t120386 = (1.05 - (0.8 * num(c2_55166))); (t120386 - (0.35 * num(w_55167))); }); (t120389 + ({ double t120388 = (0.55 * num(n1_55159)); (t120388 * num(({ const Value t120387[] = {c2_55166, Value(0.15), Value(0.5)}; call(G.ease_28, undefined, t120387, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t120385, uint32_t(1)); }); set(F6_55158, NM(275), t120390, SITE(80805)); t120390; });
return F6_55158;
}
}
if (equal(name_55154, TX(6667))) {
{
Value q2_55168 = get(self, NM(2758), SITE(80806)); Value w_55169 = get(q2_55168, NM(83), SITE(80807)); double c2_55170 = ({ Value t120392 = get(q2_55168, NM(828), SITE(80808)); double t120393 = (0.92 * num(({ const Value t120391[] = {w_55169, Value(0.0), Value(0.22)}; call(G.ease_28, undefined, t120391, uint32_t(3)); }))); Jmax(Jmax(num(t120392), t120393), (0.5 * num(get(q2_55168, NM(1163), SITE(80809))))); });
(void)({ const double t120394 = c2_55170; set(F6_55158, NM(171), Value(t120394), SITE(80810)); t120394; });
(void)({ const Value t120395 = w_55169; set(F6_55158, NM(83), t120395, SITE(80811)); t120395; });
(void)({ const double t120396 = (0.12 * c2_55170); set(F6_55158, NM(343), Value(t120396), SITE(80812)); t120396; });
(void)({ const Value t120397 = get(o_55157, NM(84), SITE(80813)); set(F6_55158, NM(84), t120397, SITE(80814)); t120397; });
(void)({ const double t120398 = (30.0 * Jpow(num(get(q2_55168, NM(245), SITE(80815))), 1.4)); set(F6_55158, NM(245), Value(t120398), SITE(80816)); t120398; });
(void)({ const double t120401 = ({ double t120400 = (258.0 + (34.0 * num(({ const Value t120399[] = {get(self, NM(86), SITE(80817)), Value(92.0), Value((num(get(self, NM(105), SITE(80818))) / 420.0))}; call(G.noise_30, undefined, t120399, uint32_t(3)); })))); (t120400 * G.RAD5_1283); }); set(F6_55158, NM(96), Value(t120401), SITE(80819)); t120401; });
(void)({ const double t120405 = ({ const double t120404 = ({ const double t120403 = ({ const double t120402 = 0.0; set(F6_55158, NM(1329), Value(t120402), SITE(80820)); t120402; }); set(F6_55158, NM(2765), Value(t120403), SITE(80821)); t120403; }); set(F6_55158, NM(175), Value(t120404), SITE(80822)); t120404; }); set(F6_55158, NM(1237), Value(t120405), SITE(80823)); t120405; });
(void)({ const double t120409 = ({ Value t120408 = ({ const Value t120406[] = {get(F6_55158, NM(245), SITE(80824)), Value(25.0), Value(34.0)}; call(G.ease_28, undefined, t120406, uint32_t(3)); }); (num(t120408) * num(({ const Value t120407[] = {w_55169, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t120407, uint32_t(3)); }))); }); set(F6_55158, NM(429), Value(t120409), SITE(80825)); t120409; });
(void)({ const Value t120411 = ({ const Value t120410[] = {Value(((num(get(F6_55158, NM(245), SITE(80826))) - 4.0) / 14.0))}; call(G.clamp_25, undefined, t120410, uint32_t(1)); }); set(F6_55158, NM(1238), t120411, SITE(80827)); t120411; });
(void)({ const Value t120412 = get(q2_55168, NM(1163), SITE(80828)); set(F6_55158, NM(1146), t120412, SITE(80829)); t120412; });
(void)({ const double t120413 = (0.95 * Jpow(num(get(q2_55168, NM(1129), SITE(80830))), 1.7)); set(F6_55158, NM(1129), Value(t120413), SITE(80831)); t120413; });
(void)({ const Value t120415 = ({ const Value t120414[] = {Value((((c2_55170 * 1.25) - 0.3) + (0.5 * num(w_55169))))}; call(G.clamp_25, undefined, t120414, uint32_t(1)); }); set(F6_55158, NM(1235), t120415, SITE(80832)); t120415; });
(void)({ const Value t120417 = ({ const Value t120416[] = {Value((c2_55170 * 0.8))}; call(G.clamp_25, undefined, t120416, uint32_t(1)); }); set(F6_55158, NM(1236), t120417, SITE(80833)); t120417; });
(void)({ const Value t120420 = ({ const Value t120418[] = {Value(({ double t120419 = (0.42 + (0.4 * num(n3_55161))); (t120419 * (1.0 - (0.8 * num(w_55169)))); }))}; call(G.clamp_25, undefined, t120418, uint32_t(1)); }); set(F6_55158, NM(170), t120420, SITE(80834)); t120420; });
(void)({ const Value t120422 = ({ const Value t120421[] = {Value(((1.12 - (0.95 * c2_55170)) - (0.3 * num(w_55169))))}; call(G.clamp_25, undefined, t120421, uint32_t(1)); }); set(F6_55158, NM(445), t120422, SITE(80835)); t120422; });
(void)({ const Value t120424 = ({ const Value t120423[] = {Value(((1.05 - (0.8 * c2_55170)) - (0.35 * num(w_55169))))}; call(G.clamp_25, undefined, t120423, uint32_t(1)); }); set(F6_55158, NM(275), t120424, SITE(80836)); t120424; });
return F6_55158;
}
}
Value p_55162 = (equal(name_55154, TX(6668)) ? ({ const Value t120425 = get(self, NM(770), SITE(80837)); truthy(t120425) ? t120425 : get(G.P9_1290, NM(2780), SITE(80838)); }) : element(G.P9_1290, name_55154));
for (Walk t120426(G.KEYS_1293); t120426.next();) { Value k_55171 = t120426.now();
(void)({ const Value t120428 = ({ const Value t120427 = element(p_55162, k_55171); truthy(t120427) ? t120427 : Value(0.0); }); put(F6_55158, k_55171, t120428); t120428; });
}
{
Value l_55172 = (equal(name_55154, TX(6668)) ? null : element(G.LAYERS_1291, name_55154));
if (truthy(l_55172)) {
{
(void)({ const Value t120429 = element(l_55172, 0.0); set(F6_55158, NM(1235), t120429, SITE(80839)); t120429; });
(void)({ const Value t120432 = ({ const Value t120430[] = {Value(({ Value t120431 = element(l_55172, 1.0); (num(t120431) * (1.0 + (0.3 * num(n22_55160)))); }))}; call(G.clamp_25, undefined, t120430, uint32_t(1)); }); set(F6_55158, NM(1236), t120432, SITE(80840)); t120432; });
(void)({ const Value t120435 = ({ const Value t120433[] = {Value(({ Value t120434 = element(l_55172, 2.0); (num(t120434) * (1.0 + (1.1 * num(n3_55161)))); }))}; call(G.clamp_25, undefined, t120433, uint32_t(1)); }); set(F6_55158, NM(170), t120435, SITE(80841)); t120435; });
(void)({ const Value t120439 = ({ const Value t120436[] = {({ Value t120438 = element(l_55172, 3.0); add(t120438, Value(({ double t120437 = (0.22 * num(n22_55160)); (t120437 * num(element(l_55172, 1.0))); }))); })}; call(G.clamp_25, undefined, t120436, uint32_t(1)); }); set(F6_55158, NM(445), t120439, SITE(80842)); t120439; });
(void)({ const Value t120444 = ({ const Value t120440[] = {({ Value t120443 = element(l_55172, 4.0); add(t120443, Value(({ double t120442 = ({ double t120441 = (0.4 * num(n1_55159)); (t120441 * Jmin(1.0, (3.0 * num(element(l_55172, 4.0))))); }); (t120442 * (less(element(l_55172, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp_25, undefined, t120440, uint32_t(1)); }); set(F6_55158, NM(275), t120444, SITE(80843)); t120444; });
}
} else {
if (equal(({ Value t120446 = ({ Value t120445 = get(F6_55158, NM(1235), SITE(80844)); add(t120445, get(F6_55158, NM(1236), SITE(80845))); }); add(t120446, get(F6_55158, NM(170), SITE(80846))); }), Value(0.0))) {
{
(void)({ const Value t120447 = get(F6_55158, NM(171), SITE(80847)); set(F6_55158, NM(1235), t120447, SITE(80848)); t120447; });
}
}
}
}
(void)({ const Value t120449 = ({ const Value t120448 = get(p_55162, NM(343), SITE(80849)); !t120448.none() ? t120448 : Value((0.12 * num(get(F6_55158, NM(171), SITE(80850))))); }); set(F6_55158, NM(343), t120449, SITE(80851)); t120449; });
Value T4_55163 = (equal(name_55154, TX(6668)) ? ({ Value t120452 = get(p_55162, NM(84), SITE(80852)); add(t120452, Value((0.0065 * ({ Value t120451 = ({ const Value t120450 = get(p_55162, NM(1239), SITE(80853)); !t120450.none() ? t120450 : Value(500.0); }); (num(t120451) - num(get(o_55157, NM(344), SITE(80854)))); })))); }) : get(o_55157, NM(84), SITE(80855)));
if (!equal(name_55154, TX(6668))) {
{
if ((({ Value t120453 = get(p_55162, NM(888), SITE(80856)); !equal(t120453, ({ 0.0; undefined; })); }) && ({ Value t120454 = T4_55163; less(t120454, get(p_55162, NM(888), SITE(80857)), 1); }))) {
(void)(T4_55163 = Value(({ Value t120456 = get(p_55162, NM(888), SITE(80858)); Jmax(num(t120456), ({ Value t120455 = T4_55163; (num(t120455) - num(get(p_55162, NM(895), SITE(80859)))); })); })));
}
if ((({ Value t120457 = get(p_55162, NM(1257), SITE(80860)); !equal(t120457, ({ 0.0; undefined; })); }) && ({ Value t120458 = T4_55163; less(t120458, get(p_55162, NM(1257), SITE(80861)), 0); }))) {
(void)(T4_55163 = Value(({ Value t120460 = get(p_55162, NM(1257), SITE(80862)); Jmin(num(t120460), num(({ Value t120459 = T4_55163; add(t120459, get(p_55162, NM(626), SITE(80863))); }))); })));
}
if ((({ Value t120461 = get(p_55162, NM(2590), SITE(80864)); !equal(t120461, ({ 0.0; undefined; })); }) && ({ Value t120462 = T4_55163; less(t120462, get(p_55162, NM(2590), SITE(80865)), 0); }))) {
(void)(T4_55163 = Value(({ Value t120463 = get(p_55162, NM(2590), SITE(80866)); Jmin(num(t120463), num(add(T4_55163, Value(10.0)))); })));
}
}
}
(void)({ const Value t120464 = T4_55163; set(F6_55158, NM(84), t120464, SITE(80867)); t120464; });
(void)({ const Value t120468 = ({ const Value t120467 = get(p_55162, NM(96), SITE(80868)); !t120467.none() ? t120467 : Value(({ double t120466 = (258.0 + (34.0 * num(({ const Value t120465[] = {get(self, NM(86), SITE(80869)), Value(92.0), Value((num(get(self, NM(105), SITE(80870))) / 420.0))}; call(G.noise_30, undefined, t120465, uint32_t(3)); })))); (t120466 * G.RAD5_1283); })); }); set(F6_55158, NM(96), t120468, SITE(80871)); t120468; });
if (truthy(get(p_55162, NM(1591), SITE(80872)))) {
{
Value q2_55173 = ({ const Value t120469[] = {Value(({ double t120473 = (num(({ const Value t120470[] = {get(self, NM(86), SITE(80873)), Value(93.0), Value(({ Value t120471 = add(s2_55155, Value((num(get(self, NM(105), SITE(80874))) * 9.0))); (num(t120471) / num(get(p_55162, NM(1591), SITE(80875)))); }))}; call(G.noise_30, undefined, t120470, uint32_t(3)); })) * 0.8); (t120473 + (num(({ const Value t120472[] = {get(self, NM(86), SITE(80876)), Value(94.0), Value((num(s2_55155) / (num(get(p_55162, NM(1591), SITE(80877))) * 0.3)))}; call(G.noise_30, undefined, t120472, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_28, undefined, t120469, uint32_t(3)); });
(void)({ const Value t120474 = F6_55158; const Value t120476 = get(t120474, NM(83), SITE(80878)); const double t120477 = (num(t120476) * (0.12 + (0.88 * num(q2_55173)))); set(t120474, NM(83), Value(t120477), SITE(80879)); t120477; });
(void)({ const Value t120478 = F6_55158; const Value t120480 = get(t120478, NM(1237), SITE(80880)); const double t120481 = (num(t120480) * num((less(q2_55173, Value(0.6), 1) ? Value(1.0) : ({ const Value t120482[] = {q2_55173, Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t120482, uint32_t(3)); })))); set(t120478, NM(1237), Value(t120481), SITE(80881)); t120481; });
}
}
if (truthy(get(F6_55158, NM(1129), SITE(80882)))) {
(void)({ const Value t120483 = F6_55158; const Value t120485 = get(t120483, NM(1129), SITE(80883)); const double t120486 = (num(t120485) * num(({ const Value t120487[] = {Value(({ double t120490 = (0.78 + (0.34 * num(({ const Value t120488[] = {get(self, NM(86), SITE(80884)), Value(95.0), Value((num(s2_55155) / 900.0))}; call(G.noise_30, undefined, t120488, uint32_t(3)); })))); (t120490 + (0.3 * num(({ const Value t120489[] = {get(self, NM(86), SITE(80885)), Value(96.0), Value((num(s2_55155) / 260.0))}; call(G.noise_30, undefined, t120489, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t120487, uint32_t(1)); }))); set(t120483, NM(1129), Value(t120486), SITE(80886)); t120486; });
}
if (equal(name_55154, TX(6670))) {
{
Value e_55174 = get(self, NM(785), SITE(80887));
(void)({ const Value t120491 = F6_55158; const Value t120493 = get(t120491, NM(245), SITE(80888)); const double t120494 = (num(t120493) * num(({ const Value t120495[] = {Value(1.0), Value(0.07), e_55174}; call(G.mix_26, undefined, t120495, uint32_t(3)); }))); set(t120491, NM(245), Value(t120494), SITE(80889)); t120494; });
(void)({ const Value t120496 = F6_55158; const Value t120498 = get(t120496, NM(83), SITE(80890)); const double t120499 = (num(t120498) * (1.0 - num(e_55174))); set(t120496, NM(83), Value(t120499), SITE(80891)); t120499; });
(void)({ const Value t120501 = ({ const Value t120500[] = {Value(1.0), Value(0.32), e_55174}; call(G.mix_26, undefined, t120500, uint32_t(3)); }); set(F6_55158, NM(171), t120501, SITE(80892)); t120501; });
(void)({ const Value t120503 = ({ const Value t120502[] = {get(F6_55158, NM(1235), SITE(80893)), Value(0.2), e_55174}; call(G.mix_26, undefined, t120502, uint32_t(3)); }); set(F6_55158, NM(1235), t120503, SITE(80894)); t120503; });
(void)({ const Value t120505 = ({ const Value t120504[] = {get(F6_55158, NM(1236), SITE(80895)), Value(0.2), e_55174}; call(G.mix_26, undefined, t120504, uint32_t(3)); }); set(F6_55158, NM(1236), t120505, SITE(80896)); t120505; });
(void)({ const Value t120507 = ({ const Value t120506[] = {get(F6_55158, NM(170), SITE(80897)), Value(0.5), e_55174}; call(G.mix_26, undefined, t120506, uint32_t(3)); }); set(F6_55158, NM(170), t120507, SITE(80898)); t120507; });
(void)({ const Value t120509 = ({ const Value t120508[] = {get(F6_55158, NM(445), SITE(80899)), Value(0.8), e_55174}; call(G.mix_26, undefined, t120508, uint32_t(3)); }); set(F6_55158, NM(445), t120509, SITE(80900)); t120509; });
(void)({ const Value t120511 = ({ const Value t120510[] = {get(F6_55158, NM(275), SITE(80901)), Value(0.1), e_55174}; call(G.mix_26, undefined, t120510, uint32_t(3)); }); set(F6_55158, NM(275), t120511, SITE(80902)); t120511; });
(void)({ const Value t120512 = F6_55158; const Value t120514 = get(t120512, NM(1238), SITE(80903)); const double t120515 = (num(t120514) * (1.0 - num(e_55174))); set(t120512, NM(1238), Value(t120515), SITE(80904)); t120515; });
if (({ Value t120516 = get(self, NM(1118), SITE(80905)); less(t120516, Value((G.EYE3_1305 + 100.0)), 1); })) {
(void)({ const Value t120517 = F6_55158; const Value t120519 = get(t120517, NM(96), SITE(80906)); const Value t120520 = add(t120519, Value(M_PI)); set(t120517, NM(96), t120520, SITE(80907)); t120520; });
}
}
}
return F6_55158;
}
// seat 46321
Value w8799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55386 = c[0]; Value col_55387 = c[1]; Value y_55388 = c[2]; 
(void)({ const Value t121251 = col_55387; set(c2_55386, NM(140), t121251, SITE(81615)); t121251; });
Value w_55389 = get(c2_55386, NM(144), SITE(81616));
(void)({ const double t121252 = Jmax(0.07, (num(w_55389) * 1.3)); set(c2_55386, NM(144), Value(t121252), SITE(81617)); t121252; });
(void)({ const Value t121253 = c2_55386; invoke(t121253, NM(141), SITE(81618), nullptr, uint32_t(0)); });
(void)({ const Value t121254 = c2_55386; ({ const Value t121255[] = {Value((-0.22)), y_55388}; invoke(t121254, NM(148), SITE(81619), t121255, uint32_t(2)); }); });
(void)({ const Value t121256 = c2_55386; ({ const Value t121257[] = {Value((-0.18)), add(y_55388, Value(0.45))}; invoke(t121256, NM(147), SITE(81620), t121257, uint32_t(2)); }); });
(void)({ const Value t121258 = c2_55386; ({ const Value t121259[] = {Value((-0.3)), add(y_55388, Value(0.95))}; invoke(t121258, NM(147), SITE(81621), t121259, uint32_t(2)); }); });
(void)({ const Value t121260 = c2_55386; ({ const Value t121261[] = {Value(0.24), y_55388}; invoke(t121260, NM(148), SITE(81622), t121261, uint32_t(2)); }); });
(void)({ const Value t121262 = c2_55386; ({ const Value t121263[] = {Value(0.2), add(y_55388, Value(0.45))}; invoke(t121262, NM(147), SITE(81623), t121263, uint32_t(2)); }); });
(void)({ const Value t121264 = c2_55386; ({ const Value t121265[] = {Value((-0.18)), add(y_55388, Value(0.45))}; invoke(t121264, NM(147), SITE(81624), t121265, uint32_t(2)); }); });
(void)({ const Value t121266 = c2_55386; ({ const Value t121267[] = {Value(0.2), add(y_55388, Value(0.45))}; invoke(t121266, NM(148), SITE(81625), t121267, uint32_t(2)); }); });
(void)({ const Value t121268 = c2_55386; ({ const Value t121269[] = {Value(0.2), add(y_55388, Value(0.66))}; invoke(t121268, NM(147), SITE(81626), t121269, uint32_t(2)); }); });
(void)({ const Value t121270 = c2_55386; ({ const Value t121271[] = {Value((-0.23)), add(y_55388, Value(0.66))}; invoke(t121270, NM(147), SITE(81627), t121271, uint32_t(2)); }); });
(void)({ const Value t121272 = c2_55386; invoke(t121272, NM(145), SITE(81628), nullptr, uint32_t(0)); });
(void)({ const Value t121273 = w_55389; set(c2_55386, NM(144), t121273, SITE(81629)); t121273; });
return undefined;
}
// dwarf 46498
Value w8810(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55454 = c[0]; Value P14_55455 = c[1]; Value y_55456 = c[2]; Value t121503 = c[3]; if (t121503.undef()) t121503 = Value(1.0); Value k_55457 = t121503; 
(void)({ const Value t121504 = c2_55454; invoke(t121504, NM(54), SITE(81765), nullptr, uint32_t(0)); });
(void)({ const Value t121505 = c2_55454; ({ const Value t121506[] = {Value(0.0), y_55456}; invoke(t121505, NM(165), SITE(81766), t121506, uint32_t(2)); }); });
(void)({ const Value t121507 = c2_55454; ({ const Value t121508[] = {k_55457, k_55457}; invoke(t121507, NM(137), SITE(81767), t121508, uint32_t(2)); }); });
(void)({ const Value t121510 = ({ const Value t121509[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P14_55455, undefined, t121509, uint32_t(1)); }); set(c2_55454, NM(49), t121510, SITE(81768)); t121510; });
(void)({ const Value t121511 = c2_55454; invoke(t121511, NM(141), SITE(81769), nullptr, uint32_t(0)); });
(void)({ const Value t121512 = c2_55454; ({ const Value t121513[] = {Value((-0.17)), Value(0.0)}; invoke(t121512, NM(148), SITE(81770), t121513, uint32_t(2)); }); });
(void)({ const Value t121514 = c2_55454; ({ const Value t121515[] = {Value((-0.14)), Value(0.32)}; invoke(t121514, NM(147), SITE(81771), t121515, uint32_t(2)); }); });
(void)({ const Value t121516 = c2_55454; ({ const Value t121517[] = {Value(0.12), Value(0.32)}; invoke(t121516, NM(147), SITE(81772), t121517, uint32_t(2)); }); });
(void)({ const Value t121518 = c2_55454; ({ const Value t121519[] = {Value(0.16), Value(0.0)}; invoke(t121518, NM(147), SITE(81773), t121519, uint32_t(2)); }); });
(void)({ const Value t121520 = c2_55454; invoke(t121520, NM(146), SITE(81774), nullptr, uint32_t(0)); });
(void)({ const Value t121521 = c2_55454; invoke(t121521, NM(143), SITE(81775), nullptr, uint32_t(0)); });
(void)({ const Value t121522 = c2_55454; invoke(t121522, NM(145), SITE(81776), nullptr, uint32_t(0)); });
(void)({ const Value t121524 = ({ const Value t121523[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P14_55455, undefined, t121523, uint32_t(1)); }); set(c2_55454, NM(49), t121524, SITE(81777)); t121524; });
(void)({ const Value t121525 = c2_55454; invoke(t121525, NM(141), SITE(81778), nullptr, uint32_t(0)); });
(void)({ const Value t121526 = c2_55454; ({ const Value t121527[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU25_1311)}; invoke(t121526, NM(158), SITE(81779), t121527, uint32_t(5)); }); });
(void)({ const Value t121528 = c2_55454; invoke(t121528, NM(143), SITE(81780), nullptr, uint32_t(0)); });
(void)({ const Value t121530 = ({ const Value t121529[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P14_55455, undefined, t121529, uint32_t(1)); }); set(c2_55454, NM(49), t121530, SITE(81781)); t121530; });
(void)({ const Value t121531 = c2_55454; invoke(t121531, NM(141), SITE(81782), nullptr, uint32_t(0)); });
(void)({ const Value t121532 = c2_55454; ({ const Value t121533[] = {Value((-0.06)), Value(0.38)}; invoke(t121532, NM(148), SITE(81783), t121533, uint32_t(2)); }); });
(void)({ const Value t121534 = c2_55454; ({ const Value t121535[] = {Value(0.12), Value(0.4)}; invoke(t121534, NM(147), SITE(81784), t121535, uint32_t(2)); }); });
(void)({ const Value t121536 = c2_55454; ({ const Value t121537[] = {Value(0.07), Value(0.2)}; invoke(t121536, NM(147), SITE(81785), t121537, uint32_t(2)); }); });
(void)({ const Value t121538 = c2_55454; invoke(t121538, NM(146), SITE(81786), nullptr, uint32_t(0)); });
(void)({ const Value t121539 = c2_55454; invoke(t121539, NM(143), SITE(81787), nullptr, uint32_t(0)); });
(void)({ const Value t121541 = ({ const Value t121540[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P14_55455, undefined, t121540, uint32_t(1)); }); set(c2_55454, NM(49), t121541, SITE(81788)); t121541; });
(void)({ const Value t121542 = c2_55454; invoke(t121542, NM(141), SITE(81789), nullptr, uint32_t(0)); });
(void)({ const Value t121543 = c2_55454; ({ const Value t121544[] = {Value((-0.12)), Value(0.44)}; invoke(t121543, NM(148), SITE(81790), t121544, uint32_t(2)); }); });
(void)({ const Value t121545 = c2_55454; ({ const Value t121546[] = {Value(0.13), Value(0.44)}; invoke(t121545, NM(147), SITE(81791), t121546, uint32_t(2)); }); });
(void)({ const Value t121547 = c2_55454; ({ const Value t121548[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t121547, NM(329), SITE(81792), t121548, uint32_t(4)); }); });
(void)({ const Value t121549 = c2_55454; invoke(t121549, NM(146), SITE(81793), nullptr, uint32_t(0)); });
(void)({ const Value t121550 = c2_55454; invoke(t121550, NM(143), SITE(81794), nullptr, uint32_t(0)); });
(void)({ const Value t121551 = c2_55454; invoke(t121551, NM(145), SITE(81795), nullptr, uint32_t(0)); });
(void)({ const Value t121552 = c2_55454; invoke(t121552, NM(141), SITE(81796), nullptr, uint32_t(0)); });
(void)({ const Value t121553 = c2_55454; ({ const Value t121554[] = {Value(0.1), Value(0.24)}; invoke(t121553, NM(148), SITE(81797), t121554, uint32_t(2)); }); });
(void)({ const Value t121555 = c2_55454; ({ const Value t121556[] = {Value(0.62), Value(0.56)}; invoke(t121555, NM(147), SITE(81798), t121556, uint32_t(2)); }); });
(void)({ const Value t121557 = c2_55454; ({ const Value t121558[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t121557, NM(329), SITE(81799), t121558, uint32_t(4)); }); });
(void)({ const Value t121559 = c2_55454; invoke(t121559, NM(145), SITE(81800), nullptr, uint32_t(0)); });
(void)({ const Value t121560 = c2_55454; invoke(t121560, NM(61), SITE(81801), nullptr, uint32_t(0)); });
return undefined;
}
// w 48102
Value w8934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_56612 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t124009 = c[0]; if (t124009.undef()) t124009 = Value(0.0); Value m3_56629 = t124009; 
return Value(Jmax(num(m3_56629), ({ double t124010 = (0.9 / num(get(self, NM(117), SITE(83844)))); (t124010 / std::sqrt(num(get(_Pen_56612->v, NM(88), SITE(83845))))); })));
}
// function 49193
Value w9075(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_57106 = c.fn->held_()[0];  Value p2_57110 = c[0]; 
return ({ const Value t125246[] = {p2_57110, Value((num(h4_57106) * 0.085))}; call(G.spud_1410, undefined, t125246, uint32_t(2)); });
}
// function 49227
Value w9083(const Call& c) { (void)c;     Value p3_57134 = c[0]; 
(void)({ const Value t125316 = p3_57134; ({ const Value t125317[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5670), Value(0.05)}; invoke(t125316, NM(168), SITE(84591), t125317, uint32_t(3)); }); });
(void)({ const Value t125318 = p3_57134; ({ const Value t125319[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1619)}; invoke(t125318, NM(108), SITE(84592), t125319, uint32_t(5)); }); });
(void)({ const Value t125320 = p3_57134; ({ const Value t125321[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t125320, NM(288), SITE(84593), t125321, uint32_t(5)); }); });
return undefined;
}
// function 50561
Value w9139(const Call& c) { (void)c;     Value r_57456 = c[0]; 
return element(r_57456, 0.0);
}
// bush 51748
Value w9214(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57827 = c[0]; 
Value l_57828 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_57829 = (3.0 + Jmod(num(s2_57827), 3.0)); double p_57830 = (num(({ const Value t126660[] = {s2_57827, Value(7.0)}; call(G.hash_29, undefined, t126660, uint32_t(2)); })) * 0.8); double tilt2_57831 = ((num(({ const Value t126661[] = {s2_57827, Value(8.0)}; call(G.hash_29, undefined, t126661, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_57832 = 0.0;
for (; (i_57832 <= 16.0); (i_57832 = (i_57832 + 1.0))) {
{
double a2_57833 = (M_PI * (1.0 - (i_57832 / 16.0))); double r_57834 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_57829 * a2_57833) + p_57830))))) + (0.05 * (num(({ const Value t126663[] = {s2_57827, Value(i_57832)}; call(G.hash_29, undefined, t126663, uint32_t(2)); })) - 0.5)));
(void)({ const Value t126664 = l_57828; ({ const Value t126665[] = {listed({Value(((std::cos(a2_57833) * r_57834) * 0.66)), Value((((Jpow(std::sin(a2_57833), 0.7) * r_57834) * (0.92 + (tilt2_57831 * std::cos(a2_57833)))) + 0.02))})}; invoke(t126664, NM(5), SITE(85500), t126665, uint32_t(1)); }); });
}
} }
(void)({ const Value t126666 = l_57828; ({ const Value t126667[] = {listed({Value(0.5), Value(0.0)})}; invoke(t126666, NM(5), SITE(85501), t126667, uint32_t(1)); }); });
return l_57828;
}
// shape5 56945
Value w9321(const Call& c) { Globals& G = *now_; (void)c;     Value X_58560 = c[0]; Value z_58561 = c[1]; Value base9_58562 = c[2]; Value k_58563 = c[3]; Value sd_58564 = c[4]; 
Value n3_58565 = ({ const Value t128555[] = {sd_58564, add(Value(1460.0), k_58563), Value((num(X_58560) / ((num(z_58561) * 0.4) + 160.0)))}; call(G.noise_30, undefined, t128555, uint32_t(3)); }); Value g_58566 = ({ const Value t128556[] = {sd_58564, add(Value(1461.0), k_58563), Value((num(X_58560) / ((num(z_58561) * 0.1) + 40.0)))}; call(G.noise_30, undefined, t128556, uint32_t(3)); }); double off3_58567 = Jmax(0.0, (num(z_58561) - 62.0)); double a2_58568 = ((0.185 * Jmin(off3_58567, 170.0)) + ((1.4 * num(n3_58565)) * Jmin(1.0, (off3_58567 / 60.0)))); double b_58569 = ({ double t128558 = ({ double t128557 = Jmax(0.0, (num(z_58561) - 250.0)); (t128557 * (0.15 + (0.09 * num(n3_58565)))); }); (t128558 + ((0.02 * Jmin(num(z_58561), 900.0)) * num(g_58566))); });
return (less(z_58561, Value(62.0), 0) ? base9_58562 : ({ Value t128559 = add(base9_58562, Value(a2_58568)); add(t128559, Value(Jmin(b_58569, (90.0 + (40.0 * num(n3_58565)))))); }));
}
// single 57369
Value w9382(const Call& c) { (void)c;     Value f3_58842 = c[0]; 
return Value(function(w9383, "", 3, {f3_58842}, 2));
}
// function 57412
Value w9392(const Call& c) { (void)c;     Value R3_58887 = c[0]; 
return Value((truthy(get(R3_58887, NM(2762), SITE(87122))) ? 1.0 : 0.0));
}
// applecrates 58146
Value w9465(const Call& c) { Globals& G = *now_; (void)c;     Value K_59168 = c[0]; Value q2_59169 = c[1]; Value T4_59170 = c[2]; 
Value P14_59171 = f92(K_59168, T4_59170, undefined);
{ double e_59172 = 0.0;
for (; (e_59172 < 5.0); (e_59172 = (e_59172 + 1.0))) {
{ double u_59173 = 0.0;
for (; ({ double t129858 = u_59173; (t129858 < ((e_59172 < 2.0) ? 3.0 : ((e_59172 < 4.0) ? 2.0 : 1.0))); }); (u_59173 = (u_59173 + 1.0))) {
{
(void)({ const Value t129859 = P14_59171; ({ const Value t129860[] = {Value(((-3.0) + (e_59172 * 1.35))), Value((u_59173 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t129859, NM(212), SITE(87433), t129860, uint32_t(5)); }); });
(void)({ const Value t129861 = P14_59171; ({ const Value t129862[] = {Value(((-2.9) + (e_59172 * 1.35))), Value(((u_59173 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_59172) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t129861, NM(212), SITE(87434), t129862, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t129863[] = {K_59168}; call(G.out4_1695, undefined, t129863, uint32_t(1)); }))) {
{
(void)({ const Value t129864[] = {K_59168, q2_59169, Value((-4.4)), made(SHAPE(1547), {Value(1.0), TX(616), Value(2.0), TX(6348)})}; call(G.one3_1698, undefined, t129864, uint32_t(4)); });
(void)({ const Value t129865 = K_59168; ({ const Value t129866[] = {made(SHAPE(1548), {TX(1781), add(get(q2_59169, NM(64), SITE(87435)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(7090), Value(0.0)}), get(q2_59169, NM(88), SITE(87436)), Value(function(w9466, "", 1, {K_59168, q2_59169}, 2))}; invoke(t129865, NM(1455), SITE(87437), t129866, uint32_t(3)); }); });
}
}
return undefined;
}
// species 61797
Value w9781(const Call& c) { (void)c;     Value r_60652 = c[0]; 
return (less(r_60652, Value(0.74), 0) ? listed({TX(7447), Value(17.0), Value(34.0)}) : (less(r_60652, Value(0.86), 0) ? listed({TX(92), Value(12.0), Value(24.0)}) : listed({TX(97), Value(0.8), Value(3.6)})));
}
// mod 62414
Value w9807(const Call& c) { (void)c;     Value a2_60723 = c[0]; Value n3_60724 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_60723), num(n3_60724))), n3_60724)), num(n3_60724)));
}
// function 63057
Value w9877(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61177 = c.fn->held_()[0]; const Value T4_61179 = c.fn->held_()[1]; const Value i_61178 = c.fn->held_()[2];   
Value P14_61180 = ({ const Value t134727[] = {K_61177, T4_61179}; call(G.kit3_1880, undefined, t134727, uint32_t(2)); }); Value Q_61181 = ({ const Value t134728[] = {K_61177, get(T4_61179, NM(90), SITE(90393)), get(T4_61179, NM(33), SITE(90394)), get(T4_61179, NM(200), SITE(90395)), get(T4_61179, NM(204), SITE(90396))}; call(G.pen4_1731, undefined, t134728, uint32_t(5)); }); Value C5_61182 = ({ Value t134730 = G.NEON2_1728; element(t134730, ({ Value t134729 = listed({TX(2052), TX(1968), TX(2050)}); element(t134729, Jmod(num(get(i_61178, NM(86), SITE(90397))), 3.0)); })); }); Value q2_61183 = ({ Value t134731 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t134731, Jmod(num(get(i_61178, NM(86), SITE(90398))), 3.0)); });
(void)({ const Value t134732 = P14_61180; ({ const Value t134733[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_61183}; invoke(t134732, NM(212), SITE(90399), t134733, uint32_t(5)); }); });
(void)({ const Value t134734 = P14_61180; ({ const Value t134735[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t134734, NM(212), SITE(90400), t134735, uint32_t(5)); }); });
(void)({ const Value t134736 = P14_61180; ({ const Value t134737[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_61183}; invoke(t134736, NM(212), SITE(90401), t134737, uint32_t(5)); }); });
(void)({ const Value t134738 = P14_61180; ({ const Value t134739[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t134738, NM(219), SITE(90402), t134739, uint32_t(5)); }); });
(void)({ const Value t134740 = P14_61180; ({ const Value t134741[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_61178, NM(86), SITE(90403))}; invoke(t134740, NM(222), SITE(90404), t134741, uint32_t(9)); }); });
(void)({ const Value t134742 = P14_61180; ({ const Value t134743[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t134742, NM(212), SITE(90405), t134743, uint32_t(5)); }); });
(void)({ const Value t134744 = P14_61180; ({ const Value t134745[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t134744, NM(212), SITE(90406), t134745, uint32_t(5)); }); });
(void)({ const Value t134746[] = {K_61177, Q_61181, ({ Value t134747 = listed({TX(7496), TX(7497), TX(7498)}); element(t134747, Jmod(num(get(i_61178, NM(86), SITE(90407))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C5_61182, Value(1.0)}; call(G.neonText_1734, undefined, t134746, uint32_t(8)); });
(void)({ const Value t134748 = P14_61180; ({ const Value t134749[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t134750 = K_61177; ({ const Value t134751[] = {({ const Value t134752 = K_61177; ({ const Value t134753[] = {({ const Value t134754 = get(K_61177, NM(154), SITE(90408)); ({ const Value t134755[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t134754, NM(237), SITE(90409), t134755, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t134756 = get(K_61177, NM(154), SITE(90410)); ({ const Value t134757[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t134756, NM(81), SITE(90411), t134757, uint32_t(4)); }); }))))}; invoke(t134752, NM(199), SITE(90412), t134753, uint32_t(3)); }); })}; invoke(t134750, NM(198), SITE(90413), t134751, uint32_t(1)); }); })}; invoke(t134748, NM(212), SITE(90414), t134749, uint32_t(5)); }); });
{ double e_61184 = 0.0;
for (; (e_61184 < 12.0); (e_61184 = (e_61184 + 1.0))) {
(void)({ const Value t134759 = P14_61180; ({ const Value t134760[] = {Value(((-9.4) + (e_61184 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t134761 = (num(get(K_61177, NM(105), SITE(90415))) * 2.0); (t134761 - e_61184); })))))}; invoke(t134759, NM(225), SITE(90416), t134760, uint32_t(5)); }); });
} }
for (Walk t134762(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t134762.next();) { Value a2_61185 = t134762.now();
(void)({ const Value t134763[] = {P14_61180, a2_61185, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_61185)) & i32(15.0)))}; call(G.palm_1614, undefined, t134763, uint32_t(5)); });
}
(void)({ const Value t134764 = P14_61180; ({ const Value t134765[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P14_61180, NM(205), SITE(90417))}; invoke(t134764, NM(212), SITE(90418), t134765, uint32_t(5)); }); });
(void)({ const Value t134766 = P14_61180; ({ const Value t134767[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P14_61180, NM(205), SITE(90419))}; invoke(t134766, NM(212), SITE(90420), t134767, uint32_t(5)); }); });
(void)({ const Value t134768 = P14_61180; ({ const Value t134769[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t134768, NM(212), SITE(90421), t134769, uint32_t(5)); }); });
(void)({ const Value t134770[] = {K_61177, Q_61181, TX(7499), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_1728, NM(878), SITE(90422))}; call(G.neonText_1734, undefined, t134770, uint32_t(7)); });
(void)({ const Value t134771[] = {K_61177, Q_61181, TX(7500), Value(47.2), Value(14.6), Value(2.4), C5_61182, ({ const Value t134772[] = {K_61177, get(i_61178, NM(86), SITE(90423))}; call(G.flick_1735, undefined, t134772, uint32_t(2)); })}; call(G.neonText_1734, undefined, t134771, uint32_t(8)); });
return undefined;
}
// haultruck 64820
Value w10071(const Call& c) { Globals& G = *now_; (void)c;     Value K_62278 = c[0]; Value q2_62279 = c[1]; Value T4_62280 = c[2]; 
Value P14_62281 = f92(K_62278, T4_62280, made(SHAPE(177), {Value((less(({ const Value t137627 = T4_62280; ({ const Value t137628[] = {Value(1.0)}; invoke(t137627, NM(108), SITE(92195), t137628, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t137629 = T4_62280; ({ const Value t137630[] = {get(T4_62280, NM(0), SITE(92196)), get(T4_62280, NM(33), SITE(92197)), Value(7.0)}; invoke(t137629, NM(289), SITE(92198), t137630, uint32_t(3)); }); });
(void)f2477(P14_62281, Value(0.0), 0.0, 1.0, less(({ const Value t137631 = T4_62280; ({ const Value t137632[] = {Value(2.0)}; invoke(t137631, NM(108), SITE(92199), t137632, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t137633[] = {K_62278}; call(G.out5_1903, undefined, t137633, uint32_t(1)); }))) {
{
(void)({ const Value t137634[] = {K_62278, q2_62279, Value((8.4 * num(get(P14_62281, NM(96), SITE(92200))))), made(SHAPE(1636), {Value((-num(get(P14_62281, NM(96), SITE(92201))))), Value(4.0), TX(7584), TX(7585)})}; call(G.one4_1906, undefined, t137634, uint32_t(4)); });
if (less(({ const Value t137635 = T4_62280; ({ const Value t137636[] = {Value(3.0)}; invoke(t137635, NM(108), SITE(92202), t137636, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t137637[] = {K_62278, q2_62279, Value((9.4 * num(get(P14_62281, NM(96), SITE(92203))))), made(SHAPE(1638), {Value((-num(get(P14_62281, NM(96), SITE(92204))))), Value(4.0), TX(7495), TX(7586), TX(49)}), Value(1.0)}; call(G.one4_1906, undefined, t137637, uint32_t(5)); });
}
}
}
return undefined;
}
// cattletrail 65090
Value w10101(const Call& c) { Globals& G = *now_; (void)c;     Value K_62461 = c[0]; Value q2_62462 = c[1]; Value T4_62463 = c[2]; 
Value g_62464 = ({ const Value t138096[] = {K_62461, Value(90.0), Value(1.1), Value((num(({ const Value t138097 = T4_62463; ({ const Value t138098[] = {Value(1.0)}; invoke(t138097, NM(108), SITE(92490), t138098, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t138096, uint32_t(4)); }); Value d_62465 = ({ const Value t138099 = get(g_62464, NM(96), SITE(92491)); truthy(t138099) ? t138099 : Value(1.0); });
{ double e_62466 = 0.0;
for (; (e_62466 < 11.0); (e_62466 = (e_62466 + 1.0))) {
(void)({ const Value t138101 = K_62461; ({ const Value t138102[] = {(less(({ const Value t138103[] = {get(q2_62462, NM(92), SITE(92492)), Value(e_62466), Value(4.0)}; call(G.hash_29, undefined, t138103, uint32_t(3)); }), Value(0.2), 0) ? TX(1809) : TX(441)), Value(({ Value t138107 = ({ Value t138104 = get(q2_62462, NM(64), SITE(92493)); add(t138104, get(g_62464, NM(0), SITE(92494))); }); (num(t138107) - (num(d_62465) * num(({ double t138106 = (e_62466 * 2.5); add(Value(t138106), ({ const Value t138105[] = {get(q2_62462, NM(92), SITE(92495)), Value(e_62466)}; call(G.hash_29, undefined, t138105, uint32_t(2)); })); })))); })), ({ Value t138109 = get(q2_62462, NM(88), SITE(92496)); add(t138109, Value((2.2 * num(({ const Value t138108[] = {get(q2_62462, NM(92), SITE(92497)), Value(e_62466), Value(2.0)}; call(G.hash_29, undefined, t138108, uint32_t(3)); }))))); }), made(SHAPE(1647), {d_62465, Value(({ double t138110 = (num(get(K_62461, NM(105), SITE(92498))) * 2.6); (t138110 + (e_62466 * 1.3)); })), ({ Value t138111 = listed({TX(970), TX(7508), TX(944), TX(7554)}); element(t138111, Jmod(e_62466, 4.0)); }), ((Jmod(e_62466, 4.0) == 1.0) ? TX(7170) : ({ 0.0; undefined; })), ({ Value t138112 = get(K_62461, NM(105), SITE(92499)); add(t138112, Value(e_62466)); })})}; invoke(t138101, NM(928), SITE(92500), t138102, uint32_t(4)); }); });
} }
(void)f2480(K_62461, q2_62462, ({ Value t138113 = get(g_62464, NM(0), SITE(92501)); (num(t138113) - (num(d_62465) * 30.6)); }), d_62465, 1.1, T4_62463, MISSING);
(void)({ const Value t138114 = K_62461; ({ const Value t138115[] = {TX(503), Value(({ Value t138117 = ({ Value t138116 = get(q2_62462, NM(64), SITE(92502)); add(t138116, get(g_62464, NM(0), SITE(92503))); }); (num(t138117) - (num(d_62465) * 28.0)); })), get(q2_62462, NM(88), SITE(92504)), made(SHAPE(1552), {d_62465, Value((num(get(K_62461, NM(105), SITE(92505))) * 6.0)), TX(2103)})}; invoke(t138114, NM(928), SITE(92506), t138115, uint32_t(4)); }); });
return undefined;
}
// snow 66106
Value w10181(const Call& c) { (void)c;     Value d_62976 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_62976) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// umbrella4 66510
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63029 = c[0]; 
double lean5_63031 = (0.12 * (num(f10201(1.0, s2_63029)) - 0.5)); Value L3_63032 = Value(array()); Value W8_63033 = listed({({ const Value t139506[] = {Value(0.0), Value(0.0), Value((lean5_63031 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_1957, undefined, t139506, uint32_t(6)); })}); double n3_63034 = (3.0 + double(i32((num(f10201(2.0, s2_63029)) * 2.6)) | i32(0.0))); double y02_63035 = (0.74 + (0.06 * num(f10201(3.0, s2_63029))));
{ double i_63037 = 0.0;
for (; (i_63037 < n3_63034); (i_63037 = (i_63037 + 1.0))) {
{
double u_63038 = ((n3_63034 > 1.0) ? (((i_63037 / (n3_63034 - 1.0)) * 2.0) - 1.0) : 0.0); double x_63039 = (lean5_63031 + (u_63038 * (0.46 + (0.14 * num(f10201(4.0, s2_63029)))))); double y_63040 = ((y02_63035 - ((0.05 * u_63038) * u_63038)) + (0.06 * num(f10201((10.0 + i_63037), s2_63029))));
(void)({ const Value t139508 = W8_63033; ({ const Value t139509[] = {({ const Value t139510[] = {Value((lean5_63031 * 0.6)), Value(0.33), Value((x_63039 * 0.55)), Value((y02_63035 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_1957, undefined, t139510, uint32_t(6)); }), ({ const Value t139511[] = {Value((x_63039 * 0.55)), Value((y02_63035 - 0.16)), Value(x_63039), Value((y_63040 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_1957, undefined, t139511, uint32_t(6)); })}; invoke(t139508, NM(5), SITE(93351), t139509, uint32_t(2)); }); });
(void)({ const Value t139512 = L3_63032; ({ const Value t139513[] = {({ const Value t139514[] = {Value(({ double t139515 = (num(s2_63029) * 9.0); (t139515 + i_63037); })), Value(x_63039), Value(y_63040), Value((0.27 + (0.12 * num(f10201((20.0 + i_63037), s2_63029))))), Value((0.13 + (0.07 * num(f10201((30.0 + i_63037), s2_63029)))))}; call(G.cushion_1959, undefined, t139514, uint32_t(5)); })}; invoke(t139512, NM(5), SITE(93352), t139513, uint32_t(1)); }); });
}
} }
(void)({ const Value t139516 = L3_63032; ({ const Value t139517[] = {({ const Value t139518[] = {Value(((num(s2_63029) * 9.0) + 8.0)), Value(lean5_63031), Value((y02_63035 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_1959, undefined, t139518, uint32_t(5)); })}; invoke(t139516, NM(5), SITE(93353), t139517, uint32_t(1)); }); });
return ({ const Value t139519[] = {({ const Value t139520[] = {L3_63032, W8_63033}; call(G.many2_1956, undefined, t139520, uint32_t(2)); }), G.flat3_1961}; call(G.far3_1960, undefined, t139519, uint32_t(2)); });
}
// grow3 66668
Value f10226(double x_63209, double y_63210, double a2_63211, double r_63212, double deep4_63213, Value W8_63206, Value L3_63205, Value s2_63203) { Globals& G = *now_; 
double X_63214 = (x_63209 + (std::sin(a2_63211) * r_63212)); double Y_63215 = (y_63210 + (std::cos(a2_63211) * r_63212));
(void)({ const Value t139730 = W8_63206; ({ const Value t139731[] = {({ const Value t139732[] = {Value(x_63209), Value(y_63210), Value(X_63214), Value(Y_63215), Value((0.012 + (0.009 * deep4_63213))), Value((0.009 + (0.007 * deep4_63213)))}; call(G.stick2_1957, undefined, t139732, uint32_t(6)); })}; invoke(t139730, NM(5), SITE(93395), t139731, uint32_t(1)); }); });
if (truthy(deep4_63213)) {
for (Walk t139733(listed({Value((-1.0)), Value(1.0)})); t139733.next();) { Value d_63216 = t139733.now();
(void)f10226(X_63214, Y_63215, ((a2_63211 * 0.8) + (num(d_63216) * (0.34 + (0.12 * num(f10225(lengthOf(W8_63206, SITE(93396)), s2_63203)))))), (r_63212 * 0.74), (deep4_63213 - 1.0), W8_63206, L3_63205, s2_63203);
}
} else {
{ double e_63217 = 0.0;
for (; (e_63217 < 7.0); (e_63217 = (e_63217 + 1.0))) {
{
double q2_63218 = ((-1.6) + ((3.2 * e_63217) / 6.0));
(void)({ const Value t139735 = L3_63205; ({ const Value t139736[] = {listed({listed({Value((X_63214 - 0.012)), Value(Y_63215)}), listed({Value((X_63214 + (std::sin(q2_63218) * 0.1))), Value((Y_63215 + (std::cos(q2_63218) * 0.09)))}), listed({Value((X_63214 + 0.012)), Value(Y_63215)})})}; invoke(t139735, NM(5), SITE(93397), t139736, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// function 67268
Value w10336(const Call& c) { (void)c;   const Value T4_63601 = c.fn->held_()[0];  Value o_63607 = c[0]; 
return ({ const Value t140452 = T4_63601; ({ const Value t140453[] = {o_63607}; invoke(t140452, NM(143), SITE(93798), t140453, uint32_t(1)); }); });
}
// inside6 67603
Value w10375(const Call& c) { Globals& G = *now_; (void)c;     Value K_63809 = c[0]; Value s2_63810 = c[1]; 
return ({ const Value t141152 = get(K_63809, NM(154), SITE(94235)); ({ const Value t141153[] = {({ const Value t141154[] = {s2_63810, Value(773.0)}; call(G.hash_29, undefined, t141154, uint32_t(2)); }), ({ const Value t141155[] = {s2_63810, Value(774.0)}; call(G.hash_29, undefined, t141155, uint32_t(2)); })}; invoke(t141152, NM(239), SITE(94236), t141153, uint32_t(2)); }); });
}
// baobab 67693
Value w10388(const Call& c) { Globals& G = *now_; (void)c;     Value K_63894 = c[0]; Value i_63895 = c[1]; Value T4_63896 = c[2]; 
if (!truthy(({ const Value t141324[] = {K_63894, i_63895, Value((-14.0)), Value(14.0)}; call(G.wide2_2020, undefined, t141324, uint32_t(4)); }))) {
return undefined;
}
Value P14_63897 = ({ const Value t141325[] = {K_63894, i_63895, T4_63896}; call(G.at5_2019, undefined, t141325, uint32_t(3)); }); double h4_63898 = (11.0 + (4.0 * num(({ const Value t141326 = T4_63896; ({ const Value t141327[] = {Value(1.0)}; invoke(t141326, NM(108), SITE(94360), t141327, uint32_t(1)); }); })))); double w_63899 = (2.1 + (0.8 * num(({ const Value t141328 = T4_63896; ({ const Value t141329[] = {Value(2.0)}; invoke(t141328, NM(108), SITE(94361), t141329, uint32_t(1)); }); })))); Value bark2_63900 = ({ const Value t141330 = T4_63896; ({ const Value t141331[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t141330, NM(206), SITE(94362), t141331, uint32_t(1)); }); }); Value ends4_63902 = Value(array());
(void)({ Value t141333; t141333 = ({ const Value t141334 = T4_63896; const Value t141335 = get(t141334, NM(289), SITE(94363)); if (t141335.none()) goto L141332; ({ const Value t141336[] = {({ const Value t141337 = P14_63897; ({ const Value t141338[] = {Value(0.0)}; invoke(t141337, NM(90), SITE(94364), t141338, uint32_t(1)); }); }), ({ const Value t141339 = P14_63897; ({ const Value t141340[] = {Value(0.0)}; invoke(t141339, NM(207), SITE(94365), t141340, uint32_t(1)); }); }), Value(4.0)}; call(t141335, t141334, t141336, uint32_t(3)); }); }); L141332: t141333; });
for (Walk t141341(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t141341.next();) { Value a2_63913 = t141341.now();
(void)f10389(((num(a2_63913) * w_63899) * 0.62), (h4_63898 * 0.56), a2_63913, ((h4_63898 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_63913))))), 0.62, 2.0, P14_63897, bark2_63900, T4_63896, ends4_63902);
}
(void)({ const Value t141342 = P14_63897; ({ const Value t141343[] = {listed({listed({Value(((-w_63899) * 1.3)), Value(0.0)}), listed({Value((-w_63899)), Value((h4_63898 * 0.06))}), listed({Value(((-w_63899) * 0.92)), Value((h4_63898 * 0.2))}), listed({Value(((-w_63899) * 0.98)), Value((h4_63898 * 0.36))}), listed({Value(((-w_63899) * 0.8)), Value((h4_63898 * 0.5))}), listed({Value(((-w_63899) * 0.5)), Value((h4_63898 * 0.6))}), listed({Value(((-w_63899) * 0.16)), Value((h4_63898 * 0.57))}), listed({Value((w_63899 * 0.2)), Value((h4_63898 * 0.61))}), listed({Value((w_63899 * 0.58)), Value((h4_63898 * 0.57))}), listed({Value((w_63899 * 0.84)), Value((h4_63898 * 0.48))}), listed({Value((w_63899 * 1.02)), Value((h4_63898 * 0.33))}), listed({Value((w_63899 * 0.94)), Value((h4_63898 * 0.16))}), listed({Value((w_63899 * 1.04)), Value((h4_63898 * 0.05))}), listed({Value((w_63899 * 1.36)), Value(0.0)})}), bark2_63900}; invoke(t141342, NM(211), SITE(94366), t141343, uint32_t(2)); }); });
(void)({ const Value t141344 = P14_63897; ({ const Value t141345[] = {listed({listed({Value((w_63899 * 0.3)), Value(0.0)}), listed({Value((w_63899 * 0.42)), Value((h4_63898 * 0.3))}), listed({Value((w_63899 * 0.34)), Value((h4_63898 * 0.59))}), listed({Value((w_63899 * 0.58)), Value((h4_63898 * 0.57))}), listed({Value((w_63899 * 0.84)), Value((h4_63898 * 0.48))}), listed({Value((w_63899 * 1.02)), Value((h4_63898 * 0.33))}), listed({Value((w_63899 * 0.94)), Value((h4_63898 * 0.16))}), listed({Value((w_63899 * 1.04)), Value((h4_63898 * 0.05))}), listed({Value((w_63899 * 1.36)), Value(0.0)})}), ({ const Value t141346 = K_63894; ({ const Value t141347[] = {G.BLACK9_1989, Value(0.14)}; invoke(t141346, NM(198), SITE(94367), t141347, uint32_t(2)); }); }), Value(false)}; invoke(t141344, NM(211), SITE(94368), t141345, uint32_t(3)); }); });
if (less(get(P14_63897, NM(200), SITE(94369)), Value(3.0), 1)) {
(void)({ const Value t141348 = P14_63897; ({ const Value t141349[] = {({ const Value t141350 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t141351[] = {Value(function(w10390, "", 1, {Value(w_63899), Value(h4_63898)}, 2))}; invoke(t141350, NM(41), SITE(94370), t141351, uint32_t(1)); }); }), ({ const Value t141352 = K_63894; ({ const Value t141353[] = {G.BLACK9_1989, Value(0.2)}; invoke(t141352, NM(198), SITE(94371), t141353, uint32_t(2)); }); }), Value(0.8)}; invoke(t141348, NM(213), SITE(94372), t141349, uint32_t(3)); }); });
}
Value g_63903 = ({ const Value t141354[] = {K_63894}; call(G.green_2029, undefined, t141354, uint32_t(1)); });
if (less(g_63903, Value(0.15), 1)) {
{
for (Walk t141355(ends4_63902); t141355.next();) { const Value t141356 = listOf(t141355.now()); Value a2_63915 = element(t141356, 0.0); Value b_63916 = element(t141356, 1.0);
if (less(b_63916, Value((h4_63898 * 0.74)), 1)) {
{
(void)({ const Value t141357 = P14_63897; ({ const Value t141358[] = {listed({listed({Value((num(a2_63915) - 1.1)), b_63916}), listed({Value((num(a2_63915) - 0.7)), add(b_63916, Value(0.7))}), listed({a2_63915, add(b_63916, Value(0.9))}), listed({add(a2_63915, Value(0.8)), add(b_63916, Value(0.6))}), listed({add(a2_63915, Value(1.1)), b_63916}), listed({a2_63915, Value((num(b_63916) - 0.3))})}), ({ const Value t141359 = T4_63896; ({ const Value t141360[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_63903)))}; invoke(t141359, NM(206), SITE(94373), t141360, uint32_t(2)); }); }), Value(false)}; invoke(t141357, NM(211), SITE(94374), t141358, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t141361 = K_63894; ({ const Value t141362[] = {Value((num(get(i_63895, NM(64), SITE(94375))) - 3.4)), Value((num(get(i_63895, NM(88), SITE(94376))) - 1.0)), ({ Obj* t141363 = object(3); copyInto(t141363, ({ const Value t141364 = K_63894; ({ const Value t141365[] = {Value(Jmod(num(get(i_63895, NM(86), SITE(94377))), 97.0))}; invoke(t141364, NM(330), SITE(94378), t141365, uint32_t(1)); }); })); t141363->put(NM(95), TX(857)); t141363->put(NM(517), TX(1961)); Value{t141363}; })}; invoke(t141361, NM(107), SITE(94379), t141362, uint32_t(3)); }); });
(void)({ const Value t141366 = K_63894; ({ const Value t141367[] = {Value((num(get(i_63895, NM(64), SITE(94380))) - 4.6)), Value((num(get(i_63895, NM(88), SITE(94381))) - 1.0)), ({ Obj* t141368 = object(4); copyInto(t141368, ({ const Value t141369 = K_63894; ({ const Value t141370[] = {Value(Jmod(num(get(i_63895, NM(86), SITE(94382))), 91.0))}; invoke(t141369, NM(330), SITE(94383), t141370, uint32_t(1)); }); })); t141368->put(NM(95), TX(857)); t141368->put(NM(517), TX(1961)); t141368->put(NM(96), Value(1.0)); Value{t141368}; })}; invoke(t141366, NM(107), SITE(94384), t141367, uint32_t(3)); }); });
return undefined;
}
// bank3 68842
Value w10473(const Call& c) { (void)c;     Value K_64394 = c[0]; Value i_64395 = c[1]; Value T4_64396 = c[2]; Value w_64397 = c[3]; 
const Value t143008 = K_64394; needObject(t143008); Value c2_64398 = get(t143008, NM(110), SITE(95508)); Value m3_64399 = get(T4_64396, NM(200), SITE(95509)); double n3_64400 = 8.0; Value low9_64402 = ({ const Value t143009 = global(NM(136), SITE(95510)); ({ const Value t143010[] = {made(SHAPE(10), {Value((n3_64400 + 1.0))}), Value(function(w10475, "", 2, {K_64394, i_64395, T4_64396, w_64397, Value(n3_64400)}, 2))}; invoke(t143009, NM(80), SITE(95511), t143010, uint32_t(2)); }); });
if (({ Value t143013 = ({ const Value t143011 = global(NM(39), SITE(95512)); ({ Arr* t143012 = array(1); spread(t143012, low9_64402); const Value t143012r = invoke(t143011, NM(260), SITE(95513), t143012->a, uint32_t(t143012->n)); keep(t143012); t143012r; }); }); less(t143013, Value((0.35 * num(m3_64399))), 0); })) {
return undefined;
}
double l_64403 = (Jmax(0.0, num(element(low9_64402, 0.0))) / num(m3_64399)); double r_64404 = (Jmax(0.0, num(element(low9_64402, n3_64400))) / num(m3_64399));
(void)({ const Value t143014 = c2_64398; invoke(t143014, NM(141), SITE(95514), nullptr, uint32_t(0)); });
(void)({ const Value t143015 = c2_64398; ({ const Value t143016[] = {Value(({ Value t143017 = get(T4_64396, NM(90), SITE(95515)); (num(t143017) - (num(w_64397) * num(m3_64399))); })), get(T4_64396, NM(33), SITE(95516))}; invoke(t143015, NM(148), SITE(95517), t143016, uint32_t(2)); }); });
(void)({ const Value t143018 = c2_64398; ({ const Value t143019[] = {({ Value t143020 = get(T4_64396, NM(90), SITE(95518)); add(t143020, Value((num(w_64397) * num(m3_64399)))); }), get(T4_64396, NM(33), SITE(95519))}; invoke(t143018, NM(147), SITE(95520), t143019, uint32_t(2)); }); });
(void)({ const Value t143021 = c2_64398; ({ const Value t143022[] = {({ Value t143023 = get(T4_64396, NM(90), SITE(95521)); add(t143023, Value((num(add(w_64397, Value((1.4 * (r_64404 + 8.0))))) * num(m3_64399)))); }), ({ Value t143024 = get(T4_64396, NM(33), SITE(95522)); add(t143024, Value(((r_64404 + 8.0) * num(m3_64399)))); })}; invoke(t143021, NM(147), SITE(95523), t143022, uint32_t(2)); }); });
{ double e_64408 = n3_64400;
for (; (e_64408 >= 0.0); (e_64408 = (e_64408 - 1.0))) {
(void)({ const Value t143026 = c2_64398; ({ const Value t143027[] = {({ Value t143029 = get(T4_64396, NM(90), SITE(95524)); add(t143029, Value((({ double t143028 = f10474(Value(e_64408), i_64395, w_64397, n3_64400); (t143028 - num(get(i_64395, NM(64), SITE(95525)))); }) * num(m3_64399)))); }), ({ Value t143031 = ({ Value t143030 = get(T4_64396, NM(33), SITE(95526)); add(t143030, Value(Jmax(0.0, num(element(low9_64402, e_64408))))); }); add(t143031, Value((8.0 * num(m3_64399)))); })}; invoke(t143026, NM(147), SITE(95527), t143027, uint32_t(2)); }); });
} }
(void)({ const Value t143032 = c2_64398; ({ const Value t143033[] = {Value(({ Value t143034 = get(T4_64396, NM(90), SITE(95528)); (num(t143034) - (num(add(w_64397, Value((1.4 * (l_64403 + 8.0))))) * num(m3_64399))); })), ({ Value t143035 = get(T4_64396, NM(33), SITE(95529)); add(t143035, Value(((l_64403 + 8.0) * num(m3_64399)))); })}; invoke(t143032, NM(147), SITE(95530), t143033, uint32_t(2)); }); });
(void)({ const Value t143036 = c2_64398; invoke(t143036, NM(146), SITE(95531), nullptr, uint32_t(0)); });
(void)({ const Value t143037 = get(T4_64396, NM(1270), SITE(95532)); set(c2_64398, NM(49), t143037, SITE(95533)); t143037; });
(void)({ const Value t143038 = c2_64398; invoke(t143038, NM(143), SITE(95534), nullptr, uint32_t(0)); });
(void)({ const Value t143041 = ({ const Value t143039 = K_64394; ({ const Value t143040[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t143039, NM(198), SITE(95535), t143040, uint32_t(2)); }); }); set(c2_64398, NM(49), t143041, SITE(95536)); t143041; });
(void)({ const Value t143042 = c2_64398; invoke(t143042, NM(143), SITE(95537), nullptr, uint32_t(0)); });
return undefined;
}
// plastic 69100
Value w10519(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64524 = c[0]; 
const Value t143325 = S37_64524; needObject(t143325); Value P14_64525 = get(t143325, NM(614), SITE(95705)); Value mat5_64526 = get(t143325, NM(206), SITE(95706)); Value r_64527 = get(t143325, NM(108), SITE(95707));
(void)({ const Value t143326 = S37_64524; ({ const Value t143327[] = {Value(function(w10520, "", 0, {r_64527, S37_64524, P14_64525, mat5_64526}, 2))}; invoke(t143326, NM(1016), SITE(95708), t143327, uint32_t(1)); }); });
(void)({ const Value t143328 = P14_64525; ({ const Value t143329[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_64524, NM(596), SITE(95709)), get(S37_64524, NM(794), SITE(95710))}; invoke(t143328, NM(213), SITE(95711), t143329, uint32_t(3)); }); });
(void)({ const Value t143330[] = {S37_64524, Value(0.2)}; call(G.seller_2056, undefined, t143330, uint32_t(2)); });
(void)({ const Value t143331[] = {S37_64524, listed({Value(1.2)})}; call(G.buyers_2057, undefined, t143331, uint32_t(2)); });
return undefined;
}
// curve 69571
Value w10582(const Call& c) { (void)c;   const Value c2_64717 = c.fn->held_()[0]; const Value X_64718 = c.fn->held_()[1]; const Value Y_64719 = c.fn->held_()[2]; const Value ink_64715 = c.fn->held_()[3]; const Value x_64712 = c.fn->held_()[4]; const Value m3_64714 = c.fn->held_()[5]; const Value dir_64716 = c.fn->held_()[6]; const Value y_64713 = c.fn->held_()[7];  Value l_64732 = c[0]; Value f3_64733 = c[1]; Value t143973 = c[2]; if (t143973.undef()) t143973 = Value(true); Value s2_64734 = t143973; 
(void)({ const Value t143974 = c2_64717; invoke(t143974, NM(141), SITE(96101), nullptr, uint32_t(0)); });
(void)({ const Value t143975 = c2_64717; ({ const Value t143976[] = {f10578(element(element(l_64732, 0.0), 0.0), x_64712, m3_64714, dir_64716), Value(f10579(element(element(l_64732, 0.0), 1.0), y_64713, m3_64714))}; invoke(t143975, NM(148), SITE(96102), t143976, uint32_t(2)); }); });
{ double i_64735 = 1.0;
for (; ({ double t143978 = i_64735; less(Value(t143978), lengthOf(l_64732, SITE(96103)), 0); }); (i_64735 = (i_64735 + 1.0))) {
{
Value q2_64736 = element(l_64732, i_64735);
if (less(lengthOf(q2_64736, SITE(96104)), Value(2.0), 1)) { (void)({ const Value t143979 = c2_64717; ({ const Value t143980[] = {f10578(element(q2_64736, 0.0), x_64712, m3_64714, dir_64716), Value(f10579(element(q2_64736, 1.0), y_64713, m3_64714)), f10578(element(q2_64736, 2.0), x_64712, m3_64714, dir_64716), Value(f10579(element(q2_64736, 3.0), y_64713, m3_64714))}; invoke(t143979, NM(329), SITE(96105), t143980, uint32_t(4)); }); });
 } else { (void)({ const Value t143981 = c2_64717; ({ const Value t143982[] = {f10578(element(q2_64736, 0.0), x_64712, m3_64714, dir_64716), Value(f10579(element(q2_64736, 1.0), y_64713, m3_64714))}; invoke(t143981, NM(147), SITE(96106), t143982, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_64733)) {
{
(void)({ const Value t143983 = c2_64717; invoke(t143983, NM(146), SITE(96107), nullptr, uint32_t(0)); });
(void)({ const Value t143984 = f3_64733; set(c2_64717, NM(49), t143984, SITE(96108)); t143984; });
(void)({ const Value t143985 = c2_64717; invoke(t143985, NM(143), SITE(96109), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_64734)) {
{
(void)({ const Value t143986 = (equal(s2_64734, Value(true)) ? ink_64715 : s2_64734); set(c2_64717, NM(140), t143986, SITE(96110)); t143986; });
(void)({ const Value t143987 = c2_64717; invoke(t143987, NM(145), SITE(96111), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// palm3 69699
Value w10601(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64850 = c[0]; 
double bend3_64851 = ((num(({ const Value t144145[] = {s2_64850, Value(1.0)}; call(G.hash_29, undefined, t144145, uint32_t(2)); })) - 0.5) * 0.5); Value m3_64852 = Value(array()); double n3_64854 = 7.0; Value bark2_64855 = Value(array());
{ double i_64859 = 0.0;
for (; (i_64859 <= n3_64854); (i_64859 = (i_64859 + 1.0))) {
(void)({ const Value t144147 = bark2_64855; ({ const Value t144148[] = {listed({Value(({ double t144149 = f10602((i_64859 / n3_64854), bend3_64851); (t144149 - (truthy(i_64859) ? 0.011 : 0.02)); })), Value(((i_64859 / n3_64854) * 0.8))})}; invoke(t144147, NM(5), SITE(96198), t144148, uint32_t(1)); }); });
} }
{ double i_64860 = n3_64854;
for (; (i_64860 >= 0.0); (i_64860 = (i_64860 - 1.0))) {
(void)({ const Value t144151 = bark2_64855; ({ const Value t144152[] = {listed({Value(({ double t144153 = f10602((i_64860 / n3_64854), bend3_64851); (t144153 + (truthy(i_64860) ? 0.011 : 0.02)); })), Value(((i_64860 / n3_64854) * 0.8))})}; invoke(t144151, NM(5), SITE(96199), t144152, uint32_t(1)); }); });
} }
(void)({ const Value t144154 = m3_64852; ({ const Value t144155[] = {bark2_64855}; invoke(t144154, NM(5), SITE(96200), t144155, uint32_t(1)); }); });
double k_64856 = (9.0 + double(i32((num(({ const Value t144156[] = {s2_64850, Value(2.0)}; call(G.hash_29, undefined, t144156, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_64861 = 0.0;
for (; (i_64861 < k_64856); (i_64861 = (i_64861 + 1.0))) {
{
double u_64862 = (i_64861 / (k_64856 - 1.0)); Value a2_64863 = ({ Value t144160 = ({ const Value t144158[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_64862)}; call(G.mix_26, undefined, t144158, uint32_t(3)); }); add(t144160, Value((0.14 * (num(({ const Value t144159[] = {s2_64850, Value(i_64861), Value(3.0)}; call(G.hash_29, undefined, t144159, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t144161 = m3_64852; ({ const Value t144162[] = {({ const Value t144163[] = {Value(f10602(1.0, bend3_64851)), Value(0.8), a2_64863, Value((0.27 + (0.06 * num(({ const Value t144164[] = {s2_64850, Value(i_64861), Value(4.0)}; call(G.hash_29, undefined, t144164, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_64863)))))), Value(0.035)}; call(G.frond_2094, undefined, t144163, uint32_t(6)); })}; invoke(t144161, NM(5), SITE(96201), t144162, uint32_t(1)); }); });
}
} }
{ double e_64864 = 0.0;
for (; (e_64864 < 3.0); (e_64864 = (e_64864 + 1.0))) {
(void)({ const Value t144166 = m3_64852; ({ const Value t144167[] = {({ const Value t144168[] = {add(s2_64850, Value(e_64864)), Value(({ double t144169 = f10602(1.0, bend3_64851); (t144169 + ((e_64864 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_2093, undefined, t144168, uint32_t(6)); })}; invoke(t144166, NM(5), SITE(96202), t144167, uint32_t(1)); }); });
} }
Value g_64857 = ({ const Value t144170[] = {m3_64852}; call(G.many3_2089, undefined, t144170, uint32_t(1)); });
(void)({ const Value t144171 = bark2_64855; set(g_64857, NM(195), t144171, SITE(96203)); t144171; });
(void)({ const double t144172 = 14.0; set(g_64857, NM(1403), Value(t144172), SITE(96204)); t144172; });
(void)({ const Value t144173 = listed({listed({Value(((bend3_64851 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f10602(1.0, bend3_64851) - 0.02)), Value(0.72)}), listed({Value((f10602(1.0, bend3_64851) - 0.24)), Value(0.68)}), listed({Value((f10602(1.0, bend3_64851) - 0.2)), Value(0.86)}), listed({Value(f10602(1.0, bend3_64851)), Value(1.0)}), listed({Value((f10602(1.0, bend3_64851) + 0.2)), Value(0.88)}), listed({Value((f10602(1.0, bend3_64851) + 0.25)), Value(0.7)}), listed({Value((f10602(1.0, bend3_64851) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_64857, NM(312), t144173, SITE(96205)); t144173; });
return g_64857;
}
// function 70852
Value w10655(const Call& c) { (void)c;   Box* j_65239 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_65242 = c[0]; 
return Value(function(w10656, "", 2, {q2_65242, Value(reinterpret_cast<uint64_t>(j_65239), 0)}, 2));
}
// function 71399
Value w10697(const Call& c) { (void)c;   const Value K_65640 = c.fn->held_()[0]; const Value q2_65641 = c.fn->held_()[1];  Value X_65649 = c[0]; 
return ({ const Value t146502 = get(K_65640, NM(63), SITE(97679)); ({ const Value t146503[] = {X_65649, get(q2_65641, NM(88), SITE(97680))}; invoke(t146502, NM(6), SITE(97681), t146503, uint32_t(2)); }); });
}
// function 73306
Value w10808(const Call& c) { (void)c;     Value __66484 = c[0]; Value e_66485 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_66485) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_66485) * 1.54))), Value(4.0)})});
}
// function 73315
Value w10810(const Call& c) { (void)c;   const double a2_66487 = num(c.fn->held_()[0]); const double w2_66488 = num(c.fn->held_()[1]); const double y2_66489 = num(c.fn->held_()[2]);  Value __66492 = c[0]; Value e_66493 = c[1]; 
return listed({Value(((a2_66487 - w2_66488) + ((num(e_66493) * w2_66488) / 12.0))), Value((y2_66489 - (truthy(double(i32(num(e_66493)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// PT2 73933
Value w10856(const Call& c) { Globals& G = *now_; (void)c;     Value K_66909 = c[0]; Value i_66910 = c[1]; Value T4_66911 = c[2]; Value t150112 = c[3]; if (t150112.undef()) t150112 = Value(1.0); Value dir_66912 = t150112; 
(void)({ const double t150113 = 0.9; set(get(K_66909, NM(110), SITE(99983)), NM(144), Value(t150113), SITE(99984)); t150113; });
return ({ const Value t150114[] = {K_66909, get(T4_66911, NM(90), SITE(99985)), add(({ const Value t150115 = K_66909; ({ const Value t150116[] = {({ const Value t150117 = get(K_66909, NM(101), SITE(99986)); ({ const Value t150118[] = {get(i_66910, NM(64), SITE(99987))}; invoke(t150117, NM(344), SITE(99988), t150118, uint32_t(1)); }); }), get(i_66910, NM(88), SITE(99989))}; invoke(t150115, NM(269), SITE(99990), t150116, uint32_t(2)); }); }), Value(2.0)), get(T4_66911, NM(200), SITE(99991)), get(T4_66911, NM(204), SITE(99992)), dir_66912}; call(G.pen5_2079, undefined, t150114, uint32_t(6)); });
}
// side7 74519
Value f10892(double d_67127, Value a2_67121) { 
return ({ const Value t150610 = global(NM(136), SITE(100231)); ({ const Value t150611[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w10893, "", 2, {a2_67121, Value(d_67127)}, 2))}; invoke(t150610, NM(80), SITE(100232), t150611, uint32_t(2)); }); });
}
// function 74614
Value w10903(const Call& c) { (void)c;     Value a2_67200 = c[0]; 
return listed({listed({a2_67200, Value(0.0)}), listed({a2_67200, Value(1.1)})});
}
// rockart 74995
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value K_67481 = c[0]; Value i_67482 = c[1]; Value T4_67483 = c[2]; 
const Value t151760 = T4_67483; needObject(t151760); Value r_67484 = get(t151760, NM(108), SITE(100887)); Value P14_67485 = ({ const Value t151761[] = {K_67481, T4_67483, ({ const Value t151762[] = {T4_67483}; call(G.flip_2190, undefined, t151762, uint32_t(1)); }), Value(2.0)}; call(G.P02_2187, undefined, t151761, uint32_t(4)); }); Value st4_67486 = ({ const Value t151763 = T4_67483; ({ const Value t151764[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t151763, NM(206), SITE(100888), t151764, uint32_t(1)); }); }); Value ochre_67487 = ({ const Value t151765 = T4_67483; ({ const Value t151766[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t151765, NM(206), SITE(100889), t151766, uint32_t(1)); }); });
(void)({ const Value t151767 = P14_67485; ({ const Value t151768[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t151769 = T4_67483; ({ const Value t151770[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t151769, NM(206), SITE(100890), t151770, uint32_t(1)); }); })}; invoke(t151767, NM(211), SITE(100891), t151768, uint32_t(2)); }); });
(void)({ const Value t151771 = P14_67485; ({ const Value t151772[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_67486}; invoke(t151771, NM(211), SITE(100892), t151772, uint32_t(2)); }); });
(void)({ const Value t151773 = P14_67485; ({ const Value t151774[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t151775 = T4_67483; ({ const Value t151776[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t151775, NM(206), SITE(100893), t151776, uint32_t(1)); }); })}; invoke(t151773, NM(211), SITE(100894), t151774, uint32_t(2)); }); });
(void)({ const Value t151777 = P14_67485; ({ const Value t151778[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t151779[] = {K_67481, Value(0.4)}; call(G.shade6_2189, undefined, t151779, uint32_t(2)); }), Value(false)}; invoke(t151777, NM(211), SITE(100895), t151778, uint32_t(3)); }); });
{ double e_67488 = 0.0;
for (; (e_67488 < 4.0); (e_67488 = (e_67488 + 1.0))) {
{
double a2_67489 = ((-9.6) + (e_67488 * 4.4)); double y_67490 = (2.2 + (0.5 * num(({ const Value t151781[] = {Value(e_67488)}; call(r_67484, undefined, t151781, uint32_t(1)); }))));
(void)({ const Value t151782 = P14_67485; ({ const Value t151783[] = {listed({listed({Value((a2_67489 - 1.0)), Value(y_67490)}), listed({Value((a2_67489 - 0.9)), Value((y_67490 + 0.7)), Value((0.0 + a2_67489)), Value((y_67490 + 0.7))}), listed({Value((a2_67489 + 0.7)), Value((y_67490 + 0.8)), Value((a2_67489 + 1.0)), Value((y_67490 + 1.2))}), listed({Value((a2_67489 + 1.4)), Value((y_67490 + 1.0)), Value((a2_67489 + 1.0)), Value((y_67490 + 0.8))}), listed({Value((a2_67489 + 0.8)), Value((y_67490 + 0.2)), Value((a2_67489 + 0.7)), Value(y_67490)})}), ochre_67487}; invoke(t151782, NM(461), SITE(100896), t151783, uint32_t(2)); }); });
(void)({ const Value t151784 = P14_67485; ({ const Value t151785[] = {listed({listed({listed({Value((a2_67489 - 0.8)), Value(y_67490)}), listed({Value((a2_67489 - 0.9)), Value((y_67490 - 0.8))})}), listed({listed({Value((a2_67489 - 0.6)), Value(y_67490)}), listed({Value((a2_67489 - 0.5)), Value((y_67490 - 0.8))})}), listed({listed({Value((a2_67489 + 0.5)), Value(y_67490)}), listed({Value((a2_67489 + 0.4)), Value((y_67490 - 0.8))})}), listed({listed({Value((a2_67489 + 0.7)), Value(y_67490)}), listed({Value((a2_67489 + 0.8)), Value((y_67490 - 0.8))})}), listed({listed({Value((a2_67489 + 1.1)), Value((y_67490 + 1.2))}), listed({Value((a2_67489 + 0.8)), Value((y_67490 + 1.7))})})}), ochre_67487, Value(Jmax(1.0, (0.1 * num(get(T4_67483, NM(200), SITE(100897))))))}; invoke(t151784, NM(213), SITE(100898), t151785, uint32_t(3)); }); });
}
} }
{ double e_67491 = 0.0;
for (; (e_67491 < 3.0); (e_67491 = (e_67491 + 1.0))) {
{
double a2_67492 = (9.0 + e_67491);
(void)({ const Value t151787 = P14_67485; ({ const Value t151788[] = {listed({listed({listed({Value(a2_67492), Value(1.2)}), listed({Value((a2_67492 + 0.2)), Value(1.9)}), listed({Value((a2_67492 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_67492 + 0.2)), Value(1.9)}), listed({Value((a2_67492 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_67492 - 0.3)), Value(2.2)}), listed({Value((a2_67492 + 0.9)), Value(2.4)})})}), ochre_67487, Value(Jmax(1.0, (0.1 * num(get(T4_67483, NM(200), SITE(100899))))))}; invoke(t151787, NM(213), SITE(100900), t151788, uint32_t(3)); }); });
}
} }
{ double e_67493 = 0.0;
for (; (e_67493 < 5.0); (e_67493 = (e_67493 + 1.0))) {
(void)({ const Value t151790 = P14_67485; ({ const Value t151791[] = {({ const Value t151792[] = {({ Value t151793 = get(i_67482, NM(86), SITE(100901)); add(t151793, Value(e_67493)); }), Value(((-21.0) + (e_67493 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_2093, undefined, t151792, uint32_t(7)); }), ({ const Value t151794 = T4_67483; ({ const Value t151795[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t151794, NM(206), SITE(100902), t151795, uint32_t(1)); }); }), Value(false)}; invoke(t151790, NM(211), SITE(100903), t151791, uint32_t(3)); }); });
} }
if ((less(({ const Value t151796[] = {K_67481, get(i_67482, NM(86), SITE(100904))}; call(G.day10_1982, undefined, t151796, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_67483, NM(200), SITE(100905)), Value(3.0), 1))) {
{
(void)({ const Value t151797 = K_67481; ({ const Value t151798[] = {Value(({ Value t151799 = get(i_67482, NM(64), SITE(100906)); (num(t151799) - (num(get(P14_67485, NM(96), SITE(100907))) * 13.0)); })), Value((num(get(i_67482, NM(88), SITE(100908))) - 1.4)), ({ Obj* t151800 = object(3); copyInto(t151800, ({ const Value t151801 = K_67481; ({ const Value t151802[] = {get(i_67482, NM(86), SITE(100909))}; invoke(t151801, NM(330), SITE(100910), t151802, uint32_t(1)); }); })); t151800->put(NM(10), TX(925)); t151800->put(NM(96), get(P14_67485, NM(96), SITE(100911))); Value{t151800}; })}; invoke(t151797, NM(107), SITE(100912), t151798, uint32_t(3)); }); });
(void)({ const Value t151803 = K_67481; ({ const Value t151804[] = {Value(({ Value t151805 = get(i_67482, NM(64), SITE(100913)); (num(t151805) - (num(get(P14_67485, NM(96), SITE(100914))) * 14.6)); })), Value((num(get(i_67482, NM(88), SITE(100915))) - 1.4)), ({ Obj* t151806 = object(3); copyInto(t151806, ({ const Value t151807 = K_67481; ({ const Value t151808[] = {add(get(i_67482, NM(86), SITE(100916)), Value(1.0))}; invoke(t151807, NM(330), SITE(100917), t151808, uint32_t(1)); }); })); t151806->put(NM(10), TX(62)); t151806->put(NM(96), get(P14_67485, NM(96), SITE(100918))); Value{t151806}; })}; invoke(t151803, NM(107), SITE(100919), t151804, uint32_t(3)); }); });
}
}
return undefined;
}
// sabal 78183
Value w11190(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153738[] = {Value(6.0), ({ const Value t153739[] = {G.sabal_2325}; call(G.mid3_2104, undefined, t153739, uint32_t(1)); })}; call(G.set6_2087, undefined, t153738, uint32_t(2)); });
}
// gullflock 79573
Value w11289(const Call& c) { Globals& G = *now_; (void)c;     Value K_69158 = c[0]; Value q2_69159 = c[1]; Value T4_69160 = c[2]; 
double n3_69161 = (9.0 + double(i32((num(({ const Value t156150 = T4_69160; ({ const Value t156151[] = {Value(1.0)}; invoke(t156150, NM(108), SITE(103437), t156151, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_69162 = ((((std::fabs(({ Value t156152 = get(K_69158, NM(64), SITE(103438)); (num(t156152) - num(get(q2_69159, NM(64), SITE(103439)))); })) < 26.0) && less(get(K_69158, NM(150), SITE(103440)), Value(14.0), 1)) && less(get(q2_69159, NM(88), SITE(103441)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_69162; undefined; });
{ double j_69163 = 0.0;
for (; (j_69163 < n3_69161); (j_69163 = (j_69163 + 1.0))) {
{
Value X_69164 = ({ Value t156159 = ({ Value t156156 = get(q2_69159, NM(64), SITE(103442)); add(t156156, Value(((num(({ const Value t156154 = T4_69160; ({ const Value t156155[] = {Value((3.0 + j_69163))}; invoke(t156154, NM(108), SITE(103443), t156155, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t156159, Value(((std::sin(({ double t156158 = (num(get(K_69158, NM(105), SITE(103445))) * 0.5); (t156158 + (j_69163 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t156157 = (num(get(K_69158, NM(105), SITE(103444))) * 3.0); (t156157 + j_69163); }))) : 0.0))); }); double z_69165 = ({ Value t156162 = get(q2_69159, NM(88), SITE(103446)); (num(t156162) - (4.0 * num(({ const Value t156160 = T4_69160; ({ const Value t156161[] = {Value((30.0 + j_69163))}; invoke(t156160, NM(108), SITE(103447), t156161, uint32_t(1)); }); })))); }); const Value t156164 = listOf(({ const Value t156163[] = {K_69158, X_69164, Value(z_69165)}; call(G.foot4_2121, undefined, t156163, uint32_t(3)); })); Value x_69166 = element(t156164, 0.0); Value y_69167 = element(t156164, 1.0); Value m3_69168 = element(t156164, 2.0); Value P14_69169 = ({ const Value t156165[] = {K_69158, x_69166, y_69167, m3_69168, get(T4_69160, NM(205), SITE(103448)), Value((less(({ const Value t156166 = T4_69160; ({ const Value t156167[] = {Value((50.0 + j_69163))}; invoke(t156166, NM(108), SITE(103449), t156167, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2079, undefined, t156165, uint32_t(6)); });
(void)({ const Value t156168 = P14_69169; ({ const Value t156169[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t156170 = T4_69160; ({ const Value t156171[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t156170, NM(143), SITE(103450), t156171, uint32_t(1)); }); }), Value(less(m3_69168, Value(7.0), 1))}; invoke(t156168, NM(461), SITE(103451), t156169, uint32_t(3)); }); });
(void)({ const Value t156172 = P14_69169; ({ const Value t156173[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t156174 = T4_69160; ({ const Value t156175[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t156174, NM(143), SITE(103452), t156175, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_69168))))}; invoke(t156172, NM(213), SITE(103453), t156173, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 81258
Value w11411(const Call& c) { (void)c;     Value __69906 = c[0]; Value e_69907 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_69907) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_69907) * 1.46))), Value(5.7)})});
}
// cigarworks 81274
Value w11413(const Call& c) { Globals& G = *now_; (void)c;     Value K_69911 = c[0]; Value i_69912 = c[1]; Value T4_69913 = c[2]; 
Value P14_69914 = ({ const Value t158175[] = {K_69911, i_69912, T4_69913}; call(G.PT3_2381, undefined, t158175, uint32_t(3)); }); const Value t158176 = T4_69913; needObject(t158176); Value mat5_69915 = get(t158176, NM(206), SITE(104741)); Value br_69916 = ({ const Value t158177[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_69915, undefined, t158177, uint32_t(1)); }); Value pale2_69917 = ({ const Value t158178[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_69915, undefined, t158178, uint32_t(1)); }); double h4_69918 = 14.0;
(void)({ const Value t158179 = P14_69914; ({ const Value t158180[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_69918), br_69916}; invoke(t158179, NM(212), SITE(104742), t158180, uint32_t(5)); }); });
(void)({ const Value t158181 = P14_69914; ({ const Value t158182[] = {Value((-34.6)), Value((h4_69918 - 0.3)), Value(61.2), Value(0.8), pale2_69917}; invoke(t158181, NM(212), SITE(104743), t158182, uint32_t(5)); }); });
(void)({ const Value t158183 = P14_69914; ({ const Value t158184[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_69917, Value(false)}; invoke(t158183, NM(212), SITE(104744), t158184, uint32_t(6)); }); });
{ double f3_69920 = 0.0;
for (; (f3_69920 < 3.0); (f3_69920 = (f3_69920 + 1.0))) {
{ double e_69921 = 0.0;
for (; (e_69921 < 17.0); (e_69921 = (e_69921 + 1.0))) {
{
double x_69922 = ((-32.4) + (e_69921 * 3.45));
(void)({ const Value t158187 = P14_69914; ({ const Value t158188[] = {listed({listed({Value((x_69922 - 0.9)), Value((1.0 + (f3_69920 * 4.5)))}), listed({Value((x_69922 - 0.9)), Value((3.2 + (f3_69920 * 4.5)))}), listed({Value(x_69922), Value((4.1 + (f3_69920 * 4.5))), Value((x_69922 + 0.9)), Value((3.2 + (f3_69920 * 4.5)))}), listed({Value((x_69922 + 0.9)), Value((1.0 + (f3_69920 * 4.5)))})}), ({ const Value t158189[] = {K_69911, ({ const Value t158190[] = {get(i_69912, NM(86), SITE(104745)), Value(e_69921), Value(f3_69920)}; call(G.hash_29, undefined, t158190, uint32_t(3)); })}; call(G.pane3_2078, undefined, t158189, uint32_t(2)); }), Value(less(get(P14_69914, NM(200), SITE(104746)), Value(2.0), 1))}; invoke(t158187, NM(461), SITE(104747), t158188, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t158191 = P14_69914; ({ const Value t158192[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_69916}; invoke(t158191, NM(212), SITE(104748), t158192, uint32_t(5)); }); });
(void)({ const Value t158193 = P14_69914; ({ const Value t158194[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_69917}; invoke(t158193, NM(212), SITE(104749), t158194, uint32_t(5)); }); });
(void)({ const Value t158195 = P14_69914; ({ const Value t158196[] = {Value(30.5), Value(21.8), Value(2.0), pale2_69917}; invoke(t158195, NM(215), SITE(104750), t158196, uint32_t(4)); }); });
Value t_69919 = get(get(K_69911, NM(103), SITE(104751)), NM(104), SITE(104752));
(void)({ const Value t158197 = P14_69914; ({ const Value t158198[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_69919) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_69919) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t158199 = Jmod(num(t_69919), 1.0); (t158199 * G.TAU42_2371); })) * 1.5))), Value((21.8 + (std::cos(({ double t158200 = Jmod(num(t_69919), 1.0); (t158200 * G.TAU42_2371); })) * 1.5)))})})}), ({ const Value t158201[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_69915, undefined, t158201, uint32_t(1)); }), Value(1.2)}; invoke(t158197, NM(213), SITE(104753), t158198, uint32_t(3)); }); });
(void)({ const Value t158202 = P14_69914; ({ const Value t158203[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t158204[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_69915, undefined, t158204, uint32_t(1)); })}; invoke(t158202, NM(211), SITE(104754), t158203, uint32_t(2)); }); });
(void)({ const Value t158205 = P14_69914; ({ const Value t158206[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t158207[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_69915, undefined, t158207, uint32_t(1)); })}; invoke(t158205, NM(212), SITE(104755), t158206, uint32_t(5)); }); });
(void)({ const Value t158208 = P14_69914; ({ const Value t158209[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_69917}; invoke(t158208, NM(212), SITE(104756), t158209, uint32_t(5)); }); });
(void)({ const Value t158210 = P14_69914; ({ const Value t158211[] = {TX(8070), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t158212[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_69915, undefined, t158212, uint32_t(1)); })}; invoke(t158210, NM(60), SITE(104757), t158211, uint32_t(5)); }); });
(void)({ const Value t158213 = P14_69914; ({ const Value t158214[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_69918)}), listed({Value(26.0), Value(h4_69918)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t158215[] = {K_69911, Value(0.05)}; call(G.dark2_2382, undefined, t158215, uint32_t(2)); }), Value(false)}; invoke(t158213, NM(211), SITE(104758), t158214, uint32_t(3)); }); });
if (less(get(get(K_69911, NM(154), SITE(104759)), NM(189), SITE(104760)), Value(0.01), 1)) {
(void)({ const Value t158216[] = {K_69911, ({ const Value t158217 = P14_69914; ({ const Value t158218[] = {Value(30.5)}; invoke(t158217, NM(90), SITE(104761), t158218, uint32_t(1)); }); }), ({ const Value t158219 = P14_69914; ({ const Value t158220[] = {Value(21.8)}; invoke(t158219, NM(207), SITE(104762), t158220, uint32_t(1)); }); }), Value((6.0 * num(get(P14_69914, NM(200), SITE(104763))))), G.WARM15_2373, Value((0.5 * num(get(get(K_69911, NM(154), SITE(104764)), NM(189), SITE(104765)))))}; call(G.glow2_2080, undefined, t158216, uint32_t(6)); });
}
for (Walk t158221(listed({Value((-40.0)), Value(40.0)})); t158221.next();) { Value x_69923 = t158221.now();
(void)({ double t158223 = double(i32(num(add(get(i_69912, NM(86), SITE(104766)), x_69923))) & i32(1023.0)); f2832(K_69911, P14_69914, x_69923, Value(13.0), Value(t158223), ({ const Value t158222[] = {G.LEAF2_2376}; call(mat5_69915, undefined, t158222, uint32_t(1)); }), TX(2034)); });
}
return undefined;
}
// firetower 81733
Value w11448(const Call& c) { Globals& G = *now_; (void)c;     Value K_70218 = c[0]; Value i_70219 = c[1]; Value T4_70220 = c[2]; 
Value P14_70221 = ({ const Value t159226[] = {K_70218, T4_70220}; call(G.P04_2380, undefined, t159226, uint32_t(2)); }); const Value t159227 = T4_70220; needObject(t159227); Value mat5_70222 = get(t159227, NM(206), SITE(105280)); Value st4_70223 = ({ const Value t159228[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_70222, undefined, t159228, uint32_t(1)); }); double H6_70224 = 30.0;
(void)({ const Value t159229 = P14_70221; ({ const Value t159230[] = {({ Arr* t159231 = array(5); t159231->push(listed({listed({Value((-num(f11449(0.0, H6_70224)))), Value(0.0)}), listed({Value((-num(f11449(H6_70224, H6_70224)))), Value(H6_70224)})})); t159231->push(listed({listed({f11449(0.0, H6_70224), Value(0.0)}), listed({f11449(H6_70224, H6_70224), Value(H6_70224)})})); spread(t159231, ({ const Value t159232 = global(NM(136), SITE(105281)); ({ const Value t159233[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11450, "", 2, {Value(H6_70224)}, 2))}; invoke(t159232, NM(80), SITE(105282), t159233, uint32_t(2)); }); })); spread(t159231, ({ const Value t159234 = global(NM(136), SITE(105283)); ({ const Value t159235[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11451, "", 2, {Value(H6_70224)}, 2))}; invoke(t159234, NM(80), SITE(105284), t159235, uint32_t(2)); }); })); spread(t159231, ({ const Value t159236 = global(NM(136), SITE(105285)); ({ const Value t159237[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w11452, "", 2, {Value(H6_70224)}, 2))}; invoke(t159236, NM(80), SITE(105286), t159237, uint32_t(2)); }); })); Value{t159231}; }), st4_70223, Value(1.2)}; invoke(t159229, NM(213), SITE(105287), t159230, uint32_t(3)); }); });
(void)({ const Value t159238 = P14_70221; ({ const Value t159239[] = {listed({({ const Value t159240 = global(NM(136), SITE(105288)); ({ const Value t159241[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w11453, "", 2, {}, 2))}; invoke(t159240, NM(80), SITE(105289), t159241, uint32_t(2)); }); })}), ({ const Value t159242[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_70222, undefined, t159242, uint32_t(1)); }), Value(1.3)}; invoke(t159238, NM(213), SITE(105290), t159239, uint32_t(3)); }); });
(void)({ const Value t159243 = P14_70221; ({ const Value t159244[] = {Value((-2.4)), Value(H6_70224), Value(4.8), Value(0.3), st4_70223}; invoke(t159243, NM(212), SITE(105291), t159244, uint32_t(5)); }); });
(void)({ const Value t159245 = P14_70221; ({ const Value t159246[] = {Value((-2.1)), Value((H6_70224 + 0.3)), Value(4.2), Value(2.6), ({ const Value t159247[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_70222, undefined, t159247, uint32_t(1)); })}; invoke(t159245, NM(212), SITE(105292), t159246, uint32_t(5)); }); });
(void)({ const Value t159248 = P14_70221; ({ const Value t159249[] = {Value((-1.8)), Value((H6_70224 + 1.2)), Value(3.6), Value(1.1), ({ const Value t159250[] = {K_70218, Value(0.3)}; call(G.pane3_2078, undefined, t159250, uint32_t(2)); })}; invoke(t159248, NM(212), SITE(105293), t159249, uint32_t(5)); }); });
(void)({ const Value t159251 = P14_70221; ({ const Value t159252[] = {listed({listed({Value((-2.8)), Value((H6_70224 + 2.8))}), listed({Value(0.0), Value((H6_70224 + 4.8))}), listed({Value(2.8), Value((H6_70224 + 2.8))})}), ({ const Value t159253[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_70222, undefined, t159253, uint32_t(1)); })}; invoke(t159251, NM(211), SITE(105294), t159252, uint32_t(2)); }); });
(void)({ const Value t159254[] = {K_70218, P14_70221, listed({listed({Value(0.0), Value((H6_70224 + 5.0))})}), G.RED11_2375}; call(G.lampRow_2129, undefined, t159254, uint32_t(4)); });
return undefined;
}
// dryport 81781
Value w11464(const Call& c) { Globals& G = *now_; (void)c;     Value K_70272 = c[0]; Value i_70273 = c[1]; Value T4_70274 = c[2]; 
Value P14_70275 = ({ const Value t159352[] = {K_70272, i_70273, T4_70274}; call(G.float_2318, undefined, t159352, uint32_t(3)); }); const Value t159353 = T4_70274; needObject(t159353); Value mat5_70276 = get(t159353, NM(206), SITE(105359)); Value m3_70277 = get(t159353, NM(200), SITE(105360)); Value con_70278 = ({ const Value t159354[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_70276, undefined, t159354, uint32_t(1)); });
(void)({ const Value t159355 = P14_70275; ({ const Value t159356[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t159357[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_70276, undefined, t159357, uint32_t(1)); })}; invoke(t159355, NM(212), SITE(105361), t159356, uint32_t(5)); }); });
for (Walk t159358(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t159358.next();) { const Value t159359 = listOf(t159358.now()); Value x_70281 = element(t159359, 0.0); Value w_70282 = element(t159359, 1.0);
{
(void)({ const Value t159360 = P14_70275; ({ const Value t159361[] = {listed({listed({Value((num(x_70281) - num(w_70282))), Value(3.2)}), listed({Value(((num(x_70281) - num(w_70282)) + 1.0)), Value(24.0), x_70281, Value(25.0)}), listed({Value((num(add(x_70281, w_70282)) - 1.0)), Value(24.0), add(x_70281, w_70282), Value(3.2)})}), con_70278}; invoke(t159360, NM(461), SITE(105362), t159361, uint32_t(2)); }); });
(void)({ const Value t159362 = P14_70275; ({ const Value t159363[] = {listed({listed({add(x_70281, Value((num(w_70282) * 0.3))), Value(3.2)}), listed({add(x_70281, Value((num(w_70282) * 0.55))), Value(23.0), x_70281, Value(25.0)}), listed({Value((num(add(x_70281, w_70282)) - 1.0)), Value(24.0), add(x_70281, w_70282), Value(3.2)})}), ({ const Value t159364[] = {K_70272, Value(0.1)}; call(G.dark2_2382, undefined, t159364, uint32_t(2)); }), Value(false)}; invoke(t159362, NM(461), SITE(105363), t159363, uint32_t(3)); }); });
(void)({ const Value t159365 = P14_70275; ({ const Value t159366[] = {Value((num(x_70281) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_70278}; invoke(t159365, NM(212), SITE(105364), t159366, uint32_t(5)); }); });
}
}
Value st4_70279 = ({ const Value t159367[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_70276, undefined, t159367, uint32_t(1)); });
(void)({ const Value t159368 = P14_70275; ({ const Value t159369[] = {({ Arr* t159370 = array(6); t159370->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t159370->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t159370->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t159370, ({ const Value t159371 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t159372[] = {Value(function(w11465, "", 1, {}, 2))}; invoke(t159371, NM(41), SITE(105365), t159372, uint32_t(1)); }); })); t159370->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t159370->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t159370}; }), st4_70279, Value(Jmax(1.4, (1.8 * num(m3_70277))))}; invoke(t159368, NM(213), SITE(105366), t159369, uint32_t(3)); }); });
Value S37_70280 = ({ const Value t159373[] = {K_70272, ({ const Value t159374 = K_70272; ({ const Value t159375[] = {add(get(i_70273, NM(64), SITE(105367)), Value(118.0)), Value((num(get(i_70273, NM(88), SITE(105368))) - 16.0))}; invoke(t159374, NM(268), SITE(105369), t159375, uint32_t(2)); }); }), ({ const Value t159376 = K_70272; ({ const Value t159377[] = {Value(0.0), Value((num(get(i_70273, NM(88), SITE(105370))) - 16.0))}; invoke(t159376, NM(269), SITE(105371), t159377, uint32_t(2)); }); }), Value(({ Value t159379 = get(K_70272, NM(166), SITE(105372)); (num(t159379) / num(({ double t159378 = (num(get(i_70273, NM(88), SITE(105373))) - 16.0); add(Value(t159378), get(K_70272, NM(257), SITE(105374))); }))); })), get(P14_70275, NM(205), SITE(105375))}; call(G.pen5_2079, undefined, t159373, uint32_t(5)); });
(void)({ const Value t159380 = S37_70280; ({ const Value t159381[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t159382[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_70276, undefined, t159382, uint32_t(1)); })}; invoke(t159380, NM(461), SITE(105376), t159381, uint32_t(2)); }); });
(void)({ const Value t159383 = S37_70280; ({ const Value t159384[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t159385[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_70276, undefined, t159385, uint32_t(1)); })}; invoke(t159383, NM(212), SITE(105377), t159384, uint32_t(5)); }); });
{ double e_70284 = 0.0;
for (; (e_70284 < 4.0); (e_70284 = (e_70284 + 1.0))) {
(void)({ const Value t159387 = S37_70280; ({ const Value t159388[] = {Value(((-40.0) + (e_70284 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t159389[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_70276, undefined, t159389, uint32_t(1)); })}; invoke(t159387, NM(212), SITE(105378), t159388, uint32_t(5)); }); });
} }
(void)({ const Value t159390[] = {K_70272, P14_70275, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2129, undefined, t159390, uint32_t(6)); });
if (truthy(({ const Value t159391[] = {K_70272}; call(G.day13_2385, undefined, t159391, uint32_t(1)); }))) {
{ double e_70285 = 0.0;
for (; (e_70285 < 3.0); (e_70285 = (e_70285 + 1.0))) {
(void)({ Value t159399 = get(K_70272, NM(110), SITE(105379)); Value t159400 = ({ const Value t159393 = P14_70275; ({ const Value t159394[] = {Value((112.0 + (e_70285 * 2.0)))}; invoke(t159393, NM(90), SITE(105380), t159394, uint32_t(1)); }); }); Value t159401 = ({ const Value t159395 = P14_70275; ({ const Value t159396[] = {Value((17.0 - (e_70285 * 4.0)))}; invoke(t159395, NM(207), SITE(105381), t159396, uint32_t(1)); }); }); double t159402 = ((3.0 + e_70285) * num(m3_70277)); Value t159403 = ({ const Value t159397 = K_70272; ({ const Value t159398[] = {get(get(K_70272, NM(154), SITE(105382)), NM(246), SITE(105383)), G.WHITE16_2372, Value((0.5 * num(get(get(K_70272, NM(154), SITE(105384)), NM(231), SITE(105385)))))}; invoke(t159397, NM(199), SITE(105386), t159398, uint32_t(3)); }); }); f55(t159399, t159400, t159401, t159402, t159403, Value(0.22), Value(e_70285)); });
} }
}
return undefined;
}
// at 82716
Value w11559(const Call& c) { (void)c;   const Value K_70873 = c.fn->held_()[0]; const Value z_70876 = c.fn->held_()[1];  Value Q_70884 = c[0]; 
return listed({({ const Value t161241 = K_70873; ({ const Value t161242[] = {Q_70884, z_70876}; invoke(t161241, NM(268), SITE(106382), t161242, uint32_t(2)); }); }), ({ const Value t161243 = K_70873; ({ const Value t161244[] = {({ const Value t161245 = get(K_70873, NM(63), SITE(106383)); ({ const Value t161246[] = {Q_70884, z_70876}; invoke(t161245, NM(6), SITE(106384), t161246, uint32_t(2)); }); }), z_70876}; invoke(t161243, NM(269), SITE(106385), t161244, uint32_t(2)); }); })});
}
// function 82796
Value w11566(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_70900 = c.fn->held_()[0]; const Value K_70899 = c.fn->held_()[1]; const double z_70901 = num(c.fn->held_()[2]);  Value i_70904 = c[0]; Value X_70905 = c[1]; Value m3_70906 = c[2]; 
double b_70907 = std::floor(({ Value t161291 = add(X_70905, Value(9.0)); (num(t161291) / G.BLOCK_2435); })); Value kind3_70908 = ({ const Value t161292[] = {sd_70900, Value(b_70907)}; call(G.kindOf4_2437, undefined, t161292, uint32_t(2)); });
if (truthy(({ const Value t161301 = ({ const bool t161299 = (!truthy(({ const Value t161293[] = {K_70899, add(X_70905, Value(9.0))}; call(G.isCity_2439, undefined, t161293, uint32_t(2)); })) || !truthy(({ const Value t161294[] = {K_70899, add(X_70905, Value(9.0))}; call(G.inTown_2438, undefined, t161294, uint32_t(2)); }))); t161299 ? Value(t161299) : ({ const Value t161298 = ({ const bool t161296 = equal(kind3_70908, TX(8102)); !t161296 ? Value(t161296) : ({ const Value t161295[] = {K_70899, Value(((b_70907 * G.BLOCK_2435) + 72.0)), Value(40.0)}; call(G.free_2441, undefined, t161295, uint32_t(3)); }); }); !truthy(t161298) ? t161298 : ({ const Value t161297[] = {K_70899, Value(((b_70907 * G.BLOCK_2435) + 72.0)), Value(150.0)}; call(G.inTown_2438, undefined, t161297, uint32_t(3)); }); }); }); truthy(t161301) ? t161301 : Value(!truthy(({ const Value t161300[] = {K_70899, add(X_70905, Value(9.0)), Value(10.0)}; call(G.free_2441, undefined, t161300, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_70908, TX(85))) {
{
if ((Jmod(Jmod((Jmod(num(i_70904), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f2912(K_70899, i_70904, X_70905, m3_70906);
}
return undefined;
}
}
(void)({ const double t161302 = 0.9; set(get(K_70899, NM(110), SITE(106417)), NM(144), Value(t161302), SITE(106418)); t161302; });
(void)({ Value t161313 = ({ const Value t161303[] = {K_70899, ({ const Value t161304 = K_70899; ({ const Value t161305[] = {X_70905, Value(z_70901)}; invoke(t161304, NM(268), SITE(106419), t161305, uint32_t(2)); }); }), add(({ const Value t161306 = K_70899; ({ const Value t161307[] = {({ const Value t161308 = get(K_70899, NM(101), SITE(106420)); ({ const Value t161309[] = {add(X_70905, Value(9.0))}; invoke(t161308, NM(344), SITE(106421), t161309, uint32_t(1)); }); }), Value(z_70901)}; invoke(t161306, NM(269), SITE(106422), t161307, uint32_t(2)); }); }), Value(2.0)), m3_70906, ({ const Value t161310 = K_70899; ({ const Value t161311[] = {get(K_70899, NM(204), SITE(106423)), Value(0.7)}; invoke(t161310, NM(198), SITE(106424), t161311, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t161303, uint32_t(5)); }); Value t161314 = Value(function(w11567, "", 1, {sd_70900, i_70904}, 2)); f2853(K_70899, t161313, t161314, ({ const Value t161312[] = {K_70899}; call(G.near6_2076, undefined, t161312, uint32_t(1)); }), i_70904, Value(18.0), X_70905); });
(void)({ const Value t161315[] = {K_70899, i_70904, X_70905, m3_70906}; call(G.terrace3_2447, undefined, t161315, uint32_t(4)); });
return undefined;
}
// palms 82947
Value w11588(const Call& c) { (void)c;     Value r_70998 = c[0]; 
return (less(r_70998, Value(0.5), 0) ? listed({TX(2033), Value(7.0), Value(13.0)}) : (less(r_70998, Value(0.72), 0) ? listed({TX(2044), Value(5.0), Value(10.0)}) : (less(r_70998, Value(0.84), 0) ? listed({TX(2034), Value(11.0), Value(17.0)}) : (less(r_70998, Value(0.94), 0) ? listed({TX(2080), Value(1.6), Value(3.4)}) : listed({TX(8122), Value(0.9), Value(1.8)})))));
}
// half5 87232
double f11898(Value z_72146, Value q2_72130) { 
return std::sqrt(Jmax(0.0, ({ double t163715 = ({ Value t163713 = get(q2_72130, NM(69), SITE(107861)); (num(t163713) * num(get(q2_72130, NM(69), SITE(107862)))); }); (t163715 - Jpow(({ double t163714 = (60.0 - num(z_72146)); (t163714 - num(get(q2_72130, NM(1602), SITE(107863)))); }), 2.0)); })));
}
// PY 88359
Value w11949(const Call& c) { (void)c;   const Value S37_72338 = c.fn->held_()[0];  Value y_72342 = c[0]; 
return Value(((-num(y_72342)) * num(S37_72338)));
}
// height 88359
Value w11953(const Call& c) { (void)c;      
return Value(0.0);
}
// glowAt 89192
Value w12018(const Call& c) { (void)c;     Value K_72775 = c[0]; Value X_72776 = c[1]; Value Y_72777 = c[2]; Value r_72778 = c[3]; Value q2_72779 = c[4]; Value a2_72780 = c[5]; 
const Value t165535 = K_72775; needObject(t165535); Value c2_72781 = get(t165535, NM(110), SITE(108864)); Value g_72782 = ({ const Value t165536 = c2_72781; ({ const Value t165537[] = {X_72776, Y_72777, Value(0.0), X_72776, Y_72777, r_72778}; invoke(t165536, NM(244), SITE(108865), t165537, uint32_t(6)); }); });
(void)({ const Value t165538 = g_72782; ({ const Value t165539[] = {Value(0.0), ({ const Value t165540 = K_72775; ({ const Value t165541[] = {q2_72779, a2_72780}; invoke(t165540, NM(198), SITE(108866), t165541, uint32_t(2)); }); })}; invoke(t165538, NM(234), SITE(108867), t165539, uint32_t(2)); }); });
(void)({ const Value t165542 = g_72782; ({ const Value t165543[] = {Value(1.0), ({ const Value t165544 = K_72775; ({ const Value t165545[] = {q2_72779, Value(0.0)}; invoke(t165544, NM(198), SITE(108868), t165545, uint32_t(2)); }); })}; invoke(t165542, NM(234), SITE(108869), t165543, uint32_t(2)); }); });
(void)({ const Value t165546 = g_72782; set(c2_72781, NM(49), t165546, SITE(108870)); t165546; });
(void)({ const Value t165547 = c2_72781; ({ const Value t165548[] = {Value((num(X_72776) - num(r_72778))), Value((num(Y_72777) - num(r_72778))), Value((2.0 * num(r_72778))), Value((2.0 * num(r_72778)))}; invoke(t165547, NM(243), SITE(108871), t165548, uint32_t(4)); }); });
return undefined;
}
// yukata 90634
Value w12133(const Call& c) { (void)c;     Value d_73337 = c[0]; 
return Value((less(d_73337, Value(182.0), 1) && less(d_73337, Value(246.0), 0)));
}
// function 90645
Value w12140(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_73346 = c.fn->held_()[0]; const Value b_73347 = c.fn->held_()[1]; const Value t_73348 = c.fn->held_()[2];  Value i_73349 = c[0]; 
return ({ const Value t166814[] = {element(a2_73346, i_73349), element(b_73347, i_73349), t_73348}; call(G.mix_26, undefined, t166814, uint32_t(3)); });
}
// shade7 90753
Value w12155(const Call& c) { Globals& G = *now_; (void)c;     Value K_73445 = c[0]; Value t167008 = c[1]; if (t167008.undef()) t167008 = Value(0.3); Value a2_73446 = t167008; 
return ({ const Value t167009 = K_73445; ({ const Value t167010[] = {G.BLACK20_2785, a2_73446}; invoke(t167009, NM(198), SITE(109746), t167010, uint32_t(2)); }); });
}
// lantern 92708
Value w12257(const Call& c) { Globals& G = *now_; (void)c;     Value K_74008 = c[0]; Value P14_74009 = c[1]; Value x_74010 = c[2]; Value t167886 = c[3]; if (t167886.undef()) t167886 = Value(1.9); Value h4_74011 = t167886; Value t167887 = c[4]; if (t167887.undef()) t167887 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_74012 = t167887; 
Value f3_74013 = ({ const Value t167889 = ({ const Value t167888[] = {K_74008}; call(G.near6_2076, undefined, t167888, uint32_t(1)); }); ({ const Value t167890[] = {q2_74012}; call(t167889, undefined, t167890, uint32_t(1)); }); }); double k_74014 = (num(h4_74011) / 1.9); Value n3_74015 = ({ const Value t167891[] = {K_74008}; call(G.eve3_2802, undefined, t167891, uint32_t(1)); });
(void)({ const Value t167892 = P14_74009; ({ const Value t167893[] = {Value((num(x_74010) - (0.34 * k_74014))), Value(0.0), Value((0.68 * k_74014)), Value((0.2 * k_74014)), f3_74013}; invoke(t167892, NM(212), SITE(110127), t167893, uint32_t(5)); }); });
(void)({ const Value t167894 = P14_74009; ({ const Value t167895[] = {Value((num(x_74010) - (0.11 * k_74014))), Value((0.2 * k_74014)), Value((0.22 * k_74014)), Value((0.8 * k_74014)), f3_74013}; invoke(t167894, NM(212), SITE(110128), t167895, uint32_t(5)); }); });
(void)({ const Value t167896 = P14_74009; ({ const Value t167897[] = {Value((num(x_74010) - (0.28 * k_74014))), Value((1.0 * k_74014)), Value((0.56 * k_74014)), Value((0.14 * k_74014)), f3_74013}; invoke(t167896, NM(212), SITE(110129), t167897, uint32_t(5)); }); });
(void)({ const Value t167898 = P14_74009; ({ const Value t167899[] = {Value((num(x_74010) - (0.2 * k_74014))), Value((1.14 * k_74014)), Value((0.4 * k_74014)), Value((0.34 * k_74014)), ({ const Value t167900 = K_74008; ({ const Value t167901[] = {({ const Value t167902 = K_74008; ({ const Value t167903[] = {({ const Value t167904 = get(K_74008, NM(154), SITE(110130)); ({ const Value t167905[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t167904, NM(237), SITE(110131), t167905, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_74015}; invoke(t167902, NM(199), SITE(110132), t167903, uint32_t(3)); }); })}; invoke(t167900, NM(198), SITE(110133), t167901, uint32_t(1)); }); })}; invoke(t167898, NM(212), SITE(110134), t167899, uint32_t(5)); }); });
(void)({ const Value t167906 = P14_74009; ({ const Value t167907[] = {listed({listed({Value((num(x_74010) - (0.46 * k_74014))), Value((1.5 * k_74014))}), listed({Value((num(x_74010) - (0.34 * k_74014))), Value((1.5 * k_74014))}), listed({Value((num(x_74010) - (0.08 * k_74014))), Value((1.74 * k_74014))}), listed({x_74010, Value((1.94 * k_74014))}), listed({add(x_74010, Value((0.08 * k_74014))), Value((1.74 * k_74014))}), listed({add(x_74010, Value((0.34 * k_74014))), Value((1.5 * k_74014))}), listed({add(x_74010, Value((0.46 * k_74014))), Value((1.5 * k_74014))}), listed({add(x_74010, Value((0.42 * k_74014))), Value((1.44 * k_74014))}), listed({Value((num(x_74010) - (0.42 * k_74014))), Value((1.44 * k_74014))})}), f3_74013}; invoke(t167906, NM(211), SITE(110135), t167907, uint32_t(2)); }); });
if (less(n3_74015, Value(0.04), 1)) {
(void)({ const Value t167908[] = {K_74008, ({ const Value t167909 = P14_74009; ({ const Value t167910[] = {x_74010}; invoke(t167909, NM(90), SITE(110136), t167910, uint32_t(1)); }); }), ({ const Value t167911 = P14_74009; ({ const Value t167912[] = {Value((1.3 * k_74014))}; invoke(t167911, NM(207), SITE(110137), t167912, uint32_t(1)); }); }), Value((1.6 * num(get(P14_74009, NM(200), SITE(110138))))), G.WARM21_2783, Value((0.4 * num(n3_74015)))}; call(G.glow2_2080, undefined, t167908, uint32_t(6)); });
}
return undefined;
}
// passhouse 94520
Value w12357(const Call& c) { Globals& G = *now_; (void)c;     Value K_74785 = c[0]; Value i_74786 = c[1]; Value T4_74787 = c[2]; 
Value P14_74788 = ({ const Value t170078[] = {K_74785, T4_74787}; call(G.at6_2908, undefined, t170078, uint32_t(2)); }); Value f3_74789 = ({ const Value t170079[] = {K_74785}; call(G.near6_2076, undefined, t170079, uint32_t(1)); }); Value s2_74790 = get(i_74786, NM(86), SITE(111254));
(void)({ const Value t170080 = P14_74788; ({ const Value t170081[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t170082[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_74789, undefined, t170082, uint32_t(1)); })}; invoke(t170080, NM(212), SITE(111255), t170081, uint32_t(5)); }); });
(void)({ const Value t170083[] = {K_74785, P14_74788, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t170084[] = {element(G.WOOD4_2897, 1.0)}; call(f3_74789, undefined, t170084, uint32_t(1)); }), s2_74790}; call(G.lattice2_2901, undefined, t170083, uint32_t(8)); });
(void)({ const Value t170085 = P14_74788; ({ const Value t170086[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t170087 = K_74785; ({ const Value t170088[] = {({ const Value t170089 = K_74785; ({ const Value t170090[] = {({ const Value t170091 = get(K_74785, NM(154), SITE(111256)); ({ const Value t170092[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t170091, NM(237), SITE(111257), t170092, uint32_t(1)); }); }), G.WARM21_2783, Value((0.8 * num(({ const Value t170093[] = {K_74785}; call(G.eve3_2802, undefined, t170093, uint32_t(1)); }))))}; invoke(t170089, NM(199), SITE(111258), t170090, uint32_t(3)); }); })}; invoke(t170087, NM(198), SITE(111259), t170088, uint32_t(1)); }); })}; invoke(t170085, NM(212), SITE(111260), t170086, uint32_t(5)); }); });
(void)({ const Value t170094[] = {K_74785, P14_74788, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2261)}; call(G.noren_2816, undefined, t170094, uint32_t(8)); });
(void)({ const Value t170095 = P14_74788; ({ const Value t170096[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t170097 = K_74785; ({ const Value t170098[] = {({ const Value t170099 = K_74785; ({ const Value t170100[] = {({ const Value t170101 = get(K_74785, NM(154), SITE(111261)); ({ const Value t170102[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t170101, NM(237), SITE(111262), t170102, uint32_t(1)); }); }), G.WARM21_2783, Value((0.3 + (0.5 * num(({ const Value t170103[] = {K_74785}; call(G.eve3_2802, undefined, t170103, uint32_t(1)); })))))}; invoke(t170099, NM(199), SITE(111263), t170100, uint32_t(3)); }); })}; invoke(t170097, NM(198), SITE(111264), t170098, uint32_t(1)); }); })}; invoke(t170095, NM(212), SITE(111265), t170096, uint32_t(5)); }); });
(void)({ const Value t170104[] = {K_74785, P14_74788, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t170105[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_74789, undefined, t170105, uint32_t(1)); }), made(SHAPE(1852), {Value(1.3), Value(1.0)})}; call(G.roof2_2811, undefined, t170104, uint32_t(8)); });
(void)({ const Value t170106[] = {K_74785, P14_74788, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(8339), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(525), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2808, undefined, t170106, uint32_t(9)); });
(void)f3370(K_74785, P14_74788, Value(9.6), s2_74790, MISSING);
(void)f3370(K_74785, P14_74788, Value(10.8), add(s2_74790, Value(1.0)), MISSING);
{ double e_74791 = 0.0;
for (; (e_74791 < 3.0); (e_74791 = (e_74791 + 1.0))) {
(void)({ double t170110 = ((-10.6) - (e_74791 * 1.3)); Value t170111 = ({ Value t170108 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t170108, e_74791); }); f3511(K_74785, P14_74788, t170110, 2.9, t170111, ({ Value t170109 = listed({TX(8340), TX(8341), TX(8342)}); element(t170109, e_74791); }), undefined); });
} }
(void)({ const Value t170112 = P14_74788; ({ const Value t170113[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t170114[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_74789, undefined, t170114, uint32_t(1)); })}; invoke(t170112, NM(212), SITE(111266), t170113, uint32_t(5)); }); });
(void)({ const Value t170115[] = {K_74785, P14_74788, TX(8343), Value(14.45), Value(2.4), Value(0.6), ({ const Value t170116[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_74789, undefined, t170116, uint32_t(1)); })}; call(G.down2_2801, undefined, t170115, uint32_t(7)); });
if ((less(({ const Value t170117[] = {K_74785}; call(G.hourOf_2791, undefined, t170117, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t170118[] = {K_74785}; call(G.hourOf_2791, undefined, t170118, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t170119[] = {K_74785, add(get(i_74786, NM(64), SITE(111267)), Value(5.0)), Value((num(get(i_74786, NM(88), SITE(111268))) - 0.7)), Value(3.0), s2_74790, Value(9.0), made(SHAPE(1248), {TX(857), TX(919)})}; call(G.crowd_2910, undefined, t170119, uint32_t(7)); });
}
{ double e_74792 = 0.0;
for (; (e_74792 < 3.0); (e_74792 = (e_74792 + 1.0))) {
if (less(({ const Value t170121 = T4_74787; ({ const Value t170122[] = {Value(e_74792)}; invoke(t170121, NM(108), SITE(111269), t170122, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t170123[] = {K_74785, Value(({ double t170124 = (num(get(i_74786, NM(64), SITE(111270))) - 12.0); (t170124 - (e_74792 * 5.4)); })), Value((num(get(i_74786, NM(88), SITE(111271))) - 2.0)), ({ Value t170125 = listed({TX(2237), TX(2240), TX(2238)}); element(t170125, e_74792); }), Value(1.0), add(s2_74790, Value(e_74792))}; call(G.park3_2911, undefined, t170123, uint32_t(6)); });
}
} }
(void)({ const Value t170126[] = {K_74785, P14_74788, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_74790}; call(G.steam_2851, undefined, t170126, uint32_t(8)); });
return undefined;
}
// posts 94671
Value w12371(const Call& c) { (void)c;     Value K_74885 = c[0]; Value a2_74886 = c[1]; Value b_74887 = c[2]; Value z_74888 = c[3]; Value S37_74889 = c[4]; Value h0_74890 = c[5]; Value h1_74891 = c[6]; Value col_74892 = c[7]; Value w_74893 = c[8]; 
const Value t170322 = K_74885; needObject(t170322); Value c2_74894 = get(t170322, NM(110), SITE(111376)); Value PX_74895 = get(t170322, NM(268), SITE(111377)); Value PY_74896 = get(t170322, NM(269), SITE(111378)); Value world_74897 = get(t170322, NM(101), SITE(111379));
(void)({ const Value t170323 = c2_74894; invoke(t170323, NM(141), SITE(111380), nullptr, uint32_t(0)); });
{ Value X_74898 = Value((std::ceil((num(a2_74886) / num(S37_74889))) * num(S37_74889)));
for (; less(X_74898, b_74887, 2); (void)(X_74898 = add(X_74898, S37_74889))) {
{
Value x_74899 = ({ const Value t170325[] = {X_74898, z_74888}; call(PX_74895, undefined, t170325, uint32_t(2)); });
(void)({ const Value t170326 = c2_74894; ({ const Value t170327[] = {x_74899, ({ const Value t170328[] = {add(({ const Value t170329 = world_74897; ({ const Value t170330[] = {X_74898}; invoke(t170329, NM(344), SITE(111381), t170330, uint32_t(1)); }); }), h0_74890), z_74888}; call(PY_74896, undefined, t170328, uint32_t(2)); })}; invoke(t170326, NM(148), SITE(111382), t170327, uint32_t(2)); }); });
(void)({ const Value t170331 = c2_74894; ({ const Value t170332[] = {x_74899, ({ const Value t170333[] = {add(({ const Value t170334 = world_74897; ({ const Value t170335[] = {X_74898}; invoke(t170334, NM(344), SITE(111383), t170335, uint32_t(1)); }); }), h1_74891), z_74888}; call(PY_74896, undefined, t170333, uint32_t(2)); })}; invoke(t170331, NM(147), SITE(111384), t170332, uint32_t(2)); }); });
}
} }
(void)({ const Value t170336 = col_74892; set(c2_74894, NM(140), t170336, SITE(111385)); t170336; });
(void)({ const Value t170337 = w_74893; set(c2_74894, NM(144), t170337, SITE(111386)); t170337; });
(void)({ const Value t170338 = c2_74894; invoke(t170338, NM(145), SITE(111387), nullptr, uint32_t(0)); });
return undefined;
}
// cats 95007
Value w12405(const Call& c) { Globals& G = *now_; (void)c;     Value K_75050 = c[0]; Value q2_75051 = c[1]; Value T4_75052 = c[2]; 
double n3_75053 = (1.0 + double(i32((num(({ const Value t170735 = T4_75052; ({ const Value t170736[] = {Value(1.0)}; invoke(t170735, NM(108), SITE(111592), t170736, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C5_75054 = listed({TX(8348), TX(70), TX(2104), TX(7175), TX(8349)});
{ Box* e_75056 = box(Value(0.0));
for (bool t170737 = false;; t170737 = true) { if (t170737) { e_75056 = box(e_75056->v); (e_75056->v = Value((num(e_75056->v) + 1.0)));
 } if (!less(e_75056->v, Value(n3_75053), 0)) break;
{
bool w_75057 = less(({ const Value t170738 = T4_75052; ({ const Value t170739[] = {add(Value(3.0), e_75056->v)}; invoke(t170738, NM(108), SITE(111593), t170739, uint32_t(1)); }); }), Value(0.35), 0);
if (w_75057) {
(void)({ const Value t170740[] = {K_75050, get(q2_75051, NM(64), SITE(111594)), get(q2_75051, NM(88), SITE(111595)), ({ double t170741 = (num(get(q2_75051, NM(92), SITE(111596))) * 3.0); add(Value(t170741), e_75056->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w12406, "", 3, {K_75050, q2_75051, C5_75054, Value(reinterpret_cast<uint64_t>(e_75056), 0)}, 2))}; call(G.goes_2912, undefined, t170740, uint32_t(8)); });
} else {
(void)({ const Value t170742 = K_75050; ({ const Value t170743[] = {TX(1261), ({ Value t170744 = get(q2_75051, NM(64), SITE(111597)); add(t170744, Value(((num(e_75056->v) - (n3_75053 / 2.0)) * 0.9))); }), get(q2_75051, NM(88), SITE(111598)), made(SHAPE(1569), {Value((less(({ const Value t170745 = T4_75052; ({ const Value t170746[] = {add(Value(6.0), e_75056->v)}; invoke(t170745, NM(108), SITE(111599), t170746, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C5_75054, ({ const Value t170747[] = {({ Value t170748 = get(q2_75051, NM(92), SITE(111600)); add(t170748, e_75056->v); }), Value(5.0)}; call(G.mod2_2856, undefined, t170747, uint32_t(2)); }))})}; invoke(t170742, NM(928), SITE(111601), t170743, uint32_t(4)); }); });
}
}
} }
Value P14_75055 = ({ const Value t170749[] = {K_75050, T4_75052}; call(G.at7_2947, undefined, t170749, uint32_t(2)); });
(void)({ const Value t170750 = P14_75055; ({ const Value t170751[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t170753 = ({ const Value t170752[] = {K_75050}; call(G.near6_2076, undefined, t170752, uint32_t(1)); }); ({ const Value t170754[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t170753, undefined, t170754, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_75055, NM(200), SITE(111602))))))}; invoke(t170750, NM(213), SITE(111603), t170751, uint32_t(3)); }); });
return undefined;
}
// tanukis 95247
Value w12430(const Call& c) { Globals& G = *now_; (void)c;     Value K_75236 = c[0]; Value q2_75237 = c[1]; Value T4_75238 = c[2]; 
double n3_75239 = (1.0 + double(i32((num(({ const Value t171302 = T4_75238; ({ const Value t171303[] = {Value(1.0)}; invoke(t171302, NM(108), SITE(111936), t171303, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t171304[] = {K_75236, get(q2_75237, NM(64), SITE(111937)), get(q2_75237, NM(88), SITE(111938)), get(q2_75237, NM(92), SITE(111939)), Value(24.0), Value(0.8), Value(object()), Value(function(w12431, "", 3, {Value(n3_75239), K_75236, q2_75237}, 2))}; call(G.goes_2912, undefined, t171304, uint32_t(8)); });
if (less(({ const Value t171305[] = {K_75236}; call(G.eve3_2802, undefined, t171305, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P14_75244 = ({ const Value t171306[] = {K_75236, T4_75238}; call(G.at7_2947, undefined, t171306, uint32_t(2)); });
(void)({ const Value t171307 = P14_75244; ({ const Value t171308[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t171310 = ({ const Value t171309[] = {K_75236}; call(G.near6_2076, undefined, t171309, uint32_t(1)); }); ({ const Value t171311[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t171310, undefined, t171311, uint32_t(1)); }); }), Value(1.0)}; invoke(t171307, NM(213), SITE(111940), t171308, uint32_t(3)); }); });
}
}
return undefined;
}
// cyclepark 95295
Value w12436(const Call& c) { Globals& G = *now_; (void)c;     Value K_75279 = c[0]; Value q2_75280 = c[1]; Value T4_75281 = c[2]; 
Value P14_75282 = ({ const Value t171409[] = {K_75279, T4_75281}; call(G.at7_2947, undefined, t171409, uint32_t(2)); }); Value f3_75283 = ({ const Value t171410[] = {K_75279}; call(G.near6_2076, undefined, t171410, uint32_t(1)); }); double n3_75284 = 7.0; const Value t171411 = K_75279; needObject(t171411); Value c2_75285 = get(t171411, NM(110), SITE(111999));
(void)({ const Value t171412 = T4_75281; ({ const Value t171413[] = {get(T4_75281, NM(0), SITE(112000)), get(T4_75281, NM(33), SITE(112001)), Value(2.6)}; invoke(t171412, NM(289), SITE(112002), t171413, uint32_t(3)); }); });
{ double e_75286 = 0.0;
for (; (e_75286 < n3_75284); (e_75286 = (e_75286 + 1.0))) {
{
double a2_75287 = ((e_75286 - (n3_75284 / 2.0)) * 0.8); Value col_75288 = ({ const Value t171415[] = {({ Value t171418 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t171418, ({ const Value t171416[] = {({ Value t171417 = get(q2_75280, NM(92), SITE(112003)); add(t171417, Value(e_75286)); }), Value(5.0)}; call(G.mod2_2856, undefined, t171416, uint32_t(2)); })); })}; call(f3_75283, undefined, t171415, uint32_t(1)); });
(void)({ const Value t171419 = c2_75285; invoke(t171419, NM(141), SITE(112004), nullptr, uint32_t(0)); });
for (Walk t171420(listed({Value((-0.28)), Value(0.28)})); t171420.next();) { Value w_75289 = t171420.now();
{
(void)({ const Value t171421 = c2_75285; ({ const Value t171422[] = {({ Value t171425 = ({ const Value t171423 = P14_75282; ({ const Value t171424[] = {add(Value(a2_75287), w_75289)}; invoke(t171423, NM(90), SITE(112005), t171424, uint32_t(1)); }); }); add(t171425, Value((0.2 * num(get(P14_75282, NM(200), SITE(112006)))))); }), ({ const Value t171426 = P14_75282; ({ const Value t171427[] = {Value(0.33)}; invoke(t171426, NM(207), SITE(112007), t171427, uint32_t(1)); }); })}; invoke(t171421, NM(148), SITE(112008), t171422, uint32_t(2)); }); });
(void)({ const Value t171428 = c2_75285; ({ const Value t171429[] = {({ const Value t171430 = P14_75282; ({ const Value t171431[] = {add(Value(a2_75287), w_75289)}; invoke(t171430, NM(90), SITE(112009), t171431, uint32_t(1)); }); }), ({ const Value t171432 = P14_75282; ({ const Value t171433[] = {Value(0.33)}; invoke(t171432, NM(207), SITE(112010), t171433, uint32_t(1)); }); }), Value((0.2 * num(get(P14_75282, NM(200), SITE(112011))))), Value((0.33 * num(get(P14_75282, NM(200), SITE(112012))))), Value(0.0), Value(0.0), Value(G.TAU52_2781)}; invoke(t171428, NM(142), SITE(112013), t171429, uint32_t(7)); }); });
}
}
(void)({ const Value t171435 = ({ const Value t171434[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_75283, undefined, t171434, uint32_t(1)); }); set(c2_75285, NM(140), t171435, SITE(112014)); t171435; });
(void)({ const double t171436 = 1.0; set(c2_75285, NM(144), Value(t171436), SITE(112015)); t171436; });
(void)({ const Value t171437 = c2_75285; invoke(t171437, NM(145), SITE(112016), nullptr, uint32_t(0)); });
(void)({ const Value t171438 = P14_75282; ({ const Value t171439[] = {listed({listed({listed({Value((a2_75287 - 0.28)), Value(0.33)}), listed({Value((a2_75287 - 0.1)), Value(0.74)}), listed({Value((a2_75287 + 0.22)), Value(0.74)}), listed({Value((a2_75287 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_75287 + 0.2)), Value(0.74)}), listed({Value((a2_75287 + 0.18)), Value(1.02)}), listed({Value((a2_75287 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_75287 - 0.12)), Value(0.74)}), listed({Value((a2_75287 - 0.14)), Value(0.92)}), listed({Value((a2_75287 - 0.24)), Value(0.92)})})}), col_75288, Value(1.3)}; invoke(t171438, NM(213), SITE(112017), t171439, uint32_t(3)); }); });
(void)({ const Value t171440 = P14_75282; ({ const Value t171441[] = {Value((a2_75287 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t171442[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_75283, undefined, t171442, uint32_t(1)); }), Value(false)}; invoke(t171440, NM(212), SITE(112018), t171441, uint32_t(6)); }); });
}
} }
return undefined;
}
// arc2 98219
Value f12666(double r_76364, Value g_76365, double j_76366, Value o_76304, Value R3_76361, double high4_76360) { 
double t_76367 = ((M_PI * j_76366) / 6.0);
return listed({add(o_76304, Value(((num(R3_76361) * r_76364) * std::cos(t_76367)))), Value(((num(g_76365) - 2.0) + (((high4_76360 + 2.0) * r_76364) * std::sin(t_76367))))});
}
// bar 99205
Value w12722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_76672 = c[0]; Value y02_76673 = c[1]; Value d0_76674 = c[2]; Value X12_76675 = c[3]; Value y12_76676 = c[4]; Value d1_76677 = c[5]; Value w_76678 = c[6]; Value c2_76679 = c[7]; Value k_76680 = c[8]; 
(void)({ const Value t174190 = self; ({ const Value t174191[] = {listed({listed({X02_76672, y02_76673, d0_76674}), listed({X12_76675, y12_76676, d1_76677}), listed({X12_76675, add(y12_76676, w_76678), d1_76677}), listed({X02_76672, add(y02_76673, w_76678), d0_76674})}), c2_76679, k_76680}; invoke(t174190, NM(625), SITE(113748), t174191, uint32_t(3)); }); });
return undefined;
}
// tree 99514
Value w12760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76948 = c[0]; Value d_76949 = c[1]; Value h4_76950 = c[2]; Value t174691 = c[3]; if (t174691.undef()) t174691 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_76951 = t174691; 
(void)({ const Value t174692 = self; ({ const Value t174693[] = {X_76948, d_76949}; invoke(t174692, NM(6), SITE(114003), t174693, uint32_t(2)); }); });
(void)({ const Value t174694 = self; ({ const Value t174695[] = {Value((num(X_76948) - 0.22)), add(X_76948, Value(0.22)), Value((num(d_76949) - 0.2)), add(d_76949, Value(0.2)), Value(0.0), Value((num(h4_76950) * 0.5)), get(G.C2_3138, NM(195), SITE(114004))}; invoke(t174694, NM(212), SITE(114005), t174695, uint32_t(7)); }); });
{ double i_76952 = 0.0;
for (; (i_76952 < 6.0); (i_76952 = (i_76952 + 1.0))) {
{
Value a2_76953 = ({ double t174698 = (((i_76952 / 6.0) * M_PI) * 2.0); add(Value(t174698), ({ const Value t174697 = self; invoke(t174697, NM(108), SITE(114006), nullptr, uint32_t(0)); })); }); double q2_76954 = ((i_76952 == 5.0) ? 0.0 : (0.22 * num(h4_76950))); Value x_76955 = add(X_76948, Value((std::cos(num(a2_76953)) * q2_76954))); double r_76956 = (num(h4_76950) * (0.21 + (0.07 * num(({ const Value t174699 = self; invoke(t174699, NM(108), SITE(114007), nullptr, uint32_t(0)); })))));
(void)({ const Value t174700 = self; ({ const Value t174701[] = {x_76955, Value(({ double t174703 = (num(h4_76950) * (0.62 + (0.16 * num(({ const Value t174702 = self; invoke(t174702, NM(108), SITE(114008), nullptr, uint32_t(0)); }))))); (t174703 + ((i_76952 == 5.0) ? (num(h4_76950) * 0.1) : 0.0)); })), add(d_76949, Value(((std::sin(num(a2_76953)) * q2_76954) * 0.7))), Value(r_76956), ({ const Value t174704[] = {c2_76951, Value((0.78 + (0.3 * num(({ const Value t174705 = self; invoke(t174705, NM(108), SITE(114009), nullptr, uint32_t(0)); })))))}; call(G.dim5_3137, undefined, t174704, uint32_t(2)); })}; invoke(t174700, NM(688), SITE(114010), t174701, uint32_t(5)); }); });
}
} }
return undefined;
}
// bars 99921
Value w12792(const Call& c) { Globals& G = *now_; (void)c;     Value K_77231 = c[0]; Value a2_77232 = c[1]; Value b_77233 = c[2]; Value t175339 = c[3]; if (t175339.undef()) t175339 = Value(0.1); Value d_77234 = t175339; 
{ double X_77235 = (std::ceil((num(a2_77232) / 2.5)) * 2.5);
for (; less(Value(X_77235), b_77233, 0); (void)(X_77235 = (X_77235 + 2.5))) {
{
(void)({ const Value t175341 = K_77231; ({ const Value t175342[] = {Value((X_77235 + 0.04)), Value((X_77235 + 2.46)), Value(1.06), Value(1.11), d_77234, get(G.C2_3138, NM(1672), SITE(114283))}; invoke(t175341, NM(317), SITE(114284), t175342, uint32_t(6)); }); });
(void)({ const Value t175343 = K_77231; ({ const Value t175344[] = {Value((X_77235 + 0.04)), Value((X_77235 + 2.46)), Value(0.2), Value(0.24), d_77234, get(G.C2_3138, NM(1672), SITE(114285))}; invoke(t175343, NM(317), SITE(114286), t175344, uint32_t(6)); }); });
{ double i_77236 = 0.0;
for (; (i_77236 <= 8.0); (i_77236 = (i_77236 + 1.0))) {
(void)({ const Value t175346 = K_77231; ({ const Value t175347[] = {Value(({ double t175348 = (X_77235 + 0.04); (t175348 + (i_77236 * 0.3)); })), Value(({ double t175349 = (X_77235 + 0.07); (t175349 + (i_77236 * 0.3)); })), Value(0.2), Value(1.1), d_77234, ({ const Value t175350[] = {get(G.C2_3138, NM(1672), SITE(114287)), Value(0.92)}; call(G.dim5_3137, undefined, t175350, uint32_t(2)); })}; invoke(t175346, NM(317), SITE(114288), t175347, uint32_t(6)); }); });
} }
(void)({ const Value t175351 = K_77231; ({ const Value t175352[] = {Value((X_77235 + 0.3)), Value((X_77235 + 0.34)), Value(0.0), Value(0.2), d_77234, get(G.C2_3138, NM(1672), SITE(114289))}; invoke(t175351, NM(317), SITE(114290), t175352, uint32_t(6)); }); });
(void)({ const Value t175353 = K_77231; ({ const Value t175354[] = {Value((X_77235 + 2.16)), Value((X_77235 + 2.2)), Value(0.0), Value(0.2), d_77234, get(G.C2_3138, NM(1672), SITE(114291))}; invoke(t175353, NM(317), SITE(114292), t175354, uint32_t(6)); }); });
(void)({ const Value t175355 = K_77231; ({ const Value t175356[] = {Value((X_77235 + 0.08)), Value((X_77235 + 2.42)), Value(0.3), Value(1.0), Value((num(d_77234) - 0.02)), ({ const Value t175357[] = {({ Value t175359 = G.TENTS_3139; element(t175359, double(i32((num(({ const Value t175358[] = {Value(83.0), Value(std::floor((X_77235 / 7.5))), add(get(K_77231, NM(64), SITE(114293)), Value(2.0))}; call(G.hash_29, undefined, t175358, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim5_3137, undefined, t175357, uint32_t(2)); })}; invoke(t175355, NM(317), SITE(114294), t175356, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 99975
Value w12804(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_77253 = c.fn->held_()[0]; const Value K_77249 = c.fn->held_()[1];  Value X_77303 = c[0]; Value i_77304 = c[1]; Value h4_77305 = c[2]; 
double n3_77306 = (less(({ const Value t175425[] = {Value(1.0)}; call(h4_77305, undefined, t175425, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_77307 = (0.14 * (num(({ const Value t175426[] = {Value(2.0)}; call(h4_77305, undefined, t175426, uint32_t(1)); })) - 0.5));
{ double e_77308 = 0.0;
for (; (e_77308 < n3_77306); (e_77308 = (e_77308 + 1.0))) {
{
Value c2_77309 = ({ Value t175429 = listed({lime_77253, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_77253, ({ const Value t175428[] = {get(G.C2_3138, NM(729), SITE(114321)), Value(1.3)}; call(G.dim5_3137, undefined, t175428, uint32_t(2)); })}); element(t175429, Jmod(num(add(i_77304, Value(e_77308))), 4.0)); });
(void)({ const Value t175430 = K_77249; ({ const Value t175431[] = {({ Value t175432 = add(X_77303, Value(0.34)); add(t175432, Value((0.03 * double(i32(e_77308) & i32(1.0))))); }), Value((0.4 + k_77307)), Value((e_77308 * 0.22)), Value(((e_77308 * 0.22) + 0.2)), Value(0.33), ({ const Value t175433[] = {c2_77309, Value((0.84 + (0.22 * num(({ const Value t175434[] = {Value(3.0), Value(e_77308)}; call(h4_77305, undefined, t175434, uint32_t(2)); })))))}; call(G.dim5_3137, undefined, t175433, uint32_t(2)); }), Value((e_77308 == (n3_77306 - 1.0)))}; invoke(t175430, NM(723), SITE(114322), t175431, uint32_t(7)); }); });
if (truthy(({ const bool t175435 = (e_77308 == (n3_77306 - 1.0)); !t175435 ? Value(t175435) : get(K_77249, NM(1674), SITE(114323)); }))) {
(void)({ const Value t175436 = K_77249; ({ const Value t175437[] = {({ Value t175438 = add(X_77303, Value(0.34)); add(t175438, Value((0.03 * double(i32(e_77308) & i32(1.0))))); }), Value((0.4 + k_77307)), Value(((e_77308 * 0.22) + 0.2)), Value(((e_77308 * 0.22) + 0.206)), Value(0.17), ({ const Value t175439[] = {get(G.C2_3138, NM(729), SITE(114324)), Value(0.8)}; call(G.dim5_3137, undefined, t175439, uint32_t(2)); }), Value(1.0)}; invoke(t175436, NM(723), SITE(114325), t175437, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// P14 100104
Value f12825(double u_77412, double v_77413, double z_77414, Value e_77408, Value D9_77403) { Globals& G = *now_; 
return (truthy(e_77408) ? listed({Value(((num(get(G.TOWER3_3157, NM(90), SITE(114407))) - 0.02) - z_77414)), add(get(G.TOWER3_3157, NM(33), SITE(114408)), Value(v_77413)), Value((num(add(D9_77403, get(G.TOWER3_3157, NM(410), SITE(114409)))) - u_77412))}) : listed({add(({ Value t175664 = get(G.TOWER3_3157, NM(90), SITE(114410)); add(t175664, get(G.TOWER3_3157, NM(81), SITE(114411))); }), Value(u_77412)), add(get(G.TOWER3_3157, NM(33), SITE(114412)), Value(v_77413)), Value(((num(D9_77403) - 0.02) - z_77414))}));
}
// florida 101746
Value w12896(const Call& c) { Globals& G = *now_; (void)c;     Value R3_77798 = c[0]; 
return ({ Arr* t177011 = array(2); spread(t177011, (truthy(get(R3_77798, NM(2915), SITE(115160))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t177011, (truthy(get(R3_77798, NM(1549), SITE(115161))) ? G.FARS_3195 : Value(array()))); Value{t177011}; });
}
// cross5 102503
Value f13057(Value p_78586, Value q2_78587) { 
return listed({Value(({ double t178348 = ({ Value t178346 = element(p_78586, 1.0); (num(t178346) * num(element(q2_78587, 2.0))); }); (t178348 - ({ Value t178347 = element(p_78586, 2.0); (num(t178347) * num(element(q2_78587, 1.0))); })); })), Value(({ double t178351 = ({ Value t178349 = element(p_78586, 2.0); (num(t178349) * num(element(q2_78587, 0.0))); }); (t178351 - ({ Value t178350 = element(p_78586, 0.0); (num(t178350) * num(element(q2_78587, 2.0))); })); })), Value(({ double t178354 = ({ Value t178352 = element(p_78586, 0.0); (num(t178352) * num(element(q2_78587, 1.0))); }); (t178354 - ({ Value t178353 = element(p_78586, 1.0); (num(t178353) * num(element(q2_78587, 0.0))); })); }))});
}
// function 102595
Value w13080(const Call& c) { (void)c;     Value v_78718 = c[0]; 
return Value((num(v_78718) / 255.0));
}
// d 103610
double f13230(Value q2_79414, Value b_79410, Value a2_79409, Value keep4_79411) { 
return (({ double t179459 = ({ double t179455 = ({ Value t179453 = element(b_79410, 0.0); (num(t179453) - num(element(a2_79409, 0.0))); }); (t179455 * ({ Value t179454 = element(q2_79414, 1.0); (num(t179454) - num(element(a2_79409, 1.0))); })); }); (t179459 - ({ double t179458 = ({ Value t179456 = element(b_79410, 1.0); (num(t179456) - num(element(a2_79409, 1.0))); }); (t179458 * ({ Value t179457 = element(q2_79414, 0.0); (num(t179457) - num(element(a2_79409, 0.0))); })); })); }) * num(keep4_79411));
}
// beside3 103922
Value w13243(const Call& c) { Globals& G = *now_; (void)c;     Value p_79461 = c[0]; Value l_79462 = c[1]; 
double g_79463 = 1000000000.0; double y02_79464 = 1000000000.0; double y12_79465 = (-1000000000.0);
for (Walk t179546(p_79461); t179546.next();) { Value q2_79466 = t179546.now();
{
(void)(y02_79464 = ({ double t179547 = y02_79464; Jmin(t179547, num(element(q2_79466, 1.0))); }));
(void)(y12_79465 = ({ double t179548 = y12_79465; Jmax(t179548, num(element(q2_79466, 1.0))); }));
}
}
{ double e_79467 = 0.0;
for (; (e_79467 < 4.0); (e_79467 = (e_79467 + 1.0))) {
{
Value s2_79468 = ({ const Value t179550[] = {p_79461, ({ const Value t179551[] = {({ const Value t179552[] = {element(l_79462, 1.0), element(l_79462, 3.0), Value((e_79467 / 3.0))}; call(G.mix_26, undefined, t179552, uint32_t(3)); }), Value((y02_79464 + 0.01)), Value((y12_79465 - 0.01))}; call(G.clamp_25, undefined, t179551, uint32_t(3)); })}; call(G.span5_3234, undefined, t179550, uint32_t(2)); });
if (truthy(s2_79468)) {
(void)(g_79463 = ({ double t179560 = g_79463; Jmin(t179560, ({ double t179559 = ({ double t179555 = ({ Value t179553 = element(s2_79468, 0.0); (num(t179553) - num(element(l_79462, 2.0))); }); Jmax(Jmax(0.0, t179555), ({ Value t179554 = element(l_79462, 0.0); (num(t179554) - num(element(s2_79468, 1.0))); })); }); Jhypot(t179559, ({ double t179558 = ({ double t179556 = y02_79464; (t179556 - num(element(l_79462, 3.0))); }); Jmax(Jmax(0.0, t179558), ({ Value t179557 = element(l_79462, 1.0); (num(t179557) - y12_79465); })); })); })); }));
}
}
} }
return Value(g_79463);
}
// hold 104509
Value w13282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_79510 = c[0]; Value t_79511 = c[1]; Value pos_79512 = c[2]; 
double w_79513 = (0.5 + (0.5 * std::sin((num(t_79511) * 5.2)))); Value g_79514 = ({ const Value t179624[] = {Value(((-num(pos_79512)) / 1.5))}; call(G.clamp11_3271, undefined, t179624, uint32_t(1)); });
return (equal(what_79510, TX(1339)) ? made(SHAPE(1934), {listed({Value(0.25), ({ const Value t179625[] = {Value((-0.13)), Value((-0.02)), Value(w_79513)}; call(G.mix7_3272, undefined, t179625, uint32_t(3)); })}), listed({({ const Value t179626[] = {Value(0.24), Value(0.13), Value(w_79513)}; call(G.mix7_3272, undefined, t179626, uint32_t(3)); }), ({ const Value t179627[] = {Value(0.12), Value(0.36), Value(w_79513)}; call(G.mix7_3272, undefined, t179627, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_79513))}) : (equal(what_79510, TX(669)) ? made(SHAPE(1934), {listed({({ const Value t179628[] = {Value(0.17), Value(0.31), g_79514}; call(G.mix7_3272, undefined, t179628, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t179629[] = {Value(0.07), Value(0.44), g_79514}; call(G.mix7_3272, undefined, t179629, uint32_t(3)); }), ({ const Value t179630[] = {Value(0.02), Value(0.1), g_79514}; call(G.mix7_3272, undefined, t179630, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_79510, TX(2432)) ? made(SHAPE(1934), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_79510, TX(653)) ? made(SHAPE(1934), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t179631[] = {Value((-0.02)), Value(0.13), Value(w_79513)}; call(G.mix7_3272, undefined, t179631, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(1934), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// mix8 104636
Value w13288(const Call& c) { (void)c;     Value a2_79533 = c[0]; Value b_79534 = c[1]; Value f3_79535 = c[2]; 
return add(a2_79533, Value(((num(b_79534) - num(a2_79533)) * num(f3_79535))));
}
// h4 104675
double f13293(double k_79541, Value n3_79538) { 
double s2_79542 = (std::sin(((num(n3_79538) * 12.9898) + (k_79541 * 78.233))) * 43758.5453);
return (s2_79542 - std::floor(s2_79542));
}
// stride 105227
Value w13319(const Call& c) { Globals& G = *now_; (void)c;     Value k_79695 = c[0]; 
return ({ const Value t180186 = element(made(SHAPE(1942), {Value(1.2), Value(1.3), Value(1.45)}), k_79695); truthy(t180186) ? t180186 : ({ const Value t180185 = ({ const Value t180184[] = {(equal(k_79695, TX(1029)) ? TX(1019) : k_79695), Value(false)}; call(G.STRIDE_766, undefined, t180184, uint32_t(2)); }); truthy(t180185) ? t180185 : Value(1.4); }); });
}
// place4 105985
Value w13328(const Call& c) { Globals& G = *now_; (void)c;     Value sc_79726 = c[0]; Value out9_79727 = c[1]; Value X_79728 = c[2]; Value o_79729 = c[3]; Value h4_79730 = c[4]; 
Value p_79731 = ({ const Value t180243 = sc_79726; ({ const Value t180244[] = {X_79728, out9_79727}; invoke(t180243, NM(156), SITE(117444), t180244, uint32_t(2)); }); }); Value l_79732 = ({ const Value t180245[] = {p_79731, o_79729}; call(G.bow2_3029, undefined, t180245, uint32_t(2)); });
return listed({({ Value t180246 = get(p_79731, NM(0), SITE(117445)); add(t180246, Value((num(get(p_79731, NM(110), SITE(117446))) * num(l_79732)))); }), Value((num(h4_79730) - num(get(out9_79727, NM(33), SITE(117447))))), ({ Value t180247 = get(p_79731, NM(88), SITE(117448)); add(t180247, Value((num(get(p_79731, NM(97), SITE(117449))) * num(l_79732)))); })});
}
// japan 106178
Value w13335(const Call& c) { (void)c;     Value R3_79747 = c[0]; 
return (truthy(get(R3_79747, NM(1619), SITE(117466))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// function 106654
Value w13394(const Call& c) { (void)c;     Value i_80016 = c[0]; 
return Value(equal(get(i_80016, NM(9), SITE(118216)), TX(45)));
}
// function 106786
Value w13421(const Call& c) { Globals& G = *now_; (void)c;   const Value w_79981 = c.fn->held_()[0]; Box* j_80075 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side7_80047 = c.fn->held_()[2];  Value v_80121 = c[0]; 
return Value((num(v_80121) * (0.93 + (0.13 * num(({ const Value t181204[] = {get(w_79981, NM(86), SITE(118348)), Value(84.0), j_80075->v, add(side7_80047, Value(1.0))}; call(G.hash_29, undefined, t181204, uint32_t(4)); }))))));
}
// function 106815
Value w13434(const Call& c) { (void)c;     Value v_80150 = c[0]; Value i2_80151 = c[1]; 
return add(v_80150, Value((num(i2_80151) * 7.0)));
}
// function 107423
Value w13559(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_80774 = c.fn->held_()[0];  Value p2_80833 = c[0]; Value o_80834 = c[1]; Value X_80835 = c[2]; 
return ({ const Value t182567 = self; ({ const Value t182568[] = {({ Obj* t182569 = object(2); copyInto(t182569, p2_80833); t182569->put(NM(64), X_80835); Value{t182569}; }), get(i_80774, NM(91), SITE(119740)), Value(std::fabs(num(o_80834))), ({ const Value t182570 = self; ({ const Value t182571[] = {p2_80833, o_80834}; invoke(t182570, NM(2973), SITE(119741), t182571, uint32_t(2)); }); })}; invoke(t182567, NM(739), SITE(119742), t182568, uint32_t(4)); }); });
}
// foot7 107579
Value f13581(Value X_80980, Value o_80981, double dx_80982, Value dy_80983, Value F6_80949, Value land_80955) { 
double r_80984 = 0.0; Value h4_80985 = F6_80949;
{ double e_80986 = 0.0;
for (; (e_80986 < 3.0); (e_80986 = (e_80986 + 1.0))) {
{
(void)(h4_80985 = Value(({ double t182756 = (num(F6_80949) - 0.05); Jmin(t182756, num(({ const Value t182755[] = {add(X_80980, Value((dx_80982 * r_80984))), add(o_80981, Value((num(dy_80983) * r_80984)))}; call(land_80955, undefined, t182755, uint32_t(2)); }))); })));
(void)(r_80984 = f13575(Jmax(0.0, (num(F6_80949) - num(h4_80985)))));
}
} }
return listed({add(X_80980, Value((dx_80982 * r_80984))), add(o_80981, Value((num(dy_80983) * r_80984))), Value((num(h4_80985) - 0.15))});
}
// gb 108283
Value w13660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_81444 = c[0]; Value y02_81445 = c[1]; Value y12_81446 = c[2]; Value stops2_81447 = c[3]; 
(void)({ const Value t183843 = self; ({ const Value t183844[] = {element(({ const Value t183845[] = {d_81444}; call(G.path3_3430, undefined, t183845, uint32_t(1)); }), 1.0), ({ const Value t183846 = get(self, NM(110), SITE(121059)); ({ const Value t183847[] = {Value(0.0), y02_81445, Value(0.0), y12_81446}; invoke(t183846, NM(233), SITE(121060), t183847, uint32_t(4)); }); }), stops2_81447}; invoke(t183843, NM(3112), SITE(121061), t183844, uint32_t(3)); }); });
return undefined;
}
// lid 110044
Value w13746(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81732 = c[0]; 
(void)({ const Value t184575 = P14_81732; ({ const Value t184576[] = {({ const Value t184577[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3453, undefined, t184577, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(0.4), TX(1346), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.15)})})}; invoke(t184575, NM(201), SITE(121309), t184576, uint32_t(4)); }); });
return undefined;
}
// back 111685
Value w13874(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82023 = c[0]; 
Value e_82024 = ({ const Value t186391[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3452, undefined, t186391, uint32_t(4)); });
(void)({ const Value t186392 = P14_82023; ({ const Value t186393[] = {e_82024, Value(0.9), TX(2484), Value(0.6)}; invoke(t186392, NM(168), SITE(121804), t186393, uint32_t(4)); }); });
(void)({ const Value t186394 = P14_82023; ({ const Value t186395[] = {e_82024, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(1415), Value(0.28)}), listed({Value(0.4), TX(1415), Value(0.0)}), listed({Value(0.75), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t186394, NM(201), SITE(121805), t186395, uint32_t(4)); }); });
(void)({ const Value t186396 = P14_82023; ({ const Value t186397[] = {({ const Value t186398[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx_3451, undefined, t186398, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(0.4), TX(1558), Value(0.14)}), listed({Value(1.0), TX(1558), Value(0.0)})})}; invoke(t186396, NM(1774), SITE(121806), t186397, uint32_t(4)); }); });
(void)({ const Value t186399[] = {P14_82023, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_3495, undefined, t186399, uint32_t(6)); });
(void)({ const Value t186400 = P14_82023; ({ const Value t186401[] = {({ const Value t186402[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3451, undefined, t186402, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t186400, NM(166), SITE(121807), t186401, uint32_t(2)); }); });
(void)({ const Value t186403 = P14_82023; ({ const Value t186404[] = {({ const Value t186405[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3451, undefined, t186405, uint32_t(5)); }), Value(1.6), TX(1415), Value(0.9)}; invoke(t186403, NM(168), SITE(121808), t186404, uint32_t(4)); }); });
(void)({ const Value t186406 = P14_82023; ({ const Value t186407[] = {TX(8695), Value(1.6), TX(1415), Value(0.9)}; invoke(t186406, NM(168), SITE(121809), t186407, uint32_t(4)); }); });
(void)({ const Value t186408 = P14_82023; ({ const Value t186409[] = {({ const Value t186410[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3450, undefined, t186410, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t186408, NM(166), SITE(121810), t186409, uint32_t(2)); }); });
(void)({ const Value t186411 = P14_82023; ({ const Value t186412[] = {({ const Value t186413[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3450, undefined, t186413, uint32_t(4)); }), Value(0.8), TX(1558), Value(0.7)}; invoke(t186411, NM(168), SITE(121811), t186412, uint32_t(4)); }); });
(void)({ const Value t186414 = P14_82023; ({ const Value t186415[] = {({ const Value t186416[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov_3452, undefined, t186416, uint32_t(3)); }), TX(2503)}; invoke(t186414, NM(76), SITE(121812), t186415, uint32_t(2)); }); });
(void)({ const Value t186417 = P14_82023; ({ const Value t186418[] = {({ const Value t186419[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov_3452, undefined, t186419, uint32_t(3)); }), TX(1415)}; invoke(t186417, NM(76), SITE(121813), t186418, uint32_t(2)); }); });
(void)({ const Value t186420 = P14_82023; ({ const Value t186421[] = {({ const Value t186422[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3451, undefined, t186422, uint32_t(5)); }), TX(2502)}; invoke(t186420, NM(166), SITE(121814), t186421, uint32_t(2)); }); });
(void)({ const Value t186423 = P14_82023; ({ const Value t186424[] = {({ const Value t186425[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3451, undefined, t186425, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.15)})})}; invoke(t186423, NM(201), SITE(121815), t186424, uint32_t(4)); }); });
(void)({ const Value t186426 = P14_82023; ({ const Value t186427[] = {TX(8696), Value(0.7), TX(1415), Value(0.7)}; invoke(t186426, NM(168), SITE(121816), t186427, uint32_t(4)); }); });
(void)({ const Value t186428 = P14_82023; ({ const Value t186429[] = {({ const Value t186430[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov_3452, undefined, t186430, uint32_t(3)); }), TX(2503)}; invoke(t186428, NM(166), SITE(121817), t186429, uint32_t(2)); }); });
(void)({ const Value t186431 = P14_82023; ({ const Value t186432[] = {({ const Value t186433[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov_3452, undefined, t186433, uint32_t(3)); }), TX(2503)}; invoke(t186431, NM(166), SITE(121818), t186432, uint32_t(2)); }); });
(void)f4422(P14_82023, 118.0, undefined);
return undefined;
}
// nose 111730
Value w13878(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82030 = c[0]; 
(void)({ const Value t186464 = P14_82030; ({ const Value t186465[] = {({ const Value t186466[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3451, undefined, t186466, uint32_t(4)); }), TX(2489)}; invoke(t186464, NM(76), SITE(121828), t186465, uint32_t(2)); }); });
{ double x_82031 = 8.0;
for (; (x_82031 < 112.0); (void)(x_82031 = (x_82031 + 15.0))) {
(void)({ const Value t186468 = P14_82030; ({ const Value t186469[] = {({ const Value t186470[] = {Value(x_82031), Value(146.0), Value((x_82031 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx_3451, undefined, t186470, uint32_t(5)); }), TX(1415), Value(0.18)}; invoke(t186468, NM(76), SITE(121829), t186469, uint32_t(3)); }); });
} }
(void)({ const Value t186471 = P14_82030; ({ const Value t186472[] = {({ const Value t186473[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov_3452, undefined, t186473, uint32_t(4)); }), TX(1415)}; invoke(t186471, NM(76), SITE(121830), t186472, uint32_t(2)); }); });
(void)({ const Value t186474 = P14_82030; ({ const Value t186475[] = {({ const Value t186476[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov_3452, undefined, t186476, uint32_t(4)); }), TX(1415)}; invoke(t186474, NM(76), SITE(121831), t186475, uint32_t(2)); }); });
return undefined;
}
// function 113340
Value w13990(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_82340 = c.fn->held_()[0]; const Value s2_82342 = c.fn->held_()[1];  const Value t188259 = listOf(c[0]); Value x_82343 = element(t188259, 0.0); Value y_82344 = element(t188259, 1.0); Value t188260 = element(t188259, 2.0); if (t188260.undef()) t188260 = Value(0.0); Value c2_82345 = t188260; 
if (truthy(get(get(P14_82340, NM(94), SITE(122420)), NM(519), SITE(122421)))) {
return undefined;
}
Value d_82346 = glue({TX(1626), ({ const Value t188261[] = {Value((num(x_82343) - (20.0 * num(s2_82342))))}; call(G.N4_3448, undefined, t188261, uint32_t(1)); }), TX(25), ({ const Value t188262[] = {Value((num(y_82344) - (44.0 * num(s2_82342))))}; call(G.N4_3448, undefined, t188262, uint32_t(1)); }), TX(2497), ({ const Value t188263[] = {Value((num(x_82343) - (21.0 * num(s2_82342))))}; call(G.N4_3448, undefined, t188263, uint32_t(1)); }), TX(25), ({ const Value t188264[] = {Value((num(y_82344) - (20.0 * num(s2_82342))))}; call(G.N4_3448, undefined, t188264, uint32_t(1)); }), TX(190), ({ const Value t188265[] = {Value((num(x_82343) - (10.0 * num(s2_82342))))}; call(G.N4_3448, undefined, t188265, uint32_t(1)); }), TX(25), ({ const Value t188266[] = {Value((num(y_82344) - (16.0 * num(s2_82342))))}; call(G.N4_3448, undefined, t188266, uint32_t(1)); }), TX(190), x_82343, TX(25), ({ const Value t188267[] = {Value((num(y_82344) - (15.0 * num(s2_82342))))}; call(G.N4_3448, undefined, t188267, uint32_t(1)); }), TX(2497), ({ const Value t188268[] = {add(x_82343, Value((10.0 * num(s2_82342))))}; call(G.N4_3448, undefined, t188268, uint32_t(1)); }), TX(25), ({ const Value t188269[] = {Value((num(y_82344) - (16.0 * num(s2_82342))))}; call(G.N4_3448, undefined, t188269, uint32_t(1)); }), TX(190), ({ const Value t188270[] = {add(x_82343, Value((21.0 * num(s2_82342))))}; call(G.N4_3448, undefined, t188270, uint32_t(1)); }), TX(25), ({ const Value t188271[] = {Value((num(y_82344) - (20.0 * num(s2_82342))))}; call(G.N4_3448, undefined, t188271, uint32_t(1)); }), TX(190), ({ const Value t188272[] = {add(x_82343, Value((20.0 * num(s2_82342))))}; call(G.N4_3448, undefined, t188272, uint32_t(1)); }), TX(25), ({ const Value t188273[] = {Value((num(y_82344) - (44.0 * num(s2_82342))))}; call(G.N4_3448, undefined, t188273, uint32_t(1)); }), TX(2482)});
(void)({ const Value t188274 = P14_82340; ({ const Value t188275[] = {d_82346, ({ Value t188276 = G.COATS22_3563; element(t188276, Jmod(num(c2_82345), 5.0)); })}; invoke(t188274, NM(166), SITE(122422), t188275, uint32_t(2)); }); });
(void)({ const Value t188277 = P14_82340; ({ const Value t188278[] = {({ const Value t188279[] = {x_82343, y_82344, Value((7.8 * num(s2_82342))), Value((10.0 * num(s2_82342)))}; call(G.ov_3452, undefined, t188279, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t188277, NM(166), SITE(122423), t188278, uint32_t(2)); }); });
(void)({ const Value t188280 = P14_82340; ({ const Value t188281[] = {d_82346, Value((num(y_82344) - (44.0 * num(s2_82342)))), Value((num(y_82344) - (14.0 * num(s2_82342)))), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.15)})})}; invoke(t188280, NM(201), SITE(122424), t188281, uint32_t(4)); }); });
return undefined;
}
// face 114098
Value w14051(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82484 = c[0]; 
(void)({ const Value t189103 = P14_82484; ({ const Value t189104[] = {({ const Value t189105[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3451, undefined, t189105, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t189103, NM(166), SITE(122682), t189104, uint32_t(3)); }); });
return undefined;
}
// round10 114405
Value w14090(const Call& c) { (void)c;     Value P14_82560 = c[0]; Value d_82561 = c[1]; Value w_82562 = c[2]; Value top2_82563 = c[3]; Value t189410 = c[4]; if (t189410.undef()) t189410 = Value(14.0); Value low9_82564 = t189410; Value t189411 = c[5]; if (t189411.undef()) t189411 = Value(62.0); Value belt2_82565 = t189411; 
(void)({ const Value t189412 = P14_82560; ({ const Value t189413[] = {d_82561, low9_82564, belt2_82565, listed({listed({Value(0.0), TX(1749), Value(0.85)}), listed({Value(0.45), TX(1407), Value(0.5)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t189412, NM(201), SITE(122775), t189413, uint32_t(4)); }); });
(void)({ const Value t189414 = P14_82560; ({ const Value t189415[] = {d_82561, Value(((-num(w_82562)) / 2.0)), Value((num(w_82562) / 2.0)), listed({listed({Value(0.0), TX(1749), Value(0.75)}), listed({Value(0.05), TX(1749), Value(0.42)}), listed({Value(0.16), TX(1749), Value(0.0)}), listed({Value(0.84), TX(1749), Value(0.0)}), listed({Value(0.95), TX(1749), Value(0.42)}), listed({Value(1.0), TX(1749), Value(0.75)})})}; invoke(t189414, NM(1774), SITE(122776), t189415, uint32_t(4)); }); });
(void)({ const Value t189416 = P14_82560; ({ const Value t189417[] = {d_82561, belt2_82565, top2_82563, listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.6), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.34)})})}; invoke(t189416, NM(201), SITE(122777), t189417, uint32_t(4)); }); });
return undefined;
}
// bonnet 114878
Value w14104(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82653 = c[0]; 
Value d_82654 = ({ const Value t190406[] = {TX(9124)}; call(G.s_3580, undefined, t190406, uint32_t(1)); });
(void)({ const Value t190407 = P14_82653; ({ const Value t190408[] = {d_82654}; invoke(t190407, NM(166), SITE(123116), t190408, uint32_t(1)); }); });
(void)({ const Value t190409 = P14_82653; ({ const Value t190410[] = {d_82654, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.55), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t190409, NM(201), SITE(123117), t190410, uint32_t(4)); }); });
(void)({ const Value t190411 = P14_82653; ({ const Value t190412[] = {({ const Value t190413[] = {TX(9125)}; call(G.s_3580, undefined, t190413, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.7)}; invoke(t190411, NM(168), SITE(123118), t190412, uint32_t(4)); }); });
(void)({ const Value t190414 = P14_82653; ({ const Value t190415[] = {({ const Value t190416[] = {TX(9126)}; call(G.s_3580, undefined, t190416, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.7)}; invoke(t190414, NM(168), SITE(123119), t190415, uint32_t(4)); }); });
return undefined;
}
// vent2 116643
Value w14181(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83206 = c[0]; Value x_83207 = c[1]; Value y_83208 = c[2]; Value w_83209 = c[3]; Value h4_83210 = c[4]; Value t194002 = c[5]; if (t194002.undef()) t194002 = Value(3.0); Value n3_83211 = t194002; Value t194003 = c[6]; if (t194003.undef()) t194003 = Value(1.0); Value m3_83212 = t194003; 
(void)({ const Value t194004 = P14_83206; ({ const Value t194005[] = {({ const Value t194006[] = {x_83207, y_83208, w_83209, h4_83210, Value(0.8)}; call(G.box6_3610, undefined, t194006, uint32_t(5)); }), TX(1415)}; invoke(t194004, NM(166), SITE(124348), t194005, uint32_t(2)); }); });
(void)({ const Value t194007 = P14_83206; ({ const Value t194008[] = {({ const Value t194009[] = {x_83207, y_83208, w_83209, h4_83210, Value(0.8)}; call(G.box6_3610, undefined, t194009, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t194007, NM(168), SITE(124349), t194008, uint32_t(4)); }); });
{ double i_83213 = 1.0;
for (; less(Value(i_83213), n3_83211, 2); (i_83213 = (i_83213 + 1.0))) {
(void)({ const Value t194011 = P14_83206; ({ const Value t194012[] = {glue({TX(1626), add(x_83207, Value(0.6)), TX(25), ({ const Value t194013[] = {add(y_83208, Value(({ double t194014 = (num(h4_83210) * i_83213); (t194014 / num(add(n3_83211, Value(1.0)))); })))}; call(G.R_3601, undefined, t194013, uint32_t(1)); }), TX(2485), Value((num(w_83209) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t194011, NM(168), SITE(124350), t194012, uint32_t(4)); }); });
} }
{ double i_83214 = 1.0;
for (; less(Value(i_83214), m3_83212, 2); (i_83214 = (i_83214 + 1.0))) {
(void)({ const Value t194016 = P14_83206; ({ const Value t194017[] = {glue({TX(1626), ({ const Value t194018[] = {add(x_83207, Value(({ double t194019 = (num(w_83209) * i_83214); (t194019 / num(add(m3_83212, Value(1.0)))); })))}; call(G.R_3601, undefined, t194018, uint32_t(1)); }), TX(25), add(y_83208, Value(0.6)), TX(2486), Value((num(h4_83210) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t194016, NM(168), SITE(124351), t194017, uint32_t(4)); }); });
} }
return undefined;
}
// front 117571
Value w14217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83419 = c[0]; 
(void)({ const Value t195956 = P14_83419; ({ const Value t195957[] = {({ const Value t195958[] = {TX(10164)}; call(G.half2_3605, undefined, t195958, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), TX(2489)})})}; invoke(t195956, NM(201), SITE(125014), t195957, uint32_t(4)); }); });
(void)({ const Value t195959 = P14_83419; ({ const Value t195960[] = {({ const Value t195961[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box6_3610, undefined, t195961, uint32_t(4)); }), TX(1415)}; invoke(t195959, NM(166), SITE(125015), t195960, uint32_t(2)); }); });
(void)({ const Value t195962 = P14_83419; ({ const Value t195963[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t195962, NM(518), SITE(125016), t195963, uint32_t(3)); }); });
(void)({ const Value t195964[] = {P14_83419, ({ const Value t195965[] = {G.E58f_3643}; call(G.half2_3605, undefined, t195965, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_3612, undefined, t195964, uint32_t(6)); });
(void)({ const Value t195966[] = {P14_83419, ({ const Value t195967[] = {TX(10165)}; call(G.half2_3605, undefined, t195967, uint32_t(1)); }), ({ const Value t195968[] = {TX(10166)}; call(G.half2_3605, undefined, t195968, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane5_3614, undefined, t195966, uint32_t(5)); });
(void)({ const Value t195969 = P14_83419; ({ const Value t195970[] = {({ const Value t195971[] = {TX(10167)}; call(G.shut_3607, undefined, t195971, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t195969, NM(76), SITE(125017), t195970, uint32_t(3)); }); });
(void)({ const Value t195972 = P14_83419; ({ const Value t195973[] = {({ const Value t195974[] = {Value((-10.4)), Value(117.0), Value(20.8), Value(6.4), Value(2.0)}; call(G.box6_3610, undefined, t195974, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t195972, NM(166), SITE(125018), t195973, uint32_t(3)); }); });
(void)({ const Value t195975 = P14_83419; ({ const Value t195976[] = {({ const Value t195977[] = {TX(10168)}; call(G.run4_3608, undefined, t195977, uint32_t(1)); }), Value(1.0), TX(1415), Value(0.9)}; invoke(t195975, NM(168), SITE(125019), t195976, uint32_t(4)); }); });
(void)({ const Value t195978 = P14_83419; ({ const Value t195979[] = {({ const Value t195980[] = {TX(10169)}; call(G.run4_3608, undefined, t195980, uint32_t(1)); }), Value(1.0), TX(1415), Value(0.9)}; invoke(t195978, NM(168), SITE(125020), t195979, uint32_t(4)); }); });
(void)({ const Value t195981 = P14_83419; ({ const Value t195982[] = {({ const Value t195983[] = {TX(10170)}; call(G.half2_3605, undefined, t195983, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(1346), Value(0.3)}), listed({Value(0.6), TX(1346), Value(0.16)}), listed({Value(1.0), TX(1407), Value(0.1)})})}; invoke(t195981, NM(201), SITE(125021), t195982, uint32_t(4)); }); });
(void)({ const Value t195984 = P14_83419; ({ const Value t195985[] = {({ const Value t195986[] = {TX(10171)}; call(G.run4_3608, undefined, t195986, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t195984, NM(1775), SITE(125022), t195985, uint32_t(4)); }); });
(void)({ const Value t195987 = P14_83419; ({ const Value t195988[] = {({ const Value t195989[] = {TX(10172)}; call(G.shut_3607, undefined, t195989, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1346), Value(0.02)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t195987, NM(1776), SITE(125023), t195988, uint32_t(4)); }); });
(void)({ const Value t195990 = P14_83419; ({ const Value t195991[] = {({ const Value t195992[] = {TX(10173)}; call(G.arch2_3606, undefined, t195992, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.7)}; invoke(t195990, NM(168), SITE(125024), t195991, uint32_t(4)); }); });
(void)({ const Value t195993 = P14_83419; ({ const Value t195994[] = {({ const Value t195995[] = {TX(10174)}; call(G.half2_3605, undefined, t195995, uint32_t(1)); }), TX(1415)}; invoke(t195993, NM(166), SITE(125025), t195994, uint32_t(2)); }); });
for (Walk t195996(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t195996.next();) { Value y_83420 = t195996.now();
(void)({ const Value t195997 = P14_83419; ({ const Value t195998[] = {({ const Value t195999[] = {glue({TX(9152), y_83420, TX(8931), Value((36.0 + ((num(y_83420) - 56.0) * 0.2))), TX(25), y_83420, TX(8931), Value((36.2 + ((num(y_83420) - 56.0) * 0.2))), TX(25), add(y_83420, Value(1.7)), TX(9153), add(y_83420, Value(1.7)), TX(1387)})}; call(G.half2_3605, undefined, t195999, uint32_t(1)); }), y_83420, add(y_83420, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t195997, NM(201), SITE(125026), t195998, uint32_t(4)); }); });
}
(void)({ const Value t196000 = P14_83419; ({ const Value t196001[] = {({ const Value t196002[] = {TX(10175)}; call(G.shut_3607, undefined, t196002, uint32_t(1)); }), TX(1415), Value(0.9)}; invoke(t196000, NM(76), SITE(125027), t196001, uint32_t(3)); }); });
(void)({ const Value t196003 = P14_83419; ({ const Value t196004[] = {TX(173), ({ const Value t196005[] = {TX(10176)}; call(G.shut_3607, undefined, t196005, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t196003, NM(225), SITE(125028), t196004, uint32_t(3)); }); });
(void)({ const Value t196006 = P14_83419; ({ const Value t196007[] = {({ const Value t196008[] = {TX(10176)}; call(G.shut_3607, undefined, t196008, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(1415), Value(0.28)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.24)})})}; invoke(t196006, NM(1776), SITE(125029), t196007, uint32_t(4)); }); });
for (Walk t196009(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t196009.next();) { Value x_83421 = t196009.now();
(void)({ const Value t196010 = P14_83419; ({ const Value t196011[] = {glue({TX(1626), x_83421, TX(10177)}), Value(0.25), TX(2489), Value(0.45)}; invoke(t196010, NM(1775), SITE(125030), t196011, uint32_t(4)); }); });
}
(void)({ const Value t196012 = P14_83419; ({ const Value t196013[] = {({ const Value t196014[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov2_3609, undefined, t196014, uint32_t(3)); }), Value(0.35), TX(2489), Value(0.4)}; invoke(t196012, NM(1775), SITE(125031), t196013, uint32_t(4)); }); });
(void)({ const Value t196015 = P14_83419; ({ const Value t196016[] = {TX(1839), ({ const Value t196017[] = {TX(10178)}; call(G.shut_3607, undefined, t196017, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t196015, NM(225), SITE(125032), t196016, uint32_t(3)); }); });
(void)({ const Value t196018 = P14_83419; ({ const Value t196019[] = {({ const Value t196020[] = {TX(10179)}; call(G.shut_3607, undefined, t196020, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t196018, NM(76), SITE(125033), t196019, uint32_t(2)); }); });
(void)({ const Value t196021 = P14_83419; ({ const Value t196022[] = {({ const Value t196023[] = {TX(10180)}; call(G.half2_3605, undefined, t196023, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t196021, NM(201), SITE(125034), t196022, uint32_t(4)); }); });
(void)({ const Value t196024 = P14_83419; ({ const Value t196025[] = {({ const Value t196026[] = {TX(10181)}; call(G.arch2_3606, undefined, t196026, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t196024, NM(168), SITE(125035), t196025, uint32_t(4)); }); });
(void)({ const Value t196027 = P14_83419; ({ const Value t196028[] = {({ const Value t196029[] = {TX(10182)}; call(G.arch2_3606, undefined, t196029, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t196027, NM(168), SITE(125036), t196028, uint32_t(4)); }); });
(void)({ const Value t196030 = P14_83419; ({ const Value t196031[] = {({ const Value t196032[] = {TX(10183)}; call(G.half2_3605, undefined, t196032, uint32_t(1)); }), TX(1415)}; invoke(t196030, NM(166), SITE(125037), t196031, uint32_t(2)); }); });
for (Walk t196033(listed({Value(37.0), Value(39.6)})); t196033.next();) { Value y_83422 = t196033.now();
(void)({ const Value t196034 = P14_83419; ({ const Value t196035[] = {glue({TX(10184), y_83422, TX(10185)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t196034, NM(168), SITE(125038), t196035, uint32_t(4)); }); });
}
(void)({ const Value t196036 = P14_83419; ({ const Value t196037[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t196036, NM(547), SITE(125039), t196037, uint32_t(4)); }); });
(void)({ const Value t196038 = P14_83419; ({ const Value t196039[] = {({ const Value t196040[] = {TX(10186)}; call(G.half2_3605, undefined, t196040, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(1346), Value(0.16)}), listed({Value(0.5), TX(1749), Value(0.1)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t196038, NM(201), SITE(125040), t196039, uint32_t(4)); }); });
(void)({ const Value t196041 = P14_83419; ({ const Value t196042[] = {({ const Value t196043[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box6_3610, undefined, t196043, uint32_t(5)); }), TX(1415)}; invoke(t196041, NM(76), SITE(125041), t196042, uint32_t(2)); }); });
(void)({ const Value t196044 = P14_83419; ({ const Value t196045[] = {({ const Value t196046[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3610, undefined, t196046, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t196044, NM(76), SITE(125042), t196045, uint32_t(2)); }); });
(void)({ const Value t196047 = P14_83419; ({ const Value t196048[] = {({ const Value t196049[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3610, undefined, t196049, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t196047, NM(1776), SITE(125043), t196048, uint32_t(4)); }); });
for (Walk t196050(listed({Value(52.0), Value(56.0), Value(60.0)})); t196050.next();) { Value x_83423 = t196050.now();
(void)({ const Value t196051 = P14_83419; ({ const Value t196052[] = {glue({TX(1626), x_83423, TX(10187)}), Value(0.25), TX(2489), Value(0.5)}; invoke(t196051, NM(1775), SITE(125044), t196052, uint32_t(4)); }); });
}
(void)({ const Value t196053 = P14_83419; ({ const Value t196054[] = {({ const Value t196055[] = {TX(10188)}; call(G.run4_3608, undefined, t196055, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t196053, NM(1775), SITE(125045), t196054, uint32_t(4)); }); });
return undefined;
}
// draw 118932
Value w14266(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83646 = c[0]; 
(void)({ const Value t198684 = P14_83646; ({ const Value t198685[] = {TX(10668), Value(1.6), TX(1415), Value(1.0)}; invoke(t198684, NM(1775), SITE(125915), t198685, uint32_t(4)); }); });
(void)({ const Value t198686 = P14_83646; ({ const Value t198687[] = {({ const Value t198688[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov2_3609, undefined, t198688, uint32_t(4)); }), TX(1415)}; invoke(t198686, NM(76), SITE(125916), t198687, uint32_t(2)); }); });
(void)({ const Value t198689 = P14_83646; ({ const Value t198690[] = {({ const Value t198691[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov2_3609, undefined, t198691, uint32_t(4)); }), Value(9.0), Value(18.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.45), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.5), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t198689, NM(1776), SITE(125917), t198690, uint32_t(4)); }); });
(void)({ const Value t198692[] = {P14_83646, ({ const Value t198693[] = {TX(10669)}; call(G.run4_3608, undefined, t198693, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_3631, undefined, t198692, uint32_t(5)); });
(void)({ const Value t198694[] = {P14_83646, ({ const Value t198695[] = {TX(10670)}; call(G.run4_3608, undefined, t198695, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3631, undefined, t198694, uint32_t(5)); });
(void)({ const Value t198696 = P14_83646; ({ const Value t198697[] = {({ const Value t198698[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box6_3610, undefined, t198698, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t198696, NM(76), SITE(125918), t198697, uint32_t(2)); }); });
(void)({ const Value t198699 = P14_83646; ({ const Value t198700[] = {({ const Value t198701[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov2_3609, undefined, t198701, uint32_t(3)); }), TX(22), Value(0.8)}; invoke(t198699, NM(76), SITE(125919), t198700, uint32_t(3)); }); });
(void)({ const Value t198702 = P14_83646; ({ const Value t198703[] = {({ const Value t198704[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box6_3610, undefined, t198704, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t198702, NM(76), SITE(125920), t198703, uint32_t(2)); }); });
(void)({ const Value t198705[] = {P14_83646, TX(10671), Value(5.4), TX(1415), Value(0.1)}; call(G.tube6_3631, undefined, t198705, uint32_t(5)); });
return undefined;
}
// rear 120022
Value w14317(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83917 = c[0]; 
Value D9_83918 = ({ const Value t200428[] = {G.B22_3678}; call(G.sym_3656, undefined, t200428, uint32_t(1)); }); Value R3_83919 = ({ const Value t200429[] = {TX(11054)}; call(G.sym_3656, undefined, t200429, uint32_t(1)); });
(void)({ const Value t200430 = P14_83917; ({ const Value t200431[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t200430, NM(518), SITE(126613), t200431, uint32_t(3)); }); });
(void)({ const Value t200432[] = {P14_83917, Value(124.0), Value(14.0), Value(37.0)}; call(G.under5_3662, undefined, t200432, uint32_t(4)); });
(void)({ const Value t200433 = P14_83917; ({ const Value t200434[] = {TX(11055), TX(2502)}; invoke(t200433, NM(166), SITE(126614), t200434, uint32_t(2)); }); });
(void)({ const Value t200435 = P14_83917; ({ const Value t200436[] = {({ const Value t200437[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_3658, undefined, t200437, uint32_t(4)); }), TX(1415)}; invoke(t200435, NM(166), SITE(126615), t200436, uint32_t(2)); }); });
(void)({ const Value t200438 = P14_83917; ({ const Value t200439[] = {D9_83918}; invoke(t200438, NM(166), SITE(126616), t200439, uint32_t(1)); }); });
(void)({ const Value t200440[] = {P14_83917, D9_83918, Value(86.0), Value(36.0), Value(182.0)}; call(G.round11_3660, undefined, t200440, uint32_t(5)); });
(void)({ const Value t200441[] = {P14_83917, D9_83918, Value(90.0), Value(112.0), Value(125.0), TX(1346), Value(0.22)}; call(G.band4_3661, undefined, t200441, uint32_t(7)); });
(void)({ const Value t200442 = P14_83917; ({ const Value t200443[] = {R3_83919, TX(2534)}; invoke(t200442, NM(166), SITE(126617), t200443, uint32_t(2)); }); });
(void)({ const Value t200444 = P14_83917; ({ const Value t200445[] = {R3_83919, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t200444, NM(201), SITE(126618), t200445, uint32_t(4)); }); });
(void)({ const Value t200446 = P14_83917; ({ const Value t200447[] = {({ const Value t200448[] = {TX(11056)}; call(G.sym_3656, undefined, t200448, uint32_t(1)); })}; invoke(t200446, NM(166), SITE(126619), t200447, uint32_t(1)); }); });
(void)({ const Value t200449 = P14_83917; ({ const Value t200450[] = {({ const Value t200451[] = {TX(11056)}; call(G.sym_3656, undefined, t200451, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t200449, NM(201), SITE(126620), t200450, uint32_t(4)); }); });
Value m3_83920 = ({ const Value t200452[] = {TX(11057)}; call(G.sym_3656, undefined, t200452, uint32_t(1)); });
(void)({ const Value t200453 = P14_83917; ({ const Value t200454[] = {m3_83920, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(1407), Value(0.7)}), listed({Value(0.25), TX(1407), Value(0.1)}), listed({Value(0.7), TX(1346), Value(0.35)}), listed({Value(1.0), TX(1346), Value(0.0)})})}; invoke(t200453, NM(201), SITE(126621), t200454, uint32_t(4)); }); });
(void)({ const Value t200455 = P14_83917; ({ const Value t200456[] = {TX(11058), Value(0.45), TX(2484), Value(0.55)}; invoke(t200455, NM(168), SITE(126622), t200456, uint32_t(4)); }); });
(void)({ const Value t200457 = P14_83917; ({ const Value t200458[] = {TX(11059), Value(0.55), TX(2484), Value(0.85)}; invoke(t200457, NM(1775), SITE(126623), t200458, uint32_t(4)); }); });
Value W8_83921 = TX(11060);
(void)({ const Value t200459[] = {P14_83917, W8_83921, TX(11061), Value(136.0), Value(172.0), listed({listed({Value(33.0), Value(143.0), Value(38.0), Value(13.0)})})}; call(G.pane6_3663, undefined, t200459, uint32_t(6)); });
(void)({ const Value t200460 = P14_83917; ({ const Value t200461[] = {W8_83921, Value(0.5), TX(2484), Value(0.7)}; invoke(t200460, NM(168), SITE(126624), t200461, uint32_t(4)); }); });
(void)({ const Value t200462 = P14_83917; ({ const Value t200463[] = {({ const Value t200464[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3659, undefined, t200464, uint32_t(5)); }), TX(1414)}; invoke(t200462, NM(166), SITE(126625), t200463, uint32_t(2)); }); });
(void)({ const Value t200465 = P14_83917; ({ const Value t200466[] = {({ const Value t200467[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box7_3659, undefined, t200467, uint32_t(5)); }), TX(2503), Value(0.8)}; invoke(t200465, NM(166), SITE(126626), t200466, uint32_t(3)); }); });
(void)({ const Value t200468 = P14_83917; ({ const Value t200469[] = {({ const Value t200470[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3659, undefined, t200470, uint32_t(5)); }), Value(0.3), TX(2484), Value(0.7)}; invoke(t200468, NM(168), SITE(126627), t200469, uint32_t(4)); }); });
(void)({ const Value t200471 = P14_83917; ({ const Value t200472[] = {TX(11062), Value(0.5), TX(2484), Value(0.8)}; invoke(t200471, NM(1775), SITE(126628), t200472, uint32_t(4)); }); });
Value N8_83922 = ({ const Value t200473[] = {TX(11063)}; call(G.sym_3656, undefined, t200473, uint32_t(1)); });
(void)({ const Value t200474 = P14_83917; ({ const Value t200475[] = {N8_83922, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(1407), Value(0.0)}), listed({Value(0.6), TX(1407), Value(0.15)}), listed({Value(0.88), TX(1749), Value(0.55)}), listed({Value(1.0), TX(1749), Value(0.8)})})}; invoke(t200474, NM(201), SITE(126629), t200475, uint32_t(4)); }); });
(void)({ const Value t200476 = P14_83917; ({ const Value t200477[] = {TX(11064), Value(0.4), TX(1407), Value(0.7)}; invoke(t200476, NM(168), SITE(126630), t200477, uint32_t(4)); }); });
(void)({ const Value t200478 = P14_83917; ({ const Value t200479[] = {TX(11065), Value(0.5), TX(1346), Value(0.35)}; invoke(t200478, NM(168), SITE(126631), t200479, uint32_t(4)); }); });
(void)({ const Value t200480 = P14_83917; ({ const Value t200481[] = {({ const Value t200482[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box7_3659, undefined, t200482, uint32_t(5)); }), TX(2503)}; invoke(t200480, NM(166), SITE(126632), t200481, uint32_t(2)); }); });
(void)({ const Value t200483 = P14_83917; ({ const Value t200484[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t200483, NM(547), SITE(126633), t200484, uint32_t(4)); }); });
Value T4_83923 = TX(11066); Value t_83924 = TX(11067);
(void)({ const Value t200485 = P14_83917; ({ const Value t200486[] = {T4_83923, TX(2521)}; invoke(t200485, NM(76), SITE(126634), t200486, uint32_t(2)); }); });
(void)({ const Value t200487 = P14_83917; ({ const Value t200488[] = {T4_83923, Value(0.35), TX(2484), Value(0.7)}; invoke(t200487, NM(1775), SITE(126635), t200488, uint32_t(4)); }); });
(void)({ const Value t200489 = P14_83917; ({ const Value t200490[] = {TX(23), t_83924, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t200489, NM(225), SITE(126636), t200490, uint32_t(3)); }); });
(void)({ const Value t200491 = P14_83917; ({ const Value t200492[] = {TX(1839), TX(11068), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t200491, NM(225), SITE(126637), t200492, uint32_t(3)); }); });
{ double x_83927 = 59.0;
for (; (x_83927 < 67.6); (void)(x_83927 = (x_83927 + 1.3))) {
(void)({ const Value t200494 = P14_83917; ({ const Value t200495[] = {glue({TX(1626), Value(x_83927), TX(11069), Value(x_83927), TX(25), Value((77.8 - (Jpow(std::fabs((x_83927 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(8564), Value(0.7)}; invoke(t200494, NM(1775), SITE(126638), t200495, uint32_t(4)); }); });
} }
Value V3_83925 = ({ const Value t200496[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box7_3659, undefined, t200496, uint32_t(5)); });
(void)({ const Value t200497 = P14_83917; ({ const Value t200498[] = {V3_83925, TX(2521)}; invoke(t200497, NM(76), SITE(126639), t200498, uint32_t(2)); }); });
(void)({ const Value t200499 = P14_83917; ({ const Value t200500[] = {V3_83925, Value(0.35), TX(2484), Value(0.7)}; invoke(t200499, NM(1775), SITE(126640), t200500, uint32_t(4)); }); });
(void)({ const Value t200501 = P14_83917; ({ const Value t200502[] = {TX(2514), ({ const Value t200503[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box7_3659, undefined, t200503, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t200501, NM(225), SITE(126641), t200502, uint32_t(3)); }); });
{ double x_83928 = 59.6;
for (; (x_83928 < 67.0); (void)(x_83928 = (x_83928 + 1.2))) {
(void)({ const Value t200505 = P14_83917; ({ const Value t200506[] = {glue({TX(1626), Value(x_83928), TX(11070)}), Value(0.25), TX(2503), Value(0.6)}; invoke(t200505, NM(1775), SITE(126642), t200506, uint32_t(4)); }); });
} }
Value K_83926 = ({ const Value t200507[] = {TX(11071)}; call(G.sym_3656, undefined, t200507, uint32_t(1)); });
(void)({ const Value t200508 = P14_83917; ({ const Value t200509[] = {K_83926, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t200508, NM(166), SITE(126643), t200509, uint32_t(2)); }); });
(void)({ const Value t200510 = P14_83917; ({ const Value t200511[] = {K_83926, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2484), Value(0.6)}), listed({Value(0.25), TX(2484), Value(0.22)}), listed({Value(0.5), TX(1558), Value(0.1)}), listed({Value(0.66), TX(1558), Value(0.5)}), listed({Value(0.8), TX(2484), Value(0.05)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t200510, NM(201), SITE(126644), t200511, uint32_t(4)); }); });
(void)({ const Value t200512 = P14_83917; ({ const Value t200513[] = {K_83926, Value(0.4), TX(2484), Value(0.7)}; invoke(t200512, NM(168), SITE(126645), t200513, uint32_t(4)); }); });
return undefined;
}
// vent4 120584
Value w14353(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84129 = c[0]; Value x_84130 = c[1]; Value y_84131 = c[2]; Value w_84132 = c[3]; Value h4_84133 = c[4]; Value t201418 = c[5]; if (t201418.undef()) t201418 = Value(4.0); Value n3_84134 = t201418; Value t201419 = c[6]; if (t201419.undef()) t201419 = Value(0.0); Value up6_84135 = t201419; 
(void)({ const Value t201420 = P14_84129; ({ const Value t201421[] = {({ const Value t201422[] = {x_84130, y_84131, w_84132, h4_84133, Value(0.8)}; call(G.rr_3690, undefined, t201422, uint32_t(5)); }), TX(1415)}; invoke(t201420, NM(166), SITE(127015), t201421, uint32_t(2)); }); });
{ double i_84136 = 1.0;
for (; less(Value(i_84136), n3_84134, 2); (i_84136 = (i_84136 + 1.0))) {
(void)({ const Value t201424 = P14_84129; ({ const Value t201425[] = {glue({TX(1626), add(x_84130, Value(0.9)), TX(25), add(y_84131, Value(({ double t201426 = (num(h4_84133) * i_84136); (t201426 / num(add(n3_84134, Value(1.0)))); }))), TX(2481), Value((num(add(x_84130, w_84132)) - 0.9)), TX(25), add(y_84131, Value(({ double t201427 = (num(h4_84133) * i_84136); (t201427 / num(add(n3_84134, Value(1.0)))); })))}), Value(((num(h4_84133) / num(add(n3_84134, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t201424, NM(168), SITE(127016), t201425, uint32_t(4)); }); });
} }
if (truthy(up6_84135)) {
(void)({ const Value t201428 = P14_84129; ({ const Value t201429[] = {glue({TX(1626), add(x_84130, Value((num(w_84132) / 2.0))), TX(25), add(y_84131, Value(0.5)), TX(2481), add(x_84130, Value((num(w_84132) / 2.0))), TX(25), Value((num(add(y_84131, h4_84133)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t201428, NM(168), SITE(127017), t201429, uint32_t(4)); }); });
}
(void)({ const Value t201430 = P14_84129; ({ const Value t201431[] = {({ const Value t201432[] = {x_84130, y_84131, w_84132, h4_84133, Value(0.8)}; call(G.rr_3690, undefined, t201432, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t201430, NM(168), SITE(127018), t201431, uint32_t(4)); }); });
return undefined;
}
// bonnet 122470
Value w14429(const Call& c) { (void)c;     Value P14_84587 = c[0]; 
Value N8_84588 = TX(11896);
(void)({ const Value t204674 = P14_84587; ({ const Value t204675[] = {N8_84588, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.55), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t204674, NM(201), SITE(128275), t204675, uint32_t(4)); }); });
(void)({ const Value t204676 = P14_84587; ({ const Value t204677[] = {TX(11897), Value(0.4), TX(2484), Value(0.6)}; invoke(t204676, NM(168), SITE(128276), t204677, uint32_t(4)); }); });
(void)({ const Value t204678 = P14_84587; ({ const Value t204679[] = {TX(11898), Value(0.9), TX(1407), Value(0.3)}; invoke(t204678, NM(168), SITE(128277), t204679, uint32_t(4)); }); });
(void)({ const Value t204680 = P14_84587; ({ const Value t204681[] = {TX(11899), Value(0.4), TX(2484), Value(0.4)}; invoke(t204680, NM(168), SITE(128278), t204681, uint32_t(4)); }); });
for (Walk t204682(listed({Value(6.0), Value(46.0)})); t204682.next();) { Value x_84589 = t204682.now();
(void)({ const Value t204683 = P14_84587; ({ const Value t204684[] = {glue({TX(1626), Value((num(x_84589) - 6.0)), TX(11900), add(x_84589, Value(6.0)), TX(11900), add(x_84589, Value(7.0)), TX(11901), Value((num(x_84589) - 7.0)), TX(11902)}), TX(1415), Value(0.55)}; invoke(t204683, NM(166), SITE(128279), t204684, uint32_t(3)); }); });
}
(void)({ const Value t204685 = P14_84587; ({ const Value t204686[] = {TX(11903), Value(0.8), TX(2521), Value(0.9)}; invoke(t204685, NM(168), SITE(128280), t204686, uint32_t(4)); }); });
return undefined;
}
// bonnet 123807
Value w14468(const Call& c) { (void)c;     Value P14_84956 = c[0]; 
Value N8_84957 = TX(12365); Value T4_84958 = ({ const Value t207050 = N8_84957; ({ const Value t207051[] = {Value(0.0), Value((-2.0))}; invoke(t207050, NM(197), SITE(129209), t207051, uint32_t(2)); }); });
(void)({ const Value t207052 = P14_84956; ({ const Value t207053[] = {N8_84957, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.55), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t207052, NM(201), SITE(129210), t207053, uint32_t(4)); }); });
(void)({ const Value t207054 = P14_84956; ({ const Value t207055[] = {T4_84958, Value(0.4), TX(2484), Value(0.6)}; invoke(t207054, NM(168), SITE(129211), t207055, uint32_t(4)); }); });
for (Walk t207056(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t207056.next();) { const Value t207057 = listOf(t207056.now()); Value a2_84959 = element(t207057, 0.0); Value b_84960 = element(t207057, 1.0);
{
Value V3_84961 = glue({TX(1626), Value((num(a2_84959) - (7.0 * num(b_84960)))), TX(12366), add(a2_84959, Value((7.0 * num(b_84960)))), TX(12367), add(a2_84959, Value((9.0 * num(b_84960)))), TX(12368), Value((num(a2_84959) - (6.0 * num(b_84960)))), TX(12369)});
(void)({ const Value t207058 = P14_84956; ({ const Value t207059[] = {V3_84961, TX(1415), Value(0.9)}; invoke(t207058, NM(166), SITE(129212), t207059, uint32_t(3)); }); });
}
}
(void)({ const Value t207060 = P14_84956; ({ const Value t207061[] = {TX(12370), Value(1.0), TX(1415), Value(0.95)}; invoke(t207060, NM(168), SITE(129213), t207061, uint32_t(4)); }); });
return undefined;
}
// draw 126013
Value w14571(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85599 = c[0]; Value L3_85600 = c[1]; Value X_85601 = c[2]; 
const Value t211318 = listOf(({ const Value t211317[] = {P14_85599, L3_85600, X_85601, made(SHAPE(2025), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3770, undefined, t211317, uint32_t(4)); })); Value x_85602 = element(t211318, 0.0); Value y_85603 = element(t211318, 1.0);
(void)({ const Value t211319[] = {P14_85599, ({ const Value t211320[] = {Value((num(x_85602) * 0.66)), Value(0.0), Value((num(x_85602) * 0.44)), y_85603}; call(G.between4_3780, undefined, t211320, uint32_t(4)); }), Value(0.0), y_85603, Value(0.07)}; call(G.raise_3773, undefined, t211319, uint32_t(5)); });
(void)({ const Value t211321[] = {P14_85599, ({ const Value t211322[] = {Value((num(x_85602) * 0.66)), Value(0.0), Value((num(x_85602) * 0.44)), y_85603}; call(G.two5_3778, undefined, t211322, uint32_t(4)); }), Value(0.36)}; call(G.fold_3772, undefined, t211321, uint32_t(3)); });
(void)({ const Value t211323[] = {P14_85599, Value((num(x_85602) * 0.34)), Value((num(L3_85600) * 0.38))}; call(G.jets_3777, undefined, t211323, uint32_t(3)); });
return undefined;
}
// v 129732
Value w14983(const Call& c) { Globals& G = *now_; (void)c;     Value t_87765 = c[0]; 
return Value((truthy(get(t_87765, NM(2273), SITE(135144))) ? 13.9 : (truthy(({ const Value t216962[] = {t_87765}; call(G.lit5_3944, undefined, t216962, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// H6 129963
Value f15010(double i_87905) { Globals& G = *now_; 
return ((i_87905 < 12.0) ? ({ const Value t217166[] = {Value(1.1), Value(3.2), Value((i_87905 / 12.0))}; call(G.mix10_3907, undefined, t217166, uint32_t(3)); }) : Value(3.2));
}
// list2 130738
Value w15084(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88333 = c[0]; 
Value v_88334 = ({ const Value t218105 = G.kept13_3948; ({ const Value t218106[] = {s2_88333}; invoke(t218105, NM(159), SITE(136214), t218106, uint32_t(1)); }); });
if (!truthy(v_88334)) {
(void)({ const Value t218107 = G.kept13_3948; ({ const Value t218108[] = {s2_88333, (v_88334 = ({ const Value t218112 = ({ const Value t218110 = ({ const Value t218109 = s2_88333; invoke(t218109, NM(1038), SITE(136215), nullptr, uint32_t(0)); }); ({ const Value t218111[] = {regex(TX(1379), "")}; invoke(t218110, NM(45), SITE(136216), t218111, uint32_t(1)); }); }); ({ const Value t218113[] = {Value(function(w15085, "", 1, {}, 2))}; invoke(t218112, NM(41), SITE(136217), t218113, uint32_t(1)); }); }))}; invoke(t218107, NM(162), SITE(136218), t218108, uint32_t(2)); }); });
}
return v_88334;
}
// function 131664
Value w15176(const Call& c) { (void)c;   const double w_88711 = num(c.fn->held_()[0]);  const Value t219434 = listOf(c[0]); Value u_88712 = element(t219434, 0.0); Value v_88713 = element(t219434, 1.0); 
return listed({Value((num(u_88712) - (w_88711 * 0.16))), add(v_88713, Value((w_88711 * 0.16)))});
}
// function 131864
Value w15191(const Call& c) { (void)c;     const Value t219700 = listOf(c[0]); Value u_88765 = element(t219700, 0.0); Value v_88766 = element(t219700, 1.0); 
return listed({u_88765, Value((num(v_88766) - 0.9))});
}
// door 132321
Value w15214(const Call& c) { (void)c;     Value D9_88840 = c[0]; 
(void)({ const Value t220228 = D9_88840; ({ const Value t220229[] = {TX(13347), Value(0.4), TX(1415), Value(0.8)}; invoke(t220228, NM(168), SITE(137251), t220229, uint32_t(4)); }); });
{ double b_88841 = 4.0;
for (; (b_88841 < 60.0); (void)(b_88841 = (b_88841 + 7.0))) {
(void)({ const Value t220231 = D9_88840; ({ const Value t220232[] = {({ const Value t220233 = D9_88840; ({ const Value t220234[] = {Value(b_88841), Value(1.7), Value(0.5)}; invoke(t220233, NM(40), SITE(137252), t220234, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t220231, NM(166), SITE(137253), t220232, uint32_t(2)); }); });
} }
(void)({ const Value t220235 = D9_88840; ({ const Value t220236[] = {({ const Value t220237 = D9_88840; ({ const Value t220238[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t220237, NM(212), SITE(137254), t220238, uint32_t(5)); }); }), TX(1415)}; invoke(t220235, NM(166), SITE(137255), t220236, uint32_t(2)); }); });
(void)({ const Value t220239 = D9_88840; ({ const Value t220240[] = {TX(13505), Value(1.2), TX(22), Value(0.9), Value(2.0)}; invoke(t220239, NM(168), SITE(137256), t220240, uint32_t(5)); }); });
(void)({ const Value t220241 = D9_88840; ({ const Value t220242[] = {TX(13506), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t220241, NM(313), SITE(137257), t220242, uint32_t(4)); }); });
(void)({ const Value t220243 = D9_88840; ({ const Value t220244[] = {({ const Value t220245 = D9_88840; ({ const Value t220246[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t220245, NM(212), SITE(137258), t220246, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t220243, NM(166), SITE(137259), t220244, uint32_t(2)); }); });
(void)({ const Value t220247 = D9_88840; ({ const Value t220248[] = {({ const Value t220249 = D9_88840; ({ const Value t220250[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t220249, NM(212), SITE(137260), t220250, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t220247, NM(313), SITE(137261), t220248, uint32_t(4)); }); });
return undefined;
}
// call2 134056
Value w15354(const Call& c) { (void)c;     Value f3_89415 = c[0]; 
return made(SHAPE(2122), {TX(726), f3_89415});
}
// see3 134462
Value f15393(double d_89629) { Globals& G = *now_; 
return ({ const Value t222473[] = {Value(d_89629), Value(0.4)}; call(G.turn4_4082, undefined, t222473, uint32_t(2)); });
}
// truck 135669
Value w15459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90194 = c[0]; Value v_90195 = c[1]; 
Value r_90196 = get(self, NM(2043), SITE(140586));
if (!truthy(r_90196)) {
return undefined;
}
Value k_90197 = get(v_90195, NM(117), SITE(140587)); Value y_90198 = get(v_90195, NM(33), SITE(140588)); Value X_90199 = ({ const Value t224292 = v_90195; ({ const Value t224293[] = {get(r_90196, NM(0), SITE(140589))}; invoke(t224292, NM(90), SITE(140590), t224293, uint32_t(1)); }); });
if ((less(X_90199, Value((-20.0)), 0) || ({ double t224294 = (num(X_90199) - (7.0 * num(k_90197))); less(Value(t224294), get(v_90195, NM(30), SITE(140591)), 1); }))) {
return undefined;
}

Value Tn_90202 = ({ const Value t224295 = get(self, NM(256), SITE(140592)); truthy(t224295) ? t224295 : Value(function(w15462, "", 1, {}, 2)); });
(void)({ const Value t224297 = ({ const Value t224296 = get(self, NM(3356), SITE(140593)); truthy(t224296) ? t224296 : G.EDGE4_4064; }); set(x_90194, NM(140), t224297, SITE(140594)); t224297; });
(void)({ const Value t224299 = ({ const Value t224298[] = {TX(13563)}; call(Tn_90202, undefined, t224298, uint32_t(1)); }); set(x_90194, NM(49), t224299, SITE(140595)); t224299; });
(void)({ const double t224300 = 1.2; set(x_90194, NM(144), Value(t224300), SITE(140596)); t224300; });
(void)({ const Value t224301 = x_90194; invoke(t224301, NM(141), SITE(140597), nullptr, uint32_t(0)); });
{ double i_90207 = 0.0;
for (; ({ double t224303 = i_90207; less(Value(t224303), lengthOf(G.TRUCK_4095, SITE(140598)), 0); }); (void)(i_90207 = (i_90207 + 2.0))) {
(void)({ const Value t224304 = x_90194; ({ const Value t224305[] = {Value(f15460(({ Value t224306 = G.TRUCK_4095; element(t224306, i_90207); }), X_90199, k_90197)), Value(f15461(({ Value t224307 = G.TRUCK_4095; element(t224307, (i_90207 + 1.0)); }), y_90198, k_90197))}; invoke(t224304, NM(147), SITE(140599), t224305, uint32_t(2)); }); });
} }
(void)({ const Value t224308 = x_90194; invoke(t224308, NM(146), SITE(140600), nullptr, uint32_t(0)); });
(void)({ const Value t224309 = x_90194; invoke(t224309, NM(143), SITE(140601), nullptr, uint32_t(0)); });
(void)({ const Value t224310 = x_90194; invoke(t224310, NM(145), SITE(140602), nullptr, uint32_t(0)); });
(void)({ const Value t224311 = x_90194; invoke(t224311, NM(141), SITE(140603), nullptr, uint32_t(0)); });
(void)({ const Value t224312 = x_90194; ({ const Value t224313[] = {Value(f15460(Value(3.75), X_90199, k_90197)), Value(f15461(Value(2.1), y_90198, k_90197))}; invoke(t224312, NM(148), SITE(140604), t224313, uint32_t(2)); }); });
(void)({ const Value t224314 = x_90194; ({ const Value t224315[] = {Value(f15460(Value(4.6), X_90199, k_90197)), Value(f15461(Value(2.1), y_90198, k_90197))}; invoke(t224314, NM(147), SITE(140605), t224315, uint32_t(2)); }); });
(void)({ const Value t224316 = x_90194; ({ const Value t224317[] = {Value(f15460(Value(5.02), X_90199, k_90197)), Value(f15461(Value(1.45), y_90198, k_90197))}; invoke(t224316, NM(147), SITE(140606), t224317, uint32_t(2)); }); });
(void)({ const Value t224318 = x_90194; ({ const Value t224319[] = {Value(f15460(Value(3.75), X_90199, k_90197)), Value(f15461(Value(1.45), y_90198, k_90197))}; invoke(t224318, NM(147), SITE(140607), t224319, uint32_t(2)); }); });
(void)({ const Value t224320 = x_90194; invoke(t224320, NM(146), SITE(140608), nullptr, uint32_t(0)); });
(void)({ const Value t224322 = ({ const Value t224321[] = {TX(13564)}; call(Tn_90202, undefined, t224321, uint32_t(1)); }); set(x_90194, NM(49), t224322, SITE(140609)); t224322; });
(void)({ const Value t224323 = x_90194; invoke(t224323, NM(143), SITE(140610), nullptr, uint32_t(0)); });
(void)({ const Value t224324 = x_90194; invoke(t224324, NM(145), SITE(140611), nullptr, uint32_t(0)); });
(void)({ const Value t224326 = ({ const Value t224325[] = {TX(13565)}; call(Tn_90202, undefined, t224325, uint32_t(1)); }); set(x_90194, NM(140), t224326, SITE(140612)); t224326; });
(void)({ const double t224327 = 1.6; set(x_90194, NM(144), Value(t224327), SITE(140613)); t224327; });
(void)({ const Value t224328 = x_90194; invoke(t224328, NM(141), SITE(140614), nullptr, uint32_t(0)); });
(void)({ const Value t224329 = x_90194; ({ const Value t224330[] = {Value(f15460(Value(2.3), X_90199, k_90197)), Value(f15461(Value(1.0), y_90198, k_90197))}; invoke(t224329, NM(148), SITE(140615), t224330, uint32_t(2)); }); });
(void)({ const Value t224331 = x_90194; ({ const Value t224332[] = {Value(f15460(Value(0.15), X_90199, k_90197)), Value(f15461(Value(2.1), y_90198, k_90197))}; invoke(t224331, NM(147), SITE(140616), t224332, uint32_t(2)); }); });
(void)({ const Value t224333 = x_90194; ({ const Value t224334[] = {Value(f15460(Value(1.2), X_90199, k_90197)), Value(f15461(Value(1.0), y_90198, k_90197))}; invoke(t224333, NM(147), SITE(140617), t224334, uint32_t(2)); }); });
(void)({ const Value t224335 = x_90194; ({ const Value t224336[] = {Value(f15460(Value(0.15), X_90199, k_90197)), Value(f15461(Value(2.1), y_90198, k_90197))}; invoke(t224335, NM(148), SITE(140618), t224336, uint32_t(2)); }); });
(void)({ const Value t224337 = x_90194; ({ const Value t224338[] = {Value(f15460(({ const Value t224339[] = {Value(0.15), Value((-0.5)), get(r_90196, NM(3355), SITE(140619))}; call(G.mix13_4027, undefined, t224339, uint32_t(3)); }), X_90199, k_90197)), Value(f15461(({ const Value t224340[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_90196, NM(616), SITE(140620)))))), get(r_90196, NM(3355), SITE(140621))}; call(G.mix13_4027, undefined, t224340, uint32_t(3)); }), y_90198, k_90197))}; invoke(t224337, NM(147), SITE(140622), t224338, uint32_t(2)); }); });
(void)({ const Value t224341 = x_90194; invoke(t224341, NM(145), SITE(140623), nullptr, uint32_t(0)); });
for (Walk t224342(listed({Value(1.25), Value(5.1)})); t224342.next();) { Value q2_90208 = t224342.now();
{
double a2_90209 = f15460(q2_90208, X_90199, k_90197); double b_90210 = f15461(Value(0.42), y_90198, k_90197); double R3_90211 = (0.42 * num(k_90197));
(void)({ const double t224343 = 1.1; set(x_90194, NM(144), Value(t224343), SITE(140624)); t224343; });
(void)({ const Value t224345 = ({ const Value t224344 = get(self, NM(3356), SITE(140625)); truthy(t224344) ? t224344 : G.EDGE4_4064; }); set(x_90194, NM(140), t224345, SITE(140626)); t224345; });
for (Walk t224346(listed({listed({Value(1.0), TX(227)}), listed({Value(0.6), TX(2596)}), listed({Value(0.46), TX(13566)}), listed({Value(0.2), TX(6780)})})); t224346.next();) { const Value t224347 = listOf(t224346.now()); Value m3_90212 = element(t224347, 0.0); Value c2_90213 = element(t224347, 1.0);
{
(void)({ const Value t224349 = ({ const Value t224348[] = {c2_90213}; call(Tn_90202, undefined, t224348, uint32_t(1)); }); set(x_90194, NM(49), t224349, SITE(140627)); t224349; });
(void)({ const Value t224350 = x_90194; invoke(t224350, NM(141), SITE(140628), nullptr, uint32_t(0)); });
(void)({ const Value t224351 = x_90194; ({ const Value t224352[] = {Value(a2_90209), Value(b_90210), Value((R3_90211 * num(m3_90212))), Value(0.0), Value(G.TAU62_4020)}; invoke(t224351, NM(158), SITE(140629), t224352, uint32_t(5)); }); });
(void)({ const Value t224353 = x_90194; invoke(t224353, NM(143), SITE(140630), nullptr, uint32_t(0)); });
if (less(m3_90212, Value(0.5), 1)) {
(void)({ const Value t224354 = x_90194; invoke(t224354, NM(145), SITE(140631), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t224356 = ({ const Value t224355[] = {TX(227)}; call(Tn_90202, undefined, t224355, uint32_t(1)); }); set(x_90194, NM(49), t224356, SITE(140632)); t224356; });
{ double n3_90214 = 0.0;
for (; (n3_90214 < 6.0); (n3_90214 = (n3_90214 + 1.0))) {
{
Value u_90215 = ({ Value t224359 = get(r_90196, NM(30), SITE(140633)); add(t224359, Value((({ double t224358 = n3_90214; (t224358 * G.TAU62_4020); }) / 6.0))); });
(void)({ const Value t224360 = x_90194; invoke(t224360, NM(141), SITE(140634), nullptr, uint32_t(0)); });
(void)({ const Value t224361 = x_90194; ({ const Value t224362[] = {Value((a2_90209 + ((std::cos(num(u_90215)) * R3_90211) * 0.36))), Value((b_90210 + ((std::sin(num(u_90215)) * R3_90211) * 0.36))), Value((R3_90211 * 0.075)), Value(0.0), Value(G.TAU62_4020)}; invoke(t224361, NM(158), SITE(140635), t224362, uint32_t(5)); }); });
(void)({ const Value t224363 = x_90194; invoke(t224363, NM(143), SITE(140636), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_90203 = std::sin((num(get(self, NM(105), SITE(140637))) * 9.0));
(void)({ const Value t224364 = ((s2_90203 > 0.0) ? get(G.C_114, NM(58), SITE(140638)) : TX(13567)); set(x_90194, NM(49), t224364, SITE(140639)); t224364; });
(void)({ const Value t224365 = x_90194; ({ const Value t224366[] = {Value(f15460(Value(4.2), X_90199, k_90197)), Value(f15461(Value(2.38), y_90198, k_90197)), Value((0.3 * num(k_90197))), Value((0.12 * num(k_90197)))}; invoke(t224365, NM(243), SITE(140640), t224366, uint32_t(4)); }); });
if ((s2_90203 > 0.4)) {
{
(void)({ const Value t224367 = get(G.C_114, NM(58), SITE(140641)); set(x_90194, NM(140), t224367, SITE(140642)); t224367; });
(void)({ const double t224368 = 0.5; set(x_90194, NM(163), Value(t224368), SITE(140643)); t224368; });
(void)({ const double t224369 = 1.0; set(x_90194, NM(144), Value(t224369), SITE(140644)); t224369; });
(void)({ const Value t224370 = x_90194; invoke(t224370, NM(141), SITE(140645), nullptr, uint32_t(0)); });
{ double d_90216 = (-1.0);
for (; (d_90216 < 2.0); (void)(d_90216 = (d_90216 + 2.0))) {
{
(void)({ const Value t224372 = x_90194; ({ const Value t224373[] = {Value(({ double t224374 = f15460(Value(4.05), X_90199, k_90197); (t224374 + ((d_90216 * 0.4) * num(k_90197))); })), Value(f15461(Value(2.45), y_90198, k_90197))}; invoke(t224372, NM(148), SITE(140646), t224373, uint32_t(2)); }); });
(void)({ const Value t224375 = x_90194; ({ const Value t224376[] = {Value(({ double t224377 = f15460(Value(4.05), X_90199, k_90197); (t224377 + ((d_90216 * 0.8) * num(k_90197))); })), Value(f15461(Value(2.6), y_90198, k_90197))}; invoke(t224375, NM(147), SITE(140647), t224376, uint32_t(2)); }); });
}
} }
(void)({ const Value t224378 = x_90194; invoke(t224378, NM(145), SITE(140648), nullptr, uint32_t(0)); });
(void)({ const double t224379 = 1.0; set(x_90194, NM(163), Value(t224379), SITE(140649)); t224379; });
}
}
return undefined;
}
// bits 136267
Value w15499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90546 = c[0]; Value q2_90547 = c[1]; 
Value f3_90548 = get(self, NM(489), SITE(141411)); Value B12_90549 = ({ Value t225241; t225241 = ({ const Value t225242 = f3_90548; if (t225242.none()) goto L225240; get(t225242, NM(779), SITE(141412)); }); L225240: t225241; });
if (!truthy(B12_90549)) {
return undefined;
}
Value H6_90550 = ({ const Value t225244 = self; Value t225243 = get(t225244, NM(2763), SITE(141413)); if (!truthy(t225243)) { t225243 = ({ const Value t225245[] = {Value(1500.0)}; construct(G.Heap_3411, t225245, uint32_t(1)); }); set(t225244, NM(2763), t225243, SITE(141414)); } t225243; }); Value e_90551 = get(A3_90546, NM(785), SITE(141415));
(void)({ const double t225246 = 0.0; set(H6_90550, NM(97), Value(t225246), SITE(141416)); t225246; });
Value body3_90552 = get(self, NM(237), SITE(141417)); Value COL_90553 = made(SHAPE(2149), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_90554 = 0.0;
for (; ({ double t225248 = i_90554; less(Value(t225248), lengthOf(B12_90549, SITE(141418)), 0); }); (void)(i_90554 = (i_90554 + 11.0))) {
if (less(element(B12_90549, (i_90554 + 9.0)), Value(0.0), 1)) {
{
double j_90555 = ((i_90554 / 11.0) * 3.0); Value ty_90556 = element(B12_90549, (i_90554 + 8.0)); Value o_90557 = ({ const Value t225249 = self; ({ const Value t225250[] = {A3_90546, q2_90547, element(B12_90549, i_90554), element(get(f3_90548, NM(598), SITE(141419)), j_90555), element(B12_90549, (i_90554 + 1.0))}; invoke(t225249, NM(6), SITE(141420), t225250, uint32_t(5)); }); }); double dx_90558 = ({ Value t225251 = element(o_90557, 0.0); (num(t225251) - num(element(e_90551, 0.0))); }); double dy_90559 = ({ Value t225252 = element(o_90557, 1.0); (num(t225252) - num(element(e_90551, 1.0))); }); double dz_90560 = ({ Value t225253 = element(o_90557, 2.0); (num(t225253) - num(element(e_90551, 2.0))); }); double d_90561 = ((dx_90558 * dx_90558) + (dz_90560 * dz_90560));
if (((d_90561 > 14400.0) || (d_90561 < 1.4))) {
continue;
}
Value a2_90562 = element(B12_90549, (i_90554 + 6.0)); Value b_90563 = element(B12_90549, (i_90554 + 7.0)); Value c2_90564 = ({ const Value t225254 = element(COL_90553, ty_90556); truthy(t225254) ? t225254 : body3_90552; }); Value h4_90565 = get(({ const Value t225255 = get(A3_90546, NM(1416), SITE(141421)); ({ const Value t225256[] = {({ Value t225257 = get(q2_90547, NM(6), SITE(141422)); add(t225257, element(B12_90549, i_90554)); }), Value(object())}; invoke(t225255, NM(6), SITE(141423), t225256, uint32_t(2)); }); }), NM(75), SITE(141424)); Value y_90566 = add(h4_90565, ((equal(ty_90556, get(G.BIT_3301, NM(518), SITE(141429))) || equal(ty_90556, get(G.BIT_3301, NM(729), SITE(141430)))) ? Value(({ double t225259 = (0.25 * std::sin(num(element(get(f3_90548, NM(598), SITE(141425)), (j_90555 + 2.0))))); (t225259 + (equal(ty_90556, get(G.BIT_3301, NM(729), SITE(141427))) ? (0.6 * std::sin(num(({ double t225258 = (num(element(B12_90549, (i_90554 + 4.0))) * 0.35); add(Value(t225258), element(get(f3_90548, NM(598), SITE(141426)), (j_90555 + 2.0))); })))) : 0.0)); })) : element(get(f3_90548, NM(598), SITE(141428)), (j_90555 + 2.0)))); Value F6_90567 = listed({Value(std::sin(num(y_90566))), Value(0.0), Value((-std::cos(num(y_90566))))}); Value R3_90568 = listed({Value(std::cos(num(y_90566))), Value(0.0), Value(std::sin(num(y_90566)))});
Value st4_90569 = element(B12_90549, (i_90554 + 9.0)); bool lying5_90570 = less(st4_90569, Value(1.0), 1); bool disc_90571 = (((equal(ty_90556, get(G.BIT_3301, NM(518), SITE(141431))) || equal(ty_90556, get(G.BIT_3301, NM(729), SITE(141432)))) || equal(ty_90556, get(G.BIT_3301, NM(570), SITE(141433)))) || equal(ty_90556, get(G.BIT_3301, NM(57), SITE(141434))));

if (disc_90571) {
{
double wide4_90592 = ((equal(ty_90556, get(G.BIT_3301, NM(570), SITE(141436))) || equal(ty_90556, get(G.BIT_3301, NM(57), SITE(141437)))) ? 0.015 : (equal(ty_90556, get(G.BIT_3301, NM(518), SITE(141435))) ? 0.1 : 0.08)); double N8_90593 = 10.0; Value E12_90594 = F6_90567; Value E2_90595 = (lying5_90570 ? R3_90568 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_90596 = (lying5_90570 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R3_90568); Value rim4_90597 = (equal(ty_90556, get(G.BIT_3301, NM(518), SITE(141439))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_90556, get(G.BIT_3301, NM(729), SITE(141438))) ? null : c2_90564));
{ double n3_90598 = 0.0;
for (; (n3_90598 < N8_90593); (n3_90598 = (n3_90598 + 1.0))) {
{
double t0_90599 = ({ double t225262 = (-num(element(B12_90549, (i_90554 + 4.0)))); (t225262 + (({ double t225261 = n3_90598; (t225261 * G.TAU63_4105); }) / N8_90593)); }); double t1_90600 = (t0_90599 + (G.TAU63_4105 / N8_90593)); double c0_90601 = (std::cos(t0_90599) * num(a2_90562)); double s0_90602 = (std::sin(t0_90599) * num(a2_90562)); double c1_90603 = (std::cos(t1_90600) * num(a2_90562)); double s1_90604 = (std::sin(t1_90600) * num(a2_90562));
(void)({ const Value t225263 = H6_90550; ({ const Value t225264[] = {f15500(c0_90601, s0_90602, (-wide4_90592), E12_90594, E2_90595, E32_90596, dx_90558, dy_90559, dz_90560), f15500(c1_90603, s1_90604, (-wide4_90592), E12_90594, E2_90595, E32_90596, dx_90558, dy_90559, dz_90560), f15500(c1_90603, s1_90604, wide4_90592, E12_90594, E2_90595, E32_90596, dx_90558, dy_90559, dz_90560), f15500(c0_90601, s0_90602, wide4_90592, E12_90594, E2_90595, E32_90596, dx_90558, dy_90559, dz_90560), f15501(c2_90564, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_90599))))))}; invoke(t225263, NM(1606), SITE(141440), t225264, uint32_t(5)); }); });
double m3_90605 = (equal(ty_90556, get(G.BIT_3301, NM(729), SITE(141442))) ? 0.58 : (equal(ty_90556, get(G.BIT_3301, NM(518), SITE(141441))) ? 0.66 : 0.02));
for (Walk t225265(listed({Value((-1.0)), Value(1.0)})); t225265.next();) { Value s2_90606 = t225265.now();
{
(void)({ const Value t225266 = H6_90550; ({ const Value t225267[] = {f15500(c0_90601, s0_90602, (num(s2_90606) * wide4_90592), E12_90594, E2_90595, E32_90596, dx_90558, dy_90559, dz_90560), f15500(c1_90603, s1_90604, (num(s2_90606) * wide4_90592), E12_90594, E2_90595, E32_90596, dx_90558, dy_90559, dz_90560), f15500((c1_90603 * m3_90605), (s1_90604 * m3_90605), (num(s2_90606) * wide4_90592), E12_90594, E2_90595, E32_90596, dx_90558, dy_90559, dz_90560), f15500((c0_90601 * m3_90605), (s0_90602 * m3_90605), (num(s2_90606) * wide4_90592), E12_90594, E2_90595, E32_90596, dx_90558, dy_90559, dz_90560), f15501(c2_90564, Value(((equal(ty_90556, get(G.BIT_3301, NM(570), SITE(141443))) || equal(ty_90556, get(G.BIT_3301, NM(57), SITE(141444)))) ? (truthy(double(i32(n3_90598) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t225266, NM(1606), SITE(141445), t225267, uint32_t(5)); }); });
if (truthy(({ const Value t225268 = rim4_90597; !truthy(t225268) ? t225268 : Value(equal(ty_90556, get(G.BIT_3301, NM(518), SITE(141446)))); }))) {
(void)({ const Value t225269 = H6_90550; ({ const Value t225270[] = {f15500((c0_90601 * m3_90605), (s0_90602 * m3_90605), (num(s2_90606) * wide4_90592), E12_90594, E2_90595, E32_90596, dx_90558, dy_90559, dz_90560), f15500((c1_90603 * m3_90605), (s1_90604 * m3_90605), (num(s2_90606) * wide4_90592), E12_90594, E2_90595, E32_90596, dx_90558, dy_90559, dz_90560), f15500((c1_90603 * 0.05), (s1_90604 * 0.05), ((num(s2_90606) * wide4_90592) * 0.7), E12_90594, E2_90595, E32_90596, dx_90558, dy_90559, dz_90560), f15500((c0_90601 * 0.05), (s0_90602 * 0.05), ((num(s2_90606) * wide4_90592) * 0.7), E12_90594, E2_90595, E32_90596, dx_90558, dy_90559, dz_90560), f15501(rim4_90597, Value((truthy(double(i32(n3_90598) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t225269, NM(1606), SITE(141447), t225270, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_90574 = std::sin(num(element(B12_90549, (i_90554 + 4.0)))); double K_90575 = std::cos(num(element(B12_90549, (i_90554 + 4.0)))); Value E1_90576 = listed({Value((num(element(F6_90567, 0.0)) * K_90575)), Value(S37_90574), Value((num(element(F6_90567, 2.0)) * K_90575))}); Value E3_90577 = listed({Value(((-num(element(F6_90567, 0.0))) * S37_90574)), Value(K_90575), Value(((-num(element(F6_90567, 2.0))) * S37_90574))}); double across2_90578 = (equal(ty_90556, get(G.BIT_3301, NM(3040), SITE(141456))) ? (num(get(get(self, NM(110), SITE(141448)), NM(30), SITE(141449))) * 0.46) : (equal(ty_90556, get(G.BIT_3301, NM(555), SITE(141455))) ? 0.8 : ((((equal(ty_90556, get(G.BIT_3301, NM(694), SITE(141451))) || equal(ty_90556, get(G.BIT_3301, NM(3039), SITE(141452)))) || equal(ty_90556, get(G.BIT_3301, NM(3325), SITE(141453)))) || equal(ty_90556, get(G.BIT_3301, NM(1390), SITE(141454)))) ? (num(b_90563) * 0.7) : (equal(ty_90556, get(G.BIT_3301, NM(1151), SITE(141450))) ? 0.07 : (num(a2_90562) * 0.42))))); double L1_90579 = (equal(ty_90556, get(G.BIT_3301, NM(3040), SITE(141457))) ? 0.1 : (num(a2_90562) * 0.5)); double t_90580 = (equal(ty_90556, get(G.BIT_3301, NM(236), SITE(141459))) ? 0.003 : (equal(ty_90556, get(G.BIT_3301, NM(3035), SITE(141458))) ? 0.008 : Jmin(0.05, (num(b_90563) * 0.5)))); Value tone3_90581 = ({ const Value t225271[] = {Value((0.86 + (0.2 * num(element(E3_90577, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp19_4102, undefined, t225271, uint32_t(3)); });
double skew_90582 = ((equal(ty_90556, get(G.BIT_3301, NM(3035), SITE(141460))) || equal(ty_90556, get(G.BIT_3301, NM(236), SITE(141461)))) ? 0.45 : 0.0);
(void)({ const Value t225272 = H6_90550; ({ const Value t225273[] = {f15500((-L1_90579), (-across2_90578), t_90580, E1_90576, R3_90568, E3_90577, dx_90558, dy_90559, dz_90560), f15500(L1_90579, ((-across2_90578) * (1.0 - skew_90582)), t_90580, E1_90576, R3_90568, E3_90577, dx_90558, dy_90559, dz_90560), f15500((L1_90579 * (1.0 - skew_90582)), across2_90578, t_90580, E1_90576, R3_90568, E3_90577, dx_90558, dy_90559, dz_90560), f15500(((-L1_90579) * 0.8), (across2_90578 * 0.8), t_90580, E1_90576, R3_90568, E3_90577, dx_90558, dy_90559, dz_90560), f15501(c2_90564, tone3_90581)}; invoke(t225272, NM(1606), SITE(141462), t225273, uint32_t(5)); }); });
if (!equal(ty_90556, get(G.BIT_3301, NM(236), SITE(141463)))) {
{
(void)({ const Value t225274 = H6_90550; ({ const Value t225275[] = {f15500((-L1_90579), (-across2_90578), (-t_90580), E1_90576, R3_90568, E3_90577, dx_90558, dy_90559, dz_90560), f15500(L1_90579, ((-across2_90578) * (1.0 - skew_90582)), (-t_90580), E1_90576, R3_90568, E3_90577, dx_90558, dy_90559, dz_90560), f15500((L1_90579 * (1.0 - skew_90582)), across2_90578, (-t_90580), E1_90576, R3_90568, E3_90577, dx_90558, dy_90559, dz_90560), f15500(((-L1_90579) * 0.8), (across2_90578 * 0.8), (-t_90580), E1_90576, R3_90568, E3_90577, dx_90558, dy_90559, dz_90560), ({ Value t225276 = (equal(ty_90556, get(G.BIT_3301, NM(3035), SITE(141464))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_90564); f15501(t225276, Value((num(tone3_90581) * 0.7))); })}; invoke(t225274, NM(1606), SITE(141465), t225275, uint32_t(5)); }); });
if ((t_90580 > 0.01)) {
{
(void)({ const Value t225277 = H6_90550; ({ const Value t225278[] = {f15500((-L1_90579), (-across2_90578), (-t_90580), E1_90576, R3_90568, E3_90577, dx_90558, dy_90559, dz_90560), f15500((-L1_90579), (-across2_90578), t_90580, E1_90576, R3_90568, E3_90577, dx_90558, dy_90559, dz_90560), f15500(((-L1_90579) * 0.8), (across2_90578 * 0.8), t_90580, E1_90576, R3_90568, E3_90577, dx_90558, dy_90559, dz_90560), f15500(((-L1_90579) * 0.8), (across2_90578 * 0.8), (-t_90580), E1_90576, R3_90568, E3_90577, dx_90558, dy_90559, dz_90560), f15501(c2_90564, Value(0.8))}; invoke(t225277, NM(1606), SITE(141466), t225278, uint32_t(5)); }); });
(void)({ const Value t225279 = H6_90550; ({ const Value t225280[] = {f15500(L1_90579, ((-across2_90578) * (1.0 - skew_90582)), (-t_90580), E1_90576, R3_90568, E3_90577, dx_90558, dy_90559, dz_90560), f15500(L1_90579, ((-across2_90578) * (1.0 - skew_90582)), t_90580, E1_90576, R3_90568, E3_90577, dx_90558, dy_90559, dz_90560), f15500((L1_90579 * (1.0 - skew_90582)), across2_90578, t_90580, E1_90576, R3_90568, E3_90577, dx_90558, dy_90559, dz_90560), f15500((L1_90579 * (1.0 - skew_90582)), across2_90578, (-t_90580), E1_90576, R3_90568, E3_90577, dx_90558, dy_90559, dz_90560), f15501(c2_90564, Value(0.7))}; invoke(t225279, NM(1606), SITE(141467), t225280, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H6_90550, NM(97), SITE(141468)))) {
return undefined;
}
(void)({ const Value t225281 = get(A3_90546, NM(286), SITE(141469)); ({ const Value t225282[] = {TX(1746)}; invoke(t225281, NM(573), SITE(141470), t225282, uint32_t(1)); }); });
(void)({ const Value t225283 = get(A3_90546, NM(286), SITE(141471)); ({ const Value t225284[] = {TX(2477), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t225283, NM(162), SITE(141472), t225284, uint32_t(2)); }); });
(void)({ const Value t225285 = get(A3_90546, NM(286), SITE(141473)); ({ const Value t225286[] = {TX(2475), Value(1.0)}; invoke(t225285, NM(162), SITE(141474), t225286, uint32_t(2)); }); });
(void)({ const Value t225287 = get(A3_90546, NM(286), SITE(141475)); ({ const Value t225288[] = {TX(1746), get(H6_90550, NM(166), SITE(141476)), Value((num(get(H6_90550, NM(97), SITE(141477))) * 6.0))}; invoke(t225287, NM(770), SITE(141478), t225288, uint32_t(3)); }); });
return undefined;
}
// function 137232
Value w15588(const Call& c) { (void)c;   const Value air_91058 = c.fn->held_()[0]; const Value x_91051 = c.fn->held_()[1]; const Value FIN_91055 = c.fn->held_()[2]; const Value end_91054 = c.fn->held_()[3]; const double P14_91059 = num(c.fn->held_()[4]); const double W8_91060 = num(c.fn->held_()[5]);  Value y_91071 = c[0]; Value l_91072 = c[1]; 
(void)({ const Value t226709 = (truthy(air_91058) ? TX(13611) : TX(325)); set(x_91051, NM(49), t226709, SITE(142917)); t226709; });
(void)({ const Value t226710 = x_91051; ({ const Value t226711[] = {Value(f15586(Value(0.0), P14_91059, FIN_91055, end_91054, W8_91060)), y_91071, Value(({ double t226712 = f15586(FIN_91055, P14_91059, FIN_91055, end_91054, W8_91060); (t226712 - f15586(Value(0.0), P14_91059, FIN_91055, end_91054, W8_91060)); })), Value(1.0)}; invoke(t226710, NM(243), SITE(142918), t226711, uint32_t(4)); }); });
{ double p_91073 = f15586(FIN_91055, P14_91059, FIN_91055, end_91054, W8_91060);
for (; ({ double t226714 = p_91073; (t226714 < f15586(end_91054, P14_91059, FIN_91055, end_91054, W8_91060)); }); (void)(p_91073 = (p_91073 + 7.0))) {
(void)({ const Value t226715 = x_91051; ({ const Value t226716[] = {Value(p_91073), y_91071, Value(3.0), Value(1.0)}; invoke(t226715, NM(243), SITE(142919), t226716, uint32_t(4)); }); });
} }
return undefined;
}
// function 137572
Value w15650(const Call& c) { (void)c;   Box* id_91164 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_91180 = c.fn->held_()[1]; Box* x02_91165 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_91166 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way2_91172 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_91168 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_91167 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_91170 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last3_91169 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_91174 = c.fn->held_()[9]; Box* W8_91171 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land_91173 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_91199 = c[0]; 
if (truthy(({ const Value t227031 = ({ const bool t227028 = !equal(id_91164->v, null); t227028 ? Value(t227028) : get(e_91199, NM(2485), SITE(143218)); }); truthy(t227031) ? t227031 : Value(!truthy(({ const Value t227029 = get(e_91199, NM(3419), SITE(143219)); ({ const Value t227030[] = {TX(13634)}; invoke(t227029, NM(3420), SITE(143220), t227030, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f15647(land_91173);
(void)(id_91164->v = get(e_91199, NM(2312), SITE(143221)));
(void)(x02_91165->v = get(e_91199, NM(2484), SITE(143222)));
(void)(y02_91166->v = get(e_91199, NM(2310), SITE(143223)));
(void)(dx_91167->v = (vx_91168->v = (way2_91172->v = Value(0.0))));
(void)(on13_91170->v = Value(false));
(void)(last3_91169->v = get(e_91199, NM(3426), SITE(143224)));
(void)(W8_91171->v = ({ const Value t227032 = get(call(at14_91174, undefined, nullptr, uint32_t(0)), NM(3390), SITE(143225)); truthy(t227032) ? t227032 : Value(1.0); }));
return undefined;
}
// function 137668
Value w15670(const Call& c) { (void)c;   const Value u_91244 = c.fn->held_()[0];  Value b2_91248 = c[0]; 
bool on13_91249 = equal(b2_91248, u_91244);
(void)({ const Value t227277 = get(b2_91248, NM(43), SITE(143474)); ({ const Value t227278[] = {TX(2400), Value(on13_91249)}; invoke(t227277, NM(44), SITE(143475), t227278, uint32_t(2)); }); });
(void)({ const Value t227279 = b2_91248; ({ const Value t227280[] = {TX(4700), Value(on13_91249)}; invoke(t227279, NM(2309), SITE(143476), t227280, uint32_t(2)); }); });
return undefined;
}
// roar 138046
Value w15702(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91343 = c[0]; 
return ({ const bool t227466 = ({ Value t227463 = get(c2_91343, NM(2454), SITE(143702)); equal(t227463, Value(G.RUN4_4178)); }); t227466 ? Value(t227466) : ({ const bool t227465 = ({ Value t227464 = get(c2_91343, NM(2454), SITE(143703)); less(t227464, Value(G.RUN4_4178), 0); }); !t227465 ? Value(t227465) : get(get(get(c2_91343, NM(921), SITE(143704)), NM(2295), SITE(143705)), NM(3447), SITE(143706)); }); });
}
// may 138699
Value w15753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_91494 = c[0]; Value t228348 = c[1]; if (t228348.undef()) t228348 = Value(0.0); Value pri_91495 = t228348; 
Value k_91496 = element(G.KIND12_4184, g_91494);
return ({ const Value t228354 = ({ const Value t228351 = ({ const Value t228349 = k_91496; !truthy(t228349) ? t228349 : element(get(self, NM(1485), SITE(144490)), g_91494); }); !truthy(t228351) ? t228351 : Value(({ Value t228350 = get(self, NM(1023), SITE(144491)); less(t228350, element(k_91496, 2.0), 3); })); }); !truthy(t228354) ? t228354 : Value((less(pri_91495, Value(1.0), 1) || ({ Value t228353 = get(self, NM(104), SITE(144492)); less(t228353, ({ const Value t228352 = element(get(self, NM(438), SITE(144493)), g_91494); !t228352.none() ? t228352 : Value((-1.0)); }), 3); }))); });
}
// function 138854
Value w15785(const Call& c) { (void)c;     Value v_91598 = c[0]; 
(void)({ const Value t228720 = null; set(v_91598, NM(603), t228720, SITE(144891)); t228720; });
return undefined;
}
// function 139136
Value w15861(const Call& c) { Globals& G = *now_; (void)c;     Value e_91729 = c[0]; 
return Value(({ double t229416 = ({ double t229414 = ({ Value t229411 = ({ const Value t229407 = e_91729; ({ const Value t229408[] = {TX(13804)}; invoke(t229407, NM(6), SITE(145369), t229408, uint32_t(1)); }); }); (num(t229411) * num(({ Value t229410 = ({ Value t229409 = get(e_91729, NM(300), SITE(145370)); add(t229409, Value((0.7 * num(get(e_91729, NM(3535), SITE(145371)))))); }); add(t229410, Value((0.15 * num(get(e_91729, NM(231), SITE(145372)))))); }))); }); (t229414 * num(({ const Value t229412 = e_91729; ({ const Value t229413[] = {Value(62.0), Value(270.0)}; invoke(t229412, NM(374), SITE(145373), t229413, uint32_t(2)); }); }))); }); (t229416 * num(({ const Value t229415[] = {get(e_91729, NM(84), SITE(145374)), Value(16.0), Value(21.0)}; call(G.up3_4198, undefined, t229415, uint32_t(3)); }))); }));
}
// function 139378
Value w16036(const Call& c) { (void)c;     Value e_91912 = c[0]; 
return Value(({ double t230476 = ({ double t230475 = ({ Value t230472 = ({ const Value t230468 = e_91912; ({ const Value t230469[] = {TX(1836), TX(1782), TX(13791)}; invoke(t230468, NM(6), SITE(145858), t230469, uint32_t(3)); }); }); (num(t230472) * num(({ const Value t230470 = e_91912; ({ const Value t230471[] = {Value((-6.0)), Value(0.0)}; invoke(t230470, NM(357), SITE(145859), t230471, uint32_t(2)); }); }))); }); (t230475 * num(({ const Value t230473 = e_91912; ({ const Value t230474[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t230473, NM(374), SITE(145860), t230474, uint32_t(3)); }); }))); }); (t230476 * (truthy(get(e_91912, NM(2967), SITE(145861))) ? 0.5 : 1.2)); }));
}
// function 139479
Value w16131(const Call& c) { (void)c;     Value e_92007 = c[0]; 
return Value(({ double t231138 = ({ Value t231135 = ({ const Value t231132 = e_92007; ({ const Value t231133[] = {TX(1836), TX(3220), TX(1744)}; invoke(t231132, NM(6), SITE(146221), t231133, uint32_t(3)); }); }); (num(t231135) * num(({ Value t231134 = get(e_92007, NM(300), SITE(146222)); add(t231134, Value((0.6 * num(get(e_92007, NM(3535), SITE(146223)))))); }))); }); (t231138 * num(({ const Value t231136 = e_92007; ({ const Value t231137[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t231136, NM(374), SITE(146224), t231137, uint32_t(3)); }); }))); }));
}
// function 139862
Value w16223(const Call& c) { (void)c;   const Value old3_92207 = c.fn->held_()[0];  Value k2_92220 = c[0]; 
return Value(less(({ const Value t232169[] = {k2_92220}; call(old3_92207, undefined, t232169, uint32_t(1)); }), Value(64.0), 1));
}
// function 140608
Value w16308(const Call& c) { (void)c;   const Value late_92541 = c.fn->held_()[0];  Value k2_92557 = c[0]; 
return Value(!equal(k2_92557, element(late_92541, 0.0)));
}
// names 141540
Value w16398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(get(self, NM(162), SITE(149475)), NM(891), SITE(149476)), Value(1.0)) ? listed({TX(1749)}) : (equal(get(get(self, NM(162), SITE(149473)), NM(891), SITE(149474)), Value(2.0)) ? listed({TX(1482)}) : listed({TX(1749), TX(1482)})));
}
// function 141559
Value w16402(const Call& c) { (void)c;      
return Value(object());
}
// function 141695
Value w16432(const Call& c) { (void)c;   Box* g_93045 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_93059 = c[0]; 
return Value(({ Value t235002 = get(c3_93059, NM(18), SITE(149715)); equal(t235002, g_93045->v); }));
}
// function 142179
Value w16509(const Call& c) { (void)c;     Value q2_93279 = c[0]; 
return Value(less(lengthOf(({ const Value t235688 = q2_93279; ({ const Value t235689[] = {Value(function(w16510, "", 1, {}, 2))}; invoke(t235688, NM(4), SITE(150410), t235689, uint32_t(1)); }); }), SITE(150411)), Value(9.0), 1));
}
// stand 142459
Value w16521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93393 = c[0]; Value c2_93394 = c[1]; Value B12_93395 = c[2]; Value k_93396 = c[3]; Value box10_93397 = c[4]; Value foot7_93398 = c[5]; 
(void)({ const Value t236068[] = {c2_93394, B12_93395, Value((0.6 * num(k_93396)))}; call(foot7_93398, undefined, t236068, uint32_t(3)); });
(void)({ const Value t236069 = G.DARK11_4282; set(x_93393, NM(140), t236069, SITE(150633)); t236069; });
(void)({ const double t236070 = Jmax(1.5, (0.06 * num(k_93396))); set(x_93393, NM(144), Value(t236070), SITE(150634)); t236070; });
(void)({ const Value t236071 = x_93393; invoke(t236071, NM(141), SITE(150635), nullptr, uint32_t(0)); });
(void)({ const Value t236072 = x_93393; ({ const Value t236073[] = {Value((num(c2_93394) - (0.5 * num(k_93396)))), Value((num(B12_93395) - (0.05 * num(k_93396))))}; invoke(t236072, NM(148), SITE(150636), t236073, uint32_t(2)); }); });
(void)({ const Value t236074 = x_93393; ({ const Value t236075[] = {add(c2_93394, Value((0.5 * num(k_93396)))), Value((num(B12_93395) - (0.05 * num(k_93396))))}; invoke(t236074, NM(147), SITE(150637), t236075, uint32_t(2)); }); });
(void)({ const Value t236076 = x_93393; ({ const Value t236077[] = {add(c2_93394, Value((0.4 * num(k_93396)))), Value((num(B12_93395) - (0.05 * num(k_93396))))}; invoke(t236076, NM(148), SITE(150638), t236077, uint32_t(2)); }); });
(void)({ const Value t236078 = x_93393; ({ const Value t236079[] = {add(c2_93394, Value((0.4 * num(k_93396)))), Value((num(B12_93395) - (0.85 * num(k_93396))))}; invoke(t236078, NM(147), SITE(150639), t236079, uint32_t(2)); }); });
(void)({ const Value t236080 = x_93393; ({ const Value t236081[] = {add(c2_93394, Value((0.28 * num(k_93396)))), Value((num(B12_93395) - (0.85 * num(k_93396))))}; invoke(t236080, NM(147), SITE(150640), t236081, uint32_t(2)); }); });
(void)({ const Value t236082 = x_93393; invoke(t236082, NM(145), SITE(150641), nullptr, uint32_t(0)); });
(void)({ const Value t236083 = G.INK8_4278; set(x_93393, NM(49), t236083, SITE(150642)); t236083; });
for (Walk t236084(listed({Value((-0.48)), Value(0.48)})); t236084.next();) { Value d_93399 = t236084.now();
{
(void)({ const Value t236085 = x_93393; invoke(t236085, NM(141), SITE(150643), nullptr, uint32_t(0)); });
(void)({ const Value t236086 = x_93393; ({ const Value t236087[] = {add(c2_93394, Value((num(d_93399) * num(k_93396)))), Value((num(B12_93395) - (0.03 * num(k_93396)))), Value((0.05 * num(k_93396))), Value(0.0), Value(G.TAU65_4276)}; invoke(t236086, NM(158), SITE(150644), t236087, uint32_t(5)); }); });
(void)({ const Value t236088 = x_93393; invoke(t236088, NM(143), SITE(150645), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t236089[] = {Value((num(c2_93394) - (0.45 * num(k_93396)))), Value((num(B12_93395) - (1.02 * num(k_93396)))), Value((0.74 * num(k_93396))), Value((0.34 * num(k_93396))), TX(3749), G.INK8_4278, Value(0.9), Value(1.0)}; call(box10_93397, undefined, t236089, uint32_t(8)); });
(void)({ const Value t236090[] = {Value((num(c2_93394) - (0.42 * num(k_93396)))), Value((num(B12_93395) - (0.68 * num(k_93396)))), Value((0.66 * num(k_93396))), Value((0.13 * num(k_93396))), TX(3770), G.INK8_4278, Value(0.8), Value(1.5)}; call(box10_93397, undefined, t236090, uint32_t(8)); });
(void)({ const Value t236091[] = {Value((num(c2_93394) - (0.43 * num(k_93396)))), Value((num(B12_93395) - (1.17 * num(k_93396)))), Value((0.7 * num(k_93396))), Value((0.15 * num(k_93396))), TX(1612), G.INK8_4278, Value(0.8), Value(1.5)}; call(box10_93397, undefined, t236091, uint32_t(8)); });
{ double n3_93400 = 0.0;
for (; (n3_93400 < 6.0); (n3_93400 = (n3_93400 + 1.0))) {
{
(void)({ const Value t236093 = TX(1644); set(x_93393, NM(49), t236093, SITE(150646)); t236093; });
(void)({ const Value t236094 = x_93393; ({ const Value t236095[] = {Value(({ double t236096 = (num(c2_93394) - (0.38 * num(k_93396))); (t236096 + ((n3_93400 * 0.115) * num(k_93396))); })), Value((num(B12_93395) - (1.23 * num(k_93396)))), Value((0.035 * num(k_93396))), Value((0.06 * num(k_93396)))}; invoke(t236094, NM(243), SITE(150647), t236095, uint32_t(4)); }); });
}
} }
(void)({ const Value t236097 = TX(1612); set(x_93393, NM(49), t236097, SITE(150648)); t236097; });
(void)({ const Value t236098 = G.INK8_4278; set(x_93393, NM(140), t236098, SITE(150649)); t236098; });
(void)({ const Value t236099 = x_93393; invoke(t236099, NM(141), SITE(150650), nullptr, uint32_t(0)); });
(void)({ const Value t236100 = x_93393; ({ const Value t236101[] = {Value((num(c2_93394) - (0.47 * num(k_93396)))), Value((num(B12_93395) - (0.78 * num(k_93396)))), Value((0.1 * num(k_93396))), Value(0.0), Value(G.TAU65_4276)}; invoke(t236100, NM(158), SITE(150651), t236101, uint32_t(5)); }); });
(void)({ const Value t236102 = x_93393; invoke(t236102, NM(143), SITE(150652), nullptr, uint32_t(0)); });
(void)({ const Value t236103 = x_93393; invoke(t236103, NM(145), SITE(150653), nullptr, uint32_t(0)); });
return undefined;
}
// hose 142692
Value w16537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93511 = c[0]; Value before2_93512 = c[1]; 
const Value t236367 = get(self, NM(150), SITE(150877)); needObject(t236367); Value k_93513 = get(t236367, NM(117), SITE(150878)); Value X_93514 = get(t236367, NM(90), SITE(150879)); Value g_93515 = get(get(self, NM(150), SITE(150880)), NM(33), SITE(150881)); Value A3_93516 = ({ Value t236368 = G.ART_1168; element(t236368, get(self, NM(92), SITE(150882))); }); Value E2_93517 = ({ Value t236370; t236370 = ({ const Value t236371 = get(A3_93516, NM(1031), SITE(150883)); if (t236371.none()) goto L236369; element(t236371, 0.0); }); L236369: t236370; });
if ((!truthy(E2_93517) || equal(get(get(self, NM(1939), SITE(150884)), NM(9), SITE(150885)), TX(8520)))) {
return undefined;
}
bool tall_93518 = less(get(E2_93517, NM(33), SITE(150886)), Value(1.6), 1); bool side7_93519 = (!tall_93518 && ({ Value t236372 = get(E2_93517, NM(0), SITE(150887)); less(t236372, add(get(A3_93516, NM(514), SITE(150888)), Value(0.5)), 1); })); double shake_93520 = (({ double t236373 = std::sin((num(get(self, NM(105), SITE(150889))) * 47.0)); (t236373 * num(get(self, NM(544), SITE(150890)))); }) * 0.5); double r_93522 = Jmax(5.0, (0.17 * num(k_93513)));
if (truthy(({ const Value t236374[] = {get(self, NM(92), SITE(150891))}; call(G.stubs_1430, undefined, t236374, uint32_t(1)); }))) {
{
if (truthy(before2_93512)) {
return undefined;
}
Value l_93534 = ({ const Value t236375[] = {get(self, NM(92), SITE(150892))}; call(G.pipesOf2_1429, undefined, t236375, uint32_t(1)); }); Value m3_93535 = ({ const Value t236376[] = {Value((num(({ Value t236379 = get(element(l_93534, 0.0), NM(0), SITE(150893)); add(t236379, get(({ const Value t236377 = l_93534; ({ const Value t236378[] = {Value((-1.0))}; invoke(t236377, NM(6), SITE(150894), t236378, uint32_t(1)); }); }), NM(0), SITE(150895))); })) / 2.0))}; call(X_93514, undefined, t236376, uint32_t(1)); }); double y2_93536 = (num(g_93515) - (1.36 * num(k_93513))); double b2_93537 = ({ double t236383 = ((({ Value t236382 = get(({ const Value t236380 = l_93534; ({ const Value t236381[] = {Value((-1.0))}; invoke(t236380, NM(6), SITE(150896), t236381, uint32_t(1)); }); }), NM(0), SITE(150897)); (num(t236382) - num(get(element(l_93534, 0.0), NM(0), SITE(150898)))); }) / 2.0) * num(k_93513)); (t236383 + (0.16 * num(k_93513))); });
(void)f16538(Value(function(w16540, "", 0, {x_93511, m3_93535, Value(y2_93536), k_93513, Value(shake_93520)}, 2)), (r_93522 * 1.3), x_93511, k_93513);
(void)({ const Value t236384 = TX(3745); set(x_93511, NM(49), t236384, SITE(150899)); t236384; });
(void)({ const Value t236385 = G.INK8_4278; set(x_93511, NM(140), t236385, SITE(150900)); t236385; });
(void)({ const double t236386 = 1.0; set(x_93511, NM(144), Value(t236386), SITE(150901)); t236386; });
(void)({ const Value t236387 = x_93511; invoke(t236387, NM(141), SITE(150902), nullptr, uint32_t(0)); });
(void)({ const Value t236388 = x_93511; ({ const Value t236389[] = {Value((num(m3_93535) - b2_93537)), Value(y2_93536)}; invoke(t236388, NM(148), SITE(150903), t236389, uint32_t(2)); }); });
(void)({ const Value t236390 = x_93511; ({ const Value t236391[] = {Value((num(m3_93535) - b2_93537)), Value((y2_93536 - (0.06 * num(k_93513))))}; invoke(t236390, NM(147), SITE(150904), t236391, uint32_t(2)); }); });
(void)({ const Value t236392 = x_93511; ({ const Value t236393[] = {Value((num(m3_93535) - (0.14 * num(k_93513)))), Value((y2_93536 - (0.36 * num(k_93513))))}; invoke(t236392, NM(147), SITE(150905), t236393, uint32_t(2)); }); });
(void)({ const Value t236394 = x_93511; ({ const Value t236395[] = {add(m3_93535, Value((0.14 * num(k_93513)))), Value((y2_93536 - (0.36 * num(k_93513))))}; invoke(t236394, NM(147), SITE(150906), t236395, uint32_t(2)); }); });
(void)({ const Value t236396 = x_93511; ({ const Value t236397[] = {add(m3_93535, Value(b2_93537)), Value((y2_93536 - (0.06 * num(k_93513))))}; invoke(t236396, NM(147), SITE(150907), t236397, uint32_t(2)); }); });
(void)({ const Value t236398 = x_93511; ({ const Value t236399[] = {add(m3_93535, Value(b2_93537)), Value(y2_93536)}; invoke(t236398, NM(147), SITE(150908), t236399, uint32_t(2)); }); });
(void)({ const Value t236400 = x_93511; invoke(t236400, NM(146), SITE(150909), nullptr, uint32_t(0)); });
(void)({ const Value t236401 = x_93511; invoke(t236401, NM(143), SITE(150910), nullptr, uint32_t(0)); });
(void)({ const Value t236402 = x_93511; invoke(t236402, NM(145), SITE(150911), nullptr, uint32_t(0)); });
(void)({ const Value t236403 = TX(13962); set(x_93511, NM(49), t236403, SITE(150912)); t236403; });
(void)({ const Value t236404 = x_93511; ({ const Value t236405[] = {Value((num(m3_93535) - b2_93537)), Value((y2_93536 - (0.06 * num(k_93513)))), Value((2.0 * b2_93537)), Value((0.06 * num(k_93513)))}; invoke(t236404, NM(243), SITE(150913), t236405, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side7_93519), before2_93512)) {
return undefined;
}
if (side7_93519) {
{
double d_93538 = (({ Value t236406 = get(E2_93517, NM(0), SITE(150914)); less(t236406, add(get(element(get(A3_93516, NM(557), SITE(150915)), 0.0), NM(108), SITE(150916)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_93539 = ({ Value t236408 = ({ const Value t236407[] = {get(E2_93517, NM(0), SITE(150917))}; call(X_93514, undefined, t236407, uint32_t(1)); }); (num(t236408) - ((0.1 * d_93538) * num(k_93513))); }); double y2_93540 = (num(g_93515) - (num(get(E2_93517, NM(33), SITE(150918))) * num(k_93513)));
(void)f16538(Value(function(w16541, "", 0, {x_93511, Value(a3_93539), Value(d_93538), k_93513, Value(y2_93540), Value(shake_93520), g_93515}, 2)), (r_93522 * 0.85), x_93511, k_93513);
(void)f16539(Value(a3_93539), y2_93540, ((d_93538 > 0.0) ? 0.0 : M_PI), x_93511, k_93513, r_93522);
(void)({ const Value t236409 = TX(13566); set(x_93511, NM(49), t236409, SITE(150919)); t236409; });
(void)({ const Value t236410 = G.INK8_4278; set(x_93511, NM(140), t236410, SITE(150920)); t236410; });
(void)({ const Value t236411 = x_93511; invoke(t236411, NM(141), SITE(150921), nullptr, uint32_t(0)); });
(void)({ const Value t236412 = x_93511; ({ const Value t236413[] = {Value((a3_93539 - (((d_93538 > 0.0) ? 0.5 : (-0.22)) * num(k_93513)))), Value((num(g_93515) - (0.05 * num(k_93513)))), Value((0.28 * num(k_93513))), Value((0.06 * num(k_93513)))}; invoke(t236412, NM(235), SITE(150922), t236413, uint32_t(4)); }); });
(void)({ const Value t236414 = x_93511; invoke(t236414, NM(143), SITE(150923), nullptr, uint32_t(0)); });
(void)({ const Value t236415 = x_93511; invoke(t236415, NM(145), SITE(150924), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall_93518) {
{
Value a3_93541 = ({ const Value t236416[] = {get(E2_93517, NM(0), SITE(150925))}; call(X_93514, undefined, t236416, uint32_t(1)); }); double y2_93542 = (num(g_93515) - (num(add(get(E2_93517, NM(33), SITE(150926)), Value(0.14))) * num(k_93513)));
(void)f16538(Value(function(w16542, "", 0, {x_93511, a3_93541, Value(y2_93542), k_93513, Value(shake_93520)}, 2)), (r_93522 * 1.3), x_93511, k_93513);
(void)f16539(a3_93541, y2_93542, ((-M_PI) / 2.0), x_93511, k_93513, r_93522);
return undefined;
}
}
double a2_93524 = ({ Value t236419 = ({ const Value t236417[] = {Value(({ Value t236418 = get(E2_93517, NM(0), SITE(150927)); Jmin(num(t236418), num(get(A3_93516, NM(514), SITE(150928)))); }))}; call(X_93514, undefined, t236417, uint32_t(1)); }); (num(t236419) - (0.1 * num(k_93513))); }); double y_93525 = (num(g_93515) - (num(get(E2_93517, NM(33), SITE(150929))) * num(k_93513))); double b_93526 = (a2_93524 - (0.72 * num(k_93513)));
(void)f16538(Value(function(w16543, "", 0, {x_93511, Value(a2_93524), k_93513, Value(y_93525), Value(b_93526), Value(shake_93520)}, 2)), r_93522, x_93511, k_93513);
(void)({ const Value t236420 = G.STEEL9_4281; set(x_93511, NM(140), t236420, SITE(150930)); t236420; });
(void)({ const double t236421 = Jmax(1.2, (0.035 * num(k_93513))); set(x_93511, NM(144), Value(t236421), SITE(150931)); t236421; });
(void)({ const Value t236422 = x_93511; invoke(t236422, NM(141), SITE(150932), nullptr, uint32_t(0)); });
(void)({ const Value t236423 = x_93511; ({ const Value t236424[] = {Value((a2_93524 - (0.17 * num(k_93513)))), Value((y_93525 + (0.05 * num(k_93513))))}; invoke(t236423, NM(148), SITE(150933), t236424, uint32_t(2)); }); });
(void)({ const Value t236425 = x_93511; ({ const Value t236426[] = {Value((a2_93524 - (0.17 * num(k_93513)))), Value((num(g_93515) - 1.0))}; invoke(t236425, NM(147), SITE(150934), t236426, uint32_t(2)); }); });
(void)({ const Value t236427 = x_93511; ({ const Value t236428[] = {Value((a2_93524 - (0.32 * num(k_93513)))), Value((num(g_93515) - 1.0))}; invoke(t236427, NM(148), SITE(150935), t236428, uint32_t(2)); }); });
(void)({ const Value t236429 = x_93511; ({ const Value t236430[] = {Value((a2_93524 - (0.02 * num(k_93513)))), Value((num(g_93515) - 1.0))}; invoke(t236429, NM(147), SITE(150936), t236430, uint32_t(2)); }); });
(void)({ const Value t236431 = x_93511; invoke(t236431, NM(145), SITE(150937), nullptr, uint32_t(0)); });
(void)f16539(Value(a2_93524), y_93525, 0.0, x_93511, k_93513, r_93522);
return undefined;
}
// function 143070
Value w16557(const Call& c) { (void)c;   const Value h4_93656 = c.fn->held_()[0];  Value i_93657 = c[0]; 
return ({ const Value t236882[] = {({ const Value t236883 = h4_93656; ({ const Value t236884[] = {i_93657, add(i_93657, Value(2.0))}; invoke(t236883, NM(197), SITE(151291), t236884, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(151290)), undefined, t236882, uint32_t(2)); });
}
// PX 143298
Value f16594(Value X_93781, Value z_93782, Value b_93741, Value at14_93746, Value own8_93758, double f3_93755, double dz_93756) { 
return ({ Value t237375 = ({ Value t237373 = get(b_93741, NM(0), SITE(151755)); add(t237373, Value((num(get(b_93741, NM(30), SITE(151756))) * num(at14_93746)))); }); add(t237375, Value(({ double t237374 = ((num(X_93781) - num(own8_93758)) * f3_93755); (t237374 / num(add(z_93782, Value(dz_93756)))); }))); });
}
Value w16594(const Call& c) { (void)c; const Value b_93741 = c.fn->held_()[0]; const Value at14_93746 = c.fn->held_()[1]; const Value own8_93758 = c.fn->held_()[2]; const double f3_93755 = num(c.fn->held_()[3]); const double dz_93756 = num(c.fn->held_()[4]); return Value(f16594(c[0], c[1], b_93741, at14_93746, own8_93758, f3_93755, dz_93756)); }
// skin 143722
Value w16646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_94148 = c[0]; Value y12_94149 = c[1]; 
Value K_94150 = get(self, NM(970), SITE(152287)); const Value t238053 = K_94150; needObject(t238053); Value c2_94151 = get(t238053, NM(110), SITE(152288)); Value box10_94152 = get(t238053, NM(212), SITE(152289)); Value right_94153 = get(t238053, NM(272), SITE(152290)); Value s2_94154 = get(t238053, NM(64), SITE(152291)); Value k_94155 = get(t238053, NM(117), SITE(152292)); Value S37_94156 = get(t238053, NM(1716), SITE(152293)); Value here3_94157 = get(t238053, NM(102), SITE(152294));
if ((!truthy(get(S37_94156, NM(463), SITE(152295))) || less(get(here3_94157, NM(2782), SITE(152296)), Value(0.5), 1))) {
return undefined;
}
Value at14_94158 = listed({({ const Value t238054 = get(self, NM(312), SITE(152297)); !t238054.none() ? t238054 : add(y02_94148, Value(14.0)); }), ({ const Value t238055 = get(self, NM(183), SITE(152298)); !t238055.none() ? t238055 : add(y02_94148, Value(60.0)); })}); double a2_94161 = (num(s2_94154) - (({ Value t238056 = get(box10_94152, NM(30), SITE(152299)); (num(t238056) * num(get(K_94150, NM(6), SITE(152300)))); }) / num(k_94155))); double b_94162 = (a2_94161 + (num(get(box10_94152, NM(30), SITE(152301))) / num(k_94155))); double n0_94163 = std::floor((a2_94161 / 50.0)); double n1_94164 = std::floor((b_94162 / 50.0)); bool old3_94165 = equal(get(S37_94156, NM(463), SITE(152302)), TX(448)); double thin2_94166 = (1.0 - (num(({ const Value t238057[] = {get(K_94150, NM(150), SITE(152303)), Value(25.0), Value(70.0)}; call(G.ease_28, undefined, t238057, uint32_t(3)); })) * (old3_94165 ? 0.3 : 0.6))); Value by2_94167 = construct(global(NM(375), SITE(152304)), nullptr, uint32_t(0));
if (old3_94165) {
{
(void)({ const Value t238063 = ({ const Value t238058[] = {({ const Value t238059[] = {get(self, NM(1287), SITE(152305)), ({ const Value t238060[] = {({ const Value t238061 = get(K_94150, NM(154), SITE(152306)); ({ const Value t238062[] = {get(S37_94156, NM(635), SITE(152307))}; invoke(t238061, NM(237), SITE(152308), t238062, uint32_t(1)); }); }), get(S37_94156, NM(635), SITE(152309)), Value((0.2 * num(get(K_94150, NM(190), SITE(152310)))))}; call(G.mixc_1469, undefined, t238060, uint32_t(3)); }), Value(0.92)}; call(G.mixc_1469, undefined, t238059, uint32_t(3)); })}; call(G.css_1468, undefined, t238058, uint32_t(1)); }); set(c2_94151, NM(49), t238063, SITE(152311)); t238063; });
(void)({ const Value t238064 = c2_94151; ({ const Value t238065[] = {get(box10_94152, NM(0), SITE(152312)), f16648(Value(3.25), at14_94158, y02_94148, y12_94149), get(box10_94152, NM(30), SITE(152313)), Value((num(y12_94149) - num(f16648(Value(3.25), at14_94158, y02_94148, y12_94149))))}; invoke(t238064, NM(243), SITE(152314), t238065, uint32_t(4)); }); });
}
}
{ double n3_94170 = n0_94163;
for (; (n3_94170 <= n1_94164); (n3_94170 = (n3_94170 + 1.0))) {
for (Walk t238067(({ const Value t238068 = self; ({ const Value t238069[] = {Value(n3_94170), S37_94156}; invoke(t238068, NM(181), SITE(152315), t238069, uint32_t(2)); }); })); t238067.next();) { Value q2_94171 = t238067.now();
{
if (truthy(({ const Value t238076 = ({ const Value t238073 = ({ const Value t238072 = ({ const Value t238071 = ({ const Value t238070 = get(q2_94171, NM(110), SITE(152316)); !truthy(t238070) ? t238070 : Value(less(element(element(get(q2_94171, NM(584), SITE(152317)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t238071) ? t238071 : Value(!old3_94165); }); !truthy(t238072) ? t238072 : Value(!truthy(get(S37_94156, NM(217), SITE(152318)))); }); truthy(t238073) ? t238073 : get(q2_94171, NM(1674), SITE(152319)); }); truthy(t238076) ? t238076 : ({ const Value t238075 = ({ const Value t238074 = get(q2_94171, NM(168), SITE(152320)); !truthy(t238074) ? t238074 : Value(old3_94165); }); !truthy(t238075) ? t238075 : Value(((num(get(q2_94171, NM(30), SITE(152321))) * num(k_94155)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t238079 = ({ const Value t238078 = ({ const bool t238077 = old3_94165; !t238077 ? Value(t238077) : get(q2_94171, NM(584), SITE(152322)); }); !truthy(t238078) ? t238078 : get(q2_94171, NM(166), SITE(152323)); }); !truthy(t238079) ? t238079 : Value(!truthy(get(q2_94171, NM(59), SITE(152324)))); }))) {
{
(void)({ const double t238080 = 1.0; set(q2_94171, NM(59), Value(t238080), SITE(152325)); t238080; });
(void)({ const Value t238083 = ({ const Value t238081 = get(q2_94171, NM(166), SITE(152326)); ({ const Value t238082[] = {Value(function(w16649, "", 1, {}, 2))}; invoke(t238081, NM(41), SITE(152327), t238082, uint32_t(1)); }); }); set(q2_94171, NM(166), t238083, SITE(152328)); t238083; });
}
}
Value id_94172 = ({ const Value t238085 = q2_94171; Value t238084 = get(t238085, NM(1), SITE(152329)); if (!truthy(t238084)) { t238084 = ({ Value t238094 = ({ Value t238092 = ({ const Value t238091 = ({ const Value t238089 = ({ const Value t238088 = get(q2_94171, NM(110), SITE(152331)); truthy(t238088) ? t238088 : ({ const Value t238086 = get(q2_94171, NM(166), SITE(152332)); ({ const Value t238087[] = {Value(function(w16650, "", 1, {}, 2))}; invoke(t238086, NM(41), SITE(152333), t238087, uint32_t(1)); }); }); }); ({ const Value t238090[] = {get(global(NM(39), SITE(152334)), NM(40), SITE(152335))}; invoke(t238089, NM(41), SITE(152336), t238090, uint32_t(1)); }); }); invoke(t238091, NM(42), SITE(152337), nullptr, uint32_t(0)); }); add(t238092, Value(!!truthy(get(q2_94171, NM(110), SITE(152338))))); }); add(t238094, ({ const Value t238093 = get(q2_94171, NM(88), SITE(152339)); truthy(t238093) ? t238093 : TX(26); })); }); set(t238085, NM(1), t238084, SITE(152330)); } t238084; });
Value l_94173 = ({ const Value t238095 = by2_94167; ({ const Value t238096[] = {id_94172}; invoke(t238095, NM(159), SITE(152340), t238096, uint32_t(1)); }); });
if (!truthy(l_94173)) {
(void)({ const Value t238097 = by2_94167; ({ const Value t238098[] = {id_94172, (l_94173 = made(SHAPE(2323), {get(q2_94171, NM(166), SITE(152341)), get(q2_94171, NM(110), SITE(152342)), Value(array()), ({ const Value t238099 = get(q2_94171, NM(88), SITE(152343)); truthy(t238099) ? t238099 : Value(0.0); })}))}; invoke(t238097, NM(162), SITE(152344), t238098, uint32_t(2)); }); });
}
(void)({ const Value t238100 = get(l_94173, NM(168), SITE(152345)); ({ const Value t238101[] = {q2_94171}; invoke(t238100, NM(5), SITE(152346), t238101, uint32_t(1)); }); });
}
}
} }
for (Walk t238102((old3_94165 ? ({ const Value t238106 = ({ Arr* t238104 = array(1); spread(t238104, ({ const Value t238105 = by2_94167; invoke(t238105, NM(1278), SITE(152350), nullptr, uint32_t(0)); })); Value{t238104}; }); ({ const Value t238107[] = {Value(function(w16651, "", 2, {}, 2))}; invoke(t238106, NM(21), SITE(152351), t238107, uint32_t(1)); }); }) : ({ const Value t238108 = by2_94167; invoke(t238108, NM(1278), SITE(152352), nullptr, uint32_t(0)); }))); t238102.next();) { const Value t238103 = t238102.now(); needObject(t238103); Value f3_94178 = get(t238103, NM(166), SITE(152347)); Value l_94179 = get(t238103, NM(168), SITE(152348)); Value own8_94180 = get(t238103, NM(110), SITE(152349));
{
(void)({ const Value t238119 = (truthy(own8_94180) ? ({ const Value t238109[] = {({ const Value t238110[] = {get(self, NM(1287), SITE(152353)), ({ const Value t238111[] = {({ const Value t238112 = get(K_94150, NM(154), SITE(152354)); ({ const Value t238113[] = {own8_94180}; invoke(t238112, NM(237), SITE(152355), t238113, uint32_t(1)); }); }), own8_94180, Value((0.2 * num(get(K_94150, NM(190), SITE(152356)))))}; call(G.mixc_1469, undefined, t238111, uint32_t(3)); }), Value(((old3_94165 ? 0.94 : 0.8) * thin2_94166))}; call(G.mixc_1469, undefined, t238110, uint32_t(3)); })}; call(G.css_1468, undefined, t238109, uint32_t(1)); }) : ({ const Value t238114[] = {({ const Value t238115[] = {get(self, NM(1287), SITE(152357)), ({ const Value t238116 = get(self, NM(1287), SITE(152358)); ({ const Value t238117[] = {Value(function(w16652, "", 2, {f3_94178}, 2))}; invoke(t238116, NM(41), SITE(152359), t238117, uint32_t(1)); }); }), Value((thin2_94166 * (truthy(({ const Value t238118 = get(element(l_94179, 0.0), NM(584), SITE(152360)); !truthy(t238118) ? t238118 : Value(!old3_94165); })) ? 0.7 : 1.0)))}; call(G.mixc_1469, undefined, t238115, uint32_t(3)); })}; call(G.css_1468, undefined, t238114, uint32_t(1)); })); set(c2_94151, NM(49), t238119, SITE(152361)); t238119; });
(void)({ const Value t238120 = c2_94151; invoke(t238120, NM(141), SITE(152362), nullptr, uint32_t(0)); });
for (Walk t238121(l_94179); t238121.next();) { Value q2_94183 = t238121.now();
{
if (truthy(get(q2_94183, NM(584), SITE(152363)))) {
{
if ((less(f16647(element(element(get(q2_94183, NM(584), SITE(152364)), 0.0), 0.0), box10_94152, K_94150, s2_94154, k_94155), right_94153, 1) || ({ Value t238122 = f16647(element(element(get(q2_94183, NM(584), SITE(152365)), 2.0), 0.0), box10_94152, K_94150, s2_94154, k_94155); less(t238122, get(box10_94152, NM(0), SITE(152366)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_94183, NM(584), SITE(152367)), SITE(152368)), Value(4.0))) {
{
const Value t238123 = listOf(get(q2_94183, NM(584), SITE(152369))); Value e_94184 = element(t238123, 0.0); Value g_94185 = element(t238123, 1.0); Value h4_94186 = element(t238123, 2.0); Value u_94187 = element(t238123, 3.0);
(void)({ const Value t238124[] = {c2_94151, f16647(element(e_94184, 0.0), box10_94152, K_94150, s2_94154, k_94155), f16648(element(e_94184, 1.0), at14_94158, y02_94148, y12_94149), f16647(element(g_94185, 0.0), box10_94152, K_94150, s2_94154, k_94155), f16648(element(g_94185, 1.0), at14_94158, y02_94148, y12_94149), f16647(element(h4_94186, 0.0), box10_94152, K_94150, s2_94154, k_94155), f16648(element(h4_94186, 1.0), at14_94158, y02_94148, y12_94149), f16647(element(u_94187, 0.0), box10_94152, K_94150, s2_94154, k_94155), f16648(element(u_94187, 1.0), at14_94158, y02_94148, y12_94149)}; call(G.four2_4300, undefined, t238124, uint32_t(9)); });
continue;
}
}
(void)({ const Value t238125 = get(q2_94183, NM(584), SITE(152370)); ({ const Value t238126[] = {Value(function(w16653, "", 2, {c2_94151, box10_94152, K_94150, s2_94154, k_94155, at14_94158, y02_94148, y12_94149}, 2))}; invoke(t238125, NM(12), SITE(152371), t238126, uint32_t(1)); }); });
(void)({ const Value t238127 = c2_94151; invoke(t238127, NM(146), SITE(152372), nullptr, uint32_t(0)); });
}
} else {
{ double i_94190 = 1.0;
for (; ({ double t238129 = i_94190; less(Value(t238129), lengthOf(get(q2_94183, NM(168), SITE(152373)), SITE(152374)), 0); }); (i_94190 = (i_94190 + 1.0))) {
{
Value u_94191 = ({ Value t238130 = get(q2_94183, NM(168), SITE(152375)); element(t238130, (i_94190 - 1.0)); }); Value v_94192 = ({ Value t238131 = get(q2_94183, NM(168), SITE(152376)); element(t238131, i_94190); }); Value x02_94193 = f16647(element(u_94191, 0.0), box10_94152, K_94150, s2_94154, k_94155); Value x12_94194 = f16647(element(v_94192, 0.0), box10_94152, K_94150, s2_94154, k_94155);
if ((less(Value(Jmin(num(x02_94193), num(x12_94194))), right_94153, 1) || less(Value(Jmax(num(x02_94193), num(x12_94194))), get(box10_94152, NM(0), SITE(152377)), 0))) {
continue;
}
bool up6_94195 = ({ double t238134 = std::fabs(({ Value t238132 = element(v_94192, 1.0); (num(t238132) - num(element(u_94191, 1.0))); })); (t238134 > std::fabs(({ Value t238133 = element(v_94192, 0.0); (num(t238133) - num(element(u_94191, 0.0))); }))); }); double w_94196 = (up6_94195 ? (Jmax(1.0, (num(get(q2_94183, NM(30), SITE(152378))) * num(k_94155))) / 2.0) : (Jmax(1.0, ((num(get(q2_94183, NM(30), SITE(152379))) * num(k_94155)) * 0.5)) / 2.0)); Value y2_94197 = (less(element(u_94191, 1.0), Value((-6.9)), 2) ? y02_94148 : f16648(element(u_94191, 1.0), at14_94158, y02_94148, y12_94149)); Value y3_94198 = ((less(element(v_94192, 1.0), Value(3.2), 3) && !old3_94165) ? y12_94149 : f16648(element(v_94192, 1.0), at14_94158, y02_94148, y12_94149));
if (up6_94195) {
(void)({ const Value t238135[] = {c2_94151, Value((num(x02_94193) - w_94196)), y2_94197, add(x02_94193, Value(w_94196)), y2_94197, add(x12_94194, Value(w_94196)), y3_94198, Value((num(x12_94194) - w_94196)), y3_94198}; call(G.four2_4300, undefined, t238135, uint32_t(9)); });
} else {
(void)({ const Value t238136[] = {c2_94151, x02_94193, Value((num(y2_94197) - w_94196)), x12_94194, Value((num(y3_94198) - w_94196)), x12_94194, add(y3_94198, Value(w_94196)), x02_94193, add(y2_94197, Value(w_94196))}; call(G.four2_4300, undefined, t238136, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t238137 = c2_94151; invoke(t238137, NM(143), SITE(152380), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S37_94156, NM(217), SITE(152381)))) {
{
Value y_94199 = f16648(Value(3.25), at14_94158, y02_94148, y12_94149); double t_94200 = Jmax(2.0, (0.09 * num(k_94155))); Value q2_94201 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t238141 = ({ const Value t238138[] = {({ const Value t238139 = get(K_94150, NM(154), SITE(152382)); ({ const Value t238140[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t238139, NM(237), SITE(152383), t238140, uint32_t(1)); }); })}; call(G.css_1468, undefined, t238138, uint32_t(1)); }); set(c2_94151, NM(49), t238141, SITE(152384)); t238141; });
(void)({ const Value t238142 = c2_94151; ({ const Value t238143[] = {get(box10_94152, NM(0), SITE(152385)), y_94199, get(box10_94152, NM(30), SITE(152386)), Value((num(y12_94149) - num(y_94199)))}; invoke(t238142, NM(243), SITE(152387), t238143, uint32_t(4)); }); });
(void)({ const Value t238148 = ({ const Value t238144[] = {({ const Value t238145[] = {({ const Value t238146 = get(K_94150, NM(154), SITE(152388)); ({ const Value t238147[] = {q2_94201}; invoke(t238146, NM(237), SITE(152389), t238147, uint32_t(1)); }); }), q2_94201, Value((0.2 * num(get(K_94150, NM(190), SITE(152390)))))}; call(G.mixc_1469, undefined, t238145, uint32_t(3)); })}; call(G.css_1468, undefined, t238144, uint32_t(1)); }); set(c2_94151, NM(49), t238148, SITE(152391)); t238148; });
(void)({ const Value t238149 = c2_94151; ({ const Value t238150[] = {get(box10_94152, NM(0), SITE(152392)), y_94199, get(box10_94152, NM(30), SITE(152393)), Value(t_94200)}; invoke(t238149, NM(243), SITE(152394), t238150, uint32_t(4)); }); });
(void)({ const Value t238155 = ({ const Value t238151[] = {({ const Value t238152 = get(K_94150, NM(154), SITE(152395)); ({ const Value t238153[] = {({ const Value t238154[] = {q2_94201, Value(0.55)}; call(G.dim10_4298, undefined, t238154, uint32_t(2)); })}; invoke(t238152, NM(237), SITE(152396), t238153, uint32_t(1)); }); })}; call(G.css_1468, undefined, t238151, uint32_t(1)); }); set(c2_94151, NM(49), t238155, SITE(152397)); t238155; });
(void)({ const Value t238156 = c2_94151; ({ const Value t238157[] = {get(box10_94152, NM(0), SITE(152398)), add(y_94199, Value(t_94200)), get(box10_94152, NM(30), SITE(152399)), Value((t_94200 * 0.7))}; invoke(t238156, NM(243), SITE(152400), t238157, uint32_t(4)); }); });
}
}
return undefined;
}
// X 143725
Value f16647(Value q2_94168, Value box10_94152, Value K_94150, Value s2_94154, Value k_94155) { 
return ({ Value t238160 = ({ Value t238159 = get(box10_94152, NM(0), SITE(152401)); add(t238159, Value(({ Value t238158 = get(box10_94152, NM(30), SITE(152402)); (num(t238158) * num(get(K_94150, NM(6), SITE(152403)))); }))); }); add(t238160, Value(((num(q2_94168) - num(s2_94154)) * num(k_94155)))); });
}
// front 143920
Value w16672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_94306 = c[0]; Value Y_94307 = c[1]; Value k_94308 = c[2]; Value len_94309 = c[3]; Value t238366 = c[4]; if (t238366.undef()) t238366 = Value(0.0); Value lamps3_94310 = t238366; 
Value K_94311 = get(self, NM(970), SITE(152544));
if (!truthy(K_94311)) {
return undefined;
}
(void)({ const Value t238367 = self; invoke(t238367, NM(288), SITE(152545), nullptr, uint32_t(0)); });
(void)({ const Value t238368 = get(self, NM(296), SITE(152546)); ({ const Value t238369[] = {K_94311, made(SHAPE(2324), {X_94306, Y_94307, k_94308, len_94309, lamps3_94310, Value(array()), Value(function(w16673, "laneZ", 0, {}, 2))})}; invoke(t238368, NM(336), SITE(152547), t238369, uint32_t(2)); }); });
return undefined;
}
// constructor 144303
Value w16699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t238813 = false; set(self, NM(81), Value(t238813), SITE(153032)); t238813; });
(void)({ const double t238814 = 0.0; set(self, NM(76), Value(t238814), SITE(153033)); t238814; });
(void)({ const Value t238815 = null; set(self, NM(1182), t238815, SITE(153034)); t238815; });
(void)({ const double t238816 = 0.0; set(self, NM(2472), Value(t238816), SITE(153035)); t238816; });
(void)({ const double t238817 = 0.0; set(self, NM(837), Value(t238817), SITE(153036)); t238817; });
(void)({ const double t238818 = 0.0; set(self, NM(104), Value(t238818), SITE(153037)); t238818; });
return self;
}
// function 144437
Value w16708(const Call& c) { (void)c;     Value n3_94506 = c[0]; 
return (equal(n3_94506, TX(14002)) ? TX(14001) : n3_94506);
}
// side7 145034
Value f16770(Value n3_94710) { 
return ({ Value t239813; t239813 = ({ const Value t239816 = ({ const Value t239814 = global(NM(31), SITE(154290)); ({ const Value t239815[] = {n3_94710}; invoke(t239814, NM(2324), SITE(154291), t239815, uint32_t(1)); }); }); if (t239816.none()) goto L239812; invoke(t239816, NM(36), SITE(154292), nullptr, uint32_t(0)); }); L239812: t239813; });
}
// function 145123
Value w16784(const Call& c) { (void)c;     Value a2_94803 = c[0]; Value b_94804 = c[1]; 
return add(a2_94803, b_94804);
}
// learn 145576
Value w16835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_94951 = c[0]; 
(void)({ const Value t240528 = done2_94951; set(self, NM(837), t240528, SITE(154979)); t240528; });
(void)({ const Value t240529 = null; set(self, NM(67), t240529, SITE(154980)); t240529; });
return undefined;
}
// only 146901
Value w17009(const Call& c) { Globals& G = *now_; (void)c;     Value x_95177 = c[0]; 
return Value(!truthy(({ const Value t240953[] = {x_95177}; call(G.know_4381, undefined, t240953, uint32_t(1)); })));
}
// function 147313
Value w17115(const Call& c) { (void)c;     Value x_95286 = c[0]; 
return get(get(x_95286, NM(166), SITE(155612)), NM(73), SITE(155613));
}
// function 147352
Value w17140(const Call& c) { Globals& G = *now_; (void)c;     Value x_95312 = c[0]; 
return Value(!truthy(({ const Value t241066[] = {x_95312}; call(G.open8_4391, undefined, t241066, uint32_t(1)); })));
}
// classFor 148388
Value w17284(const Call& c) { (void)c;     Value s2_95586 = c[0]; 
Value c2_95587 = ({ const Value t241556 = element(({ const Value t241554 = ({ const Value t241552 = ({ const Value t241550 = get(s2_95586, NM(1376), SITE(155996)); ({ const Value t241551[] = {Value(function(w17285, "", 1, {}, 2))}; invoke(t241550, NM(4), SITE(155997), t241551, uint32_t(1)); }); }); ({ const Value t241553[] = {Value(function(w17286, "", 1, {}, 2))}; invoke(t241552, NM(41), SITE(155998), t241553, uint32_t(1)); }); }); ({ const Value t241555[] = {Value(function(w17287, "", 2, {}, 2))}; invoke(t241554, NM(21), SITE(155999), t241555, uint32_t(1)); }); }), 0.0); !t241556.none() ? t241556 : Value(15.0); });
return (less(c2_95587, Value(11.6), 0) ? TX(3445) : (less(c2_95587, Value(13.6), 0) ? TX(3222) : TX(15121)));
}
// text 148451
Value w17336(const Call& c) { (void)c;      
return TX(15154);
}
// foeOf 149456
Value w17486(const Call& c) { Globals& G = *now_; (void)c;     Value x_95962 = c[0]; 
Value l_95963 = ({ const Value t242891 = G.GROUPC_4590; ({ const Value t242892[] = {Value(function(w17487, "", 1, {}, 2))}; invoke(t242891, NM(4), SITE(157041), t242892, uint32_t(1)); }); }); Value n3_95964 = ({ const Value t242893 = l_95963; ({ const Value t242894[] = {x_95962}; invoke(t242893, NM(334), SITE(157042), t242894, uint32_t(1)); }); });
return ((less(n3_95964, Value(0.0), 3) && less(lengthOf(l_95963, SITE(157044)), Value(1.0), 1)) ? element(l_95963, ({ Value t242895 = add(n3_95964, Value(1.0)); Jmod(num(t242895), num(lengthOf(l_95963, SITE(157043)))); })) : element(G.SHOWPAIR_4589, x_95962));
}
// buildPrice 150250
Value w17508(const Call& c) { Globals& G = *now_; (void)c;     Value c2_96012 = c[0]; 
return ({ const Value t242985[] = {Value(({ double t242990 = ({ double t242988 = (num(get(({ Value t242986 = G.CARS4_4412; element(t242986, get(c2_96012, NM(92), SITE(157122))); }), NM(1865), SITE(157123))) * 0.18); (t242988 + (num(get(({ Value t242987 = G.CARS4_4412; element(t242987, get(c2_96012, NM(92), SITE(157124))); }), NM(212), SITE(157125))) * 0.1)); }); (t242990 + (num(get(({ Value t242989 = G.CARS4_4412; element(t242989, get(c2_96012, NM(92), SITE(157126))); }), NM(1966), SITE(157127))) * 0.25)); }))}; call(G.round52_4402, undefined, t242985, uint32_t(1)); });
}
// cond 150432
Value w17523(const Call& c) { (void)c;     Value v_96041 = c[0]; 
return (less(v_96041, Value(0.0), 2) ? TX(4777) : (less(v_96041, Value(15.0), 0) ? TX(15412) : (less(v_96041, Value(38.0), 0) ? TX(15413) : (less(v_96041, Value(60.0), 0) ? TX(14722) : (less(v_96041, Value(82.0), 0) ? TX(2685) : TX(4775))))));
}
// function 150466
Value w17549(const Call& c) { Globals& G = *now_; (void)c;     Value c2_96086 = c[0]; 
return ({ const Value t243219[] = {get(c2_96086, NM(92), SITE(157424))}; call(G.roadable_4478, undefined, t243219, uint32_t(1)); });
}
// function 150578
Value w17615(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_96229 = c.fn->held_()[0]; const Value c2_96192 = c.fn->held_()[1]; const Value k_96193 = c.fn->held_()[2]; const bool away3_96195 = truthy(c.fn->held_()[3]);  Value h4_96230 = c[0]; 
return ({ const Value t244000[] = {({ Value t244001 = element(made(SHAPE(2443), {TX(15695), TX(15696), TX(15697)}), f3_96229); add(t244001, (equal(h4_96230, TX(2781)) ? TX(26) : TX(15698))); }), listed({TX(4389), get(c2_96192, NM(1), SITE(158195)), f3_96229, h4_96230}), made(SHAPE(700), {({ const Value t244002[] = {get(c2_96192, NM(92), SITE(158196)), h4_96230}; call(G.finalPrice_4574, undefined, t244002, uint32_t(2)); }), Value((equal(h4_96230, TX(2781)) ? 1.0 : 0.0)), (truthy(({ const Value t244005 = ({ const Value t244004 = get(c2_96192, NM(1872), SITE(158198)); !truthy(t244004) ? t244004 : Value(equal(get(k_96193, NM(1871), SITE(158199)), f3_96229)); }); !truthy(t244005) ? t244005 : get(k_96193, NM(603), SITE(158200)); })) ? glue({TX(15699), ({ const Value t244003[] = {get(k_96193, NM(603), SITE(158197))}; call(G.sec5_4403, undefined, t244003, uint32_t(1)); }), TX(3299)}) : TX(15700)), (truthy(({ const bool t244006 = away3_96195; t244006 ? Value(t244006) : get(c2_96192, NM(1864), SITE(158201)); })) ? TX(2710) : TX(26))})}; call(G.ch_4625, undefined, t244000, uint32_t(3)); });
}
// function 152096
Value w17837(const Call& c) { (void)c;     Value c2_96753 = c[0]; 
if (truthy(get(get(c2_96753, NM(64), SITE(159913)), NM(3798), SITE(159914)))) {
return undefined;
}
double g_96754 = ({ Value t245496 = get(get(c2_96753, NM(2150), SITE(159915)), NM(33), SITE(159916)); (num(t245496) - (0.13 * num(get(get(c2_96753, NM(2150), SITE(159917)), NM(117), SITE(159918))))); }); Value a2_96755 = add(get(get(get(get(c2_96753, NM(614), SITE(159919)), NM(6), SITE(159920)), NM(613), SITE(159921)), NM(0), SITE(159922)), Value(0.1)); double L3_96756 = Jmax(1.2, (num(add(get(get(c2_96753, NM(614), SITE(159923)), NM(108), SITE(159924)), Value(0.2))) - num(a2_96755))); double v_96757 = 0.22; double T22_96758 = (((2.0 * L3_96756) / v_96757) + 6.0); double u_96759 = Jmod(num(get(c2_96753, NM(104), SITE(159925))), T22_96758); double d1_96760 = (L3_96756 / v_96757); double dir_96761 = ((u_96759 < (d1_96760 + 3.0)) ? 1.0 : (-1.0)); Value X_96762 = ((u_96759 < d1_96760) ? add(a2_96755, Value((u_96759 * v_96757))) : ((u_96759 < (d1_96760 + 3.0)) ? add(a2_96755, Value(L3_96756)) : ((u_96759 < ((2.0 * d1_96760) + 3.0)) ? Value((num(add(a2_96755, Value(L3_96756))) - (((u_96759 - d1_96760) - 3.0) * v_96757))) : a2_96755)));
(void)({ const Value t245497 = get(c2_96753, NM(584), SITE(159926)); ({ const Value t245498[] = {({ const Value t245499 = c2_96753; ({ const Value t245500[] = {X_96762}; invoke(t245499, NM(90), SITE(159927), t245500, uint32_t(1)); }); }), Value(g_96754), Value(function(w17838, "", 1, {c2_96753, Value(dir_96761)}, 2))}; invoke(t245497, NM(6), SITE(159928), t245498, uint32_t(3)); }); });
(void)({ const Value t245501 = X_96762; set(get(c2_96753, NM(64), SITE(159929)), NM(3799), t245501, SITE(159930)); t245501; });
return undefined;
}
// function 152933
Value w17950(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_96982 = c.fn->held_()[0]; const Value G15_96981 = c.fn->held_()[1];  Value p2_96988 = c[0]; 
(void)({ const Value t246078 = p2_96988; ({ const Value t246079[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t246078, NM(289), SITE(160282), t246079, uint32_t(3)); }); });
(void)({ const Value t246080[] = {p2_96988, add(up6_96982, get(G15_96981, NM(508), SITE(160283)))}; call(G.boxstand_1347, undefined, t246080, uint32_t(2)); });
return undefined;
}
// function 153055
Value w17975(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97041 = c[0]; 
double a2_97042 = (truthy(get(get(c2_97041, NM(64), SITE(160401)), NM(3311), SITE(160402))) ? 0.5 : (num(get(c2_97041, NM(104), SITE(160400))) * 1.9)); double R3_97043 = 1.08; double Y_97044 = ({ Value t246207 = get(get(c2_97041, NM(2150), SITE(160403)), NM(67), SITE(160404)); (num(t246207) - ({ double t246206 = (G.HIGH5_4716 - 0.45); (t246206 * num(get(get(c2_97041, NM(2150), SITE(160405)), NM(117), SITE(160406)))); })); });
(void)({ const Value t246208 = get(c2_97041, NM(584), SITE(160407)); ({ const Value t246209[] = {({ const Value t246210 = c2_97041; ({ const Value t246211[] = {get(get(c2_97041, NM(614), SITE(160408)), NM(2099), SITE(160409))}; invoke(t246210, NM(90), SITE(160410), t246211, uint32_t(1)); }); }), Value(Y_97044), Value(function(w17976, "", 1, {Value(a2_97042), Value(R3_97043)}, 2))}; invoke(t246208, NM(6), SITE(160411), t246209, uint32_t(3)); }); });
return undefined;
}
// bl 153059
Value f17977(Value q2_97048, double a2_97042, double R3_97043, Value p_97045) { Globals& G = *now_; 
double u_97049 = std::cos(num(add(Value(a2_97042), q2_97048))); double v_97050 = std::sin(num(add(Value(a2_97042), q2_97048))); double y_97051 = (v_97050 * 0.05); double e_97052 = (u_97049 * R3_97043); double th_97053 = (0.035 + (0.03 * std::fabs(v_97050)));
(void)({ const Value t246220 = p_97045; ({ const Value t246221[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_97052 * 0.3)), Value(((y_97051 * 0.3) + (th_97053 * 1.25)))}), listed({Value((e_97052 * 0.8)), Value(((y_97051 * 0.8) + th_97053))}), listed({Value(e_97052), Value((y_97051 + (th_97053 * 0.4)))}), listed({Value(e_97052), Value((y_97051 - (th_97053 * 0.4)))}), listed({Value((e_97052 * 0.8)), Value(((y_97051 * 0.8) - th_97053))}), listed({Value((e_97052 * 0.3)), Value(((y_97051 * 0.3) - (th_97053 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_97050 > 0.0) ? TX(16006) : TX(16007))}; invoke(t246220, NM(584), SITE(160416), t246221, uint32_t(2)); }); });
(void)({ const Value t246222 = p_97045; ({ const Value t246223[] = {listed({listed({Value((e_97052 * 0.12)), Value((y_97051 * 0.1))}), listed({Value((e_97052 * 0.78)), Value((y_97051 * 0.78))})}), TX(16008), Value(0.008)}; invoke(t246222, NM(168), SITE(160417), t246223, uint32_t(3)); }); });
(void)({ const Value t246224 = p_97045; ({ const Value t246225[] = {listed({listed({Value((e_97052 * 0.86)), Value(((y_97051 * 0.86) + (th_97053 * 0.8)))}), listed({Value(e_97052), Value((y_97051 + (th_97053 * 0.4)))}), listed({Value(e_97052), Value((y_97051 - (th_97053 * 0.4)))}), listed({Value((e_97052 * 0.86)), Value(((y_97051 * 0.86) - (th_97053 * 0.8)))})}), G.BRASS_4724}; invoke(t246224, NM(584), SITE(160418), t246225, uint32_t(2)); }); });
return undefined;
}
// weeks 153141
Value w17993(const Call& c) { Globals& G = *now_; (void)c;     Value q2_97109 = c[0]; Value s2_97110 = c[1]; Value L3_97111 = c[2]; 
return made(SHAPE(2484), {Value((1.0 + Jmod(num(s2_97110), 5.0))), Value(Jmod(num(s2_97110), num(lengthOf(G.SAID_4741, SITE(160508))))), Value(Jmod(((num(s2_97110) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_97110), 20.0))), Value((1.0 + Jmod(num(s2_97110), 14.0))), ({ Value t246329 = listed({TX(26), TX(16014), TX(4166), TX(16015), TX(16016), TX(26)}); element(t246329, Jmod(num(s2_97110), 6.0)); })});
}
// answer 153155
Value w17998(const Call& c) { (void)c;     Value shop2_97130 = c[0]; Value id_97131 = c[1]; Value n3_97132 = c[2]; Value S37_97133 = c[3]; 
if ((equal(id_97131, TX(901)) || equal(id_97131, TX(3806)))) {
{
(void)({ const Value t246383[] = {TX(6482)}; call(S37_97133, undefined, t246383, uint32_t(1)); });
if ((equal(n3_97132, Value(3.0)) && !truthy(get(shop2_97130, NM(1989), SITE(160576))))) {
(void)({ const Value t246384 = shop2_97130; ({ const Value t246385[] = {TX(2786), TX(16024), Value(0.6)}; invoke(t246384, NM(3811), SITE(160577), t246385, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_97131, TX(3799))) {
{
(void)({ const Value t246386[] = {TX(4264), Value((-6.0))}; call(S37_97133, undefined, t246386, uint32_t(2)); });
if ((!truthy(get(shop2_97130, NM(1989), SITE(160578))) && equal(n3_97132, Value(1.0)))) {
(void)({ const Value t246387 = shop2_97130; ({ const Value t246388[] = {TX(2786), TX(16025), Value(0.5)}; invoke(t246387, NM(3811), SITE(160579), t246388, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_97131, TX(3803))) {
{
(void)({ const Value t246389[] = {TX(3793), Value((-8.0))}; call(S37_97133, undefined, t246389, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_97131, TX(3804))) {
{
(void)({ const Value t246390[] = {TX(1123), Value((-6.0))}; call(S37_97133, undefined, t246390, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_97131, TX(3802)) || equal(id_97131, TX(3800)))) {
{
(void)({ const Value t246391[] = {TX(16026)}; call(S37_97133, undefined, t246391, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t246392 = id_97131; ({ const Value t246393[] = {TX(1325)}; invoke(t246392, NM(331), SITE(160580), t246393, uint32_t(1)); }); }))) {
{
(void)({ const Value t246394[] = {TX(290)}; call(S37_97133, undefined, t246394, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// LIVE 153465
Value w18071(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_4833;
}
// state2 154022
Value w18146(const Call& c) { (void)c;     Value shop2_97384 = c[0]; Value s2_97385 = c[1]; 
return ({ Obj* t247048 = object(2); t247048->put(NM(26), Value(1.0)); copyInto(t247048, (({ Value t247049 = get(get(shop2_97384, NM(529), SITE(161105)), NM(468), SITE(161106)); !equal(t247049, ({ 0.0; undefined; })); }) ? made(SHAPE(1518), {get(get(shop2_97384, NM(529), SITE(161103)), NM(468), SITE(161104))}) : Value(0.0))); Value{t247048}; });
}
// function 154929
Value w18261(const Call& c) { Globals& G = *now_; (void)c;     Value __97669 = c[0]; Value n3_97670 = c[1]; 
return listed({Value((std::cos(((num(n3_97670) * num(G.TAU73_4796)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_97670) * num(G.TAU73_4796)) / 6.0)) * 0.026))});
}
// rest 155000
Value w18291(const Call& c) { (void)c;      
return Value(0.0);
}
// close2 156119
Value w18416(const Call& c) { (void)c;     Value G15_98078 = c[0]; 
return Value(({ double t248993 = (Jmax(3.9, num(get(G15_98078, NM(11), SITE(162323)))) + 4.5); (t248993 / (({ Value t248992 = get(G15_98078, NM(11), SITE(162324)); Jmax(num(t248992), (num(get(G15_98078, NM(407), SITE(162325))) * 1.72)); }) + 1.75)); }));
}
// function 156160
Value w18423(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_98100 = c.fn->held_()[0]; const Value col_98103 = c.fn->held_()[1]; const Value to_98101 = c.fn->held_()[2]; const Value y_98102 = c.fn->held_()[3];  Value p_98104 = c[0]; 
double hx7_98105 = (num(({ Value t249031 = get(m3_98100, NM(0), SITE(162348)); add(t249031, Value(({ Value t249030 = ({ Value t249028 = element(get(get(m3_98100, NM(614), SITE(162349)), NM(69), SITE(162350)), 0.0); add(t249028, Value((std::sin(((num(get(get(m3_98100, NM(614), SITE(162351)), NM(620), SITE(162352))) * 0.6) + 0.04)) * 0.52))); }); (num(t249030) * num(({ const Value t249029 = get(m3_98100, NM(117), SITE(162353)); truthy(t249029) ? t249029 : Value(1.0); }))); }))); })) - 0.02); double hy2_98106 = (num(({ double t249034 = ({ double t249033 = (num(({ const Value t249032 = get(m3_98100, NM(615), SITE(162354)); truthy(t249032) ? t249032 : Value(0.9); })) - 0.02); (t249033 + (std::cos(((num(get(get(m3_98100, NM(614), SITE(162355)), NM(620), SITE(162356))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t249034), element(get(get(m3_98100, NM(614), SITE(162357)), NM(69), SITE(162358)), 1.0)); })) - 0.09); Value X_98107 = get(p_98104, NM(0), SITE(162359));
for (Walk t249035(listed({listed({G.INK3_1332, Value(0.028)}), listed({col_98103, Value(0.016)})})); t249035.next();) { const Value t249036 = listOf(t249035.now()); Value c2_98108 = element(t249036, 0.0); Value w_98109 = element(t249036, 1.0);
{
(void)({ const Value t249037 = c2_98108; set(X_98107, NM(140), t249037, SITE(162360)); t249037; });
(void)({ const Value t249040 = ({ const Value t249038 = p_98104; ({ const Value t249039[] = {w_98109}; invoke(t249038, NM(30), SITE(162361), t249039, uint32_t(1)); }); }); set(X_98107, NM(144), t249040, SITE(162362)); t249040; });
(void)({ const Value t249041 = X_98107; invoke(t249041, NM(141), SITE(162363), nullptr, uint32_t(0)); });
(void)({ const Value t249042 = X_98107; ({ const Value t249043[] = {Value(hx7_98105), Value(hy2_98106)}; invoke(t249042, NM(148), SITE(162364), t249043, uint32_t(2)); }); });
(void)({ const Value t249044 = X_98107; ({ const Value t249045[] = {Value((hx7_98105 - 0.1)), Value(0.25), Value((num(get(m3_98100, NM(0), SITE(162365))) - 0.15)), Value(0.02), Value((num(get(m3_98100, NM(0), SITE(162366))) - 0.7)), Value(0.012)}; invoke(t249044, NM(340), SITE(162367), t249045, uint32_t(6)); }); });
(void)({ const Value t249046 = X_98107; ({ const Value t249047[] = {Value((num(get(m3_98100, NM(0), SITE(162368))) - 1.4)), Value(0.0), add(to_98101, Value(0.5)), Value(0.02), to_98101, y_98102}; invoke(t249046, NM(340), SITE(162369), t249047, uint32_t(6)); }); });
(void)({ const Value t249048 = X_98107; invoke(t249048, NM(145), SITE(162370), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// far6 157134
Value f18490(Value t_98279, Value a2_98273, double v_98274) { 
return add(a2_98273, Value(({ double t249336 = ((v_98274 * 1.9) * num(t_98279)); (t249336 * (1.0 - Jmin(0.12, (num(t_98279) * 0.02)))); })));
}
// gain 157519
Value w18594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t249934 = ({ double t249933 = Jpow(num(get(self, NM(401), SITE(163082))), 1.5); (t249933 * num(get(self, NM(2283), SITE(163083)))); }); (t249934 * G.LEVEL8_4947); }));
}
// things 158376
Value w18698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V3_98820 = get(self, NM(2150), SITE(164210));
if (!truthy(V3_98820)) {
return Value(array());
}
Value l_98821 = ({ const Value t251111 = ({ const Value t251109 = get(get(self, NM(424), SITE(164211)), NM(419), SITE(164212)); ({ const Value t251110[] = {Value(function(w18699, "", 1, {}, 2))}; invoke(t251109, NM(4), SITE(164213), t251110, uint32_t(1)); }); }); ({ const Value t251112[] = {Value(function(w18700, "", 1, {V3_98820}, 2))}; invoke(t251111, NM(41), SITE(164214), t251112, uint32_t(1)); }); });
if (truthy(({ Value t251114; t251114 = ({ const Value t251116 = ({ Value t251115 = G.PLACE5_4891; element(t251115, get(self, NM(398), SITE(164215))); }); if (t251116.none()) goto L251113; get(t251116, NM(1345), SITE(164216)); }); L251113: t251114; }))) {
(void)({ const Value t251117 = l_98821; ({ Arr* t251118 = array(1); spread(t251118, ({ const Value t251120 = ({ Value t251119 = G.PLACE5_4891; element(t251119, get(self, NM(398), SITE(164217))); }); ({ const Value t251121[] = {self}; invoke(t251120, NM(1345), SITE(164218), t251121, uint32_t(1)); }); })); const Value t251118r = invoke(t251117, NM(5), SITE(164219), t251118->a, uint32_t(t251118->n)); keep(t251118); t251118r; }); });
}
if (equal(get(self, NM(398), SITE(164220)), TX(2785))) {
{
const Value t251126 = listOf(({ const Value t251125 = ({ Value t251123; t251123 = ({ const Value t251124 = get(self, NM(162), SITE(164221)); if (t251124.none()) goto L251122; get(t251124, NM(3792), SITE(164222)); }); L251122: t251123; }); truthy(t251125) ? t251125 : listed({get(get(self, NM(424), SITE(164223)), NM(1527), SITE(164224)), Value(2.0)}); })); Value a2_98824 = element(t251126, 0.0); Value b_98825 = element(t251126, 1.0);
(void)({ const Value t251127 = l_98821; ({ const Value t251128[] = {made(SHAPE(2486), {TX(16385), Value(({ Value t251131 = ({ const Value t251129 = V3_98820; ({ const Value t251130[] = {a2_98824}; invoke(t251129, NM(90), SITE(164225), t251130, uint32_t(1)); }); }); (num(t251131) - (0.12 * num(get(V3_98820, NM(117), SITE(164226))))); })), Value(({ Value t251133 = get(V3_98820, NM(67), SITE(164227)); (num(t251133) - ({ Value t251132 = add(b_98825, Value(0.12)); (num(t251132) * num(get(V3_98820, NM(117), SITE(164228)))); })); })), Value((0.24 * num(get(V3_98820, NM(117), SITE(164229))))), Value((0.3 * num(get(V3_98820, NM(117), SITE(164230)))))}), made(SHAPE(2486), {TX(620), ({ const Value t251134 = V3_98820; ({ const Value t251135[] = {add(element(get(get(self, NM(424), SITE(164231)), NM(353), SITE(164232)), 1.0), Value(0.2))}; invoke(t251134, NM(90), SITE(164233), t251135, uint32_t(1)); }); }), ({ Value t251136 = get(V3_98820, NM(33), SITE(164234)); add(t251136, Value((0.3 * num(get(V3_98820, NM(117), SITE(164235)))))); }), Value((1.3 * num(get(V3_98820, NM(117), SITE(164236))))), Value((1.1 * num(get(V3_98820, NM(117), SITE(164237)))))}), made(SHAPE(2486), {TX(6325), ({ const Value t251137 = V3_98820; ({ const Value t251138[] = {element(get(get(self, NM(424), SITE(164238)), NM(353), SITE(164239)), 0.0)}; invoke(t251137, NM(90), SITE(164240), t251138, uint32_t(1)); }); }), ({ Value t251139 = get(V3_98820, NM(33), SITE(164241)); add(t251139, Value((0.1 * num(get(V3_98820, NM(117), SITE(164242)))))); }), Value((3.3 * num(get(V3_98820, NM(117), SITE(164243))))), Value((1.4 * num(get(V3_98820, NM(117), SITE(164244)))))})}; invoke(t251127, NM(5), SITE(164245), t251128, uint32_t(3)); }); });
(void)({ const Value t251140 = get(get(self, NM(424), SITE(164246)), NM(226), SITE(164247)); ({ const Value t251141[] = {Value(function(w18701, "", 2, {l_98821, V3_98820}, 2))}; invoke(t251140, NM(12), SITE(164248), t251141, uint32_t(1)); }); });
}
}
return ({ const Value t251142 = l_98821; ({ const Value t251143[] = {Value(function(w18702, "", 1, {V3_98820}, 2))}; invoke(t251142, NM(4), SITE(164249), t251143, uint32_t(1)); }); });
}
// function 159037
Value w18822(const Call& c) { (void)c;   const Value p2_99193 = c.fn->held_()[0];  Value s2_99194 = c[0]; Value n3_99195 = c[1]; 
return ({ const Value t252305 = p2_99193; ({ const Value t252306[] = {s2_99194, Value(0.0), Value((0.19 - (num(n3_99195) * 0.11))), Value(0.085), TX(16447), TX(34), Value(600.0)}; invoke(t252305, NM(104), SITE(165408), t252306, uint32_t(7)); }); });
}
// see2 159129
Value w18848(const Call& c) { (void)c;     Value G15_99262 = c[0]; Value m3_99263 = c[1]; Value t_99264 = c[2]; Value u_99265 = c[3]; 
return made(SHAPE(2594), {listed({Value(function(w18849, "", 1, {G15_99262, m3_99263, u_99265}, 2))}), listed({Value(function(w18850, "", 1, {G15_99262, m3_99263, t_99264}, 2))})});
}
// frame 159548
Value w18903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t252664 = listOf(c[0]); Value m3_99386 = element(t252664, 0.0); Value y_99387 = element(t252664, 1.0); Value z_99388 = element(t252664, 2.0); 
Value V3_99389 = get(self, NM(2150), SITE(165680)); Value X_99390 = ({ const Value t252665 = V3_99389; ({ const Value t252666[] = {m3_99386}; invoke(t252665, NM(90), SITE(165681), t252666, uint32_t(1)); }); }); double Y_99391 = ({ Value t252667 = get(V3_99389, NM(33), SITE(165682)); (num(t252667) - (num(y_99387) * num(get(V3_99389, NM(117), SITE(165683))))); });
(void)(z_99388 = Value(({ Value t252669 = z_99388; Jmin(num(t252669), (({ Value t252668 = get(V3_99389, NM(30), SITE(165684)); (num(t252668) / num(get(V3_99389, NM(117), SITE(165685)))); }) / 0.7)); })));
return made(SHAPE(2564), {z_99388, ({ const Value t252670[] = {X_99390, Value(({ double t252671 = (num(get(V3_99389, NM(30), SITE(165686))) / 2.0); (t252671 / num(z_99388)); })), Value(({ Value t252673 = get(V3_99389, NM(30), SITE(165687)); (num(t252673) - ({ double t252672 = (num(get(V3_99389, NM(30), SITE(165688))) / 2.0); (t252672 / num(z_99388)); })); }))}; call(G.clamp45_5035, undefined, t252670, uint32_t(3)); }), ({ const Value t252674[] = {Value(Y_99391), Value(({ double t252675 = (num(get(V3_99389, NM(167), SITE(165689))) / 2.0); (t252675 / num(z_99388)); })), Value(({ Value t252677 = get(V3_99389, NM(167), SITE(165690)); (num(t252677) - ({ double t252676 = (num(get(V3_99389, NM(167), SITE(165691))) / 2.0); (t252676 / num(z_99388)); })); }))}; call(G.clamp45_5035, undefined, t252674, uint32_t(3)); })});
}
// function 161745
Value w19202(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_100608 = num(c.fn->held_()[0]); const double H6_100609 = num(c.fn->held_()[1]); const double r_100610 = num(c.fn->held_()[2]); const Value q2_100600 = c.fn->held_()[3]; const Value tip2_100607 = c.fn->held_()[4]; const Value arm3_100601 = c.fn->held_()[5];  Value p4_100615 = c[0]; 
return ({ const Value t255908 = p4_100615; ({ const Value t255909[] = {Value((-W8_100608)), Value(0.0), Value(function(w19203, "", 1, {Value(H6_100609), Value(W8_100608), Value(r_100610), q2_100600, tip2_100607, arm3_100601, self}, 2))}; invoke(t255908, NM(410), SITE(168064), t255909, uint32_t(3)); }); });
}
// moth 161802
Value w19208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100629 = c[0]; 
double u_100630 = ({ Value t255986 = get(self, NM(104), SITE(168138)); (num(t255986) - num(get(get(self, NM(614), SITE(168139)), NM(2231), SITE(168140)))); });
if (((u_100630 < 0.0) || (u_100630 > 2.7))) {
return undefined;
}
double a2_100631 = ((((G.TIN5_5134 + 0.2) + (0.06 * std::sin((u_100630 * 3.1)))) - (0.13 * u_100630)) + (0.012 * std::sin((u_100630 * 11.0)))); double b_100632 = ((0.07 + (0.15 * u_100630)) + (0.022 * std::sin((u_100630 * 7.3)))); double f3_100633 = std::fabs(std::sin((u_100630 * 19.0)));
(void)({ const Value t255987 = p_100629; ({ const Value t255988[] = {Value(a2_100631), Value(b_100632), Value(function(w19209, "", 1, {Value(f3_100633)}, 2)), Value((0.3 * std::sin((u_100630 * 5.0))))}; invoke(t255987, NM(410), SITE(168141), t255988, uint32_t(4)); }); });
return undefined;
}
// pjob 162728
Value w19339(const Call& c) { (void)c;     Value q2_101169 = c[0]; 
return made(SHAPE(2656), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17029), listed({listed({Value(1.2), TX(684), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4264), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4264), Value((-5.0)), Value(0.6)})}), Value(function(w19340, "back", 1, {}, 2)), Value(function(w19343, "live", 2, {q2_101169}, 2))});
}
// function 163074
Value w19396(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101309 = c[0]; 
(void)({ const Value t257637 = p2_101309; ({ const Value t257638[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t257637, NM(289), SITE(168906), t257638, uint32_t(3)); }); });
(void)({ const Value t257639 = p2_101309; ({ const Value t257640[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1662), Value(0.035)}; invoke(t257639, NM(168), SITE(168907), t257640, uint32_t(3)); }); });
(void)({ const Value t257641 = p2_101309; ({ const Value t257642[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1662)}; invoke(t257641, NM(108), SITE(168908), t257642, uint32_t(5)); }); });
(void)({ const Value t257643 = p2_101309; ({ const Value t257644[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(16200), G.INK21_5172, Value(0.02)}; invoke(t257643, NM(108), SITE(168909), t257644, uint32_t(7)); }); });
return undefined;
}
// function 163141
Value w19407(const Call& c) { (void)c;   const double u_101332 = num(c.fn->held_()[0]); const Value k_101331 = c.fn->held_()[1];  Value x_101333 = c[0]; Value m3_101334 = c[1]; 
{ double i_101335 = 0.0;
for (; (i_101335 < 5.0); (i_101335 = (i_101335 + 1.0))) {
{
double v_101336 = (u_101332 - (i_101335 * 0.05));
if ((v_101336 > 0.0)) {
(void)({ double t257740 = ((-(0.12 + ((v_101336 * 1.0) * num(k_101331)))) * num(m3_101334)); double t257741 = ((-((0.1 * i_101335) + ((0.7 * v_101336) * v_101336))) * num(m3_101334)); double t257742 = (((0.06 + (0.24 * v_101336)) * num(k_101331)) * num(m3_101334)); Value t257743 = listed({Value(222.0), Value(224.0), Value(222.0)}); f55(x_101333, Value(t257740), Value(t257741), t257742, t257743, Value(((0.7 * (1.0 - u_101332)) * Jmin(1.0, (v_101336 * 9.0)))), Value(i_101335)); });
}
}
} }
return undefined;
}
// back 163303
Value w19434(const Call& c) { Globals& G = *now_; (void)c;   const bool T4_101406 = truthy(c.fn->held_()[0]);  Value p_101413 = c[0]; Value w_101414 = c[1]; Value h4_101415 = c[2]; 
(void)({ const Value t257958 = p_101413; ({ const Value t257959[] = {Value((-0.1)), Value((-0.1)), add(w_101414, Value(0.2)), add(h4_101415, Value(0.2)), TX(17135), Value(0.0)}; invoke(t257958, NM(108), SITE(169013), t257959, uint32_t(6)); }); });
{ double a2_101416 = 0.0; double n3_101417 = 0.0;
for (; less(Value(a2_101416), w_101414, 0); (n3_101417 = (n3_101417 + 1.0))) {
{
double b_101418 = (0.15 + (num(({ const Value t257961[] = {Value(n3_101417), Value(1.0)}; call(G.hash_29, undefined, t257961, uint32_t(2)); })) * 0.06));
(void)({ const Value t257962 = p_101413; ({ const Value t257963[] = {Value(a2_101416), Value(0.0), Value((b_101418 - 0.008)), h4_101415, glue({TX(2389), Value(double(i32((92.0 + (num(({ const Value t257964[] = {Value(n3_101417), Value(2.0)}; call(G.hash_29, undefined, t257964, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(({ const Value t257965[] = {Value(n3_101417), Value(2.0)}; call(G.hash_29, undefined, t257965, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(25), Value(double(i32((50.0 + (num(({ const Value t257966[] = {Value(n3_101417), Value(2.0)}; call(G.hash_29, undefined, t257966, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(76)}), Value(0.0)}; invoke(t257962, NM(108), SITE(169014), t257963, uint32_t(6)); }); });
(void)(a2_101416 = (a2_101416 + b_101418));
}
} }
(void)({ const Value t257967 = p_101413; ({ const Value t257968[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_101415, TX(3866), Value(0.0)}; invoke(t257967, NM(108), SITE(169015), t257968, uint32_t(6)); }); });
for (Walk t257969(listed({Value(0.5), Value(1.5)})); t257969.next();) { Value y_101419 = t257969.now();
(void)({ const Value t257970 = p_101413; ({ const Value t257971[] = {Value((-0.1)), y_101419, add(w_101414, Value(0.2)), Value(0.08), TX(17136), Value(0.0)}; invoke(t257970, NM(108), SITE(169016), t257971, uint32_t(6)); }); });
}
if (T4_101406) {
{
(void)({ const Value t257972 = p_101413; ({ const Value t257973[] = {Value(0.25), Value(0.0), Value(1.5), h4_101415, TX(17137), G.INK21_5172}; invoke(t257972, NM(108), SITE(169017), t257973, uint32_t(6)); }); });
(void)({ const Value t257974 = p_101413; ({ const Value t257975[] = {Value(0.25), Value(0.7), Value(1.5), h4_101415, TX(17138), Value(0.0)}; invoke(t257974, NM(108), SITE(169018), t257975, uint32_t(6)); }); });
(void)({ const Value t257976 = p_101413; ({ const Value t257977[] = {Value(0.2), Value(0.0), Value(0.1), h4_101415, TX(6742)}; invoke(t257976, NM(108), SITE(169019), t257977, uint32_t(5)); }); });
(void)({ const Value t257978 = p_101413; ({ const Value t257979[] = {Value(1.72), Value(0.0), Value(0.1), h4_101415, TX(6742)}; invoke(t257978, NM(108), SITE(169020), t257979, uint32_t(5)); }); });
{ double i_101420 = 0.0;
for (; (i_101420 < 26.0); (i_101420 = (i_101420 + 1.0))) {
(void)({ const Value t257981 = p_101413; ({ const Value t257982[] = {listed({listed({Value((0.3 + (num(({ const Value t257983[] = {Value(i_101420), Value(3.0)}; call(G.hash_29, undefined, t257983, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t257984[] = {Value(i_101420), Value(3.0)}; call(G.hash_29, undefined, t257984, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t257985[] = {Value(i_101420), Value(4.0)}; call(G.hash_29, undefined, t257985, uint32_t(2)); })))))})}), TX(16219), Value(0.012)}; invoke(t257981, NM(168), SITE(169021), t257982, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t257986 = p_101413; ({ const Value t257987[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(6742)}; invoke(t257986, NM(108), SITE(169022), t257987, uint32_t(5)); }); });
{ double i_101421 = 0.0;
for (; (i_101421 < 6.0); (i_101421 = (i_101421 + 1.0))) {
{
(void)({ const Value t257989 = p_101413; ({ const Value t257990[] = {Value((4.76 + (i_101421 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4196), G.INK21_5172, Value(0.01)}; invoke(t257989, NM(108), SITE(169023), t257990, uint32_t(7)); }); });
(void)({ const Value t257991 = p_101413; ({ const Value t257992[] = {Value((4.8 + (i_101421 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(16228), Value(0.0)}; invoke(t257991, NM(108), SITE(169024), t257992, uint32_t(6)); }); });
}
} }
(void)({ const Value t257993[] = {p_101413, w_101414, TX(17139), Value(0.06)}; call(G.tarmac2_5193, undefined, t257993, uint32_t(4)); });
return undefined;
}
// ridge7 163821
Value f19488(double n3_101583, double hi_101584, Value c3_101585, double k_101586, Value y_101579, Value w_101578, Value p_101577) { Globals& G = *now_; 
Value l_101587 = listed({listed({Value((-0.2)), Value((num(y_101579) - 0.3))})});
{ double i_101588 = 0.0;
for (; (i_101588 <= n3_101583); (i_101588 = (i_101588 + 1.0))) {
(void)({ const Value t258344 = l_101587; ({ const Value t258345[] = {listed({Value((({ double t258346 = (i_101588 / n3_101583); (t258346 * num(add(w_101578, Value(0.4)))); }) - 0.2)), add(y_101579, Value((hi_101584 * (0.35 + (0.65 * num(({ const Value t258347[] = {Value(k_101586), Value(i_101588)}; call(G.hash_29, undefined, t258347, uint32_t(2)); })))))))})}; invoke(t258344, NM(5), SITE(169264), t258345, uint32_t(1)); }); });
} }
(void)({ const Value t258348 = l_101587; ({ const Value t258349[] = {listed({add(w_101578, Value(0.2)), Value((num(y_101579) - 0.3))})}; invoke(t258348, NM(5), SITE(169265), t258349, uint32_t(1)); }); });
(void)({ const Value t258350 = p_101577; ({ const Value t258351[] = {l_101587, c3_101585, Value(0.0)}; invoke(t258350, NM(584), SITE(169266), t258351, uint32_t(3)); }); });
return undefined;
}
// function 164017
Value w19522(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101756 = c[0]; 
(void)({ const Value t258691 = p2_101756; ({ const Value t258692[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(17251), G.INK22_5224, Value(0.01)}; invoke(t258691, NM(108), SITE(169415), t258692, uint32_t(7)); }); });
(void)({ const Value t258693 = p2_101756; ({ const Value t258694[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4336), Value(0.0)}; invoke(t258693, NM(108), SITE(169416), t258694, uint32_t(6)); }); });
return undefined;
}
// back 164569
Value w19620(const Call& c) { Globals& G = *now_; (void)c;     Value p_101978 = c[0]; Value w_101979 = c[1]; Value h4_101980 = c[2]; 
(void)({ const Value t259453[] = {p_101978, w_101979, h4_101980, TX(17400), TX(17401)}; call(G.night10_5191, undefined, t259453, uint32_t(5)); });
(void)({ const Value t259454[] = {p_101978, w_101979, h4_101980, Value(2.4), Value(16.0)}; call(G.stars_5236, undefined, t259454, uint32_t(5)); });
(void)({ const Value t259455[] = {p_101978, Value(3.6), Value(3.2), Value(3.2), TX(17393)}; call(G.block5_5194, undefined, t259455, uint32_t(5)); });
(void)({ const Value t259456 = p_101978; ({ const Value t259457[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(5389)}; invoke(t259456, NM(584), SITE(169772), t259457, uint32_t(2)); }); });
(void)({ const Value t259458 = p_101978; ({ const Value t259459[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4092)}; invoke(t259458, NM(108), SITE(169773), t259459, uint32_t(5)); }); });
(void)({ const Value t259460 = p_101978; ({ const Value t259461[] = {TX(1431), Value(5.5), Value(2.46), Value(0.4), TX(4336)}; invoke(t259460, NM(104), SITE(169774), t259461, uint32_t(5)); }); });
(void)({ const Value t259462 = p_101978; ({ const Value t259463[] = {TX(17345), Value(5.5), Value(2.0), Value(0.22), TX(16999)}; invoke(t259462, NM(104), SITE(169775), t259463, uint32_t(5)); }); });
(void)({ const Value t259464[] = {p_101978, w_101979, TX(17402), Value(0.2)}; call(G.tarmac2_5193, undefined, t259464, uint32_t(4)); });
return undefined;
}
// back 164837
Value w19669(const Call& c) { Globals& G = *now_; (void)c;     Value p_102088 = c[0]; Value w_102089 = c[1]; Value h4_102090 = c[2]; 
(void)({ const Value t259789[] = {p_102088, w_102089, h4_102090, TX(17455), TX(17456)}; call(G.night10_5191, undefined, t259789, uint32_t(5)); });
(void)({ const Value t259790[] = {p_102088, w_102089, h4_102090, Value(2.0), Value(30.0)}; call(G.stars_5236, undefined, t259790, uint32_t(5)); });
(void)({ const Value t259791 = p_102088; ({ const Value t259792[] = {Value((-0.1)), Value(0.3), add(w_102089, Value(0.2)), Value(0.5), TX(17457), Value(0.0)}; invoke(t259791, NM(108), SITE(169904), t259792, uint32_t(6)); }); });
{ double i_102091 = 0.0;
for (; (i_102091 < 26.0); (i_102091 = (i_102091 + 1.0))) {
(void)({ const Value t259794 = p_102088; ({ const Value t259795[] = {Value((num(({ const Value t259796[] = {Value(i_102091), Value(1.0)}; call(G.hash_29, undefined, t259796, uint32_t(2)); })) * num(w_102089))), Value((0.34 + (0.4 * num(({ const Value t259797[] = {Value(i_102091), Value(2.0)}; call(G.hash_29, undefined, t259797, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(17458), Value(0.0)}; invoke(t259794, NM(108), SITE(169905), t259795, uint32_t(6)); }); });
} }
(void)({ const Value t259798 = p_102088; ({ const Value t259799[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(17283)}; invoke(t259798, NM(584), SITE(169906), t259799, uint32_t(2)); }); });
{ double i_102092 = 0.0;
for (; (i_102092 < 9.0); (i_102092 = (i_102092 + 1.0))) {
(void)({ const Value t259801 = p_102088; ({ const Value t259802[] = {Value((5.7 + (Jmod(i_102092, 5.0) * 0.5))), Value((1.5 + (double(i32((i_102092 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t259803 = listed({TX(16935), TX(4018), TX(17251), TX(17459)}); element(t259803, Jmod(i_102092, 4.0)); })}; invoke(t259801, NM(108), SITE(169907), t259802, uint32_t(5)); }); });
} }
(void)({ const Value t259804 = p_102088; ({ const Value t259805[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(3928), Value(0.12)}; invoke(t259804, NM(223), SITE(169908), t259805, uint32_t(3)); }); });
(void)({ const Value t259806 = p_102088; ({ const Value t259807[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(3928), Value(0.12)}; invoke(t259806, NM(223), SITE(169909), t259807, uint32_t(3)); }); });
(void)({ const Value t259808 = p_102088; ({ const Value t259809[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(3928), Value(0.14)}; invoke(t259808, NM(223), SITE(169910), t259809, uint32_t(3)); }); });
(void)({ const Value t259810 = p_102088; ({ const Value t259811[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(17460), Value(0.05)}; invoke(t259810, NM(223), SITE(169911), t259811, uint32_t(3)); }); });
(void)({ const Value t259812 = p_102088; ({ const Value t259813[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(17249), G.INK22_5224, Value(0.02)}; invoke(t259812, NM(108), SITE(169912), t259813, uint32_t(7)); }); });
(void)({ const Value t259814[] = {p_102088, w_102089, TX(17461), Value(0.36)}; call(G.tarmac2_5193, undefined, t259814, uint32_t(4)); });
(void)({ const Value t259815 = p_102088; ({ const Value t259816[] = {Value((-0.1)), Value(0.36), add(w_102089, Value(0.2)), Value(0.1), TX(4092)}; invoke(t259815, NM(108), SITE(169913), t259816, uint32_t(5)); }); });
{ double a2_102093 = 0.0;
for (; less(Value(a2_102093), w_102089, 0); (void)(a2_102093 = (a2_102093 + 0.5))) {
(void)({ const Value t259818 = p_102088; ({ const Value t259819[] = {Value(a2_102093), Value(0.36), Value(0.25), Value(0.1), TX(4336), Value(0.0)}; invoke(t259818, NM(108), SITE(169914), t259819, uint32_t(6)); }); });
} }
for (Walk t259820(listed({Value(0.6), Value(7.2)})); t259820.next();) { Value a2_102094 = t259820.now();
{
(void)({ const Value t259821 = p_102088; ({ const Value t259822[] = {Value((num(a2_102094) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5442)}; invoke(t259821, NM(108), SITE(169915), t259822, uint32_t(5)); }); });
(void)({ const Value t259823 = p_102088; ({ const Value t259824[] = {Value((num(a2_102094) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5442)}; invoke(t259823, NM(108), SITE(169916), t259824, uint32_t(5)); }); });
}
}
return undefined;
}
// function 165237
Value w19741(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102327 = c[0]; 
(void)({ const Value t260375 = p2_102327; ({ const Value t260376[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(16838), G.INK22_5224, Value(0.004)}; invoke(t260375, NM(599), SITE(170179), t260376, uint32_t(7)); }); });
(void)({ const Value t260377 = p2_102327; ({ const Value t260378[] = {TX(17555), TX(16838), G.INK22_5224, Value(0.004)}; invoke(t260377, NM(768), SITE(170180), t260378, uint32_t(4)); }); });
(void)({ const Value t260379 = p2_102327; ({ const Value t260380[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(3578), Value(0.0)}; invoke(t260379, NM(108), SITE(170181), t260380, uint32_t(6)); }); });
return undefined;
}
// live 165667
Value w19834(const Call& c) { Globals& G = *now_; (void)c;     Value p_102616 = c[0]; Value t_102617 = c[1]; Value q3_102618 = c[2]; 
double y_102619 = ((num(get(q3_102618, NM(186), SITE(170497))) / 2.0) - 0.14);
(void)({ const Value t261063 = p_102616; ({ const Value t261064[] = {Value(0.42), Value((y_102619 + 0.01)), Value(0.17), Value(0.03), TX(17662), Value(0.0)}; invoke(t261063, NM(599), SITE(170498), t261064, uint32_t(6)); }); });
(void)({ const Value t261065[] = {p_102616, Value(0.4), Value(y_102619), TX(3929), Value(2.2)}; call(G.MUG_5283, undefined, t261065, uint32_t(5)); });
Value u_102620 = ({ const Value t261066[] = {q3_102618, t_102617, Value(0.4), Value(0.7)}; call(G.since_5271, undefined, t261066, uint32_t(4)); });
(void)({ const Value t261067 = p_102616; ({ const Value t261068[] = {Value(0.42), Value(((y_102619 + 0.36) - (0.13 * num(u_102620)))), Value(function(w19835, "", 1, {u_102620}, 2)), Value(0.5)}; invoke(t261067, NM(410), SITE(170499), t261068, uint32_t(4)); }); });
if (less(u_102620, Value(1.0), 3)) {
{ double i_102622 = 0.0;
for (; (i_102622 < 3.0); (i_102622 = (i_102622 + 1.0))) {
(void)({ const Value t261070 = p_102616; ({ const Value t261071[] = {Value(0.4), Value((y_102619 + 0.215)), Value((0.02 + (0.02 * i_102622))), Value(0.2), Value(2.9), TX(17663), Value(0.002)}; invoke(t261070, NM(158), SITE(170500), t261071, uint32_t(7)); }); });
} }
}
for (Walk t261072(listed({Value(0.62), Value(0.67)})); t261072.next();) { Value a2_102623 = t261072.now();
(void)({ const Value t261073 = p_102616; ({ const Value t261074[] = {a2_102623, Value(y_102619), Value(0.04), Value(0.04), TX(17664), G.INK22_5224, Value(0.004), Value(0.002)}; invoke(t261073, NM(108), SITE(170501), t261074, uint32_t(8)); }); });
}
(void)({ const Value t261075[] = {p_102616, t_102617, Value(0.4), Value((y_102619 + 0.24)), Value(5.0)}; call(G.steam3_5190, undefined, t261075, uint32_t(5)); });
return undefined;
}
// function 165690
Value w19840(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102634 = c[0]; 
(void)({ const Value t261099 = p3_102634; ({ const Value t261100[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(17668), G.INK22_5224, Value(0.004), Value(0.0016)}; invoke(t261099, NM(108), SITE(170514), t261100, uint32_t(8)); }); });
(void)({ const Value t261101 = p3_102634; ({ const Value t261102[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(17535), G.INK22_5224, Value(0.0016)}; invoke(t261101, NM(94), SITE(170515), t261102, uint32_t(6)); }); });
(void)({ const Value t261103 = p3_102634; ({ const Value t261104[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(17534), Value(0.0)}; invoke(t261103, NM(94), SITE(170516), t261104, uint32_t(5)); }); });
(void)({ const Value t261105 = p3_102634; ({ const Value t261106[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(17669), G.INK22_5224, Value(0.002), Value(0.0012)}; invoke(t261105, NM(108), SITE(170517), t261106, uint32_t(8)); }); });
return undefined;
}
// constructor 165824
Value w19870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_102722 = c[0]; Value name_102723 = c[1]; Value t261282 = c[2]; if (t261282.undef()) t261282 = Value(0.62); Value high4_102724 = t261282; 
(void)({ const Value t261283[] = {app_102722, name_102723, Value(array())}; superCall(self, c.fn, t261283, uint32_t(3), fresh); });
(void)({ const Value t261284 = high4_102724; set(self, NM(407), t261284, SITE(170609)); t261284; });
(void)({ const Value t261285 = made(SHAPE(2764), {Value(0.0), Value(array())}); set(self, NM(614), t261285, SITE(170610)); t261285; });
(void)({ const double t261286 = 0.0; set(self, NM(104), Value(t261286), SITE(170611)); t261286; });
return self;
}
// freshTune 166999
Value w20122(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103223 = c[0]; 
return made(SHAPE(2793), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_103223, NM(2299), SITE(172731))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t263263[] = {get(c2_103223, NM(1151), SITE(172732))}; call(G.tankOf_113, undefined, t263263, uint32_t(1)); }), NM(2476), SITE(172733)), ({ const Value t263264 = get(get(c2_103223, NM(1151), SITE(172734)), NM(1812), SITE(172735)); ({ const Value t263265[] = {Value(function(w20123, "", 0, {}, 2))}; invoke(t263264, NM(41), SITE(172736), t263265, uint32_t(1)); }); })});
}
// togLights 167776
Value w20193(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_5406, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t263748 = G.lamps2_5405; ({ const bool t263747 = !truthy(get(G.lamps2_5405, NM(429), SITE(173158))); set(t263748, NM(2264), Value(t263747), SITE(173159)); t263747; }); });
(void)({ Value t263750 = G.lamps2_5405; ({ const double t263749 = num(get(G.lamps2_5405, NM(2264), SITE(173160))); set(t263750, NM(429), Value(t263749), SITE(173161)); t263749; }); });
(void)({ Value t263753 = G.lamps2_5405; ({ const bool t263752 = ({ Value t263751 = get(G.lamps2_5405, NM(2264), SITE(173162)); equal(t263751, get(G.lamps2_5405, NM(189), SITE(173163))); }); set(t263753, NM(1356), Value(t263752), SITE(173164)); t263752; }); });
(void)({ const Value t263754[] = {Value(15.0)}; call(G.buzz_5367, undefined, t263754, uint32_t(1)); });
(void)({ const Value t263755[] = {(truthy(get(G.lamps2_5405, NM(2264), SITE(173165))) ? TX(18059) : TX(18060)), TX(26), Value(1200.0)}; call(G.say3_6625, undefined, t263755, uint32_t(3)); });
return undefined;
}
// function 167823
Value w20196(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5414 = Value(0.0));
(void)({ const Value t263782[] = {Value(true)}; call(G.crank6_5427, undefined, t263782, uint32_t(1)); });
return undefined;
}
// function 168168
Value w20262(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t264019 = get(G.body2_5306, NM(43), SITE(173437)); ({ const Value t264020[] = {TX(17921)}; invoke(t264019, NM(2330), SITE(173438), t264020, uint32_t(1)); }); });
}
// function 168243
Value w20293(const Call& c) { (void)c;     Value q2_103406 = c[0]; 
return Value(equal(element(q2_103406, 0.0), TX(14640)));
}
// function 168257
Value w20301(const Call& c) { Globals& G = *now_; (void)c;     Value k_103415 = c[0]; 
return ({ const Value t264287 = G.U_107; ({ const Value t264288[] = {k_103415}; invoke(t264287, NM(18), SITE(173721), t264288, uint32_t(1)); }); });
}
// feet2 168293
Value w20327(const Call& c) { Globals& G = *now_; (void)c;     Value t264432 = c[0]; if (t264432.undef()) t264432 = ({ const Value t264433 = G.store4_4149; ({ const Value t264434[] = {TX(84), Value(object())}; invoke(t264433, NM(159), SITE(173834), t264434, uint32_t(2)); }); }); Value c2_103460 = t264432; 
return ({ const Value t264435 = get(c2_103460, NM(2338), SITE(173835)); truthy(t264435) ? t264435 : Value((equal(call(G.boxNow_5385, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// runs 168814
Value w20423(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t264910; t264910 = ({ const Value t264911 = get(G.S36_5332, NM(2253), SITE(174251)); if (t264911.none()) goto L264909; get(t264911, NM(1915), SITE(174252)); }); L264909: t264910; })) && less(get(get(G.host3_5313, NM(921), SITE(174253)), NM(2273), SITE(174254)), Value(0.0), 1)));
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)f17, "draw.js:31 speak"},
{(const void*)w122, "germanykit.js:37 text"},
{(const void*)f347, "road.js:42 joints"},
{(const void*)f411, "road.js:220 heavens"},
{(const void*)f504, "figure.js:159 leg3"},
{(const void*)f518, "figure.js:191 straw"},
{(const void*)w792, "roadstop.js:189 function"},
{(const void*)w825, "restplace.js:46 function"},
{(const void*)f855, "stationlocal.js:53 play"},
{(const void*)w877, "stationlocal.js:63 when"},
{(const void*)w879, "stationlocal.js:64 function"},
{(const void*)w896, "stationlocal.js:71 function"},
{(const void*)w924, "stationlocal.js:93 function"},
{(const void*)w971, "stationlocal.js:122 function"},
{(const void*)w975, "stationlocal.js:123 function"},
{(const void*)w981, "stationlocal.js:125 function"},
{(const void*)g1053, "stationwild.js:12 function"}, {(const void*)w1053, "stationwild.js:12 function"},
{(const void*)g1075, "stationwild.js:20 function"}, {(const void*)w1075, "stationwild.js:20 function"},
{(const void*)w1120, "stationwild.js:40 function"},
{(const void*)g1275, "stationrest.js:74 function"}, {(const void*)w1275, "stationrest.js:74 function"},
{(const void*)g1384, "stationmoon.js:29 function"}, {(const void*)w1384, "stationmoon.js:29 function"},
{(const void*)w1388, "stationmoon.js:30 function"},
{(const void*)g1399, "stationmoon.js:32 function"}, {(const void*)w1399, "stationmoon.js:32 function"},
{(const void*)w1486, "carforms.js:385 function"},
{(const void*)w1526, "carart.js:1183 function"},
{(const void*)w1594, "carart.js:1343 function"},
{(const void*)f1617, "carart.js:1391 ring6"},
{(const void*)f1667, "skylight.js:15 rays"},
{(const void*)f1820, "roadpaint.js:56 marks"},
{(const void*)f1861, "roadpaint.js:82 done2"},
{(const void*)f1998, "roadview.js:422 put6"},
{(const void*)f2046, "roadview.js:505 stroll2"}, {(const void*)w2046, "roadview.js:505 stroll2"},
{(const void*)f2054, "roadview.js:515 blinkOn"}, {(const void*)w2054, "roadview.js:515 blinkOn"},
{(const void*)f2085, "roadview.js:596 rail3"}, {(const void*)w2085, "roadview.js:596 rail3"},
{(const void*)w2086, "roadview.js:596 function"},
{(const void*)w2095, "roadview.js:606 function"},
{(const void*)w2190, "roadview.js:183 function"},
{(const void*)f2192, "roadview.js:186 seaAt"}, {(const void*)w2192, "roadview.js:186 seaAt"},
{(const void*)f2276, "roadview.js:767 edge5"},
{(const void*)f2303, "alpsland.js:41 X"}, {(const void*)w2303, "alpsland.js:41 X"},
{(const void*)f2391, "nevadaland.js:48 y"},
{(const void*)w2394, "nevadaland.js:50 function"},
{(const void*)w2503, "nevadacity.js:155 function"},
{(const void*)w2613, "africamarket.js:66 function"},
{(const void*)f2652, "asiaview.js:119 strip5"},
{(const void*)w2656, "asiaview.js:127 function"},
{(const void*)f2764, "africaplaces.js:40 snowcaps"},
{(const void*)w2903, "floridaplaces.js:128 function"},
{(const void*)f2997, "mooncity.js:79 r"},
{(const void*)f3040, "mooncity.js:116 t"},
{(const void*)f3093, "mooncity.js:181 ripples"},
{(const void*)f3119, "mooncity.js:212 front6"},
{(const void*)f3186, "moonlockview.js:51 live"},
{(const void*)f3356, "japantokyo.js:73 leg3"},
{(const void*)w3384, "japantokyo.js:135 function"},
{(const void*)f3386, "japantokyo.js:138 office_"}, {(const void*)w3386, "japantokyo.js:138 office_"},
{(const void*)w3409, "japantokyo.js:167 function"},
{(const void*)w3453, "japantokyo.js:229 skip"},
{(const void*)f3479, "japantowns.js:38 behindTown"},
{(const void*)f3528, "japanplaces.js:6 hut7"}, {(const void*)w3528, "japanplaces.js:6 hut7"},
{(const void*)f3531, "japanplaces.js:8 farm"},
{(const void*)f3731, "sites.js:317 own8"},
{(const void*)f3793, "stop.js:17 verge5"},
{(const void*)f3801, "stop.js:46 h4"},
{(const void*)f3872, "form3.js:138 P32"},
{(const void*)f4007, "storypeople.js:36 Y"},
{(const void*)f4095, "lines.js:7 X"},
{(const void*)w4264, "solid.js:43 function"},
{(const void*)f4300, "solid.js:65 X"},
{(const void*)w4319, "solid.js:72 function"},
{(const void*)f4431, "traffic.js:377 digs"},
{(const void*)w4496, "gl.js:240 function"},
{(const void*)f4593, "surround.js:15 corner2"},
{(const void*)f4723, "builder.js:71 willing"},
{(const void*)w4784, "career.js:72 function"},
{(const void*)f4854, "career.js:405 offer"},
{(const void*)w4856, "career.js:411 function"},
{(const void*)w4948, "career.js:813 function"},
{(const void*)w4980, "career.js:870 function"},
{(const void*)w5041, "shoprudy.js:25 function"},
{(const void*)f5191, "shopollie.js:88 garden2"},
{(const void*)w5265, "shopdrive.js:47 function"},
{(const void*)w5285, "shophome.js:49 function"},
{(const void*)w5333, "shophome.js:71 function"},
{(const void*)w5351, "shopshed.js:17 function"},
{(const void*)w5353, "shopshed.js:17 function"},
{(const void*)w5371, "shopshed.js:128 view"},
{(const void*)f5442, "shopshed.js:222 smells"}, {(const void*)w5442, "shopshed.js:222 smells"},
{(const void*)w5447, "shopshed.js:226 function"},
{(const void*)w5505, "shopshed.js:280 function"},
{(const void*)w5611, "shopacts.js:89 at"},
{(const void*)w5732, "shopbig.js:24 at"},
{(const void*)f5743, "shopbig.js:39 clock4"},
{(const void*)w5805, "main.js:19 function"},
{(const void*)f5832, "main.js:160 called2"},
{(const void*)w5845, "main.js:205 function"},
{(const void*)f5846, "main.js:209 spray"},
{(const void*)w5872, "main.js:465 function"},
{(const void*)w5887, "main.js:584 function"},
{(const void*)f5910, "report.js:16 keep4"},
{(const void*)w6022, "units.js:11 own"},
{(const void*)w6045, "draw.js:39 function"},
{(const void*)f6193, "dials2.js:122 paper2"},
{(const void*)w6520, "dials.js:380 cell"},
{(const void*)w6634, "form.js:40 arc"},
{(const void*)w6660, "water.js:51 make"},
{(const void*)w6755, "germanchurches.js:36 draw"},
{(const void*)f6858, "alpsview.js:63 way2"},
{(const void*)w6866, "alpsview.js:73 function"},
{(const void*)w6887, "alpsview.js:123 calves"},
{(const void*)w6888, "alpsview.js:123 cows"},
{(const void*)w6948, "germanysights.js:31 heap"},
{(const void*)w7212, "europe.js:50 species"},
{(const void*)w7216, "europe.js:99 function"},
{(const void*)w7227, "road.js:246 slip"},
{(const void*)w7254, "roadcars.js:68 rvtow"},
{(const void*)w7352, "roadfast.js:83 function"},
{(const void*)w7362, "roadclose.js:34 ahead"},
{(const void*)w7426, "roadroom.js:52 function"},
{(const void*)w7447, "roadhand.js:35 word"},
{(const void*)w7594, "figure.js:77 cuffing"},
{(const void*)w7616, "figure.js:99 wai"},
{(const void*)w7709, "roadbeasts.js:33 reach"},
{(const void*)w7738, "roadside.js:52 on"},
{(const void*)f7782, "roadyard.js:64 at14"},
{(const void*)w7858, "roadstop.js:121 function"},
{(const void*)w7863, "roadstop.js:126 function"},
{(const void*)w7909, "stationlocal.js:8 function"},
{(const void*)g8033, "stationplays.js:106 function"}, {(const void*)w8033, "stationplays.js:106 function"},
{(const void*)w8062, "stationmoon.js:7 group4"},
{(const void*)w8069, "stationlife.js:17 clamp5"},
{(const void*)w8142, "stationlife.js:124 function"},
{(const void*)w8442, "carart.js:1283 PEAK"},
{(const void*)w8479, "shopwrecks.js:1 pen"},
{(const void*)w8507, "shopthings.js:1 drainer"},
{(const void*)w8589, "roadage.js:85 function"},
{(const void*)w8689, "cloudpaint.js:163 cc"},
{(const void*)w8717, "clouds.js:87 function"},
{(const void*)w8724, "clouds.js:115 function"},
{(const void*)w8757, "weather.js:67 field"},
{(const void*)w8799, "wild.js:57 seat"},
{(const void*)w8810, "wild.js:74 dwarf"},
{(const void*)w8934, "shopthings.js:23 w"},
{(const void*)w9075, "shopwrecks.js:102 function"},
{(const void*)w9083, "shopwrecks.js:110 function"},
{(const void*)w9139, "light.js:29 function"},
{(const void*)w9214, "roadview.js:110 bush"},
{(const void*)w9321, "alpsvillage.js:9 shape5"},
{(const void*)w9382, "alpsland.js:18 single"},
{(const void*)w9392, "alpsland.js:25 function"},
{(const void*)w9465, "alpslittles.js:40 applecrates"},
{(const void*)w9781, "nevadaregions.js:45 species"},
{(const void*)w9807, "lap.js:3 mod"},
{(const void*)w9877, "nevadasights.js:79 function"},
{(const void*)w10071, "nevadalittles.js:141 haultruck"},
{(const void*)w10101, "nevadalittles.js:180 cattletrail"},
{(const void*)w10181, "nevada.js:22 snow"},
{(const void*)w10200, "africaplants.js:9 umbrella4"},
{(const void*)f10226, "africaplants.js:29 grow3"},
{(const void*)w10336, "africalittles.js:65 function"},
{(const void*)w10375, "africaview.js:5 inside6"},
{(const void*)w10388, "africaview.js:19 baobab"},
{(const void*)w10473, "stalls.js:8 bank3"},
{(const void*)w10519, "africamarket.js:19 plastic"},
{(const void*)w10582, "asiaview.js:14 curve"},
{(const void*)w10601, "asiaview.js:42 palm3"},
{(const void*)w10655, "asiaview.js:250 function"},
{(const void*)w10697, "asiaview.js:319 function"},
{(const void*)w10808, "asiaplaces.js:199 function"},
{(const void*)w10810, "asiaplaces.js:199 function"},
{(const void*)w10856, "africaplaces.js:7 PT2"},
{(const void*)f10892, "africaplaces.js:130 side7"},
{(const void*)w10903, "africaplaces.js:140 function"},
{(const void*)w10941, "africaplaces.js:182 rockart"},
{(const void*)w11190, "floridaview.js:31 sabal"},
{(const void*)w11289, "floridaview.js:232 gullflock"},
{(const void*)w11411, "floridaplaces.js:161 function"},
{(const void*)w11413, "floridaplaces.js:163 cigarworks"},
{(const void*)w11448, "floridaplaces.js:206 firetower"},
{(const void*)w11464, "floridaplaces.js:211 dryport"},
{(const void*)w11559, "floridacity.js:25 at"},
{(const void*)w11566, "floridacity.js:44 function"},
{(const void*)w11588, "florida.js:23 palms"},
{(const void*)f11898, "mooncity.js:242 half5"},
{(const void*)w11949, "moonlockview.js:118 PY"},
{(const void*)w11953, "moonlockview.js:118 height"},
{(const void*)w12018, "moonrest.js:7 glowAt"},
{(const void*)w12133, "japankit.js:16 yukata"},
{(const void*)w12140, "japankit.js:20 function"},
{(const void*)w12155, "japankit.js:56 shade7"},
{(const void*)w12257, "japantowns.js:8 lantern"},
{(const void*)w12357, "japanplaces.js:88 passhouse"},
{(const void*)w12371, "japanroad.js:13 posts"},
{(const void*)w12405, "japanlittles.js:59 cats"},
{(const void*)w12430, "japanlittles.js:81 tanukis"},
{(const void*)w12436, "japanlittles.js:87 cyclepark"},
{(const void*)f12666, "rails.js:42 arc2"},
{(const void*)w12722, "sites.js:31 bar"},
{(const void*)w12760, "sites.js:79 tree"},
{(const void*)w12792, "sites.js:133 bars"},
{(const void*)w12804, "sites.js:141 function"},
{(const void*)f12825, "sites.js:165 P14"},
{(const void*)w12896, "backs.js:7 florida"},
{(const void*)f13057, "moon.js:118 cross5"},
{(const void*)w13080, "moon.js:134 function"},
{(const void*)f13230, "form3.js:84 d"},
{(const void*)w13243, "form3.js:148 beside3"},
{(const void*)w13282, "lineup.js:30 hold"},
{(const void*)w13288, "loose.js:4 mix8"},
{(const void*)f13293, "loose.js:23 h4"},
{(const void*)w13319, "cast.js:44 stride"},
{(const void*)w13328, "lines.js:18 place4"},
{(const void*)w13335, "skyline.js:5 japan"},
{(const void*)w13394, "scene.js:76 function"},
{(const void*)w13421, "scene.js:90 function"},
{(const void*)w13434, "scene.js:92 function"},
{(const void*)w13559, "scene.js:215 function"},
{(const void*)f13581, "scene.js:245 foot7"},
{(const void*)w13660, "pen.js:27 gb"},
{(const void*)w13746, "traffic.js:135 lid"},
{(const void*)w13874, "traffic.js:360 back"},
{(const void*)w13878, "traffic.js:363 nose"},
{(const void*)w13990, "traffic.js:567 function"},
{(const void*)w14051, "traffic.js:657 face"},
{(const void*)w14090, "eight.js:19 round10"},
{(const void*)w14104, "eight.js:201 bonnet"},
{(const void*)w14181, "young.js:27 vent2"},
{(const void*)w14217, "young.js:347 front"},
{(const void*)w14266, "young.js:761 draw"},
{(const void*)w14317, "street.js:376 rear"},
{(const void*)w14353, "icons.js:25 vent4"},
{(const void*)w14429, "cars3.js:81 bonnet"},
{(const void*)w14468, "cars3.js:439 bonnet"},
{(const void*)w14571, "hoods.js:55 draw"},
{(const void*)w14983, "clocks.js:21 v"},
{(const void*)f15010, "clocks.js:97 H6"},
{(const void*)w15084, "room.js:10 list2"},
{(const void*)w15176, "eight.js:76 function"},
{(const void*)w15191, "icons.js:40 function"},
{(const void*)w15214, "cars2.js:47 door"},
{(const void*)w15354, "scene.js:250 call2"},
{(const void*)f15393, "scene.js:383 see3"},
{(const void*)w15459, "scene.js:632 truck"},
{(const void*)w15499, "crash.js:92 bits"},
{(const void*)w15588, "strip.js:84 function"},
{(const void*)w15650, "garage.js:38 function"},
{(const void*)w15670, "garage.js:66 function"},
{(const void*)w15702, "crowd.js:28 roar"},
{(const void*)w15753, "crowd.js:228 may"},
{(const void*)w15785, "crowd.js:270 function"},
{(const void*)w15861, "surroundlife.js:63 function"},
{(const void*)w16036, "surround.js:37 function"},
{(const void*)w16131, "surround.js:136 function"},
{(const void*)w16223, "surround.js:241 function"},
{(const void*)w16308, "station.js:127 function"},
{(const void*)w16398, "announcer.js:22 names"},
{(const void*)w16402, "announcer.js:30 function"},
{(const void*)w16432, "announcer.js:67 function"},
{(const void*)w16509, "stage.js:74 function"},
{(const void*)w16521, "stage.js:109 stand"},
{(const void*)w16537, "stage.js:141 hose"},
{(const void*)w16557, "venue.js:7 function"},
{(const void*)f16594, "venue.js:74 PX"}, {(const void*)w16594, "venue.js:74 PX"},
{(const void*)w16646, "venue.js:148 skin"},
{(const void*)f16647, "venue.js:149 X"},
{(const void*)w16672, "venue.js:173 front"},
{(const void*)w16699, "roadaid.js:40 constructor"},
{(const void*)w16708, "tour.js:17 function"},
{(const void*)f16770, "tour.js:152 side7"},
{(const void*)w16784, "tour.js:177 function"},
{(const void*)w16835, "pad.js:38 learn"},
{(const void*)w17009, "story.js:274 only"},
{(const void*)w17115, "story.js:473 function"},
{(const void*)w17140, "story.js:513 function"},
{(const void*)w17284, "career.js:436 classFor"},
{(const void*)w17336, "career.js:468 text"},
{(const void*)w17486, "career.js:652 foeOf"},
{(const void*)w17508, "career.js:840 buildPrice"},
{(const void*)w17523, "career.js:893 cond"},
{(const void*)w17549, "career.js:907 function"},
{(const void*)w17615, "career.js:959 function"},
{(const void*)w17837, "shopmarta.js:41 function"},
{(const void*)w17950, "shopollie.js:85 function"},
{(const void*)w17975, "shopollie.js:108 function"},
{(const void*)f17977, "shopollie.js:108 bl"},
{(const void*)w17993, "shopollie.js:119 weeks"},
{(const void*)w17998, "shopollie.js:126 answer"},
{(const void*)w18071, "shophome.js:1 LIVE"},
{(const void*)w18146, "shopdrive.js:69 state2"},
{(const void*)w18261, "shophome.js:136 function"},
{(const void*)w18291, "shopshed.js:5 rest"},
{(const void*)w18416, "shoppaint.js:6 close2"},
{(const void*)w18423, "shoppaint.js:23 function"},
{(const void*)f18490, "shoplife.js:28 far6"},
{(const void*)w18594, "shopvoice.js:34 gain"},
{(const void*)w18698, "shop.js:57 things"},
{(const void*)w18822, "shopdeal.js:38 function"},
{(const void*)w18848, "shopdeal.js:60 see2"},
{(const void*)w18903, "shopfilm.js:31 frame"},
{(const void*)w19202, "tin.js:109 function"},
{(const void*)w19208, "tin.js:117 moth"},
{(const void*)w19339, "weekcard.js:111 pjob"},
{(const void*)w19396, "weekcard.js:144 function"},
{(const void*)w19407, "weekcard.js:154 function"},
{(const void*)w19434, "weekcard.js:174 back"},
{(const void*)f19488, "storyart.js:19 ridge7"},
{(const void*)w19522, "storyart.js:55 function"},
{(const void*)w19620, "storyart.js:112 back"},
{(const void*)w19669, "storyart.js:132 back"},
{(const void*)w19741, "storyart.js:172 function"},
{(const void*)w19834, "storyart.js:203 live"},
{(const void*)w19840, "storyart.js:205 function"},
{(const void*)w19870, "storyart.js:223 constructor"},
{(const void*)w20122, "main.js:42 freshTune"},
{(const void*)w20193, "main.js:231 togLights"},
{(const void*)w20196, "main.js:239 function"},
{(const void*)w20262, "main.js:287 function"},
{(const void*)w20293, "main.js:315 function"},
{(const void*)w20301, "main.js:323 function"},
{(const void*)w20327, "main.js:345 feet2"},
{(const void*)w20423, "main.js:426 runs"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
