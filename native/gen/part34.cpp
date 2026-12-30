#include "game.hpp"
// dressed 9366
Value f47(Value land_7322, Value n3_7323, Value q2_7324) { Globals& G = *now_; if (missing(q2_7324)) q2_7324 = Value(object()); 
Value P14_7325 = ({ const Value t449 = get(land_7322, NM(129), SITE(335)); truthy(t449) ? t449 : Value(object()); }); bool hot3_7328 = less(({ const Value t450 = get(q2_7324, NM(104), SITE(336)); !t450.none() ? t450 : Value(15.0); }), Value(21.0), 1); bool cold3_7329 = less(({ const Value t451 = get(q2_7324, NM(104), SITE(337)); !t451.none() ? t451 : Value(15.0); }), Value(8.0), 0); bool she_7330 = (Jmod(num(n3_7323), 2.0) == 1.0); bool kid3_7331 = (Jmod(num(n3_7323), 8.0) == 7.0); bool old3_7332 = (Jmod(num(n3_7323), 8.0) == 4.0);
Value o_7333 = made(SHAPE(10), {f49((kid3_7331 ? G.BRIGHT_331 : ({ const Value t452 = get(P14_7325, NM(137), SITE(338)); truthy(t452) ? t452 : G.TOP_327; })), 1.0, n3_7323, land_7322), f49(({ const Value t453 = get(P14_7325, NM(131), SITE(339)); truthy(t453) ? t453 : G.LEGS_328; }), 2.0, n3_7323, land_7322), (old3_7332 ? TX(63) : f49(({ const Value t454 = get(P14_7325, NM(132), SITE(340)); truthy(t454) ? t454 : G.HAIR_329; }), 3.0, n3_7323, land_7322)), f49(({ const Value t455 = get(P14_7325, NM(133), SITE(341)); truthy(t455) ? t455 : G.SKIN_330; }), 4.0, n3_7323, land_7322), f49(listed({TX(64), TX(65), TX(66)}), 5.0, n3_7323, land_7322), Value((kid3_7331 ? 0.66 : ((she_7330 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f48(6.0, n3_7323, land_7322))))))), Value(she_7330)});
if (she_7330) {
{
(void)({ const double t456 = 1.0; put(o_7333, (less(f48(7.0, n3_7323, land_7322), Value(0.4), 0) ? TX(67) : (less(f48(7.0, n3_7323, land_7322), Value(0.7), 0) ? TX(68) : TX(69))), Value(t456)); t456; });
if ((({ Value t457 = f48(8.0, n3_7323, land_7322); less(t457, Value((equal(get(land_7322, NM(49), SITE(342)), TX(53)) ? 0.75 : 0.4)), 0); }) && !kid3_7331)) {
{
(void)({ const double t458 = (0.6 + (0.35 * num(f48(9.0, n3_7323, land_7322)))); set(o_7333, NM(138), Value(t458), SITE(343)); t458; });
(void)({ const Value t459 = ((equal(get(land_7322, NM(49), SITE(345)), TX(53)) || hot3_7328) ? f49(G.BRIGHT_331, 10.0, n3_7323, land_7322) : get(o_7333, NM(131), SITE(344))); set(o_7333, NM(131), t459, SITE(346)); t459; });
}
}
}
} else {
if ((less(f48(7.0, n3_7323, land_7322), Value(0.2), 0) && !kid3_7331)) {
(void)({ const double t460 = 1.0; set(o_7333, NM(139), Value(t460), SITE(347)); t460; });
}
}
if ((hot3_7328 && !old3_7332)) {
{
(void)({ const double t461 = 1.0; set(o_7333, NM(140), Value(t461), SITE(348)); t461; });
if ((!truthy(get(o_7333, NM(138), SITE(349))) && less(f48(11.0, n3_7323, land_7322), Value(0.45), 0))) {
(void)({ const double t462 = 1.0; set(o_7333, NM(141), Value(t462), SITE(350)); t462; });
}
}
}
if (cold3_7329) {
{
(void)({ const double t463 = 0.25; set(o_7333, NM(142), Value(t463), SITE(351)); t463; });
if (less(f48(12.0, n3_7323, land_7322), Value(0.6), 0)) {
{
(void)({ const double t464 = 3.0; set(o_7333, NM(143), Value(t464), SITE(352)); t464; });
(void)({ const Value t465 = f49(G.BRIGHT_331, 13.0, n3_7323, land_7322); set(o_7333, NM(144), t465, SITE(353)); t465; });
}
}
}
} else {
if (less(f48(12.0, n3_7323, land_7322), Value(0.22), 0)) {
{
(void)({ const double t466 = ((equal(get(land_7322, NM(49), SITE(354)), TX(70)) && less(f48(14.0, n3_7323, land_7322), Value(0.5), 0)) ? 6.0 : (less(f48(14.0, n3_7323, land_7322), Value(0.6), 0) ? 1.0 : 2.0)); set(o_7333, NM(143), Value(t466), SITE(355)); t466; });
(void)({ const Value t467 = (equal(get(o_7333, NM(143), SITE(356)), Value(6.0)) ? TX(71) : f49(G.BRIGHT_331, 13.0, n3_7323, land_7322)); set(o_7333, NM(144), t467, SITE(357)); t467; });
}
}
}
if ((less(f48(15.0, n3_7323, land_7322), Value(0.3), 0) && !kid3_7331)) {
{
(void)({ const double t468 = 1.0; set(o_7333, NM(145), Value(t468), SITE(358)); t468; });
(void)({ const Value t469 = f49(G.TOP_327, 16.0, n3_7323, land_7322); set(o_7333, NM(146), t469, SITE(359)); t469; });
}
}
if (less(f48(17.0, n3_7323, land_7322), Value(0.22), 0)) {
{
(void)({ const Value t470 = f49(G.TOP_327, 18.0, n3_7323, land_7322); set(o_7333, NM(147), t470, SITE(360)); t470; });
(void)({ const Value t471 = TX(72); set(o_7333, NM(57), t471, SITE(361)); t471; });
}
}
if ((less(({ const Value t472 = get(q2_7324, NM(103), SITE(362)); truthy(t472) ? t472 : Value(0.0); }), Value(0.25), 1) && less(f48(19.0, n3_7323, land_7322), Value(0.62), 0))) {
{
(void)({ const double t473 = 1.0; set(o_7333, NM(148), Value(t473), SITE(363)); t473; });
(void)({ const Value t474 = TX(73); set(o_7333, NM(57), t474, SITE(364)); t474; });
(void)({ const Value t475 = f49(listed({TX(74), TX(75), TX(76), TX(77), TX(78)}), 20.0, n3_7323, land_7322); set(o_7333, NM(149), t475, SITE(365)); t475; });
}
}
return o_7333;
}
// stem2 9987
bool f86(Value l_7613, Value sh3_7595, Value all6_7599, Value name_7594, Value kind3_7597) { Globals& G = *now_; 
return (equal(l_7613, get(sh3_7595, NM(209), SITE(657))) || ((((!!truthy(get(sh3_7595, NM(208), SITE(658))) && less(lengthOf(all6_7599, SITE(659)), Value(1.0), 1)) && less(element(({ const Value t913[] = {listed({l_7613})}; call(G.box_373, undefined, t913, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t914 = regex(TX(96), ""); ({ const Value t915[] = {name_7594}; invoke(t914, NM(210), SITE(660), t915, uint32_t(1)); }); }))) && !equal(kind3_7597, TX(95))));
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
// col 10388
Value f129(Value q2_7936, Value mat5_7925) { 
return (equal(Value(kindOf(q2_7936)), TX(100)) ? q2_7936 : ({ const Value t1186[] = {q2_7936}; call(mat5_7925, undefined, t1186, uint32_t(1)); }));
}
Value w129(const Call& c) { (void)c; const Value mat5_7925 = c.fn->held_()[0]; return Value(f129(c[0], mat5_7925)); }
// function 12173
Value w210(const Call& c) { (void)c;   const Value d_8662 = c.fn->held_()[0];  Value v_8686 = c[0]; 
return Value((num(v_8686) * (truthy(d_8662) ? 0.8 : 0.98)));
}
// h4 16855
Value f272(double q2_9219, Value sd_9202, Value o_9197) { Globals& G = *now_; 
return ({ const Value t3854[] = {sd_9202, Value((763.0 + q2_9219)), get(o_9197, NM(110), SITE(2431)), get(o_9197, NM(115), SITE(2432))}; call(G.hash_224, undefined, t3854, uint32_t(4)); });
}
// road 18978
Value f303(Value seed2_9420_p, Value opt_9421) { Globals& G = *now_; if (missing(seed2_9420_p)) seed2_9420_p = Value(1.0); Box* seed2_9420 = box(seed2_9420_p); if (missing(opt_9421)) opt_9421 = Value(object()); 
Box* land_9422 = box();
Box* REG_9423 = box();
Box* JOURNEYS_9424 = box();
Box* NAMES13_9425 = box();
Box* day0_9428 = box();
Box* journeys9_9430 = box();
Box* levels_9431 = box();
Box* chapters_9432 = box();
Box* N8_9438 = box();
Box* wished_9444 = box();
Box* owners_9447 = box();
Box* here3_9459 = box();
Box* find2_9460 = box();
Box* EDGE6_9463 = box();
Box* blend4_9464 = box();
Box* of3_9474 = box();
Box* sky2_9475 = box();
Box* windAt_9478 = box();
Box* self2_9486 = box();
Box* build9_9456 = box();
build9_9456->v = Value(function(w304, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(NAMES13_9425), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(levels_9431), 0), Value(reinterpret_cast<uint64_t>(wished_9444), 0), Value(reinterpret_cast<uint64_t>(owners_9447), 0)}, 0));
Value at14_9480 = Value(function(w361, "at14", 1, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(sky2_9475), 0), Value(reinterpret_cast<uint64_t>(windAt_9478), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(self2_9486), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(of3_9474), 0), Value(reinterpret_cast<uint64_t>(day0_9428), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0), Value(reinterpret_cast<uint64_t>(blend4_9464), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9463), 0)}, 0));
(void)(seed2_9420->v = Value(double(i32(std::floor(num(seed2_9420->v))) | i32(0.0))));
land_9422->v = ({ const Value t4282 = get(opt_9421, NM(78), SITE(2701)); truthy(t4282) ? t4282 : G.europe_655; }); REG_9423->v = get(land_9422->v, NM(392), SITE(2702)); JOURNEYS_9424->v = get(land_9422->v, NM(393), SITE(2703)); NAMES13_9425->v = get(land_9422->v, NM(387), SITE(2704));
(void)({ const Value t4283[] = {land_9422->v}; call(G.known_247, undefined, t4283, uint32_t(1)); });
double lat2_9427 = ({ Value t4286 = ({ const Value t4285 = ({ const Value t4284 = get(opt_9421, NM(394), SITE(2705)); !t4284.none() ? t4284 : get(land_9422->v, NM(394), SITE(2706)); }); !t4285.none() ? t4285 : Value(47.0); }); (num(t4286) * G.RAD2_658); }); day0_9428->v = ({ const Value t4287 = get(opt_9421, NM(263), SITE(2707)); !t4287.none() ? t4287 : Value(285.0); }); Value year_9429 = ({ const Value t4288 = get(opt_9421, NM(395), SITE(2708)); !t4288.none() ? t4288 : Value(2026.0); });
journeys9_9430->v = construct(global(NM(396), SITE(2709)), nullptr, uint32_t(0)); levels_9431->v = construct(global(NM(396), SITE(2710)), nullptr, uint32_t(0)); chapters_9432->v = construct(global(NM(396), SITE(2711)), nullptr, uint32_t(0));




N8_9438->v = Value(16.0);


wished_9444->v = Value(function(w378, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0)}, 2));


owners_9447->v = construct(global(NM(396), SITE(2712)), nullptr, uint32_t(0));






here3_9459->v = null;
find2_9460->v = Value(function(w405, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));

Value height_9462 = Value(function(w407, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
EDGE6_9463->v = Value(2500.0);
blend4_9464->v = Value(function(w408, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9463), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));

Value across2_9467 = Value(function(w411, "across2", 1, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2));
Value tops2_9468 = Value(function(w412, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
Value laneEnds_9469 = Value(function(w413, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2));
Value regionOf_9470 = Value(function(w416, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
Value made4_9471 = Value(function(w417, "made4", 1, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
Value lanes2_9472 = Value(function(w418, "lanes2", 1, {across2_9467, Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2));
Value blind_9473 = Value(function(w419, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
of3_9474->v = Value(function(w420, "of3", 2, {Value(reinterpret_cast<uint64_t>(blend4_9464), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9463), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
sky2_9475->v = Value(function(w421, "sky2", 2, {Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(of3_9474), 0), Value(reinterpret_cast<uint64_t>(day0_9428), 0), Value(reinterpret_cast<uint64_t>(blend4_9464), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9463), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));


windAt_9478->v = Value(function(w430, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of3_9474), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(blend4_9464), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9463), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));

Value step4_9481 = Value(function(w433, "step4", 1, {at14_9480, Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(sky2_9475), 0), Value(reinterpret_cast<uint64_t>(windAt_9478), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(self2_9486), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(of3_9474), 0), Value(reinterpret_cast<uint64_t>(day0_9428), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0), Value(reinterpret_cast<uint64_t>(blend4_9464), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9463), 0)}, 2));

Value list5_9483 = Value(function(w435, "list5", 3, {Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
Value ahead3_9484 = Value(function(w438, "ahead3", 2, {list5_9483, Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
Value profile2_9485 = Value(function(w440, "profile2", 3, {height_9462, Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2));
self2_9486->v = made(SHAPE(44), {seed2_9420->v, land_9422->v, Value(lat2_9427), day0_9428->v, year_9429, at14_9480, step4_9481, height_9462, list5_9483, ahead3_9484, profile2_9485, blend4_9464->v, lanes2_9472, of3_9474->v, find2_9460->v, Value(function(w441, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0)}, 2)), across2_9467, blind_9473, tops2_9468, made4_9471, laneEnds_9469, regionOf_9470, Value(function(w442, "z", 2, {across2_9467, Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2)), Value(function(w443, "lanesEach", 1, {across2_9467, Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0), Value(reinterpret_cast<uint64_t>(land_9422), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2)), Value(function(w444, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2)), windAt_9478->v, sky2_9475->v, Value(function(w446, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_9460), 0), Value(reinterpret_cast<uint64_t>(here3_9459), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0), Value(reinterpret_cast<uint64_t>(N8_9438), 0), Value(reinterpret_cast<uint64_t>(chapters_9432), 0), Value(reinterpret_cast<uint64_t>(build9_9456), 0)}, 2)), Value(function(w447, "sky", 1, {year_9429, Value(reinterpret_cast<uint64_t>(day0_9428), 0), Value(lat2_9427)}, 2))});
return self2_9486->v;
}
// owns 19055
Value f402(Value c2_9894, Value what_9895, Box* owners_9447, Box* seed2_9420, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424) { Globals& G = *now_; 
return ({ const Value t5145 = ({ const Value t5141 = G.MANY3_363; ({ const Value t5142[] = {what_9895}; invoke(t5141, NM(57), SITE(3247), t5142, uint32_t(1)); }); }); truthy(t5145) ? t5145 : Value(({ Value t5144 = ({ Value t5143 = get(c2_9894, NM(356), SITE(3248)); f400(t5143, f392(what_9895), owners_9447, seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424); }); equal(t5144, get(c2_9894, NM(110), SITE(3249))); })); });
}
// lower2 20005
Value f467(double e_10246, Value far7_10247, Value R3_10227, Value leg3_10232, Value sk_10230, Value foot8_10233, double turn5_10229, Value c2_10221, bool big3_10234, Value ink_10224, double w_10225) { Globals& G = *now_; 
Value f3_10248 = f466(e_10246, R3_10227, turn5_10229); const Value t5796 = listOf(({ const Value t5795[] = {get(R3_10227, NM(545), SITE(3729)), listed({Value((num(element(f3_10248, 0.0)) - 0.03)), add(element(f3_10248, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb_706, undefined, t5795, uint32_t(5)); })); Value a2_10249 = element(t5796, 0.0); Value k_10250 = element(t5796, 1.0); Value b_10251 = element(t5796, 2.0);
(void)f465(listed({a2_10249, k_10250}), 0.13, leg3_10232, c2_10221, big3_10234, ink_10224, w_10225);
(void)({ Value t5797 = listed({k_10250, b_10251}); f465(t5797, 0.1, (truthy(get(R3_10227, NM(276), SITE(3730))) ? sk_10230 : leg3_10232), c2_10221, big3_10234, ink_10224, w_10225); });
(void)f465(listed({listed({Value((num(element(b_10251, 0.0)) - 0.03)), Value((num(element(b_10251, 1.0)) - 0.03))}), listed({add(element(b_10251, 0.0), Value(0.14)), Value((num(element(b_10251, 1.0)) - 0.04))})}), 0.07, foot8_10233, c2_10221, big3_10234, ink_10224, w_10225);
(void)({ far7_10247; undefined; });
return undefined;
}
// cone 25634
Value w568(const Call& c) { (void)c;   const Value area5_10979 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3]; const Value disc_10980 = c.fn->held_()[4]; const Value o_10982 = c.fn->held_()[5];   
(void)({ const Value t7812[] = {listed({listed({Value((num(x_10984) - 0.03)), add(y_10985, Value(0.06))}), listed({add(x_10984, Value(0.045)), add(y_10985, Value(0.06))}), listed({add(x_10984, Value(0.008)), Value((num(y_10985) - 0.08))})}), ({ const Value t7813[] = {TX(350)}; call(tint4_10976, undefined, t7813, uint32_t(1)); })}; call(area5_10979, undefined, t7812, uint32_t(2)); });
(void)({ const Value t7814[] = {add(x_10984, Value(0.008)), add(y_10985, Value(0.1)), Value(0.055), ({ const Value t7815[] = {({ const Value t7816 = get(o_10982, NM(149), SITE(5310)); truthy(t7816) ? t7816 : TX(351); })}; call(tint4_10976, undefined, t7815, uint32_t(1)); })}; call(disc_10980, undefined, t7814, uint32_t(4)); });
return undefined;
}
// function 30950
Value w862(const Call& c) { (void)c;   const Value look7_12631 = c.fn->held_()[0]; const Value P14_12632 = c.fn->held_()[1]; const Value x_12661 = c.fn->held_()[2];  Value K2_12667 = c[0]; Value B12_12668 = c[1]; 
return (truthy(get(look7_12631, NM(891), SITE(8565))) ? ({ const Value t13320 = look7_12631; ({ const Value t13321[] = {K2_12667, B12_12668, look7_12631, P14_12632, x_12661, Value(1.0)}; invoke(t13320, NM(891), SITE(8564), t13321, uint32_t(6)); }); }) : f888(B12_12668, look7_12631, P14_12632, x_12661, 1.0));
}
// function 30972
Value w865(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_12632 = c.fn->held_()[0];  Value B12_12677 = c[0]; 
for (Walk t13359(listed({listed({Value((G.BIN_1085 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_1085 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t13359.next();) { const Value t13360 = listOf(t13359.now()); Value x_12678 = element(t13360, 0.0); Value col_12679 = element(t13360, 1.0);
{
(void)({ const Value t13361 = B12_12677; ({ const Value t13362[] = {x_12678, Value(0.0), Value(0.42), Value(0.84), ({ const Value t13363[] = {col_12679}; call(P14_12632, undefined, t13363, uint32_t(1)); })}; invoke(t13361, NM(214), SITE(8582), t13362, uint32_t(5)); }); });
(void)({ const Value t13364 = B12_12677; ({ const Value t13365[] = {listed({listed({Value((num(x_12678) - 0.04)), Value(0.84)}), listed({add(x_12678, Value(0.04)), Value(1.0)}), listed({add(x_12678, Value(0.38)), Value(1.0)}), listed({add(x_12678, Value(0.46)), Value(0.84)})}), ({ const Value t13366[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P14_12632, undefined, t13366, uint32_t(1)); })}; invoke(t13364, NM(278), SITE(8583), t13365, uint32_t(2)); }); });
}
}
return undefined;
}
// function 30984
Value w869(const Call& c) { (void)c;   const Value look7_12631 = c.fn->held_()[0]; const Value K_12619 = c.fn->held_()[1]; const Value P14_12632 = c.fn->held_()[2]; const Value r_12633 = c.fn->held_()[3];  Value B12_12684 = c[0]; 
return ({ const Value t13373 = look7_12631; ({ const Value t13374[] = {K_12619, B12_12684, P14_12632, r_12633}; invoke(t13373, NM(562), SITE(8586), t13374, uint32_t(4)); }); });
}
// dim12 31021
Value f880(Value q2_12745, Value css12_12722, Value L3_12724, Value mixc16_12723) { 
return ({ const Value t13513[] = {f879(({ const Value t13514 = L3_12724; ({ const Value t13515[] = {q2_12745}; invoke(t13514, NM(267), SITE(8692), t13515, uint32_t(1)); }); }), mixc16_12723, L3_12724)}; call(css12_12722, undefined, t13513, uint32_t(1)); });
}
// house 31107
Value f883(Value K_12770, Value B12_12771, Value look7_12772, Value P14_12773, Value warm15_12774, Value i_12775) { Globals& G = *now_; 
const Value t13538 = K_12770; needObject(t13538); Value c2_12776 = get(t13538, NM(128), SITE(8700)); const Value t13539 = G.WC_1083; needObject(t13539); Value a2_12777 = get(t13539, NM(95), SITE(8701)); Value b_12778 = get(t13539, NM(96), SITE(8702)); double w_12779 = (num(b_12778) - num(a2_12777)); Value m3_12780 = get(B12_12771, NM(235), SITE(8703));
(void)({ const Value t13540 = B12_12771; ({ const Value t13541[] = {a2_12777, Value(0.0), Value(w_12779), Value(2.7), ({ const Value t13542[] = {get(look7_12772, NM(341), SITE(8704))}; call(P14_12773, undefined, t13542, uint32_t(1)); })}; invoke(t13540, NM(214), SITE(8705), t13541, uint32_t(5)); }); });
if (!equal(get(look7_12772, NM(56), SITE(8706)), TX(162))) {
(void)({ const Value t13543 = B12_12771; ({ const Value t13544[] = {a2_12777, Value(0.0), Value(w_12779), Value(0.5), ({ const Value t13545[] = {({ const Value t13546 = get(look7_12772, NM(341), SITE(8707)); ({ const Value t13547[] = {Value(function(w884, "", 1, {}, 2))}; invoke(t13546, NM(16), SITE(8708), t13547, uint32_t(1)); }); })}; call(P14_12773, undefined, t13545, uint32_t(1)); }), Value(false)}; invoke(t13543, NM(214), SITE(8709), t13544, uint32_t(6)); }); });
}
if (truthy(get(look7_12772, NM(889), SITE(8710)))) {
(void)({ const Value t13548 = B12_12771; ({ const Value t13549[] = {({ const Value t13550 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t13551[] = {Value(function(w885, "", 1, {a2_12777, b_12778}, 2))}; invoke(t13550, NM(16), SITE(8711), t13551, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t13548, NM(246), SITE(8712), t13549, uint32_t(3)); }); });
}
for (Walk t13552(listed({listed({Value((num(get(G.WC_1083, NM(859), SITE(8713))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_1083, NM(859), SITE(8714)), Value(1.6)), Value(1.0)})})); t13552.next();) { const Value t13553 = listOf(t13552.now()); Value x_12783 = element(t13553, 0.0); Value who4_12784 = element(t13553, 1.0);
{
(void)({ const Value t13554 = B12_12771; ({ const Value t13555[] = {x_12783, Value(0.0), Value(1.0), Value(2.1), ({ const Value t13556[] = {(truthy(who4_12784) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P14_12773, undefined, t13556, uint32_t(1)); })}; invoke(t13554, NM(214), SITE(8715), t13555, uint32_t(5)); }); });
(void)({ const Value t13557 = B12_12771; ({ const Value t13558[] = {add(x_12783, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t13559 = K_12770; ({ const Value t13560[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t13559, NM(233), SITE(8716), t13560, uint32_t(2)); }); })}; invoke(t13557, NM(231), SITE(8717), t13558, uint32_t(4)); }); });
(void)({ const Value t13561 = B12_12771; ({ const Value t13562[] = {(truthy(who4_12784) ? listed({listed({add(x_12783, Value(0.5)), Value(1.64)}), listed({add(x_12783, Value(0.34)), Value(1.3)}), listed({add(x_12783, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_12783, Value(0.38)), Value(1.62)}), listed({add(x_12783, Value(0.62)), Value(1.62)}), listed({add(x_12783, Value(0.57)), Value(1.3)}), listed({add(x_12783, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t13561, NM(278), SITE(8718), t13562, uint32_t(3)); }); });
(void)({ const Value t13563 = B12_12771; ({ const Value t13564[] = {add(x_12783, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t13565 = K_12770; ({ const Value t13566[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t13565, NM(233), SITE(8719), t13566, uint32_t(2)); }); })}; invoke(t13563, NM(231), SITE(8720), t13564, uint32_t(4)); }); });
}
}
for (Walk t13567(listed({add(a2_12777, Value(0.3)), Value((num(b_12778) - 1.0))})); t13567.next();) { Value x_12785 = t13567.now();
{
(void)({ const Value t13568 = B12_12771; ({ const Value t13569[] = {x_12785, Value(1.85), Value(0.7), Value(0.42), call(warm15_12774, undefined, nullptr, uint32_t(0))}; invoke(t13568, NM(214), SITE(8721), t13569, uint32_t(5)); }); });
(void)({ const Value t13570 = B12_12771; ({ const Value t13571[] = {listed({listed({listed({add(x_12785, Value(0.35)), Value(1.85)}), listed({add(x_12785, Value(0.35)), Value(2.27)})})})}; invoke(t13570, NM(246), SITE(8722), t13571, uint32_t(1)); }); });
}
}
(void)({ const Value t13572[] = {B12_12771, look7_12772, P14_12773, a2_12777, b_12778, Value(2.7), Value(1.15)}; call(G.lid_1097, undefined, t13572, uint32_t(7)); });
(void)({ const Value t13573 = B12_12771; ({ const Value t13574[] = {Value((num(add(a2_12777, Value((w_12779 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t13575 = K_12770; ({ const Value t13576[] = {({ const Value t13577[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P14_12773, undefined, t13577, uint32_t(1)); })}; invoke(t13575, NM(233), SITE(8723), t13576, uint32_t(1)); }); })}; invoke(t13573, NM(214), SITE(8724), t13574, uint32_t(5)); }); });
(void)({ const Value t13578 = B12_12771; ({ const Value t13579[] = {({ const Value t13585 = ({ Value t13581; t13581 = ({ const Value t13582 = get(get(get(K_12770, NM(119), SITE(8725)), NM(78), SITE(8726)), NM(867), SITE(8727)); if (t13582.none()) goto L13580; element(t13582, get(({ const Value t13583 = get(K_12770, NM(119), SITE(8728)); ({ const Value t13584[] = {get(i_12775, NM(77), SITE(8729))}; invoke(t13583, NM(87), SITE(8730), t13584, uint32_t(1)); }); }), NM(89), SITE(8731))); }); L13580: t13581; }); truthy(t13585) ? t13585 : get(look7_12772, NM(379), SITE(8732)); }), add(a2_12777, Value((w_12779 / 2.0))), Value(2.35), Value(0.27), ({ const Value t13586 = K_12770; ({ const Value t13587[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t13586, NM(233), SITE(8733), t13587, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t13578, NM(37), SITE(8734), t13579, uint32_t(7)); }); });
(void)({ const Value t13588 = B12_12771; ({ const Value t13589[] = {add(b_12778, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t13590[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_12773, undefined, t13590, uint32_t(1)); })}; invoke(t13588, NM(214), SITE(8735), t13589, uint32_t(5)); }); });
(void)({ const Value t13591 = B12_12771; ({ const Value t13592[] = {listed({listed({listed({add(b_12778, Value(0.35)), Value(0.72)}), listed({add(b_12778, Value(0.35)), Value(0.94)}), listed({add(b_12778, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_12780)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t13591, NM(246), SITE(8736), t13592, uint32_t(4)); }); });
if (less(get(get(K_12770, NM(171), SITE(8737)), NM(203), SITE(8738)), Value(0.01), 1)) {
{
Value X_12786 = ({ const Value t13593 = B12_12771; ({ const Value t13594[] = {add(get(G.WC_1083, NM(859), SITE(8739)), Value(0.8))}; invoke(t13593, NM(83), SITE(8740), t13594, uint32_t(1)); }); }); Value Y_12787 = ({ const Value t13595 = B12_12771; ({ const Value t13596[] = {Value(2.3), get(G.WC_1083, NM(859), SITE(8741))}; invoke(t13595, NM(241), SITE(8742), t13596, uint32_t(2)); }); }); Value g_12788 = ({ const Value t13597 = c2_12776; ({ const Value t13598[] = {X_12786, Y_12787, Value(0.0), X_12786, Y_12787, Value((3.4 * num(m3_12780)))}; invoke(t13597, NM(42), SITE(8743), t13598, uint32_t(6)); }); });
(void)({ const Value t13599 = g_12788; ({ const Value t13600[] = {Value(0.0), ({ const Value t13601 = K_12770; ({ const Value t13602[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_12770, NM(171), SITE(8744)), NM(203), SITE(8745)))))}; invoke(t13601, NM(233), SITE(8746), t13602, uint32_t(2)); }); })}; invoke(t13599, NM(43), SITE(8747), t13600, uint32_t(2)); }); });
(void)({ const Value t13603 = g_12788; ({ const Value t13604[] = {Value(1.0), ({ const Value t13605 = K_12770; ({ const Value t13606[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t13605, NM(233), SITE(8748), t13606, uint32_t(2)); }); })}; invoke(t13603, NM(43), SITE(8749), t13604, uint32_t(2)); }); });
(void)({ const Value t13607 = g_12788; set(c2_12776, NM(25), t13607, SITE(8750)); t13607; });
(void)({ const Value t13608 = c2_12776; ({ const Value t13609[] = {Value((num(X_12786) - (3.4 * num(m3_12780)))), Value((num(Y_12787) - (3.4 * num(m3_12780)))), Value((6.8 * num(m3_12780))), Value((6.8 * num(m3_12780)))}; invoke(t13608, NM(44), SITE(8751), t13609, uint32_t(4)); }); });
}
}
return undefined;
}
Value w883(const Call& c) { (void)c;  return Value(f883(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 31136
Value w887(const Call& c) { (void)c;     Value v_12796 = c[0]; 
return Value((num(v_12796) * 0.7));
}
// playground 31161
Value f892(Value K_12813, Value B12_12814, Value P14_12815, Value r_12816) { Globals& G = *now_; 
Value wood4_12817 = ({ const Value t13657[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P14_12815, undefined, t13657, uint32_t(1)); }); Value red_12818 = ({ const Value t13658[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P14_12815, undefined, t13658, uint32_t(1)); }); double a2_12819 = ({ double t13665 = std::sin((num(get(K_12813, NM(123), SITE(8776))) * 1.9)); (t13665 * num(({ const Value t13659[] = {Value((num(({ const Value t13664 = ({ const Value t13663 = ({ Value t13661; t13661 = ({ const Value t13662 = get(get(K_12813, NM(120), SITE(8777)), NM(273), SITE(8778)); if (t13662.none()) goto L13660; get(t13662, NM(897), SITE(8779)); }); L13660: t13661; }); !t13663.none() ? t13663 : get(get(K_12813, NM(120), SITE(8780)), NM(273), SITE(8781)); }); !t13664.none() ? t13664 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_220, undefined, t13659, uint32_t(3)); }))); });
(void)({ const Value t13666 = B12_12814; ({ const Value t13667[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B12_12814, NM(235), SITE(8782)))))), Value(1.0), wood4_12817}; invoke(t13666, NM(246), SITE(8783), t13667, uint32_t(4)); }); });
for (Walk t13668(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t13668.next();) { const Value t13669 = listOf(t13668.now()); Value x_12820 = element(t13669, 0.0); Value k_12821 = element(t13669, 1.0);
{
Value X_12822 = add(x_12820, Value((1.7 * std::sin((a2_12819 * num(k_12821)))))); double Y_12823 = (2.2 - (1.7 * std::cos((a2_12819 * num(k_12821)))));
(void)({ const Value t13670 = B12_12814; ({ const Value t13671[] = {listed({listed({listed({Value((num(x_12820) - 0.14)), Value(2.2)}), listed({Value((num(X_12822) - 0.14)), Value(Y_12823)})}), listed({listed({add(x_12820, Value(0.14)), Value(2.2)}), listed({add(X_12822, Value(0.14)), Value(Y_12823)})})}), Value(1.0), Value(0.8)}; invoke(t13670, NM(246), SITE(8784), t13671, uint32_t(3)); }); });
(void)({ const Value t13672 = B12_12814; ({ const Value t13673[] = {Value((num(X_12822) - 0.22)), Value((Y_12823 - 0.04)), Value(0.44), Value(0.07), red_12818}; invoke(t13672, NM(214), SITE(8785), t13673, uint32_t(5)); }); });
}
}
(void)({ const Value t13674 = B12_12814; ({ const Value t13675[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_12817, Value(false)}; invoke(t13674, NM(214), SITE(8786), t13675, uint32_t(6)); }); });
(void)({ const Value t13676 = B12_12814; ({ const Value t13677[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_12817, Value(false)}; invoke(t13676, NM(214), SITE(8787), t13677, uint32_t(6)); }); });
(void)({ const Value t13678 = B12_12814; ({ const Value t13679[] = {({ const Value t13680 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t13681[] = {Value(function(w893, "", 1, {}, 2))}; invoke(t13680, NM(16), SITE(8788), t13681, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t13678, NM(246), SITE(8789), t13679, uint32_t(3)); }); });
(void)({ const Value t13682 = B12_12814; ({ const Value t13683[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_12818}; invoke(t13682, NM(278), SITE(8790), t13683, uint32_t(2)); }); });
(void)({ r_12816; undefined; });
return undefined;
}
// function 31704
Value w947(const Call& c) { (void)c;     Value S38_12963 = c[0]; 
return ({ Obj* t14577 = object(9); copyInto(t14577, ({ const Value t14578 = S38_12963; ({ const Value t14579[] = {TX(672)}; invoke(t14578, NM(907), SITE(9259), t14579, uint32_t(1)); }); })); t14577->put(NM(143), Value(9.0)); t14577->put(NM(144), TX(970)); t14577->put(NM(130), TX(971)); t14577->put(NM(131), TX(971)); t14577->put(NM(653), TX(972)); t14577->put(NM(665), Value(1.0)); t14577->put(NM(140), Value(0.0)); t14577->put(NM(141), Value(0.0)); Value{t14577}; });
}
// function 31820
Value w969(const Call& c) { (void)c;     Value b_13004 = c[0]; 
return ({ const Value t14804 = b_13004; ({ const Value t14805[] = {Value(1.0)}; invoke(t14804, NM(922), SITE(9413), t14805, uint32_t(1)); }); });
}
// function 32061
static Sleeper g1001(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13072 = c[0]; 
const Value t15278 = listOf(({ const Value t15277[] = {S37_13072, TX(684), Value(2.0)}; call(G.group_1107, undefined, t15277, uint32_t(3)); })); Value a2_13073 = element(t15278, 0.0); Value b_13074 = element(t15278, 1.0);
(void)(co_await Each{({ const Value t15279 = S37_13072; ({ const Value t15280[] = {({ const Value t15281 = a2_13073; ({ const Value t15282[] = {add(get(S37_13072, NM(7), SITE(9758)), Value(0.5)), get(S37_13072, NM(108), SITE(9759))}; invoke(t15281, NM(916), SITE(9760), t15282, uint32_t(2)); }); }), ({ const Value t15283 = b_13074; ({ const Value t15284[] = {Value((num(get(S37_13072, NM(7), SITE(9761))) - 0.5)), get(S37_13072, NM(108), SITE(9762))}; invoke(t15283, NM(916), SITE(9763), t15284, uint32_t(2)); }); })}; invoke(t15279, NM(270), SITE(9764), t15280, uint32_t(2)); }); })});
(void)({ const double t15285 = (-1.0); set(a2_13073, NM(114), Value(t15285), SITE(9765)); t15285; });
(void)({ const double t15286 = 1.0; set(b_13074, NM(114), Value(t15286), SITE(9766)); t15286; });
(void)(co_await Each{({ const Value t15287 = a2_13073; ({ const Value t15288[] = {TX(470), Value(2.0)}; invoke(t15287, NM(920), SITE(9767), t15288, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15289[] = {S37_13072, a2_13073, b_13074, Value(14.0)}; call(G.chat_6073, undefined, t15289, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15290 = S37_13072; ({ const Value t15291[] = {({ const Value t15292 = a2_13073; ({ const Value t15293[] = {Value(1.0)}; invoke(t15292, NM(922), SITE(9768), t15293, uint32_t(1)); }); }), ({ const Value t15294 = b_13074; ({ const Value t15295[] = {Value((-1.0))}; invoke(t15294, NM(922), SITE(9769), t15295, uint32_t(1)); }); })}; invoke(t15290, NM(270), SITE(9770), t15291, uint32_t(2)); }); })});
co_return undefined;
}
Value w1001(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1001(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32139
static Sleeper g1024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13114 = c[0]; 
Value a2_13115 = ({ const Value t15476 = S37_13114; ({ const Value t15477[] = {TX(684), TX(12)}; invoke(t15476, NM(918), SITE(9885), t15477, uint32_t(2)); }); });
(void)({ const Value t15478 = TX(1036); set(a2_13115, NM(57), t15478, SITE(9886)); t15478; });
(void)(co_await Each{({ const Value t15479 = a2_13115; ({ const Value t15480[] = {get(S37_13114, NM(7), SITE(9887)), get(S37_13114, NM(108), SITE(9888))}; invoke(t15479, NM(916), SITE(9889), t15480, uint32_t(2)); }); })});
(void)({ const double t15481 = 1.0; set(a2_13115, NM(114), Value(t15481), SITE(9890)); t15481; });
(void)({ const Value t15482 = S37_13114; ({ const Value t15483[] = {({ const Value t15484 = a2_13115; ({ const Value t15485[] = {TX(675), Value(6.0), made(SHAPE(104), {TX(1036)})}; invoke(t15484, NM(920), SITE(9891), t15485, uint32_t(3)); }); })}; invoke(t15482, NM(317), SITE(9892), t15483, uint32_t(1)); }); });
Value m3_13116 = ({ const Value t15486 = S37_13114; ({ const Value t15487[] = {TX(1037), null, made(SHAPE(206), {add(element(get(S37_13114, NM(322), SITE(9893)), 1.0), Value(1.0)), Value((num(get(S37_13114, NM(108), SITE(9894))) - 0.1)), Value((-1.0))})}; invoke(t15486, NM(919), SITE(9895), t15487, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15488 = m3_13116; ({ const Value t15489[] = {add(get(S37_13114, NM(7), SITE(9896)), Value(1.0)), Value((num(get(S37_13114, NM(108), SITE(9897))) - 0.1)), made(SHAPE(181), {Value(2.6)})}; invoke(t15488, NM(916), SITE(9898), t15489, uint32_t(3)); }); })});
(void)({ const Value t15490 = TX(581); set(m3_13116, NM(944), t15490, SITE(9899)); t15490; });
(void)({ const Value t15491 = S37_13114; ({ const Value t15492[] = {TX(580), Value((-14.0)), m3_13116}; invoke(t15491, NM(900), SITE(9900), t15492, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15493 = S37_13114; ({ const Value t15494[] = {Value(2.0)}; invoke(t15493, NM(854), SITE(9901), t15494, uint32_t(1)); }); })});
(void)({ const Value t15495 = TX(1037); set(m3_13116, NM(944), t15495, SITE(9902)); t15495; });
(void)(co_await Each{({ const Value t15496 = m3_13116; ({ const Value t15497[] = {add(get(S37_13114, NM(7), SITE(9903)), Value(0.3)), Value((num(get(S37_13114, NM(108), SITE(9904))) - 0.1)), made(SHAPE(181), {Value(3.0)})}; invoke(t15496, NM(916), SITE(9905), t15497, uint32_t(3)); }); })});
(void)({ const Value t15498 = ({ 0.0; undefined; }); set(a2_13115, NM(57), t15498, SITE(9906)); t15498; });
(void)({ const Value t15499 = S37_13114; ({ const Value t15500[] = {TX(986), Value((-14.0)), a2_13115}; invoke(t15499, NM(900), SITE(9907), t15500, uint32_t(3)); }); });
(void)({ const Value t15501 = S37_13114; ({ const Value t15502[] = {({ const Value t15503 = a2_13115; ({ const Value t15504[] = {TX(926), Value(2.0)}; invoke(t15503, NM(920), SITE(9908), t15504, uint32_t(2)); }); })}; invoke(t15501, NM(317), SITE(9909), t15502, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15505 = m3_13116; ({ const Value t15506[] = {add(get(S37_13114, NM(7), SITE(9910)), Value(3.4)), Value((num(get(S37_13114, NM(108), SITE(9911))) - 0.1)), made(SHAPE(181), {Value(3.4)})}; invoke(t15505, NM(916), SITE(9912), t15506, uint32_t(3)); }); })});
(void)({ const Value t15507 = TX(581); set(m3_13116, NM(944), t15507, SITE(9913)); t15507; });
(void)({ const double t15508 = 1.0; set(m3_13116, NM(758), Value(t15508), SITE(9914)); t15508; });
(void)(co_await Each{({ const Value t15509 = S37_13114; ({ const Value t15510[] = {({ const Value t15511 = S37_13114; ({ const Value t15512[] = {Value(4.0), Value(8.0)}; invoke(t15511, NM(115), SITE(9915), t15512, uint32_t(2)); }); })}; invoke(t15509, NM(854), SITE(9916), t15510, uint32_t(1)); }); })});
(void)({ const double t15513 = 0.0; set(m3_13116, NM(758), Value(t15513), SITE(9917)); t15513; });
(void)(co_await Each{({ const Value t15514 = a2_13115; ({ const Value t15515[] = {TX(731), Value(2.4)}; invoke(t15514, NM(920), SITE(9918), t15515, uint32_t(2)); }); })});
(void)({ const Value t15516 = TX(1037); set(m3_13116, NM(944), t15516, SITE(9919)); t15516; });
(void)({ const Value t15517 = S37_13114; ({ const Value t15518[] = {({ const Value t15519 = Value(function(w1025, "", 0, {m3_13116, S37_13114}, 0)); call(t15519, undefined, nullptr, uint32_t(0)); })}; invoke(t15517, NM(317), SITE(9920), t15518, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15520 = a2_13115; ({ const Value t15521[] = {Value((-1.0))}; invoke(t15520, NM(922), SITE(9921), t15521, uint32_t(1)); }); })});
co_return undefined;
}
Value w1024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33468
static Sleeper g1190(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13494 = c[0]; 
Value l_13495 = Value(array());
{ double i_13499 = 0.0;
for (; (i_13499 < 5.0); (i_13499 = (i_13499 + 1.0))) {
(void)({ const Value t18396 = l_13495; ({ const Value t18397[] = {({ const Value t18398 = S37_13494; ({ const Value t18399[] = {TX(1149), null, made(SHAPE(185), {Value(({ double t18400 = (num(element(get(S37_13494, NM(322), SITE(11856)), 0.0)) - 1.0); (t18400 - (i_13499 * 1.3)); })), Value(({ double t18401 = (num(get(S37_13494, NM(108), SITE(11857))) - 0.3); (t18401 + (i_13499 * 0.12)); })), ({ const Value t18402 = S37_13494; ({ const Value t18403[] = {Value(0.75), Value(1.1)}; invoke(t18402, NM(115), SITE(11858), t18403, uint32_t(2)); }); })})}; invoke(t18398, NM(919), SITE(11859), t18399, uint32_t(3)); }); })}; invoke(t18396, NM(2), SITE(11860), t18397, uint32_t(1)); }); });
} }
(void)({ const Value t18404 = S37_13494; ({ const Value t18405[] = {TX(1149), Value((-8.0)), element(l_13495, 0.0)}; invoke(t18404, NM(900), SITE(11861), t18405, uint32_t(3)); }); });
Value a2_13496 = ({ const Value t18406 = S37_13494; ({ const Value t18407[] = {TX(684), TX(9)}; invoke(t18406, NM(918), SITE(11862), t18407, uint32_t(2)); }); });
(void)({ const Value t18408 = TX(51); set(a2_13496, NM(57), t18408, SITE(11863)); t18408; });
(void)({ const Value t18410 = ({ const Value t18409 = TX(919); set(a2_13496, NM(113), t18409, SITE(11864)); t18409; }); set(a2_13496, NM(458), t18410, SITE(11865)); t18410; });
(void)({ const Value t18411 = S37_13494; ({ const Value t18412[] = {({ const Value t18413 = a2_13496; ({ const Value t18414[] = {add(get(S37_13494, NM(7), SITE(11866)), Value(2.0)), get(S37_13494, NM(108), SITE(11867)), made(SHAPE(204), {Value(true)})}; invoke(t18413, NM(916), SITE(11868), t18414, uint32_t(3)); }); })}; invoke(t18411, NM(317), SITE(11869), t18412, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18415 = S37_13494; ({ Arr* t18416 = array(1); spread(t18416, ({ const Value t18417 = l_13495; ({ const Value t18418[] = {Value(function(w1191, "", 2, {S37_13494}, 2))}; invoke(t18417, NM(16), SITE(11870), t18418, uint32_t(1)); }); })); const Value t18416r = invoke(t18415, NM(270), SITE(11871), t18416->a, uint32_t(t18416->n)); keep(t18416); t18416r; }); })});
(void)({ const Value t18419 = S37_13494; ({ const Value t18420[] = {TX(986), Value((-10.0)), a2_13496}; invoke(t18419, NM(900), SITE(11872), t18420, uint32_t(3)); }); });
Value f3_13497 = ({ const Value t18421 = S37_13494; ({ const Value t18422[] = {TX(928), Value((num(get(a2_13496, NM(7), SITE(11873))) - 0.3)), Value((num(get(S37_13494, NM(108), SITE(11874))) - 0.1))}; invoke(t18421, NM(925), SITE(11875), t18422, uint32_t(3)); }); });
(void)({ const Value t18423 = ({ 0.0; undefined; }); set(a2_13496, NM(57), t18423, SITE(11876)); t18423; });
(void)({ const double t18424 = 0.0; set(a2_13496, NM(458), Value(t18424), SITE(11877)); t18424; });
(void)({ const Value t18425 = S37_13494; ({ const Value t18426[] = {({ const Value t18427 = a2_13496; ({ const Value t18428[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18427, NM(922), SITE(11878), t18428, uint32_t(2)); }); })}; invoke(t18425, NM(317), SITE(11879), t18426, uint32_t(1)); }); });
{ double r_13502 = 0.0;
for (; (r_13502 < 4.0); (r_13502 = (r_13502 + 1.0))) {
{
(void)(co_await Each{({ const Value t18430 = S37_13494; ({ Arr* t18431 = array(1); spread(t18431, ({ const Value t18432 = l_13495; ({ const Value t18433[] = {Value(function(w1192, "", 1, {f3_13497, S37_13494}, 2))}; invoke(t18432, NM(16), SITE(11880), t18433, uint32_t(1)); }); })); const Value t18431r = invoke(t18430, NM(270), SITE(11881), t18431->a, uint32_t(t18431->n)); keep(t18431); t18431r; }); })});
if (truthy(({ const Value t18434 = S37_13494; ({ const Value t18435[] = {Value(0.6)}; invoke(t18434, NM(221), SITE(11882), t18435, uint32_t(1)); }); }))) {
(void)({ const Value t18436 = S37_13494; ({ const Value t18437[] = {TX(1149), Value((-10.0)), ({ const Value t18438 = S37_13494; ({ const Value t18439[] = {l_13495}; invoke(t18438, NM(917), SITE(11883), t18439, uint32_t(1)); }); })}; invoke(t18436, NM(900), SITE(11884), t18437, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t18442 = get(S37_13494, NM(844), SITE(11885)); !truthy(t18442) ? t18442 : ({ const Value t18440 = S37_13494; ({ const Value t18441[] = {Value(0.7)}; invoke(t18440, NM(221), SITE(11886), t18441, uint32_t(1)); }); }); }))) {
{
Value b_13504 = element(l_13495, 0.0);
(void)({ const Value t18443 = TX(1149); set(b_13504, NM(944), t18443, SITE(11887)); t18443; });
(void)(co_await Each{({ const Value t18444 = b_13504; ({ const Value t18445[] = {Value((num(get(get(S37_13494, NM(844), SITE(11888)), NM(7), SITE(11889))) - 1.0)), get(G.Z_1125, NM(197), SITE(11890)), made(SHAPE(181), {Value(2.0)})}; invoke(t18444, NM(916), SITE(11891), t18445, uint32_t(3)); }); })});
(void)({ const Value t18446 = TX(1150); set(b_13504, NM(944), t18446, SITE(11892)); t18446; });
(void)({ const double t18447 = (num(get(get(S37_13494, NM(844), SITE(11893)), NM(108), SITE(11894))) - 0.05); set(b_13504, NM(108), Value(t18447), SITE(11895)); t18447; });
(void)({ const double t18448 = (num(get(get(S37_13494, NM(844), SITE(11896)), NM(7), SITE(11897))) - 0.2); set(b_13504, NM(7), Value(t18448), SITE(11898)); t18448; });
(void)({ const double t18449 = 1.2; set(b_13504, NM(632), Value(t18449), SITE(11899)); t18449; });
(void)(co_await Each{({ const Value t18450 = S37_13494; ({ const Value t18451[] = {Value(function(w1194, "", 0, {S37_13494}, 2)), Value(16.0)}; invoke(t18450, NM(933), SITE(11900), t18451, uint32_t(2)); }); })});
(void)({ const Value t18452 = S37_13494; ({ const Value t18453[] = {TX(1149), Value((-6.0)), b_13504}; invoke(t18452, NM(900), SITE(11901), t18453, uint32_t(3)); }); });
(void)({ const double t18454 = 0.0; set(b_13504, NM(632), Value(t18454), SITE(11902)); t18454; });
(void)({ const Value t18455 = get(G.Z_1125, NM(197), SITE(11903)); set(b_13504, NM(108), t18455, SITE(11904)); t18455; });
}
}
(void)({ const bool t18456 = true; set(f3_13497, NM(926), Value(t18456), SITE(11905)); t18456; });
Value m3_13498 = ({ const Value t18457 = S37_13494; ({ const Value t18458[] = {TX(907), TX(9)}; invoke(t18457, NM(918), SITE(11906), t18458, uint32_t(2)); }); });
(void)({ const Value t18459 = TX(626); set(m3_13498, NM(57), t18459, SITE(11907)); t18459; });
(void)(co_await Each{({ const Value t18460 = m3_13498; ({ const Value t18461[] = {add(get(S37_13494, NM(7), SITE(11908)), Value(2.6)), get(S37_13494, NM(108), SITE(11909)), made(SHAPE(191), {Value(true)})}; invoke(t18460, NM(916), SITE(11910), t18461, uint32_t(3)); }); })});
(void)({ const Value t18462 = S37_13494; ({ const Value t18463[] = {TX(1053), Value((-8.0)), m3_13498}; invoke(t18462, NM(900), SITE(11911), t18463, uint32_t(3)); }); });
(void)({ const Value t18464 = l_13495; ({ const Value t18465[] = {Value(function(w1195, "", 1, {}, 2))}; invoke(t18464, NM(21), SITE(11912), t18465, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18466 = S37_13494; ({ Arr* t18467 = array(2); t18467->push(({ const Value t18468 = m3_13498; ({ const Value t18469[] = {TX(627), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18468, NM(920), SITE(11913), t18469, uint32_t(3)); }); })); spread(t18467, ({ const Value t18470 = l_13495; ({ const Value t18471[] = {Value(function(w1196, "", 1, {S37_13494}, 2))}; invoke(t18470, NM(16), SITE(11914), t18471, uint32_t(1)); }); })); const Value t18467r = invoke(t18466, NM(270), SITE(11915), t18467->a, uint32_t(t18467->n)); keep(t18467); t18467r; }); })});
(void)(co_await Each{({ const Value t18472 = m3_13498; ({ const Value t18473[] = {TX(762), Value(3.0)}; invoke(t18472, NM(920), SITE(11916), t18473, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18474 = m3_13498; ({ const Value t18475[] = {Value(1.0)}; invoke(t18474, NM(922), SITE(11917), t18475, uint32_t(1)); }); })});
co_return undefined;
}
Value w1190(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1190(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34005
static Sleeper g1255(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13634 = c[0]; 
Value g_13635 = ({ const Value t19390[] = {S37_13634}; call(G.truck_1117, undefined, t19390, uint32_t(1)); }); Value a2_13636 = ({ const Value t19391 = S37_13634; ({ const Value t19392[] = {TX(689), TX(9)}; invoke(t19391, NM(918), SITE(12530), t19392, uint32_t(2)); }); });
if (!truthy(g_13635)) {
{
(void)(co_await Each{({ const Value t19393 = a2_13636; ({ const Value t19394[] = {get(S37_13634, NM(7), SITE(12531)), get(G.Z_1125, NM(111), SITE(12532))}; invoke(t19393, NM(916), SITE(12533), t19394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19395[] = {S37_13634, a2_13636, Value(14.0)}; call(G.idle_6072, undefined, t19395, uint32_t(3)); })});
(void)(co_await Each{({ const Value t19396 = a2_13636; ({ const Value t19397[] = {Value(1.0)}; invoke(t19396, NM(922), SITE(12534), t19397, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t19399 = listOf(({ const Value t19398[] = {S37_13634, g_13635}; call(G.ends_1118, undefined, t19398, uint32_t(2)); })); Value b_13637 = element(t19399, 0.0); Value f3_13638 = element(t19399, 1.0);
for (Walk t19400(listed({Value(0.82), Value(0.4), Value(0.18)})); t19400.next();) { Value u_13639 = t19400.now();
{
(void)(co_await Each{({ const Value t19401 = a2_13636; ({ const Value t19402[] = {add(b_13637, Value(((num(f3_13638) - num(b_13637)) * num(u_13639)))), Value(21.0)}; invoke(t19401, NM(916), SITE(12535), t19402, uint32_t(2)); }); })});
(void)({ const double t19405 = (truthy(({ const Value t19403 = S37_13634; ({ const Value t19404[] = {Value(0.5)}; invoke(t19403, NM(221), SITE(12536), t19404, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_13636, NM(114), Value(t19405), SITE(12537)); t19405; });
(void)(co_await Each{({ const Value t19406 = a2_13636; ({ const Value t19407[] = {TX(765), Value(1.6)}; invoke(t19406, NM(920), SITE(12538), t19407, uint32_t(2)); }); })});
(void)({ const Value t19408 = S37_13634; ({ const Value t19409[] = {TX(984), Value((-24.0)), a2_13636, Value(0.1)}; invoke(t19408, NM(900), SITE(12539), t19409, uint32_t(4)); }); });
if (truthy(({ const Value t19410 = S37_13634; ({ const Value t19411[] = {Value(0.5)}; invoke(t19410, NM(221), SITE(12540), t19411, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19412 = a2_13636; ({ const Value t19413[] = {TX(789), Value(2.4)}; invoke(t19412, NM(920), SITE(12541), t19413, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t19414 = a2_13636; ({ const Value t19415[] = {TX(762), Value(2.0)}; invoke(t19414, NM(920), SITE(12542), t19415, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19416 = a2_13636; ({ const Value t19417[] = {Value(1.0)}; invoke(t19416, NM(922), SITE(12543), t19417, uint32_t(1)); }); })});
co_return undefined;
}
Value w1255(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1255(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34040
static Sleeper g1258(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13646 = c[0]; 
Value a2_13647 = ({ const Value t19456 = S37_13646; ({ const Value t19457[] = {({ const Value t19458 = S37_13646; ({ const Value t19459[] = {TX(689), TX(672), TX(886)}; invoke(t19458, NM(917), SITE(12569), t19459, uint32_t(3)); }); }), ({ const Value t19460 = S37_13646; ({ const Value t19461[] = {TX(12), TX(9)}; invoke(t19460, NM(917), SITE(12570), t19461, uint32_t(2)); }); })}; invoke(t19456, NM(918), SITE(12571), t19457, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19462 = a2_13647; ({ const Value t19463[] = {add(get(G.WC_1083, NM(96), SITE(12572)), Value(0.85)), get(G.Z_1125, NM(341), SITE(12573))}; invoke(t19462, NM(916), SITE(12574), t19463, uint32_t(2)); }); })});
(void)({ const double t19464 = (-1.0); set(a2_13647, NM(114), Value(t19464), SITE(12575)); t19464; });
(void)(co_await Each{({ const Value t19465 = a2_13647; ({ const Value t19466[] = {TX(180), Value(2.0)}; invoke(t19465, NM(920), SITE(12576), t19466, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19467 = a2_13647; ({ const Value t19468[] = {TX(675), ({ const Value t19469 = S37_13646; ({ const Value t19470[] = {Value(7.0), Value(12.0)}; invoke(t19469, NM(115), SITE(12577), t19470, uint32_t(2)); }); }), made(SHAPE(104), {TX(764)})}; invoke(t19467, NM(920), SITE(12578), t19468, uint32_t(3)); }); })});
(void)({ const Value t19471 = S37_13646; ({ const Value t19472[] = {TX(983), Value((-26.0)), a2_13647}; invoke(t19471, NM(900), SITE(12579), t19472, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19473 = a2_13647; ({ const Value t19474[] = {TX(788), Value(1.8)}; invoke(t19473, NM(920), SITE(12580), t19474, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19475 = a2_13647; ({ const Value t19476[] = {TX(692), Value(1.6), made(SHAPE(104), {TX(781)})}; invoke(t19475, NM(920), SITE(12581), t19476, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19477 = a2_13647; invoke(t19477, NM(922), SITE(12582), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34106
Value w1269(const Call& c) { (void)c;     Value a2_13671 = c[0]; Value i_13672 = c[1]; 
return Value(({ const double t19611 = (truthy(i_13672) ? (-1.0) : 1.0); set(a2_13671, NM(114), Value(t19611), SITE(12666)); t19611; }));
}
// sniff 34999
static Sleeper g1372(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13978 = c[0]; Value d_13979 = c[1]; Value t21596 = c[2]; if (t21596.undef()) t21596 = Value(2.0); Value n3_13980 = t21596; 
(void)({ const bool t21597 = true; set(d_13979, NM(921), Value(t21597), SITE(13939)); t21597; });
{ double i_13981 = 0.0;
for (; less(Value(i_13981), n3_13980, 0); (i_13981 = (i_13981 + 1.0))) {
{
(void)(co_await Each{({ const Value t21599 = d_13979; ({ const Value t21600[] = {({ Value t21603 = get(d_13979, NM(7), SITE(13940)); add(t21603, ({ const Value t21601 = S37_13978; ({ const Value t21602[] = {Value((-0.9)), Value(0.9)}; invoke(t21601, NM(115), SITE(13941), t21602, uint32_t(2)); }); })); }), ({ Value t21606 = get(d_13979, NM(108), SITE(13942)); add(t21606, ({ const Value t21604 = S37_13978; ({ const Value t21605[] = {Value((-0.2)), Value(0.2)}; invoke(t21604, NM(115), SITE(13943), t21605, uint32_t(2)); }); })); }), made(SHAPE(181), {Value(0.7)})}; invoke(t21599, NM(916), SITE(13944), t21600, uint32_t(3)); }); })});
(void)({ const double t21607 = 1.0; set(d_13979, NM(758), Value(t21607), SITE(13945)); t21607; });
(void)(co_await Each{({ const Value t21608 = S37_13978; ({ const Value t21609[] = {({ const Value t21610 = S37_13978; ({ const Value t21611[] = {Value(0.8), Value(2.2)}; invoke(t21610, NM(115), SITE(13946), t21611, uint32_t(2)); }); })}; invoke(t21608, NM(854), SITE(13947), t21609, uint32_t(1)); }); })});
(void)({ const double t21612 = 0.0; set(d_13979, NM(758), Value(t21612), SITE(13948)); t21612; });
}
} }
co_return undefined;
}
Value w1372(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1372(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36591
static Sleeper g1430(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14178 = c[0]; 
const Value t22820 = listOf(({ const Value t22819[] = {S37_14178, listed({TX(944), TX(721)}), Value(2.0)}; call(G.group4_1136, undefined, t22819, uint32_t(3)); })); Value a2_14179 = element(t22820, 0.0); Value b_14180 = element(t22820, 1.0);
(void)(co_await Each{({ const Value t22821 = S37_14178; ({ const Value t22822[] = {({ const Value t22823 = a2_14179; ({ const Value t22824[] = {Value((num(get(S37_14178, NM(7), SITE(14750))) - 2.4)), get(S37_14178, NM(108), SITE(14751))}; invoke(t22823, NM(916), SITE(14752), t22824, uint32_t(2)); }); }), ({ const Value t22825 = b_14180; ({ const Value t22826[] = {add(get(S37_14178, NM(7), SITE(14753)), Value(2.4)), get(S37_14178, NM(108), SITE(14754))}; invoke(t22825, NM(916), SITE(14755), t22826, uint32_t(2)); }); })}; invoke(t22821, NM(270), SITE(14756), t22822, uint32_t(2)); }); })});
(void)({ const double t22827 = 1.0; set(a2_14179, NM(114), Value(t22827), SITE(14757)); t22827; });
(void)({ const double t22828 = (-1.0); set(b_14180, NM(114), Value(t22828), SITE(14758)); t22828; });
Value p_14181 = ({ const Value t22829 = S37_14178; ({ const Value t22830[] = {TX(1329), add(get(a2_14179, NM(7), SITE(14759)), Value(0.3)), get(S37_14178, NM(108), SITE(14760)), made(SHAPE(247), {Value(0.9)})}; invoke(t22829, NM(925), SITE(14761), t22830, uint32_t(4)); }); });
Value from3_14182 = a2_14179; Value to_14183 = b_14180;
{ double i_14184 = 0.0;
for (; ({ double t22834 = i_14184; less(Value(t22834), ({ const Value t22832 = S37_14178; ({ const Value t22833[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t22832, NM(917), SITE(14762), t22833, uint32_t(3)); }); }), 0); }); (i_14184 = (i_14184 + 1.0))) {
{
(void)({ const Value t22835 = get(from3_14182, NM(114), SITE(14763)); set(p_14181, NM(114), t22835, SITE(14764)); t22835; });
(void)(co_await Each{({ const Value t22836 = from3_14182; ({ const Value t22837[] = {TX(935), Value(0.5)}; invoke(t22836, NM(920), SITE(14765), t22837, uint32_t(2)); }); })});
Value x02_14185 = ({ Value t22838 = get(from3_14182, NM(7), SITE(14766)); add(t22838, Value((0.3 * num(get(from3_14182, NM(114), SITE(14767)))))); }); double x12_14186 = ({ Value t22839 = get(to_14183, NM(7), SITE(14768)); (num(t22839) - (0.3 * num(get(from3_14182, NM(114), SITE(14769))))); }); double T4_14187 = 5.0;
double t_14188 = 0.0;
while ((t_14188 < 1.0)) {
{
(void)(t_14188 = Jmin(1.0, ({ double t22840 = t_14188; (t22840 + (num((co_await Rest{undefined})) / T4_14187)); })));
(void)({ const Value t22842 = add(x02_14185, Value(({ double t22841 = (x12_14186 - num(x02_14185)); (t22841 * t_14188); }))); set(p_14181, NM(7), t22842, SITE(14770)); t22842; });
(void)({ const double t22845 = ({ double t22844 = (0.9 + ({ double t22843 = (2.6 * t_14188); (t22843 * (1.0 - t_14188)); })); (t22844 + (0.12 * std::sin((t_14188 * 9.0)))); }); set(p_14181, NM(632), Value(t22845), SITE(14771)); t22845; });
}
}
(void)(co_await Each{({ const Value t22846 = to_14183; ({ const Value t22847[] = {TX(1032), Value(0.6)}; invoke(t22846, NM(920), SITE(14772), t22847, uint32_t(2)); }); })});
(void)({ const Value t22848 = listed({to_14183, from3_14182}); const Value t22849 = listOf(t22848); from3_14182 = element(t22849, 0.0); to_14183 = element(t22849, 1.0); t22848; });
}
} }
(void)({ const Value t22850 = S37_14178; ({ const Value t22851[] = {TX(958), Value((-18.0)), a2_14179}; invoke(t22850, NM(900), SITE(14773), t22851, uint32_t(3)); }); });
(void)({ const bool t22852 = true; set(p_14181, NM(926), Value(t22852), SITE(14774)); t22852; });
(void)(co_await Each{({ const Value t22853 = S37_14178; ({ const Value t22854[] = {({ const Value t22855 = a2_14179; ({ const Value t22856[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t22855, NM(922), SITE(14775), t22856, uint32_t(2)); }); }), ({ const Value t22857 = b_14180; ({ const Value t22858[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t22857, NM(922), SITE(14776), t22858, uint32_t(2)); }); })}; invoke(t22853, NM(270), SITE(14777), t22854, uint32_t(2)); }); })});
co_return undefined;
}
Value w1430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40793
Value w1532(const Call& c) { (void)c;     Value a2_14729 = c[0]; Value b_14730 = c[1]; 
return Value((num(a2_14729) - num(b_14730)));
}
// function 40840
Value w1535(const Call& c) { (void)c;     Value q2_14777 = c[0]; 
return element(q2_14777, 1.0);
}
// function 44357
Value w1591(const Call& c) { (void)c;     Value t_15354 = c[0]; 
return ({ const Value t25556 = t_15354; invoke(t25556, NM(1054), SITE(16753), nullptr, uint32_t(0)); });
}
// function 44372
Value w1600(const Call& c) { (void)c;     Value v_15387 = c[0]; 
return ({ const Value t25572 = ({ const Value t25570 = v_15387; ({ const Value t25571[] = {TX(1)}; invoke(t25570, NM(20), SITE(16761), t25571, uint32_t(1)); }); }); ({ const Value t25573[] = {global(NM(1041), SITE(16762))}; invoke(t25572, NM(16), SITE(16763), t25573, uint32_t(1)); }); });
}
// function 45958
Value w1696(const Call& c) { (void)c;     Value t_15945 = c[0]; 
return ({ const Value t27492[] = {element(({ const Value t27493 = t_15945; ({ const Value t27494[] = {TX(1)}; invoke(t27493, NM(20), SITE(18235), t27494, uint32_t(1)); }); }), 1.0)}; call(global(NM(228), SITE(18234)), undefined, t27492, uint32_t(1)); });
}
// fetchLive 49073
static Sleeper g1746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_16906 = c[0]; Value t29042 = c[1]; if (t29042.undef()) t29042 = get(global(NM(1109), SITE(18984)), NM(1206), SITE(18985)); Value get_16907 = t29042; 
{ bool t29045 = false; Value t29044; try {
Value u_16908 = glue({TX(1610), get(place9_16906, NM(394), SITE(18986)), TX(1611), get(place9_16906, NM(1207), SITE(18987)), TX(1612)}); Value stop2_16909 = construct(global(NM(1208), SITE(18988)), nullptr, uint32_t(0)); Value k_16910 = ({ const Value t29046[] = {Value(function(w1747, "", 0, {stop2_16909}, 2)), Value(8000.0)}; call(global(NM(1028), SITE(18989)), undefined, t29046, uint32_t(2)); }); Value r_16911 = (co_await Wait{({ const Value t29047[] = {u_16908, made(SHAPE(325), {get(stop2_16909, NM(1209), SITE(18990)), TX(1613), TX(1614)})}; call(get_16907, undefined, t29047, uint32_t(2)); })});
(void)({ const Value t29048[] = {k_16910}; call(global(NM(1212), SITE(18991)), undefined, t29048, uint32_t(1)); });
if (!truthy(get(r_16911, NM(1213), SITE(18992)))) {
co_return null;
}
Value d_16912 = (co_await Wait{({ const Value t29049 = r_16911; invoke(t29049, NM(1214), SITE(18993), nullptr, uint32_t(0)); })});
co_return f1749(d_16912);
}
 catch (Thrown& t29043) { t29045 = true; t29044 = t29043.v; } if (t29045) { 
co_return null;
} }
}
Value w1746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// low9 52583
Value f1822(double q3_17416, Value z2_17354, Value world_17362, Value land_17363) { 
return (less(z2_17354, Value(53.0), 0) ? ({ const Value t30138 = world_17362; ({ const Value t30139[] = {Value(q3_17416)}; invoke(t30138, NM(40), SITE(19535), t30139, uint32_t(1)); }); }) : ({ const Value t30140 = land_17363; ({ const Value t30141[] = {Value(q3_17416), z2_17354}; invoke(t30140, NM(53), SITE(19536), t30141, uint32_t(2)); }); }));
}
// zw 53269
double f1917(Value q2_17882) { 
return (({ double t30834 = f1904(q2_17882); (t30834 + f1905(q2_17882)); }) / 2.0);
}
Value w1917(const Call& c) { (void)c;  return Value(f1917(c[0])); }
// function 53334
Value w1924(const Call& c) { (void)c;   const Value c2_17910 = c.fn->held_()[0]; const Value PX_17911 = c.fn->held_()[1]; const double X_17919 = num(c.fn->held_()[2]); const double z_17920 = num(c.fn->held_()[3]); const Value PY_17912 = c.fn->held_()[4]; const Value H6_17916 = c.fn->held_()[5];  const Value t30869 = listOf(c[0]); Value a2_17922 = element(t30869, 0.0); Value b_17923 = element(t30869, 1.0); Value k_17924 = c[1]; 
return ({ const Value t30870 = c2_17910; const Value t30871 = element(t30870, (truthy(k_17924) ? TX(102) : TX(103))); ({ const Value t30872[] = {({ const Value t30873[] = {add(Value(X_17919), a2_17922), add(Value(z_17920), b_17923)}; call(PX_17911, undefined, t30873, uint32_t(2)); }), ({ const Value t30874[] = {({ const Value t30875[] = {add(Value(X_17919), a2_17922)}; call(H6_17916, undefined, t30875, uint32_t(1)); }), add(Value(z_17920), b_17923)}; call(PY_17912, undefined, t30874, uint32_t(2)); })}; call(t30871, t30870, t30872, uint32_t(2)); }); });
}
// fronts14 56259
Value f2028(Box* f3_18587, Box* dz_18579, Box* s2_18589, Box* carX_18597, Value box10_18567, Box* right_18601, Box* smear_18666, Value world_18568, Box* near13_18708, Box* clearOf_18715, Box* PX_18602, Box* PY_18603, Box* line8_18661, Box* c2_18566, Box* L3_18623, Box* hour_18641, Box* win3_18645, Box* yh_18599, Box* H0_18596, Value st4_18569, Box* keep4_18676, Box* big3_18669, Box* turn5_18583, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Box* land_18584, Box* v_18576, Box* vel_18575, Box* k_18586, Box* bot_18600, Box* X02_18700, Box* X12_18701, Box* pale2_18660, Box* white2_18617, Box* here3_18594, Box* here__18621, Box* time_18581, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* thick_18642, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* RG_18580, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* tone3_18665, Box* across2_18736, Box* airy2_18663, Box* frost_18655, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* ride5_18814, Box* veh_18816, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* animal_18772, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* kit__18672) { Globals& G = *now_; 
double z_19281 = 60.0; double m3_19282 = (num(f3_18587->v) / num(add(Value(z_19281), dz_18579->v))); double G16_19283 = 17.0; double a2_19284 = std::floor((((num(s2_18589->v) - ((num(carX_18597->v) - num(get(box10_18567, NM(7), SITE(22224)))) / m3_19282)) - 30.0) / G16_19283)); double b_19285 = std::ceil((num(add(add(s2_18589->v, Value(((num(right_18601->v) - num(carX_18597->v)) / m3_19282))), Value(12.0))) / G16_19283)); double blur3_19286 = (num(smear_18666->v) * m3_19282);
{ Box* i_19287 = box(Value(a2_19284));
for (bool t34517 = false;; t34517 = true) { if (t34517) { i_19287 = box(i_19287->v); (i_19287->v = Value((num(i_19287->v) + 1.0)));
 } if (!less(i_19287->v, Value(b_19285), 2)) break;
{
double X_19288 = (num(i_19287->v) * G16_19283); Value t_19290 = ({ const Value t34518[] = {made(SHAPE(386), {world_18568, near13_18708->v}), Value(X_19288)}; call(G.homeAt_308, undefined, t34518, uint32_t(2)); });
if (((!truthy(t_19290) || less(f2029(0.0, world_18568, i_19287), Value(0.66), 1)) || !f2268(Value((X_19288 + 8.0)), Value(24.0), near13_18708))) {
continue;
}
double W8_19291 = ((10.0 + (6.0 * num(f2029(1.0, world_18568, i_19287)))) * m3_19282); double fl_19292 = (1.0 + double(i32((num(f2029(2.0, world_18568, i_19287)) * 3.0)) | i32(0.0))); double H6_19293 = (((fl_19292 * 2.9) + 0.8) * m3_19282); Value x_19294 = f2216(Value(X_19288), Value(z_19281), carX_18597, s2_18589, f3_18587, dz_18579); double y_19295 = (f2217(({ const Value t34519 = world_18568; ({ const Value t34520[] = {Value((X_19288 + 7.0))}; invoke(t34519, NM(40), SITE(22225), t34520, uint32_t(1)); }); }), Value(z_19281), yh_18599, H0_18596, f3_18587, dz_18579) + 2.0); Value gable_19296 = f2029(3.0, world_18568, i_19287); double roof4_19297 = (less(gable_19296, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2029(4.0, world_18568, i_19287)))) * m3_19282) : (0.5 * m3_19282)); Value wall4_19298 = ({ Value t34521 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t34521, double(i32((num(f2029(5.0, world_18568, i_19287)) * 5.0)) | i32(0.0))); }); Value ink_19299 = ({ const Value t34522[] = {line8_18661->v, Value(0.55)}; call(G.css2_1625, undefined, t34522, uint32_t(2)); });
(void)({ const Value t34523 = ink_19299; set(c2_18566->v, NM(158), t34523, SITE(22226)); t34523; });
(void)({ const double t34524 = 1.0; set(c2_18566->v, NM(162), Value(t34524), SITE(22227)); t34524; });
if (truthy(({ const Value t34525 = get(get(world_18568, NM(78), SITE(22228)), NM(384), SITE(22229)); !truthy(t34525) ? t34525 : Value(less(f2029(9.0, world_18568, i_19287), Value(0.42), 0)); }))) {
{
(void)({ const Value t34526 = get(world_18568, NM(78), SITE(22230)); ({ const Value t34527[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), x_19294, Value(y_19295), Value(m3_19282), made(SHAPE(387), {Value((7.4 + (2.0 * num(f2029(1.0, world_18568, i_19287))))), Value(2.0), ({ Value t34528 = get(world_18568, NM(106), SITE(22231)); add(t34528, Value((num(i_19287->v) * 7.0))); })})}; invoke(t34526, NM(384), SITE(22232), t34527, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t34529 = c2_18566->v; invoke(t34529, NM(159), SITE(22233), nullptr, uint32_t(0)); });
(void)({ const Value t34530 = c2_18566->v; ({ const Value t34531[] = {x_19294, Value((y_19295 - H6_19293)), Value(W8_19291), Value(H6_19293)}; invoke(t34530, NM(214), SITE(22234), t34531, uint32_t(4)); }); });
(void)({ Value t34537 = c2_18566->v; ({ const Value t34536 = ({ const Value t34532[] = {({ const Value t34533[] = {({ const Value t34534 = L3_18623->v; ({ const Value t34535[] = {wall4_19298}; invoke(t34534, NM(267), SITE(22235), t34535, uint32_t(1)); }); }), get(L3_18623->v, NM(78), SITE(22236)), Value(0.2)}; call(G.mixc2_1626, undefined, t34533, uint32_t(3)); })}; call(G.css2_1625, undefined, t34532, uint32_t(1)); }); set(t34537, NM(25), t34536, SITE(22237)); t34536; }); });
(void)({ const Value t34538 = c2_18566->v; invoke(t34538, NM(161), SITE(22238), nullptr, uint32_t(0)); });
(void)({ const Value t34539 = c2_18566->v; invoke(t34539, NM(163), SITE(22239), nullptr, uint32_t(0)); });
(void)({ const Value t34540 = c2_18566->v; invoke(t34540, NM(159), SITE(22240), nullptr, uint32_t(0)); });
if (less(gable_19296, Value(0.3), 0)) {
{
(void)({ const Value t34541 = c2_18566->v; ({ const Value t34542[] = {Value((num(x_19294) - (0.4 * m3_19282))), Value((y_19295 - H6_19293))}; invoke(t34541, NM(166), SITE(22241), t34542, uint32_t(2)); }); });
(void)({ const Value t34543 = c2_18566->v; ({ const Value t34544[] = {add(x_19294, Value((W8_19291 / 2.0))), Value(((y_19295 - H6_19293) - (roof4_19297 * 1.3)))}; invoke(t34543, NM(165), SITE(22242), t34544, uint32_t(2)); }); });
(void)({ const Value t34545 = c2_18566->v; ({ const Value t34546[] = {add(add(x_19294, Value(W8_19291)), Value((0.4 * m3_19282))), Value((y_19295 - H6_19293))}; invoke(t34545, NM(165), SITE(22243), t34546, uint32_t(2)); }); });
}
} else {
if (less(gable_19296, Value(0.75), 0)) {
{
(void)({ const Value t34547 = c2_18566->v; ({ const Value t34548[] = {Value((num(x_19294) - (0.4 * m3_19282))), Value((y_19295 - H6_19293))}; invoke(t34547, NM(166), SITE(22244), t34548, uint32_t(2)); }); });
(void)({ const Value t34549 = c2_18566->v; ({ const Value t34550[] = {add(x_19294, Value((0.9 * m3_19282))), Value(((y_19295 - H6_19293) - roof4_19297))}; invoke(t34549, NM(165), SITE(22245), t34550, uint32_t(2)); }); });
(void)({ const Value t34551 = c2_18566->v; ({ const Value t34552[] = {Value((num(add(x_19294, Value(W8_19291))) - (0.9 * m3_19282))), Value(((y_19295 - H6_19293) - roof4_19297))}; invoke(t34551, NM(165), SITE(22246), t34552, uint32_t(2)); }); });
(void)({ const Value t34553 = c2_18566->v; ({ const Value t34554[] = {add(add(x_19294, Value(W8_19291)), Value((0.4 * m3_19282))), Value((y_19295 - H6_19293))}; invoke(t34553, NM(165), SITE(22247), t34554, uint32_t(2)); }); });
Value q2_19304 = add(x_19294, Value((W8_19291 * 0.72)));
(void)({ const Value t34555 = c2_18566->v; ({ const Value t34556[] = {q2_19304, Value(((y_19295 - H6_19293) - (roof4_19297 * 0.8)))}; invoke(t34555, NM(166), SITE(22248), t34556, uint32_t(2)); }); });
(void)({ const Value t34557 = c2_18566->v; ({ const Value t34558[] = {q2_19304, Value((((y_19295 - H6_19293) - roof4_19297) - (1.0 * m3_19282)))}; invoke(t34557, NM(165), SITE(22249), t34558, uint32_t(2)); }); });
(void)({ const Value t34559 = c2_18566->v; ({ const Value t34560[] = {add(q2_19304, Value((0.8 * m3_19282))), Value((((y_19295 - H6_19293) - roof4_19297) - (1.0 * m3_19282)))}; invoke(t34559, NM(165), SITE(22250), t34560, uint32_t(2)); }); });
(void)({ const Value t34561 = c2_18566->v; ({ const Value t34562[] = {add(q2_19304, Value((0.8 * m3_19282))), Value(((y_19295 - H6_19293) - (roof4_19297 * 0.8)))}; invoke(t34561, NM(165), SITE(22251), t34562, uint32_t(2)); }); });
}
} else {
(void)({ const Value t34563 = c2_18566->v; ({ const Value t34564[] = {Value((num(x_19294) - (0.2 * m3_19282))), Value(((y_19295 - H6_19293) - roof4_19297)), Value((W8_19291 + (0.4 * m3_19282))), Value(roof4_19297)}; invoke(t34563, NM(214), SITE(22252), t34564, uint32_t(4)); }); });
}
}
(void)({ const Value t34565 = c2_18566->v; invoke(t34565, NM(164), SITE(22253), nullptr, uint32_t(0)); });
(void)({ Value t34571 = c2_18566->v; ({ const Value t34570 = ({ const Value t34566[] = {({ const Value t34567[] = {({ const Value t34568 = L3_18623->v; ({ const Value t34569[] = {(less(gable_19296, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t34568, NM(377), SITE(22254), t34569, uint32_t(1)); }); }), get(L3_18623->v, NM(78), SITE(22255)), Value(0.2)}; call(G.mixc2_1626, undefined, t34567, uint32_t(3)); })}; call(G.css2_1625, undefined, t34566, uint32_t(1)); }); set(t34571, NM(25), t34570, SITE(22256)); t34570; }); });
(void)({ const Value t34572 = c2_18566->v; invoke(t34572, NM(161), SITE(22257), nullptr, uint32_t(0)); });
(void)({ const Value t34573 = c2_18566->v; invoke(t34573, NM(163), SITE(22258), nullptr, uint32_t(0)); });
double nw_19300 = Jmax(2.0, Jround(((W8_19291 / m3_19282) / 3.0))); bool shopF_19301 = less(f2029(6.0, world_18568, i_19287), Value(0.4), 0); double open__19302 = ({ double t34577 = ({ Value t34576 = ({ const Value t34574[] = {get(L3_18623->v, NM(352), SITE(22259)), f2029(8.0, world_18568, i_19287), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_1661, undefined, t34574, uint32_t(5)); }); (num(t34576) * (1.0 - (0.8 * num(({ const Value t34575[] = {hour_18641->v, add(Value(22.0), f2029(9.0, world_18568, i_19287)), add(Value(22.1), f2029(9.0, world_18568, i_19287))}; call(G.ease_223, undefined, t34575, uint32_t(3)); }))))); }); (t34577 * (less(hour_18641->v, add(Value(5.0), f2029(9.0, world_18568, i_19287)), 0) ? 0.2 : 1.0)); });
{ double u_19305 = 0.0;
for (; (u_19305 < fl_19292); (u_19305 = (u_19305 + 1.0))) {
{ double j_19306 = 0.0;
for (; (j_19306 < nw_19300); (j_19306 = (j_19306 + 1.0))) {
{
double wx_19307 = (num(add(x_19294, Value(((W8_19291 * (j_19306 + 0.5)) / nw_19300)))) - (0.55 * m3_19282)); double wy_19308 = (y_19295 - (((u_19305 * 2.9) + 2.3) * m3_19282)); Value on13_19309 = ({ const Value t34580[] = {({ const Value t34581[] = {i_19287->v, Value(j_19306), Value((u_19305 + 7.0))}; call(G.hash_224, undefined, t34581, uint32_t(3)); }), ({ const Value t34582[] = {i_19287->v, Value(j_19306), Value((u_19305 + 8.0))}; call(G.hash_224, undefined, t34582, uint32_t(3)); })}; call(win3_18645->v, undefined, t34580, uint32_t(2)); });
if ((!truthy(u_19305) && shopF_19301)) {
continue;
}
(void)({ Value t34589 = c2_18566->v; ({ const Value t34588 = ({ const Value t34583[] = {({ const Value t34584[] = {({ const Value t34585[] = {({ const Value t34586 = L3_18623->v; ({ const Value t34587[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t34586, NM(267), SITE(22260), t34587, uint32_t(1)); }); }), get(L3_18623->v, NM(78), SITE(22261)), Value(0.3)}; call(G.mixc2_1626, undefined, t34585, uint32_t(3)); }), G.WARM8_1698, Value((0.85 * num(on13_19309)))}; call(G.mixc2_1626, undefined, t34584, uint32_t(3)); })}; call(G.css2_1625, undefined, t34583, uint32_t(1)); }); set(t34589, NM(25), t34588, SITE(22262)); t34588; }); });
(void)({ const Value t34590 = c2_18566->v; ({ const Value t34591[] = {Value(wx_19307), Value(wy_19308), Value((1.1 * m3_19282)), Value((1.35 * m3_19282))}; invoke(t34590, NM(44), SITE(22263), t34591, uint32_t(4)); }); });
if (truthy(({ const bool t34592 = (blur3_19286 < 9.0); !t34592 ? Value(t34592) : Value(u_19305); }))) {
(void)({ const Value t34593 = c2_18566->v; ({ const Value t34594[] = {Value(wx_19307), Value(wy_19308), Value((1.1 * m3_19282)), Value((1.35 * m3_19282))}; invoke(t34593, NM(361), SITE(22264), t34594, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_19301) {
{
(void)({ Value t34600 = c2_18566->v; ({ const Value t34599 = ({ const Value t34595[] = {({ const Value t34596[] = {({ const Value t34597 = L3_18623->v; ({ const Value t34598[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t34597, NM(267), SITE(22265), t34598, uint32_t(1)); }); }), G.WARM8_1698, Value((0.55 * open__19302))}; call(G.mixc2_1626, undefined, t34596, uint32_t(3)); })}; call(G.css2_1625, undefined, t34595, uint32_t(1)); }); set(t34600, NM(25), t34599, SITE(22266)); t34599; }); });
(void)({ const Value t34601 = c2_18566->v; ({ const Value t34602[] = {add(x_19294, Value((0.6 * m3_19282))), Value((y_19295 - (2.4 * m3_19282))), Value((W8_19291 - (1.2 * m3_19282))), Value((2.0 * m3_19282))}; invoke(t34601, NM(44), SITE(22267), t34602, uint32_t(4)); }); });
(void)({ Value t34608 = c2_18566->v; ({ const Value t34607 = ({ const Value t34603[] = {({ const Value t34604 = L3_18623->v; ({ const Value t34605[] = {({ Value t34606 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t34606, double(i32((num(f2029(7.0, world_18568, i_19287)) * 3.0)) | i32(0.0))); })}; invoke(t34604, NM(267), SITE(22268), t34605, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t34603, uint32_t(1)); }); set(t34608, NM(25), t34607, SITE(22269)); t34607; }); });
(void)({ const Value t34609 = c2_18566->v; invoke(t34609, NM(159), SITE(22270), nullptr, uint32_t(0)); });
(void)({ const Value t34610 = c2_18566->v; ({ const Value t34611[] = {add(x_19294, Value((0.4 * m3_19282))), Value((y_19295 - (2.9 * m3_19282)))}; invoke(t34610, NM(166), SITE(22271), t34611, uint32_t(2)); }); });
(void)({ const Value t34612 = c2_18566->v; ({ const Value t34613[] = {Value((num(add(x_19294, Value(W8_19291))) - (0.4 * m3_19282))), Value((y_19295 - (2.9 * m3_19282)))}; invoke(t34612, NM(165), SITE(22272), t34613, uint32_t(2)); }); });
(void)({ const Value t34614 = c2_18566->v; ({ const Value t34615[] = {add(x_19294, Value(W8_19291)), Value((y_19295 - (2.3 * m3_19282)))}; invoke(t34614, NM(165), SITE(22273), t34615, uint32_t(2)); }); });
(void)({ const Value t34616 = c2_18566->v; ({ const Value t34617[] = {x_19294, Value((y_19295 - (2.3 * m3_19282)))}; invoke(t34616, NM(165), SITE(22274), t34617, uint32_t(2)); }); });
(void)({ const Value t34618 = c2_18566->v; invoke(t34618, NM(161), SITE(22275), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2028(const Call& c) { (void)c; Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18567 = c.fn->held_()[4]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_18568 = c.fn->held_()[7]; Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st4_18569 = c.fn->held_()[19]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2028(f3_18587, dz_18579, s2_18589, carX_18597, box10_18567, right_18601, smear_18666, world_18568, near13_18708, clearOf_18715, PX_18602, PY_18603, line8_18661, c2_18566, L3_18623, hour_18641, win3_18645, yh_18599, H0_18596, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, land_18584, v_18576, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, kit__18672)); }
// function 57934
Value w2142(const Call& c) { (void)c;     Value t_20116 = c[0]; 
return Value(!truthy(get(t_20116, NM(76), SITE(23640))));
}
// function 58387
Value w2172(const Call& c) { (void)c;   Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_20363 = c[0]; 
return listed({({ Value t37667 = element(q2_20363, 0.0); f2216(t37667, element(q2_20363, 2.0), carX_18597, s2_18589, f3_18587, dz_18579); }), Value((({ Value t37668 = element(q2_20363, 1.0); f2217(t37668, element(q2_20363, 2.0), yh_18599, H0_18596, f3_18587, dz_18579); }) + 0.6))});
}
// function 55698
Value w2294(const Call& c) { (void)c;   const Value R22_20969 = c.fn->held_()[0]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20933 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_20973 = num(c.fn->held_()[4]); const double q2_20974 = num(c.fn->held_()[5]);  Value k2_20986 = c[0]; Value way3_20987 = c[1]; 
return (truthy(f2291(Value((num(k2_20986) - num(way3_20987))), R22_20969, land_18584, n3_20933, f3_18587, u2_20973, q2_20974)) ? f2293(k2_20986, way3_20987, u2_20973, q2_20974) : Value(1.0));
}
// function 58550
Value w2322(const Call& c) { (void)c;     Value a2_21135 = c[0]; Value b_21136 = c[1]; 
return Value(({ Value t38952 = element(b_21136, 0.0); (num(t38952) - num(element(a2_21135, 0.0))); }));
}
// hut3 60660
Value f2368(Value K_21416, Value x_21417, Value y_21418, Value m3_21419, Value o_21420) { Globals& G = *now_; 
const Value t39577 = K_21416; needObject(t39577); Value c2_21421 = get(t39577, NM(128), SITE(25329)); Value css12_21422 = get(t39577, NM(233), SITE(25330)); Value mixc16_21423 = get(t39577, NM(234), SITE(25331)); Value L3_21424 = get(t39577, NM(171), SITE(25332)); Value type_21426 = get(({ const Value t39578 = get(K_21416, NM(119), SITE(25333)); ({ const Value t39579[] = {get(o_21420, NM(83), SITE(25334)), Value(12.0)}; invoke(t39578, NM(53), SITE(25335), t39579, uint32_t(2)); }); }), NM(376), SITE(25336)); Value k_21427 = ({ const Value t39580 = element(G.HOUSE_1825, type_21426); !t39580.none() ? t39580 : Value(5.0); }); Value dim12_21428 = Value(function(w2370, "dim12", 1, {css12_21422, mixc16_21423, K_21416, o_21420, L3_21424}, 2)); Value X_21430 = Value(function(w2372, "X", 1, {x_21417, m3_21419}, 2)); Value Yb_21431 = Value(function(w2373, "Yb", 1, {y_21418, m3_21419}, 2));
(void)({ const Value t39585 = ({ const Value t39581[] = {({ const Value t39582[] = {get(K_21416, NM(48), SITE(25337)), get(L3_21424, NM(274), SITE(25338)), ({ const Value t39583 = K_21416; ({ const Value t39584[] = {get(o_21420, NM(108), SITE(25339))}; invoke(t39583, NM(292), SITE(25340), t39584, uint32_t(1)); }); })}; call(mixc16_21423, undefined, t39582, uint32_t(3)); }), Value((less(get(o_21420, NM(108), SITE(25341)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_21422, undefined, t39581, uint32_t(2)); }); set(c2_21421, NM(158), t39585, SITE(25342)); t39585; });
(void)({ const double t39586 = 0.7; set(c2_21421, NM(162), Value(t39586), SITE(25343)); t39586; });
Value walls2_21433 = Value(array()); Value WOOD7_21436 = ({ Value t39587 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t39587, double(i32((num(f2369(3.0, K_21416, o_21420)) * 4.0)) | i32(0.0))); }); double w_21437 = (9.0 + (4.0 * num(f2369(2.0, K_21416, o_21420))));
double W8_21438 = w_21437;
if (equal(k_21427, Value(0.0))) {
{
Value q2_21460 = ({ Value t39588 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t39588, double(i32((num(f2369(4.0, K_21416, o_21420)) * 5.0)) | i32(0.0))); });
(void)({ double t39589 = (W8_21438 = w_21437); double t39590 = (6.0 + (3.0 * double(less(f2369(5.0, K_21416, o_21420), Value(0.4), 0)))); f2376(0.0, t39589, t39590, 1.8, q2_21460, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_21433, dim12_21428, css12_21422, mixc16_21423, K_21416, o_21420, L3_21424, c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
if (truthy(get(o_21420, NM(30), SITE(25344)))) {
{
(void)({ Value t39591 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2376((w_21437 + 0.4), 7.0, 5.0, 1.4, t39591, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_21433, dim12_21428, css12_21422, mixc16_21423, K_21416, o_21420, L3_21424, c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
(void)(W8_21438 = (W8_21438 + 7.0));
}
}
if ((less(f2369(6.0, K_21416, o_21420), Value(0.5), 0) && less(m3_21419, Value(0.5), 1))) {
(void)({ Value t39592 = listed({listed({Value((W8_21438 + 2.0)), Value(0.0)}), listed({Value((W8_21438 + 1.2)), Value(4.0)}), listed({Value((W8_21438 + 2.4)), Value(13.0)}), listed({Value((W8_21438 + 3.6)), Value(4.0)}), listed({Value((W8_21438 + 2.8)), Value(0.0)})}); f2374(t39592, f2370(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_21422, mixc16_21423, K_21416, o_21420, L3_21424), c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
}
}
} else {
if (equal(k_21427, Value(1.0))) {
{
(void)({ double t39594 = (W8_21438 = (w_21437 + 3.0)); Value t39595 = ({ Value t39593 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t39593, double(i32((num(f2369(4.0, K_21416, o_21420)) * 3.0)) | i32(0.0))); }); f2375(0.0, t39594, 7.4, 2.8, t39595, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_21433, dim12_21428, css12_21422, mixc16_21423, K_21416, o_21420, L3_21424, c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
if (truthy(get(o_21420, NM(30), SITE(25345)))) {
(void)({ double t39596 = W8_21438; f2376(t39596, 12.0, 6.0, 2.4, WOOD7_21436, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_21433, dim12_21428, css12_21422, mixc16_21423, K_21416, o_21420, L3_21424, c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
}
}
} else {
if (equal(k_21427, Value(2.0))) {
{
(void)({ double t39597 = (W8_21438 = (w_21437 * 0.7)); Value t39598 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2375(0.0, t39597, 2.6, 2.0, t39598, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_21433, dim12_21428, css12_21422, mixc16_21423, K_21416, o_21420, L3_21424, c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
}
} else {
if (equal(k_21427, Value(3.0))) {
{
(void)({ double t39599 = (W8_21438 = (w_21437 * 0.85)); Value t39600 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2375(0.0, t39599, 5.0, 2.4, t39600, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD7_21436, walls2_21433, dim12_21428, css12_21422, mixc16_21423, K_21416, o_21420, L3_21424, c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
if (truthy(get(o_21420, NM(30), SITE(25346)))) {
(void)({ double t39601 = (W8_21438 + 3.0); f2376(t39601, 11.0, 3.6, 2.6, WOOD7_21436, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_21433, dim12_21428, css12_21422, mixc16_21423, K_21416, o_21420, L3_21424, c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
}
}
} else {
if (equal(k_21427, Value(4.0))) {
{
if (less(f2369(4.0, K_21416, o_21420), Value(0.5), 0)) {
(void)({ double t39602 = (W8_21438 = (w_21437 * 0.8)); Value t39603 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2375(0.0, t39602, 7.0, 2.8, t39603, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_21433, dim12_21428, css12_21422, mixc16_21423, K_21416, o_21420, L3_21424, c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
} else {
(void)({ double t39604 = (W8_21438 = (w_21437 * 0.8)); Value t39605 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t39606 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2375(0.0, t39604, 6.4, 2.8, t39605, t39606, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_21433, dim12_21428, css12_21422, mixc16_21423, K_21416, o_21420, L3_21424, c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
}
if (truthy(get(o_21420, NM(30), SITE(25347)))) {
(void)({ double t39607 = (W8_21438 + 1.0); Value t39608 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2375(t39607, 6.0, 5.0, 2.4, t39608, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_21433, dim12_21428, css12_21422, mixc16_21423, K_21416, o_21420, L3_21424, c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
}
}
} else {
{
(void)({ double t39609 = (W8_21438 = (w_21437 + 1.0)); Value t39610 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2375(0.0, t39609, 6.0, 3.2, t39610, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD7_21436, walls2_21433, dim12_21428, css12_21422, mixc16_21423, K_21416, o_21420, L3_21424, c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
if (truthy(get(o_21420, NM(30), SITE(25348)))) {
(void)({ double t39611 = W8_21438; f2376(t39611, 13.0, 4.8, 3.2, WOOD7_21436, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_21433, dim12_21428, css12_21422, mixc16_21423, K_21416, o_21420, L3_21424, c2_21421, X_21430, Yb_21431, x_21417, m3_21419, y_21418); });
}
}
}
}
}
}
}
if (less(m3_21419, Value(0.6), 1)) {
(void)({ const Value t39612[] = {c2_21421, walls2_21433, X_21430, Yb_21431, m3_21419, dim12_21428}; call(G.panes_605, undefined, t39612, uint32_t(6)); });
}
if (less(get(o_21420, NM(204), SITE(25349)), Value(0.01), 1)) {
{
Value s2_21461 = ({ const Value t39613[] = {Value((1.5 * num(m3_21419))), Value(1.0), Value(2.2)}; call(G.clamp4_220, undefined, t39613, uint32_t(3)); });
(void)({ const Value t39615 = ({ const Value t39614[] = {G.WARM4_392, get(o_21420, NM(204), SITE(25350))}; call(css12_21422, undefined, t39614, uint32_t(2)); }); set(c2_21421, NM(25), t39615, SITE(25351)); t39615; });
(void)({ const Value t39616 = c2_21421; ({ const Value t39617[] = {f2372(Value((W8_21438 * 0.2)), x_21417, m3_21419), Value(f2373(Value(2.6), y_21418, m3_21419)), s2_21461, Value((num(s2_21461) * 1.1))}; invoke(t39616, NM(44), SITE(25352), t39617, uint32_t(4)); }); });
if (less(f2369(8.0, K_21416, o_21420), Value(0.6), 0)) {
(void)({ const Value t39618 = c2_21421; ({ const Value t39619[] = {f2372(Value((W8_21438 * 0.62)), x_21417, m3_21419), Value(f2373(Value(2.6), y_21418, m3_21419)), s2_21461, Value((num(s2_21461) * 1.1))}; invoke(t39618, NM(44), SITE(25353), t39619, uint32_t(4)); }); });
}
if (less(f2369(9.0, K_21416, o_21420), Value(0.4), 0)) {
(void)({ const Value t39620 = c2_21421; ({ const Value t39621[] = {f2372(Value((W8_21438 * 0.4)), x_21417, m3_21419), Value(f2373(Value(5.0), y_21418, m3_21419)), s2_21461, s2_21461}; invoke(t39620, NM(44), SITE(25354), t39621, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2368(const Call& c) { (void)c;  return Value(f2368(c[0], c[1], c[2], c[3], c[4])); }
// function 60832
Value w2389(const Call& c) { (void)c;   const double w_21503 = num(c.fn->held_()[0]);  Value __21516 = c[0]; Value q2_21517 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_21517) * 0.43)))}), listed({Value((w_21503 - 0.6)), Value((1.2 + (num(q2_21517) * 0.43)))})});
}
// function 62596
Value w2433(const Call& c) { (void)c;   const Value c2_21791 = c.fn->held_()[0];  Value p_21813 = c[0]; Value i_21814 = c[1]; 
return ({ const Value t40359 = c2_21791; const Value t40360 = element(t40359, (truthy(i_21814) ? TX(102) : TX(103))); ({ const Value t40361[] = {element(p_21813, 0.0), element(p_21813, 1.0)}; call(t40360, t40359, t40361, uint32_t(2)); }); });
}
// function 63628
Value w2441(const Call& c) { Globals& G = *now_; (void)c;   const double X_21881 = num(c.fn->held_()[0]);  Value q3_21887 = c[0]; 
return Value((((equal(get(q3_21887, NM(56), SITE(25928)), TX(172)) && less(get(q3_21887, NM(108), SITE(25929)), Value(90.0), 0)) && ((X_21881 + 14.0) > ({ Value t40473 = get(q3_21887, NM(77), SITE(25930)); (num(t40473) - num(element(({ const Value t40472 = ({ Value t40471 = G.WIDE5_1935; element(t40471, get(q3_21887, NM(85), SITE(25931))); }); truthy(t40472) ? t40472 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_21881), ({ Value t40476 = get(q3_21887, NM(77), SITE(25932)); add(t40476, element(({ const Value t40475 = ({ Value t40474 = G.WIDE5_1935; element(t40474, get(q3_21887, NM(85), SITE(25933))); }); truthy(t40475) ? t40475 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// y 64040
Value f2466(Value X_22058, Value zz_22059, Value K_22033, Value land_22041) { 
return ({ const Value t40934 = K_22033; ({ const Value t40935[] = {(less(zz_22059, Value(60.0), 0) ? ({ const Value t40936 = get(K_22033, NM(119), SITE(26177)); ({ const Value t40937[] = {X_22058}; invoke(t40936, NM(40), SITE(26178), t40937, uint32_t(1)); }); }) : ({ const Value t40938 = land_22041; ({ const Value t40939[] = {X_22058, zz_22059}; invoke(t40938, NM(53), SITE(26179), t40939, uint32_t(2)); }); })), zz_22059}; invoke(t40934, NM(297), SITE(26180), t40935, uint32_t(2)); }); });
}
// on13 69278
double f2581(double X_22870, Value K_22851) { 
return (equal(get(({ const Value t42685 = get(K_22851, NM(119), SITE(27253)); ({ const Value t42686[] = {Value(X_22870)}; invoke(t42685, NM(87), SITE(27254), t42686, uint32_t(1)); }); }), NM(89), SITE(27255)), TX(38)) ? 1.0 : 0.0);
}
// back 70034
Value w2603(const Call& c) { (void)c;   const double x_22955 = num(c.fn->held_()[0]); const double r_22956 = num(c.fn->held_()[1]); const Value s2_22957 = c.fn->held_()[2]; const Value P14_22953 = c.fn->held_()[3]; const Value wood4_22958 = c.fn->held_()[4];   
return f2602(0.9, 3.0, x_22955, r_22956, s2_22957, P14_22953, wood4_22958);
}
// function 72167
Value w2669(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_23478 = c.fn->held_()[0]; const double out10_23480 = num(c.fn->held_()[1]); const Value P14_23475 = c.fn->held_()[2]; const Value K_23467 = c.fn->held_()[3]; const double m3_23472 = num(c.fn->held_()[4]);  Value x_23501 = c[0]; Value b_23502 = c[1]; Value t43994 = c[2]; if (t43994.undef()) t43994 = Value(2.6); Value R3_23503 = t43994; Value t43995 = c[3]; if (t43995.undef()) t43995 = G.WARM11_2197; Value col_23504 = t43995; 
if (less(get(L3_23478, NM(203), SITE(28068)), Value(0.03), 0)) {
return undefined;
}
double v_23505 = (num(get(L3_23478, NM(203), SITE(28069))) * (0.35 + (0.65 * out10_23480)));
(void)({ const Value t43996 = P14_23475; ({ const Value t43997[] = {x_23501, b_23502, Value(0.1), ({ const Value t43998 = K_23467; ({ const Value t43999[] = {col_23504, Value((0.95 * v_23505))}; invoke(t43998, NM(233), SITE(28070), t43999, uint32_t(2)); }); }), Value(false)}; invoke(t43996, NM(231), SITE(28071), t43997, uint32_t(5)); }); });
(void)({ const Value t44000[] = {K_23467, ({ const Value t44001 = P14_23475; ({ const Value t44002[] = {x_23501}; invoke(t44001, NM(83), SITE(28072), t44002, uint32_t(1)); }); }), ({ const Value t44003 = P14_23475; ({ const Value t44004[] = {b_23502}; invoke(t44003, NM(241), SITE(28073), t44004, uint32_t(1)); }); }), Value((num(R3_23503) * m3_23472)), col_23504, Value((0.34 * v_23505))}; call(G.glow_1890, undefined, t44000, uint32_t(6)); });
return undefined;
}
// function 72693
Value w2691(const Call& c) { (void)c;   const Value w_23631 = c.fn->held_()[0];  Value a2_23668 = c[0]; 
return listed({listed({Value((num(a2_23668) * num(w_23631))), Value(0.1)}), listed({Value((num(a2_23668) * num(w_23631))), Value(2.7)})});
}
// tar2 83412
Value f2927(Value K_25794) { Globals& G = *now_; 
if (truthy(({ const bool t48751 = !truthy(({ const Value t48750[] = {K_25794, TX(52)}; call(G.either_2500, undefined, t48750, uint32_t(2)); })); t48751 ? Value(t48751) : get(K_25794, NM(124), SITE(30826)); }))) {
return undefined;
}
const Value t48752 = K_25794; needObject(t48752); Value world_25795 = get(t48752, NM(119), SITE(30827)); Value box10_25796 = get(t48752, NM(82), SITE(30828)); Value right_25797 = get(t48752, NM(300), SITE(30829)); Value PX_25798 = get(t48752, NM(296), SITE(30830)); Value f3_25799 = get(t48752, NM(181), SITE(30831)); Value dz_25800 = get(t48752, NM(285), SITE(30832)); Value s2_25801 = get(t48752, NM(77), SITE(30833)); Value z_25802 = add(get(K_25794, NM(1470), SITE(30834)), Value(3.6)); double m3_25803 = (num(f3_25799) / num(add(z_25802, dz_25800))); double G16_25804 = 7.4; double a2_25805 = (std::floor(((num(s2_25801) - (({ Value t48754 = ({ const Value t48753[] = {s2_25801, z_25802}; call(PX_25798, undefined, t48753, uint32_t(2)); }); (num(t48754) - num(get(box10_25796, NM(7), SITE(30835)))); }) / m3_25803)) / G16_25804)) - 1.0); double b_25806 = (std::ceil((num(add(s2_25801, Value(((num(right_25797) - num(({ const Value t48755[] = {s2_25801, z_25802}; call(PX_25798, undefined, t48755, uint32_t(2)); }))) / m3_25803)))) / G16_25804)) + 1.0);
{ Box* i_25807 = box(Value(a2_25805));
for (bool t48756 = false;; t48756 = true) { if (t48756) { i_25807 = box(i_25807->v); (i_25807->v = Value((num(i_25807->v) + 1.0)));
 } if (!less(i_25807->v, Value(b_25806), 2)) break;
{
double X_25808 = (num(i_25807->v) * G16_25804); Value t_25811 = ({ const Value t48757[] = {K_25794, Value(X_25808), Value((X_25808 + 9.0))}; call(G.homeAt_308, undefined, t48757, uint32_t(3)); });
if (((!truthy(t_25811) || !truthy(({ const Value t48758 = K_25794; ({ const Value t48759[] = {Value(X_25808), Value(20.0)}; invoke(t48758, NM(305), SITE(30836), t48759, uint32_t(2)); }); }))) || ({ Value t48762 = f2928(0.0, world_25795, i_25807); less(t48762, Value((equal(get(({ const Value t48760 = world_25795; ({ const Value t48761[] = {Value(X_25808), Value(12.0)}; invoke(t48760, NM(53), SITE(30837), t48761, uint32_t(2)); }); }), NM(376), SITE(30838)), TX(2055)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_25812 = ({ Value t48763 = listed({Value(0.0), TX(205), TX(205), Value(1.0), TX(1959), TX(2056), Value(12.0), TX(1284), TX(2057), TX(2058)}); element(t48763, double(i32((f2929(1.0, i_25807, world_25795) * 10.0)) | i32(0.0))); });
(void)({ const Value t48764[] = {K_25794, made(SHAPE(434), {k_25812, Value(X_25808), Value((less(f2928(2.0, world_25795, i_25807), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t48765 = G.COATS4_2481; element(t48765, double(i32((f2929(3.0, i_25807, world_25795) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_25802, Value(function(w2930, "", 1, {world_25795}, 2))}; call(G.park_2480, undefined, t48764, uint32_t(4)); });
}
} }
return undefined;
}
Value w2927(const Call& c) { (void)c;  return Value(f2927(c[0])); }
// function 83525
Value w2943(const Call& c) { (void)c;   const Value G16_25880 = c.fn->held_()[0];  Value __25908 = c[0]; Value e_25909 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_25909) * (num(G16_25880) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_25909) * (num(G16_25880) - 0.2)) / 24.0))), Value(0.95)})});
}
// stream3 83908
Value f2949(Value K_25992) { Globals& G = *now_; 
const Value t49165 = K_25992; needObject(t49165); Value c2_25993 = get(t49165, NM(128), SITE(31020)); Value css12_25994 = get(t49165, NM(233), SITE(31021)); Value mixc16_25995 = get(t49165, NM(234), SITE(31022)); Value L3_25996 = get(t49165, NM(171), SITE(31023)); Value PX_25997 = get(t49165, NM(296), SITE(31024)); Value PY_25998 = get(t49165, NM(297), SITE(31025)); Value world_25999 = get(t49165, NM(119), SITE(31026)); Value box10_26000 = get(t49165, NM(82), SITE(31027)); Value right_26001 = get(t49165, NM(300), SITE(31028)); Value f3_26002 = get(t49165, NM(181), SITE(31029)); Value dz_26003 = get(t49165, NM(285), SITE(31030)); double st4_26004 = 8.0; double z1_26005 = 82.0; double z0_26006 = 57.0; double m3_26007 = (num(f3_26002) / num(add(Value(z1_26005), dz_26003))); double a2_26008 = (std::floor((({ Value t49168 = get(K_25992, NM(77), SITE(31031)); (num(t49168) - (({ Value t49167 = ({ const Value t49166[] = {get(K_25992, NM(77), SITE(31032)), Value(z1_26005)}; call(PX_25997, undefined, t49166, uint32_t(2)); }); (num(t49167) - num(get(box10_26000, NM(7), SITE(31033)))); }) / m3_26007)); }) / st4_26004)) - 2.0); double b_26009 = (std::ceil((num(({ Value t49170 = get(K_25992, NM(77), SITE(31034)); add(t49170, Value(((num(right_26001) - num(({ const Value t49169[] = {get(K_25992, NM(77), SITE(31035)), Value(z1_26005)}; call(PX_25997, undefined, t49169, uint32_t(2)); }))) / m3_26007))); })) / st4_26004)) + 2.0); Value sky2_26011 = (truthy(get(L3_25996, NM(321), SITE(31039))) ? ({ const Value t49171[] = {get(L3_25996, NM(274), SITE(31036)), get(L3_25996, NM(13), SITE(31037)), Value(0.3)}; call(mixc16_25995, undefined, t49171, uint32_t(3)); }) : get(L3_25996, NM(274), SITE(31038)));
Box* l_26012 = box(Value(array()));

{ double i_26019 = a2_26008;
for (; (i_26019 <= b_26009); (i_26019 = (i_26019 + 1.0))) {
{
double X_26020 = (i_26019 * st4_26004);
if (f2950(X_26020, K_25992)) {
(void)({ const Value t49173 = l_26012->v; ({ const Value t49174[] = {Value(X_26020)}; invoke(t49173, NM(2), SITE(31040), t49174, uint32_t(1)); }); });
} else {
(void)f2951(l_26012, c2_25993, PX_25997, z1_26005, PY_25998, K_25992, z0_26006, css12_25994, mixc16_25995, L3_25996, sky2_26011);
}
}
} }
(void)f2951(l_26012, c2_25993, PX_25997, z1_26005, PY_25998, K_25992, z0_26006, css12_25994, mixc16_25995, L3_25996, sky2_26011);
if (less(get(L3_25996, NM(203), SITE(31041)), Value(0.9), 1)) {
return undefined;
}
{ double e_26021 = 0.0;
for (; (e_26021 < 3.0); (e_26021 = (e_26021 + 1.0))) {
{
double z_26022 = (77.0 - (e_26021 * 7.0)); double m22_26023 = (num(f3_26002) / num(add(Value(z_26022), dz_26003)));
(void)({ const Value t49176 = c2_25993; invoke(t49176, NM(159), SITE(31042), nullptr, uint32_t(0)); });
{ double i_26024 = std::floor(((a2_26008 * st4_26004) / 11.0));
for (; (i_26024 <= ((b_26009 * st4_26004) / 11.0)); (i_26024 = (i_26024 + 1.0))) {
{
double X_26025 = (num(({ double t49179 = i_26024; add(Value(t49179), ({ const Value t49178[] = {get(world_25999, NM(106), SITE(31043)), Value((1690.0 + e_26021)), Value(i_26024)}; call(G.hash_224, undefined, t49178, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t49180[] = {get(world_25999, NM(106), SITE(31044)), Value((1693.0 + e_26021)), Value(i_26024)}; call(G.hash_224, undefined, t49180, uint32_t(3)); }), Value(0.55), 1) || !f2950(X_26025, K_25992))) {
continue;
}
Value x_26026 = ({ const Value t49181[] = {Value(X_26025), Value(z_26022)}; call(PX_25997, undefined, t49181, uint32_t(2)); }); Value y_26027 = ({ const Value t49182[] = {({ const Value t49183[] = {K_25992, Value(X_26025)}; call(G.levOf_2569, undefined, t49183, uint32_t(2)); }), Value(z_26022)}; call(PY_25998, undefined, t49182, uint32_t(2)); }); double w_26028 = ((2.0 + (3.4 * num(({ const Value t49184[] = {get(world_25999, NM(106), SITE(31045)), Value(1696.0), Value(i_26024), Value(e_26021)}; call(G.hash_224, undefined, t49184, uint32_t(4)); })))) * m22_26023);
(void)({ const Value t49185 = c2_25993; ({ const Value t49186[] = {add(x_26026, Value(w_26028)), y_26027}; invoke(t49185, NM(166), SITE(31046), t49186, uint32_t(2)); }); });
(void)({ const Value t49187 = c2_25993; ({ const Value t49188[] = {add(x_26026, Value((1.4 * std::sin(({ double t49189 = (num(get(K_25992, NM(123), SITE(31047))) * 0.4); (t49189 + i_26024); }))))), y_26027, Value(w_26028), Value(Jmax(0.8, (w_26028 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t49187, NM(160), SITE(31048), t49188, uint32_t(7)); }); });
}
} }
(void)({ const Value t49194 = ({ const Value t49190[] = {({ const Value t49191[] = {({ const Value t49192 = L3_25996; ({ const Value t49193[] = {((e_26021 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t49192, NM(267), SITE(31049), t49193, uint32_t(1)); }); }), get(L3_25996, NM(78), SITE(31050)), Value(0.15)}; call(mixc16_25995, undefined, t49191, uint32_t(3)); }), Value(0.42)}; call(css12_25994, undefined, t49190, uint32_t(2)); }); set(c2_25993, NM(25), t49194, SITE(31051)); t49194; });
(void)({ const Value t49195 = c2_25993; invoke(t49195, NM(161), SITE(31052), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// floor6 88976
Value f3052(Value K_26853, Value Q2_26854, Value z_26855, Value col_26856, double drop3_26857) { Globals& G = *now_; if (missing(drop3_26857)) drop3_26857 = 0.0; 
if (truthy(get(K_26853, NM(1592), SITE(32250)))) {
return undefined;
}
const Value t51248 = listOf(({ const Value t51247[] = {K_26853, z_26855, Value(4.0)}; call(G.span3_2737, undefined, t51247, uint32_t(3)); })); Value x02_26858 = element(t51248, 0.0); Value x12_26859 = element(t51248, 1.0); double a2_26860 = Jmax(num(x02_26858), (num(({ const Value t51249 = Q2_26854; ({ const Value t51250[] = {z_26855}; invoke(t51249, NM(95), SITE(32251), t51250, uint32_t(1)); }); })) - 9.0)); double b_26861 = Jmin(num(x12_26859), num(add(({ const Value t51251 = Q2_26854; ({ const Value t51252[] = {z_26855}; invoke(t51251, NM(96), SITE(32252), t51252, uint32_t(1)); }); }), Value(9.0))));
if ((b_26861 <= a2_26860)) {
return undefined;
}
const Value t51253 = K_26853; needObject(t51253); Value c2_26862 = get(t51253, NM(128), SITE(32253)); double G16_26863 = Jmax(6.0, (num(z_26855) * 0.06));
(void)({ const Value t51254 = c2_26862; invoke(t51254, NM(159), SITE(32254), nullptr, uint32_t(0)); });

(void)({ const Value t51255 = c2_26862; ({ const Value t51256[] = {({ const Value t51257 = K_26853; ({ const Value t51258[] = {Value(a2_26860), z_26855}; invoke(t51257, NM(296), SITE(32255), t51258, uint32_t(2)); }); }), f3053(a2_26860, K_26853, Q2_26854, drop3_26857, z_26855)}; invoke(t51255, NM(166), SITE(32256), t51256, uint32_t(2)); }); });
{ double X_26867 = (std::ceil((a2_26860 / G16_26863)) * G16_26863);
for (; (X_26867 < b_26861); (void)(X_26867 = (X_26867 + G16_26863))) {
(void)({ const Value t51260 = c2_26862; ({ const Value t51261[] = {({ const Value t51262 = K_26853; ({ const Value t51263[] = {Value(X_26867), z_26855}; invoke(t51262, NM(296), SITE(32257), t51263, uint32_t(2)); }); }), f3053(X_26867, K_26853, Q2_26854, drop3_26857, z_26855)}; invoke(t51260, NM(165), SITE(32258), t51261, uint32_t(2)); }); });
} }
(void)({ const Value t51264 = c2_26862; ({ const Value t51265[] = {({ const Value t51266 = K_26853; ({ const Value t51267[] = {Value(b_26861), z_26855}; invoke(t51266, NM(296), SITE(32259), t51267, uint32_t(2)); }); }), f3053(b_26861, K_26853, Q2_26854, drop3_26857, z_26855)}; invoke(t51264, NM(165), SITE(32260), t51265, uint32_t(2)); }); });
double zb_26865 = Jmax(37.0, (num(z_26855) * 0.45));
(void)({ const Value t51268 = c2_26862; ({ const Value t51269[] = {({ Value t51274 = ({ const Value t51270 = K_26853; ({ const Value t51271[] = {Value(Jmin(b_26861, num(({ const Value t51272 = Q2_26854; ({ const Value t51273[] = {Value(zb_26865)}; invoke(t51272, NM(96), SITE(32261), t51273, uint32_t(1)); }); })))), Value(zb_26865)}; invoke(t51270, NM(296), SITE(32262), t51271, uint32_t(2)); }); }); add(t51274, Value((less(Value(b_26861), x12_26859, 0) ? 0.0 : 60.0))); }), add(get(K_26853, NM(294), SITE(32263)), Value(2.0))}; invoke(t51268, NM(165), SITE(32264), t51269, uint32_t(2)); }); });
(void)({ const Value t51275 = c2_26862; ({ const Value t51276[] = {Value(({ Value t51281 = ({ const Value t51277 = K_26853; ({ const Value t51278[] = {Value(Jmax(a2_26860, num(({ const Value t51279 = Q2_26854; ({ const Value t51280[] = {Value(zb_26865)}; invoke(t51279, NM(95), SITE(32265), t51280, uint32_t(1)); }); })))), Value(zb_26865)}; invoke(t51277, NM(296), SITE(32266), t51278, uint32_t(2)); }); }); (num(t51281) - (less(Value(a2_26860), x02_26858, 1) ? 0.0 : 60.0)); })), add(get(K_26853, NM(294), SITE(32267)), Value(2.0))}; invoke(t51275, NM(165), SITE(32268), t51276, uint32_t(2)); }); });
(void)({ const Value t51282 = c2_26862; invoke(t51282, NM(164), SITE(32269), nullptr, uint32_t(0)); });
(void)({ const Value t51285 = (equal(Value(kindOf(col_26856)), TX(100)) ? col_26856 : ({ const Value t51283 = K_26853; ({ const Value t51284[] = {col_26856}; invoke(t51283, NM(233), SITE(32270), t51284, uint32_t(1)); }); })); set(c2_26862, NM(25), t51285, SITE(32271)); t51285; });
(void)({ const Value t51286[] = {Value(function(w3054, "", 0, {c2_26862}, 2))}; call(G.plain_438, undefined, t51286, uint32_t(1)); });
return undefined;
}
// function 89627
Value w3133(const Call& c) { (void)c;   const Value K_27282 = c.fn->held_()[0]; const Value Q2_27283 = c.fn->held_()[1]; const Value U2_27284 = c.fn->held_()[2]; const double X_27292 = num(c.fn->held_()[3]); const Value r_27291 = c.fn->held_()[4];   
return f3142(K_27282, Q2_27283, U2_27284, Value(X_27292), ({ const Value t52314[] = {Value(3.0)}; call(r_27291, undefined, t52314, uint32_t(1)); }));
}
// basalt 89888
Value f3156(double z_27466, double hi_27467, Value K_27422, Value Q2_27423) { 
return f3043(K_27422, Q2_27423, Value(z_27466), made(SHAPE(488), {TX(2147), Value(33.0), Value(1.0), listed({Value((hi_27467 * 0.4)), Value(hi_27467)}), Value(7.0)}));
}
// farWall 90186
Value f3180(Value B12_27670, double T4_27671, Value kind3_27672, Value sd_27673) { Globals& G = *now_; 
Value q2_27675 = element(made(SHAPE(479), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_27672);
double n3_27676 = (equal(kind3_27672, TX(2107)) ? 3.0 : 9.0);
{ double j_27678 = 0.0;
for (; (j_27678 < n3_27676); (j_27678 = (j_27678 + 1.0))) {
{
double y_27679 = ({ double t53368 = (6.0 + (j_27678 * 13.0)); (t53368 + (5.0 * num(f3181(j_27678, sd_27673)))); }); double x_27680 = (((-T4_27671) / 2.0) + ((T4_27671 * 0.04) * num(f3181((j_27678 + 9.0), sd_27673)))); double W8_27681 = (T4_27671 * (0.5 + (0.5 * num(f3181((j_27678 + 20.0), sd_27673)))));
(void)({ const Value t53369 = B12_27670; ({ const Value t53370[] = {Value((x_27680 + ((T4_27671 - W8_27681) * num(f3181((j_27678 + 30.0), sd_27673))))), Value(y_27679), Value(W8_27681), Value(7.4), ({ const Value t53371 = q2_27675; ({ const Value t53372[] = {Value(function(w3182, "", 1, {}, 2))}; invoke(t53371, NM(16), SITE(33492), t53372, uint32_t(1)); }); }), Value(0.0)}; invoke(t53369, NM(82), SITE(33493), t53370, uint32_t(6)); }); });
(void)({ const Value t53373 = B12_27670; ({ const Value t53374[] = {Value(((x_27680 + ((T4_27671 - W8_27681) * num(f3181((j_27678 + 30.0), sd_27673)))) + 1.0)), Value((((x_27680 + ((T4_27671 - W8_27681) * num(f3181((j_27678 + 30.0), sd_27673)))) + W8_27681) - 1.0)), Value((y_27679 + 1.0)), Value((y_27679 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_27673, Value(j_27678)), Value((equal(kind3_27672, TX(2107)) ? 0.3 : 0.6)), ((Jmod(j_27678, 3.0) == 1.0) ? G.COOL2_2681 : G.WARM18_2680)}; invoke(t53373, NM(1603), SITE(33494), t53374, uint32_t(11)); }); });
if (!equal(kind3_27672, TX(1784))) {
(void)({ const Value t53375 = B12_27670; ({ const Value t53376[] = {Value((x_27680 + ((T4_27671 - W8_27681) * num(f3181((j_27678 + 30.0), sd_27673))))), Value((y_27679 - 0.6)), Value(W8_27681), Value(1.9), add(sd_27673, Value(j_27678)), Value(0.5)}; invoke(t53375, NM(71), SITE(33495), t53376, uint32_t(6)); }); });
}
}
} }
{ double i_27683 = 0.0;
for (; (i_27683 < 4.0); (i_27683 = (i_27683 + 1.0))) {
{
double x_27684 = (((-T4_27671) / 2.0) + (T4_27671 * num(f3181((50.0 + i_27683), sd_27673))));
(void)({ const Value t53378 = B12_27670; ({ const Value t53379[] = {listed({listed({Value(x_27684), Value(0.0)}), listed({Value(x_27684), Value(120.0)})}), ({ const Value t53380 = B12_27670; ({ const Value t53381[] = {(truthy(double(i32(i_27683) & i32(1.0))) ? G.COOL2_2681 : G.WARM18_2680), Value(0.8), Value(0.3)}; invoke(t53380, NM(101), SITE(33496), t53381, uint32_t(3)); }); }), Value(0.7)}; invoke(t53378, NM(48), SITE(33497), t53379, uint32_t(3)); }); });
}
} }
if (equal(kind3_27672, TX(1784))) {
{ double i_27685 = 0.0;
for (; (i_27685 < 4.0); (i_27685 = (i_27685 + 1.0))) {
(void)({ const Value t53383 = B12_27670; ({ const Value t53384[] = {listed({listed({Value(((-T4_27671) / 2.0)), Value((20.0 + (i_27685 * 26.0)))}), listed({Value((T4_27671 / 2.0)), Value((20.0 + (i_27685 * 26.0)))})}), ({ Value t53385 = G.METAL2_2688; element(t53385, Jmod(i_27685, 3.0)); }), Value(3.0)}; invoke(t53383, NM(48), SITE(33498), t53384, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 90590
Value w3239(const Call& c) { Globals& G = *now_; (void)c;   const Value e_27985 = c.fn->held_()[0];   
return ({ const Value t54011[] = {Value(std::tan(({ Value t54013 = ({ const Value t54012[] = {e_27985, Value(0.0), Value(60.0)}; call(G.clamp4_220, undefined, t54012, uint32_t(3)); }); (num(t54013) * G.RAD8_2783); })))}; call(G.space_2787, undefined, t54011, uint32_t(1)); });
}
// function 92628
Value w3320(const Call& c) { (void)c;   Box* q2_28699 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __28700 = c[0]; Value e_28701 = c[1]; 
return listed({Value(((-24.6) + (num(e_28701) * 0.54))), Value(({ double t55602 = (0.02 + (num(q2_28699->v) * 0.035)); (t55602 + (0.012 * std::sin(num(({ double t55601 = (num(e_28701) * 0.9); add(Value(t55601), q2_28699->v); }))))); }))});
}
// function 93545
Value w3362(const Call& c) { (void)c;   const Value K_29019 = c.fn->held_()[0]; const Value L3_29031 = c.fn->held_()[1];  Value q2_29038 = c[0]; 
return ({ const Value t56236 = K_29019; ({ const Value t56237[] = {({ const Value t56238 = L3_29031; ({ const Value t56239[] = {q2_29038}; invoke(t56238, NM(267), SITE(35325), t56239, uint32_t(1)); }); }), get(L3_29031, NM(78), SITE(35326)), Value(0.14)}; invoke(t56236, NM(234), SITE(35327), t56237, uint32_t(3)); }); });
}
// wall4 95590
double f3496(Value X_30027, double H6_29987, Value a0_30010, Value b0_30011) { 
return ((f3493(X_30027, H6_29987, a0_30010, b0_30011) < 5.2) ? 0.0 : (f3493(X_30027, H6_29987, a0_30010, b0_30011) - 1.6));
}
Value w3496(const Call& c) { (void)c; const double H6_29987 = num(c.fn->held_()[0]); const Value a0_30010 = c.fn->held_()[1]; const Value b0_30011 = c.fn->held_()[2]; return Value(f3496(c[0], H6_29987, a0_30010, b0_30011)); }
// templehall 96603
Value f3583(Value K_30642, Value i_30643, Value T4_30644) { Globals& G = *now_; 
Value P14_30645 = ({ const Value t60209[] = {K_30642, T4_30644}; call(G.at6_3069, undefined, t60209, uint32_t(2)); }); Value s2_30646 = get(i_30643, NM(106), SITE(37328)); double w_30647 = (20.0 + (8.0 * num(({ const Value t60210 = T4_30644; ({ const Value t60211[] = {Value(1.0)}; invoke(t60210, NM(126), SITE(37329), t60211, uint32_t(1)); }); }))));
(void)({ const Value t60212[] = {K_30642, P14_30645, listed({listed({Value(((-w_30647) * 0.82)), Value(11.0), TX(2246)}), listed({Value((w_30647 * 0.8)), Value(10.0), TX(2293)}), listed({Value((w_30647 * 1.02)), Value(8.0), TX(2254)})}), s2_30646}; call(G.trees_3074, undefined, t60212, uint32_t(4)); });
(void)f3543(K_30642, P14_30645, 0.0, w_30647, made(SHAPE(556), {s2_30646, Value(less(({ const Value t60213 = T4_30644; ({ const Value t60214[] = {Value(2.0)}; invoke(t60213, NM(126), SITE(37330), t60214, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t60216 = listed({TX(2314), TX(2315), TX(2316), TX(2317)}); element(t60216, ({ const Value t60215[] = {s2_30646, Value(4.0)}; call(G.mod2_3016, undefined, t60215, uint32_t(2)); })); })}));
for (Walk t60217(listed({Value(((-w_30647) * 0.56)), Value((w_30647 * 0.56))})); t60217.next();) { Value a2_30649 = t60217.now();
(void)({ const Value t60218[] = {K_30642, P14_30645, a2_30649, Value(2.4)}; call(G.lantern_3063, undefined, t60218, uint32_t(4)); });
}
(void)f3584(K_30642, P14_30645, ((-w_30647) * 0.98), s2_30646);
Value t_30648 = ({ const Value t60219[] = {K_30642}; call(G.hourOf_2951, undefined, t60219, uint32_t(1)); });
if ((less(t_30648, Value(6.0), 1) && less(t_30648, Value(18.0), 0))) {
(void)({ const Value t60220[] = {K_30642, add(get(i_30643, NM(77), SITE(37331)), Value(3.0)), Value((num(get(i_30643, NM(108), SITE(37332))) - 0.4)), Value(3.0), s2_30646, Value((w_30647 * 0.6))}; call(G.crowd_3071, undefined, t60220, uint32_t(6)); });
}
return undefined;
}
Value w3583(const Call& c) { (void)c;  return Value(f3583(c[0], c[1], c[2])); }
// function 99305
Value w3641(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31168 = c.fn->held_()[0]; const Value b_31169 = c.fn->held_()[1]; const Value n3_31170 = c.fn->held_()[2]; const Value yy_31167 = c.fn->held_()[3];  Value __31172 = c[0]; Value e_31173 = c[1]; 
return listed({({ const Value t61754[] = {a2_31168, b_31169, Value((num(e_31173) / (num(n3_31170) - 1.0)))}; call(G.mix3_221, undefined, t61754, uint32_t(3)); }), yy_31167});
}
// block7 101961
double f3736(double s2_31928, Value t_31880, Value K_31884) { 
return std::floor(({ double t63265 = (s2_31928 - num(get(t_31880, NM(77), SITE(38827)))); (t63265 / num(get(K_31884, NM(293), SITE(38828)))); }));
}
// function 104978
Value w3876(const Call& c) { Globals& G = *now_; (void)c;   const Value t_32961 = c.fn->held_()[0]; const double k_32964 = num(c.fn->held_()[1]); const Value c2_32963 = c.fn->held_()[2];  Value v_32965 = c[0]; Value i_32966 = c[1]; 
return ({ const Value t64402[] = {Value(1.95), Value(({ double t64404 = (num(v_32965) * num(element(t_32961, i_32966))); (t64404 / ({ double t64403 = (k_32964 * num(element(c2_32963, i_32966))); (t64403 + ((1.0 - k_32964) * num(element(t_32961, i_32966)))); })); }))}; call(G.min10_3331, undefined, t64402, uint32_t(2)); });
}
// parkedAt 105429
Value f3914(Value w_33354, Value i_33355) { Globals& G = *now_; 
Value l_33356 = ({ const Value t64996 = G.kept8_3363; ({ const Value t64997[] = {i_33355}; invoke(t64996, NM(176), SITE(39565), t64997, uint32_t(1)); }); });
if (truthy(l_33356)) {
return l_33356;
}
(void)({ const Value t64998 = G.kept8_3363; ({ const Value t64999[] = {i_33355, (l_33356 = Value(array()))}; invoke(t64998, NM(179), SITE(39566), t64999, uint32_t(2)); }); });
if (!equal(get(i_33355, NM(56), SITE(39567)), TX(40))) {
return l_33356;
}
Value land_33357 = get(get(w_33354, NM(78), SITE(39568)), NM(583), SITE(39569)); Value kinds4_33358 = ({ const Value t65008 = ({ const Value t65007 = ({ const Value t65006 = ({ const Value t65005 = ({ Value t65001; t65001 = ({ const Value t65002 = get(w_33354, NM(78), SITE(39570)); const Value t65003 = get(t65002, NM(884), SITE(39571)); if (t65003.none()) goto L65000; ({ const Value t65004[] = {w_33354, get(i_33355, NM(77), SITE(39572))}; call(t65003, t65002, t65004, uint32_t(2)); }); }); L65000: t65001; }); !truthy(t65005) ? t65005 : get(land_33357, NM(1704), SITE(39573)); }); truthy(t65006) ? t65006 : get(land_33357, NM(1397), SITE(39574)); }); truthy(t65007) ? t65007 : listed({listed({TX(2057), Value(2.0)}), listed({TX(2255), Value(2.0)}), listed({TX(2058), Value(2.0)}), listed({TX(1959), Value(1.4)}), listed({TX(2056), Value(1.6)})}); }); ({ const Value t65009[] = {Value(function(w3915, "", 1, {}, 2))}; invoke(t65008, NM(52), SITE(39575), t65009, uint32_t(1)); }); });
double n3_33360 = 0.0; Value last4_33361 = TX(2);
for (Walk t65010(G.BAYS_3354); t65010.next();) { const Value t65011 = listOf(t65010.now()); Value b0_33364 = element(t65011, 0.0); Value b1_33365 = element(t65011, 1.0);
{ Value q2_33366 = b0_33364; double e_33367 = 0.0;
for (; ({ Value t65015 = ({ Value t65014 = q2_33366; add(t65014, Value(G.BAY3_3352)); }); less(t65015, add(b1_33365, Value(0.1)), 2); }); (void)(q2_33366 = ({ Value t65012 = q2_33366; add(t65012, Value(G.BAY3_3352)); })), (e_33367 = (e_33367 + 1.0))) {
{
if ((less(f3916(({ double t65016 = e_33367; (t65016 + (less(b0_33364, Value(0.0), 1) ? 40.0 : 0.0)); }), w_33354, i_33355), Value(0.3), 1) || (n3_33360 > 5.0))) {
continue;
}
Value k_33368 = element(({ const Value t65017[] = {kinds4_33358, f3916(({ double t65018 = (100.0 + e_33367); (t65018 + (n3_33360 * 7.0)); }), w_33354, i_33355)}; call(G.pick2_737, undefined, t65017, uint32_t(2)); }), 0.0); Value paint4_33369 = ({ Value t65021 = get(land_33357, NM(267), SITE(39576)); element(t65021, double(i32(({ Value t65020 = f3916(({ double t65019 = (200.0 + e_33367); (t65019 + (n3_33360 * 5.0)); }), w_33354, i_33355); (num(t65020) * num(lengthOf(get(land_33357, NM(267), SITE(39577)), SITE(39578)))); })) | i32(0.0))); });
if (({ Value t65022 = add(k_33368, paint4_33369); equal(t65022, last4_33361); })) {
continue;
}
(void)(last4_33361 = add(k_33368, paint4_33369));
(n3_33360 = (n3_33360 + 1.0));
(void)({ const Value t65023 = l_33356; ({ const Value t65024[] = {made(SHAPE(596), {k_33368, TX(2), Value(1.0), ({ Value t65026 = ({ Value t65025 = get(i_33355, NM(77), SITE(39579)); add(t65025, q2_33366); }); add(t65026, Value((G.BAY3_3352 / 2.0))); }), Value(21.7), Value((less(f3916((300.0 + n3_33360), w_33354, i_33355), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_33369, TX(2413), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_33360))})}; invoke(t65023, NM(2), SITE(39580), t65024, uint32_t(1)); }); });
}
} }
}
return l_33356;
}
// function 107395
Value w3951(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33543 = c.fn->held_()[0];  Value q2_33545 = c[0]; 
return Value(({ Value t65671 = ({ const Value t65670[] = {get(q2_33545, NM(222), SITE(40421)), get(q2_33545, NM(223), SITE(40422)), get(s2_33543, NM(222), SITE(40423)), get(s2_33543, NM(223), SITE(40424))}; call(G.cross3_3410, undefined, t65670, uint32_t(4)); }); less(t65671, Value((0.6 * num(get(s2_33543, NM(4), SITE(40425))))), 1); }));
}
// function 107674
Value w3999(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33578 = c.fn->held_()[0]; Box* B12_33590 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_33816 = c[0]; 
return Value(((((((!equal(q2_33816, s2_33578) && ({ Value t66111 = get(q2_33816, NM(115), SITE(40746)); less(t66111, get(s2_33578, NM(115), SITE(40747)), 1); })) && ({ Value t66113 = ({ const Value t66112[] = {get(q2_33816, NM(222), SITE(40748)), get(q2_33816, NM(223), SITE(40749)), get(s2_33578, NM(222), SITE(40750)), get(s2_33578, NM(223), SITE(40751))}; call(G.cross3_3410, undefined, t66112, uint32_t(4)); }); less(t66113, Value((less(get(s2_33578, NM(182), SITE(40753)), Value(30.0), 1) ? (0.25 * num(get(s2_33578, NM(4), SITE(40752)))) : 0.1)), 1); })) && ({ Value t66114 = get(q2_33816, NM(225), SITE(40754)); less(t66114, add(get(s2_33578, NM(224), SITE(40755)), Value(2.0)), 1); })) && ({ Value t66115 = get(q2_33816, NM(96), SITE(40756)); less(t66115, add(B12_33590->v, Value(0.2)), 0); })) && less(get(q2_33816, NM(182), SITE(40757)), Value(2.0), 1)) && !(less(get(s2_33578, NM(182), SITE(40758)), Value(20.0), 1) && ({ Value t66117 = get(q2_33816, NM(224), SITE(40759)); less(t66117, ({ Value t66116 = get(s2_33578, NM(224), SITE(40760)); add(t66116, Value((0.8 * num(get(s2_33578, NM(182), SITE(40761)))))); }), 1); }))));
}
// L3 109232
Value f4150(Value pts3_34702, double w_34703, Value col_34704, Value tone3_34688, Value c2_34683, Value m3_34686, Value x_34684, double e_34699, Value y_34685) { 
(void)({ const Value t67586 = ({ const Value t67585[] = {col_34704}; call(tone3_34688, undefined, t67585, uint32_t(1)); }); set(c2_34683, NM(158), t67586, SITE(41918)); t67586; });
(void)({ const double t67587 = Jmax(0.9, (w_34703 * num(m3_34686))); set(c2_34683, NM(162), Value(t67587), SITE(41919)); t67587; });
(void)({ const Value t67588 = c2_34683; invoke(t67588, NM(159), SITE(41920), nullptr, uint32_t(0)); });
(void)({ const Value t67589 = pts3_34702; ({ const Value t67590[] = {Value(function(w4151, "", 2, {c2_34683, x_34684, Value(e_34699), y_34685, m3_34686}, 2))}; invoke(t67589, NM(21), SITE(41921), t67590, uint32_t(1)); }); });
(void)({ const Value t67591 = c2_34683; invoke(t67591, NM(163), SITE(41922), nullptr, uint32_t(0)); });
return undefined;
}
// at14 109380
Value f4186(Value X_34874, Value o_34875, Value h4_34876, Value out10_34754, Value cache2_34759, Value sc_34752, Value S03_34756) { 
Value p_34877 = f4185(X_34874, cache2_34759, sc_34752, S03_34756, out10_34754);
return listed({({ Value t68075 = get(p_34877, NM(7), SITE(42093)); add(t68075, Value((num(get(p_34877, NM(128), SITE(42094))) * num(o_34875)))); }), add(Value(({ Value t68076 = get(p_34877, NM(200), SITE(42095)); (num(t68076) - num(get(out10_34754, NM(8), SITE(42096)))); })), h4_34876), ({ Value t68077 = get(p_34877, NM(108), SITE(42097)); add(t68077, Value((num(get(p_34877, NM(115), SITE(42098))) * num(o_34875)))); })});
}
// at14 109798
Value f4220(Value X_35152, double h4_35153, Value A3_35143, Value m3_35146, double o_35149, Value e_35148) { 
Value p_35154 = ({ const Value t68418 = get(A3_35143, NM(1430), SITE(42365)); ({ const Value t68419[] = {add(get(m3_35146, NM(77), SITE(42366)), X_35152), Value(o_35149), Value(h4_35153)}; invoke(t68418, NM(824), SITE(42367), t68419, uint32_t(3)); }); });
return listed({Value(({ Value t68420 = element(p_35154, 0.0); (num(t68420) - num(element(e_35148, 0.0))); })), Value(({ Value t68421 = element(p_35154, 1.0); (num(t68421) - num(element(e_35148, 1.0))); })), Value(({ Value t68422 = element(p_35154, 2.0); (num(t68422) - num(element(e_35148, 2.0))); }))});
}
// tile 113092
Value f4393(double q2_36156, double r_36157, Value f3_36158, Value lit6_36159, Value n3_36160, double tw_36105, double sideY_36104, double th2_36106, Value c2_36108, Value E2_36089, Value body3_36090, Value cut3_36111, double kE_36107, Box* more7_36093, Value ink_36094, Value note2_36112, Value wheels2_36114, Value wheelsF_36115, Value pipes_36116) { Globals& G = *now_; 
double x_36161 = (q2_36156 * tw_36105); double y_36162 = (sideY_36104 + (r_36157 * th2_36106));
(void)({ const Value t70501 = c2_36108; invoke(t70501, NM(31), SITE(43625), nullptr, uint32_t(0)); });
(void)({ const Value t70502 = c2_36108; ({ const Value t70503[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t70502, NM(1037), SITE(43626), t70503, uint32_t(6)); }); });
(void)({ const Value t70504 = c2_36108; invoke(t70504, NM(159), SITE(43627), nullptr, uint32_t(0)); });
(void)({ const Value t70505 = c2_36108; ({ const Value t70506[] = {Value(x_36161), Value(y_36162), Value(tw_36105), Value(th2_36106)}; invoke(t70505, NM(214), SITE(43628), t70506, uint32_t(4)); }); });
(void)({ const Value t70507 = c2_36108; invoke(t70507, NM(290), SITE(43629), nullptr, uint32_t(0)); });
if (!truthy(get(E2_36089, NM(634), SITE(43630)))) {
{
(void)({ const Value t70511 = ({ const Value t70508[] = {({ const Value t70509 = body3_36090; ({ const Value t70510[] = {Value(function(w4394, "", 1, {}, 2))}; invoke(t70509, NM(16), SITE(43631), t70510, uint32_t(1)); }); })}; call(G.css5_3616, undefined, t70508, uint32_t(1)); }); set(c2_36108, NM(25), t70511, SITE(43632)); t70511; });
if (!truthy(cut3_36111)) {
(void)({ const Value t70512 = c2_36108; ({ const Value t70513[] = {Value(x_36161), Value(y_36162), Value(tw_36105), Value(th2_36106)}; invoke(t70512, NM(44), SITE(43633), t70513, uint32_t(4)); }); });
} else {
{
(void)({ const Value t70514 = c2_36108; invoke(t70514, NM(159), SITE(43634), nullptr, uint32_t(0)); });
Value s2_36167 = get(E2_36089, NM(1785), SITE(43635)); Value l_36168 = ({ Arr* t70515 = array(2); t70515->push(listed({add(element(element(s2_36167, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_36167, 0.0), 1.0)) - 3.0))})); spread(t70515, ({ const Value t70516 = s2_36167; ({ const Value t70517[] = {Value(function(w4397, "", 2, {s2_36167}, 2))}; invoke(t70516, NM(16), SITE(43636), t70517, uint32_t(1)); }); })); Value{t70515}; });
(void)({ const Value t70518 = l_36168; ({ const Value t70519[] = {Value(function(w4398, "", 2, {c2_36108, Value(x_36161), Value(tw_36105), Value(kE_36107), Value(y_36162), Value(th2_36106)}, 2))}; invoke(t70518, NM(21), SITE(43637), t70519, uint32_t(1)); }); });
for (Walk t70520(({ const Value t70523 = ({ const Value t70522 = l_36168; invoke(t70522, NM(211), SITE(43638), nullptr, uint32_t(0)); }); invoke(t70523, NM(201), SITE(43639), nullptr, uint32_t(0)); })); t70520.next();) { const Value t70521 = listOf(t70520.now()); Value a2_36177 = element(t70521, 0.0); Value b_36178 = element(t70521, 1.0);
(void)({ const Value t70524 = c2_36108; ({ const Value t70525[] = {Value(f4395(Value((-num(a2_36177))), x_36161, tw_36105, kE_36107)), Value(f4396(b_36178, y_36162, th2_36106, kE_36107))}; invoke(t70524, NM(165), SITE(43640), t70525, uint32_t(2)); }); });
}
(void)({ const Value t70526 = c2_36108; invoke(t70526, NM(164), SITE(43641), nullptr, uint32_t(0)); });
(void)({ const Value t70527 = c2_36108; invoke(t70527, NM(161), SITE(43642), nullptr, uint32_t(0)); });
(void)({ const Value t70528 = c2_36108; invoke(t70528, NM(159), SITE(43643), nullptr, uint32_t(0)); });
(void)({ const Value t70529 = c2_36108; ({ const Value t70530[] = {Value(x_36161), Value(y_36162), Value(tw_36105), Value(th2_36106)}; invoke(t70529, NM(214), SITE(43644), t70530, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t70531 = c2_36108; ({ const Value t70532[] = {Value(kE_36107), Value(0.0), Value(0.0), Value((-kE_36107)), Value((x_36161 + (tw_36105 / 2.0))), Value(((y_36162 + th2_36106) - 2.0))}; invoke(t70531, NM(1037), SITE(43645), t70532, uint32_t(6)); }); });
Value P14_36163 = ({ const Value t70533[] = {c2_36108, ({ Obj* t70534 = object(7); copyInto(t70534, more7_36093->v); t70534->put(NM(6), body3_36090); t70534->put(NM(1054), ink_36094); t70534->put(NM(204), lit6_36159); t70534->put(NM(476), n3_36160); t70534->put(NM(976), Value(1.0)); t70534->put(NM(534), Value((r_36157 == 0.0))); Value{t70534}; })}; construct(G.Pen3_3611, t70533, uint32_t(2)); });
if (truthy(n3_36160)) {
{
Value o_36179 = ({ const Value t70535 = get(P14_36163, NM(539), SITE(43646)); ({ const Value t70536[] = {P14_36163}; invoke(t70535, NM(1792), SITE(43647), t70536, uint32_t(1)); }); }); Value l_36180 = (equal(n3_36160, note2_36112) ? wheels2_36114 : wheelsF_36115);
(void)({ const Value t70537 = Value(function(w4399, "", 0, {l_36180, o_36179}, 2)); set(P14_36163, NM(539), t70537, SITE(43648)); t70537; });
if (equal(n3_36160, note2_36112)) {
{
Value t_36182 = ({ const Value t70538 = get(P14_36163, NM(740), SITE(43649)); ({ const Value t70539[] = {P14_36163}; invoke(t70538, NM(1792), SITE(43650), t70539, uint32_t(1)); }); });
(void)({ const Value t70540 = Value(function(w4400, "", 3, {pipes_36116, t_36182}, 2)); set(P14_36163, NM(740), t70540, SITE(43651)); t70540; });
}
}
}
}
(void)({ const Value t70541 = f3_36158; ({ const Value t70542[] = {E2_36089, P14_36163}; invoke(t70541, NM(226), SITE(43652), t70542, uint32_t(2)); }); });
(void)({ const Value t70543 = c2_36108; invoke(t70543, NM(38), SITE(43653), nullptr, uint32_t(0)); });
return undefined;
}
// function 113240
Value w4412(const Call& c) { (void)c;   const double n3_36239 = num(c.fn->held_()[0]); Box* a2_36240 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_36259 = c[0]; Value i_36260 = c[1]; 
double r_36261 = Jmin(Jmin(9.0, num(i_36260)), (n3_36239 - num(i_36260)));
double s2_36262 = 0.0; double g_36263 = 0.0;
{ double e_36264 = (-r_36261);
for (; (e_36264 <= r_36261); (e_36264 = (e_36264 + 1.0))) {
{
double q2_36265 = ((r_36261 + 1.0) - std::fabs(e_36264));
(void)(s2_36262 = ({ double t70613 = s2_36262; (t70613 + (q2_36265 * num(({ Value t70612 = a2_36240->v; element(t70612, add(i_36260, Value(e_36264))); })))); }));
(void)(g_36263 = (g_36263 + q2_36265));
}
} }
return Value(({ double t70614 = s2_36262; (t70614 / g_36263); }));
}
// function 113360
Value w4439(const Call& c) { (void)c;   const double z_36422 = num(c.fn->held_()[0]); const double y_36423 = num(c.fn->held_()[1]);  Value a2_36424 = c[0]; 
return Value(({ double t70730 = ({ double t70729 = (z_36422 - num(get(a2_36424, NM(7), SITE(43732)))); Jhypot(t70729, (y_36423 - num(get(a2_36424, NM(126), SITE(43733))))); }); less(Value(t70730), add(get(a2_36424, NM(126), SITE(43734)), Value(5.0)), 0); }));
}
// patch5 113419
Value f4453(Value poly2_36487, Value what_36488, Value sx_36489, Value own__36490, Value E2_36089, Box* trim_36091, Value bay4_36337, Value Hd_36119, double zH_36121, Value uH_36126, Value put6_36140, Value V3_36139, Value len2_36101, double kS_36103, double S37_36095, double sideY_36104, double TT_36097, double tw_36105, double kE_36107, double th2_36106) { 
if (!truthy(poly2_36487)) {
return undefined;
}
double s2_36491 = Jsign(num(sx_36489));
Value k_36492 = Value(0.0); Value f3_36493 = undefined; double mode_36494 = 0.0;
if (equal(what_36488, Value(3.0))) {
(void)(f3_36493 = Value(function(w4454, "f3", 1, {Value(kS_36103), Value(S37_36095), Value(sideY_36104), Value(TT_36097)}, 2)));
} else {
if (equal(what_36488, Value(1.0))) {
{
(void)(f3_36493 = Value(function(w4455, "f3", 1, {Value(tw_36105), Value(kE_36107), Value(S37_36095), Value(sideY_36104), Value(th2_36106), Value(TT_36097)}, 2)));
(void)(mode_36494 = 1.0);
}
} else {
if (equal(what_36488, Value(2.0))) {
{
(void)(f3_36493 = Value(function(w4456, "f3", 1, {Value(tw_36105), Value(kE_36107), Value(S37_36095), Value(sideY_36104), Value(th2_36106), Value(TT_36097)}, 2)));
(void)(mode_36494 = 2.0);
}
} else {
{
Value z_36498 = ({ const Value t70819 = poly2_36487; ({ const Value t70820[] = {Value(function(w4457, "", 1, {}, 2))}; invoke(t70819, NM(16), SITE(43765), t70820, uint32_t(1)); }); }); double zm_36499 = (num(({ Value t70825 = ({ const Value t70821 = global(NM(14), SITE(43766)); ({ Arr* t70822 = array(1); spread(t70822, z_36498); const Value t70822r = invoke(t70821, NM(287), SITE(43767), t70822->a, uint32_t(t70822->n)); keep(t70822); t70822r; }); }); add(t70825, ({ const Value t70823 = global(NM(14), SITE(43768)); ({ Arr* t70824 = array(1); spread(t70824, z_36498); const Value t70824r = invoke(t70823, NM(288), SITE(43769), t70824->a, uint32_t(t70824->n)); keep(t70824); t70824r; }); })); })) / 2.0); double y_36500 = ({ Value t70828 = ({ const Value t70826 = poly2_36487; ({ const Value t70827[] = {Value(function(w4458, "", 2, {}, 2)), Value(0.0)}; invoke(t70826, NM(498), SITE(43770), t70827, uint32_t(2)); }); }); (num(t70828) / num(lengthOf(poly2_36487, SITE(43771)))); });
(void)(k_36492 = ({ const Value t70833 = own__36490; truthy(t70833) ? t70833 : Value((less(Value(y_36500), ({ const Value t70832 = get(E2_36089, NM(268), SITE(43774)); truthy(t70832) ? t70832 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t70831 = trim_36091->v; !truthy(t70831) ? t70831 : Value(less(Value(y_36500), ({ const Value t70830 = ({ const Value t70829 = get(E2_36089, NM(497), SITE(43772)); truthy(t70829) ? t70829 : get(E2_36089, NM(652), SITE(43773)); }); truthy(t70830) ? t70830 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_36493 = Value(function(w4459, "f3", 0, {}, 2)));
if (truthy(({ const Value t70835 = ({ const Value t70834 = bay4_36337; !truthy(t70834) ? t70834 : Value((zm_36499 > (num(element(bay4_36337, 0.0)) - 2.0))); }); !truthy(t70835) ? t70835 : Value(less(Value(zm_36499), element(bay4_36337, 1.0), 0)); }))) {
(void)(k_36492 = Value(4.0));
}
if (truthy(({ const Value t70839 = ({ const Value t70836 = Hd_36119; !truthy(t70836) ? t70836 : Value(less(k_36492, Value(3.0), 0)); }); !truthy(t70839) ? t70839 : Value(less(({ const Value t70837 = global(NM(14), SITE(43775)); ({ Arr* t70838 = array(1); spread(t70838, z_36498); const Value t70838r = invoke(t70837, NM(287), SITE(43776), t70838->a, uint32_t(t70838->n)); keep(t70838); t70838r; }); }), Value((zH_36121 - 4.0)), 1)); }))) {
{
(void)(k_36492 = Value((truthy(({ const Value t70842 = trim_36091->v; !truthy(t70842) ? t70842 : Value(less(Value(y_36500), (truthy(({ const Value t70841 = get(get(E2_36089, NM(1277), SITE(43780)), NM(497), SITE(43781)); !truthy(t70841) ? t70841 : Value(less(element(get(element(poly2_36487, 0.0), NM(115), SITE(43782)), 1.0), Value(0.45), 1)); })) ? get(get(E2_36089, NM(1277), SITE(43777)), NM(497), SITE(43778)) : ({ const Value t70840 = get(E2_36089, NM(497), SITE(43779)); truthy(t70840) ? t70840 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_36493 = uH_36126);
}
}
}
}
}
}
{ double i_36504 = 1.0;
for (; ({ double t70844 = i_36504; (t70844 < (num(lengthOf(poly2_36487, SITE(43783))) - 1.0)); }); (i_36504 = (i_36504 + 1.0))) {
for (Walk t70845(((s2_36491 > 0.0) ? listed({element(poly2_36487, 0.0), element(poly2_36487, i_36504), element(poly2_36487, (i_36504 + 1.0))}) : listed({element(poly2_36487, (i_36504 + 1.0)), element(poly2_36487, i_36504), element(poly2_36487, 0.0)}))); t70845.next();) { Value q2_36505 = t70845.now();
(void)({ Value t70847 = get(q2_36505, NM(221), SITE(43784)); Value t70848 = ({ const Value t70846[] = {get(q2_36505, NM(221), SITE(43785))}; call(f3_36493, undefined, t70846, uint32_t(1)); }); Value t70849 = k_36492; double t70850 = mode_36494; f4420(t70847, t70848, t70849, Value(t70850), get(q2_36505, NM(115), SITE(43786)), V3_36139, len2_36101); });
}
} }
return undefined;
}
// top 113799
Value w4538(const Call& c) { (void)c;   const Value Ol_36109 = c.fn->held_()[0]; const double h4_36100 = num(c.fn->held_()[1]); const Value len2_36101 = c.fn->held_()[2];  Value z_37016 = c[0]; 
return (truthy(Ol_36109) ? f4404(z_37016, Ol_36109, len2_36101) : Value(h4_36100));
}
// P14 137137
Value w4693(const Call& c) { (void)c;   const Value B12_37829 = c.fn->held_()[0]; const double turn5_37833 = num(c.fn->held_()[1]); const Value cx_37832 = c.fn->held_()[2]; const Value f3_37830 = c.fn->held_()[3]; const Value box10_37827 = c.fn->held_()[4]; const Value hy2_37831 = c.fn->held_()[5];  Value X_37842 = c[0]; Value h4_37843 = c[1]; Value z_37844 = c[2]; 
double Z6_37845 = Jmax(0.12, num(z_37844)); Value a2_37846 = add(X_37842, Value(((num(z_37844) - (num(get(B12_37829, NM(53), SITE(45076))) * 0.55)) * turn5_37833)));
return listed({add(cx_37832, Value(((num(a2_37846) / Z6_37845) * num(f3_37830)))), ({ Value t73239 = add(get(box10_37827, NM(8), SITE(45077)), hy2_37831); add(t73239, Value((((num(get(B12_37829, NM(632), SITE(45078))) - num(h4_37843)) / Z6_37845) * num(f3_37830)))); })});
}
// function 153015
Value w4994(const Call& c) { (void)c;     Value l_39237 = c[0]; 
return get(l_39237, NM(115), SITE(47514));
}
// function 155294
Value w5151(const Call& c) { (void)c;     Value c2_39815 = c[0]; 
return Value(!truthy(get(c2_39815, NM(2082), SITE(49857))));
}
// function 155411
Value w5165(const Call& c) { (void)c;   const Value s2_39836 = c.fn->held_()[0];  Value c2_39851 = c[0]; 
return ({ Value t78707 = get(s2_39836, NM(2026), SITE(50015)); ({ const Value t78706 = Value(object()); put(t78707, c2_39851, t78706); t78706; }); });
}
// function 155527
Value w5202(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39873 = c.fn->held_()[0];  Value d_39925 = c[0]; 
return glue({TX(3655), ({ const Value t78992[] = {({ const Value t78993 = global(NM(14), SITE(50270)); ({ Arr* t78994 = array(1); spread(t78994, ({ const Value t78995[] = {car3_39873, d_39925}; call(G.lastRuns_4706, undefined, t78995, uint32_t(2)); })); const Value t78994r = invoke(t78993, NM(287), SITE(50271), t78994->a, uint32_t(t78994->n)); keep(t78994); t78994r; }); })}; call(G.sec5_4601, undefined, t78992, uint32_t(1)); }), TX(3656), element(G.OVER3_4708, d_39925), TX(2794)});
}
// function 156258
Value w5226(const Call& c) { (void)c;   const Value i_39964 = c.fn->held_()[0]; const Value A3_39967 = c.fn->held_()[1]; const double S37_39968 = num(c.fn->held_()[2]); const Value coat3_39965 = c.fn->held_()[3];  Value p3_40011 = c[0]; 
return ({ const Value t79285 = p3_40011; ({ const Value t79286[] = {i_39964, Value(((-num(get(({ const Value t79287 = get(A3_39967, NM(580), SITE(50496)); ({ const Value t79288[] = {Value((-1.0))}; invoke(t79287, NM(53), SITE(50497), t79288, uint32_t(1)); }); }), NM(7), SITE(50498)))) * S37_39968)), Value(((-num(get(({ const Value t79289 = get(A3_39967, NM(580), SITE(50499)); ({ const Value t79290[] = {Value((-1.0))}; invoke(t79289, NM(53), SITE(50500), t79290, uint32_t(1)); }); }), NM(126), SITE(50501)))) * S37_39968)), Value(S37_39968), made(SHAPE(828), {coat3_39965, Value((num(lengthOf(get(A3_39967, NM(580), SITE(50502)), SITE(50503))) - 1.0))})}; invoke(t79285, NM(928), SITE(50504), t79286, uint32_t(5)); }); });
}
// function 157152
Value w5311(const Call& c) { (void)c;   const Value s2_40324 = c.fn->held_()[0];  Value p2_40340 = c[0]; 
(void)({ const Value t79946 = p2_40340; ({ const Value t79947[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2619), Value(1.0), Value(0.02)}; invoke(t79946, NM(126), SITE(50926), t79947, uint32_t(7)); }); });
(void)({ const Value t79948 = p2_40340; ({ const Value t79949[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3902), Value(1.0), Value(0.02)}; invoke(t79948, NM(126), SITE(50927), t79949, uint32_t(7)); }); });
(void)({ const Value t79950 = p2_40340; ({ const Value t79951[] = {TX(3903), Value(0.31), Value(0.335), Value(0.066), TX(265)}; invoke(t79950, NM(122), SITE(50928), t79951, uint32_t(5)); }); });
(void)({ const Value t79952 = p2_40340; ({ const Value t79953[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2622), Value(1.0), Value(0.01)}; invoke(t79952, NM(126), SITE(50929), t79953, uint32_t(7)); }); });
(void)({ const Value t79954 = p2_40340; ({ const Value t79955[] = {Value(toStr(({ const Value t79956 = get(s2_40324, NM(2179), SITE(50930)); !t79956.none() ? t79956 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3904)}; invoke(t79954, NM(122), SITE(50931), t79955, uint32_t(5)); }); });
return undefined;
}
// at 160923
Value w5618(const Call& c) { Globals& G = *now_; (void)c;   const double t0_41319 = num(c.fn->held_()[0]); const double t1_41320 = num(c.fn->held_()[1]); const Value X_41318 = c.fn->held_()[2]; const Value G16_41317 = c.fn->held_()[3]; const Value d_41315 = c.fn->held_()[4]; const Value f3_41322 = c.fn->held_()[5];  Value t_41325 = c[0]; 
bool run9_41326 = less(t_41325, Value(0.6), 1); double down5_41327 = ({ double t82689 = (Jpow(num(({ const Value t82687[] = {Value(((num(t_41325) - t0_41319) / (t1_41320 - t0_41319)))}; call(G.clamp38_5079, undefined, t82687, uint32_t(1)); })), 2.0) * 0.85); (t82689 + (0.15 * num(({ const Value t82688[] = {t_41325, Value((t0_41319 - 0.4)), Value(t0_41319)}; call(G.S19_5083, undefined, t82688, uint32_t(3)); })))); }); double bump3_41328 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_41325) - t1_41320) - 0.1)) * 10.0))) * 0.012); Value a2_41329 = ({ const Value t82690[] = {Value((-0.05)), Value(G.CHIN_5104), Value(down5_41327)}; call(G.mix25_5078, undefined, t82690, uint32_t(3)); }); Value y_41330 = ({ Value t82691 = listed({listed({Value(0.0), X_41318, TX(762)}), listed({Value(t0_41319), X_41318, TX(926)}), listed({Value(9.6), X_41318, TX(61)}), listed({Value(10.4), Value((num(X_41318) - 0.5)), TX(788)}), listed({Value(12.0), Value((num(X_41318) - 0.5)), TX(61)}), listed({Value(13.3), Value((num(get(G16_41317, NM(128), SITE(52374))) - 0.1)), TX(4357)}), listed({Value(14.6), Value((num(get(G16_41317, NM(128), SITE(52375))) - 0.1)), TX(792)})}); f5320(t_41325, TX(2873), t82691, made(SHAPE(183), {Value((-1.0))})); }); Value z_41331 = ({ Value t82692 = listed({listed({Value(0.0), add(X_41318, Value(0.85)), TX(941)}), listed({Value((t0_41319 + 0.4)), add(X_41318, Value(0.85)), TX(682)}), listed({Value(8.6), add(X_41318, Value(0.85)), TX(762)})}); f5320(t_41325, TX(2769), t82692, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(894), {made(SHAPE(895), {Value(true), Value(run9_41326), add(a2_41329, Value(bump3_41328)), Value((run9_41326 ? (0.014 * std::sin((num(t_41325) * 34.0))) : 0.0))}), listed({z_41331, y_41330}), listed({({ const Value t82693[] = {d_41315, G16_41317, add(a2_41329, Value(bump3_41328)), Value(0.0), Value((run9_41326 ? (0.01 * std::sin((num(t_41325) * 34.0))) : 0.0))}; call(G.ghost_5108, undefined, t82693, uint32_t(5)); })}), made(SHAPE(896), {Value(Jmin(num(t_41325), 12.4)), Value(Jmax(0.0, (num(t_41325) - 11.85))), ({ const Value t82694[] = {t_41325, Value(7.0), Value(9.0)}; call(G.S19_5083, undefined, t82694, uint32_t(3)); })}), made(SHAPE(897), {Value(less(t_41325, Value(12.4), 3))}), Value(function(w5619, "fx", 3, {Value(run9_41326), G16_41317, d_41315, t_41325, Value(t1_41320)}, 2)), listed({Value(function(w5620, "", 1, {t_41325, Value(t1_41320), G16_41317, f3_41322}, 2))})});
}
// function 164837
Value w5976(const Call& c) { (void)c;   const Value f3_42683 = c.fn->held_()[0];  Value o_42689 = c[0]; 
return Value(({ Value t85075 = get(o_42689, NM(49), SITE(54039)); equal(t85075, get(f3_42683, NM(49), SITE(54040))); }));
}
// tryOut 172694
Value f6028() { Globals& G = *now_; 
(void)f6027(undefined);
if (truthy(({ const bool t85739 = (!truthy(get(G.S36_5579, NM(2332), SITE(54649))) || !truthy(get(G.S36_5579, NM(2333), SITE(54650)))); t85739 ? Value(t85739) : get(G.S36_5579, NM(1781), SITE(54651)); }))) {
return undefined;
}
Value t0_42903 = ({ const Value t85740 = global(NM(1026), SITE(54652)); invoke(t85740, NM(937), SITE(54653), nullptr, uint32_t(0)); });
Box* ran2_42904 = box(Value(0.0)); Box* key7_42905 = box(Value(false));
(void)({ const Value t85741 = G.host3_5560; ({ const Value t85742[] = {TX(2662), made(SHAPE(61), {Value(true)})}; invoke(t85741, NM(2313), SITE(54654), t85742, uint32_t(2)); }); });
(void)({ const Value t85743 = G.host3_5560; ({ const Value t85744[] = {TX(2725), made(SHAPE(1048), {Value(72.0), Value(0.0)})}; invoke(t85743, NM(2313), SITE(54655), t85744, uint32_t(2)); }); });
(void)(G.trial_5607 = ({ const Value t85745[] = {Value(function(w6029, "", 0, {t0_42903, Value(reinterpret_cast<uint64_t>(ran2_42904), 0), Value(reinterpret_cast<uint64_t>(key7_42905), 0)}, 2)), Value(60.0)}; call(global(NM(2334), SITE(54656)), undefined, t85745, uint32_t(2)); }));
return undefined;
}
// wear 750
Value w6210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_43468 = restArgs(c, 0); 
(void)({ Arr* t88129 = array(1); spread(t88129, a2_43468); const Value t88129r = call(G.wear_72, undefined, t88129->a, uint32_t(t88129->n)); keep(t88129); t88129r; });
return undefined;
}
// function 911
Value w6227(const Call& c) { Globals& G = *now_; (void)c;   const double base10_43577 = num(c.fn->held_()[0]); const Value w_43572 = c.fn->held_()[1]; const bool two7_43574 = truthy(c.fn->held_()[2]); const Value h4_43573 = c.fn->held_()[3];  Value q2_43585 = c[0]; 
(void)({ const Value t88410 = get(G.C_30, NM(48), SITE(57463)); set(q2_43585, NM(25), t88410, SITE(57464)); t88410; });
(void)({ const Value t88411 = q2_43585; ({ const Value t88412[] = {Value(0.0), Value(base10_43577), w_43572, Value(1.0)}; invoke(t88411, NM(44), SITE(57465), t88412, uint32_t(4)); }); });
Value marks5_43586 = (two7_43574 ? listed({listed({Value(0.0), TX(2717)}), listed({Value(0.5), TX(5107)}), listed({Value(1.0), TX(2717)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two7_43574) {
(void)({ const Value t88413 = listed({TX(5108), TX(5109), TX(2662), TX(3924)}); ({ const Value t88414[] = {Value(function(w6228, "", 2, {q2_43585, w_43572, h4_43573}, 2))}; invoke(t88413, NM(21), SITE(57466), t88414, uint32_t(1)); }); });
}
for (Walk t88415(marks5_43586); t88415.next();) { const Value t88416 = listOf(t88415.now()); Value f3_43589 = element(t88416, 0.0); Value n4_43590 = element(t88416, 1.0);
{
(void)({ const Value t88417 = TX(1485); set(q2_43585, NM(25), t88417, SITE(57467)); t88417; });
if (truthy(({ const Value t88418 = f3_43589; !truthy(t88418) ? t88418 : Value(less(f3_43589, Value(1.0), 0)); }))) {
(void)({ const Value t88419 = q2_43585; ({ const Value t88420[] = {Value((num(w_43572) * num(f3_43589))), Value(0.0), Value(1.0), Value(base10_43577)}; invoke(t88419, NM(44), SITE(57468), t88420, uint32_t(4)); }); });
}
(void)({ const Value t88421[] = {q2_43585, n4_43590, ({ const Value t88422[] = {Value(({ double t88423 = (num(f3_43589) * num(w_43572)); (t88423 + (truthy(f3_43589) ? 0.0 : 0.0)); })), Value(0.0), w_43572}; call(G.clamp_34, undefined, t88422, uint32_t(3)); }), Value((num(h4_43573) - 5.0)), Value(11.0), get(G.C_30, NM(250), SITE(57469)), (equal(f3_43589, Value(0.0)) ? TX(12) : (equal(f3_43589, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_52, undefined, t88421, uint32_t(7)); });
}
}
return undefined;
}
// draw 957
Value w6236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43605 = c[0]; 
Value x_43606 = ({ const Value t88450 = get(self, NM(77), SITE(57499)); invoke(t88450, NM(1186), SITE(57500), nullptr, uint32_t(0)); });
if ((!truthy(x_43606) || !truthy(get(self, NM(2473), SITE(57501))))) {
return undefined;
}
const Value t88451 = get(self, NM(77), SITE(57502)); needObject(t88451); Value w_43607 = get(t88451, NM(4), SITE(57503)); Value h4_43608 = get(t88451, NM(182), SITE(57504)); double foot8_43609 = 16.0; double H6_43610 = ((num(h4_43608) - foot8_43609) / 2.0); Value X_43611 = Value(function(w6237, "X", 1, {w_43607, self}, 2)); Value hi_43612 = ({ const Value t88452 = get(self, NM(2307), SITE(57505)); truthy(t88452) ? t88452 : get(self, NM(2473), SITE(57506)); }); Value best2_43613 = ({ const Value t88457 = ({ Value t88454; t88454 = ({ const Value t88455 = get(self, NM(336), SITE(57507)); if (t88455.none()) goto L88453; get(t88455, NM(2001), SITE(57508)); }); L88453: t88454; }); truthy(t88457) ? t88457 : ({ const Value t88456[] = {hi_43612}; call(G.peaks_49, undefined, t88456, uint32_t(1)); }); }); Value key7_43614 = ({ const Value t88461 = ({ const Value t88459 = ({ const Value t88458 = best2_43613; invoke(t88458, NM(634), SITE(57509), nullptr, uint32_t(0)); }); ({ const Value t88460[] = {get(global(NM(14), SITE(57510)), NM(15), SITE(57511))}; invoke(t88459, NM(16), SITE(57512), t88460, uint32_t(1)); }); }); invoke(t88461, NM(17), SITE(57513), nullptr, uint32_t(0)); });
if (!equal(key7_43614, get(self, NM(193), SITE(57514)))) {
{
(void)({ const Value t88462 = key7_43614; set(self, NM(193), t88462, SITE(57515)); t88462; });
(void)({ const bool t88463 = true; set(get(self, NM(77), SITE(57516)), NM(2358), Value(t88463), SITE(57517)); t88463; });
}
}
(void)({ const Value t88464 = get(self, NM(77), SITE(57518)); ({ const Value t88465[] = {Value(function(w6238, "", 1, {X_43611, h4_43608, Value(foot8_43609), w_43607, Value(H6_43610), hi_43612, best2_43613, self}, 2))}; invoke(t88464, NM(2466), SITE(57519), t88465, uint32_t(1)); }); });
Value S37_43615 = get(self, NM(336), SITE(57520));
if (truthy(S37_43615)) {
for (Walk t88466(listed({listed({get(S37_43615, NM(1269), SITE(57521)), TX(5110), Value(1.4)}), listed({get(S37_43615, NM(2189), SITE(57522)), get(G.C_30, NM(37), SITE(57523)), Value(1.8)})})); t88466.next();) { const Value t88467 = listOf(t88466.now()); Value l_43639 = element(t88467, 0.0); Value c2_43640 = element(t88467, 1.0); Value lw_43641 = element(t88467, 2.0);
{ Box* k_43642 = box(Value(0.0));
for (bool t88468 = false;; t88468 = true) { if (t88468) { k_43642 = box(k_43642->v); (k_43642->v = Value((num(k_43642->v) + 1.0)));
 } if (!less(k_43642->v, Value(2.0), 0)) break;
{
double y02_43643 = (H6_43610 * num(add(k_43642->v, Value(1.0))));
(void)({ const Value t88469 = c2_43640; set(x_43606, NM(158), t88469, SITE(57524)); t88469; });
(void)({ const Value t88470 = lw_43641; set(x_43606, NM(162), t88470, SITE(57525)); t88470; });
(void)({ const Value t88471 = TX(82); set(x_43606, NM(156), t88471, SITE(57526)); t88471; });
(void)({ const Value t88472 = x_43606; invoke(t88472, NM(159), SITE(57527), nullptr, uint32_t(0)); });
Box* on13_43644 = box(Value(false));
(void)({ const Value t88474 = ({ const Value t88473[] = {l_43639}; call(G.evened_50, undefined, t88473, uint32_t(1)); }); ({ const Value t88475[] = {Value(function(w6245, "", 2, {Value(reinterpret_cast<uint64_t>(k_43642), 0), X_43611, Value(y02_43643), Value(H6_43610), Value(reinterpret_cast<uint64_t>(on13_43644), 0), x_43606, self}, 2))}; invoke(t88474, NM(21), SITE(57528), t88475, uint32_t(1)); }); });
(void)({ const Value t88476 = x_43606; invoke(t88476, NM(163), SITE(57529), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t88477 = t_43605; !truthy(t88477) ? t88477 : Value(less(get(t_43605, NM(0), SITE(57530)), Value(200.0), 1)); }))) {
(void)({ const Value t88478 = listed({Value(Jmax(0.0, num(get(t_43605, NM(1836), SITE(57531))))), Value(Jmax(0.0, num(get(t_43605, NM(1), SITE(57532)))))}); ({ const Value t88479[] = {Value(function(w6246, "", 2, {Value(H6_43610), w_43607, X_43611, t_43605, x_43606, self}, 2))}; invoke(t88478, NM(21), SITE(57533), t88479, uint32_t(1)); }); });
}
return undefined;
}
// back 1860
Value w6319(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43695 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value TAU87_43692 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4]; const Value figured_43712 = c.fn->held_()[5]; const Value LEAN0_43702 = c.fn->held_()[6];  Value p_44125 = c[0]; Value S37_44126 = c[1]; Value D9_44127 = c[2]; 
Value x_44128 = get(p_44125, NM(7), SITE(58282)); Value W8_44129 = TX(5437);
(void)({ const Value t89711 = p_44125; ({ const Value t89712[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t89713 = p_44125; ({ const Value t89714[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5327), TX(5438), TX(5439)}; invoke(t89713, NM(1060), SITE(58283), t89714, uint32_t(7)); }); }), TX(5178), Value(1.4)}; invoke(t89711, NM(278), SITE(58284), t89712, uint32_t(5)); }); });
for (Walk t89715(listed({Value((-70.0)), Value(70.0)})); t89715.next();) { Value X_44130 = t89715.now();
{
(void)({ const Value t89716 = p_44125; ({ const Value t89717[] = {X_44130, Value((-30.0)), Value(68.0), TX(4541)}; invoke(t89716, NM(231), SITE(58285), t89717, uint32_t(4)); }); });
(void)({ const Value t89718 = p_44125; ({ const Value t89719[] = {X_44130, Value((-30.0)), Value(66.6), Value(2.0), TX(5440)}; invoke(t89718, NM(47), SITE(58286), t89719, uint32_t(5)); }); });
(void)({ const Value t89720 = p_44125; ({ const Value t89721[] = {X_44130, Value((-30.0)), Value(63.0), TX(5441), TX(5161)}; invoke(t89720, NM(680), SITE(58287), t89721, uint32_t(5)); }); });
}
}
(void)({ const Value t89722 = p_44125; ({ const Value t89723[] = {S37_44126, Value(59.0), made(SHAPE(1107), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W8_44129, W8_44129, TX(5442)}), TX(5164)})}; invoke(t89722, NM(2504), SITE(58288), t89723, uint32_t(3)); }); });
(void)({ const Value t89724 = p_44125; ({ const Value t89725[] = {S37_44126, get(S37_44126, NM(1095), SITE(58289)), get(S37_44126, NM(288), SITE(58290)), Value(47.5), Value(7.0), TX(5443)}; invoke(t89724, NM(899), SITE(58291), t89725, uint32_t(6)); }); });
(void)({ const Value t89726 = p_44125; ({ const Value t89727[] = {S37_44126, Value(42.6), Value(9.6), W8_44129, made(SHAPE(1108), {DIN3_43695, TX(5165)})}; invoke(t89726, NM(2505), SITE(58292), t89727, uint32_t(5)); }); });
(void)({ const Value t89728 = p_44125; ({ const Value t89729[] = {add(TX(5414), get(S37_44126, NM(2506), SITE(58293))), Value(70.0), Value((-48.0)), Value(6.6), TX(5167), made(SHAPE(1111), {Value(40.0)})}; invoke(t89728, NM(593), SITE(58294), t89729, uint32_t(6)); }); });
(void)f6266(p_44125, (-70.0), (-30.0), 59.0, f6255(D9_44127, TOP13_43704, bodyOf3_43694), undefined, figured_43712, LEAN0_43702, U2_43693);
(void)({ const Value t89730 = p_44125; ({ const Value t89731[] = {get(U2_43693, NM(115), SITE(58295)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5167)}; invoke(t89730, NM(593), SITE(58296), t89731, uint32_t(5)); }); });
(void)({ const Value t89732 = p_44125; ({ const Value t89733[] = {Value(70.0), Value(6.0), Value(17.5), TX(5332)}; invoke(t89732, NM(231), SITE(58297), t89733, uint32_t(4)); }); });
(void)({ const Value t89734 = p_44125; ({ const Value t89735[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5444)}; invoke(t89734, NM(47), SITE(58298), t89735, uint32_t(5)); }); });
{ double i_44131 = 0.0;
for (; (i_44131 < 12.0); (i_44131 = (i_44131 + 1.0))) {
{
double a2_44132 = ((i_44131 * num(TAU87_43692)) / 12.0); double c2_44133 = std::cos(a2_44132); double t_44134 = std::sin(a2_44132);
(void)({ const Value t89737 = p_44125; ({ const Value t89738[] = {W8_44129, Value((truthy(Jmod(i_44131, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_44133 * 15.6))), Value((6.0 + (t_44134 * 15.6))), Value((70.0 + (c2_44133 * (truthy(Jmod(i_44131, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_44134 * (truthy(Jmod(i_44131, 3.0)) ? 13.0 : 11.6))))}; invoke(t89737, NM(48), SITE(58299), t89738, uint32_t(6)); }); });
}
} }
(void)({ const Value t89739 = p_44125; ({ const Value t89740[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t89741 = p_44125; ({ const Value t89742[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5445), TX(5446), TX(5447)}; invoke(t89741, NM(1060), SITE(58300), t89742, uint32_t(7)); }); }), TX(5161), Value(1.2)}; invoke(t89739, NM(82), SITE(58301), t89740, uint32_t(8)); }); });
(void)({ const Value t89743 = x_44128; invoke(t89743, NM(31), SITE(58302), nullptr, uint32_t(0)); });
(void)({ const Value t89744 = x_44128; invoke(t89744, NM(290), SITE(58303), nullptr, uint32_t(0)); });
{ double i_44135 = 0.0;
for (; (i_44135 < 24.0); (i_44135 = (i_44135 + 1.0))) {
(void)({ const Value t89746 = p_44125; ({ const Value t89747[] = {TX(5448), Value(0.8), Value((-146.0)), Value((49.0 + (i_44135 * 2.2))), Value(146.0), Value((49.0 + (i_44135 * 2.2)))}; invoke(t89746, NM(48), SITE(58304), t89747, uint32_t(6)); }); });
} }
{ double i_44136 = 0.0;
for (; (i_44136 < 134.0); (i_44136 = (i_44136 + 1.0))) {
(void)({ const Value t89749 = p_44125; ({ const Value t89750[] = {TX(5449), Value(0.7), Value(((-146.0) + (i_44136 * 2.2))), Value(48.0), Value(((-146.0) + (i_44136 * 2.2))), Value(100.0)}; invoke(t89749, NM(48), SITE(58305), t89750, uint32_t(6)); }); });
} }
(void)({ const Value t89751 = x_44128; invoke(t89751, NM(38), SITE(58306), nullptr, uint32_t(0)); });
for (Walk t89752(get(self, NM(1152), SITE(58307))); t89752.next();) { const Value t89753 = listOf(t89752.now()); Value X_44137 = element(t89753, 0.0); Value y_44138 = element(t89753, 1.0); Value n3_44139 = element(t89753, 2.0);
{
(void)({ const Value t89754 = p_44125; ({ const Value t89755[] = {X_44137, y_44138, Value(22.6), TX(5161)}; invoke(t89754, NM(231), SITE(58308), t89755, uint32_t(4)); }); });
(void)({ const Value t89756 = p_44125; ({ const Value t89757[] = {X_44137, y_44138, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1109), {Value(4.0), n3_44139, TX(5161), Value(1.6), W8_44129, Value(7.2), Value(0.5), (equal(n3_44139, TX(5128)) ? TX(5164) : null)})}; invoke(t89756, NM(1131), SITE(58309), t89757, uint32_t(6)); }); });
}
}
(void)({ const Value t89758 = p_44125; ({ const Value t89759[] = {Value(0.0), Value(72.0), Value(13.0), TX(5406)}; invoke(t89758, NM(231), SITE(58310), t89759, uint32_t(4)); }); });
(void)({ const Value t89760 = p_44125; ({ const Value t89761[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5450)}; invoke(t89760, NM(47), SITE(58311), t89761, uint32_t(5)); }); });
(void)({ const Value t89762 = p_44125; ({ const Value t89763[] = {TX(5451), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t89762, NM(48), SITE(58312), t89763, uint32_t(6)); }); });
return undefined;
}
// function 2498
Value w6371(const Call& c) { (void)c;   const Value p_44526 = c.fn->held_()[0]; const Value v_44529 = c.fn->held_()[1]; const Value on13_44534 = c.fn->held_()[2];  const Value t90721 = listOf(c[0]); Value x02_44535 = element(t90721, 0.0); Value y_44536 = element(t90721, 1.0); Value c2_44537 = element(t90721, 2.0); Value i_44538 = c[1]; 
Value x_44539 = (truthy(({ const bool t90722 = ((6.0 * num(get(p_44526, NM(135), SITE(58877)))) <= 5.0); !t90722 ? Value(t90722) : i_44538; })) ? Value((num(x02_44535) - 10.0)) : x02_44535);
(void)({ const Value t90723 = p_44526; ({ const Value t90724[] = {x_44539, y_44536, Value(8.6), TX(4520)}; invoke(t90723, NM(231), SITE(58878), t90724, uint32_t(4)); }); });
(void)({ const Value t90725 = p_44526; ({ const Value t90726[] = {x_44539, y_44536, Value(7.0), c2_44537, ({ const Value t90727 = get(v_44529, NM(210), SITE(58879)); truthy(t90727) ? t90727 : element(on13_44534, i_44538); }), TX(5618)}; invoke(t90725, NM(257), SITE(58880), t90726, uint32_t(6)); }); });
return undefined;
}
// function 4445
Value w6523(const Call& c) { (void)c;   const Value X_45502 = c.fn->held_()[0]; const Value Y_45503 = c.fn->held_()[1];  const Value t92640 = listOf(c[0]); Value x_45504 = element(t92640, 0.0); Value y_45505 = element(t92640, 1.0); Value r_45506 = element(t92640, 2.0); 
return Value(less(Value(({ double t92641 = (num(X_45502) - num(x_45504)); Jhypot(t92641, (num(Y_45503) - num(y_45505))); })), r_45506, 0));
}
// block 4656
Value w6552(const Call& c) { (void)c;     Value p_45595 = c[0]; Value S37_45596 = c[1]; Value col_45597 = c[2]; 
{ double i_45598 = 0.0;
for (; (i_45598 < 22.0); (i_45598 = (i_45598 + 1.0))) {
{
Value a2_45599 = add(({ const Value t92939 = p_45595; ({ const Value t92940[] = {S37_45596, Value((({ Value t92941 = get(S37_45596, NM(288), SITE(60249)); (num(t92941) * i_45598); }) / 22.0))}; invoke(t92939, NM(1383), SITE(60250), t92940, uint32_t(2)); }); }), Value(0.012)); double b_45600 = (num(({ const Value t92942 = p_45595; ({ const Value t92943[] = {S37_45596, Value((({ Value t92944 = get(S37_45596, NM(288), SITE(60251)); (num(t92944) * (i_45598 + 1.0)); }) / 22.0))}; invoke(t92942, NM(1383), SITE(60252), t92943, uint32_t(2)); }); })) - 0.012); Value c2_45601 = ({ const Value t92945[] = {Value(i_45598), Value((({ Value t92946 = get(S37_45596, NM(288), SITE(60253)); (num(t92946) * (i_45598 + 0.5)); }) / 22.0))}; call(col_45597, undefined, t92945, uint32_t(2)); });
if (!truthy(c2_45601)) {
continue;
}
Value q2_45602 = listed({Value(std::cos(num(a2_45599))), Value(std::sin(num(a2_45599))), Value(std::cos(b_45600)), Value(std::sin(b_45600))});
(void)({ const Value t92947 = p_45595; ({ const Value t92948[] = {listed({Value((num(element(q2_45602, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_45602, 1.0)) * 104.0))), Value((num(element(q2_45602, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_45602, 1.0)) * 128.0))), Value((num(element(q2_45602, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_45602, 3.0)) * 128.0))), Value((num(element(q2_45602, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_45602, 3.0)) * 104.0)))})}; invoke(t92947, NM(244), SITE(60254), t92948, uint32_t(1)); }); });
(void)({ const Value t92949 = c2_45601; set(get(p_45595, NM(7), SITE(60255)), NM(25), t92949, SITE(60256)); t92949; });
(void)({ const Value t92950 = get(p_45595, NM(7), SITE(60257)); invoke(t92950, NM(161), SITE(60258), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 4668
Value w6554(const Call& c) { (void)c;   const double lit6_45607 = num(c.fn->held_()[0]); const Value S37_45604 = c.fn->held_()[1]; const Value v_45606 = c.fn->held_()[2];  Value i_45608 = c[0]; Value f3_45609 = c[1]; 
return (less(add(i_45608, Value(0.3)), Value(lit6_45607), 1) ? Value(0.0) : (less(f3_45609, get(S37_45604, NM(1095), SITE(60276)), 3) ? TX(5839) : (truthy(get(v_45606, NM(1273), SITE(60275))) ? TX(5840) : (((num(i_45608) / 22.0) < 0.06) ? TX(5841) : TX(5842)))));
}
// back 5282
Value w6596(const Call& c) { Globals& G = *now_; (void)c;     Value p_45847 = c[0]; Value S37_45848 = c[1]; 
Value x_45849 = get(p_45847, NM(7), SITE(60859));
(void)({ const Value t93921 = TX(5247); set(x_45849, NM(25), t93921, SITE(60860)); t93921; });
(void)({ const Value t93922 = TX(6033); set(x_45849, NM(158), t93922, SITE(60861)); t93922; });
(void)({ const double t93923 = 1.6; set(x_45849, NM(162), Value(t93923), SITE(60862)); t93923; });
for (Walk t93924(listed({Value(1.0), Value(0.0)})); t93924.next();) { Value w_45850 = t93924.now();
{
(void)({ const Value t93925 = x_45849; invoke(t93925, NM(159), SITE(60863), nullptr, uint32_t(0)); });
for (Walk t93926(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93926.next();) { const Value t93927 = listOf(t93926.now()); Value a2_45851 = element(t93927, 0.0); Value b_45852 = element(t93927, 1.0);
{
(void)({ const Value t93928 = x_45849; ({ const Value t93929[] = {Value(((num(a2_45851) * 78.0) + 20.0)), Value((num(b_45852) * 78.0))}; invoke(t93928, NM(166), SITE(60864), t93929, uint32_t(2)); }); });
(void)({ const Value t93930 = x_45849; ({ const Value t93931[] = {Value((num(a2_45851) * 78.0)), Value((num(b_45852) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_95)}; invoke(t93930, NM(175), SITE(60865), t93931, uint32_t(5)); }); });
}
}
if (truthy(w_45850)) { (void)({ const Value t93932 = x_45849; invoke(t93932, NM(163), SITE(60866), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t93933 = x_45849; invoke(t93933, NM(161), SITE(60867), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t93934 = p_45847; ({ const Value t93935[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5247)}; invoke(t93934, NM(231), SITE(60868), t93935, uint32_t(4)); }); });
(void)({ const Value t93936 = p_45847; ({ const Value t93937[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6033)}; invoke(t93936, NM(47), SITE(60869), t93937, uint32_t(5)); }); });
(void)({ const Value t93938 = p_45847; ({ const Value t93939[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5247)}; invoke(t93938, NM(214), SITE(60870), t93939, uint32_t(5)); }); });
for (Walk t93940(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93940.next();) { const Value t93941 = listOf(t93940.now()); Value a2_45853 = element(t93941, 0.0); Value b_45854 = element(t93941, 1.0);
(void)({ const Value t93942 = p_45847; ({ const Value t93943[] = {Value((num(a2_45853) * 80.0)), Value((num(b_45854) * 80.0)), Value(7.5), Value((((num(a2_45853) * num(b_45854)) * 0.9) + 0.2))}; invoke(t93942, NM(2519), SITE(60871), t93943, uint32_t(4)); }); });
}
(void)({ const Value t93944 = p_45847; ({ const Value t93945[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5237)}; invoke(t93944, NM(231), SITE(60872), t93945, uint32_t(4)); }); });
(void)({ const Value t93946 = p_45847; ({ const Value t93947[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5152)}; invoke(t93946, NM(47), SITE(60873), t93947, uint32_t(5)); }); });
(void)({ const Value t93948 = p_45847; ({ const Value t93949[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6034), TX(5951)}; invoke(t93948, NM(680), SITE(60874), t93949, uint32_t(5)); }); });
(void)({ const Value t93950 = p_45847; ({ const Value t93951[] = {S37_45848, Value(75.0), made(SHAPE(1171), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6035), TX(6035), TX(6036)}), Value((truthy(get(S37_45848, NM(438), SITE(60875))) ? 800.0 : 0.0))})}; invoke(t93950, NM(2504), SITE(60876), t93951, uint32_t(3)); }); });
(void)({ const Value t93952 = p_45847; ({ const Value t93953[] = {S37_45848, Value(43.0), Value(18.5), TX(6035), made(SHAPE(1172), {G.RAF_121, Value((truthy(get(S37_45848, NM(438), SITE(60877))) ? 500.0 : 0.0))})}; invoke(t93952, NM(2505), SITE(60878), t93953, uint32_t(5)); }); });
(void)({ const Value t93954 = p_45847; ({ const Value t93955[] = {TX(6021), Value(0.0), Value((-28.0)), Value(9.6), TX(6035), made(SHAPE(1150), {TX(5611), Value(700.0)})}; invoke(t93954, NM(37), SITE(60879), t93955, uint32_t(6)); }); });
(void)({ const Value t93956 = p_45847; ({ const Value t93957[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4545), TX(1574)}; invoke(t93956, NM(82), SITE(60880), t93957, uint32_t(7)); }); });
return undefined;
}
// live 6014
Value w6670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46201 = c[0]; Value S37_46202 = c[1]; Value D9_46203 = c[2]; Value v_46204 = c[3]; 
(void)({ const Value t94970[] = {Value(40.0), Value(function(w6671, "", 2, {v_46204, S37_46202, p_46201, self}, 2))}; call(G.rowOf_135, undefined, t94970, uint32_t(2)); });
if (truthy(get(v_46204, NM(101), SITE(61532)))) {
{
(void)({ const double t94971 = 0.12; set(get(p_46201, NM(7), SITE(61533)), NM(45), Value(t94971), SITE(61534)); t94971; });
(void)({ const Value t94972 = p_46201; ({ const Value t94973[] = {get(v_46204, NM(897), SITE(61535)), Value(1.5), Value(47.5), Value(44.0), TX(6216), Value(0.0), made(SHAPE(1178), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t94972, NM(2511), SITE(61536), t94973, uint32_t(7)); }); });
(void)({ const double t94974 = 1.0; set(get(p_46201, NM(7), SITE(61537)), NM(45), Value(t94974), SITE(61538)); t94974; });
}
}
(void)({ const Value t94975 = p_46201; ({ const Value t94976[] = {get(v_46204, NM(897), SITE(61539)), Value(0.0), Value(46.0), Value(42.0), TX(6220), TX(6221), made(SHAPE(1112), {Value(3.0), Value(94.0)})}; invoke(t94975, NM(2511), SITE(61540), t94976, uint32_t(7)); }); });
(void)({ const Value t94977 = p_46201; ({ const Value t94978[] = {get(v_46204, NM(2512), SITE(61541)), Value(72.0), Value(60.0), Value(9.6), TX(6217), made(SHAPE(1111), {Value(34.0)})}; invoke(t94977, NM(37), SITE(61542), t94978, uint32_t(6)); }); });
(void)({ const Value t94979 = p_46201; ({ const Value t94980[] = {get(v_46204, NM(35), SITE(61543)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t94981 = v_46204; ({ const Value t94982[] = {TX(6220), TX(6222)}; invoke(t94981, NM(239), SITE(61544), t94982, uint32_t(2)); }); }), TX(6221), made(SHAPE(1111), {Value(28.0)})}; invoke(t94979, NM(2511), SITE(61545), t94980, uint32_t(7)); }); });
return undefined;
}
// function 6488
Value w6721(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_46429 = c.fn->held_()[0]; const Value f3_46431 = c.fn->held_()[1];  Value q2_46432 = c[0]; Value i_46433 = c[1]; 
(void)({ const Value t95616 = (truthy(get(q2_46432, NM(126), SITE(62012))) ? listed({Value(({ double t95608 = ({ Value t95607 = get(q2_46432, NM(235), SITE(61995)); (num(t95607) - num(get(q2_46432, NM(7), SITE(61996)))); }); (t95608 / num(get(q2_46432, NM(135), SITE(61997)))); })), Value(({ double t95610 = ({ Value t95609 = get(q2_46432, NM(128), SITE(61998)); (num(t95609) - num(get(q2_46432, NM(8), SITE(61999)))); }); (t95610 / num(get(q2_46432, NM(135), SITE(62000)))); })), Value(({ Value t95611 = get(q2_46432, NM(126), SITE(62001)); (num(t95611) / num(get(q2_46432, NM(135), SITE(62002)))); }))}) : (truthy(get(self, NM(15), SITE(62011))) ? listed({get(get(self, NM(598), SITE(62003)), NM(7), SITE(62004)), get(get(self, NM(598), SITE(62005)), NM(8), SITE(62006)), Value(({ double t95615 = (num(get(get(self, NM(598), SITE(62007)), NM(126), SITE(62008))) * 1.17); (t95615 * num(({ const Value t95614 = ({ Value t95613 = G.CLEAN_140; element(t95613, ({ const Value t95612[] = {get(get(self, NM(928), SITE(62009)), NM(110), SITE(62010))}; call(G.bodyOf_87, undefined, t95612, uint32_t(1)); })); }); truthy(t95614) ? t95614 : Value(1.0); }))); }))}) : null)); set(self, NM(937), t95616, SITE(62013)); t95616; });
(void)({ const Value t95617 = x_46429; invoke(t95617, NM(31), SITE(62014), nullptr, uint32_t(0)); });
if (truthy(get(q2_46432, NM(126), SITE(62015)))) {
{
(void)({ const Value t95618 = x_46429; invoke(t95618, NM(159), SITE(62016), nullptr, uint32_t(0)); });
(void)({ const Value t95619 = x_46429; ({ const Value t95620[] = {get(q2_46432, NM(235), SITE(62017)), get(q2_46432, NM(128), SITE(62018)), get(q2_46432, NM(126), SITE(62019)), Value(0.0), Value(G.TAU2_95)}; invoke(t95619, NM(175), SITE(62020), t95620, uint32_t(5)); }); });
(void)({ const Value t95621 = x_46429; invoke(t95621, NM(290), SITE(62021), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t95622 = x_46429; ({ const Value t95623[] = {get(q2_46432, NM(7), SITE(62022)), get(q2_46432, NM(8), SITE(62023))}; invoke(t95622, NM(180), SITE(62024), t95623, uint32_t(2)); }); });
(void)({ const Value t95624 = x_46429; ({ const Value t95625[] = {get(q2_46432, NM(135), SITE(62025)), get(q2_46432, NM(135), SITE(62026))}; invoke(t95624, NM(155), SITE(62027), t95625, uint32_t(2)); }); });
(void)({ const Value t95626[] = {get(q2_46432, NM(135), SITE(62028)), i_46433}; call(f3_46431, undefined, t95626, uint32_t(2)); });
(void)({ const Value t95627 = x_46429; invoke(t95627, NM(38), SITE(62029), nullptr, uint32_t(0)); });
return undefined;
}
// line 8184
Value w6917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(64121)))) {
return undefined;
}
Value G16_47313 = get(self, NM(1304), SITE(64122)); Value n3_47314 = lengthOf(G16_47313, SITE(64123));
if (less(n3_47314, Value(3.0), 1)) {
{
Value s2_47316 = ({ const Value t97766 = G16_47313; ({ const Value t97767[] = {Value(function(w6918, "", 2, {}, 2)), Value(0.0)}; invoke(t97766, NM(498), SITE(64124), t97767, uint32_t(2)); }); });
Value at14_47317 = undefined; Value chip3_47318 = Value(object());
{ try {
(void)(at14_47317 = ({ const Value t97769 = self; invoke(t97769, NM(520), SITE(64125), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t97768) { (void)t97768; 
} }
{ try {
const Value t97772 = ({ const Value t97771 = self; invoke(t97771, NM(2580), SITE(64126), nullptr, uint32_t(0)); }); needObject(t97772); Value F6_47321 = get(t97772, NM(283), SITE(64127)); Value A3_47322 = get(t97772, NM(1383), SITE(64128)); Value ride5_47323 = get(t97772, NM(1472), SITE(64129)); Value pace5_47324 = get(t97772, NM(480), SITE(64130));
double tex2_47325 = 0.0;
if (truthy(F6_47321)) {
for (Walk t97773(({ const Value t97774 = get(F6_47321, NM(1319), SITE(64131)); invoke(t97774, NM(1294), SITE(64132), nullptr, uint32_t(0)); })); t97773.next();) { Value q2_47326 = t97773.now();
(void)(tex2_47325 = ({ double t97777 = tex2_47325; (t97777 + ({ double t97776 = (({ Value t97775 = get(q2_47326, NM(767), SITE(64133)); (num(t97775) * num(get(q2_47326, NM(200), SITE(64134)))); }) * 4.0); (t97776 * (truthy(get(q2_47326, NM(2619), SITE(64135))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_47318 = made(SHAPE(1207), {({ const Value t97778[] = {({ const Value t97779 = pace5_47324; !t97779.none() ? t97779 : Value(0.0); })}; call(G.r1_200, undefined, t97778, uint32_t(1)); }), (truthy(({ Value t97782; t97782 = ({ const Value t97783 = F6_47321; if (t97783.none()) goto L97781; get(t97783, NM(2187), SITE(64146)); }); L97781: t97782; })) ? listed({get(get(F6_47321, NM(628), SITE(64136)), NM(27), SITE(64137)), get(get(F6_47321, NM(628), SITE(64138)), NM(40), SITE(64139)), get(get(F6_47321, NM(2609), SITE(64140)), NM(2441), SITE(64141)), get(get(F6_47321, NM(2609), SITE(64142)), NM(167), SITE(64143)), get(get(F6_47321, NM(1319), SITE(64144)), NM(177), SITE(64145)), ({ const Value t97780[] = {Value((tex2_47325 / 1000000.0))}; call(G.r1_200, undefined, t97780, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_47322) ? listed({get(get(A3_47322, NM(628), SITE(64147)), NM(27), SITE(64148)), get(get(A3_47322, NM(628), SITE(64149)), NM(40), SITE(64150)), get(get(A3_47322, NM(312), SITE(64151)), NM(2620), SITE(64152)), lengthOf(get(get(A3_47322, NM(1665), SITE(64153)), NM(551), SITE(64154)), SITE(64155)), get(get(get(A3_47322, NM(1665), SITE(64156)), NM(112), SITE(64157)), NM(177), SITE(64158)), get(get(get(A3_47322, NM(1665), SITE(64159)), NM(1389), SITE(64160)), NM(177), SITE(64161)), ({ const Value t97784[] = {Value((num(({ const Value t97785 = get(get(A3_47322, NM(312), SITE(64162)), NM(2621), SITE(64163)); truthy(t97785) ? t97785 : Value(0.0); })) / 1000000.0))}; call(G.r1_200, undefined, t97784, uint32_t(1)); }), Value((truthy(({ Value t97787; t97787 = ({ const Value t97788 = ride5_47323; if (t97788.none()) goto L97786; get(t97788, NM(2401), SITE(64164)); }); L97786: t97787; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t97770) { (void)t97770; 
} }
(void)({ const Value t97789 = self; ({ const Value t97790[] = {({ Obj* t97791 = object(15); t97791->put(NM(135), TX(4456)); t97791->put(NM(53), at14_47317); t97791->put(NM(2622), ({ const Value t97792[] = {Value(((num(n3_47314) / num(s2_47316)) * 1000.0))}; call(G.r1_200, undefined, t97792, uint32_t(1)); })); t97791->put(NM(1642), lengthOf(({ const Value t97793 = G16_47313; ({ const Value t97794[] = {Value(function(w6919, "", 1, {}, 2))}; invoke(t97793, NM(52), SITE(64165), t97794, uint32_t(1)); }); }), SITE(64166))); t97791->put(NM(115), n3_47314); t97791->put(NM(182), ({ const Value t97795 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t97796[] = {Value(function(w6920, "", 3, {G16_47313}, 2))}; invoke(t97795, NM(16), SITE(64167), t97796, uint32_t(1)); }); })); t97791->put(NM(288), Value(Jround(num(({ const Value t97797 = global(NM(14), SITE(64168)); ({ Arr* t97798 = array(1); spread(t97798, G16_47313); const Value t97798r = invoke(t97797, NM(288), SITE(64169), t97798->a, uint32_t(t97798->n)); keep(t97798); t97798r; }); }))))); t97791->put(NM(94), listed({({ const Value t97799[] = {get(self, NM(94), SITE(64170)), Value(0.5)}; call(G.mid_201, undefined, t97799, uint32_t(2)); }), ({ const Value t97800[] = {get(self, NM(94), SITE(64171)), Value(0.95)}; call(G.mid_201, undefined, t97800, uint32_t(2)); }), ({ const Value t97801[] = {get(self, NM(94), SITE(64172)), Value(1.0)}; call(G.mid_201, undefined, t97801, uint32_t(2)); })})); t97791->put(NM(531), ({ const Value t97802 = global(NM(50), SITE(64173)); ({ const Value t97803[] = {({ const Value t97806 = ({ const Value t97804 = global(NM(50), SITE(64174)); ({ const Value t97805[] = {get(self, NM(531), SITE(64175))}; invoke(t97804, NM(51), SITE(64176), t97805, uint32_t(1)); }); }); ({ const Value t97807[] = {Value(function(w6922, "", 1, {self}, 2))}; invoke(t97806, NM(16), SITE(64177), t97807, uint32_t(1)); }); })}; invoke(t97802, NM(1080), SITE(64178), t97803, uint32_t(1)); }); })); t97791->put(NM(2571), (truthy(lengthOf(get(self, NM(2571), SITE(64181)), SITE(64182))) ? listed({({ const Value t97808[] = {get(self, NM(2571), SITE(64179)), Value(0.5)}; call(G.mid_201, undefined, t97808, uint32_t(2)); }), ({ const Value t97809[] = {get(self, NM(2571), SITE(64180)), Value(1.0)}; call(G.mid_201, undefined, t97809, uint32_t(2)); })}) : Value(0.0))); t97791->put(NM(542), get(self, NM(542), SITE(64183))); t97791->put(NM(632), ({ const Value t97810[] = {Value((num(get(self, NM(632), SITE(64184))) / 1000000.0))}; call(G.r1_200, undefined, t97810, uint32_t(1)); })); t97791->put(NM(2572), get(self, NM(2572), SITE(64185))); t97791->put(NM(946), get(self, NM(946), SITE(64186))); copyInto(t97791, chip3_47318); Value{t97791}; })}; invoke(t97789, NM(2), SITE(64187), t97790, uint32_t(1)); }); });
}
}
Value held5_47315 = get(self, NM(1441), SITE(64188));
(void)({ const Value t97811 = self; invoke(t97811, NM(178), SITE(64189), nullptr, uint32_t(0)); });
(void)({ const Value t97812 = held5_47315; set(self, NM(1441), t97812, SITE(64190)); t97812; });
return undefined;
}
// at 8235
Value w6929(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97860 = get(G.TICK_204, NM(2296), SITE(64232)); !t97860.none() ? t97860 : ({ const Value t97859 = global(NM(1026), SITE(64233)); invoke(t97859, NM(937), SITE(64234), nullptr, uint32_t(0)); }); });
}
// base 8466
Value w6961(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47452 = c[0]; 
return ({ double t98103 = ({ double t98102 = G.OURS_228; (t98102 + ({ double t98101 = G.LANE_227; (t98101 * num(get(q2_47452, NM(115), SITE(64417)))); })); }); add(Value(t98103), get(q2_47452, NM(1306), SITE(64418))); });
}
// westerlight 11888
Value w7163(const Call& c) { Globals& G = *now_; (void)c;     Value K_48550 = c[0]; Value i_48551 = c[1]; Value T4_48552 = c[2]; 
const Value t100244 = K_48550; needObject(t100244); Value c2_48553 = get(t100244, NM(128), SITE(66050)); Value L3_48554 = get(t100244, NM(171), SITE(66051)); Value m3_48555 = get(T4_48552, NM(235), SITE(66052)); Value y_48556 = ({ const Value t100245 = K_48550; ({ const Value t100246[] = {Value(5.5), get(i_48551, NM(108), SITE(66053))}; invoke(t100245, NM(297), SITE(66054), t100246, uint32_t(2)); }); }); Value P14_48557 = ({ const Value t100247[] = {K_48550, get(T4_48552, NM(83), SITE(66055)), y_48556, m3_48555, get(T4_48552, NM(48), SITE(66056))}; call(G.pen_463, undefined, t100247, uint32_t(5)); });
(void)({ const double t100248 = 0.8; set(get(K_48550, NM(128), SITE(66057)), NM(162), Value(t100248), SITE(66058)); t100248; });
(void)({ const Value t100249 = P14_48557; ({ const Value t100250[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T4_48552, NM(1286), SITE(66059))}; invoke(t100249, NM(245), SITE(66060), t100250, uint32_t(2)); }); });
for (Walk t100251(listed({Value((-29.0)), Value(17.0)})); t100251.next();) { Value a2_48560 = t100251.now();
{
(void)({ const Value t100252 = P14_48557; ({ const Value t100253[] = {a2_48560, Value(0.0), Value(12.0), Value(4.0), ({ const Value t100254 = T4_48552; ({ const Value t100255[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t100254, NM(240), SITE(66061), t100255, uint32_t(1)); }); })}; invoke(t100252, NM(82), SITE(66062), t100253, uint32_t(5)); }); });
(void)({ const Value t100256 = P14_48557; ({ const Value t100257[] = {listed({listed({Value((num(a2_48560) - 0.6)), Value(4.0)}), listed({add(a2_48560, Value(2.6)), Value(8.4)}), listed({add(a2_48560, Value(9.4)), Value(8.4)}), listed({add(a2_48560, Value(12.6)), Value(4.0)})}), ({ const Value t100258 = T4_48552; ({ const Value t100259[] = {(less(get(K_48550, NM(332), SITE(66063)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t100258, NM(240), SITE(66064), t100259, uint32_t(1)); }); })}; invoke(t100256, NM(245), SITE(66065), t100257, uint32_t(2)); }); });
}
}
double H6_48558 = 34.0;
{ double e_48562 = 0.0;
for (; (e_48562 < 7.0); (e_48562 = (e_48562 + 1.0))) {
{
double b_48563 = ((e_48562 * H6_48558) / 7.0); double q2_48564 = (((e_48562 + 1.0) * H6_48558) / 7.0);
(void)({ const Value t100261 = P14_48557; ({ const Value t100262[] = {listed({listed({Value((-num(f7164(b_48563, H6_48558)))), Value(b_48563)}), listed({Value((-num(f7164(q2_48564, H6_48558)))), Value(q2_48564)}), listed({f7164(q2_48564, H6_48558), Value(q2_48564)}), listed({f7164(b_48563, H6_48558), Value(b_48563)})}), ({ const Value t100263 = T4_48552; ({ const Value t100264[] = {(truthy(double(i32(e_48562) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t100263, NM(240), SITE(66066), t100264, uint32_t(1)); }); }), Value(false)}; invoke(t100261, NM(245), SITE(66067), t100262, uint32_t(3)); }); });
}
} }
(void)({ const Value t100265 = P14_48557; ({ const Value t100266[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H6_48558)}), listed({Value(2.5), Value(H6_48558)}), listed({Value(4.2), Value(0.0)})})}), get(T4_48552, NM(48), SITE(66068)), Value(0.8)}; invoke(t100265, NM(246), SITE(66069), t100266, uint32_t(3)); }); });
(void)({ const Value t100267 = P14_48557; ({ const Value t100268[] = {Value((-3.4)), Value(H6_48558), Value(6.8), Value(0.8), ({ const Value t100269 = T4_48552; ({ const Value t100270[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t100269, NM(240), SITE(66070), t100270, uint32_t(1)); }); })}; invoke(t100267, NM(82), SITE(66071), t100268, uint32_t(5)); }); });
(void)({ const Value t100271 = P14_48557; ({ const Value t100272[] = {Value((-1.8)), Value((H6_48558 + 0.8)), Value(3.6), Value(3.2), ({ const Value t100273 = K_48550; ({ const Value t100274[] = {({ const Value t100275 = K_48550; ({ const Value t100276[] = {({ const Value t100277 = L3_48554; ({ const Value t100278[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t100277, NM(267), SITE(66072), t100278, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t100279 = L3_48554; ({ const Value t100280[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t100279, NM(101), SITE(66073), t100280, uint32_t(4)); }); })}; invoke(t100275, NM(234), SITE(66074), t100276, uint32_t(3)); }); })}; invoke(t100273, NM(233), SITE(66075), t100274, uint32_t(1)); }); })}; invoke(t100271, NM(82), SITE(66076), t100272, uint32_t(5)); }); });
(void)({ const Value t100281 = P14_48557; ({ const Value t100282[] = {listed({listed({Value((-2.1)), Value((H6_48558 + 4.0))}), listed({Value(0.0), Value((H6_48558 + 6.4))}), listed({Value(2.1), Value((H6_48558 + 4.0))})}), ({ const Value t100283 = T4_48552; ({ const Value t100284[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t100283, NM(240), SITE(66077), t100284, uint32_t(1)); }); })}; invoke(t100281, NM(245), SITE(66078), t100282, uint32_t(2)); }); });
if (less(get(L3_48554, NM(203), SITE(66079)), Value(0.01), 1)) {
{
double t_48565 = Jmod(num(get(K_48550, NM(123), SITE(66080))), 3.0); double on13_48566 = ((t_48565 < 1.0) ? 1.0 : 0.12); Value yy_48567 = ({ const Value t100285 = P14_48557; ({ const Value t100286[] = {Value((H6_48558 + 2.4))}; invoke(t100285, NM(241), SITE(66081), t100286, uint32_t(1)); }); }); Value g_48568 = ({ const Value t100287 = c2_48553; ({ const Value t100288[] = {get(T4_48552, NM(83), SITE(66082)), yy_48567, Value(0.0), get(T4_48552, NM(83), SITE(66083)), yy_48567, Value(30.0)}; invoke(t100287, NM(42), SITE(66084), t100288, uint32_t(6)); }); });
(void)({ const Value t100289 = g_48568; ({ const Value t100290[] = {Value(0.0), ({ const Value t100291 = K_48550; ({ const Value t100292[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t100293 = L3_48554; ({ const Value t100294[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t100293, NM(101), SITE(66085), t100294, uint32_t(4)); }); }))) * on13_48566))}; invoke(t100291, NM(233), SITE(66086), t100292, uint32_t(2)); }); })}; invoke(t100289, NM(43), SITE(66087), t100290, uint32_t(2)); }); });
(void)({ const Value t100295 = g_48568; ({ const Value t100296[] = {Value(1.0), ({ const Value t100297 = K_48550; ({ const Value t100298[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t100297, NM(233), SITE(66088), t100298, uint32_t(2)); }); })}; invoke(t100295, NM(43), SITE(66089), t100296, uint32_t(2)); }); });
(void)({ const Value t100299 = g_48568; set(c2_48553, NM(25), t100299, SITE(66090)); t100299; });
(void)({ const Value t100300 = c2_48553; ({ const Value t100301[] = {Value((num(get(T4_48552, NM(83), SITE(66091))) - 30.0)), Value((num(yy_48567) - 30.0)), Value(60.0), Value(60.0)}; invoke(t100300, NM(44), SITE(66092), t100301, uint32_t(4)); }); });
}
}
return undefined;
}
// r 12803
Value w7256(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_49025 = c.fn->held_()[0]; Box* e_49026 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_49029 = c[0]; 
return ({ const Value t101362[] = {sd_49025, e_49026->v, add(q2_49029, Value(50.0))}; call(G.hash_224, undefined, t101362, uint32_t(3)); });
}
// refuge 13516
Value w7300(const Call& c) { Globals& G = *now_; (void)c;     Value K_49332 = c[0]; Value i_49333 = c[1]; Value T4_49334 = c[2]; 
const Value t102109 = K_49332; needObject(t102109); Value c2_49335 = get(t102109, NM(128), SITE(67247)); const Value t102110 = T4_49334; needObject(t102110); Value m3_49336 = get(t102110, NM(235), SITE(67248)); Value X_49337 = get(t102110, NM(83), SITE(67249)); Value y_49338 = get(t102110, NM(8), SITE(67250)); Value mat5_49339 = get(t102110, NM(240), SITE(67251)); double w_49340 = 17.0;
(void)({ const Value t102111 = get(T4_49334, NM(48), SITE(67252)); set(c2_49335, NM(158), t102111, SITE(67253)); t102111; });
(void)({ const double t102112 = 0.8; set(c2_49335, NM(162), Value(t102112), SITE(67254)); t102112; });

(void)({ Value t102114 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_49340), Value(0.0)}), listed({Value((w_49340 + 4.0)), Value((-4.0))})}); f7301(t102114, ({ const Value t102113[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_49339, undefined, t102113, uint32_t(1)); }), c2_49335, X_49337, m3_49336, y_49338); });
(void)({ Value t102116 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_49340), Value(7.5)}), listed({Value(w_49340), Value(0.0)})}); f7301(t102116, ({ const Value t102115[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_49339, undefined, t102115, uint32_t(1)); }), c2_49335, X_49337, m3_49336, y_49338); });
(void)({ Value t102119 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_49340 - 2.0)), Value(11.5)}), listed({Value((w_49340 + 1.0)), Value(7.3)})}); f7301(t102119, (less(get(K_49332, NM(332), SITE(67255)), Value(0.3), 1) ? ({ const Value t102117[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49339, undefined, t102117, uint32_t(1)); }) : ({ const Value t102118[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_49339, undefined, t102118, uint32_t(1)); })), c2_49335, X_49337, m3_49336, y_49338); });
{ double f3_49347 = 0.0;
for (; (f3_49347 < 2.0); (f3_49347 = (f3_49347 + 1.0))) {
{ double e_49348 = 0.0;
for (; (e_49348 < 6.0); (e_49348 = (e_49348 + 1.0))) {
{
(void)({ const Value t102133 = ({ const Value t102122 = K_49332; ({ const Value t102123[] = {({ const Value t102124[] = {K_49332, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t102125 = get(K_49332, NM(171), SITE(67256)); ({ const Value t102126[] = {({ const Value t102127 = T4_49334; ({ const Value t102128[] = {Value(4.0), Value(({ double t102129 = (e_49348 * 2.0); (t102129 + f3_49347); }))}; invoke(t102127, NM(126), SITE(67257), t102128, uint32_t(2)); }); }), ({ const Value t102130 = T4_49334; ({ const Value t102131[] = {Value(14.0), Value(({ double t102132 = (e_49348 * 2.0); (t102132 + f3_49347); }))}; invoke(t102130, NM(126), SITE(67258), t102131, uint32_t(2)); }); })}; invoke(t102125, NM(269), SITE(67259), t102126, uint32_t(2)); }); }))))}; call(G.lamp_546, undefined, t102124, uint32_t(3)); })}; invoke(t102122, NM(233), SITE(67260), t102123, uint32_t(1)); }); }); set(c2_49335, NM(25), t102133, SITE(67261)); t102133; });
(void)({ const Value t102134 = c2_49335; ({ const Value t102135[] = {add(X_49337, Value(((1.4 + (e_49348 * 2.7)) * num(m3_49336)))), Value((num(y_49338) - ((2.6 + (f3_49347 * 3.2)) * num(m3_49336)))), Value(Jmax(1.0, (1.1 * num(m3_49336)))), Value(Jmax(1.0, (1.3 * num(m3_49336))))}; invoke(t102134, NM(44), SITE(67262), t102135, uint32_t(4)); }); });
if (less(m3_49336, Value(1.0), 1)) {
{
(void)({ const Value t102137 = ({ const Value t102136[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_49339, undefined, t102136, uint32_t(1)); }); set(c2_49335, NM(25), t102137, SITE(67263)); t102137; });
(void)({ const Value t102138 = c2_49335; ({ const Value t102139[] = {add(X_49337, Value(((0.9 + (e_49348 * 2.7)) * num(m3_49336)))), Value((num(y_49338) - ((2.6 + (f3_49347 * 3.2)) * num(m3_49336)))), Value((0.45 * num(m3_49336))), Value((1.3 * num(m3_49336)))}; invoke(t102138, NM(44), SITE(67264), t102139, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t102141 = ({ const Value t102140[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_49339, undefined, t102140, uint32_t(1)); }); set(c2_49335, NM(25), t102141, SITE(67265)); t102141; });
if (less(m3_49336, Value(0.7), 1)) {
(void)({ const Value t102142 = c2_49335; ({ const Value t102143[] = {add(X_49337, Value((7.9 * num(m3_49336)))), Value((num(y_49338) - (2.3 * num(m3_49336)))), Value((1.3 * num(m3_49336))), Value((2.3 * num(m3_49336)))}; invoke(t102142, NM(44), SITE(67266), t102143, uint32_t(4)); }); });
}
(void)({ Value t102144 = add(X_49337, Value(((w_49340 + 2.5) * num(m3_49336)))); f230(K_49332, t102144, y_49338, Value(Jmax(num(m3_49336), 0.8)), 8.0, get(i_49333, NM(106), SITE(67267))); });
return undefined;
}
// fruit 16501
Value w7498(const Call& c) { (void)c;     Value kind3_50876 = c[0]; 
return Value(function(w7499, "", 3, {kind3_50876}, 2));
}
// near22 16778
Value w7520(const Call& c) { (void)c;     Value K_51060 = c[0]; Value z_51061 = c[1]; 
const Value t107289 = K_51060; needObject(t107289); Value css12_51062 = get(t107289, NM(233), SITE(70669)); Value mixc16_51063 = get(t107289, NM(234), SITE(70670)); Value L3_51064 = get(t107289, NM(171), SITE(70671)); double dark5_51065 = (0.5 * (1.0 - num(get(L3_51064, NM(263), SITE(70672))))); Value mat5_51066 = Value(function(w7521, "mat5", 1, {css12_51062, mixc16_51063, K_51060, z_51061, L3_51064, Value(dark5_51065)}, 2));
(void)({ const Value t107290 = Value(function(w7522, "", 1, {K_51060, mat5_51066, css12_51062, mixc16_51063, z_51061, L3_51064, Value(dark5_51065)}, 2)); set(mat5_51066, NM(262), t107290, SITE(70673)); t107290; });
return mat5_51066;
}
// function 17264
Value w7558(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51218 = c.fn->held_()[0];  Value K_51219 = c[0]; Value i_51220 = c[1]; Value T4_51221 = c[2]; 
if (truthy(({ const Value t107594[] = {K_51219, i_51220, get(i_51220, NM(108), SITE(70880))}; call(G.wet2_626, undefined, t107594, uint32_t(3)); }))) {
(void)({ const Value t107595 = G.sights2_577; const Value t107596 = element(t107595, k_51218); ({ const Value t107597[] = {K_51219, i_51220, T4_51221}; call(t107596, t107595, t107597, uint32_t(3)); }); });
}
return undefined;
}
// function 17267
Value w7559(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51222 = c.fn->held_()[0];  Value K_51223 = c[0]; Value i_51224 = c[1]; Value T4_51225 = c[2]; 
if (truthy(({ const Value t107598[] = {K_51223, i_51224, Value(200.0)}; call(G.wet2_626, undefined, t107598, uint32_t(3)); }))) {
(void)({ const Value t107599 = G.sights2_577; const Value t107600 = element(t107599, k_51222); ({ const Value t107601[] = {K_51223, i_51224, T4_51225}; call(t107600, t107599, t107601, uint32_t(3)); }); });
}
return undefined;
}
// summer 17308
Value w7571(const Call& c) { (void)c;     Value e_51258 = c[0]; 
return Value((less(get(e_51258, NM(333), SITE(70930)), Value(140.0), 1) && less(get(e_51258, NM(333), SITE(70931)), Value(262.0), 0)));
}
// town 17309
Value w7573(const Call& c) { (void)c;     Value more7_51260 = c[0]; 
return ({ Obj* t107661 = object(27); t107661->put(NM(422), Value(0.0)); t107661->put(NM(70), Value(3000.0)); t107661->put(NM(474), Value(6.0)); t107661->put(NM(397), listed({Value(380.0), Value(500.0)})); t107661->put(NM(475), Value(2.0)); t107661->put(NM(288), Value(3.5)); t107661->put(NM(415), Value(55.0)); t107661->put(NM(416), Value(26.0)); t107661->put(NM(126), listed({Value(460.0), Value(1700.0)})); t107661->put(NM(437), Value(0.55)); t107661->put(NM(441), Value(6.0)); t107661->put(NM(273), Value(2.6)); t107661->put(NM(412), listed({TX(52)})); t107661->put(NM(99), Value(true)); t107661->put(NM(423), Value(5.0)); t107661->put(NM(350), Value(0.0)); t107661->put(NM(449), Value(array())); t107661->put(NM(364), listed({Value(88.0), Value(96.0), Value(72.0)})); t107661->put(NM(848), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t107661->put(NM(1407), Value(0.3)); t107661->put(NM(339), listed({Value(118.0), Value(110.0), Value(94.0)})); t107661->put(NM(78), listed({Value(0.014), Value(90.0)})); t107661->put(NM(219), Value(0.28)); t107661->put(NM(86), Value(0.5)); t107661->put(NM(1354), Value(0.0)); t107661->put(NM(890), Value(function(w7574, "species", 1, {}, 2))); copyInto(t107661, more7_51260); Value{t107661}; });
}
// valley 18565
Value w7664(const Call& c) { Globals& G = *now_; (void)c;     Value X_51762 = c[0]; Value z_51763 = c[1]; Value base10_51764 = c[2]; Value k_51765 = c[3]; Value sd_51766 = c[4]; Value w_51767 = c[5]; Value land_51768 = c[6]; 
Value R3_51769 = ({ const Value t109011[] = {sd_51766, add(Value(1430.0), k_51765), Value((num(X_51762) / ((num(z_51763) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t109011, uint32_t(3)); }); Value q2_51770 = ({ const Value t109012[] = {sd_51766, add(Value(1440.0), k_51765), Value((num(X_51762) / ((num(z_51763) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t109012, uint32_t(3)); }); Value B12_51771 = ({ const Value t109013[] = {w_51767, X_51762}; call(G.far2_475, undefined, t109013, uint32_t(2)); });
Value T4_51772 = ({ const Value t109014[] = {sd_51766, X_51762}; call(G.terrace_653, undefined, t109014, uint32_t(2)); });
if (less(z_51763, Value(60.0), 0)) {
return ({ Value t109017 = ({ const Value t109015[] = {Value(({ double t109016 = (G.WATER_651 + 2.0); Jmax(t109016, (num(base10_51764) - 7.0)); })), Value((num(base10_51764) - 0.5)), T4_51772}; call(G.mix3_221, undefined, t109015, uint32_t(3)); }); add(t109017, Value((0.5 * num(q2_51770)))); });
}
if (less(z_51763, Value(80.0), 0)) {
return ({ Value t109020 = ({ const Value t109018[] = {Value((G.WATER_651 + 2.0)), Value(({ double t109019 = (G.WATER_651 + 2.0); Jmax(t109019, (num(base10_51764) - 5.0)); })), T4_51772}; call(G.mix3_221, undefined, t109018, uint32_t(3)); }); add(t109020, Value((0.6 * num(q2_51770)))); });
}
if (less(z_51763, Value(120.0), 0)) {
return ({ double t109022 = G.WATER_651; add(Value(t109022), (less(({ const Value t109021[] = {sd_51766, Value(1450.0), Value((num(X_51762) / 700.0))}; call(G.noise_225, undefined, t109021, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_51770) : Value((-3.0)))); });
}
if (less(z_51763, Value(200.0), 0)) {
return Value((G.WATER_651 - 4.0));
}
if (less(z_51763, Value(300.0), 0)) {
return Value((less(B12_51771, Value(262.0), 0) ? ({ double t109023 = (G.WATER_651 + 2.5); (t109023 + (1.5 * num(q2_51770))); }) : (G.WATER_651 - 4.0)));
}
if (less(z_51763, Value(600.0), 0)) {
return Value(({ double t109025 = ({ double t109024 = (G.WATER_651 + 6.0); (t109024 + (9.0 * num(add(R3_51769, Value(0.5))))); }); (t109025 + (2.0 * num(q2_51770))); }));
}
Value hill2_51773 = ({ const Value t109026[] = {sd_51766, Value(1460.0), Value((num(X_51762) / 2300.0))}; call(G.noise_225, undefined, t109026, uint32_t(3)); });
if (less(z_51763, Value(1200.0), 0)) {
return Value(({ double t109028 = ({ double t109027 = (G.WATER_651 + 66.0); (t109027 + (30.0 * num(add(R3_51769, Value((num(hill2_51773) * 0.7)))))); }); (t109028 + (7.0 * num(q2_51770))); }));
}
if (less(z_51763, Value(2400.0), 0)) {
return Value(({ double t109030 = ({ double t109029 = (G.WATER_651 + 138.0); (t109029 + (34.0 * num(R3_51769))); }); (t109030 + (9.0 * num(q2_51770))); }));
}
return Value(({ double t109034 = ({ double t109033 = ({ double t109032 = ({ double t109031 = G.WATER_651; (t109031 + (less(z_51763, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t109032 + (22.0 * num(R3_51769))); }); (t109033 + (8.0 * num(q2_51770))); }); (t109034 + (Jmax(0.0, (num(z_51763) - 6000.0)) * 0.004)); }));
}
// rush 20782
Value w7736(const Call& c) { Globals& G = *now_; (void)c;     Value o_51959 = c[0]; 
return (equal(get(o_51959, NM(135), SITE(71922)), TX(946)) ? Value(24.0) : add(Value(20.0), ({ Value t109319 = G.PASS_745; element(t109319, ({ const Value t109318[] = {o_51959}; call(G.classOf_744, undefined, t109318, uint32_t(1)); })); })));
}
// solve 21838
Value w7841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52418 = c[0]; Value dt_52419 = c[1]; Value st4_52420 = c[2]; Value s2_52421 = c[3]; Value v_52422 = c[4]; 
Value T4_52423 = get(self, NM(828), SITE(73353)); Value l_52424 = get(T4_52423, NM(183), SITE(73354)); bool me_52425 = equal(M7_52418, T4_52423); Value dir_52426 = get(M7_52418, NM(114), SITE(73355)); Value sm_52427 = get(M7_52418, NM(77), SITE(73356)); double vm_52428 = Jmax(0.0, num(get(M7_52418, NM(167), SITE(73357)))); Value all6_52429 = (me_52425 ? l_52424 : ({ Arr* t110639 = array(2); spread(t110639, l_52424); t110639->push(T4_52423); Value{t110639}; }));
Value E2_52430 = null; double tm_52431 = 99.0;
Value foes_52432 = Value(array());
for (Walk t110640(all6_52429); t110640.next();) { Value o_52442 = t110640.now();
{
if (truthy(({ const Value t110644 = ({ const bool t110641 = (equal(o_52442, M7_52418) || equal(get(o_52442, NM(114), SITE(73358)), dir_52426)); t110641 ? Value(t110641) : get(o_52442, NM(523), SITE(73359)); }); truthy(t110644) ? t110644 : ({ const bool t110643 = equal(o_52442, T4_52423); !t110643 ? Value(t110643) : ({ const Value t110642 = get(st4_52420, NM(852), SITE(73360)); truthy(t110642) ? t110642 : Value((less(get(T4_52423, NM(922), SITE(73361)), Value((-0.9)), 0) && less(v_52422, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t110645 = self; ({ const Value t110646[] = {o_52442}; invoke(t110645, NM(519), SITE(73362), t110646, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_52442, NM(167), SITE(73363)), Value(1.0), 1))) {
continue;
}
double d_52443 = ({ double t110648 = ((num(get(o_52442, NM(77), SITE(73364))) - num(sm_52427)) * num(dir_52426)); (t110648 - (num(({ Value t110647 = get(o_52442, NM(58), SITE(73365)); add(t110647, get(M7_52418, NM(58), SITE(73366))); })) / 2.0)); });
if ((d_52443 < ((-num(({ Value t110649 = get(o_52442, NM(58), SITE(73367)); add(t110649, get(M7_52418, NM(58), SITE(73368))); }))) - 1.0))) {
continue;
}
double t_52444 = (d_52443 / Jmax(2.0, (vm_52428 + Jmax(0.0, num(get(o_52442, NM(167), SITE(73369)))))));
(void)({ const Value t110650 = foes_52432; ({ const Value t110651[] = {listed({o_52442, Value(t_52444)})}; invoke(t110650, NM(2), SITE(73370), t110651, uint32_t(1)); }); });
if ((t_52444 < tm_52431)) {
{
(void)(tm_52431 = t_52444);
(void)(E2_52430 = o_52442);
}
}
}
}
if ((!truthy(E2_52430) || (tm_52431 > 3.6))) {
return undefined;
}

Value by3_52434 = null; Value soon2_52435 = null; Value ahead3_52436 = null;
double ma_52437 = Jmax(0.0, tm_52431);
for (Walk t110652(all6_52429); t110652.next();) { Value o_52446 = t110652.now();
{
if (truthy(({ const Value t110657 = ({ const Value t110654 = ({ const bool t110653 = (equal(o_52446, M7_52418) || !equal(get(o_52446, NM(114), SITE(73371)), dir_52426)); t110653 ? Value(t110653) : get(o_52446, NM(523), SITE(73372)); }); truthy(t110654) ? t110654 : Value(((equal(o_52446, T4_52423) && less(get(T4_52423, NM(922), SITE(73373)), Value((-0.9)), 0)) && less(v_52422, Value(2.0), 0))); }); truthy(t110657) ? t110657 : Value(less(({ const Value t110655 = self; ({ const Value t110656[] = {o_52446}; invoke(t110655, NM(519), SITE(73374), t110656, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_52447 = ((num(get(o_52446, NM(77), SITE(73375))) - num(sm_52427)) * num(dir_52426)); double rel_52448 = (Jmax(0.0, num(get(o_52446, NM(167), SITE(73376)))) - vm_52428);
if ((std::fabs(d_52447) < (f7842(o_52446, M7_52418) + 1.2))) {
(void)(by3_52434 = o_52446);
} else {
if (((d_52447 > 0.0) && (!truthy(ahead3_52436) || (d_52447 < ((num(get(ahead3_52436, NM(77), SITE(73377))) - num(sm_52427)) * num(dir_52426)))))) {
(void)(ahead3_52436 = o_52446);
}
}
if (((std::fabs((d_52447 + (rel_52448 * ma_52437))) < (f7842(o_52446, M7_52418) + 2.4)) || ((d_52447 > 0.0) && ((d_52447 + (rel_52448 * ma_52437)) < f7842(o_52446, M7_52418))))) {
(void)(soon2_52435 = o_52446);
}
}
}
if (!equal(E2_52430, T4_52423)) {
{
Value f3_52449 = (me_52425 ? ({ const Value t110658 = T4_52423; ({ const Value t110659[] = {E2_52430, Value(tm_52431)}; invoke(t110658, NM(2737), SITE(73378), t110659, uint32_t(2)); }); }) : Value((tm_52431 < 2.4)));
(void)({ Value t110663 = E2_52430; ({ const double t110662 = ({ Value t110661 = ({ const Value t110660 = get(E2_52430, NM(204), SITE(73379)); truthy(t110660) ? t110660 : Value(0.0); }); Jmax(num(t110661), (truthy(f3_52449) ? 0.12 : 0.0)); }); set(t110663, NM(204), Value(t110662), SITE(73380)); t110662; }); });
if (truthy(({ const bool t110664 = me_52425; !t110664 ? Value(t110664) : f3_52449; }))) {
(void)({ const bool t110665 = true; set(E2_52430, NM(1401), Value(t110665), SITE(73381)); t110665; });
}
}
}
bool clear2_52438 = (!truthy(by3_52434) && !truthy(soon2_52435)); Value B12_52439 = ({ const Value t110666 = by3_52434; truthy(t110666) ? t110666 : soon2_52435; }); double tail3_52440 = (truthy(B12_52439) ? ({ double t110668 = ({ double t110667 = (f7842(B12_52439, M7_52418) + 1.6); (t110667 + ((num(get(B12_52439, NM(77), SITE(73382))) - num(sm_52427)) * num(dir_52426))); }); (t110668 / Jmax(0.5, (vm_52428 - Jmax(0.0, num(get(B12_52439, NM(167), SITE(73383))))))); }) : 0.0);
if (clear2_52438) {
{
if (((tm_52431 < 3.4) || (me_52425 && less(get(T4_52423, NM(1460), SITE(73384)), Value(0.3), 0)))) {
{
if (({ double t110671 = tm_52431; (t110671 < (me_52425 ? 2.6 : Jmax(2.6, num(add(({ const Value t110669 = self; ({ const Value t110670[] = {M7_52418, Value(0.0)}; invoke(t110669, NM(2516), SITE(73385), t110670, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t110672 = self; ({ const Value t110673[] = {M7_52418, Value(tm_52431)}; invoke(t110672, NM(533), SITE(73386), t110673, uint32_t(2)); }); });
}
}
}
if ((tm_52431 < (me_52425 ? 1.3 : 1.9))) {
(void)({ const Value t110674 = self; ({ const Value t110675[] = {E2_52430, Value(tm_52431)}; invoke(t110674, NM(344), SITE(73387), t110675, uint32_t(2)); }); });
}
(void)({ const Value t110676 = self; ({ const Value t110677[] = {M7_52418, E2_52430, Value(tm_52431), st4_52420}; invoke(t110676, NM(784), SITE(73388), t110677, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t110678 = self; ({ const Value t110679[] = {M7_52418, E2_52430, Value(tm_52431), st4_52420}; invoke(t110678, NM(784), SITE(73389), t110679, uint32_t(4)); }); });
if (truthy(({ const Value t110680 = B12_52439; !truthy(t110680) ? t110680 : Value(((tail3_52440 + 0.55) < tm_52431)); }))) {
return undefined;
}
if (truthy(({ const Value t110686 = ({ const Value t110682 = ({ const Value t110681 = B12_52439; !truthy(t110681) ? t110681 : Value(!equal(B12_52439, T4_52423)); }); !truthy(t110682) ? t110682 : Value(equal(get(B12_52439, NM(114), SITE(73390)), dir_52426)); }); !truthy(t110686) ? t110686 : Value(({ double t110685 = tm_52431; less(Value(t110685), add(({ const Value t110683 = self; ({ const Value t110684[] = {B12_52439, Value(G.OUT_777)}; invoke(t110683, NM(2516), SITE(73391), t110684, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t110687 = self; ({ const Value t110688[] = {B12_52439, Value(G.OUT_777), Value(0.3), Value(true)}; invoke(t110687, NM(1988), SITE(73392), t110688, uint32_t(4)); }); });
}
if ((tm_52431 > 1.75)) {
return undefined;
}
Value q2_52441 = get(self, NM(1698), SITE(73393));
if (((!truthy(q2_52441) || !equal(get(q2_52441, NM(1300), SITE(73394)), M7_52418)) || ({ Value t110689 = get(q2_52441, NM(426), SITE(73395)); !equal(t110689, E2_52430); }))) {
{
if (((me_52425 || equal(E2_52430, T4_52423)) || equal(B12_52439, T4_52423))) {
({ const Value t110690 = get(self, NM(2273), SITE(73396)); const Value t110692 = get(t110690, NM(1698), SITE(73397)); const double t110693 = (num(t110692) + 1.0); set(t110690, NM(1698), Value(t110693), SITE(73398)); t110693; });
}
(void)(q2_52441 = ({ const Value t110696 = made(SHAPE(1326), {M7_52418, E2_52430, B12_52439, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t110694 = self; invoke(t110694, NM(1267), SITE(73399), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t110695 = self; invoke(t110695, NM(1267), SITE(73400), nullptr, uint32_t(0)); })))))}); set(self, NM(1698), t110696, SITE(73401)); t110696; }));
}
} else {
(void)({ Value t110698 = q2_52441; ({ const double t110697 = Jmax(num(get(q2_52441, NM(122), SITE(73402))), 0.6); set(t110698, NM(122), Value(t110697), SITE(73403)); t110697; }); });
}
(void)({ const Value t110699 = self; ({ const Value t110700[] = {M7_52418, Value(G.LEFT_776), Value(0.3), Value(true)}; invoke(t110699, NM(1988), SITE(73404), t110700, uint32_t(4)); }); });
(void)({ const Value t110701 = self; ({ const Value t110702[] = {B12_52439, Value(G.OUT_777), get(q2_52441, NM(96), SITE(73405)), Value(true)}; invoke(t110701, NM(1988), SITE(73406), t110702, uint32_t(4)); }); });
for (Walk t110703(foes_52432); t110703.next();) { const Value t110704 = listOf(t110703.now()); Value o_52450 = element(t110704, 0.0); Value t_52451 = element(t110704, 1.0);
if (less(t_52451, Value(Jmax(1.75, num((equal(o_52450, T4_52423) ? Value(0.0) : add(({ const Value t110705 = self; ({ const Value t110706[] = {o_52450, Value(G.OUT_777)}; invoke(t110705, NM(2516), SITE(73407), t110706, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t110707 = self; ({ const Value t110708[] = {o_52450, Value(G.OUT_777), get(q2_52441, NM(216), SITE(73408)), Value(true)}; invoke(t110707, NM(1988), SITE(73409), t110708, uint32_t(4)); }); });
}
}
if ((!equal(B12_52439, T4_52423) && less(get(B12_52439, NM(167), SITE(73410)), Value((vm_52428 - 4.0)), 1))) {
(void)({ const double t110710 = Jmax(num(({ const Value t110709 = get(B12_52439, NM(1914), SITE(73411)); truthy(t110709) ? t110709 : Value(0.0); })), 0.2); set(B12_52439, NM(1914), Value(t110710), SITE(73412)); t110710; });
}
if (!equal(E2_52430, T4_52423)) {
(void)({ Value t110713 = E2_52430; ({ const double t110712 = Jmax(num(({ const Value t110711 = get(E2_52430, NM(1914), SITE(73413)); truthy(t110711) ? t110711 : Value(0.0); })), 0.4); set(t110713, NM(1914), Value(t110712), SITE(73414)); t110712; }); });
}
return undefined;
}
// function 23155
Value w7953(const Call& c) { (void)c;   const Value s2_53053 = c.fn->held_()[0]; const Value me_53057 = c.fn->held_()[1];  Value o_53091 = c[0]; 
return Value(((((less(get(o_53091, NM(114), SITE(75145)), Value(0.0), 1) && !truthy(get(o_53091, NM(523), SITE(75146)))) && less(get(o_53091, NM(77), SITE(75147)), s2_53053, 1)) && ({ Value t112382 = get(o_53091, NM(77), SITE(75148)); less(t112382, add(s2_53053, Value(260.0)), 0); })) && (std::fabs((num(get(o_53091, NM(53), SITE(75149))) - num(me_53057))) < 0.58)));
}
// function 23155
Value w7954(const Call& c) { (void)c;     Value a2_53092 = c[0]; Value b_53093 = c[1]; 
return Value(({ Value t112383 = get(a2_53092, NM(77), SITE(75150)); (num(t112383) - num(get(b_53093, NM(77), SITE(75151)))); }));
}
// pick0 23465
Value w7981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53221 = c[0]; 
Value M7_53222 = get(get(self, NM(828), SITE(75597)), NM(585), SITE(75598)); Value k_53223 = get(({ Value t112814 = get(get(get(self, NM(4), SITE(75599)), NM(78), SITE(75600)), NM(392), SITE(75601)); element(t112814, get(p_53221, NM(376), SITE(75602))); }), NM(585), SITE(75603)); Value l_53224 = element(M7_53222, (truthy(({ const Value t112817 = get(p_53221, NM(99), SITE(75607)); truthy(t112817) ? t112817 : Value(equal(get(p_53221, NM(412), SITE(75608)), TX(52))); })) ? TX(52) : (truthy(({ const Value t112816 = ({ const Value t112815 = k_53223; !truthy(t112815) ? t112815 : element(M7_53222, k_53223); }); !truthy(t112816) ? t112816 : Value(!equal(get(p_53221, NM(412), SITE(75606)), TX(174))); })) ? k_53223 : (truthy(element(M7_53222, get(p_53221, NM(412), SITE(75605)))) ? get(p_53221, NM(412), SITE(75604)) : TX(27)))));
return ({ const Value t112818[] = {(truthy(({ const Value t112821 = l_53224; ({ const Value t112822[] = {Value(function(w7982, "", 1, {}, 2))}; invoke(t112821, NM(55), SITE(75610), t112822, uint32_t(1)); }); })) ? ({ const Value t112819 = l_53224; ({ const Value t112820[] = {Value(function(w7983, "", 1, {self}, 2))}; invoke(t112819, NM(52), SITE(75609), t112820, uint32_t(1)); }); }) : l_53224), ({ const Value t112823 = self; invoke(t112823, NM(1267), SITE(75611), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t112818, uint32_t(2)); });
}
// add 23491
Value w7988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53243 = c[0]; Value dir_53244 = c[1]; Value p_53245 = c[2]; Value lane3_53246 = c[3]; Value art2_53247 = c[4]; Value who4_53248 = c[5]; Value prep_53249 = c[6]; 
const Value t112857 = listOf(({ const Value t112856 = who4_53248; truthy(t112856) ? t112856 : ({ const Value t112854 = self; ({ const Value t112855[] = {p_53245}; invoke(t112854, NM(917), SITE(75642), t112855, uint32_t(1)); }); }); })); Value k0_53250 = element(t112857, 0.0); Value f3_53251 = element(t112857, 2.0); Value load_53252 = element(t112857, 3.0); Value own8_53253 = ({ const Value t112859 = ({ const bool t112858 = equal(Value(kindOf(k0_53250)), TX(1754)); !t112858 ? Value(t112858) : art2_53247; }); !truthy(t112859) ? t112859 : element(get(art2_53247, NM(1395), SITE(75643)), k0_53250); }); Value k_53254 = (truthy(own8_53253) ? k0_53250 : (equal(Value(kindOf(k0_53250)), TX(1754)) ? element(G.PLAIN2_819, k0_53250) : k0_53250)); Value rear2_53255 = (equal(k_53254, TX(2565)) ? element(({ const Value t112860[] = {({ const Value t112861 = get(get(self, NM(828), SITE(75644)), NM(2788), SITE(75645)); truthy(t112861) ? t112861 : G.TRAILERS_828; }), ({ const Value t112862 = self; invoke(t112862, NM(1267), SITE(75646), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t112860, uint32_t(2)); }), 0.0) : (equal(k_53254, TX(313)) ? ({ Value t112864 = listed({TX(2058), TX(6673), TX(2056), TX(6674)}); element(t112864, double(i32((num(({ const Value t112863 = self; invoke(t112863, NM(1267), SITE(75647), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(2))); Value len2_53256 = (truthy(own8_53253) ? lengthOf(own8_53253, SITE(75648)) : get(f470(k_53254, rear2_53255), NM(58), SITE(75649))); bool slow5_53257 = ((equal(k_53254, TX(1969)) || equal(k_53254, TX(1798))) || equal(k_53254, TX(1799))); bool lit6_53258 = less(get(self, NM(203), SITE(75650)), Value(0.3), 1); bool wet7_53259 = (less(get(p_53245, NM(103), SITE(75651)), Value(0.3), 1) || less(get(p_53245, NM(104), SITE(75652)), Value(2.0), 0)); bool moto2_53260 = equal(get(p_53245, NM(412), SITE(75653)), TX(174)); Value q__53261 = ({ const Value t112865 = get(self, NM(4), SITE(75654)); ({ const Value t112866[] = {s2_53243}; invoke(t112865, NM(116), SITE(75655), t112866, uint32_t(1)); }); }); Value N8_53262 = ({ const Value t112867[] = {q__53261, dir_53244}; call(G.lanesOf_239, undefined, t112867, uint32_t(2)); });
if (((slow5_53257 && moto2_53260) || (equal(k_53254, TX(1969)) && (wet7_53259 || (lit6_53258 && less(({ const Value t112868 = self; invoke(t112868, NM(1267), SITE(75656), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_53263 = get(get(self, NM(828), SITE(75657)), NM(267), SITE(75658)); Value q0_53264 = ({ const Value t112872 = ({ Value t112870; t112870 = ({ const Value t112871 = get(get(self, NM(828), SITE(75659)), NM(1019), SITE(75660)); if (t112871.none()) goto L112869; element(t112871, k_53254); }); L112869: t112870; }); truthy(t112872) ? t112872 : element(G.COAT_760, k_53254); }); Value paint4_53265 = (truthy(({ const Value t112878 = global(NM(154), SITE(75665)); ({ const Value t112879[] = {q0_53264}; invoke(t112878, NM(1464), SITE(75666), t112879, uint32_t(1)); }); })) ? element(q0_53264, double(i32(({ Value t112874 = ({ const Value t112873 = self; invoke(t112873, NM(1267), SITE(75661), nullptr, uint32_t(0)); }); (num(t112874) * num(lengthOf(q0_53264, SITE(75662)))); })) | i32(0.0))) : ({ const Value t112877 = q0_53264; truthy(t112877) ? t112877 : element(c2_53263, double(i32(({ Value t112876 = ({ const Value t112875 = self; invoke(t112875, NM(1267), SITE(75663), nullptr, uint32_t(0)); }); (num(t112876) * num(lengthOf(c2_53263, SITE(75664)))); })) | i32(0.0))); })); Value o_53266 = made(SHAPE(1348), {k_53254, rear2_53255, Value(!!truthy(own8_53253)), dir_53244, s2_53243, len2_53256, Value((num(f3_53251) * (1.0 + ((slow5_53257 ? 0.1 : 0.13) * (num(({ const Value t112880 = self; invoke(t112880, NM(1267), SITE(75667), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_53246, paint4_53265, (equal(k_53254, TX(313)) ? TX(273) : element(c2_53263, double(i32(({ Value t112882 = ({ const Value t112881 = self; invoke(t112881, NM(1267), SITE(75668), nullptr, uint32_t(0)); }); (num(t112882) * num(lengthOf(c2_53263, SITE(75669)))); })) | i32(0.0)))), (truthy(({ const Value t112887 = ({ const Value t112885 = ({ const Value t112883 = G.CAMP_759; ({ const Value t112884[] = {k_53254}; invoke(t112883, NM(57), SITE(75670), t112884, uint32_t(1)); }); }); !truthy(t112885) ? t112885 : get(get(self, NM(828), SITE(75671)), NM(1074), SITE(75672)); }); !truthy(t112887) ? t112887 : Value(less(({ const Value t112886 = self; invoke(t112886, NM(1267), SITE(75673), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6675) : null), ({ const Value t112888 = G.CAMP_759; ({ const Value t112889[] = {k_53254}; invoke(t112888, NM(57), SITE(75674), t112889, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t112890 = self; invoke(t112890, NM(1267), SITE(75675), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(115), SITE(75676)), Value(0.0), null, Value(0.0), Value((num(({ const Value t112891 = self; invoke(t112891, NM(1267), SITE(75677), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__53261, Value(0.0)});
(void)({ Value t112892 = get(self, NM(828), SITE(75678)); f500(o_53266, k0_53250, t112892, get(self, NM(543), SITE(75679))); });
(void)({ const Value t112894 = ({ const Value t112893 = element(G.VOICE_763, k0_53250); truthy(t112893) ? t112893 : Value(0.0); }); set(o_53266, NM(1355), t112894, SITE(75680)); t112894; });
if (truthy(prep_53249)) {
(void)({ const Value t112895[] = {o_53266}; call(prep_53249, undefined, t112895, uint32_t(1)); });
} else {
if (truthy(({ const Value t112896 = self; ({ const Value t112897[] = {o_53266}; invoke(t112896, NM(2789), SITE(75681), t112897, uint32_t(1)); }); }))) {
{
{ double n3_53268 = 0.0;
for (; truthy(({ const bool t112901 = ((n3_53268 < 6.0) && !truthy(own8_53253)); !t112901 ? Value(t112901) : ({ const Value t112899 = self; ({ const Value t112900[] = {o_53266}; invoke(t112899, NM(2789), SITE(75682), t112900, uint32_t(1)); }); }); })); (n3_53268 = (n3_53268 + 1.0))) {
(void)({ const Value t112909 = ({ Value t112908 = (truthy(({ const Value t112902 = global(NM(154), SITE(75683)); ({ const Value t112903[] = {q0_53264}; invoke(t112902, NM(1464), SITE(75684), t112903, uint32_t(1)); }); })) ? q0_53264 : c2_53263); element(t112908, double(i32(({ Value t112907 = ({ const Value t112904 = self; invoke(t112904, NM(1267), SITE(75685), nullptr, uint32_t(0)); }); (num(t112907) * num(lengthOf((truthy(({ const Value t112905 = global(NM(154), SITE(75686)); ({ const Value t112906[] = {q0_53264}; invoke(t112905, NM(1464), SITE(75687), t112906, uint32_t(1)); }); })) ? q0_53264 : c2_53263), SITE(75688)))); })) | i32(0.0))); }); set(o_53266, NM(267), t112909, SITE(75689)); t112909; });
} }
if (truthy(({ const Value t112913 = ({ const Value t112910 = own8_53253; truthy(t112910) ? t112910 : Value(less(len2_53256, Value(5.6), 1)); }); !truthy(t112913) ? t112913 : ({ const Value t112911 = self; ({ const Value t112912[] = {o_53266}; invoke(t112911, NM(2789), SITE(75690), t112912, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L3_53267 = ({ const Value t112919 = load_53252; truthy(t112919) ? t112919 : (equal(Value(kindOf(get(get(self, NM(828), SITE(75696)), NM(1434), SITE(75697)))), TX(111)) ? ({ const Value t112914 = get(self, NM(828), SITE(75691)); ({ const Value t112915[] = {k_53254, get(self, NM(937), SITE(75692))}; invoke(t112914, NM(1434), SITE(75693), t112915, uint32_t(2)); }); }) : ({ Value t112917; t112917 = ({ const Value t112918 = get(get(self, NM(828), SITE(75694)), NM(1434), SITE(75695)); if (t112918.none()) goto L112916; element(t112918, k_53254); }); L112916: t112917; })); });
if (truthy(({ const Value t112922 = L3_53267; !truthy(t112922) ? t112922 : Value(({ Value t112921 = ({ const Value t112920 = self; invoke(t112920, NM(1267), SITE(75698), nullptr, uint32_t(0)); }); less(t112921, element(L3_53267, 1.0), 0); })); }))) {
(void)({ const Value t112925 = element(({ const Value t112923[] = {element(L3_53267, 0.0), ({ const Value t112924 = self; invoke(t112924, NM(1267), SITE(75699), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t112923, uint32_t(2)); }), 0.0); set(o_53266, NM(567), t112925, SITE(75700)); t112925; });
}
(void)({ const Value t112928 = ({ const Value t112926 = self; ({ const Value t112927[] = {o_53266, s2_53243}; invoke(t112926, NM(2743), SITE(75701), t112927, uint32_t(2)); }); }); set(o_53266, NM(167), t112928, SITE(75702)); t112928; });
for (Walk t112929(({ const Value t112933 = ({ Value t112931; t112931 = ({ const Value t112932 = get(self, NM(72), SITE(75703)); if (t112932.none()) goto L112930; get(t112932, NM(183), SITE(75704)); }); L112930: t112931; }); truthy(t112933) ? t112933 : Value(array()); })); t112929.next();) { Value i_53269 = t112929.now();
{
double x_53270 = ((num(get(i_53269, NM(77), SITE(75705))) - num(s2_53243)) * num(dir_53244));
if (truthy(({ const bool t112940 = ((x_53270 > 0.0) && (x_53270 < ((({ Value t112934 = get(o_53266, NM(167), SITE(75706)); (num(t112934) * num(get(o_53266, NM(167), SITE(75707)))); }) / 4.0) + 25.0))); !t112940 ? Value(t112940) : ({ Value t112936; t112936 = ({ const Value t112939 = ({ const Value t112937 = get(get(self, NM(72), SITE(75708)), NM(470), SITE(75709)); ({ const Value t112938[] = {get(i_53269, NM(77), SITE(75710))}; invoke(t112937, NM(176), SITE(75711), t112938, uint32_t(1)); }); }); if (t112939.none()) goto L112935; get(t112939, NM(1095), SITE(75712)); }); L112935: t112936; }); }))) {
return null;
}
}
}
if ((((less(N8_53262, Value(2.0), 1) && !truthy(lane3_53246)) && !truthy(get(o_53266, NM(590), SITE(75713)))) && less(({ const Value t112941 = self; invoke(t112941, NM(1267), SITE(75714), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t112942 = (lane3_53246 = Value(1.0)); set(o_53266, NM(519), t112942, SITE(75715)); t112942; });
}
if (less(lane3_53246, N8_53262, 3)) {
(void)({ const Value t112943 = (lane3_53246 = Value((num(N8_53262) - 1.0))); set(o_53266, NM(519), t112943, SITE(75716)); t112943; });
}
(void)({ const Value t112946 = ({ const Value t112944 = self; ({ const Value t112945[] = {o_53266, lane3_53246, q__53261}; invoke(t112944, NM(447), SITE(75717), t112945, uint32_t(3)); }); }); set(o_53266, NM(53), t112946, SITE(75718)); t112946; });
(void)({ const Value t112947 = get(o_53266, NM(167), SITE(75719)); set(o_53266, NM(2309), t112947, SITE(75720)); t112947; });
if (!truthy(({ const Value t112948 = self; ({ const Value t112949[] = {o_53266}; invoke(t112948, NM(2745), SITE(75721), t112949, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t112950 = less(N8_53262, Value(2.0), 0); t112950 ? Value(t112950) : lane3_53246; }))) {
return null;
}
(void)({ const double t112951 = 1.0; set(o_53266, NM(519), Value(t112951), SITE(75722)); t112951; });
(void)({ const Value t112954 = ({ const Value t112952 = self; ({ const Value t112953[] = {o_53266, Value(1.0), q__53261}; invoke(t112952, NM(447), SITE(75723), t112953, uint32_t(3)); }); }); set(o_53266, NM(53), t112954, SITE(75724)); t112954; });
if (!truthy(({ const Value t112955 = self; ({ const Value t112956[] = {o_53266}; invoke(t112955, NM(2745), SITE(75725), t112956, uint32_t(1)); }); }))) {
return null;
}
}
}
(void)({ const Value t112957 = get(self, NM(183), SITE(75726)); ({ const Value t112958[] = {o_53266}; invoke(t112957, NM(2), SITE(75727), t112958, uint32_t(1)); }); });
return o_53266;
}
// lean 23596
Value w7995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53296 = c[0]; Value to_53297 = c[1]; 
for (Walk t113056(get(self, NM(183), SITE(75848))); t113056.next();) { Value q2_53298 = t113056.now();
if ((({ Value t113057 = get(q2_53298, NM(114), SITE(75849)); !equal(t113057, get(o_53296, NM(114), SITE(75850))); }) && !truthy(get(q2_53298, NM(523), SITE(75851))))) {
{
double d_53299 = ({ double t113061 = ({ double t113059 = ({ Value t113058 = get(q2_53298, NM(77), SITE(75852)); (num(t113058) - num(get(o_53296, NM(77), SITE(75853)))); }); (t113059 * num(get(o_53296, NM(114), SITE(75854)))); }); (t113061 - (num(({ Value t113060 = get(q2_53298, NM(58), SITE(75855)); add(t113060, get(o_53296, NM(58), SITE(75856))); })) / 2.0)); });
if (((d_53299 < (({ double t113062 = (-num(get(q2_53298, NM(58), SITE(75857)))); (t113062 - num(get(o_53296, NM(58), SITE(75858)))); }) - 2.0)) || (d_53299 > ((num(({ Value t113063 = get(q2_53298, NM(167), SITE(75859)); add(t113063, get(o_53296, NM(167), SITE(75860))); })) * 2.4) + 6.0)))) {
continue;
}
double y_53300 = ({ double t113074 = ({ double t113073 = (({ double t113072 = ({ double t113070 = std::fabs(({ Value t113068 = ({ const Value t113064 = get(self, NM(4), SITE(75861)); ({ const Value t113065[] = {get(q2_53298, NM(77), SITE(75862)), get(q2_53298, NM(53), SITE(75863)), get(q2_53298, NM(114), SITE(75864))}; invoke(t113064, NM(108), SITE(75865), t113065, uint32_t(3)); }); }); (num(t113068) - num(({ const Value t113066 = get(self, NM(4), SITE(75866)); ({ const Value t113067[] = {get(o_53296, NM(77), SITE(75867)), Value(0.0), get(o_53296, NM(114), SITE(75868))}; invoke(t113066, NM(108), SITE(75869), t113067, uint32_t(3)); }); }))); })); (t113070 - num(({ const Value t113069[] = {q2_53298}; call(G.halfOf_798, undefined, t113069, uint32_t(1)); }))); }); (t113072 - num(({ const Value t113071[] = {o_53296}; call(G.halfOf_798, undefined, t113071, uint32_t(1)); }))); }) - 0.35); (t113073 - (less(get(o_53296, NM(58), SITE(75870)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t113074 - (less(get(q2_53298, NM(58), SITE(75871)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to_53297 = Value(({ Value t113077 = to_53297; Jmin(num(t113077), ((y_53300 / 3.7) - num(({ const Value t113075 = self; ({ const Value t113076[] = {q2_53298}; invoke(t113075, NM(2211), SITE(75872), t113076, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to_53297)));
}
// broad 23641
Value w8001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53327 = c[0]; 
return Value((num(({ Value t113116 = add(({ const Value t113110[] = {o_53327}; call(G.halfOf_798, undefined, t113110, uint32_t(1)); }), Value(0.05)); add(t113116, Value(({ double t113115 = (num(get(o_53327, NM(58), SITE(75887))) / 2.0); (t113115 * std::fabs(std::sin(num(({ const Value t113114 = ({ Value t113112; t113112 = ({ const Value t113113 = get(o_53327, NM(605), SITE(75888)); if (t113113.none()) goto L113111; get(t113113, NM(599), SITE(75889)); }); L113111: t113112; }); truthy(t113114) ? t113114 : Value(0.0); }))))); }))); })) / 3.7));
}
// function 24337
Value w8020(const Call& c) { (void)c;   const Value o_53573 = c.fn->held_()[0]; const Value end_53598 = c.fn->held_()[1];  Value h4_53605 = c[0]; 
return Value((({ Value t114309 = get(h4_53605, NM(77), SITE(77433)); less(t114309, Value((num(get(o_53573, NM(77), SITE(77434))) - 10.0)), 1); }) && ({ Value t114310 = get(h4_53605, NM(77), SITE(77435)); less(t114310, add(end_53598, Value(60.0)), 0); })));
}
// doze 24899
Value w8071(const Call& c) { Globals& G = *now_; (void)c;     Value t_53746 = c[0]; 
return made(SHAPE(1370), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t114566[] = {Value((num(t_53746) * 1.3))}; call(G.sin2_844, undefined, t114566, uint32_t(1)); })))))});
}
// shake 24977
Value w8122(const Call& c) { Globals& G = *now_; (void)c;     Value t_53800 = c[0]; 
return made(SHAPE(608), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t114662[] = {Value((num(t_53800) * 9.0))}; call(G.sin2_844, undefined, t114662, uint32_t(1)); })))))}), G.E_858, Value(0.05)});
}
// knees 25001
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value t_53817 = c[0]; 
return made(SHAPE(1394), {Value((0.74 + (0.1 * num(({ const Value t114690[] = {Value((num(t_53817) * 2.4))}; call(G.sin2_844, undefined, t114690, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// g 29137
Value w8237(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H6_54186 = c.fn->held_()[0]; const Value X_54178 = c.fn->held_()[1]; const Value side7_54179 = c.fn->held_()[2];  Value z_54191 = c[0]; 
return Value((num(H6_54186) - num(({ const Value t115320 = self; ({ const Value t115321[] = {X_54178, z_54191, side7_54179}; invoke(t115320, NM(364), SITE(77975), t115321, uint32_t(3)); }); }))));
}
// ease3 29543
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value x_54434 = c[0]; Value a2_54435 = c[1]; Value b_54436 = c[2]; 
(void)(x_54434 = ({ const Value t115824[] = {Value(({ double t115825 = (num(x_54434) - num(a2_54435)); (t115825 / (num(b_54436) - num(a2_54435))); }))}; call(G.clamp5_1047, undefined, t115824, uint32_t(1)); }));
return Value(({ double t115827 = ({ Value t115826 = x_54434; (num(t115826) * num(x_54434)); }); (t115827 * (3.0 - (2.0 * num(x_54434)))); }));
}
// lookOf3 30850
Value w8406(const Call& c) { Globals& G = *now_; (void)c;     Value world_54803 = c[0]; Value i_54804 = c[1]; 
return ({ const Value t117277 = ({ const Value t117276 = ({ Value t117271; t117271 = ({ const Value t117272 = get(world_54803, NM(78), SITE(79664)); const Value t117273 = get(t117272, NM(2377), SITE(79665)); if (t117273.none()) goto L117270; ({ const Value t117274[] = {world_54803, i_54804}; call(t117273, t117272, t117274, uint32_t(2)); }); }); L117270: t117271; }); truthy(t117276) ? t117276 : ({ Value t117275 = G.LOOK4_1088; element(t117275, get(get(world_54803, NM(78), SITE(79666)), NM(49), SITE(79667))); }); }); truthy(t117277) ? t117277 : get(G.LOOK4_1088, NM(536), SITE(79668)); });
}
// function 30853
Value w8409(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54806 = c.fn->held_()[0];  Value q2_54807 = c[0]; 
Value o_54808 = ({ const Value t117280 = K_54806; ({ const Value t117281[] = {({ const Value t117282 = get(K_54806, NM(171), SITE(79670)); ({ const Value t117283[] = {q2_54807}; invoke(t117282, NM(267), SITE(79671), t117283, uint32_t(1)); }); }), get(get(K_54806, NM(171), SITE(79672)), NM(78), SITE(79673)), Value(0.12)}; invoke(t117280, NM(234), SITE(79674), t117281, uint32_t(3)); }); });
return (less(get(get(K_54806, NM(171), SITE(79678)), NM(203), SITE(79679)), Value(0.01), 1) ? ({ const Value t117284 = K_54806; ({ const Value t117285[] = {o_54808, ({ const Value t117286[] = {q2_54807}; call(G.lampOn_1057, undefined, t117286, uint32_t(1)); }), Value((0.3 * num(get(get(K_54806, NM(171), SITE(79675)), NM(203), SITE(79676)))))}; invoke(t117284, NM(234), SITE(79677), t117285, uint32_t(3)); }); }) : o_54808);
}
// moved 37126
Value w8590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55365 = c[0]; Value v_55366 = c[1]; 
(void)({ const Value t120324 = add(({ const Value t120323 = get(self, NM(80), SITE(81882)); truthy(t120323) ? t120323 : Value(0.0); }), q2_55365); set(self, NM(80), t120324, SITE(81883)); t120324; });
(void)({ const bool t120325 = less(v_55366, Value(2.4), 1); set(self, NM(336), Value(t120325), SITE(81884)); t120325; });
(void)({ const Value t120332 = (truthy(get(self, NM(944), SITE(81892))) ? get(self, NM(80), SITE(81885)) : Value(({ double t120331 = ({ double t120329 = ({ Value t120328 = get(self, NM(80), SITE(81886)); (num(t120328) / ({ double t120327 = (truthy(get(self, NM(336), SITE(81887))) ? 1.05 : 0.72); (t120327 * (truthy(({ const Value t120326 = get(get(self, NM(871), SITE(81888)), NM(915), SITE(81889)); !truthy(t120326) ? t120326 : Value(!truthy(get(self, NM(431), SITE(81890)))); })) ? 1.5 : 1.0)); })); }); (t120329 * num(G.PI8_1164)); }); (t120331 / num(({ const Value t120330 = get(self, NM(135), SITE(81891)); truthy(t120330) ? t120330 : Value(1.0); }))); }))); set(self, NM(111), t120332, SITE(81893)); t120332; });
return undefined;
}
// table 37712
Value w8661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55599 = c[0]; Value t121198 = c[1]; if (t121198.undef()) t121198 = Value(0.0); Value x_55600 = t121198; 
Value F6_55601 = ({ const Value t121200 = ({ const Value t121199 = get(self, NM(1544), SITE(82671)); truthy(t121199) ? t121199 : Value(array()); }); ({ const Value t121201[] = {Value(function(w8662, "", 1, {}, 2))}; invoke(t121200, NM(52), SITE(82672), t121201, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_55601, SITE(82673))) || ((!truthy(get(get(S37_55599, NM(888), SITE(82674)), NM(94), SITE(82675))) && less(lengthOf(F6_55601, SITE(82676)), Value(2.0), 0)) && !truthy(get(self, NM(1732), SITE(82677)))))) {
return null;
}
Value t_55602 = element(({ const Value t121202 = F6_55601; ({ const Value t121203[] = {Value(function(w8663, "", 2, {x_55600}, 2))}; invoke(t121202, NM(67), SITE(82678), t121203, uint32_t(1)); }); }), 0.0);
(void)({ const Value t121204 = S37_55599; set(t_55602, NM(1503), t121204, SITE(82679)); t121204; });
return t_55602;
}
// function 39754
Value w8858(const Call& c) { (void)c;     Value a2_56613 = c[0]; Value q2_56614 = c[1]; 
return add(a2_56613, element(q2_56614, 1.0));
}
// wear3 41482
Value w8921(const Call& c) { Globals& G = *now_; (void)c;     Value i_56943 = c[0]; Value v_56944 = c[1]; 
(void)({ const Value t123987 = v_56944; put(G.mine2_1264, i_56943, t123987); t123987; });
return undefined;
}
// at14 44503
Value f8946(Value x_57058, Value y_57059, Value B12_57041, Value P14_57042) { 
(void)({ const double t124216 = Jmin(num(element(B12_57041, 0.0)), num(x_57058)); put(B12_57041, Value(0.0), Value(t124216)); t124216; });
(void)({ const double t124217 = Jmin(num(element(B12_57041, 1.0)), num(y_57059)); put(B12_57041, Value(1.0), Value(t124217)); t124217; });
(void)({ const double t124218 = Jmax(num(element(B12_57041, 2.0)), num(x_57058)); put(B12_57041, Value(2.0), Value(t124218)); t124218; });
(void)({ const double t124219 = Jmax(num(element(B12_57041, 3.0)), num(y_57059)); put(B12_57041, Value(3.0), Value(t124219)); t124219; });
if (less(lengthOf(P14_57042, SITE(84805)), Value(400.0), 0)) {
(void)({ const Value t124220 = P14_57042; ({ const Value t124221[] = {listed({x_57058, y_57059})}; invoke(t124220, NM(2), SITE(84806), t124221, uint32_t(1)); }); });
}
return undefined;
}
// VISOR 44584
Value w8955(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124263 = G.visor_1303; if (t124263.none()) { t124263 = ({ const Value t124264[] = {TX(6911)}; call(G.make3_1296, undefined, t124264, uint32_t(1)); }); G.visor_1303 = t124263; } t124263; });
}
// spud 46114
Value w9024(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_1567;
}
// laptop 46159
Value w9064(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_1549;
}
// pan 46164
Value w9069(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan_1550;
}
// wallfan 46179
Value w9084(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_1535;
}
// holesOf 46221
Value w9090(const Call& c) { Globals& G = *now_; (void)c;     Value w_57223 = c[0]; Value a2_57224 = c[1]; Value b_57225 = c[2]; 
double G16_57226 = 7.0; Value out10_57227 = Value(array()); Value sd_57228 = get(w_57223, NM(106), SITE(85024));
if (!equal(get(get(w_57223, NM(78), SITE(85025)), NM(49), SITE(85026)), TX(70))) {
return out10_57227;
}
{ double i_57229 = (num(({ const Value t124580[] = {Value((num(a2_57224) / G16_57226))}; call(G.floor4_1342, undefined, t124580, uint32_t(1)); })) - 1.0);
for (; less(Value((i_57229 * G16_57226)), b_57225, 0); (i_57229 = (i_57229 + 1.0))) {
{
Value bad_57230 = ({ const Value t124581 = w_57223; ({ const Value t124582[] = {Value(((i_57229 + 0.5) * G16_57226)), Value(function(w9091, "", 1, {}, 2))}; invoke(t124581, NM(302), SITE(85027), t124582, uint32_t(2)); }); });
if (less(bad_57230, Value(0.4), 1)) {
{
{ double e_57232 = 0.0;
for (; (e_57232 < 2.0); (e_57232 = (e_57232 + 1.0))) {
if (({ Value t124585 = ({ const Value t124584[] = {sd_57228, Value((1313.0 + e_57232)), Value(i_57229)}; call(G.hash_224, undefined, t124584, uint32_t(3)); }); less(t124585, Value(((num(bad_57230) * 0.24) - 0.06)), 0); })) {
{
double X_57233 = (num(({ double t124587 = i_57229; add(Value(t124587), ({ const Value t124586[] = {sd_57228, Value(1310.0), Value(i_57229), Value(e_57232)}; call(G.hash_224, undefined, t124586, uint32_t(4)); })); })) * G16_57226);
double z_57234 = (29.0 + (6.2 * num(({ const Value t124588[] = {sd_57228, Value(1311.0), Value(i_57229), Value(e_57232)}; call(G.hash_224, undefined, t124588, uint32_t(4)); })))); double r_57235 = (0.2 + (0.7 * Jpow(num(({ const Value t124589[] = {sd_57228, Value(1312.0), Value(i_57229), Value(e_57232)}; call(G.hash_224, undefined, t124589, uint32_t(4)); })), 2.0))); Value q2_57236 = ({ const Value t124590 = w_57223; ({ const Value t124591[] = {Value(X_57233)}; invoke(t124590, NM(116), SITE(85028), t124591, uint32_t(1)); }); });
if ((((less(Value(X_57233), a2_57224, 3) && less(Value(X_57233), b_57225, 0)) && (z_57234 < (num(({ const Value t124592[] = {q2_57236}; call(G.farOf_238, undefined, t124592, uint32_t(1)); })) - (r_57235 * 0.5)))) && !truthy(lengthOf(({ const Value t124593 = w_57223; ({ const Value t124594[] = {Value(X_57233), Value((X_57233 + 1.0)), TX(56)}; invoke(t124593, NM(74), SITE(85029), t124594, uint32_t(3)); }); }), SITE(85030))))) {
(void)({ const Value t124595 = out10_57227; ({ const Value t124596[] = {listed({Value(X_57233), Value(z_57234), Value(r_57235)})}; invoke(t124595, NM(2), SITE(85031), t124596, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} }
return out10_57227;
}
// openOf 47445
Value w9254(const Call& c) { (void)c;     Value a2_58290 = c[0]; 
if (!truthy(a2_58290)) {
return Value(0.0);
}
Value heaps2_58291 = ({ Value t126225 = ({ Value t126224 = ({ Value t126223 = ({ Value t126222 = ({ Value t126221 = ({ double t126220 = (0.55 * num(get(a2_58290, NM(1175), SITE(85436)))); add(Value(t126220), get(a2_58290, NM(1176), SITE(85437))); }); add(t126221, Value((0.8 * num(get(a2_58290, NM(2090), SITE(85438)))))); }); add(t126222, Value((0.6 * num(get(a2_58290, NM(1173), SITE(85439)))))); }); add(t126223, Value((0.4 * num(get(a2_58290, NM(2861), SITE(85440)))))); }); add(t126224, Value((0.3 * num(get(a2_58290, NM(2862), SITE(85441)))))); }); add(t126225, Value((0.25 * num(get(a2_58290, NM(2863), SITE(85442)))))); }); Value shut3_58292 = ({ Value t126231 = ({ Value t126230 = ({ Value t126229 = ({ Value t126228 = ({ Value t126227 = ({ Value t126226 = get(a2_58290, NM(121), SITE(85443)); add(t126226, get(a2_58290, NM(2163), SITE(85444))); }); add(t126227, get(a2_58290, NM(1143), SITE(85445))); }); add(t126228, Value((0.8 * num(get(a2_58290, NM(565), SITE(85446)))))); }); add(t126229, Value((0.7 * num(get(a2_58290, NM(1144), SITE(85447)))))); }); add(t126230, Value((0.5 * num(get(a2_58290, NM(1181), SITE(85448)))))); }); add(t126231, get(a2_58290, NM(2864), SITE(85449))); });
return Value((num(heaps2_58291) / num(add(add(heaps2_58291, Value((1.2 * num(shut3_58292)))), Value(0.12)))));
}
// turn 48594
Value w9295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_58484 = c[0]; Value seconds_58485 = c[1]; 
(void)({ const double t126827 = 0.0; set(self, NM(2887), Value(t126827), SITE(86100)); t126827; });
if (equal(name_58484, get(self, NM(937), SITE(86101)))) {
{
if ((!truthy(seconds_58485) && less(get(self, NM(851), SITE(86102)), Value(1.0), 0))) {
{
(void)({ const double t126828 = 1.0; set(self, NM(851), Value(t126828), SITE(86103)); t126828; });
(void)({ const bool t126829 = true; set(self, NM(1271), Value(t126829), SITE(86104)); t126829; });
}
}
return undefined;
}
}
Value from3_58486 = get(self, NM(937), SITE(86105));
(void)({ const Value t126830 = from3_58486; set(self, NM(1198), t126830, SITE(86106)); t126830; });
(void)({ const Value t126831 = name_58484; set(self, NM(937), t126831, SITE(86107)); t126831; });
(void)({ const double t126832 = (truthy(seconds_58485) ? 0.0 : 1.0); set(self, NM(851), Value(t126832), SITE(86108)); t126832; });
(void)({ const Value t126834 = ({ const Value t126833 = seconds_58485; truthy(t126833) ? t126833 : Value(1.0); }); set(self, NM(168), t126834, SITE(86109)); t126834; });
(void)({ const double t126835 = 0.0; set(self, NM(1134), Value(t126835), SITE(86110)); t126835; });
(void)({ const double t126837 = (truthy(seconds_58485) ? ({ Value t126836 = get(self, NM(947), SITE(86111)); Jmax(num(t126836), (less(seconds_58485, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(947), Value(t126837), SITE(86112)); t126837; });
if (!truthy(seconds_58485)) {
(void)({ const bool t126838 = true; set(self, NM(1271), Value(t126838), SITE(86113)); t126838; });
}
return undefined;
}
// function 49609
Value w9376(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_58865 = c.fn->held_()[0]; const double blow3_58876 = num(c.fn->held_()[1]); const Value wh_58879 = c.fn->held_()[2]; const Value q2_58869 = c.fn->held_()[3]; const Value L3_58867 = c.fn->held_()[4]; const Value h4_58872 = c.fn->held_()[5]; const Value time_58868 = c.fn->held_()[6]; const Value P14_58870 = c.fn->held_()[7]; const Value K_58861 = c.fn->held_()[8]; const Value st4_58873 = c.fn->held_()[9];   
(void)({ const Value t128349 = c2_58865; invoke(t128349, NM(159), SITE(87395), nullptr, uint32_t(0)); });
(void)({ const Value t128350 = c2_58865; ({ const Value t128351[] = {Value((-3.0)), Value(0.0)}; invoke(t128350, NM(166), SITE(87396), t128351, uint32_t(2)); }); });
(void)({ const Value t128352 = c2_58865; ({ const Value t128353[] = {Value((-3.0)), Value(1.95)}; invoke(t128352, NM(165), SITE(87397), t128353, uint32_t(2)); }); });
(void)({ const Value t128354 = c2_58865; ({ const Value t128355[] = {Value(3.0), Value(0.0)}; invoke(t128354, NM(166), SITE(87398), t128355, uint32_t(2)); }); });
(void)({ const Value t128356 = c2_58865; ({ const Value t128357[] = {Value(3.0), Value(1.95)}; invoke(t128356, NM(165), SITE(87399), t128357, uint32_t(2)); }); });
(void)({ const Value t128358 = c2_58865; ({ const Value t128359[] = {Value((-3.0)), Value(1.9)}; invoke(t128358, NM(166), SITE(87400), t128359, uint32_t(2)); }); });
(void)({ const Value t128360 = c2_58865; ({ const Value t128361[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_58876)))), Value(3.0), Value(1.9)}; invoke(t128360, NM(212), SITE(87401), t128361, uint32_t(4)); }); });
(void)({ const Value t128362 = c2_58865; invoke(t128362, NM(163), SITE(87402), nullptr, uint32_t(0)); });
double hung3_58894 = ({ double t128366 = ({ double t128365 = (1.0 - num(wh_58879)); (t128365 * (1.0 - ({ Value t128364 = ({ const Value t128363[] = {get(q2_58869, NM(103), SITE(87403)), Value(0.15), Value(0.35)}; call(G.ease_223, undefined, t128363, uint32_t(3)); }); (num(t128364) * f9374(0.1, 0.25, undefined, st4_58873)); }))); }); (t128366 * f9374(0.6, 0.9, get(L3_58867, NM(203), SITE(87404)), st4_58873)); });
if ((hung3_58894 < 0.02)) {
return undefined;
}
double n3_58895 = 5.0; double last4_58896 = double(i32((num(({ const Value t128367[] = {Value(3.0)}; call(h4_58872, undefined, t128367, uint32_t(1)); })) * n3_58895)) | i32(0.0));
{ double j_58897 = 0.0;
for (; (j_58897 < n3_58895); (j_58897 = (j_58897 + 1.0))) {
{
Value k_58898 = ((j_58897 == last4_58896) ? Value(3.0) : ({ Value t128371 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t128371, Jmod(({ double t128370 = j_58897; (t128370 + double(i32((num(({ const Value t128369[] = {Value(9.0)}; call(h4_58872, undefined, t128369, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_58899 = ((j_58897 == last4_58896) ? 1.4 : (0.3 + (0.5 * num(({ const Value t128372[] = {Value((20.0 + j_58897))}; call(h4_58872, undefined, t128372, uint32_t(1)); })))));
double a__58900 = (hung3_58894 * f9374((gone2_58899 - 0.05), gone2_58899, undefined, st4_58873));
if ((a__58900 < 0.02)) {
continue;
}
double X_58901 = ((-2.2) + (j_58897 * 1.1));
(void)({ const Value t128373 = c2_58865; invoke(t128373, NM(31), SITE(87405), nullptr, uint32_t(0)); });
(void)({ const double t128374 = a__58900; set(c2_58865, NM(45), Value(t128374), SITE(87406)); t128374; });
(void)({ const Value t128375 = c2_58865; ({ const Value t128376[] = {Value(X_58901), Value((1.76 + (0.02 * Jpow((j_58897 - 2.0), 2.0))))}; invoke(t128375, NM(180), SITE(87407), t128376, uint32_t(2)); }); });
double a2_58902 = ({ double t128379 = (blow3_58876 * (1.25 + (0.2 * std::sin(({ double t128377 = (num(time_58868) * 5.0); (t128377 + j_58897); }))))); (t128379 + (0.06 * std::sin(({ double t128378 = (num(time_58868) * 1.3); (t128378 + j_58897); })))); });
(void)({ const Value t128380 = c2_58865; ({ const Value t128381[] = {({ const Value t128382[] = {Value(a2_58902), Value((-1.7)), Value(1.7)}; call(G.clamp4_220, undefined, t128382, uint32_t(3)); })}; invoke(t128380, NM(553), SITE(87408), t128381, uint32_t(1)); }); });
(void)({ const Value t128383 = c2_58865; ({ const Value t128384[] = {Value((equal(k_58898, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t128383, NM(155), SITE(87409), t128384, uint32_t(2)); }); });
(void)({ const Value t128385 = self; ({ const Value t128386[] = {c2_58865, P14_58870, k_58898, Value((std::sin(num(({ Value t128389 = (truthy(get(K_58861, NM(363), SITE(87411))) ? ({ const Value t128387 = K_58861; ({ const Value t128388[] = {TX(6953), Value((3.0 + (8.0 * std::fabs(blow3_58876))))}; invoke(t128387, NM(363), SITE(87410), t128388, uint32_t(2)); }); }) : Value((num(time_58868) * 5.0))); add(t128389, Value((j_58897 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_58876))))), Value((std::sin(({ double t128390 = (num(time_58868) * 4.4); (t128390 + j_58897); })) * std::fabs(blow3_58876)))}; invoke(t128385, NM(2918), SITE(87412), t128386, uint32_t(5)); }); });
(void)({ const Value t128391 = c2_58865; invoke(t128391, NM(38), SITE(87413), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 49722
Value w9382(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58865 = c.fn->held_()[0]; const double side7_58883 = num(c.fn->held_()[1]); const Value st4_58873 = c.fn->held_()[2]; const Value time_58868 = c.fn->held_()[3]; const Value P14_58870 = c.fn->held_()[4]; const Value snow2_58881 = c.fn->held_()[5];   
(void)({ const Value t128500 = c2_58865; ({ const Value t128501[] = {Value(({ double t128503 = ((side7_58883 * 0.35) * num(({ const Value t128502[] = {st4_58873, Value(0.42), Value(0.55)}; call(G.ease_223, undefined, t128502, uint32_t(3)); }))); (t128503 * std::fabs(std::sin((num(time_58868) * 2.2)))); }))}; invoke(t128500, NM(553), SITE(87474), t128501, uint32_t(1)); }); });
(void)({ const Value t128504 = c2_58865; invoke(t128504, NM(159), SITE(87475), nullptr, uint32_t(0)); });
for (Walk t128505(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t128505.next();) { Value X_58907 = t128505.now();
{
(void)({ const Value t128506 = c2_58865; ({ const Value t128507[] = {X_58907, Value(0.0)}; invoke(t128506, NM(166), SITE(87476), t128507, uint32_t(2)); }); });
(void)({ const Value t128508 = c2_58865; ({ const Value t128509[] = {Value((num(X_58907) * 0.95)), Value(0.82)}; invoke(t128508, NM(165), SITE(87477), t128509, uint32_t(2)); }); });
}
}
(void)({ const Value t128510 = c2_58865; invoke(t128510, NM(163), SITE(87478), nullptr, uint32_t(0)); });
(void)({ const Value t128512 = ({ const Value t128511[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_58870, undefined, t128511, uint32_t(1)); }); set(c2_58865, NM(25), t128512, SITE(87479)); t128512; });
(void)({ const Value t128513 = c2_58865; invoke(t128513, NM(159), SITE(87480), nullptr, uint32_t(0)); });
(void)({ const Value t128514 = c2_58865; ({ const Value t128515[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU26_1468)}; invoke(t128514, NM(160), SITE(87481), t128515, uint32_t(7)); }); });
(void)({ const Value t128516 = c2_58865; invoke(t128516, NM(161), SITE(87482), nullptr, uint32_t(0)); });
(void)({ const Value t128517 = snow2_58881; set(c2_58865, NM(25), t128517, SITE(87483)); t128517; });
(void)({ const Value t128518 = c2_58865; invoke(t128518, NM(161), SITE(87484), nullptr, uint32_t(0)); });
(void)({ const Value t128519 = c2_58865; invoke(t128519, NM(163), SITE(87485), nullptr, uint32_t(0)); });
return undefined;
}
// function 50630
Value w9458(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_59503 = c.fn->held_()[0]; const Value x_59537 = c.fn->held_()[1]; const Value o_59534 = c.fn->held_()[2]; const double m3_59536 = num(c.fn->held_()[3]); const Value PY_59511 = c.fn->held_()[4]; const Value world_59512 = c.fn->held_()[5]; const Value z_59535 = c.fn->held_()[6];   
return ({ const Value t129906 = self; ({ const Value t129907[] = {K_59503, add(x_59537, Value(((({ Value t129908 = get(o_59534, NM(114), SITE(88698)); (num(t129908) * num(get(o_59534, NM(58), SITE(88699)))); }) * 0.46) * m3_59536))), Value((num(x_59537) - ((({ Value t129909 = get(o_59534, NM(114), SITE(88700)); (num(t129909) * num(get(o_59534, NM(58), SITE(88701)))); }) * 0.46) * m3_59536))), ({ const Value t129910[] = {({ const Value t129911 = world_59512; ({ const Value t129912[] = {get(o_59534, NM(77), SITE(88702))}; invoke(t129911, NM(40), SITE(88703), t129912, uint32_t(1)); }); }), z_59535}; call(PY_59511, undefined, t129910, uint32_t(2)); }), Value(m3_59536)}; invoke(t129906, NM(1096), SITE(88704), t129907, uint32_t(5)); }); });
}
// more 50794
Value w9472(const Call& c) { (void)c;   const Value box10_59677 = c.fn->held_()[0]; const Value f3_59678 = c.fn->held_()[1]; const double E2_59683 = num(c.fn->held_()[2]);  Value z_59698 = c[0]; 
return Value(({ double t130179 = ({ double t130177 = f9468(z_59698, box10_59677, E2_59683, f3_59678); (t130177 * f9469(z_59698, box10_59677, E2_59683, f3_59678)); }); (t130179 / ({ double t130178 = (((num(get(box10_59677, NM(4), SITE(88971))) * num(z_59698)) / num(f3_59678)) + 6.0); (t130178 * (((num(get(box10_59677, NM(182), SITE(88972))) * num(z_59698)) / num(f3_59678)) + 4.0)); })); }));
}
// jack 51300
Value w9518(const Call& c) { Globals& G = *now_; (void)c;     Value p_60149 = c[0]; Value t130885 = c[1]; if (t130885.undef()) t130885 = Value(0.14); Value h4_60150 = t130885; Value t130886 = c[2]; if (t130886.undef()) t130886 = Value(0.0); Value u_60151 = t130886; 
(void)({ const Value t130887 = p_60149; ({ const Value t130888[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(6968), Value(1.0), Value(0.02)}; invoke(t130887, NM(126), SITE(89467), t130888, uint32_t(7)); }); });
(void)({ const Value t130889 = p_60149; ({ const Value t130890[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5565)}; invoke(t130889, NM(112), SITE(89468), t130890, uint32_t(4)); }); });
(void)({ const Value t130891 = p_60149; ({ const Value t130892[] = {Value(0.47), Value(0.04), Value(0.035), TX(5565)}; invoke(t130891, NM(112), SITE(89469), t130892, uint32_t(4)); }); });
(void)({ const Value t130893 = p_60149; ({ const Value t130894[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_60150) - 0.03))})}), TX(3816), Value(0.045)}; invoke(t130893, NM(255), SITE(89470), t130894, uint32_t(3)); }); });
(void)({ const Value t130895 = p_60149; ({ const Value t130896[] = {Value((-0.03)), Value((num(h4_60150) - 0.012)), Value(0.06), Value(0.02), TX(1636)}; invoke(t130895, NM(216), SITE(89471), t130896, uint32_t(5)); }); });
(void)({ const Value t130897 = p_60149; ({ const Value t130898[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_60151))))})}), G.STEEL3_1494, Value(0.022)}; invoke(t130897, NM(255), SITE(89472), t130898, uint32_t(3)); }); });
(void)({ const Value t130899 = p_60149; ({ const Value t130900[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_60151))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_60151))))})}), G.BLACK5_1499, Value(0.034)}; invoke(t130899, NM(183), SITE(89473), t130900, uint32_t(3)); }); });
return undefined;
}
// function 51786
Value w9567(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60317 = c.fn->held_()[0]; const Value f3_60318 = c.fn->held_()[1]; const Value d_60319 = c.fn->held_()[2]; const Value w_60320 = c.fn->held_()[3];  Value p2_60331 = c[0]; 
return ({ const Value t131526[] = {p2_60331, s2_60317, f3_60318, d_60319, w_60320}; call(G.head2_1544, undefined, t131526, uint32_t(5)); });
}
// function 53552
Value w9693(const Call& c) { (void)c;     Value r_60840 = c[0]; 
return element(r_60840, 0.0);
}
// function 54845
Value w9782(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61290 = c[0]; 
return ({ const Value t133407[] = {s2_61290, Value(0.5)}; call(G.branches_1723, undefined, t133407, uint32_t(2)); });
}
// landOf 54864
Value w9787(const Call& c) { Globals& G = *now_; (void)c;     Value w_61309 = c[0]; 
Box* l_61310 = box(({ const Value t133439 = G.lands_1734; ({ const Value t133440[] = {w_61309}; invoke(t133439, NM(176), SITE(91015), t133440, uint32_t(1)); }); }));
if (!truthy(l_61310->v)) {
{
(void)({ const Value t133441 = G.lands_1734; ({ const Value t133442[] = {w_61309, (l_61310->v = ({ const Value t133443[] = {w_61309}; construct(G.Land_1709, t133443, uint32_t(1)); }))}; invoke(t133441, NM(179), SITE(91016), t133442, uint32_t(2)); }); });
(void)({ Value t133446 = l_61310->v; ({ const Value t133445 = ({ const Value t133444[] = {w_61309}; construct(G.Traffic_825, t133444, uint32_t(1)); }); set(t133446, NM(583), t133445, SITE(91017)); t133445; }); });
(void)({ Value t133452 = l_61310->v; ({ const Value t133451 = ({ Value t133450 = get(l_61310->v, NM(583), SITE(91019)); ({ const Value t133449 = ({ const Value t133448 = ({ const Value t133447[] = {w_61309, l_61310->v}; construct(G.Roadside_991, t133447, uint32_t(2)); }); set(w_61309, NM(289), t133448, SITE(91018)); t133448; }); set(t133450, NM(289), t133449, SITE(91020)); t133449; }); }); set(t133452, NM(84), t133451, SITE(91021)); t133451; }); });
(void)({ Value t133455 = l_61310->v; ({ const Value t133454 = ({ const Value t133453[] = {w_61309}; construct(G.Guests_1077, t133453, uint32_t(1)); }); set(t133455, NM(1397), t133454, SITE(91022)); t133454; }); });
(void)({ Value t133457 = get(l_61310->v, NM(1397), SITE(91024)); ({ const Value t133456 = get(l_61310->v, NM(583), SITE(91023)); set(t133457, NM(412), t133456, SITE(91025)); t133456; }); });
(void)({ Value t133459 = get(l_61310->v, NM(1397), SITE(91026)); ({ const Value t133458 = Value(function(w9788, "", 2, {Value(reinterpret_cast<uint64_t>(l_61310), 0)}, 2)); set(t133459, NM(784), t133458, SITE(91027)); t133458; }); });
(void)({ Value t133462 = l_61310->v; ({ const Value t133461 = ({ const Value t133460[] = {w_61309, get(l_61310->v, NM(1397), SITE(91028))}; construct(G.Life_1179, t133460, uint32_t(2)); }); set(t133462, NM(871), t133461, SITE(91029)); t133461; }); });
(void)({ Value t133465 = l_61310->v; ({ const Value t133464 = ({ const Value t133463[] = {w_61309}; construct(G.Air_1189, t133463, uint32_t(1)); }); set(t133465, NM(490), t133464, SITE(91030)); t133464; }); });
(void)({ const Value t133467 = ({ const Value t133466[] = {w_61309}; construct(G.Herds_1218, t133466, uint32_t(1)); }); set(w_61309, NM(1388), t133467, SITE(91031)); t133467; });
(void)({ Value t133469 = get(w_61309, NM(1388), SITE(91032)); ({ const Value t133468 = Value(function(w9789, "", 2, {Value(reinterpret_cast<uint64_t>(l_61310), 0)}, 2)); set(t133469, NM(341), t133468, SITE(91033)); t133468; }); });
(void)({ const Value t133470 = Value(function(w9790, "", 2, {w_61309}, 2)); set(w_61309, NM(2725), t133470, SITE(91034)); t133470; });
(void)({ Value t133472 = l_61310->v; ({ const Value t133471 = Value(array()); set(t133472, NM(1334), t133471, SITE(91035)); t133471; }); });
(void)({ Value t133474 = l_61310->v; ({ const Value t133473 = construct(global(NM(396), SITE(91036)), nullptr, uint32_t(0)); set(t133474, NM(1355), t133473, SITE(91037)); t133473; }); });
(void)({ Value t133476 = l_61310->v; ({ const Value t133475 = construct(G.Lamp_1674, nullptr, uint32_t(0)); set(t133476, NM(257), t133475, SITE(91038)); t133475; }); });
(void)({ Value t133478 = l_61310->v; ({ const Value t133477 = construct(G.Eye_1669, nullptr, uint32_t(0)); set(t133478, NM(802), t133477, SITE(91039)); t133477; }); });
Value a2_61311 = get(w_61309, NM(78), SITE(91040));
(void)({ Value t133481 = l_61310->v; ({ const Value t133480 = ({ Obj* t133479 = object(2); copyInto(t133479, G.LEAF_1706); copyInto(t133479, get(a2_61311, NM(849), SITE(91041))); Value{t133479}; }); set(t133481, NM(849), t133480, SITE(91042)); t133480; }); });
if (!truthy(get(a2_61311, NM(846), SITE(91043)))) {
(void)({ const Value t133483 = ({ Obj* t133482 = object(2); copyInto(t133482, G.STEM_1717); copyInto(t133482, get(a2_61311, NM(895), SITE(91044))); Value{t133482}; }); set(a2_61311, NM(895), t133483, SITE(91045)); t133483; });
}
(void)({ Value t133486 = l_61310->v; ({ const Value t133485 = ({ Obj* t133484 = object(2); copyInto(t133484, G.GOLD2_1707); copyInto(t133484, get(a2_61311, NM(894), SITE(91046))); Value{t133484}; }); set(t133486, NM(894), t133485, SITE(91047)); t133485; }); });
(void)({ Value t133489 = l_61310->v; ({ const Value t133488 = ({ Obj* t133487 = object(2); copyInto(t133487, G.MAT_1704); copyInto(t133487, get(a2_61311, NM(240), SITE(91048))); Value{t133487}; }); set(t133489, NM(240), t133488, SITE(91049)); t133488; }); });
if (truthy(get(a2_61311, NM(2967), SITE(91050)))) {
for (Keys t133490(get(a2_61311, NM(2967), SITE(91051))); t133490.next();) { Value k_61318 = t133490.now();
(void)({ const Value t133492 = G.SHAPES2_1729; const Value t133493 = k_61318; Value t133491 = element(t133492, t133493); if (!truthy(t133491)) { t133491 = ({ const Value t133494[] = {({ const Value t133495 = get(a2_61311, NM(2967), SITE(91052)); const Value t133496 = element(t133495, k_61318); ({ const Value t133497[] = {G.set2_1728, G.hash_224, G.SHAPES2_1729}; call(t133496, t133495, t133497, uint32_t(3)); }); })}; call(G.alike_1725, undefined, t133494, uint32_t(1)); }); put(t133492, t133493, t133491); } t133491; });
}
}
if (truthy(({ Value t133499; t133499 = ({ const Value t133500 = get(a2_61311, NM(1431), SITE(91053)); if (t133500.none()) goto L133498; get(t133500, NM(2967), SITE(91054)); }); L133498: t133499; }))) {
(void)({ const Value t133501[] = {get(get(a2_61311, NM(1431), SITE(91055)), NM(2967), SITE(91056))}; call(G.things3_833, undefined, t133501, uint32_t(1)); });
}
}
}
return l_61310->v;
}
// cypress 59269
Value w9803(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61376 = c[0]; Value a2_61377 = c[1]; Value b_61378 = c[2]; Value h4_61379 = c[3]; Value t133632 = c[4]; if (t133632.undef()) t133632 = Value(0.0); Value n3_61380 = t133632; 
double w_61381 = (num(h4_61379) * (0.085 + (0.02 * double(i32(num(n3_61380)) & i32(1.0))))); double N8_61382 = (((num(h4_61379) * num(get(P14_61376, NM(235), SITE(91140)))) > 40.0) ? 14.0 : 6.0); Value L__61384 = Value(array()); Value R__61385 = Value(array());
{ double e_61387 = 0.0;
for (; (e_61387 <= N8_61382); (e_61387 = (e_61387 + 1.0))) {
{
double u_61388 = (e_61387 / N8_61382);
(void)({ const Value t133634 = L__61384; ({ const Value t133635[] = {listed({Value((num(a2_61377) - f9804(u_61388, w_61381, n3_61380))), add(b_61378, Value((num(h4_61379) * u_61388)))})}; invoke(t133634, NM(2), SITE(91141), t133635, uint32_t(1)); }); });
(void)({ const Value t133636 = R__61385; ({ const Value t133637[] = {listed({add(a2_61377, Value((f9804(u_61388, w_61381, n3_61380) * 0.97))), add(b_61378, Value((num(h4_61379) * u_61388)))})}; invoke(t133636, NM(972), SITE(91142), t133637, uint32_t(1)); }); });
}
} }
(void)({ const Value t133638 = P14_61376; ({ const Value t133639[] = {Value((num(a2_61377) - 0.16)), Value((num(b_61378) - 0.2)), Value(0.32), Value((num(h4_61379) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t133638, NM(82), SITE(91143), t133639, uint32_t(6)); }); });
(void)({ const Value t133640 = P14_61376; ({ const Value t133641[] = {({ Arr* t133642 = array(2); spread(t133642, L__61384); spread(t133642, R__61385); Value{t133642}; }), ({ const Value t133643 = get(P14_61376, NM(986), SITE(91144)); ({ const Value t133644[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t133643, NM(281), SITE(91145), t133644, uint32_t(2)); }); })}; invoke(t133640, NM(245), SITE(91146), t133641, uint32_t(2)); }); });
(void)({ const Value t133645 = P14_61376; ({ const Value t133646[] = {({ Arr* t133647 = array(3); t133647->push(listed({add(a2_61377, Value((w_61381 * 0.1))), add(b_61378, Value((num(h4_61379) * 0.97)))})); spread(t133647, R__61385); t133647->push(listed({add(a2_61377, Value((w_61381 * 0.1))), b_61378})); Value{t133647}; }), Value(0.16)}; invoke(t133645, NM(250), SITE(91147), t133646, uint32_t(2)); }); });
if (truthy(({ const Value t133648 = get(P14_61376, NM(243), SITE(91148)); !truthy(t133648) ? t133648 : Value(((num(h4_61379) * num(get(P14_61376, NM(235), SITE(91149)))) > 20.0)); }))) {
{ double e_61389 = 0.0;
for (; (e_61389 < 6.0); (e_61389 = (e_61389 + 1.0))) {
{
double u_61390 = ({ double t133651 = (0.28 + (0.125 * e_61389)); (t133651 + (0.05 * num(({ const Value t133650[] = {n3_61380, Value(e_61389), Value(7.0)}; call(G.hash_224, undefined, t133650, uint32_t(3)); })))); }); double q2_61391 = f9804(u_61390, w_61381, n3_61380); double d_61392 = (less(({ const Value t133652[] = {n3_61380, Value(e_61389), Value(8.0)}; call(G.hash_224, undefined, t133652, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t133653 = P14_61376; ({ const Value t133654[] = {listed({listed({Value((num(a2_61377) - (q2_61391 * d_61392))), add(b_61378, Value((num(h4_61379) * (u_61390 - 0.035))))}), listed({Value((num(a2_61377) - ((q2_61391 * 0.7) * d_61392))), add(b_61378, Value((num(h4_61379) * (u_61390 + 0.02))))}), listed({add(a2_61377, Value(((q2_61391 * 0.5) * d_61392))), add(b_61378, Value((num(h4_61379) * (u_61390 + 0.035))))}), listed({add(a2_61377, Value(((q2_61391 * 0.1) * d_61392))), add(b_61378, Value((num(h4_61379) * u_61390)))})}), get(P14_61376, NM(243), SITE(91150)), Value(false)}; invoke(t133653, NM(245), SITE(91151), t133654, uint32_t(3)); }); });
}
} }
}
if ((N8_61382 > 6.0)) {
{
Value l_61393 = Value(array()); Value d_61394 = Value(array());
{ double e_61395 = 0.0;
for (; (e_61395 < 26.0); (e_61395 = (e_61395 + 1.0))) {
{
double u_61396 = (0.05 + ((0.84 * num(({ double t133657 = e_61395; add(Value(t133657), ({ const Value t133656[] = {n3_61380, Value(e_61395), Value(6.0)}; call(G.hash_224, undefined, t133656, uint32_t(3)); })); }))) / 26.0)); Value x_61397 = add(a2_61377, Value(({ double t133659 = (f9804(u_61396, w_61381, n3_61380) * 1.5); (t133659 * (num(({ const Value t133658[] = {n3_61380, Value(e_61395), Value(7.0)}; call(G.hash_224, undefined, t133658, uint32_t(3)); })) - 0.5)); }))); double s2_61398 = (w_61381 * (0.16 + (0.14 * num(({ const Value t133660[] = {n3_61380, Value(e_61395), Value(8.0)}; call(G.hash_224, undefined, t133660, uint32_t(3)); })))));
(void)({ const Value t133661 = (truthy(double(i32(e_61395) & i32(1.0))) ? l_61393 : d_61394); ({ const Value t133662[] = {listed({listed({Value((num(x_61397) - s2_61398)), add(b_61378, Value((num(h4_61379) * u_61396)))}), listed({x_61397, add(add(b_61378, Value((num(h4_61379) * u_61396))), Value((s2_61398 * 1.1)))}), listed({add(x_61397, Value(s2_61398)), Value((num(add(b_61378, Value((num(h4_61379) * u_61396)))) - (s2_61398 * 0.2)))})})}; invoke(t133661, NM(2), SITE(91152), t133662, uint32_t(1)); }); });
}
} }
(void)({ const Value t133663 = P14_61376; ({ const Value t133664[] = {d_61394, ({ const Value t133665 = get(P14_61376, NM(986), SITE(91153)); ({ const Value t133666[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t133665, NM(233), SITE(91154), t133666, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_61376, NM(235), SITE(91155))))))}; invoke(t133663, NM(246), SITE(91156), t133664, uint32_t(3)); }); });
(void)({ const Value t133667 = P14_61376; ({ const Value t133668[] = {l_61393, ({ const Value t133669 = get(P14_61376, NM(986), SITE(91157)); ({ const Value t133670[] = {({ const Value t133671 = get(get(P14_61376, NM(986), SITE(91158)), NM(171), SITE(91159)); ({ const Value t133672[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t133671, NM(267), SITE(91160), t133672, uint32_t(1)); }); }), Value(0.4)}; invoke(t133669, NM(233), SITE(91161), t133670, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_61376, NM(235), SITE(91162))))))}; invoke(t133667, NM(246), SITE(91163), t133668, uint32_t(3)); }); });
}
}
return undefined;
}
// skijump 59910
Value w9851(const Call& c) { Globals& G = *now_; (void)c;     Value K_61812 = c[0]; Value i_61813 = c[1]; Value T4_61814 = c[2]; 
Value g_61815 = ({ const Value t134824 = K_61812; ({ const Value t134825[] = {Value(0.5), get(T4_61814, NM(235), SITE(91797))}; invoke(t134824, NM(30), SITE(91798), t134825, uint32_t(2)); }); }); Value P14_61816 = f126(K_61812, T4_61814, made(SHAPE(1270), {g_61815, Value((less(({ const Value t134826 = T4_61814; ({ const Value t134827[] = {Value(1.0)}; invoke(t134826, NM(126), SITE(91799), t134827, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__61817 = ({ const Value t134828 = K_61812; ({ const Value t134829[] = {(less(get(K_61812, NM(332), SITE(91807)), Value(0.3), 1) ? ({ const Value t134830 = K_61812; ({ const Value t134831[] = {get(get(K_61812, NM(171), SITE(91800)), NM(78), SITE(91801)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_61812, NM(171), SITE(91802)), NM(263), SITE(91803))))))}; invoke(t134830, NM(234), SITE(91804), t134831, uint32_t(3)); }); }) : ({ const Value t134832 = get(K_61812, NM(171), SITE(91805)); ({ const Value t134833[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t134832, NM(267), SITE(91806), t134833, uint32_t(1)); }); }))}; invoke(t134828, NM(233), SITE(91808), t134829, uint32_t(1)); }); });
(void)({ const Value t134834 = P14_61816; ({ const Value t134835[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t134836[] = {K_61812, get(i_61813, NM(108), SITE(91809)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__551, undefined, t134836, uint32_t(3)); })}; invoke(t134834, NM(245), SITE(91810), t134835, uint32_t(2)); }); });
(void)({ const Value t134837 = P14_61816; ({ const Value t134838[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t134837, NM(245), SITE(91811), t134838, uint32_t(2)); }); });
(void)({ const Value t134839 = P14_61816; ({ const Value t134840[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__61817}; invoke(t134839, NM(245), SITE(91812), t134840, uint32_t(2)); }); });
(void)({ const Value t134841 = P14_61816; ({ const Value t134842[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t134841, NM(82), SITE(91813), t134842, uint32_t(5)); }); });
(void)({ const Value t134843 = P14_61816; ({ const Value t134844[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t134843, NM(245), SITE(91814), t134844, uint32_t(2)); }); });
(void)({ const Value t134845 = P14_61816; ({ const Value t134846[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_61813, NM(106), SITE(91815)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t134845, NM(254), SITE(91816), t134846, uint32_t(10)); }); });
(void)({ const Value t134847 = P14_61816; ({ const Value t134848[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t134847, NM(245), SITE(91817), t134848, uint32_t(2)); }); });
(void)({ const Value t134849 = P14_61816; ({ const Value t134850[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P14_61816, NM(235), SITE(91818))))))}; invoke(t134849, NM(246), SITE(91819), t134850, uint32_t(3)); }); });
(void)({ const Value t134851 = P14_61816; ({ const Value t134852[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t134851, NM(257), SITE(91820), t134852, uint32_t(4)); }); });
(void)({ const Value t134853 = P14_61816; ({ const Value t134854[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_392, Value(0.3)}; invoke(t134853, NM(259), SITE(91821), t134854, uint32_t(5)); }); });
if ((less(get(K_61812, NM(332), SITE(91822)), Value(0.4), 1) && less(get(get(K_61812, NM(171), SITE(91823)), NM(352), SITE(91824)), Value((-6.0)), 1))) {
{
double u_61818 = Jmod(num(({ double t134857 = (num(get(K_61812, NM(123), SITE(91825))) / 9.0); add(Value(t134857), ({ const Value t134855 = T4_61814; ({ const Value t134856[] = {Value(6.0)}; invoke(t134855, NM(126), SITE(91826), t134856, uint32_t(1)); }); })); })), 1.0); Value v_61819 = ({ const Value t134858[] = {Value((u_61818 / 0.5))}; call(G.clamp4_220, undefined, t134858, uint32_t(1)); });
if ((u_61818 < 0.5)) {
{
Value a2_61820 = ({ const Value t134859[] = {Value(118.0), Value(20.0), v_61819}; call(G.mix3_221, undefined, t134859, uint32_t(3)); }); Value b_61821 = (less(v_61819, Value(0.45), 0) ? ({ const Value t134860[] = {Value(112.0), Value(60.0), Value((num(v_61819) / 0.45))}; call(G.mix3_221, undefined, t134860, uint32_t(3)); }) : ({ const Value t134861[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_61819) - 0.45) / 0.55), 1.4))}; call(G.mix3_221, undefined, t134861, uint32_t(3)); }));
(void)({ const Value t134862 = P14_61816; ({ const Value t134863[] = {a2_61820, b_61821, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t134862, NM(82), SITE(91827), t134863, uint32_t(6)); }); });
(void)({ const Value t134864 = P14_61816; ({ const Value t134865[] = {listed({listed({listed({Value((num(a2_61820) - 2.6)), Value((num(b_61821) - 0.2))}), listed({add(a2_61820, Value(2.0)), add(b_61821, Value(0.7))})})}), get(P14_61816, NM(239), SITE(91828)), Value(1.0)}; invoke(t134864, NM(246), SITE(91829), t134865, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 60341
Value w9900(const Call& c) { (void)c;   const Value a2_62069 = c.fn->held_()[0];  Value __62070 = c[0]; Value e_62071 = c[1]; 
return listed({listed({({ Value t135581 = add(a2_62069, Value(0.3)); add(t135581, Value((num(e_62071) * 0.27))); }), Value(0.0)}), listed({({ Value t135582 = add(a2_62069, Value(0.2)); add(t135582, Value((num(e_62071) * 0.28))); }), Value(1.72)})});
}
// function 60631
Value w9951(const Call& c) { (void)c;     Value R4_62316 = c[0]; 
return ({ const Value t136068 = get(R4_62316, NM(896), SITE(92606)); truthy(t136068) ? t136068 : Value(0.0); });
}
// table4 61141
Value w10003(const Call& c) { (void)c;     Value P14_62457 = c[0]; Value a2_62458 = c[1]; Value t136257 = c[2]; if (t136257.undef()) t136257 = Value(1.8); Value w_62459 = t136257; 
(void)({ const Value t136258 = P14_62457; ({ const Value t136259[] = {a2_62458, Value(0.7), w_62459, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t136258, NM(82), SITE(92780), t136259, uint32_t(5)); }); });
(void)({ const Value t136260 = P14_62457; ({ const Value t136261[] = {listed({listed({listed({add(a2_62458, Value(0.2)), Value(0.0)}), listed({add(a2_62458, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_62458, w_62459)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_62458, w_62459)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_62458) - 0.3)), Value(0.42)}), listed({add(a2_62458, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_62458, w_62459)) - 0.2)), Value(0.42)}), listed({add(add(a2_62458, w_62459), Value(0.3)), Value(0.42)})})}), get(P14_62457, NM(239), SITE(92781)), Value(Jmax(1.0, (0.06 * num(get(P14_62457, NM(235), SITE(92782))))))}; invoke(t136260, NM(246), SITE(92783), t136261, uint32_t(3)); }); });
return undefined;
}
// species 61685
Value w10061(const Call& c) { (void)c;     Value r_62765 = c[0]; Value d_62766 = c[1]; Value H6_62767 = c[2]; 
return (less(r_62765, Value(0.45), 0) ? listed({TX(105), Value(12.0), Value(24.0)}) : (less(r_62765, Value(0.58), 0) ? listed({TX(1774), Value(12.0), Value(22.0)}) : (less(r_62765, Value(0.86), 0) ? listed({TX(82), Value(8.0), Value(15.0)}) : listed({TX(88), Value(1.2), Value(3.0)}))));
}
// prickly 62186
Value w10111(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62964 = c[0]; 
Value m3_62965 = Value(array());
for (Walk t137324(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t137324.next();) { Value d_62978 = t137324.now();
(void)({ double t137326 = (num(d_62978) * 0.22); double t137327 = (num(d_62978) * 0.5); double t137328 = (0.22 + (0.06 * num(({ const Value t137325[] = {s2_62964, add(d_62978, Value(5.0))}; call(G.hash_224, undefined, t137325, uint32_t(2)); })))); f10112(t137326, 0.0, t137327, t137328, (truthy(d_62978) ? 1.0 : 2.0), m3_62965, s2_62964); });
}
return ({ const Value t137329[] = {({ const Value t137330[] = {m3_62965}; call(G.many_1895, undefined, t137330, uint32_t(1)); }), Value(0.62)}; call(G.low3_1896, undefined, t137329, uint32_t(2)); });
}
// bikers 63413
Value w10212(const Call& c) { (void)c;     Value K_63546 = c[0]; Value q2_63547 = c[1]; Value T4_63548 = c[2]; 
double n3_63549 = (2.0 + double(i32((num(({ const Value t139199 = T4_63548; ({ const Value t139200[] = {Value(1.0)}; invoke(t139199, NM(126), SITE(94586), t139200, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_63550 = 0.0;
for (; (j_63550 < n3_63549); (j_63550 = (j_63550 + 1.0))) {
(void)({ const Value t139202 = K_63546; ({ const Value t139203[] = {made(SHAPE(434), {TX(1288), ({ Value t139204 = get(q2_63547, NM(77), SITE(94587)); add(t139204, Value((j_63550 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t139207 = listed({TX(7481), TX(7482), TX(6589), TX(7483)}); element(t139207, double(i32((num(({ const Value t139205 = T4_63548; ({ const Value t139206[] = {Value((10.0 + j_63550))}; invoke(t139205, NM(126), SITE(94588), t139206, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_63547, NM(108), SITE(94589)), get(get(K_63546, NM(119), SITE(94590)), NM(40), SITE(94591))}; invoke(t139202, NM(1473), SITE(94592), t139203, uint32_t(3)); }); });
} }
{ double j_63551 = 0.0;
for (; (j_63551 < Jmin(3.0, n3_63549)); (j_63551 = (j_63551 + 1.0))) {
(void)({ const Value t139209 = K_63546; ({ const Value t139210[] = {Value(({ double t139211 = (num(get(q2_63547, NM(77), SITE(94593))) - 1.4); (t139211 + (j_63551 * 2.9)); })), Value((num(get(q2_63547, NM(108), SITE(94594))) - 0.6)), ({ Obj* t139212 = object(7); copyInto(t139212, ({ const Value t139213 = K_63546; ({ const Value t139214[] = {({ Value t139215 = get(q2_63547, NM(110), SITE(94595)); add(t139215, Value(j_63551)); })}; invoke(t139213, NM(353), SITE(94596), t139214, uint32_t(1)); }); })); t139212->put(NM(130), TX(6610)); t139212->put(NM(131), TX(7484)); t139212->put(NM(132), (truthy(double(i32(j_63551) & i32(1.0))) ? TX(7485) : TX(7365))); t139212->put(NM(113), ({ Value t139216 = listed({TX(61), TX(59), TX(61)}); element(t139216, j_63551); })); t139212->put(NM(57), ((j_63551 == 2.0) ? TX(623) : ({ 0.0; undefined; }))); t139212->put(NM(114), Value((truthy(double(i32(j_63551) & i32(1.0))) ? (-1.0) : 1.0))); Value{t139212}; })}; invoke(t139209, NM(125), SITE(94597), t139210, uint32_t(3)); }); });
} }
return undefined;
}
// doer 67198
Value w10528(const Call& c) { Globals& G = *now_; (void)c;     Value K_65144 = c[0]; Value q2_65145 = c[1]; Value d_65146 = c[2]; Value o_65147 = c[3]; Value t143050 = c[4]; if (t143050.undef()) t143050 = Value(0.0); Value i_65148 = t143050; 
if ((less(get(get(K_65144, NM(171), SITE(96885)), NM(352), SITE(96886)), Value((-14.0)), 0) && !truthy(get(o_65147, NM(326), SITE(96887))))) {
return undefined;
}
Value z_65149 = get(q2_65145, NM(108), SITE(96888)); Value X_65150 = add(get(q2_65145, NM(77), SITE(96889)), d_65146); Value x_65151 = ({ const Value t143051 = K_65144; ({ const Value t143052[] = {X_65150, z_65149}; invoke(t143051, NM(296), SITE(96890), t143052, uint32_t(2)); }); }); Value y_65152 = (less(z_65149, Value(52.0), 0) ? ({ const Value t143053 = K_65144; ({ const Value t143054[] = {({ const Value t143055 = get(K_65144, NM(119), SITE(96891)); ({ const Value t143056[] = {X_65150}; invoke(t143055, NM(40), SITE(96892), t143056, uint32_t(1)); }); }), z_65149}; invoke(t143053, NM(297), SITE(96893), t143054, uint32_t(2)); }); }) : add(({ const Value t143057 = K_65144; ({ const Value t143058[] = {({ const Value t143059 = get(K_65144, NM(78), SITE(96894)); ({ const Value t143060[] = {X_65150, z_65149}; invoke(t143059, NM(53), SITE(96895), t143060, uint32_t(2)); }); }), z_65149}; invoke(t143057, NM(297), SITE(96896), t143058, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t143061[] = {K_65144, z_65149, x_65151, y_65152, add(Value((num(get(q2_65145, NM(110), SITE(96897))) * 3.0)), i_65148), o_65147}; call(G.manAt_2066, undefined, t143061, uint32_t(6)); });
return undefined;
}
// oldwreck 67829
Value w10600(const Call& c) { Globals& G = *now_; (void)c;     Value K_65555 = c[0]; Value q2_65556 = c[1]; Value T4_65557 = c[2]; 
if (!truthy(({ const Value t143995[] = {K_65555, q2_65556}; call(G.byWater_2060, undefined, t143995, uint32_t(2)); }))) {
return undefined;
}
Value P14_65558 = f126(K_65555, T4_65557, undefined);
(void)({ const Value t143996 = P14_65558; ({ const Value t143997[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t143996, NM(245), SITE(97493), t143997, uint32_t(2)); }); });
(void)({ const Value t143998 = P14_65558; ({ const Value t143999[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t143998, NM(245), SITE(97494), t143999, uint32_t(2)); }); });
(void)({ const Value t144000 = P14_65558; ({ const Value t144001[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t144000, NM(245), SITE(97495), t144001, uint32_t(3)); }); });
(void)({ const Value t144002 = P14_65558; ({ const Value t144003[] = {({ const Value t144004 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t144005[] = {Value(function(w10601, "", 1, {}, 2))}; invoke(t144004, NM(16), SITE(97496), t144005, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t144002, NM(246), SITE(97497), t144003, uint32_t(3)); }); });
(void)({ const Value t144006 = P14_65558; ({ const Value t144007[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t144006, NM(245), SITE(97498), t144007, uint32_t(3)); }); });
if (truthy(({ const Value t144011 = ({ const Value t144008[] = {K_65555}; call(G.out5_2062, undefined, t144008, uint32_t(1)); }); !truthy(t144011) ? t144011 : Value(less(({ const Value t144009 = T4_65557; ({ const Value t144010[] = {Value(1.0)}; invoke(t144009, NM(126), SITE(97499), t144010, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t144012[] = {K_65555, q2_65556, Value((-6.4)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2065, undefined, t144012, uint32_t(4)); });
}
return undefined;
}
// cropduster 68314
Value w10660(const Call& c) { Globals& G = *now_; (void)c;     Value K_65878 = c[0]; Value q2_65879 = c[1]; Value T4_65880 = c[2]; 
Value D9_65881 = ({ const Value t144767[] = {({ Value t144770 = get(K_65878, NM(123), SITE(97955)); add(t144770, Value((num(({ const Value t144768 = T4_65880; ({ const Value t144769[] = {Value(1.0)}; invoke(t144768, NM(126), SITE(97956), t144769, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2036, undefined, t144767, uint32_t(1)); }); Value z_65882 = ({ Value t144771 = get(q2_65879, NM(108), SITE(97957)); add(t144771, get(D9_65881, NM(852), SITE(97958))); }); Value x_65883 = ({ const Value t144772 = K_65878; ({ const Value t144773[] = {({ Value t144774 = get(q2_65879, NM(77), SITE(97959)); add(t144774, get(D9_65881, NM(7), SITE(97960))); }), z_65882}; invoke(t144772, NM(296), SITE(97961), t144773, uint32_t(2)); }); }); Value y_65884 = ({ const Value t144775 = K_65878; ({ const Value t144776[] = {({ Value t144778 = ({ const Value t144777[] = {K_65878, get(q2_65879, NM(77), SITE(97962)), z_65882}; call(G.floorOf_2037, undefined, t144777, uint32_t(3)); }); add(t144778, get(D9_65881, NM(632), SITE(97963))); }), z_65882}; invoke(t144775, NM(297), SITE(97964), t144776, uint32_t(2)); }); }); Value k_65885 = ({ const Value t144779[] = {get(D9_65881, NM(182), SITE(97965)), Value(0.3)}; call(G.broad_2035, undefined, t144779, uint32_t(2)); }); Value P14_65886 = ({ Value t144781 = ({ Obj* t144780 = object(3); copyInto(t144780, T4_65880); t144780->put(NM(7), Value(0.0)); t144780->put(NM(8), Value(0.0)); Value{t144780}; }); f126(K_65878, t144781, made(SHAPE(183), {k_65885})); });
if ((less(x_65883, Value(({ Value t144782 = get(get(K_65878, NM(82), SITE(97966)), NM(7), SITE(97967)); (num(t144782) - (60.0 * num(get(T4_65880, NM(235), SITE(97968))))); })), 0) || less(x_65883, ({ Value t144783 = get(K_65878, NM(300), SITE(97969)); add(t144783, Value((60.0 * num(get(T4_65880, NM(235), SITE(97970)))))); }), 1))) {
return undefined;
}
(void)({ const Value t144784 = get(K_65878, NM(128), SITE(97971)); invoke(t144784, NM(31), SITE(97972), nullptr, uint32_t(0)); });
(void)({ const Value t144785 = get(K_65878, NM(128), SITE(97973)); ({ const Value t144786[] = {x_65883, y_65884}; invoke(t144785, NM(180), SITE(97974), t144786, uint32_t(2)); }); });
(void)({ const Value t144787 = get(K_65878, NM(128), SITE(97975)); ({ const Value t144788[] = {Value(({ double t144789 = (less(k_65885, Value(0.0), 0) ? 1.0 : (-1.0)); (t144789 * num(get(D9_65881, NM(3006), SITE(97976)))); }))}; invoke(t144787, NM(553), SITE(97977), t144788, uint32_t(1)); }); });
if (less(get(D9_65881, NM(1187), SITE(97978)), Value(0.02), 1)) {
{ double e_65887 = 12.0;
for (; (e_65887 > 0.0); (e_65887 = (e_65887 - 1.0))) {
(void)({ Value t144799 = get(K_65878, NM(128), SITE(97979)); Value t144800 = ({ const Value t144791 = P14_65886; ({ const Value t144792[] = {Value(((-4.0) - (e_65887 * 3.4)))}; invoke(t144791, NM(83), SITE(97980), t144792, uint32_t(1)); }); }); Value t144801 = ({ const Value t144793 = P14_65886; ({ const Value t144794[] = {Value(((-0.6) - (e_65887 * 0.06)))}; invoke(t144793, NM(241), SITE(97981), t144794, uint32_t(1)); }); }); double t144802 = ({ double t144795 = (1.0 + (e_65887 * 0.22)); (t144795 * num(get(P14_65886, NM(235), SITE(97982)))); }); Value t144803 = ({ const Value t144796 = K_65878; ({ const Value t144797[] = {get(get(K_65878, NM(171), SITE(97983)), NM(274), SITE(97984)), G.WHITE2_391, Value((0.3 * num(get(get(K_65878, NM(171), SITE(97985)), NM(263), SITE(97986)))))}; invoke(t144796, NM(234), SITE(97987), t144797, uint32_t(3)); }); }); double t144804 = ({ double t144798 = (0.3 * num(get(D9_65881, NM(1187), SITE(97988)))); (t144798 * (1.0 - (e_65887 / 13.0))); }); f66(t144799, t144800, t144801, t144802, t144803, Value(t144804), Value(e_65887)); });
} }
}
(void)({ const Value t144805 = P14_65886; ({ const Value t144806[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t144805, NM(245), SITE(97989), t144806, uint32_t(2)); }); });
(void)({ const Value t144807 = P14_65886; ({ const Value t144808[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t144807, NM(245), SITE(97990), t144808, uint32_t(2)); }); });
(void)({ const Value t144809 = P14_65886; ({ const Value t144810[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t144809, NM(245), SITE(97991), t144810, uint32_t(2)); }); });
(void)({ const Value t144811 = P14_65886; ({ const Value t144812[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t144811, NM(82), SITE(97992), t144812, uint32_t(5)); }); });
(void)({ const Value t144813 = P14_65886; ({ const Value t144814[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144813, NM(231), SITE(97993), t144814, uint32_t(4)); }); });
(void)({ const Value t144815 = P14_65886; ({ const Value t144816[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t144817 = K_65878; ({ const Value t144818[] = {get(get(K_65878, NM(171), SITE(97994)), NM(78), SITE(97995)), Value(0.35)}; invoke(t144817, NM(233), SITE(97996), t144818, uint32_t(2)); }); }), Value(false)}; invoke(t144815, NM(248), SITE(97997), t144816, uint32_t(6)); }); });
(void)({ const Value t144819 = get(K_65878, NM(128), SITE(97998)); invoke(t144819, NM(38), SITE(97999), nullptr, uint32_t(0)); });
return undefined;
}
// pool2 68455
Value w10684(const Call& c) { (void)c;     Value K_65997 = c[0]; Value P14_65998 = c[1]; Value a2_65999 = c[2]; Value w_66000 = c[3]; Value t145014 = c[4]; if (t145014.undef()) t145014 = Value(0.5); Value y_66001 = t145014; 
(void)({ const Value t145015 = P14_65998; ({ const Value t145016[] = {Value((num(a2_65999) - 0.6)), Value((-1.4)), add(w_66000, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t145015, NM(82), SITE(98138), t145016, uint32_t(5)); }); });
(void)({ const Value t145017 = P14_65998; ({ const Value t145018[] = {listed({listed({a2_65999, y_66001}), listed({add(a2_65999, Value(1.4)), add(y_66001, Value(0.7))}), listed({Value((num(add(a2_65999, w_66000)) - 1.4)), add(y_66001, Value(0.7))}), listed({add(a2_65999, w_66000), y_66001})}), ({ const Value t145019 = K_65997; ({ const Value t145020[] = {({ const Value t145021 = K_65997; ({ const Value t145022[] = {({ const Value t145023 = K_65997; ({ const Value t145024[] = {get(get(K_65997, NM(171), SITE(98139)), NM(274), SITE(98140)), ({ const Value t145025 = get(K_65997, NM(171), SITE(98141)); ({ const Value t145026[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t145025, NM(267), SITE(98142), t145026, uint32_t(1)); }); }), Value(0.4)}; invoke(t145023, NM(234), SITE(98143), t145024, uint32_t(3)); }); }), get(get(K_65997, NM(171), SITE(98144)), NM(78), SITE(98145)), Value(0.2)}; invoke(t145021, NM(234), SITE(98146), t145022, uint32_t(3)); }); })}; invoke(t145019, NM(233), SITE(98147), t145020, uint32_t(1)); }); }), Value(false)}; invoke(t145017, NM(245), SITE(98148), t145018, uint32_t(3)); }); });
return undefined;
}
// function 68856
Value w10709(const Call& c) { (void)c;     Value __66221 = c[0]; Value e_66222 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_66222) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_66222) * 4.0))), Value(1.9)})});
}
// cheetah 70381
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value K_66916 = c[0]; Value q2_66917 = c[1]; Value T4_66918 = c[2]; 
Value P14_66919 = ({ const Value t146869[] = {K_66916, q2_66917, T4_66918}; call(G.straight2_2158, undefined, t146869, uint32_t(3)); });
(void)({ const Value t146870 = P14_66919; ({ const Value t146871[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t146872 = T4_66918; ({ const Value t146873[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t146872, NM(161), SITE(99117), t146873, uint32_t(1)); }); })}; invoke(t146870, NM(245), SITE(99118), t146871, uint32_t(2)); }); });
(void)({ const Value t146874 = K_66916; ({ const Value t146875[] = {TX(7945), get(q2_66917, NM(77), SITE(99119)), get(q2_66917, NM(108), SITE(99120)), made(SHAPE(1728), {Value((less(({ const Value t146876 = T4_66918; ({ const Value t146877[] = {Value(3.0)}; invoke(t146876, NM(126), SITE(99121), t146877, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t146878 = P14_66919; ({ const Value t146879[] = {Value(0.92)}; invoke(t146878, NM(241), SITE(99122), t146879, uint32_t(1)); }); }), Value((num(get(K_66916, NM(123), SITE(99123))) * 0.7))})}; invoke(t146874, NM(944), SITE(99124), t146875, uint32_t(4)); }); });
return undefined;
}
// springboks 70397
Value w10878(const Call& c) { Globals& G = *now_; (void)c;     Value K_66929 = c[0]; Value q2_66930 = c[1]; Value T4_66931 = c[2]; 
Value n3_66932 = ({ const Value t146898[] = {T4_66931, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_2159, undefined, t146898, uint32_t(4)); });
(void)f2607(K_66929, q2_66930, T4_66931, TX(7948), n3_66932, 28.0, undefined);
double t_66933 = Jmod(num(({ double t146901 = (num(get(K_66929, NM(123), SITE(99138))) * 0.045); add(Value(t146901), ({ const Value t146899 = T4_66931; ({ const Value t146900[] = {Value(3.0)}; invoke(t146899, NM(126), SITE(99139), t146900, uint32_t(1)); }); })); })), 1.0);
if ((t_66933 < 0.3)) {
{ double j_66934 = 0.0;
for (; (j_66934 < 3.0); (j_66934 = (j_66934 + 1.0))) {
{
double d_66935 = (less(({ const Value t146903 = T4_66931; ({ const Value t146904[] = {Value(4.0)}; invoke(t146903, NM(126), SITE(99140), t146904, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_66936 = (((t_66933 / 0.3) * 60.0) + (j_66934 * (-3.6))); double h4_66937 = std::fabs(std::sin(({ double t146905 = (num(get(K_66929, NM(123), SITE(99141))) * 3.6); (t146905 + j_66934); })));
if (((a2_66936 > 0.0) && (a2_66936 < 52.0))) {
(void)({ const Value t146906 = K_66929; ({ const Value t146907[] = {TX(7948), add(get(q2_66930, NM(77), SITE(99142)), Value((d_66935 * (a2_66936 - 26.0)))), Value((num(get(q2_66930, NM(108), SITE(99143))) - 1.0)), made(SHAPE(1730), {Value(d_66935), Value((1.5 * h4_66937)), ({ 0.0; undefined; })})}; invoke(t146906, NM(944), SITE(99144), t146907, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 70930
Value w10947(const Call& c) { (void)c;   const Value K_67308 = c.fn->held_()[0]; const Value i_67309 = c.fn->held_()[1]; const Value P14_67311 = c.fn->held_()[2]; const double top2_67314 = num(c.fn->held_()[3]); const double k_67312 = num(c.fn->held_()[4]);   
(void)({ const Value t148044 = K_67308; ({ const Value t148045[] = {TX(1150), add(get(i_67309, NM(77), SITE(99868)), Value(1.4)), get(i_67309, NM(108), SITE(99869)), made(SHAPE(963), {Value(1.0), ({ const Value t148046 = P14_67311; ({ const Value t148047[] = {Value((top2_67314 + (4.1 * k_67312)))}; invoke(t148046, NM(241), SITE(99870), t148047, uint32_t(1)); }); })})}; invoke(t148044, NM(944), SITE(99871), t148045, uint32_t(4)); }); });
return undefined;
}
// function 71244
Value w10987(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67523 = c.fn->held_()[0]; const Value i_67524 = c.fn->held_()[1]; const Value T4_67525 = c.fn->held_()[2];   
return ({ const Value t148772 = G.things5_2186; ({ const Value t148773[] = {K_67523, i_67524, T4_67525}; invoke(t148772, NM(3013), SITE(100386), t148773, uint32_t(3)); }); });
}
// lift6 72105
double f11040(Value X_67854, Value z_67855, Value K_67840, Value i_67841) { 
return (less(z_67855, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t149819 = ({ const Value t149811 = K_67840; ({ const Value t149812[] = {({ const Value t149813 = get(K_67840, NM(119), SITE(101090)); ({ const Value t149814[] = {get(i_67841, NM(77), SITE(101091))}; invoke(t149813, NM(40), SITE(101092), t149814, uint32_t(1)); }); }), z_67855}; invoke(t149811, NM(297), SITE(101093), t149812, uint32_t(2)); }); }); (num(t149819) - num(({ const Value t149815 = K_67840; ({ const Value t149816[] = {({ const Value t149817 = get(K_67840, NM(78), SITE(101094)); ({ const Value t149818[] = {X_67854, z_67855}; invoke(t149817, NM(53), SITE(101095), t149818, uint32_t(2)); }); }), z_67855}; invoke(t149815, NM(297), SITE(101096), t149816, uint32_t(2)); }); }))); })));
}
// function 72132
Value w11053(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67869 = c.fn->held_()[0];  Value n3_67882 = c[0]; Value X_67883 = c[1]; Value z_67884 = c[2]; Value o_67885 = c[3]; 
return ({ const Value t149854[] = {K_67869, null, Value(function(w11054, "", 1, {X_67883, z_67884, n3_67882, o_67885}, 2))}; call(G.alive_1679, undefined, t149854, uint32_t(3)); });
}
// nets 74116
Value w11218(const Call& c) { Globals& G = *now_; (void)c;     Value K_68677 = c[0]; Value i_68678 = c[1]; Value T4_68679 = c[2]; 
const Value t151967 = T4_68679; needObject(t151967); Value r_68680 = get(t151967, NM(126), SITE(102360)); Value lev_68681 = ({ const Value t151974 = ({ Value t151969; t151969 = ({ const Value t151973 = get(({ Value t151972 = get(K_68677, NM(372), SITE(102361)); element(t151972, get(({ const Value t151970 = get(K_68677, NM(119), SITE(102362)); ({ const Value t151971[] = {get(i_68678, NM(77), SITE(102363)), Value(12.0)}; invoke(t151970, NM(53), SITE(102364), t151971, uint32_t(2)); }); }), NM(376), SITE(102365))); }), NM(421), SITE(102366)); if (t151973.none()) goto L151968; get(t151973, NM(422), SITE(102367)); }); L151968: t151969; }); !t151974.none() ? t151974 : Value(0.0); }); Value y_68682 = ({ const Value t151975 = K_68677; ({ const Value t151976[] = {lev_68681, get(i_68678, NM(108), SITE(102368))}; invoke(t151975, NM(297), SITE(102369), t151976, uint32_t(2)); }); }); const Value t151977 = K_68677; needObject(t151977); Value c2_68683 = get(t151977, NM(128), SITE(102370)); Value css12_68684 = get(t151977, NM(233), SITE(102371)); Value L3_68685 = get(t151977, NM(171), SITE(102372));
{ double j_68686 = 0.0;
for (; (j_68686 < 2.0); (j_68686 = (j_68686 + 1.0))) {
{
Value P14_68687 = ({ const Value t151979[] = {K_68677, ({ Value t151981 = get(T4_68679, NM(83), SITE(102373)); add(t151981, Value(({ double t151980 = (j_68686 * 26.0); (t151980 * num(get(T4_68679, NM(235), SITE(102374)))); }))); }), y_68682, get(T4_68679, NM(235), SITE(102375)), get(T4_68679, NM(48), SITE(102376)), Value((truthy(j_68686) ? (-1.0) : 1.0))}; call(G.pen5_2238, undefined, t151979, uint32_t(6)); }); double lift6_68688 = (0.5 + (0.5 * std::sin(({ double t151984 = ({ double t151983 = (num(get(K_68677, NM(123), SITE(102377))) * 0.13); (t151983 + (num(({ const Value t151982[] = {Value(1.0)}; call(r_68680, undefined, t151982, uint32_t(1)); })) * 6.0)); }); (t151984 + (j_68686 * 2.0)); })))); double h4_68689 = (0.4 + (5.4 * num(({ const Value t151985[] = {Value(lift6_68688), Value(0.2), Value(0.8)}; call(G.ease_223, undefined, t151985, uint32_t(3)); })))); Value wood4_68690 = ({ const Value t151986 = T4_68679; ({ const Value t151987[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t151986, NM(240), SITE(102378), t151987, uint32_t(1)); }); });
(void)({ const double t151988 = 0.9; set(c2_68683, NM(162), Value(t151988), SITE(102379)); t151988; });
(void)({ const Value t151989 = P14_68687; ({ const Value t151990[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_68689 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_68690, Value(Jmax(1.1, (0.2 * num(get(T4_68679, NM(235), SITE(102380))))))}; invoke(t151989, NM(246), SITE(102381), t151990, uint32_t(3)); }); });
(void)({ const Value t151991 = P14_68687; ({ const Value t151992[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_68690}; invoke(t151991, NM(82), SITE(102382), t151992, uint32_t(5)); }); });
(void)({ const Value t151993 = P14_68687; ({ const Value t151994[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t151995 = T4_68679; ({ const Value t151996[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t151995, NM(240), SITE(102383), t151996, uint32_t(1)); }); })}; invoke(t151993, NM(245), SITE(102384), t151994, uint32_t(2)); }); });
(void)({ const Value t151997 = P14_68687; ({ const Value t151998[] = {listed({listed({Value((-6.4)), Value((h4_68689 + 1.0))}), listed({Value((-4.0)), Value((h4_68689 + 5.4)), Value(0.0), Value((h4_68689 + 6.0))}), listed({Value(4.0), Value((h4_68689 + 5.4)), Value(6.4), Value((h4_68689 + 1.0))})}), null, wood4_68690}; invoke(t151997, NM(481), SITE(102385), t151998, uint32_t(3)); }); });
(void)({ const Value t151999 = P14_68687; ({ const Value t152000[] = {listed({listed({Value((-4.0)), Value((h4_68689 + 1.6))}), listed({Value((-2.0)), Value((h4_68689 + 5.0)), Value(0.0), Value((h4_68689 + 6.0))}), listed({Value(2.0), Value((h4_68689 + 5.0)), Value(4.0), Value((h4_68689 + 1.6))})}), null, wood4_68690}; invoke(t151999, NM(481), SITE(102386), t152000, uint32_t(3)); }); });
(void)({ const Value t152001 = P14_68687; ({ const Value t152002[] = {listed({listed({Value((-6.4)), Value((h4_68689 + 1.0))}), listed({Value(0.0), Value((h4_68689 - 2.4)), Value(6.4), Value((h4_68689 + 1.0))}), listed({Value(0.0), Value((h4_68689 + 0.4)), Value((-6.4)), Value((h4_68689 + 1.0))})}), ({ const Value t152003[] = {({ const Value t152004 = K_68677; ({ const Value t152005[] = {get(L3_68685, NM(274), SITE(102387)), get(L3_68685, NM(48), SITE(102388)), Value(0.3)}; invoke(t152004, NM(234), SITE(102389), t152005, uint32_t(3)); }); }), Value(0.28)}; call(css12_68684, undefined, t152003, uint32_t(2)); })}; invoke(t152001, NM(481), SITE(102390), t152002, uint32_t(2)); }); });
if (less(get(T4_68679, NM(235), SITE(102391)), Value(1.6), 1)) {
{
Value l_68691 = Value(array());
{ double e_68692 = 1.0;
for (; (e_68692 < 8.0); (e_68692 = (e_68692 + 1.0))) {
(void)({ const Value t152007 = l_68691; ({ const Value t152008[] = {listed({listed({Value(((-6.4) + (e_68692 * 1.6))), Value(((h4_68689 + 0.8) - (std::sin(((e_68692 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_68692 * 1.6))), Value(((h4_68689 + 1.0) - (std::sin(((e_68692 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t152007, NM(2), SITE(102392), t152008, uint32_t(1)); }); });
} }
(void)({ const Value t152009 = P14_68687; ({ const Value t152010[] = {l_68691, ({ const Value t152011[] = {get(K_68677, NM(48), SITE(102393)), Value(0.3)}; call(css12_68684, undefined, t152011, uint32_t(2)); }), Value(0.6)}; invoke(t152009, NM(246), SITE(102394), t152010, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// fleet 74247
Value w11227(const Call& c) { Globals& G = *now_; (void)c;     Value K_68785 = c[0]; Value i_68786 = c[1]; Value T4_68787 = c[2]; 
const Value t152287 = T4_68787; needObject(t152287); Value r_68788 = get(t152287, NM(126), SITE(102579)); const Value t152288 = K_68785; needObject(t152288); Value c2_68789 = get(t152288, NM(128), SITE(102580)); Value css12_68790 = get(t152288, NM(233), SITE(102581)); Value L3_68791 = get(t152288, NM(171), SITE(102582)); double n3_68792 = 5.0;
{ double j_68793 = 0.0;
for (; (j_68793 < n3_68792); (j_68793 = (j_68793 + 1.0))) {
{
Value z_68794 = ({ Value t152290 = get(i_68786, NM(108), SITE(102583)); add(t152290, Value((truthy(double(i32(j_68793) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_68795 = ({ Value t152291 = get(K_68785, NM(181), SITE(102584)); (num(t152291) / num(add(z_68794, get(K_68785, NM(285), SITE(102585))))); }); Value P14_68796 = ({ const Value t152292[] = {K_68785, ({ const Value t152293 = K_68785; ({ const Value t152294[] = {({ Value t152297 = ({ Value t152295 = get(i_68786, NM(77), SITE(102586)); add(t152295, Value(((j_68793 - (n3_68792 / 2.0)) * 21.0))); }); add(t152297, Value((6.0 * num(({ const Value t152296[] = {Value(j_68793)}; call(r_68788, undefined, t152296, uint32_t(1)); }))))); }), z_68794}; invoke(t152293, NM(296), SITE(102587), t152294, uint32_t(2)); }); }), ({ Value t152301 = ({ const Value t152298 = K_68785; ({ const Value t152299[] = {Value(0.0), z_68794}; invoke(t152298, NM(297), SITE(102588), t152299, uint32_t(2)); }); }); add(t152301, Value((std::sin(({ double t152300 = (num(get(K_68785, NM(123), SITE(102589))) * 0.8); (t152300 + (j_68793 * 2.0)); })) * 0.5))); }), Value(m3_68795), get(T4_68787, NM(48), SITE(102590)), Value((less(({ const Value t152302[] = {Value((10.0 + j_68793))}; call(r_68788, undefined, t152302, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t152292, uint32_t(6)); });
(void)({ const double t152303 = 0.9; set(c2_68789, NM(162), Value(t152303), SITE(102591)); t152303; });
(void)({ const Value t152304[] = {K_68785, ({ const Value t152305 = P14_68796; ({ const Value t152306[] = {Value(0.0)}; invoke(t152305, NM(83), SITE(102592), t152306, uint32_t(1)); }); }), ({ const Value t152307 = P14_68796; ({ const Value t152308[] = {Value(0.0)}; invoke(t152307, NM(241), SITE(102593), t152308, uint32_t(1)); }); }), Value((13.0 * m3_68795)), Value((0.8 * m3_68795))}; call(G.mirrorOf_2286, undefined, t152304, uint32_t(5)); });
(void)({ const Value t152309 = P14_68796; ({ const Value t152310[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t152311 = T4_68787; ({ const Value t152312[] = {({ Value t152314 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t152314, double(i32((num(({ const Value t152313[] = {Value((20.0 + j_68793))}; call(r_68788, undefined, t152313, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t152311, NM(240), SITE(102594), t152312, uint32_t(1)); }); })}; invoke(t152309, NM(481), SITE(102595), t152310, uint32_t(2)); }); });
(void)({ const Value t152315 = P14_68796; ({ const Value t152316[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t152317 = T4_68787; ({ const Value t152318[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t152317, NM(240), SITE(102596), t152318, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_68795)))}; invoke(t152315, NM(246), SITE(102597), t152316, uint32_t(3)); }); });
(void)({ const Value t152319 = P14_68796; ({ const Value t152320[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t152321 = T4_68787; ({ const Value t152322[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t152321, NM(240), SITE(102598), t152322, uint32_t(1)); }); })}; invoke(t152319, NM(82), SITE(102599), t152320, uint32_t(5)); }); });
(void)({ const Value t152323 = P14_68796; ({ const Value t152324[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t152325 = T4_68787; ({ const Value t152326[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t152325, NM(240), SITE(102600), t152326, uint32_t(1)); }); })}; invoke(t152323, NM(82), SITE(102601), t152324, uint32_t(5)); }); });
(void)({ const Value t152327 = P14_68796; ({ const Value t152328[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t152329[] = {K_68785, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t152329, uint32_t(3)); })}; invoke(t152327, NM(82), SITE(102602), t152328, uint32_t(5)); }); });
(void)({ const Value t152330 = P14_68796; ({ const Value t152331[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t152332[] = {K_68785, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t152332, uint32_t(3)); })}; invoke(t152330, NM(82), SITE(102603), t152331, uint32_t(5)); }); });
(void)({ const Value t152333 = P14_68796; ({ const Value t152334[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t152333, NM(246), SITE(102604), t152334, uint32_t(3)); }); });
(void)({ const Value t152335 = P14_68796; ({ const Value t152336[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t152337 = (num(get(K_68785, NM(123), SITE(102605))) * 3.0); (t152337 + j_68793); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t152338 = T4_68787; ({ const Value t152339[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t152338, NM(240), SITE(102606), t152339, uint32_t(1)); }); }), Value(false)}; invoke(t152335, NM(245), SITE(102607), t152336, uint32_t(3)); }); });
(void)({ const Value t152340 = P14_68796; ({ const Value t152341[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t152342 = T4_68787; ({ const Value t152343[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t152342, NM(240), SITE(102608), t152343, uint32_t(1)); }); })}; invoke(t152340, NM(231), SITE(102609), t152341, uint32_t(4)); }); });
(void)({ const Value t152344 = P14_68796; ({ const Value t152345[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t152346 = T4_68787; ({ const Value t152347[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t152346, NM(240), SITE(102610), t152347, uint32_t(1)); }); }), Value(false)}; invoke(t152344, NM(231), SITE(102611), t152345, uint32_t(5)); }); });
if (less(get(L3_68791, NM(203), SITE(102612)), Value(0.01), 1)) {
(void)({ const Value t152348[] = {K_68785, P14_68796, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_68793, 2.0)) ? G.WARM12_2229 : get(G.NEON3_2233, NM(71), SITE(102613))), Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t152348, uint32_t(6)); });
}
}
} }
{ double j_68797 = 0.0;
for (; (j_68797 < 3.0); (j_68797 = (j_68797 + 1.0))) {
{
double z_68798 = (num(get(i_68786, NM(108), SITE(102614))) - 45.0); Value P14_68799 = ({ const Value t152350[] = {K_68785, ({ const Value t152351 = K_68785; ({ const Value t152352[] = {Value(({ double t152355 = ({ double t152353 = (num(get(i_68786, NM(77), SITE(102615))) - 14.0); (t152353 + (j_68797 * 14.0)); }); (t152355 + (6.0 * std::sin(({ double t152354 = (num(get(K_68785, NM(123), SITE(102616))) * 0.05); (t152354 + j_68797); })))); })), Value(z_68798)}; invoke(t152351, NM(296), SITE(102617), t152352, uint32_t(2)); }); }), ({ const Value t152356 = K_68785; ({ const Value t152357[] = {Value(0.0), Value(z_68798)}; invoke(t152356, NM(297), SITE(102618), t152357, uint32_t(2)); }); }), Value(({ Value t152358 = get(K_68785, NM(181), SITE(102619)); (num(t152358) / num(add(Value(z_68798), get(K_68785, NM(285), SITE(102620))))); })), get(T4_68787, NM(48), SITE(102621))}; call(G.pen5_2238, undefined, t152350, uint32_t(5)); });
(void)({ const Value t152359 = P14_68799; ({ const Value t152360[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t152361 = T4_68787; ({ const Value t152362[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t152361, NM(240), SITE(102622), t152362, uint32_t(1)); }); })}; invoke(t152359, NM(481), SITE(102623), t152360, uint32_t(2)); }); });
}
} }
(void)({ css12_68790; undefined; });
return undefined;
}
// function 74502
Value w11247(const Call& c) { (void)c;   const Value K_68964 = c.fn->held_()[0]; const Value z_68966 = c.fn->held_()[1];  Value x_68969 = c[0]; 
return ({ const Value t152885 = get(K_68964, NM(78), SITE(102949)); ({ const Value t152886[] = {x_68969, z_68966}; invoke(t152885, NM(53), SITE(102950), t152886, uint32_t(2)); }); });
}
// function 75295
Value w11298(const Call& c) { (void)c;   const Value a2_69404 = c.fn->held_()[0];  const Value t154138 = listOf(c[0]); Value x_69406 = element(t154138, 0.0); Value y_69407 = element(t154138, 1.0); 
return listed({({ Value t154139 = add(a2_69404, Value(0.1)); add(t154139, Value((num(x_69406) * 3.4))); }), Value((0.5 + (num(y_69407) * 3.2)))});
}
// shade5 75408
Value w11305(const Call& c) { Globals& G = *now_; (void)c;     Value K_69437 = c[0]; Value a2_69438 = c[1]; 
return ({ const Value t154234 = K_69437; ({ const Value t154235[] = {G.BLACK12_2307, a2_69438}; invoke(t154234, NM(233), SITE(103941), t154235, uint32_t(2)); }); });
}
// floatvillage 76074
Value w11327(const Call& c) { Globals& G = *now_; (void)c;     Value K_69550 = c[0]; Value i_69551 = c[1]; Value T4_69552 = c[2]; 
const Value t154395 = T4_69552; needObject(t154395); Value r_69553 = get(t154395, NM(126), SITE(104011)); Value y_69554 = ({ const Value t154396 = K_69550; ({ const Value t154397[] = {Value(0.0), get(i_69551, NM(108), SITE(104012))}; invoke(t154396, NM(297), SITE(104013), t154397, uint32_t(2)); }); }); Value P14_69555 = ({ const Value t154398[] = {K_69550, get(T4_69552, NM(83), SITE(104014)), y_69554, get(T4_69552, NM(235), SITE(104015)), get(T4_69552, NM(48), SITE(104016))}; call(G.pen5_2238, undefined, t154398, uint32_t(5)); }); const Value t154399 = K_69550; needObject(t154399); Value c2_69556 = get(t154399, NM(128), SITE(104017)); Value L3_69557 = get(t154399, NM(171), SITE(104018)); double n3_69558 = (5.0 + double(i32((num(({ const Value t154400[] = {Value(1.0)}; call(r_69553, undefined, t154400, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_69559 = Value(array());
(void)({ const double t154401 = 0.9; set(c2_69556, NM(162), Value(t154401), SITE(104019)); t154401; });
double a2_69560 = ((-n3_69558) * 5.4);
{ double j_69564 = 0.0;
for (; (j_69564 < n3_69558); (j_69564 = (j_69564 + 1.0))) {
{
double w_69565 = (6.0 + (3.0 * num(({ const Value t154403[] = {Value((10.0 + j_69564))}; call(r_69553, undefined, t154403, uint32_t(1)); })))); bool school3_69566 = ({ double t154405 = j_69564; (t154405 == double(i32((num(({ const Value t154404[] = {Value(2.0)}; call(r_69553, undefined, t154404, uint32_t(1)); })) * n3_69558)) | i32(0.0))); }); double h4_69567 = (school3_69566 ? 3.0 : (2.3 + (0.4 * num(({ const Value t154406[] = {Value((20.0 + j_69564))}; call(r_69553, undefined, t154406, uint32_t(1)); }))))); Value wall4_69568 = ({ const Value t154407 = T4_69552; ({ const Value t154408[] = {(school3_69566 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t154410 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t154410, double(i32((num(({ const Value t154409[] = {Value((30.0 + j_69564))}; call(r_69553, undefined, t154409, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t154407, NM(240), SITE(104020), t154408, uint32_t(1)); }); }); double W8_69569 = (school3_69566 ? 11.0 : w_69565);
(void)({ const Value t154411[] = {K_69550, ({ const Value t154412 = P14_69555; ({ const Value t154413[] = {Value((a2_69560 + (W8_69569 / 2.0)))}; invoke(t154412, NM(83), SITE(104021), t154413, uint32_t(1)); }); }), add(y_69554, Value(1.0)), Value(((W8_69569 + 2.0) * num(get(T4_69552, NM(235), SITE(104022))))), Value((2.4 * num(get(T4_69552, NM(235), SITE(104023))))), Value(0.24)}; call(G.mirrorOf_2286, undefined, t154411, uint32_t(6)); });
(void)({ const Value t154414 = P14_69555; ({ const Value t154415[] = {Value((a2_69560 - 1.2)), Value((-0.1)), Value((W8_69569 + 2.4)), Value(0.45), ({ const Value t154416 = T4_69552; ({ const Value t154417[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t154416, NM(240), SITE(104024), t154417, uint32_t(1)); }); })}; invoke(t154414, NM(82), SITE(104025), t154415, uint32_t(5)); }); });
(void)({ const Value t154418 = P14_69555; ({ const Value t154419[] = {Value((a2_69560 - 1.4)), Value(0.35), Value((W8_69569 + 2.8)), Value(0.22), ({ const Value t154420 = T4_69552; ({ const Value t154421[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t154420, NM(240), SITE(104026), t154421, uint32_t(1)); }); })}; invoke(t154418, NM(82), SITE(104027), t154419, uint32_t(5)); }); });
(void)({ const Value t154422 = P14_69555; ({ const Value t154423[] = {Value(a2_69560), Value(0.57), Value(W8_69569), Value(h4_69567), wall4_69568}; invoke(t154422, NM(82), SITE(104028), t154423, uint32_t(5)); }); });
if (less(({ const Value t154424[] = {Value((40.0 + j_69564))}; call(r_69553, undefined, t154424, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t154425 = P14_69555; ({ const Value t154426[] = {listed({listed({Value((a2_69560 - 0.7)), Value((h4_69567 + 0.4))}), listed({Value((a2_69560 + 0.4)), Value((h4_69567 + 1.9))}), listed({Value(((a2_69560 + W8_69569) - 0.4)), Value((h4_69567 + 1.9))}), listed({Value(((a2_69560 + W8_69569) + 0.7)), Value((h4_69567 + 0.4))})}), ({ const Value t154427 = T4_69552; ({ const Value t154428[] = {({ Value t154430 = G.TIN2_2276; element(t154430, double(i32((num(({ const Value t154429[] = {Value((50.0 + j_69564))}; call(r_69553, undefined, t154429, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154427, NM(240), SITE(104029), t154428, uint32_t(1)); }); })}; invoke(t154425, NM(245), SITE(104030), t154426, uint32_t(2)); }); });
} else {
(void)({ const Value t154431 = P14_69555; ({ const Value t154432[] = {listed({listed({Value((a2_69560 - 0.7)), Value((h4_69567 + 0.5))}), listed({Value((a2_69560 + (W8_69569 / 2.0))), Value((h4_69567 + 1.9))}), listed({Value(((a2_69560 + W8_69569) + 0.7)), Value((h4_69567 + 0.5))})}), ({ const Value t154433 = T4_69552; ({ const Value t154434[] = {({ Value t154436 = G.TIN2_2276; element(t154436, double(i32((num(({ const Value t154435[] = {Value((50.0 + j_69564))}; call(r_69553, undefined, t154435, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154433, NM(240), SITE(104031), t154434, uint32_t(1)); }); })}; invoke(t154431, NM(245), SITE(104032), t154432, uint32_t(2)); }); });
}
(void)({ const Value t154437 = P14_69555; ({ const Value t154438[] = {Value((a2_69560 + (W8_69569 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t154439[] = {K_69550, ({ const Value t154440[] = {Value((60.0 + j_69564))}; call(r_69553, undefined, t154440, uint32_t(1)); }), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t154439, uint32_t(3)); })}; invoke(t154437, NM(82), SITE(104033), t154438, uint32_t(5)); }); });
{ double e_69570 = 0.0;
for (; (e_69570 < (school3_69566 ? 4.0 : 1.0)); (e_69570 = (e_69570 + 1.0))) {
(void)({ const Value t154442 = P14_69555; ({ const Value t154443[] = {Value(({ double t154444 = a2_69560; (t154444 + (W8_69569 * (0.36 + (0.16 * e_69570)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t154445[] = {K_69550, ({ const Value t154446[] = {Value(({ double t154447 = (70.0 + j_69564); (t154447 + e_69570); }))}; call(r_69553, undefined, t154446, uint32_t(1)); }), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t154445, uint32_t(3)); })}; invoke(t154442, NM(82), SITE(104034), t154443, uint32_t(5)); }); });
} }
if (school3_69566) {
{
(void)({ const Value t154448 = P14_69555; ({ const Value t154449[] = {listed({listed({listed({Value(((a2_69560 + W8_69569) + 0.8)), Value(0.5)}), listed({Value(((a2_69560 + W8_69569) + 0.8)), Value(6.4)})})}), ({ const Value t154450 = T4_69552; ({ const Value t154451[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t154450, NM(240), SITE(104035), t154451, uint32_t(1)); }); }), Value(1.1)}; invoke(t154448, NM(246), SITE(104036), t154449, uint32_t(3)); }); });
(void)({ const Value t154452 = P14_69555; ({ const Value t154453[] = {listed({listed({Value(((a2_69560 + W8_69569) + 0.8)), Value(6.4)}), listed({Value(({ double t154454 = ((a2_69560 + W8_69569) + 2.5); (t154454 + (0.15 * std::sin((num(get(K_69550, NM(123), SITE(104037))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_69560 + W8_69569) + 2.4)), Value(5.2)}), listed({Value(((a2_69560 + W8_69569) + 0.8)), Value(5.3)})}), ({ const Value t154455 = T4_69552; ({ const Value t154456[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t154455, NM(240), SITE(104038), t154456, uint32_t(1)); }); })}; invoke(t154452, NM(245), SITE(104039), t154453, uint32_t(2)); }); });
}
}
(void)({ const Value t154457 = l_69559; ({ const Value t154458[] = {listed({Value((a2_69560 + (W8_69569 * 0.2))), Value(2.6)})}; invoke(t154457, NM(2), SITE(104040), t154458, uint32_t(1)); }); });
if (less(({ const Value t154459[] = {Value((80.0 + j_69564))}; call(r_69553, undefined, t154459, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t154460[] = {K_69550, P14_69555, Value(((a2_69560 + W8_69569) + 3.4)), Value(4.6), ({ const Value t154461 = T4_69552; ({ const Value t154462[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t154461, NM(240), SITE(104041), t154462, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t154460, uint32_t(5)); });
}
if ((less(get(T4_69552, NM(235), SITE(104042)), Value(2.0), 1) && less(({ const Value t154463[] = {Value((90.0 + j_69564))}; call(r_69553, undefined, t154463, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t154464[] = {K_69550, P14_69555, Value((a2_69560 + (W8_69569 * 0.5))), Value(((a2_69560 + W8_69569) + 0.9)), Value(1.8), ({ Value t154465 = get(i_69551, NM(106), SITE(104043)); add(t154465, Value(j_69564)); }), get(T4_69552, NM(240), SITE(104044))}; call(G.washing_2284, undefined, t154464, uint32_t(7)); });
}
(void)(a2_69560 = ({ double t154467 = a2_69560; (t154467 + ((W8_69569 + 3.6) + (less(({ const Value t154466[] = {Value((80.0 + j_69564))}; call(r_69553, undefined, t154466, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_69571 = (a2_69560 + 1.0);
(void)({ const Value t154468 = P14_69555; ({ const Value t154469[] = {({ const Value t154470 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t154471[] = {Value(function(w11328, "", 1, {Value(b_69571)}, 2))}; invoke(t154470, NM(472), SITE(104045), t154471, uint32_t(1)); }); }), ({ const Value t154472 = T4_69552; ({ const Value t154473[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t154472, NM(240), SITE(104046), t154473, uint32_t(1)); }); }), Value(1.2)}; invoke(t154468, NM(246), SITE(104047), t154469, uint32_t(3)); }); });
{ double e_69573 = 0.0;
for (; (e_69573 < 5.0); (e_69573 = (e_69573 + 1.0))) {
(void)({ const Value t154475 = P14_69555; ({ const Value t154476[] = {Value((b_69571 + (e_69573 * 3.0))), Value(0.12), Value(0.34), ({ const Value t154477 = T4_69552; ({ const Value t154478[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t154477, NM(240), SITE(104048), t154478, uint32_t(1)); }); })}; invoke(t154475, NM(231), SITE(104049), t154476, uint32_t(4)); }); });
} }
}
double run9_69561 = (Jmod((Jmod(({ double t154480 = (num(get(K_69550, NM(123), SITE(104050))) * 1.3); (t154480 + (60.0 * num(({ const Value t154479[] = {Value(3.0)}; call(r_69553, undefined, t154479, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q2_69562 = ({ const Value t154481[] = {K_69550, ({ Value t154482 = get(T4_69552, NM(83), SITE(104051)); add(t154482, Value((run9_69561 * num(get(T4_69552, NM(235), SITE(104052)))))); }), add(y_69554, Value(2.0)), get(T4_69552, NM(235), SITE(104053)), get(T4_69552, NM(48), SITE(104054))}; call(G.pen5_2238, undefined, t154481, uint32_t(5)); }); Value fade_69563 = ({ const Value t154483[] = {Value(std::fabs(run9_69561)), Value(65.0), Value(58.0)}; call(G.ease_223, undefined, t154483, uint32_t(3)); });
(void)({ const Value t154484 = c2_69556; const Value t154486 = get(t154484, NM(45), SITE(104055)); const double t154487 = (num(t154486) * num(fade_69563)); set(t154484, NM(45), Value(t154487), SITE(104056)); t154487; });
(void)({ const Value t154488[] = {K_69550, Q2_69562, Value(0.0), Value(5.0), ({ const Value t154489 = T4_69552; ({ const Value t154490[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t154489, NM(240), SITE(104057), t154490, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t154488, uint32_t(5)); });
if (less(get(T4_69552, NM(235), SITE(104058)), Value(1.5), 1)) {
{
(void)({ const Value t154491 = Q2_69562; ({ const Value t154492[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t154493 = T4_69552; ({ const Value t154494[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t154493, NM(240), SITE(104059), t154494, uint32_t(1)); }); })}; invoke(t154491, NM(245), SITE(104060), t154492, uint32_t(2)); }); });
(void)({ const Value t154495[] = {K_69550, ({ const Value t154496 = Q2_69562; ({ const Value t154497[] = {Value((-0.6))}; invoke(t154496, NM(83), SITE(104061), t154497, uint32_t(1)); }); }), ({ const Value t154498 = Q2_69562; ({ const Value t154499[] = {Value(0.35)}; invoke(t154498, NM(241), SITE(104062), t154499, uint32_t(1)); }); }), get(T4_69552, NM(235), SITE(104063)), Value(1.25), Value(0.28), get(i_69551, NM(108), SITE(104064))}; call(G.cone4_2279, undefined, t154495, uint32_t(7)); });
(void)({ const Value t154500 = Q2_69562; ({ const Value t154501[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K_69550, NM(123), SITE(104065))) * 2.0))))), Value((-0.2))})})}), get(T4_69552, NM(48), SITE(104066)), Value(0.9)}; invoke(t154500, NM(246), SITE(104067), t154501, uint32_t(3)); }); });
}
}
(void)({ const double t154502 = 1.0; set(c2_69556, NM(45), Value(t154502), SITE(104068)); t154502; });
if (less(get(L3_69557, NM(203), SITE(104069)), Value(0.01), 1)) {
{
(void)({ const Value t154503[] = {K_69550, P14_69555, l_69559, G.KEROSENE_2275, Value(1.0), Value(2.6)}; call(G.lampRow_2289, undefined, t154503, uint32_t(6)); });
(void)({ const Value t154506 = ({ const Value t154504 = K_69550; ({ const Value t154505[] = {G.KEROSENE_2275, Value((0.2 * num(get(L3_69557, NM(203), SITE(104070)))))}; invoke(t154504, NM(233), SITE(104071), t154505, uint32_t(2)); }); }); set(c2_69556, NM(25), t154506, SITE(104072)); t154506; });
for (Walk t154507(l_69559); t154507.next();) { const Value t154508 = listOf(t154507.now()); Value x_69574 = element(t154508, 0.0);
(void)({ const Value t154509 = c2_69556; ({ const Value t154510[] = {Value((num(({ const Value t154511 = P14_69555; ({ const Value t154512[] = {x_69574}; invoke(t154511, NM(83), SITE(104073), t154512, uint32_t(1)); }); })) - 0.6)), add(y_69554, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t154509, NM(44), SITE(104074), t154510, uint32_t(4)); }); });
}
}
}
return undefined;
}
// r 76520
Value f11366(double e_69897, Value i_69877, Box* j_69885) { Globals& G = *now_; 
return ({ const Value t155579[] = {get(i_69877, NM(106), SITE(104701)), Value(((num(j_69885->v) * 9.0) + e_69897))}; call(G.hash_224, undefined, t155579, uint32_t(2)); });
}
// w 77809
double f11452(double y_70555) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_70555 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t157334[] = {Value(y_70555), Value(74.0), Value(100.0)}; call(G.ease_223, undefined, t157334, uint32_t(3)); }))));
}
// ropebridge 77847
Value w11456(const Call& c) { Globals& G = *now_; (void)c;     Value K_70574 = c[0]; Value i_70575 = c[1]; Value T4_70576 = c[2]; 
Value P14_70577 = ({ const Value t157368[] = {K_70574, T4_70576, ({ const Value t157369[] = {T4_70576}; call(G.flip_2350, undefined, t157369, uint32_t(1)); })}; call(G.P02_2347, undefined, t157368, uint32_t(3)); }); Value st4_70578 = ({ const Value t157370 = T4_70576; ({ const Value t157371[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t157370, NM(240), SITE(105764), t157371, uint32_t(1)); }); });
(void)({ const Value t157372 = P14_70577; ({ const Value t157373[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_70578}; invoke(t157372, NM(82), SITE(105765), t157373, uint32_t(5)); }); });
{ double e_70579 = (-4.0);
for (; (e_70579 < 5.0); (e_70579 = (e_70579 + 1.0))) {
(void)({ const Value t157375 = P14_70577; ({ const Value t157376[] = {Value(((e_70579 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_70578}; invoke(t157375, NM(82), SITE(105766), t157376, uint32_t(5)); }); });
} }
(void)({ const Value t157377 = P14_70577; ({ const Value t157378[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_70578}; invoke(t157377, NM(245), SITE(105767), t157378, uint32_t(2)); }); });
(void)({ const Value t157379 = P14_70577; ({ const Value t157380[] = {({ const Value t157383 = ({ const Value t157381 = global(NM(154), SITE(105768)); ({ const Value t157382[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11457, "", 2, {}, 2))}; invoke(t157381, NM(100), SITE(105769), t157382, uint32_t(2)); }); }); ({ const Value t157384[] = {({ const Value t157385 = global(NM(154), SITE(105770)); ({ const Value t157386[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11458, "", 2, {}, 2))}; invoke(t157385, NM(100), SITE(105771), t157386, uint32_t(2)); }); })}; invoke(t157383, NM(386), SITE(105772), t157384, uint32_t(1)); }); }), ({ const Value t157387 = T4_70576; ({ const Value t157388[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t157387, NM(240), SITE(105773), t157388, uint32_t(1)); }); }), Value(1.0)}; invoke(t157379, NM(246), SITE(105774), t157380, uint32_t(3)); }); });
if (less(get(get(K_70574, NM(171), SITE(105775)), NM(203), SITE(105776)), Value(0.01), 1)) {
(void)({ const Value t157389[] = {K_70574, P14_70577, ({ Arr* t157390 = array(2); t157390->push(listed({Value(0.0), Value(46.0)})); spread(t157390, ({ const Value t157391 = global(NM(154), SITE(105777)); ({ const Value t157392[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11459, "", 2, {}, 2))}; invoke(t157391, NM(100), SITE(105778), t157392, uint32_t(2)); }); })); Value{t157390}; }), G.WARM14_2343, Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t157389, uint32_t(6)); });
}
return undefined;
}
// species 79399
Value w11590(const Call& c) { (void)c;     Value r_71308 = c[0]; 
return (less(r_71308, Value(0.56), 0) ? listed({TX(8121), Value(1.0), Value(2.6)}) : (less(r_71308, Value(0.7), 0) ? listed({TX(7980), Value(1.2), Value(2.6)}) : (less(r_71308, Value(0.84), 0) ? listed({TX(88), Value(0.8), Value(1.8)}) : listed({TX(110), Value(0.6), Value(2.0)}))));
}
// keydeer 83018
Value w11868(const Call& c) { Globals& G = *now_; (void)c;     Value K_72725 = c[0]; Value q2_72726 = c[1]; Value T4_72727 = c[2]; 
double n3_72728 = (1.0 + double(i32((num(({ const Value t163214 = T4_72727; ({ const Value t163215[] = {Value(1.0)}; invoke(t163214, NM(126), SITE(109200), t163215, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72730 = 0.0;
for (; (j_72730 < n3_72728); (j_72730 = (j_72730 + 1.0))) {
(void)({ const Value t163217 = K_72725; ({ const Value t163218[] = {TX(1827), ({ Value t163219 = get(q2_72726, NM(77), SITE(109201)); add(t163219, Value((j_72730 * 1.8))); }), ({ Value t163220 = get(q2_72726, NM(108), SITE(109202)); add(t163220, Value((0.4 * j_72730))); }), made(SHAPE(1812), {Value((less(({ const Value t163221 = T4_72727; ({ const Value t163222[] = {Value((4.0 + j_72730))}; invoke(t163221, NM(126), SITE(109203), t163222, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163223 = (num(get(K_72725, NM(123), SITE(109204))) * 0.3); (t163223 + (j_72730 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(8290), Value(({ double t163224 = (num(get(K_72725, NM(123), SITE(109205))) * 2.0); (t163224 + j_72730); }))})}; invoke(t163217, NM(944), SITE(109206), t163218, uint32_t(4)); }); });
} }
Value P14_72729 = ({ const Value t163225[] = {K_72725, T4_72727}; call(G.small6_2477, undefined, t163225, uint32_t(2)); });
(void)({ const Value t163226 = P14_72729; ({ const Value t163227[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t163228 = T4_72727; ({ const Value t163229[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t163228, NM(161), SITE(109207), t163229, uint32_t(1)); }); }), Value(1.6)}; invoke(t163226, NM(246), SITE(109208), t163227, uint32_t(3)); }); });
(void)({ const Value t163230 = P14_72729; ({ const Value t163231[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t163232 = T4_72727; ({ const Value t163233[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t163232, NM(161), SITE(109209), t163233, uint32_t(1)); }); })}; invoke(t163230, NM(245), SITE(109210), t163231, uint32_t(2)); }); });
(void)({ const Value t163234 = P14_72729; ({ const Value t163235[] = {TX(8291), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t163236 = K_72725; ({ const Value t163237[] = {G.BLACK14_2467}; invoke(t163236, NM(233), SITE(109211), t163237, uint32_t(1)); }); })}; invoke(t163234, NM(37), SITE(109212), t163235, uint32_t(5)); }); });
return undefined;
}
// gatorfloat 83184
Value w11890(const Call& c) { Globals& G = *now_; (void)c;     Value K_72859 = c[0]; Value q2_72860 = c[1]; Value T4_72861 = c[2]; 
Value lev_72862 = (truthy(get(({ Value t163612 = get(K_72859, NM(372), SITE(109465)); element(t163612, get(K_72859, NM(373), SITE(109466))); }), NM(3029), SITE(109467))) ? ({ const Value t163611[] = {K_72859, get(q2_72860, NM(77), SITE(109464))}; call(G.lev__2516, undefined, t163611, uint32_t(2)); }) : Value(0.0)); Value z_72863 = get(q2_72860, NM(108), SITE(109468)); double m3_72864 = ({ Value t163613 = get(K_72859, NM(181), SITE(109469)); (num(t163613) / num(add(z_72863, get(K_72859, NM(285), SITE(109470))))); }); Value y_72865 = add(lev_72862, Value((0.05 * std::sin((num(get(K_72859, NM(123), SITE(109471))) * 1.2))))); Value P14_72866 = ({ const Value t163614[] = {K_72859, ({ const Value t163615 = K_72859; ({ const Value t163616[] = {({ Value t163617 = get(q2_72860, NM(77), SITE(109472)); add(t163617, Value((2.0 * std::sin((num(get(K_72859, NM(123), SITE(109473))) * 0.07))))); }), z_72863}; invoke(t163615, NM(296), SITE(109474), t163616, uint32_t(2)); }); }), ({ const Value t163618 = K_72859; ({ const Value t163619[] = {y_72865, z_72863}; invoke(t163618, NM(297), SITE(109475), t163619, uint32_t(2)); }); }), Value((m3_72864 * 1.15)), get(T4_72861, NM(239), SITE(109476))}; call(G.pen5_2238, undefined, t163614, uint32_t(5)); }); Value pink_72867 = ({ const Value t163620 = T4_72861; ({ const Value t163621[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t163620, NM(161), SITE(109477), t163621, uint32_t(1)); }); });
(void)({ const Value t163622 = P14_72866; ({ const Value t163623[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_72867}; invoke(t163622, NM(481), SITE(109478), t163623, uint32_t(2)); }); });
(void)({ const Value t163624 = P14_72866; ({ const Value t163625[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t163626 = T4_72861; ({ const Value t163627[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t163626, NM(161), SITE(109479), t163627, uint32_t(1)); }); }), Value(false)}; invoke(t163624, NM(245), SITE(109480), t163625, uint32_t(3)); }); });
(void)({ const Value t163628 = P14_72866; ({ const Value t163629[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t163630 = K_72859; ({ const Value t163631[] = {G.BLACK14_2467}; invoke(t163630, NM(233), SITE(109481), t163631, uint32_t(1)); }); }), Value(false)}; invoke(t163628, NM(231), SITE(109482), t163629, uint32_t(5)); }); });
(void)({ const Value t163632 = K_72859; ({ const Value t163633[] = {TX(996), Value((num(({ Value t163634 = get(q2_72860, NM(77), SITE(109483)); add(t163634, Value((2.0 * std::sin((num(get(K_72859, NM(123), SITE(109484))) * 0.07))))); })) - 0.3)), z_72863, made(SHAPE(1815), {({ const Value t163635 = P14_72866; ({ const Value t163636[] = {Value(0.66)}; invoke(t163635, NM(241), SITE(109485), t163636, uint32_t(1)); }); }), Value(1.0), TX(8310), Value(0.72)})}; invoke(t163632, NM(944), SITE(109486), t163633, uint32_t(4)); }); });
return undefined;
}
// folkAt 83724
Value w11930(const Call& c) { Globals& G = *now_; (void)c;     Value K_73051 = c[0]; Value P14_73052 = c[1]; Value X_73053 = c[2]; Value z_73054 = c[3]; Value o_73055 = c[4]; 
const Value t164209 = K_73051; needObject(t164209); Value c2_73056 = get(t164209, NM(128), SITE(109894));
(void)({ const Value t164210 = c2_73056; invoke(t164210, NM(31), SITE(109895), nullptr, uint32_t(0)); });
(void)({ const Value t164211 = c2_73056; ({ const Value t164212[] = {Value(0.0), Value(({ Value t164216 = ({ const Value t164213 = P14_73052; ({ const Value t164214[] = {Value(0.0)}; invoke(t164213, NM(241), SITE(109896), t164214, uint32_t(1)); }); }); (num(t164216) - num(element(({ const Value t164215[] = {K_73051, X_73053, z_73054}; call(G.foot4_2280, undefined, t164215, uint32_t(3)); }), 1.0))); }))}; invoke(t164211, NM(180), SITE(109897), t164212, uint32_t(2)); }); });
(void)({ const Value t164217 = K_73051; ({ const Value t164218[] = {X_73053, z_73054, o_73055}; invoke(t164217, NM(125), SITE(109898), t164218, uint32_t(3)); }); });
(void)({ const Value t164219 = c2_73056; invoke(t164219, NM(38), SITE(109899), nullptr, uint32_t(0)); });
return undefined;
}
// teatro 84587
Value w11975(const Call& c) { Globals& G = *now_; (void)c;     Value K_73354 = c[0]; Value i_73355 = c[1]; Value T4_73356 = c[2]; 
Value P14_73357 = ({ const Value t164947[] = {K_73354, i_73355, T4_73356}; call(G.PT3_2541, undefined, t164947, uint32_t(3)); }); Value mat5_73358 = ({ const Value t164948[] = {K_73354}; call(G.near6_2235, undefined, t164948, uint32_t(1)); }); const Value t164949 = K_73354; needObject(t164949); Value L3_73359 = get(t164949, NM(171), SITE(110273)); Value q2_73360 = ({ Value t164953 = listed({({ const Value t164950[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_73358, undefined, t164950, uint32_t(1)); }), ({ const Value t164951[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_73358, undefined, t164951, uint32_t(1)); }), ({ const Value t164952[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_73358, undefined, t164952, uint32_t(1)); })}); element(t164953, Jmod(num(get(i_73355, NM(106), SITE(110274))), 3.0)); }); Value pale2_73361 = ({ const Value t164954[] = {G.CREAM3_2539}; call(mat5_73358, undefined, t164954, uint32_t(1)); }); Value on13_73362 = ({ const Value t164955[] = {get(L3_73359, NM(203), SITE(110275)), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t164955, uint32_t(3)); });
(void)({ const Value t164956 = P14_73357; ({ const Value t164957[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_73360}; invoke(t164956, NM(82), SITE(110276), t164957, uint32_t(5)); }); });
(void)({ const Value t164958 = P14_73357; ({ const Value t164959[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_73360}; invoke(t164958, NM(245), SITE(110277), t164959, uint32_t(2)); }); });
{ double e_73363 = 0.0;
for (; (e_73363 < 5.0); (e_73363 = (e_73363 + 1.0))) {
(void)({ const Value t164961 = P14_73357; ({ const Value t164962[] = {Value(((-11.4) + (e_73363 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_73361, Value(false)}; invoke(t164961, NM(82), SITE(110278), t164962, uint32_t(6)); }); });
} }
{ double e_73364 = 0.0;
for (; (e_73364 < 5.0); (e_73364 = (e_73364 + 1.0))) {
(void)({ const Value t164964 = P14_73357; ({ const Value t164965[] = {Value((4.6 + (e_73364 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_73361, Value(false)}; invoke(t164964, NM(82), SITE(110279), t164965, uint32_t(6)); }); });
} }
(void)({ const Value t164966 = P14_73357; ({ const Value t164967[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t164968 = K_73354; ({ const Value t164969[] = {({ const Value t164970 = K_73354; ({ const Value t164971[] = {({ const Value t164972 = L3_73359; ({ const Value t164973[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t164972, NM(267), SITE(110280), t164973, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L3_73359, NM(203), SITE(110281)))))}; invoke(t164970, NM(234), SITE(110282), t164971, uint32_t(3)); }); })}; invoke(t164968, NM(233), SITE(110283), t164969, uint32_t(1)); }); })}; invoke(t164966, NM(82), SITE(110284), t164967, uint32_t(5)); }); });
(void)({ const Value t164974 = P14_73357; ({ const Value t164975[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t164976[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_73358, undefined, t164976, uint32_t(1)); })}; invoke(t164974, NM(82), SITE(110285), t164975, uint32_t(5)); }); });
(void)({ const Value t164977 = P14_73357; ({ const Value t164978[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t164979 = K_73354; ({ const Value t164980[] = {({ const Value t164981 = K_73354; ({ const Value t164982[] = {({ const Value t164983 = L3_73359; ({ const Value t164984[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t164983, NM(267), SITE(110286), t164984, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_73362}; invoke(t164981, NM(234), SITE(110287), t164982, uint32_t(3)); }); })}; invoke(t164979, NM(233), SITE(110288), t164980, uint32_t(1)); }); })}; invoke(t164977, NM(245), SITE(110289), t164978, uint32_t(2)); }); });
(void)({ const Value t164985 = P14_73357; ({ const Value t164986[] = {({ Value t164987 = listed({TX(8338), TX(8339), TX(8340)}); element(t164987, Jmod(num(get(i_73355, NM(106), SITE(110290))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t164988[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_73358, undefined, t164988, uint32_t(1)); })}; invoke(t164985, NM(37), SITE(110291), t164986, uint32_t(5)); }); });
(void)({ const Value t164989 = P14_73357; ({ const Value t164990[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t164991[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_73358, undefined, t164991, uint32_t(1)); })}; invoke(t164989, NM(82), SITE(110292), t164990, uint32_t(5)); }); });
(void)({ const Value t164994 = ({ const Value t164992 = TX(8341); ({ const Value t164993[] = {TX(2)}; invoke(t164992, NM(20), SITE(110293), t164993, uint32_t(1)); }); }); ({ const Value t164995[] = {Value(function(w11976, "", 2, {K_73354, P14_73357}, 2))}; invoke(t164994, NM(21), SITE(110294), t164995, uint32_t(1)); }); });
(void)({ const Value t164996[] = {K_73354, P14_73357, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_2233, NM(894), SITE(110295)), Value(1.4)}; call(G.tube4_2240, undefined, t164996, uint32_t(5)); });
(void)({ const Value t164997[] = {K_73354, P14_73357, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_2233, NM(1535), SITE(110296)), Value(1.3)}; call(G.tube4_2240, undefined, t164997, uint32_t(5)); });
if (less(get(L3_73359, NM(203), SITE(110297)), Value(0.01), 1)) {
{
(void)({ const Value t164998[] = {K_73354, ({ const Value t164999 = P14_73357; ({ const Value t165000[] = {Value(0.0)}; invoke(t164999, NM(83), SITE(110298), t165000, uint32_t(1)); }); }), ({ const Value t165001 = P14_73357; ({ const Value t165002[] = {Value(12.0)}; invoke(t165001, NM(241), SITE(110299), t165002, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73357, NM(235), SITE(110300))))), get(G.NEON3_2233, NM(805), SITE(110301)), Value((0.3 * num(get(L3_73359, NM(203), SITE(110302)))))}; call(G.glow2_2239, undefined, t164998, uint32_t(6)); });
(void)({ const Value t165003[] = {K_73354, P14_73357, ({ const Value t165004 = global(NM(154), SITE(110303)); ({ const Value t165005[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11977, "", 2, {}, 2))}; invoke(t165004, NM(100), SITE(110304), t165005, uint32_t(2)); }); }), G.WARM16_2533, Value(1.0), Value(0.8)}; call(G.lampRow_2289, undefined, t165003, uint32_t(6)); });
}
}
{ double e_73369 = 0.0;
for (; (e_73369 < 4.0); (e_73369 = (e_73369 + 1.0))) {
(void)({ const Value t165007[] = {K_73354, P14_73357, Value(({ double t165008 = (num(get(i_73355, NM(77), SITE(110305))) - 7.0); (t165008 + (e_73369 * 1.1)); })), Value(59.4), ({ Obj* t165009 = object(2); copyInto(t165009, ({ const Value t165010 = K_73354; ({ const Value t165011[] = {({ Value t165012 = get(i_73355, NM(106), SITE(110306)); add(t165012, Value(e_73369)); })}; invoke(t165010, NM(353), SITE(110307), t165011, uint32_t(1)); }); })); t165009->put(NM(114), Value(1.0)); Value{t165009}; })}; call(G.folkAt_2547, undefined, t165007, uint32_t(5)); });
} }
return undefined;
}
// function 85080
Value w12026(const Call& c) { (void)c;     Value x_73713 = c[0]; 
return listed({listed({x_73713, Value(3.0)}), listed({x_73713, Value((less(x_73713, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// function 85173
Value w12030(const Call& c) { (void)c;     Value __73773 = c[0]; Value e_73774 = c[1]; 
return listed({Value(((-66.0) + (num(e_73774) * 15.0))), Value((8.0 + (double(i32(num(e_73774)) & i32(1.0)) * 6.0)))});
}
// canetrain 85194
Value w12032(const Call& c) { Globals& G = *now_; (void)c;     Value K_73794 = c[0]; Value i_73795 = c[1]; Value T4_73796 = c[2]; 
Value P14_73797 = ({ const Value t166404[] = {K_73794, T4_73796}; call(G.P04_2540, undefined, t166404, uint32_t(2)); }); const Value t166405 = T4_73796; needObject(t166405); Value mat5_73798 = get(t166405, NM(240), SITE(111026)); Value r_73799 = get(t166405, NM(126), SITE(111027)); double E2_73800 = 260.0; double y_73801 = 1.5;
(void)({ const Value t166406 = P14_73797; ({ const Value t166407[] = {listed({listed({Value((-E2_73800)), Value(0.0)}), listed({Value(((-E2_73800) + 3.0)), Value((y_73801 - 0.3))}), listed({Value((E2_73800 - 3.0)), Value((y_73801 - 0.3))}), listed({Value(E2_73800), Value(0.0)})}), ({ const Value t166408[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_73798, undefined, t166408, uint32_t(1)); }), Value(false)}; invoke(t166406, NM(245), SITE(111028), t166407, uint32_t(3)); }); });
(void)({ const Value t166409 = P14_73797; ({ const Value t166410[] = {listed({listed({listed({Value(((-E2_73800) + 3.0)), Value((y_73801 - 0.1))}), listed({Value((E2_73800 - 3.0)), Value((y_73801 - 0.1))})})}), ({ const Value t166411[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_73798, undefined, t166411, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P14_73797, NM(235), SITE(111029))))))}; invoke(t166409, NM(246), SITE(111030), t166410, uint32_t(3)); }); });
double u_73802 = (58.0 + (88.0 * std::sin((num(({ Value t166413 = get(K_73794, NM(123), SITE(111031)); add(t166413, Value((num(({ const Value t166412[] = {Value(1.0)}; call(r_73799, undefined, t166412, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_73807 = 0.0;
for (; (e_73807 < 8.0); (e_73807 = (e_73807 + 1.0))) {
{
double a2_73808 = ((u_73802 - 15.0) - (e_73807 * 11.4));
(void)({ const Value t166415 = P14_73797; ({ const Value t166416[] = {Value((a2_73808 - 5.2)), Value((y_73801 + 0.8)), Value(10.4), Value(0.3), ({ const Value t166417[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_73798, undefined, t166417, uint32_t(1)); })}; invoke(t166415, NM(82), SITE(111032), t166416, uint32_t(5)); }); });
(void)({ const Value t166418 = P14_73797; ({ const Value t166419[] = {listed({listed({Value((a2_73808 - 5.1)), Value((y_73801 + 1.1))}), listed({Value((a2_73808 - 5.0)), Value((y_73801 + 3.6))}), listed({Value((a2_73808 - 2.0)), Value((y_73801 + 4.2))}), listed({Value((a2_73808 + 2.0)), Value((y_73801 + 4.0))}), listed({Value((a2_73808 + 5.0)), Value((y_73801 + 3.6))}), listed({Value((a2_73808 + 5.1)), Value((y_73801 + 1.1))})}), ({ const Value t166420[] = {(less(({ const Value t166421[] = {K_73794}; call(G.season2_2544, undefined, t166421, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_73798, undefined, t166420, uint32_t(1)); })}; invoke(t166418, NM(245), SITE(111033), t166419, uint32_t(2)); }); });
(void)({ const Value t166422 = P14_73797; ({ const Value t166423[] = {({ Arr* t166424 = array(3); spread(t166424, ({ const Value t166425[] = {P14_73797, Value((a2_73808 - 5.1)), Value((a2_73808 + 5.1)), Value(7.0), Value((y_73801 + 1.1)), Value((y_73801 + 3.7))}; call(G.rows__2580, undefined, t166425, uint32_t(6)); })); t166424->push(listed({listed({Value((a2_73808 - 5.1)), Value((y_73801 + 3.7))}), listed({Value((a2_73808 + 5.1)), Value((y_73801 + 3.7))})})); t166424->push(listed({listed({Value((a2_73808 - 5.1)), Value((y_73801 + 2.4))}), listed({Value((a2_73808 + 5.1)), Value((y_73801 + 2.4))})})); Value{t166424}; }), ({ const Value t166426[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_73798, undefined, t166426, uint32_t(1)); }), Value(1.1)}; invoke(t166422, NM(246), SITE(111034), t166423, uint32_t(3)); }); });
for (Walk t166427(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t166427.next();) { Value x_73809 = t166427.now();
(void)f12033(add(Value(a2_73808), x_73809), MISSING, P14_73797, y_73801, mat5_73798);
}
}
} }
Value q2_73804 = ({ const Value t166428[] = {({ Value t166429 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t166429, Jmod(num(get(i_73795, NM(106), SITE(111035))), 3.0)); })}; call(mat5_73798, undefined, t166428, uint32_t(1)); });
(void)({ const Value t166430 = P14_73797; ({ const Value t166431[] = {Value((u_73802 - 8.4)), Value((y_73801 + 0.8)), Value(17.0), Value(0.5), ({ const Value t166432[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_73798, undefined, t166432, uint32_t(1)); })}; invoke(t166430, NM(82), SITE(111036), t166431, uint32_t(5)); }); });
(void)({ const Value t166433 = P14_73797; ({ const Value t166434[] = {Value((u_73802 - 8.0)), Value((y_73801 + 1.3)), Value(10.6), Value(2.4), q2_73804}; invoke(t166433, NM(82), SITE(111037), t166434, uint32_t(5)); }); });
(void)({ const Value t166435 = P14_73797; ({ const Value t166436[] = {Value((u_73802 + 2.6)), Value((y_73801 + 1.3)), Value(3.0), Value(3.4), q2_73804}; invoke(t166435, NM(82), SITE(111038), t166436, uint32_t(5)); }); });
(void)({ const Value t166437 = P14_73797; ({ const Value t166438[] = {Value((u_73802 + 5.6)), Value((y_73801 + 1.3)), Value(2.8), Value(1.9), q2_73804}; invoke(t166437, NM(82), SITE(111039), t166438, uint32_t(5)); }); });
(void)({ const Value t166439 = P14_73797; ({ const Value t166440[] = {Value((u_73802 + 3.0)), Value((y_73801 + 3.0)), Value(2.2), Value(1.2), ({ const Value t166441[] = {K_73794, Value(0.4)}; call(G.pane3_2237, undefined, t166441, uint32_t(2)); })}; invoke(t166439, NM(82), SITE(111040), t166440, uint32_t(5)); }); });
(void)({ const Value t166442 = P14_73797; ({ const Value t166443[] = {Value((u_73802 - 8.0)), Value((y_73801 + 2.2)), Value(10.6), Value(0.5), ({ const Value t166444[] = {G.CREAM3_2539}; call(mat5_73798, undefined, t166444, uint32_t(1)); }), Value(false)}; invoke(t166442, NM(82), SITE(111041), t166443, uint32_t(6)); }); });
for (Walk t166445(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t166445.next();) { Value x_73810 = t166445.now();
(void)f12033(add(Value(u_73802), x_73810), 0.5, P14_73797, y_73801, mat5_73798);
}
(void)({ const Value t166446[] = {K_73794, P14_73797, listed({listed({Value((u_73802 + 8.6)), Value((y_73801 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t166446, uint32_t(6)); });
{ double e_73811 = 0.0;
for (; (e_73811 < 3.0); (e_73811 = (e_73811 + 1.0))) {
{
Value v_73812 = ({ Value t166448 = get(K_73794, NM(123), SITE(111042)); f58(t166448, 0.6, e_73811, Value(3.0), undefined); });
(void)({ Value t166454 = get(K_73794, NM(128), SITE(111043)); Value t166455 = ({ const Value t166449 = P14_73797; ({ const Value t166450[] = {Value(((u_73802 - 2.0) - (num(v_73812) * 5.0)))}; invoke(t166449, NM(83), SITE(111044), t166450, uint32_t(1)); }); }); Value t166456 = ({ const Value t166451 = P14_73797; ({ const Value t166452[] = {Value(((y_73801 + 4.2) + (num(v_73812) * 2.0)))}; invoke(t166451, NM(241), SITE(111045), t166452, uint32_t(1)); }); }); double t166457 = ({ Value t166453 = add(Value(0.4), v_73812); (num(t166453) * num(get(P14_73797, NM(235), SITE(111046)))); }); Value t166458 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t166459 = (0.2 * (1.0 - num(v_73812))); f66(t166454, t166455, t166456, t166457, t166458, Value(t166459), Value(e_73811)); });
}
} }
return undefined;
}
// at 86006
Value w12120(const Call& c) { (void)c;   const Value K_74303 = c.fn->held_()[0]; const Value z_74306 = c.fn->held_()[1];  Value Q2_74314 = c[0]; 
return listed({({ const Value t167964 = K_74303; ({ const Value t167965[] = {Q2_74314, z_74306}; invoke(t167964, NM(296), SITE(111888), t167965, uint32_t(2)); }); }), ({ const Value t167966 = K_74303; ({ const Value t167967[] = {({ const Value t167968 = get(K_74303, NM(78), SITE(111889)); ({ const Value t167969[] = {Q2_74314, z_74306}; invoke(t167968, NM(53), SITE(111890), t167969, uint32_t(2)); }); }), z_74306}; invoke(t167966, NM(297), SITE(111891), t167967, uint32_t(2)); }); })});
}
// slab 87767
Value w12265(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74760 = c[0]; Value w_74761 = c[1]; Value h4_74762 = c[2]; Value sd_74763 = c[3]; 
Value st4_74765 = ({ Value t168712 = G.STONE3_2687; element(t168712, Jmod(num(sd_74763), 5.0)); }); double a2_74766 = ((-num(w_74761)) / 2.0); double s2_74767 = (less(f12266(1.0, sd_74763), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t168713 = B12_74760; ({ const Value t168714[] = {({ const Value t168715 = listed({listed({Value(a2_74766), Value(0.0)}), listed({Value(a2_74766), Value((num(h4_74762) - (num(w_74761) * 0.3)))}), listed({Value(a2_74766), h4_74762, Value((a2_74766 + (num(w_74761) * 0.34))), h4_74762}), listed({Value((num(w_74761) / 2.0)), h4_74762}), listed({Value((num(w_74761) / 2.0)), Value(0.0)})}); ({ const Value t168716[] = {Value(function(w12267, "", 1, {Value(s2_74767)}, 2))}; invoke(t168715, NM(16), SITE(112416), t168716, uint32_t(1)); }); }), st4_74765}; invoke(t168713, NM(245), SITE(112417), t168714, uint32_t(2)); }); });
(void)({ const Value t168717 = B12_74760; ({ const Value t168718[] = {Value((a2_74766 + 1.2)), Value(((num(w_74761) / 2.0) - 1.2)), Value(5.0), Value((num(h4_74762) - (num(w_74761) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_74763}; invoke(t168717, NM(1603), SITE(112418), t168718, uint32_t(9)); }); });
double x_74768 = ({ double t168719 = (s2_74767 * num(w_74761)); (t168719 * (0.16 + (0.1 * num(f12266(2.0, sd_74763))))); });
(void)({ const Value t168720 = B12_74760; ({ const Value t168721[] = {Value((x_74768 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_74762) - 2.0)), ({ const Value t168722 = B12_74760; ({ const Value t168723[] = {G.COOL2_2681, Value(0.75), Value(0.2)}; invoke(t168722, NM(101), SITE(112419), t168723, uint32_t(3)); }); }), Value(0.0)}; invoke(t168720, NM(82), SITE(112420), t168721, uint32_t(6)); }); });
(void)({ const Value t168724 = B12_74760; ({ const Value t168725[] = {listed({listed({Value(x_74768), Value(2.0)}), listed({Value(x_74768), Value((num(h4_74762) - 3.0))})}), ({ const Value t168726 = B12_74760; ({ const Value t168727[] = {G.COOL2_2681, Value(0.9), Value(0.5)}; invoke(t168726, NM(101), SITE(112421), t168727, uint32_t(3)); }); }), Value(0.5)}; invoke(t168724, NM(48), SITE(112422), t168725, uint32_t(3)); }); });
{ double y_74773 = (24.0 + (10.0 * num(f12266(3.0, sd_74763))));
for (; ({ double t168730 = y_74773; (t168730 < (num(h4_74762) - 18.0)); }); (void)(y_74773 = ({ double t168728 = y_74773; (t168728 + (36.0 + (12.0 * num(f12266(double(i32(y_74773) | i32(0.0)), sd_74763))))); }))) {
{
(void)({ const Value t168731 = B12_74760; ({ const Value t168732[] = {Value(a2_74766), Value(y_74773), w_74761, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t168731, NM(82), SITE(112423), t168732, uint32_t(6)); }); });
(void)({ const Value t168733 = B12_74760; ({ const Value t168734[] = {Value(a2_74766), Value(y_74773), w_74761, Value(0.7), st4_74765, Value(0.0)}; invoke(t168733, NM(82), SITE(112424), t168734, uint32_t(6)); }); });
(void)({ const Value t168735 = B12_74760; ({ const Value t168736[] = {Value((a2_74766 + 0.5)), Value((y_74773 + 0.6)), Value((num(w_74761) - 1.0)), Value(3.2), add(sd_74763, Value(double(i32(y_74773) | i32(0.0))))}; invoke(t168735, NM(71), SITE(112425), t168736, uint32_t(5)); }); });
if (truthy(get(B12_74760, NM(115), SITE(112426)))) {
(void)({ const Value t168737 = B12_74760; ({ const Value t168738[] = {Value(0.0), Value((y_74773 + 3.0)), Value((num(w_74761) * 0.7)), G.WARM18_2680, Value(0.3)}; invoke(t168737, NM(314), SITE(112427), t168738, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168739[] = {B12_74760, Value((num(w_74761) * 0.6)), h4_74762, sd_74763}; call(G.roofing_2696, undefined, t168739, uint32_t(4)); });
(void)({ const Value t168740 = B12_74760; ({ const Value t168741[] = {Value(a2_74766), Value(0.0), w_74761, Value((num(h4_74762) * 0.97)), Value(0.22)}; invoke(t168740, NM(15), SITE(112428), t168741, uint32_t(5)); }); });
return undefined;
}
// function 88261
Value w12320(const Call& c) { (void)c;     Value v_75132 = c[0]; 
return Value((num(v_75132) * 0.4));
}
// ball3 88443
Value w12351(const Call& c) { (void)c;     Value E2_75237 = c[0]; Value x_75238 = c[1]; Value y_75239 = c[2]; Value t169718 = c[3]; if (t169718.undef()) t169718 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_75240 = t169718; Value t169719 = c[4]; if (t169719.undef()) t169719 = Value(0.11); Value R3_75241 = t169719; 
return ({ const Value t169720 = get(E2_75237, NM(630), SITE(112824)); ({ const Value t169721[] = {x_75238, y_75239, R3_75241, ({ const Value t169722 = E2_75237; ({ const Value t169723[] = {q2_75240}; invoke(t169722, NM(173), SITE(112825), t169723, uint32_t(1)); }); }), Value(true)}; invoke(t169720, NM(231), SITE(112826), t169721, uint32_t(5)); }); });
}
// function 88754
Value w12387(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_75376 = c.fn->held_()[0]; const double k_75380 = num(c.fn->held_()[1]); const Value seed2_75377 = c.fn->held_()[2]; const double b_75379 = num(c.fn->held_()[3]);  Value e_75381 = c[0]; Value j_75382 = c[1]; 
return ({ const Value t170138 = ({ const Value t170134 = get(sq_75376, NM(440), SITE(113133)); ({ const Value t170135[] = {Value(function(w12388, "", 1, {e_75381}, 2))}; invoke(t170134, NM(55), SITE(113134), t170135, uint32_t(1)); }); }); !truthy(t170138) ? t170138 : Value((k_75380 == ({ double t170137 = ((num(j_75382) * 20.0) + 5.0); (t170137 + (2.0 * std::floor((5.0 * num(({ const Value t170136[] = {seed2_75377, add(Value(7460.0), j_75382), Value(b_75379)}; call(G.hash_224, undefined, t170136, uint32_t(3)); })))))); }))); });
}
// roof 88900
Value w12406(const Call& c) { (void)c;   const Value h4_75435 = c.fn->held_()[0]; const Value w_75434 = c.fn->held_()[1];  Value X_75440 = c[0]; Value z_75441 = c[1]; 
return Value(f3021(h4_75435, X_75440, z_75441, get(w_75434, NM(106), SITE(113180))));
}
// function 90521
Value w12453(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_75560 = c.fn->held_()[0]; const Value w_75559 = c.fn->held_()[1]; const Value side7_75561 = c.fn->held_()[2];   
bool hall5_75562 = ({ Value t170420 = get(q2_75560, NM(95), SITE(113345)); !equal(t170420, ({ 0.0; undefined; })); }); Value L3_75563 = (hall5_75562 ? ({ const Value t170421[] = {w_75559, q2_75560}; call(G.hallPlace_2744, undefined, t170421, uint32_t(2)); }) : ({ const Value t170422[] = {w_75559, q2_75560}; call(G.domePlace_2745, undefined, t170422, uint32_t(2)); }));
if (less(side7_75561, Value(0.0), 0)) {
return ({ const Value t170423 = global(NM(50), SITE(113346)); ({ const Value t170424[] = {({ const Value t170425 = global(NM(50), SITE(113347)); ({ const Value t170426[] = {L3_75563}; invoke(t170425, NM(1485), SITE(113348), t170426, uint32_t(1)); }); }), made(SHAPE(1869), {Value(function(w12454, "s", 1, {}, 2)), side7_75561, (hall5_75562 ? get(q2_75560, NM(127), SITE(113349)) : ({ Value t170427 = get(q2_75560, NM(1619), SITE(113350)); add(t170427, get(q2_75560, NM(90), SITE(113351))); }))})}; invoke(t170423, NM(427), SITE(113352), t170424, uint32_t(2)); }); });
}
Value sum5_75564 = (hall5_75562 ? ({ Value t170428 = get(q2_75560, NM(95), SITE(113353)); add(t170428, get(q2_75560, NM(96), SITE(113354))); }) : Value((2.0 * num(get(q2_75560, NM(1056), SITE(113355)))))); Value s2_75565 = Value(function(w12455, "s2", 1, {sum5_75564}, 2)); Value seed2_75566 = add(get(L3_75563, NM(106), SITE(113356)), Value(7.0));
if (hall5_75562) {
{
Value h4_75570 = ({ Obj* t170429 = object(2); copyInto(t170429, q2_75560); t170429->put(NM(106), seed2_75566); Value{t170429}; });
return ({ Obj* t170430 = object(11); copyInto(t170430, ({ const Value t170431[] = {w_75559, q2_75560}; call(G.hallPlace_2744, undefined, t170431, uint32_t(2)); })); t170430->put(NM(182), h4_75570); t170430->put(NM(49), add(TX(1891), seed2_75566)); t170430->put(NM(106), seed2_75566); t170430->put(NM(1598), get(L3_75563, NM(106), SITE(113357))); t170430->put(NM(84), side7_75561); t170430->put(NM(77), s2_75565); t170430->put(NM(337), get(q2_75560, NM(127), SITE(113358))); t170430->put(NM(364), Value(function(w12456, "ground", 1, {w_75559, s2_75565, q2_75560, sum5_75564}, 2))); t170430->put(NM(249), Value(function(w12457, "roof", 2, {h4_75570, w_75559}, 2))); t170430->put(NM(1595), Value(function(w12458, "may", 2, {h4_75570, w_75559}, 2))); Value{t170430}; });
}
}

return made(SHAPE(1870), {q2_75560, add(TX(1524), seed2_75566), seed2_75566, get(L3_75563, NM(106), SITE(113359)), TX(1410), side7_75561, s2_75565, ({ double t170432 = (60.0 - num(get(q2_75560, NM(1619), SITE(113360)))); add(Value(t170432), get(q2_75560, NM(90), SITE(113361))); }), Value(function(w12460, "a", 1, {q2_75560}, 2)), Value(function(w12461, "b", 1, {q2_75560}, 2)), Value(function(w12462, "ground", 1, {w_75559, s2_75565, q2_75560, sum5_75564}, 2)), Value(function(w12463, "may", 2, {q2_75560}, 2))});
}
// css 91660
Value w12512(const Call& c) { (void)c;     Value q2_75775 = c[0]; Value t170893 = c[1]; if (t170893.undef()) t170893 = Value(1.0); Value a2_75776 = t170893; 
return glue({TX(85), Value(double(i32(num(element(q2_75775, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75775, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75775, 2.0))) | i32(0.0))), TX(1), a2_75776, TX(21)});
}
// post2 94118
Value f12722(double d_76938, Value P210_76936, Value x_76925, double s2_76932, double w_76933, double y_76935, Value col_76930) { 
return ({ const Value t173858 = P210_76936; ({ const Value t173859[] = {listed({listed({Value((num(add(x_76925, Value((d_76938 * s2_76932)))) - w_76933)), Value(0.0)}), listed({Value((num(add(x_76925, Value(((d_76938 * s2_76932) * 0.95)))) - (w_76933 * 0.84))), Value(y_76935)}), listed({add(add(x_76925, Value(((d_76938 * s2_76932) * 0.95))), Value((w_76933 * 0.84))), Value(y_76935)}), listed({add(add(x_76925, Value((d_76938 * s2_76932))), Value(w_76933)), Value(0.0)})}), col_76930}; invoke(t173858, NM(245), SITE(115324), t173859, uint32_t(2)); }); });
}
// function 95504
Value w12803(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77378 = c.fn->held_()[0]; const Value P14_77379 = c.fn->held_()[1]; const Value G16_77382 = c.fn->held_()[2]; const double n3_77385 = num(c.fn->held_()[3]); const Value X_77383 = c.fn->held_()[4];   
return ({ const Value t174569[] = {K_77378, P14_77379, Value(0.0), Value((num(G16_77382) * 0.5)), Value(n3_77385), X_77383}; call(G.oldshop_3043, undefined, t174569, uint32_t(6)); });
}
// at6 96311
Value w12829(const Call& c) { Globals& G = *now_; (void)c;     Value K_77498 = c[0]; Value T4_77499 = c[1]; 
(void)({ const double t174756 = 0.9; set(get(K_77498, NM(128), SITE(115703)), NM(162), Value(t174756), SITE(115704)); t174756; });
return ({ const Value t174757[] = {K_77498, get(T4_77499, NM(83), SITE(115705)), add(get(T4_77499, NM(8), SITE(115706)), Value(1.0)), get(T4_77499, NM(235), SITE(115707)), get(T4_77499, NM(48), SITE(115708))}; call(G.pen6_2953, undefined, t174757, uint32_t(5)); });
}
// H6 97108
Value f12853(Value X_77686, Value K_77672, Value z_77677) { 
return ({ const Value t175220 = K_77672; ({ const Value t175221[] = {add(({ const Value t175222 = get(K_77672, NM(78), SITE(115972)); ({ const Value t175223[] = {X_77686, z_77677}; invoke(t175222, NM(53), SITE(115973), t175223, uint32_t(2)); }); }), Value(1.3)), z_77677}; invoke(t175220, NM(297), SITE(115974), t175221, uint32_t(2)); }); });
}
// bearsign 99059
Value w13049(const Call& c) { Globals& G = *now_; (void)c;     Value K_79036 = c[0]; Value q2_79037 = c[1]; Value T4_79038 = c[2]; 
Value P14_79039 = ({ const Value t179144[] = {K_79036, T4_79038}; call(G.at7_3108, undefined, t179144, uint32_t(2)); }); Value f3_79040 = ({ const Value t179145[] = {K_79036}; call(G.near6_2235, undefined, t179145, uint32_t(1)); });
(void)({ const Value t179146[] = {K_79036, P14_79039, Value(0.0), Value(2.5)}; call(G.mast3_3117, undefined, t179146, uint32_t(4)); });
(void)({ const Value t179147 = P14_79039; ({ const Value t179148[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t179149[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_79040, undefined, t179149, uint32_t(1)); })}; invoke(t179147, NM(82), SITE(118098), t179148, uint32_t(5)); }); });
(void)({ const Value t179150 = P14_79039; ({ const Value t179151[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t179152[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79040, undefined, t179152, uint32_t(1)); })}; invoke(t179150, NM(481), SITE(118099), t179151, uint32_t(2)); }); });
(void)({ const Value t179153 = P14_79039; ({ const Value t179154[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t179155[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79040, undefined, t179155, uint32_t(1)); }), Value(false)}; invoke(t179153, NM(231), SITE(118100), t179154, uint32_t(5)); }); });
(void)({ const Value t179156 = P14_79039; ({ const Value t179157[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t179158[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79040, undefined, t179158, uint32_t(1)); }), Value(false)}; invoke(t179156, NM(231), SITE(118101), t179157, uint32_t(5)); }); });
(void)({ const Value t179159 = P14_79039; ({ const Value t179160[] = {TX(8688), Value(0.0), Value(1.3), Value(0.22), ({ const Value t179161[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_79040, undefined, t179161, uint32_t(1)); })}; invoke(t179159, NM(37), SITE(118102), t179160, uint32_t(5)); }); });
return undefined;
}
// function 100548
Value w13166(const Call& c) { (void)c;     Value q2_79551 = c[0]; 
return Value(less(element(q2_79551, 5.0), Value(0.12), 1));
}
// place9 101565
Value f13246(double X_79909, Value h4_79900, Value l_79899, double end_79905, Value T4_79894, Value o_79904, Value E2_79895) { Globals& G = *now_; 
double k_79910 = std::floor((X_79909 / 100.0)); Value H6_79911 = ({ const Value t180714 = h4_79900; ({ const Value t180715[] = {Value(k_79910)}; invoke(t180714, NM(176), SITE(119153), t180715, uint32_t(1)); }); });
if ((!truthy(H6_79911) || (std::fabs((X_79909 - num(get(l_79899, NM(77), SITE(119154))))) > end_79905))) {
return null;
}
double u_79912 = ((X_79909 - (k_79910 * 100.0)) / G.PACE2_3239); double i_79913 = Jmin((num(lengthOf(H6_79911, SITE(119155))) - 2.0), std::floor(u_79912)); Value p_79914 = ({ const Value t180716 = T4_79894; ({ const Value t180717[] = {Value(X_79909), Value(object())}; invoke(t180716, NM(53), SITE(119156), t180717, uint32_t(2)); }); }); Value b_79915 = ({ const Value t180718[] = {({ Obj* t180719 = object(2); copyInto(t180719, p_79914); copyInto(t180719, ({ const Value t180720 = T4_79894; ({ const Value t180721[] = {Value(X_79909), Value(object())}; invoke(t180720, NM(979), SITE(119157), t180721, uint32_t(2)); }); })); Value{t180719}; }), o_79904}; call(G.bow2_3190, undefined, t180718, uint32_t(2)); });
return listed({Value(({ Value t180723 = ({ Value t180722 = get(p_79914, NM(7), SITE(119158)); add(t180722, Value((std::cos(num(get(p_79914, NM(95), SITE(119159)))) * num(b_79915)))); }); (num(t180723) - num(element(E2_79895, 0.0))); })), Value(({ Value t180725 = add(({ const Value t180724[] = {element(H6_79911, i_79913), element(H6_79911, (i_79913 + 1.0)), Value((u_79912 - i_79913))}; call(G.mix3_221, undefined, t180724, uint32_t(3)); }), Value(0.16)); (num(t180725) - num(element(E2_79895, 1.0))); })), Value(({ Value t180727 = ({ Value t180726 = get(p_79914, NM(108), SITE(119160)); add(t180726, Value((std::sin(num(get(p_79914, NM(95), SITE(119161)))) * num(b_79915)))); }); (num(t180727) - num(element(E2_79895, 2.0))); }))});
}
// h4 102477
Value f13278(Value v_80108) { Globals& G = *now_; 
return ({ const Value t180905 = element(G.HUE3_3294, v_80108); truthy(t180905) ? t180905 : get(G.HUE3_3294, NM(1682), SITE(119258)); });
}
// function 103587
Value w13378(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_80752 = c.fn->held_()[0]; const Value K_80748 = c.fn->held_()[1];  Value X_80802 = c[0]; Value i_80803 = c[1]; Value h4_80804 = c[2]; 
double n3_80805 = (less(({ const Value t182217[] = {Value(1.0)}; call(h4_80804, undefined, t182217, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_80806 = (0.14 * (num(({ const Value t182218[] = {Value(2.0)}; call(h4_80804, undefined, t182218, uint32_t(1)); })) - 0.5));
{ double e_80807 = 0.0;
for (; (e_80807 < n3_80805); (e_80807 = (e_80807 + 1.0))) {
{
Value c2_80808 = ({ Value t182221 = listed({lime_80752, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_80752, ({ const Value t182220[] = {get(G.C2_3305, NM(747), SITE(119877)), Value(1.3)}; call(G.dim6_3304, undefined, t182220, uint32_t(2)); })}); element(t182221, Jmod(num(add(i_80803, Value(e_80807))), 4.0)); });
(void)({ const Value t182222 = K_80748; ({ const Value t182223[] = {({ Value t182224 = add(X_80802, Value(0.34)); add(t182224, Value((0.03 * double(i32(e_80807) & i32(1.0))))); }), Value((0.4 + k_80806)), Value((e_80807 * 0.22)), Value(((e_80807 * 0.22) + 0.2)), Value(0.33), ({ const Value t182225[] = {c2_80808, Value((0.84 + (0.22 * num(({ const Value t182226[] = {Value(3.0), Value(e_80807)}; call(h4_80804, undefined, t182226, uint32_t(2)); })))))}; call(G.dim6_3304, undefined, t182225, uint32_t(2)); }), Value((e_80807 == (n3_80805 - 1.0)))}; invoke(t182222, NM(741), SITE(119878), t182223, uint32_t(7)); }); });
if (truthy(({ const bool t182227 = (e_80807 == (n3_80805 - 1.0)); !t182227 ? Value(t182227) : get(K_80748, NM(1698), SITE(119879)); }))) {
(void)({ const Value t182228 = K_80748; ({ const Value t182229[] = {({ Value t182230 = add(X_80802, Value(0.34)); add(t182230, Value((0.03 * double(i32(e_80807) & i32(1.0))))); }), Value((0.4 + k_80806)), Value(((e_80807 * 0.22) + 0.2)), Value(((e_80807 * 0.22) + 0.206)), Value(0.17), ({ const Value t182231[] = {get(G.C2_3305, NM(747), SITE(119880)), Value(0.8)}; call(G.dim6_3304, undefined, t182231, uint32_t(2)); }), Value(1.0)}; invoke(t182228, NM(741), SITE(119881), t182229, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// up 103701
Value w13397(const Call& c) { (void)c;      
return TX(8738);
}
// paint 105130
Value w13459(const Call& c) { (void)c;   const Value K_81224 = c.fn->held_()[0]; const Value B12_81251 = c.fn->held_()[1]; const Value kind3_81241 = c.fn->held_()[2]; const Value v_81236 = c.fn->held_()[3]; const Value o_81244 = c.fn->held_()[4];   
(void)({ const double t183765 = 1.0; set(get(K_81224, NM(128), SITE(120692)), NM(45), Value(t183765), SITE(120693)); t183765; });
if (truthy(B12_81251)) { (void)({ const Value t183766 = K_81224; ({ const Value t183767[] = {kind3_81241, get(K_81224, NM(77), SITE(120694)), get(v_81236, NM(108), SITE(120695)), o_81244}; invoke(t183766, NM(944), SITE(120696), t183767, uint32_t(4)); }); });
 } else { (void)({ const Value t183768 = K_81224; ({ const Value t183769[] = {get(K_81224, NM(77), SITE(120697)), get(v_81236, NM(108), SITE(120698)), o_81244}; invoke(t183768, NM(125), SITE(120699), t183769, uint32_t(3)); }); });
 }
return undefined;
}
// function 105518
Value w13484(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_81326 = c.fn->held_()[0];  Value c2_81328 = c[0]; Value p_81329 = c[1]; 
Value n3_81330 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_81326); Value g_81331 = ({ const Value t183881 = self; ({ const Value t183882[] = {c2_81328}; invoke(t183881, NM(315), SITE(120780), t183882, uint32_t(1)); }); });
{ double i_81332 = 0.0;
for (; less(Value(i_81332), n3_81330, 0); (i_81332 = (i_81332 + 1.0))) {
{
double u_81333 = (num(({ const Value t183884[] = {p_81329, Value(i_81332), add(Value(3.0), kind3_81326)}; call(G.hash_224, undefined, t183884, uint32_t(3)); })) - 0.5); double x_81334 = (u_81333 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_81326))); double h4_81335 = ((0.45 + (0.55 * num(({ const Value t183885[] = {p_81329, Value(i_81332), Value(5.0)}; call(G.hash_224, undefined, t183885, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_81333)))); double lean5_81336 = ({ double t183888 = (u_81333 * (0.5 + (0.5 * num(({ const Value t183886[] = {p_81329, Value(i_81332), Value(7.0)}; call(G.hash_224, undefined, t183886, uint32_t(3)); }))))); (t183888 + ((num(({ const Value t183887[] = {p_81329, Value(i_81332), Value(8.0)}; call(G.hash_224, undefined, t183887, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_81337 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_81326);
(void)({ const Value t183889 = c2_81328; invoke(t183889, NM(159), SITE(120781), nullptr, uint32_t(0)); });
(void)({ const Value t183890 = c2_81328; ({ const Value t183891[] = {Value((x_81334 - num(w_81337))), Value(0.0)}; invoke(t183890, NM(166), SITE(120782), t183891, uint32_t(2)); }); });
(void)({ const Value t183892 = c2_81328; ({ const Value t183893[] = {Value(((x_81334 - (num(w_81337) * 0.8)) + (lean5_81336 * 0.2))), Value((h4_81335 * 0.6)), Value((x_81334 + lean5_81336)), Value(h4_81335)}; invoke(t183892, NM(212), SITE(120783), t183893, uint32_t(4)); }); });
(void)({ const Value t183894 = c2_81328; ({ const Value t183895[] = {Value(((x_81334 + (num(w_81337) * 0.8)) + (lean5_81336 * 0.3))), Value((h4_81335 * 0.55)), add(Value(x_81334), w_81337), Value(0.0)}; invoke(t183894, NM(212), SITE(120784), t183895, uint32_t(4)); }); });
(void)({ const Value t183896 = c2_81328; invoke(t183896, NM(164), SITE(120785), nullptr, uint32_t(0)); });
(void)({ const Value t183897 = (truthy(Jmod(i_81332, 3.0)) ? g_81331 : TX(8753)); set(c2_81328, NM(25), t183897, SITE(120786)); t183897; });
(void)({ const Value t183898 = c2_81328; invoke(t183898, NM(161), SITE(120787), nullptr, uint32_t(0)); });
if ((equal(kind3_81326, Value(1.0)) && (Jmod(i_81332, 3.0) == 0.0))) {
{
(void)({ const Value t183899 = c2_81328; invoke(t183899, NM(159), SITE(120788), nullptr, uint32_t(0)); });
(void)({ const Value t183900 = c2_81328; ({ const Value t183901[] = {Value((x_81334 + lean5_81336)), Value((h4_81335 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_81336)), Value(0.0), Value(7.0)}; invoke(t183900, NM(160), SITE(120789), t183901, uint32_t(7)); }); });
(void)({ const Value t183902 = TX(1357); set(c2_81328, NM(25), t183902, SITE(120790)); t183902; });
(void)({ const Value t183903 = c2_81328; invoke(t183903, NM(161), SITE(120791), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// near 105783
Value w13518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81525 = c[0]; Value b_81526 = c[1]; 
Value w_81527 = get(self, NM(4), SITE(121055)); Value T4_81528 = construct(global(NM(454), SITE(121056)), nullptr, uint32_t(0));
for (Walk t184258(listed({a2_81525, b_81526})); t184258.next();) { Value s2_81532 = t184258.now();
{
Value t2_81533 = get(({ const Value t184259 = w_81527; ({ const Value t184260[] = {s2_81532}; invoke(t184259, NM(87), SITE(121057), t184260, uint32_t(1)); }); }), NM(1288), SITE(121058));
if (truthy(({ const Value t184264 = ({ const Value t184262 = t2_81533; !truthy(t184262) ? t184262 : Value(({ Value t184261 = get(t2_81533, NM(75), SITE(121059)); less(t184261, Value((num(a2_81525) - 60.0)), 1); })); }); !truthy(t184264) ? t184264 : Value(({ Value t184263 = get(t2_81533, NM(77), SITE(121060)); less(t184263, add(b_81526, Value(60.0)), 0); })); }))) {
(void)({ const Value t184265 = T4_81528; ({ const Value t184266[] = {t2_81533}; invoke(t184265, NM(232), SITE(121061), t184266, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T4_81528, NM(177), SITE(121062)))) {
{
for (Walk t184267(({ const Value t184268 = w_81527; ({ const Value t184269[] = {Value((num(a2_81525) - 60.0)), add(b_81526, Value(60.0)), TX(47)}; invoke(t184268, NM(74), SITE(121063), t184269, uint32_t(3)); }); })); t184267.next();) { Value t2_81534 = t184267.now();
if ((({ Value t184270 = get(t2_81534, NM(75), SITE(121064)); less(t184270, Value((num(a2_81525) - 60.0)), 1); }) && ({ Value t184271 = get(t2_81534, NM(77), SITE(121065)); less(t184271, add(b_81526, Value(60.0)), 0); }))) {
(void)({ const Value t184272 = T4_81528; ({ const Value t184273[] = {({ const Value t184274 = self; ({ const Value t184275[] = {t2_81534}; invoke(t184274, NM(107), SITE(121066), t184275, uint32_t(1)); }); })}; invoke(t184272, NM(232), SITE(121067), t184273, uint32_t(1)); }); });
}
}
}
}
Value domes2_81529 = ({ const Value t184277 = ({ const Value t184276[] = {w_81527, Value((num(a2_81525) - 60.0)), add(b_81526, Value(60.0))}; call(G.domesNear_2673, undefined, t184276, uint32_t(3)); }); ({ const Value t184278[] = {Value(function(w13519, "", 1, {a2_81525, b_81526}, 2))}; invoke(t184277, NM(52), SITE(121068), t184278, uint32_t(1)); }); }); Value locks2_81530 = ({ const Value t184279[] = {w_81527, Value((num(a2_81525) - 20.0)), add(b_81526, Value(20.0))}; call(G.locksNear_2646, undefined, t184279, uint32_t(3)); });
if (((!truthy(get(T4_81528, NM(177), SITE(121069))) && !truthy(lengthOf(domes2_81529, SITE(121070)))) && !truthy(lengthOf(locks2_81530, SITE(121071))))) {
return null;
}
Value t_81531 = ({ const Value t184281 = element(({ Arr* t184280 = array(1); spread(t184280, T4_81528); Value{t184280}; }), 0.0); truthy(t184281) ? t184281 : null; });
return made(SHAPE(1966), {t_81531, (truthy(t_81531) ? ({ const Value t184282 = get(t_81531, NM(76), SITE(121072)); ({ const Value t184283[] = {Value(function(w13520, "", 1, {a2_81525, b_81526}, 2))}; invoke(t184282, NM(52), SITE(121073), t184283, uint32_t(1)); }); }) : Value(array())), domes2_81529, locks2_81530});
}
// add10 105928
Value w13550(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_81610 = c.fn->held_()[0]; const Value S03_81606 = c.fn->held_()[1]; const Value S110_81607 = c.fn->held_()[2]; const Value out10_81601 = c.fn->held_()[3];  Value q2_81680 = c[0]; Value a2_81681 = c[1]; Value b_81682 = c[2]; 
Value A3_81683 = ({ const Value t184481 = self; ({ const Value t184482[] = {q2_81680}; invoke(t184481, NM(1164), SITE(121269), t184482, uint32_t(1)); }); });
if (!truthy(({ const Value t184483 = sheets2_81610; ({ const Value t184484[] = {A3_81683}; invoke(t184483, NM(57), SITE(121270), t184484, uint32_t(1)); }); }))) {
{
(void)({ const Value t184485 = sheets2_81610; ({ const Value t184486[] = {A3_81683}; invoke(t184485, NM(232), SITE(121271), t184486, uint32_t(1)); }); });
({ const Value t184487 = A3_81683; const Value t184489 = get(t184487, NM(3132), SITE(121272)); const double t184490 = (num(t184489) + 1.0); set(t184487, NM(3132), Value(t184490), SITE(121273)); t184490; });
}
}
{ double k_81684 = std::floor((Jmax(num(a2_81681), num(S03_81606)) / G.CHUNK_3378));
for (; (({ double t184492 = k_81684; (t184492 * G.CHUNK_3378); }) < Jmin(num(b_81682), num(S110_81607))); (k_81684 = (k_81684 + 1.0))) {
(void)({ const Value t184493 = get(out10_81601, NM(440), SITE(121274)); ({ const Value t184494[] = {made(SHAPE(1970), {TX(2674), Value(true), A3_81683, Value(k_81684), Value((({ double t184495 = k_81684; (t184495 * G.CHUNK_3378); }) + 50.0)), ({ const Value t184496 = get(out10_81601, NM(74), SITE(121275)); ({ const Value t184497[] = {Value(function(w13551, "", 1, {}, 2))}; invoke(t184496, NM(52), SITE(121276), t184497, uint32_t(1)); }); })})}; invoke(t184493, NM(2), SITE(121277), t184494, uint32_t(1)); }); });
} }
return undefined;
}
// function 106181
Value w13613(const Call& c) { (void)c;   Box* s2_82016 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_82017 = c[0]; 
return Value((std::fabs((num(g_82017) - num(s2_82016->v))) < 1.1));
}
// function 106268
Value w13629(const Call& c) { (void)c;     Value z_82136 = c[0]; Value i_82137 = c[1]; 
return listed({add(z_82136, Value(24.0)), ((Jmod(num(i_82137), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_82137), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// function 106669
Value w13745(const Call& c) { (void)c;     Value d_82657 = c[0]; 
return Value(!equal(get(d_82657, NM(262), SITE(122081)), Value(false)));
}
// paint 106725
Value w13750(const Call& c) { Globals& G = *now_; (void)c;   Box* i_82678 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_82679 = c[0]; 
return ({ const Value t185940[] = {i_82678->v, B12_82679}; call(G.bystander_2837, undefined, t185940, uint32_t(2)); });
}
// lum 107000
Value w13794(const Call& c) { (void)c;     Value c2_82941 = c[0]; 
return Value((truthy(c2_82941) ? ({ double t186264 = ({ double t186263 = (num(element(c2_82941, 0.0)) * 0.3); (t186263 + (num(element(c2_82941, 1.0)) * 0.59)); }); (t186264 + (num(element(c2_82941, 2.0)) * 0.11)); }) : 128.0));
}
// mid22 107515
Value w13817(const Call& c) { (void)c;     Value l_83030 = c[0]; 
return ({ Value t186456 = ({ const Value t186454 = ({ const Value t186453 = l_83030; invoke(t186453, NM(211), SITE(122629), nullptr, uint32_t(0)); }); ({ const Value t186455[] = {Value(function(w13818, "", 2, {}, 2))}; invoke(t186454, NM(67), SITE(122630), t186455, uint32_t(1)); }); }); element(t186456, double(i32(num(lengthOf(l_83030, SITE(122631)))) >> (u32(1.0) & 31))); });
}
// h4 108650
double f13875(double k_83124, Value n3_83121) { 
double s2_83125 = (std::sin(((num(n3_83121) * 12.9898) + (k_83124 * 78.233))) * 43758.5453);
return (s2_83125 - std::floor(s2_83125));
}
// floor 110640
Value w13969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_83532 = c[0]; Value x_83533 = c[1]; Value z_83534 = c[2]; Value s2_83535 = c[3]; 
const Value t187646 = listOf(({ const Value t187644 = get(self, NM(122), SITE(123523)); ({ const Value t187645[] = {add(x_83533, get(out10_83532, NM(7), SITE(123524))), add(z_83534, get(out10_83532, NM(108), SITE(123525))), s2_83535}; invoke(t187644, NM(2311), SITE(123526), t187645, uint32_t(3)); }); })); Value X_83536 = element(t187646, 0.0); Value l_83537 = element(t187646, 1.0); Value p_83538 = ({ const Value t187647 = self; ({ const Value t187648[] = {X_83536, out10_83532}; invoke(t187647, NM(173), SITE(123527), t187648, uint32_t(2)); }); }); Value o_83539 = ({ const Value t187649[] = {p_83538, l_83537}; call(G.unbow_3192, undefined, t187649, uint32_t(2)); }); double side7_83540 = (less(o_83539, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_83539))), add(((side7_83540 < 0.0) ? get(p_83538, NM(1662), SITE(123530)) : get(p_83538, NM(1663), SITE(123531))), Value(0.1)), 0) ? get(p_83538, NM(200), SITE(123528)) : ({ const Value t187650 = self; ({ const Value t187651[] = {p_83538, Value(side7_83540), Value(std::fabs(num(o_83539))), X_83536}; invoke(t187650, NM(1164), SITE(123529), t187651, uint32_t(4)); }); }));
}
// function 111281
Value w14111(const Call& c) { (void)c;     Value v_84209 = c[0]; 
return Value((num(v_84209) * 0.94));
}
// function 111450
Value w14142(const Call& c) { Globals& G = *now_; (void)c;   Box* X_84453 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_84462 = c[0]; 
return Value(({ double t189416 = std::fabs(({ Value t189415 = get(e_84462, NM(77), SITE(125139)); (num(t189415) - num(X_84453->v)); })); less(Value(t189416), add(get(G.STOP_672, NM(100), SITE(125140)), Value(40.0)), 0); }));
}
// bare 112004
Value w14212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84987 = c[0]; Value t190478 = c[1]; if (t190478.undef()) t190478 = Value(0.0); Value lead_84988 = t190478; 
double B12_84989 = ((num(s2_84987) - 30.0) + Jmin(0.0, num(lead_84988))); Value E2_84990 = add(add(s2_84987, Value(300.0)), Value(Jmax(0.0, num(lead_84988))));
{ double k_84991 = std::floor((B12_84989 / G.PIECE_3560));
for (; ({ double t190480 = k_84991; (t190480 <= std::floor((num(E2_84990) / G.PIECE_3560))); }); (k_84991 = (k_84991 + 1.0))) {
if (!truthy(({ const Value t190481 = get(self, NM(197), SITE(126408)); ({ const Value t190482[] = {Value(k_84991)}; invoke(t190481, NM(57), SITE(126409), t190482, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_84992 = std::floor((B12_84989 / G.WOOD6_3564));
for (; ({ double t190484 = k_84992; (t190484 <= std::floor((num(E2_84990) / G.WOOD6_3564))); }); (k_84992 = (k_84992 + 1.0))) {
if (!truthy(({ const Value t190485 = get(self, NM(618), SITE(126410)); ({ const Value t190486[] = {Value(k_84992)}; invoke(t190485, NM(57), SITE(126411), t190486, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t190487(({ const Value t190488 = get(self, NM(197), SITE(126412)); invoke(t190488, NM(1294), SITE(126413), nullptr, uint32_t(0)); })); t190487.next();) { Value q2_84993 = t190487.now();
if ((less(get(q2_84993, NM(77), SITE(126414)), E2_84990, 0) && less(({ Value t190489 = get(q2_84993, NM(77), SITE(126415)); add(t190489, Value(G.PIECE_3560)); }), Value(B12_84989), 1))) {
{
for (Walk t190490(get(q2_84993, NM(440), SITE(126416))); t190490.next();) { Value i_84994 = t190490.now();
if ((((!truthy(get(i_84994, NM(858), SITE(126417))) && !truthy(get(i_84994, NM(1731), SITE(126418)))) && less(get(i_84994, NM(83), SITE(126419)), E2_84990, 0)) && ((num(get(i_84994, NM(83), SITE(126420))) - num(s2_84987)) > Jmin((-50.0), num(lead_84988))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// one6 114651
Value w14373(const Call& c) { (void)c;     Value P14_85596 = c[0]; Value d_85597 = c[1]; Value y02_85598 = c[2]; Value y12_85599 = c[3]; Value t192237 = c[4]; if (t192237.undef()) t192237 = Value(1.4); Value f3_85600 = t192237; 
return f4551(P14_85596, d_85597, y02_85598, y12_85599, f3_85600);
}
// lid 116173
Value w14487(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85865 = c[0]; 
(void)({ const Value t193928 = P14_85865; ({ const Value t193929[] = {({ const Value t193930[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3625, undefined, t193930, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t193928, NM(181), SITE(128098), t193929, uint32_t(2)); }); });
return undefined;
}
// back 117245
Value w14571(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86069 = c[0]; 
(void)({ const Value t194964 = P14_86069; ({ const Value t194965[] = {({ const Value t194966[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx_3625, undefined, t194966, uint32_t(4)); }), TX(1424), Value(0.25)}; invoke(t194964, NM(181), SITE(128422), t194965, uint32_t(3)); }); });
Value b_86070 = ({ const Value t194967[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx_3625, undefined, t194967, uint32_t(5)); });
(void)({ const Value t194968 = P14_86069; ({ const Value t194969[] = {b_86070, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t194968, NM(181), SITE(128423), t194969, uint32_t(2)); }); });
(void)({ const Value t194970 = P14_86069; ({ const Value t194971[] = {b_86070, Value(0.6), TX(1424), Value(0.7)}; invoke(t194970, NM(183), SITE(128424), t194971, uint32_t(4)); }); });
{ double i_86071 = 0.0;
for (; (i_86071 < 3.0); (i_86071 = (i_86071 + 1.0))) {
(void)({ const Value t194973 = P14_86069; ({ const Value t194974[] = {({ const Value t194975[] = {listed({Value((44.0 + (i_86071 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_86071 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_86071 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_86071 * 9.0))), Value(83.0)})}; call(G.pp_3624, undefined, t194975, uint32_t(4)); }), TX(45), Value(0.85)}; invoke(t194973, NM(96), SITE(128425), t194974, uint32_t(3)); }); });
} }
(void)({ const Value t194976[] = {P14_86069, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(9021), Value(false), Value(1.4)}; call(G.lam_6667, undefined, t194976, uint32_t(5)); });
(void)({ const Value t194977 = P14_86069; ({ const Value t194978[] = {({ const Value t194979[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_3624, undefined, t194979, uint32_t(3)); }), TX(45)}; invoke(t194977, NM(96), SITE(128426), t194978, uint32_t(2)); }); });
(void)({ const Value t194980[] = {P14_86069, Value(75.0)}; call(G.plate4_6671, undefined, t194980, uint32_t(2)); });
(void)({ const Value t194981 = P14_86069; ({ const Value t194982[] = {({ const Value t194983[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx_3625, undefined, t194983, uint32_t(4)); }), TX(2503)}; invoke(t194981, NM(96), SITE(128427), t194982, uint32_t(2)); }); });
return undefined;
}
// leg 117543
Value w14590(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86117 = c[0]; Value h4_86118 = c[1]; Value k_86119 = c[2]; Value f3_86120 = c[3]; Value col_86121 = c[4]; Value t195318 = c[5]; if (t195318.undef()) t195318 = Value(15.0); Value w_86122 = t195318; Value t195319 = c[6]; if (t195319.undef()) t195319 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_86123 = t195319; 
(void)({ const Value t195320 = P14_86117; ({ const Value t195321[] = {glue({TX(1643), element(f3_86120, 0.0), TX(1), add(element(f3_86120, 1.0), Value(5.0)), TX(2495), element(k_86119, 0.0), TX(1), element(k_86119, 1.0)}), Value((num(w_86122) * 0.82)), col_86121, Value(1.0)}; invoke(t195320, NM(1799), SITE(128540), t195321, uint32_t(4)); }); });
(void)({ const Value t195322 = P14_86117; ({ const Value t195323[] = {glue({TX(1643), element(h4_86118, 0.0), TX(1), element(h4_86118, 1.0), TX(2495), element(k_86119, 0.0), TX(1), element(k_86119, 1.0)}), w_86122, col_86121, Value(1.0)}; invoke(t195322, NM(1799), SITE(128541), t195323, uint32_t(4)); }); });
(void)({ const Value t195324 = P14_86117; ({ const Value t195325[] = {glue({TX(1643), ({ Value t195326 = element(f3_86120, 0.0); add(t195326, Value((num(w_86122) * 0.2))); }), TX(1), add(element(f3_86120, 1.0), Value(6.0)), TX(2495), ({ Value t195327 = element(k_86119, 0.0); add(t195327, Value((num(w_86122) * 0.22))); }), TX(1), element(k_86119, 1.0), TX(2495), ({ Value t195328 = element(h4_86118, 0.0); add(t195328, Value((num(w_86122) * 0.2))); }), TX(1), add(element(h4_86118, 1.0), Value(2.0))}), Value((num(w_86122) * 0.3)), TX(1424), Value(0.22)}; invoke(t195324, NM(1799), SITE(128542), t195325, uint32_t(4)); }); });
(void)({ const Value t195329 = P14_86117; ({ const Value t195330[] = {({ const Value t195331[] = {Value((num(element(f3_86120, 0.0)) - 5.0)), Value((num(element(f3_86120, 1.0)) - 4.0)), add(element(f3_86120, 0.0), Value(6.0)), add(element(f3_86120, 1.0), Value(7.0)), Value(3.4)}; call(G.bx_3625, undefined, t195331, uint32_t(5)); }), shoe_86123}; invoke(t195329, NM(96), SITE(128543), t195330, uint32_t(2)); }); });
return undefined;
}
// nose 118146
Value w14623(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86243 = c[0]; 
(void)({ Value t196203 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4583(P14_86243, t196203, TX(12), made(SHAPE(661), {Value(124.0), Value(32.0), Value(0.8), Value(0.0), Value(2.6)})); });
Value d_86244 = ({ const Value t196204[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan2_3627, undefined, t196204, uint32_t(7)); });
(void)({ const Value t196205 = P14_86243; ({ const Value t196206[] = {d_86244, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t196205, NM(181), SITE(128853), t196206, uint32_t(2)); }); });
(void)({ const Value t196207[] = {P14_86243, TX(180), ({ const Value t196208[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx_3625, undefined, t196208, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196207, uint32_t(3)); });
(void)({ const Value t196209[] = {P14_86243, TX(1857), ({ const Value t196210[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx_3625, undefined, t196210, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196209, uint32_t(3)); });
(void)({ const Value t196211[] = {P14_86243, Value(25.0), Value(48.0), TX(2525), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6670, undefined, t196211, uint32_t(7)); });
(void)({ const Value t196212 = P14_86243; ({ const Value t196213[] = {({ const Value t196214[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx_3625, undefined, t196214, uint32_t(5)); }), TX(2555)}; invoke(t196212, NM(181), SITE(128854), t196213, uint32_t(2)); }); });
(void)({ const Value t196215 = P14_86243; ({ const Value t196216[] = {({ const Value t196217[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov_3626, undefined, t196217, uint32_t(3)); }), TX(2503)}; invoke(t196215, NM(181), SITE(128855), t196216, uint32_t(2)); }); });
(void)({ const Value t196218 = P14_86243; ({ const Value t196219[] = {({ const Value t196220[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov_3626, undefined, t196220, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t196218, NM(181), SITE(128856), t196219, uint32_t(2)); }); });
return undefined;
}
// back 118211
Value w14629(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86253 = c[0]; 
(void)f4613(P14_86253, undefined);
(void)({ const Value t196261[] = {P14_86253, TX(46), ({ const Value t196262[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3625, undefined, t196262, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196261, uint32_t(3)); });
(void)({ const Value t196263[] = {P14_86253, TX(1857), ({ const Value t196264[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3625, undefined, t196264, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196263, uint32_t(3)); });
(void)({ const Value t196265 = P14_86253; ({ const Value t196266[] = {TX(1421), ({ const Value t196267[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx_3625, undefined, t196267, uint32_t(5)); })}; invoke(t196265, NM(257), SITE(128871), t196266, uint32_t(2)); }); });
return undefined;
}
// front 118266
Value w14635(const Call& c) { (void)c;     Value P14_86262 = c[0]; 
(void)f4615(P14_86262, 1.0);
return undefined;
}
// moonrig 118351
Value w14640(const Call& c) { Globals& G = *now_; (void)c;     Value q2_86267 = c[0]; 
return f4577(({ Obj* t196363 = object(5); t196363->put(NM(135), Value(0.35)); t196363->put(NM(445), G.BOX5_3647); t196363->put(NM(84), TX(12)); copyInto(t196363, q2_86267); t196363->put(NM(1612), ({ Obj* t196364 = object(2); t196364->put(NM(1032), listed({TX(7976), TX(9108)})); copyInto(t196364, ({ const Value t196365 = get(q2_86267, NM(1612), SITE(128896)); truthy(t196365) ? t196365 : Value(object()); })); Value{t196364}; })); Value{t196363}; }));
}
// first 118754
Value w14680(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86357 = c[0]; 
(void)({ const Value t196813 = P14_86357; ({ const Value t196814[] = {TX(9140), Value(2.8), TX(2542), Value(1.0)}; invoke(t196813, NM(183), SITE(129024), t196814, uint32_t(4)); }); });
(void)({ const Value t196815 = P14_86357; ({ const Value t196816[] = {({ const Value t196817[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_3624, undefined, t196817, uint32_t(4)); }), TX(2503)}; invoke(t196815, NM(96), SITE(129025), t196816, uint32_t(2)); }); });
return undefined;
}
// draw 119270
Value w14718(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86483 = c[0]; 
Value R3_86484 = ({ const Value t197696[] = {TX(9326)}; call(G.m_3755, undefined, t197696, uint32_t(1)); });
(void)({ const Value t197697 = P14_86483; ({ const Value t197698[] = {R3_86484, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t197697, NM(183), SITE(129321), t197698, uint32_t(4)); }); });
(void)({ const Value t197699 = P14_86483; ({ const Value t197700[] = {R3_86484, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t197699, NM(183), SITE(129322), t197700, uint32_t(4)); }); });
(void)({ const Value t197701 = P14_86483; ({ const Value t197702[] = {({ const Value t197703[] = {TX(9327)}; call(G.s_3754, undefined, t197703, uint32_t(1)); }), Value(3.5), TX(2503), Value(1.0)}; invoke(t197701, NM(183), SITE(129323), t197702, uint32_t(4)); }); });
(void)({ const Value t197704 = P14_86483; ({ const Value t197705[] = {({ const Value t197706[] = {TX(9328)}; call(G.s_3754, undefined, t197706, uint32_t(1)); }), TX(1424)}; invoke(t197704, NM(181), SITE(129324), t197705, uint32_t(2)); }); });
{ double i_86486 = (-2.0);
for (; (i_86486 < 3.0); (i_86486 = (i_86486 + 1.0))) {
(void)({ const Value t197708 = P14_86483; ({ const Value t197709[] = {({ const Value t197710[] = {Value((i_86486 * 2.6)), Value((20.6 - (std::fabs(i_86486) * 0.2))), Value(0.5)}; call(G.ring3_3757, undefined, t197710, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t197708, NM(181), SITE(129325), t197709, uint32_t(3)); }); });
} }
(void)({ const Value t197711 = P14_86483; ({ const Value t197712[] = {({ const Value t197713[] = {TX(9329)}; call(G.s_3754, undefined, t197713, uint32_t(1)); }), TX(2503)}; invoke(t197711, NM(96), SITE(129326), t197712, uint32_t(2)); }); });
(void)({ const Value t197714 = P14_86483; ({ const Value t197715[] = {({ const Value t197716[] = {TX(9330)}; call(G.s_3754, undefined, t197716, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t197714, NM(181), SITE(129327), t197715, uint32_t(2)); }); });
(void)({ const Value t197717 = P14_86483; ({ const Value t197718[] = {TX(9331), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t197717, NM(183), SITE(129328), t197718, uint32_t(4)); }); });
Value H6_86485 = ({ const Value t197719[] = {TX(9332)}; call(G.m_3755, undefined, t197719, uint32_t(1)); });
(void)({ const Value t197720 = P14_86483; ({ const Value t197721[] = {H6_86485, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t197720, NM(181), SITE(129329), t197721, uint32_t(2)); }); });
(void)({ const Value t197722 = P14_86483; ({ const Value t197723[] = {H6_86485, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t197722, NM(236), SITE(129330), t197723, uint32_t(4)); }); });
(void)({ const Value t197724 = P14_86483; ({ const Value t197725[] = {H6_86485, Value(0.35), TX(1424), Value(0.8)}; invoke(t197724, NM(183), SITE(129331), t197725, uint32_t(4)); }); });
(void)({ const Value t197726 = P14_86483; ({ const Value t197727[] = {({ const Value t197728[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring3_3757, undefined, t197728, uint32_t(3)); }), TX(1424)}; invoke(t197726, NM(181), SITE(129332), t197727, uint32_t(2)); }); });
(void)({ const Value t197729 = P14_86483; ({ const Value t197730[] = {({ const Value t197731[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring3_3757, undefined, t197731, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t197729, NM(181), SITE(129333), t197730, uint32_t(3)); }); });
(void)({ const Value t197732 = P14_86483; ({ const Value t197733[] = {({ const Value t197734[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3757, undefined, t197734, uint32_t(3)); }), TX(45)}; invoke(t197732, NM(181), SITE(129334), t197733, uint32_t(2)); }); });
(void)({ const Value t197735 = P14_86483; ({ const Value t197736[] = {({ const Value t197737[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3757, undefined, t197737, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t197735, NM(183), SITE(129335), t197736, uint32_t(4)); }); });
(void)({ const Value t197738 = P14_86483; ({ const Value t197739[] = {({ const Value t197740[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring3_3757, undefined, t197740, uint32_t(3)); }), TX(1424)}; invoke(t197738, NM(181), SITE(129336), t197739, uint32_t(2)); }); });
(void)({ const Value t197741 = P14_86483; ({ const Value t197742[] = {({ const Value t197743[] = {TX(9333)}; call(G.s_3754, undefined, t197743, uint32_t(1)); }), TX(45)}; invoke(t197741, NM(181), SITE(129337), t197742, uint32_t(2)); }); });
(void)({ const Value t197744 = P14_86483; ({ const Value t197745[] = {({ const Value t197746[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box5_3758, undefined, t197746, uint32_t(5)); }), TX(1424)}; invoke(t197744, NM(96), SITE(129338), t197745, uint32_t(2)); }); });
(void)({ const Value t197747 = P14_86483; ({ const Value t197748[] = {({ const Value t197749[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring3_3757, undefined, t197749, uint32_t(3)); }), TX(2525)}; invoke(t197747, NM(181), SITE(129339), t197748, uint32_t(2)); }); });
return undefined;
}
// draw 124369
Value w14926(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87726 = c[0]; 
(void)({ const Value t207713 = P14_87726; ({ const Value t207714[] = {({ const Value t207715[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_3832, undefined, t207715, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t207713, NM(183), SITE(132805), t207714, uint32_t(4)); }); });
(void)({ const Value t207716 = P14_87726; ({ const Value t207717[] = {({ const Value t207718[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3832, undefined, t207718, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t207716, NM(183), SITE(132806), t207717, uint32_t(4)); }); });
(void)({ const Value t207719 = P14_87726; ({ const Value t207720[] = {({ const Value t207721[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3832, undefined, t207721, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t207719, NM(183), SITE(132807), t207720, uint32_t(4)); }); });
for (Walk t207722(listed({Value(10.0), Value(170.0), Value(270.0)})); t207722.next();) { Value a2_87727 = t207722.now();
{
double c2_87728 = std::cos(((num(a2_87727) * M_PI) / 180.0)); double s2_87729 = std::sin(((num(a2_87727) * M_PI) / 180.0));
Value S37_87731 = glue({TX(1643), f14927(Value(3.0), 2.2, c2_87728, s2_87729), TX(2495), f14927(Value(17.8), 2.7, c2_87728, s2_87729), TX(2495), f14927(Value(17.8), (-2.7), c2_87728, s2_87729), TX(2495), f14927(Value(3.0), (-2.2), c2_87728, s2_87729), TX(2496)});
(void)({ const Value t207723 = P14_87726; ({ const Value t207724[] = {S37_87731, TX(2542)}; invoke(t207723, NM(181), SITE(132808), t207724, uint32_t(2)); }); });
(void)({ const Value t207725 = P14_87726; ({ const Value t207726[] = {S37_87731, Value(0.35), TX(2498), Value(0.5)}; invoke(t207725, NM(183), SITE(132809), t207726, uint32_t(4)); }); });
(void)({ const Value t207727 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t207728[] = {Value(function(w14928, "", 1, {P14_87726, Value(c2_87728), Value(s2_87729)}, 2))}; invoke(t207727, NM(21), SITE(132810), t207728, uint32_t(1)); }); });
}
}
(void)({ const Value t207729 = P14_87726; ({ const Value t207730[] = {({ const Value t207731[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3832, undefined, t207731, uint32_t(3)); }), TX(2542)}; invoke(t207729, NM(181), SITE(132811), t207730, uint32_t(2)); }); });
(void)({ const Value t207732 = P14_87726; ({ const Value t207733[] = {({ const Value t207734[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3832, undefined, t207734, uint32_t(3)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t207732, NM(183), SITE(132812), t207733, uint32_t(4)); }); });
(void)({ const Value t207735 = P14_87726; ({ const Value t207736[] = {({ const Value t207737[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_3832, undefined, t207737, uint32_t(3)); }), TX(1424)}; invoke(t207735, NM(181), SITE(132813), t207736, uint32_t(2)); }); });
(void)({ const Value t207738 = P14_87726; ({ const Value t207739[] = {({ const Value t207740[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_3832, undefined, t207740, uint32_t(3)); }), Value(0.4), TX(2542), Value(0.9)}; invoke(t207738, NM(183), SITE(132814), t207739, uint32_t(4)); }); });
return undefined;
}
// rocker 126865
Value w15041(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88379 = c[0]; Value x_88380 = c[1]; Value y_88381 = c[2]; Value t211975 = c[3]; if (t211975.undef()) t211975 = Value(2.6); Value w_88382 = t211975; Value t211976 = c[4]; if (t211976.undef()) t211976 = Value(4.2); Value h4_88383 = t211976; Value t211977 = c[5]; if (t211977.undef()) t211977 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face4_88384 = t211977; 
(void)({ const Value t211978 = P14_88379; ({ const Value t211979[] = {({ const Value t211980[] = {x_88380, y_88381, w_88382, h4_88383, Value(0.3)}; call(G.box7_3833, undefined, t211980, uint32_t(5)); }), TX(1424)}; invoke(t211978, NM(181), SITE(134480), t211979, uint32_t(2)); }); });
(void)({ const Value t211981 = P14_88379; ({ const Value t211982[] = {({ const Value t211983[] = {x_88380, y_88381, w_88382, h4_88383, Value(0.3)}; call(G.box7_3833, undefined, t211983, uint32_t(5)); }), Value(0.3), TX(2542), Value(0.85)}; invoke(t211981, NM(183), SITE(134481), t211982, uint32_t(4)); }); });
(void)({ const Value t211984 = P14_88379; ({ const Value t211985[] = {({ const Value t211986[] = {x_88380, y_88381, Value((num(w_88382) - 0.9)), Value((num(h4_88383) - 1.0)), Value(0.2)}; call(G.box7_3833, undefined, t211986, uint32_t(5)); }), Value((num(y_88381) - (num(h4_88383) / 2.0))), add(y_88381, Value((num(h4_88383) / 2.0))), listed({listed({Value(0.0), face4_88384, Value(0.5)}), listed({Value(0.5), face4_88384}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t211984, NM(236), SITE(134482), t211985, uint32_t(4)); }); });
return undefined;
}
// F6 126938
Value f15048(double d_88434) { Globals& G = *now_; 
return ({ const Value t212121[] = {glue({TX(2520), Value((67.4 - d_88434)), TX(12118), Value((67.4 - d_88434)), TX(12119), Value((67.2 - d_88434)), TX(12120), Value((65.4 - d_88434)), TX(12121), Value((65.2 - d_88434)), TX(12122), Value((65.4 - d_88434)), TX(2519), Value((86.0 + d_88434)), TX(1), Value((65.6 - d_88434)), TX(197), Value((88.6 + d_88434)), TX(12123), Value((89.0 + d_88434)), TX(8875), Value((89.2 + d_88434)), TX(12124), Value((89.0 + d_88434)), TX(1), Value((82.6 + d_88434)), TX(197), Value((87.4 + d_88434)), TX(1), Value((83.6 + d_88434)), TX(12125), Value((83.7 + d_88434)), TX(11174), Value((84.3 + d_88434)), TX(8996), Value((84.4 + d_88434)), TX(2550), Value((84.4 + d_88434))})}; call(G.sym_3830, undefined, t212121, uint32_t(1)); });
}
// front 128081
Value w15083(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88735 = c[0]; 
Value D9_88736 = ({ const Value t214121[] = {G.F42_3913}; call(G.sym_3830, undefined, t214121, uint32_t(1)); });
(void)({ const Value t214122 = P14_88735; ({ const Value t214123[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t214122, NM(539), SITE(135316), t214123, uint32_t(3)); }); });
(void)({ const Value t214124 = P14_88735; ({ const Value t214125[] = {TX(12540), TX(1446)}; invoke(t214124, NM(96), SITE(135317), t214125, uint32_t(2)); }); });
(void)({ const Value t214126 = P14_88735; ({ const Value t214127[] = {TX(12540), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t214126, NM(1800), SITE(135318), t214127, uint32_t(4)); }); });
(void)({ const Value t214128[] = {P14_88735, Value(126.0), Value(12.0), Value(20.0)}; call(G.under7_3836, undefined, t214128, uint32_t(4)); });
(void)({ const Value t214129 = P14_88735; ({ const Value t214130[] = {D9_88736}; invoke(t214129, NM(181), SITE(135319), t214130, uint32_t(1)); }); });
(void)({ const Value t214131[] = {P14_88735, D9_88736, Value(91.0), Value(13.0), Value(113.6)}; call(G.round11_3834, undefined, t214131, uint32_t(5)); });
Value W8_88737 = TX(12541);
(void)({ const Value t214132[] = {P14_88735, W8_88737, TX(12542), Value(72.0), Value(109.0), listed({listed({Value(0.0), Value(90.0), Value(19.0), Value(13.0)})})}; call(G.pane6_3837, undefined, t214132, uint32_t(6)); });
(void)({ const Value t214133 = P14_88735; ({ const Value t214134[] = {W8_88737, Value(0.5), TX(2503), Value(0.9)}; invoke(t214133, NM(183), SITE(135320), t214134, uint32_t(4)); }); });
Value R3_88738 = TX(12543);
(void)({ const Value t214135 = P14_88735; ({ const Value t214136[] = {R3_88738}; invoke(t214135, NM(181), SITE(135321), t214136, uint32_t(1)); }); });
(void)({ const Value t214137 = P14_88735; ({ const Value t214138[] = {R3_88738, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214137, NM(236), SITE(135322), t214138, uint32_t(4)); }); });
(void)({ const Value t214139 = P14_88735; ({ const Value t214140[] = {TX(12544), TX(1424)}; invoke(t214139, NM(181), SITE(135323), t214140, uint32_t(2)); }); });
(void)({ const Value t214141 = P14_88735; ({ const Value t214142[] = {R3_88738, Value(0.4), TX(2498), Value(0.6)}; invoke(t214141, NM(183), SITE(135324), t214142, uint32_t(4)); }); });
(void)({ const Value t214143 = P14_88735; ({ const Value t214144[] = {TX(12545), Value(1.5), TX(1424), Value(1.0)}; invoke(t214143, NM(183), SITE(135325), t214144, uint32_t(4)); }); });
(void)({ const Value t214145 = P14_88735; ({ const Value t214146[] = {TX(12546), Value(0.5), TX(2525), Value(0.7)}; invoke(t214145, NM(183), SITE(135326), t214146, uint32_t(4)); }); });
(void)({ const Value t214147 = P14_88735; ({ const Value t214148[] = {({ const Value t214149[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_3832, undefined, t214149, uint32_t(3)); }), TX(1424)}; invoke(t214147, NM(181), SITE(135327), t214148, uint32_t(2)); }); });
(void)({ const Value t214150 = P14_88735; ({ const Value t214151[] = {TX(12547), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t214150, NM(1800), SITE(135328), t214151, uint32_t(4)); }); });
(void)({ const Value t214152 = P14_88735; ({ const Value t214153[] = {TX(12548), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1416), Value(0.34)})})}; invoke(t214152, NM(1800), SITE(135329), t214153, uint32_t(4)); }); });
Value N8_88739 = TX(12549);
(void)({ const Value t214154 = P14_88735; ({ const Value t214155[] = {N8_88739, Value(0.55), TX(2498), Value(0.8)}; invoke(t214154, NM(183), SITE(135330), t214155, uint32_t(4)); }); });
(void)({ const Value t214156 = P14_88735; ({ const Value t214157[] = {add(N8_88739, TX(2496)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.06)})})}; invoke(t214156, NM(236), SITE(135331), t214157, uint32_t(4)); }); });
Value H6_88740 = TX(12550);
(void)({ const Value t214158 = P14_88735; ({ const Value t214159[] = {H6_88740, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1416), Value(0.06)}), listed({Value(0.7), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t214158, NM(236), SITE(135332), t214159, uint32_t(4)); }); });
(void)({ const Value t214160 = P14_88735; ({ const Value t214161[] = {TX(12551), TX(1424), Value(0.9)}; invoke(t214160, NM(181), SITE(135333), t214161, uint32_t(3)); }); });
(void)({ const Value t214162 = P14_88735; ({ const Value t214163[] = {H6_88740, Value(0.4), TX(2498), Value(0.65)}; invoke(t214162, NM(183), SITE(135334), t214163, uint32_t(4)); }); });
Value L3_88741 = TX(12552);
(void)({ const Value t214164 = P14_88735; ({ const Value t214165[] = {L3_88741, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t214164, NM(96), SITE(135335), t214165, uint32_t(2)); }); });
(void)({ const Value t214166 = P14_88735; ({ const Value t214167[] = {L3_88741, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t214166, NM(1800), SITE(135336), t214167, uint32_t(4)); }); });
for (Walk t214168(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(180)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(180)})})); t214168.next();) { const Value t214169 = listOf(t214168.now()); Value x_88744 = element(t214169, 0.0); Value y_88745 = element(t214169, 1.0); Value r_88746 = element(t214169, 2.0); Value k_88747 = element(t214169, 3.0);
{
(void)({ const Value t214170 = P14_88735; ({ const Value t214171[] = {({ const Value t214172[] = {x_88744, y_88745, add(r_88746, Value(0.7))}; call(G.ell_3832, undefined, t214172, uint32_t(3)); }), TX(1424)}; invoke(t214170, NM(96), SITE(135337), t214171, uint32_t(2)); }); });
(void)({ const Value t214173 = P14_88735; ({ const Value t214174[] = {({ const Value t214175[] = {x_88744, y_88745, r_88746}; call(G.ell_3832, undefined, t214175, uint32_t(3)); }), TX(1423)}; invoke(t214173, NM(96), SITE(135338), t214174, uint32_t(2)); }); });
(void)({ const Value t214176 = P14_88735; ({ const Value t214177[] = {k_88747, ({ const Value t214178[] = {x_88744, y_88745, Value((num(r_88746) - 1.0))}; call(G.ell_3832, undefined, t214178, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t214176, NM(257), SITE(135339), t214177, uint32_t(3)); }); });
{ double i_88748 = (-4.0);
for (; (i_88748 < 5.0); (void)(i_88748 = (i_88748 + 1.6))) {
(void)({ const Value t214180 = P14_88735; ({ const Value t214181[] = {glue({TX(1643), add(x_88744, Value(i_88748)), TX(1), Value((num(y_88745) - std::sqrt((33.0 - ({ double t214182 = i_88748; (t214182 * i_88748); }))))), TX(2495), add(x_88744, Value(i_88748)), TX(1), add(y_88745, Value(std::sqrt((33.0 - ({ double t214183 = i_88748; (t214183 * i_88748); })))))}), Value(0.16), TX(2525), Value(0.5)}; invoke(t214180, NM(1799), SITE(135340), t214181, uint32_t(4)); }); });
} }
(void)({ const Value t214184 = P14_88735; ({ const Value t214185[] = {({ const Value t214186[] = {x_88744, y_88745, Value(1.9)}; call(G.ell_3832, undefined, t214186, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t214184, NM(96), SITE(135341), t214185, uint32_t(3)); }); });
(void)({ const Value t214187 = P14_88735; ({ const Value t214188[] = {({ const Value t214189[] = {x_88744, y_88745, r_88746}; call(G.ell_3832, undefined, t214189, uint32_t(3)); }), Value(0.3), TX(2498), Value(0.7)}; invoke(t214187, NM(1799), SITE(135342), t214188, uint32_t(4)); }); });
}
}
(void)({ const Value t214190 = P14_88735; ({ const Value t214191[] = {L3_88741, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.6), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t214190, NM(1800), SITE(135343), t214191, uint32_t(4)); }); });
(void)({ const Value t214192 = P14_88735; ({ const Value t214193[] = {L3_88741, Value(0.5), TX(2498), Value(0.85)}; invoke(t214192, NM(1799), SITE(135344), t214193, uint32_t(4)); }); });
Value I2_88742 = TX(12553);
(void)({ const Value t214194 = P14_88735; ({ const Value t214195[] = {I2_88742, TX(1424)}; invoke(t214194, NM(96), SITE(135345), t214195, uint32_t(2)); }); });
(void)({ const Value t214196 = P14_88735; ({ const Value t214197[] = {TX(1857), TX(12554), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t214196, NM(257), SITE(135346), t214197, uint32_t(3)); }); });
(void)({ const Value t214198 = P14_88735; ({ const Value t214199[] = {TX(8808), TX(12555), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t214198, NM(257), SITE(135347), t214199, uint32_t(3)); }); });
(void)({ const Value t214200 = P14_88735; ({ const Value t214201[] = {I2_88742, Value(0.35), TX(2498), Value(0.7)}; invoke(t214200, NM(1799), SITE(135348), t214201, uint32_t(4)); }); });
(void)({ const Value t214202 = P14_88735; ({ const Value t214203[] = {({ const Value t214204[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_3833, undefined, t214204, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t214202, NM(181), SITE(135349), t214203, uint32_t(2)); }); });
(void)({ const Value t214205 = P14_88735; ({ const Value t214206[] = {({ const Value t214207[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_3833, undefined, t214207, uint32_t(5)); }), Value(0.3), TX(2542), Value(0.7)}; invoke(t214205, NM(183), SITE(135350), t214206, uint32_t(4)); }); });
(void)({ const Value t214208 = P14_88735; ({ const Value t214209[] = {TX(12556), Value(0.4), TX(2498), Value(0.6)}; invoke(t214208, NM(1799), SITE(135351), t214209, uint32_t(4)); }); });
(void)({ const Value t214210 = P14_88735; ({ const Value t214211[] = {({ const Value t214212[] = {TX(12557)}; call(G.sym_3830, undefined, t214212, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214210, NM(236), SITE(135352), t214211, uint32_t(4)); }); });
Value O2_88743 = TX(12558);
(void)({ const Value t214213 = P14_88735; ({ const Value t214214[] = {O2_88743, TX(1424)}; invoke(t214213, NM(96), SITE(135353), t214214, uint32_t(2)); }); });
{ double y_88749 = 23.6;
for (; (y_88749 < 30.6); (void)(y_88749 = (y_88749 + 1.5))) {
(void)({ const Value t214216 = P14_88735; ({ const Value t214217[] = {glue({TX(12559), Value(y_88749), TX(12560), Value(y_88749)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t214216, NM(1799), SITE(135354), t214217, uint32_t(4)); }); });
} }
(void)({ const Value t214218 = P14_88735; ({ const Value t214219[] = {O2_88743, Value(0.5), TX(2498), Value(0.8)}; invoke(t214218, NM(1799), SITE(135355), t214219, uint32_t(4)); }); });
(void)({ const Value t214220 = P14_88735; ({ const Value t214221[] = {TX(12561), TX(1424)}; invoke(t214220, NM(96), SITE(135356), t214221, uint32_t(2)); }); });
(void)({ const Value t214222 = P14_88735; ({ const Value t214223[] = {TX(12562), TX(1424)}; invoke(t214222, NM(96), SITE(135357), t214223, uint32_t(2)); }); });
(void)({ const Value t214224 = P14_88735; ({ const Value t214225[] = {({ const Value t214226[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_3832, undefined, t214226, uint32_t(4)); }), TX(1424)}; invoke(t214224, NM(181), SITE(135358), t214225, uint32_t(2)); }); });
for (Walk t214227(listed({Value(13.0), Value(21.0)})); t214227.next();) { Value x_88750 = t214227.now();
(void)({ const Value t214228 = P14_88735; ({ const Value t214229[] = {({ const Value t214230[] = {x_88750, Value(28.6), Value(0.7)}; call(G.ell_3832, undefined, t214230, uint32_t(3)); }), TX(1424)}; invoke(t214228, NM(96), SITE(135359), t214229, uint32_t(2)); }); });
}
(void)({ const Value t214231 = P14_88735; ({ const Value t214232[] = {TX(12563), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t214231, NM(1800), SITE(135360), t214232, uint32_t(4)); }); });
if (!truthy(get(get(P14_88735, NM(112), SITE(135361)), NM(976), SITE(135362)))) {
{
Value T4_88751 = TX(12564);
(void)({ const Value t214233 = P14_88735; ({ const Value t214234[] = {TX(12565), TX(1446)}; invoke(t214233, NM(96), SITE(135363), t214234, uint32_t(2)); }); });
(void)({ const Value t214235 = P14_88735; ({ const Value t214236[] = {T4_88751, TX(1446)}; invoke(t214235, NM(96), SITE(135364), t214236, uint32_t(2)); }); });
(void)({ const Value t214237 = P14_88735; ({ const Value t214238[] = {T4_88751, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214237, NM(1800), SITE(135365), t214238, uint32_t(4)); }); });
(void)({ const Value t214239 = P14_88735; ({ const Value t214240[] = {T4_88751, Value(0.4), TX(2498), Value(0.6)}; invoke(t214239, NM(1799), SITE(135366), t214240, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 129323
Value w15128(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89009 = c[0]; 
(void)({ const Value t216480 = P14_89009; ({ const Value t216481[] = {({ const Value t216482[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box6_3784, undefined, t216482, uint32_t(5)); }), TX(1424)}; invoke(t216480, NM(181), SITE(136154), t216481, uint32_t(2)); }); });
(void)({ const Value t216483 = P14_89009; ({ const Value t216484[] = {({ const Value t216485[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box6_3784, undefined, t216485, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t216483, NM(236), SITE(136155), t216484, uint32_t(4)); }); });
(void)({ const Value t216486 = P14_89009; ({ const Value t216487[] = {({ const Value t216488[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_3784, undefined, t216488, uint32_t(4)); }), TX(1424)}; invoke(t216486, NM(181), SITE(136156), t216487, uint32_t(2)); }); });
Value F6_89010 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_89011 = ({ const Value t216489[] = {TX(12996)}; call(G.shut_3781, undefined, t216489, uint32_t(1)); });
(void)({ const Value t216490 = P14_89009; ({ const Value t216491[] = {d_89011, F6_89010}; invoke(t216490, NM(181), SITE(136157), t216491, uint32_t(2)); }); });
(void)({ const Value t216492 = P14_89009; ({ const Value t216493[] = {d_89011, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t216492, NM(236), SITE(136158), t216493, uint32_t(4)); }); });
Value H6_89012 = ({ const Value t216494[] = {TX(12997)}; call(G.shut_3781, undefined, t216494, uint32_t(1)); });
(void)({ const Value t216495 = P14_89009; ({ const Value t216496[] = {H6_89012, F6_89010}; invoke(t216495, NM(181), SITE(136159), t216496, uint32_t(2)); }); });
(void)({ const Value t216497 = P14_89009; ({ const Value t216498[] = {H6_89012, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t216497, NM(236), SITE(136160), t216498, uint32_t(4)); }); });
(void)({ const Value t216499 = P14_89009; ({ const Value t216500[] = {({ const Value t216501[] = {TX(12998)}; call(G.run4_3782, undefined, t216501, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.5)}; invoke(t216499, NM(183), SITE(136161), t216500, uint32_t(4)); }); });
(void)({ const Value t216502 = P14_89009; ({ const Value t216503[] = {({ const Value t216504[] = {TX(12999)}; call(G.shut_3781, undefined, t216504, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t216502, NM(181), SITE(136162), t216503, uint32_t(2)); }); });
(void)({ const Value t216505 = P14_89009; ({ const Value t216506[] = {({ const Value t216507[] = {TX(13000)}; call(G.shut_3781, undefined, t216507, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t216505, NM(181), SITE(136163), t216506, uint32_t(2)); }); });
(void)({ const Value t216508 = P14_89009; ({ const Value t216509[] = {({ const Value t216510[] = {TX(13001)}; call(G.run4_3782, undefined, t216510, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t216508, NM(183), SITE(136164), t216509, uint32_t(4)); }); });
(void)({ const Value t216511 = P14_89009; ({ const Value t216512[] = {({ const Value t216513[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov2_3783, undefined, t216513, uint32_t(3)); }), TX(1424)}; invoke(t216511, NM(181), SITE(136165), t216512, uint32_t(2)); }); });
(void)({ const Value t216514 = P14_89009; ({ const Value t216515[] = {({ const Value t216516[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov2_3783, undefined, t216516, uint32_t(3)); }), TX(1423)}; invoke(t216514, NM(181), SITE(136166), t216515, uint32_t(2)); }); });
(void)({ const Value t216517 = P14_89009; ({ const Value t216518[] = {({ const Value t216519[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov2_3783, undefined, t216519, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t216517, NM(181), SITE(136167), t216518, uint32_t(2)); }); });
for (Walk t216520(listed({Value(45.0), Value(55.4), Value(65.8)})); t216520.next();) { Value x_89014 = t216520.now();
(void)({ const Value t216521 = P14_89009; ({ const Value t216522[] = {({ const Value t216523[] = {x_89014, Value((-34.0)), Value(5.0)}; call(G.ov2_3783, undefined, t216523, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t216521, NM(181), SITE(136168), t216522, uint32_t(2)); }); });
}
for (Walk t216524(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t216524.next();) { const Value t216525 = listOf(t216524.now()); Value x_89015 = element(t216525, 0.0); Value c2_89016 = element(t216525, 1.0);
{
(void)({ const Value t216526 = P14_89009; ({ const Value t216527[] = {({ const Value t216528[] = {Value((num(x_89015) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box6_3784, undefined, t216528, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t216526, NM(181), SITE(136169), t216527, uint32_t(2)); }); });
(void)({ const Value t216529 = P14_89009; ({ const Value t216530[] = {({ const Value t216531[] = {x_89015, Value((-43.8)), Value(1.9)}; call(G.ov2_3783, undefined, t216531, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t216529, NM(181), SITE(136170), t216530, uint32_t(2)); }); });
(void)({ const Value t216532 = P14_89009; ({ const Value t216533[] = {glue({TX(1643), Value((num(x_89015) - 2.1)), TX(13002), Value((num(x_89015) - 0.6)), TX(13003)}), Value(0.5), c2_89016, Value(1.0)}; invoke(t216532, NM(183), SITE(136171), t216533, uint32_t(4)); }); });
}
}
(void)({ const Value t216534 = P14_89009; ({ const Value t216535[] = {({ const Value t216536[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov2_3783, undefined, t216536, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t216534, NM(181), SITE(136172), t216535, uint32_t(2)); }); });
Value G16_89013 = ({ const Value t216537[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box6_3784, undefined, t216537, uint32_t(5)); });
(void)({ const Value t216538 = P14_89009; ({ const Value t216539[] = {G16_89013, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t216538, NM(181), SITE(136173), t216539, uint32_t(2)); }); });
(void)({ const Value t216540 = P14_89009; ({ const Value t216541[] = {G16_89013, Value(0.5), TX(1424), Value(0.75)}; invoke(t216540, NM(183), SITE(136174), t216541, uint32_t(4)); }); });
for (Walk t216542(listed({Value(78.0), Value(120.0)})); t216542.next();) { Value x_89017 = t216542.now();
for (Walk t216543(listed({Value((-44.6)), Value((-31.4))})); t216543.next();) { Value y_89018 = t216543.now();
(void)({ const Value t216544 = P14_89009; ({ const Value t216545[] = {({ const Value t216546[] = {x_89017, y_89018, Value(0.7)}; call(G.ov2_3783, undefined, t216546, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t216544, NM(181), SITE(136175), t216545, uint32_t(2)); }); });
}
}
for (Walk t216547(listed({Value(66.0), Value(96.0)})); t216547.next();) { Value x_89019 = t216547.now();
{
(void)({ const Value t216548 = P14_89009; ({ const Value t216549[] = {({ const Value t216550[] = {x_89019, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3783, undefined, t216550, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t216548, NM(181), SITE(136176), t216549, uint32_t(2)); }); });
(void)({ const Value t216551 = P14_89009; ({ const Value t216552[] = {({ const Value t216553[] = {x_89019, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3783, undefined, t216553, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t216551, NM(183), SITE(136177), t216552, uint32_t(4)); }); });
}
}
for (Walk t216554(listed({Value(45.0), Value(54.6), Value(64.2)})); t216554.next();) { Value x_89020 = t216554.now();
{
(void)({ const Value t216555 = P14_89009; ({ const Value t216556[] = {({ const Value t216557[] = {x_89020, Value((-55.0)), Value(4.4)}; call(G.ov2_3783, undefined, t216557, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t216555, NM(181), SITE(136178), t216556, uint32_t(2)); }); });
(void)({ const Value t216558 = P14_89009; ({ const Value t216559[] = {({ const Value t216560[] = {x_89020, Value((-55.0)), Value(4.4)}; call(G.ov2_3783, undefined, t216560, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t216558, NM(183), SITE(136179), t216559, uint32_t(4)); }); });
(void)({ const Value t216561 = P14_89009; ({ const Value t216562[] = {({ const Value t216563[] = {x_89020, Value((-55.0)), Value(3.2)}; call(G.ov2_3783, undefined, t216563, uint32_t(3)); }), TX(1424)}; invoke(t216561, NM(181), SITE(136180), t216562, uint32_t(2)); }); });
for (Walk t216564(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t216564.next();) { Value y_89021 = t216564.now();
(void)({ const Value t216565 = P14_89009; ({ const Value t216566[] = {glue({TX(1643), Value((num(x_89020) - 2.6)), TX(1), y_89021, TX(9234), add(x_89020, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t216565, NM(183), SITE(136181), t216566, uint32_t(4)); }); });
}
}
}
(void)({ const Value t216567 = P14_89009; ({ const Value t216568[] = {({ const Value t216569[] = {TX(13004)}; call(G.shut_3781, undefined, t216569, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t216567, NM(236), SITE(136182), t216568, uint32_t(4)); }); });
(void)({ const Value t216570 = P14_89009; ({ const Value t216571[] = {({ const Value t216572[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box6_3784, undefined, t216572, uint32_t(5)); }), TX(2524)}; invoke(t216570, NM(181), SITE(136183), t216571, uint32_t(2)); }); });
for (Walk t216573(listed({Value(40.0), Value(43.4), Value(46.8)})); t216573.next();) { Value x_89022 = t216573.now();
(void)({ const Value t216574 = P14_89009; ({ const Value t216575[] = {glue({TX(1643), x_89022, TX(13005)}), Value(1.0), TX(1424), Value(1.0)}; invoke(t216574, NM(183), SITE(136184), t216575, uint32_t(4)); }); });
}
(void)({ const Value t216576 = P14_89009; ({ const Value t216577[] = {TX(13006), Value(1.0), TX(1423), Value(1.0)}; invoke(t216576, NM(183), SITE(136185), t216577, uint32_t(4)); }); });
(void)({ const Value t216578 = P14_89009; ({ const Value t216579[] = {({ const Value t216580[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov2_3783, undefined, t216580, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t216578, NM(236), SITE(136186), t216579, uint32_t(4)); }); });
(void)({ const Value t216581 = P14_89009; ({ const Value t216582[] = {({ const Value t216583[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box6_3784, undefined, t216583, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216581, NM(181), SITE(136187), t216582, uint32_t(2)); }); });
{ double k_89023 = 0.0;
for (; (k_89023 < 4.0); (k_89023 = (k_89023 + 1.0))) {
(void)({ const Value t216585 = P14_89009; ({ const Value t216586[] = {({ const Value t216587[] = {Value(((-46.4) + (k_89023 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box6_3784, undefined, t216587, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t216585, NM(181), SITE(136188), t216586, uint32_t(2)); }); });
} }
return undefined;
}
// rod 129777
Value w15147(const Call& c) { (void)c;     Value P14_89124 = c[0]; Value x_89125 = c[1]; Value y_89126 = c[2]; Value u_89127 = c[3]; Value v_89128 = c[4]; Value w_89129 = c[5]; 
(void)({ const Value t217392 = P14_89124; ({ const Value t217393[] = {glue({TX(1643), x_89125, TX(1), y_89126, TX(2495), u_89127, TX(1), v_89128}), add(w_89129, Value(0.5)), TX(1424), Value(0.5)}; invoke(t217392, NM(1799), SITE(136460), t217393, uint32_t(4)); }); });
(void)({ const Value t217394 = P14_89124; ({ const Value t217395[] = {glue({TX(1643), x_89125, TX(1), y_89126, TX(2495), u_89127, TX(1), v_89128}), w_89129, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t217394, NM(1799), SITE(136461), t217395, uint32_t(4)); }); });
(void)({ const Value t217396 = P14_89124; ({ const Value t217397[] = {glue({TX(1643), x_89125, TX(1), add(y_89126, Value((num(w_89129) * 0.22))), TX(2495), u_89127, TX(1), add(v_89128, Value((num(w_89129) * 0.22)))}), Value((num(w_89129) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t217396, NM(1799), SITE(136462), t217397, uint32_t(4)); }); });
return undefined;
}
// jets 130475
Value w15184(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89390 = c[0]; Value x_89391 = c[1]; Value y_89392 = c[2]; 
return ({ const Value t218685 = P14_89390; ({ const Value t218686[] = {({ const Value t218687[] = {Value((num(x_89391) - 1.4)), Value((num(y_89392) - 0.8)), add(x_89391, Value(1.4)), add(y_89392, Value(0.8)), Value(0.5)}; call(G.box8_3959, undefined, t218687, uint32_t(5)); }), TX(1424), Value(0.95)}; invoke(t218685, NM(96), SITE(136937), t218686, uint32_t(3)); }); });
}
// draw 130855
Value w15236(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89663 = c[0]; Value L3_89664 = c[1]; Value X_89665 = c[2]; 
Value q2_89666 = ({ const Value t219328[] = {Value((num(L3_89664) * 0.5))}; call(X_89665, undefined, t219328, uint32_t(1)); });
(void)({ const Value t219329 = P14_89663; ({ const Value t219330[] = {({ const Value t219331[] = {Value(((-num(q2_89666)) * 0.05)), Value((num(L3_89664) * 0.36)), Value((num(q2_89666) * 0.05)), Value((num(L3_89664) * 0.56)), Value(3.0)}; call(G.box8_3959, undefined, t219331, uint32_t(5)); }), Value((num(L3_89664) * 0.34)), Value((num(L3_89664) * 0.56)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t219329, NM(236), SITE(137020), t219330, uint32_t(4)); }); });
(void)({ const Value t219332 = P14_89663; ({ const Value t219333[] = {glue({TX(1643), ({ const Value t219334[] = {Value(((-num(q2_89666)) * 0.5))}; call(G.N5_3949, undefined, t219334, uint32_t(1)); }), TX(1), ({ const Value t219335[] = {Value((num(L3_89664) * 0.3))}; call(G.N5_3949, undefined, t219335, uint32_t(1)); }), TX(2495), ({ const Value t219336[] = {Value((num(q2_89666) * 0.5))}; call(G.N5_3949, undefined, t219336, uint32_t(1)); }), TX(1), ({ const Value t219337[] = {Value((num(L3_89664) * 0.3))}; call(G.N5_3949, undefined, t219337, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.5)}; invoke(t219332, NM(183), SITE(137021), t219333, uint32_t(4)); }); });
for (Walk t219338(listed({Value((-1.0)), Value(1.0)})); t219338.next();) { Value s2_89667 = t219338.now();
{
(void)({ const Value t219339 = P14_89663; ({ const Value t219340[] = {({ const Value t219341[] = {Value((less(s2_89667, Value(0.0), 1) ? (num(q2_89666) * 0.6) : ((-num(q2_89666)) * 0.98))), Value(0.0), Value((less(s2_89667, Value(0.0), 1) ? (num(q2_89666) * 0.98) : ((-num(q2_89666)) * 0.6))), Value((num(L3_89664) * 0.84)), Value(9.0)}; call(G.box8_3959, undefined, t219341, uint32_t(5)); }), Value(0.0), Value((num(L3_89664) * 0.84)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.5), TX(1575), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.04)})})}; invoke(t219339, NM(236), SITE(137022), t219340, uint32_t(4)); }); });
(void)({ const Value t219342 = P14_89663; ({ const Value t219343[] = {glue({TX(1643), ({ const Value t219344[] = {Value(((num(s2_89667) * num(q2_89666)) * 0.56))}; call(G.N5_3949, undefined, t219344, uint32_t(1)); }), TX(1), ({ const Value t219345[] = {Value((num(L3_89664) * 0.06))}; call(G.N5_3949, undefined, t219345, uint32_t(1)); }), TX(8810), ({ const Value t219346[] = {Value(((num(s2_89667) * num(q2_89666)) * 0.52))}; call(G.N5_3949, undefined, t219346, uint32_t(1)); }), TX(1), ({ const Value t219347[] = {Value((num(L3_89664) * 0.5))}; call(G.N5_3949, undefined, t219347, uint32_t(1)); }), TX(197), ({ const Value t219348[] = {Value(((num(s2_89667) * num(q2_89666)) * 0.44))}; call(G.N5_3949, undefined, t219348, uint32_t(1)); }), TX(1), ({ const Value t219349[] = {Value((num(L3_89664) * 0.86))}; call(G.N5_3949, undefined, t219349, uint32_t(1)); })}), Value(3.4), TX(1424), Value(0.12)}; invoke(t219342, NM(183), SITE(137023), t219343, uint32_t(4)); }); });
}
}
return undefined;
}
// function 131005
Value w15257(const Call& c) { (void)c;   const double g_89743 = num(c.fn->held_()[0]);  Value t_89744 = c[0]; 
return Value((num(t_89744) / g_89743));
}
// function 131057
Value w15270(const Call& c) { (void)c;   const Value m3_89789 = c.fn->held_()[0];  Value r_89791 = c[0]; 
return ({ const Value t219582 = r_89791; ({ const Value t219583[] = {Value(function(w15271, "", 2, {m3_89789}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t219582, NM(498), SITE(137108), t219583, uint32_t(2)); }); });
}
// look 132985
Value w15472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90826 = c[0]; Value K_90827 = c[1]; Value L3_90828 = c[2]; Value s2_90829 = c[3]; Value off3_90830 = c[4]; 
Value u_90831 = get(self, NM(3287), SITE(139137)); Value sun_90832 = get(get(K_90827, NM(321), SITE(139138)), NM(262), SITE(139139)); double up6_90833 = std::sin(num(get(sun_90832, NM(324), SITE(139140)))); Value space2_90834 = ({ const Value t221925 = get(L3_90828, NM(1347), SITE(139141)); truthy(t221925) ? t221925 : Value(0.0); }); Value air_90835 = f69(get(K_90827, NM(120), SITE(139142)), space2_90834); double k_90836 = (truthy(off3_90830) ? 0.0 : ({ double t221930 = ({ Value t221928 = ({ const Value t221926[] = {Value((0.46 + (0.14 * num(({ const Value t221927[] = {Value(up6_90833), Value(0.2), Value(0.6)}; call(G.ease_223, undefined, t221927, uint32_t(3)); }))))), Value(0.9), space2_90834}; call(G.mix3_221, undefined, t221926, uint32_t(3)); }); (num(t221928) * num(get(L3_90828, NM(282), SITE(139143)))); }); (t221930 * num(({ const Value t221929[] = {Value(up6_90833), Value(0.03), Value(0.14)}; call(G.ease_223, undefined, t221929, uint32_t(3)); }))); }));
(void)({ const bool t221931 = (k_90836 > 0.02); set(self, NM(101), Value(t221931), SITE(139144)); t221931; });
(void)({ const Value t221932 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_90831, NM(3285), t221932, SITE(139145)); t221932; });
if (!truthy(get(self, NM(101), SITE(139146)))) {
return undefined;
}
const Value t221933 = self; needObject(t221933); Value gl_90837 = get(t221933, NM(312), SITE(139147)); Value g_90838 = get(gl_90837, NM(236), SITE(139148)); double n3_90839 = ({ double t221934 = G.LONG5_4054; Jmin(t221934, (1.0 / std::tan(Jmax(0.02, num(get(sun_90832, NM(324), SITE(139149))))))); }); Value S37_90840 = listed({Value(((-std::sin(num(get(sun_90832, NM(327), SITE(139150))))) * n3_90839)), Value((std::cos(num(get(sun_90832, NM(327), SITE(139151)))) * n3_90839))}); Value e_90841 = get(A3_90826, NM(802), SITE(139152)); Value T4_90842 = get(A3_90826, NM(1430), SITE(139153)); Value W8_90843 = get(A3_90826, NM(4), SITE(139154));
(void)({ const Value t221935 = S37_90840; set(self, NM(598), t221935, SITE(139155)); t221935; });
Value soft9_90844 = get(gl_90837, NM(345), SITE(139156)); const Value t221936 = listOf((truthy(soft9_90844) ? G.SOFT4_4055 : G.HARD3_4056)); Value near13_90845 = element(t221936, 0.0); Value wide4_90846 = element(t221936, 1.0);
(void)({ const Value t221937 = listed({element(S37_90840, 0.0), element(S37_90840, 1.0), Value((k_90836 * num((truthy(soft9_90844) ? get(air_90835, NM(32), SITE(139157)) : Value(1.0))))), Value((truthy(soft9_90844) ? (num(get(air_90835, NM(187), SITE(139158))) * Jhypot(1.0, n3_90839)) : (truthy(space2_90834) ? 1.0 : 3.0)))}); set(u_90831, NM(3285), t221937, SITE(139159)); t221937; });
(void)({ Value t221939 = get(u_90831, NM(3286), SITE(139161)); ({ const Value t221938 = get(air_90835, NM(188), SITE(139160)); put(t221939, Value(2.0), t221938); t221938; }); });
if (!truthy(get(self, NM(95), SITE(139162)))) {
{
(void)({ const Value t221944 = (truthy(soft9_90844) ? ({ const Value t221940 = gl_90837; ({ const Value t221941[] = {get(near13_90845, NM(115), SITE(139163))}; invoke(t221940, NM(845), SITE(139164), t221941, uint32_t(1)); }); }) : ({ const Value t221942 = gl_90837; ({ const Value t221943[] = {get(near13_90845, NM(115), SITE(139165))}; invoke(t221942, NM(451), SITE(139166), t221943, uint32_t(1)); }); })); set(self, NM(95), t221944, SITE(139167)); t221944; });
(void)({ const Value t221949 = (truthy(soft9_90844) ? ({ const Value t221945 = gl_90837; ({ const Value t221946[] = {get(wide4_90846, NM(115), SITE(139168))}; invoke(t221945, NM(845), SITE(139169), t221946, uint32_t(1)); }); }) : ({ const Value t221947 = gl_90837; ({ const Value t221948[] = {get(wide4_90846, NM(115), SITE(139170))}; invoke(t221947, NM(451), SITE(139171), t221948, uint32_t(1)); }); })); set(self, NM(96), t221949, SITE(139172)); t221949; });
}
}
(void)({ const Value t221950 = g_90838; ({ const Value t221951[] = {get(g_90838, NM(1670), SITE(139173))}; invoke(t221950, NM(3218), SITE(139174), t221951, uint32_t(1)); }); });
(void)({ const Value t221952 = g_90838; ({ const Value t221953[] = {get(g_90838, NM(3272), SITE(139175))}; invoke(t221952, NM(3218), SITE(139176), t221953, uint32_t(1)); }); });
(void)({ const Value t221954 = g_90838; ({ const Value t221955[] = {get(g_90838, NM(3288), SITE(139177))}; invoke(t221954, NM(3218), SITE(139178), t221955, uint32_t(1)); }); });
(void)({ const Value t221956 = g_90838; ({ const Value t221957[] = {get(g_90838, NM(3216), SITE(139179))}; invoke(t221956, NM(3218), SITE(139180), t221957, uint32_t(1)); }); });
(void)({ const Value t221958 = g_90838; ({ const Value t221959[] = {get(g_90838, NM(3219), SITE(139181))}; invoke(t221958, NM(1671), SITE(139182), t221959, uint32_t(1)); }); });
(void)({ const Value t221960 = g_90838; ({ const Value t221961[] = {get(g_90838, NM(3289), SITE(139183))}; invoke(t221960, NM(3290), SITE(139184), t221961, uint32_t(1)); }); });
(void)({ const Value t221962 = g_90838; ({ const Value t221963[] = {Value(true)}; invoke(t221962, NM(1672), SITE(139185), t221963, uint32_t(1)); }); });
(void)({ const Value t221964 = g_90838; ({ const Value t221965[] = {Value(1.0)}; invoke(t221964, NM(3291), SITE(139186), t221965, uint32_t(1)); }); });
(void)({ const Value t221966 = g_90838; ({ const Value t221967[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t221966, NM(3292), SITE(139187), t221967, uint32_t(4)); }); });
double y02_90847 = (Jround((num(({ const Value t221968 = W8_90843; ({ const Value t221969[] = {s2_90829}; invoke(t221968, NM(40), SITE(139188), t221969, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t221970(listed({listed({get(self, NM(96), SITE(139189)), wide4_90846, TX(13407)}), listed({get(self, NM(95), SITE(139190)), near13_90845, TX(13408)})})); t221970.next();) { const Value t221971 = listOf(t221970.now()); Value t_90848 = element(t221971, 0.0); Value q2_90849 = element(t221971, 1.0); Value name_90850 = element(t221971, 2.0);
{
Value p_90851 = ({ const Value t221972 = T4_90842; ({ const Value t221973[] = {add(s2_90829, get(q2_90849, NM(398), SITE(139191))), Value(object())}; invoke(t221972, NM(53), SITE(139192), t221973, uint32_t(2)); }); }); double y_90852 = (num(get(p_90851, NM(8), SITE(139193))) - y02_90847); double cell3_90853 = ({ double t221975 = ({ Value t221974 = get(q2_90849, NM(177), SITE(139194)); (num(t221974) / num(get(q2_90849, NM(115), SITE(139195)))); }); (t221975 * (truthy(soft9_90844) ? 16.0 : 1.0)); }); double cx_90854 = (Jround((num(({ Value t221976 = get(p_90851, NM(7), SITE(139196)); add(t221976, Value((num(element(S37_90840, 0.0)) * y_90852))); })) / cell3_90853)) * cell3_90853); double cz_90855 = (Jround((num(({ Value t221977 = get(p_90851, NM(108), SITE(139197)); add(t221977, Value((num(element(S37_90840, 1.0)) * y_90852))); })) / cell3_90853)) * cell3_90853); Value box10_90856 = ({ const Value t221984 = listed({Value((({ double t221980 = (num(({ Value t221979 = element(e_90841, 0.0); add(t221979, Value(({ Value t221978 = element(S37_90840, 0.0); (num(t221978) * (num(element(e_90841, 1.0)) - y02_90847)); }))); })) - cx_90854); (t221980 / num(get(q2_90849, NM(177), SITE(139198)))); }) + 0.5)), Value((({ double t221983 = (num(({ Value t221982 = element(e_90841, 2.0); add(t221982, Value(({ Value t221981 = element(S37_90840, 1.0); (num(t221981) * (num(element(e_90841, 1.0)) - y02_90847)); }))); })) - cz_90855); (t221983 / num(get(q2_90849, NM(177), SITE(139199)))); }) + 0.5)), Value((1.0 / num(get(q2_90849, NM(177), SITE(139200))))), Value((num(element(e_90841, 1.0)) - y02_90847))}); put(u_90831, name_90850, t221984); t221984; });
(void)({ const Value t221985 = gl_90837; ({ const Value t221986[] = {t_90848, Value((equal(name_90850, TX(13408)) ? 6.0 : 7.0))}; invoke(t221985, NM(917), SITE(139201), t221986, uint32_t(2)); }); });
(void)({ const Value t221987 = g_90838; ({ const Value t221988[] = {get(g_90838, NM(3293), SITE(139202)), null}; invoke(t221987, NM(3294), SITE(139203), t221988, uint32_t(2)); }); });
(void)({ const Value t221989 = g_90838; ({ const Value t221990[] = {get(g_90838, NM(3295), SITE(139204))}; invoke(t221989, NM(3296), SITE(139205), t221990, uint32_t(1)); }); });
(void)({ const Value t221991 = g_90838; ({ const Value t221992[] = {get(g_90838, NM(3213), SITE(139206)), get(t_90848, NM(181), SITE(139207))}; invoke(t221991, NM(3214), SITE(139208), t221992, uint32_t(2)); }); });
(void)({ const Value t221993 = g_90838; ({ const Value t221994[] = {Value(0.0), Value(0.0), get(q2_90849, NM(115), SITE(139209)), get(q2_90849, NM(115), SITE(139210))}; invoke(t221993, NM(3215), SITE(139211), t221994, uint32_t(4)); }); });
(void)({ const Value t221995 = g_90838; ({ const Value t221996[] = {Value(({ Value t221997 = get(g_90838, NM(3297), SITE(139212)); double(i32(num(t221997)) | i32(num((truthy(soft9_90844) ? get(g_90838, NM(3298), SITE(139213)) : Value(0.0))))); }))}; invoke(t221995, NM(178), SITE(139214), t221996, uint32_t(1)); }); });
(void)({ const double t221998 = (num(element(box10_90856, 3.0)) - y_90852); set(self, NM(450), Value(t221998), SITE(139215)); t221998; });
(void)({ Value t222000 = get(u_90831, NM(3286), SITE(139216)); ({ const double t221999 = y_90852; put(t222000, Value((equal(q2_90849, wide4_90846) ? 1.0 : 0.0)), Value(t221999)); t221999; }); });
(void)({ const Value t222001 = self; ({ const Value t222002[] = {A3_90826, s2_90829, box10_90856, Value((num(s2_90829) - 85.0)), add(({ Value t222003 = add(s2_90829, get(q2_90849, NM(398), SITE(139217))); add(t222003, Value((num(get(q2_90849, NM(177), SITE(139218))) * 0.5))); }), Value(30.0)), Value(equal(q2_90849, wide4_90846)), get(q2_90849, NM(344), SITE(139219))}; invoke(t222001, NM(270), SITE(139220), t222002, uint32_t(7)); }); });
if (truthy(soft9_90844)) {
(void)({ const Value t222004 = gl_90837; ({ const Value t222005[] = {t_90848}; invoke(t222004, NM(3087), SITE(139221), t222005, uint32_t(1)); }); });
}
}
}
(void)({ const Value t222006 = g_90838; ({ const Value t222007[] = {get(g_90838, NM(3213), SITE(139222)), null}; invoke(t222006, NM(3214), SITE(139223), t222007, uint32_t(2)); }); });
(void)({ const Value t222008 = g_90838; ({ const Value t222009[] = {null}; invoke(t222008, NM(3220), SITE(139224), t222009, uint32_t(1)); }); });
(void)({ const Value t222010 = gl_90837; ({ const Value t222011[] = {get(self, NM(95), SITE(139225)), Value(6.0)}; invoke(t222010, NM(917), SITE(139226), t222011, uint32_t(2)); }); });
(void)({ const Value t222012 = gl_90837; ({ const Value t222013[] = {get(self, NM(96), SITE(139227)), Value(7.0)}; invoke(t222012, NM(917), SITE(139228), t222013, uint32_t(2)); }); });
(void)({ const Value t222014 = g_90838; ({ const Value t222015[] = {get(g_90838, NM(3295), SITE(139229))}; invoke(t222014, NM(3296), SITE(139230), t222015, uint32_t(1)); }); });
return undefined;
}
// keyOf 133131
Value w15482(const Call& c) { Globals& G = *now_; (void)c;     Value o_90903 = c[0]; Value land_90904 = c[1]; 
return (truthy(get(o_90903, NM(1391), SITE(139382))) ? ({ const Value t222172 = o_90903; Value t222171 = get(t222172, NM(3300), SITE(139374)); if (!truthy(t222171)) { t222171 = ({ const Value t222173 = Value(function(w15483, "", 1, {o_90903}, 2)); ({ const Value t222174[] = {({ const Value t222176 = o_90903; Value t222175 = get(t222176, NM(1019), SITE(139376)); if (!truthy(t222175)) { t222175 = ({ const Value t222177[] = {get(o_90903, NM(135), SITE(139378)), ({ const Value t222178 = get(o_90903, NM(49), SITE(139379)); truthy(t222178) ? t222178 : Value(0.0); })}; call(G.other_1270, undefined, t222177, uint32_t(2)); }); set(t222176, NM(1019), t222175, SITE(139377)); } t222175; })}; call(t222173, undefined, t222174, uint32_t(1)); }); }); set(t222172, NM(3300), t222171, SITE(139375)); } t222171; }) : ({ const Value t222180 = o_90903; Value t222179 = get(t222180, NM(3300), SITE(139380)); if (!truthy(t222179)) { t222179 = ({ const Value t222181[] = {o_90903, land_90904}; call(G.specOf_3984, undefined, t222181, uint32_t(2)); }); set(t222180, NM(3300), t222179, SITE(139381)); } t222179; }));
}
// function 134320
Value w15592(const Call& c) { Globals& G = *now_; (void)c;     Value v2_91570 = c[0]; 
return ({ const Value t224215[] = {v2_91570, Value(0.4), Value(2.5)}; call(G.clamp4_220, undefined, t224215, uint32_t(3)); });
}
// function 134382
Value w15601(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_91488 = c.fn->held_()[0]; const Value s2_91457 = c.fn->held_()[1]; const Value yard4_91585 = c.fn->held_()[2]; const Value alive2_91586 = c.fn->held_()[3];   
return ({ const Value t224275 = get(self, NM(1444), SITE(141248)); ({ const Value t224276[] = {self, K_91488, s2_91457, ({ Arr* t224277 = array(2); spread(t224277, yard4_91585); spread(t224277, alive2_91586); Value{t224277}; })}; invoke(t224275, NM(307), SITE(141249), t224276, uint32_t(4)); }); });
}
// function 134481
Value w15616(const Call& c) { (void)c;     Value i_91626 = c[0]; 
return ({ Value t224349; t224349 = ({ const Value t224350 = i_91626; if (t224350.none()) goto L224348; get(t224350, NM(444), SITE(141306)); }); L224348: t224349; });
}
// ring 134906
Value w15664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91970 = c[0]; Value t225099 = c[1]; if (t225099.undef()) t225099 = Value(0.4); Value w_91971 = t225099; Value t225100 = c[2]; if (t225100.undef()) t225100 = TX(1424); Value col_91972 = t225100; Value t225101 = c[3]; if (t225101.undef()) t225101 = Value(0.8); Value a2_91973 = t225101; Value t225102 = c[4]; if (t225102.undef()) t225102 = Value(0.0); Value o_91974 = t225102; 
(void)({ const Value t225103 = get(self, NM(630), SITE(141925)); ({ const Value t225104[] = {({ const Value t225105 = self; ({ const Value t225106[] = {t_91970, Value(true), o_91974}; invoke(t225105, NM(217), SITE(141926), t225106, uint32_t(3)); }); }), w_91971, col_91972, a2_91973}; invoke(t225103, NM(183), SITE(141927), t225104, uint32_t(4)); }); });
return undefined;
}
// door 136033
Value w15758(const Call& c) { (void)c;     Value D9_92349 = c[0]; 
(void)({ const Value t226642 = D9_92349; ({ const Value t226643[] = {TX(13612), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t226642, NM(181), SITE(142698), t226643, uint32_t(2)); }); });
(void)({ const Value t226644 = D9_92349; ({ const Value t226645[] = {TX(13613), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t226644, NM(183), SITE(142699), t226645, uint32_t(4)); }); });
(void)({ const Value t226646 = D9_92349; ({ const Value t226647[] = {TX(13612), Value(0.35), TX(1424), Value(0.8)}; invoke(t226646, NM(47), SITE(142700), t226647, uint32_t(4)); }); });
(void)({ const Value t226648 = D9_92349; ({ const Value t226649[] = {({ const Value t226650 = D9_92349; ({ const Value t226651[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t226650, NM(82), SITE(142701), t226651, uint32_t(5)); }); }), TX(1424)}; invoke(t226648, NM(181), SITE(142702), t226649, uint32_t(2)); }); });
(void)({ const Value t226652 = D9_92349; ({ const Value t226653[] = {TX(13614), TX(1423), Value(0.85), Value(1.6)}; invoke(t226652, NM(181), SITE(142703), t226653, uint32_t(4)); }); });
(void)({ const Value t226654 = D9_92349; ({ const Value t226655[] = {TX(13615), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t226654, NM(181), SITE(142704), t226655, uint32_t(4)); }); });
(void)({ const Value t226656 = D9_92349; ({ const Value t226657[] = {TX(13616), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t226656, NM(183), SITE(142705), t226657, uint32_t(5)); }); });
(void)({ const Value t226658 = D9_92349; ({ const Value t226659[] = {TX(13617), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t226658, NM(181), SITE(142706), t226659, uint32_t(4)); }); });
(void)({ const Value t226660 = D9_92349; ({ const Value t226661[] = {TX(13618), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t226660, NM(183), SITE(142707), t226661, uint32_t(5)); }); });
return undefined;
}
// door 136052
Value w15759(const Call& c) { (void)c;     Value D9_92350 = c[0]; 
Value I2_92351 = TX(13619);
(void)({ const Value t226662 = D9_92350; ({ const Value t226663[] = {I2_92351, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226662, NM(181), SITE(142708), t226663, uint32_t(2)); }); });
{ double i_92352 = 0.0;
for (; (i_92352 < 8.0); (i_92352 = (i_92352 + 1.0))) {
(void)({ const Value t226665 = D9_92350; ({ const Value t226666[] = {listed({listed({Value(((-8.0) + (i_92352 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_92352 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t226665, NM(183), SITE(142709), t226666, uint32_t(4)); }); });
} }
(void)({ const Value t226667 = D9_92350; ({ const Value t226668[] = {TX(13620), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t226667, NM(183), SITE(142710), t226668, uint32_t(4)); }); });
(void)({ const Value t226669 = D9_92350; ({ const Value t226670[] = {TX(13621), TX(1424), Value(1.0), Value(1.0)}; invoke(t226669, NM(181), SITE(142711), t226670, uint32_t(4)); }); });
(void)({ const Value t226671 = D9_92350; ({ const Value t226672[] = {TX(13622), Value(0.8), TX(2542), Value(0.9), Value(2.0)}; invoke(t226671, NM(183), SITE(142712), t226672, uint32_t(5)); }); });
return undefined;
}
// act 138304
Value w15936(const Call& c) { (void)c;     Value n3_93079 = c[0]; Value d_93080 = c[1]; 
return made(SHAPE(2186), {TX(13715), n3_93079, d_93080});
}
// function 138307
Value w15940(const Call& c) { (void)c;   const Value w_93085 = c.fn->held_()[0];  Value s2_93086 = c[0]; 
(void)({ const Value t228792 = w_93085; set(s2_93086, NM(57), t228792, SITE(144170)); t228792; });
return undefined;
}
// P14 139984
double f16050(Value q2_93895, Value X_93890, Value k_93888) { 
return (num(X_93890) - (num(q2_93895) * num(k_93888)));
}
// clear 140184
Value w16067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231808 = global(NM(50), SITE(146764)); ({ const Value t231809[] = {get(self, NM(221), SITE(146765)), G.REST2_4287}; invoke(t231808, NM(427), SITE(146766), t231809, uint32_t(2)); }); });
(void)({ const double t231810 = (-1.0); set(self, NM(122), Value(t231810), SITE(146767)); t231810; });
(void)({ const Value t231811 = TX(2); set(self, NM(56), t231811, SITE(146768)); t231811; });
(void)({ const bool t231812 = false; set(self, NM(479), Value(t231812), SITE(146769)); t231812; });
(void)({ const double t231813 = 0.0; set(get(self, NM(3483), SITE(146770)), NM(54), Value(t231813), SITE(146771)); t231813; });
(void)({ const double t231815 = ({ const double t231814 = 0.0; set(self, NM(1120), Value(t231814), SITE(146772)); t231814; }); set(self, NM(1204), Value(t231815), SITE(146773)); t231815; });
(void)({ const Value t231818 = ({ const Value t231817 = ({ const Value t231816 = null; set(self, NM(1078), t231816, SITE(146774)); t231816; }); set(self, NM(235), t231817, SITE(146775)); t231817; }); set(self, NM(94), t231818, SITE(146776)); t231818; });
(void)({ const Value t231819 = null; set(self, NM(1324), t231819, SITE(146777)); t231819; });
(void)({ const bool t231822 = ({ const bool t231821 = ({ const bool t231820 = false; set(self, NM(761), Value(t231820), SITE(146778)); t231820; }); set(self, NM(3484), Value(t231821), SITE(146779)); t231821; }); set(self, NM(3485), Value(t231822), SITE(146780)); t231822; });
(void)({ const Value t231823 = ({ 0.0; undefined; }); set(self, NM(188), t231823, SITE(146781)); t231823; });
(void)({ const Value t231824 = null; set(self, NM(1269), t231824, SITE(146782)); t231824; });
return undefined;
}
// mood 141269
Value w16165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94623 = c[0]; Value dt_94624 = c[1]; 
double u_94625 = Jmin(1.0, ({ Value t233387 = ({ const Value t233382 = get(t_94623, NM(1752), SITE(148324)); truthy(t233382) ? t233382 : Value(0.0); }); (num(t233387) / num(({ const Value t233386 = ({ Value t233384; t233384 = ({ const Value t233385 = get(self, NM(1430), SITE(148325)); if (t233385.none()) goto L233383; get(t233385, NM(1701), SITE(148326)); }); L233383: t233384; }); truthy(t233386) ? t233386 : Value(402.0); }))); })); double to_94626 = ((less(get(t_94623, NM(1753), SITE(148329)), Value(4.0), 3) || equal(get(t_94623, NM(1753), SITE(148330)), Value(3.0))) ? 0.95 : (equal(get(t_94623, NM(1753), SITE(148328)), Value(2.0)) ? (0.45 + (0.4 * u_94625)) : (equal(get(t_94623, NM(1753), SITE(148327)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t233394 = ({ Value t233393 = ({ const Value t233388 = get(self, NM(1102), SITE(148331)); !t233388.none() ? t233388 : Value(0.16); }); add(t233393, Value(({ double t233392 = (to_94626 - num(({ const Value t233389 = get(self, NM(1102), SITE(148332)); !t233389.none() ? t233389 : Value(0.16); }))); (t233392 * (1.0 - std::exp(({ double t233391 = (-num(dt_94624)); (t233391 * (less(Value(to_94626), ({ const Value t233390 = get(self, NM(1102), SITE(148333)); !t233390.none() ? t233390 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(1102), t233394, SITE(148334)); t233394; });
return get(self, NM(1102), SITE(148335));
}
// f3 142136
Value w16252(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_94958 = num(c.fn->held_()[0]); const Value to_94959 = c.fn->held_()[1]; const Value side7_94938 = c.fn->held_()[2]; const Value at14_94937 = c.fn->held_()[3];   
(void)f16249(side7_94938);
if (truthy(d_94958)) {
{
(void)({ const Value t234550 = get(self, NM(3520), SITE(149452)); ({ const Value t234551[] = {to_94959}; invoke(t234550, NM(917), SITE(149453), t234551, uint32_t(1)); }); });
(void)({ const Value t234552 = self; ({ const Value t234553[] = {to_94959}; invoke(t234552, NM(371), SITE(149454), t234553, uint32_t(1)); }); });
}
} else {
(void)f16248(0.0, MISSING, at14_94937);
}
return undefined;
}
// function 143662
Value w16419(const Call& c) { (void)c;     Value e_95447 = c[0]; 
return Value(({ double t236581 = (({ double t236580 = ({ Value t236577 = ({ const Value t236573 = e_95447; ({ const Value t236574[] = {TX(1854), TX(1799), TX(13993), TX(52)}; invoke(t236573, NM(53), SITE(151426), t236574, uint32_t(4)); }); }); (num(t236577) * num(({ const Value t236575 = e_95447; ({ const Value t236576[] = {Value((-3.0)), Value(3.0)}; invoke(t236575, NM(377), SITE(151427), t236576, uint32_t(2)); }); }))); }); (t236580 * num(({ const Value t236578 = e_95447; ({ const Value t236579[] = {Value(94.0), Value(202.0)}; invoke(t236578, NM(395), SITE(151428), t236579, uint32_t(2)); }); }))); }) * 0.8); (t236581 * double(less(get(e_95447, NM(182), SITE(151429)), Value(1500.0), 0))); }));
}
// function 143727
Value w16481(const Call& c) { Globals& G = *now_; (void)c;     Value e_95509 = c[0]; 
return Value((({ Value t237073 = ({ Value t237070 = ({ const Value t237067 = e_95509; ({ const Value t237068[] = {TX(14010)}; invoke(t237067, NM(53), SITE(151667), t237068, uint32_t(1)); }); }); add(t237070, ({ const Value t237069[] = {e_95509, TX(14011)}; call(G.at12_4388, undefined, t237069, uint32_t(2)); })); }); (num(t237073) * num(({ Value t237072 = ({ Value t237071 = get(e_95509, NM(263), SITE(151668)); add(t237071, get(e_95509, NM(3658), SITE(151669))); }); add(t237072, Value((0.2 * num(get(e_95509, NM(326), SITE(151670)))))); }))); }) * 0.7));
}
// function 143764
Value w16515(const Call& c) { (void)c;     Value e_95543 = c[0]; 
return Value((({ Value t237275 = ({ const Value t237271 = e_95543; ({ const Value t237272[] = {TX(52), TX(182), TX(3327)}; invoke(t237271, NM(53), SITE(151769), t237272, uint32_t(3)); }); }); (num(t237275) * num(({ const Value t237273 = e_95543; ({ const Value t237274[] = {Value((-1.0)), Value(4.0)}; invoke(t237273, NM(377), SITE(151770), t237274, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143816
Value w16563(const Call& c) { Globals& G = *now_; (void)c;     Value e_95591 = c[0]; 
return Value((({ double t237688 = ({ Value t237686 = ({ const Value t237684[] = {e_95591, TX(156), TX(14029), TX(52), TX(118), TX(182), TX(1875), TX(1906), TX(14046), TX(14036), TX(14035)}; call(G.at12_4388, undefined, t237684, uint32_t(11)); }); (num(t237686) * num(({ const Value t237685[] = {e_95591, Value(14.5), Value(20.5)}; call(G.hours_4389, undefined, t237685, uint32_t(3)); }))); }); (t237688 * num(({ const Value t237687[] = {e_95591}; call(G.mild_4392, undefined, t237687, uint32_t(1)); }))); }) * 0.22));
}
// function 143834
Value w16580(const Call& c) { Globals& G = *now_; (void)c;     Value e_95608 = c[0]; 
return Value(({ double t237803 = ({ double t237800 = ({ double t237799 = ({ Value t237797 = (equal(get(e_95608, NM(78), SITE(151994)), TX(42)) ? Value(1.0) : ({ const Value t237794[] = {e_95608, TX(13998), TX(14053), TX(175), TX(6565)}; call(G.at12_4388, undefined, t237794, uint32_t(5)); })); (num(t237797) * num(({ const Value t237795 = e_95608; ({ const Value t237796[] = {Value(2000.0)}; invoke(t237795, NM(197), SITE(151995), t237796, uint32_t(1)); }); }))); }); (t237799 * num(({ const Value t237798[] = {e_95608, Value(19.4), Value(21.6)}; call(G.hours_4389, undefined, t237798, uint32_t(3)); }))); }); (t237800 * (((equal(get(e_95608, NM(1895), SITE(151996)), Value(2.0)) || equal(get(e_95608, NM(1895), SITE(151997)), Value(5.0))) || equal(get(e_95608, NM(1895), SITE(151998)), Value(6.0))) ? 1.0 : 0.0)); }); (t237803 * num(({ const Value t237801 = e_95608; ({ const Value t237802[] = {Value(60.0), Value(330.0)}; invoke(t237801, NM(395), SITE(151999), t237802, uint32_t(2)); }); }))); }));
}
// function 144036
Value w16719(const Call& c) { (void)c;     Value e_95755 = c[0]; 
return Value((({ Value t238578 = ({ const Value t238574 = e_95755; ({ const Value t238575[] = {TX(8146)}; invoke(t238574, NM(53), SITE(152405), t238575, uint32_t(1)); }); }); (num(t238578) * ({ double t238577 = (num(get(e_95755, NM(3657), SITE(152406))) * 1.8); (t238577 + ({ double t238576 = (0.5 * num(get(e_95755, NM(3659), SITE(152407)))); (t238576 * num(get(e_95755, NM(263), SITE(152408)))); })); })); }) * 1.2));
}
// clear 144099
Value w16784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t239032 = 0.0; set(self, NM(122), Value(t239032), SITE(152668)); t239032; });
(void)({ const Value t239033 = Value(array()); set(self, NM(787), t239033, SITE(152669)); t239033; });
(void)({ const Value t239034 = Value(array()); set(self, NM(1941), t239034, SITE(152670)); t239034; });
(void)({ const Value t239035 = construct(global(NM(396), SITE(152671)), nullptr, uint32_t(0)); set(self, NM(2872), t239035, SITE(152672)); t239035; });
(void)({ const Value t239036 = construct(global(NM(396), SITE(152673)), nullptr, uint32_t(0)); set(self, NM(12), t239036, SITE(152674)); t239036; });
(void)({ const Value t239037 = construct(global(NM(396), SITE(152675)), nullptr, uint32_t(0)); set(self, NM(3661), t239037, SITE(152676)); t239037; });
(void)({ const Value t239038 = Value(array()); set(self, NM(3662), t239038, SITE(152677)); t239038; });
(void)({ const double t239039 = 0.0; set(self, NM(3343), Value(t239039), SITE(152678)); t239039; });
(void)({ const double t239040 = 0.0; set(self, NM(494), Value(t239040), SITE(152679)); t239040; });
(void)({ const double t239042 = (8.0 + (20.0 * num(({ const Value t239041 = self; invoke(t239041, NM(1267), SITE(152680), nullptr, uint32_t(0)); })))); set(self, NM(458), Value(t239042), SITE(152681)); t239042; });
(void)({ const double t239043 = 0.0; set(self, NM(523), Value(t239043), SITE(152682)); t239043; });
(void)({ const double t239044 = (-9.0); set(self, NM(91), Value(t239044), SITE(152683)); t239044; });
(void)({ const double t239045 = (-1000000000.0); set(self, NM(3663), Value(t239045), SITE(152684)); t239045; });
(void)({ const bool t239046 = false; set(self, NM(3664), Value(t239046), SITE(152685)); t239046; });
(void)({ const Value t239047 = null; set(self, NM(1644), t239047, SITE(152686)); t239047; });
(void)({ const double t239048 = (-1000000000.0); set(self, NM(1336), Value(t239048), SITE(152687)); t239048; });
(void)({ const double t239049 = (-1000000000.0); set(self, NM(2814), Value(t239049), SITE(152688)); t239049; });
(void)({ const Value t239050 = Value(array()); set(self, NM(86), t239050, SITE(152689)); t239050; });
(void)({ const Value t239051 = null; set(self, NM(216), t239051, SITE(152690)); t239051; });
(void)({ const double t239052 = 0.0; set(self, NM(794), Value(t239052), SITE(152691)); t239052; });
(void)({ const double t239053 = 0.0; set(self, NM(3654), Value(t239053), SITE(152692)); t239053; });
(void)({ const Value t239054 = Value(object()); set(self, NM(1971), t239054, SITE(152693)); t239054; });
(void)({ const Value t239055 = Value(object()); set(self, NM(3665), t239055, SITE(152694)); t239055; });
(void)({ const double t239056 = 0.0; set(self, NM(3666), Value(t239056), SITE(152695)); t239056; });
(void)({ const Value t239057 = null; set(self, NM(3667), t239057, SITE(152696)); t239057; });
(void)({ const Value t239058 = null; set(self, NM(379), t239058, SITE(152697)); t239058; });
(void)({ const double t239060 = (70.0 + (90.0 * num(({ const Value t239059 = self; invoke(t239059, NM(1267), SITE(152698), nullptr, uint32_t(0)); })))); set(self, NM(388), Value(t239060), SITE(152699)); t239060; });
(void)({ const Value t239061 = Value(array()); set(self, NM(208), t239061, SITE(152700)); t239061; });
(void)({ const double t239062 = 3.0; set(self, NM(855), Value(t239062), SITE(152701)); t239062; });
(void)({ const Value t239064 = ({ const Value t239063 = get(self, NM(1752), SITE(152702)); !t239063.none() ? t239063 : Value(0.0); }); set(self, NM(1752), t239064, SITE(152703)); t239064; });
return undefined;
}
// function 144354
Value w16815(const Call& c) { (void)c;   const Value r_95929 = c.fn->held_()[0];  Value k_95935 = c[0]; 
return Value(({ Value t239528 = ({ const Value t239526 = k_95935; ({ const Value t239527[] = {regex(TX(14057), ""), TX(2)}; invoke(t239526, NM(1534), SITE(153104), t239527, uint32_t(2)); }); }); equal(t239528, get(r_95929, NM(907), SITE(153105))); }));
}
// gem 144547
Value w16846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96058 = c[0]; 
Value t_96059 = get(self, NM(122), SITE(153480)); Value e_96060 = get(self, NM(216), SITE(153481));
if (truthy(({ const Value t239911 = ({ const bool t239910 = less(get(self, NM(523), SITE(153482)), Value(1.0), 0); t239910 ? Value(t239910) : get(o_96058, NM(2317), SITE(153483)); }); truthy(t239911) ? t239911 : get(e_96060, NM(453), SITE(153484)); }))) {
{
(void)({ const Value t239912 = null; set(self, NM(3667), t239912, SITE(153485)); t239912; });
return undefined;
}
}
if (equal(get(self, NM(3667), SITE(153486)), null)) {
(void)({ const Value t239916 = ({ Value t239915 = add(add(t_96059, Value(Jmax(0.0, (num(add(({ const Value t239913 = get(self, NM(3689), SITE(153487)); !t239913.none() ? t239913 : Value((-1000000000.0)); }), Value(420.0))) - num(t_96059))))), Value(280.0)); add(t239915, Value((300.0 * num(({ const Value t239914 = self; invoke(t239914, NM(1267), SITE(153488), nullptr, uint32_t(0)); }))))); }); set(self, NM(3667), t239916, SITE(153489)); t239916; });
}
if (less(t_96059, get(self, NM(3667), SITE(153490)), 0)) {
return undefined;
}
Value W8_96061 = Value(array());
Value sum5_96062 = Value(0.0);
for (Keys t239917(G.VOX_4414); t239917.next();) { Value v_96064 = t239917.now();
if (truthy(({ const Value t239921 = get(element(element(G.VOX_4414, v_96064), 7.0), NM(3679), SITE(153491)); !truthy(t239921) ? t239921 : Value(((num(t_96059) - num(({ const Value t239920 = ({ const Value t239918 = get(self, NM(12), SITE(153492)); ({ const Value t239919[] = {v_96064}; invoke(t239918, NM(176), SITE(153493), t239919, uint32_t(1)); }); }); !t239920.none() ? t239920 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_96065 = ({ const Value t239922 = self; ({ const Value t239923[] = {v_96064}; invoke(t239922, NM(1883), SITE(153494), t239923, uint32_t(1)); }); });
if (less(w_96065, Value(0.1), 1)) {
{
(void)({ const Value t239924 = W8_96061; ({ const Value t239925[] = {listed({v_96064, w_96065})}; invoke(t239924, NM(2), SITE(153495), t239925, uint32_t(1)); }); });
(void)(sum5_96062 = add(sum5_96062, w_96065));
}
}
}
}
}
(void)({ const Value t239927 = add(t_96059, Value((truthy(lengthOf(W8_96061, SITE(153497))) ? (420.0 + (480.0 * num(({ const Value t239926 = self; invoke(t239926, NM(1267), SITE(153496), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3667), t239927, SITE(153498)); t239927; });
if (!truthy(lengthOf(W8_96061, SITE(153499)))) {
return undefined;
}
double q2_96063 = ({ Value t239929 = ({ const Value t239928 = self; invoke(t239928, NM(1267), SITE(153500), nullptr, uint32_t(0)); }); (num(t239929) * num(sum5_96062)); });
for (Walk t239930(W8_96061); t239930.next();) { const Value t239931 = listOf(t239930.now()); Value v_96066 = element(t239931, 0.0); Value w_96067 = element(t239931, 1.0);
if (((q2_96063 = (q2_96063 - num(w_96067))) <= 0.0)) {
{
(void)({ const Value t239932 = get(self, NM(12), SITE(153501)); ({ const Value t239933[] = {v_96066, t_96059}; invoke(t239932, NM(179), SITE(153502), t239933, uint32_t(2)); }); });
(void)({ const Value t239934 = t_96059; set(self, NM(3689), t239934, SITE(153503)); t239934; });
(void)({ const Value t239935 = self; ({ const Value t239936[] = {v_96066, Value(1.0)}; invoke(t239935, NM(17), SITE(153504), t239936, uint32_t(2)); }); });
(void)({ Value t239938; t239938 = ({ const Value t239939 = self; const Value t239940 = get(t239939, NM(1907), SITE(153505)); if (t239940.none()) goto L239937; ({ const Value t239941[] = {made(SHAPE(2297), {t_96059, v_96066})}; call(t239940, t239939, t239941, uint32_t(1)); }); }); L239937: t239938; });
break;
}
}
}
return undefined;
}
// stop 144816
Value w16870(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_96153 = c[0]; Value s2_96154 = c[1]; 
return ({ const Value t240289 = self; ({ const Value t240290[] = {v_96153, s2_96154}; invoke(t240289, NM(911), SITE(153861), t240290, uint32_t(2)); }); });
}
// function 146409
Value w17084(const Call& c) { (void)c;     Value c2_96933 = c[0]; 
return get(c2_96933, NM(37), SITE(156212));
}
// function 148190
Value w17251(const Call& c) { (void)c;     Value f3_97800 = c[0]; 
return Value(less(get(f3_97800, NM(217), SITE(158391)), Value((-0.2)), 1));
}
// step 148991
Value w17336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246612 = c[0]; needObject(t246612); Value v_98302 = get(t246612, NM(167), SITE(159449)); Value dt_98303 = get(t246612, NM(2410), SITE(159450)); Value red_98304 = get(t246612, NM(1095), SITE(159451)); Value t246613 = get(t246612, NM(1860), SITE(159452)); if (t246613.undef()) t246613 = Value(0.0); Value gas_98305 = t246613; Value t246614 = get(t246612, NM(188), SITE(159453)); if (t246614.undef()) t246614 = Value(0.0); Value foot8_98306 = t246614; Value t246615 = get(t246612, NM(2378), SITE(159454)); if (t246615.undef()) t246615 = Value(0.0); Value cruise_98307 = t246615; Value t246616 = get(t246612, NM(82), SITE(159455)); if (t246616.undef()) t246616 = Value(0.0); Value box10_98308 = t246616; Value t246617 = get(t246612, NM(35), SITE(159456)); if (t246617.undef()) t246617 = Value(1.0); Value gear_98309 = t246617; Value t246618 = get(t246612, NM(0), SITE(159457)); if (t246618.undef()) t246618 = Value(2000.0); Value rpm_98310 = t246618; Value t246619 = get(t246612, NM(1858), SITE(159458)); if (t246619.undef()) t246619 = Value(800.0); Value idle5_98311 = t246619; Value t246620 = get(t246612, NM(1839), SITE(159459)); if (t246620.undef()) t246620 = Value(6000.0); Value redline_98312 = t246620; Value t246621 = get(t246612, NM(2384), SITE(159460)); if (t246621.undef()) t246621 = Value(0.0); Value shifting_98313 = t246621; 
if (!less(dt_98303, Value(0.0), 1)) {
return (truthy(get(self, NM(101), SITE(159462))) ? get(self, NM(922), SITE(159461)) : null);
}
(void)({ const Value t246622 = self; const Value t246624 = get(t246622, NM(854), SITE(159463)); const Value t246625 = add(t246624, dt_98303); set(t246622, NM(854), t246625, SITE(159464)); t246625; });
(void)({ const Value t246626 = self; const Value t246628 = get(t246626, NM(122), SITE(159465)); const Value t246629 = add(t246628, dt_98303); set(t246626, NM(122), t246629, SITE(159466)); t246629; });
if (equal(get(self, NM(1198), SITE(159467)), null)) {
(void)({ const Value t246630 = v_98302; set(self, NM(1198), t246630, SITE(159468)); t246630; });
}
if (less(get(self, NM(854), SITE(159469)), Value(0.2), 1)) {
{
(void)({ const Value t246631 = self; const Value t246633 = get(t246631, NM(2434), SITE(159470)); const Value t246634 = add(t246633, Value((({ Value t246637 = ({ const Value t246635[] = {Value(({ double t246636 = (num(get(self, NM(1198), SITE(159471))) - num(v_98302)); (t246636 / num(get(self, NM(854), SITE(159472)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp24_4508, undefined, t246635, uint32_t(3)); }); (num(t246637) - num(get(self, NM(2434), SITE(159473)))); }) * 0.6))); set(t246631, NM(2434), t246634, SITE(159474)); t246634; });
(void)({ const Value t246638 = v_98302; set(self, NM(1198), t246638, SITE(159475)); t246638; });
(void)({ const double t246639 = 0.0; set(self, NM(854), Value(t246639), SITE(159476)); t246639; });
}
}
if (((((!truthy(red_98304) || less(gas_98305, Value(0.05), 1)) || less(cruise_98307, Value(0.0), 1)) || less(v_98302, Value((-0.2)), 0)) || (less(foot8_98306, Value(0.05), 1) && !truthy(get(self, NM(101), SITE(159477)))))) {
{
(void)({ const bool t246640 = false; set(self, NM(101), Value(t246640), SITE(159478)); t246640; });
(void)({ const double t246641 = 0.0; set(self, NM(96), Value(t246641), SITE(159479)); t246641; });
return null;
}
}
double dv2_98314 = Jmax(0.0, (num(v_98302) - num(get(red_98304, NM(167), SITE(159480))))); double need3_98315 = ((dv2_98314 * dv2_98314) / (2.0 * Jmax(0.4, num(get(red_98304, NM(217), SITE(159481))))));
if (!truthy(get(self, NM(101), SITE(159482)))) {
{
if (((((need3_98315 < 1.0) || (need3_98315 > 5.0)) || less(get(red_98304, NM(217), SITE(159483)), Value(1.0), 0)) || less(v_98302, Value(1.0), 0))) {
return null;
}
(void)({ const bool t246642 = true; set(self, NM(101), Value(t246642), SITE(159484)); t246642; });
(void)({ const double t246643 = 0.0; set(self, NM(96), Value(t246643), SITE(159485)); t246643; });
}
}
if (less(v_98302, Value(0.15), 0)) {
(void)({ const double t246644 = 0.35; set(self, NM(96), Value(t246644), SITE(159486)); t246644; });
} else {
{
double want_98317 = Jmin(4.5, ((less(get(red_98304, NM(217), SITE(159487)), Value(1.5), 0) && less(v_98302, Value(2.0), 0)) ? 1.6 : need3_98315));
(void)({ const Value t246648 = ({ const Value t246645[] = {({ Value t246647 = get(self, NM(96), SITE(159488)); add(t246647, Value((num(({ const Value t246646[] = {Value(((want_98317 - num(get(self, NM(2434), SITE(159489)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp24_4508, undefined, t246646, uint32_t(3)); })) * num(dt_98303)))); }), Value(0.0), Value(0.7)}; call(G.clamp24_4508, undefined, t246645, uint32_t(3)); }); set(self, NM(96), t246648, SITE(159490)); t246648; });
}
}
Value act5_98316 = Value(array());
if (truthy(({ const Value t246653 = ({ const Value t246651 = ({ const Value t246650 = ({ const Value t246649 = box10_98308; !truthy(t246649) ? t246649 : Value(less(gear_98309, Value(1.0), 1)); }); !truthy(t246650) ? t246650 : Value(!truthy(shifting_98313)); }); !truthy(t246651) ? t246651 : Value(less(get(self, NM(122), SITE(159491)), Value(0.45), 1)); }); !truthy(t246653) ? t246653 : Value(less(rpm_98310, Value(({ double t246652 = (num(idle5_98311) * 1.7); Jmax(t246652, (num(redline_98312) * 0.24)); })), 0)); }))) {
{
(void)({ const double t246654 = 0.0; set(self, NM(122), Value(t246654), SITE(159492)); t246654; });
(void)({ const Value t246655 = act5_98316; ({ const Value t246656[] = {TX(2717)}; invoke(t246655, NM(2), SITE(159493), t246656, uint32_t(1)); }); });
}
}
return ({ const Value t246657 = made(SHAPE(2397), {get(self, NM(96), SITE(159494)), Value(0.0), Value(true), act5_98316}); set(self, NM(922), t246657, SITE(159495)); t246657; });
}
// warm 149476
Value w17379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3514), SITE(160127)))) {
(void)({ const Value t247190 = ({ const Value t247188 = global(NM(2945), SITE(160128)); ({ const Value t247189[] = {G.ride_exports_4014}; invoke(t247188, NM(2946), SITE(160129), t247189, uint32_t(1)); }); }); ({ const Value t247191[] = {Value(function(w17380, "", 1, {self}, 2)), Value(function(w17381, "", 0, {}, 2))}; invoke(t247190, NM(1217), SITE(160130), t247191, uint32_t(2)); }); });
}
return undefined;
}
// draw 150337
Value w17476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98845 = c[0]; 
Value c2_98846 = get(self, NM(128), SITE(161762)); Value x_98847 = get(self, NM(7), SITE(161763)); Value w_98848 = get(c2_98846, NM(3509), SITE(161764)); Value h4_98849 = get(c2_98846, NM(3555), SITE(161765)); double d_98850 = Jmin(3.0, num(({ const Value t248546 = global(NM(1110), SITE(161766)); truthy(t248546) ? t248546 : Value(1.0); })));
if ((!truthy(w_98848) || !truthy(h4_98849))) {
return undefined;
}
double W8_98851 = Jround((num(w_98848) * d_98850)); double H6_98852 = Jround((num(h4_98849) * d_98850));
if ((!equal(get(c2_98846, NM(27), SITE(161767)), Value(W8_98851)) || !equal(get(c2_98846, NM(40), SITE(161768)), Value(H6_98852)))) {
{
(void)({ const double t248547 = W8_98851; set(c2_98846, NM(27), Value(t248547), SITE(161769)); t248547; });
(void)({ const double t248548 = H6_98852; set(c2_98846, NM(40), Value(t248548), SITE(161770)); t248548; });
}
}
Value m3_98853 = f4800(t_98845); double S37_98854 = ({ double t248549 = (num(w_98848) / 128.0); Jmin(t248549, (num(h4_98849) / 172.0)); });
(void)({ const Value t248550 = x_98847; ({ const Value t248551[] = {Value(d_98850), Value(0.0), Value(0.0), Value(d_98850), Value(0.0), Value(0.0)}; invoke(t248550, NM(1037), SITE(161771), t248551, uint32_t(6)); }); });
(void)({ const Value t248552 = x_98847; ({ const Value t248553[] = {Value(0.0), Value(0.0), w_98848, h4_98849}; invoke(t248552, NM(1768), SITE(161772), t248553, uint32_t(4)); }); });
(void)({ const Value t248554 = x_98847; ({ const Value t248555[] = {Value((num(w_98848) / 2.0)), Value(((num(h4_98849) / 2.0) + (4.0 * S37_98854)))}; invoke(t248554, NM(180), SITE(161773), t248555, uint32_t(2)); }); });
(void)({ const Value t248556 = x_98847; ({ const Value t248557[] = {Value(S37_98854), Value(S37_98854)}; invoke(t248556, NM(155), SITE(161774), t248557, uint32_t(2)); }); });
for (Walk t248558(listed({Value((-1.0)), Value(1.0)})); t248558.next();) { Value s2_98869 = t248558.now();
{
bool on13_98870 = equal(get(m3_98853, NM(84), SITE(161775)), s2_98869);
(void)({ const Value t248559 = (on13_98870 ? TX(14309) : TX(14310)); set(x_98847, NM(158), t248559, SITE(161776)); t248559; });
(void)({ const double t248560 = 3.0; set(x_98847, NM(162), Value(t248560), SITE(161777)); t248560; });
(void)({ const Value t248561 = TX(82); set(x_98847, NM(157), t248561, SITE(161778)); t248561; });
(void)({ const Value t248562 = TX(82); set(x_98847, NM(156), t248562, SITE(161779)); t248562; });
double a0_98871 = (((-M_PI) / 2.0) + (num(s2_98869) * 0.22)); double a1_98872 = (((-M_PI) / 2.0) + (num(s2_98869) * 0.74)); double r_98873 = 82.0;
(void)({ const Value t248563 = x_98847; invoke(t248563, NM(159), SITE(161780), nullptr, uint32_t(0)); });
(void)({ const Value t248564 = x_98847; ({ const Value t248565[] = {Value(0.0), Value(0.0), Value(r_98873), Value(a0_98871), Value(a1_98872), Value(less(s2_98869, Value(0.0), 0))}; invoke(t248564, NM(175), SITE(161781), t248565, uint32_t(6)); }); });
(void)({ const Value t248566 = x_98847; invoke(t248566, NM(163), SITE(161782), nullptr, uint32_t(0)); });
double ex_98874 = (std::cos(a1_98872) * r_98873); double ey_98875 = (std::sin(a1_98872) * r_98873); double ux_98876 = ((-std::sin(a1_98872)) * num(s2_98869)); double uy_98877 = (std::cos(a1_98872) * num(s2_98869));
(void)({ const Value t248567 = x_98847; invoke(t248567, NM(159), SITE(161783), nullptr, uint32_t(0)); });
(void)({ const Value t248568 = x_98847; ({ const Value t248569[] = {Value(((ex_98874 - (ux_98876 * 8.0)) - (uy_98877 * 6.0))), Value(((ey_98875 - (uy_98877 * 8.0)) + (ux_98876 * 6.0)))}; invoke(t248568, NM(166), SITE(161784), t248569, uint32_t(2)); }); });
(void)({ const Value t248570 = x_98847; ({ const Value t248571[] = {Value(ex_98874), Value(ey_98875)}; invoke(t248570, NM(165), SITE(161785), t248571, uint32_t(2)); }); });
(void)({ const Value t248572 = x_98847; ({ const Value t248573[] = {Value(((ex_98874 - (ux_98876 * 8.0)) + (uy_98877 * 6.0))), Value(((ey_98875 - (uy_98877 * 8.0)) - (ux_98876 * 6.0)))}; invoke(t248572, NM(165), SITE(161786), t248573, uint32_t(2)); }); });
(void)({ const Value t248574 = x_98847; invoke(t248574, NM(163), SITE(161787), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t248575 = x_98847; ({ const Value t248576[] = {Value(((num(get(m3_98853, NM(363), SITE(161788))) * M_PI) / 180.0))}; invoke(t248575, NM(553), SITE(161789), t248576, uint32_t(1)); }); });
double pw_98855 = 66.0; double ph_98856 = 132.0;
(void)({ const Value t248577 = TX(14311); set(x_98847, NM(25), t248577, SITE(161790)); t248577; });
(void)f17477(4.5, 9.0, x_98847, pw_98855, ph_98856);
(void)({ const Value t248578 = x_98847; invoke(t248578, NM(161), SITE(161791), nullptr, uint32_t(0)); });
(void)({ const Value t248579 = TX(5778); set(x_98847, NM(25), t248579, SITE(161792)); t248579; });
(void)f17477(3.0, 9.0, x_98847, pw_98855, ph_98856);
(void)({ const Value t248580 = x_98847; invoke(t248580, NM(161), SITE(161793), nullptr, uint32_t(0)); });
(void)({ const Value t248581 = x_98847; invoke(t248581, NM(31), SITE(161794), nullptr, uint32_t(0)); });
(void)f17477(0.0, 9.0, x_98847, pw_98855, ph_98856);
(void)({ const Value t248582 = x_98847; invoke(t248582, NM(290), SITE(161795), nullptr, uint32_t(0)); });
double top2_98858 = (-22.0); double foot8_98859 = (ph_98856 / 2.0);
Value g_98863 = ({ const Value t248583 = x_98847; ({ const Value t248584[] = {Value(0.0), Value(((-ph_98856) / 2.0)), Value(0.0), Value(top2_98858)}; invoke(t248583, NM(265), SITE(161796), t248584, uint32_t(4)); }); });
(void)({ const Value t248585 = g_98863; ({ const Value t248586[] = {Value(0.0), TX(14312)}; invoke(t248585, NM(43), SITE(161797), t248586, uint32_t(2)); }); });
(void)({ const Value t248587 = g_98863; ({ const Value t248588[] = {Value(1.0), TX(14313)}; invoke(t248587, NM(43), SITE(161798), t248588, uint32_t(2)); }); });
(void)({ const Value t248589 = g_98863; set(x_98847, NM(25), t248589, SITE(161799)); t248589; });
(void)({ const Value t248590 = x_98847; ({ const Value t248591[] = {Value(((-pw_98855) / 2.0)), Value(((-ph_98856) / 2.0)), Value(pw_98855), Value((((ph_98856 / 2.0) + top2_98858) + 1.0))}; invoke(t248590, NM(44), SITE(161800), t248591, uint32_t(4)); }); });
(void)({ const Value t248592 = TX(14314); set(x_98847, NM(25), t248592, SITE(161801)); t248592; });
(void)({ const Value t248593 = x_98847; ({ const Value t248594[] = {Value(((-pw_98855) / 2.0)), Value(top2_98858), Value(pw_98855), Value((foot8_98859 - top2_98858))}; invoke(t248593, NM(44), SITE(161802), t248594, uint32_t(4)); }); });
(void)({ const Value t248595 = TX(14315); set(x_98847, NM(25), t248595, SITE(161803)); t248595; });
(void)({ const Value t248596 = x_98847; invoke(t248596, NM(159), SITE(161804), nullptr, uint32_t(0)); });
(void)({ const Value t248597 = x_98847; ({ const Value t248598[] = {Value(((-pw_98855) / 2.0)), Value((top2_98858 + 1.0))}; invoke(t248597, NM(166), SITE(161805), t248598, uint32_t(2)); }); });
{ double i_98884 = 0.0;
for (; (i_98884 <= 12.0); (i_98884 = (i_98884 + 1.0))) {
(void)({ const Value t248600 = x_98847; ({ const Value t248601[] = {Value((((-pw_98855) / 2.0) + ((i_98884 * pw_98855) / 12.0))), Value(({ double t248602 = ((top2_98858 - 3.0) - (2.4 * std::sin(((i_98884 * 1.3) + 0.6)))); (t248602 - (1.6 * std::sin((i_98884 * 2.9)))); }))}; invoke(t248600, NM(165), SITE(161806), t248601, uint32_t(2)); }); });
} }
(void)({ const Value t248603 = x_98847; ({ const Value t248604[] = {Value((pw_98855 / 2.0)), Value((top2_98858 + 1.0))}; invoke(t248603, NM(165), SITE(161807), t248604, uint32_t(2)); }); });
(void)({ const Value t248605 = x_98847; invoke(t248605, NM(161), SITE(161808), nullptr, uint32_t(0)); });
(void)({ const Value t248606 = TX(14316); set(x_98847, NM(25), t248606, SITE(161809)); t248606; });
(void)({ const Value t248607 = x_98847; invoke(t248607, NM(159), SITE(161810), nullptr, uint32_t(0)); });
(void)({ const Value t248608 = x_98847; ({ const Value t248609[] = {Value(f17479(Value(0.0), 0.0, m3_98853)), Value(top2_98858)}; invoke(t248608, NM(166), SITE(161811), t248609, uint32_t(2)); }); });
(void)({ const Value t248610 = x_98847; ({ const Value t248611[] = {Value(f17479(Value(1.0), 0.0, m3_98853)), Value(top2_98858)}; invoke(t248610, NM(165), SITE(161812), t248611, uint32_t(2)); }); });
(void)({ const Value t248612 = x_98847; ({ const Value t248613[] = {Value(f17479(Value(1.0), 1.0, m3_98853)), Value(foot8_98859)}; invoke(t248612, NM(165), SITE(161813), t248613, uint32_t(2)); }); });
(void)({ const Value t248614 = x_98847; ({ const Value t248615[] = {Value(f17479(Value(0.0), 1.0, m3_98853)), Value(foot8_98859)}; invoke(t248614, NM(165), SITE(161814), t248615, uint32_t(2)); }); });
(void)({ const Value t248616 = x_98847; invoke(t248616, NM(161), SITE(161815), nullptr, uint32_t(0)); });
(void)({ const Value t248617 = TX(14317); set(x_98847, NM(25), t248617, SITE(161816)); t248617; });
for (Walk t248618(listed({Value(0.02), Value(0.98)})); t248618.next();) { Value u_98885 = t248618.now();
{
(void)({ const Value t248619 = x_98847; invoke(t248619, NM(159), SITE(161817), nullptr, uint32_t(0)); });
(void)({ const Value t248620 = x_98847; ({ const Value t248621[] = {Value(f17479(u_98885, 0.0, m3_98853)), Value(top2_98858)}; invoke(t248620, NM(166), SITE(161818), t248621, uint32_t(2)); }); });
(void)({ const Value t248622 = x_98847; ({ const Value t248623[] = {Value(f17479(add(u_98885, Value(0.022)), 0.0, m3_98853)), Value(top2_98858)}; invoke(t248622, NM(165), SITE(161819), t248623, uint32_t(2)); }); });
(void)({ const Value t248624 = x_98847; ({ const Value t248625[] = {Value(f17479(add(u_98885, Value(0.022)), 1.0, m3_98853)), Value(foot8_98859)}; invoke(t248624, NM(165), SITE(161820), t248625, uint32_t(2)); }); });
(void)({ const Value t248626 = x_98847; ({ const Value t248627[] = {Value(f17479(u_98885, 1.0, m3_98853)), Value(foot8_98859)}; invoke(t248626, NM(165), SITE(161821), t248627, uint32_t(2)); }); });
(void)({ const Value t248628 = x_98847; invoke(t248628, NM(161), SITE(161822), nullptr, uint32_t(0)); });
}
}
{ double i_98886 = 0.0;
for (; (i_98886 < 7.0); (i_98886 = (i_98886 + 1.0))) {
{
double z_98887 = ({ double t248630 = (i_98886 + 1.0); (t248630 - Jmod((num(t_98845) * 1.9), 1.0)); }); double a2_98888 = (1.0 / (1.0 + (z_98887 * 1.15))); double b_98889 = (1.0 / (1.0 + ((z_98887 + 0.42) * 1.15)));
if ((a2_98888 <= 0.0)) {
continue;
}
double v0_98890 = Jmin(1.0, (a2_98888 * 1.32)); double v1_98891 = Jmin(1.0, (b_98889 * 1.32));
if ((v0_98890 <= v1_98891)) {
continue;
}
(void)({ const Value t248631 = x_98847; invoke(t248631, NM(159), SITE(161823), nullptr, uint32_t(0)); });
(void)({ const Value t248632 = x_98847; ({ const Value t248633[] = {Value(f17479(Value(0.489), v1_98891, m3_98853)), f17480(v1_98891, top2_98858, foot8_98859)}; invoke(t248632, NM(166), SITE(161824), t248633, uint32_t(2)); }); });
(void)({ const Value t248634 = x_98847; ({ const Value t248635[] = {Value(f17479(Value(0.511), v1_98891, m3_98853)), f17480(v1_98891, top2_98858, foot8_98859)}; invoke(t248634, NM(165), SITE(161825), t248635, uint32_t(2)); }); });
(void)({ const Value t248636 = x_98847; ({ const Value t248637[] = {Value(f17479(Value(0.511), v0_98890, m3_98853)), f17480(v0_98890, top2_98858, foot8_98859)}; invoke(t248636, NM(165), SITE(161826), t248637, uint32_t(2)); }); });
(void)({ const Value t248638 = x_98847; ({ const Value t248639[] = {Value(f17479(Value(0.489), v0_98890, m3_98853)), f17480(v0_98890, top2_98858, foot8_98859)}; invoke(t248638, NM(165), SITE(161827), t248639, uint32_t(2)); }); });
(void)({ const Value t248640 = x_98847; invoke(t248640, NM(161), SITE(161828), nullptr, uint32_t(0)); });
}
} }
double v_98864 = 0.72; double cw_98865 = 25.0; double cx_98866 = f17479(Value((0.28 + (0.44 * num(get(m3_98853, NM(519), SITE(161829)))))), v_98864, m3_98853); Value cy_98867 = f17480(v_98864, top2_98858, foot8_98859); double lean5_98868 = (num(({ double t248647 = ({ double t248645 = ({ Value t248643 = ({ const Value t248641[] = {Value(1.15), Value(1.6), Value(Jmod(num(t_98845), G.ROUND_4541))}; call(G.ease12_4539, undefined, t248641, uint32_t(3)); }); (num(t248643) - num(({ const Value t248642[] = {Value(1.6), Value(2.05), Value(Jmod(num(t_98845), G.ROUND_4541))}; call(G.ease12_4539, undefined, t248642, uint32_t(3)); }))); }); (t248645 - num(({ const Value t248644[] = {Value(4.65), Value(5.1), Value(Jmod(num(t_98845), G.ROUND_4541))}; call(G.ease12_4539, undefined, t248644, uint32_t(3)); }))); }); add(Value(t248647), ({ const Value t248646[] = {Value(5.1), Value(5.55), Value(Jmod(num(t_98845), G.ROUND_4541))}; call(G.ease12_4539, undefined, t248646, uint32_t(3)); })); })) * 0.06);
(void)({ const Value t248648 = x_98847; ({ const Value t248649[] = {Value(cx_98866), cy_98867}; invoke(t248648, NM(180), SITE(161830), t248649, uint32_t(2)); }); });
(void)({ const Value t248650 = TX(6395); set(x_98847, NM(25), t248650, SITE(161831)); t248650; });
(void)({ const Value t248651 = x_98847; invoke(t248651, NM(159), SITE(161832), nullptr, uint32_t(0)); });
(void)({ const Value t248652 = x_98847; ({ const Value t248653[] = {Value(0.0), Value(0.5), Value((cw_98865 * 0.56)), Value(2.2), Value(0.0), Value(0.0), Value(G.TAU67_4538)}; invoke(t248652, NM(160), SITE(161833), t248653, uint32_t(7)); }); });
(void)({ const Value t248654 = x_98847; invoke(t248654, NM(161), SITE(161834), nullptr, uint32_t(0)); });
(void)({ const Value t248655 = x_98847; ({ const Value t248656[] = {Value((-lean5_98868))}; invoke(t248655, NM(553), SITE(161835), t248656, uint32_t(1)); }); });
(void)({ const Value t248657 = TX(5175); set(x_98847, NM(25), t248657, SITE(161836)); t248657; });
(void)({ const Value t248658 = x_98847; ({ const Value t248659[] = {Value(((-cw_98865) * 0.47)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t248658, NM(44), SITE(161837), t248659, uint32_t(4)); }); });
(void)({ const Value t248660 = x_98847; ({ const Value t248661[] = {Value(((cw_98865 * 0.47) - 5.0)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t248660, NM(44), SITE(161838), t248661, uint32_t(4)); }); });
(void)({ const Value t248662 = TX(14318); set(x_98847, NM(25), t248662, SITE(161839)); t248662; });
(void)({ const Value t248663 = x_98847; invoke(t248663, NM(159), SITE(161840), nullptr, uint32_t(0)); });
(void)({ const Value t248664 = x_98847; ({ const Value t248665[] = {Value(((-cw_98865) / 2.0)), Value((-12.0)), Value(cw_98865), Value(9.4), Value(2.4)}; invoke(t248664, NM(1505), SITE(161841), t248665, uint32_t(5)); }); });
(void)({ const Value t248666 = x_98847; invoke(t248666, NM(161), SITE(161842), nullptr, uint32_t(0)); });
(void)({ const Value t248667 = x_98847; invoke(t248667, NM(159), SITE(161843), nullptr, uint32_t(0)); });
(void)({ const Value t248668 = x_98847; ({ const Value t248669[] = {Value(((-cw_98865) * 0.38)), Value((-11.5))}; invoke(t248668, NM(166), SITE(161844), t248669, uint32_t(2)); }); });
(void)({ const Value t248670 = x_98847; ({ const Value t248671[] = {Value(((-cw_98865) * 0.27)), Value((-18.4))}; invoke(t248670, NM(165), SITE(161845), t248671, uint32_t(2)); }); });
(void)({ const Value t248672 = x_98847; ({ const Value t248673[] = {Value((cw_98865 * 0.27)), Value((-18.4))}; invoke(t248672, NM(165), SITE(161846), t248673, uint32_t(2)); }); });
(void)({ const Value t248674 = x_98847; ({ const Value t248675[] = {Value((cw_98865 * 0.38)), Value((-11.5))}; invoke(t248674, NM(165), SITE(161847), t248675, uint32_t(2)); }); });
(void)({ const Value t248676 = x_98847; invoke(t248676, NM(161), SITE(161848), nullptr, uint32_t(0)); });
(void)({ const Value t248677 = TX(14319); set(x_98847, NM(25), t248677, SITE(161849)); t248677; });
(void)({ const Value t248678 = x_98847; invoke(t248678, NM(159), SITE(161850), nullptr, uint32_t(0)); });
(void)({ const Value t248679 = x_98847; ({ const Value t248680[] = {Value(((-cw_98865) * 0.31)), Value((-12.0))}; invoke(t248679, NM(166), SITE(161851), t248680, uint32_t(2)); }); });
(void)({ const Value t248681 = x_98847; ({ const Value t248682[] = {Value(((-cw_98865) * 0.235)), Value((-17.3))}; invoke(t248681, NM(165), SITE(161852), t248682, uint32_t(2)); }); });
(void)({ const Value t248683 = x_98847; ({ const Value t248684[] = {Value((cw_98865 * 0.235)), Value((-17.3))}; invoke(t248683, NM(165), SITE(161853), t248684, uint32_t(2)); }); });
(void)({ const Value t248685 = x_98847; ({ const Value t248686[] = {Value((cw_98865 * 0.31)), Value((-12.0))}; invoke(t248685, NM(165), SITE(161854), t248686, uint32_t(2)); }); });
(void)({ const Value t248687 = x_98847; invoke(t248687, NM(161), SITE(161855), nullptr, uint32_t(0)); });
(void)({ const Value t248688 = TX(14320); set(x_98847, NM(25), t248688, SITE(161856)); t248688; });
(void)({ const Value t248689 = x_98847; ({ const Value t248690[] = {Value((((-cw_98865) / 2.0) + 1.0)), Value((-5.6)), Value((cw_98865 - 2.0)), Value(2.6)}; invoke(t248689, NM(44), SITE(161857), t248690, uint32_t(4)); }); });
(void)({ const Value t248691 = TX(14321); set(x_98847, NM(25), t248691, SITE(161858)); t248691; });
(void)({ const Value t248692 = x_98847; ({ const Value t248693[] = {Value(((-cw_98865) * 0.46)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t248692, NM(44), SITE(161859), t248693, uint32_t(4)); }); });
(void)({ const Value t248694 = x_98847; ({ const Value t248695[] = {Value(((cw_98865 * 0.46) - 5.4)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t248694, NM(44), SITE(161860), t248695, uint32_t(4)); }); });
(void)({ const Value t248696 = TX(14322); set(x_98847, NM(25), t248696, SITE(161861)); t248696; });
(void)({ const Value t248697 = x_98847; ({ const Value t248698[] = {Value((-3.0)), Value((-8.6)), Value(6.0), Value(2.0)}; invoke(t248697, NM(44), SITE(161862), t248698, uint32_t(4)); }); });
(void)({ const Value t248699 = x_98847; invoke(t248699, NM(38), SITE(161863), nullptr, uint32_t(0)); });
return undefined;
}
// function 150470
Value w17482(const Call& c) { (void)c;     Value a2_98893 = c[0]; 
return listed({element(a2_98893, 0.0), element(a2_98893, 2.0)});
}
// function 150567
Value w17503(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_98926 = c.fn->held_()[0]; const Value p_98924 = c.fn->held_()[1];  Value q2_98934 = c[0]; 
return Value((f17501(q2_98934, p_98924) && ({ Value t248911 = ({ const Value t248909 = self; ({ const Value t248910[] = {p_98924, q2_98934}; invoke(t248909, NM(1628), SITE(162041), t248910, uint32_t(2)); }); }); less(t248911, Value(G.ON_4554), 1); })));
}
// function 150671
Value w17515(const Call& c) { (void)c;      
return undefined;
}
// lines 151861
Value w17671(const Call& c) { (void)c;      
return listed({listed({TX(2453), TX(14408), TX(162)}), listed({TX(2), TX(14845)}), listed({TX(2453), TX(14846), TX(6400)})});
}
// none 151873
Value w17676(const Call& c) { (void)c;      
return TX(14854);
}
// ask 151882
Value w17680(const Call& c) { (void)c;      
return listed({TX(14859), listed({listed({TX(14860), TX(14861), TX(14862)}), listed({TX(3224), TX(14863), TX(14593)})})});
}
// none 152049
Value w17724(const Call& c) { (void)c;     Value x_99201 = c[0]; Value D9_99202 = c[1]; 
(void)({ const Value t249267 = TX(2956); set(get(get(x_99201, NM(77), SITE(162436)), NM(1978), SITE(162437)), NM(75), t249267, SITE(162438)); t249267; });
(void)({ const double t249268 = 1.0; set(get(x_99201, NM(181), SITE(162439)), NM(1996), Value(t249268), SITE(162440)); t249268; });
(void)({ const Value t249269 = D9_99202; ({ const Value t249270[] = {get(x_99201, NM(77), SITE(162441))}; invoke(t249269, NM(2499), SITE(162442), t249270, uint32_t(1)); }); });
return TX(15066);
}
// tease 152128
Value w17742(const Call& c) { (void)c;      
return TX(15122);
}
// he 152787
Value w17867(const Call& c) { (void)c;     Value r_99390 = c[0]; 
return (equal(get(r_99390, NM(3869), SITE(162689)), TX(1346)) ? TX(15334) : TX(15335));
}
// coatFor 152882
Value w17887(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_99426 = c[0]; Value i_99427 = c[1]; Value id_99428 = c[2]; 
Value q2_99429 = ({ const Value t249528[] = {seed2_99426, id_99428, Value(1.0)}; call(G.die_4687, undefined, t249528, uint32_t(3)); }); Value r_99430 = ({ const Value t249529[] = {seed2_99426, id_99428, Value(2.0)}; call(G.die_4687, undefined, t249529, uint32_t(3)); }); Value l_99431 = ({ const Value t249533 = ({ Value t249531; t249531 = ({ const Value t249532 = element(G.PAINTS_1255, i_99427); if (t249532.none()) goto L249530; lengthOf(t249532, SITE(162730)); }); L249530: t249531; }); truthy(t249533) ? t249533 : Value(1.0); });
return (less(q2_99429, Value(0.86), 0) ? Value(std::floor(({ double t249534 = (((num(r_99430) * num(r_99430)) * 0.55) * num(l_99431)); (t249534 + ((num(r_99430) * 0.45) * num(l_99431))); }))) : (less(q2_99429, Value(0.97), 0) ? get(({ Value t249535 = G.PLAIN3_1260; element(t249535, std::floor((num(r_99430) * num(lengthOf(G.PLAIN3_1260, SITE(162731)))))); }), NM(128), SITE(162732)) : (less(r_99430, Value(0.7), 0) ? TX(2751) : TX(15337))));
}
// beats 153017
Value w17927(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99511 = c[0]; Value x_99512 = c[1]; Value y_99513 = c[2]; Value bracket_99514 = c[3]; 
return (truthy(get(({ const Value t249693[] = {({ const Value t249694[] = {s2_99511, x_99512, Value(2.0), made(SHAPE(2458), {bracket_99514})}; call(G.theirRun_6768, undefined, t249694, uint32_t(4)); }), ({ const Value t249695[] = {s2_99511, y_99513, Value(2.0), made(SHAPE(2458), {bracket_99514})}; call(G.theirRun_6768, undefined, t249695, uint32_t(4)); }), made(SHAPE(2458), {bracket_99514})}; call(G.decide_6767, undefined, t249693, uint32_t(3)); }), NM(269), SITE(162851))) ? x_99512 : y_99513);
}
// function 153066
Value w17942(const Call& c) { (void)c;   const Value car3_99539 = c.fn->held_()[0];  Value l_99540 = c[0]; 
return Value(({ Value t249748 = ({ const Value t249747 = get(car3_99539, NM(1967), SITE(162878)); truthy(t249747) ? t249747 : Value(0.0); }); less(t249748, get(l_99540, NM(53), SITE(162879)), 3); }));
}
// function 153328
Value w17975(const Call& c) { (void)c;     Value q2_99588 = c[0]; 
return Value(!equal(get(q2_99588, NM(135), SITE(162956)), TX(1285)));
}
// function 153509
Value w18034(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99654 = c.fn->held_()[0];  Value c2_99655 = c[0]; 
return ({ const Value t249968 = ({ const Value t249967 = ({ const Value t249966 = ({ const Value t249964[] = {s2_99654, c2_99655}; call(G.fit_4778, undefined, t249964, uint32_t(2)); }); !truthy(t249966) ? t249966 : Value(!equal(get(({ Value t249965 = G.CARS4_4610; element(t249965, get(c2_99655, NM(110), SITE(163051))); }), NM(56), SITE(163052)), TX(1159))); }); !truthy(t249967) ? t249967 : Value(less(get(get(c2_99655, NM(1693), SITE(163053)), NM(12), SITE(163054)), Value(35.0), 1)); }); !truthy(t249968) ? t249968 : Value(less(get(c2_99655, NM(1913), SITE(163055)), Value(30.0), 1)); });
}
// function 153674
Value w18100(const Call& c) { (void)c;   const Value id_99716 = c.fn->held_()[0];  Value x_99722 = c[0]; 
return Value(({ Value t250119 = get(x_99722, NM(49), SITE(163174)); equal(t250119, Value(num(id_99716))); }));
}
// runin 154000
Value w18137(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99861 = c[0]; Value id_99862 = c[1]; 
(void)({ const Value t250667[] = {s2_99861}; call(G.free2_4787, undefined, t250667, uint32_t(1)); });
Value c2_99863 = ({ const Value t250668[] = {s2_99861, id_99862}; call(G.own7_4714, undefined, t250668, uint32_t(2)); });
(void)({ const Value t250669[] = {Value(!truthy(({ Value t250671; t250671 = ({ const Value t250672 = c2_99863; if (t250672.none()) goto L250670; get(t250672, NM(1923), SITE(163552)); }); L250670: t250671; }))), TX(15507)}; call(G.need2_4786, undefined, t250669, uint32_t(2)); });
(void)({ const Value t250673[] = {({ const Value t250676 = ({ const Value t250675 = c2_99863; !truthy(t250675) ? t250675 : ({ const Value t250674[] = {s2_99861, c2_99863}; call(G.ready6_4711, undefined, t250674, uint32_t(2)); }); }); !truthy(t250676) ? t250676 : Value(less(get(c2_99863, NM(1498), SITE(163553)), Value(800.0), 0)); }), TX(15507)}; call(G.need2_4786, undefined, t250673, uint32_t(2)); });
(void)({ const Value t250677[] = {s2_99861, Value(G.RUNIN_4662)}; call(G.cash_4789, undefined, t250677, uint32_t(2)); });
(void)({ const Value t250678[] = {s2_99861}; call(G.evening_4788, undefined, t250678, uint32_t(1)); });
(void)({ const Value t250679 = c2_99863; const Value t250681 = get(t250679, NM(1498), SITE(163554)); const Value t250682 = add(t250681, Value(270.0)); set(t250679, NM(1498), t250682, SITE(163555)); t250682; });
if (truthy(get(c2_99863, NM(1927), SITE(163556)))) {
(void)({ const Value t250683 = c2_99863; const Value t250685 = get(t250683, NM(1927), SITE(163557)); const Value t250686 = add(t250685, Value(270.0)); set(t250683, NM(1927), t250686, SITE(163558)); t250686; });
}
(void)({ const Value t250687[] = {c2_99863, Value(0.05)}; call(G.learn_4732, undefined, t250687, uint32_t(2)); });
(void)f4979(s2_99861, Value((-G.RUNIN_4662)), TX(40));
if (less(get(c2_99863, NM(1498), SITE(163559)), Value(800.0), 3)) {
{
(void)({ const double t250688 = 9999.0; set(c2_99863, NM(1498), Value(t250688), SITE(163560)); t250688; });
(void)({ const Value t250689[] = {s2_99861, glue({({ const Value t250690[] = {get(c2_99863, NM(110), SITE(163561))}; call(G.The_4621, undefined, t250690, uint32_t(1)); }), TX(15508), ({ const Value t250691[] = {s2_99861, TX(4456), listed({TX(15509), TX(15510), TX(15511)})}; call(G.say2_4608, undefined, t250691, uint32_t(3)); })}), TX(2779)}; call(G.note_4676, undefined, t250689, uint32_t(3)); });
}
}
return undefined;
}
// skyAt 154483
Value w18201(const Call& c) { Globals& G = *now_; (void)c;     Value e_100006 = c[0]; 
Value k_100007 = get(e_100006, NM(321), SITE(164052));
return ({ const Value t251276 = k_100007; !truthy(t251276) ? t251276 : made(SHAPE(534), {(truthy(get(e_100006, NM(488), SITE(164054))) ? TX(6934) : get(k_100007, NM(4), SITE(164053))), ({ const Value t251272[] = {Value(Jmod(num(({ Value t251275 = get(k_100007, NM(182), SITE(164055)); add(t251275, Value(({ Value t251274 = get(k_100007, NM(397), SITE(164056)); (num(t251274) * num((truthy(get(e_100006, NM(960), SITE(164063))) ? Value(({ double t251273 = Jmax(0.0, (num(get(e_100006, NM(15), SITE(164057))) - 1.0)); (t251273 + (((equal(get(e_100006, NM(1017), SITE(164058)), TX(3018)) && less(get(e_100006, NM(2086), SITE(164059)), Value(1.0), 0)) && !truthy(get(e_100006, NM(1322), SITE(164060)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_100006, NM(1907), SITE(164061)), SITE(164062))))); }))); })), 24.0))}; call(G.r2_4596, undefined, t251272, uint32_t(1)); })}); });
}
// noRoof 154594
Value w18215(const Call& c) { Globals& G = *now_; (void)c;     Value i_100034 = c[0]; 
return ({ const Value t251338 = ({ const Value t251336 = ({ const Value t251330 = listed({TX(3018), TX(1285)}); ({ const Value t251331[] = {({ Value t251333; t251333 = ({ const Value t251334 = element(G.CARS4_4610, i_100034); if (t251334.none()) goto L251332; get(t251334, NM(56), SITE(164101)); }); L251332: t251333; })}; invoke(t251330, NM(277), SITE(164102), t251331, uint32_t(1)); }); }); truthy(t251336) ? t251336 : Value(equal(({ const Value t251335[] = {i_100034}; call(G.bodyOf_87, undefined, t251335, uint32_t(1)); }), Value(15.0))); }); truthy(t251338) ? t251338 : Value(equal(({ const Value t251337[] = {i_100034}; call(G.bodyOf_87, undefined, t251337, uint32_t(1)); }), Value(22.0))); });
}
// NOTYOURS 155349
Value w18233(const Call& c) { (void)c;     Value c2_100078 = c[0]; 
return (equal(get(c2_100078, NM(2082), SITE(164171)), TX(2453)) ? TX(15669) : TX(15670));
}
// function 155591
Value w18272(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100146 = c.fn->held_()[0];  Value o_100157 = c[0]; Value k_100158 = c[1]; 
return ({ const Value t251669[] = {({ const Value t251670[] = {get(o_100157, NM(1503), SITE(164462))}; call(G.cap3_4673, undefined, t251670, uint32_t(1)); }), listed({TX(15728), k_100158}), made(SHAPE(2487), {get(o_100157, NM(632), SITE(164463)), glue({get(o_100157, NM(37), SITE(164464)), TX(15528), get(o_100157, NM(869), SITE(164465)), TX(15729), ({ const Value t251671[] = {Value(({ Value t251672 = get(o_100157, NM(861), SITE(164466)); (num(t251672) - num(get(o_100157, NM(632), SITE(164467)))); }))}; call(G.money_4599, undefined, t251671, uint32_t(1)); }), TX(15730)}), (less(lengthOf(get(s2_100146, NM(1922), SITE(164468)), SITE(164469)), Value(2.0), 3) ? TX(15523) : TX(2))})}; call(G.ch_4856, undefined, t251669, uint32_t(3)); });
}
// function 155667
Value w18307(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100221 = c.fn->held_()[0]; const Value c2_100224 = c.fn->held_()[1];  Value x_100244 = c[0]; 
return ({ const Value t252126[] = {s2_100221, c2_100224, x_100244}; call(G.spell2_4743, undefined, t252126, uint32_t(3)); });
}
// function 155717
Value w18358(const Call& c) { Globals& G = *now_; (void)c;     Value x_100328 = c[0]; 
return get(element(G.GEAR_4715, x_100328), NM(64), SITE(165374));
}
// function 155720
Value w18360(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_100287 = c.fn->held_()[0];  Value k2_100330 = c[0]; 
return ({ const Value t252586[] = {({ const Value t252587[] = {now4_100287, k2_100330}; call(G.ofWorth_4739, undefined, t252587, uint32_t(2)); })}; call(G.money_4599, undefined, t252586, uint32_t(1)); });
}
// function 155755
Value w18378(const Call& c) { (void)c;   const Value id_100366 = c.fn->held_()[0];  Value x_100371 = c[0]; 
return Value(({ Value t252749 = get(x_100371, NM(49), SITE(165555)); equal(t252749, Value(num(id_100366))); }));
}
// open 155839
Value w18427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100445 = c[0]; 
const Value t252936 = get(self, NM(3520), SITE(165745)); needObject(t252936); Value S37_100446 = get(t252936, NM(598), SITE(165746)); Value keepWear2_100447 = get(t252936, NM(3895), SITE(165747)); Value host4_100448 = get(t252936, NM(2187), SITE(165748));
(void)call(keepWear2_100447, undefined, nullptr, uint32_t(0));
(void)({ const Value t252937 = self; invoke(t252937, NM(2098), SITE(165749), nullptr, uint32_t(0)); });
(void)({ const Value t252938 = made(SHAPE(2549), {get(S37_100446, NM(110), SITE(165750)), get(S37_100446, NM(1017), SITE(165751)), get(S37_100446, NM(1335), SITE(165752)), get(S37_100446, NM(2323), SITE(165753)), get(S37_100446, NM(422), SITE(165754)), get(S37_100446, NM(1735), SITE(165755))}); set(self, NM(1377), t252938, SITE(165756)); t252938; });
(void)({ const Value t252940 = ({ Obj* t252939 = object(6); t252939->put(NM(3896), Value(0.0)); t252939->put(NM(2065), Value(0.0)); t252939->put(NM(2064), Value(0.0)); t252939->put(NM(1305), Value(0.0)); t252939->put(NM(115), Value(0.0)); copyInto(t252939, o_100445); Value{t252939}; }); set(S37_100446, NM(1781), t252940, SITE(165757)); t252940; });
(void)({ const Value t252941 = get(get(o_100445, NM(928), SITE(165758)), NM(110), SITE(165759)); set(S37_100446, NM(110), t252941, SITE(165760)); t252941; });
(void)({ const Value t252942 = ({ 0.0; undefined; }); set(S37_100446, NM(2316), t252942, SITE(165761)); t252942; });
(void)({ const Value t252943 = host4_100448; ({ const Value t252944[] = {TX(2662), made(SHAPE(61), {Value(false)})}; invoke(t252943, NM(2313), SITE(165762), t252944, uint32_t(2)); }); });
return undefined;
}
// wear 156051
Value w18453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_100532 = get(get(get(get(self, NM(3520), SITE(166173)), NM(598), SITE(166174)), NM(1781), SITE(166175)), NM(928), SITE(166176));
return listed({get(c2_100532, NM(1834), SITE(166177)), get(c2_100532, NM(1841), SITE(166178)), get(c2_100532, NM(1693), SITE(166179)), get(c2_100532, NM(1915), SITE(166180))});
}
// function 156720
Value w18503(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100634 = c[0]; 
Value d_100635 = ({ const Value t253522[] = {({ const Value t253523 = get(get(c2_100634, NM(77), SITE(166503)), NM(102), SITE(166504)); !t253523.none() ? t253523 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t253522, uint32_t(1)); });
if (truthy(({ const bool t253524 = less(d_100635, Value(0.5), 0); t253524 ? Value(t253524) : get(get(c2_100634, NM(77), SITE(166505)), NM(488), SITE(166506)); }))) {
return undefined;
}
Value x_100636 = get(c2_100634, NM(7), SITE(166507)); Value w_100637 = get(get(get(c2_100634, NM(630), SITE(166508)), NM(53), SITE(166509)), NM(2178), SITE(166510)); Value X02_100638 = ({ const Value t253525 = c2_100634; ({ const Value t253526[] = {add(get(w_100637, NM(7), SITE(166511)), Value(0.1))}; invoke(t253525, NM(83), SITE(166512), t253526, uint32_t(1)); }); }); Value X12_100639 = ({ const Value t253527 = c2_100634; ({ const Value t253528[] = {({ Value t253529 = get(w_100637, NM(7), SITE(166513)); add(t253529, get(w_100637, NM(4), SITE(166514))); })}; invoke(t253527, NM(83), SITE(166515), t253528, uint32_t(1)); }); }); double Y_100640 = ({ Value t253532 = get(get(c2_100634, NM(2201), SITE(166516)), NM(88), SITE(166517)); (num(t253532) - ({ Value t253531 = ({ Value t253530 = get(w_100637, NM(8), SITE(166518)); add(t253530, get(w_100637, NM(182), SITE(166519))); }); (num(t253531) * num(get(get(c2_100634, NM(2201), SITE(166520)), NM(135), SITE(166521)))); })); }); Value k_100641 = get(get(c2_100634, NM(2201), SITE(166522)), NM(135), SITE(166523));
(void)({ const Value t253533 = glue({TX(16194), Value((0.1 * num(d_100635))), TX(21)}); set(x_100636, NM(25), t253533, SITE(166524)); t253533; });
(void)({ const Value t253534 = x_100636; invoke(t253534, NM(159), SITE(166525), nullptr, uint32_t(0)); });
(void)({ const Value t253535 = x_100636; ({ const Value t253536[] = {X02_100638, Value(Y_100640)}; invoke(t253535, NM(166), SITE(166526), t253536, uint32_t(2)); }); });
(void)({ const Value t253537 = x_100636; ({ const Value t253538[] = {X12_100639, Value(Y_100640)}; invoke(t253537, NM(165), SITE(166527), t253538, uint32_t(2)); }); });
(void)({ const Value t253539 = x_100636; ({ const Value t253540[] = {add(X12_100639, Value((1.5 * num(k_100641)))), get(get(c2_100634, NM(2201), SITE(166528)), NM(8), SITE(166529))}; invoke(t253539, NM(165), SITE(166530), t253540, uint32_t(2)); }); });
(void)({ const Value t253541 = x_100636; ({ const Value t253542[] = {add(X02_100638, Value((1.1 * num(k_100641)))), get(get(c2_100634, NM(2201), SITE(166531)), NM(8), SITE(166532))}; invoke(t253541, NM(165), SITE(166533), t253542, uint32_t(2)); }); });
(void)({ const Value t253543 = x_100636; invoke(t253543, NM(164), SITE(166534), nullptr, uint32_t(0)); });
(void)({ const Value t253544 = x_100636; invoke(t253544, NM(161), SITE(166535), nullptr, uint32_t(0)); });
{ double n3_100642 = 0.0;
for (; (n3_100642 < 16.0); (n3_100642 = (n3_100642 + 1.0))) {
{
const Value t253547 = listOf(({ Value t253546 = get(c2_100634, NM(122), SITE(166536)); f59(t253546, Value(0.024), Value(n3_100642), Value(13.0)); })); Value u_100643 = element(t253547, 0.0); Value r_100644 = element(t253547, 1.0); Value a2_100645 = ({ Value t253551 = ({ const Value t253548[] = {X02_100638, add(X12_100639, Value((1.2 * num(k_100641)))), ({ const Value t253549[] = {Value(1.0)}; call(r_100644, undefined, t253549, uint32_t(1)); })}; call(G.mix17_4886, undefined, t253548, uint32_t(3)); }); add(t253551, Value(((std::sin(({ double t253550 = (num(get(c2_100634, NM(122), SITE(166537))) * 0.3); (t253550 + n3_100642); })) * 0.06) * num(k_100641)))); });
(void)({ const Value t253552 = glue({TX(16195), Value((0.5 * std::sin((num(u_100643) * M_PI)))), TX(21)}); set(x_100636, NM(25), t253552, SITE(166538)); t253552; });
(void)({ const Value t253553 = x_100636; ({ const Value t253554[] = {a2_100645, ({ const Value t253555[] = {Value(Y_100640), get(get(c2_100634, NM(2201), SITE(166539)), NM(8), SITE(166540)), u_100643}; call(G.mix17_4886, undefined, t253555, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t253553, NM(44), SITE(166541), t253554, uint32_t(4)); }); });
}
} }
return undefined;
}
// RARE 158623
Value w18817(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_5076;
}
// function 159867
Value w18966(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101673 = c[0]; 
Value q2_101674 = get(get(get(c2_101673, NM(630), SITE(168698)), NM(53), SITE(168699)), NM(3943), SITE(168700));
if (!truthy(q2_101674)) {
return undefined;
}
(void)({ const Value t256262 = get(c2_101673, NM(221), SITE(168701)); ({ const Value t256263[] = {({ const Value t256264 = c2_101673; ({ const Value t256265[] = {add(get(q2_101674, NM(7), SITE(168702)), Value(1.28))}; invoke(t256264, NM(83), SITE(168703), t256265, uint32_t(1)); }); }), Value(({ Value t256267 = get(get(c2_101673, NM(2201), SITE(168704)), NM(88), SITE(168705)); (num(t256267) - ({ double t256266 = (G.HIGH8_5039 - 0.02); (t256266 * num(get(get(c2_101673, NM(2201), SITE(168706)), NM(135), SITE(168707)))); })); })), Value(function(w18967, "", 1, {c2_101673}, 2))}; invoke(t256262, NM(53), SITE(168708), t256263, uint32_t(3)); }); });
return undefined;
}
// function 160308
Value w19044(const Call& c) { (void)c;   const Value day17_101854 = c.fn->held_()[0];  Value p3_101868 = c[0]; 
(void)({ const Value t256861 = p3_101868; ({ const Value t256862[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_101854, Value(0.5), 1) ? TX(16556) : TX(16557)), Value(0.0)}; invoke(t256861, NM(221), SITE(169083), t256862, uint32_t(3)); }); });
(void)({ const Value t256863 = p3_101868; ({ const Value t256864[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4102), Value(0.0)}; invoke(t256863, NM(126), SITE(169084), t256864, uint32_t(6)); }); });
return undefined;
}
// function 160520
Value w19076(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_101951 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_101954 = c[0]; 
(void)({ const Value t257137 = p_101954; ({ const Value t257138[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t257139 = listed({TX(4133), TX(1630), TX(3845), TX(4134), TX(1738)}); element(t257139, Jmod(num(n3_101951->v), 5.0)); }), G.INK13_5082, Value(0.06)}; invoke(t257137, NM(126), SITE(169264), t257138, uint32_t(7)); }); });
(void)({ const Value t257140 = p_101954; ({ const Value t257141[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t257142 = listed({TX(4135), TX(4136), TX(3827)}); element(t257142, Jmod(num(n3_101951->v), 3.0)); }), G.INK13_5082, Value(0.01)}; invoke(t257140, NM(112), SITE(169265), t257141, uint32_t(6)); }); });
(void)({ const Value t257143 = p_101954; ({ const Value t257144[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t257145 = listed({TX(6149), TX(16610), TX(4312)}); element(t257145, Jmod(num(n3_101951->v), 3.0)); }), Value(0.06)}; invoke(t257143, NM(175), SITE(169266), t257144, uint32_t(7)); }); });
if (equal(n3_101951->v, Value(4.0))) {
(void)({ const Value t257146 = p_101954; ({ const Value t257147[] = {Value(0.02), Value(0.54), Value(function(w19077, "", 1, {}, 2))}; invoke(t257146, NM(431), SITE(169267), t257147, uint32_t(3)); }); });
}
return undefined;
}
// X 160965
Value w19150(const Call& c) { (void)c;   const Value V3_102150 = c.fn->held_()[0]; const Value dx_102154 = c.fn->held_()[1];  Value m3_102157 = c[0]; 
return ({ const Value t257586 = V3_102150; ({ const Value t257587[] = {add(m3_102157, dx_102154)}; invoke(t257586, NM(83), SITE(169507), t257587, uint32_t(1)); }); });
}
// function 160985
Value w19153(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102169 = c.fn->held_()[0];  Value p2_102170 = c[0]; 
(void)({ const Value t257605 = p2_102170; ({ const Value t257606[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(7129), G.INK13_5082, Value(0.004)}; invoke(t257605, NM(216), SITE(169514), t257606, uint32_t(7)); }); });
(void)({ const Value t257607 = p2_102170; ({ const Value t257608[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(16658), Value(0.0)}; invoke(t257607, NM(216), SITE(169515), t257608, uint32_t(6)); }); });
{ double n3_102171 = 0.0;
for (; (n3_102171 < 2.0); (n3_102171 = (n3_102171 + 1.0))) {
(void)({ const Value t257610 = p2_102170; ({ const Value t257611[] = {glue({TX(1643), Value(((-0.04) + (n3_102171 * 0.03))), TX(16659)}), Value(0.0), glue({TX(16660), Value((0.45 + (0.2 * std::sin(({ double t257612 = (num(t_102169) * 5.0); (t257612 + n3_102171); }))))), TX(21)}), Value(0.006)}; invoke(t257610, NM(217), SITE(169516), t257611, uint32_t(4)); }); });
} }
return undefined;
}
// whoFor 161882
Value w19191(const Call& c) { (void)c;     Value a2_102280 = c[0]; 
Value w_102281 = ({ Value t257746 = made(SHAPE(2613), {element(a2_102280, 3.0), element(a2_102280, 2.0), element(a2_102280, 3.0), element(a2_102280, 3.0)}); element(t257746, element(a2_102280, 0.0)); });
return (equal(w_102281, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_102281);
}
// on9 162162
Value w19197(const Call& c) { (void)c;     Value t_102290 = c[0]; Value a2_102291 = c[1]; Value b_102292 = c[2]; 
return Value((less(t_102290, a2_102291, 3) && less(t_102290, b_102292, 0)));
}
// function 162205
Value w19207(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102310 = c[0]; 
const Value t257777 = c2_102310; needObject(t257777); Value P14_102311 = get(t257777, NM(630), SITE(169636)); double way3_102312 = Jmod(num(get(c2_102310, NM(115), SITE(169637))), 3.0); Value w_102313 = ({ const Value t257778[] = {TX(2877), get(P14_102311, NM(447), SITE(169638))}; construct(G.Way2_4924, t257778, uint32_t(2)); });
(void)({ const Value t257781 = ({ const Value t257779 = w_102313; ({ const Value t257780[] = {Value(1.0)}; invoke(t257779, NM(641), SITE(169639), t257780, uint32_t(1)); }); }); ({ const Value t257782[] = {TX(988), Value(2.2)}; invoke(t257781, NM(920), SITE(169640), t257782, uint32_t(2)); }); });
Value t1_102314 = get(w_102313, NM(122), SITE(169641));
(void)({ const Value t257785 = ({ const Value t257783 = w_102313; ({ const Value t257784[] = {Value((-1.0))}; invoke(t257783, NM(641), SITE(169642), t257784, uint32_t(1)); }); }); ({ const Value t257786[] = {TX(762), Value(1.6)}; invoke(t257785, NM(920), SITE(169643), t257786, uint32_t(2)); }); });
(void)({ const Value t257787 = w_102313; ({ const Value t257788[] = {TX(470), Value(1.6)}; invoke(t257787, NM(920), SITE(169644), t257788, uint32_t(2)); }); });
if ((way3_102312 == 0.0)) {
{
(void)({ const Value t257791 = ({ const Value t257789 = w_102313; ({ const Value t257790[] = {Value(1.0)}; invoke(t257789, NM(641), SITE(169645), t257790, uint32_t(1)); }); }); ({ const Value t257792[] = {TX(988), Value(2.2)}; invoke(t257791, NM(920), SITE(169646), t257792, uint32_t(2)); }); });
}
} else {
if ((way3_102312 == 1.0)) {
{
(void)({ const Value t257797 = ({ const Value t257795 = ({ const Value t257793 = w_102313; ({ const Value t257794[] = {add(get(P14_102311, NM(126), SITE(169647)), Value(0.52))}; invoke(t257793, NM(916), SITE(169648), t257794, uint32_t(1)); }); }); ({ const Value t257796[] = {TX(180), Value(3.0)}; invoke(t257795, NM(920), SITE(169649), t257796, uint32_t(2)); }); }); ({ const Value t257798[] = {get(P14_102311, NM(447), SITE(169650))}; invoke(t257797, NM(916), SITE(169651), t257798, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t257803 = ({ const Value t257801 = ({ const Value t257799 = w_102313; ({ const Value t257800[] = {Value((num(get(P14_102311, NM(128), SITE(169652))) - 0.4))}; invoke(t257799, NM(916), SITE(169653), t257800, uint32_t(1)); }); }); ({ const Value t257802[] = {TX(4075), Value(1.4), made(SHAPE(879), {made(SHAPE(928), {listed({Value(0.3), Value(0.3)})})})}; invoke(t257801, NM(920), SITE(169654), t257802, uint32_t(3)); }); }); ({ const Value t257804[] = {get(P14_102311, NM(447), SITE(169655))}; invoke(t257803, NM(916), SITE(169656), t257804, uint32_t(1)); }); });
}
}
}
(void)({ const Value t257807 = ({ const Value t257805 = w_102313; ({ const Value t257806[] = {TX(816), Value(1.4)}; invoke(t257805, NM(920), SITE(169657), t257806, uint32_t(2)); }); }); invoke(t257807, NM(75), SITE(169658), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_102313, NM(122), SITE(169659)), listed({listed({Value(0.3), TX(2877), TX(3897)}), listed({((way3_102312 == 0.0) ? add(t1_102314, Value(3.6)) : ((way3_102312 == 1.0) ? ({ Value t257809 = add(t1_102314, Value(4.0)); add(t257809, Value((({ Value t257808 = add(get(P14_102311, NM(126), SITE(169660)), Value(0.52)); (num(t257808) - num(get(P14_102311, NM(447), SITE(169661)))); }) / 1.15))); }) : ({ Value t257811 = add(t1_102314, Value(3.4)); add(t257811, Value((({ double t257810 = (num(get(P14_102311, NM(128), SITE(169662))) - 0.4); (t257810 - num(get(P14_102311, NM(447), SITE(169663)))); }) / 1.15))); }))), TX(2877), element(listed({TX(16664), TX(16665), TX(16666)}), way3_102312)})}), Value(array()), Value(function(w19208, "at", 1, {w_102313, Value(way3_102312), t1_102314, P14_102311, c2_102310}, 0))});
}
// at 162233
Value w19212(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102322 = c.fn->held_()[0]; const double hit2_102324 = num(c.fn->held_()[1]);  Value t_102325 = c[0]; 
Value m3_102326 = ({ const Value t257846 = w_102322; ({ const Value t257847[] = {t_102325}; invoke(t257846, NM(53), SITE(169692), t257847, uint32_t(1)); }); });
if (equal(get(m3_102326, NM(113), SITE(169693)), TX(16667))) {
(void)({ const Value t257849 = made(SHAPE(85), {listed({Value((0.32 - (0.24 * num((less(t_102325, Value(hit2_102324), 0) ? Value(Jmin(1.0, ((hit2_102324 - num(t_102325)) / 0.1))) : ({ const Value t257848[] = {Value(((num(t_102325) - hit2_102324) / 0.25))}; call(G.clamp41_5164, undefined, t257848, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_102325, Value(hit2_102324), 0) ? Jmin(1.0, ((hit2_102324 - num(t_102325)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_102326, NM(630), t257849, SITE(169694)); t257849; });
}
return made(SHAPE(2587), {m3_102326, made(SHAPE(2618), {Value((less(t_102325, Value(hit2_102324), 0) ? 0.08 : 1.0)), Value((less(t_102325, Value((hit2_102324 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_102325) - hit2_102324) - 0.4)))))})});
}
// function 162268
Value w19228(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102364 = c[0]; 
const Value t257910 = c2_102364; needObject(t257910); Value P14_102365 = get(t257910, NM(630), SITE(169743)); Value near13_102366 = add(get(P14_102365, NM(447), SITE(169744)), Value(1.0)); Value w_102367 = ({ const Value t257911[] = {get(c2_102364, NM(908), SITE(169745)), Value((num(get(P14_102365, NM(12), SITE(169746))) - 0.4))}; construct(G.Way2_4924, t257911, uint32_t(2)); }); Value h4_102368 = ({ const Value t257912[] = {TX(2877), get(P14_102365, NM(447), SITE(169747))}; construct(G.Way2_4924, t257912, uint32_t(2)); });
(void)({ const Value t257915 = ({ const Value t257913 = w_102367; ({ const Value t257914[] = {Value((num(get(P14_102365, NM(447), SITE(169748))) - 0.78)), Value(1.3)}; invoke(t257913, NM(916), SITE(169749), t257914, uint32_t(2)); }); }); ({ const Value t257916[] = {Value(1.0)}; invoke(t257915, NM(641), SITE(169750), t257916, uint32_t(1)); }); });
Value t_102369 = get(w_102367, NM(122), SITE(169751));
(void)({ const Value t257925 = ({ const Value t257923 = ({ const Value t257921 = ({ const Value t257919 = ({ const Value t257917 = w_102367; ({ const Value t257918[] = {TX(58), Value(3.2)}; invoke(t257917, NM(920), SITE(169752), t257918, uint32_t(2)); }); }); ({ const Value t257920[] = {TX(747), Value(3.0)}; invoke(t257919, NM(920), SITE(169753), t257920, uint32_t(2)); }); }); ({ const Value t257922[] = {TX(792), Value(1.6)}; invoke(t257921, NM(920), SITE(169754), t257922, uint32_t(2)); }); }); ({ const Value t257924[] = {Value((num(get(P14_102365, NM(12), SITE(169755))) - 0.5)), Value(1.3)}; invoke(t257923, NM(916), SITE(169756), t257924, uint32_t(2)); }); }); ({ const Value t257926[] = {Value(1.0)}; invoke(t257925, NM(75), SITE(169757), t257926, uint32_t(1)); }); });
(void)({ const Value t257935 = ({ const Value t257933 = ({ const Value t257931 = ({ const Value t257929 = ({ const Value t257927 = h4_102368; ({ const Value t257928[] = {Value((num(t_102369) - 0.4))}; invoke(t257927, NM(933), SITE(169758), t257928, uint32_t(1)); }); }); ({ const Value t257930[] = {Value((-1.0))}; invoke(t257929, NM(641), SITE(169759), t257930, uint32_t(1)); }); }); ({ const Value t257932[] = {TX(941), Value(6.0)}; invoke(t257931, NM(920), SITE(169760), t257932, uint32_t(2)); }); }); ({ const Value t257934[] = {TX(988), Value(2.0)}; invoke(t257933, NM(920), SITE(169761), t257934, uint32_t(2)); }); }); invoke(t257935, NM(75), SITE(169762), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {add(({ const Value t257936[] = {w_102367, h4_102368}; call(G.long2_5171, undefined, t257936, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_102369, Value(0.2)), TX(3308), TX(16672)}), listed({add(t_102369, Value(4.2)), TX(2877), TX(16672)})}), Value(array()), Value(function(w19229, "at", 1, {h4_102368, w_102367}, 2))});
}
// paint 163644
Value w19464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102989 = c[0]; Value w_102990 = c[1]; Value h4_102991 = c[2]; Value t260013 = c[3]; if (t260013.undef()) t260013 = Value(1.0); Value d_102992 = t260013; 
(void)({ const Value t260014 = self; ({ const Value t260015[] = {w_102990, h4_102991}; invoke(t260014, NM(3842), SITE(171721), t260015, uint32_t(2)); }); });
Value V3_102993 = get(self, NM(2201), SITE(171722)); Value P14_102994 = get(self, NM(445), SITE(171723)); Value k_102995 = get(V3_102993, NM(135), SITE(171724)); Value run9_102996 = get(self, NM(336), SITE(171725)); Value tell_102997 = get(self, NM(2107), SITE(171726)); Value cam_102998 = get(self, NM(1341), SITE(171727)); Value z_102999 = get(cam_102998, NM(108), SITE(171728)); double ox_103000 = ({ double t260016 = (num(w_102990) / 2.0); (t260016 - (num(get(cam_102998, NM(7), SITE(171729))) * num(z_102999))); }); double oy_103001 = ({ double t260017 = (num(h4_102991) / 2.0); (t260017 - (num(get(cam_102998, NM(8), SITE(171730))) * num(z_102999))); }); Value s2_103002 = ({ const Value t260018 = self; invoke(t260018, NM(520), SITE(171731), nullptr, uint32_t(0)); }); Value G16_103003 = get(self, NM(425), SITE(171732)); bool rudy_103004 = equal(get(self, NM(419), SITE(171733)), TX(2877)); Value R3_103005 = ({ Value t260019 = G.PLACE5_5124; element(t260019, get(self, NM(419), SITE(171734))); }); bool marta_103006 = equal(get(self, NM(419), SITE(171735)), TX(2879)); Value a2_103007 = (truthy(run9_102996) ? ({ const Value t260020 = run9_102996; ({ const Value t260021[] = {get(run9_102996, NM(851), SITE(171736))}; invoke(t260020, NM(53), SITE(171737), t260021, uint32_t(1)); }); }) : ({ const Value t260022 = self; ({ const Value t260023[] = {(truthy(tell_102997) ? ({ const Value t260024 = tell_102997; ({ const Value t260025[] = {get(tell_102997, NM(122), SITE(171738))}; invoke(t260024, NM(53), SITE(171739), t260025, uint32_t(1)); }); }) : Value(object()))}; invoke(t260022, NM(3983), SITE(171740), t260023, uint32_t(1)); }); })); bool busy3_103008 = !!truthy(run9_102996);
(void)({ const Value t260026 = global(NM(50), SITE(171741)); ({ const Value t260027[] = {s2_103002, get(a2_103007, NM(179), SITE(171742))}; invoke(t260026, NM(427), SITE(171743), t260027, uint32_t(2)); }); });
(void)({ const Value t260028 = get(a2_103007, NM(1442), SITE(171744)); set(s2_103002, NM(1442), t260028, SITE(171745)); t260028; });
(void)({ const Value t260029 = s2_103002; set(self, NM(179), t260029, SITE(171746)); t260029; });
(void)({ const Value t260030 = z_102999; set(G.Pen2_1493, NM(108), t260030, SITE(171747)); t260030; });
Value part_103009 = get(get(self, NM(551), SITE(171748)), NM(371), SITE(171749)); Value car3_103010 = ({ Obj* t260031 = object(3); copyInto(t260031, (truthy(({ const bool t260034 = !busy3_103008; !t260034 ? Value(t260034) : part_103009; })) ? (truthy(({ const Value t260032 = listed({TX(2744), TX(2745)}); ({ const Value t260033[] = {part_103009}; invoke(t260032, NM(277), SITE(171751), t260033, uint32_t(1)); }); })) ? made(SHAPE(966), {Value(1.0)}) : made(SHAPE(247), {Value((truthy(get(G16_103003, NM(928), SITE(171750))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t260031, (truthy(({ Value t260036; t260036 = ({ const Value t260037 = tell_102997; if (t260037.none()) goto L260035; get(t260037, NM(632), SITE(171753)); }); L260035: t260036; })) ? made(SHAPE(247), {get(tell_102997, NM(632), SITE(171752))}) : Value(0.0))); copyInto(t260031, get(a2_103007, NM(928), SITE(171754))); Value{t260031}; }); double up6_103011 = ({ Value t260045 = ({ const Value t260038 = get(car3_103010, NM(632), SITE(171755)); truthy(t260038) ? t260038 : Value(0.0); }); Jmax(num(t260045), num(({ const Value t260044 = ({ Value t260040; t260040 = ({ const Value t260041 = R3_103005; if (t260041.none()) goto L260039; const Value t260042 = get(t260041, NM(458), SITE(171756)); if (t260042.none()) goto L260039; ({ const Value t260043[] = {G16_103003}; call(t260042, t260041, t260043, uint32_t(1)); }); }); L260039: t260040; }); truthy(t260044) ? t260044 : Value(0.0); }))); }); Value B12_103012 = get(V3_102993, NM(88), SITE(171757)); Value p_103013 = ({ const Value t260046[] = {x_102989, k_102995}; construct(G.Pen2_1493, t260046, uint32_t(2)); }); Value X_103014 = get(V3_102993, NM(83), SITE(171758));
(void)({ const double t260047 = up6_103011; set(car3_103010, NM(632), Value(t260047), SITE(171759)); t260047; });
(void)({ const Value t260048 = made(SHAPE(2667), {get(a2_103007, NM(374), SITE(171760)), get(a2_103007, NM(1143), SITE(171761))}); set(s2_103002, NM(928), t260048, SITE(171762)); t260048; });
Value april_103015 = get(s2_103002, NM(2168), SITE(171763)); Value plain11_103016 = ({ const Value t260050 = april_103015; !truthy(t260050) ? t260050 : ({ const Value t260049[] = {x_102989}; call(G.readable_5217, undefined, t260049, uint32_t(1)); }); });
(void)({ const Value t260051 = x_102989; invoke(t260051, NM(31), SITE(171764), nullptr, uint32_t(0)); });
if (truthy(april_103015)) {
{
(void)({ const Value t260052 = x_102989; ({ const Value t260053[] = {w_102990, Value(0.0)}; invoke(t260052, NM(180), SITE(171765), t260053, uint32_t(2)); }); });
(void)({ const Value t260054 = x_102989; ({ const Value t260055[] = {Value((-1.0)), Value(1.0)}; invoke(t260054, NM(155), SITE(171766), t260055, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_103007, NM(1983), SITE(171767)))) {
(void)({ const Value t260056 = self; ({ const Value t260057[] = {x_102989, w_102990, h4_102991, d_102992, z_102999, Value(ox_103000), Value(oy_103001), s2_103002, a2_103007}; invoke(t260056, NM(523), SITE(171768), t260057, uint32_t(9)); }); });
}
if (!equal(z_102999, Value(1.0))) {
{
(void)({ const Value t260058 = x_102989; ({ const Value t260059[] = {Value(ox_103000), Value(oy_103001)}; invoke(t260058, NM(180), SITE(171769), t260059, uint32_t(2)); }); });
(void)({ const Value t260060 = x_102989; ({ const Value t260061[] = {z_102999, z_102999}; invoke(t260060, NM(155), SITE(171770), t260061, uint32_t(2)); }); });
}
}
Value live3_103017 = get(({ const Value t260062 = R3_103005; truthy(t260062) ? t260062 : (rudy_103004 ? G.shoprudy_exports_4877 : G.shopmarta_exports_4897); }), NM(3984), SITE(171771)); Value c2_103018 = made(SHAPE(2668), {x_102989, V3_102993, P14_102994, p_103013, get(self, NM(122), SITE(171772)), s2_103002, X_103014, get(self, NM(1581), SITE(171773)), G16_103003, run9_102996, Value(up6_103011), a2_103007, self, Value(function(w19465, "hang", 2, {P14_102994, p_103013, X_103014, B12_103012, k_102995}, 2))});
(void)({ Value t260064 = get(self, NM(1581), SITE(171775)); ({ const Value t260063 = get(self, NM(122), SITE(171774)); set(t260064, NM(123), t260063, SITE(171776)); t260063; }); });
(void)({ Value t260066 = get(get(self, NM(1581), SITE(171780)), NM(167), SITE(171781)); ({ const Value t260065 = get(get(get(self, NM(1581), SITE(171777)), NM(167), SITE(171778)), NM(83), SITE(171779)); set(t260066, NM(83), t260065, SITE(171782)); t260065; }); });
if (marta_103006) {
(void)({ Value t260068 = get(self, NM(1581), SITE(171784)); ({ const Value t260067 = get(V3_102993, NM(1056), SITE(171783)); set(t260068, NM(1056), t260067, SITE(171785)); t260067; }); });
}
(void)f19466(TX(1078), a2_103007, live3_103017, run9_102996, marta_103006, c2_103018);
if (truthy(get(a2_103007, NM(1983), SITE(171786)))) {
(void)({ const Value t260069 = a2_103007; ({ const Value t260070[] = {x_102989, V3_102993, X_103014, w_102990, h4_102991, get(self, NM(122), SITE(171787)), ({ Value t260071 = G.LOOKS4_5170; element(t260071, get(self, NM(419), SITE(171788))); })}; invoke(t260069, NM(1983), SITE(171789), t260070, uint32_t(7)); }); });
} else {
(void)({ const Value t260072 = self; ({ const Value t260073[] = {c2_103018, TX(1078)}; invoke(t260072, NM(3477), SITE(171790), t260073, uint32_t(2)); }); });
}
Value floor9_103020 = Value(function(w19467, "floor9", 1, {p_103013, X_103014, V3_102993}, 2));
if (((rudy_103004 && !truthy(get(a2_103007, NM(1983), SITE(171791)))) && !(less(get(s2_103002, NM(102), SITE(171792)), Value(6.6), 1) && less(get(s2_103002, NM(102), SITE(171793)), Value(19.0), 0)))) {
{
(void)({ const Value t260074 = TX(16737); set(x_102989, NM(25), t260074, SITE(171794)); t260074; });
(void)({ const Value t260075 = x_102989; ({ const Value t260076[] = {Value(0.0), Value(0.0), w_102990, get(V3_102993, NM(8), SITE(171795))}; invoke(t260075, NM(44), SITE(171796), t260076, uint32_t(4)); }); });
}
}
if ((rudy_103004 && !truthy(get(a2_103007, NM(1983), SITE(171797))))) {
{
const Value t260078 = listOf(({ const Value t260077[] = {get(self, NM(122), SITE(171798)), s2_103002}; call(G.lampOf2_4894, undefined, t260077, uint32_t(2)); })); Value la_103032 = element(t260078, 0.0); Value lb_103033 = element(t260078, 1.0); double dk_103034 = (0.24 * (1.0 - (num(add(la_103032, lb_103033)) / 2.0)));
if ((dk_103034 > 0.01)) {
{
(void)({ const Value t260079 = glue({TX(16738), Value(dk_103034), TX(21)}); set(x_102989, NM(25), t260079, SITE(171799)); t260079; });
(void)({ const Value t260080 = x_102989; ({ const Value t260081[] = {Value(0.0), Value(0.0), w_102990, h4_102991}; invoke(t260080, NM(44), SITE(171800), t260081, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_103007, NM(374), SITE(171801)))) {
(void)({ const Value t260082 = p_103013; ({ const Value t260083[] = {({ const Value t260084[] = {element(get(P14_102994, NM(374), SITE(171802)), 0.0)}; call(X_103014, undefined, t260084, uint32_t(1)); }), get(V3_102993, NM(8), SITE(171803)), Value(function(w19469, "", 1, {P14_102994}, 2))}; invoke(t260082, NM(53), SITE(171804), t260083, uint32_t(3)); }); });
} else {
(void)({ const Value t260085 = p_103013; ({ const Value t260086[] = {({ const Value t260087[] = {element(get(P14_102994, NM(374), SITE(171805)), 0.0)}; call(X_103014, undefined, t260087, uint32_t(1)); }), get(V3_102993, NM(8), SITE(171806)), Value(function(w19470, "", 1, {P14_102994}, 2))}; invoke(t260085, NM(53), SITE(171807), t260086, uint32_t(3)); }); });
}
(void)f19466(TX(6573), a2_103007, live3_103017, run9_102996, marta_103006, c2_103018);
}
}
if (truthy(get(a2_103007, NM(3949), SITE(171808)))) {
for (Walk t260088(get(a2_103007, NM(3949), SITE(171809))); t260088.next();) { const Value t260089 = listOf(t260088.now()); Value m3_103037 = element(t260089, 0.0); Value dir_103038 = element(t260089, 1.0); Value side7_103039 = element(t260089, 2.0); Value wet7_103040 = element(t260089, 3.0);
(void)({ Value t260092 = ({ const Value t260090[] = {m3_103037}; call(X_103014, undefined, t260090, uint32_t(1)); }); f4796(x_102989, t260092, ({ Value t260091 = get(V3_102993, NM(8), SITE(171810)); (num(t260091) - ((truthy(side7_103039) ? 0.1 : 0.17) * num(k_102995))); }), k_102995, dir_103038, wet7_103040, undefined); });
}
}
(void)f19466(TX(2409), a2_103007, live3_103017, run9_102996, marta_103006, c2_103018);
(void)f19466(TX(662), a2_103007, live3_103017, run9_102996, marta_103006, c2_103018);
Value men_103022 = ({ const Value t260098 = ({ Arr* t260093 = array(2); spread(t260093, ({ const Value t260094 = get(a2_103007, NM(2185), SITE(171811)); truthy(t260094) ? t260094 : Value(array()); })); t260093->push(((({ Value t260097 = get(a2_103007, NM(2187), SITE(171814)); equal(t260097, ({ 0.0; undefined; })); }) && !busy3_103008) ? ({ const Value t260095 = self; ({ const Value t260096[] = {s2_103002}; invoke(t260095, NM(2685), SITE(171812), t260096, uint32_t(1)); }); }) : get(a2_103007, NM(2187), SITE(171813)))); Value{t260093}; }); ({ const Value t260099[] = {global(NM(501), SITE(171815))}; invoke(t260098, NM(52), SITE(171816), t260099, uint32_t(1)); }); });
(void)({ const Value t260100 = men_103022; set(self, NM(2185), t260100, SITE(171817)); t260100; });
if (truthy(({ Value t260102; t260102 = ({ const Value t260103 = run9_102996; if (t260103.none()) goto L260101; get(t260103, NM(549), SITE(171818)); }); L260101: t260102; }))) {
{
for (Walk t260104(men_103022); t260104.next();) { Value m3_103041 = t260104.now();
if (({ Value t260105 = get(m3_103041, NM(907), SITE(171819)); equal(t260105, get(self, NM(419), SITE(171820))); })) {
(void)({ const Value t260106 = get(run9_102996, NM(549), SITE(171821)); set(m3_103041, NM(91), t260106, SITE(171822)); t260106; });
}
}
}
}
for (Walk t260107(({ const Value t260108 = get(a2_103007, NM(341), SITE(171823)); truthy(t260108) ? t260108 : Value(array()); })); t260107.next();) { Value f3_103042 = t260107.now();
(void)f19468(f3_103042, p_103013, X_103014, V3_102993, marta_103006, k_102995);
}
for (Walk t260109(men_103022); t260109.next();) { Value m3_103043 = t260109.now();
if (truthy(({ const Value t260110 = get(m3_103043, NM(108), SITE(171824)); !truthy(t260110) ? t260110 : Value(!truthy(get(m3_103043, NM(1123), SITE(171825)))); }))) {
(void)({ const Value t260111 = self; ({ const Value t260112[] = {x_102989, m3_103043, s2_103002}; invoke(t260111, NM(1483), SITE(171826), t260112, uint32_t(3)); }); });
}
}
for (Walk t260113(({ const Value t260114 = get(a2_103007, NM(533), SITE(171827)); truthy(t260114) ? t260114 : Value(array()); })); t260113.next();) { Value f3_103044 = t260113.now();
(void)f19468(f3_103044, p_103013, X_103014, V3_102993, marta_103006, k_102995);
}
Value nocar_103023 = ({ const Value t260118 = ({ Value t260116; t260116 = ({ const Value t260117 = R3_103005; if (t260117.none()) goto L260115; get(t260117, NM(2227), SITE(171828)); }); L260115: t260116; }); truthy(t260118) ? t260118 : get(a2_103007, NM(2227), SITE(171829)); });
if (!truthy(nocar_103023)) {
(void)({ Value t260123 = ({ const Value t260119[] = {({ double t260122 = (num(({ Value t260120 = get(G16_103003, NM(534), SITE(171830)); add(t260120, get(G16_103003, NM(532), SITE(171831))); })) / 2.0); add(Value(t260122), ({ const Value t260121 = get(car3_103010, NM(237), SITE(171832)); truthy(t260121) ? t260121 : Value(0.0); })); })}; call(X_103014, undefined, t260119, uint32_t(1)); }); double t260124 = (num(get(V3_102993, NM(8), SITE(171833))) - 1.0); double t260125 = ((num(get(G16_103003, NM(58), SITE(171834))) * (0.56 + (0.06 * up6_103011))) * num(k_102995)); double t260126 = ((0.12 + (0.05 * up6_103011)) * num(k_102995)); f1760(x_102989, t260123, Value(t260124), Value(t260125), Value(t260126), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_103011 * 0.9))))); });
}
if (truthy(({ const bool t260127 = marta_103006; !t260127 ? Value(t260127) : get(a2_103007, NM(642), SITE(171835)); }))) {
(void)f19467(Value(function(w19471, "", 1, {G16_103003, Value(up6_103011)}, 2)), p_103013, X_103014, V3_102993);
}
(void)({ Value t260129; t260129 = ({ const Value t260130 = R3_103005; if (t260130.none()) goto L260128; const Value t260131 = get(t260130, NM(642), SITE(171836)); if (t260131.none()) goto L260128; ({ const Value t260132[] = {floor9_103020, G16_103003, Value(up6_103011), Value(false), P14_102994, s2_103002}; call(t260131, t260130, t260132, uint32_t(6)); }); }); L260128: t260129; });
for (Walk t260133(({ const Value t260134 = get(a2_103007, NM(450), SITE(171837)); truthy(t260134) ? t260134 : Value(array()); })); t260133.next();) { Value f3_103046 = t260133.now();
(void)f19467(f3_103046, p_103013, X_103014, V3_102993);
}
for (Walk t260135(({ const Value t260136 = get(a2_103007, NM(550), SITE(171838)); truthy(t260136) ? t260136 : Value(array()); })); t260135.next();) { Value f3_103047 = t260135.now();
(void)f19467(f3_103047, p_103013, X_103014, V3_102993);
}
for (Walk t260137(({ const Value t260138 = get(a2_103007, NM(542), SITE(171839)); truthy(t260138) ? t260138 : Value(array()); })); t260137.next();) { Value f3_103048 = t260137.now();
(void)f19467(f3_103048, p_103013, X_103014, V3_102993);
}
for (Walk t260139(men_103022); t260139.next();) { Value m3_103049 = t260139.now();
if (truthy(({ const bool t260141 = !truthy(get(m3_103049, NM(108), SITE(171840))); !t260141 ? Value(t260141) : ({ const bool t260140 = less(get(m3_103049, NM(8), SITE(171841)), Value((-0.1)), 0); t260140 ? Value(t260140) : get(m3_103049, NM(1288), SITE(171842)); }); }))) {
(void)({ const Value t260142 = self; ({ const Value t260143[] = {x_102989, m3_103049, s2_103002}; invoke(t260142, NM(1483), SITE(171843), t260143, uint32_t(3)); }); });
}
}
if (truthy(get(a2_103007, NM(374), SITE(171844)))) {
for (Walk t260144(({ const Value t260145 = get(a2_103007, NM(1288), SITE(171845)); truthy(t260145) ? t260145 : Value(array()); })); t260144.next();) { Value f3_103050 = t260144.now();
(void)f19467(f3_103050, p_103013, X_103014, V3_102993);
}
} else {
for (Walk t260146(({ const Value t260147 = get(a2_103007, NM(1288), SITE(171846)); truthy(t260147) ? t260147 : Value(array()); })); t260146.next();) { Value f3_103051 = t260146.now();
(void)f19467(f3_103051, p_103013, X_103014, V3_102993);
}
}
if (!truthy(nocar_103023)) {
{
(void)({ const Value t260148 = get(self, NM(928), SITE(171847)); ({ const Value t260149[] = {x_102989, V3_102993, ({ Obj* t260150 = object(2); copyInto(t260150, car3_103010); t260150->put(NM(314), ({ Value t260152; t260152 = ({ const Value t260153 = get(a2_103007, NM(660), SITE(171848)); if (t260153.none()) goto L260151; get(t260153, NM(95), SITE(171849)); }); L260151: t260152; })); Value{t260150}; })}; invoke(t260148, NM(307), SITE(171850), t260149, uint32_t(3)); }); });
if (truthy(({ Value t260155; t260155 = ({ const Value t260156 = R3_103005; if (t260156.none()) goto L260154; get(t260156, NM(1699), SITE(171851)); }); L260154: t260155; }))) {
{
if ((up6_103011 > 0.02)) {
(void)f19467(Value(function(w19472, "", 1, {R3_103005, G16_103003, Value(up6_103011), a2_103007}, 2)), p_103013, X_103014, V3_102993);
}
}
} else {
if ((((up6_103011 > 0.02) && (!truthy(get(a2_103007, NM(642), SITE(171852))) || ((!marta_103006 && !truthy(({ Value t260158; t260158 = ({ const Value t260159 = R3_103005; if (t260159.none()) goto L260157; get(t260159, NM(642), SITE(171853)); }); L260157: t260158; }))) && !rudy_103004))) && equal(get(G16_103003, NM(56), SITE(171854)), TX(1226)))) {
(void)f19467(Value(function(w19473, "", 1, {G16_103003, Value(up6_103011)}, 2)), p_103013, X_103014, V3_102993);
} else {
if (((up6_103011 > 0.02) && (!truthy(get(a2_103007, NM(642), SITE(171855))) || ((!marta_103006 && !truthy(({ Value t260161; t260161 = ({ const Value t260162 = R3_103005; if (t260162.none()) goto L260160; get(t260162, NM(642), SITE(171856)); }); L260160: t260161; }))) && !rudy_103004)))) {
(void)f19467(Value(function(w19475, "", 1, {G16_103003, Value(up6_103011)}, 2)), p_103013, X_103014, V3_102993);
} else {
if (((rudy_103004 && (up6_103011 > 0.02)) && equal(get(G16_103003, NM(56), SITE(171857)), TX(1226)))) {
(void)f19467(Value(function(w19477, "", 1, {G16_103003, Value(up6_103011)}, 2)), p_103013, X_103014, V3_102993);
} else {
if ((rudy_103004 && (up6_103011 > 0.02))) {
(void)f19467(Value(function(w19479, "", 1, {G16_103003, Value(up6_103011)}, 2)), p_103013, X_103014, V3_102993);
}
}
}
}
}
if (truthy(({ const bool t260163 = marta_103006; !t260163 ? Value(t260163) : get(a2_103007, NM(642), SITE(171858)); }))) {
(void)f19467(Value(function(w19481, "", 1, {G16_103003, Value(up6_103011)}, 2)), p_103013, X_103014, V3_102993);
}
}
}
(void)({ Value t260165; t260165 = ({ const Value t260166 = R3_103005; if (t260166.none()) goto L260164; const Value t260167 = get(t260166, NM(642), SITE(171859)); if (t260167.none()) goto L260164; ({ const Value t260168[] = {floor9_103020, G16_103003, Value(up6_103011), Value(true), P14_102994, s2_103002}; call(t260167, t260166, t260168, uint32_t(6)); }); }); L260164: t260165; });
if (((!truthy(nocar_103023) && equal(get(G16_103003, NM(56), SITE(171860)), TX(1226))) && !(up6_103011 > 0.02))) {
(void)f19467(Value(function(w19482, "", 1, {G16_103003, car3_103010, self}, 2)), p_103013, X_103014, V3_102993);
}
if (truthy(({ const Value t260169 = get(s2_103002, NM(3981), SITE(171861)); !truthy(t260169) ? t260169 : Value(!busy3_103008); }))) {
(void)({ const Value t260170 = p_103013; ({ const Value t260171[] = {({ const Value t260172[] = {Value((num(get(get(self, NM(425), SITE(171862)), NM(128), SITE(171863))) - 0.3))}; call(X_103014, undefined, t260172, uint32_t(1)); }), Value(({ Value t260173 = get(V3_102993, NM(8), SITE(171864)); (num(t260173) - (num(add(get(G16_103003, NM(428), SITE(171865)), Value(up6_103011))) * num(k_102995))); })), Value(function(w19483, "", 1, {s2_103002, self}, 2))}; invoke(t260170, NM(53), SITE(171866), t260171, uint32_t(3)); }); });
}
if (truthy(get(a2_103007, NM(2210), SITE(171867)))) {
(void)({ const Value t260174 = self; ({ const Value t260175[] = {p_103013, V3_102993, G16_103003, Value(rudy_103004), R3_103005}; invoke(t260174, NM(2210), SITE(171868), t260175, uint32_t(5)); }); });
}
(void)f19466(TX(664), a2_103007, live3_103017, run9_102996, marta_103006, c2_103018);
if (truthy(({ Value t260177; t260177 = ({ const Value t260178 = get(a2_103007, NM(660), SITE(171869)); if (t260178.none()) goto L260176; get(t260178, NM(95), SITE(171870)); }); L260176: t260177; }))) {
{
Value f3_103068 = get(get(a2_103007, NM(660), SITE(171871)), NM(95), SITE(171872)); const Value t260181 = listOf(listed({({ const Value t260179[] = {get(get(a2_103007, NM(660), SITE(171873)), NM(7), SITE(171874))}; call(X_103014, undefined, t260179, uint32_t(1)); }), Value(({ Value t260180 = get(V3_102993, NM(8), SITE(171875)); (num(t260180) - (num(get(get(a2_103007, NM(660), SITE(171876)), NM(8), SITE(171877))) * num(k_102995))); }))})); Value wx_103069 = element(t260181, 0.0); Value wy_103070 = element(t260181, 1.0);
(void)({ const Value t260182 = glue({TX(113), Value((0.42 * num(f3_103068))), TX(21)}); set(x_102989, NM(25), t260182, SITE(171878)); t260182; });
(void)({ const Value t260183 = x_102989; ({ const Value t260184[] = {Value(0.0), Value(0.0), w_102990, h4_102991}; invoke(t260183, NM(44), SITE(171879), t260184, uint32_t(4)); }); });
(void)({ const Value t260185 = x_102989; invoke(t260185, NM(31), SITE(171880), nullptr, uint32_t(0)); });
(void)({ const Value t260186 = TX(296); set(x_102989, NM(220), t260186, SITE(171881)); t260186; });
(void)({ double t260187 = (2.9 * num(k_102995)); double t260188 = (2.1 * num(k_102995)); Value t260189 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1760(x_102989, wx_103069, wy_103070, Value(t260187), Value(t260188), t260189, Value((0.42 * num(f3_103068)))); });
(void)({ Value t260190 = get(V3_102993, NM(8), SITE(171882)); double t260191 = (1.7 * num(k_102995)); double t260192 = (0.16 * num(k_102995)); Value t260193 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1760(x_102989, wx_103069, t260190, Value(t260191), Value(t260192), t260193, Value((0.5 * num(f3_103068)))); });
(void)({ double t260194 = (0.5 * num(k_102995)); double t260195 = (0.5 * num(k_102995)); f1760(x_102989, wx_103069, wy_103070, Value(t260194), Value(t260195), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_103068); });
(void)({ double t260196 = (0.13 * num(k_102995)); double t260197 = (0.13 * num(k_102995)); f1760(x_102989, wx_103069, wy_103070, Value(t260196), Value(t260197), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t260198 = x_102989; invoke(t260198, NM(38), SITE(171883), nullptr, uint32_t(0)); });
{ double n3_103071 = 0.0;
for (; (n3_103071 < 3.0); (n3_103071 = (n3_103071 + 1.0))) {
{
Value u_103072 = ({ Value t260200 = get(self, NM(122), SITE(171884)); f58(t260200, 0.7, n3_103071, Value(3.0), undefined); });
(void)({ Value t260202 = add(wx_103069, Value(((0.1 * std::sin(({ double t260201 = (num(u_103072) * 7.0); (t260201 + n3_103071); }))) * num(k_102995)))); double t260203 = (num(wy_103070) - ((num(u_103072) * 0.9) * num(k_102995))); double t260204 = ((0.08 + (0.2 * num(u_103072))) * num(k_102995)); double t260205 = ((0.08 + (0.2 * num(u_103072))) * num(k_102995)); Value t260206 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1760(x_102989, t260202, Value(t260203), Value(t260204), Value(t260205), t260206, Value((0.16 * (1.0 - num(u_103072))))); });
}
} }
}
}
(void)({ Value t260208; t260208 = ({ const Value t260209 = a2_103007; const Value t260210 = get(t260209, NM(963), SITE(171885)); if (t260210.none()) goto L260207; ({ const Value t260211[] = {x_102989, V3_102993, X_103014}; call(t260210, t260209, t260211, uint32_t(3)); }); }); L260207: t260208; });
for (Walk t260212(({ const Value t260213 = get(a2_103007, NM(359), SITE(171886)); truthy(t260213) ? t260213 : Value(array()); })); t260212.next();) { Value f3_103073 = t260212.now();
(void)f19467(f3_103073, p_103013, X_103014, V3_102993);
}
for (Walk t260214(men_103022); t260214.next();) { Value m3_103074 = t260214.now();
if (((!truthy(get(m3_103074, NM(108), SITE(171887))) && !less(get(m3_103074, NM(8), SITE(171888)), Value((-0.1)), 0)) && !truthy(get(m3_103074, NM(1288), SITE(171889))))) {
(void)({ const Value t260215 = self; ({ const Value t260216[] = {x_102989, m3_103074, s2_103002}; invoke(t260215, NM(1483), SITE(171890), t260216, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_103007, NM(1983), SITE(171891)))) {
(void)({ const Value t260217 = self; ({ const Value t260218[] = {c2_103018, TX(664)}; invoke(t260217, NM(3477), SITE(171892), t260218, uint32_t(2)); }); });
}
if (truthy(get(a2_103007, NM(260), SITE(171893)))) {
(void)({ const Value t260219 = self; ({ const Value t260220[] = {x_102989, V3_102993, get(a2_103007, NM(260), SITE(171894))}; invoke(t260219, NM(260), SITE(171895), t260220, uint32_t(3)); }); });
}
if (truthy(get(a2_103007, NM(2241), SITE(171896)))) {
{
const Value t260221 = listOf(get(a2_103007, NM(2241), SITE(171897))); Value q2_103075 = element(t260221, 0.0); Value b_103076 = element(t260221, 1.0); Value e_103077 = element(t260221, 2.0); Value f3_103078 = element(t260221, 3.0);
(void)({ const Value t260222 = TX(3772); set(x_102989, NM(158), t260222, SITE(171898)); t260222; });
(void)({ const double t260223 = Jmax(1.0, (0.012 * num(k_102995))); set(x_102989, NM(162), Value(t260223), SITE(171899)); t260223; });
(void)({ const Value t260224 = x_102989; invoke(t260224, NM(159), SITE(171900), nullptr, uint32_t(0)); });
(void)({ const Value t260225 = x_102989; ({ const Value t260226[] = {({ const Value t260227[] = {q2_103075}; call(X_103014, undefined, t260227, uint32_t(1)); }), Value(({ Value t260228 = get(V3_102993, NM(8), SITE(171901)); (num(t260228) - (num(b_103076) * num(k_102995))); }))}; invoke(t260225, NM(166), SITE(171902), t260226, uint32_t(2)); }); });
(void)({ const Value t260229 = x_102989; ({ const Value t260230[] = {({ const Value t260231[] = {Value((num(add(q2_103075, e_103077)) / 2.0))}; call(X_103014, undefined, t260231, uint32_t(1)); }), Value(({ double t260233 = ({ Value t260232 = get(V3_102993, NM(8), SITE(171903)); (num(t260232) - (Jmin(num(b_103076), num(f3_103078)) * num(k_102995))); }); (t260233 + (0.4 * num(k_102995))); })), ({ const Value t260234[] = {e_103077}; call(X_103014, undefined, t260234, uint32_t(1)); }), Value(({ Value t260235 = get(V3_102993, NM(8), SITE(171904)); (num(t260235) - (num(f3_103078) * num(k_102995))); }))}; invoke(t260229, NM(212), SITE(171905), t260230, uint32_t(4)); }); });
(void)({ const Value t260236 = x_102989; invoke(t260236, NM(163), SITE(171906), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_103007, NM(108), SITE(171907)))) {
{ double n3_103079 = 0.0;
for (; (n3_103079 < 2.0); (n3_103079 = (n3_103079 + 1.0))) {
{
const Value t260239 = listOf(({ Value t260238 = get(self, NM(122), SITE(171908)); f59(t260238, Value(0.5), Value(n3_103079), Value(3.0)); })); Value f3_103080 = element(t260239, 0.0);
(void)({ const Value t260240 = p_103013; ({ const Value t260241[] = {({ const Value t260242[] = {({ Value t260243 = element(get(a2_103007, NM(108), SITE(171909)), 0.0); add(t260243, Value((num(f3_103080) * 0.2))); })}; call(X_103014, undefined, t260242, uint32_t(1)); }), Value(({ Value t260245 = get(V3_102993, NM(8), SITE(171910)); (num(t260245) - (num(({ Value t260244 = element(get(a2_103007, NM(108), SITE(171911)), 1.0); add(t260244, Value((num(f3_103080) * 0.4))); })) * num(k_102995))); })), Value(function(w19484, "", 1, {f3_103080}, 2))}; invoke(t260240, NM(53), SITE(171912), t260241, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t260246 = x_102989; invoke(t260246, NM(38), SITE(171913), nullptr, uint32_t(0)); });
if (truthy(plain11_103016)) { (void)call(plain11_103016, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_102996)) {
{
double e_103082 = num(({ const Value t260247 = global(NM(14), SITE(171914)); ({ Arr* t260248 = array(3); t260248->push(Value(({ Value t260249 = get(run9_102996, NM(851), SITE(171915)); (num(t260249) - num(get(run9_102996, NM(100), SITE(171916)))); }))); t260248->push(Value(({ Value t260250 = get(run9_102996, NM(504), SITE(171917)); (num(t260250) - num(get(run9_102996, NM(851), SITE(171918)))); }))); spread(t260248, ({ const Value t260252 = ({ const Value t260251 = get(run9_102996, NM(2186), SITE(171919)); truthy(t260251) ? t260251 : Value(array()); }); ({ const Value t260253[] = {Value(function(w19485, "", 1, {run9_102996}, 2))}; invoke(t260252, NM(16), SITE(171920), t260253, uint32_t(1)); }); })); const Value t260248r = invoke(t260247, NM(287), SITE(171921), t260248->a, uint32_t(t260248->n)); keep(t260248); t260248r; }); }));
if ((e_103082 < G.BLINK_5210)) {
{
(void)({ const Value t260255 = glue({TX(16739), Value((0.9 * (1.0 - num(({ const Value t260254[] = {Value((e_103082 / G.BLINK_5210))}; call(G.clamp42_5206, undefined, t260254, uint32_t(1)); }))))), TX(21)}); set(x_102989, NM(25), t260255, SITE(171922)); t260255; });
(void)({ const Value t260256 = x_102989; ({ const Value t260257[] = {Value(0.0), Value(0.0), w_102990, h4_102991}; invoke(t260256, NM(44), SITE(171923), t260257, uint32_t(4)); }); });
}
}
}
}
Value S37_103024 = get(self, NM(2034), SITE(171924));
if (truthy(({ const Value t260259 = ({ const Value t260258 = S37_103024; !truthy(t260258) ? t260258 : Value(less(get(S37_103024, NM(122), SITE(171925)), Value(0.0), 1)); }); !truthy(t260259) ? t260259 : get(self, NM(2364), SITE(171926)); }))) {
{
Value m3_103084 = ({ const Value t260262 = ({ const Value t260260 = men_103022; ({ const Value t260261[] = {Value(function(w19486, "", 1, {S37_103024}, 2))}; invoke(t260260, NM(355), SITE(171927), t260261, uint32_t(1)); }); }); truthy(t260262) ? t260262 : made(SHAPE(79), {(equal(get(S37_103024, NM(907), SITE(171930)), TX(2877)) ? get(P14_102994, NM(447), SITE(171928)) : get(P14_102994, NM(447), SITE(171929))), Value(0.0)}); }); Value top2_103085 = (less(get(m3_103084, NM(8), SITE(171936)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_103084, NM(8), SITE(171931))) : Value((truthy(({ const Value t260267 = ({ const Value t260265 = get(m3_103084, NM(113), SITE(171932)); !truthy(t260265) ? t260265 : ({ const Value t260263 = listed({TX(4490), TX(180), TX(3927), TX(2139), TX(2665), TX(789), TX(1115)}); ({ const Value t260264[] = {get(m3_103084, NM(113), SITE(171933))}; invoke(t260263, NM(277), SITE(171934), t260264, uint32_t(1)); }); }); }); !truthy(t260267) ? t260267 : Value(({ Value t260266 = get(m3_103084, NM(111), SITE(171935)); equal(t260266, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t260282 = ({ Value t260278 = get(S37_103024, NM(37), SITE(171937)); double t260279 = (truthy(april_103015) ? ((num(w_102990) - (num(({ const Value t260268[] = {get(m3_103084, NM(7), SITE(171938))}; call(X_103014, undefined, t260268, uint32_t(1)); })) * num(z_102999))) - ox_103000) : ((num(({ const Value t260269[] = {get(m3_103084, NM(7), SITE(171939))}; call(X_103014, undefined, t260269, uint32_t(1)); })) * num(z_102999)) + ox_103000)); double t260280 = ((({ Value t260270 = get(V3_102993, NM(8), SITE(171940)); (num(t260270) - (num(top2_103085) * num(k_102995))); }) * num(z_102999)) + oy_103001); double t260281 = ({ Value t260274 = ({ const Value t260271[] = {Value((num(get(S37_103024, NM(122), SITE(171941))) * 6.0))}; call(G.clamp42_5206, undefined, t260271, uint32_t(1)); }); (num(t260274) * num(({ const Value t260272[] = {Value((({ Value t260273 = get(S37_103024, NM(77), SITE(171942)); (num(t260273) - num(get(S37_103024, NM(122), SITE(171943)))); }) * 5.0))}; call(G.clamp42_5206, undefined, t260272, uint32_t(1)); }))); }); f4793(x_102989, t260278, Value(t260279), t260280, w_102990, t260281, ({ const Value t260276 = S37_103024; Value t260275 = get(t260276, NM(299), SITE(171944)); if (!truthy(t260275)) { t260275 = ({ const Value t260277[] = {x_102989, get(S37_103024, NM(37), SITE(171946))}; call(G.wideOf_5216, undefined, t260277, uint32_t(2)); }); set(t260276, NM(299), t260275, SITE(171945)); } t260275; })); }); set(self, NM(82), t260282, SITE(171947)); t260282; });
}
}
return undefined;
}
// layer 163668
Value f19466(Value n3_103028, Value a2_103007, Value live3_103017, Value run9_102996, bool marta_103006, Value c2_103018) { 
if (!truthy(get(a2_103007, NM(1983), SITE(171952)))) {
{
for (Keys t260286(live3_103017); t260286.next();) { Value id_103029 = t260286.now();
if ((equal(element(element(live3_103017, id_103029), 0.0), n3_103028) && !truthy(({ const Value t260288 = ({ const Value t260287 = run9_102996; !truthy(t260287) ? t260287 : Value(marta_103006); }); !truthy(t260288) ? t260288 : Value(equal(id_103029, TX(16740))); })))) {
(void)({ const Value t260289 = element(live3_103017, id_103029); const Value t260290 = element(t260289, Value(1.0)); ({ const Value t260291[] = {c2_103018}; call(t260290, t260289, t260291, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// floor8 164124
Value w19561(const Call& c) { Globals& G = *now_; (void)c;     Value p_103279 = c[0]; Value G16_103280 = c[1]; Value m3_103281 = c[2]; Value t260906 = c[3]; if (t260906.undef()) t260906 = Value(1.0); Value u_103282 = t260906; 
if (less(get(m3_103281, NM(2191), SITE(172577)), Value(0.05), 1)) {
{
double r_103283 = (0.06 + (0.15 * num(get(m3_103281, NM(2191), SITE(172578)))));
(void)({ const Value t260907 = p_103279; ({ const Value t260908[] = {get(G16_103280, NM(1910), SITE(172579)), Value(0.012), Value((r_103283 * num(u_103282))), Value(((0.02 * num(u_103282)) + 0.004)), TX(16770), Value(0.0)}; invoke(t260907, NM(216), SITE(172580), t260908, uint32_t(6)); }); });
(void)({ const Value t260909 = p_103279; ({ const Value t260910[] = {Value((num(get(G16_103280, NM(1910), SITE(172581))) - (r_103283 * 0.3))), Value(0.018), Value((r_103283 * 0.3)), Value(0.005), TX(16771), Value(0.0)}; invoke(t260909, NM(216), SITE(172582), t260910, uint32_t(6)); }); });
if (less(get(m3_103281, NM(2191), SITE(172583)), Value(0.4), 1)) {
(void)({ const Value t260911 = p_103279; ({ const Value t260912[] = {add(get(G16_103280, NM(1910), SITE(172584)), Value((r_103283 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(16772), Value(0.0)}; invoke(t260911, NM(216), SITE(172585), t260912, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_103281, NM(1469), SITE(172586)))) {
{
Value x_103284 = (equal(get(G16_103280, NM(56), SITE(172589)), TX(1226)) ? add(get(G16_103280, NM(1910), SITE(172587)), Value(0.1)) : Value((num(get(G16_103280, NM(532), SITE(172588))) - 0.42)));
(void)({ const Value t260913 = p_103279; ({ const Value t260914[] = {x_103284, Value(0.01), Value(0.19), Value(0.02), TX(16773), Value(0.0)}; invoke(t260913, NM(216), SITE(172590), t260914, uint32_t(6)); }); });
(void)({ const Value t260915 = p_103279; ({ const Value t260916[] = {add(x_103284, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(16774), Value(0.0)}; invoke(t260915, NM(216), SITE(172591), t260916, uint32_t(6)); }); });
(void)({ const Value t260917 = p_103279; ({ const Value t260918[] = {Value((num(x_103284) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(16775), Value(0.0)}; invoke(t260917, NM(216), SITE(172592), t260918, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103281, NM(35), SITE(172593)))) {
{
(void)({ const Value t260919 = p_103279; ({ const Value t260920[] = {get(G16_103280, NM(82), SITE(172594)), Value(0.01), Value(0.06), Value(0.011), TX(16776), Value(0.0)}; invoke(t260919, NM(216), SITE(172595), t260920, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103281, NM(1385), SITE(172596)))) {
for (Walk t260921(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t260921.next();) { const Value t260922 = listOf(t260921.now()); Value a2_103285 = element(t260922, 0.0); Value r_103286 = element(t260922, 1.0);
(void)({ const Value t260923 = p_103279; ({ const Value t260924[] = {({ const Value t260925[] = {({ Value t260926 = get(get(G16_103280, NM(533), SITE(172597)), NM(7), SITE(172598)); add(t260926, get(get(G16_103280, NM(533), SITE(172599)), NM(126), SITE(172600))); }), Value(({ Value t260927 = get(get(G16_103280, NM(359), SITE(172601)), NM(7), SITE(172602)); (num(t260927) - num(get(get(G16_103280, NM(359), SITE(172603)), NM(126), SITE(172604)))); })), a2_103285}; call(G.mix30_5224, undefined, t260925, uint32_t(3)); }), Value(0.008), r_103286, Value(0.008), TX(5161), Value(0.0)}; invoke(t260923, NM(216), SITE(172605), t260924, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103281, NM(2263), SITE(172606)))) {
(void)({ const Value t260928 = p_103279; ({ const Value t260929[] = {Value((num(get(({ const Value t260930[] = {G16_103280}; call(G.pipe5_5230, undefined, t260930, uint32_t(1)); }), NM(7), SITE(172607))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(16777), Value(0.0)}; invoke(t260928, NM(216), SITE(172608), t260929, uint32_t(6)); }); });
}
return undefined;
}
// back 164227
Value w19575(const Call& c) { Globals& G = *now_; (void)c;     Value p_103324 = c[0]; Value P14_103325 = c[1]; 
double x_103326 = (num(get(P14_103325, NM(300), SITE(172643))) - 0.95);
(void)({ const Value t260987[] = {p_103324, Value(x_103326), Value(0.02), Value(0.5), Value(0.42), TX(16787)}; call(G.carton_5234, undefined, t260987, uint32_t(6)); });
(void)({ const Value t260988[] = {p_103324, Value((x_103326 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(16788)}; call(G.carton_5234, undefined, t260988, uint32_t(6)); });
(void)({ const Value t260989[] = {p_103324, Value((x_103326 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(16789)}; call(G.carton_5234, undefined, t260989, uint32_t(6)); });
(void)({ const Value t260990 = p_103324; ({ const Value t260991[] = {Value((x_103326 + 0.16)), Value(0.78), Value(function(w19576, "", 1, {}, 2))}; invoke(t260990, NM(431), SITE(172644), t260991, uint32_t(3)); }); });
return undefined;
}
// function 164263
Value w19585(const Call& c) { (void)c;   const Value c2_103336 = c.fn->held_()[0]; const Value t_103337 = c.fn->held_()[1]; const Value kick_103338 = c.fn->held_()[2];  Value p_103356 = c[0]; 
return ({ const Value t261038 = p_103356; ({ const Value t261039[] = {Value((num(get(get(c2_103336, NM(630), SITE(172684)), NM(300), SITE(172685))) - 0.62)), Value(0.02), Value(function(w19586, "", 1, {t_103337, kick_103338}, 2))}; invoke(t261038, NM(431), SITE(172686), t261039, uint32_t(3)); }); });
}
// done 164779
Value w19662(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t261480 = self; invoke(t261480, NM(494), SITE(173035), nullptr, uint32_t(0)); });
}
// kept15 164842
Value w19670(const Call& c) { Globals& G = *now_; (void)c;     Value store5_103540 = c[0]; Value s2_103541 = c[1]; Value l_103542 = c[2]; 
return ({ const Value t261545 = ({ Value t261544 = ({ const Value t261541 = store5_103540; ({ const Value t261542[] = {TX(4614), Value(object())}; invoke(t261541, NM(176), SITE(173093), t261542, uint32_t(2)); }); }); element(t261544, ({ const Value t261543[] = {s2_103541, l_103542}; call(G.line7_5276, undefined, t261543, uint32_t(2)); })); }); truthy(t261545) ? t261545 : Value(array()); });
}
// function 166239
Value w19833(const Call& c) { (void)c;     Value p2_104315 = c[0]; 
return ({ const Value t263605 = p2_104315; ({ const Value t263606[] = {Value(0.0), Value(0.0), Value(1.02), TX(17081), Value(0.0)}; invoke(t263605, NM(112), SITE(174648), t263606, uint32_t(5)); }); });
}
// function 166288
Value w19840(const Call& c) { Globals& G = *now_; (void)c;   const double l_104345 = num(c.fn->held_()[0]);  Value p3_104359 = c[0]; 
(void)({ const Value t263687 = p3_104359; ({ const Value t263688[] = {Value(0.0), Value((-0.019)), Value((l_104345 - 0.06)), Value(0.038), TX(4133), Value(1.0), Value(0.006), Value(0.005)}; invoke(t263687, NM(126), SITE(174695), t263688, uint32_t(8)); }); });
(void)({ const Value t263689 = p3_104359; ({ const Value t263690[] = {listed({listed({Value((l_104345 - 0.06)), Value((-0.019))}), listed({Value(l_104345), Value(0.0)}), listed({Value((l_104345 - 0.06)), Value(0.019)})}), TX(17095), G.INK17_5335, Value(0.005)}; invoke(t263689, NM(221), SITE(174696), t263690, uint32_t(4)); }); });
(void)({ const Value t263691 = p3_104359; ({ const Value t263692[] = {listed({listed({Value((l_104345 - 0.018)), Value((-0.006))}), listed({Value(l_104345), Value(0.0)}), listed({Value((l_104345 - 0.018)), Value(0.006)})}), TX(17093), Value(0.0)}; invoke(t263691, NM(221), SITE(174697), t263692, uint32_t(3)); }); });
(void)({ const Value t263693 = p3_104359; ({ const Value t263694[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4275), G.INK17_5335, Value(0.0), Value(0.005)}; invoke(t263693, NM(126), SITE(174698), t263694, uint32_t(8)); }); });
return undefined;
}
// function 167091
Value w19963(const Call& c) { Globals& G = *now_; (void)c;     Value p3_104777 = c[0]; 
(void)({ const Value t264757 = p3_104777; ({ const Value t264758[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t264757, NM(315), SITE(175456), t264758, uint32_t(4)); }); });
(void)({ const Value t264759 = p3_104777; ({ const Value t264760[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK19_5386, Value(0.0135)}; invoke(t264759, NM(175), SITE(175457), t264760, uint32_t(7)); }); });
(void)({ const Value t264761 = p3_104777; ({ const Value t264762[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17231), Value(0.009)}; invoke(t264761, NM(175), SITE(175458), t264762, uint32_t(7)); }); });
(void)({ const Value t264763 = p3_104777; ({ const Value t264764[] = {TX(17232), ({ const Value t264765 = p3_104777; ({ const Value t264766[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17106)}), listed({Value(0.4), TX(17233)}), listed({Value(1.0), TX(17234)})}; invoke(t264765, NM(236), SITE(175459), t264766, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t264763, NM(217), SITE(175460), t264764, uint32_t(4)); }); });
(void)({ const Value t264767 = p3_104777; ({ const Value t264768[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17235), G.INK19_5386, Value(0.0014)}; invoke(t264767, NM(216), SITE(175461), t264768, uint32_t(7)); }); });
(void)({ const Value t264769 = p3_104777; ({ const Value t264770[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17110), Value(0.0)}; invoke(t264769, NM(216), SITE(175462), t264770, uint32_t(6)); }); });
return undefined;
}
// heardpump 167842
Value w20070(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105243 = c[0]; 
return made(SHAPE(2735), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5435, listed({listed({Value(0.4), TX(14103), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14104), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14105), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(4719), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w20071, "back", 3, {q2_105243}, 2)), Value(function(w20072, "live", 2, {q2_105243}, 2))});
}
// lamppost 169128
Value w20251(const Call& c) { (void)c;     Value p_105781 = c[0]; Value a2_105782 = c[1]; Value y_105783 = c[2]; Value h4_105784 = c[3]; 
(void)({ const Value t267189 = p_105781; ({ const Value t267190[] = {listed({listed({a2_105782, y_105783}), listed({a2_105782, add(y_105783, h4_105784)}), listed({add(a2_105782, Value(0.5)), add(add(y_105783, h4_105784), Value(0.1))})}), TX(1636), Value(0.06)}; invoke(t267189, NM(255), SITE(176595), t267190, uint32_t(3)); }); });
(void)({ const Value t267191 = p_105781; ({ const Value t267192[] = {add(a2_105782, Value(0.36)), add(add(y_105783, h4_105784), Value(0.02)), Value(0.34), Value(0.1), TX(5565)}; invoke(t267191, NM(126), SITE(176596), t267192, uint32_t(5)); }); });
(void)({ const Value t267193 = p_105781; ({ const Value t267194[] = {add(a2_105782, Value(0.4)), add(y_105783, h4_105784), Value(0.26), Value(0.03), TX(17552), Value(0.0)}; invoke(t267193, NM(126), SITE(176597), t267194, uint32_t(6)); }); });
return undefined;
}
// live 169425
Value w20300(const Call& c) { Globals& G = *now_; (void)c;     Value p_105959 = c[0]; Value t_105960 = c[1]; Value q2_105961 = c[2]; 
Value all6_105962 = ({ const Value t267637 = q2_105961; ({ const Value t267638[] = {TX(14541)}; invoke(t267637, NM(57), SITE(176821), t267638, uint32_t(1)); }); });
if (truthy(({ const Value t267639 = q2_105961; ({ const Value t267640[] = {TX(17626), TX(2942)}; invoke(t267639, NM(4010), SITE(176822), t267640, uint32_t(2)); }); }))) {
{
(void)({ const Value t267641 = p_105959; ({ const Value t267642[] = {Value(2.12), Value(0.745), Value(function(w20301, "", 1, {}, 2))}; invoke(t267641, NM(431), SITE(176823), t267642, uint32_t(3)); }); });
(void)({ const Value t267643 = p_105959; ({ const Value t267644[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4065), G.INK21_5463, Value(0.01)}; invoke(t267643, NM(126), SITE(176824), t267644, uint32_t(7)); }); });
(void)({ const Value t267645 = p_105959; ({ const Value t267646[] = {TX(17627), Value(2.77), Value(0.79), Value(0.07), TX(17628)}; invoke(t267645, NM(122), SITE(176825), t267646, uint32_t(5)); }); });
}
}
(void)({ const Value t267647 = q2_105961; ({ const Value t267648[] = {p_105959, t_105960, TX(14541), Value(0.62), made(SHAPE(551), {TX(941)})}; invoke(t267647, NM(1971), SITE(176826), t267648, uint32_t(5)); }); });
(void)({ const Value t267649 = q2_105961; ({ const Value t267650[] = {p_105959, t_105960, TX(2878), Value(1.9), made(SHAPE(2770), {TX(674), TX(623), Value(1.0)})}; invoke(t267649, NM(1971), SITE(176827), t267650, uint32_t(5)); }); });
(void)({ const Value t267651 = q2_105961; ({ const Value t267652[] = {p_105959, t_105960, TX(2451), Value((truthy(all6_105962) ? 3.45 : 3.35)), made(SHAPE(1284), {Value((-1.0)), TX(60)})}; invoke(t267651, NM(1971), SITE(176828), t267652, uint32_t(5)); }); });
return undefined;
}
// function 170420
Value w20471(const Call& c) { Globals& G = *now_; (void)c;     Value p_106392 = c[0]; Value w_106393 = c[1]; Value h4_106394 = c[2]; 
(void)({ const Value t268959[] = {p_106392, w_106393, h4_106394, made(SHAPE(2695), {Value(0.36)})}; call(G.FAR13_5514, undefined, t268959, uint32_t(4)); });
(void)({ const Value t268960[] = {p_106392, Value(1.5), Value((num(h4_106394) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_5474, undefined, t268960, uint32_t(5)); });
(void)({ const Value t268961 = p_106392; ({ const Value t268962[] = {Value(1.2), Value(((num(h4_106394) * 0.36) - 0.24)), Value(function(w20472, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t268961, NM(431), SITE(177393), t268962, uint32_t(5)); }); });
return undefined;
}
// function 171051
Value w20610(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106826 = c[0]; 
(void)({ const Value t270010 = p3_106826; ({ const Value t270011[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18030), G.INK21_5463, Value(0.004), Value(0.0016)}; invoke(t270010, NM(126), SITE(177877), t270011, uint32_t(8)); }); });
(void)({ const Value t270012 = p3_106826; ({ const Value t270013[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(17899), G.INK21_5463, Value(0.0016)}; invoke(t270012, NM(112), SITE(177878), t270013, uint32_t(6)); }); });
(void)({ const Value t270014 = p3_106826; ({ const Value t270015[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(17898), Value(0.0)}; invoke(t270014, NM(112), SITE(177879), t270015, uint32_t(5)); }); });
(void)({ const Value t270016 = p3_106826; ({ const Value t270017[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18031), G.INK21_5463, Value(0.002), Value(0.0012)}; invoke(t270016, NM(126), SITE(177880), t270017, uint32_t(8)); }); });
return undefined;
}
// function 171082
Value w20616(const Call& c) { Globals& G = *now_; (void)c;     Value p_106837 = c[0]; Value w_106838 = c[1]; Value h4_106839 = c[2]; 
(void)({ const Value t270048[] = {p_106837, w_106838, h4_106839, TX(18039)}; call(G.speck2_5517, undefined, t270048, uint32_t(4)); });
return undefined;
}
// bertdusk 171120
Value w20622(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106863 = c[0]; 
return ({ const Value t270096[] = {Value(1.8), Value(0.0), Value(function(w20623, "", 3, {}, 2)), made(SHAPE(2830), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4586), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w20625, "live", 3, {}, 2)), Value(function(w20627, "over", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270096, uint32_t(4)); });
}
// function 171474
Value w20678(const Call& c) { (void)c;     Value p2_107028 = c[0]; 
return ({ const Value t270646 = get(p2_107028, NM(18), SITE(178426)); ({ const Value t270647[] = {TX(4946)}; invoke(t270646, NM(2372), SITE(178427), t270647, uint32_t(1)); }); });
}
// close 171559
Value w20689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178551)))) {
return undefined;
}
(void)({ const bool t270742 = false; set(self, NM(101), Value(t270742), SITE(178552)); t270742; });
(void)({ Value t270744; t270744 = ({ const Value t270745 = get(get(self, NM(3520), SITE(178553)), NM(900), SITE(178554)); if (t270745.none()) goto L270743; invoke(t270745, NM(3960), SITE(178555), nullptr, uint32_t(0)); }); L270743: t270744; });
(void)({ Value t270747; t270747 = ({ const Value t270748 = get(get(self, NM(3520), SITE(178556)), NM(2153), SITE(178557)); if (t270748.none()) goto L270746; invoke(t270748, NM(942), SITE(178558), nullptr, uint32_t(0)); }); L270746: t270747; });
(void)({ const Value t270749 = get(get(self, NM(324), SITE(178559)), NM(18), SITE(178560)); ({ const Value t270750[] = {TX(18070)}; invoke(t270749, NM(2372), SITE(178561), t270750, uint32_t(1)); }); });
(void)({ const Value t270751 = get(self, NM(82), SITE(178562)); invoke(t270751, NM(2372), SITE(178563), nullptr, uint32_t(0)); });
(void)({ Value t270753; t270753 = ({ const Value t270754 = get(self, NM(3520), SITE(178564)); const Value t270755 = get(t270754, NM(2269), SITE(178565)); if (t270755.none()) goto L270752; ({ const Value t270756[] = {get(self, NM(2337), SITE(178566))}; call(t270755, t270754, t270756, uint32_t(1)); }); }); L270752: t270753; });
return undefined;
}
// pic 171575
Value w20691(const Call& c) { Globals& G = *now_; (void)c;     Value g_107046 = c[0]; 
return glue({TX(18085), get(g_107046, NM(110), SITE(178572)), TX(13916), (truthy(get(g_107046, NM(1503), SITE(178575))) ? glue({TX(18086), ({ const Value t270761[] = {get(g_107046, NM(1503), SITE(178573))}; call(G.idOf_1267, undefined, t270761, uint32_t(1)); }), TX(18087)}) : glue({TX(18088), ({ const Value t270762 = get(g_107046, NM(1019), SITE(178574)); !t270762.none() ? t270762 : Value(0.0); }), TX(18087)})), TX(18089)});
}
// num4 171579
Value w20694(const Call& c) { (void)c;     Value x_107049 = c[0]; 
return Value(num(({ const Value t270767 = x_107049; ({ const Value t270768[] = {regex(TX(1), "g"), TX(2)}; invoke(t270767, NM(1534), SITE(178578), t270768, uint32_t(2)); }); })));
}
// function 171582
Value w20697(const Call& c) { Globals& G = *now_; (void)c;     Value __107053 = c[0]; Value n3_107054 = c[1]; 
return glue({({ const Value t270777[] = {Value(({ Value t270779 = ({ const Value t270778[] = {n3_107054}; call(G.num4_5536, undefined, t270778, uint32_t(1)); }); (num(t270779) * num(element(get(get(G.U_21, NM(551), SITE(178588)), NM(412), SITE(178589)), 0.0))); }))}; call(G.near12_5535, undefined, t270777, uint32_t(1)); }), TX(18094)});
}
// function 171789
Value w20732(const Call& c) { (void)c;   const double id_107097 = num(c.fn->held_()[0]);  Value l_107101 = c[0]; 
return Value(equal(get(l_107101, NM(49), SITE(178863)), Value(id_107097)));
}
// deal 172100
Value w20788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107223 = c[0]; 
return ({ const Value t271564[] = {get(self, NM(106), SITE(179454)), made(SHAPE(2875), {id_107223, ({ const Value t271569 = ({ Value t271566; t271566 = ({ const Value t271567 = get(self, NM(3520), SITE(179455)); const Value t271568 = get(t271567, NM(422), SITE(179456)); if (t271568.none()) goto L271565; call(t271568, t271567, nullptr, uint32_t(0)); }); L271565: t271566; }); !t271569.none() ? t271569 : Value(2.0); })})}; call(G.newCareer_6760, undefined, t271564, uint32_t(2)); });
}
// function 172121
Value w20804(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107257 = c[0]; 
return ({ const Value t271737 = self; ({ const Value t271738[] = {c2_107257}; invoke(t271737, NM(1378), SITE(179641), t271738, uint32_t(1)); }); });
}
// chips 172230
Value w20852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107376 = c[0]; 
return glue({TX(18313), ({ const Value t272065 = ({ const Value t272063 = l_107376; ({ const Value t272064[] = {Value(function(w20853, "", 1, {}, 2))}; invoke(t272063, NM(16), SITE(179954), t272064, uint32_t(1)); }); }); ({ const Value t272066[] = {TX(2)}; invoke(t272065, NM(17), SITE(179955), t272066, uint32_t(1)); }); }), TX(2687)});
}
// tick 172617
Value w20937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t272599 = !truthy(get(self, NM(2706), SITE(180486))); t272599 ? Value(t272599) : get(global(NM(5), SITE(180487)), NM(950), SITE(180488)); }))) {
return undefined;
}
Value t_107526 = get(G.host3_5560, NM(937), SITE(180489)); Value still12_107527 = ({ const bool t272601 = ((!less(get(t_107526, NM(2317), SITE(180490)), Value(0.0), 1) && !(std::fabs(num(get(t_107526, NM(1824), SITE(180491)))) > 1.0)) && !truthy(get(G.S36_5579, NM(1781), SITE(180492)))); !t272601 ? Value(t272601) : get(({ const Value t272600[] = {TX(18392)}; call(G.__5552, undefined, t272600, uint32_t(1)); }), NM(950), SITE(180493)); });
if (truthy(({ const Value t272604 = still12_107527; !truthy(t272604) ? t272604 : Value(less(({ const Value t272603 = add(({ const Value t272602 = get(self, NM(757), SITE(180494)); truthy(t272602) ? t272602 : Value(0.0); }), Value(1.0)); set(self, NM(757), t272603, SITE(180495)); t272603; }), Value(2.0), 1)); }))) {
{
(void)f6021();
(void)({ const Value t272605 = global(NM(2577), SITE(180496)); invoke(t272605, NM(4041), SITE(180497), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still12_107527)) {
{
(void)({ const double t272606 = 0.0; set(self, NM(757), Value(t272606), SITE(180498)); t272606; });
if (truthy(({ const Value t272608 = ({ const bool t272607 = !truthy(get(self, NM(2337), SITE(180499))); !t272607 ? Value(t272607) : get(G.S36_5579, NM(2333), SITE(180500)); }); !truthy(t272608) ? t272608 : Value(!(std::fabs(num(get(t_107526, NM(1824), SITE(180501)))) > 1.0)); }))) {
{
(void)({ const bool t272609 = true; set(self, NM(2337), Value(t272609), SITE(180502)); t272609; });
(void)({ const Value t272610[] = {TX(18393), TX(2779), Value(5000.0)}; call(G.say3_6970, undefined, t272610, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 173160
Value w20974(const Call& c) { (void)c;     Value p_107585 = c[0]; 
return Value(({ Value t273005 = global(NM(10), SITE(180840)); (num(t273005) - num(get(({ const Value t273004 = p_107585; invoke(t273004, NM(11), SITE(180841), nullptr, uint32_t(0)); }), NM(13), SITE(180842)))); }));
}
// level 174110
Value w21131(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18572), ({ const Value t273723 = ({ const Value t273721 = G.LEVELS3_4006; ({ const Value t273722[] = {Value(function(w21132, "", 2, {}, 2))}; invoke(t273721, NM(16), SITE(181586), t273722, uint32_t(1)); }); }); ({ const Value t273724[] = {TX(2)}; invoke(t273723, NM(17), SITE(181587), t273724, uint32_t(1)); }); }), TX(2687), (truthy(lengthOf(({ const Value t273726[] = {get(G.S36_5579, NM(422), SITE(181591)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.changed_4007, undefined, t273726, uint32_t(2)); }), SITE(181592))) ? glue({TX(18573), get(G.S36_5579, NM(422), SITE(181588)), TX(18574), get(({ Value t273725 = G.LEVELS3_4006; element(t273725, get(G.S36_5579, NM(422), SITE(181589))); }), NM(64), SITE(181590)), TX(18575)}) : TX(2)), TX(18576)});
}
// function 174138
Value w21149(const Call& c) { Globals& G = *now_; (void)c;     Value k_107763 = c[0]; 
return ({ const Value t273882 = G.U_21; ({ const Value t273883[] = {k_107763}; invoke(t273882, NM(64), SITE(181764), t273883, uint32_t(1)); }); });
}
// damage 174700
Value w21254(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t274473 = G.DAMAGE_4002; element(t274473, get(get(G.S36_5579, NM(2323), SITE(182252)), NM(1834), SITE(182253))); });
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f47, "townfolk.js:56 dressed"},
{(const void*)f86, "leafwork.js:17 stem2"},
{(const void*)f103, "mould.js:16 watch2"},
{(const void*)f129, "germanykit.js:7 col"}, {(const void*)w129, "germanykit.js:7 col"},
{(const void*)w210, "germanyview.js:122 function"},
{(const void*)f272, "germanyland.js:83 h4"},
{(const void*)f303, "road.js:18 road"},
{(const void*)f402, "road.js:52 owns"},
{(const void*)f467, "roadfine.js:66 lower2"},
{(const void*)w568, "figure.js:207 cone"},
{(const void*)w862, "restplace.js:40 function"},
{(const void*)w865, "restplace.js:43 function"},
{(const void*)w869, "restplace.js:46 function"},
{(const void*)f880, "restplace.js:61 dim12"},
{(const void*)f883, "restplace.js:72 house"}, {(const void*)w883, "restplace.js:72 house"},
{(const void*)w887, "restplace.js:79 function"},
{(const void*)f892, "restplace.js:83 playground"},
{(const void*)w947, "stationlocal.js:80 function"},
{(const void*)w969, "stationlocal.js:92 function"},
{(const void*)g1001, "stationlocal.js:115 function"}, {(const void*)w1001, "stationlocal.js:115 function"},
{(const void*)g1024, "stationlocal.js:124 function"}, {(const void*)w1024, "stationlocal.js:124 function"},
{(const void*)g1190, "stationwild.js:55 function"}, {(const void*)w1190, "stationwild.js:55 function"},
{(const void*)g1255, "stationrest.js:48 function"}, {(const void*)w1255, "stationrest.js:48 function"},
{(const void*)g1258, "stationrest.js:50 function"}, {(const void*)w1258, "stationrest.js:50 function"},
{(const void*)w1269, "stationrest.js:54 function"},
{(const void*)g1372, "stationplays.js:17 sniff"}, {(const void*)w1372, "stationplays.js:17 sniff"},
{(const void*)g1430, "stationmoon.js:29 function"}, {(const void*)w1430, "stationmoon.js:29 function"},
{(const void*)w1532, "carforms.js:385 function"},
{(const void*)w1535, "carforms.js:393 function"},
{(const void*)w1591, "carart.js:1234 function"},
{(const void*)w1600, "carart.js:1237 function"},
{(const void*)w1696, "carart.js:1483 function"},
{(const void*)g1746, "weather.js:195 fetchLive"}, {(const void*)w1746, "weather.js:195 fetchLive"},
{(const void*)f1822, "groundwork.js:11 low9"},
{(const void*)f1917, "roadpaint.js:84 zw"}, {(const void*)w1917, "roadpaint.js:84 zw"},
{(const void*)w1924, "roadpaint.js:93 function"},
{(const void*)f2028, "roadview.js:379 fronts14"}, {(const void*)w2028, "roadview.js:379 fronts14"},
{(const void*)w2142, "roadview.js:605 function"},
{(const void*)w2172, "roadview.js:662 function"},
{(const void*)w2294, "roadview.js:296 function"},
{(const void*)w2322, "roadview.js:693 function"},
{(const void*)f2368, "alpsland.js:44 hut3"}, {(const void*)w2368, "alpsland.js:44 hut3"},
{(const void*)w2389, "alpsland.js:81 function"},
{(const void*)w2433, "nevadaview.js:131 function"},
{(const void*)w2441, "nevadaview.js:314 function"},
{(const void*)f2466, "nevadaland.js:53 y"},
{(const void*)f2581, "nevadacity.js:160 on13"},
{(const void*)w2603, "africahouses.js:31 back"},
{(const void*)w2669, "stalls.js:32 function"},
{(const void*)w2691, "africamarket.js:67 function"},
{(const void*)f2927, "floridaview.js:321 tar2"}, {(const void*)w2927, "floridaview.js:321 tar2"},
{(const void*)w2943, "floridaview.js:347 function"},
{(const void*)f2949, "floridaplaces.js:61 stream3"},
{(const void*)f3052, "mooncity.js:42 floor6"},
{(const void*)w3133, "mooncity.js:129 function"},
{(const void*)f3156, "mooncity.js:164 basalt"},
{(const void*)f3180, "mooncity.js:188 farWall"},
{(const void*)w3239, "moonsky.js:16 function"},
{(const void*)w3320, "moonrest.js:40 function"},
{(const void*)w3362, "dreamview.js:170 function"},
{(const void*)f3496, "japantokyo.js:174 wall4"}, {(const void*)w3496, "japantokyo.js:174 wall4"},
{(const void*)f3583, "japansights.js:52 templehall"}, {(const void*)w3583, "japansights.js:52 templehall"},
{(const void*)w3641, "japancars.js:28 function"},
{(const void*)f3736, "borewall.js:8 block7"},
{(const void*)w3876, "mend.js:18 function"},
{(const void*)f3914, "stop.js:75 parkedAt"},
{(const void*)w3951, "form3.js:84 function"},
{(const void*)w3999, "form3.js:120 function"},
{(const void*)f4150, "cast.js:51 L3"},
{(const void*)f4186, "meet.js:17 at14"},
{(const void*)f4220, "meet.js:114 at14"},
{(const void*)f4393, "solid.js:36 tile"},
{(const void*)w4412, "solid.js:49 function"},
{(const void*)w4439, "solid.js:66 function"},
{(const void*)f4453, "solid.js:74 patch5"},
{(const void*)w4538, "solid.js:144 top"},
{(const void*)w4693, "fork.js:13 P14"},
{(const void*)w4994, "career.js:283 function"},
{(const void*)w5151, "career.js:866 function"},
{(const void*)w5165, "career.js:887 function"},
{(const void*)w5202, "career.js:931 function"},
{(const void*)w5226, "shopcal.js:15 function"},
{(const void*)w5311, "shopmarta.js:20 function"},
{(const void*)w5618, "shopshed.js:191 at"},
{(const void*)w5976, "shopfilm.js:58 function"},
{(const void*)f6028, "main.js:98 tryOut"},
{(const void*)w6210, "draw.js:195 wear"},
{(const void*)w6227, "draw.js:236 function"},
{(const void*)w6236, "draw.js:250 draw"},
{(const void*)w6319, "dials2.js:164 back"},
{(const void*)w6371, "dials2.js:303 function"},
{(const void*)w6523, "dials.js:144 function"},
{(const void*)w6552, "dials.js:192 block"},
{(const void*)w6554, "dials.js:193 function"},
{(const void*)w6596, "dials.js:308 back"},
{(const void*)w6670, "dials.js:422 live"},
{(const void*)w6721, "dials.js:516 function"},
{(const void*)w6917, "report.js:40 line"},
{(const void*)w6929, "beat.js:6 at"},
{(const void*)w6961, "roadshape.js:17 base"},
{(const void*)w7163, "germanyview.js:75 westerlight"},
{(const void*)w7256, "germanydom.js:54 r"},
{(const void*)w7300, "alpsview.js:41 refuge"},
{(const void*)w7498, "germanyland.js:26 fruit"},
{(const void*)w7520, "germanyland.js:57 near22"},
{(const void*)w7558, "germanyland.js:168 function"},
{(const void*)w7559, "germanyland.js:169 function"},
{(const void*)w7571, "germanyregions.js:7 summer"},
{(const void*)w7573, "germanyregions.js:8 town"},
{(const void*)w7664, "europe.js:17 valley"},
{(const void*)w7736, "roadhorn.js:10 rush"},
{(const void*)w7841, "roadclose.js:60 solve"},
{(const void*)w7953, "roadhand.js:134 function"},
{(const void*)w7954, "roadhand.js:134 function"},
{(const void*)w7981, "traffic.js:26 pick0"},
{(const void*)w7988, "traffic.js:32 add"},
{(const void*)w7995, "traffic.js:55 lean"},
{(const void*)w8001, "traffic.js:70 broad"},
{(const void*)w8020, "traffic.js:182 function"},
{(const void*)w8071, "figure.js:47 doze"},
{(const void*)w8122, "figure.js:98 shake"},
{(const void*)w8134, "figure.js:110 knees"},
{(const void*)w8237, "roadside.js:42 g"},
{(const void*)w8304, "stationroom.js:5 ease3"},
{(const void*)w8406, "restplace.js:13 lookOf3"},
{(const void*)w8409, "restplace.js:15 function"},
{(const void*)w8590, "stationlife.js:46 moved"},
{(const void*)w8661, "stationlife.js:144 table"},
{(const void*)w8858, "roadherd.js:22 function"},
{(const void*)w8921, "paint.js:95 wear3"},
{(const void*)f8946, "carart.js:1268 at14"},
{(const void*)w8955, "carart.js:1284 VISOR"},
{(const void*)w9024, "shopwrecks.js:1 spud"},
{(const void*)w9064, "shopthings.js:1 laptop"},
{(const void*)w9069, "shopthings.js:1 pan"},
{(const void*)w9084, "shopthings.js:1 wallfan"},
{(const void*)w9090, "roadage.js:45 holesOf"},
{(const void*)w9254, "skylight.js:6 openOf"},
{(const void*)w9295, "weather.js:67 turn"},
{(const void*)w9376, "wild.js:88 function"},
{(const void*)w9382, "wild.js:95 function"},
{(const void*)w9458, "weatherview.js:109 function"},
{(const void*)w9472, "weatherview.js:145 more"},
{(const void*)w9518, "shopthings.js:59 jack"},
{(const void*)w9567, "shopthings.js:128 function"},
{(const void*)w9693, "light.js:29 function"},
{(const void*)w9782, "roadview.js:126 function"},
{(const void*)w9787, "roadview.js:133 landOf"},
{(const void*)w9803, "alpssights.js:10 cypress"},
{(const void*)w9851, "alpssights.js:87 skijump"},
{(const void*)w9900, "alpsvillage.js:57 function"},
{(const void*)w9951, "alpsland.js:35 function"},
{(const void*)w10003, "alpslittles.js:6 table4"},
{(const void*)w10061, "alps.js:29 species"},
{(const void*)w10111, "nevadaview.js:33 prickly"},
{(const void*)w10212, "nevadaview.js:279 bikers"},
{(const void*)w10528, "nevadalittles.js:16 doer"},
{(const void*)w10600, "nevadalittles.js:109 oldwreck"},
{(const void*)w10660, "nevadalittles.js:178 cropduster"},
{(const void*)w10684, "nevadacity.js:15 pool2"},
{(const void*)w10709, "nevadacity.js:79 function"},
{(const void*)w10874, "africalittles.js:47 cheetah"},
{(const void*)w10878, "africalittles.js:51 springboks"},
{(const void*)w10947, "africaview.js:17 function"},
{(const void*)w10987, "africaview.js:54 function"},
{(const void*)f11040, "stalls.js:16 lift6"},
{(const void*)w11053, "stalls.js:22 function"},
{(const void*)w11218, "asiaview.js:256 nets"},
{(const void*)w11227, "asiaview.js:276 fleet"},
{(const void*)w11247, "asiaview.js:303 function"},
{(const void*)w11298, "asiaview.js:420 function"},
{(const void*)w11305, "asiaplaces.js:7 shade5"},
{(const void*)w11327, "asiaplaces.js:147 floatvillage"},
{(const void*)f11366, "asiaplaces.js:197 r"},
{(const void*)f11452, "africaplaces.js:134 w"},
{(const void*)w11456, "africaplaces.js:138 ropebridge"},
{(const void*)w11590, "africa.js:120 species"},
{(const void*)w11868, "floridaview.js:253 keydeer"},
{(const void*)w11890, "floridaview.js:277 gatorfloat"},
{(const void*)w11930, "floridaplaces.js:13 folkAt"},
{(const void*)w11975, "floridaplaces.js:165 teatro"},
{(const void*)w12026, "floridaplaces.js:211 function"},
{(const void*)w12030, "floridaplaces.js:218 function"},
{(const void*)w12032, "floridaplaces.js:222 canetrain"},
{(const void*)w12120, "floridacity.js:25 at"},
{(const void*)w12265, "moonstamp.js:54 slab"},
{(const void*)w12320, "moontown.js:43 function"},
{(const void*)w12351, "moontown.js:74 ball3"},
{(const void*)w12387, "moontown.js:133 function"},
{(const void*)w12406, "mooncity.js:15 roof"},
{(const void*)w12453, "mooncity.js:239 function"},
{(const void*)w12512, "moonlockview.js:118 css"},
{(const void*)f12722, "japankit.js:74 post2"},
{(const void*)w12803, "japantokyo.js:156 function"},
{(const void*)w12829, "japansights.js:4 at6"},
{(const void*)f12853, "japanplaces.js:25 H6"},
{(const void*)w13049, "japanlittles.js:136 bearsign"},
{(const void*)w13166, "stamps.js:22 function"},
{(const void*)f13246, "rails.js:62 place9"},
{(const void*)f13278, "fans.js:25 h4"},
{(const void*)w13378, "sites.js:141 function"},
{(const void*)w13397, "sites.js:162 up"},
{(const void*)w13459, "alive.js:18 paint"},
{(const void*)w13484, "close.js:14 function"},
{(const void*)w13518, "moon.js:23 near"},
{(const void*)w13550, "moon.js:56 add10"},
{(const void*)w13613, "moon.js:113 function"},
{(const void*)w13629, "moon.js:127 function"},
{(const void*)w13745, "moon.js:190 function"},
{(const void*)w13750, "moon.js:201 paint"},
{(const void*)w13794, "form3.js:11 lum"},
{(const void*)w13817, "form3.js:101 mid22"},
{(const void*)f13875, "loose.js:23 h4"},
{(const void*)w13969, "scene.js:79 floor"},
{(const void*)w14111, "scene.js:190 function"},
{(const void*)w14142, "scene.js:232 function"},
{(const void*)w14212, "scene.js:330 bare"},
{(const void*)w14373, "traffic.js:149 one6"},
{(const void*)w14487, "traffic.js:355 lid"},
{(const void*)w14571, "traffic.js:500 back"},
{(const void*)w14590, "traffic.js:534 leg"},
{(const void*)w14623, "traffic.js:601 nose"},
{(const void*)w14629, "traffic.js:609 back"},
{(const void*)w14635, "traffic.js:615 front"},
{(const void*)w14640, "traffic.js:626 moonrig"},
{(const void*)w14680, "traffic.js:669 first"},
{(const void*)w14718, "eight.js:158 draw"},
{(const void*)w14926, "street.js:316 draw"},
{(const void*)w15041, "cars3.js:8 rocker"},
{(const void*)f15048, "cars3.js:54 F6"},
{(const void*)w15083, "cars3.js:357 front"},
{(const void*)w15128, "cars2.js:310 dash"},
{(const void*)w15147, "groupc.js:11 rod"},
{(const void*)w15184, "hoods.js:27 jets"},
{(const void*)w15236, "hoods.js:99 draw"},
{(const void*)w15257, "out.js:6 function"},
{(const void*)w15270, "out.js:21 function"},
{(const void*)w15472, "sunmap.js:9 look"},
{(const void*)w15482, "others.js:16 keyOf"},
{(const void*)w15592, "view.js:68 function"},
{(const void*)w15601, "view.js:73 function"},
{(const void*)w15616, "view.js:90 function"},
{(const void*)w15664, "room.js:28 ring"},
{(const void*)w15758, "icons.js:54 door"},
{(const void*)w15759, "icons.js:60 door"},
{(const void*)w15936, "scene.js:252 act"},
{(const void*)w15940, "scene.js:252 function"},
{(const void*)f16050, "scene.js:652 P14"},
{(const void*)w16067, "crash.js:14 clear"},
{(const void*)w16165, "strip.js:35 mood"},
{(const void*)w16252, "garage.js:37 f3"},
{(const void*)w16419, "surroundlife.js:15 function"},
{(const void*)w16481, "surroundlife.js:79 function"},
{(const void*)w16515, "surroundlife.js:115 function"},
{(const void*)w16563, "surroundlife.js:166 function"},
{(const void*)w16580, "surroundlife.js:184 function"},
{(const void*)w16719, "surround.js:119 function"},
{(const void*)w16784, "surround.js:177 clear"},
{(const void*)w16815, "surround.js:224 function"},
{(const void*)w16846, "surround.js:266 gem"},
{(const void*)w16870, "station.js:37 stop"},
{(const void*)w17084, "announcer.js:103 function"},
{(const void*)w17251, "venue.js:119 function"},
{(const void*)w17336, "roadaid.js:41 step"},
{(const void*)w17379, "tour.js:62 warm"},
{(const void*)w17476, "hello.js:22 draw"},
{(const void*)w17482, "pad.js:14 function"},
{(const void*)w17503, "pad.js:43 function"},
{(const void*)w17515, "pad.js:63 function"},
{(const void*)w17671, "story.js:265 lines"},
{(const void*)w17676, "story.js:272 none"},
{(const void*)w17680, "story.js:277 ask"},
{(const void*)w17724, "story.js:350 none"},
{(const void*)w17742, "story.js:376 tease"},
{(const void*)w17867, "career.js:170 he"},
{(const void*)w17887, "career.js:210 coatFor"},
{(const void*)w17927, "career.js:285 beats"},
{(const void*)w17942, "career.js:312 function"},
{(const void*)w17975, "career.js:407 function"},
{(const void*)w18034, "career.js:493 function"},
{(const void*)w18100, "career.js:554 function"},
{(const void*)w18137, "career.js:584 runin"},
{(const void*)w18201, "career.js:662 skyAt"},
{(const void*)w18215, "career.js:701 noRoof"},
{(const void*)w18233, "career.js:879 NOTYOURS"},
{(const void*)w18272, "career.js:965 function"},
{(const void*)w18307, "career.js:1001 function"},
{(const void*)w18358, "career.js:1023 function"},
{(const void*)w18360, "career.js:1024 function"},
{(const void*)w18378, "career.js:1043 function"},
{(const void*)w18427, "careerrun.js:21 open"},
{(const void*)w18453, "careerrun.js:81 wear"},
{(const void*)w18503, "shoprudy.js:64 function"},
{(const void*)w18817, "shophome.js:1 RARE"},
{(const void*)w18966, "shophome.js:100 function"},
{(const void*)w19044, "shopshed.js:45 function"},
{(const void*)w19076, "shopshed.js:72 function"},
{(const void*)w19150, "shopshed.js:204 X"},
{(const void*)w19153, "shopshed.js:213 function"},
{(const void*)w19191, "shopacts.js:185 whoFor"},
{(const void*)w19197, "shoplife.js:4 on9"},
{(const void*)w19207, "shoplife.js:21 function"},
{(const void*)w19212, "shoplife.js:22 at"},
{(const void*)w19228, "shoplife.js:26 function"},
{(const void*)w19464, "shop.js:79 paint"},
{(const void*)f19466, "shop.js:83 layer"},
{(const void*)w19561, "shopdeal.js:19 floor8"},
{(const void*)w19575, "shopdeal.js:48 back"},
{(const void*)w19585, "shopdeal.js:55 function"},
{(const void*)w19662, "shopfilm.js:44 done"},
{(const void*)w19670, "shopfilm.js:59 kept15"},
{(const void*)w19833, "firstevening.js:145 function"},
{(const void*)w19840, "firstevening.js:153 function"},
{(const void*)w19963, "lastweek.js:34 function"},
{(const void*)w20070, "weekcard.js:104 heardpump"},
{(const void*)w20251, "storyart.js:33 lamppost"},
{(const void*)w20300, "storyart.js:79 live"},
{(const void*)w20471, "storyart.js:173 function"},
{(const void*)w20610, "storyart.js:221 function"},
{(const void*)w20616, "storyart.js:225 function"},
{(const void*)w20622, "storyart.js:228 bertdusk"},
{(const void*)w20678, "storyview.js:46 function"},
{(const void*)w20689, "storyview.js:67 close"},
{(const void*)w20691, "careerview.js:8 pic"},
{(const void*)w20694, "careerview.js:11 num4"},
{(const void*)w20697, "careerview.js:12 function"},
{(const void*)w20732, "careerview.js:92 function"},
{(const void*)w20788, "careerview.js:168 deal"},
{(const void*)w20804, "careerview.js:182 function"},
{(const void*)w20852, "careerview.js:241 chips"},
{(const void*)w20937, "main.js:84 tick"},
{(const void*)w20974, "main.js:205 function"},
{(const void*)w21131, "main.js:364 level"},
{(const void*)w21149, "main.js:374 function"},
{(const void*)w21254, "main.js:473 damage"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
