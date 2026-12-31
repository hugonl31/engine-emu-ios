#include "game.hpp"
// icon 10391
Value f71(Value c2_8003, Value name_8004, Value x_8005, double y_8006, Value col_8007, Value back5_8008) { Globals& G = *now_; 
(void)({ const Value t698 = c2_8003; invoke(t698, NM(35), SITE(557), nullptr, uint32_t(0)); });
(void)({ const Value t699 = c2_8003; ({ const Value t700[] = {x_8005, Value(y_8006)}; invoke(t699, NM(200), SITE(558), t700, uint32_t(2)); }); });
if (equal(name_8004, TX(95))) {
{
(void)({ const Value t701 = col_8007; set(c2_8003, NM(27), t701, SITE(559)); t701; });
(void)({ const Value t702 = TX(11); set(c2_8003, NM(31), t702, SITE(560)); t702; });
(void)({ const Value t703 = c2_8003; ({ const Value t704[] = {TX(96), Value(0.0), Value((-1.0))}; invoke(t703, NM(33), SITE(561), t704, uint32_t(3)); }); });
(void)({ const Value t705 = c2_8003; invoke(t705, NM(40), SITE(562), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_8009 = element(G.ICON_418, name_8004);
(void)({ const Value t707 = ({ const Value t706 = col_8007; set(c2_8003, NM(178), t706, SITE(563)); t706; }); set(c2_8003, NM(27), t707, SITE(564)); t707; });
(void)({ const double t708 = 1.2; set(c2_8003, NM(182), Value(t708), SITE(565)); t708; });
(void)({ const Value t710 = ({ const Value t709 = TX(91); set(c2_8003, NM(177), t709, SITE(566)); t709; }); set(c2_8003, NM(176), t710, SITE(567)); t710; });
if (truthy(get(I2_8009, NM(201), SITE(568)))) {
{
(void)({ const Value t712 = ({ const Value t711[] = {get(I2_8009, NM(201), SITE(569))}; call(G.say_416, undefined, t711, uint32_t(1)); }); ({ const Value t713[] = {c2_8003}; call(t712, undefined, t713, uint32_t(1)); }); });
(void)({ const Value t714 = c2_8003; invoke(t714, NM(181), SITE(570), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_8009, NM(142), SITE(571)))) {
for (Walk t715(get(I2_8009, NM(142), SITE(572))); t715.next();) { const Value t716 = listOf(t715.now()); Value a2_8010 = element(t716, 0.0); Value b_8011 = element(t716, 1.0); Value r_8012 = element(t716, 2.0);
{
(void)({ const Value t717 = c2_8003; invoke(t717, NM(179), SITE(573), nullptr, uint32_t(0)); });
(void)({ const Value t718 = c2_8003; ({ const Value t719[] = {a2_8010, b_8011, r_8012, Value(0.0), Value(7.0)}; invoke(t718, NM(195), SITE(574), t719, uint32_t(5)); }); });
(void)({ const Value t720 = c2_8003; invoke(t720, NM(181), SITE(575), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_8009, NM(157), SITE(576)))) {
for (Walk t721(get(I2_8009, NM(157), SITE(577))); t721.next();) { const Value t722 = listOf(t721.now()); Value a2_8013 = element(t722, 0.0); Value b_8014 = element(t722, 1.0); Value r_8015 = element(t722, 2.0);
{
(void)({ const Value t723 = c2_8003; invoke(t723, NM(179), SITE(578), nullptr, uint32_t(0)); });
(void)({ const Value t724 = c2_8003; ({ const Value t725[] = {a2_8013, b_8014, r_8015, Value(0.0), Value(7.0)}; invoke(t724, NM(195), SITE(579), t725, uint32_t(5)); }); });
(void)({ const Value t726 = c2_8003; invoke(t726, NM(183), SITE(580), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_8009, NM(202), SITE(581)))) {
{
(void)({ const Value t727 = back5_8008; set(c2_8003, NM(27), t727, SITE(582)); t727; });
(void)({ const Value t729 = ({ const Value t728[] = {get(I2_8009, NM(202), SITE(583))}; call(G.say_416, undefined, t728, uint32_t(1)); }); ({ const Value t730[] = {c2_8003}; call(t729, undefined, t730, uint32_t(1)); }); });
(void)({ const Value t731 = c2_8003; invoke(t731, NM(181), SITE(584), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_8009, NM(203), SITE(585)))) {
{
(void)({ const Value t733 = ({ const Value t732[] = {get(I2_8009, NM(203), SITE(586))}; call(G.say_416, undefined, t732, uint32_t(1)); }); ({ const Value t734[] = {c2_8003}; call(t733, undefined, t734, uint32_t(1)); }); });
(void)({ const Value t735 = c2_8003; invoke(t735, NM(183), SITE(587), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t736 = c2_8003; invoke(t736, NM(40), SITE(588), nullptr, uint32_t(0)); });
return undefined;
}
// beginPath 10974
Value w121(const Call& c) { (void)c; Value self = c.self;  Box* subs_8357 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_8358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_8359 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own9_8355 = c.fn->held_()[3];   
(void)(subs_8357->v = Value(array()));
(void)(cur_8358->v = null);
(void)(told5_8359->v = Value(false));
(void)({ const Value t1219 = get(own9_8355, NM(179), SITE(842)); ({ const Value t1220[] = {self}; invoke(t1219, NM(236), SITE(843), t1220, uint32_t(1)); }); });
return undefined;
}
// dimBox 11175
Value w153(const Call& c) { (void)c;   Box* P15_8511 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8556 = c[0]; Value b_8557 = c[1]; Value w_8558 = c[2]; Value h4_8559 = c[3]; Value t1397 = c[4]; if (t1397.undef()) t1397 = Value(0.2); Value q2_8560 = t1397; 
(void)({ const Value t1398 = P15_8511->v; ({ const Value t1399[] = {listed({listed({a2_8556, b_8557}), listed({add(a2_8556, w_8558), b_8557}), listed({add(a2_8556, w_8558), add(b_8557, h4_8559)}), listed({a2_8556, add(b_8557, h4_8559)})}), q2_8560}; invoke(t1398, NM(279), SITE(949), t1399, uint32_t(2)); }); });
return undefined;
}
// at15 12077
Value f186(Value o_8867, double a2_8868, Value view10_8861, Value box10_8858, double w_8863, Value f3_8860, Value K_8854, Value here3_8856) { Globals& G = *now_; 
double d_8869 = (num(get(o_8867, NM(352), SITE(1351))) - num(view10_8861));
(void)(d_8869 = ({ double t2032 = d_8869; (t2032 - ({ double t2031 = G.TAU9_515; (t2031 * Jround(({ double t2030 = d_8869; (t2030 / G.TAU9_515); }))); })); }));
return listed({({ Value t2037 = add(get(box10_8858, NM(7), SITE(1352)), Value((w_8863 / 2.0))); add(t2037, Value((num(f3_8860) * (truthy(({ Value t2035; t2035 = ({ const Value t2036 = get(K_8854, NM(151), SITE(1353)); if (t2036.none()) goto L2034; get(t2036, NM(15), SITE(1354)); }); L2034: t2035; })) ? d_8869 : std::tan(num(({ const Value t2033[] = {Value(d_8869), Value((-1.4)), Value(1.4)}; call(G.clamp4_255, undefined, t2033, uint32_t(3)); }))))))); }), Value(({ double t2039 = (a2_8868 * (1.0 - num(({ const Value t2038[] = {Value(std::fabs(d_8869)), Value(1.0), Value(1.3)}; call(G.ease_258, undefined, t2038, uint32_t(3)); })))); (t2039 * (1.0 - (num(get(here3_8856, NM(206), SITE(1355))) * 0.9))); }))});
}
// line8 15300
Value f264(double u0_9565, double u1_9566, Value up6_9567, Value c2_9542, Value X_9546, double d_9549, double W9_9551, Value m3_9545, Value y_9547, double H6_9552, Value i_9539) { 
{ double e_9568 = 0.0;
for (; (e_9568 <= 26.0); (e_9568 = (e_9568 + 1.0))) {
{
double u_9569 = (u0_9565 + (((u1_9566 - u0_9565) * e_9568) / 26.0));
(void)({ const Value t3640 = c2_9542; ({ const Value t3641[] = {add(X_9546, Value((((d_9549 * W9_9551) * u_9569) * num(m3_9545)))), Value((num(y_9547) - (num(({ double t3643 = f263(u_9569, H6_9552, i_9539); add(Value(t3643), ({ const Value t3642[] = {Value(u_9569)}; call(up6_9567, undefined, t3642, uint32_t(1)); })); })) * num(m3_9545))))}; invoke(t3640, NM(185), SITE(2359), t3641, uint32_t(2)); }); });
}
} }
return undefined;
}
// man4 16374
Value f281(double x_9731, double q2_9732, double up6_9733, Value P15_9696, Value a2_9697, Value b_9698, Value seed2_9702, Value K_9695, Value L3_9704, double on13_9706) { Globals& G = *now_; if (missing(up6_9733)) up6_9733 = 0.5; 
double t_9734 = (1.6 + (0.16 * num(f276(q2_9732, 3.0, seed2_9702)))); double y_9735 = (-0.35);
(void)({ Value t3944; t3944 = ({ const Value t3945 = P15_9696; const Value t3946 = get(t3945, NM(261), SITE(2527)); if (t3946.none()) goto L3943; ({ const Value t3947[] = {add(a2_9697, Value(x_9731)), add(add(b_9698, Value(y_9735)), Value(t_9734)), Value(0.125), f277(G.SKIN2_702, up6_9733, K_9695, L3_9704, on13_9706), Value(false)}; call(t3946, t3945, t3947, uint32_t(5)); }); }); L3943: t3944; });
if (!truthy(get(P15_9696, NM(261), SITE(2528)))) {
(void)f280((x_9731 - 0.11), ((y_9735 + t_9734) - 0.12), Value(0.22), 0.24, G.SKIN2_702, up6_9733, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706);
}
(void)f280((x_9731 - 0.22), (y_9735 + 0.72), Value(0.44), (t_9734 - 0.88), ({ Value t3948 = G.CLOTH_698; element(t3948, double(i32((num(f276(q2_9732, 4.0, seed2_9702)) * 6.0)) | i32(0.0))); }), up6_9733, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706);
(void)f280((x_9731 - 0.16), Jmax(0.0, y_9735), Value(0.32), (0.72 - Jmax(0.0, (-y_9735))), G.DARK3_701, up6_9733, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706);
return undefined;
}
// owns 20389
Value f433(Value c2_10541, Value what_10542, Box* owners_10055, Box* seed2_10028, Box* REG_10031, Box* journeys9_10038, Box* JOURNEYS_10032) { Globals& G = *now_; 
return ({ const Value t5457 = ({ const Value t5453 = G.MANY3_428; ({ const Value t5454[] = {what_10542}; invoke(t5453, NM(58), SITE(3494), t5454, uint32_t(1)); }); }); truthy(t5457) ? t5457 : Value(({ Value t5456 = ({ Value t5455 = get(c2_10541, NM(381), SITE(3495)); f431(t5455, f423(what_10542), owners_10055, seed2_10028, REG_10031, journeys9_10038, JOURNEYS_10032); }); equal(t5456, get(c2_10541, NM(140), SITE(3496))); })); });
}
// function 20837
Value w445(const Call& c) { (void)c;   Box* c2_10590 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_10030 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_10593 = Value(array());
Value e_10595 = f441(f406(c2_10590->v, journeys9_10038, JOURNEYS_10032, seed2_10028), land2_10030, REG_10031, seed2_10028);
{ double i_10601 = 1.0;
for (; ({ double t5526 = i_10601; less(Value(t5526), lengthOf(get(c2_10590->v, NM(495), SITE(3579)), SITE(3580)), 0); }); (i_10601 = (i_10601 + 1.0))) {
(void)({ Value t5531 = ({ Value t5528 = get(c2_10590->v, NM(128), SITE(3581)); add(t5528, get(({ Value t5527 = get(c2_10590->v, NM(495), SITE(3582)); element(t5527, i_10601); }), NM(7), SITE(3583))); }); Value t5532 = get(({ Value t5529 = get(c2_10590->v, NM(495), SITE(3584)); element(t5529, (i_10601 - 1.0)); }), NM(50), SITE(3585)); f446(t5531, t5532, get(({ Value t5530 = get(c2_10590->v, NM(495), SITE(3586)); element(t5530, i_10601); }), NM(50), SITE(3587)), r_10593); });
} }
if (!equal(e_10595, get(({ const Value t5533 = get(c2_10590->v, NM(495), SITE(3588)); ({ const Value t5534[] = {Value((-1.0))}; invoke(t5533, NM(54), SITE(3589), t5534, uint32_t(1)); }); }), NM(50), SITE(3590)))) {
(void)({ Value t5537 = get(c2_10590->v, NM(76), SITE(3591)); f446(t5537, get(({ const Value t5535 = get(c2_10590->v, NM(495), SITE(3592)); ({ const Value t5536[] = {Value((-1.0))}; invoke(t5535, NM(54), SITE(3593), t5536, uint32_t(1)); }); }), NM(50), SITE(3594)), e_10595, r_10593); });
}
return r_10593;
}
// heavens 20985
Value f479(Value year_10697, Value day0_10698, Value t_10699, double lat2_10700, double lon_10701, double zone_10702) { Globals& G = *now_; if (missing(lon_10701)) lon_10701 = 10.0; if (missing(zone_10702)) zone_10702 = 1.0; 
Value day17_10703 = add(day0_10698, Value(std::floor((num(t_10699) / 24.0)))); double hr_10704 = (num(t_10699) - (std::floor((num(t_10699) / 24.0)) * 24.0)); double y_10705 = ({ double t5642 = ((2.0 * G.PI2_796) / 365.0); (t5642 * ((num(day17_10703) - 1.0) + ((hr_10704 - 12.0) / 24.0))); });
double eq_10706 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_10705))) - (0.032077 * std::sin(y_10705))) - (0.014615 * std::cos((2.0 * y_10705)))) - (0.040849 * std::sin((2.0 * y_10705)))));
double dec_10707 = ((((((0.006918 - (0.399912 * std::cos(y_10705))) + (0.070257 * std::sin(y_10705))) - (0.006758 * std::cos((2.0 * y_10705)))) + (0.000907 * std::sin((2.0 * y_10705)))) - (0.002697 * std::cos((3.0 * y_10705)))) + (0.00148 * std::sin((3.0 * y_10705))));
double ha_10708 = (((((((hr_10704 * 60.0) + eq_10706) + (4.0 * lon_10701)) - (60.0 * zone_10702)) / 4.0) - 180.0) * G.RAD2_797); Value sun_10709 = ({ const Value t5643[] = {Value(ha_10708), Value(dec_10707), Value(lat2_10700)}; call(G.altaz_809, undefined, t5643, uint32_t(3)); });
double d_10710 = ((num(add(Value(((num(({ const Value t5644 = global(NM(540), SITE(3670)); ({ const Value t5645[] = {year_10697, Value(0.0), Value(1.0)}; invoke(t5644, NM(541), SITE(3671), t5645, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_10703)) - 1.0) + ((hr_10704 - zone_10702) / 24.0)); double L3_10712 = f480(Value((218.316 + (13.176396 * d_10710)))); double M7_10713 = f480(Value((134.963 + (13.064993 * d_10710)))); double F6_10714 = f480(Value((93.272 + (13.22935 * d_10710)))); double lam2_10715 = (L3_10712 + ((6.289 * G.RAD2_797) * std::sin(M7_10713))); double bet_10716 = ((5.128 * G.RAD2_797) * std::sin(F6_10714)); double e_10717 = (23.439 * G.RAD2_797);
double ra_10718 = std::atan2(((std::sin(lam2_10715) * std::cos(e_10717)) - (std::tan(bet_10716) * std::sin(e_10717))), std::cos(lam2_10715)); double md_10719 = std::asin(((std::sin(bet_10716) * std::cos(e_10717)) + ((std::cos(bet_10716) * std::sin(e_10717)) * std::sin(lam2_10715)))); double lst_10720 = f480(Value(((280.46062 + (360.98564737 * d_10710)) + lon_10701)));
double g_10721 = f480(Value((357.528 + (0.9856003 * d_10710)))); double slon_10722 = ({ double t5647 = ({ double t5646 = f480(Value((280.46 + (0.9856474 * d_10710)))); (t5646 + ((1.915 * G.RAD2_797) * std::sin(g_10721))); }); (t5647 + ((0.02 * G.RAD2_797) * std::sin((2.0 * g_10721)))); }); double el2_10723 = std::acos(num(({ const Value t5648[] = {Value((std::cos(bet_10716) * std::cos((lam2_10715 - slon_10722)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t5648, uint32_t(3)); }))); bool wax_10724 = (std::sin((lam2_10715 - slon_10722)) > 0.0);
Value orbit_10725 = Value(function(w481, "orbit", 1, {Value(d_10710)}, 2)); Value E2_10726 = ({ const Value t5649[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_10725, undefined, t5649, uint32_t(1)); });
Value planets_10727 = ({ const Value t5650 = G.PLANETS_807; ({ const Value t5651[] = {Value(function(w482, "", 1, {orbit_10725, E2_10726, Value(e_10717), Value(lst_10720), Value(lat2_10700)}, 2))}; invoke(t5650, NM(16), SITE(3672), t5651, uint32_t(1)); }); });
return made(SHAPE(74), {sun_10709, ({ Obj* t5652 = object(3); copyInto(t5652, ({ const Value t5653[] = {Value((lst_10720 - ra_10718)), Value(md_10719), Value(lat2_10700)}; call(G.altaz_809, undefined, t5653, uint32_t(3)); })); t5652->put(NM(224), Value(((1.0 - std::cos(el2_10723)) / 2.0))); t5652->put(NM(544), Value(wax_10724)); Value{t5652}; }), planets_10727, Value(lst_10720), Value(lat2_10700)});
}
// n3 21394
Value f498(double x_10904, double z_10905, double c2_10898, double s2_10897) { 
return listed({Value(((x_10904 * c2_10898) + (z_10905 * s2_10897))), Value(0.0), Value(((z_10905 * c2_10898) - (x_10904 * s2_10897)))});
}
// function 21411
Value w499(const Call& c) { (void)c;   const double N8_10906 = num(c.fn->held_()[0]);  Value __10913 = c[0]; Value i_10914 = c[1]; 
double a2_10915 = (((num(add(i_10914, Value(0.5))) / N8_10906) * 2.0) * M_PI);
return listed({Value(((std::cos(a2_10915) * 22.5) / 0.924)), Value(((std::sin(a2_10915) * 26.0) / 0.924))});
}
// rod 27886
Value w671(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value line8_11916 = c.fn->held_()[3]; const Value c2_11912 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
(void)({ Value t8710 = listed({listed({Value((num(x_11923) - 0.3)), Value((num(y_11924) - 0.3))}), listed({add(x_11923, Value(0.5)), add(y_11924, Value(1.2))})}); f619(t8710, 0.018, ({ const Value t8709[] = {TX(488)}; call(tint4_11915, undefined, t8709, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// head6 28685
Value f732(double X_12224, double Y_12225, Value N8_12071, Value ha_12072, double hs_12069) { Globals& G = *now_; 
return listed({({ Value t9715 = element(N8_12071, 0.0); add(t9715, Value((({ double t9714 = (X_12224 * num(({ const Value t9712[] = {ha_12072}; call(G.cos3_1088, undefined, t9712, uint32_t(1)); }))); (t9714 - (Y_12225 * num(({ const Value t9713[] = {ha_12072}; call(G.sin3_1087, undefined, t9713, uint32_t(1)); })))); }) * hs_12069))); }), ({ Value t9719 = element(N8_12071, 1.0); add(t9719, Value((({ double t9718 = (X_12224 * num(({ const Value t9716[] = {ha_12072}; call(G.sin3_1087, undefined, t9716, uint32_t(1)); }))); (t9718 + (Y_12225 * num(({ const Value t9717[] = {ha_12072}; call(G.cos3_1088, undefined, t9717, uint32_t(1)); })))); }) * hs_12069))); })});
}
// function 29987
Value w769(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_12551 = c.fn->held_()[0];  Value h4_12560 = c[0]; 
return ({ const Value t11270[] = {base10_12551, h4_12560, Value(0.75)}; call(G.blend3_1101, undefined, t11270, uint32_t(3)); });
}
// function 30234
Value w784(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_12579 = c.fn->held_()[0]; Box* A3_12609 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_12581 = c.fn->held_()[2]; Box* c2_12574 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_12587 = c.fn->held_()[4]; const Value base10_12584 = c.fn->held_()[5]; const Value m0_12577 = c.fn->held_()[6]; const Value skin3_12592 = c.fn->held_()[7]; const Value near13_12586 = c.fn->held_()[8];   
if (truthy(get(q2_12579, NM(823), SITE(7465)))) {
{
(void)({ Value t11575 = c2_12574->v; ({ const double t11574 = ({ Value t11573 = A3_12609->v; (num(t11573) * num(get(K_12581, NM(207), SITE(7466)))); }); set(t11575, NM(30), Value(t11574), SITE(7467)); t11574; }); });
(void)({ Value t11577 = c2_12574->v; ({ const Value t11576 = get(K_12581, NM(49), SITE(7468)); set(t11577, NM(178), t11576, SITE(7469)); t11576; }); });
(void)({ Value t11579 = c2_12574->v; ({ const double t11578 = (num(get(K_12581, NM(871), SITE(7470))) * 2.0); set(t11579, NM(182), Value(t11578), SITE(7471)); t11578; }); });
if (truthy(fine_12587)) {
{
(void)({ const Value t11580 = c2_12574->v; ({ const Value t11581[] = {get(q2_12579, NM(120), SITE(7472))}; invoke(t11580, NM(183), SITE(7473), t11581, uint32_t(1)); }); });
(void)({ const Value t11582 = c2_12574->v; ({ const Value t11583[] = {get(q2_12579, NM(220), SITE(7474))}; invoke(t11582, NM(183), SITE(7475), t11583, uint32_t(1)); }); });
}
}
(void)({ Value t11585 = c2_12574->v; ({ const Value t11584 = A3_12609->v; set(t11585, NM(30), t11584, SITE(7476)); t11584; }); });
(void)({ const Value t11586 = base10_12584; set(c2_12574->v, NM(27), t11586, SITE(7477)); t11586; });
(void)({ const Value t11587 = c2_12574->v; ({ const Value t11588[] = {get(q2_12579, NM(220), SITE(7478))}; invoke(t11587, NM(181), SITE(7479), t11588, uint32_t(1)); }); });
(void)({ Value t11591 = c2_12574->v; ({ const Value t11590 = ({ const Value t11589[] = {base10_12584, TX(678), Value(0.2)}; call(G.blend3_1101, undefined, t11589, uint32_t(3)); }); set(t11591, NM(27), t11590, SITE(7480)); t11590; }); });
(void)({ const Value t11592 = c2_12574->v; ({ const Value t11593[] = {get(q2_12579, NM(120), SITE(7481))}; invoke(t11592, NM(181), SITE(7482), t11593, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_12587)) {
{
(void)({ Value t11596 = c2_12574->v; ({ const double t11595 = ({ Value t11594 = A3_12609->v; (num(t11594) * num(get(K_12581, NM(207), SITE(7483)))); }); set(t11596, NM(30), Value(t11595), SITE(7484)); t11595; }); });
(void)({ Value t11598 = c2_12574->v; ({ const Value t11597 = get(K_12581, NM(49), SITE(7485)); set(t11598, NM(178), t11597, SITE(7486)); t11597; }); });
(void)({ Value t11600 = c2_12574->v; ({ const double t11599 = (num(get(K_12581, NM(871), SITE(7487))) * 2.0); set(t11600, NM(182), Value(t11599), SITE(7488)); t11599; }); });
(void)({ const Value t11601 = c2_12574->v; ({ const Value t11602[] = {get(q2_12579, NM(220), SITE(7489))}; invoke(t11601, NM(183), SITE(7490), t11602, uint32_t(1)); }); });
(void)({ Value t11604 = c2_12574->v; ({ const Value t11603 = A3_12609->v; set(t11604, NM(30), t11603, SITE(7491)); t11603; }); });
}
}
(void)({ const Value t11605 = base10_12584; set(c2_12574->v, NM(27), t11605, SITE(7492)); t11605; });
(void)({ const Value t11606 = c2_12574->v; ({ const Value t11607[] = {get(q2_12579, NM(220), SITE(7493))}; invoke(t11606, NM(181), SITE(7494), t11607, uint32_t(1)); }); });
}
}
if ((!truthy(fine_12587) && less(m0_12577, Value(5.0), 1))) {
{
(void)({ const Value t11608 = skin3_12592; set(c2_12574->v, NM(27), t11608, SITE(7495)); t11608; });
(void)({ const Value t11609 = c2_12574->v; ({ const Value t11610[] = {get(q2_12579, NM(311), SITE(7496))}; invoke(t11609, NM(181), SITE(7497), t11610, uint32_t(1)); }); });
}
}
if (truthy(fine_12587)) {
{
if (!truthy(get(q2_12579, NM(823), SITE(7498)))) {
{
(void)({ const Value t11611 = c2_12574->v; invoke(t11611, NM(179), SITE(7499), nullptr, uint32_t(0)); });
(void)({ const Value t11612[] = {c2_12574->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace_1148, undefined, t11612, uint32_t(2)); });
(void)({ const Value t11613 = K_12581; ({ const Value t11614[] = {({ const Value t11615[] = {base10_12584, TX(678), Value(0.28)}; call(G.blend3_1101, undefined, t11615, uint32_t(3)); })}; invoke(t11613, NM(181), SITE(7500), t11614, uint32_t(1)); }); });
}
}
(void)({ const Value t11616 = skin3_12592; set(c2_12574->v, NM(27), t11616, SITE(7501)); t11616; });
(void)({ const Value t11617 = c2_12574->v; ({ const Value t11618[] = {get(q2_12579, NM(311), SITE(7502))}; invoke(t11617, NM(181), SITE(7503), t11618, uint32_t(1)); }); });
(void)({ const Value t11619 = c2_12574->v; invoke(t11619, NM(179), SITE(7504), nullptr, uint32_t(0)); });
(void)({ const Value t11620 = c2_12574->v; ({ const Value t11621[] = {Value(0.052), Value(0.124)}; invoke(t11620, NM(186), SITE(7505), t11621, uint32_t(2)); }); });
(void)({ const Value t11622 = c2_12574->v; ({ const Value t11623[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t11622, NM(242), SITE(7506), t11623, uint32_t(4)); }); });
(void)({ const Value t11624 = K_12581; ({ const Value t11625[] = {({ const Value t11626[] = {base10_12584, TX(540), Value(0.5)}; call(G.blend3_1101, undefined, t11626, uint32_t(3)); }), Value(0.011)}; invoke(t11624, NM(333), SITE(7507), t11625, uint32_t(2)); }); });
}
}
(void)({ Value t11628 = c2_12574->v; ({ const Value t11627 = A3_12609->v; set(t11628, NM(30), t11627, SITE(7508)); t11627; }); });
double ex_12657 = (truthy(get(q2_12579, NM(823), SITE(7509))) ? (-0.012) : (-0.006)); double ey_12658 = (truthy(get(q2_12579, NM(823), SITE(7510))) ? 0.082 : 0.078); double er_12659 = (truthy(get(q2_12579, NM(823), SITE(7511))) ? 0.019 : 0.026);
if (truthy(fine_12587)) {
{
(void)({ const Value t11629 = c2_12574->v; invoke(t11629, NM(179), SITE(7512), nullptr, uint32_t(0)); });
(void)({ const Value t11630 = c2_12574->v; ({ const Value t11631[] = {Value(ex_12657), Value(ey_12658), Value((er_12659 * 0.82)), Value(er_12659), Value(0.25), Value(0.0), Value(G.TAU17_1138)}; invoke(t11630, NM(180), SITE(7513), t11631, uint32_t(7)); }); });
(void)({ const Value t11632 = K_12581; ({ const Value t11633[] = {(truthy(get(q2_12579, NM(823), SITE(7514))) ? ({ const Value t11634[] = {base10_12584, TX(679), Value(0.3)}; call(G.blend3_1101, undefined, t11634, uint32_t(3)); }) : ({ const Value t11635[] = {skin3_12592, base10_12584, Value(0.25)}; call(G.blend3_1101, undefined, t11635, uint32_t(3)); }))}; invoke(t11632, NM(181), SITE(7515), t11633, uint32_t(1)); }); });
}
}
if (truthy(near13_12586)) {
{
(void)({ const Value t11636 = K_12581; ({ const Value t11637[] = {TX(680), get(K_12581, NM(871), SITE(7516))}; invoke(t11636, NM(333), SITE(7517), t11637, uint32_t(2)); }); });
(void)({ const Value t11638 = c2_12574->v; invoke(t11638, NM(179), SITE(7518), nullptr, uint32_t(0)); });
(void)({ const Value t11639 = c2_12574->v; ({ const Value t11640[] = {Value((ex_12657 + 0.003)), Value((ey_12658 - 0.002)), Value((er_12659 * 0.42)), Value((er_12659 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU17_1138)}; invoke(t11639, NM(180), SITE(7519), t11640, uint32_t(7)); }); });
(void)({ const Value t11641 = K_12581; ({ const Value t11642[] = {({ const Value t11643[] = {skin3_12592, TX(681), Value(0.4)}; call(G.blend3_1101, undefined, t11643, uint32_t(3)); })}; invoke(t11641, NM(181), SITE(7520), t11642, uint32_t(1)); }); });
}
}
return undefined;
}
// function 30580
Value w794(const Call& c) { (void)c;   const double air_12769 = num(c.fn->held_()[0]);  Value p_12782 = c[0]; 
return listed({element(p_12782, 0.0), add(element(p_12782, 1.0), Value(air_12769))});
}
// lanes 32796
Value f886(Value K_13430, Value i_13431, Value slab3_13432, Value mark2_13433, Value lines5_13434, Value arrows2_13435, double reach7_13436) { if (missing(reach7_13436)) reach7_13436 = 46.0; 
const Value t13727 = K_13430; needObject(t13727); Value c2_13437 = get(t13727, NM(159), SITE(8854)); Value world_13438 = get(t13727, NM(149), SITE(8855)); Value css12_13439 = get(t13727, NM(262), SITE(8856)); Value PX_13440 = get(t13727, NM(322), SITE(8857)); Value PY_13441 = get(t13727, NM(323), SITE(8858)); Value X02_13442 = get(t13727, NM(147), SITE(8859)); Value X12_13443 = get(t13727, NM(148), SITE(8860));
for (Walk t13728(lines5_13434); t13728.next();) { const Value t13729 = listOf(t13728.now()); Value z_13444 = element(t13729, 0.0); Value al_13445 = element(t13729, 1.0);
{ double X_13446 = (num(get(i_13431, NM(78), SITE(8861))) - reach7_13436);
for (; ({ double t13731 = X_13446; less(Value(t13731), add(get(i_13431, NM(78), SITE(8862)), Value(reach7_13436)), 0); }); (void)(X_13446 = (X_13446 + 4.5))) {
(void)({ const Value t13732[] = {Value(X_13446), Value((X_13446 + 2.4)), Value((num(z_13444) - 0.06)), add(z_13444, Value(0.06)), mark2_13433, Value((0.62 * num(al_13445)))}; call(slab3_13432, undefined, t13732, uint32_t(6)); });
} }
}
for (Walk t13733(arrows2_13435); t13733.next();) { Value z_13447 = t13733.now();
for (Walk t13734(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t13734.next();) { Value x_13448 = t13734.now();
{
Value X_13449 = add(get(i_13431, NM(78), SITE(8863)), x_13448);
if ((less(X_13449, Value((num(X02_13442) - 3.0)), 0) || less(X_13449, add(X12_13443, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t13735 = c2_13437; invoke(t13735, NM(179), SITE(8864), nullptr, uint32_t(0)); });
(void)({ const Value t13736 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t13737[] = {Value(function(w888, "", 2, {c2_13437, PX_13440, X_13449, z_13447, PY_13441, world_13438}, 2))}; invoke(t13736, NM(21), SITE(8865), t13737, uint32_t(1)); }); });
(void)({ const Value t13738 = c2_13437; invoke(t13738, NM(184), SITE(8866), nullptr, uint32_t(0)); });
(void)({ const Value t13740 = ({ const Value t13739[] = {mark2_13433, Value(0.5)}; call(css12_13439, undefined, t13739, uint32_t(2)); }); set(c2_13437, NM(27), t13740, SITE(8867)); t13740; });
(void)({ const Value t13741 = c2_13437; invoke(t13741, NM(181), SITE(8868), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 34483
Value w1047(const Call& c) { (void)c;     Value a2_14061 = c[0]; 
return ({ const Value t15775 = a2_14061; ({ const Value t15776[] = {TX(826), Value(2.0)}; invoke(t15775, NM(962), SITE(10109), t15776, uint32_t(2)); }); });
}
// function 35726
static Sleeper g1242(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14467 = c.fn->held_()[0]; const Value i_14486 = c.fn->held_()[1]; const Value a2_14485 = c.fn->held_()[2]; const Value D10_14469 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18687 = S37_14467; ({ const Value t18688[] = {Value((num(i_14486) * 0.5))}; invoke(t18687, NM(894), SITE(12067), t18688, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18689 = a2_14485; ({ const Value t18690[] = {D10_14469, get(G.Z_1366, NM(366), SITE(12068)), made(SHAPE(219), {Value(true)})}; invoke(t18689, NM(958), SITE(12069), t18690, uint32_t(3)); }); })});
if (truthy(get(get(S37_14467, NM(909), SITE(12070)), NM(445), SITE(12071)))) {
(void)(co_await Each{({ const Value t18691 = a2_14485; ({ const Value t18692[] = {Value(({ Value t18693 = get(get(get(get(S37_14467, NM(909), SITE(12072)), NM(445), SITE(12073)), NM(253), SITE(12074)), NM(901), SITE(12075)); (num(t18693) - ((num(get(get(get(get(S37_14467, NM(909), SITE(12076)), NM(445), SITE(12077)), NM(253), SITE(12078)), NM(78), SITE(12079))) * num(i_14486)) * 0.8)); })), Value(26.4), made(SHAPE(265), {Value(true), Value(true)})}; invoke(t18691, NM(958), SITE(12080), t18692, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1242(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1242(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35738
Value w1244(const Call& c) { (void)c;     Value a2_14489 = c[0]; 
return Value(({ const bool t18697 = true; set(a2_14489, NM(992), Value(t18697), SITE(12088)); t18697; }));
}
// function 37517
static Sleeper g1436(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15000 = c[0]; 
Value l_15001 = ({ const Value t22272[] = {S37_15000, listed({TX(1048), TX(815)}), Value(3.0)}; call(G.group4_1362, undefined, t22272, uint32_t(3)); });
(void)(co_await Each{({ const Value t22273 = S37_15000; ({ Arr* t22274 = array(1); spread(t22274, ({ const Value t22275 = l_15001; ({ const Value t22276[] = {Value(function(w1437, "", 2, {S37_15000}, 2))}; invoke(t22275, NM(16), SITE(14442), t22276, uint32_t(1)); }); })); const Value t22274r = invoke(t22273, NM(299), SITE(14443), t22274->a, uint32_t(t22274->n)); keep(t22274); t22274r; }); })});
{ double r_15005 = 0.0;
for (; (r_15005 < 4.0); (r_15005 = (r_15005 + 1.0))) {
{
Value at15_15006 = ({ Value t22280 = get(S37_15000, NM(7), SITE(14444)); add(t22280, ({ const Value t22278 = S37_15000; ({ const Value t22279[] = {Value((-2.2)), Value(2.2)}; invoke(t22278, NM(145), SITE(14445), t22279, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t22281 = S37_15000; ({ Arr* t22282 = array(1); spread(t22282, ({ const Value t22283 = l_15001; ({ const Value t22284[] = {Value(function(w1438, "", 2, {S37_15000, at15_15006}, 2))}; invoke(t22283, NM(16), SITE(14446), t22284, uint32_t(1)); }); })); const Value t22282r = invoke(t22281, NM(299), SITE(14447), t22282->a, uint32_t(t22282->n)); keep(t22282); t22282r; }); })});
if (truthy(({ const Value t22285 = S37_15000; ({ const Value t22286[] = {Value(0.5)}; invoke(t22285, NM(253), SITE(14448), t22286, uint32_t(1)); }); }))) {
(void)({ const Value t22287 = S37_15000; ({ const Value t22288[] = {TX(1062), Value((-21.0)), element(l_15001, Jmod(r_15005, 3.0))}; invoke(t22287, NM(943), SITE(14449), t22288, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t22289 = S37_15000; ({ const Value t22290[] = {({ const Value t22291 = element(l_15001, Jmod(r_15005, 3.0)); ({ const Value t22292[] = {TX(885), Value(1.4)}; invoke(t22291, NM(962), SITE(14450), t22292, uint32_t(2)); }); }), ({ const Value t22293 = element(l_15001, Jmod((r_15005 + 1.0), 3.0)); ({ const Value t22294[] = {TX(826), Value(1.4)}; invoke(t22293, NM(962), SITE(14451), t22294, uint32_t(2)); }); })}; invoke(t22289, NM(299), SITE(14452), t22290, uint32_t(2)); }); })});
}
} }
Value m3_15002 = ({ const Value t22295 = S37_15000; ({ const Value t22296[] = {TX(991), TX(13)}; invoke(t22295, NM(960), SITE(14453), t22296, uint32_t(2)); }); });
(void)({ const Value t22297 = ({ 0.0; undefined; }); set(m3_15002, NM(58), t22297, SITE(14454)); t22297; });
(void)(co_await Each{({ const Value t22298 = m3_15002; ({ const Value t22299[] = {Value((num(get(S37_15000, NM(7), SITE(14455))) - 4.0)), get(S37_15000, NM(138), SITE(14456)), G.slow2_1360}; invoke(t22298, NM(958), SITE(14457), t22299, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22300 = m3_15002; ({ const Value t22301[] = {TX(1063), Value(1.8)}; invoke(t22300, NM(962), SITE(14458), t22301, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22302 = S37_15000; ({ Arr* t22303 = array(2); t22303->push(({ const Value t22304 = m3_15002; ({ const Value t22305[] = {Value((-1.0)), G.slow2_1360}; invoke(t22304, NM(964), SITE(14459), t22305, uint32_t(2)); }); })); spread(t22303, ({ const Value t22306 = l_15001; ({ const Value t22307[] = {Value(function(w1439, "", 1, {}, 2))}; invoke(t22306, NM(16), SITE(14460), t22307, uint32_t(1)); }); })); const Value t22303r = invoke(t22302, NM(299), SITE(14461), t22303->a, uint32_t(t22303->n)); keep(t22303); t22303r; }); })});
co_return undefined;
}
Value w1436(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1436(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cut3 47052
Value f1668(Value a2_16381, Value b_16382, double r_16383) { 
double d_16384 = ({ const double t26504 = ({ double t26503 = ({ Value t26501 = get(b_16382, NM(7), SITE(17481)); (num(t26501) - num(get(a2_16381, NM(7), SITE(17482)))); }); Jhypot(t26503, ({ Value t26502 = get(b_16382, NM(8), SITE(17483)); (num(t26502) - num(get(a2_16381, NM(8), SITE(17484)))); })); }); truthy(t26504) ? t26504 : 1.0; }); double q2_16385 = (Jmin(r_16383, (d_16384 * 0.5)) / d_16384);
return listed({({ Value t26506 = get(a2_16381, NM(7), SITE(17485)); add(t26506, Value((({ Value t26505 = get(b_16382, NM(7), SITE(17486)); (num(t26505) - num(get(a2_16381, NM(7), SITE(17487)))); }) * q2_16385))); }), ({ Value t26508 = get(a2_16381, NM(8), SITE(17488)); add(t26508, Value((({ Value t26507 = get(b_16382, NM(8), SITE(17489)); (num(t26507) - num(get(a2_16381, NM(8), SITE(17490)))); }) * q2_16385))); })});
}
// windows 47128
Value f1672(Value p_16414, Value q2_16415, Value spec2_16416, Value bare6_16417) { Globals& G = *now_; 
const Value t26513 = listOf(({ const Value t26511 = spec2_16416; ({ const Value t26512[] = {TX(583)}; invoke(t26511, NM(20), SITE(17495), t26512, uint32_t(1)); }); })); Value a2_16418 = element(t26513, 0.0); Value b_16419 = element(t26513, 1.0); const Value t26518 = listOf(({ const Value t26516 = ({ const Value t26514 = a2_16418; ({ const Value t26515[] = {TX(1488)}; invoke(t26514, NM(20), SITE(17496), t26515, uint32_t(1)); }); }); ({ const Value t26517[] = {Value(function(w1673, "", 1, {}, 2))}; invoke(t26516, NM(16), SITE(17497), t26517, uint32_t(1)); }); })); Value head6_16420 = element(t26518, 0.0); Value sp_16421 = tail(t26518, 1); const Value t26523 = listOf(({ const Value t26521 = ({ const Value t26519 = head6_16420; ({ const Value t26520[] = {regex(TX(1489), "")}; invoke(t26519, NM(20), SITE(17498), t26520, uint32_t(1)); }); }); ({ const Value t26522[] = {global(NM(1085), SITE(17499))}; invoke(t26521, NM(16), SITE(17500), t26522, uint32_t(1)); }); })); Value n3_16422 = element(t26523, 0.0); Value r0_16423 = element(t26523, 1.0); Value r12_16424 = element(t26523, 2.0); Value t26524 = element(t26523, 3.0); if (t26524.undef()) t26524 = Value(0.0); Value turn6_16425 = t26524; Value S37_16426 = ({ const Value t26525 = sp_16421; ({ const Value t26526[] = {Value(function(w1674, "", 1, {}, 2))}; invoke(t26525, NM(16), SITE(17501), t26526, uint32_t(1)); }); }); Value L3_16427 = Value(array());
{ double i_16443 = 0.0;
for (; less(Value(i_16443), n3_16422, 0); (i_16443 = (i_16443 + 1.0))) {
for (Walk t26528(S37_16426); t26528.next();) { Value s2_16444 = t26528.now();
(void)({ const Value t26529 = L3_16427; ({ const Value t26530[] = {({ Obj* t26531 = object(2); copyInto(t26531, s2_16444); t26531->put(NM(152), Value(({ double t26534 = (({ Value t26533 = ({ double t26532 = i_16443; add(Value(t26532), get(s2_16444, NM(54), SITE(17502))); }); (num(t26533) * G.TAU23_1530); }) / num(n3_16422)); (t26534 + ((num(turn6_16425) * G.TAU23_1530) / 360.0)); }))); Value{t26531}; })}; invoke(t26529, NM(2), SITE(17503), t26530, uint32_t(1)); }); });
}
} }


(void)({ const Value t26535 = L3_16427; ({ const Value t26536[] = {Value(function(w1679, "", 2, {L3_16427, r12_16424, p_16414, q2_16415, r0_16423}, 2))}; invoke(t26535, NM(21), SITE(17504), t26536, uint32_t(1)); }); });
if (truthy(bare6_16417)) {
return undefined;
}
(void)({ const Value t26537 = p_16414; ({ const Value t26538[] = {Value(0.11), Value(0.0)}; invoke(t26537, NM(186), SITE(17505), t26538, uint32_t(2)); }); });
(void)({ const Value t26539 = p_16414; ({ const Value t26540[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU23_1530)}; invoke(t26539, NM(195), SITE(17506), t26540, uint32_t(5)); }); });
Value o_16432 = ({ const Value t26547 = ({ const Value t26545 = ({ const Value t26543 = ({ const Value t26542 = ({ const Value t26541 = b_16419; truthy(t26541) ? t26541 : TX(2); }); invoke(t26542, NM(1097), SITE(17507), nullptr, uint32_t(0)); }); ({ const Value t26544[] = {regex(TX(1489), "")}; invoke(t26543, NM(20), SITE(17508), t26544, uint32_t(1)); }); }); ({ const Value t26546[] = {global(NM(530), SITE(17509))}; invoke(t26545, NM(53), SITE(17510), t26546, uint32_t(1)); }); }); ({ const Value t26548[] = {global(NM(1085), SITE(17511))}; invoke(t26547, NM(16), SITE(17512), t26548, uint32_t(1)); }); });
{ double i_16495 = 0.0;
for (; ({ double t26550 = i_16495; less(Value(t26550), lengthOf(o_16432, SITE(17513)), 0); }); (void)(i_16495 = (i_16495 + 3.0))) {
{ double j_16496 = 0.0;
for (; ({ double t26552 = j_16496; less(Value(t26552), element(o_16432, i_16495), 0); }); (j_16496 = (j_16496 + 1.0))) {
{
double t_16497 = ({ double t26555 = ({ double t26554 = ({ double t26553 = (j_16496 + 0.5); (t26553 * G.TAU23_1530); }); (t26554 / num(element(o_16432, i_16495))); }); (t26555 + ((num(turn6_16425) * G.TAU23_1530) / 360.0)); }); double x_16498 = (num(element(o_16432, (i_16495 + 1.0))) * std::cos(t_16497)); double y_16499 = (num(element(o_16432, (i_16495 + 1.0))) * std::sin(t_16497));
(void)({ const Value t26556 = p_16414; ({ const Value t26557[] = {add(Value(x_16498), element(o_16432, (i_16495 + 2.0))), Value(y_16499)}; invoke(t26556, NM(186), SITE(17514), t26557, uint32_t(2)); }); });
(void)({ const Value t26558 = p_16414; ({ const Value t26559[] = {Value(x_16498), Value(y_16499), element(o_16432, (i_16495 + 2.0)), Value(0.0), Value(G.TAU23_1530)}; invoke(t26558, NM(195), SITE(17515), t26559, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 47129
Value w1674(const Call& c) { Globals& G = *now_; (void)c;     Value t_16434 = c[0]; 
const Value t26562 = listOf(({ const Value t26561[] = {t_16434}; call(G.num3_1539, undefined, t26561, uint32_t(1)); })); Value at15_16435 = element(t26562, 0.0); Value wi_16436 = element(t26562, 1.0); Value wo2_16437 = element(t26562, 2.0); Value t26563 = element(t26562, 3.0); if (t26563.undef()) t26563 = Value(0.0); Value lean5_16438 = t26563; Value t26564 = element(t26562, 4.0); if (t26564.undef()) t26564 = Value(0.0); Value lin2_16439 = t26564; Value t26565 = element(t26562, 5.0); if (t26565.undef()) t26565 = Value(0.0); Value rk_16440 = t26565; Value t26566 = element(t26562, 6.0); if (t26566.undef()) t26566 = Value(0.0); Value mid5_16441 = t26566; Value t26567 = element(t26562, 7.0); if (t26567.undef()) t26567 = Value(0.0); Value wk_16442 = t26567;
return made(SHAPE(327), {at15_16435, wi_16436, wo2_16437, lean5_16438, lin2_16439, rk_16440, mid5_16441, wk_16442});
}
// ray 47235
Value f1695(Value P15_16563, double t_16564, double r0_16565, Value w0_16566, Value r12_16567, Value w1_16568) { 
double c2_16569 = std::cos(t_16564); double s2_16570 = std::sin(t_16564);
(void)({ const Value t26834 = P15_16563; ({ Arr* t26835 = array(1); spread(t26835, f1696(Value(r0_16565), w0_16566, c2_16569, s2_16570)); const Value t26835r = invoke(t26834, NM(186), SITE(17640), t26835->a, uint32_t(t26835->n)); keep(t26835); t26835r; }); });
(void)({ const Value t26836 = P15_16563; ({ Arr* t26837 = array(1); spread(t26837, f1696(r12_16567, w1_16568, c2_16569, s2_16570)); const Value t26837r = invoke(t26836, NM(185), SITE(17641), t26837->a, uint32_t(t26837->n)); keep(t26837); t26837r; }); });
return undefined;
}
// drawCar 47627
Value f1724(Value ctx_16713, Value i_16714, Value x_16715, Value y_16716, Value k_16717, Value o_16718) { Globals& G = *now_; if (missing(o_16718)) o_16718 = Value(object()); 
Value a2_16719 = element(G.ART_1559, i_16714); Value d_16720 = element(G.D4_1537, i_16714);
if (!truthy(a2_16719)) {
return undefined;
}
Value p_16721 = f1704(i_16714); Value dir_16722 = ({ const Value t27056 = get(o_16718, NM(144), SITE(17799)); truthy(t27056) ? t27056 : Value(1.0); }); double px3_16723 = (num(lengthOf(a2_16719, SITE(17800))) * num(k_16717)); bool auto3_16724 = (looseEqual(get(o_16718, NM(1125), SITE(17801)), null) || equal(get(o_16718, NM(1125), SITE(17802)), TX(1540))); double size2_16725 = (truthy(get(a2_16719, NM(398), SITE(17803))) ? (px3_16723 * 1.8) : px3_16723); Value lv_16726 = (auto3_16724 ? Value(((size2_16725 < 28.0) ? 0.0 : ((size2_16725 < 230.0) ? 1.0 : 2.0))) : get(o_16718, NM(1125), SITE(17804))); double fin_16727 = (auto3_16724 ? Jmin(1.0, Jmax(0.0, ((size2_16725 - 28.0) / 20.0))) : 1.0); double fin2_16728 = (auto3_16724 ? Jmin(1.0, Jmax(0.0, ((size2_16725 - 230.0) / 60.0))) : 1.0);
bool bare6_16729 = equal(get(o_16718, NM(181), SITE(17805)), TX(1541)); Value P15_16730 = (truthy(({ const Value t27057 = get(o_16718, NM(296), SITE(17807)); !truthy(t27057) ? t27057 : Value(!bare6_16729); })) ? get(o_16718, NM(296), SITE(17806)) : null); Value tone3_16731 = ({ const Value t27058 = get(o_16718, NM(312), SITE(17808)); truthy(t27058) ? t27058 : Value(function(w1725, "", 1, {}, 2)); }); Value ink2_16732 = ({ const Value t27059 = get(o_16718, NM(49), SITE(17809)); truthy(t27059) ? t27059 : G.INK3_1531; }); Value fill_16733 = (truthy(P15_16730) ? ({ const Value t27060[] = {get(P15_16730, NM(159), SITE(17810))}; call(tone3_16731, undefined, t27060, uint32_t(1)); }) : ({ const Value t27062 = get(o_16718, NM(181), SITE(17811)); truthy(t27062) ? t27062 : (truthy(get(o_16718, NM(1126), SITE(17813))) ? ({ const Value t27061[] = {G.FILL_1532, get(o_16718, NM(1126), SITE(17812)), Value(0.3)}; call(G.mix5_1562, undefined, t27061, uint32_t(3)); }) : G.FILL_1532); })); Value lum2_16734 = (truthy(P15_16730) ? ({ const Value t27063[] = {get(P15_16730, NM(159), SITE(17814))}; call(G.lumOf_1574, undefined, t27063, uint32_t(1)); }) : Value(0.0)); Value sun_16735 = (truthy(P15_16730) ? ({ const Value t27064[] = {TX(342)}; call(tone3_16731, undefined, t27064, uint32_t(1)); }) : TX(342)); Value pale2_16736 = (truthy(P15_16730) ? ({ const Value t27065[] = {G.INK3_1531}; call(tone3_16731, undefined, t27065, uint32_t(1)); }) : ink2_16732); bool tiny_16737 = (!truthy(lv_16726) && (px3_16723 < 26.0)); double W9_16738 = (truthy(get(o_16718, NM(1077), SITE(17816))) ? 0.85 : (auto3_16724 ? (equal(lv_16726, Value(2.0)) ? (1.2 + (0.3 * fin2_16728)) : Jmax((tiny_16737 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_16719, NM(398), SITE(17815))) ? (px3_16723 * 1.3) : px3_16723) - 34.0) / 80.0))))) : (equal(lv_16726, Value(2.0)) ? 1.5 : (truthy(lv_16726) ? Jmax(0.95, Jmin(1.2, (px3_16723 / 85.0))) : Jmax((tiny_16737 ? 0.6 : 0.7), Jmin(1.1, (px3_16723 / 55.0))))))); double u_16739 = (num(k_16717) / 100.0); Value roll4_16740 = ({ const Value t27066 = get(o_16718, NM(564), SITE(17817)); truthy(t27066) ? t27066 : Value(0.0); });
(void)({ const Value t27067 = ctx_16713; invoke(t27067, NM(35), SITE(17818), nullptr, uint32_t(0)); });
(void)({ const Value t27068 = ctx_16713; const Value t27070 = get(t27068, NM(30), SITE(17819)); const double t27071 = (num(t27070) * num(({ const Value t27072 = get(o_16718, NM(653), SITE(17820)); !t27072.none() ? t27072 : Value(1.0); }))); set(t27068, NM(30), Value(t27071), SITE(17821)); t27071; });
(void)({ const Value t27073 = ctx_16713; ({ const Value t27074[] = {x_16715, y_16716}; invoke(t27073, NM(200), SITE(17822), t27074, uint32_t(2)); }); });
(void)({ const Value t27075 = ctx_16713; ({ const Value t27076[] = {Value((num(dir_16722) * u_16739)), Value((-u_16739))}; invoke(t27075, NM(175), SITE(17823), t27076, uint32_t(2)); }); });
if (truthy(get(o_16718, NM(1127), SITE(17824)))) {
{
double h4_16782 = (num(get(element(get(a2_16719, NM(624), SITE(17825)), 0.0), NM(157), SITE(17826))) * 100.0);
(void)({ const Value t27077 = ctx_16713; ({ const Value t27078[] = {Value(0.0), Value(h4_16782)}; invoke(t27077, NM(200), SITE(17827), t27078, uint32_t(2)); }); });
(void)({ const Value t27079 = ctx_16713; ({ const Value t27080[] = {get(o_16718, NM(1127), SITE(17828))}; invoke(t27079, NM(597), SITE(17829), t27080, uint32_t(1)); }); });
(void)({ const Value t27081 = ctx_16713; ({ const Value t27082[] = {Value(0.0), Value((-h4_16782))}; invoke(t27081, NM(200), SITE(17830), t27082, uint32_t(2)); }); });
}
}
(void)({ const Value t27084 = ({ const Value t27083 = TX(91); set(ctx_16713, NM(177), t27083, SITE(17831)); t27083; }); set(ctx_16713, NM(176), t27084, SITE(17832)); t27084; });
Value base10_16741 = get(ctx_16713, NM(30), SITE(17833));
const Value t27087 = listOf(({ const Value t27086 = get(d_16720, NM(241), SITE(17834)); truthy(t27086) ? t27086 : listed({get(d_16720, NM(454), SITE(17835)), ({ const Value t27085[] = {i_16714}; call(G.lowOf_1568, undefined, t27085, uint32_t(1)); })}); })); Value topL_16744 = element(t27087, 0.0); Value footL_16745 = element(t27087, 1.0); Value edge5_16746 = ((!truthy(P15_16730) || bare6_16729) ? ink2_16732 : ({ const Value t27088 = Value(function(w1728, "", 0, {ctx_16713, topL_16744, footL_16745, fill_16733, pale2_16736, lum2_16734}, 2)); call(t27088, undefined, nullptr, uint32_t(0)); }));
Value roof5_16747 = (truthy(({ const Value t27092 = ({ const Value t27091 = ({ const Value t27090 = P15_16730; !truthy(t27090) ? t27090 : get(P15_16730, NM(13), SITE(17837)); }); !truthy(t27091) ? t27091 : Value(!truthy(get(P15_16730, NM(1128), SITE(17838)))); }); !truthy(t27092) ? t27092 : Value(!bare6_16729); })) ? ({ const Value t27089[] = {get(P15_16730, NM(13), SITE(17836))}; call(tone3_16731, undefined, t27089, uint32_t(1)); }) : fill_16733); Value lit7_16748 = ((!truthy(P15_16730) || bare6_16729) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof5_16747, sun_16735, Value(0.0)})}));
if (truthy(({ const Value t27094 = ({ const Value t27093 = lengthOf(lit7_16748, SITE(17839)); !truthy(t27093) ? t27093 : get(o_16718, NM(224), SITE(17840)); }); !truthy(t27094) ? t27094 : Value(less(get(get(o_16718, NM(224), SITE(17841)), NM(163), SITE(17842)), Value(0.03), 1)); }))) {
(void)({ const Value t27095 = lit7_16748; ({ const Value t27096[] = {listed({Value((num(get(get(o_16718, NM(224), SITE(17843)), NM(7), SITE(17844))) * num(dir_16722))), get(get(o_16718, NM(224), SITE(17845)), NM(8), SITE(17846)), get(get(o_16718, NM(224), SITE(17847)), NM(163), SITE(17848)), roof5_16747, get(get(o_16718, NM(224), SITE(17849)), NM(159), SITE(17850)), Value(1.0)})}; invoke(t27095, NM(2), SITE(17851), t27096, uint32_t(1)); }); });
}


Value rgb11_16751 = ({ const Value t27101 = ({ const Value t27099 = ({ const Value t27097 = sun_16735; ({ const Value t27098[] = {regex(TX(1542), "gi")}; invoke(t27097, NM(1086), SITE(17852), t27098, uint32_t(1)); }); }); ({ const Value t27100[] = {Value(function(w1733, "", 1, {}, 2))}; invoke(t27099, NM(16), SITE(17853), t27100, uint32_t(1)); }); }); ({ const Value t27102[] = {TX(1)}; invoke(t27101, NM(17), SITE(17854), t27102, uint32_t(1)); }); }); Value grey2_16752 = (truthy(P15_16730) ? ({ const Value t27103[] = {TX(1543)}; call(tone3_16731, undefined, t27103, uint32_t(1)); }) : ink2_16732); Value rubber2_16753 = (!truthy(P15_16730) ? ink2_16732 : Value(function(w1734, "", 1, {ctx_16713, tone3_16731}, 2)));











if (!equal(ctx_16713, G.onto2_1540)) {
{
(void)(G.onto2_1540 = ctx_16713);
(G.canvas_1541 = (G.canvas_1541 + 1.0));
}
}
Value night11_16766 = ({ Value t27105 = (truthy(P15_16730) ? ({ const Value t27104[] = {TX(639)}; call(tone3_16731, undefined, t27104, uint32_t(1)); }) : TX(2)); add(t27105, Value(G.canvas_1541)); }); Value inked2_16768 = (truthy(P15_16730) ? grey2_16752 : ink2_16732);

Value lean5_16770 = ({ Value t27109 = ({ const Value t27106 = get(o_16718, NM(189), SITE(17855)); truthy(t27106) ? t27106 : Value(0.0); }); add(t27109, Value(({ Value t27108 = get(a2_16719, NM(812), SITE(17856)); (num(t27108) * (1.0 - num(({ const Value t27107 = get(o_16718, NM(1044), SITE(17857)); truthy(t27107) ? t27107 : Value(0.0); })))); }))); });





Value wheel6_16778 = Value(function(w1776, "wheel6", 2, {o_16718, ctx_16713, roll4_16740, dir_16722, p_16721, lv_16726, Value(W9_16738), Value(u_16739), base10_16741, P15_16730, rubber2_16753, ink2_16732, tone3_16731, Value(fin2_16728), a2_16719, Value(bare6_16729), Value(tiny_16737)}, 2));

if (({ Value t27110 = get(o_16718, NM(321), SITE(17858)); !equal(t27110, ({ 0.0; undefined; })); })) {
{
(void)({ Value t27112 = ({ Value t27111 = get(a2_16719, NM(624), SITE(17859)); element(t27111, get(o_16718, NM(321), SITE(17860))); }); f1776(t27112, get(o_16718, NM(321), SITE(17861)), o_16718, ctx_16713, roll4_16740, dir_16722, p_16721, lv_16726, W9_16738, u_16739, base10_16741, P15_16730, rubber2_16753, ink2_16732, tone3_16731, fin2_16728, a2_16719, bare6_16729, tiny_16737); });
(void)({ const Value t27113 = ctx_16713; invoke(t27113, NM(40), SITE(17862), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t27114 = ctx_16713; invoke(t27114, NM(35), SITE(17863), nullptr, uint32_t(0)); });
(void)f1754(o_16718, ctx_16713, lean5_16770, a2_16719, d_16720);
(void)f1742(get(p_16721, NM(576), SITE(17864)), (W9_16738 * 0.8), 0.6, undefined, P15_16730, fill_16733, base10_16741, ctx_16713, o_16718, lv_16726, d_16720, edge5_16746, grey2_16752, ink2_16732, u_16739, sun_16735, lum2_16734, topL_16744, footL_16745, rgb11_16751);
(void)({ Value t27115 = get(p_16721, NM(1129), SITE(17865)); f1727(t27115, (bare6_16729 ? null : G.VOID_1535), undefined, undefined, base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
(void)f1753(get(p_16721, NM(1130), SITE(17866)), lv_16726, tiny_16737, o_16718, fin2_16728, fin_16727, bare6_16729, W9_16738, ink2_16732, ctx_16713, P15_16730, fill_16733, base10_16741, d_16720, tone3_16731, p_16721, inked2_16768, u_16739, grey2_16752, edge5_16746, sun_16735, lum2_16734, topL_16744, footL_16745, rgb11_16751, night11_16766);
(void)({ const Value t27116 = ctx_16713; invoke(t27116, NM(40), SITE(17867), nullptr, uint32_t(0)); });
if (truthy(({ const Value t27117 = lv_16726; !truthy(t27117) ? t27117 : P15_16730; }))) {
for (Walk t27118(get(p_16721, NM(252), SITE(17868))); t27118.next();) { Value q2_17080 = t27118.now();
(void)f1656(ctx_16713, q2_17080, base10_16741, tone3_16731, !!truthy(get(o_16718, NM(1077), SITE(17869))));
}
} else {
if (truthy(lv_16726)) {
for (Walk t27119(get(p_16721, NM(252), SITE(17870))); t27119.next();) { Value q2_17081 = t27119.now();
{
(void)({ const Value t27120 = base10_16741; set(ctx_16713, NM(30), t27120, SITE(17871)); t27120; });
(void)({ const Value t27121 = fill_16733; set(ctx_16713, NM(178), t27121, SITE(17872)); t27121; });
(void)({ const double t27122 = (2.0 * num(get(q2_17081, NM(157), SITE(17873)))); set(ctx_16713, NM(182), Value(t27122), SITE(17874)); t27122; });
(void)({ const Value t27123 = ctx_16713; invoke(t27123, NM(179), SITE(17875), nullptr, uint32_t(0)); });
(void)({ const Value t27124 = get(q2_17081, NM(203), SITE(17876)); ({ const Value t27125[] = {Value(function(w1780, "", 2, {ctx_16713}, 2))}; invoke(t27124, NM(21), SITE(17877), t27125, uint32_t(1)); }); });
(void)({ const Value t27126 = ctx_16713; invoke(t27126, NM(183), SITE(17878), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_16720, NM(485), SITE(17879)), TX(1544))) {
{
(void)({ Value t27127 = get(p_16721, NM(1115), SITE(17880)); f1727(t27127, (bare6_16729 ? null : G.VOID_1535), undefined, undefined, base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
(void)f1778(a2_16719, wheel6_16778, P15_16730, lv_16726, d_16720, o_16718, ctx_16713, base10_16741, fin_16727);
}
}
(void)({ const Value t27128 = ctx_16713; invoke(t27128, NM(35), SITE(17881), nullptr, uint32_t(0)); });
(void)f1754(o_16718, ctx_16713, lean5_16770, a2_16719, d_16720);
if (!tiny_16737) {
(void)f1742(get(p_16721, NM(594), SITE(17882)), (W9_16738 * 0.9), 0.8, undefined, P15_16730, fill_16733, base10_16741, ctx_16713, o_16718, lv_16726, d_16720, edge5_16746, grey2_16752, ink2_16732, u_16739, sun_16735, lum2_16734, topL_16744, footL_16745, rgb11_16751);
}
(void)f1753(get(p_16721, NM(1131), SITE(17883)), lv_16726, tiny_16737, o_16718, fin2_16728, fin_16727, bare6_16729, W9_16738, ink2_16732, ctx_16713, P15_16730, fill_16733, base10_16741, d_16720, tone3_16731, p_16721, inked2_16768, u_16739, grey2_16752, edge5_16746, sun_16735, lum2_16734, topL_16744, footL_16745, rgb11_16751, night11_16766);
(void)({ const Value t27129 = ctx_16713; invoke(t27129, NM(40), SITE(17884), nullptr, uint32_t(0)); });
(void)({ const Value t27130 = ctx_16713; invoke(t27130, NM(35), SITE(17885), nullptr, uint32_t(0)); });
(void)f1754(o_16718, ctx_16713, lean5_16770, a2_16719, d_16720);
if (truthy(({ const Value t27131 = get(p_16721, NM(297), SITE(17886)); !truthy(t27131) ? t27131 : lv_16726; }))) {
(void)f1727(get(p_16721, NM(297), SITE(17887)), null, Value((W9_16738 * 0.9)), Value((0.75 * fin_16727)), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739);
}
if (truthy(get(d_16720, NM(1132), SITE(17888)))) {
(void)f1747(1.0, o_16718, a2_16719, i_16714, d_16720, tone3_16731, grey2_16752, base10_16741, ctx_16713, W9_16738, u_16739);
}
(void)({ Value t27132 = get(p_16721, NM(964), SITE(17889)); f1727(t27132, fill_16733, Value((truthy(P15_16730) ? 0.0 : W9_16738)), undefined, base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
if (truthy(P15_16730)) {
(void)f1739(get(p_16721, NM(964), SITE(17890)), Value(1.0), P15_16730, d_16720, ctx_16713, base10_16741, tone3_16731, p_16721, lv_16726, o_16718, px3_16723, a2_16719, i_16714, lit7_16748, topL_16744, footL_16745, lum2_16734, rgb11_16751, sun_16735);
}
(void)({ Value t27133 = get(p_16721, NM(223), SITE(17891)); Value t27134 = G.GLASS4_1533; f1727(t27133, t27134, Value((truthy(lv_16726) ? (W9_16738 * 0.7) : 0.0)), Value((0.7 * fin_16727)), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
if (truthy(({ const Value t27135 = get(p_16721, NM(1088), SITE(17892)); !truthy(t27135) ? t27135 : lv_16726; }))) {
{
(void)({ Value t27137 = get(p_16721, NM(1088), SITE(17893)); f1727(t27137, (truthy(P15_16730) ? ({ const Value t27136[] = {TX(437)}; call(tone3_16731, undefined, t27136, uint32_t(1)); }) : fill_16733), Value((W9_16738 * 0.6)), Value((0.6 * fin_16727)), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
if (truthy(({ const Value t27138 = P15_16730; !truthy(t27138) ? t27138 : get(o_16718, NM(1077), SITE(17894)); }))) {
{
for (Walk t27139(get(p_16721, NM(1116), SITE(17895))); t27139.next();) { Value q2_17084 = t27139.now();
if ((({ Value t27140 = element(get(q2_17084, NM(8), SITE(17896)), 1.0); (num(t27140) - num(element(get(q2_17084, NM(8), SITE(17897)), 0.0))); }) > 1.5)) {
(void)f1655(ctx_16713, q2_17084, base10_16741, tone3_16731);
}
}
}
}
}
}
if (truthy(lv_16726)) {
for (Walk t27141(get(p_16721, NM(1089), SITE(17898))); t27141.next();) { Value q2_17085 = t27141.now();
if (truthy(P15_16730)) { (void)f1654(ctx_16713, q2_17085, base10_16741, tone3_16731, !!truthy(get(o_16718, NM(1077), SITE(17899))));
 } else { (void)f1727(get(q2_17085, NM(253), SITE(17900)), fill_16733, Value((W9_16738 * 0.6)), Value((0.6 * fin_16727)), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739);
 }
}
}
(void)f1750(get(p_16721, NM(295), SITE(17901)), P15_16730, lv_16726, W9_16738, ctx_16713, d_16720, o_16718, tone3_16731, base10_16741, fin2_16728, p_16721, a2_16719, rgb11_16751, fin_16727, edge5_16746, grey2_16752, ink2_16732, u_16739, i_16714);
if (truthy(({ const Value t27142 = get(p_16721, NM(844), SITE(17902)); !truthy(t27142) ? t27142 : lv_16726; }))) {
(void)({ Value t27144 = get(p_16721, NM(844), SITE(17903)); f1727(t27144, (truthy(P15_16730) ? ({ const Value t27143[] = {TX(1545)}; call(tone3_16731, undefined, t27143, uint32_t(1)); }) : G.GLASS4_1533), Value((W9_16738 * 0.5)), Value((0.3 * fin_16727)), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
}
if (truthy(get(p_16721, NM(1118), SITE(17904)))) {
for (Walk t27145(get(p_16721, NM(1118), SITE(17905))); t27145.next();) { Value q2_17086 = t27145.now();
{
if (truthy(P15_16730)) {
(void)f1643(ctx_16713, q2_17086, base10_16741, rgb11_16751, !!truthy(get(o_16718, NM(1077), SITE(17906))));
} else {
if (!equal(get(q2_17086, NM(57), SITE(17907)), TX(1459))) {
(void)({ Value t27146 = get(q2_17086, NM(253), SITE(17908)); f1727(t27146, G.GLASS4_1533, undefined, undefined, base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
}
}
}
}
}
if (truthy(({ const Value t27147 = lv_16726; !truthy(t27147) ? t27147 : P15_16730; }))) {
{
Value L3_17087 = (truthy(get(o_16718, NM(1077), SITE(17910))) ? get(p_16721, NM(1077), SITE(17909)) : p_16721);
if (truthy(get(o_16718, NM(1077), SITE(17911)))) {
{
(void)({ const Value t27148 = get(L3_17087, NM(1119), SITE(17912)); ({ const Value t27149[] = {Value(function(w1781, "", 1, {ctx_16713, rgb11_16751, base10_16741, Value(fin2_16728), Value(u_16739)}, 2))}; invoke(t27148, NM(21), SITE(17913), t27149, uint32_t(1)); }); });
(void)({ const Value t27150 = get(L3_17087, NM(1120), SITE(17914)); ({ const Value t27151[] = {Value(function(w1782, "", 1, {ctx_16713, rgb11_16751, base10_16741, Value(fin2_16728), Value(u_16739)}, 2))}; invoke(t27150, NM(21), SITE(17915), t27151, uint32_t(1)); }); });
if (truthy(get(L3_17087, NM(1121), SITE(17916)))) {
{
(void)({ const double t27152 = (num(base10_16741) * fin2_16728); set(ctx_16713, NM(30), Value(t27152), SITE(17917)); t27152; });
(void)({ const Value t27154 = ({ const Value t27153[] = {TX(1546)}; call(tone3_16731, undefined, t27153, uint32_t(1)); }); set(ctx_16713, NM(27), t27154, SITE(17918)); t27154; });
(void)({ const Value t27155 = ctx_16713; ({ const Value t27156[] = {get(L3_17087, NM(1121), SITE(17919))}; invoke(t27155, NM(181), SITE(17920), t27156, uint32_t(1)); }); });
}
}
(void)f1744(get(L3_17087, NM(329), SITE(17921)), Jmax(1.1, (0.4 * u_16739)), (0.8 * fin_16727), lit7_16748, lum2_16734, ctx_16713, o_16718, u_16739, base10_16741, topL_16744, footL_16745, fill_16733, d_16720);
}
}
(void)({ Value t27157 = get(L3_17087, NM(590), SITE(17922)); f1744(t27157, (truthy(get(o_16718, NM(1077), SITE(17923))) ? Jmax(1.1, (0.42 * u_16739)) : (equal(lv_16726, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_16727), lit7_16748, lum2_16734, ctx_16713, o_16718, u_16739, base10_16741, topL_16744, footL_16745, fill_16733, d_16720); });
(void)f1745(get(L3_17087, NM(1133), SITE(17924)), fin_16727, lit7_16748, ctx_16713, lum2_16734, u_16739, base10_16741, topL_16744, footL_16745, fill_16733, d_16720);
if (equal(lv_16726, Value(2.0))) {
(void)({ Value t27158 = get(L3_17087, NM(1134), SITE(17925)); f1744(t27158, (truthy(get(o_16718, NM(1077), SITE(17926))) ? Jmax(0.8, (0.3 * u_16739)) : 0.8), (0.6 * fin2_16728), lit7_16748, lum2_16734, ctx_16713, o_16718, u_16739, base10_16741, topL_16744, footL_16745, fill_16733, d_16720); });
}
(void)f1736(get(p_16721, NM(964), SITE(17927)), P15_16730, lv_16726, W9_16738, edge5_16746, ctx_16713, lit7_16748, fin2_16728, u_16739, base10_16741, topL_16744, footL_16745, lum2_16734, fill_16733, d_16720);
}
} else {
if (truthy(P15_16730)) {
{
(void)f1736(get(p_16721, NM(964), SITE(17928)), P15_16730, lv_16726, W9_16738, edge5_16746, ctx_16713, lit7_16748, fin2_16728, u_16739, base10_16741, topL_16744, footL_16745, lum2_16734, fill_16733, d_16720);
}
} else {
if (truthy(lv_16726)) {
{
(void)({ Value t27159 = get(p_16721, NM(590), SITE(17929)); f1727(t27159, null, Value((equal(lv_16726, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_16727)), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
(void)f1727(get(p_16721, NM(1133), SITE(17930)), null, Value(0.9), Value((0.72 * fin_16727)), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739);
if (equal(lv_16726, Value(2.0))) {
(void)f1727(get(p_16721, NM(1134), SITE(17931)), null, Value(0.75), Value((0.5 * fin2_16728)), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739);
}
}
}
}
}
if ((!tiny_16737 || !truthy(get(a2_16719, NM(398), SITE(17932))))) {
{
(void)({ Value t27160 = get(p_16721, NM(622), SITE(17933)); f1727(t27160, fill_16733, Value((truthy(P15_16730) ? 0.0 : W9_16738)), undefined, base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
if (truthy(({ const Value t27161 = P15_16730; !truthy(t27161) ? t27161 : get(p_16721, NM(622), SITE(17934)); }))) {
{
(void)f1739(get(p_16721, NM(622), SITE(17935)), undefined, P15_16730, d_16720, ctx_16713, base10_16741, tone3_16731, p_16721, lv_16726, o_16718, px3_16723, a2_16719, i_16714, lit7_16748, topL_16744, footL_16745, lum2_16734, rgb11_16751, sun_16735);
(void)f1736(get(p_16721, NM(622), SITE(17936)), P15_16730, lv_16726, W9_16738, edge5_16746, ctx_16713, lit7_16748, fin2_16728, u_16739, base10_16741, topL_16744, footL_16745, lum2_16734, fill_16733, d_16720);
}
}
}
}
(void)f1753(get(p_16721, NM(1135), SITE(17937)), lv_16726, tiny_16737, o_16718, fin2_16728, fin_16727, bare6_16729, W9_16738, ink2_16732, ctx_16713, P15_16730, fill_16733, base10_16741, d_16720, tone3_16731, p_16721, inked2_16768, u_16739, grey2_16752, edge5_16746, sun_16735, lum2_16734, topL_16744, footL_16745, rgb11_16751, night11_16766);
if (truthy(get(o_16718, NM(73), SITE(17938)))) {
(void)f1727(get(p_16721, NM(679), SITE(17939)), fill_16733, Value(W9_16738), undefined, base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739);
}

if (truthy(get(p_16721, NM(577), SITE(17940)))) {
(void)({ Value t27166 = get(p_16721, NM(577), SITE(17941)); Value t27167 = (truthy(get(o_16718, NM(578), SITE(17945))) ? TX(1547) : (truthy(get(o_16718, NM(73), SITE(17944))) ? TX(1548) : (truthy(P15_16730) ? ({ Value t27165 = element(({ const Value t27162[] = {i_16714}; call(G.tailAt_1566, undefined, t27162, uint32_t(1)); }), 1.0); f1783(t27165, 11.0, ({ const Value t27163 = (truthy(get(o_16718, NM(1077), SITE(17942))) ? listed({TX(1549), TX(1550), TX(1551), TX(1552), TX(1553)}) : listed({TX(1554), TX(1555), TX(1556)})); ({ const Value t27164[] = {Value(function(w1785, "", 1, {P15_16730}, 2))}; invoke(t27163, NM(16), SITE(17943), t27164, uint32_t(1)); }); }), ctx_16713, tone3_16731); }) : TX(1557)))); f1727(t27166, t27167, Value((equal(lv_16726, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
}
if (truthy(get(p_16721, NM(584), SITE(17946)))) {
(void)({ Value t27169 = get(p_16721, NM(584), SITE(17947)); Value t27170 = (truthy(get(o_16718, NM(73), SITE(17950))) ? TX(1558) : (truthy(P15_16730) ? ({ Value t27168 = element(get(d_16720, NM(286), SITE(17948)), 1.0); f1783(t27168, 13.0, (truthy(get(o_16718, NM(1077), SITE(17949))) ? listed({TX(1559), TX(1560), TX(1561), TX(1562), TX(1563)}) : listed({TX(1564), TX(1565), TX(1566)})), ctx_16713, tone3_16731); }) : (equal(lv_16726, Value(2.0)) ? TX(1567) : null))); f1727(t27169, t27170, Value((truthy(lv_16726) ? 0.8 : 0.0)), Value((0.7 * fin_16727)), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
}
if (truthy(({ const Value t27171 = get(p_16721, NM(1136), SITE(17951)); !truthy(t27171) ? t27171 : Value(equal(lv_16726, Value(2.0))); }))) {
(void)({ Value t27173 = get(p_16721, NM(1136), SITE(17952)); f1727(t27173, (truthy(get(o_16718, NM(73), SITE(17953))) ? TX(1568) : ({ const Value t27172[] = {TX(1569)}; call(tone3_16731, undefined, t27172, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_16728)), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
}
if (truthy(({ const Value t27175 = ({ const Value t27174 = get(p_16721, NM(24), SITE(17954)); !truthy(t27174) ? t27174 : P15_16730; }); !truthy(t27175) ? t27175 : lv_16726; }))) {
{
(void)({ const Value t27176 = base10_16741; set(ctx_16713, NM(30), t27176, SITE(17955)); t27176; });
(void)({ const Value t27178 = ({ const Value t27177[] = {TX(1570)}; call(tone3_16731, undefined, t27177, uint32_t(1)); }); set(ctx_16713, NM(27), t27178, SITE(17956)); t27178; });
(void)({ const Value t27179 = ctx_16713; ({ const Value t27180[] = {get(p_16721, NM(24), SITE(17957))}; invoke(t27179, NM(181), SITE(17958), t27180, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t27181 = get(p_16721, NM(616), SITE(17959)); !truthy(t27181) ? t27181 : lv_16726; }))) {
(void)({ Value t27183 = get(p_16721, NM(616), SITE(17960)); f1727(t27183, (truthy(P15_16730) ? ({ const Value t27182[] = {TX(1571)}; call(tone3_16731, undefined, t27182, uint32_t(1)); }) : TX(1572)), Value(0.7), Value((0.5 * fin_16727)), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
}
if (truthy(lv_16726)) {
{
(void)({ Value t27186 = get(p_16721, NM(1137), SITE(17961)); f1727(t27186, (truthy(({ const Value t27185 = get(d_16720, NM(1138), SITE(17963)); !truthy(t27185) ? t27185 : P15_16730; })) ? ({ const Value t27184[] = {get(d_16720, NM(1138), SITE(17962))}; call(tone3_16731, undefined, t27184, uint32_t(1)); }) : fill_16733), Value(0.9), Value((0.85 * fin_16727)), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
if (truthy(({ const Value t27187 = P15_16730; !truthy(t27187) ? t27187 : get(p_16721, NM(1137), SITE(17964)); }))) {
{
Value B13_17097 = ({ const Value t27196 = ({ const Value t27194 = ({ const Value t27192 = ({ const Value t27190 = ({ const Value t27188 = Value(array()); ({ const Value t27189[] = {get(d_16720, NM(1137), SITE(17965))}; invoke(t27188, NM(412), SITE(17966), t27189, uint32_t(1)); }); }); ({ const Value t27191[] = {TX(231)}; invoke(t27190, NM(17), SITE(17967), t27191, uint32_t(1)); }); }); ({ const Value t27193[] = {regex(TX(1573), "")}; invoke(t27192, NM(20), SITE(17968), t27193, uint32_t(1)); }); }); ({ const Value t27195[] = {Value(function(w1786, "", 1, {}, 2))}; invoke(t27194, NM(53), SITE(17969), t27195, uint32_t(1)); }); }); ({ const Value t27197[] = {Value(function(w1787, "", 1, {}, 2))}; invoke(t27196, NM(16), SITE(17970), t27197, uint32_t(1)); }); }); double y02_17098 = num(({ const Value t27198 = global(NM(14), SITE(17971)); ({ Arr* t27199 = array(1); spread(t27199, B13_17097); const Value t27199r = invoke(t27198, NM(251), SITE(17972), t27199->a, uint32_t(t27199->n)); keep(t27199); t27199r; }); })); double y12_17099 = num(({ const Value t27200 = global(NM(14), SITE(17973)); ({ Arr* t27201 = array(1); spread(t27201, B13_17097); const Value t27201r = invoke(t27200, NM(250), SITE(17974), t27201->a, uint32_t(t27201->n)); keep(t27201); t27201r; }); })); Value g_17100 = ({ const Value t27202 = ctx_16713; ({ const Value t27203[] = {Value(0.0), Value(y12_17099), Value(0.0), Value(y02_17098)}; invoke(t27202, NM(294), SITE(17975), t27203, uint32_t(4)); }); });
(void)({ const Value t27204 = g_17100; ({ const Value t27205[] = {Value(0.0), glue({TX(94), rgb11_16751, TX(1574)})}; invoke(t27204, NM(45), SITE(17976), t27205, uint32_t(2)); }); });
(void)({ const Value t27206 = g_17100; ({ const Value t27207[] = {Value(0.35), glue({TX(94), rgb11_16751, TX(1575)})}; invoke(t27206, NM(45), SITE(17977), t27207, uint32_t(2)); }); });
(void)({ const Value t27208 = g_17100; ({ const Value t27209[] = {Value(0.55), TX(1576)}; invoke(t27208, NM(45), SITE(17978), t27209, uint32_t(2)); }); });
(void)({ const Value t27210 = g_17100; ({ const Value t27211[] = {Value(1.0), TX(1577)}; invoke(t27210, NM(45), SITE(17979), t27211, uint32_t(2)); }); });
(void)({ const Value t27212 = base10_16741; set(ctx_16713, NM(30), t27212, SITE(17980)); t27212; });
(void)({ const Value t27213 = g_17100; set(ctx_16713, NM(27), t27213, SITE(17981)); t27213; });
(void)({ const Value t27214 = ctx_16713; ({ const Value t27215[] = {get(p_16721, NM(1137), SITE(17982))}; invoke(t27214, NM(181), SITE(17983), t27215, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t27216 = lv_16726; !truthy(t27216) ? t27216 : get(p_16721, NM(1096), SITE(17984)); }))) {
{
(void)({ Value t27218 = get(p_16721, NM(1096), SITE(17985)); f1727(t27218, (truthy(P15_16730) ? ({ const Value t27217[] = {TX(437)}; call(tone3_16731, undefined, t27217, uint32_t(1)); }) : fill_16733), Value((W9_16738 * 0.6)), Value((0.6 * fin_16727)), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
if (truthy(({ const Value t27219 = P15_16730; !truthy(t27219) ? t27219 : get(o_16718, NM(1077), SITE(17986)); }))) {
{
for (Walk t27220(get(p_16721, NM(1117), SITE(17987))); t27220.next();) { Value q2_17103 = t27220.now();
if ((({ Value t27221 = element(get(q2_17103, NM(8), SITE(17988)), 1.0); (num(t27221) - num(element(get(q2_17103, NM(8), SITE(17989)), 0.0))); }) > 1.5)) {
(void)f1655(ctx_16713, q2_17103, base10_16741, tone3_16731);
}
}
}
}
}
}
if (truthy(({ const Value t27223 = get(p_16721, NM(577), SITE(17990)); !truthy(t27223) ? t27223 : ({ const Value t27222 = get(o_16718, NM(578), SITE(17991)); truthy(t27222) ? t27222 : get(o_16718, NM(73), SITE(17992)); }); }))) {
{
const Value t27225 = listOf(({ const Value t27224[] = {i_16714}; call(G.tailAt_1566, undefined, t27224, uint32_t(1)); })); Value X_17104 = element(t27225, 0.0); Value Y_17105 = element(t27225, 1.0); Value hot3_17106 = get(o_16718, NM(578), SITE(17993)); double r_17107 = ({ double t27226 = (truthy(hot3_17106) ? 26.0 : 13.0); Jmax(t27226, ((truthy(hot3_17106) ? 8.0 : 3.6) / u_16739)); }); Value g_17108 = ({ const Value t27227 = ctx_16713; ({ const Value t27228[] = {X_17104, Y_17105, Value(0.0), X_17104, Y_17105, Value(r_17107)}; invoke(t27227, NM(44), SITE(17994), t27228, uint32_t(6)); }); });
for (Walk t27229((truthy(hot3_17106) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t27229.next();) { const Value t27230 = listOf(t27229.now()); Value q2_17109 = element(t27230, 0.0); Value v_17110 = element(t27230, 1.0);
(void)({ const Value t27231 = g_17108; ({ const Value t27232[] = {q2_17109, glue({TX(1578), Value((truthy(hot3_17106) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_17106) ? 52.0 : 40.0)), TX(1), v_17110, TX(22)})}; invoke(t27231, NM(45), SITE(17995), t27232, uint32_t(2)); }); });
}
(void)({ const Value t27233 = base10_16741; set(ctx_16713, NM(30), t27233, SITE(17996)); t27233; });
(void)({ const Value t27234 = g_17108; set(ctx_16713, NM(27), t27234, SITE(17997)); t27234; });
(void)({ const Value t27235 = ctx_16713; ({ const Value t27236[] = {Value((num(X_17104) - r_17107)), Value((num(Y_17105) - r_17107)), Value((2.0 * r_17107)), Value((2.0 * r_17107))}; invoke(t27235, NM(46), SITE(17998), t27236, uint32_t(4)); }); });
if (truthy(hot3_17106)) {
{
(void)({ const Value t27237 = TX(336); set(ctx_16713, NM(27), t27237, SITE(17999)); t27237; });
double c2_17111 = Jmax(2.4, (1.1 / u_16739)); double h4_17112 = Jmax(5.0, (1.7 / u_16739));
(void)({ const Value t27238 = ctx_16713; ({ const Value t27239[] = {Value((num(X_17104) - c2_17111)), Value((num(Y_17105) - h4_17112)), Value((2.0 * c2_17111)), Value((2.0 * h4_17112))}; invoke(t27238, NM(46), SITE(18000), t27239, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t27240 = get(o_16718, NM(615), SITE(18001)); !truthy(t27240) ? t27240 : get(d_16720, NM(286), SITE(18002)); }))) {
{
const Value t27241 = listOf(get(d_16720, NM(286), SITE(18003))); Value X_17113 = element(t27241, 0.0); Value Y_17114 = element(t27241, 1.0); double r_17115 = Jmax(30.0, (9.0 / u_16739)); Value g_17116 = ({ const Value t27242 = ctx_16713; ({ const Value t27243[] = {X_17113, Y_17114, Value(0.0), X_17113, Y_17114, Value(r_17115)}; invoke(t27242, NM(44), SITE(18004), t27243, uint32_t(6)); }); });
for (Walk t27244(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t27244.next();) { const Value t27245 = listOf(t27244.now()); Value q2_17117 = element(t27245, 0.0); Value v_17118 = element(t27245, 1.0);
(void)({ const Value t27246 = g_17116; ({ const Value t27247[] = {q2_17117, glue({TX(1579), v_17118, TX(22)})}; invoke(t27246, NM(45), SITE(18005), t27247, uint32_t(2)); }); });
}
(void)({ const Value t27248 = base10_16741; set(ctx_16713, NM(30), t27248, SITE(18006)); t27248; });
(void)({ const Value t27249 = g_17116; set(ctx_16713, NM(27), t27249, SITE(18007)); t27249; });
(void)({ const Value t27250 = ctx_16713; ({ const Value t27251[] = {Value((num(X_17113) - r_17115)), Value((num(Y_17114) - r_17115)), Value((2.0 * r_17115)), Value((2.0 * r_17115))}; invoke(t27250, NM(46), SITE(18008), t27251, uint32_t(4)); }); });
}
}
(void)({ const Value t27252 = ctx_16713; invoke(t27252, NM(40), SITE(18009), nullptr, uint32_t(0)); });
if (equal(get(d_16720, NM(485), SITE(18010)), TX(1544))) {
(void)f1778(a2_16719, wheel6_16778, P15_16730, lv_16726, d_16720, o_16718, ctx_16713, base10_16741, fin_16727);
}
(void)({ const Value t27253 = ctx_16713; invoke(t27253, NM(35), SITE(18011), nullptr, uint32_t(0)); });
(void)f1754(o_16718, ctx_16713, lean5_16770, a2_16719, d_16720);
if (truthy(({ const bool t27254 = (!tiny_16737 || !truthy(get(a2_16719, NM(398), SITE(18012)))); t27254 ? Value(t27254) : get(d_16720, NM(682), SITE(18013)); }))) {
(void)f1742(get(p_16721, NM(510), SITE(18014)), W9_16738, 1.0, undefined, P15_16730, fill_16733, base10_16741, ctx_16713, o_16718, lv_16726, d_16720, edge5_16746, grey2_16752, ink2_16732, u_16739, sun_16735, lum2_16734, topL_16744, footL_16745, rgb11_16751);
}
if (truthy(({ const Value t27256 = get(p_16721, NM(36), SITE(18015)); !truthy(t27256) ? t27256 : ({ const bool t27255 = (!tiny_16737 || !truthy(get(a2_16719, NM(398), SITE(18016)))); t27255 ? Value(t27255) : get(d_16720, NM(682), SITE(18017)); }); }))) {
{
(void)({ Value t27258 = get(p_16721, NM(36), SITE(18018)); f1727(t27258, (truthy(P15_16730) ? ({ const Value t27257[] = {TX(1580)}; call(tone3_16731, undefined, t27257, uint32_t(1)); }) : fill_16733), Value(W9_16738), Value(1.0), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
if (truthy(P15_16730)) {
{
Value g_17119 = ({ const Value t27259 = ctx_16713; ({ const Value t27260[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t27259, NM(294), SITE(18019), t27260, uint32_t(4)); }); });
(void)({ const Value t27261 = g_17119; ({ const Value t27262[] = {Value(0.0), TX(1541)}; invoke(t27261, NM(45), SITE(18020), t27262, uint32_t(2)); }); });
(void)({ const Value t27263 = g_17119; ({ const Value t27264[] = {Value(1.0), TX(1581)}; invoke(t27263, NM(45), SITE(18021), t27264, uint32_t(2)); }); });
(void)({ const Value t27265 = base10_16741; set(ctx_16713, NM(30), t27265, SITE(18022)); t27265; });
(void)({ const Value t27266 = g_17119; set(ctx_16713, NM(27), t27266, SITE(18023)); t27266; });
(void)({ const Value t27267 = ctx_16713; ({ const Value t27268[] = {get(p_16721, NM(36), SITE(18024))}; invoke(t27267, NM(181), SITE(18025), t27268, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_16726)) {
(void)f1727(get(p_16721, NM(1139), SITE(18026)), null, Value(0.85), Value((0.6 * fin_16727)), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739);
}
(void)f1753(get(p_16721, NM(1140), SITE(18027)), lv_16726, tiny_16737, o_16718, fin2_16728, fin_16727, bare6_16729, W9_16738, ink2_16732, ctx_16713, P15_16730, fill_16733, base10_16741, d_16720, tone3_16731, p_16721, inked2_16768, u_16739, grey2_16752, edge5_16746, sun_16735, lum2_16734, topL_16744, footL_16745, rgb11_16751, night11_16766);
if (!equal(get(o_16718, NM(1141), SITE(18028)), Value(false))) {
{
Value g_17120 = get(p_16721, NM(610), SITE(18029)); Value coat3_17121 = Value(function(w1788, "coat3", 0, {Value(tiny_16737), base10_16741, ctx_16713, ink2_16732, grey2_16752, Value(W9_16738), g_17120, P15_16730, tone3_16731, Value(u_16739)}, 2));
if (truthy(g_17120)) {
{
(void)({ const Value t27269[] = {get(g_17120, NM(818), SITE(18030)), get(g_17120, NM(1142), SITE(18031)), get(g_17120, NM(587), SITE(18032))}; call(coat3_17121, undefined, t27269, uint32_t(3)); });
if (truthy(({ const Value t27270 = get(o_16718, NM(1143), SITE(18033)); !truthy(t27270) ? t27270 : Value(less(get(get(o_16718, NM(1143), SITE(18034)), NM(679), SITE(18035)), Value(0.01), 1)); }))) {
{
Value up6_17126 = ({ const Value t27271[] = {get(d_16720, NM(610), SITE(18036)), get(o_16718, NM(1143), SITE(18037))}; call(G.raised_1579, undefined, t27271, uint32_t(2)); });
(void)({ Arr* t27272 = array(1); spread(t27272, get(up6_17126, NM(593), SITE(18038))); const Value t27272r = call(coat3_17121, undefined, t27272->a, uint32_t(t27272->n)); keep(t27272); t27272r; });
(void)({ const Value t27273[] = {get(up6_17126, NM(1040), SITE(18039))}; call(coat3_17121, undefined, t27273, uint32_t(1)); });
}
} else {
(void)({ const Value t27274[] = {get(g_17120, NM(704), SITE(18040)), get(g_17120, NM(1040), SITE(18041))}; call(coat3_17121, undefined, t27274, uint32_t(2)); });
}
}
}
if (truthy(get(d_16720, NM(1087), SITE(18042)))) {
{
const Value t27275 = listOf(get(d_16720, NM(1087), SITE(18043))); Value hx7_17127 = element(t27275, 0.0); Value hy2_17128 = element(t27275, 1.0); Value t_17129 = element(t27275, 2.0); Value kind3_17130 = element(t27275, 3.0);
(void)({ const Value t27276 = ctx_16713; invoke(t27276, NM(35), SITE(18044), nullptr, uint32_t(0)); });
(void)({ const Value t27277 = ctx_16713; ({ const Value t27278[] = {hx7_17127, hy2_17128}; invoke(t27277, NM(200), SITE(18045), t27278, uint32_t(2)); }); });
(void)({ const Value t27279 = ctx_16713; ({ const Value t27280[] = {Value((-num(t_17129)))}; invoke(t27279, NM(597), SITE(18046), t27280, uint32_t(1)); }); });
(void)({ Value t27281 = call(G.HAT_1553, undefined, nullptr, uint32_t(0)); f1727(t27281, (tiny_16737 ? ink2_16732 : f1735(P15_16730, tone3_16731, d_16720)), Value((W9_16738 * 0.9)), undefined, base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
if (truthy(lv_16726)) {
(void)({ Value t27282 = call(G.VISOR_1554, undefined, nullptr, uint32_t(0)); f1727(t27282, G.GLASS4_1533, Value((W9_16738 * 0.6)), Value((0.8 * fin_16727)), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
}
if (truthy(kind3_17130)) {
(void)({ Value t27283 = call(G.PEAK_1555, undefined, nullptr, uint32_t(0)); f1727(t27283, f1735(P15_16730, tone3_16731, d_16720), Value((W9_16738 * 0.8)), undefined, base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
}
(void)({ const Value t27284 = ctx_16713; invoke(t27284, NM(40), SITE(18047), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_16719, NM(967), SITE(18048)))) {
{
Value q2_17131 = get(a2_16719, NM(967), SITE(18049)); double X_17132 = (num(get(q2_17131, NM(7), SITE(18050))) * 100.0); double Y_17133 = (num(get(q2_17131, NM(8), SITE(18051))) * 100.0); double R4_17134 = (num(get(q2_17131, NM(157), SITE(18052))) * 100.0); Value t_17135 = ({ const Value t27285 = get(o_16718, NM(967), SITE(18053)); !t27285.none() ? t27285 : roll4_16740; }); Value s2_17136 = ({ const Value t27286 = get(o_16718, NM(573), SITE(18054)); truthy(t27286) ? t27286 : Value(0.0); });
(void)({ const Value t27287 = grey2_16752; set(ctx_16713, NM(178), t27287, SITE(18055)); t27287; });
if (less(s2_17136, Value(1.0), 0)) {
for (Walk t27288((truthy(lv_16726) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t27288.next();) { Value tip2_17137 = t27288.now();
{
(void)({ const Value t27289 = ctx_16713; invoke(t27289, NM(179), SITE(18056), nullptr, uint32_t(0)); });
{ double n3_17138 = 0.0;
for (; ({ double t27291 = n3_17138; less(Value(t27291), get(q2_17131, NM(1144), SITE(18057)), 0); }); (n3_17138 = (n3_17138 + 1.0))) {
{
double h4_17139 = std::cos(num(add(t_17135, Value(({ double t27293 = ({ double t27292 = n3_17138; (t27292 * G.TAU23_1530); }); (t27293 / num(get(q2_17131, NM(1144), SITE(18058)))); }))))); double z_17140 = std::fabs(std::sin(num(add(t_17135, Value(({ double t27295 = ({ double t27294 = n3_17138; (t27294 * G.TAU23_1530); }); (t27295 / num(get(q2_17131, NM(1144), SITE(18059)))); })))))); double e_17141 = (R4_17134 * h4_17139);
if ((std::fabs(e_17141) < 12.0)) {
continue;
}
double c2_17142 = (6.5 + (4.0 * z_17140)); double f3_17143 = (((e_17141 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_17139) * 1.5))); double g_17144 = (e_17141 - f3_17143);
if (truthy(tip2_17137)) {
{
(void)({ const Value t27296 = ctx_16713; ({ const Value t27297[] = {Value((X_17132 - (c2_17142 * 0.62))), Value((Y_17133 + g_17144))}; invoke(t27296, NM(186), SITE(18060), t27297, uint32_t(2)); }); });
(void)({ const Value t27298 = ctx_16713; ({ const Value t27299[] = {Value((X_17132 - (c2_17142 * 0.5))), Value((Y_17133 + e_17141)), Value(X_17132), Value((Y_17133 + e_17141))}; invoke(t27298, NM(242), SITE(18061), t27299, uint32_t(4)); }); });
(void)({ const Value t27300 = ctx_16713; ({ const Value t27301[] = {Value((X_17132 + (c2_17142 * 0.4))), Value((Y_17133 + e_17141)), Value((X_17132 + (c2_17142 * 0.5))), Value((Y_17133 + g_17144))}; invoke(t27300, NM(242), SITE(18062), t27301, uint32_t(4)); }); });
(void)({ const Value t27302 = ctx_16713; invoke(t27302, NM(184), SITE(18063), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t27303 = ctx_16713; ({ const Value t27304[] = {Value((X_17132 - 4.0)), Value((Y_17133 + (e_17141 * 0.1)))}; invoke(t27303, NM(186), SITE(18064), t27304, uint32_t(2)); }); });
(void)({ const Value t27305 = ctx_16713; ({ const Value t27306[] = {Value((X_17132 - 4.0)), Value((Y_17133 + (e_17141 * 0.25))), Value((X_17132 - (c2_17142 * 1.25))), Value((Y_17133 + (e_17141 * 0.4))), Value((X_17132 - c2_17142)), Value((Y_17133 + (e_17141 * 0.66)))}; invoke(t27305, NM(243), SITE(18065), t27306, uint32_t(6)); }); });
(void)({ const Value t27307 = ctx_16713; ({ const Value t27308[] = {Value((X_17132 - (c2_17142 * 0.72))), Value((Y_17133 + e_17141)), Value(X_17132), Value((Y_17133 + e_17141))}; invoke(t27307, NM(242), SITE(18066), t27308, uint32_t(4)); }); });
(void)({ const Value t27309 = ctx_16713; ({ const Value t27310[] = {Value((X_17132 + (c2_17142 * 0.5))), Value((Y_17133 + e_17141)), Value((X_17132 + (c2_17142 * 0.62))), Value((Y_17133 + (e_17141 * 0.66)))}; invoke(t27309, NM(242), SITE(18067), t27310, uint32_t(4)); }); });
(void)({ const Value t27311 = ctx_16713; ({ const Value t27312[] = {Value((X_17132 + (c2_17142 * 0.75))), Value((Y_17133 + (e_17141 * 0.4))), Value((X_17132 + 4.0)), Value((Y_17133 + (e_17141 * 0.25))), Value((X_17132 + 4.0)), Value((Y_17133 + (e_17141 * 0.1)))}; invoke(t27311, NM(243), SITE(18068), t27312, uint32_t(6)); }); });
(void)({ const Value t27313 = ctx_16713; invoke(t27313, NM(184), SITE(18069), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_17137)) {
{
if (truthy(P15_16730)) {
{
(void)({ const double t27314 = (num(base10_16741) * (1.0 - num(s2_17136))); set(ctx_16713, NM(30), Value(t27314), SITE(18070)); t27314; });
(void)({ const Value t27316 = ({ const Value t27315[] = {TX(1582)}; call(tone3_16731, undefined, t27315, uint32_t(1)); }); set(ctx_16713, NM(27), t27316, SITE(18071)); t27316; });
(void)({ const Value t27317 = ctx_16713; invoke(t27317, NM(181), SITE(18072), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t27318 = (num(base10_16741) * (1.0 - num(s2_17136))); set(ctx_16713, NM(30), Value(t27318), SITE(18073)); t27318; });
(void)({ const Value t27320 = (truthy(P15_16730) ? ({ const Value t27319[] = {TX(1583)}; call(tone3_16731, undefined, t27319, uint32_t(1)); }) : fill_16733); set(ctx_16713, NM(27), t27320, SITE(18074)); t27320; });
(void)({ const Value t27321 = ctx_16713; invoke(t27321, NM(181), SITE(18075), nullptr, uint32_t(0)); });
(void)f1726(Value((W9_16738 * 0.9)), Value((0.9 * (1.0 - num(s2_17136)))), u_16739, ctx_16713, base10_16741);
(void)({ const Value t27322 = ctx_16713; invoke(t27322, NM(183), SITE(18076), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_17136, Value(0.0), 1)) {
{
(void)({ const Value t27323 = ctx_16713; invoke(t27323, NM(179), SITE(18077), nullptr, uint32_t(0)); });
(void)({ const Value t27324 = ctx_16713; ({ const Value t27325[] = {Value(X_17132), Value(Y_17133), Value(7.0), Value(R4_17134), Value(0.0), Value(0.0), Value(G.TAU23_1530)}; invoke(t27324, NM(180), SITE(18078), t27325, uint32_t(7)); }); });
(void)f1726(Value(0.8), Value((0.45 * num(s2_17136))), u_16739, ctx_16713, base10_16741);
(void)({ const Value t27326 = ctx_16713; invoke(t27326, NM(183), SITE(18079), nullptr, uint32_t(0)); });
(void)({ const Value t27327 = ctx_16713; invoke(t27327, NM(179), SITE(18080), nullptr, uint32_t(0)); });
(void)({ const Value t27328 = ctx_16713; ({ const Value t27329[] = {Value(X_17132), Value((Y_17133 - R4_17134))}; invoke(t27328, NM(186), SITE(18081), t27329, uint32_t(2)); }); });
(void)({ const Value t27330 = ctx_16713; ({ const Value t27331[] = {Value(X_17132), Value((Y_17133 + R4_17134))}; invoke(t27330, NM(185), SITE(18082), t27331, uint32_t(2)); }); });
(void)f1726(Value(2.2), Value((0.22 * num(s2_17136))), u_16739, ctx_16713, base10_16741);
(void)({ const Value t27332 = ctx_16713; invoke(t27332, NM(183), SITE(18083), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t27333 = ctx_16713; invoke(t27333, NM(40), SITE(18084), nullptr, uint32_t(0)); });
(void)({ const Value t27334 = ctx_16713; invoke(t27334, NM(40), SITE(18085), nullptr, uint32_t(0)); });
return undefined;
}
Value w1724(const Call& c) { (void)c;  return Value(f1724(c[0], c[1], c[2], c[3], c[4], c[5])); }
// grad 48351
Value f1766(Value S37_17006, Value R4_17007, Value ctx_16713, Value tone3_16731) { 
Value g_17008 = ({ const Value t28265 = ctx_16713; ({ const Value t28266[] = {Value(0.0), R4_17007, Value(0.0), Value((-num(R4_17007)))}; invoke(t28265, NM(294), SITE(18792), t28266, uint32_t(4)); }); });
(void)({ const Value t28267 = S37_17006; ({ const Value t28268[] = {Value(function(w1767, "", 2, {g_17008, S37_17006, tone3_16731}, 2))}; invoke(t28267, NM(21), SITE(18793), t28268, uint32_t(1)); }); });
return g_17008;
}
// function 48353
Value w1767(const Call& c) { (void)c;   const Value g_17008 = c.fn->held_()[0]; const Value S37_17006 = c.fn->held_()[1]; const Value tone3_16731 = c.fn->held_()[2];  Value h4_17009 = c[0]; Value n3_17010 = c[1]; 
return ({ const Value t28269 = g_17008; ({ const Value t28270[] = {Value((num(n3_17010) / (num(lengthOf(S37_17006, SITE(18794))) - 1.0))), ({ const Value t28271[] = {h4_17009}; call(tone3_16731, undefined, t28271, uint32_t(1)); })}; invoke(t28269, NM(45), SITE(18795), t28270, uint32_t(2)); }); });
}
// list5 55335
Value f1901(double gap3_18424, double k_18425, double share8_18426, Value fn_18427, Value a2_18305, Value b_18306, Value sd_18314, Value top3_18307, Value q2_18291) { Globals& G = *now_; 
{ double i_18428 = std::floor((num(a2_18305) / gap3_18424));
for (; ({ double t31151 = i_18428; (t31151 < (num(b_18306) / gap3_18424)); }); (i_18428 = (i_18428 + 1.0))) {
if (less(({ const Value t31152[] = {sd_18314, Value(k_18425), Value(i_18428)}; call(G.hash_259, undefined, t31152, uint32_t(3)); }), Value(share8_18426), 0)) {
{
double X_18429 = (num(({ double t31154 = i_18428; add(Value(t31154), ({ const Value t31153[] = {sd_18314, Value((k_18425 + 1.0)), Value(i_18428)}; call(G.hash_259, undefined, t31153, uint32_t(3)); })); })) * gap3_18424); Value t_18430 = ({ const Value t31155[] = {Value(X_18429)}; call(top3_18307, undefined, t31155, uint32_t(1)); });
if (((less(Value(X_18429), add(get(q2_18291, NM(125), SITE(20290)), Value(1.0)), 1) && (X_18429 < (num(get(q2_18291, NM(126), SITE(20291))) - 1.0))) && less(t_18430, Value(1.0), 1))) {
(void)({ const Value t31156[] = {Value(X_18429), t_18430, Value(i_18428)}; call(fn_18427, undefined, t31156, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// function 55530
Value w1919(const Call& c) { (void)c;   const Value c2_18524 = c.fn->held_()[0];  Value p_18619 = c[0]; Value x_18620 = c[1]; Value y_18621 = c[2]; Value k_18622 = c[3]; 
if (equal(get(p_18619, NM(163), SITE(20417)), TX(1835))) {
(void)f1918(p_18619, x_18620, y_18621, k_18622, ((-0.08) * num(k_18622)), 1.06, c2_18524);
}
return undefined;
}
// function 56182
Value w2008(const Call& c) { (void)c;     Value q2_19051 = c[0]; 
return Value(less(get(q2_19051, NM(534), SITE(20898)), Value(0.3), 1));
}
// function 56789
Value w2045(const Call& c) { Globals& G = *now_; (void)c;   const double b_19451 = num(c.fn->held_()[0]);  Value u_19455 = c[0]; 
double o_19456 = (({ double t32878 = Jround(({ Value t32877 = ({ const Value t32876[] = {u_19455}; call(G.clamp4_255, undefined, t32876, uint32_t(1)); }); (num(t32877) * (G.TX_1906 - 1.0)); })); (t32878 * num(G.NV_1880)); }) * 3.0);
return ({ Value t32879 = f2040(o_19456, Value(0.8), undefined); f2044(t32879, f2040(o_19456, Value(13.0), undefined), b_19451); });
}
// jag 60835
double f2251(Value X_21438, double e_21439, Value world_19757) { Globals& G = *now_; if (missing(e_21439)) e_21439 = 0.0; 
return ({ double t38369 = (0.55 * num(({ const Value t38367[] = {get(world_19757, NM(136), SITE(24547)), Value((985.0 + e_21439)), Value((num(X_21438) / 7.0))}; call(G.noise_260, undefined, t38367, uint32_t(3)); }))); (t38369 + (0.3 * num(({ const Value t38368[] = {get(world_19757, NM(136), SITE(24548)), Value((990.0 + e_21439)), Value((num(X_21438) / 2.3))}; call(G.noise_260, undefined, t38368, uint32_t(3)); })))); });
}
// rail3 61270
Value f2279(Value a2_21572, Value b_21573, Value z__21574, Value up__21575, Value alpha_21576, Value tip2_21577, Box* X02_19890, Box* X12_19891, Box* f3_19776, Box* dz_19768, Box* c2_19755, Box* along3_19973, Box* PX_19791, Box* PY_19792, Value world_19757, Box* L3_19812, Box* pale2_19850, Box* smear_19856, Box* carX_19786, Box* s2_19778, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
(void)(a2_21572 = Value(Jmax(num(a2_21572), num(X02_19890->v))));
(void)(b_21573 = Value(Jmin(num(b_21573), num(X12_19891->v))));
if (({ Value t38601 = b_21573; less(t38601, a2_21572, 2); })) {
return undefined;
}
Value zf_21578 = (equal(Value(kindOf(z__21574)), TX(125)) ? z__21574 : Value(function(w2280, "", 0, {z__21574}, 2))); Value z_21579 = ({ const Value t38602[] = {Value((num(({ Value t38603 = a2_21572; add(t38603, b_21573); })) / 2.0))}; call(zf_21578, undefined, t38602, uint32_t(1)); }); Value up6_21580 = up__21575; double m3_21582 = (num(f3_19776->v) / num(add(z_21579, dz_19768->v)));
(void)({ const Value t38604 = c2_19755->v; invoke(t38604, NM(179), SITE(24672), nullptr, uint32_t(0)); });
Value XS_21583 = ({ Value t38605 = a2_21572; f2249(t38605, b_21573, Value(3.0)); }); double n3_21584 = (num(lengthOf(XS_21583, SITE(24673))) - 1.0);
{ double i_21588 = 0.0;
for (; (i_21588 <= n3_21584); (i_21588 = (i_21588 + 1.0))) {
{
Value X_21589 = element(XS_21583, i_21588);
(void)({ const Value t38607 = c2_19755->v; const Value t38608 = element(t38607, (truthy(i_21588) ? TX(116) : TX(117))); ({ const Value t38609[] = {f2357(X_21589, ({ const Value t38610[] = {X_21589}; call(zf_21578, undefined, t38610, uint32_t(1)); }), carX_19786, s2_19778, f3_19776, dz_19768), Value(({ double t38615 = (num(({ Value t38613 = ({ const Value t38611 = world_19757; ({ const Value t38612[] = {X_21589}; invoke(t38611, NM(42), SITE(24674), t38612, uint32_t(1)); }); }); add(t38613, Value(f2281(X_21589, up__21575, tip2_21577))); })) - 0.16); f2358(Value(t38615), ({ const Value t38614[] = {X_21589}; call(zf_21578, undefined, t38614, uint32_t(1)); }), yh_19788, H0_19785, f3_19776, dz_19768); }))}; call(t38608, t38607, t38609, uint32_t(2)); }); });
}
} }
Value steel_21585 = ({ const Value t38616[] = {({ const Value t38617 = L3_19812->v; ({ const Value t38618[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t38617, NM(296), SITE(24675), t38618, uint32_t(1)); }); }), pale2_19850->v, Value(0.3)}; call(G.mixc2_1876, undefined, t38616, uint32_t(3)); });
(void)({ Value t38622 = c2_19755->v; ({ const Value t38621 = ({ const Value t38619[] = {({ const Value t38620[] = {steel_21585, G.BLACK7_1954, Value(0.22)}; call(G.mixc2_1876, undefined, t38620, uint32_t(3)); }), alpha_21576}; call(G.css2_1875, undefined, t38619, uint32_t(2)); }); set(t38622, NM(178), t38621, SITE(24676)); t38621; }); });
(void)({ const double t38623 = Jmax(1.2, (0.31 * m3_21582)); set(c2_19755->v, NM(182), Value(t38623), SITE(24677)); t38623; });
(void)({ const Value t38624 = c2_19755->v; invoke(t38624, NM(183), SITE(24678), nullptr, uint32_t(0)); });
if ((m3_21582 > 5.0)) {
{
(void)({ Value t38627 = c2_19755->v; ({ const Value t38626 = ({ const Value t38625[] = {steel_21585, alpha_21576}; call(G.css2_1875, undefined, t38625, uint32_t(2)); }); set(t38627, NM(178), t38626, SITE(24679)); t38626; }); });
(void)({ const Value t38628 = c2_19755->v; invoke(t38628, NM(35), SITE(24680), nullptr, uint32_t(0)); });
for (Walk t38629(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t38629.next();) { const Value t38630 = listOf(t38629.now()); Value e_21590 = element(t38630, 0.0); Value w2_21591 = element(t38630, 1.0);
{
(void)({ const Value t38631 = c2_19755->v; ({ const Value t38632[] = {Value(0.0), Value((num(e_21590) * m3_21582))}; invoke(t38631, NM(200), SITE(24681), t38632, uint32_t(2)); }); });
(void)({ Value t38634 = c2_19755->v; ({ const double t38633 = (num(w2_21591) * m3_21582); set(t38634, NM(182), Value(t38633), SITE(24682)); t38633; }); });
(void)({ const Value t38635 = c2_19755->v; invoke(t38635, NM(183), SITE(24683), nullptr, uint32_t(0)); });
(void)({ const Value t38636 = c2_19755->v; ({ const Value t38637[] = {Value(0.0), Value(((-num(e_21590)) * m3_21582))}; invoke(t38636, NM(200), SITE(24684), t38637, uint32_t(2)); }); });
}
}
(void)({ const Value t38638 = c2_19755->v; invoke(t38638, NM(40), SITE(24685), nullptr, uint32_t(0)); });
}
}
double fade2_21586 = (1.0 - num(({ const Value t38639[] = {Value((num(smear_19856->v) / 2.2))}; call(G.clamp4_255, undefined, t38639, uint32_t(1)); })));
if ((fade2_21586 > 0.03)) {
{
(void)({ const Value t38640 = c2_19755->v; invoke(t38640, NM(179), SITE(24686), nullptr, uint32_t(0)); });
{ double X_21592 = (std::ceil((num(a2_21572) / 4.0)) * 4.0);
for (; ({ double t38642 = X_21592; less(Value(t38642), b_21573, 0); }); (void)(X_21592 = (X_21592 + 4.0))) {
{
Value H6_21593 = ({ const Value t38643 = world_19757; ({ const Value t38644[] = {Value(X_21592)}; invoke(t38643, NM(42), SITE(24687), t38644, uint32_t(1)); }); }); Value x_21594 = ({ double t38646 = X_21592; f2357(Value(t38646), ({ const Value t38645[] = {Value(X_21592)}; call(zf_21578, undefined, t38645, uint32_t(1)); }), carX_19786, s2_19778, f3_19776, dz_19768); });
(void)({ const Value t38647 = c2_19755->v; ({ const Value t38648[] = {x_21594, Value(f2358(H6_21593, ({ const Value t38649[] = {Value(X_21592)}; call(zf_21578, undefined, t38649, uint32_t(1)); }), yh_19788, H0_19785, f3_19776, dz_19768))}; invoke(t38647, NM(186), SITE(24688), t38648, uint32_t(2)); }); });
(void)({ const Value t38650 = c2_19755->v; ({ const Value t38651[] = {x_21594, Value(({ Value t38653 = add(H6_21593, Value(Jmax(0.0, f2281(Value(X_21592), up__21575, tip2_21577)))); f2358(t38653, ({ const Value t38652[] = {Value(X_21592)}; call(zf_21578, undefined, t38652, uint32_t(1)); }), yh_19788, H0_19785, f3_19776, dz_19768); }))}; invoke(t38650, NM(185), SITE(24689), t38651, uint32_t(2)); }); });
}
} }
(void)({ Value t38659 = c2_19755->v; ({ const Value t38658 = ({ const Value t38654[] = {({ const Value t38655[] = {({ const Value t38656 = L3_19812->v; ({ const Value t38657[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t38656, NM(296), SITE(24690), t38657, uint32_t(1)); }); }), pale2_19850->v, Value(0.25)}; call(G.mixc2_1876, undefined, t38655, uint32_t(3)); }), Value((num(alpha_21576) * fade2_21586))}; call(G.css2_1875, undefined, t38654, uint32_t(2)); }); set(t38659, NM(178), t38658, SITE(24691)); t38658; }); });
(void)({ const double t38660 = Jmax(0.8, (0.1 * m3_21582)); set(c2_19755->v, NM(182), Value(t38660), SITE(24692)); t38660; });
(void)({ const Value t38661 = c2_19755->v; invoke(t38661, NM(183), SITE(24693), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2279(const Call& c) { (void)c; Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_19757 = c.fn->held_()[8]; Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2279(c[0], c[1], c[2], c[3], c[4], c[5], X02_19890, X12_19891, f3_19776, dz_19768, c2_19755, along3_19973, PX_19791, PY_19792, world_19757, L3_19812, pale2_19850, smear_19856, carX_19786, s2_19778, yh_19788, H0_19785)); }
// function 61274
Value w2280(const Call& c) { (void)c;   const Value z__21574 = c.fn->held_()[0];   
return z__21574;
}
// picnic2 61711
Value f2310(double x_21814, Value y_21815, Value a2_21816, Box* c2_19755) { Globals& G = *now_; 
(void)({ Value t39278 = c2_19755->v; ({ const Value t39277 = ({ const Value t39276[] = {G.WHITE9_1951, a2_21816}; call(G.css2_1875, undefined, t39276, uint32_t(2)); }); set(t39278, NM(178), t39277, SITE(25084)); t39277; }); });
(void)({ const double t39279 = 1.2; set(c2_19755->v, NM(182), Value(t39279), SITE(25085)); t39279; });
(void)({ const Value t39280 = c2_19755->v; invoke(t39280, NM(179), SITE(25086), nullptr, uint32_t(0)); });
(void)({ const Value t39281 = c2_19755->v; ({ const Value t39282[] = {Value((x_21814 - 4.0)), Value((num(y_21815) - 2.0))}; invoke(t39281, NM(186), SITE(25087), t39282, uint32_t(2)); }); });
(void)({ const Value t39283 = c2_19755->v; ({ const Value t39284[] = {Value((x_21814 + 4.0)), Value((num(y_21815) - 2.0))}; invoke(t39283, NM(185), SITE(25088), t39284, uint32_t(2)); }); });
(void)({ const Value t39285 = c2_19755->v; ({ const Value t39286[] = {Value((x_21814 - 6.0)), add(y_21815, Value(1.4))}; invoke(t39285, NM(186), SITE(25089), t39286, uint32_t(2)); }); });
(void)({ const Value t39287 = c2_19755->v; ({ const Value t39288[] = {Value((x_21814 + 6.0)), add(y_21815, Value(1.4))}; invoke(t39287, NM(185), SITE(25090), t39288, uint32_t(2)); }); });
(void)({ const Value t39289 = c2_19755->v; ({ const Value t39290[] = {Value((x_21814 - 2.4)), Value((num(y_21815) - 2.0))}; invoke(t39289, NM(186), SITE(25091), t39290, uint32_t(2)); }); });
(void)({ const Value t39291 = c2_19755->v; ({ const Value t39292[] = {Value((x_21814 - 4.4)), add(y_21815, Value(5.0))}; invoke(t39291, NM(185), SITE(25092), t39292, uint32_t(2)); }); });
(void)({ const Value t39293 = c2_19755->v; ({ const Value t39294[] = {Value((x_21814 + 2.4)), Value((num(y_21815) - 2.0))}; invoke(t39293, NM(186), SITE(25093), t39294, uint32_t(2)); }); });
(void)({ const Value t39295 = c2_19755->v; ({ const Value t39296[] = {Value((x_21814 + 4.4)), add(y_21815, Value(5.0))}; invoke(t39295, NM(185), SITE(25094), t39296, uint32_t(2)); }); });
(void)({ const Value t39297 = c2_19755->v; invoke(t39297, NM(183), SITE(25095), nullptr, uint32_t(0)); });
return undefined;
}
// shadow3 61741
Value f2312(Value x_21820, double y_21821, double W9_21822, Value z_21823, Value dir_21824, Box* f3_19776, Box* dz_19768, Value world_19757, Box* L3_19812, Box* bore2_19819, Box* SOFT9_19815, Box* onGround_19818, Box* s2_19778, Box* carX_19786, Box* PX_19791, Box* PY_19792, Box* c2_19755, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; if (missing(dir_21824)) dir_21824 = Value(1.0); 
double m3_21825 = (num(f3_19776->v) / num(add(z_21823, dz_19768->v))); double bareAir_21826 = (truthy(get(get(world_19757, NM(79), SITE(25108)), NM(888), SITE(25109))) ? 1.0 : 0.0); double sun_21827 = ({ double t39322 = ({ Value t39320 = get(L3_19812->v, NM(310), SITE(25110)); (num(t39320) * (1.0 - num(bore2_19819->v))); }); (t39322 * (truthy(bareAir_21826) ? 0.8 : ({ double t39321 = (0.3 + (0.1 * num(get(L3_19812->v, NM(291), SITE(25111))))); (t39321 * (1.0 - (0.3 * num(get(L3_19812->v, NM(1359), SITE(25112)))))); }))); });
if ((sun_21827 > 0.01)) {
{
Value D__21828 = ({ const Value t39323 = f77(get(L3_19812->v, NM(1078), SITE(25113)), Value(6.0)); set(G.drawRoad_6652, NM(1491), t39323, SITE(25114)); t39323; }); double high4_21829 = (((W9_21822 / m3_21825) > 7.0) ? 3.4 : 1.3); double half5_21830 = (num(get(SOFT9_19815->v, NM(207), SITE(25115))) * 0.5); Value cells3_21831 = ({ const Value t39324[] = {Value(({ double t39327 = (truthy(get(get(world_19757, NM(79), SITE(25116)), NM(888), SITE(25117))) ? 1.0 : 4.0); Jmax(t39327, (num(({ Value t39326 = get(SOFT9_19815->v, NM(208), SITE(25118)); add(t39326, Value(({ double t39325 = (num(get(SOFT9_19815->v, NM(207), SITE(25119))) * high4_21829); (t39325 * Jhypot(1.0, num(get(D__21828, NM(203), SITE(25120))))); }))); })) * m3_21825)); }))}; call(G.rings_421, undefined, t39324, uint32_t(1)); });
for (Walk t39328(cells3_21831); t39328.next();) { Value e_21832 = t39328.now();
{
Value p_21833 = f83(({ const Value t39332 = ({ Value t39329 = add(s2_19778->v, Value(((num(x_21820) - num(carX_19786->v)) / m3_21825))); double t39330 = (7.0 - num(dz_19768->v)); double t39331 = (num(e_21832) * half5_21830); f87(D__21828, onGround_19818->v, t39329, z_21823, (W9_21822 / m3_21825), dir_21824, t39330, t39331, (num(e_21832) * num(get(SOFT9_19815->v, NM(208), SITE(25121))))); }); ({ const Value t39333[] = {Value(function(w2313, "", 1, {Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0)}, 2))}; invoke(t39332, NM(16), SITE(25122), t39333, uint32_t(1)); }); })); double dy_21834 = (num(({ const Value t39334 = p_21833; ({ const Value t39335[] = {Value(function(w2314, "", 2, {}, 2)), Value(y_21821)}; invoke(t39334, NM(469), SITE(25123), t39335, uint32_t(2)); }); })) - y_21821); Value A4_21835 = ({ const Value t39336[] = {Value(({ double t39340 = (sun_21827 * num(({ const Value t39337[] = {Value(0.6), Value(1.0), Value(({ Value t39339 = get(D__21828, NM(203), SITE(25124)); (num(t39339) / num(({ const Value t39338 = get(get(L3_19812->v, NM(1078), SITE(25125)), NM(59), SITE(25126)); truthy(t39338) ? t39338 : Value(1.0); }))); }))}; call(G.mix3_256, undefined, t39337, uint32_t(3)); }))); (t39340 * num(get(SOFT9_19815->v, NM(36), SITE(25127)))); })), lengthOf(cells3_21831, SITE(25128))}; call(G.each_422, undefined, t39336, uint32_t(2)); }); Value long5_21836 = ({ const Value t39341[] = {Value(dy_21834), Value(4.0), Value(22.0)}; call(G.ease_258, undefined, t39341, uint32_t(3)); }); Value col_21837 = ({ const Value t39342[] = {G.BLACK7_1954, get(L3_19812->v, NM(79), SITE(25129)), Value((0.35 * num(long5_21836)))}; call(G.mixc2_1876, undefined, t39342, uint32_t(3)); });
if (less(long5_21836, Value(0.0), 1)) {
{
Value g_21841 = ({ const Value t39343 = c2_19755->v; ({ const Value t39344[] = {Value(0.0), Value(y_21821), Value(0.0), Value((y_21821 + dy_21834))}; invoke(t39343, NM(294), SITE(25130), t39344, uint32_t(4)); }); });
(void)({ const Value t39345 = g_21841; ({ const Value t39346[] = {Value(0.0), ({ const Value t39347[] = {col_21837, A4_21835}; call(G.css2_1875, undefined, t39347, uint32_t(2)); })}; invoke(t39345, NM(45), SITE(25131), t39346, uint32_t(2)); }); });
(void)({ const Value t39348 = g_21841; ({ const Value t39349[] = {Value(0.55), ({ const Value t39350[] = {col_21837, Value((num(A4_21835) * (1.0 - (0.35 * num(long5_21836)))))}; call(G.css2_1875, undefined, t39350, uint32_t(2)); })}; invoke(t39348, NM(45), SITE(25132), t39349, uint32_t(2)); }); });
(void)({ const Value t39351 = g_21841; ({ const Value t39352[] = {Value(1.0), ({ const Value t39353[] = {col_21837, Value((num(A4_21835) * (1.0 - (0.8 * num(long5_21836)))))}; call(G.css2_1875, undefined, t39353, uint32_t(2)); })}; invoke(t39351, NM(45), SITE(25133), t39352, uint32_t(2)); }); });
(void)({ const Value t39354 = g_21841; set(c2_19755->v, NM(27), t39354, SITE(25134)); t39354; });
}
} else {
(void)({ Value t39357 = c2_19755->v; ({ const Value t39356 = ({ const Value t39355[] = {G.BLACK7_1954, A4_21835}; call(G.css2_1875, undefined, t39355, uint32_t(2)); }); set(t39357, NM(27), t39356, SITE(25135)); t39356; }); });
}
(void)({ const Value t39358 = c2_19755->v; invoke(t39358, NM(179), SITE(25136), nullptr, uint32_t(0)); });
(void)({ const Value t39359 = p_21833; ({ const Value t39360[] = {Value(function(w2315, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; invoke(t39359, NM(21), SITE(25137), t39360, uint32_t(1)); }); });
(void)({ const Value t39361 = c2_19755->v; invoke(t39361, NM(184), SITE(25138), nullptr, uint32_t(0)); });
(void)({ const Value t39362 = c2_19755->v; invoke(t39362, NM(181), SITE(25139), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t39366 = c2_19755->v; ({ const Value t39365 = ({ const Value t39363[] = {G.BLACK7_1954, ({ const Value t39364[] = {Value((0.3 + (0.16 * num(get(L3_19812->v, NM(291), SITE(25140)))))), Value(6.0)}; call(G.each_422, undefined, t39364, uint32_t(2)); })}; call(G.css2_1875, undefined, t39363, uint32_t(2)); }); set(t39366, NM(27), t39365, SITE(25141)); t39365; }); });
{ double e_21844 = 0.0;
for (; (e_21844 < 6.0); (e_21844 = (e_21844 + 1.0))) {
{
double k2_21845 = ({ double t39368 = ((e_21844 - 2.5) / 2.5); (t39368 * (1.0 - ((0.85 * bareAir_21826) * num(get(L3_19812->v, NM(310), SITE(25142)))))); });
(void)({ const Value t39369 = c2_19755->v; invoke(t39369, NM(179), SITE(25143), nullptr, uint32_t(0)); });
(void)({ const Value t39370 = c2_19755->v; ({ const Value t39371[] = {add(x_21820, Value((W9_21822 * 0.02))), Value((y_21821 + 1.0)), Value((W9_21822 * (0.49 + (0.055 * k2_21845)))), Value(((Jmax(1.6, (m3_21825 * 0.2)) * (1.0 + (0.75 * k2_21845))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU34_1938)}; invoke(t39370, NM(180), SITE(25144), t39371, uint32_t(7)); }); });
(void)({ const Value t39372 = c2_19755->v; invoke(t39372, NM(181), SITE(25145), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tone 61859
Value w2329(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_21885 = num(c.fn->held_()[0]); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_21881 = c.fn->held_()[2]; Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_21880 = c.fn->held_()[4]; Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19758 = c.fn->held_()[7]; Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_21917 = c[0]; 
return ({ const Value t39591[] = {f2322(h5_21917, kin5_21885, tone3_19855, z_21881, L3_19812, o_21880, ground5_19848, airy2_19853, st4_19758, here3_19783)}; call(G.css2_1875, undefined, t39591, uint32_t(1)); });
}
// headlamp 61863
Value f2332(Value x_21920, Value y_21921, Value m3_21922, Value dir_21923, Value a2_21924, Value reach7_21925, Value z_21926, Value X_21927, Value H6_21928, Value world_19757, Box* PY_19792, Box* yh_19788, Box* H0_19785, Box* f3_19776, Box* dz_19768, Box* c2_19755) { if (missing(H6_21928)) H6_21928 = get(world_19757, NM(42), SITE(25313)); 
double y12_21929 = f2358(({ const Value t39592[] = {add(X_21927, Value((num(dir_21923) * num(reach7_21925))))}; call(H6_21928, undefined, t39592, uint32_t(1)); }), z_21926, yh_19788, H0_19785, f3_19776, dz_19768);
(void)({ double t39595 = (num(y_21921) - (0.6 * num(m3_21922))); double t39596 = (num(reach7_21925) * num(m3_21922)); double t39597 = (1.15 * num(m3_21922)); double t39598 = ({ double t39594 = ({ double t39593 = (y12_21929 - (0.5 * num(m3_21922))); (t39593 - (num(y_21921) - (0.6 * num(m3_21922)))); }); std::atan2(t39594, (num(reach7_21925) * num(m3_21922))); }); f2333(x_21920, t39595, dir_21923, t39596, t39597, t39598, (num(a2_21924) * 1.25), undefined, c2_19755); });
return undefined;
}
Value w2332(const Call& c) { (void)c; const Value world_19757 = c.fn->held_()[0]; Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2332(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_19757, PY_19792, yh_19788, H0_19785, f3_19776, dz_19768, c2_19755)); }
// function 62486
Value w2496(const Call& c) { (void)c;   const Value stops2_22750 = c.fn->held_()[0]; const double per_22732 = num(c.fn->held_()[1]);  Value q2_22797 = c[0]; Value i_22798 = c[1]; 
Value o_22799 = element(stops2_22750, add(i_22798, Value(1.0))); double d_22800 = (truthy(o_22799) ? (11.5 - (({ Value t41073 = get(o_22799, NM(78), SITE(26285)); (num(t41073) - num(get(q2_22797, NM(78), SITE(26286)))); }) / per_22732)) : 0.0);
if ((d_22800 > 0.0)) {
{
(void)({ const Value t41074 = q2_22797; const Value t41076 = get(t41074, NM(1540), SITE(26287)); const double t41077 = (num(t41076) - (d_22800 / 2.0)); set(t41074, NM(1540), Value(t41077), SITE(26288)); t41077; });
(void)({ const Value t41078 = o_22799; const Value t41080 = get(t41078, NM(1540), SITE(26289)); const Value t41081 = add(t41080, Value((d_22800 / 2.0))); set(t41078, NM(1540), t41081, SITE(26290)); t41081; });
}
}
return undefined;
}
// r 67508
Value f2615(double q3_23601, Value sd_23584, Box* j_23591, Value n3_23573) { Globals& G = *now_; 
return ({ const Value t42743[] = {sd_23584, Value((1795.0 + q3_23601)), j_23591->v, n3_23573}; call(G.hash_259, undefined, t42743, uint32_t(4)); });
}
// hid 72728
Value f2727(Value X_24357, Value K_24336) { 
return ({ const Value t44422 = get(K_24336, NM(217), SITE(28354)); ({ const Value t44423[] = {Value(function(w2728, "", 1, {X_24357}, 2))}; invoke(t44422, NM(56), SITE(28355), t44423, uint32_t(1)); }); });
}
Value w2727(const Call& c) { (void)c; const Value K_24336 = c.fn->held_()[0]; return Value(f2727(c[0], K_24336)); }
// woman 73675
Value f2754(Value K_24543, Value X_24544, Value z_24545, Value i_24546, Value o_24547) { Globals& G = *now_; if (missing(o_24547)) o_24547 = Value(object()); 
Value lk_24548 = ({ const Value t44796 = K_24543; ({ const Value t44797[] = {i_24546}; invoke(t44796, NM(378), SITE(28557), t44797, uint32_t(1)); }); }); Value cl_24549 = ({ const Value t44798[] = {K_24543, i_24546}; call(G.shirtOf_2419, undefined, t44798, uint32_t(2)); }); Value P15_24550 = ({ const Value t44799[] = {K_24543, X_24544, z_24545, get(K_24543, NM(268), SITE(28558)), ({ const Value t44800 = get(o_24547, NM(144), SITE(28559)); truthy(t44800) ? t44800 : Value(1.0); })}; call(G.spot_2409, undefined, t44799, uint32_t(5)); }); Value walk6_24551 = get(o_24547, NM(141), SITE(28560)); double s2_24552 = (equal(walk6_24551, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_24551)) * 0.07));
(void)({ const Value t44801 = K_24543; ({ const Value t44802[] = {X_24544, z_24545, ({ Obj* t44803 = object(6); copyInto(t44803, lk_24548); t44803->put(NM(91), cl_24549); t44803->put(NM(97), cl_24549); t44803->put(NM(103), Value(1.0)); t44803->put(NM(104), ({ Value t44805 = G.CLOTH3_2417; element(t44805, double(i32((num(({ const Value t44804[] = {i_24546, Value(502.0)}; call(G.hash_259, undefined, t44804, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t44803, o_24547); Value{t44803}; })}; invoke(t44801, NM(156), SITE(28561), t44802, uint32_t(3)); }); });
Value mat5_24553 = get(K_24543, NM(217), SITE(28562));
(void)({ mat5_24553; undefined; });
Value rgb11_24554 = ({ const Value t44806 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t44807[] = {Value(function(w2755, "", 1, {cl_24549}, 2))}; invoke(t44806, NM(16), SITE(28563), t44807, uint32_t(1)); }); }); Value col_24555 = ({ const Value t44808 = K_24543; ({ const Value t44809[] = {({ const Value t44810 = K_24543; ({ const Value t44811[] = {({ const Value t44812 = K_24543; ({ const Value t44813[] = {z_24545, ({ const Value t44814 = get(K_24543, NM(191), SITE(28564)); ({ const Value t44815[] = {rgb11_24554}; invoke(t44814, NM(296), SITE(28565), t44815, uint32_t(1)); }); })}; invoke(t44812, NM(312), SITE(28566), t44813, uint32_t(2)); }); }), get(get(K_24543, NM(191), SITE(28567)), NM(79), SITE(28568)), Value((0.35 * num(get(get(K_24543, NM(191), SITE(28569)), NM(223), SITE(28570)))))}; invoke(t44810, NM(263), SITE(28571), t44811, uint32_t(3)); }); })}; invoke(t44808, NM(262), SITE(28572), t44809, uint32_t(1)); }); });
(void)({ const Value t44816 = P15_24550; ({ const Value t44817[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_24552)), Value(0.16)}), listed({Value((0.24 + s2_24552)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_24555}; invoke(t44816, NM(274), SITE(28573), t44817, uint32_t(2)); }); });
(void)({ const Value t44818 = P15_24550; ({ const Value t44819[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t44820 = K_24543; ({ const Value t44821[] = {G.WHITE11_2403, Value(0.35)}; invoke(t44820, NM(262), SITE(28574), t44821, uint32_t(2)); }); }), Value(0.8)}; invoke(t44818, NM(275), SITE(28575), t44819, uint32_t(3)); }); });
return P15_24550;
}
// over11 79245
Value f2948(Value K_26089, Value n3_26090, Value z_26091, Value i0_26092, Value N8_26093, Value x02_26094, Value dx_26095, Value SP_26096, Value Y_26097) { Globals& G = *now_; 
(void)({ const Value t48070 = G.view5_2558; ({ const Value t48071[] = {K_26089, n3_26090, z_26091, i0_26092, N8_26093, x02_26094, dx_26095, SP_26096, Y_26097}; invoke(t48070, NM(510), SITE(30536), t48071, uint32_t(9)); }); });
Value A3_26098 = ({ Value t48072 = get(K_26089, NM(399), SITE(30537)); element(t48072, get(K_26089, NM(400), SITE(30538))); }); Value B13_26099 = ({ Value t48073 = get(K_26089, NM(399), SITE(30539)); element(t48073, get(K_26089, NM(402), SITE(30540))); });
if (truthy(({ const bool t48074 = equal(z_26091, Value(15000.0)); !t48074 ? Value(t48074) : f2949(TX(2088), A3_26098, B13_26099); }))) {
(void)f2925(K_26089);
}
if (truthy(({ const Value t48075 = element(G.FIELD3_2584, z_26091); !truthy(t48075) ? t48075 : f2949(TX(2089), A3_26098, B13_26099); }))) {
(void)f2930(K_26089, z_26091, i0_26092, N8_26093, x02_26094, dx_26095, SP_26096, Y_26097);
}
if (truthy(({ const bool t48076 = ((equal(z_26091, Value(150.0)) || equal(z_26091, Value(95.0))) || equal(z_26091, Value(68.0))); !t48076 ? Value(t48076) : f2949(TX(2090), A3_26098, B13_26099); }))) {
(void)f2936(K_26089, z_26091, i0_26092, N8_26093, x02_26094, dx_26095, SP_26096, Y_26097);
}
if (truthy(({ const bool t48077 = (((equal(z_26091, Value(1800.0)) || equal(z_26091, Value(900.0))) || equal(z_26091, Value(480.0))) || equal(z_26091, Value(260.0))); !t48077 ? Value(t48077) : f2949(TX(1874), A3_26098, B13_26099); }))) {
(void)({ const Value t48078[] = {K_26089, z_26091, i0_26092, N8_26093, x02_26094, dx_26095, SP_26096, Y_26097}; call(G.skyline3_6755, undefined, t48078, uint32_t(8)); });
}
return undefined;
}
Value w2948(const Call& c) { (void)c;  return Value(f2948(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// top3 79519
double f2969(Value X_26311, Value PY_26289, Value world_26287, double z_26293, double m3_26294) { Globals& G = *now_; 
return ({ Value t48691 = ({ const Value t48688[] = {({ const Value t48689 = world_26287; ({ const Value t48690[] = {X_26311}; invoke(t48689, NM(42), SITE(30814), t48690, uint32_t(1)); }); }), Value(z_26293)}; call(PY_26289, undefined, t48688, uint32_t(2)); }); (num(t48691) - (G.DECK_2590 * m3_26294)); });
}
// r 85075
Value f3033(double n3_26851, Value sd_26836, Box* e_26839, Box* i_26844) { Globals& G = *now_; 
return ({ const Value t49750[] = {sd_26836, add(Value((1630.0 + (n3_26851 * 9.0))), e_26839->v), i_26844->v}; call(G.hash_259, undefined, t49750, uint32_t(3)); });
}
// boards8 87562
Value f3104(Value K_27546, Value n3_27547, Value z_27548, Value i0_27549, Value N8_27550, Value x02_27551, Value dx_27552, Value SP_27553, Value Y_27554) { Globals& G = *now_; 
const Value t51072 = K_27546; needObject(t51072); Value c2_27555 = get(t51072, NM(159), SITE(32184)); Value css12_27556 = get(t51072, NM(262), SITE(32185)); Value mixc17_27557 = get(t51072, NM(263), SITE(32186)); Value L3_27558 = get(t51072, NM(191), SITE(32187)); Value tone3_27559 = get(t51072, NM(312), SITE(32188)); Value world_27560 = get(t51072, NM(149), SITE(32189)); Value f3_27561 = get(t51072, NM(201), SITE(32190)); Value dz_27562 = get(t51072, NM(313), SITE(32191)); Value PX_27563 = get(t51072, NM(322), SITE(32192)); Value PY_27564 = get(t51072, NM(323), SITE(32193)); double m3_27565 = (num(f3_27561) / num(add(z_27548, dz_27562))); double F6_27566 = 260.0; Value sd_27567 = get(world_27560, NM(136), SITE(32194)); double D10_27568 = (less(z_27548, Value(200.0), 1) ? 5.0 : 2.6); double a2_27570 = std::floor(((num(i0_27549) * num(dx_27552)) / D10_27568)); double b_27571 = std::ceil(((num(add(i0_27549, N8_27550)) * num(dx_27552)) / D10_27568));
for (Walk t51073(listed({Value(1.0), Value(0.0)})); t51073.next();) { Value pale2_27573 = t51073.now();
{
Value post2_27574 = Value(array()); Value rail3_27575 = Value(array());
{ double i_27577 = a2_27570;
for (; (i_27577 < b_27571); (i_27577 = (i_27577 + 1.0))) {
{
double X_27578 = (i_27577 * D10_27568); double j_27579 = std::floor((X_27578 / F6_27566));
if (((((!equal(Value((less(({ const Value t51075[] = {sd_27567, add(Value(1770.0), n3_27547), Value(j_27579)}; call(G.hash_259, undefined, t51075, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_27573) || less(({ const Value t51076[] = {sd_27567, add(Value(1773.0), n3_27547), Value(j_27579)}; call(G.hash_259, undefined, t51076, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t51077[] = {K_27546, Value(X_27578), TX(2146)}; call(G.share5_2831, undefined, t51077, uint32_t(3)); }), Value(0.6), 0)) || (less(z_27548, Value(130.0), 0) && !truthy(({ const Value t51078 = K_27546; ({ const Value t51079[] = {Value(X_27578), Value(24.0)}; invoke(t51078, NM(331), SITE(32195), t51079, uint32_t(2)); }); })))) || less(({ const Value t51080 = get(K_27546, NM(79), SITE(32196)); ({ const Value t51081[] = {Value(X_27578), z_27548}; invoke(t51080, NM(332), SITE(32197), t51081, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_27580 = ({ const Value t51082[] = {Value(X_27578), z_27548}; call(PX_27563, undefined, t51082, uint32_t(2)); }); Value y_27581 = f3105(X_27578, PY_27564, K_27546, z_27548);
if ((less(x_27580, Value((num(get(get(K_27546, NM(112), SITE(32198)), NM(7), SITE(32199))) - 20.0)), 0) || less(x_27580, add(get(K_27546, NM(326), SITE(32200)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t51083 = post2_27574; ({ const Value t51084[] = {listed({x_27580, y_27581})}; invoke(t51083, NM(2), SITE(32201), t51084, uint32_t(1)); }); });
if ((less(({ const Value t51085[] = {sd_27567, add(Value(1776.0), n3_27547), Value(double(i32(i_27577) >> (u32(5.0) & 31)))}; call(G.hash_259, undefined, t51085, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t51086 = K_27546; ({ const Value t51087[] = {Value((X_27578 + D10_27568)), Value(24.0)}; invoke(t51086, NM(331), SITE(32202), t51087, uint32_t(2)); }); })) && less(z_27548, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t51088 = rail3_27575; ({ const Value t51089[] = {listed({x_27580, y_27581, ({ const Value t51090[] = {Value((X_27578 + D10_27568)), z_27548}; call(PX_27563, undefined, t51090, uint32_t(2)); }), f3105((X_27578 + D10_27568), PY_27564, K_27546, z_27548)})}; invoke(t51088, NM(2), SITE(32203), t51089, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_27574, SITE(32204)))) {
continue;
}
Value col_27576 = ({ const Value t51091[] = {({ const Value t51092[] = {z_27548, ({ const Value t51093 = L3_27558; ({ const Value t51094[] = {(truthy(pale2_27573) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t51093, NM(296), SITE(32205), t51094, uint32_t(1)); }); })}; call(tone3_27559, undefined, t51092, uint32_t(2)); }), get(L3_27558, NM(79), SITE(32206)), Value((0.1 + (0.4 * (1.0 - num(get(L3_27558, NM(292), SITE(32207)))))))}; call(mixc17_27557, undefined, t51091, uint32_t(3)); });
(void)({ const Value t51095 = c2_27555; invoke(t51095, NM(179), SITE(32208), nullptr, uint32_t(0)); });
for (Walk t51096(rail3_27575); t51096.next();) { const Value t51097 = listOf(t51096.now()); Value x_27582 = element(t51097, 0.0); Value y_27583 = element(t51097, 1.0); Value x2_27584 = element(t51097, 2.0); Value y2_27585 = element(t51097, 3.0);
for (Walk t51098((less(z_27548, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t51098.next();) { Value h4_27586 = t51098.now();
{
(void)({ const Value t51099 = c2_27555; ({ const Value t51100[] = {x_27582, Value((num(y_27583) - (num(h4_27586) * m3_27565)))}; invoke(t51099, NM(186), SITE(32209), t51100, uint32_t(2)); }); });
(void)({ const Value t51101 = c2_27555; ({ const Value t51102[] = {x2_27584, Value((num(y2_27585) - (num(h4_27586) * m3_27565)))}; invoke(t51101, NM(185), SITE(32210), t51102, uint32_t(2)); }); });
}
}
}
(void)({ const Value t51104 = ({ const Value t51103[] = {col_27576, Value(0.95)}; call(css12_27556, undefined, t51103, uint32_t(2)); }); set(c2_27555, NM(178), t51104, SITE(32211)); t51104; });
(void)({ const double t51105 = Jmax(0.8, (0.15 * m3_27565)); set(c2_27555, NM(182), Value(t51105), SITE(32212)); t51105; });
(void)({ const Value t51106 = c2_27555; invoke(t51106, NM(183), SITE(32213), nullptr, uint32_t(0)); });
(void)({ const Value t51107 = c2_27555; invoke(t51107, NM(179), SITE(32214), nullptr, uint32_t(0)); });
for (Walk t51108(post2_27574); t51108.next();) { const Value t51109 = listOf(t51108.now()); Value x_27587 = element(t51109, 0.0); Value y_27588 = element(t51109, 1.0);
{
(void)({ const Value t51110 = c2_27555; ({ const Value t51111[] = {x_27587, y_27588}; invoke(t51110, NM(186), SITE(32215), t51111, uint32_t(2)); }); });
(void)({ const Value t51112 = c2_27555; ({ const Value t51113[] = {x_27587, Value((num(y_27588) - (1.5 * m3_27565)))}; invoke(t51112, NM(185), SITE(32216), t51113, uint32_t(2)); }); });
}
}
(void)({ const double t51114 = Jmax(0.9, (0.14 * m3_27565)); set(c2_27555, NM(182), Value(t51114), SITE(32217)); t51114; });
(void)({ const Value t51115 = c2_27555; invoke(t51115, NM(183), SITE(32218), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 92464
Value f3185(double i_28241, Value Q5_28233, Value z_28234, double j_28235) { Globals& G = *now_; 
return ({ const Value t52839[] = {({ const Value t52840 = get(Q5_28233, NM(1635), SITE(33214)); !t52840.none() ? t52840 : get(Q5_28233, NM(136), SITE(33215)); }), Value((7100.0 + i_28241)), Value(double(i32(num(z_28234)) | i32(0.0))), Value(j_28235)}; call(G.hash_259, undefined, t52839, uint32_t(4)); });
}
// q2 92714
Value f3212(Value l_28474, double i_28475, Value id_28467) { 
return element(l_28474, double(i32(({ Value t53337 = f3211(i_28475, id_28467); (num(t53337) * num(lengthOf(l_28474, SITE(33546)))); })) | i32(0.0)));
}
// function 93001
Value w3241(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28567 = c.fn->held_()[0]; const Value Q5_28568 = c.fn->held_()[1]; const Value U2_28582 = c.fn->held_()[2]; const Value st4_28569 = c.fn->held_()[3]; const double C6_28660 = num(c.fn->held_()[4]); const Value r_28654 = c.fn->held_()[5]; const Value i_28653 = c.fn->held_()[6];   
return ({ Value t53790 = get(st4_28569, NM(34), SITE(33844)); f3170(K_28567, Q5_28568, U2_28582, t53790, C6_28660, 54.0, r_28654, i_28653, G.KIOSK_3022); });
}
// function 93018
Value w3244(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28579 = c.fn->held_()[0]; const double X_28655 = num(c.fn->held_()[1]); const double z_28657 = num(c.fn->held_()[2]); const double sd_28658 = num(c.fn->held_()[3]); const Value seen2_28577 = c.fn->held_()[4]; const Value K_28567 = c.fn->held_()[5]; const Value Q5_28568 = c.fn->held_()[6];   
return f3231(TX(2210), Value(X_28655), Value(z_28657), Value(4.0), Value(1.0), Value(double(i32(sd_28658) & i32(7.0))), G.PLANTER_3023, seen2_28577, K_28567, Q5_28568);
}
// function 93172
Value w3279(const Call& c) { (void)c;   const Value K_28746 = c.fn->held_()[0]; const Value Q5_28747 = c.fn->held_()[1]; const Value U2_28748 = c.fn->held_()[2];   
return f3288(K_28746, Q5_28747, U2_28748, 58.2);
}
// heap4 93236
Value f3286(Value K_28806, Value Q5_28807, Value U2_28808, Value X_28809, Value i_28810) { Globals& G = *now_; 
if (truthy(get(K_28806, NM(1629), SITE(34018)))) {
return ({ const Value t54140[] = {K_28806, Q5_28807, TX(1699), G.heap4_6857, X_28809, Value(55.0), i_28810, Value(22.0), Value(7.0)}; call(G.still5_3031, undefined, t54140, uint32_t(9)); });
}
double z_28811 = 55.0; const Value t54142 = listOf(({ const Value t54141[] = {K_28806, Q5_28807, U2_28808, X_28809, Value(z_28811)}; call(G.spot3_3032, undefined, t54141, uint32_t(5)); })); Value P15_28812 = element(t54142, 0.0); Value m3_28813 = element(t54142, 1.0); Value t_28814 = element(t54142, 2.0); const Value t54143 = K_28806; needObject(t54143); Value time_28815 = get(t54143, NM(153), SITE(34019)); double u_28816 = Jmod(num(({ double t54145 = (num(time_28815) * 0.09); add(Value(t54145), ({ const Value t54144[] = {i_28810, Value(4.0)}; call(G.hash_259, undefined, t54144, uint32_t(2)); })); })), 1.0); Value reach7_28817 = ((u_28816 < 0.5) ? ({ const Value t54146[] = {Value(u_28816), Value(0.04), Value(0.4)}; call(G.ease_258, undefined, t54146, uint32_t(3)); }) : Value((1.0 - num(({ const Value t54147[] = {Value(u_28816), Value(0.55), Value(0.92)}; call(G.ease_258, undefined, t54147, uint32_t(3)); }))))); bool full_28818 = ((u_28816 > 0.3) && (u_28816 < 0.88));
(void)({ const Value t54148 = P15_28812; ({ const Value t54149[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t54150[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_28814, undefined, t54150, uint32_t(1)); })}; invoke(t54148, NM(274), SITE(34020), t54149, uint32_t(2)); }); });
{ double e2_28822 = 0.0;
for (; (e2_28822 < 14.0); (e2_28822 = (e2_28822 + 1.0))) {
(void)({ const Value t54152 = P15_28812; ({ const Value t54153[] = {Value((1.8 + (6.4 * num(({ const Value t54154[] = {i_28810, Value(e2_28822)}; call(G.hash_259, undefined, t54154, uint32_t(2)); }))))), Value((0.2 + ({ double t54157 = (1.6 * num(({ const Value t54155[] = {i_28810, Value(e2_28822), Value(2.0)}; call(G.hash_259, undefined, t54155, uint32_t(3)); }))); (t54157 * (1.0 - (std::fabs((num(({ const Value t54156[] = {i_28810, Value(e2_28822)}; call(G.hash_259, undefined, t54156, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t54158[] = {i_28810, Value(e2_28822), Value(3.0)}; call(G.hash_259, undefined, t54158, uint32_t(3)); }))))), ({ const Value t54159[] = {(truthy(Jmod(e2_28822, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_28814, undefined, t54159, uint32_t(1)); }), Value(true)}; invoke(t54152, NM(261), SITE(34021), t54153, uint32_t(5)); }); });
} }
(void)({ const Value t54160 = P15_28812; ({ const Value t54161[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t54162[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_28814, undefined, t54162, uint32_t(1)); }), Value(true)}; invoke(t54160, NM(112), SITE(34022), t54161, uint32_t(6)); }); });
(void)({ const Value t54163 = P15_28812; ({ const Value t54164[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t54165[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_28814, undefined, t54165, uint32_t(1)); }), Value(true)}; invoke(t54163, NM(112), SITE(34023), t54164, uint32_t(6)); }); });
(void)({ const Value t54166 = P15_28812; ({ const Value t54167[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t54168[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_28814, undefined, t54168, uint32_t(1)); }), Value(true)}; invoke(t54166, NM(112), SITE(34024), t54167, uint32_t(6)); }); });
(void)({ const Value t54169 = P15_28812; ({ const Value t54170[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t54171 = K_28806; ({ const Value t54172[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t54171, NM(262), SITE(34025), t54172, uint32_t(2)); }); }), Value(true)}; invoke(t54169, NM(112), SITE(34026), t54170, uint32_t(6)); }); });
Value a2_28819 = ({ const Value t54173[] = {Value(1.15), Value(0.5), reach7_28817}; call(G.mix3_256, undefined, t54173, uint32_t(3)); }); Value e_28820 = listed({Value(((-1.8) + (std::cos(num(a2_28819)) * 3.0))), Value((1.5 + (std::sin(num(a2_28819)) * 3.0)))}); Value q2_28821 = listed({({ Value t54175 = element(e_28820, 0.0); add(t54175, ({ const Value t54174[] = {Value(0.5), Value(2.0), reach7_28817}; call(G.mix3_256, undefined, t54174, uint32_t(3)); })); }), Value(({ Value t54177 = element(e_28820, 1.0); (num(t54177) - num(({ const Value t54176[] = {Value(1.2), Value(2.2), reach7_28817}; call(G.mix3_256, undefined, t54176, uint32_t(3)); }))); }))});
(void)({ const Value t54178 = P15_28812; ({ const Value t54179[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_28820, q2_28821})}), ({ const Value t54180[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_28814, undefined, t54180, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_28813))))}; invoke(t54178, NM(275), SITE(34027), t54179, uint32_t(3)); }); });
(void)({ const Value t54181 = P15_28812; ({ const Value t54182[] = {listed({listed({Value((num(element(q2_28821, 0.0)) - 0.5)), add(element(q2_28821, 1.0), Value(0.1))}), listed({Value((num(element(q2_28821, 0.0)) - 0.35)), Value((num(element(q2_28821, 1.0)) - 0.75))}), listed({add(element(q2_28821, 0.0), Value(0.5)), Value((num(element(q2_28821, 1.0)) - 0.8))}), listed({add(element(q2_28821, 0.0), Value(0.6)), element(q2_28821, 1.0)})}), ({ const Value t54183[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_28814, undefined, t54183, uint32_t(1)); })}; invoke(t54181, NM(274), SITE(34028), t54182, uint32_t(2)); }); });
if (full_28818) {
(void)({ const Value t54184 = P15_28812; ({ const Value t54185[] = {add(element(q2_28821, 0.0), Value(0.05)), add(element(q2_28821, 1.0), Value(0.05)), Value(0.4), ({ const Value t54186[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_28814, undefined, t54186, uint32_t(1)); }), Value(true)}; invoke(t54184, NM(261), SITE(34029), t54185, uint32_t(5)); }); });
}
(void)({ const Value t54187[] = {K_28806, P15_28812, Value(2.6), Value(0.8), Value(1.6), m3_28813, add(i_28810, Value(7.0)), Value(4.0)}; call(G.dusty_3033, undefined, t54187, uint32_t(8)); });
if (less(({ const Value t54188[] = {i_28810, Value(6.0)}; call(G.hash_259, undefined, t54188, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t54192 = (num(X_28809) - 6.2); f3213(K_28806, Value(t54192), Value((z_28811 - 0.1)), ({ Obj* t54189 = object(4); copyInto(t54189, ({ const Value t54190 = get(G.LOOKS2_3029, NM(1653), SITE(34030)); ({ const Value t54191[] = {Value(((num(i_28810) * 17.0) + 3.0))}; invoke(t54190, NM(121), SITE(34031), t54191, uint32_t(1)); }); })); t54189->put(NM(143), element(listed({TX(565), TX(856), TX(2224)}), Jmod(std::fabs(num(i_28810)), 3.0))); t54189->put(NM(144), Value(1.0)); t54189->put(NM(50), Value(double(i32(num(i_28810)) & i32(31.0)))); Value{t54189}; }), MISSING); });
}
return undefined;
}
Value w3286(const Call& c) { (void)c;  return Value(f3286(c[0], c[1], c[2], c[3], c[4])); }
// overDome 93997
Value f3352(Value K_29334, Value n3_29335, Value z_29336, Value z2_29337) { Globals& G = *now_; 
Value list5_29338 = ({ const Value t55521[] = {get(K_29334, NM(149), SITE(34841)), Value((num(get(K_29334, NM(78), SITE(34842))) - 3200.0)), add(get(K_29334, NM(78), SITE(34843)), Value(3200.0))}; call(G.domesNear_2934, undefined, t55521, uint32_t(3)); });
if (!truthy(lengthOf(list5_29338, SITE(34844)))) {
return undefined;
}
const Value t55522 = K_29334; needObject(t55522); Value L3_29339 = get(t55522, NM(191), SITE(34845)); Value P15_29340 = Value(function(w3353, "P15", 1, {K_29334, L3_29339}, 2));
for (Walk t55523(list5_29338); t55523.next();) { Value d_29342 = t55523.now();
{
Value Q5_29343 = ({ const Value t55524[] = {get(K_29334, NM(149), SITE(34846)), d_29342}; call(G.domePlace_3006, undefined, t55524, uint32_t(2)); }); const Value t55527 = listOf(({ const Value t55525[] = {K_29334, Value(Jmin(num(z_29336), num(({ Value t55526 = get(d_29342, NM(1656), SITE(34847)); add(t55526, get(d_29342, NM(120), SITE(34848))); })))), Value(0.0)}; call(G.span3_2998, undefined, t55525, uint32_t(3)); })); Value x02_29344 = element(t55527, 0.0); Value x12_29345 = element(t55527, 1.0);
if ((({ Value t55529 = ({ Value t55528 = get(d_29342, NM(1099), SITE(34849)); add(t55528, get(d_29342, NM(120), SITE(34850))); }); less(t55529, Value((num(x02_29344) - 200.0)), 0); }) || ({ double t55531 = ({ Value t55530 = get(d_29342, NM(1099), SITE(34851)); (num(t55530) - num(get(d_29342, NM(120), SITE(34852)))); }); less(Value(t55531), add(x12_29345, Value(200.0)), 1); }))) {
continue;
}
Value far7_29346 = ({ Value t55532 = get(d_29342, NM(1656), SITE(34853)); add(t55532, get(d_29342, NM(120), SITE(34854))); });
if ((less(z_29336, far7_29346, 1) && less(z2_29337, far7_29346, 2))) {
(void)f3342(K_29334, Q5_29343, TX(753));
}
(void)f3351(K_29334, Q5_29343, far7_29346, z_29336, z2_29337, P15_29340);
}
}
return undefined;
}
// PX 94078
Value w3369(const Call& c) { (void)c;     Value X_29404 = c[0]; 
return X_29404;
}
// gateFace 95239
Value f3445(Value B13_30035, double w_30036, double h4_30037, Value inner2_30038) { Globals& G = *now_; 
Value face5_30039 = ({ const Value t56949 = (truthy(inner2_30038) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t56950[] = {Value(function(w3446, "", 1, {}, 2))}; invoke(t56949, NM(16), SITE(35724), t56950, uint32_t(1)); }); }); double x_30040 = ((-w_30036) / 2.0);
for (Walk t56951(listed({Value(0.0), Value(1.0)})); t56951.next();) { Value e_30042 = t56951.now();
{
double y_30043 = ((num(e_30042) * h4_30037) / 2.0);
(void)({ const Value t56952 = B13_30035; ({ const Value t56953[] = {Value(x_30040), Value(y_30043), Value(w_30036), Value((h4_30037 / 2.0)), face5_30039, Value(0.0)}; invoke(t56952, NM(112), SITE(35725), t56953, uint32_t(6)); }); });
for (Walk t56954(listed({Value(0.9), Value(1.5), Value(2.1)})); t56954.next();) { Value r_30044 = t56954.now();
(void)({ const Value t56955 = B13_30035; ({ const Value t56956[] = {Value(x_30040), (truthy(e_30042) ? add(add(Value(y_30043), r_30044), Value(0.2)) : Value((((y_30043 + (h4_30037 / 2.0)) - num(r_30044)) - 0.4))), Value(w_30036), Value(0.14), ({ const Value t56957 = face5_30039; ({ const Value t56958[] = {Value(function(w3447, "", 1, {}, 2))}; invoke(t56957, NM(16), SITE(35726), t56958, uint32_t(1)); }); }), Value(0.0)}; invoke(t56955, NM(112), SITE(35727), t56956, uint32_t(6)); }); });
}
{ double u_30046 = 1.0;
for (; (u_30046 < 6.0); (u_30046 = (u_30046 + 1.0))) {
(void)({ const Value t56960 = B13_30035; ({ const Value t56961[] = {Value(((x_30040 + ((w_30036 * u_30046) / 6.0)) - 0.03)), Value(y_30043), Value(0.06), Value((h4_30037 / 2.0)), ({ const Value t56962 = face5_30039; ({ const Value t56963[] = {Value(function(w3448, "", 1, {}, 2))}; invoke(t56962, NM(16), SITE(35728), t56963, uint32_t(1)); }); }), Value(0.0)}; invoke(t56960, NM(112), SITE(35729), t56961, uint32_t(6)); }); });
} }
(void)({ const Value t56964[] = {B13_30035, Value(x_30040), Value((truthy(e_30042) ? (y_30043 + 0.3) : ((y_30043 + (h4_30037 / 2.0)) - 0.75))), Value(w_30036), Value(0.45)}; call(G.hazard_3084, undefined, t56964, uint32_t(5)); });
(void)({ const Value t56965 = B13_30035; ({ const Value t56966[] = {Value(x_30040), Value((truthy(e_30042) ? y_30043 : ((y_30043 + (h4_30037 / 2.0)) - 0.16))), Value(w_30036), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t56965, NM(112), SITE(35730), t56966, uint32_t(6)); }); });
}
}
return undefined;
}
// hi 96267
Value f3472(double X_30228, Value Y_30202, Value N8_30198, Value dx_30200, Value i0_30197) { Globals& G = *now_; 
Value j_30229 = f3471(X_30228, dx_30200, i0_30197, N8_30198); double a2_30230 = double(i32(num(j_30229)) | i32(0.0));
return ({ const Value t57556[] = {element(Y_30202, a2_30230), element(Y_30202, Jmin((num(N8_30198) - 1.0), (a2_30230 + 1.0))), Value((num(j_30229) - a2_30230))}; call(G.mix3_256, undefined, t57556, uint32_t(3)); });
}
// span7 96310
Value f3475(double G17_30257, Value K_30194, Value PX_30208, Value z_30196, Value box10_30213, Value dz_30207, Value f3_30206, Value right_30212) { 
return listed({Value((std::floor((({ Value t57561 = get(K_30194, NM(78), SITE(36103)); (num(t57561) - (({ double t57560 = ({ Value t57559 = ({ const Value t57558[] = {get(K_30194, NM(78), SITE(36104)), z_30196}; call(PX_30208, undefined, t57558, uint32_t(2)); }); (num(t57559) - num(get(box10_30213, NM(7), SITE(36105)))); }); (t57560 * num(add(z_30196, dz_30207))); }) / num(f3_30206))); }) / G17_30257)) - 2.0)), Value((std::ceil((num(({ Value t57564 = get(K_30194, NM(78), SITE(36106)); add(t57564, Value((({ double t57563 = (num(right_30212) - num(({ const Value t57562[] = {get(K_30194, NM(78), SITE(36107)), z_30196}; call(PX_30208, undefined, t57562, uint32_t(2)); }))); (t57563 * num(add(z_30196, dz_30207))); }) / num(f3_30206)))); })) / G17_30257)) + 2.0))});
}
// lo 98048
Value f3529(double X_30654, Value PY_30638, Value land2_30636, Value n3_30623, Value K_30622, double dx2_30644, Value z2_30641) { 
return ({ const Value t58349[] = {({ Value t58353 = get(({ Value t58350 = get(land2_30636, NM(655), SITE(36627)); element(t58350, add(n3_30623, Value(1.0))); }), NM(202), SITE(36628)); element(t58353, ({ const Value t58351 = land2_30636; ({ const Value t58352[] = {add(n3_30623, Value(1.0)), get(K_30622, NM(201), SITE(36629)), Value(Jround((X_30654 / dx2_30644)))}; invoke(t58351, NM(1414), SITE(36630), t58352, uint32_t(3)); }); })); }), z2_30641}; call(PY_30638, undefined, t58349, uint32_t(2)); });
}
// function 98929
Value w3615(const Call& c) { (void)c;     Value v_31342 = c[0]; 
return Value((num(v_31342) * 0.68));
}
// function 99696
Value w3696(const Call& c) { (void)c;   const double x_31837 = num(c.fn->held_()[0]); const double w_31838 = num(c.fn->held_()[1]); const double y_31846 = num(c.fn->held_()[2]);  Value __31851 = c[0]; Value e_31852 = c[1]; 
return listed({listed({Value(((x_31837 - (w_31838 * 0.43)) + ((num(e_31852) * w_31838) * 0.172))), Value(y_31846)}), listed({Value(((x_31837 - (w_31838 * 0.43)) + ((num(e_31852) * w_31838) * 0.172))), Value((y_31846 + (w_31838 * 0.13)))})});
}
// function 99803
Value w3707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_31931 = c[0]; Value P15_31932 = c[1]; Value r_31933 = c[2]; Value i_31934 = c[3]; Value G17_31935 = c[4]; Value X_31936 = c[5]; 
double n3_31937 = ((std::fabs(num(i_31934)) * 3.0) + 1.0);
if (less(({ const Value t61347[] = {Value(1.0)}; call(r_31933, undefined, t61347, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t61348 = P15_31932; ({ const Value t61349[] = {Value(0.0), Value(0.0), G17_31935, Value(2.0), ({ const Value t61351 = ({ const Value t61350[] = {K2_31931}; call(G.near6_2489, undefined, t61350, uint32_t(1)); }); ({ const Value t61352[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t61351, undefined, t61352, uint32_t(1)); }); })}; invoke(t61348, NM(112), SITE(38142), t61349, uint32_t(5)); }); });
(void)({ const Value t61353 = P15_31932; ({ const Value t61354[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G17_31935) - 0.1)), Value(2.5)}), listed({add(G17_31935, Value(0.2)), Value(2.0)})}), ({ const Value t61356 = ({ const Value t61355[] = {K2_31931}; call(G.near6_2489, undefined, t61355, uint32_t(1)); }); ({ const Value t61357[] = {element(G.TILE5_3319, 0.0)}; call(t61356, undefined, t61357, uint32_t(1)); }); })}; invoke(t61353, NM(274), SITE(38143), t61354, uint32_t(2)); }); });
(void)({ const Value t61358[] = {K2_31931, P15_31932, Value(4.0), Value(6.5), TX(2337), ({ const Value t61359[] = {Value(n3_31937), Value(6.0)}; call(G.mod2_3278, undefined, t61359, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3265, undefined, t61358, uint32_t(8)); });
(void)({ const Value t61360[] = {K2_31931, P15_31932, Value(9.6), Value(6.0), TX(2376), ({ const Value t61361[] = {Value((n3_31937 + 1.0)), Value(6.0)}; call(G.mod2_3278, undefined, t61361, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3265, undefined, t61360, uint32_t(8)); });
(void)({ const Value t61362 = P15_31932; ({ const Value t61363[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t61365 = ({ const Value t61364[] = {K2_31931}; call(G.near6_2489, undefined, t61364, uint32_t(1)); }); ({ const Value t61366[] = {element(G.WOOD4_3320, 1.0)}; call(t61365, undefined, t61366, uint32_t(1)); }); })}; invoke(t61362, NM(112), SITE(38144), t61363, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t61367[] = {Value(1.0)}; call(r_31933, undefined, t61367, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3704(K2_31931, P15_31932, 0.4, (num(G17_31935) - 0.8), n3_31937, X_31936);
}
} else {
{
(void)f3698(K2_31931, P15_31932, 0.0, (num(G17_31935) * 0.5), n3_31937, X_31936, undefined);
(void)({ double t61368 = (num(G17_31935) * 0.5); f3698(K2_31931, P15_31932, t61368, (num(G17_31935) * 0.5), (n3_31937 + 1.0), X_31936, undefined); });
}
}
}
return undefined;
}
// bathhouse 99852
Value f3711(Value K_31954, Value P15_31955, double x_31956, double w_31957, Value s2_31958) { Globals& G = *now_; 
Value f3_31959 = ({ const Value t61386[] = {K_31954}; call(G.near6_2489, undefined, t61386, uint32_t(1)); }); Value wood4_31960 = ({ const Value t61387[] = {element(G.WOOD4_3320, 1.0)}; call(f3_31959, undefined, t61387, uint32_t(1)); }); Value tile_31961 = ({ const Value t61388[] = {({ Value t61390 = G.TILE5_3319; element(t61390, ({ const Value t61389[] = {s2_31958, Value(3.0)}; call(G.mod2_3278, undefined, t61389, uint32_t(2)); })); })}; call(f3_31959, undefined, t61388, uint32_t(1)); });
(void)({ const Value t61391 = P15_31955; ({ const Value t61392[] = {listed({listed({listed({Value((x_31956 + (w_31957 * 0.4))), Value(4.0)}), listed({Value((x_31956 + (w_31957 * 0.4))), Value(19.0)})})}), ({ const Value t61393[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_31959, undefined, t61393, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P15_31955, NM(264), SITE(38148))))))}; invoke(t61391, NM(275), SITE(38149), t61392, uint32_t(3)); }); });
(void)({ const Value t61394 = P15_31955; ({ const Value t61395[] = {TX(2366), Value((x_31956 + (w_31957 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t61394, NM(39), SITE(38150), t61395, uint32_t(5)); }); });
(void)({ const Value t61396 = P15_31955; ({ const Value t61397[] = {Value((x_31956 - (w_31957 / 2.0))), Value(0.0), Value(w_31957), Value(3.6), ({ const Value t61398[] = {G.PLASTER4_3321}; call(f3_31959, undefined, t61398, uint32_t(1)); })}; invoke(t61396, NM(112), SITE(38151), t61397, uint32_t(5)); }); });
(void)({ const Value t61399[] = {K_31954, P15_31955, Value((x_31956 - (w_31957 * 0.44))), Value(0.8), Value((w_31957 * 0.22)), Value(1.8), Value(3.0), s2_31958, wood4_31960}; call(G.shoji_3323, undefined, t61399, uint32_t(9)); });
(void)({ const Value t61400[] = {K_31954, P15_31955, Value((x_31956 + (w_31957 * 0.22))), Value(0.8), Value((w_31957 * 0.22)), Value(1.8), Value(3.0), add(s2_31958, Value(1.0)), wood4_31960}; call(G.shoji_3323, undefined, t61400, uint32_t(9)); });
(void)({ const Value t61401[] = {K_31954, P15_31955, Value(x_31956), Value(w_31957), Value(3.5), Value(2.8), tile_31961, made(SHAPE(565), {Value(1.0)})}; call(G.roof2_3233, undefined, t61401, uint32_t(8)); });
double y_31962 = 3.2;
(void)({ const Value t61402 = P15_31955; ({ const Value t61403[] = {Value((x_31956 - (w_31957 * 0.2))), Value(0.0), Value((w_31957 * 0.4)), Value(2.7), ({ const Value t61404 = K_31954; ({ const Value t61405[] = {({ const Value t61406 = K_31954; ({ const Value t61407[] = {({ const Value t61408 = get(K_31954, NM(191), SITE(38152)); ({ const Value t61409[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t61408, NM(296), SITE(38153), t61409, uint32_t(1)); }); }), G.WARM24_3205, Value((0.85 * num(({ const Value t61410[] = {K_31954}; call(G.eve3_3224, undefined, t61410, uint32_t(1)); }))))}; invoke(t61406, NM(263), SITE(38154), t61407, uint32_t(3)); }); })}; invoke(t61404, NM(262), SITE(38155), t61405, uint32_t(1)); }); })}; invoke(t61402, NM(112), SITE(38156), t61403, uint32_t(5)); }); });
(void)({ const Value t61411 = P15_31955; ({ const Value t61412[] = {listed({listed({Value((x_31956 - (w_31957 * 0.3))), Value(y_31962)}), listed({Value((x_31956 - (w_31957 * 0.2))), Value(y_31962), Value((x_31956 - (w_31957 * 0.1))), Value((y_31962 + 1.0))}), listed({Value(x_31956), Value((y_31962 + 2.0)), Value((x_31956 + (w_31957 * 0.1))), Value((y_31962 + 1.0))}), listed({Value((x_31956 + (w_31957 * 0.2))), Value(y_31962), Value((x_31956 + (w_31957 * 0.3))), Value(y_31962)}), listed({Value((x_31956 + (w_31957 * 0.2))), Value((y_31962 - 0.6)), Value((x_31956 + (w_31957 * 0.1))), Value((y_31962 + 0.4))}), listed({Value(x_31956), Value((y_31962 + 1.0)), Value((x_31956 - (w_31957 * 0.1))), Value((y_31962 + 0.4))}), listed({Value((x_31956 - (w_31957 * 0.2))), Value((y_31962 - 0.6)), Value((x_31956 - (w_31957 * 0.3))), Value(y_31962)})}), tile_31961}; invoke(t61411, NM(512), SITE(38157), t61412, uint32_t(2)); }); });
(void)({ const Value t61413[] = {K_31954, P15_31955, Value((x_31956 - (w_31957 * 0.19))), Value(2.8), Value((w_31957 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2377)}; call(G.noren_3238, undefined, t61413, uint32_t(8)); });
(void)({ const Value t61414[] = {K_31954, P15_31955, Value((x_31956 + (w_31957 * 0.01))), Value(2.8), Value((w_31957 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2378)}; call(G.noren_3238, undefined, t61414, uint32_t(8)); });
(void)({ const Value t61415[] = {K_31954, P15_31955, Value((x_31956 + (w_31957 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_31958}; call(G.steam_3273, undefined, t61415, uint32_t(8)); });
return undefined;
}
// stationfront 100115
Value f3725(Value K_32074, Value i_32075, Value T5_32076) { Globals& G = *now_; 
Value P15_32077 = ({ const Value t61836[] = {K_32074, T5_32076}; call(G.at7_3331, undefined, t61836, uint32_t(2)); }); Value f3_32078 = ({ const Value t61837[] = {K_32074}; call(G.near6_2489, undefined, t61837, uint32_t(1)); }); const Value t61838 = K_32074; needObject(t61838); Value L3_32079 = get(t61838, NM(191), SITE(38351)); Value s2_32080 = get(i_32075, NM(136), SITE(38352)); Value wall5_32081 = ({ const Value t61839[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_32078, undefined, t61839, uint32_t(1)); }); Value band7_32082 = ({ const Value t61840[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_32078, undefined, t61840, uint32_t(1)); }); Value slate_32083 = ({ const Value t61841[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_32078, undefined, t61841, uint32_t(1)); });
(void)({ const Value t61842 = P15_32077; ({ const Value t61843[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall5_32081}; invoke(t61842, NM(112), SITE(38353), t61843, uint32_t(5)); }); });
for (Walk t61844(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t61844.next();) { Value y_32085 = t61844.now();
(void)({ const Value t61845 = P15_32077; ({ const Value t61846[] = {Value((-26.0)), y_32085, Value(52.0), Value(0.4), band7_32082, Value(false)}; invoke(t61845, NM(112), SITE(38354), t61846, uint32_t(6)); }); });
}
(void)({ const Value t61847[] = {K_32074, P15_32077, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_32080, made(SHAPE(561), {Value(0.4), Value(0.7)})}; call(G.panes4_3231, undefined, t61847, uint32_t(10)); });
(void)({ const Value t61848 = P15_32077; ({ const Value t61849[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_32083}; invoke(t61848, NM(274), SITE(38355), t61849, uint32_t(2)); }); });
for (Walk t61850(listed({Value((-19.0)), Value(19.0)})); t61850.next();) { Value x_32086 = t61850.now();
{
(void)({ const Value t61851 = P15_32077; ({ const Value t61852[] = {Value((num(x_32086) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall5_32081}; invoke(t61851, NM(112), SITE(38356), t61852, uint32_t(5)); }); });
for (Walk t61853(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t61853.next();) { Value y_32087 = t61853.now();
(void)({ const Value t61854 = P15_32077; ({ const Value t61855[] = {Value((num(x_32086) - 5.6)), y_32087, Value(11.2), Value(0.4), band7_32082, Value(false)}; invoke(t61854, NM(112), SITE(38357), t61855, uint32_t(6)); }); });
}
(void)({ const Value t61856[] = {K_32074, P15_32077, Value((num(x_32086) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_32080, x_32086), made(SHAPE(561), {Value(0.5), Value(0.66)})}; call(G.panes4_3231, undefined, t61856, uint32_t(10)); });
(void)({ const Value t61857 = P15_32077; ({ const Value t61858[] = {listed({listed({Value((num(x_32086) - 5.8)), Value(15.0)}), listed({Value((num(x_32086) - 5.4)), Value(19.0), Value((num(x_32086) - 1.6)), Value(20.6)}), listed({add(x_32086, Value(1.6)), Value(20.6)}), listed({add(x_32086, Value(5.4)), Value(19.0), add(x_32086, Value(5.8)), Value(15.0)})}), slate_32083}; invoke(t61857, NM(512), SITE(38358), t61858, uint32_t(2)); }); });
(void)({ const Value t61859 = P15_32077; ({ const Value t61860[] = {Value((num(x_32086) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band7_32082}; invoke(t61859, NM(112), SITE(38359), t61860, uint32_t(5)); }); });
(void)({ const Value t61861 = P15_32077; ({ const Value t61862[] = {listed({listed({Value((num(x_32086) - 1.6)), Value(22.0)}), listed({x_32086, Value(24.4)}), listed({add(x_32086, Value(1.6)), Value(22.0)})}), slate_32083}; invoke(t61861, NM(274), SITE(38360), t61862, uint32_t(2)); }); });
}
}
(void)({ const Value t61863 = P15_32077; ({ const Value t61864[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall5_32081}; invoke(t61863, NM(112), SITE(38361), t61864, uint32_t(5)); }); });
(void)({ const Value t61865 = P15_32077; ({ const Value t61866[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_32083}; invoke(t61865, NM(274), SITE(38362), t61866, uint32_t(2)); }); });
(void)({ const Value t61867 = P15_32077; ({ const Value t61868[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t61869 = K_32074; ({ const Value t61870[] = {({ const Value t61871 = K_32074; ({ const Value t61872[] = {({ const Value t61873 = L3_32079; ({ const Value t61874[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t61873, NM(296), SITE(38363), t61874, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t61875[] = {K_32074}; call(G.eve3_3224, undefined, t61875, uint32_t(1)); })}; invoke(t61871, NM(263), SITE(38364), t61872, uint32_t(3)); }); })}; invoke(t61869, NM(262), SITE(38365), t61870, uint32_t(1)); }); })}; invoke(t61867, NM(261), SITE(38366), t61868, uint32_t(4)); }); });
Value h4_32084 = ({ const Value t61876[] = {K_32074}; call(G.hourOf_3213, undefined, t61876, uint32_t(1)); });
(void)({ const Value t61877 = P15_32077; ({ const Value t61878[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t61879 = (num(h4_32084) / 12.0); (t61879 * G.TAU54_3203); })) * 0.6)), Value((11.0 + (std::cos(({ double t61880 = (num(h4_32084) / 12.0); (t61880 * G.TAU54_3203); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t61881 = Jmod(num(h4_32084), 1.0); (t61881 * G.TAU54_3203); })) * 0.95)), Value((11.0 + (std::cos(({ double t61882 = Jmod(num(h4_32084), 1.0); (t61882 * G.TAU54_3203); })) * 0.95)))})})}), ({ const Value t61883[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_32078, undefined, t61883, uint32_t(1)); }), Value(1.4)}; invoke(t61877, NM(275), SITE(38367), t61878, uint32_t(3)); }); });
(void)({ const Value t61884 = P15_32077; ({ const Value t61885[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t61886[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_32078, undefined, t61886, uint32_t(1)); })}; invoke(t61884, NM(112), SITE(38368), t61885, uint32_t(5)); }); });
(void)({ const Value t61887 = P15_32077; ({ const Value t61888[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t61889 = K_32074; ({ const Value t61890[] = {({ const Value t61891 = K_32074; ({ const Value t61892[] = {({ const Value t61893 = L3_32079; ({ const Value t61894[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t61893, NM(296), SITE(38369), t61894, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t61895[] = {K_32074}; call(G.eve3_3224, undefined, t61895, uint32_t(1)); })))))}; invoke(t61891, NM(263), SITE(38370), t61892, uint32_t(3)); }); })}; invoke(t61889, NM(262), SITE(38371), t61890, uint32_t(1)); }); })}; invoke(t61887, NM(112), SITE(38372), t61888, uint32_t(5)); }); });
(void)({ const Value t61896[] = {K_32074, P15_32077, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t61898 = listed({TX(2389), TX(2390), TX(2391)}); element(t61898, ({ const Value t61897[] = {s2_32080, Value(3.0)}; call(G.mod2_3278, undefined, t61897, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(555), {Value(0.9)})}; call(G.plate4_3230, undefined, t61896, uint32_t(9)); });
if (less(({ const Value t61899[] = {K_32074}; call(G.eve3_3224, undefined, t61899, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t61900(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t61900.next();) { Value x_32088 = t61900.now();
(void)({ const Value t61901[] = {K_32074, P15_32077, Value((num(x_32088) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_3229, undefined, t61901, uint32_t(8)); });
}
}
{ double e_32089 = 0.0;
for (; (e_32089 < 3.0); (e_32089 = (e_32089 + 1.0))) {
(void)({ const Value t61903[] = {K_32074, Value(({ double t61904 = (num(get(i_32075, NM(78), SITE(38373))) - 14.0); (t61904 - (e_32089 * 5.4)); })), Value((num(get(i_32075, NM(138), SITE(38374))) - 3.4)), TX(2392), Value(1.0), add(s2_32080, Value(e_32089))}; call(G.park3_3334, undefined, t61903, uint32_t(6)); });
} }
if ((less(h4_32084, Value(5.0), 1) || less(h4_32084, Value(1.0), 0))) {
{ double e_32090 = 0.0;
for (; (e_32090 < 5.0); (e_32090 = (e_32090 + 1.0))) {
(void)({ const Value t61906[] = {K_32074, add(get(i_32075, NM(78), SITE(38375)), Value(6.0)), Value((num(get(i_32075, NM(138), SITE(38376))) - 0.8)), Value(({ double t61907 = (num(s2_32080) * 7.0); (t61907 + e_32090); })), Value(40.0), Value((1.1 + (0.08 * e_32090))), made(SHAPE(119), {(truthy(double(i32(e_32090) & i32(1.0))) ? TX(81) : ({ 0.0; undefined; }))})}; call(G.goes_3335, undefined, t61906, uint32_t(7)); });
} }
}
return undefined;
}
Value w3725(const Call& c) { (void)c;  return Value(f3725(c[0], c[1], c[2])); }
// r 100530
Value f3756(double n3_32394, double s2_32386) { Globals& G = *now_; 
return ({ const Value t62852[] = {Value(s2_32386), Value(n3_32394), Value(83.0)}; call(G.hash_259, undefined, t62852, uint32_t(3)); });
}
// trails 101623
Value f3774(Value K_32510) { Globals& G = *now_; 
const Value t63158 = K_32510; needObject(t63158); Value c2_32511 = get(t63158, NM(159), SITE(38988)); Value L3_32512 = get(t63158, NM(191), SITE(38989)); Value css12_32513 = get(t63158, NM(262), SITE(38990)); Value PX_32514 = get(t63158, NM(322), SITE(38991)); Value PY_32515 = get(t63158, NM(323), SITE(38992)); Value world_32516 = get(t63158, NM(149), SITE(38993)); Value f3_32517 = get(t63158, NM(201), SITE(38994)); Value dz_32518 = get(t63158, NM(313), SITE(38995)); double n3_32519 = ({ Value t63161 = ({ const Value t63159[] = {K_32510}; call(G.eve3_3224, undefined, t63159, uint32_t(1)); }); (num(t63161) * num(({ const Value t63160[] = {get(K_32510, NM(397), SITE(38996)), Value(0.55), Value(1.7)}; call(G.ease_258, undefined, t63160, uint32_t(3)); }))); });
if (truthy(({ const bool t63162 = (n3_32519 < 0.02); t63162 ? Value(t63162) : get(get(K_32510, NM(150), SITE(38997)), NM(481), SITE(38998)); }))) {
return undefined;
}
Value t_32520 = ({ const Value t63163 = world_32516; ({ const Value t63164[] = {get(K_32510, NM(78), SITE(38999)), Value(function(w3775, "", 1, {}, 2))}; invoke(t63163, NM(328), SITE(39000), t63164, uint32_t(2)); }); });
if (less(t_32520, Value(0.1), 0)) {
return undefined;
}
double len2_32522 = (5.0 + (16.0 * num(({ const Value t63165[] = {Value((num(get(K_32510, NM(397), SITE(39001))) / 2.0))}; call(G.clamp4_255, undefined, t63165, uint32_t(1)); }))));
(void)({ const Value t63166 = c2_32511; invoke(t63166, NM(35), SITE(39002), nullptr, uint32_t(0)); });
(void)({ const Value t63167 = TX(386); set(c2_32511, NM(237), t63167, SITE(39003)); t63167; });
(void)({ const Value t63171 = ({ const Value t63169 = ({ const Value t63168 = get(K_32510, NM(1679), SITE(39004)); truthy(t63168) ? t63168 : Value(array()); }); ({ const Value t63170[] = {Value(0.0), Value(24.0)}; invoke(t63169, NM(231), SITE(39005), t63170, uint32_t(2)); }); }); ({ const Value t63172[] = {Value(function(w3778, "", 2, {Value(n3_32519), t_32520, PX_32514, Value(len2_32522), K_32510, PY_32515, c2_32511, css12_32513, f3_32517, dz_32518, world_32516}, 2))}; invoke(t63171, NM(21), SITE(39006), t63172, uint32_t(1)); }); });
{ double i_32541 = std::floor(((num(get(K_32510, NM(147), SITE(39007))) - 40.0) / 27.0));
for (; ({ double t63174 = i_32541; (t63174 <= (num(add(get(K_32510, NM(148), SITE(39008)), Value(40.0))) / 27.0)); }); (i_32541 = (i_32541 + 1.0))) {
{
Value u_32542 = ({ const Value t63175[] = {get(world_32516, NM(136), SITE(39009)), Value(4821.0), Value(i_32541)}; call(G.hash_259, undefined, t63175, uint32_t(3)); });
if (less(u_32542, Value(0.62), 1)) {
continue;
}
double X_32543 = (num(({ double t63177 = i_32541; add(Value(t63177), ({ const Value t63176[] = {get(world_32516, NM(136), SITE(39010)), Value(4822.0), Value(i_32541)}; call(G.hash_259, undefined, t63176, uint32_t(3)); })); })) * 27.0);
(void)({ Value t63178 = (less(u_32542, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3777(Value(X_32543), 34.4, 0.68, 0.1, t63178, ((0.5 * n3_32519) * num(t_32520)), PX_32514, len2_32522, K_32510, PY_32515, c2_32511, css12_32513, f3_32517, dz_32518, world_32516); });
if (less(u_32542, Value(0.3), 0)) {
(void)({ Value t63179 = G.RED16_3208; f3777(Value((X_32543 + 9.0)), 33.9, 0.8, 0.09, t63179, ((0.5 * n3_32519) * num(t_32520)), PX_32514, len2_32522, K_32510, PY_32515, c2_32511, css12_32513, f3_32517, dz_32518, world_32516); });
}
}
} }
(void)({ const Value t63180 = c2_32511; invoke(t63180, NM(40), SITE(39011), nullptr, uint32_t(0)); });
return undefined;
}
// function 105004
Value w3857(const Call& c) { (void)c;   const double X_33283 = num(c.fn->held_()[0]);  Value q2_33302 = c[0]; 
return Value((less(Value(X_33283), get(q2_33302, NM(78), SITE(39688)), 1) && less(Value(X_33283), get(q2_33302, NM(76), SITE(39689)), 0)));
}
// function 105039
Value w3870(const Call& c) { (void)c;   Box* s2_33378 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33396 = c[0]; 
return Value((std::fabs(({ Value t64562 = s2_33378->v; (num(t64562) - num(get(q2_33396, NM(78), SITE(39767)))); })) < 150.0));
}
// function 105466
Value w3934(const Call& c) { (void)c;     Value e_33870 = c[0]; 
return get(e_33870, NM(1029), SITE(40344));
}
// mid0 107042
double f4083(Value p_34774) { 
return (num(({ double t67196 = (-num(get(p_34774, NM(1698), SITE(41513)))); add(Value(t67196), get(p_34774, NM(1699), SITE(41514))); })) / 2.0);
}
// joint3 109535
Value f4136(Value X_35245, double f3_35246, double w_35247, Value out10_35226, Value L3_35227, Value R4_35228) { if (missing(f3_35246)) f3_35246 = 0.62; if (missing(w_35247)) w_35247 = 0.06; 
return ({ const Value t67654 = out10_35226; ({ const Value t67655[] = {made(SHAPE(617), {listed({listed({X_35245, L3_35227}), listed({X_35245, R4_35228})}), Value(w_35247), listed({Value(f3_35246), Value(f3_35246), Value(f3_35246)})})}; invoke(t67654, NM(2), SITE(41732), t67655, uint32_t(1)); }); });
}
// function 109952
Value w4201(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_35658 = c.fn->held_()[0];   
return ({ const Value t68153[] = {element(get(m3_35658, NM(201), SITE(41890)), 0.0)}; call(G.seamOn_3682, undefined, t68153, uint32_t(1)); });
}
// function 112080
Value w4253(const Call& c) { (void)c;   const Value r_36211 = c.fn->held_()[0];  const Value t69277 = listOf(c[0]); Value x_36219 = element(t69277, 0.0); Value y_36220 = element(t69277, 1.0); 
return Value((((less(x_36219, get(r_36211, NM(254), SITE(42651)), 1) && less(x_36219, get(r_36211, NM(255), SITE(42652)), 0)) && less(y_36220, Value((num(get(r_36211, NM(256), SITE(42653))) - 0.1)), 1)) && less(y_36220, get(r_36211, NM(257), SITE(42654)), 0)));
}
// function 112658
Value w4325(const Call& c) { (void)c;     Value v_36558 = c[0]; 
return Value((Jround((num(v_36558) * 20.0)) / 20.0));
}
// rear 118357
Value w4661(const Call& c) { (void)c;   const Value rear2_38597 = c.fn->held_()[0]; const Value base10_38587 = c.fn->held_()[1]; const double N8_38591 = num(c.fn->held_()[2]);  Value y_38619 = c[0]; 
return f4655(rear2_38597, y_38619, base10_38587, N8_38591);
}
// function 118412
Value w4682(const Call& c) { Globals& G = *now_; (void)c;   const Value l_38712 = c.fn->held_()[0]; const Value have2_38714 = c.fn->held_()[1]; const double r_38713 = num(c.fn->held_()[2]);  Value e_38718 = c[0]; 
Box* h4_38719 = box(Value(0.0));
return ({ const Value t73519[] = {({ const Value t73520 = l_38712; ({ const Value t73521[] = {Value(function(w4683, "", 2, {Value(reinterpret_cast<uint64_t>(h4_38719), 0), have2_38714, l_38712, e_38718}, 2))}; invoke(t73520, NM(16), SITE(45797), t73521, uint32_t(1)); }); }), Value(r_38713)}; call(G.blur2_3991, undefined, t73519, uint32_t(2)); });
}
// function 118519
Value w4695(const Call& c) { (void)c;   const Value y_38823 = c.fn->held_()[0]; const Value trim__38666 = c.fn->held_()[1]; const Value two8_38651 = c.fn->held_()[2]; const Value body__38665 = c.fn->held_()[3];  Value v_38827 = c[0]; Value e_38828 = c[1]; 
return Value((num(element(f4675(add(y_38823, Value(2.0)), trim__38666, two8_38651, body__38665), e_38828)) - num(v_38827)));
}
// draw 118587
Value w4707(const Call& c) { (void)c;   const double tail3_38886 = num(c.fn->held_()[0]); const Value all6_38887 = c.fn->held_()[1];  Value c2_38889 = c[0]; Value k_38890 = c[1]; 
(void)({ const Value t73596 = c2_38889; invoke(t73596, NM(35), SITE(45883), nullptr, uint32_t(0)); });
(void)({ const Value t73597 = c2_38889; ({ const Value t73598[] = {Value((((-tail3_38886) * 100.0) * num(k_38890))), Value(0.0)}; invoke(t73597, NM(200), SITE(45884), t73598, uint32_t(2)); }); });
(void)({ const Value t73599 = all6_38887; ({ const Value t73600[] = {c2_38889, k_38890}; invoke(t73599, NM(333), SITE(45885), t73600, uint32_t(2)); }); });
(void)({ const Value t73601 = c2_38889; invoke(t73601, NM(40), SITE(45886), nullptr, uint32_t(0)); });
return undefined;
}
// function 118661
Value w4729(const Call& c) { (void)c;     Value p_38961 = c[0]; 
return ({ const Value t73695 = ({ const Value t73693 = p_38961; ({ const Value t73694[] = {Value(function(w4730, "", 1, {}, 2))}; invoke(t73693, NM(16), SITE(45934), t73694, uint32_t(1)); }); }); ({ const Value t73696[] = {TX(1)}; invoke(t73695, NM(17), SITE(45935), t73696, uint32_t(1)); }); });
}
// function 118837
Value w4752(const Call& c) { (void)c;   const Value wide0_39010 = c.fn->held_()[0];  Value __39089 = c[0]; Value i_39090 = c[1]; 
double r_39091 = Jmin(Jmin(9.0, num(i_39090)), ((num(lengthOf(wide0_39010, SITE(46476))) - 1.0) - num(i_39090)));
Value s2_39092 = Value(0.0);
{ double e_39093 = (-r_39091);
for (; (e_39093 <= r_39091); (e_39093 = (e_39093 + 1.0))) {
(void)(s2_39092 = ({ Value t74664 = s2_39092; add(t74664, element(wide0_39010, add(i_39090, Value(e_39093)))); }));
} }
return Value((num(s2_39092) / ((2.0 * r_39091) + 1.0)));
}
// wide 119129
Value w4820(const Call& c) { (void)c;   const Value X__39236 = c.fn->held_()[0]; const Value skin3_39237 = c.fn->held_()[1]; const Value W9_39212 = c.fn->held_()[2]; const Value E2_38967 = c.fn->held_()[3]; const Value len2_38979 = c.fn->held_()[4];  Value y_39433 = c[0]; 
return f4794(y_39433, ({ const Value t75012 = skin3_39237; ({ const Value t75013[] = {y_39433}; invoke(t75012, NM(386), SITE(46641), t75013, uint32_t(1)); }); }), W9_39212, E2_38967, len2_38979);
}
// P15 119386
Value f4866(double t_39802, double f3_39803, Value zz_39804, double X_39793, double N8_39792, Value r_39787, Value y_39786, Value ry_39788) { 
return listed({Value((X_39793 + ((std::cos((((t_39802 / N8_39792) * 2.0) * M_PI)) * num(r_39787)) * f3_39803))), add(y_39786, Value(((std::sin((((t_39802 / N8_39792) * 2.0) * M_PI)) * num(ry_39788)) * f3_39803))), zz_39804});
}
// function 119727
Value w4917(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_40035 = c.fn->held_()[0]; const Value v_40036 = c.fn->held_()[1]; const Value q2_40019 = c.fn->held_()[2]; const double at15_40040 = num(c.fn->held_()[3]);   
(void)({ const Value t75524[] = {P15_40035, Value((num(element(v_40036, 1.0)) * 0.5)), add(element(v_40036, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_4014, undefined, t75524, uint32_t(5)); });
if (truthy(get(q2_40019, NM(1877), SITE(46869)))) { (void)({ const Value t75525 = q2_40019; ({ const Value t75526[] = {P15_40035}; invoke(t75525, NM(1877), SITE(46870), t75526, uint32_t(1)); }); });
 } else { (void)({ Value t75528 = ({ const Value t75527[] = {element(v_40036, 0.0), element(v_40036, 2.0), Value(0.62)}; call(G.I_4001, undefined, t75527, uint32_t(3)); }); Value t75529 = ({ 0.0; undefined; }); f4920(P15_40035, Value((at15_40040 * 1.06)), t75528, 1.0, TX(2594), t75529, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// function 137785
Value w4998(const Call& c) { (void)c;     Value h4_40466 = c[0]; 
return Value(equal(get(h4_40466, NM(57), SITE(47414)), TX(188)));
}
// rubber 138937
Value f5006(Value A3_40506, Value st4_40507, double from3_40508, Value wet7_40509) { Globals& G = *now_; 
Value R4_40510 = get(st4_40507, NM(1887), SITE(47431)); Value m3_40511 = ({ Value t76716; t76716 = ({ const Value t76717 = R4_40510; if (t76717.none()) goto L76715; get(t76717, NM(264), SITE(47432)); }); L76715: t76716; });
if (((!truthy(m3_40511) || !truthy(get(m3_40511, NM(1888), SITE(47433)))) || less(({ Value t76718 = get(m3_40511, NM(1307), SITE(47434)); add(t76718, get(R4_40510, NM(78), SITE(47435))); }), Value(from3_40508), 0))) {
return undefined;
}
Value P15_40512 = get(m3_40511, NM(677), SITE(47436)); Value T5_40513 = get(A3_40506, NM(1468), SITE(47437)); Value E2_40514 = get(A3_40506, NM(846), SITE(47438)); Value gl_40515 = get(A3_40506, NM(338), SITE(47439));
Value S37_40516 = get(A3_40506, NM(1196), SITE(47440));
if (((!truthy(S37_40516) || !equal(get(S37_40516, NM(264), SITE(47441)), m3_40511)) || ({ Value t76719 = get(S37_40516, NM(1889), SITE(47442)); !equal(t76719, get(get(A3_40506, NM(1731), SITE(47443)), NM(1889), SITE(47444))); }))) {
(void)(S37_40516 = ({ const Value t76728 = made(SHAPE(712), {m3_40511, get(get(A3_40506, NM(1731), SITE(47445)), NM(1889), SITE(47446)), ({ const Value t76720[] = {Value(({ double t76721 = G.NR_4440; (t76721 * G.C4_4449); }))}; construct(global(NM(450), SITE(47447)), t76720, uint32_t(1)); }), ({ const Value t76722[] = {Value(G.NR_4440)}; construct(global(NM(1321), SITE(47448)), t76722, uint32_t(1)); }), ({ const Value t76727 = ({ Value t76724; t76724 = ({ const Value t76725 = S37_40516; if (t76725.none()) goto L76723; get(t76725, NM(840), SITE(47449)); }); L76723: t76724; }); truthy(t76727) ? t76727 : ({ const Value t76726[] = {Value((G.MOST15_4450 * 84.0))}; construct(global(NM(539), SITE(47450)), t76726, uint32_t(1)); }); })}); set(A3_40506, NM(1196), t76728, SITE(47451)); t76728; }));
}
Value W9_40517 = get(S37_40516, NM(813), SITE(47452)); Value B13_40518 = get(S37_40516, NM(840), SITE(47453)); Value F6_40519 = ({ const Value t76729[] = {A3_40506, R4_40510}; call(G.feet2_4455, undefined, t76729, uint32_t(2)); }); double pair3_40520 = (truthy(get(R4_40510, NM(643), SITE(47454))) ? 1.0 : 2.0);
double n3_40521 = 0.0;
{ double i_40522 = 0.0;
for (; (({ double t76731 = i_40522; (t76731 < G.NR_4440); }) && ({ double t76732 = n3_40521; (t76732 < (num(lengthOf(B13_40518, SITE(47455))) - 84.0)); })); (i_40522 = (i_40522 + 1.0))) {
{
Value v_40523 = ({ Value t76733 = get(m3_40511, NM(560), SITE(47456)); element(t76733, i_40522); });
if (!truthy(v_40523)) {
continue;
}
double j_40524 = ({ double t76734 = i_40522; (t76734 * G.RP_4441); }); Value s0_40525 = ({ Value t76735 = element(P15_40512, j_40524); add(t76735, get(R4_40510, NM(78), SITE(47457))); }); Value s1_40526 = ({ Value t76736 = element(P15_40512, (j_40524 + 3.0)); add(t76736, get(R4_40510, NM(78), SITE(47458))); });
if ((((less(s0_40525, Value(from3_40508), 0) && less(s1_40526, Value(from3_40508), 0)) || (less(s0_40525, Value((from3_40508 + G.SEEN3_4451)), 1) && less(s1_40526, Value((from3_40508 + G.SEEN3_4451)), 1))) || (equal(s0_40525, s1_40526) && less(element(P15_40512, (j_40524 + 5.0)), Value(0.02), 0)))) {
continue;
}
Value f3_40527 = ({ const Value t76737 = m3_40511; ({ const Value t76738[] = {Value(i_40522)}; invoke(t76737, NM(12), SITE(47459), t76738, uint32_t(1)); }); });
if (less(f3_40527, Value(0.0), 2)) {
{
(void)({ Value t76740 = get(m3_40511, NM(560), SITE(47460)); ({ const double t76739 = 0.0; put(t76740, Value(i_40522), Value(t76739)); t76739; }); });
continue;
}
}
double c2_40528 = ({ double t76741 = i_40522; (t76741 * G.C4_4449); }); Value half5_40529 = element(F6_40519, (num(element(P15_40512, (j_40524 + 6.0))) * 2.0)); Value h4_40530 = element(F6_40519, ((num(element(P15_40512, (j_40524 + 6.0))) * 2.0) + 1.0));
if (!equal(({ Value t76742 = get(S37_40516, NM(560), SITE(47461)); element(t76742, i_40522); }), v_40523)) {
{
(void)({ Value t76744 = get(S37_40516, NM(560), SITE(47462)); ({ const Value t76743 = v_40523; put(t76744, Value(i_40522), t76743); t76743; }); });
{ double e_40533 = 0.0;
for (; (e_40533 < 2.0); (e_40533 = (e_40533 + 1.0))) {
{
Value p_40534 = ({ const Value t76746 = T5_40513; ({ const Value t76747[] = {(truthy(e_40533) ? s1_40526 : s0_40525), G.Q2_4448}; invoke(t76746, NM(54), SITE(47463), t76747, uint32_t(2)); }); }); Value o_40535 = ({ Value t76748 = element(P15_40512, (j_40524 + (truthy(e_40533) ? 4.0 : 1.0))); add(t76748, get(R4_40510, NM(142), SITE(47464))); }); double ca_40536 = std::cos(num(get(p_40534, NM(125), SITE(47465)))); double sa_40537 = std::sin(num(get(p_40534, NM(125), SITE(47466)))); double k_40538 = (c2_40528 + (e_40533 * 5.0));
(void)({ const Value t76750 = ({ Value t76749 = get(p_40534, NM(7), SITE(47467)); add(t76749, Value((ca_40536 * num(o_40535)))); }); put(W9_40517, Value(k_40538), t76750); t76750; });
(void)({ const Value t76751 = get(p_40534, NM(8), SITE(47468)); put(W9_40517, Value((k_40538 + 1.0)), t76751); t76751; });
(void)({ const Value t76753 = ({ Value t76752 = get(p_40534, NM(138), SITE(47469)); add(t76752, Value((sa_40537 * num(o_40535)))); }); put(W9_40517, Value((k_40538 + 2.0)), t76753); t76753; });
(void)({ const double t76754 = ca_40536; put(W9_40517, Value((k_40538 + 3.0)), Value(t76754)); t76754; });
(void)({ const double t76755 = sa_40537; put(W9_40517, Value((k_40538 + 4.0)), Value(t76755)); t76755; });
}
} }
}
}
Value k0_40531 = ({ const Value t76756[] = {Value((num(element(P15_40512, (j_40524 + 2.0))) * num(f3_40527))), wet7_40509}; call(G.share7_4453, undefined, t76756, uint32_t(2)); }); Value k1_40532 = ({ const Value t76757[] = {Value((num(element(P15_40512, (j_40524 + 5.0))) * num(f3_40527))), wet7_40509}; call(G.share7_4453, undefined, t76757, uint32_t(2)); });
{ double t_40539 = 0.0;
for (; (t_40539 < pair3_40520); (t_40539 = (t_40539 + 1.0))) {
{
Value g_40540 = ((pair3_40520 == 1.0) ? Value(0.0) : (truthy(t_40539) ? half5_40529 : Value((-num(half5_40529)))));
{ double q2_40541 = 0.0;
for (; (q2_40541 < 6.0); (q2_40541 = (q2_40541 + 1.0))) {
{
double end_40542 = ((((q2_40541 == 1.0) || (q2_40541 == 2.0)) || (q2_40541 == 4.0)) ? 5.0 : 0.0); double e_40543 = ((((q2_40541 == 0.0) || (q2_40541 == 1.0)) || (q2_40541 == 3.0)) ? (-1.0) : 1.0); double k_40544 = (c2_40528 + end_40542); Value x_40545 = element(W9_40517, (k_40544 + 3.0)); Value z_40546 = element(W9_40517, (k_40544 + 4.0));
(void)({ double t76764 = ({ const double t76762 = n3_40521; n3_40521 = (t76762 + 1.0); t76762; }); ({ const double t76763 = ({ Value t76761 = ({ Value t76760 = element(W9_40517, k_40544); add(t76760, Value((num(x_40545) * num(g_40540)))); }); (num(t76761) - num(element(E2_40514, 0.0))); }); put(B13_40518, Value(t76764), Value(t76763)); t76763; }); });
(void)({ double t76768 = ({ const double t76766 = n3_40521; n3_40521 = (t76766 + 1.0); t76766; }); ({ const double t76767 = ({ Value t76765 = element(W9_40517, (k_40544 + 1.0)); (num(t76765) - num(element(E2_40514, 1.0))); }); put(B13_40518, Value(t76768), Value(t76767)); t76767; }); });
(void)({ double t76773 = ({ const double t76771 = n3_40521; n3_40521 = (t76771 + 1.0); t76771; }); ({ const double t76772 = ({ Value t76770 = ({ Value t76769 = element(W9_40517, (k_40544 + 2.0)); add(t76769, Value((num(z_40546) * num(g_40540)))); }); (num(t76770) - num(element(E2_40514, 2.0))); }); put(B13_40518, Value(t76773), Value(t76772)); t76772; }); });
(void)({ double t76776 = ({ const double t76774 = n3_40521; n3_40521 = (t76774 + 1.0); t76774; }); ({ const double t76775 = (num(x_40545) * e_40543); put(B13_40518, Value(t76776), Value(t76775)); t76775; }); });
(void)({ double t76779 = ({ const double t76777 = n3_40521; n3_40521 = (t76777 + 1.0); t76777; }); ({ const double t76778 = (num(z_40546) * e_40543); put(B13_40518, Value(t76779), Value(t76778)); t76778; }); });
(void)({ double t76782 = ({ const double t76780 = n3_40521; n3_40521 = (t76780 + 1.0); t76780; }); ({ const double t76781 = (num(h4_40530) * e_40543); put(B13_40518, Value(t76782), Value(t76781)); t76781; }); });
(void)({ const Value t76784 = (truthy(end_40542) ? k1_40532 : k0_40531); put(B13_40518, Value(({ const double t76783 = n3_40521; n3_40521 = (t76783 + 1.0); t76783; })), t76784); t76784; });
}
} }
}
} }
}
} }
if (truthy(n3_40521)) {
{
(void)({ const Value t76785 = gl_40515; ({ const Value t76786[] = {TX(405), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76785, NM(199), SITE(47470), t76786, uint32_t(2)); }); });
(void)({ const Value t76787 = gl_40515; ({ const Value t76788[] = {TX(2683), B13_40518, Value(n3_40521)}; invoke(t76787, NM(832), SITE(47471), t76788, uint32_t(3)); }); });
}
}
return undefined;
}
// function 142679
Value w5039(const Call& c) { (void)c;     const Value t77443 = listOf(c[0]); Value x_40855 = element(t77443, 0.0); Value y_40856 = element(t77443, 1.0); Value n3_40857 = c[1]; 
return ({ Value t77449 = add(({ Value t77446 = (truthy(n3_40857) ? TX(1982) : TX(260)); add(t77446, ({ const Value t77444 = x_40855; ({ const Value t77445[] = {Value(2.0)}; invoke(t77444, NM(194), SITE(47994), t77445, uint32_t(1)); }); })); }), TX(1)); add(t77449, ({ const Value t77447 = y_40856; ({ const Value t77448[] = {Value(2.0)}; invoke(t77447, NM(194), SITE(47995), t77448, uint32_t(1)); }); })); });
}
// function 146951
Value w5071(const Call& c) { (void)c;   const double v_41181 = num(c.fn->held_()[0]);  Value n3_41182 = c[0]; 
return Value((num(n3_41182) * v_41181));
}
// D10 148764
Value f5124(Value x2_41440, Value n3_41433, double hold4_41432) { 
Value o_41441 = ({ const Value t78701[] = {n3_41433}; construct(global(NM(450), SITE(48768)), t78701, uint32_t(1)); });
{ double i_41442 = 0.0;
for (; ({ double t78703 = i_41442; (t78703 < (num(n3_41433) - 3.0)); }); (i_41442 = (i_41442 + 1.0))) {
{
double e_41443 = (hold4_41432 * ({ double t78706 = ({ double t78705 = ({ Value t78704 = element(x2_41440, (i_41442 + 3.0)); (num(t78704) - (3.0 * num(element(x2_41440, (i_41442 + 2.0))))); }); (t78705 + (3.0 * num(element(x2_41440, (i_41442 + 1.0))))); }); (t78706 - num(element(x2_41440, i_41442))); }));
(void)({ const Value t78707 = o_41441; const Value t78708 = Value(i_41442); const Value t78709 = element(t78707, t78708); const double t78710 = (num(t78709) - e_41443); put(t78707, t78708, Value(t78710)); t78710; });
(void)({ const Value t78711 = o_41441; const Value t78712 = Value((i_41442 + 1.0)); const Value t78713 = element(t78711, t78712); const Value t78714 = add(t78713, Value((3.0 * e_41443))); put(t78711, t78712, t78714); t78714; });
(void)({ const Value t78715 = o_41441; const Value t78716 = Value((i_41442 + 2.0)); const Value t78717 = element(t78715, t78716); const double t78718 = (num(t78717) - (3.0 * e_41443)); put(t78715, t78716, Value(t78718)); t78718; });
(void)({ const Value t78719 = o_41441; const Value t78720 = Value((i_41442 + 3.0)); const Value t78721 = element(t78719, t78720); const Value t78722 = add(t78721, Value(e_41443)); put(t78719, t78720, t78722); t78722; });
}
} }
{ double i_41444 = 0.0;
for (; less(Value(i_41444), n3_41433, 0); (i_41444 = (i_41444 + 1.0))) {
(void)({ const Value t78724 = o_41441; const Value t78725 = Value(i_41444); const Value t78726 = element(t78724, t78725); const Value t78727 = add(t78726, element(x2_41440, i_41444)); put(t78724, t78725, t78727); t78727; });
} }
return o_41441;
}
// function 158486
Value w5191(const Call& c) { (void)c;     Value f3_41828 = c[0]; 
return get(f3_41828, NM(507), SITE(49407));
}
// function 158088
Value w5220(const Call& c) { (void)c;   const Value gone2_41899 = c.fn->held_()[0];  Value k_41904 = c[0]; 
return Value(!truthy(({ const Value t79568 = gone2_41899; ({ const Value t79569[] = {k_41904}; invoke(t79568, NM(305), SITE(49623), t79569, uint32_t(1)); }); })));
}
// phorn 160297
Value w5373(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_42356 = c.fn->held_()[0];   
return (truthy(get(({ const Value t80828[] = {get(car3_42356, NM(829), SITE(50729))}; call(G.hornAt_5155, undefined, t80828, uint32_t(1)); }), NM(2144), SITE(50730))) ? glue({TX(3173)}) : glue({TX(3174)}));
}
// offer 160525
Value f5403(Value s2_42476, Value id_42477, Value car3_42478) { Globals& G = *now_; 
Value r_42479 = element(G.RIVALS_5092, id_42477); Value m3_42480 = element(get(s2_42476, NM(2027), SITE(51084)), id_42477); double theirs_42481 = ({ Value t81232 = element(get(({ Value t81231 = G.T4_5044; element(t81231, get(r_42479, NM(140), SITE(51085))); }), NM(1935), SITE(51086)), 0.0); (num(t81232) * num(get(r_42479, NM(892), SITE(51087)))); }); Value thinks_42482 = ({ const Value t81236 = ({ const Value t81233[] = {s2_42476, get(car3_42478, NM(140), SITE(51088)), Value(0.0)}; call(G.shownPace_5202, undefined, t81233, uint32_t(3)); }); !t81236.none() ? t81236 : Value(({ double t81235 = f5338(car3_42478, Value(0.0), undefined); (t81235 * num(({ const Value t81234[] = {s2_42476, Value(0.975), Value(1.03)}; call(G.between5_5034, undefined, t81234, uint32_t(3)); }))); })); }); Value start3_42483 = ({ const Value t81237[] = {({ const Value t81238[] = {Value(({ double t81242 = ({ double t81240 = (num(thinks_42482) - theirs_42481); (t81240 - num(({ const Value t81239[] = {id_42477, m3_42480, s2_42476}; call(G.edgeOf4_5094, undefined, t81239, uint32_t(3)); }))); }); (t81242 + (0.05 * num(({ const Value t81241[] = {s2_42476}; call(G.bell4_5032, undefined, t81241, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp31_5024, undefined, t81238, uint32_t(3)); })}; call(G.r2_5025, undefined, t81237, uint32_t(1)); }); Value says_42484 = ({ const Value t81243[] = {({ double t81244 = (theirs_42481 - num(get(r_42479, NM(216), SITE(51089)))); add(Value(t81244), get(r_42479, NM(2162), SITE(51090))); })}; call(G.r2_5025, undefined, t81243, uint32_t(1)); });
double stake2_42485 = Jmax(50.0, num(({ const Value t81245[] = {Value(({ Value t81249 = get(m3_42480, NM(2095), SITE(51091)); Jmin(num(t81249), ({ double t81248 = ({ Value t81247 = ({ const Value t81246[] = {s2_42476, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_5033, undefined, t81246, uint32_t(2)); }); (num(t81247) * (1.0 + (num(get(s2_42476, NM(65), SITE(51092))) / 60.0))); }); (t81248 * (less(get(m3_42480, NM(2118), SITE(51093)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_5029, undefined, t81245, uint32_t(1)); }))); Value pink_42486 = ({ const Value t81257 = ({ const Value t81253 = ({ const bool t81252 = (((less(get(m3_42480, NM(2118), SITE(51094)), Value(4.0), 3) && less(get(m3_42480, NM(4), SITE(51095)), Value(2.0), 3)) && less(get(m3_42480, NM(203), SITE(51096)), Value(2.0), 3)) && !truthy(({ Value t81250 = get(s2_42476, NM(2003), SITE(51097)); element(t81250, add(TX(2150), get(s2_42476, NM(421), SITE(51098)))); }))); !t81252 ? Value(t81252) : ({ Value t81251 = G.CARS4_5039; element(t81251, get(r_42479, NM(140), SITE(51099))); }); }); !truthy(t81253) ? t81253 : Value(!truthy(get(car3_42478, NM(2163), SITE(51100)))); }); !truthy(t81257) ? t81257 : Value(({ double t81256 = std::fabs(({ double t81255 = f5337(car3_42478); (t81255 - num(get(({ Value t81254 = G.CARS4_5039; element(t81254, get(r_42479, NM(140), SITE(51101))); }), NM(2088), SITE(51102)))); })); (t81256 < (0.35 * f5337(car3_42478))); })); });
return made(SHAPE(822), {id_42477, get(car3_42478, NM(50), SITE(51103)), Value(stake2_42485), Value((Jround((num(start3_42483) * 20.0)) / 20.0)), says_42484, Value(0.0), pink_42486, Value(0.0), ({ const Value t81258[] = {Value((0.1 * num(({ const Value t81259[] = {s2_42476}; call(G.bell4_5032, undefined, t81259, uint32_t(1)); }))))}; call(G.r3_5026, undefined, t81258, uint32_t(1)); })});
}
// function 161803
Value w5454(const Call& c) { (void)c;   const Value q2_42637 = c.fn->held_()[0];  Value g_42665 = c[0]; 
return Value(!equal(g_42665, get(q2_42637, NM(265), SITE(51724))));
}
// function 161888
Value w5467(const Call& c) { (void)c;   const Value car3_42709 = c.fn->held_()[0];  Value q2_42714 = c[0]; 
return Value(({ Value t82084 = get(q2_42714, NM(50), SITE(51905)); equal(t82084, get(car3_42709, NM(50), SITE(51906))); }));
}
// function 162388
Value w5502(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42867 = c.fn->held_()[0];  Value id_42887 = c[0]; 
return ({ const Value t82941[] = {s2_42867, id_42887}; call(G.nameOf_5148, undefined, t82941, uint32_t(2)); });
}
// function 163771
Value w5642(const Call& c) { (void)c;     Value p2_43311 = c[0]; 
(void)({ const Value t84195 = p2_43311; ({ const Value t84196[] = {TX(3952), TX(3953)}; invoke(t84195, NM(247), SITE(53810), t84196, uint32_t(2)); }); });
return undefined;
}
// function 164943
Value w5718(const Call& c) { (void)c;   const Value w_43606 = c.fn->held_()[0]; const Value k_43603 = c.fn->held_()[1]; const Value X_43604 = c.fn->held_()[2]; const Value P15_43601 = c.fn->held_()[3];  Value p2_43630 = c[0]; 
double L3_43631 = (num(w_43606) / num(k_43603));
(void)({ const Value t84850 = p2_43630; ({ const Value t84851[] = {Value(0.0), Value(0.0), Value(L3_43631), Value(0.2), TX(4057)}; invoke(t84850, NM(157), SITE(54239), t84851, uint32_t(5)); }); });
(void)({ const Value t84852 = p2_43630; ({ const Value t84853[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L3_43631), Value(0.02)})}), TX(4058), Value(0.012)}; invoke(t84852, NM(203), SITE(54240), t84853, uint32_t(3)); }); });
{ double a2_43632 = (Jmod((num(({ const Value t84855[] = {get(P15_43601, NM(159), SITE(54241))}; call(X_43604, undefined, t84855, uint32_t(1)); })) / num(k_43603)), 1.5) - 1.5);
for (; (a2_43632 < L3_43631); (void)(a2_43632 = (a2_43632 + 1.5))) {
{
(void)({ const Value t84856 = p2_43630; ({ const Value t84857[] = {Value((a2_43632 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(4059)}; invoke(t84856, NM(157), SITE(54242), t84857, uint32_t(5)); }); });
(void)({ const Value t84858 = p2_43630; ({ const Value t84859[] = {listed({listed({Value((a2_43632 + 0.16)), Value((-0.4))}), listed({Value((a2_43632 + 0.52)), Value(0.02)})}), TX(4059), Value(0.07)}; invoke(t84858, NM(203), SITE(54243), t84859, uint32_t(3)); }); });
(void)({ const Value t84860 = p2_43630; ({ const Value t84861[] = {listed({listed({Value((a2_43632 + 0.02)), Value((-0.4))}), listed({Value((a2_43632 - 0.34)), Value(0.02)})}), TX(4059), Value(0.07)}; invoke(t84860, NM(203), SITE(54244), t84861, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 165119
Value w5746(const Call& c) { (void)c;   const Value s2_43602 = c.fn->held_()[0];  Value p2_43705 = c[0]; 
(void)({ const Value t85064 = p2_43705; ({ const Value t85065[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t85064, NM(340), SITE(54341), t85065, uint32_t(3)); }); });
{ double r_43706 = 0.0;
for (; (r_43706 < 5.0); (r_43706 = (r_43706 + 1.0))) {
{ double c2_43707 = 0.0;
for (; ({ double t85068 = c2_43707; (t85068 < (6.0 - double(i32(r_43706) & i32(1.0)))); }); (c2_43707 = (c2_43707 + 1.0))) {
if (({ double t85071 = ({ double t85069 = (r_43706 * 6.0); (t85069 + c2_43707); }); (t85071 < (28.0 - num(({ const Value t85070 = get(s2_43602, NM(2146), SITE(54342)); truthy(t85070) ? t85070 : Value(0.0); })))); })) {
(void)({ const Value t85072 = p2_43705; ({ const Value t85073[] = {Value(({ double t85074 = (0.07 + (c2_43707 * 0.122)); (t85074 + (truthy(double(i32(r_43706) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_43706 * 0.105))), Value(0.058), ({ Value t85076 = listed({TX(4133), TX(4134), TX(4135)}); element(t85076, Jmod(({ double t85075 = r_43706; (t85075 + c2_43707); }), 3.0)); }), TX(4136), Value(0.014)}; invoke(t85072, NM(142), SITE(54343), t85073, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// v10 167284
Value f5906(Value p_44204, Value s2_44205) { Globals& G = *now_; if (missing(s2_44205)) s2_44205 = Value(object()); 
(void)f1859(p_44204, Value(5.0), made(SHAPE(358), {Value(0.0), TX(294)}));
double a2_44206 = (-0.4175);
(void)({ const Value t86631 = p_44204; ({ const Value t86632[] = {Value((a2_44206 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4418), Value(0.0)}; invoke(t86631, NM(157), SITE(55174), t86632, uint32_t(6)); }); });
for (Walk t86633(listed({Value(1.0), Value(0.0)})); t86633.next();) { Value far7_44210 = t86633.now();
{ double q2_44211 = 0.0;
for (; (q2_44211 < 5.0); (q2_44211 = (q2_44211 + 1.0))) {
{
double x_44212 = ({ double t86635 = f5907(q2_44211, a2_44206); (t86635 + (truthy(far7_44210) ? 0.05 : 0.0)); }); double y_44213 = (truthy(far7_44210) ? 0.515 : 0.49); Value c2_44214 = (truthy(far7_44210) ? TX(4419) : TX(1754)); double h4_44215 = 0.115;
(void)({ const Value t86636 = p_44204; ({ const Value t86637[] = {glue({TX(260), Value((x_44212 - 0.02)), TX(231), Value(y_44213), TX(1623), Value((x_44212 - 0.02)), TX(231), Value((y_44213 + (h4_44215 * 0.6))), TX(231), Value((x_44212 - 0.036)), TX(231), Value((y_44213 + h4_44215)), TX(1979), Value((x_44212 + 0.036)), TX(1623), Value((x_44212 + 0.02)), TX(231), Value((y_44213 + (h4_44215 * 0.6))), TX(231), Value((x_44212 + 0.02)), TX(231), Value(y_44213), TX(3777)}), ({ const Value t86638 = p_44204; ({ const Value t86639[] = {Value((x_44212 - 0.036)), Value(0.0), Value((x_44212 + 0.036)), Value(0.0), listed({Value(0.0), TX(1751)}), listed({Value(0.45), c2_44214}), listed({Value(1.0), TX(1772)})}; invoke(t86638, NM(265), SITE(55175), t86639, uint32_t(7)); }); }), G.INK14_5511, Value(0.005)}; invoke(t86636, NM(247), SITE(55176), t86637, uint32_t(4)); }); });
(void)({ const Value t86640 = p_44204; ({ const Value t86641[] = {Value(x_44212), Value((y_44213 + h4_44215)), Value(0.036), Value(0.009), TX(1784), G.INK14_5511, Value(0.004)}; invoke(t86640, NM(246), SITE(55177), t86641, uint32_t(7)); }); });
if ((!truthy(far7_44210) && ((q2_44211 == 1.0) || (q2_44211 == 3.0)))) {
{
(void)({ const Value t86642 = p_44204; ({ const Value t86643[] = {glue({TX(260), Value((x_44212 - 0.031)), TX(231), Value((y_44213 + h4_44215)), TX(1623), Value((x_44212 - 0.02)), TX(231), Value(((y_44213 + h4_44215) + 0.02)), TX(231), Value((x_44212 - 0.006)), TX(231), Value(((y_44213 + h4_44215) + 0.012)), TX(1623), Value((x_44212 + 0.008)), TX(231), Value(((y_44213 + h4_44215) + 0.026)), TX(231), Value((x_44212 + 0.031)), TX(231), Value((y_44213 + h4_44215)), TX(1623), Value(x_44212), TX(231), Value(((y_44213 + h4_44215) - 0.012)), TX(231), Value((x_44212 - 0.031)), TX(231), Value((y_44213 + h4_44215)), TX(3777)}), TX(4420), Value(0.0)}; invoke(t86642, NM(247), SITE(55178), t86643, uint32_t(3)); }); });
(void)({ const Value t86644 = p_44204; ({ const Value t86645[] = {Value((x_44212 + 0.01)), Value(((y_44213 + h4_44215) + 0.008)), Value(0.005), TX(4421), Value(0.0)}; invoke(t86644, NM(142), SITE(55179), t86645, uint32_t(5)); }); });
if ((q2_44211 == 3.0)) {
{
(void)({ const Value t86646 = p_44204; ({ const Value t86647[] = {glue({TX(260), Value(x_44212), TX(231), Value(((y_44213 + h4_44215) + 0.012)), TX(1623), Value((x_44212 - 0.006)), TX(231), Value(((y_44213 + h4_44215) + 0.05)), TX(231), Value((x_44212 - 0.024)), TX(231), Value(((y_44213 + h4_44215) + 0.062)), TX(260), Value(x_44212), TX(231), Value(((y_44213 + h4_44215) + 0.012)), TX(1623), Value((x_44212 + 0.004)), TX(231), Value(((y_44213 + h4_44215) + 0.04)), TX(231), Value((x_44212 + 0.02)), TX(231), Value(((y_44213 + h4_44215) + 0.046))}), Value(0.0), TX(4422), Value(0.005)}; invoke(t86646, NM(247), SITE(55180), t86647, uint32_t(4)); }); });
}
}
(void)({ const Value t86648 = p_44204; ({ const Value t86649[] = {glue({TX(260), Value((x_44212 - 0.024)), TX(231), Value(((y_44213 + h4_44215) - 0.02)), TX(4423)}), Value(0.0), TX(4420), Value(0.006)}; invoke(t86648, NM(247), SITE(55181), t86649, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t86650 = p_44204; ({ const Value t86651[] = {Value((a2_44206 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1769), Value(0.0)}; invoke(t86650, NM(157), SITE(55182), t86651, uint32_t(6)); }); });
Value R4_44208 = ({ const Value t86652[] = {Value(5.0)}; call(G.rng6_5514, undefined, t86652, uint32_t(1)); });
{ double n3_44216 = 0.0;
for (; (n3_44216 < 16.0); (n3_44216 = (n3_44216 + 1.0))) {
{
double x_44217 = ((a2_44206 + 0.06) + (num(call(R4_44208, undefined, nullptr, uint32_t(0))) * 0.66)); double y_44218 = (0.274 + (num(call(R4_44208, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t86654 = p_44204; ({ const Value t86655[] = {listed({listed({Value(x_44217), Value(y_44218)}), listed({Value(((x_44217 + 0.02) + (num(call(R4_44208, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_44218 + ((num(call(R4_44208, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1805), Value(0.0025)}; invoke(t86654, NM(203), SITE(55183), t86655, uint32_t(3)); }); });
}
} }
for (Walk t86656(listed({listed({Value(0.0), Value((a2_44206 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_44206 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_44206 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_44206 + 0.15)), Value(0.135)})})); t86656.next();) { const Value t86657 = listOf(t86656.now()); Value n3_44219 = element(t86657, 0.0); Value x_44220 = element(t86657, 1.0); Value y_44221 = element(t86657, 2.0);
(void)({ const Value t86658 = p_44204; ({ const Value t86659[] = {x_44220, y_44221, Value(function(w5908, "", 1, {n3_44219}, 2))}; invoke(t86658, NM(457), SITE(55184), t86659, uint32_t(3)); }); });
}
(void)({ const Value t86660 = p_44204; ({ const Value t86661[] = {Value((a2_44206 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1758), Value(0.0), Value(0.008)}; invoke(t86660, NM(157), SITE(55185), t86661, uint32_t(7)); }); });
(void)({ const Value t86662 = p_44204; ({ const Value t86663[] = {Value((a2_44206 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4138), Value(0.0)}; invoke(t86662, NM(157), SITE(55186), t86663, uint32_t(6)); }); });
(void)({ const Value t86664 = p_44204; ({ const Value t86665[] = {glue({TX(260), Value((a2_44206 + 0.31)), TX(4424), Value((a2_44206 + 0.42)), TX(4425)}), Value(0.0), TX(1758), Value(0.007)}; invoke(t86664, NM(247), SITE(55187), t86665, uint32_t(4)); }); });
if ((({ Value t86666 = get(p_44204, NM(163), SITE(55188)); (num(t86666) * num(get(G.Pen2_1744, NM(138), SITE(55189)))); }) > 190.0)) {
(void)({ const Value t86667 = p_44204; ({ const Value t86668[] = {TX(4426), Value((a2_44206 + 0.37)), Value(0.172), Value(0.034), TX(1761), TX(11), Value(600.0)}; invoke(t86667, NM(152), SITE(55190), t86668, uint32_t(7)); }); });
}
return undefined;
}
Value w5906(const Call& c) { (void)c;  return Value(f5906(c[0], c[1])); }
// function 167973
Value w5962(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44367 = c.fn->held_()[0]; const Value t0_44358 = c.fn->held_()[1]; const Value G17_44353 = c.fn->held_()[2]; const Value c3_44361 = c.fn->held_()[3]; const double hx7_44364 = num(c.fn->held_()[4]); const double hy2_44365 = num(c.fn->held_()[5]); const Value l_44363 = c.fn->held_()[6]; const Value c22_44360 = c.fn->held_()[7]; const Value d_44351 = c.fn->held_()[8];  Value p_44369 = c[0]; 
if (less(t_44367, add(t0_44358, Value(0.8)), 0)) {
(void)({ const Value t87113[] = {p_44369, G17_44353}; call(G.wiper_5531, undefined, t87113, uint32_t(2)); });
}
if (truthy(({ const Value t87114[] = {t_44367, add(t0_44358, Value(0.9)), c3_44361}; call(G.on6_5513, undefined, t87114, uint32_t(3)); }))) {
(void)({ const Value t87115 = p_44369; ({ const Value t87116[] = {Value(hx7_44364), Value(hy2_44365), Value(function(w5963, "", 1, {l_44363}, 2))}; invoke(t87115, NM(457), SITE(55419), t87116, uint32_t(3)); }); });
}
if (truthy(({ const Value t87118 = ({ const Value t87117[] = {t_44367, c22_44360, c3_44361}; call(G.on6_5513, undefined, t87117, uint32_t(3)); }); !truthy(t87118) ? t87118 : Value(!equal(get(d_44351, NM(163), SITE(55420)), TX(2667))); }))) {
if (equal(get(d_44351, NM(163), SITE(55421)), TX(1387))) { (void)({ const Value t87119[] = {p_44369, get(G17_44353, NM(159), SITE(55422)), Value(1.3)}; call(G.backseat_5542, undefined, t87119, uint32_t(3)); });
 } else { (void)({ const Value t87120[] = {p_44369, get(G17_44353, NM(159), SITE(55423)), Value(1.3), Value(equal(get(d_44351, NM(163), SITE(55424)), TX(4472)))}; call(G.onseat_5541, undefined, t87120, uint32_t(4)); });
 }
}
return undefined;
}
// scene3 168490
Value f6101(Value x_44835, Value V4_44836, Value X_44837, Value w_44838, Value h4_44839, Value t_44840, Value look8_44841, Value G17_44823, double high4_44831, double wx_44830, Value host4_44833) { Globals& G = *now_; 
return ({ const Value t87862[] = {x_44835, V4_44836, X_44837, w_44838, h4_44839, made(SHAPE(1001), {G17_44823, Value(high4_44831), Value(wx_44830), host4_44833, t_44840, look8_44841})}; call(G.room5_7414, undefined, t87862, uint32_t(6)); });
}
Value w6101(const Call& c) { (void)c; const Value G17_44823 = c.fn->held_()[0]; const double high4_44831 = num(c.fn->held_()[1]); const double wx_44830 = num(c.fn->held_()[2]); const Value host4_44833 = c.fn->held_()[3]; return Value(f6101(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G17_44823, high4_44831, wx_44830, host4_44833)); }
// function 168741
Value w6151(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_45038 = num(c.fn->held_()[0]); const double L3_45039 = num(c.fn->held_()[1]); const double pump_45033 = num(c.fn->held_()[2]); const Value i_45042 = c.fn->held_()[3]; const Value y_45031 = c.fn->held_()[4]; const Value s2_45043 = c.fn->held_()[5]; const Value G17_45030 = c.fn->held_()[6];  Value p2_45044 = c[0]; 
Value e_45045 = ({ const Value t88273[] = {p2_45044, made(SHAPE(1019), {Value(arm3_45038), Value(L3_45039), Value(pump_45033)})}; call(G.hoist_1770, undefined, t88273, uint32_t(2)); });
if (!equal(i_45042, ({ 0.0; undefined; }))) {
{
(void)({ const Value t88274[] = {p2_45044, e_45045, listed({element(e_45045, 0.0), add(add(y_45031, ({ const Value t88275 = get(s2_45043, NM(220), SITE(56184)); !t88275.none() ? t88275 : get(G17_45030, NM(220), SITE(56185)); })), Value(0.12))})}; call(G.chain_1771, undefined, t88274, uint32_t(3)); });
const Value t88277 = listOf(({ const Value t88276[] = {i_45042}; call(G.engineSize_1764, undefined, t88276, uint32_t(1)); })); Value W9_45046 = element(t88277, 0.0);
(void)({ const Value t88278[] = {p2_45044, listed({element(e_45045, 0.0), add(add(y_45031, ({ const Value t88279 = get(s2_45043, NM(220), SITE(56186)); !t88279.none() ? t88279 : get(G17_45030, NM(220), SITE(56187)); })), Value(0.12))}), listed({Value(({ Value t88280 = element(e_45045, 0.0); (num(t88280) - (num(W9_45046) * 0.28)); })), Value((num(add(y_45031, ({ const Value t88281 = get(s2_45043, NM(220), SITE(56188)); !t88281.none() ? t88281 : get(G17_45030, NM(220), SITE(56189)); }))) - 0.02))})}; call(G.chain_1771, undefined, t88278, uint32_t(3)); });
(void)({ const Value t88282[] = {p2_45044, listed({element(e_45045, 0.0), add(add(y_45031, ({ const Value t88283 = get(s2_45043, NM(220), SITE(56190)); !t88283.none() ? t88283 : get(G17_45030, NM(220), SITE(56191)); })), Value(0.12))}), listed({({ Value t88284 = element(e_45045, 0.0); add(t88284, Value((num(W9_45046) * 0.28))); }), Value((num(add(y_45031, ({ const Value t88285 = get(s2_45043, NM(220), SITE(56192)); !t88285.none() ? t88285 : get(G17_45030, NM(220), SITE(56193)); }))) - 0.02))})}; call(G.chain_1771, undefined, t88282, uint32_t(3)); });
}
}
return undefined;
}
// function 181861
Value w6426(const Call& c) { (void)c;      
return f6424(TX(758));
}
// draw 1397
Value w6666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_47008 = c[0]; Value ratios_47009 = c[1]; Value shiftAt_47010 = c[2]; Value trap_47011 = c[3]; 
Value x_47012 = ({ const Value t93653 = get(self, NM(78), SITE(61259)); invoke(t93653, NM(1225), SITE(61260), nullptr, uint32_t(0)); });
if (!truthy(x_47012)) {
return undefined;
}
const Value t93654 = get(self, NM(78), SITE(61261)); needObject(t93654); Value w_47013 = get(t93654, NM(4), SITE(61262)); Value h4_47014 = get(t93654, NM(202), SITE(61263)); double end_47015 = (num(trap_47011) * num(get(G.U_21, NM(163), SITE(61264)))); double foot8_47016 = 18.0; Value red_47017 = get(car3_47008, NM(1919), SITE(61265)); double vmax_47019 = (f6667(red_47017, element(ratios_47009, (num(lengthOf(ratios_47009, SITE(61266))) - 1.0))) * 1.04);
double step4_47022 = ((vmax_47019 > 160.0) ? 50.0 : 20.0);
{ double v_47028 = step4_47022;
for (; (v_47028 < vmax_47019); (void)(v_47028 = (v_47028 + step4_47022))) {
{
(void)({ const Value t93656 = TX(1583); set(x_47012, NM(27), t93656, SITE(61267)); t93656; });
(void)({ const Value t93657 = x_47012; ({ const Value t93658[] = {Value(f6668(v_47028, vmax_47019, w_47013)), Value(0.0), Value(1.0), Value((num(h4_47014) - foot8_47016))}; invoke(t93657, NM(46), SITE(61268), t93658, uint32_t(4)); }); });
(void)({ const Value t93659[] = {x_47012, Value(toStr(Value(v_47028))), Value(f6668(v_47028, vmax_47019, w_47013)), Value((num(h4_47014) - 4.0)), Value(11.0), get(G.C_30, NM(279), SITE(61269)), TX(11)}; call(G.label_55, undefined, t93659, uint32_t(7)); });
}
} }
(void)({ const Value t93660 = TX(5220); set(x_47012, NM(27), t93660, SITE(61270)); t93660; });
(void)({ const Value t93661 = x_47012; ({ const Value t93662[] = {Value(0.0), Value(f6669(red_47017, h4_47014, foot8_47016, red_47017)), w_47013, Value(1.0)}; invoke(t93661, NM(46), SITE(61271), t93662, uint32_t(4)); }); });
if (truthy(trap_47011)) {
{
(void)({ const Value t93663 = get(G.C_30, NM(940), SITE(61272)); set(x_47012, NM(27), t93663, SITE(61273)); t93663; });
(void)({ const Value t93664 = x_47012; ({ const Value t93665[] = {Value(f6668(Jmin(end_47015, vmax_47019), vmax_47019, w_47013)), Value(0.0), Value(1.0), Value((num(h4_47014) - foot8_47016))}; invoke(t93664, NM(46), SITE(61274), t93665, uint32_t(4)); }); });
(void)({ const Value t93666[] = {x_47012, TX(5222), Value((f6668(Jmin(end_47015, vmax_47019), vmax_47019, w_47013) - 4.0)), Value(((num(h4_47014) - foot8_47016) - 5.0)), Value(11.0), get(G.C_30, NM(895), SITE(61275)), TX(9)}; call(G.label_55, undefined, t93666, uint32_t(7)); });
}
}
Box* from3_47023 = box(Value(0.0));
(void)({ const Value t93667 = ratios_47009; ({ const Value t93668[] = {Value(function(w6670, "", 2, {shiftAt_47010, red_47017, ratios_47009, x_47012, Value(reinterpret_cast<uint64_t>(from3_47023), 0), Value(vmax_47019), w_47013, h4_47014, Value(foot8_47016)}, 2))}; invoke(t93667, NM(21), SITE(61276), t93668, uint32_t(1)); }); });
return undefined;
}
// back 2173
Value w6731(const Call& c) { (void)c; Value self = c.self;  const Value figured_47065 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4];  Value p_47444 = c[0]; Value S37_47445 = c[1]; Value D10_47446 = c[2]; 
Value W9_47447 = TX(5529); Value st4_47448 = made(SHAPE(1135), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t94742 = p_47444; ({ const Value t94743[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t94744 = p_47444; ({ const Value t94745[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5530), TX(5531), TX(5532)}; invoke(t94744, NM(1103), SITE(61911), t94745, uint32_t(7)); }); }), TX(5533), Value(1.4)}; invoke(t94742, NM(306), SITE(61912), t94743, uint32_t(5)); }); });
for (Walk t94746(listed({Value((-96.0)), Value(40.0)})); t94746.next();) { Value X_47455 = t94746.now();
{
(void)({ const Value t94747 = p_47444; ({ const Value t94748[] = {f6732(X_47455, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5534)}; invoke(t94747, NM(306), SITE(61913), t94748, uint32_t(3)); }); });
(void)({ const Value t94749 = p_47444; ({ const Value t94750[] = {f6732(X_47455, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t94751 = p_47444; ({ const Value t94752[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1803), TX(5441)}; invoke(t94751, NM(1103), SITE(61914), t94752, uint32_t(6)); }); }), TX(5260), Value(1.0)}; invoke(t94749, NM(306), SITE(61915), t94750, uint32_t(5)); }); });
}
}
(void)({ const Value t94753 = p_47444; ({ const Value t94754[] = {f6732(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5534)}; invoke(t94753, NM(306), SITE(61916), t94754, uint32_t(3)); }); });
(void)({ const Value t94755 = p_47444; ({ const Value t94756[] = {f6732(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t94757 = p_47444; ({ const Value t94758[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1803), TX(5441)}; invoke(t94757, NM(1103), SITE(61917), t94758, uint32_t(6)); }); }), TX(5260), Value(1.0)}; invoke(t94755, NM(306), SITE(61918), t94756, uint32_t(5)); }); });
(void)({ const Value t94759[] = {p_47444, Value((-96.0)), Value((-6.0)), Value(57.0), f6673(D10_47446, TOP13_47057, bodyOf3_47047), made(SHAPE(1184), {Value((-132.0)), Value(132.0), Value(8.4), st4_47448, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_47065, undefined, t94759, uint32_t(6)); });
(void)({ const Value t94760 = p_47444; ({ const Value t94761[] = {get(U2_47046, NM(145), SITE(61919)), Value((-96.0)), Value((-26.0)), Value(7.4), W9_47447}; invoke(t94760, NM(108), SITE(61920), t94761, uint32_t(5)); }); });
(void)({ const Value t94762 = p_47444; ({ const Value t94763[] = {S37_47445, Value(57.0), made(SHAPE(1161), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W9_47447, W9_47447, W9_47447}), TX(5535)})}; invoke(t94762, NM(2581), SITE(61921), t94763, uint32_t(3)); }); });
(void)({ const Value t94764 = p_47444; ({ const Value t94765[] = {S37_47445, get(S37_47445, NM(24), SITE(61922)), get(S37_47445, NM(250), SITE(61923)), Value(58.4), Value(3.0), TX(5536)}; invoke(t94764, NM(942), SITE(61924), t94765, uint32_t(6)); }); });
(void)({ const Value t94766 = p_47444; ({ const Value t94767[] = {S37_47445, Value(41.0), Value(10.4), W9_47447, made(SHAPE(1162), {st4_47448, TX(5537)})}; invoke(t94766, NM(2582), SITE(61925), t94767, uint32_t(5)); }); });
(void)({ const Value t94768 = p_47444; ({ const Value t94769[] = {add(TX(5538), get(S37_47445, NM(2583), SITE(61926))), Value(40.0), Value((-26.0)), Value(7.0), W9_47447, made(SHAPE(1165), {Value(48.0)})}; invoke(t94768, NM(108), SITE(61927), t94769, uint32_t(6)); }); });
(void)({ const Value t94770 = get(self, NM(1192), SITE(61928)); ({ const Value t94771[] = {Value(function(w6733, "", 2, {clk2_47035, p_47444, W9_47447}, 2))}; invoke(t94770, NM(21), SITE(61929), t94771, uint32_t(1)); }); });
{ double i_47464 = 0.0;
for (; (i_47464 < 4.0); (i_47464 = (i_47464 + 1.0))) {
{
(void)({ const Value t94773 = p_47444; ({ const Value t94774[] = {Value(((-158.0) + (i_47464 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_47464 < 2.0) ? TX(5539) : TX(5540)), TX(5541), Value(0.8)}; invoke(t94773, NM(112), SITE(61930), t94774, uint32_t(8)); }); });
if ((i_47464 < 2.0)) {
(void)({ const Value t94775 = p_47444; ({ const Value t94776[] = {Value(((-155.4) + (i_47464 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_47464) ? TX(287) : TX(5542))}; invoke(t94775, NM(112), SITE(61931), t94776, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 2681
Value w6775(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47755 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value clamp54_47037 = c.fn->held_()[2]; const Value N8_47760 = c.fn->held_()[3]; const Value hub2_47761 = c.fn->held_()[4];  Value f3_47762 = c[0]; Value i_47763 = c[1]; 
const Value t95528 = listOf(element(get(self, NM(1192), SITE(62372)), i_47763)); Value x_47764 = element(t95528, 0.0); Value y_47765 = element(t95528, 1.0); double r_47766 = (less(i_47763, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t95529 = p_47755; ({ const Value t95530[] = {x_47764, add(y_47765, Value(6.0)), ({ const Value t95531[] = {Value(((-60.0) + (120.0 * num(({ const Value t95532[] = {f3_47762, Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t95532, uint32_t(3)); })))))}; call(clk2_47035, undefined, t95531, uint32_t(1)); }), TX(5309), Value(r_47766), Value(2.0), N8_47760, Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t95529, NM(593), SITE(62373), t95530, uint32_t(9)); }); });
(void)({ const Value t95533 = p_47755; ({ const Value t95534[] = {x_47764, add(y_47765, Value(6.0)), Value(3.0), hub2_47761}; invoke(t95533, NM(261), SITE(62374), t95534, uint32_t(4)); }); });
return undefined;
}
// function 2986
Value w6800(const Call& c) { (void)c;   const Value p_47945 = c.fn->held_()[0];  const Value t96013 = listOf(c[0]); Value c2_47958 = element(t96013, 0.0); Value on13_47959 = element(t96013, 1.0); Value i_47960 = c[1]; 
Value X_47961 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_47960); Value y_47962 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_47960);
(void)({ const Value t96014 = p_47945; ({ const Value t96015[] = {X_47961, y_47962, Value(4.0), (truthy(on13_47959) ? c2_47958 : TX(5760))}; invoke(t96014, NM(261), SITE(62652), t96015, uint32_t(4)); }); });
(void)({ const Value t96016 = p_47945; ({ const Value t96017[] = {X_47961, y_47962, Value(4.0), Value(0.7), TX(5668)}; invoke(t96016, NM(48), SITE(62653), t96017, uint32_t(5)); }); });
return undefined;
}
// max 3140
Value w6813(const Call& c) { (void)c;     Value r_48055 = c[0]; 
return Value((std::ceil(((num(r_48055) * 1.1) / 1000.0)) * 1000.0));
}
// live 4995
Value w6966(const Call& c) { Globals& G = *now_; (void)c;     Value p_48937 = c[0]; Value S37_48938 = c[1]; Value D10_48939 = c[2]; Value v_48940 = c[3]; 
(void)({ const Value t98000 = p_48937; ({ const Value t98001[] = {get(v_48940, NM(38), SITE(63893)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t98002 = v_48940; ({ const Value t98003[] = {TX(5931), TX(5932)}; invoke(t98002, NM(268), SITE(63894), t98003, uint32_t(2)); }); }), ({ Obj* t98004 = object(2); copyInto(t98004, G.SQUARE_160); t98004->put(NM(2432), Value(27.0)); Value{t98004}; })}; invoke(t98000, NM(2580), SITE(63895), t98001, uint32_t(6)); }); });
(void)({ const Value t98005 = p_48937; ({ const Value t98006[] = {get(v_48940, NM(940), SITE(63896)), Value(32.5), Value(19.5), Value(12.0), TX(5923), ({ Obj* t98007 = object(3); copyInto(t98007, G.SQUARE_160); t98007->put(NM(152), Value(0.15)); t98007->put(NM(2432), Value(37.0)); Value{t98007}; })}; invoke(t98005, NM(2580), SITE(63897), t98006, uint32_t(6)); }); });
(void)({ const Value t98008 = p_48937; ({ const Value t98009[] = {get(v_48940, NM(2588), SITE(63898)), Value(55.0), Value(37.0), Value(7.6), TX(5933), made(SHAPE(1206), {Value(700.0), Value(20.0)})}; invoke(t98008, NM(39), SITE(63899), t98009, uint32_t(6)); }); });
(void)({ const Value t98010 = p_48937; ({ const Value t98011[] = {Value(0.0), Value(1.0), ({ const Value t98012 = p_48937; ({ const Value t98013[] = {S37_48938, get(v_48940, NM(0), SITE(63900))}; invoke(t98012, NM(1421), SITE(63901), t98013, uint32_t(2)); }); }), TX(5280), Value(79.0), Value(6.0), TX(5925), Value(14.0)}; invoke(t98010, NM(593), SITE(63902), t98011, uint32_t(8)); }); });
(void)({ const Value t98014 = p_48937; ({ const Value t98015[] = {Value(0.0), Value(1.0), Value(12.0), TX(5934)}; invoke(t98014, NM(261), SITE(63903), t98015, uint32_t(4)); }); });
(void)({ const Value t98016 = p_48937; ({ const Value t98017[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5935)}; invoke(t98016, NM(48), SITE(63904), t98017, uint32_t(5)); }); });
return undefined;
}
// live 5632
Value w7010(const Call& c) { Globals& G = *now_; (void)c;     Value p_49193 = c[0]; Value S37_49194 = c[1]; Value D10_49195 = c[2]; Value v_49196 = c[3]; 
(void)({ const Value t99005 = p_49193; ({ const Value t99006[] = {get(v_49196, NM(38), SITE(64525)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t99007 = v_49196; ({ const Value t99008[] = {TX(6127), TX(6137)}; invoke(t99007, NM(268), SITE(64526), t99008, uint32_t(2)); }); }), ({ Obj* t99009 = object(2); copyInto(t99009, G.AIR2_162); t99009->put(NM(2432), Value(15.0)); Value{t99009}; })}; invoke(t99005, NM(2580), SITE(64527), t99006, uint32_t(6)); }); });
(void)({ const Value t99010 = p_49193; ({ const Value t99011[] = {get(v_49196, NM(940), SITE(64528)), Value(10.0), Value(58.6), Value(11.0), TX(6127), ({ Obj* t99012 = object(2); copyInto(t99012, G.AIR2_162); t99012->put(NM(2432), Value(34.0)); Value{t99012}; })}; invoke(t99010, NM(2580), SITE(64529), t99011, uint32_t(6)); }); });
(void)({ const Value t99013 = p_49193; ({ const Value t99014[] = {get(v_49196, NM(2588), SITE(64530)), Value(10.0), Value(69.4), Value(5.6), TX(6128), made(SHAPE(1167), {Value(1.0), Value(34.0)})}; invoke(t99013, NM(39), SITE(64531), t99014, uint32_t(6)); }); });
(void)({ const Value t99015 = p_49193; ({ const Value t99016[] = {Value(0.0), Value(0.0), ({ const Value t99017 = p_49193; ({ const Value t99018[] = {S37_49194, get(v_49196, NM(0), SITE(64532))}; invoke(t99017, NM(1421), SITE(64533), t99018, uint32_t(2)); }); }), TX(5355), Value(72.0), Value(7.0), TX(6138), Value(15.0)}; invoke(t99015, NM(593), SITE(64534), t99016, uint32_t(8)); }); });
(void)({ const Value t99019 = p_49193; ({ const Value t99020[] = {Value(0.0), Value(0.0), Value(7.0), TX(6139)}; invoke(t99019, NM(261), SITE(64535), t99020, uint32_t(4)); }); });
(void)({ const Value t99021 = p_49193; ({ const Value t99022[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6140)}; invoke(t99021, NM(48), SITE(64536), t99022, uint32_t(5)); }); });
return undefined;
}
// back 5796
Value w7023(const Call& c) { Globals& G = *now_; (void)c;     Value p_49257 = c[0]; Value S37_49258 = c[1]; 
(void)({ const Value t99211 = p_49257; ({ const Value t99212[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5574), TX(6168), Value(1.4)}; invoke(t99211, NM(306), SITE(64656), t99212, uint32_t(5)); }); });
(void)({ const Value t99213 = p_49257; ({ const Value t99214[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5753)}; invoke(t99213, NM(306), SITE(64657), t99214, uint32_t(3)); }); });
(void)({ const Value t99215 = p_49257; ({ const Value t99216[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6169)}; invoke(t99215, NM(261), SITE(64658), t99216, uint32_t(4)); }); });
(void)({ const Value t99217 = p_49257; ({ const Value t99218[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6170), TX(6171)}; invoke(t99217, NM(726), SITE(64659), t99218, uint32_t(5)); }); });
(void)({ const Value t99219 = p_49257; ({ const Value t99220[] = {S37_49258, Value(85.0), made(SHAPE(1203), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6172), TX(6172), TX(6173)}), TX(6174)})}; invoke(t99219, NM(2581), SITE(64660), t99220, uint32_t(3)); }); });
(void)({ const Value t99221 = p_49257; ({ const Value t99222[] = {S37_49258, get(S37_49258, NM(24), SITE(64661)), get(S37_49258, NM(250), SITE(64662)), Value(86.0), Value(2.4), TX(6174)}; invoke(t99221, NM(942), SITE(64663), t99222, uint32_t(6)); }); });
(void)({ const Value t99223 = p_49257; ({ const Value t99224[] = {S37_49258, Value(62.0), Value(13.5), TX(6172), made(SHAPE(1162), {({ Obj* t99225 = object(2); copyInto(t99225, G.SANS_157); t99225->put(NM(152), Value(0.14)); Value{t99225}; }), TX(6175)})}; invoke(t99223, NM(2582), SITE(64664), t99224, uint32_t(5)); }); });
(void)({ const Value t99226 = p_49257; ({ const Value t99227[] = {add(TX(5326), get(S37_49258, NM(2583), SITE(64665))), Value((-42.0)), Value(38.0), Value(8.0), TX(6176)}; invoke(t99226, NM(108), SITE(64666), t99227, uint32_t(5)); }); });
for (Walk t99228(listed({listed({Value(55.0), TX(1036)}), listed({Value(105.0), TX(1717)})})); t99228.next();) { const Value t99229 = listOf(t99228.now()); Value px3_49259 = element(t99229, 0.0); Value a2_49260 = element(t99229, 1.0);
{
double y_49261 = (equal(px3_49259, Value(55.0)) ? (-57.0) : (-40.0)); double r_49262 = 24.0;
(void)({ const Value t99230 = p_49257; ({ const Value t99231[] = {px3_49259, Value(y_49261), Value(r_49262), TX(6169)}; invoke(t99230, NM(261), SITE(64667), t99231, uint32_t(4)); }); });
(void)({ const Value t99232 = p_49257; ({ const Value t99233[] = {px3_49259, Value(y_49261), Value((r_49262 - 1.2)), TX(6170), TX(6171)}; invoke(t99232, NM(726), SITE(64668), t99233, uint32_t(5)); }); });
{ double i_49263 = 0.0;
for (; (i_49263 <= 4.0); (i_49263 = (i_49263 + 1.0))) {
{
Value q2_49264 = ({ const Value t99235[] = {Value(((-70.0) + (i_49263 * 35.0)))}; call(G.clk_128, undefined, t99235, uint32_t(1)); }); double c2_49265 = std::cos(num(q2_49264)); double s2_49266 = std::sin(num(q2_49264));
(void)({ const Value t99236 = p_49257; ({ const Value t99237[] = {(equal(px3_49259, Value(55.0)) ? ((i_49263 == 4.0) ? TX(6174) : TX(6172)) : (truthy(i_49263) ? TX(6172) : TX(6174))), Value((truthy(Jmod(i_49263, 2.0)) ? 1.2 : 2.2)), add(px3_49259, Value((c2_49265 * 20.6))), Value(((y_49261 + 5.0) + (s2_49266 * 20.6))), add(px3_49259, Value((c2_49265 * 15.0))), Value(((y_49261 + 5.0) + (s2_49266 * 15.0)))}; invoke(t99236, NM(49), SITE(64669), t99237, uint32_t(6)); }); });
}
} }
(void)({ const Value t99238 = p_49257; ({ const Value t99239[] = {(equal(px3_49259, Value(55.0)) ? TX(5236) : TX(5233)), px3_49259, Value((y_49261 + 15.0)), Value(7.6), TX(6172), made(SHAPE(123), {Value(6.4)})}; invoke(t99238, NM(108), SITE(64670), t99239, uint32_t(6)); }); });
}
}
(void)({ const Value t99240 = p_49257; ({ const Value t99241[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6177), TX(6178), Value(1.4)}; invoke(t99240, NM(112), SITE(64671), t99241, uint32_t(8)); }); });
(void)({ const Value t99242 = p_49257; ({ const Value t99243[] = {TX(6087), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t99242, NM(49), SITE(64672), t99243, uint32_t(6)); }); });
return undefined;
}
// setCar 6794
Value w7130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_49722 = c[0]; Value t100618 = c[1]; if (t100618.undef()) t100618 = Value(1.0); Value limiter_49723 = t100618; 
(void)({ const Value t100619 = car3_49722; set(self, NM(970), t100619, SITE(65591)); t100619; });
(void)({ const Value t100620 = limiter_49723; set(self, NM(2612), t100620, SITE(65592)); t100620; });
Value D10_49724 = ({ const Value t100627 = (truthy(get(self, NM(137), SITE(65595))) ? G.PLAIN_163 : ({ const Value t100626 = ({ const Value t100625 = ({ const Value t100621 = G.EXTRA_167; ({ const Value t100622[] = {Value(function(w7131, "", 1, {self}, 2))}; invoke(t100621, NM(380), SITE(65593), t100622, uint32_t(1)); }); }); truthy(t100625) ? t100625 : ({ Value t100624 = G.DIALS_165; element(t100624, ({ const Value t100623[] = {get(car3_49722, NM(140), SITE(65594))}; call(G.bodyOf_118, undefined, t100623, uint32_t(1)); })); }); }); truthy(t100626) ? t100626 : G.PLAIN_163; })); set(self, NM(247), t100627, SITE(65596)); t100627; }); Value red_49725 = get(car3_49722, NM(1919), SITE(65597));
Value major_49726 = ({ const Value t100633 = ({ Value t100629; t100629 = ({ const Value t100630 = D10_49724; const Value t100631 = get(t100630, NM(2603), SITE(65598)); if (t100631.none()) goto L100628; ({ const Value t100632[] = {red_49725}; call(t100631, t100630, t100632, uint32_t(1)); }); }); L100628: t100629; }); truthy(t100633) ? t100633 : Value((less(red_49725, Value(12500.0), 1) ? 2000.0 : (less(red_49725, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_49727 = ({ const Value t100634 = get(D10_49724, NM(1540), SITE(65599)); truthy(t100634) ? t100634 : Value((less(red_49725, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_49728 = (truthy(({ const bool t100637 = ({ Value t100636 = ({ const Value t100635[] = {get(car3_49722, NM(140), SITE(65600))}; call(G.bodyOf_118, undefined, t100635, uint32_t(1)); }); !equal(t100636, get(car3_49722, NM(140), SITE(65601))); }); !t100637 ? Value(t100637) : Value(Jmod(num(major_49726), num(by3_49727))); })) ? Value(100.0) : by3_49727); Value max12_49729 = ({ const Value t100643 = ({ Value t100639; t100639 = ({ const Value t100640 = D10_49724; const Value t100641 = get(t100640, NM(250), SITE(65602)); if (t100641.none()) goto L100638; ({ const Value t100642[] = {red_49725, limiter_49723}; call(t100641, t100640, t100642, uint32_t(2)); }); }); L100638: t100639; }); truthy(t100643) ? t100643 : Value((std::ceil(((num(red_49725) * Jmax(1.1, (num(limiter_49723) * 1.05))) / num(major_49726))) * num(major_49726))); }); Value sc_49730 = ({ const Value t100644 = get(D10_49724, NM(1184), SITE(65603)); truthy(t100644) ? t100644 : Value(object()); });
(void)({ const Value t100654 = ({ Obj* t100645 = object(11); t100645->put(NM(7), Value(0.0)); t100645->put(NM(8), Value(0.0)); t100645->put(NM(157), Value(80.0)); t100645->put(NM(2577), Value((-130.0))); t100645->put(NM(2578), Value(130.0)); copyInto(t100645, sc_49730); t100645->put(NM(464), ({ const Value t100651 = ({ Value t100647; t100647 = ({ const Value t100648 = sc_49730; const Value t100649 = get(t100648, NM(464), SITE(65604)); if (t100649.none()) goto L100646; ({ const Value t100650[] = {red_49725}; call(t100649, t100648, t100650, uint32_t(1)); }); }); L100646: t100647; }); truthy(t100651) ? t100651 : null; })); t100645->put(NM(2603), major_49726); t100645->put(NM(2583), mult_49728); t100645->put(NM(250), max12_49729); t100645->put(NM(24), ({ const Value t100653 = ({ Value t100652 = G.RED_176; element(t100652, get(car3_49722, NM(140), SITE(65605))); }); truthy(t100653) ? t100653 : red_49725; })); Value{t100645}; }); set(self, NM(645), t100654, SITE(65606)); t100654; });
(void)({ const Value t100655 = max12_49729; set(self, NM(250), t100655, SITE(65607)); t100655; });
(void)({ const bool t100656 = true; set(get(self, NM(78), SITE(65608)), NM(2429), Value(t100656), SITE(65609)); t100656; });
(void)({ const double t100657 = 0.0; set(self, NM(446), Value(t100657), SITE(65610)); t100657; });
(void)({ const Value t100658 = get(self, NM(803), SITE(65611)); invoke(t100658, NM(198), SITE(65612), nullptr, uint32_t(0)); });
(void)({ const Value t100659 = get(self, NM(606), SITE(65613)); set(self, NM(354), t100659, SITE(65614)); t100659; });
(void)({ const Value t100660 = get(self, NM(137), SITE(65615)); set(self, NM(2613), t100660, SITE(65616)); t100660; });
return undefined;
}
// each 6875
Value w7140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49804 = c[0]; Value L3_49805 = c[1]; Value f3_49806 = c[2]; 
(void)({ const Value t100735 = get(L3_49805, NM(2614), SITE(65717)); ({ const Value t100736[] = {Value(function(w7141, "", 2, {x_49804, f3_49806, self}, 2))}; invoke(t100735, NM(21), SITE(65718), t100736, uint32_t(1)); }); });
return undefined;
}
// blend 7326
Value w7180(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50048 = c[0]; Value b_50049 = c[1]; Value f3_50050 = c[2]; 
if (((equal(a2_50048, b_50049) || !truthy(a2_50048)) || !truthy(b_50049))) {
return ({ const Value t101376 = a2_50048; truthy(t101376) ? t101376 : b_50049; });
}
Value p_50051 = ({ const Value t101377[] = {a2_50048}; call(G.parts_186, undefined, t101377, uint32_t(1)); }); Value q2_50052 = ({ const Value t101378[] = {b_50049}; call(G.parts_186, undefined, t101378, uint32_t(1)); });
return (less(f3_50050, Value(0.996), 3) ? b_50049 : ({ const Value t101379[] = {({ const Value t101380 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t101381[] = {Value(function(w7181, "", 1, {p_50051, q2_50052, f3_50050}, 2))}; invoke(t101380, NM(16), SITE(66447), t101381, uint32_t(1)); }); }), ({ const Value t101382[] = {element(p_50051, 3.0), element(q2_50052, 3.0), f3_50050}; call(G.mix2_180, undefined, t101382, uint32_t(3)); })}; call(G.css_184, undefined, t101379, uint32_t(2)); }));
}
// v 7346
Value w7188(const Call& c) { Globals& G = *now_; (void)c;     Value t_50061 = c[0]; 
return Value((truthy(get(t_50061, NM(2390), SITE(66457))) ? 13.9 : (truthy(({ const Value t101395[] = {t_50061}; call(G.lit_229, undefined, t101395, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// on 7449
Value w7206(const Call& c) { Globals& G = *now_; (void)c;     Value p_50135 = c[0]; Value v_50136 = c[1]; 
(void)f8(p_50135, 0.0, 0.0, 4.7, ({ Value t101480 = get(v_50136, NM(940), SITE(66521)); (num(t101480) / num(get(v_50136, NM(2623), SITE(66522)))); }), TX(342), TX(5925));
(void)({ const Value t101481 = p_50135; ({ const Value t101482[] = {get(v_50136, NM(940), SITE(66523)), Value(0.0), Value(0.1), Value(2.1), TX(342)}; invoke(t101481, NM(2506), SITE(66524), t101482, uint32_t(5)); }); });
(void)({ const Value t101483 = p_50135; ({ const Value t101484[] = {get(G.U_21, NM(145), SITE(66525)), Value(0.0), Value(2.6), Value(1.05), TX(6447)}; invoke(t101483, NM(2624), SITE(66526), t101484, uint32_t(5)); }); });
return undefined;
}
// turn 8501
Value w7331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_50687 = c[0]; 
(void)({ const bool t102819 = (!!truthy(on13_50687) && !!truthy(get(self, NM(110), SITE(67807)))); set(self, NM(131), Value(t102819), SITE(67808)); t102819; });
{ try {
(void)({ Value t102822; t102822 = ({ const Value t102823 = get(self, NM(2037), SITE(67809)); if (t102823.none()) goto L102821; ({ const Value t102824[] = {made(SHAPE(555), {Value(!!truthy(on13_50687))})}; invoke(t102823, NM(2653), SITE(67810), t102824, uint32_t(1)); }); }); L102821: t102822; });
}
 catch (Thrown& t102820) { (void)t102820; 
} }
if (!truthy(get(self, NM(131), SITE(67811)))) {
{
(void)({ const double t102825 = 0.0; set(get(self, NM(655), SITE(67812)), NM(55), Value(t102825), SITE(67813)); t102825; });
(void)({ const Value t102826 = self; invoke(t102826, NM(198), SITE(67814), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// look7 8590
Value w7338(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_50714 = c.fn->held_()[0]; const Value s2_50715 = c.fn->held_()[1]; const Value t_50704 = c.fn->held_()[2]; Box* look7_50716 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_50717 = Value(true);
{ try {
(void)(done2_50717 = ({ const Value t102975 = ({ const Value t102971 = g_50714; invoke(t102971, NM(2686), SITE(67949), nullptr, uint32_t(0)); }); truthy(t102975) ? t102975 : Value(({ Value t102974 = ({ const Value t102972 = g_50714; ({ const Value t102973[] = {s2_50715, get(g_50714, NM(2676), SITE(67950))}; invoke(t102972, NM(2677), SITE(67951), t102973, uint32_t(2)); }); }); equal(t102974, get(g_50714, NM(2678), SITE(67952))); })); }));
}
 catch (Thrown& t102970) { (void)t102970; 
} }
double d_50718 = (num(call(G.now_233, undefined, nullptr, uint32_t(0))) - num(t_50704));
if (truthy(({ const Value t102976 = done2_50717; truthy(t102976) ? t102976 : Value((d_50718 > 120.0)); }))) {
{
(void)({ const bool t102977 = false; set(self, NM(781), Value(t102977), SITE(67953)); t102977; });
(void)({ const Value t102978 = get(self, NM(2643), SITE(67954)); ({ const Value t102979[] = {Value(d_50718)}; invoke(t102978, NM(2), SITE(67955), t102979, uint32_t(1)); }); });
{ try {
(void)({ const Value t102981 = g_50714; ({ const Value t102982[] = {s2_50715}; invoke(t102981, NM(2679), SITE(67956), t102982, uint32_t(1)); }); });
}
 catch (Thrown& t102980) { (void)t102980; 
} }
}
} else {
(void)({ const Value t102983[] = {look7_50716->v, Value(1.0)}; call(global(NM(1073), SITE(67957)), undefined, t102983, uint32_t(2)); });
}
return undefined;
}
// base 8920
Value w7389(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50890 = c[0]; 
return ({ double t103369 = ({ double t103368 = G.OURS_264; (t103368 + ({ double t103367 = G.LANE_263; (t103367 * num(get(q2_50890, NM(145), SITE(68268)))); })); }); add(Value(t103369), get(q2_50890, NM(1341), SITE(68269))); });
}
// usual 8960
Value w7397(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50909 = c[0]; Value R4_50910 = c[1]; Value road6_50911 = c[2]; 
Value q2_50912 = ({ const Value t103405[] = {land2_50909, R4_50910, road6_50911}; call(G.wantOf_281, undefined, t103405, uint32_t(3)); });
for (Keys t103406(q2_50912); t103406.next();) { Value k_50913 = t103406.now();
if (truthy(({ const bool t103407 = less(element(q2_50912, k_50913), Value(1.0), 3); !t103407 ? Value(t103407) : element(G.SHAPES_267, k_50913); }))) {
return ((equal(road6_50911, TX(61)) && equal(k_50913, TX(6552))) ? TX(2196) : k_50913);
}
}
return ((equal(road6_50911, TX(61)) && equal(get(land2_50909, NM(50), SITE(68295)), TX(64))) ? TX(3695) : ({ const Value t103408 = element(G.USUAL_277, road6_50911); truthy(t103408) ? t103408 : TX(3695); }));
}
// reset 9131
Value w7412(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103496 = null; set(self, NM(2443), t103496, SITE(68350)); t103496; });
return undefined;
}
// pace 9248
Value w7417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_51008 = c[0]; Value dt_51009 = c[1]; 
Value v_51010 = ((less(dt_51009, Value(0.0), 1) && !looseEqual(get(self, NM(2715), SITE(68521)), null)) ? ({ const Value t103694[] = {Value(((num(pos_51008) - num(get(self, NM(2715), SITE(68520)))) / num(dt_51009))), Value((-20.0)), Value(160.0)}; call(G.clamp4_255, undefined, t103694, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t103695 = pos_51008; set(self, NM(2715), t103695, SITE(68522)); t103695; });
(void)({ const Value t103700 = ({ Value t103699 = ({ const Value t103696 = get(self, NM(2122), SITE(68523)); truthy(t103696) ? t103696 : Value(0.0); }); add(t103699, Value(({ double t103698 = (num(v_51010) - num(({ const Value t103697 = get(self, NM(2122), SITE(68524)); truthy(t103697) ? t103697 : Value(0.0); }))); (t103698 * (1.0 - std::exp(((-num(dt_51009)) * 12.0)))); }))); }); set(self, NM(2122), t103700, SITE(68525)); t103700; });
return get(self, NM(2122), SITE(68526));
}
// gr 9645
Value w7464(const Call& c) { (void)c;     Value p_51356 = c[0]; 
return ({ const Value t104229 = Value((num(p_51356) * 1.1)); ({ const Value t104230[] = {Value(2.0)}; invoke(t104229, NM(194), SITE(68940), t104230, uint32_t(1)); }); });
}
// constructor 11908
Value w7574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_51731 = c[0]; 
(void)({ const Value t104736 = w_51731; set(self, NM(4), t104736, SITE(69307)); t104736; });
(void)({ const Value t104737 = construct(global(NM(422), SITE(69308)), nullptr, uint32_t(0)); set(self, NM(1645), t104737, SITE(69309)); t104737; });
(void)({ const Value t104740 = ({ const Value t104739 = ({ Value t104738 = G.WATERS_511; element(t104738, get(get(w_51731, NM(79), SITE(69310)), NM(50), SITE(69311))); }); truthy(t104739) ? t104739 : Value(object()); }); set(self, NM(999), t104740, SITE(69312)); t104740; });
return self;
}
// frisian 12554
Value w7619(const Call& c) { Globals& G = *now_; (void)c;     Value K_52028 = c[0]; Value i_52029 = c[1]; Value T5_52030 = c[2]; 
const Value t105479 = T5_52030; needObject(t105479); Value r_52031 = get(t105479, NM(157), SITE(69859)); Value m3_52032 = get(T5_52030, NM(264), SITE(69860)); Value P15_52033 = ({ const Value t105480[] = {K_52028, get(T5_52030, NM(113), SITE(69861)), add(get(T5_52030, NM(8), SITE(69862)), Value(1.0)), m3_52032, get(T5_52030, NM(49), SITE(69863)), Value((less(({ const Value t105481[] = {Value(1.0)}; call(r_52031, undefined, t105481, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_530, undefined, t105480, uint32_t(6)); }); Value brick2_52034 = ({ const Value t105482 = T5_52030; ({ const Value t105483[] = {(less(({ const Value t105484[] = {Value(2.0)}; call(r_52031, undefined, t105484, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t105482, NM(269), SITE(69864), t105483, uint32_t(1)); }); }); Value reed3_52035 = (less(get(K_52028, NM(357), SITE(69867)), Value(0.4), 1) ? ({ const Value t105485 = T5_52030; ({ const Value t105486[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t105485, NM(269), SITE(69865), t105486, uint32_t(1)); }); }) : ({ const Value t105487 = T5_52030; ({ const Value t105488[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t105487, NM(269), SITE(69866), t105488, uint32_t(1)); }); })); double w_52036 = 19.0;
(void)({ Value t105490 = get(K_52028, NM(159), SITE(69868)); ({ const double t105489 = (less(m3_52032, Value(2.5), 1) ? 1.0 : 0.8); set(t105490, NM(182), Value(t105489), SITE(69869)); t105489; }); });
(void)({ const Value t105491 = P15_52033; ({ const Value t105492[] = {Value(0.0), Value((-0.3)), Value(w_52036), Value(3.0), brick2_52034}; invoke(t105491, NM(112), SITE(69870), t105492, uint32_t(5)); }); });
(void)({ const Value t105493[] = {K_52028, P15_52033, Value(0.0), Value(w_52036), Value(2.5), Value(8.6), Value(2.6), reed3_52035, Value(0.0)}; call(G.longRoof_532, undefined, t105493, uint32_t(9)); });
(void)({ const Value t105494 = P15_52033; ({ const Value t105495[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_52034}; invoke(t105494, NM(274), SITE(69871), t105495, uint32_t(2)); }); });
(void)({ const Value t105496 = P15_52033; ({ const Value t105497[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_52035}; invoke(t105496, NM(274), SITE(69872), t105497, uint32_t(2)); }); });
if (less(m3_52032, Value(0.9), 1)) {
{
(void)({ const Value t105498 = P15_52033; ({ const Value t105499[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t105500 = T5_52030; ({ const Value t105501[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t105500, NM(269), SITE(69873), t105501, uint32_t(1)); }); })}; invoke(t105498, NM(112), SITE(69874), t105499, uint32_t(5)); }); });
for (Walk t105502(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t105502.next();) { Value a2_52037 = t105502.now();
(void)({ const Value t105503 = P15_52033; ({ const Value t105504[] = {a2_52037, Value(0.9), Value(1.4), Value(1.2), ({ const Value t105505[] = {K_52028, ({ const Value t105506[] = {Value(double(i32((num(a2_52037) * 9.0)) | i32(0.0)))}; call(r_52031, undefined, t105506, uint32_t(1)); })}; call(G.pane_531, undefined, t105505, uint32_t(2)); })}; invoke(t105503, NM(112), SITE(69875), t105504, uint32_t(5)); }); });
}
(void)({ const Value t105507 = P15_52033; ({ const Value t105508[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t105509[] = {K_52028, ({ const Value t105510[] = {Value(40.0)}; call(r_52031, undefined, t105510, uint32_t(1)); })}; call(G.pane_531, undefined, t105509, uint32_t(2)); })}; invoke(t105507, NM(112), SITE(69876), t105508, uint32_t(5)); }); });
}
}
(void)({ const Value t105511 = P15_52033; ({ const Value t105512[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_52034}; invoke(t105511, NM(112), SITE(69877), t105512, uint32_t(5)); }); });
if (less(({ const Value t105513[] = {Value(6.0)}; call(r_52031, undefined, t105513, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t105514 = K_52028; needObject(t105514); Value c2_52038 = get(t105514, NM(159), SITE(69878));
(void)({ const Value t105519 = ({ const Value t105515 = T5_52030; ({ const Value t105516[] = {({ const Value t105517 = K_52028; ({ const Value t105518[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t105517, NM(309), SITE(69879), t105518, uint32_t(2)); }); })}; invoke(t105515, NM(269), SITE(69880), t105516, uint32_t(1)); }); }); set(c2_52038, NM(27), t105519, SITE(69881)); t105519; });
(void)({ const Value t105520 = c2_52038; invoke(t105520, NM(179), SITE(69882), nullptr, uint32_t(0)); });
{ double e_52039 = 0.0;
for (; (e_52039 < 6.0); (e_52039 = (e_52039 + 1.0))) {
(void)({ const Value t105522 = c2_52038; ({ const Value t105523[] = {({ const Value t105524 = P15_52033; ({ const Value t105525[] = {Value(((-3.0) - (e_52039 * 2.3)))}; invoke(t105524, NM(113), SITE(69883), t105525, uint32_t(1)); }); }), ({ const Value t105526 = P15_52033; ({ const Value t105527[] = {add(Value(1.6), ({ const Value t105528[] = {Value((20.0 + e_52039))}; call(r_52031, undefined, t105528, uint32_t(1)); }))}; invoke(t105526, NM(270), SITE(69884), t105527, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t105529[] = {Value((30.0 + e_52039))}; call(r_52031, undefined, t105529, uint32_t(1)); }))) * num(m3_52032))), Value(0.0), Value(G.TAU10_525)}; invoke(t105522, NM(195), SITE(69885), t105523, uint32_t(5)); }); });
} }
(void)({ const Value t105530 = c2_52038; invoke(t105530, NM(181), SITE(69886), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 13017
Value w7667(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52311 = c[0]; Value r_52312 = c[1]; Value s2_52313 = c[2]; 
Value q2_52314 = (less(({ const Value t106104[] = {Value(1.0)}; call(r_52312, undefined, t106104, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_546 : G.GREY_554); Value R4_52315 = (less(({ const Value t106105[] = {Value(2.0)}; call(r_52312, undefined, t106105, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_552 : G.TILE2_553);
(void)({ const Value t106106[] = {P15_52311, Value(43.0), Value(15.0), Value(18.0), q2_52314, R4_52315, add(s2_52313, Value(5.0))}; call(G.apse_559, undefined, t106106, uint32_t(7)); });
(void)({ const Value t106107 = P15_52311; ({ const Value t106108[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_52314}; invoke(t106107, NM(112), SITE(70279), t106108, uint32_t(5)); }); });
(void)({ const Value t106109 = P15_52311; ({ const Value t106110[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t106111 = P15_52311; ({ const Value t106112[] = {R4_52315}; invoke(t106111, NM(278), SITE(70280), t106112, uint32_t(1)); }); })}; invoke(t106109, NM(274), SITE(70281), t106110, uint32_t(2)); }); });
(void)({ const Value t106113[] = {P15_52311, ({ const Value t106114 = global(NM(174), SITE(70282)); ({ const Value t106115[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w7668, "", 2, {}, 2))}; invoke(t106114, NM(130), SITE(70283), t106115, uint32_t(2)); }); }), G.DARK2_562}; call(G.gothic_561, undefined, t106113, uint32_t(3)); });
(void)({ const Value t106116[] = {P15_52311, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_52313, Value(0.3)}; call(G.win_556, undefined, t106116, uint32_t(9)); });
{ double e_52318 = 0.0;
for (; (e_52318 < 8.0); (e_52318 = (e_52318 + 1.0))) {
{
(void)({ const Value t106118 = P15_52311; ({ const Value t106119[] = {Value((12.0 + (e_52318 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_52314}; invoke(t106118, NM(112), SITE(70284), t106119, uint32_t(5)); }); });
(void)({ const Value t106120[] = {P15_52311, Value((12.0 + (e_52318 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_52314, Value(0.1)}; call(G.tri_555, undefined, t106120, uint32_t(7)); });
}
} }
(void)({ const Value t106121 = P15_52311; ({ const Value t106122[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_52314}; invoke(t106121, NM(112), SITE(70285), t106122, uint32_t(5)); }); });
(void)({ const Value t106123[] = {P15_52311, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK2_562}; call(G.gothic_561, undefined, t106123, uint32_t(3)); });
(void)({ const Value t106124[] = {P15_52311, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_558, undefined, t106124, uint32_t(4)); });
for (Walk t106125(listed({Value(0.0), Value(10.0)})); t106125.next();) { Value a2_52319 = t106125.now();
{
(void)({ const Value t106126 = P15_52311; ({ const Value t106127[] = {a2_52319, Value((-2.0)), Value(1.4), Value(44.0), q2_52314}; invoke(t106126, NM(112), SITE(70286), t106127, uint32_t(5)); }); });
(void)({ const Value t106128[] = {P15_52311, a2_52319, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_552, Value(0.1)}; call(G.tri_555, undefined, t106128, uint32_t(7)); });
}
}
(void)({ const Value t106129 = P15_52311; ({ const Value t106130[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t106131 = P15_52311; ({ const Value t106132[] = {(less(({ const Value t106133[] = {Value(3.0)}; call(r_52312, undefined, t106133, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_551 : G.SLATE2_552)}; invoke(t106131, NM(278), SITE(70287), t106132, uint32_t(1)); }); })}; invoke(t106129, NM(274), SITE(70288), t106130, uint32_t(2)); }); });
(void)({ const Value t106134[] = {P15_52311, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_557, undefined, t106134, uint32_t(4)); });
return undefined;
}
// reachOf 14017
Value w7786(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52810 = c[0]; Value i_52811 = c[1]; 
Value k_52812 = ({ const Value t107432[] = {land2_52810, i_52811}; call(G.kindOf_640, undefined, t107432, uint32_t(2)); }); Value S37_52813 = element(G.SLABS_605, k_52812);
return (truthy(S37_52813) ? listed({add(get(S37_52813, NM(125), SITE(71115)), Value(1.0)), Value((num(get(S37_52813, NM(126), SITE(71116))) - 1.0))}) : (equal(k_52812, TX(149)) ? listed({Value((-4.5)), Value(4.5)}) : (equal(k_52812, TX(139)) ? listed({Value((-6.0)), Value(6.0)}) : (equal(k_52812, TX(148)) ? listed({add(get(G.FAMILY_627, NM(125), SITE(71117)), Value(0.4)), Value((num(get(G.FAMILY_627, NM(126), SITE(71118))) - 0.4))}) : listed({Value((-12.0)), Value(12.0)})))));
}
// shop 14224
Value w7813(const Call& c) { Globals& G = *now_; (void)c;     Value K_52974 = c[0]; Value i_52975 = c[1]; Value B13_52976 = c[2]; Value T5_52977 = c[3]; 
Value P15_52978 = get(T5_52977, NM(677), SITE(71383)); Value wall5_52979 = ({ const Value t107855[] = {i_52975}; call(G.brickOf_622, undefined, t107855, uint32_t(1)); }); Value sheet10_52980 = ({ const Value t107856[] = {G.SHEET_662}; call(P15_52978, undefined, t107856, uint32_t(1)); }); double plain11_52981 = Jmod(num(get(i_52975, NM(136), SITE(71384))), 3.0);
if (!truthy(get(T5_52977, NM(424), SITE(71385)))) {
{
(void)({ const Value t107857 = B13_52976; ({ const Value t107858[] = {Value(9.4), Value(0.0), Value(4.8), Value(16.4), ({ const Value t107859[] = {(truthy(plain11_52981) ? G.SHEET_662 : wall5_52979)}; call(P15_52978, undefined, t107859, uint32_t(1)); })}; invoke(t107857, NM(244), SITE(71386), t107858, uint32_t(5)); }); });
(void)({ const Value t107860 = B13_52976; ({ const Value t107861[] = {listed({listed({Value(9.1), Value(16.3)}), listed({Value(11.8), Value(18.2)}), listed({Value(14.5), Value(16.3)})}), ({ const Value t107862[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; call(P15_52978, undefined, t107862, uint32_t(1)); })}; invoke(t107860, NM(306), SITE(71387), t107861, uint32_t(2)); }); });
(void)({ const Value t107863 = B13_52976; ({ const Value t107864[] = {Value(11.4), Value(14.2), Value(0.8), Value(0.7), ({ const Value t107865[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; call(P15_52978, undefined, t107865, uint32_t(1)); }), Value(false)}; invoke(t107863, NM(244), SITE(71388), t107864, uint32_t(6)); }); });
(void)({ const Value t107866 = B13_52976; ({ const Value t107867[] = {Value(13.2), Value(0.2), Value(0.2), Value(15.6), ({ const Value t107868[] = {listed({Value(120.0), Value(124.0), Value(122.0)})}; call(P15_52978, undefined, t107868, uint32_t(1)); }), Value(false)}; invoke(t107866, NM(244), SITE(71389), t107867, uint32_t(6)); }); });
if (truthy(plain11_52981)) {
(void)({ const Value t107869 = B13_52976; ({ const Value t107870[] = {({ const Value t107871 = listed({Value(10.2), Value(11.0), Value(11.8), Value(12.6), Value(13.4)}); ({ const Value t107872[] = {Value(function(w7814, "", 1, {}, 2))}; invoke(t107871, NM(16), SITE(71390), t107872, uint32_t(1)); }); }), Value(0.6), Value(0.25)}; invoke(t107869, NM(275), SITE(71391), t107870, uint32_t(3)); }); });
}
(void)({ const Value t107873 = B13_52976; ({ const Value t107874[] = {listed({listed({listed({Value(9.4), Value(9.2)}), listed({Value(7.9), Value(6.2)})})}), Value(2.4), Value(0.8)}; invoke(t107873, NM(275), SITE(71392), t107874, uint32_t(3)); }); });
}
}
(void)({ const Value t107875 = B13_52976; ({ const Value t107876[] = {Value((-9.0)), Value(0.0), Value(17.2), Value(4.5), ({ const Value t107877[] = {wall5_52979}; call(P15_52978, undefined, t107877, uint32_t(1)); })}; invoke(t107875, NM(244), SITE(71393), t107876, uint32_t(5)); }); });
(void)({ const Value t107878 = B13_52976; ({ const Value t107879[] = {listed({listed({Value((-9.4)), Value(4.4)}), listed({Value((-9.4)), Value(4.6)}), listed({Value((-9.0)), Value(7.0)}), listed({Value(8.2), Value(7.0)}), listed({Value(8.6), Value(4.6)}), listed({Value(8.6), Value(4.4)})}), ({ const Value t107880[] = {listed({Value(124.0), Value(126.0), Value(122.0)})}; call(P15_52978, undefined, t107880, uint32_t(1)); })}; invoke(t107878, NM(306), SITE(71394), t107879, uint32_t(2)); }); });
if ((less(get(B13_52976, NM(264), SITE(71395)), Value(6.0), 1) && less(element(wall5_52979, 0.0), Value(180.0), 0))) {
(void)({ const Value t107881 = B13_52976; ({ const Value t107882[] = {({ const Value t107883 = listed({Value(0.9), Value(1.8), Value(2.7), Value(3.6)}); ({ const Value t107884[] = {Value(function(w7815, "", 1, {}, 2))}; invoke(t107883, NM(16), SITE(71396), t107884, uint32_t(1)); }); }), Value(0.5), Value(0.22)}; invoke(t107881, NM(275), SITE(71397), t107882, uint32_t(3)); }); });
}
(void)({ const Value t107885 = T5_52977; ({ const Value t107886[] = {B13_52976}; invoke(t107885, NM(445), SITE(71398), t107886, uint32_t(1)); }); });
(void)({ const Value t107887 = B13_52976; ({ const Value t107888[] = {Value((-9.2)), Value(0.0), Value(5.6), Value(0.9), ({ const Value t107889[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_52978, undefined, t107889, uint32_t(1)); })}; invoke(t107887, NM(244), SITE(71399), t107888, uint32_t(5)); }); });
(void)({ const Value t107890 = B13_52976; ({ const Value t107891[] = {Value((-8.3)), Value(0.9), Value(3.2), Value(2.9), ({ const Value t107892[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(P15_52978, undefined, t107892, uint32_t(1)); })}; invoke(t107890, NM(244), SITE(71400), t107891, uint32_t(5)); }); });
(void)({ const Value t107893 = B13_52976; ({ const Value t107894[] = {listed({listed({listed({Value((-8.3)), Value(0.9)}), listed({Value((-5.1)), Value(3.8)})}), listed({listed({Value((-8.3)), Value(3.8)}), listed({Value((-5.1)), Value(0.9)})}), listed({listed({Value((-8.6)), Value(3.95)}), listed({Value((-3.9)), Value(3.95)})})}), Value(1.0), Value(0.7)}; invoke(t107893, NM(275), SITE(71401), t107894, uint32_t(3)); }); });
(void)({ const Value t107895 = B13_52976; ({ const Value t107896[] = {listed({listed({Value((-9.0)), Value(4.25)}), listed({Value((-9.1)), Value(4.05)}), listed({Value((-4.2)), Value(4.05)}), listed({Value((-4.3)), Value(4.25)})}), sheet10_52980}; invoke(t107895, NM(306), SITE(71402), t107896, uint32_t(2)); }); });
{ double e_52984 = 0.0;
for (; (e_52984 < 5.0); (e_52984 = (e_52984 + 1.0))) {
(void)({ const Value t107898 = B13_52976; ({ const Value t107899[] = {Value(((-4.9) + (Jmod(e_52984, 3.0) * 0.4))), Value((0.9 + ((e_52984 > 2.0) ? 0.3 : 0.0))), Value(0.38), Value(0.29), ({ const Value t107900[] = {({ Value t107901 = listed({listed({Value(206.0), Value(196.0), Value(170.0)}), listed({Value(188.0), Value(176.0), Value(146.0)})}); element(t107901, double(i32(e_52984) & i32(1.0))); })}; call(P15_52978, undefined, t107900, uint32_t(1)); }), Value(false)}; invoke(t107898, NM(244), SITE(71403), t107899, uint32_t(6)); }); });
} }
(void)({ const Value t107902 = B13_52976; ({ const Value t107903[] = {Value((-2.4)), Value(3.12), Value(5.4), Value(0.95), ({ const Value t107904 = K_52974; ({ const Value t107905[] = {({ const Value t107906 = K_52974; ({ const Value t107907[] = {({ const Value t107908[] = {G.CREAM2_620}; call(P15_52978, undefined, t107908, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.45 * num(get(get(K_52974, NM(191), SITE(71404)), NM(223), SITE(71405)))))}; invoke(t107906, NM(263), SITE(71406), t107907, uint32_t(3)); }); })}; invoke(t107904, NM(262), SITE(71407), t107905, uint32_t(1)); }); })}; invoke(t107902, NM(244), SITE(71408), t107903, uint32_t(5)); }); });
(void)({ const Value t107909 = B13_52976; ({ const Value t107910[] = {TX(6641), Value(0.3), Value(3.34), Value(0.62), ({ const Value t107911 = K_52974; ({ const Value t107912[] = {({ const Value t107913[] = {G.BARN_621}; call(P15_52978, undefined, t107913, uint32_t(1)); })}; invoke(t107911, NM(262), SITE(71409), t107912, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t107909, NM(39), SITE(71410), t107910, uint32_t(7)); }); });
(void)({ const Value t107914 = B13_52976; ({ const Value t107915[] = {Value(8.3), Value(0.0), Value(1.0), Value(1.25), null}; invoke(t107914, NM(244), SITE(71411), t107915, uint32_t(5)); }); });
{ double e_52985 = 0.0;
for (; (e_52985 < 2.0); (e_52985 = (e_52985 + 1.0))) {
{ double q2_52986 = 0.0;
for (; (q2_52986 < 3.0); (q2_52986 = (q2_52986 + 1.0))) {
(void)({ const Value t107918 = B13_52976; ({ const Value t107919[] = {Value((8.36 + (q2_52986 * 0.31))), Value((0.06 + (e_52985 * 0.6))), Value(0.25), Value(0.48), ({ const Value t107920[] = {(truthy(e_52985) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; call(P15_52978, undefined, t107920, uint32_t(1)); }), Value(false)}; invoke(t107918, NM(244), SITE(71412), t107919, uint32_t(6)); }); });
} }
} }
(void)({ const Value t107921 = B13_52976; ({ const Value t107922[] = {listed({listed({listed({Value(8.3), Value(0.62)}), listed({Value(9.3), Value(0.62)})})})}; invoke(t107921, NM(275), SITE(71413), t107922, uint32_t(1)); }); });
return undefined;
}
// function 14839
Value w7870(const Call& c) { (void)c;   const Value c2_53242 = c.fn->held_()[0]; const Value X_53246 = c.fn->held_()[1]; const Value m3_53245 = c.fn->held_()[2]; const Value y_53247 = c.fn->held_()[3];  const Value t108675 = listOf(c[0]); Value a2_53259 = element(t108675, 0.0); Value b_53260 = element(t108675, 1.0); Value e_53261 = c[1]; 
return ({ const Value t108676 = c2_53242; const Value t108677 = element(t108676, (truthy(e_53261) ? TX(116) : TX(117))); ({ const Value t108678[] = {add(X_53246, Value((num(a2_53259) * num(m3_53245)))), Value((num(y_53247) - (num(b_53260) * num(m3_53245))))}; call(t108677, t108676, t108678, uint32_t(2)); }); });
}
// redtrain 14876
Value w7872(const Call& c) { Globals& G = *now_; (void)c;     Value K_53271 = c[0]; Value i_53272 = c[1]; Value T5_53273 = c[2]; 
const Value t108681 = K_53271; needObject(t108681); Value c2_53274 = get(t108681, NM(159), SITE(71907)); Value css12_53275 = get(t108681, NM(262), SITE(71908)); Value L3_53276 = get(t108681, NM(191), SITE(71909)); const Value t108682 = T5_53273; needObject(t108682); Value m3_53277 = get(t108682, NM(264), SITE(71910)); Value r_53278 = get(t108682, NM(157), SITE(71911)); Value z_53279 = get(i_53272, NM(138), SITE(71912)); const Value t108683 = f66(i_53272, get(K_53271, NM(153), SITE(71913))); needObject(t108683); Value X02_53280 = get(t108683, NM(7), SITE(71914)); Value dir_53281 = get(t108683, NM(144), SITE(71915)); Value n3_53282 = get(t108683, NM(145), SITE(71916)); double va_53283 = (num(get(i_53272, NM(78), SITE(71917))) - 75.0); Value vb_53284 = add(get(i_53272, NM(78), SITE(71918)), Value(75.0)); Value deck4_53285 = add(({ const Value t108684 = get(K_53271, NM(79), SITE(71919)); ({ const Value t108685[] = {get(i_53272, NM(78), SITE(71920)), z_53279}; invoke(t108684, NM(54), SITE(71921), t108685, uint32_t(2)); }); }), Value(13.0));
for (Walk t108686(listed({Value((-1.0)), Value(1.0)})); t108686.next();) { Value d_53293 = t108686.now();
{
Value A3_53294 = ({ Value t108687 = get(i_53272, NM(78), SITE(71922)); add(t108687, Value((num(d_53293) * 74.0))); });
if ((({ double t108689 = ({ Value t108688 = element(f7874(A3_53294, Value(0.0), K_53271, z_53279), 0.0); Jmax(num(t108688), num(element(f7874(add(A3_53294, Value((num(d_53293) * 152.0))), Value(0.0), K_53271, z_53279), 0.0))); }); less(Value(t108689), get(get(K_53271, NM(112), SITE(71923)), NM(7), SITE(71924)), 0); }) || ({ double t108691 = ({ Value t108690 = element(f7874(A3_53294, Value(0.0), K_53271, z_53279), 0.0); Jmin(num(t108690), num(element(f7874(add(A3_53294, Value((num(d_53293) * 152.0))), Value(0.0), K_53271, z_53279), 0.0))); }); less(Value(t108691), get(K_53271, NM(326), SITE(71925)), 1); }))) {
continue;
}
(void)({ const Value t108692 = c2_53274; invoke(t108692, NM(179), SITE(71926), nullptr, uint32_t(0)); });
{ double e_53295 = 0.0;
for (; (e_53295 <= 12.0); (e_53295 = (e_53295 + 1.0))) {
(void)({ const Value t108694 = c2_53274; ({ Arr* t108695 = array(1); spread(t108695, ({ Value t108696 = add(A3_53294, Value(((num(d_53293) * e_53295) * 12.7))); f7874(t108696, f7873(add(A3_53294, Value(((num(d_53293) * e_53295) * 12.7))), i_53272, K_53271, z_53279, deck4_53285), K_53271, z_53279); })); const Value t108695r = invoke(t108694, NM(185), SITE(71927), t108695->a, uint32_t(t108695->n)); keep(t108695); t108695r; }); });
} }
{ double e_53296 = 12.0;
for (; (e_53296 >= 0.0); (e_53296 = (e_53296 - 1.0))) {
(void)({ const Value t108698 = c2_53274; ({ Arr* t108699 = array(1); spread(t108699, ({ Value t108702 = add(A3_53294, Value(((num(d_53293) * e_53296) * 12.7))); f7874(t108702, Value((num(({ const Value t108700 = get(K_53271, NM(79), SITE(71928)); ({ const Value t108701[] = {add(A3_53294, Value(((num(d_53293) * e_53296) * 12.7))), z_53279}; invoke(t108700, NM(54), SITE(71929), t108701, uint32_t(2)); }); })) - 1.5)), K_53271, z_53279); })); const Value t108699r = invoke(t108698, NM(185), SITE(71930), t108699->a, uint32_t(t108699->n)); keep(t108699); t108699r; }); });
} }
(void)({ const Value t108703 = c2_53274; invoke(t108703, NM(184), SITE(71931), nullptr, uint32_t(0)); });
(void)({ const Value t108704 = get(T5_53273, NM(1323), SITE(71932)); set(c2_53274, NM(27), t108704, SITE(71933)); t108704; });
(void)({ const Value t108705 = c2_53274; invoke(t108705, NM(181), SITE(71934), nullptr, uint32_t(0)); });
}
}
if ((({ Value t108706 = element(f7874(vb_53284, Value(0.0), K_53271, z_53279), 0.0); less(t108706, Value((num(get(get(K_53271, NM(112), SITE(71935)), NM(7), SITE(71936))) - 20.0)), 1); }) && ({ Value t108707 = element(f7874(Value(va_53283), Value(0.0), K_53271, z_53279), 0.0); less(t108707, add(get(K_53271, NM(326), SITE(71937)), Value(20.0)), 0); }))) {
{
(void)({ const Value t108708 = c2_53274; invoke(t108708, NM(179), SITE(71938), nullptr, uint32_t(0)); });
(void)({ const Value t108709 = c2_53274; ({ Arr* t108710 = array(1); spread(t108710, f7874(Value(va_53283), deck4_53285, K_53271, z_53279)); const Value t108710r = invoke(t108709, NM(186), SITE(71939), t108710->a, uint32_t(t108710->n)); keep(t108710); t108710r; }); });
(void)({ const Value t108711 = c2_53274; ({ Arr* t108712 = array(1); spread(t108712, f7874(vb_53284, deck4_53285, K_53271, z_53279)); const Value t108712r = invoke(t108711, NM(185), SITE(71940), t108712->a, uint32_t(t108712->n)); keep(t108712); t108712r; }); });
(void)({ const Value t108713 = c2_53274; ({ Arr* t108714 = array(1); spread(t108714, f7874(vb_53284, Value((num(deck4_53285) - 1.4)), K_53271, z_53279)); const Value t108714r = invoke(t108713, NM(185), SITE(71941), t108714->a, uint32_t(t108714->n)); keep(t108714); t108714r; }); });
{ double e_53297 = 6.0;
for (; (e_53297 >= 0.0); (e_53297 = (e_53297 - 1.0))) {
{
double a2_53298 = (va_53283 + (((e_53297 + 0.5) * 150.0) / 7.0));
(void)({ const Value t108716 = c2_53274; ({ Arr* t108717 = array(1); spread(t108717, f7874(Value((a2_53298 + 8.6)), Value((num(deck4_53285) - 8.0)), K_53271, z_53279)); const Value t108717r = invoke(t108716, NM(185), SITE(71942), t108717->a, uint32_t(t108717->n)); keep(t108717); t108717r; }); });
(void)({ const Value t108718 = c2_53274; ({ Arr* t108719 = array(1); spread(t108719, f7874(Value((a2_53298 + 8.6)), Value(f7875((a2_53298 + 8.6), K_53271, z_53279)), K_53271, z_53279)); const Value t108719r = invoke(t108718, NM(185), SITE(71943), t108719->a, uint32_t(t108719->n)); keep(t108719); t108719r; }); });
(void)({ const Value t108720 = c2_53274; ({ Arr* t108721 = array(1); spread(t108721, f7874(Value((a2_53298 + 8.6)), Value((num(deck4_53285) - 8.0)), K_53271, z_53279)); const Value t108721r = invoke(t108720, NM(185), SITE(71944), t108721->a, uint32_t(t108721->n)); keep(t108721); t108721r; }); });
const Value t108722 = listOf(f7874(Value(a2_53298), Value((num(deck4_53285) - 8.0)), K_53271, z_53279)); Value x12_53300 = element(t108722, 0.0); Value y12_53301 = element(t108722, 1.0);
(void)({ const Value t108723 = c2_53274; ({ const Value t108724[] = {x12_53300, y12_53301, Value((8.6 * num(m3_53277))), Value(0.0), Value(M_PI), Value(true)}; invoke(t108723, NM(195), SITE(71945), t108724, uint32_t(6)); }); });
(void)({ const Value t108725 = c2_53274; ({ Arr* t108726 = array(1); spread(t108726, f7874(Value((a2_53298 - 8.6)), Value(f7875((a2_53298 - 8.6), K_53271, z_53279)), K_53271, z_53279)); const Value t108726r = invoke(t108725, NM(185), SITE(71946), t108726->a, uint32_t(t108726->n)); keep(t108726); t108726r; }); });
(void)({ const Value t108727 = c2_53274; ({ Arr* t108728 = array(1); spread(t108728, f7874(Value((a2_53298 - 10.7)), Value(f7875((a2_53298 - 10.0), K_53271, z_53279)), K_53271, z_53279)); const Value t108728r = invoke(t108727, NM(185), SITE(71947), t108728->a, uint32_t(t108728->n)); keep(t108728); t108728r; }); });
if (truthy(e_53297)) {
(void)({ const Value t108729 = c2_53274; ({ Arr* t108730 = array(1); spread(t108730, f7874(Value((a2_53298 - 12.8)), Value(f7875((a2_53298 - 12.0), K_53271, z_53279)), K_53271, z_53279)); const Value t108730r = invoke(t108729, NM(185), SITE(71948), t108730->a, uint32_t(t108730->n)); keep(t108730); t108730r; }); });
}
}
} }
(void)({ const Value t108731 = c2_53274; ({ Arr* t108732 = array(1); spread(t108732, f7874(Value(va_53283), Value((num(deck4_53285) - 1.4)), K_53271, z_53279)); const Value t108732r = invoke(t108731, NM(185), SITE(71949), t108732->a, uint32_t(t108732->n)); keep(t108732); t108732r; }); });
(void)({ const Value t108733 = c2_53274; invoke(t108733, NM(184), SITE(71950), nullptr, uint32_t(0)); });
(void)({ const Value t108736 = ({ const Value t108734 = T5_53273; ({ const Value t108735[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t108734, NM(269), SITE(71951), t108735, uint32_t(1)); }); }); set(c2_53274, NM(27), t108736, SITE(71952)); t108736; });
(void)({ const Value t108737 = c2_53274; invoke(t108737, NM(181), SITE(71953), nullptr, uint32_t(0)); });
(void)({ const Value t108738 = get(T5_53273, NM(49), SITE(71954)); set(c2_53274, NM(178), t108738, SITE(71955)); t108738; });
(void)({ const double t108739 = 0.7; set(c2_53274, NM(182), Value(t108739), SITE(71956)); t108739; });
(void)({ const Value t108740 = c2_53274; invoke(t108740, NM(183), SITE(71957), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108741 = c2_53274; invoke(t108741, NM(179), SITE(71958), nullptr, uint32_t(0)); });
bool up6_53288 = true;
{ double X_53303 = ({ double t108744 = (num(get(i_53272, NM(78), SITE(71959))) - 900.0); Jmax(t108744, ({ Value t108743 = get(K_53271, NM(147), SITE(71960)); (num(t108743) - ((900.0 * num(z_53279)) / 420.0)); })); });
for (; ({ double t108745 = X_53303; less(Value(t108745), add(get(i_53272, NM(78), SITE(71961)), Value(900.0)), 0); }); (void)(X_53303 = (X_53303 + 30.0))) {
{
const Value t108747 = listOf(({ double t108746 = X_53303; f7874(Value(t108746), f7873(Value(X_53303), i_53272, K_53271, z_53279, deck4_53285), K_53271, z_53279); })); Value x_53304 = element(t108747, 0.0); Value y_53305 = element(t108747, 1.0);
if ((less(x_53304, Value((num(get(get(K_53271, NM(112), SITE(71962)), NM(7), SITE(71963))) - 40.0)), 0) || less(x_53304, add(get(K_53271, NM(326), SITE(71964)), Value(40.0)), 1))) {
continue;
}
if ((less(({ const Value t108748 = get(K_53271, NM(79), SITE(71965)); ({ const Value t108749[] = {Value(X_53303), z_53279}; invoke(t108748, NM(332), SITE(71966), t108749, uint32_t(2)); }); }), Value(0.5), 1) && (std::fabs(({ double t108750 = X_53303; (t108750 - num(get(i_53272, NM(78), SITE(71967)))); })) > 90.0))) {
{
(void)(up6_53288 = true);
continue;
}
}
(void)({ const Value t108751 = c2_53274; const Value t108752 = element(t108751, (up6_53288 ? TX(117) : TX(116))); ({ const Value t108753[] = {x_53304, y_53305}; call(t108752, t108751, t108753, uint32_t(2)); }); });
(void)(up6_53288 = false);
}
} }
(void)({ const Value t108757 = ({ const Value t108754[] = {({ const Value t108755 = K_53271; ({ const Value t108756[] = {get(get(K_53271, NM(191), SITE(71968)), NM(49), SITE(71969)), get(L3_53276, NM(302), SITE(71970)), get(T5_53273, NM(392), SITE(71971))}; invoke(t108755, NM(263), SITE(71972), t108756, uint32_t(3)); }); }), Value(0.5)}; call(css12_53275, undefined, t108754, uint32_t(2)); }); set(c2_53274, NM(178), t108757, SITE(71973)); t108757; });
(void)({ const double t108758 = 0.8; set(c2_53274, NM(182), Value(t108758), SITE(71974)); t108758; });
(void)({ const Value t108759 = c2_53274; invoke(t108759, NM(183), SITE(71975), nullptr, uint32_t(0)); });
{ double j_53306 = 0.0;
for (; less(Value(j_53306), n3_53282, 0); (j_53306 = (j_53306 + 1.0))) {
{
double wx_53307 = (num(X02_53280) - ((num(dir_53281) * j_53306) * 17.4)); Value a2_53308 = f7874(Value((wx_53307 - 8.3)), f7873(Value((wx_53307 - 8.3)), i_53272, K_53271, z_53279, deck4_53285), K_53271, z_53279); Value b_53309 = f7874(Value((wx_53307 + 8.3)), f7873(Value((wx_53307 + 8.3)), i_53272, K_53271, z_53279, deck4_53285), K_53271, z_53279); double q2_53310 = (1.0 - num(({ const Value t108761[] = {Value(std::fabs((wx_53307 - num(get(i_53272, NM(78), SITE(71976)))))), Value(1900.0), Value(2250.0)}; call(G.ease_258, undefined, t108761, uint32_t(3)); })));
if ((((q2_53310 <= 0.0) || ({ double t108763 = ({ Value t108762 = element(a2_53308, 0.0); Jmax(num(t108762), num(element(b_53309, 0.0))); }); less(Value(t108763), get(get(K_53271, NM(112), SITE(71977)), NM(7), SITE(71978)), 0); })) || ({ double t108765 = ({ Value t108764 = element(a2_53308, 0.0); Jmin(num(t108764), num(element(b_53309, 0.0))); }); less(Value(t108765), get(K_53271, NM(326), SITE(71979)), 1); }))) {
continue;
}
(void)({ const Value t108766 = c2_53274; invoke(t108766, NM(35), SITE(71980), nullptr, uint32_t(0)); });
(void)({ const Value t108767 = c2_53274; const Value t108769 = get(t108767, NM(30), SITE(71981)); const double t108770 = (num(t108769) * q2_53310); set(t108767, NM(30), Value(t108770), SITE(71982)); t108770; });
(void)({ const Value t108771 = c2_53274; ({ const Value t108772[] = {Value((num(({ Value t108773 = element(a2_53308, 0.0); add(t108773, element(b_53309, 0.0)); })) / 2.0)), Value((num(({ Value t108774 = element(a2_53308, 1.0); add(t108774, element(b_53309, 1.0)); })) / 2.0))}; invoke(t108771, NM(200), SITE(71983), t108772, uint32_t(2)); }); });
(void)({ const Value t108775 = c2_53274; ({ const Value t108776[] = {Value(({ double t108779 = ({ Value t108777 = element(b_53309, 1.0); (num(t108777) - num(element(a2_53308, 1.0))); }); std::atan2(t108779, ({ Value t108778 = element(b_53309, 0.0); (num(t108778) - num(element(a2_53308, 0.0))); })); }))}; invoke(t108775, NM(597), SITE(71984), t108776, uint32_t(1)); }); });
double W9_53311 = (16.6 * num(m3_53277)); double h4_53312 = (3.5 * num(m3_53277));
(void)({ const Value t108782 = ({ const Value t108780 = T5_53273; ({ const Value t108781[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t108780, NM(269), SITE(71985), t108781, uint32_t(1)); }); }); set(c2_53274, NM(27), t108782, SITE(71986)); t108782; });
(void)({ const Value t108783 = get(T5_53273, NM(49), SITE(71987)); set(c2_53274, NM(178), t108783, SITE(71988)); t108783; });
(void)({ const double t108784 = 0.7; set(c2_53274, NM(182), Value(t108784), SITE(71989)); t108784; });
(void)({ const Value t108785 = c2_53274; invoke(t108785, NM(179), SITE(71990), nullptr, uint32_t(0)); });
(void)({ const Value t108786 = c2_53274; ({ const Value t108787[] = {Value(((-W9_53311) / 2.0)), Value(((-h4_53312) - (0.4 * num(m3_53277)))), Value(W9_53311), Value(h4_53312)}; invoke(t108786, NM(244), SITE(71991), t108787, uint32_t(4)); }); });
(void)({ const Value t108788 = c2_53274; invoke(t108788, NM(181), SITE(71992), nullptr, uint32_t(0)); });
(void)({ const Value t108789 = c2_53274; invoke(t108789, NM(183), SITE(71993), nullptr, uint32_t(0)); });
(void)({ const Value t108794 = ({ const Value t108790[] = {({ const Value t108791[] = {K_53271, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t108792 = L3_53276; ({ const Value t108793[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t108792, NM(131), SITE(71994), t108793, uint32_t(4)); }); }))))}; call(G.lamp_683, undefined, t108791, uint32_t(3)); })}; call(css12_53275, undefined, t108790, uint32_t(1)); }); set(c2_53274, NM(27), t108794, SITE(71995)); t108794; });
double g_53313 = Jmax(3.0, double(i32((W9_53311 / 3.2)) | i32(0.0)));
{ double e_53314 = 0.0;
for (; (e_53314 < Jmin(g_53313, 7.0)); (e_53314 = (e_53314 + 1.0))) {
(void)({ const Value t108796 = c2_53274; ({ const Value t108797[] = {Value((((-W9_53311) * 0.44) + (((e_53314 * W9_53311) * 0.88) / Jmin(g_53313, 7.0)))), Value(((-h4_53312) * 0.86)), Value((((W9_53311 * 0.88) / Jmin(g_53313, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_53312 * 0.36)))}; invoke(t108796, NM(46), SITE(71996), t108797, uint32_t(4)); }); });
} }
if (!truthy(j_53306)) {
{
(void)({ const Value t108799 = ({ const Value t108798[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L3_53276, NM(223), SITE(71997))))))}; call(css12_53275, undefined, t108798, uint32_t(2)); }); set(c2_53274, NM(27), t108799, SITE(71998)); t108799; });
(void)({ const Value t108800 = c2_53274; ({ const Value t108801[] = {Value((((num(dir_53281) * W9_53311) / 2.0) - 1.0)), Value(((-h4_53312) * 0.4)), Value(2.0), Value(1.6)}; invoke(t108800, NM(46), SITE(71999), t108801, uint32_t(4)); }); });
}
}
(void)({ const Value t108802 = c2_53274; invoke(t108802, NM(40), SITE(72000), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 14965
Value w7879(const Call& c) { (void)c;   const double peak3_53321 = num(c.fn->held_()[0]);  Value q2_53344 = c[0]; 
return Value(less(element(q2_53344, 0.0), Value(peak3_53321), 1));
}
// function 15037
Value w7900(const Call& c) { (void)c;   const Value c2_53397 = c.fn->held_()[0];  Value p_53415 = c[0]; 
return ({ const Value t109054 = c2_53397; ({ const Value t109055[] = {({ Value t109056 = element(p_53415, 0.0); add(t109056, Value((num(element(p_53415, 2.0)) / 2.0))); }), element(p_53415, 1.0)}; invoke(t109054, NM(185), SITE(72155), t109055, uint32_t(2)); }); });
}
// function 15836
Value w7943(const Call& c) { (void)c;   const Value K_53749 = c.fn->held_()[0]; const Value q2_53750 = c.fn->held_()[1]; const Value P15_53752 = c.fn->held_()[2]; const Value T5_53751 = c.fn->held_()[3];  Value k_53753 = c[0]; Value j_53754 = c[1]; 
return ({ const Value t110129 = K_53749; ({ const Value t110130[] = {made(SHAPE(461), {k_53753, Value((num(({ Value t110131 = get(q2_53750, NM(78), SITE(72955)); add(t110131, Value((num(j_53754) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P15_53752, Jmod(num(add(j_53754, Value(double(i32(num(get(q2_53750, NM(140), SITE(72956)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_53750, NM(138), SITE(72957)), get(T5_53751, NM(1470), SITE(72958))}; invoke(t110129, NM(1510), SITE(72959), t110130, uint32_t(3)); }); });
}
// chimney 16495
Value w7973(const Call& c) { (void)c;     Value P15_53969 = c[0]; Value a2_53970 = c[1]; Value h4_53971 = c[2]; Value w_53972 = c[3]; Value t110903 = c[4]; if (t110903.undef()) t110903 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_53973 = t110903; 
(void)({ const Value t110904 = P15_53969; ({ const Value t110905[] = {Value((num(a2_53970) - (num(w_53972) / 2.0))), Value(0.0), w_53972, h4_53971, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_53972) * 0.62))}; invoke(t110904, NM(284), SITE(73558), t110905, uint32_t(6)); }); });
{ double e_53974 = 0.0;
for (; (e_53974 < 3.0); (e_53974 = (e_53974 + 1.0))) {
{
double u_53975 = (0.8 + (e_53974 * 0.072)); double q2_53976 = ((num(w_53972) * (1.0 - (0.38 * u_53975))) / 2.0);
(void)({ const Value t110907 = P15_53969; ({ const Value t110908[] = {Value((num(a2_53970) - q2_53976)), Value((num(h4_53971) * u_53975)), Value((q2_53976 * 2.0)), Value((num(h4_53971) * 0.036)), bands_53973, Value(false)}; invoke(t110907, NM(112), SITE(73559), t110908, uint32_t(6)); }); });
}
} }
(void)({ const Value t110909 = P15_53969; ({ const Value t110910[] = {a2_53970, add(h4_53971, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t110909, NM(286), SITE(73560), t110910, uint32_t(6)); }); });
return undefined;
}
// smock 16884
Value w7996(const Call& c) { Globals& G = *now_; (void)c;     Value K_54215 = c[0]; Value i_54216 = c[1]; Value T5_54217 = c[2]; 
Value P15_54218 = f139(K_54215, T5_54217, made(SHAPE(1293), {Value(0.2)})); Value w_54219 = (less(({ const Value t111561 = T5_54217; ({ const Value t111562[] = {Value(1.0)}; invoke(t111561, NM(157), SITE(73944), t111562, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_54220 = ({ const Value t111563 = K_54215; ({ const Value t111564[] = {add(TX(6696), get(i_54216, NM(78), SITE(73945))), Value((num(({ const Value t111565[] = {({ const Value t111566 = get(get(K_54215, NM(150), SITE(73946)), NM(344), SITE(73947)); truthy(t111566) ? t111566 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_255, undefined, t111565, uint32_t(3)); })) * 0.09))}; invoke(t111563, NM(390), SITE(73948), t111564, uint32_t(2)); }); }); bool go4_54221 = less(get(get(K_54215, NM(150), SITE(73949)), NM(134), SITE(73950)), Value((-9.0)), 1);
(void)({ const Value t111567 = P15_54218; ({ const Value t111568[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t111567, NM(112), SITE(73951), t111568, uint32_t(5)); }); });
(void)({ const Value t111569 = P15_54218; ({ const Value t111570[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_54216, NM(136), SITE(73952))}; invoke(t111569, NM(283), SITE(73953), t111570, uint32_t(9)); }); });
(void)({ const Value t111571 = P15_54218; ({ const Value t111572[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t111571, NM(112), SITE(73954), t111572, uint32_t(5)); }); });
(void)({ const Value t111573 = P15_54218; ({ const Value t111574[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_54219}; invoke(t111573, NM(274), SITE(73955), t111574, uint32_t(2)); }); });
(void)({ const Value t111575 = P15_54218; ({ const Value t111576[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t111575, NM(279), SITE(73956), t111576, uint32_t(2)); }); });
(void)({ const Value t111577 = P15_54218; ({ const Value t111578[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t111577, NM(274), SITE(73957), t111578, uint32_t(2)); }); });
if (less(get(K_54215, NM(357), SITE(73958)), Value(0.4), 1)) {
(void)({ const Value t111579 = P15_54218; ({ const Value t111580[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t111581 = P15_54218; ({ const Value t111582[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t111581, NM(278), SITE(73959), t111582, uint32_t(1)); }); }), Value(false)}; invoke(t111579, NM(274), SITE(73960), t111580, uint32_t(3)); }); });
}
(void)({ const Value t111583 = P15_54218; ({ const Value t111584[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_54216, NM(136), SITE(73961)), Value(1.0))}; invoke(t111583, NM(283), SITE(73962), t111584, uint32_t(9)); }); });
(void)({ const Value t111585 = P15_54218; ({ const Value t111586[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_54218, NM(268), SITE(73963)), Value(0.7)}; invoke(t111585, NM(275), SITE(73964), t111586, uint32_t(3)); }); });
Value l_54222 = Value(array()); Value s2_54223 = Value(array());
{ double e_54224 = 0.0;
for (; (e_54224 < 4.0); (e_54224 = (e_54224 + 1.0))) {
{
Value q2_54225 = add((go4_54221 ? t_54220 : Value(0.6)), Value(((e_54224 * M_PI) / 2.0))); double u_54226 = std::cos(num(q2_54225)); double v_54227 = std::sin(num(q2_54225));
(void)({ const Value t111588 = l_54222; ({ const Value t111589[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_54226 * 12.0)), Value((17.0 + (v_54227 * 12.0)))})})}; invoke(t111588, NM(2), SITE(73965), t111589, uint32_t(1)); }); });
{ double k_54228 = 0.0;
for (; (k_54228 <= 6.0); (k_54228 = (k_54228 + 1.0))) {
{
double r_54229 = (2.6 + (k_54228 * 1.55));
(void)({ const Value t111591 = s2_54223; ({ const Value t111592[] = {listed({listed({Value((u_54226 * r_54229)), Value((17.0 + (v_54227 * r_54229)))}), listed({Value(((u_54226 * r_54229) - (v_54227 * 1.9))), Value(((17.0 + (v_54227 * r_54229)) + (u_54226 * 1.9)))})})}; invoke(t111591, NM(2), SITE(73966), t111592, uint32_t(1)); }); });
}
} }
(void)({ const Value t111593 = s2_54223; ({ const Value t111594[] = {listed({listed({Value(((u_54226 * 2.6) - (v_54227 * 1.9))), Value(((17.0 + (v_54227 * 2.6)) + (u_54226 * 1.9)))}), listed({Value(((u_54226 * 11.9) - (v_54227 * 1.9))), Value(((17.0 + (v_54227 * 11.9)) + (u_54226 * 1.9)))})})}; invoke(t111593, NM(2), SITE(73967), t111594, uint32_t(1)); }); });
}
} }
(void)({ const Value t111595 = P15_54218; ({ const Value t111596[] = {s2_54223, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T5_54217, NM(264), SITE(73968))))))}; invoke(t111595, NM(275), SITE(73969), t111596, uint32_t(3)); }); });
(void)({ const Value t111597 = P15_54218; ({ const Value t111598[] = {l_54222, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T5_54217, NM(264), SITE(73970))))))}; invoke(t111597, NM(275), SITE(73971), t111598, uint32_t(3)); }); });
(void)({ const Value t111599 = P15_54218; ({ const Value t111600[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t111599, NM(261), SITE(73972), t111600, uint32_t(4)); }); });
return undefined;
}
// regionAt 17572
Value w8039(const Call& c) { (void)c;     Value K_54596 = c[0]; Value i_54597 = c[1]; 
return get(({ const Value t112820 = get(K_54596, NM(149), SITE(74708)); ({ const Value t112821[] = {get(i_54597, NM(78), SITE(74709)), Value(12.0)}; invoke(t112820, NM(54), SITE(74710), t112821, uint32_t(2)); }); }), NM(403), SITE(74711));
}
// rhine 17784
Value w8066(const Call& c) { Globals& G = *now_; (void)c;     Value X_54754 = c[0]; Value z_54755 = c[1]; Value base10_54756 = c[2]; Value k_54757 = c[3]; Value sd_54758 = c[4]; Value w_54759 = c[5]; 
Value V4_54760 = get(G.LEVEL2_721, NM(2733), SITE(74941)); Value B13_54761 = ({ const Value t113283[] = {w_54759, X_54754}; call(G.far2_542, undefined, t113283, uint32_t(2)); }); Value R4_54762 = ({ const Value t113284[] = {sd_54758, add(Value(1430.0), k_54757), Value((num(X_54754) / ((num(z_54755) * 0.9) + 300.0)))}; call(G.noise_260, undefined, t113284, uint32_t(3)); }); Value q2_54763 = ({ const Value t113285[] = {sd_54758, add(Value(1440.0), k_54757), Value((num(X_54754) / ((num(z_54755) * 0.2) + 80.0)))}; call(G.noise_260, undefined, t113285, uint32_t(3)); });
if (less(z_54755, Value(62.0), 0)) {
return Value(({ double t113287 = ({ Value t113286 = add(V4_54760, Value(2.0)); Jmax(num(t113286), (num(base10_54756) - 6.5)); }); (t113287 + (0.5 * num(q2_54763))); }));
}
if (less(z_54755, Value(80.0), 0)) {
return ({ Value t113288 = add(V4_54760, Value(2.0)); add(t113288, Value((0.5 * num(q2_54763)))); });
}
if ((less(z_54755, Value(262.0), 0) && less(z_54755, B13_54761, 0))) {
return Value((num(V4_54760) - 4.0));
}
if (less(z_54755, Value(400.0), 0)) {
return ({ Value t113289 = add(V4_54760, Value(4.0)); add(t113289, Value((1.5 * num(q2_54763)))); });
}
if (less(z_54755, Value(700.0), 0)) {
return ({ Value t113290 = add(V4_54760, Value(9.0)); add(t113290, Value((2.0 * num(q2_54763)))); });
}
Value hill2_54764 = ({ const Value t113291[] = {sd_54758, Value(1462.0), Value((num(X_54754) / 1500.0))}; call(G.noise_260, undefined, t113291, uint32_t(3)); });
if (less(z_54755, Value(1200.0), 0)) {
return ({ Value t113293 = ({ Value t113292 = add(V4_54760, Value(118.0)); add(t113292, Value((46.0 * num(add(R4_54762, Value((num(hill2_54764) * 0.6))))))); }); add(t113293, Value((14.0 * num(q2_54763)))); });
}
if (less(z_54755, Value(2400.0), 0)) {
return ({ Value t113295 = ({ Value t113294 = add(V4_54760, Value(206.0)); add(t113294, Value((34.0 * num(R4_54762)))); }); add(t113295, Value((9.0 * num(q2_54763)))); });
}
return ({ Value t113297 = ({ Value t113296 = add(V4_54760, Value(300.0)); add(t113296, Value((40.0 * num(R4_54762)))); }); add(t113297, Value((9.0 * num(q2_54763)))); });
}
// panes 18143
Value w8112(const Call& c) { (void)c;     Value c2_55046 = c[0]; Value walls2_55047 = c[1]; Value X_55048 = c[2]; Value Y_55049 = c[3]; Value m3_55050 = c[4]; Value dim15_55051 = c[5]; Value t113892 = c[6]; if (t113892.undef()) t113892 = Value(true); Value barns_55052 = t113892; 
Value pane9_55053 = Value(array()); Value gate3_55054 = Value(array());
(void)({ const Value t113893 = walls2_55047; ({ const Value t113894[] = {Value(function(w8113, "", 2, {barns_55052, gate3_55054, pane9_55053}, 2))}; invoke(t113893, NM(21), SITE(75337), t113894, uint32_t(1)); }); });
for (Walk t113895(listed({listed({pane9_55053, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_55054, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t113895.next();) { const Value t113896 = listOf(t113895.now()); Value l_55066 = element(t113896, 0.0); Value q2_55067 = element(t113896, 1.0);
{
(void)({ const Value t113897 = c2_55046; invoke(t113897, NM(179), SITE(75338), nullptr, uint32_t(0)); });
for (Walk t113898(l_55066); t113898.next();) { const Value t113899 = listOf(t113898.now()); Value a2_55068 = element(t113899, 0.0); Value b_55069 = element(t113899, 1.0); Value w_55070 = element(t113899, 2.0); Value H6_55071 = element(t113899, 3.0);
(void)({ const Value t113900 = c2_55046; ({ const Value t113901[] = {({ const Value t113902[] = {a2_55068}; call(X_55048, undefined, t113902, uint32_t(1)); }), ({ const Value t113903[] = {add(b_55069, H6_55071)}; call(Y_55049, undefined, t113903, uint32_t(1)); }), Value((num(w_55070) * num(m3_55050))), Value((num(H6_55071) * num(m3_55050)))}; invoke(t113900, NM(244), SITE(75339), t113901, uint32_t(4)); }); });
}
(void)({ const Value t113905 = ({ const Value t113904[] = {q2_55067}; call(dim15_55051, undefined, t113904, uint32_t(1)); }); set(c2_55046, NM(27), t113905, SITE(75340)); t113905; });
(void)({ const Value t113906 = c2_55046; invoke(t113906, NM(181), SITE(75341), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 18550
Value w8127(const Call& c) { (void)c;   const Value h4_55117 = c.fn->held_()[0];   
return h4_55117;
}
// r 18568
Value w8129(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_55125 = c.fn->held_()[0];  Value n3_55128 = c[0]; 
return ({ const Value t114069[] = {Value(double(i32((num(h4_55125) * 999.0)) | i32(0.0))), n3_55128}; call(G.hash_259, undefined, t114069, uint32_t(2)); });
}
// function 18630
Value w8139(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55168 = c.fn->held_()[0];  Value K_55169 = c[0]; Value i_55170 = c[1]; Value T5_55171 = c[2]; 
if (less(({ const Value t114141[] = {K_55169, i_55170}; call(G.inPit_766, undefined, t114141, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t114142 = G.sights3_714; const Value t114143 = element(t114142, k_55168); ({ const Value t114144[] = {K_55169, i_55170, T5_55171}; call(t114143, t114142, t114144, uint32_t(3)); }); });
} else {
(void)({ const Value t114145 = G.sights3_714; ({ Arr* t114146 = array(2); t114146->push(K_55169); spread(t114146, ({ const Value t114147[] = {K_55169, i_55170, T5_55171, Value((104.0 + (40.0 * num(({ const Value t114148 = T5_55171; ({ const Value t114149[] = {Value(40.0)}; invoke(t114148, NM(157), SITE(75516), t114149, uint32_t(1)); }); })))))}; call(G.move_764, undefined, t114147, uint32_t(4)); })); const Value t114146r = invoke(t114145, NM(2740), SITE(75517), t114146->a, uint32_t(t114146->n)); keep(t114146); t114146r; }); });
}
return undefined;
}
// species 19004
Value w8161(const Call& c) { (void)c;     Value r_55196 = c[0]; 
return (less(r_55196, Value(0.55), 0) ? listed({TX(121), Value(8.0), Value(16.0)}) : (less(r_55196, Value(0.85), 0) ? listed({TX(6699), Value(7.0), Value(13.0)}) : listed({TX(97), Value(0.8), Value(2.4)})));
}
// function 22809
Value w8377(const Call& c) { (void)c;     Value a2_56137 = c[0]; Value b_56138 = c[1]; 
return Value(({ Value t116362 = get(a2_56137, NM(78), SITE(76878)); (num(t116362) - num(get(b_56138, NM(78), SITE(76879)))); }));
}
// send 23309
Value w8412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_56230 = c[0]; Value s2_56231 = c[1]; Value v_56232 = c[2]; Value here3_56233 = c[3]; Value st4_56234 = c[4]; 
Value T5_56235 = get(self, NM(561), SITE(77138)); Value Q5_56236 = get(T5_56235, NM(561), SITE(77139)); Value q2_56237 = element(Q5_56236, k_56230); Value S37_56238 = (equal(k_56230, TX(397)) ? ({ Obj* t116609 = object(2); copyInto(t116609, get(Q5_56236, NM(2795), SITE(77140))); copyInto(t116609, q2_56237); Value{t116609}; }) : q2_56237); Value e_56239 = ({ const Value t116610 = self; ({ const Value t116611[] = {S37_56238}; invoke(t116610, NM(970), SITE(77141), t116611, uint32_t(1)); }); }); Value k0_56240 = element(e_56239, 0.0); double cap4_56241 = ((num(element(element(G.CAN_947, k0_56240), 1.0)) / 3.6) * 0.97); Value name_56242 = element(G.KIND6_988, k_56230); bool law_56243 = !equal(name_56242, TX(6806)); double lim9_56244 = (num(get(here3_56233, NM(496), SITE(77142))) / 3.6); Value moto2_56245 = get(T5_56235, NM(1111), SITE(77143));
Box* over22_56246 = box((law_56243 ? ({ const Value t116612[] = {Value((1.0 + (0.08 * num(({ const Value t116613 = self; invoke(t116613, NM(1305), SITE(77144), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q5_56236, NM(510), SITE(77145)), 2.0)}; call(G.clamp4_255, undefined, t116612, uint32_t(3)); }) : ({ const Value t116614 = self; ({ Arr* t116615 = array(1); spread(t116615, get(S37_56238, NM(510), SITE(77146))); const Value t116615r = invoke(t116614, NM(457), SITE(77147), t116615->a, uint32_t(t116615->n)); keep(t116615); t116615r; }); }))); Box* free4_56247 = box(Value(Jmin(cap4_56241, (num(({ const Value t116616 = self; ({ Arr* t116617 = array(1); spread(t116617, get(S37_56238, NM(1432), SITE(77148))); const Value t116617r = invoke(t116616, NM(457), SITE(77149), t116617->a, uint32_t(t116617->n)); keep(t116617); t116617r; }); })) / 3.6))));
if (equal(name_56242, TX(6807))) {
(void)(free4_56247->v = Value(Jmin(cap4_56241, ({ Value t116620 = free4_56247->v; Jmax(num(t116620), (cap4_56241 * num(({ const Value t116618 = self; ({ const Value t116619[] = {Value(0.8), Value(0.985)}; invoke(t116618, NM(457), SITE(77150), t116619, uint32_t(2)); }); })))); }))));
}
double wild3_56248 = (law_56243 ? 1.12 : 1.5);
double W9_56250 = f8413(moto2_56245, free4_56247, T5_56235, here3_56233, wild3_56248, lim9_56244, over22_56246, cap4_56241);
bool ours3_56251 = less(({ const Value t116621 = self; invoke(t116621, NM(1305), SITE(77151), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_56251 && (std::fabs((W9_56250 - num(v_56232))) < 3.5))) {
{
if (!truthy(lim9_56244)) {
(void)(free4_56247->v = Value(Jmin(cap4_56241, num(add(v_56232, Value(6.0))))));
} else {
if (law_56243) {
(void)(over22_56246->v = Value(({ Value t116622 = element(get(Q5_56236, NM(510), SITE(77152)), 2.0); Jmin(num(t116622), (num(add(v_56232, Value(3.0))) / lim9_56244)); })));
} else {
(void)(over22_56246->v = Value(({ Value t116623 = add(element(get(S37_56238, NM(510), SITE(77153)), 1.0), Value(0.1)); Jmin(num(t116623), (num(add(v_56232, Value(5.0))) / lim9_56244)); })));
}
}
(void)(W9_56250 = f8413(moto2_56245, free4_56247, T5_56235, here3_56233, wild3_56248, lim9_56244, over22_56246, cap4_56241));
}
}
Value ahead3_56252 = add(add(get(T5_56235, NM(362), SITE(77154)), Value(2.0)), Value((std::fabs(num(v_56232)) * 2.5))); Value at15_56253 = (!ours3_56251 ? add(add(s2_56231, ahead3_56252), Value(40.0)) : (({ double t116625 = W9_56250; less(Value(t116625), add(v_56232, Value(1.2)), 1); }) ? Value((num(s2_56231) - num(({ const Value t116624[] = {Value(((W9_56250 - num(v_56232)) * 9.0)), add(Value(180.0), v_56232), Value(700.0)}; call(G.clamp4_255, undefined, t116624, uint32_t(3)); })))) : add(s2_56231, ahead3_56252)));
if ((less(at15_56253, s2_56231, 0) && ((num(v_56232) - W9_56250) > (-1.2)))) {
return Value(false);
}
Value o_56254 = ({ const Value t116626 = T5_56235; ({ const Value t116627[] = {at15_56253, Value((ours3_56251 ? 1.0 : (-1.0))), ({ const Value t116628 = get(T5_56235, NM(4), SITE(77155)); ({ const Value t116629[] = {at15_56253, Value(0.0)}; invoke(t116628, NM(54), SITE(77156), t116629, uint32_t(2)); }); }), Value(0.0), get(st4_56234, NM(1429), SITE(77157)), listed({k0_56240, Value(1.0), Value(1.0)}), Value(function(w8414, "", 1, {k0_56240, e_56239, S37_56238, name_56242, Value(reinterpret_cast<uint64_t>(over22_56246), 0), Value(reinterpret_cast<uint64_t>(free4_56247), 0), Value(cap4_56241), Value(wild3_56248), moto2_56245, Value(law_56243), self}, 2))}; invoke(t116626, NM(240), SITE(77158), t116627, uint32_t(7)); }); });
if (!truthy(o_56254)) {
return Value(false);
}
if ((std::fabs((num(get(o_56254, NM(78), SITE(77159))) - num(s2_56231))) < 100.0)) {
{
(void)({ const Value t116630 = get(T5_56235, NM(203), SITE(77160)); invoke(t116630, NM(222), SITE(77161), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t116631 = get(self, NM(1888), SITE(77162)); const Value t116632 = name_56242; const Value t116633 = element(t116631, t116632); const double t116634 = (num(t116633) + 1.0); put(t116631, t116632, Value(t116634)); t116634; });
return Value(true);
}
// horn 23924
Value w8477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_56582 = c[0]; Value E2_56583 = c[1]; Value tm_56584 = c[2]; Value st4_56585 = c[3]; 
Value T5_56586 = get(self, NM(561), SITE(78136));
if (truthy(({ const bool t117538 = (equal(E2_56583, T5_56586) || !equal(M7_56582, T5_56586)); t117538 ? Value(t117538) : get(st4_56585, NM(892), SITE(78137)); }))) {
return undefined;
}
Value e_56587 = ({ const Value t117539 = get(self, NM(2408), SITE(78138)); ({ const Value t117540[] = {E2_56583}; invoke(t117539, NM(196), SITE(78139), t117540, uint32_t(1)); }); });
if (!truthy(e_56587)) {
(void)({ const Value t117541 = get(self, NM(2408), SITE(78140)); ({ const Value t117542[] = {E2_56583, (e_56587 = made(SHAPE(1390), {get(T5_56586, NM(153), SITE(78141)), Value(0.0)}))}; invoke(t117541, NM(199), SITE(78142), t117542, uint32_t(2)); }); });
}
if (((less(tm_56584, Value(1.55), 0) && !truthy(get(e_56587, NM(2115), SITE(78143)))) && less(get(T5_56586, NM(964), SITE(78144)), Value(0.3), 1))) {
{
(void)({ const double t117543 = 1.0; set(e_56587, NM(2115), Value(t117543), SITE(78145)); t117543; });
bool sc_56588 = equal(({ Value t117545; t117545 = ({ const Value t117546 = get(self, NM(1184), SITE(78146)); if (t117546.none()) goto L117544; get(t117546, NM(142), SITE(78147)); }); L117544: t117545; }), E2_56583);
if (((sc_56588 || less(({ const Value t117547 = self; invoke(t117547, NM(1305), SITE(78148), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t117549 = get(T5_56586, NM(153), SITE(78149)); less(t117549, ({ const Value t117548 = get(self, NM(2444), SITE(78150)); truthy(t117548) ? t117548 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t117550 = get(T5_56586, NM(1366), SITE(78151)); ({ const Value t117551[] = {E2_56583, ({ const Value t117552 = get(T5_56586, NM(1366), SITE(78152)); ({ const Value t117553[] = {Value((sc_56588 ? 2.0 : 1.0))}; invoke(t117552, NM(1357), SITE(78153), t117553, uint32_t(1)); }); }), TX(5073)}; invoke(t117550, NM(2750), SITE(78154), t117551, uint32_t(3)); }); });
(void)({ const Value t117554 = add(get(T5_56586, NM(153), SITE(78155)), Value(2.0)); set(self, NM(2444), t117554, SITE(78156)); t117554; });
if (less(({ const Value t117555 = self; invoke(t117555, NM(1305), SITE(78157), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t117556 = get(get(T5_56586, NM(1366), SITE(78158)), NM(2023), SITE(78159)); ({ const Value t117557[] = {made(SHAPE(1370), {E2_56583, Value((Jmax(0.2, num(tm_56584)) + 0.45)), Value(function(w8478, "do", 1, {T5_56586}, 2))})}; invoke(t117556, NM(2), SITE(78160), t117557, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// lag 24360
Value w8515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56768 = c[0]; Value dz_56769 = c[1]; Value a2_56770 = c[2]; 
double u_56771 = (({ Value t118003 = ({ const Value t118002 = get(o_56768, NM(556), SITE(78620)); truthy(t118002) ? t118002 : Value(0.0); }); (num(t118003) * num(get(o_56768, NM(144), SITE(78621)))); }) * Jsign(num(dz_56769)));
return Value(((u_56771 < (-0.05)) ? (((-2.0) * u_56771) / num(a2_56770)) : 0.0));
}
// headon 24465
Value w8526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56850 = c[0]; Value z_56851 = c[1]; Value mid5_56852 = c[2]; 
Value T5_56853 = get(self, NM(561), SITE(78731));
if ((!equal(get(self, NM(321), SITE(78732)), o_56850) || ({ Value t118131 = add(z_56851, ({ const Value t118130[] = {o_56850}; call(G.halfOf_1016, undefined, t118130, uint32_t(1)); })); less(t118131, add(mid5_56852, Value(0.25)), 0); }))) {
return Value(false);
}
Value back5_56854 = add(({ double t118141 = Jmin(12.0, ({ double t118136 = Jmax(0.0, ({ double t118134 = ({ Value t118132 = get(o_56850, NM(78), SITE(78733)); (num(t118132) - num(get(T5_56853, NM(78), SITE(78734)))); }); (t118134 + (num(({ Value t118133 = get(o_56850, NM(59), SITE(78735)); add(t118133, get(T5_56853, NM(59), SITE(78736))); })) / 2.0)); })); (t118136 / Jmax(1.0, ({ Value t118135 = get(T5_56853, NM(187), SITE(78737)); (num(t118135) - num(get(o_56850, NM(187), SITE(78738)))); }))); })); add(Value(t118141), ({ const Value t118137 = self; ({ const Value t118138[] = {o_56850, Value((num(z_56851) - num(({ const Value t118139 = self; ({ const Value t118140[] = {o_56850}; invoke(t118139, NM(138), SITE(78739), t118140, uint32_t(1)); }); }))))}; invoke(t118137, NM(2591), SITE(78740), t118138, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t118142 = get(T5_56853, NM(203), SITE(78741)); ({ const Value t118143[] = {Value(function(w8527, "", 1, {o_56850, back5_56854}, 2))}; invoke(t118142, NM(56), SITE(78742), t118143, uint32_t(1)); }); });
}
// step 25350
Value w8602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57322 = c[0]; Value dt_57323 = c[1]; Value lead_57324 = c[2]; Value who4_57325 = c[3]; Value want_57326 = c[4]; 
Value T5_57327 = get(self, NM(561), SITE(80109));
Value c2_57328 = get(o_57322, NM(15), SITE(80110));
if (truthy(c2_57328)) {
{
Value e_57329 = ({ const Value t119431 = self; ({ const Value t119432[] = {c2_57328, get(o_57322, NM(144), SITE(80111))}; invoke(t119431, NM(1307), SITE(80112), t119432, uint32_t(2)); }); });
if (truthy(({ const Value t119442 = ({ const Value t119440 = ({ const Value t119438 = ({ const bool t119437 = !truthy(({ const Value t119433 = get(T5_57327, NM(203), SITE(80113)); ({ const Value t119434[] = {c2_57328}; invoke(t119433, NM(305), SITE(80114), t119434, uint32_t(1)); }); })); t119437 ? Value(t119437) : ({ const Value t119435 = self; ({ const Value t119436[] = {o_57322, e_57329, Value((2.5 + (num(get(e_57329, NM(187), SITE(80115))) * 0.4)))}; invoke(t119435, NM(2828), SITE(80116), t119436, uint32_t(3)); }); }); }); truthy(t119438) ? t119438 : Value((less(get(get(o_57322, NM(595), SITE(80117)), NM(145), SITE(80118)), Value(1.5), 1) && less(get(o_57322, NM(144), SITE(80119)), Value(0.0), 1))); }); truthy(t119440) ? t119440 : Value(({ Value t119439 = get(o_57322, NM(2801), SITE(80120)); !equal(t119439, ({ 0.0; undefined; })); })); }); truthy(t119442) ? t119442 : Value(({ Value t119441 = get(T5_57327, NM(153), SITE(80121)); less(t119441, get(o_57322, NM(1002), SITE(80122)), 1); })); }))) {
(void)(c2_57328 = null);
} else {
if (truthy(({ const Value t119443 = self; ({ const Value t119444[] = {o_57322, c2_57328}; invoke(t119443, NM(2047), SITE(80123), t119444, uint32_t(2)); }); }))) {
{
(void)(c2_57328 = null);
(void)({ const Value t119445 = add(get(T5_57327, NM(153), SITE(80124)), Value(1.0)); set(o_57322, NM(2860), t119445, SITE(80125)); t119445; });
({ const Value t119446 = get(self, NM(1888), SITE(80126)); const Value t119448 = get(t119446, NM(2007), SITE(80127)); const double t119449 = (num(t119448) + 1.0); set(t119446, NM(2007), Value(t119449), SITE(80128)); t119449; });
}
}
}
if (!truthy(c2_57328)) {
{
(void)({ const Value t119450 = ({ 0.0; undefined; }); set(o_57322, NM(15), t119450, SITE(80129)); t119450; });
return null;
}
}
return ({ const Value t119453 = ({ const Value t119451 = self; ({ const Value t119452[] = {o_57322, c2_57328}; invoke(t119451, NM(114), SITE(80130), t119452, uint32_t(2)); }); }); set(o_57322, NM(2385), t119453, SITE(80131)); t119453; });
}
}
if (truthy(({ const Value t119468 = ({ const Value t119466 = ({ const Value t119465 = ({ const Value t119463 = ({ const Value t119462 = ({ const Value t119460 = ({ const Value t119458 = ({ const bool t119457 = ((((!truthy(who4_57325) || equal(who4_57325, T5_57327)) || !truthy(({ const Value t119454[] = {who4_57325}; call(G.slow_1035, undefined, t119454, uint32_t(1)); }))) || ({ Value t119455 = get(who4_57325, NM(144), SITE(80132)); !equal(t119455, get(o_57322, NM(144), SITE(80133))); })) || less(lead_57324, Value((9.0 + (num(get(o_57322, NM(187), SITE(80134))) * 2.0))), 1)); t119457 ? Value(t119457) : ({ const Value t119456[] = {o_57322}; call(G.slow_1035, undefined, t119456, uint32_t(1)); }); }); truthy(t119458) ? t119458 : get(o_57322, NM(548), SITE(80135)); }); truthy(t119460) ? t119460 : Value(({ Value t119459 = get(o_57322, NM(2070), SITE(80136)); !equal(t119459, ({ 0.0; undefined; })); })); }); truthy(t119462) ? t119462 : Value(({ Value t119461 = get(o_57322, NM(2801), SITE(80137)); !equal(t119461, ({ 0.0; undefined; })); })); }); truthy(t119463) ? t119463 : get(o_57322, NM(968), SITE(80138)); }); truthy(t119465) ? t119465 : Value(({ Value t119464 = get(o_57322, NM(2534), SITE(80139)); !equal(t119464, ({ 0.0; undefined; })); })); }); truthy(t119466) ? t119466 : Value(less(get(o_57322, NM(2306), SITE(80140)), Value(0.0), 1)); }); truthy(t119468) ? t119468 : Value(({ Value t119467 = get(o_57322, NM(2860), SITE(80141)); less(t119467, get(T5_57327, NM(153), SITE(80142)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t119469 = self; ({ const Value t119470[] = {o_57322, who4_57325, lead_57324, Value(({ double t119477 = (truthy(get(o_57322, NM(634), SITE(80143))) ? 0.9 : 1.6); Jmin(t119477, (0.8 * ({ Value t119476 = ({ const Value t119471[] = {o_57322}; call(G.drive_958, undefined, t119471, uint32_t(1)); }); (num(t119476) - ({ double t119475 = ({ double t119474 = G.G4_1034; (t119474 * num(get(({ const Value t119472 = get(T5_57327, NM(110), SITE(80144)); ({ const Value t119473[] = {get(o_57322, NM(78), SITE(80145))}; invoke(t119472, NM(54), SITE(80146), t119473, uint32_t(1)); }); }), NM(417), SITE(80147)))); }); (t119475 * num(get(o_57322, NM(144), SITE(80148)))); })); }))); })), want_57326}; invoke(t119469, NM(1632), SITE(80149), t119470, uint32_t(5)); }); }))) {
{
(void)({ const Value t119478 = add(get(T5_57327, NM(153), SITE(80150)), Value(0.3)); set(o_57322, NM(2860), t119478, SITE(80151)); t119478; });
return null;
}
}
(void)({ const Value t119479 = who4_57325; set(o_57322, NM(15), t119479, SITE(80152)); t119479; });
(void)({ const Value t119480 = add(get(T5_57327, NM(153), SITE(80153)), Value(25.0)); set(o_57322, NM(1002), t119480, SITE(80154)); t119480; });
({ const Value t119481 = get(self, NM(1888), SITE(80155)); const Value t119483 = get(t119481, NM(2858), SITE(80156)); const double t119484 = (num(t119483) + 1.0); set(t119481, NM(2858), Value(t119484), SITE(80157)); t119484; });
return ({ const Value t119487 = ({ const Value t119485 = self; ({ const Value t119486[] = {o_57322, who4_57325}; invoke(t119485, NM(114), SITE(80158), t119486, uint32_t(2)); }); }); set(o_57322, NM(2385), t119487, SITE(80159)); t119487; });
}
// broad 25666
Value w8634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57460 = c[0]; 
return Value((num(({ Value t119946 = add(({ const Value t119940[] = {o_57460}; call(G.halfOf_1016, undefined, t119940, uint32_t(1)); }), Value(0.05)); add(t119946, Value(({ double t119945 = (num(get(o_57460, NM(59), SITE(80598))) / 2.0); (t119945 * std::fabs(std::sin(num(({ const Value t119944 = ({ Value t119942; t119942 = ({ const Value t119943 = get(o_57460, NM(652), SITE(80599)); if (t119943.none()) goto L119941; get(t119943, NM(646), SITE(80600)); }); L119941: t119942; }); truthy(t119944) ? t119944 : Value(0.0); }))))); }))); })) / 3.7));
}
// mix4 26914
Value w8679(const Call& c) { (void)c;     Value a2_57864 = c[0]; Value b_57865 = c[1]; Value u_57866 = c[2]; 
return add(a2_57864, Value(((num(b_57865) - num(a2_57864)) * num(u_57866))));
}
// drink 26940
Value w8695(const Call& c) { Globals& G = *now_; (void)c;     Value t_57891 = c[0]; 
Value u_57892 = ({ const Value t121500[] = {t_57891, Value(5.0), Value(1.4)}; call(G.tog_1076, undefined, t121500, uint32_t(3)); });
return made(SHAPE(1425), {({ const Value t121501[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_57892}; call(G.mid2_1077, undefined, t121501, uint32_t(3)); }), G.E_1079, Value(((-0.35) * num(u_57892)))});
}
// doze 27003
Value w8718(const Call& c) { Globals& G = *now_; (void)c;     Value t_57928 = c[0]; 
return made(SHAPE(1432), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t121557[] = {Value((num(t_57928) * 1.3))}; call(G.sin2_1065, undefined, t121557, uint32_t(1)); })))))});
}
// lie 27006
Value w8721(const Call& c) { Globals& G = *now_; (void)c;     Value t_57931 = c[0]; 
return made(SHAPE(1434), {Value(0.14), Value(((-num(G.PI3_1070)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t121560[] = {Value((num(t_57931) * 1.1))}; call(G.sin2_1065, undefined, t121560, uint32_t(1)); }))))});
}
// cuffed 27056
Value w8747(const Call& c) { Globals& G = *now_; (void)c;     Value t_57965 = c[0]; 
return made(SHAPE(1445), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t121631[] = {t_57965}; call(G.sin2_1065, undefined, t121631, uint32_t(1)); })))))});
}
// sweep 27072
Value w8760(const Call& c) { Globals& G = *now_; (void)c;     Value t_57975 = c[0]; 
return made(SHAPE(1436), {listed({Value((0.3 + (0.08 * num(({ const Value t121644[] = {Value((num(t_57975) * 3.0))}; call(G.sin2_1065, undefined, t121644, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t121645[] = {Value((num(t_57975) * 3.0))}; call(G.sin2_1065, undefined, t121645, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// still4 28104
Value w8819(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58072 = c[0]; Value key7_58073 = c[1]; Value box10_58074 = c[2]; Value paint4_58075 = c[3]; 
if ((!G.DOM3_1097 || !truthy(get(c2_58072, NM(245), SITE(82542))))) {
return ({ const Value t121802[] = {c2_58072}; call(paint4_58075, undefined, t121802, uint32_t(1)); });
}
Value q2_58076 = ({ const Value t121803 = c2_58072; invoke(t121803, NM(245), SITE(82543), nullptr, uint32_t(0)); });
if (!truthy(q2_58076)) {
return ({ const Value t121804[] = {c2_58072}; call(paint4_58075, undefined, t121804, uint32_t(1)); });
}
Value s2_58077 = ({ const Value t121805[] = {get(q2_58076, NM(159), SITE(82544)), get(q2_58076, NM(247), SITE(82545))}; call(G.hypot3_1094, undefined, t121805, uint32_t(2)); });
if (!less(s2_58077, Value(0.0), 1)) {
return ({ const Value t121806[] = {c2_58072}; call(paint4_58075, undefined, t121806, uint32_t(1)); });
}
double z_58078 = Jpow(1.09, std::ceil((std::log((num(s2_58077) * 1.08)) / std::log(1.09)))); double w_58079 = std::ceil((({ Value t121807 = element(box10_58074, 2.0); (num(t121807) - num(element(box10_58074, 0.0))); }) * z_58078)); double h4_58080 = std::ceil((({ Value t121808 = element(box10_58074, 3.0); (num(t121808) - num(element(box10_58074, 1.0))); }) * z_58078));
if (((((w_58079 * h4_58080) > 900000.0) || (w_58079 < 8.0)) || (h4_58080 < 8.0))) {
return ({ const Value t121809[] = {c2_58072}; call(paint4_58075, undefined, t121809, uint32_t(1)); });
}
(void)(key7_58073 = ({ Value t121810 = key7_58073; add(t121810, add(TX(583), Value(w_58079))); }));
Value p_58081 = ({ const Value t121811 = G.KEPT3_1104; ({ const Value t121812[] = {key7_58073}; invoke(t121811, NM(196), SITE(82546), t121812, uint32_t(1)); }); });
if (!truthy(p_58081)) {
{
Value n3_58082 = add(({ const Value t121815 = ({ const Value t121813 = G.ASKED_1105; ({ const Value t121814[] = {key7_58073}; invoke(t121813, NM(196), SITE(82547), t121814, uint32_t(1)); }); }); truthy(t121815) ? t121815 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_1105, NM(197), SITE(82548)), Value(400.0), 1)) {
(void)({ const Value t121816 = G.ASKED_1105; invoke(t121816, NM(198), SITE(82549), nullptr, uint32_t(0)); });
}
(void)({ const Value t121817 = G.ASKED_1105; ({ const Value t121818[] = {key7_58073, n3_58082}; invoke(t121817, NM(199), SITE(82550), t121818, uint32_t(2)); }); });
if (less(n3_58082, Value(4.0), 0)) {
return ({ const Value t121819[] = {c2_58072}; call(paint4_58075, undefined, t121819, uint32_t(1)); });
}
(void)({ const Value t121820 = G.ASKED_1105; ({ const Value t121821[] = {key7_58073}; invoke(t121820, NM(527), SITE(82551), t121821, uint32_t(1)); }); });
(void)(p_58081 = ({ const Value t121822 = global(NM(5), SITE(82552)); ({ const Value t121823[] = {TX(19)}; invoke(t121822, NM(41), SITE(82553), t121823, uint32_t(1)); }); }));
(void)({ const double t121824 = w_58079; set(p_58081, NM(29), Value(t121824), SITE(82554)); t121824; });
(void)({ const double t121825 = h4_58080; set(p_58081, NM(42), Value(t121825), SITE(82555)); t121825; });
Value g_58083 = ({ const Value t121826 = p_58081; ({ const Value t121827[] = {TX(20)}; invoke(t121826, NM(43), SITE(82556), t121827, uint32_t(1)); }); });
(void)({ const Value t121828 = g_58083; ({ const Value t121829[] = {Value(z_58078), Value(0.0), Value(0.0), Value((-z_58078)), Value(((-num(element(box10_58074, 0.0))) * z_58078)), Value((num(element(box10_58074, 3.0)) * z_58078))}; invoke(t121828, NM(567), SITE(82557), t121829, uint32_t(6)); }); });
(void)({ const Value t121831 = ({ const Value t121830 = TX(91); set(g_58083, NM(177), t121830, SITE(82558)); t121830; }); set(g_58083, NM(176), t121831, SITE(82559)); t121831; });
(void)({ const Value t121832[] = {g_58083}; call(paint4_58075, undefined, t121832, uint32_t(1)); });
(void)(G.area3_1106 = (G.area3_1106 + (w_58079 * h4_58080)));
for (Walk t121833(G.KEPT3_1104); t121833.next();) { const Value t121834 = listOf(t121833.now()); Value k_58084 = element(t121834, 0.0); Value v_58085 = element(t121834, 1.0);
{
if (((G.area3_1106 < 5000000.0) && less(get(G.KEPT3_1104, NM(197), SITE(82560)), Value(90.0), 0))) {
break;
}
(void)({ const Value t121835 = G.KEPT3_1104; ({ const Value t121836[] = {k_58084}; invoke(t121835, NM(527), SITE(82561), t121836, uint32_t(1)); }); });
(void)(G.area3_1106 = ({ double t121838 = G.area3_1106; (t121838 - ({ Value t121837 = get(v_58085, NM(29), SITE(82562)); (num(t121837) * num(get(v_58085, NM(42), SITE(82563)))); })); }));
}
}
}
} else {
(void)({ const Value t121839 = G.KEPT3_1104; ({ const Value t121840[] = {key7_58073}; invoke(t121839, NM(527), SITE(82564), t121840, uint32_t(1)); }); });
}
(void)({ const Value t121841 = G.KEPT3_1104; ({ const Value t121842[] = {key7_58073, p_58081}; invoke(t121841, NM(199), SITE(82565), t121842, uint32_t(2)); }); });
(void)({ const Value t121843 = c2_58072; invoke(t121843, NM(35), SITE(82566), nullptr, uint32_t(0)); });
(void)({ const Value t121844 = c2_58072; ({ const Value t121845[] = {Value(1.0), Value((-1.0))}; invoke(t121844, NM(175), SITE(82567), t121845, uint32_t(2)); }); });
(void)({ const Value t121846 = c2_58072; ({ const Value t121847[] = {p_58081, element(box10_58074, 0.0), Value((-num(element(box10_58074, 3.0)))), Value((w_58079 / z_58078)), Value((h4_58080 / z_58078))}; invoke(t121846, NM(47), SITE(82568), t121847, uint32_t(5)); }); });
(void)({ const Value t121848 = c2_58072; invoke(t121848, NM(40), SITE(82569), nullptr, uint32_t(0)); });
return undefined;
}
// runs 31281
Value w8894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_58414 = c[0]; Value b_58415 = c[1]; Value side7_58416 = c[2]; 
Value w_58417 = get(self, NM(4), SITE(82874)); Value cut3_58418 = Value(array()); Value cap4_58419 = Value(function(w8895, "cap4", 2, {side7_58416, self}, 2));
for (Walk t122369(({ const Value t122371 = self; ({ const Value t122372[] = {a2_58414, b_58415, side7_58416}; invoke(t122371, NM(1107), SITE(82875), t122372, uint32_t(3)); }); })); t122369.next();) { const Value t122370 = listOf(t122369.now()); Value x02_58422 = element(t122370, 0.0); Value x12_58423 = element(t122370, 1.0);
{ Value x_58424 = x02_58422;
for (; less(x_58424, x12_58423, 0); ) {
{
Value R4_58425 = ({ Value t122376 = get(get(w_58417, NM(79), SITE(82876)), NM(418), SITE(82877)); element(t122376, get(({ const Value t122374 = w_58417; ({ const Value t122375[] = {add(x_58424, Value(10.0))}; invoke(t122374, NM(117), SITE(82878), t122375, uint32_t(1)); }); }), NM(119), SITE(82879))); }); Value e_58426 = (truthy(get(R4_58425, NM(458), SITE(82880))) ? Value(Jmin(num(x12_58423), ((std::floor((num(add(x_58424, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_58423); Value k_58427 = (truthy(get(R4_58425, NM(458), SITE(82882))) ? ({ const Value t122377[] = {get(w_58417, NM(136), SITE(82881)), Value(646.0), Value(std::floor((num(add(x_58424, Value(10.0))) / 2600.0)))}; call(G.hash_259, undefined, t122377, uint32_t(3)); }) : Value(0.0)); Value A3_58428 = x_58424; Value B13_58429 = e_58426; Value l_58430 = ({ const bool t122379 = equal(x_58424, x02_58422); !t122379 ? Value(t122379) : ({ const Value t122378[] = {x_58424, Value((-6.0))}; call(cap4_58419, undefined, t122378, uint32_t(2)); }); }); Value r_58431 = ({ const bool t122381 = equal(e_58426, x12_58423); !t122381 ? Value(t122381) : ({ const Value t122380[] = {e_58426, Value(6.0)}; call(cap4_58419, undefined, t122380, uint32_t(2)); }); });
(void)({ const Value t122382 = cut3_58418; ({ const Value t122383[] = {made(SHAPE(1468), {A3_58428, B13_58429, Value((less(k_58427, Value(0.4), 0) ? 0.0 : (less(k_58427, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w8896, "up", 1, {l_58430, A3_58428, r_58431, B13_58429}, 2))})}; invoke(t122382, NM(2), SITE(82883), t122383, uint32_t(1)); }); });
(void)(x_58424 = e_58426);
}
} }
}
return cut3_58418;
}
// verge_ 31399
Value w8918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58521 = c[0]; Value side7_58522 = c[1]; 
Value v_58523 = ({ const Value t122614 = self; ({ const Value t122615[] = {s2_58521, side7_58522}; invoke(t122614, NM(2893), SITE(83044), t122615, uint32_t(2)); }); });
if (truthy(({ const Value t122616 = get(get(self, NM(4), SITE(83045)), NM(122), SITE(83046)); truthy(t122616) ? t122616 : Value(less(v_58523, Value(0.2), 2)); }))) {
return v_58523;
}
Value r_58524 = ({ const Value t122617 = self; ({ const Value t122618[] = {Value((num(s2_58521) - 5.0)), add(s2_58521, Value(5.0)), side7_58522}; invoke(t122617, NM(2289), SITE(83047), t122618, uint32_t(3)); }); });
return (equal(r_58524, null) ? v_58523 : Value(Jmax(0.2, Jmin(num(v_58523), (num(r_58524) - 0.2)))));
}
// lampOn 32930
Value w9035(const Call& c) { (void)c;     Value q2_59013 = c[0]; Value t124111 = c[1]; if (t124111.undef()) t124111 = Value(0.66); Value k_59014 = t124111; 
return listed({Value((num(element(q2_59013, 0.0)) * num(k_59014))), Value(((num(element(q2_59013, 1.0)) * num(k_59014)) * 0.9)), Value(((num(element(q2_59013, 2.0)) * num(k_59014)) * 0.74))});
}
// shop 33079
Value w9044(const Call& c) { Globals& G = *now_; (void)c;     Value K_59064 = c[0]; Value i_59065 = c[1]; Value B13_59066 = c[2]; Value T5_59067 = c[3]; 
(void)({ const Value t124296 = B13_59066; ({ const Value t124297[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t124298 = T5_59067; ({ const Value t124299[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t124298, NM(677), SITE(84070), t124299, uint32_t(1)); }); })}; invoke(t124296, NM(244), SITE(84071), t124297, uint32_t(5)); }); });
(void)({ const Value t124300 = B13_59066; ({ const Value t124301[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t124302 = T5_59067; ({ const Value t124303[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t124302, NM(677), SITE(84072), t124303, uint32_t(1)); }); })}; invoke(t124300, NM(306), SITE(84073), t124301, uint32_t(2)); }); });
(void)({ const Value t124304 = T5_59067; ({ const Value t124305[] = {B13_59066}; invoke(t124304, NM(445), SITE(84074), t124305, uint32_t(1)); }); });
(void)({ const Value t124306 = B13_59066; ({ const Value t124307[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t124308 = T5_59067; ({ const Value t124309[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t124308, NM(677), SITE(84075), t124309, uint32_t(1)); }); })}; invoke(t124306, NM(244), SITE(84076), t124307, uint32_t(5)); }); });
(void)({ const Value t124310 = B13_59066; ({ const Value t124311[] = {TX(2067), Value(3.15), Value(3.5), Value(0.6), ({ const Value t124312 = K_59064; ({ const Value t124313[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t124312, NM(262), SITE(84077), t124313, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t124310, NM(39), SITE(84078), t124311, uint32_t(7)); }); });
(void)({ const Value t124314[] = {B13_59066, T5_59067, listed({listed({TX(4894), Value((-7.0))}), listed({TX(6879), Value((-4.9))}), listed({TX(1385), Value(4.02)}), listed({TX(734), Value(8.1)})})}; call(G.front_1299, undefined, t124314, uint32_t(3)); });
return undefined;
}
// function 33474
Value w9095(const Call& c) { (void)c;   const Value K_59271 = c.fn->held_()[0]; const Value g_59273 = c.fn->held_()[1]; const Value z_59274 = c.fn->held_()[2];   
return ({ const Value t125107 = K_59271; ({ const Value t125108[] = {g_59273, z_59274}; invoke(t125107, NM(1509), SITE(84918), t125108, uint32_t(2)); }); });
}
// function 34045
Value w9134(const Call& c) { (void)c;   const Value X_59399 = c.fn->held_()[0]; const Value S37_59394 = c.fn->held_()[1];  Value a2_59405 = c[0]; Value i_59406 = c[1]; 
(void)({ const double t125702 = (less(element(X_59399, i_59406), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_59405, NM(144), Value(t125702), SITE(85347)); t125702; });
(void)({ const Value t125704 = ({ const Value t125703 = TX(1269); set(a2_59405, NM(143), t125703, SITE(85348)); t125703; }); set(a2_59405, NM(486), t125704, SITE(85349)); t125704; });
return ({ const Value t125705 = S37_59394; ({ const Value t125706[] = {TX(1147), get(a2_59405, NM(7), SITE(85350)), add(get(a2_59405, NM(138), SITE(85351)), Value(0.02)), made(SHAPE(217), {TX(6885)})}; invoke(t125705, NM(967), SITE(85352), t125706, uint32_t(4)); }); });
}
// roll4 38338
static Sleeper g9196(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_59575 = c.fn->held_()[0]; const Value b_59576 = c.fn->held_()[1]; const Value S37_59573 = c.fn->held_()[2]; Value x_59578 = c[0]; Value end_59579 = c[1]; 
(void)({ const Value t126601 = TX(1947); set(a2_59575, NM(486), t126601, SITE(86011)); t126601; });
(void)({ const Value t126602 = TX(1947); set(a2_59575, NM(143), t126602, SITE(86012)); t126602; });
double dir_59580 = (less(x_59578, get(a2_59575, NM(7), SITE(86013)), 0) ? (-1.0) : 1.0);
(void)({ const double t126604 = ({ const double t126603 = dir_59580; set(b_59576, NM(144), Value(t126603), SITE(86014)); t126603; }); set(a2_59575, NM(144), Value(t126604), SITE(86015)); t126604; });
while ((((num(x_59578) - num(get(a2_59575, NM(7), SITE(86016)))) * dir_59580) > 0.0)) {
{
Value dt_59581 = (co_await Rest{undefined});
if (truthy(({ const Value t126605 = get(S37_59573, NM(909), SITE(86017)); ({ const Value t126606[] = {add(get(a2_59575, NM(7), SITE(86018)), Value((dir_59580 * 1.2))), get(a2_59575, NM(138), SITE(86019)), get(a2_59575, NM(7), SITE(86020)), get(a2_59575, NM(138), SITE(86021))}; invoke(t126605, NM(981), SITE(86022), t126606, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t126607 = a2_59575; const Value t126609 = get(t126607, NM(7), SITE(86023)); const Value t126610 = add(t126609, Value(((dir_59580 * 3.4) * num(dt_59581)))); set(t126607, NM(7), t126610, SITE(86024)); t126610; });
(void)({ const Value t126611 = add(get(a2_59575, NM(7), SITE(86025)), Value((dir_59580 * 0.1))); set(b_59576, NM(7), t126611, SITE(86026)); t126611; });
}
}
co_return undefined;
}
Value w9196(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9196(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 39987
Value w9295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(909), SITE(87329)), NM(979), SITE(87330));
}
// also 40131
Value w9316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_59973 = c[0]; 
Value q2_59974 = made(SHAPE(1512), {gen_59973, Value(false)});
(void)({ const Value t128614 = get(self, NM(1529), SITE(87506)); ({ const Value t128615[] = {q2_59974}; invoke(t128614, NM(2), SITE(87507), t128615, uint32_t(1)); }); });
if (truthy(get(({ const Value t128616 = get(q2_59974, NM(982), SITE(87508)); invoke(t128616, NM(525), SITE(87509), nullptr, uint32_t(0)); }), NM(898), SITE(87510)))) {
(void)({ const bool t128617 = true; set(q2_59974, NM(898), Value(t128617), SITE(87511)); t128617; });
}
return q2_59974;
}
// function 40551
Value w9383(const Call& c) { (void)c;   const Value H6_60145 = c.fn->held_()[0];  Value p_60157 = c[0]; 
return element(H6_60145, get(p_60157, NM(50), SITE(88210)));
}
// function 40603
Value w9399(const Call& c) { Globals& G = *now_; (void)c;   const Value x_60197 = c.fn->held_()[0]; const Value h4_60201 = c.fn->held_()[1]; const Value z_60198 = c.fn->held_()[2];  Value b_60203 = c[0]; 
return Value(((({ Value t129412 = get(get(b_60203, NM(125), SITE(88303)), NM(141), SITE(88304)); equal(t129412, ({ 0.0; undefined; })); }) && ({ Value t129414 = ({ const Value t129413[] = {Value((num(get(get(b_60203, NM(125), SITE(88305)), NM(7), SITE(88306))) - num(x_60197)))}; call(G.abs7_1405, undefined, t129413, uint32_t(1)); }); less(t129414, add(get(b_60203, NM(4), SITE(88307)), h4_60201), 0); })) && ({ Value t129416 = ({ const Value t129415[] = {Value((num(get(get(b_60203, NM(125), SITE(88308)), NM(138), SITE(88309))) - num(z_60198)))}; call(G.abs7_1405, undefined, t129415, uint32_t(1)); }); less(t129416, add(get(b_60203, NM(247), SITE(88310)), Value(0.22)), 0); })));
}
// before_ 40620
Value w9402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60224 = c[0]; Value z_60225 = c[1]; 
Value M7_60226 = get(self, NM(2507), SITE(88338)); double e_60227 = ({ double t129434 = (num(x_60224) - num(get(M7_60226, NM(7), SITE(88339)))); (t129434 * (less(get(self, NM(564), SITE(88340)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_60227 > (((-num(get(M7_60226, NM(59), SITE(88341)))) / 2.0) - 0.4)) && (e_60227 < ({ double t129436 = ((num(get(M7_60226, NM(59), SITE(88342))) / 2.0) + 1.2); (t129436 + (num(({ const Value t129435[] = {get(self, NM(564), SITE(88343))}; call(G.abs7_1405, undefined, t129435, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t129437[] = {Value((num(z_60225) - num(({ const Value t129438 = self; ({ const Value t129439[] = {x_60224}; invoke(t129438, NM(548), SITE(88344), t129439, uint32_t(1)); }); }))))}; call(G.abs7_1405, undefined, t129437, uint32_t(1)); }), Value(1.4), 0)));
}
// function 42034
Value w9537(const Call& c) { Globals& G = *now_; (void)c;     const Value t131157 = listOf(c[0]); Value w_61039 = element(t131157, 0.0); Value h4_61040 = element(t131157, 1.0); Value p_61041 = element(t131157, 2.0); Value col_61042 = element(t131157, 3.0); Value T5_61043 = element(t131157, 4.0); 
return listed({w_61039, h4_61040, ({ const Value t131158[] = {p_61041}; call(G.P9_1439, undefined, t131158, uint32_t(1)); }), col_61042, T5_61043});
}
// draw 44186
Value w9597(const Call& c) { (void)c;     Value x_61341 = c[0]; Value w_61342 = c[1]; Value h4_61343 = c[2]; 
Value g_61344 = ({ const Value t131698 = x_61341; ({ const Value t131699[] = {Value(0.0), Value(0.0), w_61342, Value((num(h4_61343) * 0.8))}; invoke(t131698, NM(294), SITE(89926), t131699, uint32_t(4)); }); });
(void)({ const Value t131700 = listed({listed({TX(7016), Value(0.0)}), listed({TX(7017), Value(0.28)}), listed({TX(7018), Value(0.5)}), listed({TX(7019), Value(0.68)}), listed({TX(7020), Value(0.86)}), listed({TX(7021), Value(1.0)})}); ({ const Value t131701[] = {Value(function(w9598, "", 1, {g_61344}, 2))}; invoke(t131700, NM(21), SITE(89927), t131701, uint32_t(1)); }); });
(void)({ const Value t131702 = g_61344; set(x_61341, NM(27), t131702, SITE(89928)); t131702; });
(void)({ const Value t131703 = x_61341; ({ const Value t131704[] = {Value(0.0), Value(0.0), w_61342, h4_61343}; invoke(t131703, NM(46), SITE(89929), t131704, uint32_t(4)); }); });
return undefined;
}
// function 47562
Value w9663(const Call& c) { (void)c;     Value q2_61598 = c[0]; 
Value n3_61599 = ({ const Value t132217 = ({ const Value t132216 = ({ const Value t132214 = q2_61598; ({ const Value t132215[] = {regex(TX(1499), "g")}; invoke(t132214, NM(1086), SITE(90201), t132215, uint32_t(1)); }); }); truthy(t132216) ? t132216 : Value(array()); }); ({ const Value t132218[] = {Value(function(w9664, "", 1, {}, 2))}; invoke(t132217, NM(16), SITE(90202), t132218, uint32_t(1)); }); }); Value x_61600 = ({ const Value t132219 = n3_61599; ({ const Value t132220[] = {Value(function(w9665, "", 1, {}, 2))}; invoke(t132219, NM(16), SITE(90203), t132220, uint32_t(1)); }); }); Value y_61601 = ({ const Value t132221 = n3_61599; ({ const Value t132222[] = {Value(function(w9666, "", 1, {}, 2))}; invoke(t132221, NM(16), SITE(90204), t132222, uint32_t(1)); }); });
return listed({({ const Value t132223 = global(NM(14), SITE(90205)); ({ Arr* t132224 = array(1); spread(t132224, x_61600); const Value t132224r = invoke(t132223, NM(251), SITE(90206), t132224->a, uint32_t(t132224->n)); keep(t132224); t132224r; }); }), ({ const Value t132225 = global(NM(14), SITE(90207)); ({ Arr* t132226 = array(1); spread(t132226, y_61601); const Value t132226r = invoke(t132225, NM(251), SITE(90208), t132226->a, uint32_t(t132226->n)); keep(t132226); t132226r; }); }), ({ const Value t132227 = global(NM(14), SITE(90209)); ({ Arr* t132228 = array(1); spread(t132228, x_61600); const Value t132228r = invoke(t132227, NM(250), SITE(90210), t132228->a, uint32_t(t132228->n)); keep(t132228); t132228r; }); }), ({ const Value t132229 = global(NM(14), SITE(90211)); ({ Arr* t132230 = array(1); spread(t132230, y_61601); const Value t132230r = invoke(t132229, NM(250), SITE(90212), t132230->a, uint32_t(t132230->n)); keep(t132230); t132230r; }); })});
}
// function 47571
Value w9673(const Call& c) { (void)c;   const Value h4_61617 = c.fn->held_()[0];  Value n3_61618 = c[0]; 
return ({ const Value t132266[] = {({ const Value t132267 = h4_61617; ({ const Value t132268[] = {n3_61618, add(n3_61618, Value(2.0))}; invoke(t132267, NM(231), SITE(90232), t132268, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(90231)), undefined, t132266, uint32_t(2)); });
}
// marks 49195
Value w9824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_61837 = c[0]; 
return ({ const Value t132702 = self; ({ const Value t132703[] = {get(self, NM(1334), SITE(90486)), j_61837, Value(function(w9825, "", 0, {j_61837, self}, 2)), Value(160.0)}; invoke(t132702, NM(682), SITE(90487), t132703, uint32_t(4)); }); });
}
// as 50071
Value w9934(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62643 = c[0]; Value ph_62644 = c[1]; Value r_62645 = c[2]; 
Value a2_62646 = ({ const Value t133958[] = {Value((-0.5)), Value(0.5)}; call(r_62645, undefined, t133958, uint32_t(2)); }); double ca_62647 = std::cos(num(a2_62646)); double sa_62648 = std::sin(num(a2_62646)); Value s0_62649 = ({ const Value t133959[] = {s2_62643, Value(7.0)}; call(G.hash_259, undefined, t133959, uint32_t(2)); }); Value s1_62650 = ({ const Value t133960[] = {s2_62643, Value(8.0)}; call(G.hash_259, undefined, t133960, uint32_t(2)); });
return Value(function(w9935, "", 3, {Value(ca_62647), Value(sa_62648), s0_62649, s1_62650, ph_62644}, 2));
}
// function 51515
Value w9998(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t134770 = listOf(c[0]); Value k_63000 = element(t134770, 0.0); Value w_63001 = element(t134770, 1.0); 
return listed({k_63000, Value((num(w_63001) * num(({ const Value t134771 = self; ({ const Value t134772[] = {k_63000}; invoke(t134771, NM(2820), SITE(91447), t134772, uint32_t(1)); }); }))))});
}
// function 53350
Value w10151(const Call& c) { (void)c;   const Value R4_63829 = c.fn->held_()[0];  Value i_63886 = c[0]; 
return Value((num(element(get(R4_63829, NM(1421), SITE(93802)), i_63886)) - 0.7));
}
// bolts 54778
Value w10294(const Call& c) { (void)c;     Value p_64909 = c[0]; Value l_64910 = c[1]; Value r_64911 = c[2]; 
return ({ const Value t139654 = l_64910; ({ const Value t139655[] = {Value(function(w10295, "", 2, {p_64909, r_64911}, 2))}; invoke(t139654, NM(21), SITE(95240), t139655, uint32_t(1)); }); });
}
// function 54979
Value w10316(const Call& c) { Globals& G = *now_; (void)c;   const Value o_64973 = c.fn->held_()[0];  Value p3_64975 = c[0]; 
return ({ const Value t139777[] = {p3_64975, o_64973}; call(G.hung_1820, undefined, t139777, uint32_t(2)); });
}
// function 55751
Value w10364(const Call& c) { (void)c;     Value v_65192 = c[0]; Value i_65193 = c[1]; 
return Value(Jmin(255.0, (num(v_65192) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_65193)))));
}
// piece 55836
Value w10382(const Call& c) { Globals& G = *now_; (void)c;     Value K_65295 = c[0]; Value R4_65296 = c[1]; Value a2_65297 = c[2]; Value b_65298 = c[3]; Value o0_65299 = c[4]; Value o1_65300 = c[5]; 
const Value t140391 = K_65295; needObject(t140391); Value c2_65301 = get(t140391, NM(159), SITE(95762)); Value PX_65302 = get(t140391, NM(322), SITE(95763)); Value PY_65303 = get(t140391, NM(323), SITE(95764)); Value world_65304 = get(t140391, NM(149), SITE(95765)); Value XS_65305 = ({ const Value t140392 = K_65295; ({ const Value t140393[] = {a2_65297, b_65298, get(R4_65296, NM(1331), SITE(95766))}; invoke(t140392, NM(393), SITE(95767), t140393, uint32_t(3)); }); }); double n3_65306 = (num(lengthOf(XS_65305, SITE(95768))) - 1.0);
{ double k_65307 = 0.0;
for (; (k_65307 <= n3_65306); (k_65307 = (k_65307 + 1.0))) {
{
Value X_65308 = element(XS_65305, k_65307); Value z_65309 = ({ double t140396 = G.OURS_264; add(Value(t140396), ({ const Value t140395[] = {X_65308}; call(o0_65299, undefined, t140395, uint32_t(1)); })); });
(void)({ const Value t140397 = c2_65301; const Value t140398 = element(t140397, (truthy(k_65307) ? TX(116) : TX(117))); ({ const Value t140399[] = {({ const Value t140400[] = {X_65308, z_65309}; call(PX_65302, undefined, t140400, uint32_t(2)); }), ({ const Value t140401[] = {({ const Value t140402 = world_65304; ({ const Value t140403[] = {X_65308}; invoke(t140402, NM(42), SITE(95769), t140403, uint32_t(1)); }); }), z_65309}; call(PY_65303, undefined, t140401, uint32_t(2)); })}; call(t140398, t140397, t140399, uint32_t(2)); }); });
}
} }
{ double k_65310 = n3_65306;
for (; (k_65310 >= 0.0); (k_65310 = (k_65310 - 1.0))) {
{
Value X_65311 = element(XS_65305, k_65310); Value z_65312 = ({ double t140406 = G.OURS_264; add(Value(t140406), ({ const Value t140405[] = {X_65311}; call(o1_65300, undefined, t140405, uint32_t(1)); })); });
(void)({ const Value t140407 = c2_65301; ({ const Value t140408[] = {({ const Value t140409[] = {X_65311, z_65312}; call(PX_65302, undefined, t140409, uint32_t(2)); }), ({ const Value t140410[] = {({ const Value t140411 = world_65304; ({ const Value t140412[] = {X_65311}; invoke(t140411, NM(42), SITE(95770), t140412, uint32_t(1)); }); }), z_65312}; call(PY_65303, undefined, t140410, uint32_t(2)); })}; invoke(t140407, NM(185), SITE(95771), t140408, uint32_t(2)); }); });
}
} }
(void)({ const Value t140413 = c2_65301; invoke(t140413, NM(184), SITE(95772), nullptr, uint32_t(0)); });
return undefined;
}
// step 56883
Value w10418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_65445 = c[0]; Value s2_65446 = c[1]; Value time_65447 = c[2]; 
double dt_65448 = (num(time_65447) - num(get(self, NM(152), SITE(95814))));
if ((((dt_65448 < 0.0) || (dt_65448 > 2.0)) || (std::fabs((num(s2_65446) - num(get(self, NM(78), SITE(95815))))) > 200.0))) {
(void)({ const Value t140623 = bore2_65445; set(self, NM(125), t140623, SITE(95816)); t140623; });
}
(void)({ const Value t140624 = time_65447; set(self, NM(152), t140624, SITE(95817)); t140624; });
(void)({ const Value t140625 = s2_65446; set(self, NM(78), t140625, SITE(95818)); t140625; });
(void)({ const Value t140626 = self; const Value t140628 = get(t140626, NM(125), SITE(95819)); const Value t140629 = add(t140628, Value(({ double t140630 = (num(bore2_65445) - num(get(self, NM(125), SITE(95820)))); (t140630 * (1.0 - std::exp(((-dt_65448) / (less(bore2_65445, get(self, NM(125), SITE(95821)), 0) ? 0.26 : 0.3))))); }))); set(t140626, NM(125), t140629, SITE(95822)); t140629; });
return Value((num(get(self, NM(125), SITE(95823))) - num(bore2_65445)));
}
// spiky 57809
Value w10482(const Call& c) { Globals& G = *now_; (void)c;     Value x_65869 = c[0]; Value y_65870 = c[1]; Value r_65871 = c[2]; Value s2_65872 = c[3]; Value t141552 = c[4]; if (t141552.undef()) t141552 = Value(9.0); Value n3_65873 = t141552; 
Value l_65874 = Value(array());
{ double i_65875 = 0.0;
for (; ({ double t141554 = i_65875; (t141554 < (num(n3_65873) * 2.0)); }); (i_65875 = (i_65875 + 1.0))) {
{
double a2_65876 = ((i_65875 / num(n3_65873)) * M_PI); double q2_65877 = (truthy(double(i32(i_65875) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t141555[] = {s2_65872, Value(i_65875)}; call(G.hash_259, undefined, t141555, uint32_t(2)); })))));
(void)({ const Value t141556 = l_65874; ({ const Value t141557[] = {listed({add(x_65869, Value(((std::cos(a2_65876) * num(r_65871)) * q2_65877))), add(y_65870, Value(((std::sin(a2_65876) * num(r_65871)) * q2_65877)))})}; invoke(t141556, NM(2), SITE(96451), t141557, uint32_t(1)); }); });
}
} }
return l_65874;
}
// function 57897
Value w10499(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65950 = c[0]; 
return ({ const Value t141659[] = {add(s2_65950, Value(20.0))}; call(G.firBig_1964, undefined, t141659, uint32_t(1)); });
}
// function 63523
Value w10596(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_66629 = c.fn->held_()[0];  Value p_66633 = c[0]; 
return Value(!truthy(({ const Value t143479[] = {K2_66629, get(p_66633, NM(113), SITE(97605)), Value(9.0)}; call(G.room2_2042, undefined, t143479, uint32_t(3)); })));
}
// share 63982
Value w10657(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66911 = c.fn->held_()[0]; const Value sd_66920 = c.fn->held_()[1]; const Value n3_66912 = c.fn->held_()[2];  Value X_66924 = c[0]; Value zz_66925 = c[1]; 
Value o_66926 = ({ const Value t144310 = get(K_66911, NM(149), SITE(98083)); ({ const Value t144311[] = {X_66924, Value(function(w10658, "", 1, {}, 2))}; invoke(t144310, NM(328), SITE(98084), t144311, uint32_t(2)); }); });
return Value((less(o_66926, Value(0.5), 0) ? 0.0 : ({ double t144319 = ({ Value t144314 = ({ const Value t144312[] = {sd_66920, X_66924, zz_66925}; call(G.crag_2068, undefined, t144312, uint32_t(3)); }); (num(t144314) * num(({ const Value t144313[] = {o_66926, Value(0.5), Value(0.95)}; call(G.ease_258, undefined, t144313, uint32_t(3)); }))); }); (t144319 * num(({ const Value t144315[] = {({ const Value t144316[] = {({ const Value t144317[] = {sd_66920, add(Value(700.0), n3_66912), X_66924, zz_66925}; call(G.jags_2067, undefined, t144317, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_258, undefined, t144316, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t144318[] = {o_66926, Value(0.8), Value(1.0)}; call(G.ease_258, undefined, t144318, uint32_t(3)); }))))}; call(G.mix3_256, undefined, t144315, uint32_t(3)); }))); })));
}
// function 64056
Value w10671(const Call& c) { (void)c;   const Value c2_66921 = c.fn->held_()[0];   
return ({ const Value t144334 = c2_66921; invoke(t144334, NM(181), SITE(98096), nullptr, uint32_t(0)); });
}
// middle 64168
Value w10680(const Call& c) { Globals& G = *now_; (void)c;     Value world_67032 = c[0]; Value t_67033 = c[1]; 
if (truthy(get(t_67033, NM(124), SITE(98161)))) {
return null;
}
Value look7_67034 = ({ const Value t144425[] = {world_67032, Value((num(({ Value t144426 = get(t_67033, NM(78), SITE(98162)); add(t144426, get(t_67033, NM(76), SITE(98163))); })) / 2.0))}; call(G.lookOf4_2083, undefined, t144425, uint32_t(2)); }); bool chalet2_67035 = equal(look7_67034, TX(1968)); double G17_67036 = (chalet2_67035 ? 15.5 : 60.0); double g_67037 = Jround(((num(({ Value t144427 = get(t_67033, NM(78), SITE(98164)); add(t144427, get(t_67033, NM(76), SITE(98165))); })) / 2.0) / G17_67036)); double A3_67038 = (g_67037 * G17_67036); Value l_67039 = ({ const Value t144428 = world_67032; ({ const Value t144429[] = {Value((A3_67038 - 3000.0)), Value((A3_67038 + 3000.0))}; invoke(t144428, NM(75), SITE(98166), t144429, uint32_t(2)); }); });
if (chalet2_67035) {
{
const Value t144430 = listOf(f32(world_67032, t_67033)); Value a2_67042 = element(t144430, 0.0); Value b_67043 = element(t144430, 1.0);
return (truthy(({ const bool t144432 = (less(Value(A3_67038), a2_67042, 1) && less(Value(A3_67038), b_67043, 0)); !t144432 ? Value(t144432) : ({ const Value t144431[] = {l_67039, Value((A3_67038 + 7.0)), Value(22.0)}; call(G.clear_376, undefined, t144431, uint32_t(3)); }); })) ? made(SHAPE(1648), {TX(7416), Value(1.0), Value(A3_67038), Value(94.0), Value(std::fabs(g_67037))}) : null);
}
}
if (truthy(({ const Value t144438 = ({ const Value t144436 = ({ const Value t144435 = get(get(({ const Value t144433 = world_67032; ({ const Value t144434[] = {Value(A3_67038)}; invoke(t144433, NM(117), SITE(98167), t144434, uint32_t(1)); }); }), NM(120), SITE(98168)), NM(1543), SITE(98169)); truthy(t144435) ? t144435 : Value(less(Value(A3_67038), add(get(t_67033, NM(78), SITE(98170)), Value(90.0)), 2)); }); truthy(t144436) ? t144436 : Value(((A3_67038 + G17_67036) >= (num(get(t_67033, NM(76), SITE(98171))) - 110.0))); }); truthy(t144438) ? t144438 : Value(!truthy(({ const Value t144437[] = {l_67039, Value((A3_67038 + (G17_67036 / 2.0))), Value(46.0)}; call(G.clear_376, undefined, t144437, uint32_t(3)); }))); }))) {
return null;
}
Value what_67040 = ({ const Value t144439 = element(made(SHAPE(1649), {TX(7417), TX(1963)}), look7_67034); truthy(t144439) ? t144439 : TX(7416); }); bool lift6_67041 = equal(what_67040, TX(1963));
return made(SHAPE(1650), {what_67040, Value((A3_67038 + (lift6_67041 ? 22.0 : 8.0))), Value((lift6_67041 ? 74.0 : 92.0)), Value(double(i32(g_67037) & i32(1023.0))), Value(g_67037)});
}
// netboats 64566
Value w10724(const Call& c) { Globals& G = *now_; (void)c;     Value K_67143 = c[0]; Value q2_67144 = c[1]; Value T5_67145 = c[2]; 
Value P15_67146 = f139(K_67143, T5_67145, undefined);
{ double e_67148 = 0.0;
for (; (e_67148 < 2.0); (e_67148 = (e_67148 + 1.0))) {
{
double a2_67149 = ((-5.0) + (e_67148 * 5.4)); Value c2_67150 = ({ Value t144555 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t144555, Jmod(double(i32(num(({ double t144554 = e_67148; add(Value(t144554), get(q2_67144, NM(140), SITE(98289))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t144556 = P15_67146; ({ const Value t144557[] = {listed({listed({Value((a2_67149 - 2.2)), Value(0.95)}), listed({Value((a2_67149 - 1.6)), Value(0.0)}), listed({Value((a2_67149 + 1.5)), Value(0.0)}), listed({Value((a2_67149 + 2.4)), Value(1.1)}), listed({Value((a2_67149 + 0.4)), Value(0.78)})}), c2_67150}; invoke(t144556, NM(274), SITE(98290), t144557, uint32_t(2)); }); });
(void)({ const Value t144558 = P15_67146; ({ const Value t144559[] = {listed({listed({listed({Value((a2_67149 - 2.1)), Value(0.82)}), listed({Value((a2_67149 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t144558, NM(275), SITE(98291), t144559, uint32_t(3)); }); });
}
} }
(void)({ const Value t144560 = P15_67146; ({ const Value t144561[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t144560, NM(275), SITE(98292), t144561, uint32_t(3)); }); });
Value l_67147 = Value(array());
{ double e_67151 = 0.0;
for (; (e_67151 <= 12.0); (e_67151 = (e_67151 + 1.0))) {
(void)({ const Value t144563 = l_67147; ({ const Value t144564[] = {listed({listed({Value((4.0 + (e_67151 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_67151 * 0.4))), Value((0.55 + (0.2 * std::sin(e_67151))))})})}; invoke(t144563, NM(2), SITE(98293), t144564, uint32_t(1)); }); });
} }
(void)({ const Value t144565 = P15_67146; ({ const Value t144566[] = {l_67147, ({ const Value t144567 = K_67143; ({ const Value t144568[] = {({ const Value t144569 = get(K_67143, NM(191), SITE(98294)); ({ const Value t144570[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t144569, NM(296), SITE(98295), t144570, uint32_t(1)); }); }), Value(0.8)}; invoke(t144567, NM(262), SITE(98296), t144568, uint32_t(2)); }); }), Value(0.8)}; invoke(t144565, NM(275), SITE(98297), t144566, uint32_t(3)); }); });
if (truthy(({ const Value t144571[] = {K_67143}; call(G.out4_2108, undefined, t144571, uint32_t(1)); }))) {
{
(void)({ const Value t144572[] = {K_67143, q2_67144, Value(7.0), made(SHAPE(1346), {TX(719), Value((-1.0)), Value(2.0), TX(478)})}; call(G.one3_2111, undefined, t144572, uint32_t(4)); });
(void)({ const Value t144573 = K_67143; ({ const Value t144574[] = {add(get(q2_67144, NM(78), SITE(98298)), Value(8.4)), get(q2_67144, NM(138), SITE(98299)), ({ const Value t144575[] = {K_67143, get(q2_67144, NM(140), SITE(98300)), made(SHAPE(210), {Value((-1.0))})}; call(G.kids_468, undefined, t144575, uint32_t(3)); })}; invoke(t144573, NM(156), SITE(98301), t144574, uint32_t(3)); }); });
}
}
return undefined;
}
// yucca 65604
Value w10830(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67641 = c[0]; 
Value m3_67642 = Value(array());
{ double i_67643 = 0.0;
for (; (i_67643 < 13.0); (i_67643 = (i_67643 + 1.0))) {
{
double a2_67644 = ((-1.35) + ((2.7 * i_67643) / 12.0)); double L3_67645 = (0.5 + (0.16 * num(({ const Value t145615[] = {s2_67641, Value(i_67643)}; call(G.hash_259, undefined, t145615, uint32_t(2)); }))));
(void)({ const Value t145616 = m3_67642; ({ const Value t145617[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_67644) * L3_67645)), Value((0.06 + (std::cos(a2_67644) * L3_67645)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t145616, NM(2), SITE(98900), t145617, uint32_t(1)); }); });
}
} }
if (less(({ const Value t145618[] = {s2_67641, Value(40.0)}; call(G.hash_259, undefined, t145618, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t145619 = m3_67642; ({ const Value t145620[] = {({ const Value t145621[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_2152, undefined, t145621, uint32_t(6)); })}; invoke(t145619, NM(2), SITE(98901), t145620, uint32_t(1)); }); });
(void)({ const Value t145622 = m3_67642; ({ const Value t145623[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t145622, NM(2), SITE(98902), t145623, uint32_t(1)); }); });
}
}
return ({ const Value t145624[] = {m3_67642}; call(G.many_2150, undefined, t145624, uint32_t(1)); });
}
// trailerRibs 65667
Value w10844(const Call& c) { (void)c;     Value a2_67684 = c[0]; Value b_67685 = c[1]; Value n3_67686 = c[2]; Value y02_67687 = c[3]; Value y12_67688 = c[4]; 
return ({ const Value t145685 = ({ const Value t145683 = global(NM(174), SITE(98912)); ({ const Value t145684[] = {made(SHAPE(12), {n3_67686}), Value(function(w10845, "", 2, {a2_67684, b_67685, n3_67686, y02_67687, y12_67688}, 2))}; invoke(t145683, NM(130), SITE(98913), t145684, uint32_t(2)); }); }); ({ const Value t145686[] = {TX(2)}; invoke(t145685, NM(17), SITE(98914), t145686, uint32_t(1)); }); });
}
// arch 66518
Value w10882(const Call& c) { Globals& G = *now_; (void)c;     Value K_67966 = c[0]; Value i_67967 = c[1]; Value T5_67968 = c[2]; 
const Value t146747 = T5_67968; needObject(t146747); Value r_67969 = get(t146747, NM(157), SITE(99536)); const Value t146748 = K_67966; needObject(t146748); Value c2_67970 = get(t146748, NM(159), SITE(99537)); Value L3_67971 = get(t146748, NM(191), SITE(99538)); double m3_67972 = (num(get(T5_67968, NM(264), SITE(99539))) * 1.5); Value P15_67973 = ({ const Value t146749[] = {K_67966, get(T5_67968, NM(113), SITE(99540)), add(get(T5_67968, NM(8), SITE(99541)), Value(2.0)), Value(m3_67972), get(T5_67968, NM(49), SITE(99542)), ({ const Value t146750[] = {K_67966}; call(G.sunSide_2170, undefined, t146750, uint32_t(1)); })}; call(G.pen4_2144, undefined, t146749, uint32_t(6)); }); Value g_67974 = ({ const Value t146751[] = {K_67966}; call(G.dusk2_2171, undefined, t146751, uint32_t(1)); });
(void)({ const double t146752 = 0.9; set(c2_67970, NM(182), Value(t146752), SITE(99543)); t146752; });
(void)({ const Value t146753 = c2_67970; invoke(t146753, NM(179), SITE(99544), nullptr, uint32_t(0)); });
Value l_67976 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_67977 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t146754 = l_67976; ({ const Value t146755[] = {Value(function(w10884, "", 2, {c2_67970, P15_67973}, 2))}; invoke(t146754, NM(21), SITE(99545), t146755, uint32_t(1)); }); });
(void)({ const Value t146756 = c2_67970; invoke(t146756, NM(184), SITE(99546), nullptr, uint32_t(0)); });
(void)({ const Value t146757 = q2_67977; ({ const Value t146758[] = {Value(function(w10885, "", 2, {c2_67970, P15_67973}, 2))}; invoke(t146757, NM(21), SITE(99547), t146758, uint32_t(1)); }); });
(void)({ const Value t146759 = c2_67970; invoke(t146759, NM(184), SITE(99548), nullptr, uint32_t(0)); });
(void)({ const Value t146760 = f10883(listed({Value(188.0), Value(104.0), Value(70.0)}), K_67966, i_67967, L3_67971, g_67974); set(c2_67970, NM(27), t146760, SITE(99549)); t146760; });
(void)({ const Value t146761 = c2_67970; ({ const Value t146762[] = {TX(284)}; invoke(t146761, NM(181), SITE(99550), t146762, uint32_t(1)); }); });
(void)({ const Value t146763 = get(T5_67968, NM(49), SITE(99551)); set(c2_67970, NM(178), t146763, SITE(99552)); t146763; });
(void)({ const Value t146764 = c2_67970; invoke(t146764, NM(183), SITE(99553), nullptr, uint32_t(0)); });
(void)({ const Value t146765 = P15_67973; ({ const Value t146766[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t146767 = K_67966; ({ const Value t146768[] = {({ const Value t146769 = get(K_67966, NM(191), SITE(99554)); ({ const Value t146770[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t146769, NM(296), SITE(99555), t146770, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L3_67971, NM(291), SITE(99556)))))))}; invoke(t146767, NM(262), SITE(99557), t146768, uint32_t(2)); }); }), Value(false)}; invoke(t146765, NM(274), SITE(99558), t146766, uint32_t(3)); }); });
(void)({ const Value t146771 = P15_67973; ({ const Value t146772[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t146773 = K_67966; ({ const Value t146774[] = {({ const Value t146775 = get(K_67966, NM(191), SITE(99559)); ({ const Value t146776[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t146775, NM(296), SITE(99560), t146776, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L3_67971, NM(291), SITE(99561)))))))}; invoke(t146773, NM(262), SITE(99562), t146774, uint32_t(2)); }); }), Value(false)}; invoke(t146771, NM(274), SITE(99563), t146772, uint32_t(3)); }); });
(void)({ const Value t146777 = P15_67973; ({ const Value t146778[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t146779 = K_67966; ({ const Value t146780[] = {({ const Value t146781 = get(K_67966, NM(191), SITE(99564)); ({ const Value t146782[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t146781, NM(296), SITE(99565), t146782, uint32_t(1)); }); }), Value(0.6)}; invoke(t146779, NM(262), SITE(99566), t146780, uint32_t(2)); }); }), Value(0.8)}; invoke(t146777, NM(275), SITE(99567), t146778, uint32_t(3)); }); });
(void)({ r_67969; undefined; });
return undefined;
}
// feather 67364
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68566 = c[0]; 
Value l_68567 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_68568 = 0.0;
for (; (e_68568 <= 14.0); (e_68568 = (e_68568 + 1.0))) {
{
double u_68569 = (e_68568 / 14.0);
(void)({ const Value t148234 = l_68567; ({ const Value t148235[] = {listed({Value(((u_68569 - 0.5) * 1.1)), Value(({ double t148237 = ((0.55 + (0.45 * std::sin((M_PI * u_68569)))) * (truthy(double(i32(e_68568) & i32(1.0))) ? 1.0 : 0.8)); (t148237 * (0.85 + (0.25 * num(({ const Value t148236[] = {s2_68566, Value(e_68568)}; call(G.hash_259, undefined, t148236, uint32_t(2)); }))))); }))})}; invoke(t148234, NM(2), SITE(100516), t148235, uint32_t(1)); }); });
}
} }
(void)({ const Value t148238 = l_68567; ({ const Value t148239[] = {listed({Value(0.3), Value(0.0)})}; invoke(t148238, NM(2), SITE(100517), t148239, uint32_t(1)); }); });
return l_68567;
}
// dry2 68904
Value w11078(const Call& c) { Globals& G = *now_; (void)c;     Value e_68804 = c[0]; 
return ({ const Value t148620 = ({ const Value t148619[] = {e_68804}; call(G.day5_2278, undefined, t148619, uint32_t(1)); }); !truthy(t148620) ? t148620 : Value(less(get(get(e_68804, NM(150), SITE(100744)), NM(133), SITE(100745)), Value(0.1), 0)); });
}
// big3 72267
Value f11429(Value t_70899, double a2_70900, double b_70901, double h4_70902, Value q2_70903, double on13_70904, double tilt2_70905, Value K_70892, Value P15_70895, Value d_70896) { Globals& G = *now_; if (missing(tilt2_70905)) tilt2_70905 = 0.0; 
Value c2_70906 = get(K_70892, NM(159), SITE(104082));
(void)({ const Value t154079 = c2_70906; invoke(t154079, NM(35), SITE(104083), nullptr, uint32_t(0)); });
(void)({ const Value t154080 = c2_70906; ({ const Value t154081[] = {({ const Value t154082 = P15_70895; ({ const Value t154083[] = {Value(a2_70900)}; invoke(t154082, NM(113), SITE(104084), t154083, uint32_t(1)); }); }), ({ const Value t154084 = P15_70895; ({ const Value t154085[] = {Value(b_70901)}; invoke(t154084, NM(270), SITE(104085), t154085, uint32_t(1)); }); })}; invoke(t154080, NM(200), SITE(104086), t154081, uint32_t(2)); }); });
(void)({ const Value t154086 = c2_70906; ({ const Value t154087[] = {Value(tilt2_70905)}; invoke(t154086, NM(597), SITE(104087), t154087, uint32_t(1)); }); });
(void)({ const Value t154090 = ({ const Value t154088 = K_70892; ({ const Value t154089[] = {Value((h4_70902 * num(get(P15_70895, NM(264), SITE(104088))))), Value(700.0)}; invoke(t154088, NM(311), SITE(104089), t154089, uint32_t(2)); }); }); set(c2_70906, NM(26), t154090, SITE(104090)); t154090; });
(void)({ const Value t154091 = TX(11); set(c2_70906, NM(31), t154091, SITE(104091)); t154091; });
(void)({ const Value t154092 = TX(91); set(c2_70906, NM(176), t154092, SITE(104092)); t154092; });
(void)({ const Value t154095 = ({ const Value t154093 = P15_70895; ({ const Value t154094[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t154093, NM(193), SITE(104093), t154094, uint32_t(1)); }); }); set(c2_70906, NM(178), t154095, SITE(104094)); t154095; });
(void)({ const double t154096 = Jmax(2.0, (0.3 * num(get(P15_70895, NM(264), SITE(104095))))); set(c2_70906, NM(182), Value(t154096), SITE(104096)); t154096; });
(void)({ const Value t154097 = c2_70906; ({ const Value t154098[] = {t_70899, Value(0.0), Value(0.0)}; invoke(t154097, NM(1804), SITE(104097), t154098, uint32_t(3)); }); });
(void)({ const Value t154107 = ({ const Value t154099 = K_70892; ({ const Value t154100[] = {({ const Value t154101 = K_70892; ({ const Value t154102[] = {({ const Value t154103 = get(K_70892, NM(191), SITE(104098)); ({ const Value t154104[] = {q2_70903}; invoke(t154103, NM(296), SITE(104099), t154104, uint32_t(1)); }); }), ({ const Value t154105 = K_70892; ({ const Value t154106[] = {q2_70903, G.WHITE2_458, Value(0.4)}; invoke(t154105, NM(263), SITE(104100), t154106, uint32_t(3)); }); }), Value((num(d_70896) * on13_70904))}; invoke(t154101, NM(263), SITE(104101), t154102, uint32_t(3)); }); })}; invoke(t154099, NM(262), SITE(104102), t154100, uint32_t(1)); }); }); set(c2_70906, NM(27), t154107, SITE(104103)); t154107; });
(void)({ const Value t154108 = c2_70906; ({ const Value t154109[] = {t_70899, Value(0.0), Value(0.0)}; invoke(t154108, NM(33), SITE(104104), t154109, uint32_t(3)); }); });
(void)({ const Value t154110 = c2_70906; invoke(t154110, NM(40), SITE(104105), nullptr, uint32_t(0)); });
if (truthy(on13_70904)) {
(void)({ const Value t154111 = P15_70895; ({ const Value t154112[] = {Value(a2_70900), Value((b_70901 + (h4_70902 * 0.4))), Value((h4_70902 * 1.4)), q2_70903, Value(0.3)}; invoke(t154111, NM(288), SITE(104106), t154112, uint32_t(5)); }); });
}
return undefined;
}
// can2 73689
Value w11556(const Call& c) { (void)c;     Value P15_71453 = c[0]; Value col_71454 = c[1]; Value up6_71455 = c[2]; 
return ({ const Value t155001 = P15_71453; ({ const Value t155002[] = {listed({listed({Value((-0.15)), up6_71455}), listed({Value((-0.15)), add(up6_71455, Value(0.36))}), listed({Value((-0.05)), add(up6_71455, Value(0.42))}), listed({Value(0.13), add(up6_71455, Value(0.42))}), listed({Value(0.16), add(up6_71455, Value(0.34))}), listed({Value(0.16), up6_71455})}), col_71454}; invoke(t155001, NM(274), SITE(104520), t155002, uint32_t(2)); }); });
}
// flamingos 73875
Value w11605(const Call& c) { Globals& G = *now_; (void)c;     Value K_71651 = c[0]; Value q2_71652 = c[1]; Value T5_71653 = c[2]; 
const Value t155305 = K_71651; needObject(t155305); Value c2_71654 = get(t155305, NM(159), SITE(104715)); Value L3_71655 = get(t155305, NM(191), SITE(104716)); Value e_71656 = Value(array());
{ double j_71658 = 0.0;
for (; (j_71658 <= 24.0); (j_71658 = (j_71658 + 1.0))) {
{
double a2_71659 = ({ double t155307 = (j_71658 / 24.0); (t155307 * G.TAU38_2402); }); Value X_71660 = ({ Value t155309 = get(q2_71652, NM(78), SITE(104717)); add(t155309, Value((std::cos(a2_71659) * ({ double t155308 = (21.0 + (3.0 * std::sin(num(add(Value((a2_71659 * 3.0)), get(q2_71652, NM(140), SITE(104718))))))); (t155308 + (2.0 * std::sin(((a2_71659 * 5.0) + (num(get(q2_71652, NM(140), SITE(104719))) * 2.0))))); })))); }); Value z_71661 = ({ Value t155310 = add(get(q2_71652, NM(138), SITE(104720)), Value(1.6)); add(t155310, Value((std::sin(a2_71659) * (4.2 + (0.7 * std::sin(num(add(Value((a2_71659 * 4.0)), get(q2_71652, NM(140), SITE(104721)))))))))); });
(void)({ const Value t155311 = e_71656; ({ const Value t155312[] = {listed({({ const Value t155313 = K_71651; ({ const Value t155314[] = {X_71660, z_71661}; invoke(t155313, NM(322), SITE(104722), t155314, uint32_t(2)); }); }), ({ const Value t155315 = K_71651; ({ const Value t155316[] = {({ const Value t155317 = get(K_71651, NM(79), SITE(104723)); ({ const Value t155318[] = {X_71660, z_71661}; invoke(t155317, NM(54), SITE(104724), t155318, uint32_t(2)); }); }), z_71661}; invoke(t155315, NM(323), SITE(104725), t155316, uint32_t(2)); }); })})}; invoke(t155311, NM(2), SITE(104726), t155312, uint32_t(1)); }); });
}
} }

(void)f11606(({ const Value t155319 = K_71651; ({ const Value t155320[] = {({ const Value t155321 = K_71651; ({ const Value t155322[] = {({ const Value t155323 = K_71651; ({ const Value t155324[] = {get(L3_71655, NM(13), SITE(104727)), get(L3_71655, NM(302), SITE(104728)), Value(0.7)}; invoke(t155323, NM(263), SITE(104729), t155324, uint32_t(3)); }); }), get(L3_71655, NM(79), SITE(104730)), Value(0.3)}; invoke(t155321, NM(263), SITE(104731), t155322, uint32_t(3)); }); }), Value(0.9)}; invoke(t155319, NM(262), SITE(104732), t155320, uint32_t(2)); }); }), c2_71654, e_71656);
(void)({ Value t155326 = ({ const Value t155325[] = {T5_71653, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_2416, undefined, t155325, uint32_t(4)); }); f2751(K_71651, q2_71652, T5_71653, TX(893), t155326, 30.0, made(SHAPE(1779), {Value(1.0), Value(0.1)})); });
return undefined;
}
// function 74477
Value w11684(const Call& c) { (void)c;   const Value K_72068 = c.fn->held_()[0]; const Value i_72069 = c.fn->held_()[1];   
{ double j_72079 = 0.0;
for (; (j_72079 < 7.0); (j_72079 = (j_72079 + 1.0))) {
{
double u_72080 = ({ double t156602 = (num(get(K_72068, NM(153), SITE(105543))) * 0.22); (t156602 + (j_72079 * 1.9)); });
(void)({ const Value t156603 = K_72068; ({ const Value t156604[] = {add(add(get(i_72069, NM(78), SITE(105544)), Value(6.0)), Value((13.0 * std::sin(u_72080)))), Value(({ double t156605 = (num(get(i_72069, NM(138), SITE(105545))) - 6.0); (t156605 + (j_72079 * 0.4)); })), ({ Obj* t156606 = object(6); copyInto(t156606, ({ const Value t156607 = K_72068; ({ const Value t156608[] = {Value(Jmod(num(({ Value t156609 = get(i_72069, NM(136), SITE(105546)); add(t156609, Value(j_72079)); })), 89.0))}; invoke(t156607, NM(378), SITE(105547), t156608, uint32_t(1)); }); })); t156606->put(NM(163), Value(0.7)); t156606->put(NM(91), TX(8107)); t156606->put(NM(97), TX(8108)); t156606->put(NM(144), Value(((std::cos(u_72080) > 0.0) ? 1.0 : (-1.0)))); t156606->put(NM(141), Value(({ double t156610 = (num(get(K_72068, NM(153), SITE(105548))) * 7.0); (t156610 + j_72079); }))); Value{t156606}; })}; invoke(t156603, NM(156), SITE(105549), t156604, uint32_t(3)); }); });
}
} }
return undefined;
}
// pan 74525
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value K_72107 = c[0]; Value i_72108 = c[1]; Value T5_72109 = c[2]; 
const Value t156724 = K_72107; needObject(t156724); Value c2_72110 = get(t156724, NM(159), SITE(105628)); Value PX_72111 = get(t156724, NM(322), SITE(105629)); Value PY_72112 = get(t156724, NM(323), SITE(105630)); Value L3_72113 = get(t156724, NM(191), SITE(105631)); Value y_72114 = ({ const Value t156725 = get(K_72107, NM(79), SITE(105632)); ({ const Value t156726[] = {get(i_72108, NM(78), SITE(105633)), get(i_72108, NM(138), SITE(105634))}; invoke(t156725, NM(54), SITE(105635), t156726, uint32_t(2)); }); });
if (!truthy(({ const Value t156727[] = {K_72107, i_72108, Value((-240.0)), Value(240.0)}; call(G.wide2_2436, undefined, t156727, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t156728 = c2_72110; invoke(t156728, NM(179), SITE(105636), nullptr, uint32_t(0)); });
{ double e_72115 = 0.0;
for (; (e_72115 <= 20.0); (e_72115 = (e_72115 + 1.0))) {
{
double a2_72116 = ({ double t156730 = (e_72115 / 20.0); (t156730 * G.TAU38_2402); });
(void)({ const Value t156731 = c2_72110; const Value t156732 = element(t156731, (truthy(e_72115) ? TX(116) : TX(117))); ({ const Value t156733[] = {({ const Value t156734[] = {add(get(i_72108, NM(78), SITE(105637)), Value((std::cos(a2_72116) * 230.0))), add(get(i_72108, NM(138), SITE(105638)), Value((std::sin(a2_72116) * 70.0)))}; call(PX_72111, undefined, t156734, uint32_t(2)); }), Value((num(({ const Value t156735[] = {Value((num(y_72114) - 0.5)), add(get(i_72108, NM(138), SITE(105639)), Value((std::sin(a2_72116) * 70.0)))}; call(PY_72112, undefined, t156735, uint32_t(2)); })) - 1.0))}; call(t156732, t156731, t156733, uint32_t(2)); }); });
}
} }
(void)({ const Value t156736 = c2_72110; invoke(t156736, NM(184), SITE(105640), nullptr, uint32_t(0)); });
(void)({ const Value t156743 = ({ const Value t156737 = K_72107; ({ const Value t156738[] = {({ const Value t156739 = K_72107; ({ const Value t156740[] = {get(i_72108, NM(138), SITE(105641)), ({ const Value t156741 = L3_72113; ({ const Value t156742[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t156741, NM(296), SITE(105642), t156742, uint32_t(1)); }); })}; invoke(t156739, NM(312), SITE(105643), t156740, uint32_t(2)); }); }), Value(0.92)}; invoke(t156737, NM(262), SITE(105644), t156738, uint32_t(2)); }); }); set(c2_72110, NM(27), t156743, SITE(105645)); t156743; });
(void)({ const Value t156744 = c2_72110; invoke(t156744, NM(181), SITE(105646), nullptr, uint32_t(0)); });
if (less(({ const Value t156745[] = {K_72107}; call(G.green_2445, undefined, t156745, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t156746[] = {K_72107, i_72108, Value((-120.0)), Value(110.0), Value((num(get(i_72108, NM(138), SITE(105647))) - 24.0)), add(get(i_72108, NM(138), SITE(105648)), Value(24.0)), Value((num(y_72114) - 0.4)), Value(0.8)}; call(G.flatWater_2441, undefined, t156746, uint32_t(8)); });
} else {
if ((less(get(get(K_72107, NM(150), SITE(105649)), NM(134), SITE(105650)), Value(27.0), 1) && less(get(L3_72113, NM(292), SITE(105651)), Value(0.5), 1))) {
{
(void)({ const Value t156749 = ({ const Value t156747 = K_72107; ({ const Value t156748[] = {get(L3_72113, NM(302), SITE(105652)), Value(0.5)}; invoke(t156747, NM(262), SITE(105653), t156748, uint32_t(2)); }); }); set(c2_72110, NM(27), t156749, SITE(105654)); t156749; });
{ double e_72117 = 0.0;
for (; (e_72117 < 6.0); (e_72117 = (e_72117 + 1.0))) {
(void)({ const Value t156751 = c2_72110; ({ const Value t156752[] = {({ const Value t156753[] = {Value(({ double t156756 = ({ double t156754 = (num(get(i_72108, NM(78), SITE(105655))) - 160.0); (t156754 + (e_72117 * 60.0)); }); (t156756 + (8.0 * std::sin(({ double t156755 = (num(get(K_72107, NM(153), SITE(105656))) * 0.4); (t156755 + e_72117); })))); })), get(i_72108, NM(138), SITE(105657))}; call(PX_72111, undefined, t156753, uint32_t(2)); }), ({ Value t156758 = add(({ const Value t156757[] = {y_72114, add(get(i_72108, NM(138), SITE(105658)), Value(40.0))}; call(PY_72112, undefined, t156757, uint32_t(2)); }), Value(1.0)); add(t156758, Value(double(i32(e_72117) & i32(1.0)))); }), Value((50.0 * num(get(T5_72109, NM(264), SITE(105659))))), Value(1.2)}; invoke(t156751, NM(46), SITE(105660), t156752, uint32_t(4)); }); });
} }
}
}
}
{ double j_72118 = 0.0;
for (; (j_72118 < 6.0); (j_72118 = (j_72118 + 1.0))) {
(void)({ const Value t156760 = K_72107; ({ const Value t156761[] = {((j_72118 < 4.0) ? TX(8104) : TX(8103)), Value(({ double t156762 = (num(get(i_72108, NM(78), SITE(105661))) - 40.0); (t156762 + (j_72118 * 15.0)); })), get(i_72108, NM(138), SITE(105662)), made(SHAPE(1788), {Value((truthy(double(i32(j_72118) & i32(1.0))) ? 1.0 : (-1.0))), get(K_72107, NM(153), SITE(105663))})}; invoke(t156760, NM(986), SITE(105664), t156761, uint32_t(4)); }); });
} }
return undefined;
}
// goats 75864
Value w11811(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72691 = c[0]; 
const Value t158553 = S37_72691; needObject(t158553); Value P15_72692 = get(t158553, NM(677), SITE(106840)); Value mat5_72693 = get(t158553, NM(269), SITE(106841)); Value K_72694 = get(t158553, NM(1029), SITE(106842));
if (less(({ const Value t158554 = S37_72691; ({ const Value t158555[] = {Value(1.0)}; invoke(t158554, NM(157), SITE(106843), t158555, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t158556 = (num(get(S37_72691, NM(113), SITE(106844))) - 0.4); Value t158557 = add(get(S37_72691, NM(138), SITE(106845)), Value(1.6)); f2750(K_72694, TX(2120), Value(t158556), t158557, Value(4.6), Value(double(i32(num(get(S37_72691, NM(140), SITE(106846)))) & i32(15.0))), mat5_72693, undefined, undefined); });
} else {
(void)({ const Value t158558[] = {S37_72691, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_6725, undefined, t158558, uint32_t(5)); });
}
(void)({ const Value t158559 = S37_72691; ({ const Value t158560[] = {Value(function(w11812, "", 0, {K_72694, S37_72691, P15_72692, mat5_72693}, 2))}; invoke(t158559, NM(1077), SITE(106847), t158560, uint32_t(1)); }); });
(void)({ const Value t158561[] = {S37_72691, listed({Value((-2.8))})}; call(G.buyers_2471, undefined, t158561, uint32_t(2)); });
return undefined;
}
// stick3 76369
Value w11881(const Call& c) { (void)c;     Value x02_72935 = c[0]; Value y02_72936 = c[1]; Value x12_72937 = c[2]; Value y12_72938 = c[3]; Value w0_72939 = c[4]; Value t159261 = c[5]; if (t159261.undef()) t159261 = w0_72939; Value w1_72940 = t159261; 
double d_72941 = ({ const double t159263 = ({ double t159262 = (num(x12_72937) - num(x02_72935)); Jhypot(t159262, (num(y12_72938) - num(y02_72936))); }); truthy(t159263) ? t159263 : 1.0; }); double a2_72942 = ((-(num(y12_72938) - num(y02_72936))) / d_72941); double b_72943 = ((num(x12_72937) - num(x02_72935)) / d_72941);
return listed({listed({add(x02_72935, Value((a2_72942 * num(w0_72939)))), add(y02_72936, Value((b_72943 * num(w0_72939))))}), listed({add(x12_72937, Value((a2_72942 * num(w1_72940)))), add(y12_72938, Value((b_72943 * num(w1_72940))))}), listed({Value((num(x12_72937) - (a2_72942 * num(w1_72940)))), Value((num(y12_72938) - (b_72943 * num(w1_72940))))}), listed({Value((num(x02_72935) - (a2_72942 * num(w0_72939)))), Value((num(y02_72936) - (b_72943 * num(w0_72939))))})});
}
// day11 82172
Value w12288(const Call& c) { (void)c;     Value e_75956 = c[0]; 
return Value(less(get(e_75956, NM(223), SITE(112495)), Value(0.6), 0));
}
// isTown 83711
Value w12388(const Call& c) { Globals& G = *now_; (void)c;     Value K_76222 = c[0]; Value X_76223 = c[1]; Value t168271 = c[2]; if (t168271.undef()) t168271 = Value(45.0); Value e_76224 = t168271; 
return ({ const Value t168272[] = {K_76222, Value((num(X_76223) - Jmax(0.0, (num(e_76224) - 61.0)))), add(X_76223, Value(Jmax(0.0, (num(e_76224) - 86.0))))}; call(G.homeAt_373, undefined, t168272, uint32_t(3)); });
}
// skater 86443
Value w12602(const Call& c) { Globals& G = *now_; (void)c;     Value K_77405 = c[0]; Value q2_77406 = c[1]; Value T5_77407 = c[2]; 
const Value t171498 = T5_77407; needObject(t171498); Value r_77408 = get(t171498, NM(157), SITE(114605)); Value m3_77409 = get(t171498, NM(264), SITE(114606)); const Value t171502 = listOf(({ const Value t171499[] = {({ Value t171501 = get(K_77405, NM(153), SITE(114607)); add(t171501, Value((num(({ const Value t171500[] = {Value(2.0)}; call(r_77408, undefined, t171500, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2770, undefined, t171499, uint32_t(3)); })); Value at15_77410 = element(t171502, 0.0); Value dir_77411 = element(t171502, 1.0); Value X_77412 = add(get(q2_77406, NM(78), SITE(114608)), at15_77410); const Value t171504 = listOf(({ const Value t171503[] = {K_77405, X_77412, get(q2_77406, NM(138), SITE(114609))}; call(G.foot4_2539, undefined, t171503, uint32_t(3)); })); Value x_77413 = element(t171504, 0.0); Value y_77414 = element(t171504, 1.0); Value P15_77415 = ({ const Value t171505[] = {K_77405, x_77413, y_77414, m3_77409, get(T5_77407, NM(268), SITE(114610)), dir_77411}; call(G.pen5_2492, undefined, t171505, uint32_t(6)); }); double s2_77416 = std::sin(num(({ double t171506 = (num(get(K_77405, NM(153), SITE(114611))) * 3.4); add(Value(t171506), get(q2_77406, NM(140), SITE(114612))); }))); double k_77417 = double(i32(double(u32(num(get(q2_77406, NM(140), SITE(114613)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_77418 = (Jmax(0.0, s2_77416) * 0.1);
if ((less(x_77413, Value((num(get(get(K_77405, NM(112), SITE(114614)), NM(7), SITE(114615))) - 40.0)), 0) || less(x_77413, add(get(K_77405, NM(326), SITE(114616)), Value(40.0)), 1))) {
return undefined;
}
Value F6_77419 = listed({listed({Value((0.12 + (0.3 * s2_77416))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_77416))), Value(up6_77418)})});
(void)({ const Value t171507[] = {K_77405, X_77412, get(q2_77406, NM(138), SITE(114617)), Value(k_77417), made(SHAPE(1871), {dir_77411, Value(0.0), Value(1.0), element(listed({TX(8469), TX(8470), TX(8471), TX(8211), TX(8472), TX(8473), TX(8470), TX(8474)}), k_77417), TX(8475), TX(6754), Value(4.0), (truthy(double(i32(k_77417) & i32(1.0))) ? TX(2180) : TX(8475)), Value(0.1), made(SHAPE(1459), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_77416))), Value(((-0.34) + (0.1 * std::fabs(s2_77416))))}), listed({Value((0.06 + (0.3 * s2_77416))), Value(((-0.36) + (0.1 * std::fabs(s2_77416))))}), F6_77419})})}; call(G.swim_2744, undefined, t171507, uint32_t(5)); });
for (Walk t171508(F6_77419); t171508.next();) { const Value t171509 = listOf(t171508.now()); Value a2_77420 = element(t171509, 0.0); Value b_77421 = element(t171509, 1.0);
{
(void)({ const Value t171510 = P15_77415; ({ const Value t171511[] = {Value((num(a2_77420) - 0.07)), add(Value(0.05), b_77421), Value(0.26), Value(0.05), ({ const Value t171512 = T5_77407; ({ const Value t171513[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t171512, NM(181), SITE(114618), t171513, uint32_t(1)); }); })}; invoke(t171510, NM(112), SITE(114619), t171511, uint32_t(5)); }); });
for (Walk t171514(listed({Value(0.0), Value(0.13)})); t171514.next();) { Value w_77422 = t171514.now();
(void)({ const Value t171515 = P15_77415; ({ const Value t171516[] = {add(a2_77420, w_77422), add(Value(0.05), b_77421), Value(0.045), ({ const Value t171517 = T5_77407; ({ const Value t171518[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t171517, NM(181), SITE(114620), t171518, uint32_t(1)); }); }), Value(false)}; invoke(t171515, NM(261), SITE(114621), t171516, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 88101
Value w12722(const Call& c) { (void)c;     Value x_78124 = c[0]; 
return listed({x_78124, Value(3.6)});
}
// f3 88313
Value f12740(Value q2_78258, Value mat5_78251) { 
return ({ const Value t173926[] = {q2_78258}; call(mat5_78251, undefined, t173926, uint32_t(1)); });
}
// trailerpark 88793
Value w12786(const Call& c) { Globals& G = *now_; (void)c;     Value K_78615 = c[0]; Value i_78616 = c[1]; Value T5_78617 = c[2]; 
Value P15_78618 = ({ const Value t175078[] = {K_78615, T5_78617}; call(G.P04_2801, undefined, t175078, uint32_t(2)); }); const Value t175079 = T5_78617; needObject(t175079); Value mat5_78619 = get(t175079, NM(269), SITE(116692)); Value r_78620 = get(t175079, NM(157), SITE(116693));
{ double e_78621 = 0.0;
for (; (e_78621 < 5.0); (e_78621 = (e_78621 + 1.0))) {
{
double a2_78622 = ((-48.0) + (e_78621 * 20.0)); double k_78623 = Jmod(num(({ Value t175081 = get(i_78616, NM(136), SITE(116694)); add(t175081, Value(e_78621)); })), 4.0); Value q2_78624 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_78623); double w_78625 = (13.0 + (2.0 * num(({ const Value t175082[] = {Value(e_78621)}; call(r_78620, undefined, t175082, uint32_t(1)); }))));
if (truthy(({ const bool t175083 = (k_78623 == 2.0); !t175083 ? Value(t175083) : Value(double(i32(e_78621) & i32(1.0))); }))) {
{
(void)({ const Value t175084 = P15_78618; ({ const Value t175085[] = {listed({listed({Value(a2_78622), Value(0.7)}), listed({Value((a2_78622 - 0.8)), Value(2.9), Value((a2_78622 + 2.0)), Value(3.2)}), listed({Value((a2_78622 + 7.0)), Value(3.4)}), listed({Value((a2_78622 + 10.0)), Value(3.2), Value((a2_78622 + 9.0)), Value(0.7)})}), ({ const Value t175086[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_78619, undefined, t175086, uint32_t(1)); })}; invoke(t175084, NM(512), SITE(116695), t175085, uint32_t(2)); }); });
(void)({ const Value t175087 = P15_78618; ({ const Value t175088[] = {Value((a2_78622 + 4.4)), Value(0.5), Value(0.45), ({ const Value t175089[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_78619, undefined, t175089, uint32_t(1)); })}; invoke(t175087, NM(261), SITE(116696), t175088, uint32_t(4)); }); });
(void)({ const Value t175090 = P15_78618; ({ const Value t175091[] = {listed({listed({listed({Value((a2_78622 + 9.0)), Value(0.8)}), listed({Value((a2_78622 + 11.0)), Value(0.7)})})}), ({ const Value t175092[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_78619, undefined, t175092, uint32_t(1)); }), Value(1.4)}; invoke(t175090, NM(275), SITE(116697), t175091, uint32_t(3)); }); });
for (Walk t175093(listed({Value(1.4), Value(6.0)})); t175093.next();) { Value x_78626 = t175093.now();
(void)({ const Value t175094 = P15_78618; ({ const Value t175095[] = {add(Value(a2_78622), x_78626), Value(1.7), Value(1.8), Value(0.9), ({ const Value t175096[] = {K_78615, ({ const Value t175097[] = {add(Value(e_78621), x_78626)}; call(r_78620, undefined, t175097, uint32_t(1)); })}; call(G.pane3_2491, undefined, t175096, uint32_t(2)); })}; invoke(t175094, NM(112), SITE(116698), t175095, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t175098 = P15_78618; ({ const Value t175099[] = {Value(a2_78622), Value(0.7), Value(w_78625), Value(2.7), ({ const Value t175100[] = {q2_78624}; call(mat5_78619, undefined, t175100, uint32_t(1)); })}; invoke(t175098, NM(112), SITE(116699), t175099, uint32_t(5)); }); });
(void)({ const Value t175101 = P15_78618; ({ const Value t175102[] = {Value(a2_78622), Value(1.0), Value(w_78625), Value(0.7), ({ const Value t175103[] = {({ Value t175105 = G.TRIMS_2839; element(t175105, Jmod(num(({ double t175104 = e_78621; add(Value(t175104), get(i_78616, NM(136), SITE(116700))); })), 4.0)); })}; call(mat5_78619, undefined, t175103, uint32_t(1)); }), Value(false)}; invoke(t175101, NM(112), SITE(116701), t175102, uint32_t(6)); }); });
(void)({ const Value t175106 = P15_78618; ({ const Value t175107[] = {listed({listed({Value((a2_78622 - 0.3)), Value(3.3)}), listed({Value((a2_78622 + 0.3)), Value(3.8)}), listed({Value(((a2_78622 + w_78625) - 0.3)), Value(3.8)}), listed({Value(((a2_78622 + w_78625) + 0.3)), Value(3.3)})}), ({ const Value t175108[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_78619, undefined, t175108, uint32_t(1)); })}; invoke(t175106, NM(274), SITE(116702), t175107, uint32_t(2)); }); });
if (less(get(P15_78618, NM(264), SITE(116703)), Value(3.0), 1)) {
(void)({ const Value t175109 = P15_78618; ({ const Value t175110[] = {({ const Value t175111[] = {P15_78618, Value(a2_78622), Value((a2_78622 + w_78625)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2841, undefined, t175111, uint32_t(6)); }), ({ const Value t175112[] = {K_78615, Value(0.2)}; call(G.dark2_2803, undefined, t175112, uint32_t(2)); }), Value(1.0)}; invoke(t175109, NM(275), SITE(116704), t175110, uint32_t(3)); }); });
}
for (Walk t175113(listed({Value(0.06), Value(0.3), Value(0.74)})); t175113.next();) { Value u_78627 = t175113.now();
{
(void)({ const Value t175114 = P15_78618; ({ const Value t175115[] = {Value((a2_78622 + (w_78625 * num(u_78627)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t175116[] = {K_78615, ({ const Value t175117[] = {get(i_78616, NM(136), SITE(116705)), Value(e_78621), Value(double(i32((num(u_78627) * 9.0)) | i32(0.0)))}; call(G.hash_259, undefined, t175117, uint32_t(3)); })}; call(G.pane3_2491, undefined, t175116, uint32_t(2)); })}; invoke(t175114, NM(112), SITE(116706), t175115, uint32_t(5)); }); });
if (less(({ const Value t175118[] = {Value(({ double t175119 = (e_78621 * 3.0); (t175119 + (num(u_78627) * 10.0)); }))}; call(r_78620, undefined, t175118, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t175120 = P15_78618; ({ const Value t175121[] = {listed({listed({Value(((a2_78622 + (w_78625 * num(u_78627))) - 0.1)), Value(3.1)}), listed({Value(((a2_78622 + (w_78625 * num(u_78627))) - 0.5)), Value(2.6)}), listed({Value(((a2_78622 + (w_78625 * num(u_78627))) + 2.2)), Value(2.6)}), listed({Value(((a2_78622 + (w_78625 * num(u_78627))) + 1.8)), Value(3.1)})}), ({ const Value t175122[] = {({ Value t175125 = G.SHADE_2733; element(t175125, Jmod(num(({ Value t175124 = ({ double t175123 = e_78621; add(Value(t175123), get(i_78616, NM(136), SITE(116707))); }); add(t175124, Value(double(i32((num(u_78627) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_78619, undefined, t175122, uint32_t(1)); })}; invoke(t175120, NM(274), SITE(116708), t175121, uint32_t(2)); }); });
}
}
}
(void)({ const Value t175126 = P15_78618; ({ const Value t175127[] = {Value((a2_78622 + (w_78625 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t175128[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_78619, undefined, t175128, uint32_t(1)); })}; invoke(t175126, NM(112), SITE(116709), t175127, uint32_t(5)); }); });
(void)({ const Value t175129 = P15_78618; ({ const Value t175130[] = {listed({listed({Value((a2_78622 + (w_78625 * 0.5))), Value(0.7)}), listed({Value(((a2_78622 + (w_78625 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_78622 + (w_78625 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_78622 + (w_78625 * 0.62))), Value(0.7)})}), ({ const Value t175131[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_78619, undefined, t175131, uint32_t(1)); })}; invoke(t175129, NM(274), SITE(116710), t175130, uint32_t(2)); }); });
}
}
(void)({ const Value t175132 = P15_78618; ({ const Value t175133[] = {listed({listed({listed({Value(((a2_78622 + w_78625) + 0.4)), Value(0.0)}), listed({Value(((a2_78622 + w_78625) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_78622 + w_78625) + 3.0)), Value(0.0)}), listed({Value(((a2_78622 + w_78625) + 3.0)), Value(2.4)})})}), ({ const Value t175134[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_78619, undefined, t175134, uint32_t(1)); }), Value(1.2)}; invoke(t175132, NM(275), SITE(116711), t175133, uint32_t(3)); }); });
(void)({ const Value t175135 = P15_78618; ({ const Value t175136[] = {listed({listed({Value(((a2_78622 + w_78625) - 0.2)), Value(2.9)}), listed({Value(((a2_78622 + w_78625) + 3.4)), Value(2.5)}), listed({Value(((a2_78622 + w_78625) + 3.4)), Value(2.3)}), listed({Value(((a2_78622 + w_78625) - 0.2)), Value(2.6)})}), ({ const Value t175137[] = {({ Value t175139 = G.SHADE_2733; element(t175139, Jmod(num(({ double t175138 = (e_78621 * 2.0); add(Value(t175138), get(i_78616, NM(136), SITE(116712))); })), 6.0)); })}; call(mat5_78619, undefined, t175137, uint32_t(1)); })}; invoke(t175135, NM(274), SITE(116713), t175136, uint32_t(2)); }); });
if (less(({ const Value t175140[] = {Value((30.0 + e_78621))}; call(r_78620, undefined, t175140, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t175141[] = {P15_78618, Value(((a2_78622 + w_78625) + 1.6)), ({ const Value t175142[] = {({ Value t175143 = G.SHADE_2733; element(t175143, e_78621); })}; call(mat5_78619, undefined, t175142, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2773, undefined, t175141, uint32_t(4)); });
if (truthy(({ const Value t175144[] = {K_78615}; call(G.day13_2806, undefined, t175144, uint32_t(1)); }))) {
(void)({ const Value t175145 = K_78615; ({ const Value t175146[] = {add(add(add(get(i_78616, NM(78), SITE(116714)), Value(a2_78622)), Value(w_78625)), Value(2.6)), Value((num(get(i_78616, NM(138), SITE(116715))) - 1.0)), ({ Obj* t175147 = object(3); copyInto(t175147, ({ const Value t175148 = K_78615; ({ const Value t175149[] = {({ Value t175150 = get(i_78616, NM(136), SITE(116716)); add(t175150, Value(e_78621)); })}; invoke(t175148, NM(378), SITE(116717), t175149, uint32_t(1)); }); })); t175147->put(NM(143), (less(({ const Value t175151[] = {Value((40.0 + e_78621))}; call(r_78620, undefined, t175151, uint32_t(1)); }), Value(0.5), 0) ? TX(70) : TX(1063))); t175147->put(NM(144), Value((-1.0))); Value{t175147}; })}; invoke(t175145, NM(156), SITE(116718), t175146, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t175152[] = {Value((50.0 + e_78621))}; call(r_78620, undefined, t175152, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_78628 = 0.0;
for (; (p_78628 < 2.0); (p_78628 = (p_78628 + 1.0))) {
{
double x_78629 = ((a2_78622 + 2.0) + (p_78628 * 1.1));
(void)({ const Value t175154 = P15_78618; ({ const Value t175155[] = {listed({listed({listed({Value(x_78629), Value(0.0)}), listed({Value((x_78629 + 0.04)), Value(0.6)})})}), ({ const Value t175156[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_78619, undefined, t175156, uint32_t(1)); }), Value(0.9)}; invoke(t175154, NM(275), SITE(116719), t175155, uint32_t(3)); }); });
(void)({ const Value t175157 = P15_78618; ({ const Value t175158[] = {listed({listed({Value((x_78629 - 0.3)), Value(0.62)}), listed({Value(x_78629), Value(0.98), Value((x_78629 + 0.3)), Value(0.7)}), listed({Value((x_78629 + 0.1)), Value(0.5), Value((x_78629 - 0.3)), Value(0.62)})}), ({ const Value t175159[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_78619, undefined, t175159, uint32_t(1)); })}; invoke(t175157, NM(512), SITE(116720), t175158, uint32_t(2)); }); });
(void)({ const Value t175160 = P15_78618; ({ const Value t175161[] = {listed({listed({listed({Value((x_78629 + 0.28)), Value(0.72)}), listed({Value((x_78629 + 0.36)), Value(1.1)}), listed({Value((x_78629 + 0.5)), Value(1.0)})})}), ({ const Value t175162[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_78619, undefined, t175162, uint32_t(1)); }), Value(1.4)}; invoke(t175160, NM(275), SITE(116721), t175161, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_78621) & i32(1.0)))) {
(void)({ double t175166 = (9.0 + (3.0 * num(({ const Value t175163[] = {Value((60.0 + e_78621))}; call(r_78620, undefined, t175163, uint32_t(1)); })))); Value t175167 = ({ Value t175164 = get(i_78616, NM(136), SITE(116722)); add(t175164, Value(e_78621)); }); f3055(K_78615, P15_78618, Value((a2_78622 - 2.6)), Value(t175166), t175167, ({ const Value t175165[] = {G.LEAF2_2797}; call(mat5_78619, undefined, t175165, uint32_t(1)); }), TX(2142)); });
}
}
} }
(void)({ const Value t175168[] = {K_78615, P15_78618, ({ const Value t175169 = global(NM(174), SITE(116723)); ({ const Value t175170[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w12787, "", 2, {}, 2))}; invoke(t175169, NM(130), SITE(116724), t175170, uint32_t(2)); }); }), G.WARM18_2794, Value(1.0), Value(1.4)}; call(G.lampRow_2548, undefined, t175168, uint32_t(6)); });
return undefined;
}
// dockers 89373
Value w12850(const Call& c) { Globals& G = *now_; (void)c;     Value K_79031 = c[0]; Value q2_79032 = c[1]; Value T5_79033 = c[2]; 
Value P15_79034 = ({ const Value t176390[] = {K_79031, T5_79033}; call(G.S0_2843, undefined, t176390, uint32_t(2)); }); Value f3_79035 = get(T5_79033, NM(181), SITE(117425)); double u_79036 = (2.4 * std::sin((num(get(K_79031, NM(153), SITE(117426))) * 0.3)));
(void)({ const Value t176391 = P15_79034; ({ const Value t176392[] = {Value((u_79036 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t176393[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_79035, undefined, t176393, uint32_t(1)); })}; invoke(t176391, NM(112), SITE(117427), t176392, uint32_t(5)); }); });
(void)({ const Value t176394 = P15_79034; ({ const Value t176395[] = {listed({listed({listed({Value((u_79036 - 1.0)), Value(1.2)}), listed({Value((u_79036 - 0.9)), Value(2.2)}), listed({Value((u_79036 + 0.3)), Value(2.2)}), listed({Value((u_79036 + 0.5)), Value(1.2)})})}), ({ const Value t176396[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_79035, undefined, t176396, uint32_t(1)); }), Value(1.4)}; invoke(t176394, NM(275), SITE(117428), t176395, uint32_t(3)); }); });
(void)({ const Value t176397[] = {K_79031, P15_79034, Value((u_79036 - 0.3)), Value(0.95), ({ const Value t176398[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_79035, undefined, t176398, uint32_t(1)); }), ({ const Value t176399[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_79035, undefined, t176399, uint32_t(1)); })}; call(G.body_2811, undefined, t176397, uint32_t(6)); });
(void)({ const Value t176400 = P15_79034; ({ const Value t176401[] = {listed({listed({listed({Value((u_79036 + 1.0)), Value(0.1)}), listed({Value((u_79036 + 1.0)), Value(2.4)})})}), ({ const Value t176402[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_79035, undefined, t176402, uint32_t(1)); }), Value(1.7)}; invoke(t176400, NM(275), SITE(117429), t176401, uint32_t(3)); }); });
(void)({ const Value t176403 = P15_79034; ({ const Value t176404[] = {Value((u_79036 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t176405[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_79035, undefined, t176405, uint32_t(1)); })}; invoke(t176403, NM(112), SITE(117430), t176404, uint32_t(5)); }); });
(void)({ const Value t176406 = P15_79034; ({ const Value t176407[] = {({ const Value t176408[] = {Value(double(i32(num(get(q2_79032, NM(140), SITE(117431)))) & i32(255.0))), Value((u_79036 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2506, undefined, t176408, uint32_t(7)); }), ({ const Value t176409[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_79035, undefined, t176409, uint32_t(1)); })}; invoke(t176406, NM(274), SITE(117432), t176407, uint32_t(2)); }); });
for (Walk t176410(listed({Value((-0.7)), Value(0.5)})); t176410.next();) { Value a2_79037 = t176410.now();
(void)({ const Value t176411 = P15_79034; ({ const Value t176412[] = {add(Value(u_79036), a2_79037), Value(0.3), Value(0.3), ({ const Value t176413[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_79035, undefined, t176413, uint32_t(1)); })}; invoke(t176411, NM(261), SITE(117433), t176412, uint32_t(4)); }); });
}
{ double e_79038 = 0.0;
for (; (e_79038 < 3.0); (e_79038 = (e_79038 + 1.0))) {
(void)({ const Value t176415 = K_79031; ({ const Value t176416[] = {({ Value t176417 = add(get(q2_79032, NM(78), SITE(117434)), Value(5.0)); add(t176417, Value((e_79038 * 1.4))); }), get(q2_79032, NM(138), SITE(117435)), ({ Obj* t176418 = object(5); copyInto(t176418, ({ const Value t176419 = K_79031; ({ const Value t176420[] = {({ Value t176421 = get(q2_79032, NM(140), SITE(117436)); add(t176421, Value(e_79038)); })}; invoke(t176419, NM(378), SITE(117437), t176420, uint32_t(1)); }); })); t176418->put(NM(144), Value((truthy(double(i32(e_79038) & i32(1.0))) ? (-1.0) : 1.0))); t176418->put(NM(103), Value(1.0)); t176418->put(NM(104), ({ Value t176422 = listed({TX(8265), TX(7991), TX(8264)}); element(t176422, e_79038); })); t176418->put(NM(143), ((e_79038 == 1.0) ? TX(719) : TX(70))); Value{t176418}; })}; invoke(t176415, NM(156), SITE(117438), t176416, uint32_t(3)); }); });
} }
return undefined;
}
// species 90070
Value w12914(const Call& c) { (void)c;     Value r_79227 = c[0]; 
return (less(r_79227, Value(0.6), 0) ? listed({TX(8585), Value(13.0), Value(23.0)}) : (less(r_79227, Value(0.8), 0) ? listed({TX(2142), Value(6.0), Value(11.0)}) : (less(r_79227, Value(0.92), 0) ? listed({TX(2133), Value(8.0), Value(13.0)}) : listed({TX(8551), Value(9.0), Value(16.0)}))));
}
// disc 91151
Value w13004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79469 = c[0]; Value y_79470 = c[1]; Value r_79471 = c[2]; Value v_79472 = c[3]; Value t177129 = c[4]; if (t177129.undef()) t177129 = Value(0.0); Value s2_79473 = t177129; 
const Value t177130 = self; needObject(t177130); Value c2_79474 = get(t177130, NM(159), SITE(117959));
(void)({ const Value t177131 = c2_79474; invoke(t177131, NM(179), SITE(117960), nullptr, uint32_t(0)); });
(void)({ const Value t177132 = c2_79474; ({ const Value t177133[] = {x_79469, y_79470, r_79471, Value(0.0), Value(G.TAU46_2937)}; invoke(t177132, NM(195), SITE(117961), t177133, uint32_t(5)); }); });
(void)({ const Value t177138 = (!truthy(({ const Value t177136 = global(NM(174), SITE(117963)); ({ const Value t177137[] = {v_79472}; invoke(t177136, NM(1501), SITE(117964), t177137, uint32_t(1)); }); })) ? v_79472 : ({ const Value t177134 = self; ({ const Value t177135[] = {v_79472}; invoke(t177134, NM(595), SITE(117962), t177135, uint32_t(1)); }); })); set(c2_79474, NM(27), t177138, SITE(117965)); t177138; });
(void)({ const Value t177139 = c2_79474; invoke(t177139, NM(181), SITE(117966), nullptr, uint32_t(0)); });
if (truthy(s2_79473)) {
{
(void)({ const Value t177140 = self; ({ const Value t177141[] = {s2_79473}; invoke(t177140, NM(268), SITE(117967), t177141, uint32_t(1)); }); });
(void)({ const Value t177142 = c2_79474; invoke(t177142, NM(183), SITE(117968), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// kept 91232
Value w13010(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2952, NM(197), SITE(118017)), G.sum_2953});
}
// old 91649
Value w13061(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79823 = c[0]; Value w_79824 = c[1]; Value h4_79825 = c[2]; Value sd_79826 = c[3]; Value n3_79827 = c[4]; 
for (Walk t177756(listed({Value(0.0), Value(1.0)})); t177756.next();) { Value s2_79828 = t177756.now();
{
double W9_79830 = 7.0; double x_79831 = ((-7.1) + (num(s2_79828) * 7.15)); double H6_79832 = ({ double t177757 = (num(h4_79825) - 2.6); (t177757 - (num(f13062(1.0, sd_79826, s2_79828)) * 1.4)); }); Value wall5_79833 = ({ Value t177758 = G.PLASTER3_2971; element(t177758, std::floor((6.0 * num(f13062(2.0, sd_79826, s2_79828))))); }); Value roof5_79834 = ({ Value t177759 = G.ROOFS4_2972; element(t177759, std::floor((4.0 * num(f13062(3.0, sd_79826, s2_79828))))); }); bool timber2_79835 = less(f13062(4.0, sd_79826, s2_79828), Value(0.45), 0);
if (less(f13062(5.0, sd_79826, s2_79828), Value(0.55), 0)) {
(void)({ const Value t177760[] = {B13_79823, listed({listed({Value((x_79831 - 0.2)), Value(H6_79832)}), listed({Value((x_79831 + (W9_79830 / 2.0))), Value((H6_79832 + 3.6))}), listed({Value(((x_79831 + W9_79830) + 0.2)), Value(H6_79832)})}), roof5_79834}; call(G.tiles2_2970, undefined, t177760, uint32_t(3)); });
} else {
{
(void)({ const Value t177761 = B13_79823; ({ const Value t177762[] = {listed({listed({Value(x_79831), Value(H6_79832)}), listed({Value(x_79831), Value((H6_79832 + 1.0))}), listed({Value((x_79831 + 1.1)), Value((H6_79832 + 1.0))}), listed({Value((x_79831 + 1.1)), Value((H6_79832 + 2.0))}), listed({Value((x_79831 + 2.2)), Value((H6_79832 + 2.0))}), listed({Value((x_79831 + 2.2)), Value((H6_79832 + 3.0))}), listed({Value(((x_79831 + W9_79830) - 2.2)), Value((H6_79832 + 3.0))}), listed({Value(((x_79831 + W9_79830) - 2.2)), Value((H6_79832 + 2.0))}), listed({Value(((x_79831 + W9_79830) - 1.1)), Value((H6_79832 + 2.0))}), listed({Value(((x_79831 + W9_79830) - 1.1)), Value((H6_79832 + 1.0))}), listed({Value((x_79831 + W9_79830)), Value((H6_79832 + 1.0))}), listed({Value((x_79831 + W9_79830)), Value(H6_79832)})}), wall5_79833}; invoke(t177761, NM(274), SITE(118227), t177762, uint32_t(2)); }); });
}
}
(void)({ const Value t177763 = B13_79823; ({ const Value t177764[] = {Value(x_79831), Value(0.0), Value(W9_79830), Value(H6_79832), wall5_79833}; invoke(t177763, NM(112), SITE(118228), t177764, uint32_t(5)); }); });
(void)({ const Value t177765[] = {B13_79823, Value(((x_79831 + (W9_79830 / 2.0)) - 0.55)), Value((H6_79832 + 0.6)), Value(1.1), Value(1.2), G.WARM20_2941, Value(less(f13062(6.0, sd_79826, s2_79828), Value(0.5), 0))}; call(G.win2_2968, undefined, t177765, uint32_t(7)); });
double f3_79836 = Jmax(1.0, Jround(((H6_79832 - 3.6) / 2.9))); double hh_79837 = ((H6_79832 - 3.6) / f3_79836);
{ double i_79839 = 0.0;
for (; (i_79839 < f3_79836); (i_79839 = (i_79839 + 1.0))) {
{ double e_79840 = 0.0;
for (; (e_79840 < 3.0); (e_79840 = (e_79840 + 1.0))) {
{
double X_79841 = ((x_79831 + 0.75) + (e_79840 * 2.1)); double Y_79842 = (4.3 + (i_79839 * hh_79837));
(void)({ const Value t177768[] = {B13_79823, Value(X_79841), Value(Y_79842), Value(1.25), Value(1.5), G.WARM20_2941, Value(less(f13062(({ double t177769 = (20.0 + (i_79839 * 3.0)); (t177769 + e_79840); }), sd_79826, s2_79828), Value(0.62), 0))}; call(G.win2_2968, undefined, t177768, uint32_t(7)); });
if (!timber2_79835) {
for (Walk t177770(listed({Value((-0.55)), Value(1.32)})); t177770.next();) { Value q2_79843 = t177770.now();
(void)({ const Value t177771 = B13_79823; ({ const Value t177772[] = {add(Value(X_79841), q2_79843), Value((Y_79842 - 0.05)), Value(0.42), Value(1.6), ({ Value t177773 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t177773, std::floor((3.0 * num(f13062(7.0, sd_79826, s2_79828))))); }), Value(0.4)}; invoke(t177771, NM(112), SITE(118229), t177772, uint32_t(6)); }); });
}
}
if (less(f13062(({ double t177774 = (40.0 + (i_79839 * 3.0)); (t177774 + e_79840); }), sd_79826, s2_79828), Value(0.4), 0)) {
(void)({ const Value t177775 = B13_79823; ({ const Value t177776[] = {Value((X_79841 - 0.1)), Value((Y_79842 - 0.4)), Value(1.5), Value(0.45), add(sd_79826, Value(e_79840)), Value(1.3)}; invoke(t177775, NM(72), SITE(118230), t177776, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_79835) {
{
{ double i_79844 = 0.0;
for (; (i_79844 <= f3_79836); (i_79844 = (i_79844 + 1.0))) {
(void)({ const Value t177778 = B13_79823; ({ const Value t177779[] = {Value(x_79831), Value(((3.6 + (i_79844 * hh_79837)) - 0.1)), Value(W9_79830), Value(0.22), G.TIMBER_2973, Value(0.3)}; invoke(t177778, NM(112), SITE(118231), t177779, uint32_t(6)); }); });
} }
{ double e_79845 = 0.0;
for (; (e_79845 < 4.0); (e_79845 = (e_79845 + 1.0))) {
(void)({ const Value t177781 = B13_79823; ({ const Value t177782[] = {Value((x_79831 + (e_79845 * 2.27))), Value(3.6), Value(0.2), Value((H6_79832 - 3.6)), G.TIMBER_2973, Value(0.3)}; invoke(t177781, NM(112), SITE(118232), t177782, uint32_t(6)); }); });
} }
(void)({ const Value t177783 = B13_79823; ({ const Value t177784[] = {listed({listed({Value((x_79831 + 0.2)), Value(3.7)}), listed({Value((x_79831 + 2.0)), Value((3.6 + hh_79837))})}), G.TIMBER_2973, Value(0.18)}; invoke(t177783, NM(49), SITE(118233), t177784, uint32_t(3)); }); });
(void)({ const Value t177785 = B13_79823; ({ const Value t177786[] = {listed({listed({Value(((x_79831 + W9_79830) - 0.2)), Value(3.7)}), listed({Value(((x_79831 + W9_79830) - 2.0)), Value((3.6 + hh_79837))})}), G.TIMBER_2973, Value(0.18)}; invoke(t177785, NM(49), SITE(118234), t177786, uint32_t(3)); }); });
}
}
if (less(f13062(8.0, sd_79826, s2_79828), Value(0.5), 0)) {
{
(void)({ const Value t177787 = B13_79823; ({ const Value t177788[] = {Value(x_79831), Value(0.0), Value(W9_79830), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t177787, NM(112), SITE(118235), t177788, uint32_t(6)); }); });
{ double e_79846 = 0.0;
for (; (e_79846 < 3.0); (e_79846 = (e_79846 + 1.0))) {
{
double X_79847 = ((x_79831 + 0.5) + (e_79846 * 2.15));
(void)({ const Value t177790 = B13_79823; ({ const Value t177791[] = {listed({listed({Value(X_79847), Value(0.0)}), listed({Value(X_79847), Value(2.0)}), listed({Value(X_79847), Value(3.1), Value((X_79847 + 0.85)), Value(3.1)}), listed({Value((X_79847 + 1.7)), Value(3.1), Value((X_79847 + 1.7)), Value(2.0)}), listed({Value((X_79847 + 1.7)), Value(0.0)})}), ({ const Value t177792 = B13_79823; ({ const Value t177793[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t177792, NM(131), SITE(118236), t177793, uint32_t(3)); }); }), Value(0.6)}; invoke(t177790, NM(274), SITE(118237), t177791, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t177794 = B13_79823; ({ const Value t177795[] = {Value((x_79831 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t177796 = B13_79823; ({ const Value t177797[] = {G.WARM20_2941, Value(0.95), Value(0.45)}; invoke(t177796, NM(131), SITE(118238), t177797, uint32_t(3)); }); }), Value(0.7)}; invoke(t177794, NM(112), SITE(118239), t177795, uint32_t(6)); }); });
{ double e_79848 = 0.0;
for (; (e_79848 < 7.0); (e_79848 = (e_79848 + 1.0))) {
(void)({ const Value t177799 = B13_79823; ({ const Value t177800[] = {Value(((x_79831 + 0.7) + (e_79848 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f13062((60.0 + e_79848), sd_79826, s2_79828))))), ({ const Value t177801[] = {B13_79823, ({ Value t177802 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t177802, Jmod(e_79848, 4.0)); })}; call(G.dim_2967, undefined, t177801, uint32_t(2)); }), Value(0.0)}; invoke(t177799, NM(112), SITE(118240), t177800, uint32_t(6)); }); });
} }
(void)({ const Value t177803[] = {B13_79823, Value((x_79831 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_2973}; call(G.door2_2969, undefined, t177803, uint32_t(5)); });
(void)({ const Value t177804 = B13_79823; ({ const Value t177805[] = {listed({listed({Value((x_79831 + 0.3)), Value(3.1)}), listed({Value((x_79831 + 0.1)), Value(2.6)}), listed({Value((x_79831 + 4.7)), Value(2.6)}), listed({Value((x_79831 + 4.5)), Value(3.1)})}), ({ Value t177806 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t177806, std::floor((3.0 * num(f13062(9.0, sd_79826, s2_79828))))); })}; invoke(t177804, NM(274), SITE(118241), t177805, uint32_t(2)); }); });
(void)({ const Value t177807 = B13_79823; ({ const Value t177808[] = {({ const Value t177809[] = {G.OLD2_2975, add(Value((num(n3_79827) * 2.0)), s2_79828)}; call(G.nameAt_2974, undefined, t177809, uint32_t(2)); }), Value((x_79831 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B13_79823, NM(145), SITE(118242))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t177807, NM(39), SITE(118243), t177808, uint32_t(5)); }); });
}
}
(void)({ const Value t177810 = B13_79823; ({ const Value t177811[] = {listed({listed({Value((x_79831 + 6.7)), Value(3.0)}), listed({Value((x_79831 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t177810, NM(49), SITE(118244), t177811, uint32_t(3)); }); });
(void)({ const Value t177812 = B13_79823; ({ const Value t177813[] = {Value((x_79831 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t177814 = B13_79823; ({ const Value t177815[] = {G.WARM20_2941, Value(1.0), Value(0.7)}; invoke(t177814, NM(131), SITE(118245), t177815, uint32_t(3)); }); }), Value(0.5)}; invoke(t177812, NM(112), SITE(118246), t177813, uint32_t(6)); }); });
if (truthy(get(B13_79823, NM(145), SITE(118247)))) {
(void)({ const Value t177816 = B13_79823; ({ const Value t177817[] = {Value((x_79831 + 6.7)), Value(2.7), Value(2.0), G.WARM20_2941, Value(0.5)}; invoke(t177816, NM(239), SITE(118248), t177817, uint32_t(5)); }); });
}
}
}
return undefined;
}
// clock 92057
Value w13111(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80062 = c[0]; 
(void)({ const Value t178372 = E2_80062; ({ const Value t178373[] = {TX(8670), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t178372, NM(476), SITE(118507), t178373, uint32_t(5)); }); });
Value h4_80063 = get(get(E2_80062, NM(1029), SITE(118508)), NM(132), SITE(118509)); double y_80064 = 13.2; double a2_80065 = ((M_PI / 2.0) - ({ double t178374 = (num(h4_80063) / 12.0); (t178374 * G.TAU47_2959); })); double b_80066 = ((M_PI / 2.0) - ({ double t178375 = Jmod(num(h4_80063), 1.0); (t178375 * G.TAU47_2959); })); double m3_80067 = ({ Value t178377 = get(get(E2_80062, NM(1029), SITE(118510)), NM(201), SITE(118511)); (num(t178377) / num(({ Value t178376 = add(get(E2_80062, NM(138), SITE(118512)), Value(1.6)); add(t178376, get(get(E2_80062, NM(1029), SITE(118513)), NM(313), SITE(118514))); }))); }); Value P15_80068 = ({ const Value t178378[] = {get(E2_80062, NM(1029), SITE(118515)), ({ const Value t178379 = get(E2_80062, NM(1029), SITE(118516)); ({ const Value t178380[] = {get(E2_80062, NM(113), SITE(118517)), add(get(E2_80062, NM(138), SITE(118518)), Value(1.6))}; invoke(t178379, NM(322), SITE(118519), t178380, uint32_t(2)); }); }), ({ const Value t178381 = get(E2_80062, NM(1029), SITE(118520)); ({ const Value t178382[] = {add(({ const Value t178383 = get(E2_80062, NM(1192), SITE(118521)); ({ const Value t178384[] = {get(E2_80062, NM(113), SITE(118522))}; invoke(t178383, NM(391), SITE(118523), t178384, uint32_t(1)); }); }), Value(0.3)), add(get(E2_80062, NM(138), SITE(118524)), Value(1.6))}; invoke(t178381, NM(323), SITE(118525), t178382, uint32_t(2)); }); }), Value(m3_80067), TX(348)}; call(G.pen5_2492, undefined, t178378, uint32_t(5)); });
(void)({ const Value t178385 = P15_80068; ({ const Value t178386[] = {listed({listed({listed({Value(0.0), Value(y_80064)}), listed({Value((std::cos(a2_80065) * 0.55)), Value((y_80064 + (std::sin(a2_80065) * 0.55)))})})}), TX(8671), Value(Jmax(1.3, (0.1 * m3_80067)))}; invoke(t178385, NM(275), SITE(118526), t178386, uint32_t(3)); }); });
(void)({ const Value t178387 = P15_80068; ({ const Value t178388[] = {listed({listed({listed({Value(0.0), Value(y_80064)}), listed({Value((std::cos(b_80066) * 0.84)), Value((y_80064 + (std::sin(b_80066) * 0.84)))})})}), TX(8671), Value(Jmax(1.0, (0.06 * m3_80067)))}; invoke(t178387, NM(275), SITE(118527), t178388, uint32_t(3)); }); });
if (less(get(E2_80062, NM(963), SITE(118528)), Value(0.5), 1)) {
{
(void)({ const Value t178389 = E2_80062; ({ const Value t178390[] = {Value(1.0), Value(2.6), made(SHAPE(4), {TX(714), Value((-1.0))})}; invoke(t178389, NM(949), SITE(118529), t178390, uint32_t(3)); }); });
(void)({ const Value t178391 = E2_80062; ({ const Value t178392[] = {Value(2.0), Value(3.3), made(SHAPE(4), {TX(565), Value((-1.0))})}; invoke(t178391, NM(949), SITE(118530), t178392, uint32_t(3)); }); });
}
}
return undefined;
}
// landmark 92295
Value w13136(const Call& c) { Globals& G = *now_; (void)c;     Value sq_80161 = c[0]; Value seed2_80162 = c[1]; Value i_80163 = c[2]; 
double b_80164 = std::floor((num(i_80163) / 40.0)); double k_80165 = (num(i_80163) - (b_80164 * 40.0));
return ({ const Value t178674 = G.ONCE_2990; ({ const Value t178675[] = {Value(function(w13137, "", 2, {sq_80161, Value(k_80165), seed2_80162, Value(b_80164)}, 2))}; invoke(t178674, NM(380), SITE(118740), t178675, uint32_t(1)); }); });
}
// function 94076
Value w13216(const Call& c) { (void)c;      
return Value(0.0);
}
// matOf 96544
Value w13354(const Call& c) { (void)c;     Value K_81081 = c[0]; Value T5_81082 = c[1]; 
Value f3_81083 = Value(function(w13355, "f3", 1, {T5_81082}, 2));
(void)({ const Value t180928 = Value(function(w13356, "", 1, {K_81081}, 2)); set(f3_81083, NM(1664), t180928, SITE(120080)); t180928; });
return f3_81083;
}
// function 99801
Value w13580(const Call& c) { Globals& G = *now_; (void)c;   const Value l_82291 = c.fn->held_()[0]; const Value K_82290 = c.fn->held_()[1];  Value X_82292 = c[0]; 
return ({ const Value t183266 = l_82291; ({ const Value t183267[] = {({ Value t183269; t183269 = ({ const Value t183271 = ({ const Value t183270[] = {K_82290, X_82292}; call(G.lookAt2_3281, undefined, t183270, uint32_t(2)); }); if (t183271.none()) goto L183268; get(t183271, NM(121), SITE(121303)); }); L183268: t183269; })}; invoke(t183266, NM(305), SITE(121304), t183267, uint32_t(1)); }); });
}
// scarecrow 102005
Value w13734(const Call& c) { Globals& G = *now_; (void)c;     Value K_83372 = c[0]; Value q2_83373 = c[1]; Value T5_83374 = c[2]; 
Value P15_83375 = ({ const Value t186337[] = {K_83372, T5_83374}; call(G.at8_3370, undefined, t186337, uint32_t(2)); }); Value f3_83376 = ({ const Value t186338[] = {K_83372}; call(G.near6_2489, undefined, t186338, uint32_t(1)); });
(void)({ const Value t186339 = P15_83375; ({ const Value t186340[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t186341[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_83376, undefined, t186341, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_83375, NM(264), SITE(122926))))))}; invoke(t186339, NM(275), SITE(122927), t186340, uint32_t(3)); }); });
(void)({ const Value t186342 = P15_83375; ({ const Value t186343[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t186344[] = {({ Value t186345 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t186345, double(i32(Jmod(num(get(q2_83373, NM(140), SITE(122928))), 3.0)) | i32(0.0))); })}; call(f3_83376, undefined, t186344, uint32_t(1)); })}; invoke(t186342, NM(274), SITE(122929), t186343, uint32_t(2)); }); });
(void)({ const Value t186346 = P15_83375; ({ const Value t186347[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t186348[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_83376, undefined, t186348, uint32_t(1)); })}; invoke(t186346, NM(261), SITE(122930), t186347, uint32_t(4)); }); });
(void)({ const Value t186349 = P15_83375; ({ const Value t186350[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t186351[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_83376, undefined, t186351, uint32_t(1)); })}; invoke(t186349, NM(274), SITE(122931), t186350, uint32_t(2)); }); });
if (less(get(P15_83375, NM(264), SITE(122932)), Value(9.0), 1)) {
(void)({ const Value t186352 = P15_83375; ({ const Value t186353[] = {TX(8827), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t186352, NM(39), SITE(122933), t186353, uint32_t(5)); }); });
}
{ double e_83377 = 0.0;
for (; (e_83377 < 5.0); (e_83377 = (e_83377 + 1.0))) {
{
double a2_83378 = (3.0 + (e_83377 * 1.2));
(void)({ const Value t186355 = P15_83375; ({ const Value t186356[] = {listed({listed({listed({Value(a2_83378), Value(0.0)}), listed({Value(a2_83378), Value(0.9)})})}), ({ const Value t186357[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_83376, undefined, t186357, uint32_t(1)); }), Value(1.0)}; invoke(t186355, NM(275), SITE(122934), t186356, uint32_t(3)); }); });
double s2_83379 = std::sin(({ double t186358 = (num(get(K_83372, NM(153), SITE(122935))) * 6.0); (t186358 + e_83377); }));
(void)({ const Value t186359 = P15_83375; ({ const Value t186360[] = {listed({listed({listed({Value(a2_83378), Value(0.9)}), listed({Value((a2_83378 + 0.5)), Value((0.8 + (0.06 * s2_83379)))})})}), ({ const Value t186361 = K_83372; ({ const Value t186362[] = {({ const Value t186363 = K_83372; ({ const Value t186364[] = {({ const Value t186365 = get(K_83372, NM(191), SITE(122936)); ({ const Value t186366[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t186365, NM(296), SITE(122937), t186366, uint32_t(1)); }); }), G.WHITE24_3204, Value((0.3 + ((0.3 * s2_83379) * s2_83379)))}; invoke(t186363, NM(263), SITE(122938), t186364, uint32_t(3)); }); })}; invoke(t186361, NM(262), SITE(122939), t186362, uint32_t(1)); }); }), Value(1.2)}; invoke(t186359, NM(275), SITE(122940), t186360, uint32_t(3)); }); });
}
} }
return undefined;
}
// luckycat 102347
Value w13771(const Call& c) { Globals& G = *now_; (void)c;     Value K_83635 = c[0]; Value q2_83636 = c[1]; Value T5_83637 = c[2]; 
Value P15_83638 = ({ const Value t187128[] = {K_83635, T5_83637}; call(G.at8_3370, undefined, t187128, uint32_t(2)); }); Value f3_83639 = ({ const Value t187129[] = {K_83635}; call(G.near6_2489, undefined, t187129, uint32_t(1)); }); Value w_83640 = ({ const Value t187130[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_83639, undefined, t187130, uint32_t(1)); }); Value r_83641 = ({ const Value t187131[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_83639, undefined, t187131, uint32_t(1)); }); Value g_83642 = ({ const Value t187132[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_83639, undefined, t187132, uint32_t(1)); }); double up6_83643 = (0.14 * std::sin((num(get(K_83635, NM(153), SITE(123381))) * 2.6)));
(void)({ const Value t187133 = T5_83637; ({ const Value t187134[] = {get(T5_83637, NM(7), SITE(123382)), get(T5_83637, NM(8), SITE(123383)), Value(0.7)}; invoke(t187133, NM(340), SITE(123384), t187134, uint32_t(3)); }); });
(void)({ const Value t187135 = P15_83638; ({ const Value t187136[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t187137[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_83639, undefined, t187137, uint32_t(1)); })}; invoke(t187135, NM(112), SITE(123385), t187136, uint32_t(5)); }); });
(void)({ const Value t187138 = P15_83638; ({ const Value t187139[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_83640}; invoke(t187138, NM(512), SITE(123386), t187139, uint32_t(2)); }); });
(void)({ const Value t187140 = P15_83638; ({ const Value t187141[] = {Value(0.0), Value(1.62), Value(0.44), w_83640}; invoke(t187140, NM(261), SITE(123387), t187141, uint32_t(4)); }); });
(void)({ const Value t187142 = P15_83638; ({ const Value t187143[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_83640}; invoke(t187142, NM(274), SITE(123388), t187143, uint32_t(2)); }); });
(void)({ const Value t187144 = P15_83638; ({ const Value t187145[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_83640}; invoke(t187144, NM(274), SITE(123389), t187145, uint32_t(2)); }); });
(void)({ const Value t187146 = P15_83638; ({ const Value t187147[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_83643))})})}), w_83640, Value(Jmax(2.4, (0.2 * num(get(P15_83638, NM(264), SITE(123390))))))}; invoke(t187146, NM(275), SITE(123391), t187147, uint32_t(3)); }); });
(void)({ const Value t187148 = P15_83638; ({ const Value t187149[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_83641, Value(Jmax(1.6, (0.1 * num(get(P15_83638, NM(264), SITE(123392))))))}; invoke(t187148, NM(275), SITE(123393), t187149, uint32_t(3)); }); });
(void)({ const Value t187150 = P15_83638; ({ const Value t187151[] = {Value(0.0), Value(1.18), Value(0.1), g_83642, Value(false)}; invoke(t187150, NM(261), SITE(123394), t187151, uint32_t(5)); }); });
(void)({ const Value t187152 = P15_83638; ({ const Value t187153[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_83642}; invoke(t187152, NM(112), SITE(123395), t187153, uint32_t(5)); }); });
(void)({ const Value t187154 = P15_83638; ({ const Value t187155[] = {TX(8858), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t187156[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_83639, undefined, t187156, uint32_t(1)); })}; invoke(t187154, NM(39), SITE(123396), t187155, uint32_t(5)); }); });
(void)({ const Value t187157 = P15_83638; ({ const Value t187158[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t187159[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_83639, undefined, t187159, uint32_t(1)); }), Value(1.1)}; invoke(t187157, NM(275), SITE(123397), t187158, uint32_t(3)); }); });
return undefined;
}
// function 105789
Value w14023(const Call& c) { (void)c;     const Value t189429 = listOf(c[0]); Value x_84809 = element(t189429, 0.0); Value o_84810 = element(t189429, 1.0); 
return listed({Value((-num(x_84809))), o_84810});
}
// lead 105896
Value f14042(Value x_84958, Value W9_84948) { Globals& G = *now_; 
return ({ const Value t189753[] = {Value(6.8), Value(9.2), Value(({ double t189755 = (num(x_84958) - num(get(W9_84948, NM(6), SITE(124961)))); (t189755 / ({ Value t189754 = get(W9_84948, NM(622), SITE(124962)); (num(t189754) - num(get(W9_84948, NM(6), SITE(124963)))); })); }))}; call(G.mix3_256, undefined, t189753, uint32_t(3)); });
}
// line 106434
Value w14076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_85115 = c[0]; 
Value l_85116 = ({ const Value t189916 = get(self, NM(264), SITE(125043)); ({ const Value t189917[] = {get(g_85115, NM(78), SITE(125044))}; invoke(t189916, NM(196), SITE(125045), t189917, uint32_t(1)); }); });
if (truthy(l_85116)) {
return l_85116;
}
Value F6_85117 = ({ Value t189918 = G.LINES_3593; element(t189918, get(g_85115, NM(115), SITE(125046))); }); Value c2_85118 = get(self, NM(159), SITE(125047)); Value z_85119 = ({ const Value t189919 = self; ({ const Value t189920[] = {g_85115, F6_85117}; invoke(t189919, NM(3171), SITE(125048), t189920, uint32_t(2)); }); }); double lat2_85120 = (30.0 - num(z_85119)); double n3_85121 = std::ceil(({ Value t189921 = add(get(F6_85117, NM(370), SITE(125049)), Value(100.0)); (num(t189921) / G.GAP2_3594); })); Value G17_85122 = Value(array()); Value top3_85123 = Value(array()); Value S37_85124 = Value(array());
{ double e_85130 = (-n3_85121);
for (; (e_85130 <= n3_85121); (e_85130 = (e_85130 + 1.0))) {
{
Value X_85131 = ({ Value t189924 = get(g_85115, NM(78), SITE(125050)); add(t189924, Value(({ double t189923 = e_85130; (t189923 * G.GAP2_3594); }))); });
(void)({ const Value t189925 = G17_85122; ({ const Value t189926[] = {({ const Value t189927 = self; ({ const Value t189928[] = {X_85131, Value(lat2_85120)}; invoke(t189927, NM(391), SITE(125051), t189928, uint32_t(2)); }); })}; invoke(t189925, NM(2), SITE(125052), t189926, uint32_t(1)); }); });
if (truthy(({ const Value t189929 = lengthOf(S37_85124, SITE(125053)); !truthy(t189929) ? t189929 : Value(double(i32(e_85130) & i32(1.0))); }))) {
(void)({ const Value t189930 = S37_85124; ({ const Value t189931[] = {element(S37_85124, (num(lengthOf(S37_85124, SITE(125054))) - 1.0))}; invoke(t189930, NM(2), SITE(125055), t189931, uint32_t(1)); }); });
} else {
{
Value eye4_85132 = add(({ const Value t189932 = get(c2_85118, NM(4), SITE(125056)); ({ const Value t189933[] = {X_85131}; invoke(t189932, NM(42), SITE(125057), t189933, uint32_t(1)); }); }), Value(2.0));
double t_85133 = (-9.0);
for (Walk t189934(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t189934.next();) { Value u_85134 = t189934.now();
(void)(t_85133 = ({ double t189937 = t_85133; Jmax(t189937, ((num(({ const Value t189935 = self; ({ const Value t189936[] = {X_85131, Value((lat2_85120 * num(u_85134)))}; invoke(t189935, NM(391), SITE(125058), t189936, uint32_t(2)); }); })) - num(eye4_85132)) / num(u_85134))); }));
}
(void)({ const Value t189938 = S37_85124; ({ const Value t189939[] = {add(add(eye4_85132, Value(t_85133)), Value(1.0))}; invoke(t189938, NM(2), SITE(125059), t189939, uint32_t(1)); }); });
}
}
}
} }
Value N8_85125 = lengthOf(G17_85122, SITE(125060)); double d_85126 = ({ Value t189940 = get(F6_85117, NM(3172), SITE(125061)); (num(t189940) * G.GAP2_3594); }); double most_85128 = (truthy(get(F6_85117, NM(97), SITE(125062))) ? 14.0 : 17.0);
{ double i_85139 = 0.0;
for (; less(Value(i_85139), N8_85125, 0); (i_85139 = (i_85139 + 1.0))) {
(void)({ const Value t189942 = top3_85123; ({ const Value t189943[] = {Value(({ Value t189946 = element(G17_85122, i_85139); Jmax(num(t189946), ({ double t189945 = ({ Value t189944 = element(S37_85124, i_85139); (num(t189944) - num(get(F6_85117, NM(679), SITE(125063)))); }); Jmin(t189945, (f14077(Value(i_85139), G17_85122) + most_85128)); })); }))}; invoke(t189942, NM(2), SITE(125064), t189943, uint32_t(1)); }); });
} }
{ double i_85140 = 1.0;
for (; less(Value(i_85140), N8_85125, 0); (i_85140 = (i_85140 + 1.0))) {
(void)({ double t189950 = i_85140; ({ const double t189949 = ({ Value t189948 = element(top3_85123, i_85140); Jmax(num(t189948), (num(element(top3_85123, (i_85140 - 1.0))) - d_85126)); }); put(top3_85123, Value(t189950), Value(t189949)); t189949; }); });
} }
{ double i_85141 = (num(N8_85125) - 2.0);
for (; (i_85141 >= 0.0); (i_85141 = (i_85141 - 1.0))) {
(void)({ double t189954 = i_85141; ({ const double t189953 = ({ Value t189952 = element(top3_85123, i_85141); Jmax(num(t189952), (num(element(top3_85123, (i_85141 + 1.0))) - d_85126)); }); put(top3_85123, Value(t189954), Value(t189953)); t189953; }); });
} }
Value H6_85129 = ({ const Value t189955 = G17_85122; ({ const Value t189956[] = {Value(function(w14078, "", 2, {top3_85123, Value(most_85128), G17_85122}, 2))}; invoke(t189955, NM(16), SITE(125065), t189956, uint32_t(1)); }); });
{ double r_85144 = 0.0;
for (; (r_85144 < 6.0); (r_85144 = (r_85144 + 1.0))) {
{ double i_85145 = 1.0;
for (; ({ double t189959 = i_85145; (t189959 < (num(N8_85125) - 1.0)); }); (i_85145 = (i_85145 + 1.0))) {
(void)({ Value t189966 = H6_85129; double t189967 = i_85145; ({ const double t189965 = (num(({ Value t189964 = ({ Value t189962 = ({ Value t189960 = H6_85129; element(t189960, (i_85145 - 1.0)); }); add(t189962, Value((2.0 * num(({ Value t189961 = H6_85129; element(t189961, i_85145); }))))); }); add(t189964, ({ Value t189963 = H6_85129; element(t189963, (i_85145 + 1.0)); })); })) / 4.0); put(t189966, Value(t189967), Value(t189965)); t189965; }); });
} }
} }
(void)(H6_85129 = ({ const Value t189968 = H6_85129; ({ const Value t189969[] = {Value(function(w14079, "", 2, {G17_85122, F6_85117}, 2))}; invoke(t189968, NM(16), SITE(125066), t189969, uint32_t(1)); }); }));
(void)(l_85116 = ({ Obj* t189970 = object(9); copyInto(t189970, F6_85117); t189970->put(NM(115), get(g_85115, NM(115), SITE(125067))); t189970->put(NM(78), get(g_85115, NM(78), SITE(125068))); t189970->put(NM(138), z_85119); t189970->put(NM(136), get(g_85115, NM(136), SITE(125069))); t189970->put(NM(420), Value(lat2_85120)); t189970->put(NM(145), Value(n3_85121)); t189970->put(NM(220), H6_85129); t189970->put(NM(451), G17_85122); Value{t189970}; }));
if (less(get(get(self, NM(264), SITE(125070)), NM(197), SITE(125071)), Value(40.0), 1)) {
(void)({ const Value t189971 = get(self, NM(264), SITE(125072)); invoke(t189971, NM(198), SITE(125073), nullptr, uint32_t(0)); });
}
(void)({ const Value t189972 = get(self, NM(264), SITE(125074)); ({ const Value t189973[] = {get(g_85115, NM(78), SITE(125075)), l_85116}; invoke(t189972, NM(199), SITE(125076), t189973, uint32_t(2)); }); });
return l_85116;
}
// function 107612
Value w14137(const Call& c) { (void)c;     Value e_85494 = c[0]; 
return listed({Value(num(element(e_85494, 0.0))), Value(num(element(e_85494, 1.0)))});
}
// steps 108304
Value w14212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86054 = c[0]; Value w_86055 = c[1]; Value d_86056 = c[2]; Value rows4_86057 = c[3]; Value t191480 = c[4]; if (t191480.undef()) t191480 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_86058 = t191480; 
(void)({ const Value t191481 = self; ({ const Value t191482[] = {add(X_86054, Value((num(w_86055) / 2.0))), d_86056}; invoke(t191481, NM(54), SITE(125896), t191482, uint32_t(2)); }); });
{ double r_86061 = 0.0;
for (; less(Value(r_86061), rows4_86057, 0); (r_86061 = (r_86061 + 1.0))) {
{
double y2_86062 = (0.55 + (r_86061 * 0.42)); Value e2_86063 = add(d_86056, Value((r_86061 * 0.8)));
(void)({ const Value t191484 = self; ({ const Value t191485[] = {X_86054, add(X_86054, w_86055), Value((y2_86062 - 0.09)), Value(y2_86062), e2_86063, c2_86058}; invoke(t191484, NM(366), SITE(125897), t191485, uint32_t(6)); }); });
(void)({ const Value t191486 = self; ({ const Value t191487[] = {X_86054, add(X_86054, w_86055), e2_86063, add(e2_86063, Value(0.34)), Value(y2_86062), Value(y2_86062), ({ const Value t191488[] = {c2_86058, Value(1.08)}; call(G.dim8_3648, undefined, t191488, uint32_t(2)); })}; invoke(t191486, NM(444), SITE(125898), t191487, uint32_t(7)); }); });
(void)({ const Value t191489 = self; ({ const Value t191490[] = {X_86054, add(X_86054, w_86055), Value((y2_86062 - 0.42)), Value((y2_86062 - 0.09)), add(e2_86063, Value(0.3)), ({ const Value t191491[] = {get(G.C2_3649, NM(223), SITE(125899)), Value(1.15)}; call(G.dim8_3648, undefined, t191491, uint32_t(2)); })}; invoke(t191489, NM(366), SITE(125900), t191490, uint32_t(6)); }); });
(void)({ const Value t191492 = self; ({ const Value t191493[] = {add(X_86054, Value(0.2)), Value((num(add(X_86054, w_86055)) - 0.2)), add(e2_86063, Value(0.16)), Value(y2_86062)}; invoke(t191492, NM(3177), SITE(125901), t191493, uint32_t(4)); }); });
}
} }
double y_86059 = (0.55 + ((num(rows4_86057) - 1.0) * 0.42)); Value e_86060 = add(d_86056, Value((num(rows4_86057) * 0.8)));
{ double i_86064 = 0.0;
for (; (i_86064 <= 3.0); (i_86064 = (i_86064 + 1.0))) {
{
Value q2_86065 = add(X_86054, Value(((num(w_86055) * i_86064) / 3.0)));
(void)({ const Value t191495 = self; ({ const Value t191496[] = {Value((num(q2_86065) - 0.03)), Value(0.0), d_86056, add(q2_86065, Value(0.03)), Value(y_86059), e_86060, Value(0.05), get(G.C2_3649, NM(1758), SITE(125902))}; invoke(t191495, NM(617), SITE(125903), t191496, uint32_t(8)); }); });
(void)({ const Value t191497 = self; ({ const Value t191498[] = {q2_86065, e_86060, Value(0.0), Value((y_86059 + 1.0)), Value(0.06), get(G.C2_3649, NM(1758), SITE(125904))}; invoke(t191497, NM(488), SITE(125905), t191498, uint32_t(6)); }); });
}
} }
(void)({ const Value t191499 = self; ({ const Value t191500[] = {X_86054, add(X_86054, w_86055), Value((y_86059 + 0.95)), Value((y_86059 + 1.0)), e_86060, get(G.C2_3649, NM(1758), SITE(125906))}; invoke(t191499, NM(366), SITE(125907), t191500, uint32_t(6)); }); });
(void)({ const Value t191501 = self; ({ const Value t191502[] = {X_86054, add(X_86054, w_86055), Value((y_86059 + 0.5)), Value((y_86059 + 0.54)), e_86060, get(G.C2_3649, NM(1758), SITE(125908))}; invoke(t191501, NM(366), SITE(125909), t191502, uint32_t(6)); }); });
return undefined;
}
// straw 108435
Value w14230(const Call& c) { (void)c;   const Value K_86129 = c.fn->held_()[0]; const Value a2_86130 = c.fn->held_()[1]; const Value b_86131 = c.fn->held_()[2]; const Value g_86132 = c.fn->held_()[3]; const Value S37_86135 = c.fn->held_()[4];  Value A3_86170 = c[0]; Value B13_86171 = c[1]; 
return f14225(A3_86170, B13_86171, 1.12, Value(function(w14231, "", 3, {K_86129}, 2)), a2_86130, b_86131, g_86132, S37_86135);
}
// add10 110719
Value f14371(Value d_86855, double i_86856, Value q2_86857, Value h4_86858, Value col_86859, double sway2_86860, Value w_86809, Value s2_86830, Value side7_86828, Value all6_86819, Value bay4_86846, Value cut3_86845, Value sc_86803, Value out10_86804, Box* p_86844) { Globals& G = *now_; if (missing(sway2_86860)) sway2_86860 = 1.0; 
if (!truthy(q2_86857)) {
return undefined;
}
Value e_86861 = f14370(d_86855, (num(({ const Value t193698[] = {get(w_86809, NM(136), SITE(127133)), Value((6100.0 + i_86856)), s2_86830, side7_86828}; call(G.hash_259, undefined, t193698, uint32_t(4)); })) - 0.5), bay4_86846, cut3_86845, side7_86828, sc_86803, s2_86830, out10_86804, p_86844);
if (truthy(e_86861)) {
(void)({ const Value t193699 = all6_86819; ({ const Value t193700[] = {listed({s2_86830, d_86855, e_86861, q2_86857, h4_86858, col_86859, Value(sway2_86860), Value(less(({ const Value t193701[] = {get(w_86809, NM(136), SITE(127134)), Value((6120.0 + i_86856)), s2_86830}; call(G.hash_259, undefined, t193701, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t193699, NM(2), SITE(127135), t193700, uint32_t(1)); }); });
}
return undefined;
}
// hill 110875
Value w14394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_86958 = c[0]; Value p_86959 = c[1]; Value z_86960 = c[2]; Value d_86961 = c[3]; Value h4_86962 = c[4]; 
Value t_86963 = get(M7_86958, NM(152), SITE(127254)); Value s2_86964 = get(p_86959, NM(78), SITE(127255));
if (!truthy(t_86963)) {
return Value(Jmax(num(h4_86962), num(add(get(p_86959, NM(220), SITE(127256)), Value(10.3)))));
}
double q2_86965 = Jmax(0.0, (({ double t193820 = (num(s2_86964) - num(get(t_86963, NM(78), SITE(127257)))); Jmin(t193820, (num(get(t_86963, NM(76), SITE(127258))) - num(s2_86964))); }) - 10.0)); Value n3_86966 = ({ const Value t193821[] = {get(get(self, NM(4), SITE(127259)), NM(136), SITE(127260)), Value(70.0), Value(({ double t193822 = (num(s2_86964) / 47.0); (t193822 + (num(d_86961) / 90.0)); }))}; call(G.noise_260, undefined, t193821, uint32_t(3)); }); double top3_86967 = Jmin(1.0, (({ Value t193823 = get(t_86963, NM(76), SITE(127261)); (num(t193823) - num(get(t_86963, NM(78), SITE(127262)))); }) / 900.0));
double up6_86968 = ({ double t193828 = ({ double t193826 = (10.3 + (((24.0 + (62.0 * top3_86967)) + (14.0 * num(n3_86966))) * (1.0 - std::exp(((-q2_86965) / 95.0))))); (t193826 + ({ double t193825 = Jmin(30.0, (num(d_86961) * 0.3)); (t193825 * num(({ const Value t193824[] = {Value(q2_86965), Value(0.0), Value(60.0)}; call(G.ease_258, undefined, t193824, uint32_t(3)); }))); })); }); (t193828 * (1.0 - num(({ const Value t193827[] = {d_86961, Value(40.0), Value(460.0)}; call(G.ease_258, undefined, t193827, uint32_t(3)); })))); });
if (less(d_86961, Value(14.0), 0)) {
(void)(up6_86968 = Jmax(up6_86968, 10.3));
}
for (Walk t193829(({ const Value t193831 = M7_86958; Value t193830 = get(t193831, NM(3207), SITE(127263)); if (!truthy(t193830)) { t193830 = get(t_86963, NM(77), SITE(127265)); set(t193831, NM(3207), t193830, SITE(127264)); } t193830; })); t193829.next();) { Value H6_86969 = t193829.now();
{
double k_86970 = ({ Value t193834 = ({ const Value t193832[] = {Value((num(s2_86964) - num(get(H6_86969, NM(125), SITE(127266))))), Value((-330.0)), Value((-20.0))}; call(G.ease_258, undefined, t193832, uint32_t(3)); }); (num(t193834) * num(({ const Value t193833[] = {Value((num(get(H6_86969, NM(126), SITE(127267))) - num(s2_86964))), Value((-330.0)), Value((-20.0))}; call(G.ease_258, undefined, t193833, uint32_t(3)); }))); });
if ((k_86970 > 0.0)) {
(void)(up6_86968 = ({ double t193844 = up6_86968; Jmax(t193844, ({ double t193843 = ({ double t193841 = (k_86970 * ({ double t193835 = ((num(get(H6_86969, NM(454), SITE(127268))) * 1.17) + 22.0); (t193835 + (16.0 * num(n3_86966))); })); (t193841 * ({ double t193840 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t193836[] = {get(get(self, NM(4), SITE(127269)), NM(136), SITE(127270)), Value(77.0), Value(({ double t193837 = (num(d_86961) / 210.0); (t193837 + (num(s2_86964) / 330.0)); }))}; call(G.noise_260, undefined, t193836, uint32_t(3)); }))))); (t193840 + (0.1 * num(add(Value(1.0), ({ const Value t193838[] = {get(get(self, NM(4), SITE(127271)), NM(136), SITE(127272)), Value(78.0), Value(({ double t193839 = (num(d_86961) / 74.0); (t193839 - (num(s2_86964) / 90.0)); }))}; call(G.noise_260, undefined, t193838, uint32_t(3)); }))))); })); }); (t193843 * (1.0 - num(({ const Value t193842[] = {z_86960, add(get(H6_86969, NM(158), SITE(127273)), Value(60.0)), add(get(H6_86969, NM(158), SITE(127274)), Value(1200.0))}; call(G.ease_258, undefined, t193842, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t193849 = ({ Value t193845 = get(p_86959, NM(220), SITE(127275)); add(t193845, Value(up6_86968)); }); Jmax(Jmax(num(h4_86962), num(t193849)), num(({ Value t193848 = get(p_86959, NM(220), SITE(127276)); add(t193848, ({ const Value t193846 = self; ({ const Value t193847[] = {M7_86958, s2_86964, z_86960}; invoke(t193846, NM(510), SITE(127277), t193847, uint32_t(3)); }); })); }))); }));
}
// stopNear 111122
Value f14451(Value s2_87251, Value stops2_87246) { 
return ({ const Value t194411 = stops2_87246; ({ const Value t194412[] = {Value(function(w14452, "", 1, {s2_87251}, 2))}; invoke(t194411, NM(56), SITE(127566), t194412, uint32_t(1)); }); });
}
Value w14451(const Call& c) { (void)c; const Value stops2_87246 = c.fn->held_()[0]; return Value(f14451(c[0], stops2_87246)); }
// U2 111374
Value f14511(Value v_87628) { 
return listed({element(v_87628, 0.0), add(element(v_87628, 1.0), Value(1.4)), element(v_87628, 2.0)});
}
// rails 111541
Value w14578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87878 = c[0]; Value h4_87879 = c[1]; Value Q5_87880 = c[2]; Value l_87881 = c[3]; const Value t195098 = c[4]; needObject(t195098); Value z_87882 = get(t195098, NM(138), SITE(127972)); 
const Value t195099 = k_87878; needObject(t195099); Value band7_87883 = get(t195099, NM(609), SITE(127973)); Value fine_87884 = get(t195099, NM(872), SITE(127974)); Value m3_87885 = ({ const Value t195100 = l_87881; ({ const Value t195101[] = {Value(function(w14579, "", 1, {h4_87879}, 2))}; invoke(t195100, NM(53), SITE(127975), t195101, uint32_t(1)); }); });
if ((!truthy(fine_87884) || less(lengthOf(m3_87885, SITE(127976)), Value(2.0), 0))) {
return undefined;
}
Value o_87886 = Value(function(w14580, "o", 1, {Q5_87880, z_87882, self}, 2));
for (Walk t195102(listed({Value(0.85), Value(1.35)})); t195102.next();) { Value u_87890 = t195102.now();
(void)({ const Value t195103[] = {m3_87885, o_87886, u_87890, o_87886, add(u_87890, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3216), SITE(127977))}; call(band7_87883, undefined, t195103, uint32_t(7)); });
}
(void)({ const Value t195104[] = {m3_87885, o_87886, Value(0.1), o_87886, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3216), SITE(127978))}; call(band7_87883, undefined, t195104, uint32_t(7)); });
double s0_87887 = (std::ceil((num(element(m3_87885, 0.0)) / 5.0)) * 5.0);
{ Value s2_87891 = (less(Value(s0_87887), ({ const Value t195106 = m3_87885; ({ const Value t195107[] = {Value((-1.0))}; invoke(t195106, NM(54), SITE(127979), t195107, uint32_t(1)); }); }), 0) ? Value(s0_87887) : element(m3_87885, 0.0));
for (; ({ Value t195110 = s2_87891; less(t195110, ({ const Value t195108 = m3_87885; ({ const Value t195109[] = {Value((-1.0))}; invoke(t195108, NM(54), SITE(127980), t195109, uint32_t(1)); }); }), 0); }); (void)(s2_87891 = add(s2_87891, Value(5.0)))) {
(void)({ const Value t195111 = get(k_87878, NM(1184), SITE(127981)); ({ const Value t195112[] = {get(k_87878, NM(191), SITE(127982)), ({ const Value t195113 = k_87878; ({ const Value t195114[] = {s2_87891}; invoke(t195113, NM(311), SITE(127983), t195114, uint32_t(1)); }); }), Value(function(w14581, "", 3, {k_87878}, 2)), ({ const Value t195115[] = {({ const Value t195116 = k_87878; ({ const Value t195117[] = {s2_87891}; invoke(t195116, NM(311), SITE(127984), t195117, uint32_t(1)); }); })}; call(o_87886, undefined, t195115, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3216), SITE(127985))}; invoke(t195111, NM(926), SITE(127986), t195112, uint32_t(10)); }); });
} }
return undefined;
}
// function 111542
Value w14579(const Call& c) { (void)c;   const Value h4_87879 = c.fn->held_()[0];  Value s2_87888 = c[0]; 
return Value((less(s2_87888, add(get(h4_87879, NM(125), SITE(127987)), Value(8.0)), 1) && less(s2_87888, Value((num(get(h4_87879, NM(126), SITE(127988))) - 8.0)), 0)));
}
// feet 113447
Value w14716(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_7146;
}
// call 113569
Value w14729(const Call& c) { Globals& G = *now_; (void)c;     Value pos_88504 = c[0]; Value phase2_88505 = c[1]; 
return (less(phase2_88505, Value(1.0), 3) ? TX(2535) : (less(pos_88504, Value(G.WIDE10_3815), 3) ? TX(753) : (less(pos_88504, Value((-G.EARLY_3816)), 3) ? TX(2534) : (less(pos_88504, Value((-1.5)), 1) ? TX(772) : TX(1449)))));
}
// water 116066
Value w14873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89196 = c[0]; Value z_89197 = c[1]; Value h4_89198 = c[2]; Value t197668 = c[3]; if (t197668.undef()) t197668 = Value(false); Value true__89199 = t197668; 
Value w_89200 = get(self, NM(4), SITE(130034)); Value l_89201 = get(self, NM(79), SITE(130035)); const Value t197671 = listOf(({ const Value t197669 = w_89200; ({ const Value t197670[] = {X_89196}; invoke(t197669, NM(426), SITE(130036), t197670, uint32_t(1)); }); })); Value a2_89202 = element(t197671, 0.0); Value b_89203 = element(t197671, 1.0); Value t_89204 = element(t197671, 2.0); Value A3_89205 = element(get(l_89201, NM(399), SITE(130037)), a2_89202); Value B13_89206 = element(get(l_89201, NM(399), SITE(130038)), b_89203); Value rv_89207 = ({ const Value t197672 = get(A3_89205, NM(447), SITE(130039)); truthy(t197672) ? t197672 : get(B13_89206, NM(447), SITE(130040)); });
if (truthy(({ const Value t197673 = rv_89207; !truthy(t197673) ? t197673 : Value(less(h4_89198, get(rv_89207, NM(448), SITE(130041)), 0)); }))) {
return get(rv_89207, NM(448), SITE(130042));
}
if ((less(h4_89198, Value(0.2), 0) && less(({ const Value t197674 = l_89201; ({ const Value t197675[] = {X_89196, z_89197, listed({a2_89202, b_89203, t_89204})}; invoke(t197674, NM(3040), SITE(130043), t197675, uint32_t(3)); }); }), Value(0.4), 1))) {
return Value(0.0);
}
if (truthy(({ const bool t197681 = less(z_89197, Value(45.0), 1); !t197681 ? Value(t197681) : ({ Value t197677; t197677 = ({ const Value t197678 = get(l_89201, NM(359), SITE(130044)); const Value t197679 = get(t197678, NM(519), SITE(130045)); if (t197679.none()) goto L197676; ({ const Value t197680[] = {X_89196, z_89197}; call(t197679, t197678, t197680, uint32_t(2)); }); }); L197676: t197677; }); }))) {
return (truthy(true__89199) ? ({ const Value t197682 = get(l_89201, NM(359), SITE(130046)); ({ const Value t197683[] = {X_89196, z_89197}; invoke(t197682, NM(54), SITE(130047), t197683, uint32_t(2)); }); }) : h4_89198);
}
return null;
}
// W9 116418
Value f14936(Value e_89571, Value b_89565, Value a2_89564) { Globals& G = *now_; 
return listed({({ const Value t198519[] = {get(e_89571, NM(78), SITE(130813))}; call(G.toFro3_3964, undefined, t198519, uint32_t(1)); }), Value((equal(e_89571, b_89565) ? (0.5 * num(get(b_89565, NM(811), SITE(130814)))) : (0.5 * num(get(a2_89564, NM(811), SITE(130815))))))});
}
// mix10 118163
Value w15180(const Call& c) { (void)c;     Value a2_91015 = c[0]; Value b_91016 = c[1]; Value t_91017 = c[2]; 
return add(a2_91015, Value(((num(b_91016) - num(a2_91015)) * num(t_91017))));
}
// nose 121038
Value w15347(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91526 = c[0]; 
(void)({ Value t203393 = ({ const Value t203392[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_4002, undefined, t203392, uint32_t(4)); }); f4907(P15_91526, t203393, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t203394 = P15_91526; ({ const Value t203395[] = {TX(1946), ({ const Value t203396[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_4002, undefined, t203396, uint32_t(4)); })}; invoke(t203394, NM(286), SITE(134619), t203395, uint32_t(2)); }); });
Value d_91527 = ({ const Value t203397[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4005, undefined, t203397, uint32_t(7)); });
(void)({ const Value t203398[] = {P15_91526, d_91527, Value(74.0), Value(94.0)}; call(G.hole2_4028, undefined, t203398, uint32_t(4)); });
(void)({ const Value t203399[] = {P15_91526, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(1523), Value(0.85), Value(2.0)}; call(G.slats_4027, undefined, t203399, uint32_t(9)); });
(void)({ const Value t203400[] = {P15_91526, ({ const Value t203401[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan2_4005, undefined, t203401, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_4028, undefined, t203400, uint32_t(4)); });
(void)({ const Value t203402 = P15_91526; ({ const Value t203403[] = {({ const Value t203404[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov2_4004, undefined, t203404, uint32_t(4)); }), TX(242)}; invoke(t203402, NM(126), SITE(134620), t203403, uint32_t(2)); }); });
(void)f4919(P15_91526, 72.0, 52.0, 4.0);
return undefined;
}
// face 121069
Value w15350(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91531 = c[0]; 
(void)({ const Value t203425 = P15_91531; ({ const Value t203426[] = {({ const Value t203427[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx2_4003, undefined, t203427, uint32_t(4)); }), TX(2645)}; invoke(t203425, NM(201), SITE(134628), t203426, uint32_t(2)); }); });
return undefined;
}
// back 121301
Value w15367(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91578 = c[0]; 
Value g_91579 = ({ const Value t203739[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_4005, undefined, t203739, uint32_t(7)); });
(void)({ const Value t203740[] = {P15_91578, g_91579, Value(222.0), Value(294.0), Value(3.0)}; call(G.one6_4046, undefined, t203740, uint32_t(5)); });
(void)({ const Value t203741 = P15_91578; ({ const Value t203742[] = {TX(9128), Value(2.0), TX(242), Value(0.9)}; invoke(t203741, NM(203), SITE(134723), t203742, uint32_t(4)); }); });
(void)({ const Value t203743[] = {P15_91578, g_91579, Value(function(w15368, "", 0, {P15_91578}, 2))}; call(G.inside10_4010, undefined, t203743, uint32_t(3)); });
(void)({ const Value t203744 = P15_91578; ({ const Value t203745[] = {({ const Value t203746[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx2_4003, undefined, t203746, uint32_t(5)); }), Value(0.9), TX(2589), Value(0.7)}; invoke(t203744, NM(203), SITE(134724), t203745, uint32_t(4)); }); });
(void)({ const Value t203747[] = {P15_91578, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents2_4066, undefined, t203747, uint32_t(6)); });
(void)({ const Value t203748[] = {P15_91578, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents2_4066, undefined, t203748, uint32_t(6)); });
(void)({ const Value t203749 = P15_91578; ({ const Value t203750[] = {TX(9129), Value(0.5), TX(2589), Value(0.5)}; invoke(t203749, NM(203), SITE(134725), t203750, uint32_t(4)); }); });
(void)({ const Value t203751[] = {P15_91578, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(9102), Value(true), Value(1.4), TX(2594)}; call(G.lam_7176, undefined, t203751, uint32_t(6)); });
(void)({ const Value t203752[] = {P15_91578, Value(54.0), Value(74.0), TX(2594), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_7179, undefined, t203752, uint32_t(7)); });
(void)({ const Value t203753[] = {P15_91578, Value(122.0), TX(2611)}; call(G.plate5_7180, undefined, t203753, uint32_t(3)); });
(void)({ const Value t203754 = P15_91578; ({ const Value t203755[] = {({ const Value t203756[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx2_4003, undefined, t203756, uint32_t(5)); }), TX(46)}; invoke(t203754, NM(126), SITE(134726), t203755, uint32_t(2)); }); });
(void)({ const Value t203757[] = {P15_91578, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_4047, undefined, t203757, uint32_t(6)); });
(void)({ const Value t203758[] = {P15_91578, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_4018, undefined, t203758, uint32_t(4)); });
return undefined;
}
// nose 121968
Value w15426(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91691 = c[0]; 
(void)f4940(P15_91691, 0.0);
(void)({ const Value t204422[] = {P15_91691, Value(100.0), Value(125.0)}; call(G.deck3_4087, undefined, t204422, uint32_t(3)); });
(void)({ const Value t204423 = P15_91691; ({ const Value t204424[] = {({ const Value t204425[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx2_4003, undefined, t204425, uint32_t(4)); }), TX(2594)}; invoke(t204423, NM(126), SITE(134908), t204424, uint32_t(2)); }); });
return undefined;
}
// lid 122363
Value w15448(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91751 = c[0]; 
(void)({ const Value t204732 = P15_91751; ({ const Value t204733[] = {({ const Value t204734[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx2_4003, undefined, t204734, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t204732, NM(201), SITE(135005), t204733, uint32_t(3)); }); });
return undefined;
}
// first 124120
Value w15580(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92113 = c[0]; Value back5_92114 = c[1]; 
(void)({ const Value t206823[] = {P15_92113, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire3_4120, undefined, t206823, uint32_t(4)); });
(void)({ const Value t206824 = P15_92113; ({ const Value t206825[] = {TX(9312), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t206824, NM(126), SITE(135709), t206825, uint32_t(2)); }); });
(void)({ const Value t206826 = P15_92113; ({ const Value t206827[] = {TX(9313), Value(4.0), TX(2632), Value(1.0)}; invoke(t206826, NM(569), SITE(135710), t206827, uint32_t(4)); }); });
(void)({ const Value t206828 = P15_92113; ({ const Value t206829[] = {TX(9314), Value(2.6), TX(2632), Value(1.0)}; invoke(t206828, NM(203), SITE(135711), t206829, uint32_t(4)); }); });
Value e_92115 = ({ const Value t206830[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov2_4004, undefined, t206830, uint32_t(4)); });
(void)f15581(P15_92113, e_92115, back5_92114);
(void)({ const Value t206831 = P15_92113; ({ const Value t206832[] = {TX(9315), Value(1.6), TX(2632), Value(1.0)}; invoke(t206831, NM(203), SITE(135712), t206832, uint32_t(4)); }); });
(void)({ const Value t206833 = P15_92113; ({ const Value t206834[] = {({ const Value t206835[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx2_4003, undefined, t206835, uint32_t(5)); }), TX(263)}; invoke(t206833, NM(201), SITE(135713), t206834, uint32_t(2)); }); });
if (!truthy(back5_92114)) {
{
for (Walk t206836(listed({Value((-34.0)), Value(34.0)})); t206836.next();) { Value x_92119 = t206836.now();
(void)f4955(P15_92113, x_92119, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t206837 = P15_92113; ({ const Value t206838[] = {({ const Value t206839[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx2_4003, undefined, t206839, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t206837, NM(126), SITE(135714), t206838, uint32_t(2)); }); });
(void)({ const Value t206840 = P15_92113; ({ const Value t206841[] = {({ const Value t206842[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx2_4003, undefined, t206842, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t206840, NM(126), SITE(135715), t206841, uint32_t(2)); }); });
(void)({ const Value t206843 = P15_92113; ({ const Value t206844[] = {({ const Value t206845[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx2_4003, undefined, t206845, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t206843, NM(201), SITE(135716), t206844, uint32_t(2)); }); });
(void)({ const Value t206846 = P15_92113; ({ const Value t206847[] = {({ const Value t206848[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx2_4003, undefined, t206848, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t206846, NM(201), SITE(135717), t206847, uint32_t(2)); }); });
}
}
return undefined;
}
// front 129011
Value w15808(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93283 = c[0]; 
(void)({ const Value t216394 = P15_93283; ({ const Value t216395[] = {({ const Value t216396[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov3_4163, undefined, t216396, uint32_t(4)); }), TX(2615)}; invoke(t216394, NM(201), SITE(138929), t216395, uint32_t(2)); }); });
(void)({ const Value t216397 = P15_93283; ({ const Value t216398[] = {({ const Value t216399[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov3_4163, undefined, t216399, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t216397, NM(265), SITE(138930), t216398, uint32_t(4)); }); });
(void)({ const Value t216400 = P15_93283; ({ const Value t216401[] = {({ const Value t216402[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov3_4163, undefined, t216402, uint32_t(4)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t216400, NM(203), SITE(138931), t216401, uint32_t(4)); }); });
(void)({ const Value t216403[] = {P15_93283, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_4177, undefined, t216403, uint32_t(2)); });
(void)({ const Value t216404[] = {P15_93283, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_4179}; call(G.limb4_4177, undefined, t216404, uint32_t(3)); });
(void)({ const Value t216405[] = {P15_93283, ({ const Value t216406[] = {TX(11093)}; call(G.half2_4159, undefined, t216406, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_4178, undefined, t216405, uint32_t(4)); });
Value t_93284 = ({ const Value t216407[] = {TX(11094)}; call(G.half2_4159, undefined, t216407, uint32_t(1)); });
(void)({ const Value t216408 = P15_93283; ({ const Value t216409[] = {t_93284}; invoke(t216408, NM(201), SITE(138932), t216409, uint32_t(1)); }); });
(void)({ const Value t216410 = P15_93283; ({ const Value t216411[] = {t_93284, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.5), TX(1857), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t216410, NM(265), SITE(138933), t216411, uint32_t(4)); }); });
(void)({ const Value t216412 = P15_93283; ({ const Value t216413[] = {t_93284, Value(0.4), TX(2589), Value(0.7)}; invoke(t216412, NM(203), SITE(138934), t216413, uint32_t(4)); }); });
(void)({ const Value t216414[] = {P15_93283, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_4177, undefined, t216414, uint32_t(2)); });
(void)({ const Value t216415[] = {P15_93283, Value(138.0), Value(1.0)}; call(G.hat3_4180, undefined, t216415, uint32_t(3)); });
(void)({ const Value t216416 = P15_93283; ({ const Value t216417[] = {({ const Value t216418[] = {TX(11095)}; call(G.half2_4159, undefined, t216418, uint32_t(1)); }), TX(242)}; invoke(t216416, NM(201), SITE(138935), t216417, uint32_t(2)); }); });
Value b_93285 = ({ const Value t216419[] = {TX(11096)}; call(G.half2_4159, undefined, t216419, uint32_t(1)); });
(void)({ const Value t216420 = P15_93283; ({ const Value t216421[] = {b_93285}; invoke(t216420, NM(201), SITE(138936), t216421, uint32_t(1)); }); });
(void)({ const Value t216422 = P15_93283; ({ const Value t216423[] = {b_93285, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t216422, NM(265), SITE(138937), t216423, uint32_t(4)); }); });
(void)({ const Value t216424 = P15_93283; ({ const Value t216425[] = {b_93285, Value(0.4), TX(242), Value(0.6)}; invoke(t216424, NM(203), SITE(138938), t216425, uint32_t(4)); }); });
for (Walk t216426(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t216426.next();) { Value x_93289 = t216426.now();
{
(void)({ const Value t216427 = P15_93283; ({ const Value t216428[] = {glue({TX(260), x_93289, TX(11097), x_93289, TX(11098), Value((num(x_93289) * 0.8)), TX(11099)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t216427, NM(203), SITE(138939), t216428, uint32_t(4)); }); });
(void)({ const Value t216429 = P15_93283; ({ const Value t216430[] = {glue({TX(260), Value((num(x_93289) - 0.6)), TX(11097), Value((num(x_93289) - 0.6)), TX(11098), Value(((num(x_93289) * 0.8) - 0.6)), TX(11099)}), Value(0.8), TX(263), Value(0.25)}; invoke(t216429, NM(203), SITE(138940), t216430, uint32_t(4)); }); });
}
}
(void)({ const Value t216431 = P15_93283; ({ const Value t216432[] = {({ const Value t216433[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_4164, undefined, t216433, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t216431, NM(201), SITE(138941), t216432, uint32_t(2)); }); });
{ double y_93290 = 45.0;
for (; (y_93290 < 69.0); (void)(y_93290 = (y_93290 + 2.2))) {
(void)({ const Value t216435 = P15_93283; ({ const Value t216436[] = {glue({TX(10996), ({ const Value t216437[] = {Value(y_93290)}; call(G.R_4155, undefined, t216437, uint32_t(1)); }), TX(10997)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t216435, NM(203), SITE(138942), t216436, uint32_t(4)); }); });
} }
(void)({ const Value t216438 = P15_93283; ({ const Value t216439[] = {({ const Value t216440[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_4164, undefined, t216440, uint32_t(5)); }), Value(0.45), TX(242), Value(0.8)}; invoke(t216438, NM(203), SITE(138943), t216439, uint32_t(4)); }); });
Value c2_93286 = ({ const Value t216441[] = {TX(11100)}; call(G.shut_4161, undefined, t216441, uint32_t(1)); });
(void)({ const Value t216442 = P15_93283; ({ const Value t216443[] = {c2_93286}; invoke(t216442, NM(126), SITE(138944), t216443, uint32_t(1)); }); });
(void)({ const Value t216444 = P15_93283; ({ const Value t216445[] = {c2_93286, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1857), Value(0.7)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t216444, NM(1869), SITE(138945), t216445, uint32_t(4)); }); });
(void)({ const Value t216446 = P15_93283; ({ const Value t216447[] = {c2_93286, Value(0.4), TX(2589), Value(0.7)}; invoke(t216446, NM(569), SITE(138946), t216447, uint32_t(4)); }); });
(void)({ const Value t216448[] = {P15_93283, ({ const Value t216449[] = {TX(11078)}; call(G.run4_4162, undefined, t216449, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_4185, undefined, t216448, uint32_t(5)); });
(void)({ const Value t216450 = P15_93283; ({ const Value t216451[] = {TX(11077), Value(1.2), TX(242), Value(1.0)}; invoke(t216450, NM(569), SITE(138947), t216451, uint32_t(4)); }); });
(void)({ const Value t216452 = P15_93283; ({ const Value t216453[] = {({ const Value t216454[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov3_4163, undefined, t216454, uint32_t(4)); }), TX(242)}; invoke(t216452, NM(126), SITE(138948), t216453, uint32_t(2)); }); });
(void)({ const Value t216455 = P15_93283; ({ const Value t216456[] = {({ const Value t216457[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov3_4163, undefined, t216457, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216455, NM(1869), SITE(138949), t216456, uint32_t(4)); }); });
(void)({ const Value t216458[] = {P15_93283, TX(11101), Value(3.4), TX(242), Value(0.1)}; call(G.tube6_4185, undefined, t216458, uint32_t(5)); });
(void)({ const Value t216459[] = {P15_93283, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_4179}; call(G.limb4_4177, undefined, t216459, uint32_t(3)); });
for (Walk t216460(listed({listed({TX(11102), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(11103), Value(3.8), TX(1523)})})); t216460.next();) { const Value t216461 = listOf(t216460.now()); Value d_93291 = element(t216461, 0.0); Value w_93292 = element(t216461, 1.0); Value q2_93293 = element(t216461, 2.0);
{
(void)({ const Value t216462 = P15_93283; ({ const Value t216463[] = {d_93291, add(w_93292, Value(0.5)), TX(242), Value(0.7)}; invoke(t216462, NM(569), SITE(138950), t216463, uint32_t(4)); }); });
(void)({ const Value t216464 = P15_93283; ({ const Value t216465[] = {d_93291, w_93292, q2_93293, Value(1.0)}; invoke(t216464, NM(569), SITE(138951), t216465, uint32_t(4)); }); });
(void)({ const Value t216466 = P15_93283; ({ const Value t216467[] = {d_93291, Value((num(w_93292) * 0.25)), TX(263), Value(0.4)}; invoke(t216466, NM(569), SITE(138952), t216467, uint32_t(4)); }); });
}
}
(void)({ const Value t216468[] = {P15_93283, Value(30.0), Value(12.0)}; call(G.tread_4184, undefined, t216468, uint32_t(3)); });
(void)({ const Value t216469 = P15_93283; ({ const Value t216470[] = {TX(11104), Value(0.9), TX(2615), Value(0.9)}; invoke(t216469, NM(569), SITE(138953), t216470, uint32_t(4)); }); });
(void)({ const Value t216471 = P15_93283; ({ const Value t216472[] = {({ const Value t216473[] = {TX(11105)}; call(G.shut_4161, undefined, t216473, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t216471, NM(126), SITE(138954), t216472, uint32_t(2)); }); });
(void)({ const Value t216474 = P15_93283; ({ const Value t216475[] = {({ const Value t216476[] = {TX(11106)}; call(G.shut_4161, undefined, t216476, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t216474, NM(126), SITE(138955), t216475, uint32_t(2)); }); });
(void)({ const Value t216477 = P15_93283; ({ const Value t216478[] = {({ const Value t216479[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov3_4163, undefined, t216479, uint32_t(3)); }), TX(2615)}; invoke(t216477, NM(126), SITE(138956), t216478, uint32_t(2)); }); });
Value g_93287 = ({ const Value t216480[] = {TX(11107)}; call(G.half2_4159, undefined, t216480, uint32_t(1)); });
(void)({ const Value t216481 = P15_93283; ({ const Value t216482[] = {g_93287}; invoke(t216481, NM(201), SITE(138957), t216482, uint32_t(1)); }); });
(void)({ const Value t216483 = P15_93283; ({ const Value t216484[] = {g_93287, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.5), TX(1857), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.8)})})}; invoke(t216483, NM(265), SITE(138958), t216484, uint32_t(4)); }); });
(void)({ const Value t216485 = P15_93283; ({ const Value t216486[] = {g_93287, Value(0.4), TX(2589), Value(0.8)}; invoke(t216485, NM(203), SITE(138959), t216486, uint32_t(4)); }); });
(void)({ const Value t216487 = P15_93283; ({ const Value t216488[] = {TX(11108), Value(1.3), TX(242), Value(1.0)}; invoke(t216487, NM(569), SITE(138960), t216488, uint32_t(4)); }); });
(void)({ const Value t216489 = P15_93283; ({ const Value t216490[] = {({ const Value t216491[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov3_4163, undefined, t216491, uint32_t(4)); }), TX(242)}; invoke(t216489, NM(126), SITE(138961), t216490, uint32_t(2)); }); });
(void)({ const Value t216492 = P15_93283; ({ const Value t216493[] = {TX(1946), ({ const Value t216494[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov3_4163, undefined, t216494, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t216492, NM(286), SITE(138962), t216493, uint32_t(3)); }); });
(void)({ const Value t216495 = P15_93283; ({ const Value t216496[] = {({ const Value t216497[] = {TX(11109)}; call(G.half2_4159, undefined, t216497, uint32_t(1)); }), TX(242)}; invoke(t216495, NM(201), SITE(138963), t216496, uint32_t(2)); }); });
Value f3_93288 = ({ const Value t216498[] = {TX(11110)}; call(G.half2_4159, undefined, t216498, uint32_t(1)); });
(void)({ const Value t216499 = P15_93283; ({ const Value t216500[] = {f3_93288}; invoke(t216499, NM(201), SITE(138964), t216500, uint32_t(1)); }); });
(void)({ const Value t216501 = P15_93283; ({ const Value t216502[] = {f3_93288, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t216501, NM(265), SITE(138965), t216502, uint32_t(4)); }); });
(void)({ const Value t216503 = P15_93283; ({ const Value t216504[] = {f3_93288, Value(0.45), TX(2589), Value(0.75)}; invoke(t216503, NM(203), SITE(138966), t216504, uint32_t(4)); }); });
(void)({ const Value t216505 = P15_93283; ({ const Value t216506[] = {TX(212), ({ const Value t216507[] = {TX(11111)}; call(G.shut_4161, undefined, t216507, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t216505, NM(286), SITE(138967), t216506, uint32_t(3)); }); });
(void)({ const Value t216508 = P15_93283; ({ const Value t216509[] = {({ const Value t216510[] = {TX(11111)}; call(G.shut_4161, undefined, t216510, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t216508, NM(1869), SITE(138968), t216509, uint32_t(4)); }); });
(void)({ const Value t216511 = P15_93283; ({ const Value t216512[] = {({ const Value t216513[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov3_4163, undefined, t216513, uint32_t(3)); }), Value(0.35), TX(2594), Value(0.55)}; invoke(t216511, NM(569), SITE(138969), t216512, uint32_t(4)); }); });
(void)({ const Value t216514 = P15_93283; ({ const Value t216515[] = {TX(9002), ({ const Value t216516[] = {TX(11112)}; call(G.shut_4161, undefined, t216516, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t216514, NM(286), SITE(138970), t216515, uint32_t(3)); }); });
return undefined;
}
// dim15 130558
Value f15876(Value d_93661, double y02_93662, double y12_93663, Value s2_93664, Value b_93665, Value P15_93650) { 
return ({ const Value t219055 = P15_93650; const Value t219056 = element(t219055, (truthy(b_93665) ? TX(10958) : TX(1457))); ({ const Value t219057[] = {d_93661, Value(y02_93662), Value(y12_93663), ({ const Value t219058 = s2_93664; ({ const Value t219059[] = {Value(function(w15877, "", 1, {}, 2))}; invoke(t219058, NM(16), SITE(139997), t219059, uint32_t(1)); }); })}; call(t219056, t219055, t219057, uint32_t(4)); }); });
}
// rear 131567
Value w15932(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93949 = c[0]; 
(void)({ const Value t220755 = P15_93949; ({ const Value t220756[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t220755, NM(582), SITE(140635), t220756, uint32_t(3)); }); });
(void)({ const Value t220757 = P15_93949; ({ const Value t220758[] = {TX(11985), TX(242)}; invoke(t220757, NM(201), SITE(140636), t220758, uint32_t(2)); }); });
(void)({ const Value t220759 = P15_93949; ({ const Value t220760[] = {TX(11986), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t220759, NM(203), SITE(140637), t220760, uint32_t(4)); }); });
(void)({ const Value t220761 = P15_93949; ({ const Value t220762[] = {TX(11987), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t220761, NM(203), SITE(140638), t220762, uint32_t(4)); }); });
(void)({ const Value t220763[] = {P15_93949, ({ const Value t220764[] = {G.S29_4265}; call(G.hull5_4242, undefined, t220764, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(2147), {Value(0.3), Value(0.45)})}; call(G.shell3_4246, undefined, t220763, uint32_t(5)); });
Value W9_93950 = ({ const Value t220765[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_4242, undefined, t220765, uint32_t(1)); });
(void)({ const Value t220766 = P15_93949; ({ const Value t220767[] = {W9_93950, TX(242)}; invoke(t220766, NM(201), SITE(140639), t220767, uint32_t(2)); }); });
(void)({ const Value t220768 = P15_93949; ({ const Value t220769[] = {W9_93950, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t220768, NM(265), SITE(140640), t220769, uint32_t(4)); }); });
for (Walk t220770(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t220770.next();) { const Value t220771 = listOf(t220770.now()); Value y_93952 = element(t220771, 0.0); Value a2_93953 = element(t220771, 1.0); Value b_93954 = element(t220771, 2.0);
{
Value d_93955 = glue({TX(260), Value((-num(a2_93953))), TX(1), y_93952, TX(241), a2_93953, TX(1), y_93952, TX(241), b_93954, TX(1), add(y_93952, Value(2.9)), TX(241), Value((-num(b_93954))), TX(1), add(y_93952, Value(2.9)), TX(262)});
(void)({ const Value t220772 = P15_93949; ({ const Value t220773[] = {d_93955, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t220772, NM(201), SITE(140641), t220773, uint32_t(2)); }); });
(void)({ const Value t220774 = P15_93949; ({ const Value t220775[] = {d_93955, y_93952, add(y_93952, Value(2.9)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t220774, NM(265), SITE(140642), t220775, uint32_t(4)); }); });
}
}
(void)({ const Value t220776 = P15_93949; ({ const Value t220777[] = {TX(11988), Value(0.5), TX(242), Value(0.7)}; invoke(t220776, NM(569), SITE(140643), t220777, uint32_t(4)); }); });
(void)({ const Value t220778 = P15_93949; ({ const Value t220779[] = {W9_93950, Value(0.5), TX(2589), Value(0.7)}; invoke(t220778, NM(203), SITE(140644), t220779, uint32_t(4)); }); });
(void)({ const Value t220780 = P15_93949; ({ const Value t220781[] = {TX(11989), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.45)})})}; invoke(t220780, NM(1869), SITE(140645), t220781, uint32_t(4)); }); });
(void)({ const Value t220782 = P15_93949; ({ const Value t220783[] = {({ const Value t220784[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_4242, undefined, t220784, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.22)})})}; invoke(t220782, NM(265), SITE(140646), t220783, uint32_t(4)); }); });
(void)({ const Value t220785 = P15_93949; ({ const Value t220786[] = {TX(11990), TX(1517), Value(0.8)}; invoke(t220785, NM(201), SITE(140647), t220786, uint32_t(3)); }); });
(void)({ const Value t220787 = P15_93949; ({ const Value t220788[] = {TX(11990), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(1456), Value(0.3)}), listed({Value(0.5), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1857), Value(0.75)})})}; invoke(t220787, NM(265), SITE(140648), t220788, uint32_t(4)); }); });
(void)({ const Value t220789 = P15_93949; ({ const Value t220790[] = {TX(11991), Value(0.4), TX(2589), Value(0.6)}; invoke(t220789, NM(203), SITE(140649), t220790, uint32_t(4)); }); });
(void)({ const Value t220791 = P15_93949; ({ const Value t220792[] = {({ const Value t220793[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_4242, undefined, t220793, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1857), Value(0.85)}), listed({Value(1.0), TX(1857), Value(0.25)})})}; invoke(t220791, NM(265), SITE(140650), t220792, uint32_t(4)); }); });
(void)({ const Value t220794 = P15_93949; ({ const Value t220795[] = {TX(11992), Value(0.4), TX(2589), Value(0.5)}; invoke(t220794, NM(569), SITE(140651), t220795, uint32_t(4)); }); });
(void)({ const Value t220796 = P15_93949; ({ const Value t220797[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t220796, NM(614), SITE(140652), t220797, uint32_t(4)); }); });
(void)({ const Value t220798 = P15_93949; ({ const Value t220799[] = {({ const Value t220800[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_4244, undefined, t220800, uint32_t(5)); }), TX(242)}; invoke(t220798, NM(201), SITE(140653), t220799, uint32_t(2)); }); });
(void)({ const Value t220801 = P15_93949; ({ const Value t220802[] = {({ const Value t220803[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_4244, undefined, t220803, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(2616), Value(0.6)})})}; invoke(t220801, NM(265), SITE(140654), t220802, uint32_t(4)); }); });
Value lip_93951 = TX(11993);
(void)({ const Value t220804 = P15_93949; ({ const Value t220805[] = {lip_93951, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t220804, NM(201), SITE(140655), t220805, uint32_t(2)); }); });
(void)({ const Value t220806 = P15_93949; ({ const Value t220807[] = {lip_93951, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t220806, NM(265), SITE(140656), t220807, uint32_t(4)); }); });
(void)({ const Value t220808 = P15_93949; ({ const Value t220809[] = {lip_93951, Value(0.4), TX(242), Value(0.8)}; invoke(t220808, NM(203), SITE(140657), t220809, uint32_t(4)); }); });
(void)({ const Value t220810 = P15_93949; ({ const Value t220811[] = {({ const Value t220812[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_4245, undefined, t220812, uint32_t(3)); }), TX(242)}; invoke(t220810, NM(126), SITE(140658), t220811, uint32_t(2)); }); });
(void)({ const Value t220813 = P15_93949; ({ const Value t220814[] = {({ const Value t220815[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_4245, undefined, t220815, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t220813, NM(1869), SITE(140659), t220814, uint32_t(4)); }); });
(void)({ const Value t220816 = P15_93949; ({ const Value t220817[] = {({ const Value t220818[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_4245, undefined, t220818, uint32_t(3)); }), Value(0.8), TX(242), Value(0.8)}; invoke(t220816, NM(569), SITE(140660), t220817, uint32_t(4)); }); });
(void)({ const Value t220819 = P15_93949; ({ const Value t220820[] = {({ const Value t220821[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_4245, undefined, t220821, uint32_t(3)); }), TX(242)}; invoke(t220819, NM(126), SITE(140661), t220820, uint32_t(2)); }); });
(void)({ const Value t220822 = P15_93949; ({ const Value t220823[] = {TX(1946), TX(11994)}; invoke(t220822, NM(286), SITE(140662), t220823, uint32_t(2)); }); });
(void)({ const Value t220824 = P15_93949; ({ const Value t220825[] = {TX(47), TX(11995)}; invoke(t220824, NM(286), SITE(140663), t220825, uint32_t(2)); }); });
if (!truthy(({ const Value t220826[] = {P15_93949, TX(192)}; call(G.on2_4248, undefined, t220826, uint32_t(2)); }))) {
{
(void)({ const Value t220827 = P15_93949; ({ const Value t220828[] = {({ const Value t220829[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_4244, undefined, t220829, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t220827, NM(126), SITE(140664), t220828, uint32_t(2)); }); });
(void)({ const Value t220830 = P15_93949; ({ const Value t220831[] = {({ const Value t220832[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_4244, undefined, t220832, uint32_t(5)); }), Value(0.25), TX(242), Value(0.5)}; invoke(t220830, NM(569), SITE(140665), t220831, uint32_t(4)); }); });
}
}
(void)({ const Value t220833 = P15_93949; ({ const Value t220834[] = {TX(11996), TX(263), Value(0.4)}; invoke(t220833, NM(126), SITE(140666), t220834, uint32_t(3)); }); });
(void)({ const Value t220835 = P15_93949; ({ const Value t220836[] = {({ const Value t220837[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_4244, undefined, t220837, uint32_t(5)); }), TX(242)}; invoke(t220835, NM(126), SITE(140667), t220836, uint32_t(2)); }); });
(void)({ const Value t220838 = P15_93949; ({ const Value t220839[] = {TX(2608), ({ const Value t220840[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_4244, undefined, t220840, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t220838, NM(286), SITE(140668), t220839, uint32_t(3)); }); });
{ double i_93956 = 0.0;
for (; (i_93956 < 6.0); (i_93956 = (i_93956 + 1.0))) {
(void)({ const Value t220842 = P15_93949; ({ const Value t220843[] = {glue({TX(260), Value((39.6 + (i_93956 * 1.8))), TX(11997), Value((39.6 + (i_93956 * 1.8))), TX(11998)}), Value(0.22), TX(242), Value(0.3)}; invoke(t220842, NM(569), SITE(140669), t220843, uint32_t(4)); }); });
} }
for (Walk t220844(listed({Value(64.0), Value(65.6), Value(67.2)})); t220844.next();) { Value y_93957 = t220844.now();
(void)({ const Value t220845 = P15_93949; ({ const Value t220846[] = {glue({TX(11999), y_93957, TX(12000), y_93957}), Value(0.22), TX(242), Value(0.3)}; invoke(t220845, NM(569), SITE(140670), t220846, uint32_t(4)); }); });
}
(void)({ const Value t220847 = P15_93949; ({ const Value t220848[] = {TX(12001), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t220847, NM(201), SITE(140671), t220848, uint32_t(2)); }); });
(void)({ const Value t220849 = P15_93949; ({ const Value t220850[] = {TX(12001), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t220849, NM(265), SITE(140672), t220850, uint32_t(4)); }); });
(void)({ const Value t220851 = P15_93949; ({ const Value t220852[] = {TX(12002), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t220851, NM(201), SITE(140673), t220852, uint32_t(2)); }); });
(void)({ const Value t220853 = P15_93949; ({ const Value t220854[] = {TX(12002), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t220853, NM(265), SITE(140674), t220854, uint32_t(4)); }); });
(void)({ const Value t220855 = P15_93949; ({ const Value t220856[] = {TX(12003), Value(0.5), TX(242), Value(0.8)}; invoke(t220855, NM(203), SITE(140675), t220856, uint32_t(4)); }); });
(void)({ const Value t220857 = P15_93949; ({ const Value t220858[] = {TX(12004), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t220857, NM(569), SITE(140676), t220858, uint32_t(4)); }); });
(void)({ const Value t220859 = P15_93949; ({ const Value t220860[] = {Value(40.4), Value(25.6), Value(3.6)}; invoke(t220859, NM(786), SITE(140677), t220860, uint32_t(3)); }); });
return undefined;
}
// function 134582
Value w16042(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_94734 = c.fn->held_()[0];   
Value f3_94736 = ({ const Value t226069[] = {TX(13041)}; call(G.shut_4161, undefined, t226069, uint32_t(1)); });
(void)({ const Value t226070 = P15_94734; ({ const Value t226071[] = {f3_94736}; invoke(t226070, NM(126), SITE(142682), t226071, uint32_t(1)); }); });
(void)({ const Value t226072 = P15_94734; ({ const Value t226073[] = {f3_94736, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(1.0), TX(1517), Value(0.12)})})}; invoke(t226072, NM(1869), SITE(142683), t226073, uint32_t(4)); }); });
return undefined;
}
// function 136758
Value w16215(const Call& c) { Globals& G = *now_; (void)c;   const Value tail3_95665 = c.fn->held_()[0];  Value x_95669 = c[0]; 
return ({ const Value t229995[] = {x_95669, tail3_95665}; call(G.at10_4359, undefined, t229995, uint32_t(2)); });
}
// of3 140019
Value f16503(Value R4_97215, Value K_97199) { 
Value g2_97216 = ({ Value t233855; t233855 = ({ const Value t233856 = R4_97215; if (t233856.none()) goto L233854; get(t233856, NM(391), SITE(147305)); }); L233854: t233855; });
return ({ const Value t233858 = (equal(Value(kindOf(g2_97216)), TX(125)) ? ({ const Value t233857[] = {get(K_97199, NM(358), SITE(147306))}; call(g2_97216, undefined, t233857, uint32_t(1)); }) : g2_97216); truthy(t233858) ? t233858 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// function 141916
Value w16694(const Call& c) { (void)c;   const double w_98227 = num(c.fn->held_()[0]);  const Value t237050 = listOf(c[0]); Value u_98228 = element(t237050, 0.0); Value v_98229 = element(t237050, 1.0); 
return listed({Value((num(u_98228) - (w_98227 * 0.16))), add(v_98229, Value((w_98227 * 0.16)))});
}
// constructor 142833
Value w16765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238095 = call(G.sheet6_4559, undefined, nullptr, uint32_t(0)); set(self, NM(576), t238095, SITE(150119)); t238095; });
(void)({ const Value t238096 = call(G.sheet6_4559, undefined, nullptr, uint32_t(0)); set(self, NM(226), t238096, SITE(150120)); t238096; });
(void)({ const Value t238097 = call(G.sheet6_4559, undefined, nullptr, uint32_t(0)); set(self, NM(3485), t238097, SITE(150121)); t238097; });
(void)({ const Value t238098 = call(G.sheet6_4559, undefined, nullptr, uint32_t(0)); set(self, NM(3486), t238098, SITE(150122)); t238098; });
(void)({ const Value t238099 = call(G.sheet6_4559, undefined, nullptr, uint32_t(0)); set(self, NM(86), t238099, SITE(150123)); t238099; });
(void)({ const Value t238100 = call(G.sheet6_4559, undefined, nullptr, uint32_t(0)); set(self, NM(3487), t238100, SITE(150124)); t238100; });
(void)({ const double t238101 = 1.0; set(self, NM(1025), Value(t238101), SITE(150125)); t238101; });
(void)({ const Value t238102 = TX(2); set(self, NM(3488), t238102, SITE(150126)); t238102; });
(void)({ const Value t238103 = construct(G.Clock_4570, nullptr, uint32_t(0)); set(self, NM(2075), t238103, SITE(150127)); t238103; });
(void)({ const Value t238105 = ({ const Value t238104[] = {G.chief_227}; construct(G.Clocks_228, t238104, uint32_t(1)); }); set(self, NM(2206), t238105, SITE(150128)); t238105; });
(void)({ const Value t238106 = TX(2); set(self, NM(1236), t238106, SITE(150129)); t238106; });
(void)({ const double t238107 = 0.0; set(self, NM(54), Value(t238107), SITE(150130)); t238107; });
return self;
}
// script 144006
Value w16876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98948 = c[0]; 
(void)({ const Value t239324 = q2_98948; set(self, NM(595), t239324, SITE(151036)); t239324; });
(void)({ const double t239325 = (-1.0); set(self, NM(163), Value(t239325), SITE(151037)); t239325; });
(void)({ const Value t239326 = self; invoke(t239326, NM(525), SITE(151038), nullptr, uint32_t(0)); });
return undefined;
}
// function 144947
Value w16941(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_99262 = c.fn->held_()[0];  Value q2_99265 = c[0]; 
(void)({ Value t240423 = get(self, NM(840), SITE(151911)); ({ const double t240422 = 0.0; put(t240423, add(i_99262, Value(9.0)), Value(t240422)); t240422; }); });
(void)({ const Value t240424 = TX(1506); set(q2_99265, NM(58), t240424, SITE(151912)); t240424; });
return undefined;
}
// sail 145503
Value w16965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99528 = c[0]; Value v_99529 = c[1]; 
Value c2_99530 = get(self, NM(1837), SITE(152766));
if (!truthy(c2_99530)) {
return undefined;
}
Value k_99531 = get(v_99529, NM(163), SITE(152767)); Value y_99532 = get(v_99529, NM(8), SITE(152768)); Value g_99533 = get(self, NM(3231), SITE(152769));
(void)({ const Value t241397 = get(G.C_30, NM(32), SITE(152770)); set(x_99528, NM(178), t241397, SITE(152771)); t241397; });
(void)({ const double t241398 = 1.2; set(x_99528, NM(182), Value(t241398), SITE(152772)); t241398; });
(void)({ const Value t241399 = TX(13926); set(x_99528, NM(27), t241399, SITE(152773)); t241399; });
if (truthy(get(c2_99530, NM(2165), SITE(152774)))) {
{
double r4_99545 = (0.9 * num(k_99531));
(void)({ const Value t241400 = x_99528; invoke(t241400, NM(35), SITE(152775), nullptr, uint32_t(0)); });
(void)({ const Value t241401 = x_99528; ({ const Value t241402[] = {({ const Value t241403 = v_99529; ({ const Value t241404[] = {get(c2_99530, NM(7), SITE(152776))}; invoke(t241403, NM(113), SITE(152777), t241404, uint32_t(1)); }); }), Value((num(y_99532) - (num(get(c2_99530, NM(8), SITE(152778))) * num(k_99531))))}; invoke(t241401, NM(200), SITE(152779), t241402, uint32_t(2)); }); });
(void)({ const Value t241405 = x_99528; ({ const Value t241406[] = {get(c2_99530, NM(125), SITE(152780))}; invoke(t241405, NM(597), SITE(152781), t241406, uint32_t(1)); }); });
(void)({ const Value t241407 = x_99528; invoke(t241407, NM(179), SITE(152782), nullptr, uint32_t(0)); });
{ double i_99546 = 0.0;
for (; (i_99546 <= 12.0); (i_99546 = (i_99546 + 1.0))) {
{
double a2_99547 = ((M_PI * i_99546) / 12.0); double f4_99548 = (1.0 + (0.14 * std::sin(({ double t241409 = (i_99546 * 2.4); (t241409 + (num(get(c2_99530, NM(152), SITE(152783))) * 6.0)); }))));
(void)({ const Value t241410 = x_99528; ({ const Value t241411[] = {Value((((-std::cos(a2_99547)) * r4_99545) * f4_99548)), Value((((((-std::sin(a2_99547)) * r4_99545) * 0.5) * f4_99548) + (truthy(Jmod(i_99546, 2.0)) ? (0.06 * num(k_99531)) : 0.0)))}; invoke(t241410, NM(185), SITE(152784), t241411, uint32_t(2)); }); });
}
} }
(void)({ const Value t241412 = x_99528; invoke(t241412, NM(184), SITE(152785), nullptr, uint32_t(0)); });
(void)({ const Value t241413 = x_99528; invoke(t241413, NM(181), SITE(152786), nullptr, uint32_t(0)); });
(void)({ const Value t241414 = x_99528; invoke(t241414, NM(183), SITE(152787), nullptr, uint32_t(0)); });
(void)({ const Value t241415 = x_99528; invoke(t241415, NM(179), SITE(152788), nullptr, uint32_t(0)); });
{ double i_99549 = (-1.0);
for (; (i_99549 < 2.0); (i_99549 = (i_99549 + 1.0))) {
{
(void)({ const Value t241417 = x_99528; ({ const Value t241418[] = {Value(((i_99549 * r4_99545) * 0.7)), Value(0.0)}; invoke(t241417, NM(186), SITE(152789), t241418, uint32_t(2)); }); });
(void)({ const Value t241419 = x_99528; ({ const Value t241420[] = {Value(({ double t241422 = ((i_99549 * r4_99545) * 0.3); (t241422 + ((std::sin(({ double t241421 = (num(get(c2_99530, NM(152), SITE(152790))) * 5.0); (t241421 + i_99549); })) * 0.2) * num(k_99531))); })), Value((r4_99545 * 0.7)), Value(({ double t241423 = (0.1 * num(k_99531)); (t241423 * i_99549); })), Value((r4_99545 * 1.3))}; invoke(t241419, NM(242), SITE(152791), t241420, uint32_t(4)); }); });
}
} }
(void)({ const double t241424 = 0.6; set(x_99528, NM(30), Value(t241424), SITE(152792)); t241424; });
(void)({ const Value t241425 = x_99528; invoke(t241425, NM(183), SITE(152793), nullptr, uint32_t(0)); });
(void)({ const Value t241426 = x_99528; invoke(t241426, NM(40), SITE(152794), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t241427 = self; ({ const Value t241428[] = {get(get(g_99533, NM(1837), SITE(152795)), NM(7), SITE(152796)), get(get(g_99533, NM(1837), SITE(152797)), NM(8), SITE(152798))}; invoke(t241427, NM(969), SITE(152799), t241428, uint32_t(2)); }); });
Value ax2_99534 = ({ const Value t241429 = v_99529; ({ const Value t241430[] = {({ Value t241431 = get(self, NM(254), SITE(152800)); add(t241431, get(self, NM(1882), SITE(152801))); })}; invoke(t241429, NM(113), SITE(152802), t241430, uint32_t(1)); }); }); double ay2_99535 = (num(y_99532) - (num(get(self, NM(3500), SITE(152803))) * num(k_99531))); double cx_99536 = (num(ax2_99534) - (num(get(c2_99530, NM(247), SITE(152804))) * num(k_99531))); Value f3_99537 = get(c2_99530, NM(553), SITE(152805)); double r_99538 = (Jmax(0.14, (num(get(c2_99530, NM(157), SITE(152806))) * num(f3_99537))) * num(k_99531)); double cy_99539 = ({ double t241432 = (num(y_99532) - (r_99538 * 0.3)); Jmin(t241432, (num(y_99532) - (num(get(c2_99530, NM(202), SITE(152807))) * num(k_99531)))); }); double tilt2_99540 = (num(get(c2_99530, NM(125), SITE(152808))) * 0.8); double deep4_99541 = (r_99538 * (0.55 + (0.25 * num(f3_99537)))); double flap_99542 = (((std::sin((num(get(self, NM(153), SITE(152809))) * 31.0)) * 0.03) * num(k_99531)) * num(f3_99537));
if ((less(f3_99537, Value(0.12), 0) && less(get(c2_99530, NM(152), SITE(152810)), Value(0.6), 1))) {
{
(void)({ const Value t241433 = x_99528; invoke(t241433, NM(179), SITE(152811), nullptr, uint32_t(0)); });
(void)({ const Value t241434 = x_99528; ({ const Value t241435[] = {ax2_99534, Value(ay2_99535)}; invoke(t241434, NM(186), SITE(152812), t241435, uint32_t(2)); }); });
(void)({ const Value t241436 = x_99528; ({ const Value t241437[] = {Value((num(ax2_99534) - (0.8 * num(k_99531)))), Value((num(y_99532) - 1.0)), Value((num(add(ax2_99534, Value(cx_99536))) / 2.0)), Value((num(y_99532) - 1.0))}; invoke(t241436, NM(242), SITE(152813), t241437, uint32_t(4)); }); });
(void)({ const Value t241438 = x_99528; ({ const Value t241439[] = {Value((cx_99536 + (0.5 * num(k_99531)))), Value((num(y_99532) - (0.05 * num(k_99531))))}; invoke(t241438, NM(185), SITE(152814), t241439, uint32_t(2)); }); });
(void)({ const Value t241440 = x_99528; invoke(t241440, NM(183), SITE(152815), nullptr, uint32_t(0)); });
(void)({ const Value t241441 = x_99528; invoke(t241441, NM(179), SITE(152816), nullptr, uint32_t(0)); });
(void)({ const Value t241442 = x_99528; ({ const Value t241443[] = {Value((cx_99536 - (0.9 * num(k_99531)))), Value((num(y_99532) - 1.0))}; invoke(t241442, NM(186), SITE(152817), t241443, uint32_t(2)); }); });
{ double i_99550 = 0.0;
for (; (i_99550 < 9.0); (i_99550 = (i_99550 + 1.0))) {
(void)({ const Value t241445 = x_99528; ({ const Value t241446[] = {Value((cx_99536 + (((-0.85) + (i_99550 * 0.18)) * num(k_99531)))), Value((num(y_99532) - ((0.1 + (0.13 * std::fabs(std::sin((i_99550 * 1.9))))) * num(k_99531)))), Value((cx_99536 + (((-0.75) + (i_99550 * 0.18)) * num(k_99531)))), Value((num(y_99532) - (0.03 * num(k_99531))))}; invoke(t241445, NM(242), SITE(152818), t241446, uint32_t(4)); }); });
} }
(void)({ const Value t241447 = x_99528; invoke(t241447, NM(184), SITE(152819), nullptr, uint32_t(0)); });
(void)({ const Value t241448 = x_99528; invoke(t241448, NM(181), SITE(152820), nullptr, uint32_t(0)); });
(void)({ const Value t241449 = x_99528; invoke(t241449, NM(183), SITE(152821), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t241450 = x_99528; invoke(t241450, NM(35), SITE(152822), nullptr, uint32_t(0)); });
(void)({ const Value t241451 = x_99528; ({ const Value t241452[] = {Value(cx_99536), Value(cy_99539)}; invoke(t241451, NM(200), SITE(152823), t241452, uint32_t(2)); }); });
(void)({ const Value t241453 = x_99528; ({ const Value t241454[] = {Value((-tilt2_99540))}; invoke(t241453, NM(597), SITE(152824), t241454, uint32_t(1)); }); });
(void)({ const Value t241455 = x_99528; invoke(t241455, NM(179), SITE(152825), nullptr, uint32_t(0)); });
(void)({ const Value t241456 = x_99528; ({ const Value t241457[] = {Value(0.0), Value((-r_99538))}; invoke(t241456, NM(186), SITE(152826), t241457, uint32_t(2)); }); });
(void)({ const Value t241458 = x_99528; ({ const Value t241459[] = {Value(((-deep4_99541) * 1.25)), Value((((-r_99538) * 1.02) + flap_99542)), Value(((-deep4_99541) * 1.25)), Value(((r_99538 * 1.02) + flap_99542)), Value(0.0), Value(r_99538)}; invoke(t241458, NM(243), SITE(152827), t241459, uint32_t(6)); }); });
(void)({ const Value t241460 = x_99528; ({ const Value t241461[] = {Value((deep4_99541 * 0.1)), Value(0.0), Value(0.0), Value((-r_99538))}; invoke(t241460, NM(242), SITE(152828), t241461, uint32_t(4)); }); });
(void)({ const Value t241462 = x_99528; invoke(t241462, NM(181), SITE(152829), nullptr, uint32_t(0)); });
(void)({ const Value t241463 = x_99528; invoke(t241463, NM(183), SITE(152830), nullptr, uint32_t(0)); });
(void)({ const double t241464 = 0.8; set(x_99528, NM(182), Value(t241464), SITE(152831)); t241464; });
(void)({ const double t241465 = 0.75; set(x_99528, NM(30), Value(t241465), SITE(152832)); t241465; });
(void)({ const Value t241466 = x_99528; invoke(t241466, NM(179), SITE(152833), nullptr, uint32_t(0)); });
{ double i_99551 = 0.0;
for (; (i_99551 < 3.0); (i_99551 = (i_99551 + 1.0))) {
{
Value q2_99552 = ({ Value t241468 = G.CANOPY_4683; element(t241468, i_99551); });
(void)({ const Value t241469 = x_99528; ({ const Value t241470[] = {Value(0.0), Value((r_99538 * num(q2_99552)))}; invoke(t241469, NM(186), SITE(152834), t241470, uint32_t(2)); }); });
(void)({ const Value t241471 = x_99528; ({ const Value t241472[] = {Value(((-deep4_99541) * 0.55)), Value(((r_99538 * num(q2_99552)) * 1.08)), Value((((-deep4_99541) * 0.92) * std::sqrt((1.0 - ((num(q2_99552) * num(q2_99552)) * 0.8))))), Value(((r_99538 * num(q2_99552)) * 0.75))}; invoke(t241471, NM(242), SITE(152835), t241472, uint32_t(4)); }); });
}
} }
(void)({ const Value t241473 = x_99528; invoke(t241473, NM(183), SITE(152836), nullptr, uint32_t(0)); });
(void)({ const Value t241474 = x_99528; invoke(t241474, NM(40), SITE(152837), nullptr, uint32_t(0)); });
(void)({ const double t241475 = 0.8; set(x_99528, NM(182), Value(t241475), SITE(152838)); t241475; });
(void)({ const Value t241476 = x_99528; invoke(t241476, NM(179), SITE(152839), nullptr, uint32_t(0)); });
Value jx_99543 = ({ const Value t241477[] = {Value(cx_99536), ax2_99534, Value(0.62)}; call(G.mix13_4614, undefined, t241477, uint32_t(3)); }); Value jy_99544 = ({ const Value t241478[] = {Value(cy_99539), Value(ay2_99535), Value(0.62)}; call(G.mix13_4614, undefined, t241478, uint32_t(3)); });
{ double i_99553 = 0.0;
for (; (i_99553 < 5.0); (i_99553 = (i_99553 + 1.0))) {
{
(void)({ const Value t241480 = x_99528; ({ const Value t241481[] = {Value((cx_99536 + ((std::sin(tilt2_99540) * r_99538) * num(({ Value t241482 = G.LINES3_4684; element(t241482, i_99553); }))))), Value((cy_99539 + ((r_99538 * num(({ Value t241483 = G.LINES3_4684; element(t241483, i_99553); }))) * std::cos(tilt2_99540))))}; invoke(t241480, NM(186), SITE(152840), t241481, uint32_t(2)); }); });
(void)({ const Value t241484 = x_99528; ({ const Value t241485[] = {jx_99543, jy_99544}; invoke(t241484, NM(185), SITE(152841), t241485, uint32_t(2)); }); });
}
} }
(void)({ const Value t241486 = x_99528; ({ const Value t241487[] = {jx_99543, jy_99544}; invoke(t241486, NM(186), SITE(152842), t241487, uint32_t(2)); }); });
(void)({ const Value t241488 = x_99528; ({ const Value t241489[] = {ax2_99534, Value(ay2_99535)}; invoke(t241488, NM(185), SITE(152843), t241489, uint32_t(2)); }); });
(void)({ const Value t241490 = x_99528; invoke(t241490, NM(183), SITE(152844), nullptr, uint32_t(0)); });
return undefined;
}
// fold 145689
Value w16971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99608 = c[0]; Value ox_99609 = c[1]; Value y_99610 = c[2]; Value k_99611 = c[3]; Value c2_99612 = c[4]; Value o_99613 = c[5]; 
Value g_99614 = get(self, NM(3231), SITE(153054)); Value f3_99615 = get(c2_99612, NM(201), SITE(153055)); Value s2_99616 = get(c2_99612, NM(136), SITE(153056)); bool bus_99617 = equal(get(self, NM(57), SITE(153057)), TX(3060)); double split4_99618 = (bus_99617 ? 0.01 : ((num(get(g_99614, NM(3235), SITE(153058))) * 2.0) + 0.03)); Value H6_99619 = add(get(g_99614, NM(454), SITE(153059)), Value(1.2)); double wA_99620 = (({ Value t241637 = get(g_99614, NM(386), SITE(153060)); (num(t241637) - num(get(g_99614, NM(3235), SITE(153061)))); }) - 0.05); double wB_99621 = ({ Value t241639 = get(g_99614, NM(575), SITE(153062)); Jmin(num(t241639), num(add(({ Value t241638 = get(g_99614, NM(386), SITE(153063)); add(t241638, get(g_99614, NM(3235), SITE(153064))); }), Value(0.05)))); }); double cowl_99622 = (bus_99617 ? (num(get(g_99614, NM(575), SITE(153065))) - 0.75) : Jmax((wA_99620 - 0.4), ({ double t241640 = (num(get(g_99614, NM(575), SITE(153066))) - 1.9); (t241640 - (num(f3_99615) * 0.3)); }))); Value sev_99623 = ({ const Value t241641[] = {Value((num(f3_99615) / 0.8))}; call(G.clamp19_4613, undefined, t241641, uint32_t(1)); }); double room8_99624 = (num(get(g_99614, NM(575), SITE(153067))) - cowl_99622);
(void)({ const Value t241642 = x_99608; invoke(t241642, NM(35), SITE(153068), nullptr, uint32_t(0)); });
(void)({ const Value t241643 = x_99608; invoke(t241643, NM(179), SITE(153069), nullptr, uint32_t(0)); });
(void)({ const Value t241644 = x_99608; ({ const Value t241645[] = {add(ox_99609, Value(((num(get(g_99614, NM(577), SITE(153070))) - 1.0) * num(k_99611)))), Value((num(y_99610) - (num(H6_99619) * num(k_99611)))), Value(((((cowl_99622 - num(get(g_99614, NM(577), SITE(153071)))) + 1.0) * num(k_99611)) + 0.6)), Value(((num(H6_99619) * num(k_99611)) + 6.0))}; invoke(t241644, NM(244), SITE(153072), t241645, uint32_t(4)); }); });
(void)({ const Value t241646 = x_99608; invoke(t241646, NM(316), SITE(153073), nullptr, uint32_t(0)); });
(void)f1724(x_99608, get(self, NM(140), SITE(153074)), ox_99609, y_99610, k_99611, o_99613);
(void)({ const Value t241647 = x_99608; invoke(t241647, NM(40), SITE(153075), nullptr, uint32_t(0)); });
double W9_99625 = (room8_99624 / 4.0); double sum5_99626 = (4.0 + (0.35 * num(({ Value t241650 = ({ Value t241649 = ({ Value t241648 = element(s2_99616, 0.0); add(t241648, element(s2_99616, 1.0)); }); add(t241649, element(s2_99616, 2.0)); }); add(t241650, element(s2_99616, 3.0)); })))); double rise_99627 = (bus_99617 ? 0.3 : 1.0);
double a2_99628 = cowl_99622; double h0_99629 = 0.0;
{ double i_99635 = 0.0;
for (; (i_99635 < 4.0); (i_99635 = (i_99635 + 1.0))) {
{
double h1_99636 = ((((i_99635 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_99616, 4.0))))) : ((i_99635 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_99616, 5.0))))) : ((i_99635 == 2.0) ? 0.1 : (-0.12)))) * num(sev_99623)) * rise_99627); double b2_99637 = ((i_99635 == 3.0) ? (num(get(g_99614, NM(575), SITE(153076))) - num(f3_99615)) : ({ double t241652 = a2_99628; (t241652 + Jmax((0.08 * W9_99625), (W9_99625 - ((num(f3_99615) * (1.0 + (0.35 * num(element(s2_99616, i_99635))))) / sum5_99626)))); }));
(void)({ const Value t241653 = self; ({ const Value t241654[] = {x_99608, ox_99609, y_99610, k_99611, o_99613, Value((cowl_99622 + (i_99635 * W9_99625))), Value((cowl_99622 + ((i_99635 + 1.0) * W9_99625))), Value(a2_99628), Value(Jmax((a2_99628 + 0.02), b2_99637)), Value(split4_99618), H6_99619, Value(h0_99629), Value(h1_99636)}; invoke(t241653, NM(3298), SITE(153077), t241654, uint32_t(13)); }); });
(void)(a2_99628 = Jmax((a2_99628 + 0.02), b2_99637));
(void)(h0_99629 = h1_99636);
}
} }
if (bus_99617) {
return undefined;
}
double over22_99630 = Jmax(0.0, (num(get(g_99614, NM(575), SITE(153078))) - wB_99621)); double t1_99631 = Jmin(num(f3_99615), (over22_99630 * 0.72)); double t2_99632 = (num(f3_99615) - t1_99631); double A3_99633 = Jmax((cowl_99622 + 0.02), (wA_99620 - t2_99632)); double B13_99634 = (A3_99633 + ((wB_99621 - wA_99620) * 0.97));
(void)({ const Value t241655 = self; ({ const Value t241656[] = {x_99608, ox_99609, y_99610, k_99611, o_99613, Value(cowl_99622), Value(wA_99620), Value(cowl_99622), Value(A3_99633), Value(0.0), Value(split4_99618), Value(0.0), Value((0.02 * num(sev_99623)))}; invoke(t241655, NM(3298), SITE(153079), t241656, uint32_t(13)); }); });
(void)({ const Value t241657 = self; ({ const Value t241658[] = {x_99608, ox_99609, y_99610, k_99611, o_99613, Value(wB_99621), get(g_99614, NM(575), SITE(153080)), Value(B13_99634), Value(Jmax((B13_99634 + 0.03), (num(get(g_99614, NM(575), SITE(153081))) - num(f3_99615)))), Value(0.0), Value(split4_99618), Value(0.0), Value(((-0.05) * num(sev_99623)))}; invoke(t241657, NM(3298), SITE(153082), t241658, uint32_t(13)); }); });
(void)({ const Value t241659 = self; ({ const Value t241660[] = {x_99608, ox_99609, y_99610, k_99611, o_99613, Value(wA_99620), Value(wB_99621), Value(A3_99633), Value(B13_99634), Value(0.0), Value(split4_99618), Value(0.0), Value(0.0)}; invoke(t241659, NM(3298), SITE(153083), t241660, uint32_t(13)); }); });
return undefined;
}
// function 146075
Value w17005(const Call& c) { (void)c;     Value h4_99856 = c[0]; 
return h4_99856;
}
// rider 146932
Value w17058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100390 = c[0]; Value q2_100391 = c[1]; Value lit7_100392 = c[2]; 
Value a2_100393 = ({ Value t243553; t243553 = ({ const Value t243554 = get(self, NM(538), SITE(154718)); if (t243554.none()) goto L243552; get(t243554, NM(1692), SITE(154719)); }); L243552: t243553; });
if (((!truthy(a2_100393) || !equal(get(get(self, NM(159), SITE(154720)), NM(57), SITE(154721)), TX(1327))) || !truthy(get(get(self, NM(538), SITE(154722)), NM(2058), SITE(154723))))) {
return undefined;
}
double m3_100394 = 88.0; double W9_100395 = 192.0; double H6_100396 = 224.0; Value h4_100397 = get(({ const Value t243555 = get(A3_100390, NM(1468), SITE(154724)); ({ const Value t243556[] = {({ Value t243557 = get(q2_100391, NM(54), SITE(154725)); add(t243557, get(a2_100393, NM(7), SITE(154726))); }), Value(object())}; invoke(t243555, NM(54), SITE(154727), t243556, uint32_t(2)); }); }), NM(125), SITE(154728)); double turn6_100398 = ({ Value t243558 = add(Value(((-M_PI) / 2.0)), h4_100397); (num(t243558) - num(get(A3_100390, NM(646), SITE(154729)))); });
(void)({ const Value t243559 = self; ({ const Value t243560[] = {A3_100390, TX(766), Value(W9_100395), Value(H6_100396), Value(m3_100394), Value(function(w17059, "", 1, {a2_100393, Value(turn6_100398), Value(W9_100395), Value(H6_100396), Value(m3_100394)}, 2)), ({ const Value t243561 = self; ({ const Value t243562[] = {A3_100390, q2_100391, Value(({ Value t243564 = get(a2_100393, NM(7), SITE(154730)); Jmin(num(t243564), num(({ const Value t243563 = self; invoke(t243563, NM(984), SITE(154731), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(253), SITE(154732)), NM(114), SITE(154733))) * 0.5)), Value(((-10.0) / m3_100394))}; invoke(t243561, NM(54), SITE(154734), t243562, uint32_t(5)); }); }), ({ const Value t243565 = lit7_100392; ({ const Value t243566[] = {Value(function(w17060, "", 1, {}, 2))}; invoke(t243565, NM(16), SITE(154735), t243566, uint32_t(1)); }); })}; invoke(t243559, NM(1730), SITE(154736), t243560, uint32_t(8)); }); });
return undefined;
}
// gate3 147641
Value f17133(Value m3_100714, Value c2_100715, Value name_100716, Value dash_100717, Value X_100660, Value w_100627, Value x_100626, Value sky2_100648, Value ve_100664, double foot8_100702, Value wide4_100634, Value h4_100628, Value lane3_100662, Value f3_100633, Value t_100623, double eye4_100659, double k_100658) { Globals& G = *now_; 
double p_100718 = f17130(m3_100714, eye4_100659, k_100658);
if (((p_100718 < (-60.0)) || less(Value(p_100718), add(w_100627, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t244878 = c2_100715; set(x_100626, NM(178), t244878, SITE(156124)); t244878; });
(void)({ const double t244879 = 1.5; set(x_100626, NM(182), Value(t244879), SITE(156125)); t244879; });
(void)({ const Value t244880 = x_100626; ({ const Value t244881[] = {({ const Value t244882 = dash_100717; truthy(t244882) ? t244882 : Value(array()); })}; invoke(t244880, NM(1163), SITE(156126), t244881, uint32_t(1)); }); });
(void)({ const Value t244883 = x_100626; invoke(t244883, NM(179), SITE(156127), nullptr, uint32_t(0)); });
(void)({ const Value t244884 = x_100626; ({ const Value t244885[] = {Value(p_100718), sky2_100648}; invoke(t244884, NM(186), SITE(156128), t244885, uint32_t(2)); }); });
(void)({ const Value t244886 = x_100626; ({ const Value t244887[] = {Value(p_100718), (truthy(ve_100664) ? Value(foot8_100702) : (truthy(wide4_100634) ? Value(Jmin(num(h4_100628), num(add(element(lane3_100662, 1.0), Value(24.0))))) : h4_100628))}; invoke(t244886, NM(185), SITE(156129), t244887, uint32_t(2)); }); });
(void)({ const Value t244888 = x_100626; invoke(t244888, NM(183), SITE(156130), nullptr, uint32_t(0)); });
(void)({ const Value t244889 = x_100626; ({ const Value t244890[] = {Value(array())}; invoke(t244889, NM(1163), SITE(156131), t244890, uint32_t(1)); }); });
if (truthy(({ const Value t244893 = ({ const Value t244891 = wide4_100634; !truthy(t244891) ? t244891 : Value((((p_100718 + 5.0) < (num(get(f3_100633, NM(3628), SITE(156132))) - 8.0)) || ((p_100718 + 40.0) > ((num(w_100627) - num(get(f3_100633, NM(3629), SITE(156133)))) + 8.0)))); }); truthy(t244893) ? t244893 : Value(((!truthy(m3_100714) && equal(get(t_100623, NM(1820), SITE(156134)), Value(0.0))) && ({ Value t244892 = get(t_100623, NM(2462), SITE(156135)); !equal(t244892, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t244895 = ({ const Value t244894[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t244894, uint32_t(2)); }); set(x_100626, NM(26), t244895, SITE(156136)); t244895; });
if (truthy(ve_100664)) {
(void)({ const Value t244896 = ve_100664; ({ const Value t244897[] = {x_100626, name_100716, Value((p_100718 + 5.0)), add(sky2_100648, Value(10.0)), get(G.C_30, NM(39), SITE(156137))}; invoke(t244896, NM(39), SITE(156138), t244897, uint32_t(5)); }); });
} else {
{
(void)({ const Value t244898 = get(G.C_30, NM(895), SITE(156139)); set(x_100626, NM(27), t244898, SITE(156140)); t244898; });
(void)({ const Value t244899 = x_100626; ({ const Value t244900[] = {name_100716, Value((p_100718 + 5.0)), add(sky2_100648, Value(10.0))}; invoke(t244899, NM(33), SITE(156141), t244900, uint32_t(3)); }); });
}
}
return undefined;
}
// th 148109
Value w17151(const Call& c) { (void)c;     Value n3_100869 = c[0]; 
return (!equal(Value(kindOf(n3_100869)), TX(1846)) ? n3_100869 : (less(n3_100869, Value(1000.0), 3) ? ({ const Value t245183 = Value(toStr(n3_100869)); ({ const Value t245184[] = {regex(TX(14004), "g"), TX(14005)}; invoke(t245183, NM(1570), SITE(156426), t245184, uint32_t(2)); }); }) : Value(toStr(n3_100869))));
}
// inPlay 148127
Value w17156(const Call& c) { (void)c;     Value cars6_100874 = c[0]; 
return ({ const Value t245198 = ({ Arr* t245197 = array(1); spread(t245197, cars6_100874); Value{t245197}; }); ({ const Value t245199[] = {Value(function(w17157, "", 1, {}, 2))}; invoke(t245198, NM(53), SITE(156432), t245199, uint32_t(1)); }); });
}
// swipe 148371
Value w17206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_100945 = box(null); Box* x02_100946 = box(Value(0.0)); Box* y02_100947 = box(Value(0.0)); Box* dx_100948 = box(Value(0.0)); Box* vx_100949 = box(Value(0.0)); Box* last4_100950 = box(Value(0.0)); Box* on13_100951 = box(Value(false)); Box* W9_100952 = box(Value(1.0)); Box* way3_100953 = box(Value(0.0)); Box* land2_100954 = box(null);
Value at15_100955 = Value(function(w17207, "at15", 0, {self}, 2)); Value side7_100956 = Value(object());
Value beside6_100957 = Value(function(w17208, "beside6", 1, {self}, 2));
Value show4_100958 = Value(function(w17209, "show4", 1, {side7_100956, at15_100955, beside6_100957, self}, 2));

Value settle3_100961 = Value(function(w17212, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land2_100954), 0)}, 2));
Value end_100962 = Value(function(w17213, "end", 1, {Value(reinterpret_cast<uint64_t>(id_100945), 0), Value(reinterpret_cast<uint64_t>(on13_100951), 0), Value(reinterpret_cast<uint64_t>(way3_100953), 0), Value(reinterpret_cast<uint64_t>(dx_100948), 0), Value(reinterpret_cast<uint64_t>(W9_100952), 0), Value(reinterpret_cast<uint64_t>(vx_100949), 0), beside6_100957, settle3_100961, Value(reinterpret_cast<uint64_t>(land2_100954), 0), at15_100955, side7_100956, self}, 2));
(void)({ const Value t245422 = get(self, NM(112), SITE(156658)); ({ const Value t245423[] = {TX(4887), Value(function(w17215, "", 1, {Value(reinterpret_cast<uint64_t>(id_100945), 0), settle3_100961, Value(reinterpret_cast<uint64_t>(x02_100946), 0), Value(reinterpret_cast<uint64_t>(y02_100947), 0), Value(reinterpret_cast<uint64_t>(way3_100953), 0), Value(reinterpret_cast<uint64_t>(vx_100949), 0), Value(reinterpret_cast<uint64_t>(dx_100948), 0), Value(reinterpret_cast<uint64_t>(on13_100951), 0), Value(reinterpret_cast<uint64_t>(last4_100950), 0), at15_100955, Value(reinterpret_cast<uint64_t>(W9_100952), 0), Value(reinterpret_cast<uint64_t>(land2_100954), 0)}, 2))}; invoke(t245422, NM(2421), SITE(156659), t245423, uint32_t(2)); }); });
(void)({ const Value t245424[] = {TX(4888), Value(function(w17216, "", 1, {Value(reinterpret_cast<uint64_t>(id_100945), 0), Value(reinterpret_cast<uint64_t>(x02_100946), 0), Value(reinterpret_cast<uint64_t>(on13_100951), 0), Value(reinterpret_cast<uint64_t>(y02_100947), 0), at15_100955, Value(reinterpret_cast<uint64_t>(last4_100950), 0), Value(reinterpret_cast<uint64_t>(dx_100948), 0), Value(reinterpret_cast<uint64_t>(vx_100949), 0), Value(reinterpret_cast<uint64_t>(W9_100952), 0), Value(reinterpret_cast<uint64_t>(way3_100953), 0), show4_100958}, 2))}; call(global(NM(2421), SITE(156660)), undefined, t245424, uint32_t(2)); });
(void)({ const Value t245425[] = {TX(4889), Value(function(w17217, "", 1, {Value(reinterpret_cast<uint64_t>(id_100945), 0), Value(reinterpret_cast<uint64_t>(last4_100950), 0), Value(reinterpret_cast<uint64_t>(vx_100949), 0), end_100962}, 2))}; call(global(NM(2421), SITE(156661)), undefined, t245425, uint32_t(2)); });
(void)({ const Value t245426[] = {TX(4890), Value(function(w17218, "", 1, {Value(reinterpret_cast<uint64_t>(id_100945), 0), end_100962}, 2))}; call(global(NM(2421), SITE(156662)), undefined, t245426, uint32_t(2)); });
return undefined;
}
// function 148487
Value w17229(const Call& c) { (void)c;   const Value open11_100995 = c.fn->held_()[0];  Value __101016 = c[0]; Value g_101017 = c[1]; 
return ({ Value t245660 = add(TX(1457), g_101017); f17225(t245660, add(TX(14119), add(g_101017, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_100995); });
}
// start 149582
Value w17327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101309 = c[0]; 
if (((less(get(self, NM(3682), SITE(158060)), Value(0.5), 1) && !truthy(get(p_101309, NM(3696), SITE(158061)))) && less(get(p_101309, NM(3708), SITE(158062)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2214), SITE(158063)), Value(0.5), 1) && less(get(p_101309, NM(3708), SITE(158064)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t246913 = equal(get(p_101309, NM(3708), SITE(158065)), Value(0.0)); !t246913 ? Value(t246913) : lengthOf(get(self, NM(1392), SITE(158066)), SITE(158067)); }))) {
return undefined;
}
if (truthy(({ const Value t246920 = ({ const Value t246917 = ({ const Value t246914 = get(get(self, NM(979), SITE(158068)), NM(1242), SITE(158069)); !truthy(t246914) ? t246914 : Value(!truthy(get(get(self, NM(979), SITE(158070)), NM(2124), SITE(158071)))); }); !truthy(t246917) ? t246917 : Value(!truthy(({ const Value t246915 = G.SAD_4785; ({ const Value t246916[] = {get(get(p_101309, NM(159), SITE(158072)), NM(2169), SITE(158073))}; invoke(t246915, NM(58), SITE(158074), t246916, uint32_t(1)); }); }))); }); !truthy(t246920) ? t246920 : Value(!truthy(({ const Value t246918 = listed({TX(14167), TX(14169)}); ({ const Value t246919[] = {get(get(p_101309, NM(159), SITE(158075)), NM(2169), SITE(158076))}; invoke(t246918, NM(305), SITE(158077), t246919, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t246924 = ({ const Value t246921 = get(get(p_101309, NM(159), SITE(158078)), NM(949), SITE(158079)); !truthy(t246921) ? t246921 : Value(less(get(p_101309, NM(3708), SITE(158080)), Value(3.0), 0)); }); !truthy(t246924) ? t246924 : ({ const Value t246922 = self; ({ const Value t246923[] = {get(p_101309, NM(159), SITE(158081))}; invoke(t246922, NM(3722), SITE(158082), t246923, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t246928 = ({ const Value t246926 = ({ const Value t246925 = get(self, NM(3723), SITE(158083)); truthy(t246925) ? t246925 : Value(array()); }); ({ const Value t246927[] = {Value(function(w17328, "", 1, {self}, 2))}; invoke(t246926, NM(53), SITE(158084), t246927, uint32_t(1)); }); }); set(self, NM(3723), t246928, SITE(158085)); t246928; });
if ((less(get(p_101309, NM(3708), SITE(158086)), Value(2.0), 0) && ({ Value t246930 = lengthOf(get(self, NM(3723), SITE(158087)), SITE(158088)); less(t246930, ({ Value t246929 = listed({Value(9.0), Value(13.0)}); element(t246929, get(p_101309, NM(3708), SITE(158089))); }), 3); }))) {
return undefined;
}
Value many4_101310 = element(({ Value t246931 = G.KIND12_4783; element(t246931, get(get(p_101309, NM(159), SITE(158090)), NM(2169), SITE(158091))); }), 3.0); Value out10_101311 = Value(array()); bool shock_101312 = less(get(p_101309, NM(3708), SITE(158092)), Value(2.0), 1); Value young2_101313 = Value(function(w17329, "young2", 1, {Value(shock_101312), self}, 2)); Value same_101314 = ({ const Value t246934 = ({ const Value t246932 = get(self, NM(1392), SITE(158093)); ({ const Value t246933[] = {Value(function(w17330, "", 1, {many4_101310}, 2))}; invoke(t246932, NM(53), SITE(158094), t246933, uint32_t(1)); }); }); ({ const Value t246935[] = {Value(function(w17331, "", 2, {}, 2))}; invoke(t246934, NM(68), SITE(158095), t246935, uint32_t(1)); }); });
if (truthy(many4_101310)) {
for (Walk t246936(same_101314); t246936.next();) { Value v2_101321 = t246936.now();
{
if (({ Value t246941 = ({ const Value t246937 = G.SAD_4785; ({ const Value t246938[] = {get(v2_101321, NM(2169), SITE(158096))}; invoke(t246937, NM(58), SITE(158097), t246938, uint32_t(1)); }); }); !equal(t246941, ({ const Value t246939 = G.SAD_4785; ({ const Value t246940[] = {get(get(p_101309, NM(159), SITE(158098)), NM(2169), SITE(158099))}; invoke(t246939, NM(58), SITE(158100), t246940, uint32_t(1)); }); })); })) {
(void)({ const Value t246942 = out10_101311; ({ const Value t246943[] = {listed({v2_101321, Value(0.6)})}; invoke(t246942, NM(2), SITE(158101), t246943, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_101309, NM(2536), SITE(158102))) && ({ Value t246944 = get(v2_101321, NM(3708), SITE(158103)); less(t246944, get(p_101309, NM(3708), SITE(158104)), 0); }))) {
(void)({ const Value t246945 = out10_101311; ({ const Value t246946[] = {listed({v2_101321, Value((({ Value t246947 = get(v2_101321, NM(2169), SITE(158105)); equal(t246947, get(get(p_101309, NM(159), SITE(158106)), NM(2169), SITE(158107))); }) ? 0.95 : 0.7))})}; invoke(t246945, NM(2), SITE(158108), t246946, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t246949 = ({ Value t246948 = lengthOf(same_101314, SITE(158109)); (num(t246948) - num(lengthOf(out10_101311, SITE(158110)))); }); (t246949 >= (truthy(many4_101310) ? 3.0 : 2.0)); })) {
{
Value v2_101322 = ({ const Value t246950 = same_101314; ({ const Value t246951[] = {Value(function(w17332, "", 1, {out10_101311}, 2))}; invoke(t246950, NM(380), SITE(158111), t246951, uint32_t(1)); }); });
if (({ Value t246952 = get(v2_101322, NM(3708), SITE(158112)); less(t246952, get(p_101309, NM(3708), SITE(158113)), 1); })) {
return undefined;
}
(void)({ const Value t246953 = out10_101311; ({ const Value t246954[] = {listed({v2_101322, Value(0.5)})}; invoke(t246953, NM(2), SITE(158114), t246954, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t246955 = out10_101311; ({ const Value t246956[] = {Value(function(w17334, "", 1, {young2_101313}, 2))}; invoke(t246955, NM(56), SITE(158115), t246956, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t246959 = get(p_101309, NM(2536), SITE(158116)); truthy(t246959) ? t246959 : Value(less(({ const Value t246958 = add(({ const Value t246957 = get(p_101309, NM(1678), SITE(158117)); truthy(t246957) ? t246957 : Value(0.0); }), Value(1.0)); set(p_101309, NM(1678), t246958, SITE(158118)); t246958; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t246960 = add(get(self, NM(152), SITE(158119)), Value(0.7)); set(p_101309, NM(54), t246960, SITE(158120)); t246960; });
(void)({ const Value t246961 = get(self, NM(473), SITE(158121)); ({ const Value t246962[] = {p_101309}; invoke(t246961, NM(2), SITE(158122), t246962, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t246963(out10_101311); t246963.next();) { const Value t246964 = listOf(t246963.now()); Value v2_101326 = element(t246964, 0.0); Value f3_101327 = element(t246964, 1.0);
(void)({ const Value t246965 = self; ({ const Value t246966[] = {v2_101326, f3_101327}; invoke(t246965, NM(953), SITE(158123), t246966, uint32_t(2)); }); });
}
Value v_101315 = made(SHAPE(2352), {get(get(p_101309, NM(159), SITE(158124)), NM(50), SITE(158125)), get(get(p_101309, NM(159), SITE(158126)), NM(2169), SITE(158127)), get(p_101309, NM(3708), SITE(158128)), many4_101310, get(self, NM(152), SITE(158129)), ({ Value t246969 = get(self, NM(152), SITE(158130)); add(t246969, Value(({ double t246968 = ({ Value t246967 = get(get(p_101309, NM(159), SITE(158131)), NM(59), SITE(158132)); (num(t246967) / num(get(p_101309, NM(1624), SITE(158133)))); }); Jmin(t246968, num(get(p_101309, NM(954), SITE(158134)))); }))); }), p_101309});
(void)({ const Value t246970 = get(self, NM(1392), SITE(158135)); ({ const Value t246971[] = {v_101315}; invoke(t246970, NM(2), SITE(158136), t246971, uint32_t(1)); }); });
(void)({ const Value t246972 = get(self, NM(3723), SITE(158137)); ({ const Value t246973[] = {get(self, NM(152), SITE(158138))}; invoke(t246972, NM(2), SITE(158139), t246973, uint32_t(1)); }); });
(void)({ Value t246975 = get(self, NM(3679), SITE(158141)); Value t246976 = get(v_101315, NM(50), SITE(158142)); ({ const Value t246974 = get(self, NM(152), SITE(158140)); put(t246975, t246976, t246974); t246974; }); });
if (truthy(get(get(p_101309, NM(159), SITE(158143)), NM(949), SITE(158144)))) {
{
(void)({ const Value t246977 = get(self, NM(3680), SITE(158145)); ({ const Value t246978[] = {get(self, NM(152), SITE(158146))}; invoke(t246977, NM(2), SITE(158147), t246978, uint32_t(1)); }); });
(void)({ Value t246980 = get(self, NM(2115), SITE(158149)); Value t246981 = get(get(p_101309, NM(159), SITE(158150)), NM(1007), SITE(158151)); ({ const Value t246979 = get(self, NM(152), SITE(158148)); put(t246980, t246981, t246979); t246979; }); });
}
}
(void)({ Value t246983; t246983 = ({ const Value t246984 = self; const Value t246985 = get(t246984, NM(1990), SITE(158152)); if (t246985.none()) goto L246982; ({ const Value t246986[] = {made(SHAPE(2353), {get(self, NM(152), SITE(158153)), get(self, NM(361), SITE(158154)), get(v_101315, NM(50), SITE(158155)), get(v_101315, NM(2169), SITE(158156)), get(v_101315, NM(3708), SITE(158157)), get(get(p_101309, NM(159), SITE(158158)), NM(197), SITE(158159)), get(get(p_101309, NM(159), SITE(158160)), NM(1083), SITE(158161)), Value(({ Value t246987 = get(v_101315, NM(533), SITE(158162)); (num(t246987) - num(get(v_101315, NM(130), SITE(158163)))); })), get(p_101309, NM(944), SITE(158164)), get(self, NM(2711), SITE(158165)), get(self, NM(3682), SITE(158166)), get(self, NM(2214), SITE(158167)), get(p_101309, NM(2536), SITE(158168)), get(get(p_101309, NM(159), SITE(158169)), NM(949), SITE(158170)), get(get(p_101309, NM(159), SITE(158171)), NM(1007), SITE(158172)), get(p_101309, NM(784), SITE(158173)), get(p_101309, NM(362), SITE(158174))})}; call(t246985, t246984, t246986, uint32_t(1)); }); }); L246982: t246983; });
(void)({ const Value t246988 = self; ({ const Value t246989[] = {v_101315}; invoke(t246988, NM(2192), SITE(158175), t246989, uint32_t(1)); }); });
return undefined;
}
// function 149655
Value w17341(const Call& c) { (void)c;     Value r_101344 = c[0]; 
return ({ const Value t247068 = r_101344; invoke(t247068, NM(1252), SITE(158252), nullptr, uint32_t(0)); });
}
// function 150054
Value w17481(const Call& c) { (void)c;     Value e_101566 = c[0]; 
return Value((({ Value t248227 = ({ const Value t248223 = e_101566; ({ const Value t248224[] = {TX(3416), TX(66)}; invoke(t248223, NM(54), SITE(159032), t248224, uint32_t(2)); }); }); (num(t248227) * num(({ const Value t248225 = e_101566; ({ const Value t248226[] = {Value(0.0), Value(5.0)}; invoke(t248225, NM(404), SITE(159033), t248226, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150189
Value w17597(const Call& c) { Globals& G = *now_; (void)c;     Value e_101685 = c[0]; 
return ({ const Value t248928 = ({ const Value t248927[] = {Value(18.0), Value(21.5)}; call(G.run6_4816, undefined, t248927, uint32_t(2)); }); ({ const Value t248929[] = {e_101685}; call(t248928, undefined, t248929, uint32_t(1)); }); });
}
// function 150241
Value w17604(const Call& c) { (void)c;     Value e_101697 = c[0]; 
return Value((({ double t248971 = ({ Value t248968 = ({ const Value t248964 = e_101697; ({ const Value t248965[] = {TX(1943), TX(1890), TX(61), TX(14193)}; invoke(t248964, NM(54), SITE(159366), t248965, uint32_t(4)); }); }); (num(t248968) * num(({ const Value t248966 = e_101697; ({ const Value t248967[] = {Value((-3.0)), Value(2.0)}; invoke(t248966, NM(404), SITE(159367), t248967, uint32_t(2)); }); }))); }); (t248971 * num(({ const Value t248969 = e_101697; ({ const Value t248970[] = {Value(55.0), Value(250.0)}; invoke(t248969, NM(421), SITE(159368), t248970, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150262
Value w17625(const Call& c) { (void)c;     Value e_101718 = c[0]; 
return Value((({ Value t249134 = ({ Value t249131 = ({ Value t249128 = ({ const Value t249124 = e_101718; ({ const Value t249125[] = {TX(14198), TX(1852)}; invoke(t249124, NM(54), SITE(159444), t249125, uint32_t(2)); }); }); add(t249128, Value((0.5 * num(({ const Value t249126 = e_101718; ({ const Value t249127[] = {TX(222), TX(1920), TX(14199)}; invoke(t249126, NM(54), SITE(159445), t249127, uint32_t(3)); }); }))))); }); add(t249131, Value((equal(get(e_101718, NM(79), SITE(159447)), TX(36)) ? (0.12 * num(({ const Value t249129 = e_101718; ({ const Value t249130[] = {TX(1943)}; invoke(t249129, NM(54), SITE(159446), t249130, uint32_t(1)); }); }))) : 0.0))); }); (num(t249134) * num(({ const Value t249132 = e_101718; ({ const Value t249133[] = {Value((-1.0)), Value(4.0)}; invoke(t249132, NM(404), SITE(159448), t249133, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150276
Value w17638(const Call& c) { (void)c;     Value e_101731 = c[0]; 
return Value(({ double t249242 = ({ double t249241 = ({ Value t249238 = ({ const Value t249236 = e_101731; ({ const Value t249237[] = {TX(14199), TX(222)}; invoke(t249236, NM(54), SITE(159510), t249237, uint32_t(2)); }); }); (num(t249238) * (equal(get(e_101731, NM(403), SITE(159511)), TX(14204)) ? 0.4 : 1.0)); }); (t249241 * num(({ const Value t249239 = e_101731; ({ const Value t249240[] = {Value((-2.0)), Value(3.0)}; invoke(t249239, NM(404), SITE(159512), t249240, uint32_t(2)); }); }))); }); (t249242 * (truthy(get(e_101731, NM(1794), SITE(159513))) ? 0.4 : 1.2)); }));
}
// function 150364
Value w17720(const Call& c) { Globals& G = *now_; (void)c;     Value e_101813 = c[0]; 
return Value(({ double t249796 = ({ double t249794 = ({ double t249791 = ({ Value t249789 = ({ const Value t249785 = e_101813; ({ const Value t249786[] = {Value(196.0), Value(280.0)}; invoke(t249785, NM(421), SITE(159816), t249786, uint32_t(2)); }); }); (num(t249789) * (0.5 + (0.5 * num(({ const Value t249787 = e_101813; ({ const Value t249788[] = {Value(51.0)}; invoke(t249787, NM(71), SITE(159817), t249788, uint32_t(1)); }); }))))); }); (t249791 * num(({ Value t249790 = get(e_101813, NM(3763), SITE(159818)); add(t249790, get(e_101813, NM(351), SITE(159819))); }))); }); (t249794 * num(({ const Value t249792 = e_101813; ({ const Value t249793[] = {TX(239), TX(1890), TX(14193), TX(14197), TX(61)}; invoke(t249792, NM(54), SITE(159820), t249793, uint32_t(5)); }); }))); }); (t249796 * num(({ const Value t249795[] = {get(e_101813, NM(134), SITE(159821)), Value(9.0), Value(14.0)}; call(G.up4_4819, undefined, t249795, uint32_t(3)); }))); }));
}
// function 150369
Value w17736(const Call& c) { Globals& G = *now_; (void)c;     Value e_101829 = c[0]; 
return Value(({ double t249909 = ({ double t249906 = ({ double t249905 = ({ double t249902 = ({ Value t249899 = ({ const Value t249896 = e_101829; ({ const Value t249897[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t249896, NM(421), SITE(159876), t249897, uint32_t(3)); }); }); (num(t249899) * num(({ const Value t249898[] = {get(e_101829, NM(134), SITE(159877)), Value(23.0), Value(28.0)}; call(G.up4_4819, undefined, t249898, uint32_t(3)); }))); }); (t249902 * num(({ const Value t249900 = e_101829; ({ const Value t249901[] = {Value(2.0), Value(12.0)}; invoke(t249900, NM(404), SITE(159878), t249901, uint32_t(2)); }); }))); }); (t249905 * num(({ const Value t249903 = e_101829; ({ const Value t249904[] = {TX(1943), TX(214), TX(61)}; invoke(t249903, NM(54), SITE(159879), t249904, uint32_t(3)); }); }))); }); (t249906 * (equal(get(e_101829, NM(403), SITE(159880)), TX(14224)) ? 0.3 : 1.0)); }); (t249909 * num(({ const Value t249907 = e_101829; ({ const Value t249908[] = {Value(41.0)}; invoke(t249907, NM(71), SITE(159881), t249908, uint32_t(1)); }); }))); }));
}
// constructor 151076
Value w17826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_102165 = c[0]; Value t251176 = c[1]; if (t251176.undef()) t251176 = Value(object()); const Value t251177 = t251176; needObject(t251177); Value t251178 = get(t251177, NM(1306), SITE(161068)); if (t251178.undef()) t251178 = get(global(NM(14), SITE(161069)), NM(1306), SITE(161070)); Value random_102166 = t251178; Value t251179 = get(t251177, NM(1990), SITE(161071)); if (t251179.undef()) t251179 = null; Value log_102167 = t251179; 
(void)({ const Value t251180 = host4_102165; set(self, NM(202), t251180, SITE(161072)); t251180; });
(void)({ const Value t251181 = random_102166; set(self, NM(1305), t251181, SITE(161073)); t251181; });
(void)({ const Value t251182 = log_102167; set(self, NM(1990), t251182, SITE(161074)); t251182; });
(void)({ const Value t251183 = Value(object()); set(self, NM(3676), t251183, SITE(161075)); t251183; });
(void)({ const Value t251184 = Value(object()); set(self, NM(3805), t251184, SITE(161076)); t251184; });
(void)({ const Value t251185 = construct(global(NM(422), SITE(161077)), nullptr, uint32_t(0)); set(self, NM(3030), t251185, SITE(161078)); t251185; });
(void)({ const Value t251186 = null; set(self, NM(79), t251186, SITE(161079)); t251186; });
(void)({ const double t251187 = 0.8; set(self, NM(2399), Value(t251187), SITE(161080)); t251187; });
(void)({ const double t251188 = 0.8; set(self, NM(149), Value(t251188), SITE(161081)); t251188; });
(void)({ const double t251189 = 1.0; set(self, NM(2397), Value(t251189), SITE(161082)); t251189; });
(void)({ const double t251190 = 0.0; set(self, NM(769), Value(t251190), SITE(161083)); t251190; });
(void)({ const double t251191 = 0.0; set(self, NM(152), Value(t251191), SITE(161084)); t251191; });
(void)({ const Value t251192 = null; set(self, NM(1307), t251192, SITE(161085)); t251192; });
(void)({ const Value t251193 = Value(array()); set(self, NM(1392), t251193, SITE(161086)); t251193; });
(void)({ const Value t251194 = Value(array()); set(self, NM(473), t251194, SITE(161087)); t251194; });
(void)({ const Value t251195 = Value(object()); set(self, NM(315), t251195, SITE(161088)); t251195; });
(void)({ const Value t251196 = Value(object()); set(self, NM(486), t251196, SITE(161089)); t251196; });
(void)({ const double t251197 = 0.0; set(self, NM(217), Value(t251197), SITE(161090)); t251197; });
(void)({ const double t251198 = 0.0; set(self, NM(1904), Value(t251198), SITE(161091)); t251198; });
(void)({ const double t251199 = 0.0; set(self, NM(133), Value(t251199), SITE(161092)); t251199; });
(void)({ const double t251200 = (-9.0); set(self, NM(3011), Value(t251200), SITE(161093)); t251200; });
(void)({ const Value t251201 = Value(array()); set(self, NM(3806), t251201, SITE(161094)); t251201; });
(void)({ const Value t251202 = construct(global(NM(422), SITE(161095)), nullptr, uint32_t(0)); set(self, NM(1427), t251202, SITE(161096)); t251202; });
(void)({ const Value t251203 = null; set(self, NM(3807), t251203, SITE(161097)); t251203; });
(void)({ const Value t251204 = null; set(self, NM(979), t251204, SITE(161098)); t251204; });
(void)({ const Value t251205 = construct(global(NM(422), SITE(161099)), nullptr, uint32_t(0)); set(self, NM(3808), t251205, SITE(161100)); t251205; });
(void)({ const Value t251208 = ({ const Value t251206[] = {made(SHAPE(2387), {Value(function(w17827, "takes", 1, {self}, 2)), Value(function(w17828, "long", 1, {self}, 2)), Value(function(w17829, "sounding", 0, {self}, 2)), Value(function(w17832, "play", 1, {self}, 2)), Value(function(w17833, "stop", 2, {self}, 2)), Value(function(w17834, "warm", 1, {self}, 2)), Value(function(w17835, "cue", 3, {self}, 2))}), made(SHAPE(2388), {random_102166, ({ const Value t251207 = log_102167; !truthy(t251207) ? t251207 : Value(function(w17836, "", 1, {log_102167}, 2)); })})}; construct(G.Surround_4830, t251206, uint32_t(2)); }); set(self, NM(3809), t251208, SITE(161101)); t251208; });
return self;
}
// function 152537
Value w17997(const Call& c) { (void)c;   const Value d_102813 = c.fn->held_()[0]; const Value more7_102789 = c.fn->held_()[1]; const Value who4_102810 = c.fn->held_()[2]; const Value all6_102815 = c.fn->held_()[3];  Value f3_102823 = c[0]; Value n3_102824 = c[1]; 
return ({ const Value t253480 = ({ const Value t253471 = ({ const Value t253470 = get(d_102813, NM(1743), SITE(163214)); truthy(t253470) ? t253470 : Value(array()); }); ({ const Value t253472[] = {add(n3_102824, Value(1.0))}; invoke(t253471, NM(305), SITE(163215), t253472, uint32_t(1)); }); }); truthy(t253480) ? t253480 : ({ const Value t253473 = more7_102789; ({ const Value t253474[] = {listed({who4_102810, f3_102823, f17994(add(n3_102824, Value(1.0)), all6_102815), ({ const Value t253475 = get(d_102813, NM(1624), SITE(163216)); truthy(t253475) ? t253475 : Value(24000.0); }), ({ Value t253477; t253477 = ({ const Value t253478 = get(d_102813, NM(643), SITE(163217)); if (t253478.none()) goto L253476; ({ const Value t253479[] = {add(n3_102824, Value(1.0))}; invoke(t253478, NM(305), SITE(163218), t253479, uint32_t(1)); }); }); L253476: t253477; })})}; invoke(t253473, NM(2), SITE(163219), t253474, uint32_t(1)); }); }); });
}
// dirt 154131
Value w18164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_103547 = ({ Value t255755 = G.SITES_3663; element(t255755, ({ const Value t255754 = get(self, NM(3873), SITE(165091)); truthy(t255754) ? t255754 : ({ Value t255753 = G.LANDS3_3664; element(t255753, ({ const Value t255752 = get(get(self, NM(3618), SITE(165092)), NM(50), SITE(165093)); !t255752.none() ? t255752 : ({ Value t255749; t255749 = ({ const Value t255751 = ({ const Value t255750 = get(get(self, NM(3618), SITE(165094)), NM(149), SITE(165095)); if (t255750.none()) goto L255748; get(t255750, NM(79), SITE(165096)); }); if (t255751.none()) goto L255748; get(t255751, NM(50), SITE(165097)); }); L255748: t255749; }); })); }); })); });
return (truthy(({ Value t255761; t255761 = ({ const Value t255762 = S37_103547; if (t255762.none()) goto L255760; get(t255762, NM(67), SITE(165101)); }); L255760: t255761; })) ? ({ const Value t255758 = ({ const Value t255756[] = {({ const Value t255757[] = {get(S37_103547, NM(317), SITE(165098)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S37_103547, NM(514), SITE(165099)), TX(2495)) ? 0.72 : 0.26))}; call(G.mixc2_1876, undefined, t255757, uint32_t(3)); })}; call(G.css2_1875, undefined, t255756, uint32_t(1)); }); ({ const Value t255759[] = {regex(TX(14386), ""), Value(function(w18165, "", 4, {}, 2))}; invoke(t255758, NM(1570), SITE(165100), t255759, uint32_t(2)); }); }) : null);
}
// put7 154335
Value f18201(Value col_103735, Value f__103736, Value heads2_103726) { 
Value l_103737 = ({ const Value t256322 = heads2_103726; ({ const Value t256323[] = {col_103735}; invoke(t256322, NM(196), SITE(165598), t256323, uint32_t(1)); }); });
if (!truthy(l_103737)) {
(void)({ const Value t256324 = heads2_103726; ({ const Value t256325[] = {col_103735, (l_103737 = Value(array()))}; invoke(t256324, NM(199), SITE(165599), t256325, uint32_t(2)); }); });
}
(void)({ const Value t256326 = l_103737; ({ const Value t256327[] = {f__103736}; invoke(t256326, NM(2), SITE(165600), t256327, uint32_t(1)); }); });
return undefined;
}
// function 154686
Value w18248(const Call& c) { (void)c;     Value p_104041 = c[0]; Value q2_104042 = c[1]; 
return Value(({ Value t256852 = get(p_104041, NM(138), SITE(166038)); (num(t256852) - num(get(q2_104042, NM(138), SITE(166039)))); }));
}
// step 155179
Value w18298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257390 = c[0]; needObject(t257390); Value v_104298 = get(t257390, NM(187), SITE(166557)); Value dt_104299 = get(t257390, NM(2479), SITE(166558)); Value dock_104300 = get(t257390, NM(927), SITE(166559)); Value t257391 = get(t257390, NM(1940), SITE(166560)); if (t257391.undef()) t257391 = Value(0.0); Value gas_104301 = t257391; Value t257392 = get(t257390, NM(112), SITE(166561)); if (t257392.undef()) t257392 = Value(0.0); Value box10_104302 = t257392; Value t257393 = get(t257390, NM(38), SITE(166562)); if (t257393.undef()) t257393 = Value(1.0); Value gear_104303 = t257393; Value t257394 = get(t257390, NM(0), SITE(166563)); if (t257394.undef()) t257394 = Value(2000.0); Value rpm_104304 = t257394; Value t257395 = get(t257390, NM(1938), SITE(166564)); if (t257395.undef()) t257395 = Value(800.0); Value idle5_104305 = t257395; Value t257396 = get(t257390, NM(1919), SITE(166565)); if (t257396.undef()) t257396 = Value(6000.0); Value redline_104306 = t257396; Value t257397 = get(t257390, NM(2454), SITE(166566)); if (t257397.undef()) t257397 = Value(0.0); Value shifting_104307 = t257397; Value t257398 = get(t257390, NM(1750), SITE(166567)); if (t257398.undef()) t257398 = Value(false); Value stall3_104308 = t257398; Value t257399 = get(t257390, NM(2448), SITE(166568)); if (t257399.undef()) t257399 = Value(0.0); Value cruise_104309 = t257399; Value t257400 = get(t257390, NM(208), SITE(166569)); if (t257400.undef()) t257400 = Value(0.0); Value foot8_104310 = t257400; Value t257401 = get(t257390, NM(124), SITE(166570)); if (t257401.undef()) t257401 = Value(false); Value own9_104311 = t257401; Value t257402 = get(t257390, NM(966), SITE(166571)); if (t257402.undef()) t257402 = null; Value lead_104312 = t257402; 
Value i_104313 = ({ Value t257404; t257404 = ({ const Value t257405 = get(dock_104300, NM(467), SITE(166572)); if (t257405.none()) goto L257403; get(t257405, NM(551), SITE(166573)); }); L257403: t257404; }); Value going2_104314 = ({ const Value t257406 = get(dock_104300, NM(390), SITE(166574)); truthy(t257406) ? t257406 : get(dock_104300, NM(457), SITE(166575)); });
if ((!truthy(going2_104314) || !truthy(i_104313))) {
{
Value v0_104324 = (truthy(({ const Value t257407 = get(self, NM(131), SITE(166577)); !truthy(t257407) ? t257407 : Value(!truthy(get(self, NM(3888), SITE(166578)))); })) ? get(self, NM(1675), SITE(166576)) : Value(0.0));
if (truthy(({ const Value t257409 = ({ const Value t257408 = get(self, NM(131), SITE(166579)); truthy(t257408) ? t257408 : get(self, NM(1799), SITE(166580)); }); truthy(t257409) ? t257409 : get(self, NM(3887), SITE(166581)); }))) {
(void)({ const Value t257410 = self; invoke(t257410, NM(198), SITE(166582), nullptr, uint32_t(0)); });
}
return (((less(v0_104324, Value(0.0), 1) && less(gas_104301, Value(0.05), 0)) && less(foot8_104310, Value(0.05), 0)) ? made(SHAPE(2473), {Value(0.0), Value(0.0), Value(false), listed({TX(4815)}), v0_104324}) : null);
}
}
if (!equal(get(self, NM(3887), SITE(166583)), i_104313)) {
{
(void)({ const Value t257411 = self; invoke(t257411, NM(198), SITE(166584), nullptr, uint32_t(0)); });
(void)({ const Value t257412 = i_104313; set(self, NM(3887), t257412, SITE(166585)); t257412; });
}
}
Value act5_104315 = Value(array());
if (less(dt_104299, Value(0.0), 1)) {
{
(void)({ const Value t257413 = self; const Value t257415 = get(t257413, NM(152), SITE(166586)); const Value t257416 = add(t257415, dt_104299); set(t257413, NM(152), t257416, SITE(166587)); t257416; });
(void)({ const Value t257417 = self; const Value t257419 = get(t257417, NM(894), SITE(166588)); const Value t257420 = add(t257419, dt_104299); set(t257417, NM(894), t257420, SITE(166589)); t257420; });
if (looseEqual(get(self, NM(1236), SITE(166590)), null)) {
{
(void)({ const Value t257421 = v_104298; set(self, NM(1236), t257421, SITE(166591)); t257421; });
(void)({ const double t257422 = 0.0; set(self, NM(894), Value(t257422), SITE(166592)); t257422; });
}
} else {
if (less(get(self, NM(894), SITE(166593)), Value(0.25), 1)) {
{
(void)({ const Value t257423 = self; const Value t257425 = get(t257423, NM(2505), SITE(166594)); const Value t257426 = add(t257425, Value((({ Value t257429 = ({ const Value t257427[] = {Value(({ double t257428 = (num(get(self, NM(1236), SITE(166595))) - num(v_104298)); (t257428 / num(get(self, NM(894), SITE(166596)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp25_4920, undefined, t257427, uint32_t(3)); }); (num(t257429) - num(get(self, NM(2505), SITE(166597)))); }) * 0.6))); set(t257423, NM(2505), t257426, SITE(166598)); t257426; });
(void)({ const Value t257430 = v_104298; set(self, NM(1236), t257430, SITE(166599)); t257430; });
(void)({ const double t257431 = 0.0; set(self, NM(894), Value(t257431), SITE(166600)); t257431; });
if (truthy(shifting_104307)) {
{
}
} else {
if (less(v_104298, Value(5.0), 0)) {
{
if (truthy(({ const Value t257435 = ({ const bool t257432 = (less(v_104298, Value(0.4), 1) && less(get(self, NM(126), SITE(166601)), Value(0.003), 1)); !t257432 ? Value(t257432) : get(self, NM(1449), SITE(166602)); }); !truthy(t257435) ? t257435 : Value(({ Value t257434 = get(self, NM(2505), SITE(166603)); less(t257434, Value((num(({ const Value t257433 = get(self, NM(2383), SITE(166604)); truthy(t257433) ? t257433 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t257437 = Jmin(0.6, ({ Value t257436 = get(self, NM(163), SITE(166605)); (num(t257436) * (less(get(self, NM(126), SITE(166606)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(163), Value(t257437), SITE(166607)); t257437; });
}
}
} else {
if ((less(get(self, NM(126), SITE(166608)), Value(0.008), 0) && less(get(self, NM(265), SITE(166609)), Value(0.02), 0))) {
{
(void)({ const Value t257438 = self; const Value t257440 = get(t257438, NM(3886), SITE(166610)); const Value t257441 = add(t257440, Value((({ Value t257443 = ({ const Value t257442[] = {get(self, NM(2505), SITE(166611)), Value(0.0), Value(9.0)}; call(G.clamp25_4920, undefined, t257442, uint32_t(3)); }); (num(t257443) - num(get(self, NM(3886), SITE(166612)))); }) * 0.5))); set(t257438, NM(3886), t257441, SITE(166613)); t257441; });
(void)({ const Value t257444 = v_104298; set(self, NM(3889), t257444, SITE(166614)); t257444; });
}
} else {
if ((less(get(self, NM(126), SITE(166615)), Value(0.015), 1) && ({ Value t257447 = get(self, NM(2505), SITE(166616)); less(t257447, add(({ const Value t257445 = self; ({ const Value t257446[] = {v_104298}; invoke(t257445, NM(521), SITE(166617), t257446, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t257448 = self; const Value t257450 = get(t257448, NM(163), SITE(166618)); const Value t257451 = add(t257450, Value((({ Value t257457 = ({ const Value t257452[] = {Value(({ Value t257456 = get(self, NM(126), SITE(166619)); (num(t257456) / ({ Value t257455 = get(self, NM(2505), SITE(166620)); (num(t257455) - num(({ const Value t257453 = self; ({ const Value t257454[] = {v_104298}; invoke(t257453, NM(521), SITE(166621), t257454, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp25_4920, undefined, t257452, uint32_t(3)); }); (num(t257457) - num(get(self, NM(163), SITE(166622)))); }) * 0.25))); set(t257448, NM(163), t257451, SITE(166623)); t257451; });
} else {
if (less(get(self, NM(126), SITE(166624)), Value(0.03), 1)) {
(void)({ const double t257462 = ({ double t257461 = (truthy(({ const Value t257460 = get(self, NM(1449), SITE(166626)); !truthy(t257460) ? t257460 : Value(({ Value t257459 = get(self, NM(2505), SITE(166627)); less(t257459, Value((num(({ const Value t257458 = get(self, NM(2383), SITE(166628)); truthy(t257458) ? t257458 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(163), SITE(166625))))); Jmin(t257461, (num(get(self, NM(163), SITE(166629))) * 1.15)); }); set(self, NM(163), Value(t257462), SITE(166630)); t257462; });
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
if (truthy(get(self, NM(1799), SITE(166631)))) {
return null;
}
Value left_104316 = ({ Value t257464 = get(get(dock_104300, NM(467), SITE(166632)), NM(12), SITE(166633)); add(t257464, ({ const Value t257463 = get(dock_104300, NM(1419), SITE(166634)); truthy(t257463) ? t257463 : Value(0.0); })); }); double gate3_104317 = (({ Value t257465 = get(get(dock_104300, NM(467), SITE(166635)), NM(12), SITE(166636)); (num(t257465) - num(get(G.STOP_811, NM(130), SITE(166637)))); }) + 6.0); Value inside13_104318 = ({ const Value t257466 = get(dock_104300, NM(457), SITE(166638)); truthy(t257466) ? t257466 : Value((gate3_104317 < 0.0)); });
if (less(v_104298, Value((-0.3)), 0)) {
return null;
}
double a2_104319 = ({ double t257467 = (num(v_104298) * num(v_104298)); (t257467 / (2.0 * Jmax(0.25, (num(left_104316) - 0.2)))); }); double a3_104320 = (truthy(({ const Value t257470 = lead_104312; !truthy(t257470) ? t257470 : Value(less(get(lead_104312, NM(187), SITE(166642)), v_104298, 0)); })) ? Jmin(3.5, ({ double t257469 = ({ double t257468 = Jpow((num(v_104298) - num(get(lead_104312, NM(187), SITE(166639)))), 2.0); (t257468 / (2.0 * Jmax(0.5, (num(get(lead_104312, NM(247), SITE(166640))) - 3.0)))); }); (t257469 + (less(get(lead_104312, NM(247), SITE(166641)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_104321 = Jmax(a2_104319, a3_104320); bool push_104322 = less(gas_104301, Value(0.05), 1);
if (truthy(({ const Value t257471 = inside13_104318; !truthy(t257471) ? t257471 : Value(!truthy(get(self, NM(3888), SITE(166643)))); }))) {
{
(void)({ const bool t257472 = true; set(self, NM(3888), Value(t257472), SITE(166644)); t257472; });
(void)({ const bool t257473 = less(gas_104301, Value(0.05), 1); set(self, NM(1479), Value(t257473), SITE(166645)); t257473; });
(void)({ const bool t257474 = less(foot8_104310, Value(0.05), 1); set(self, NM(2927), Value(t257474), SITE(166646)); t257474; });
}
}
if (less(foot8_104310, Value(0.05), 0)) {
(void)({ const bool t257475 = false; set(self, NM(2927), Value(t257475), SITE(166647)); t257475; });
}
if (less(gas_104301, Value(0.05), 0)) {
(void)({ const bool t257476 = false; set(self, NM(1479), Value(t257476), SITE(166648)); t257476; });
} else {
if (truthy(({ const Value t257478 = ({ const Value t257477 = inside13_104318; !truthy(t257477) ? t257477 : Value(!truthy(get(self, NM(1479), SITE(166649)))); }); !truthy(t257478) ? t257478 : Value(less(gas_104301, Value(0.25), 1)); }))) {
(void)({ const bool t257479 = true; set(self, NM(1799), Value(t257479), SITE(166650)); t257479; });
}
}
if (truthy(get(self, NM(1799), SITE(166651)))) {
{
(void)({ const bool t257480 = false; set(self, NM(131), Value(t257480), SITE(166652)); t257480; });
(void)({ const double t257481 = 0.0; set(self, NM(126), Value(t257481), SITE(166653)); t257481; });
return null;
}
}
if (!truthy(get(self, NM(131), SITE(166654)))) {
{
if ((truthy(inside13_104318) ? ((a2_104319 > (push_104322 ? G.MOST17_4919 : 9.5)) && (a3_104320 < G.EASY_4917)) : (push_104322 && (a3_104320 < G.EASY_4917)))) {
return null;
}
if (((need3_104321 < (truthy(({ const Value t257482 = inside13_104318; truthy(t257482) ? t257482 : Value((a3_104320 >= G.EASY_4917)); })) ? G.EASY_4917 : G.FIRM_4918)) || less(v_104298, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1413), SITE(166655))) && less(gas_104301, Value(0.05), 0)) && less(foot8_104310, Value(0.05), 0)) && !less(cruise_104309, Value(0.0), 1)) && less(v_104298, Value(6.0), 1)) && less(gear_104303, Value(0.0), 1))) {
{
(void)({ const bool t257483 = true; set(self, NM(1413), Value(t257483), SITE(166656)); t257483; });
return made(SHAPE(2474), {Value(0.0), Value(0.0), Value(false), listed({TX(2951)})});
}
}
return null;
}
}
(void)({ const bool t257484 = true; set(self, NM(131), Value(t257484), SITE(166657)); t257484; });
(void)({ const Value t257485 = cruise_104309; set(self, NM(1675), t257485, SITE(166658)); t257485; });
(void)({ const double t257486 = 0.0; set(self, NM(126), Value(t257486), SITE(166659)); t257486; });
(void)({ const Value t257487 = gas_104301; set(self, NM(265), t257487, SITE(166660)); t257487; });
(void)({ const Value t257488 = act5_104315; ({ const Value t257489[] = {TX(4974)}; invoke(t257488, NM(2), SITE(166661), t257489, uint32_t(1)); }); });
}
}
if ((!truthy(inside13_104318) && (push_104322 ? (a3_104320 < 1.0) : (need3_104321 < 1.0)))) {
{
(void)({ const bool t257491 = ({ const bool t257490 = false; set(self, NM(1413), Value(t257490), SITE(166662)); t257490; }); set(self, NM(131), Value(t257491), SITE(166663)); t257491; });
(void)({ const double t257492 = 0.0; set(self, NM(126), Value(t257492), SITE(166664)); t257492; });
return null;
}
}
if (truthy(({ const Value t257495 = ({ const Value t257494 = ({ const Value t257493 = own9_104311; !truthy(t257493) ? t257493 : inside13_104318; }); !truthy(t257494) ? t257494 : Value(!truthy(get(self, NM(2927), SITE(166665)))); }); !truthy(t257495) ? t257495 : Value(less(foot8_104310, Value(0.15), 1)); }))) {
(void)({ const bool t257496 = true; set(self, NM(1799), Value(t257496), SITE(166666)); t257496; });
}
if (truthy(get(self, NM(1799), SITE(166667)))) {
{
(void)({ const bool t257497 = false; set(self, NM(131), Value(t257497), SITE(166668)); t257497; });
(void)({ const double t257498 = 0.0; set(self, NM(126), Value(t257498), SITE(166669)); t257498; });
return null;
}
}
Value wait_104323 = ({ const Value t257502 = ({ const Value t257500 = lead_104312; !truthy(t257500) ? t257500 : Value(({ Value t257499 = get(lead_104312, NM(247), SITE(166670)); less(t257499, Value((4.0 + (num(v_104298) * 0.9))), 0); })); }); !truthy(t257502) ? t257502 : Value(({ Value t257501 = get(lead_104312, NM(187), SITE(166671)); less(t257501, add(v_104298, Value(1.0)), 0); })); });
if (truthy(({ const bool t257503 = less(v_104298, Value(0.12), 0); !t257503 ? Value(t257503) : lead_104312; }))) {
{
(void)({ const double t257504 = (less(get(lead_104312, NM(247), SITE(166672)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(126), Value(t257504), SITE(166673)); t257504; });
(void)({ const double t257506 = (less(get(lead_104312, NM(247), SITE(166675)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t257505 = get(self, NM(265), SITE(166674)); add(t257505, Value((num(dt_104299) * 0.35))); })))); set(self, NM(265), Value(t257506), SITE(166676)); t257506; });
}
} else {
if (less(v_104298, Value(0.12), 0)) {
{
(void)({ const double t257507 = 0.4; set(self, NM(126), Value(t257507), SITE(166677)); t257507; });
if (!truthy(get(self, NM(2901), SITE(166678)))) {
{
(void)({ const bool t257508 = true; set(self, NM(2901), Value(t257508), SITE(166679)); t257508; });
(void)({ const Value t257509 = act5_104315; ({ const Value t257510[] = {(truthy(({ const bool t257512 = equal(box10_104302, Value(2.0)); t257512 ? Value(t257512) : ({ const Value t257511 = box10_104302; !truthy(t257511) ? t257511 : stall3_104308; }); })) ? TX(14394) : TX(2)), TX(8561)}; invoke(t257509, NM(2), SITE(166680), t257510, uint32_t(2)); }); });
}
}
}
} else {
{
double want_104325 = ({ const double t257513 = (less(left_104316, Value(0.4), 0) ? 2.3 : (less(v_104298, Value(2.6), 0) ? Jmin(3.2, need3_104321) : (less(v_104298, Value(6.0), 0) ? Jmin(5.6, need3_104321) : need3_104321))); set(self, NM(2383), Value(t257513), SITE(166681)); t257513; });
Value b_104326 = ((want_104325 < 0.6) ? Value(0.0) : ({ const Value t257514[] = {Value(({ double t257517 = (want_104325 - (0.8 * num(({ const Value t257515 = self; ({ const Value t257516[] = {v_104298}; invoke(t257515, NM(521), SITE(166682), t257516, uint32_t(1)); }); })))); (t257517 * num(get(self, NM(163), SITE(166683)))); }))}; call(G.clamp25_4920, undefined, t257514, uint32_t(1)); })); double slow5_104327 = (num(dt_104299) * ((want_104325 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t257518 = self; const Value t257520 = get(t257518, NM(126), SITE(166684)); const Value t257521 = add(t257520, ({ const Value t257522[] = {Value((num(b_104326) - num(get(self, NM(126), SITE(166685))))), Value((-Jmax(slow5_104327, ((less(v_104298, Value(4.0), 0) && less(get(self, NM(2505), SITE(166686)), Value((want_104325 + 0.8)), 1)) ? (num(dt_104299) * 4.0) : 0.0)))), Value(slow5_104327)}; call(G.clamp25_4920, undefined, t257522, uint32_t(3)); })); set(t257518, NM(126), t257521, SITE(166687)); t257521; });
(void)({ const Value t257524 = ((std::fabs((num(b_104326) - num(get(self, NM(126), SITE(166689))))) < 0.04) ? add(({ const Value t257523 = get(self, NM(199), SITE(166688)); truthy(t257523) ? t257523 : Value(0.0); }), dt_104299) : Value(0.0)); set(self, NM(199), t257524, SITE(166690)); t257524; });
(void)({ const bool t257525 = less(get(self, NM(199), SITE(166691)), Value(0.3), 1); set(self, NM(1449), Value(t257525), SITE(166692)); t257525; });
double more7_104328 = ((num(get(self, NM(2505), SITE(166693))) - want_104325) - 0.2);
if (truthy(wait_104323)) {
(void)({ const double t257527 = Jmax(0.0, ({ Value t257526 = get(self, NM(265), SITE(166694)); (num(t257526) - (num(dt_104299) * 2.5)); })); set(self, NM(265), Value(t257527), SITE(166695)); t257527; });
} else {
if (truthy(({ const Value t257529 = ({ const Value t257528 = inside13_104318; !truthy(t257528) ? t257528 : Value(less(left_104316, Value(30.0), 1)); }); !truthy(t257529) ? t257529 : Value(less(v_104298, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_104316) - 14.0))))), 0)); }))) {
(void)({ const Value t257532 = ({ const Value t257530[] = {({ Value t257531 = get(self, NM(265), SITE(166696)); add(t257531, Value((num(dt_104299) * (less(get(self, NM(2505), SITE(166697)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp25_4920, undefined, t257530, uint32_t(3)); }); set(self, NM(265), t257532, SITE(166698)); t257532; });
} else {
if ((less(v_104298, Value(2.2), 0) && less(left_104316, Value(2.5), 1))) {
(void)({ const Value t257535 = ({ const Value t257533[] = {({ Value t257534 = get(self, NM(265), SITE(166699)); add(t257534, Value((num(dt_104299) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp25_4920, undefined, t257533, uint32_t(3)); }); set(self, NM(265), t257535, SITE(166700)); t257535; });
} else {
if ((less(left_104316, Value(4.0), 0) || less(get(self, NM(126), SITE(166701)), Value(0.03), 1))) {
(void)({ const double t257537 = Jmax(0.0, ({ Value t257536 = get(self, NM(265), SITE(166702)); (num(t257536) - (num(dt_104299) * 2.5)); })); set(self, NM(265), Value(t257537), SITE(166703)); t257537; });
} else {
if (!truthy(shifting_104307)) {
(void)({ const Value t257541 = ({ const Value t257538[] = {({ Value t257540 = get(self, NM(265), SITE(166704)); add(t257540, Value((num(dt_104299) * num(({ const Value t257539[] = {Value((more7_104328 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp25_4920, undefined, t257539, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp25_4920, undefined, t257538, uint32_t(3)); }); set(self, NM(265), t257541, SITE(166705)); t257541; });
}
}
}
}
}
if (truthy(({ const Value t257546 = ({ const Value t257544 = ({ const Value t257543 = ({ const Value t257542 = box10_104302; !truthy(t257542) ? t257542 : Value(less(gear_104303, Value(1.0), 1)); }); !truthy(t257543) ? t257543 : Value(!truthy(shifting_104307)); }); !truthy(t257544) ? t257544 : Value(less(get(self, NM(152), SITE(166706)), Value(0.45), 1)); }); !truthy(t257546) ? t257546 : Value(less(rpm_104304, Value(({ double t257545 = (num(idle5_104305) * 1.7); Jmax(t257545, (num(redline_104306) * 0.24)); })), 0)); }))) {
{
(void)({ const double t257547 = 0.0; set(self, NM(152), Value(t257547), SITE(166707)); t257547; });
(void)({ const Value t257548 = act5_104315; ({ const Value t257549[] = {TX(2808)}; invoke(t257548, NM(2), SITE(166708), t257549, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t257553 = ({ const Value t257552 = ({ const bool t257551 = equal(box10_104302, Value(2.0)); t257551 ? Value(t257551) : ({ const Value t257550 = box10_104302; !truthy(t257550) ? t257550 : stall3_104308; }); }); !truthy(t257552) ? t257552 : Value(less(v_104298, Value(3.0), 0)); }); !truthy(t257553) ? t257553 : Value(less(gear_104303, Value(0.0), 1)); }))) {
(void)({ const Value t257554 = act5_104315; ({ const Value t257555[] = {TX(14394)}; invoke(t257554, NM(2), SITE(166709), t257555, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2474), {get(self, NM(126), SITE(166710)), ((less(v_104298, Value(0.12), 0) && !truthy(lead_104312)) ? Value(0.0) : get(self, NM(265), SITE(166711))), Value(true), ({ const Value t257556 = act5_104315; ({ const Value t257557[] = {global(NM(530), SITE(166712))}; invoke(t257556, NM(53), SITE(166713), t257557, uint32_t(1)); }); })});
}
// function 157068
Value w18479(const Call& c) { Globals& G = *now_; (void)c;     const Value t260172 = listOf(c[0]); Value n3_105120 = element(t260172, 0.0); Value w_105121 = element(t260172, 1.0); Value s2_105122 = element(t260172, 2.0); 
return glue({TX(14536), ({ const Value t260173[] = {n3_105120, TX(2)}; call(G.pic2_4969, undefined, t260173, uint32_t(2)); }), TX(14537), w_105121, TX(14538), s2_105122, TX(14539)});
}
// side7 157692
bool f18549(Value c2_105387, Value p_105379) { 
return (!equal(element(c2_105387, 0.0), TX(244)) || ({ double t260934 = std::fabs(num(({ const Value t260929 = ({ Value t260928 = get(p_105379, NM(3961), SITE(170383)); element(t260928, num(({ const Value t260926 = c2_105387; ({ const Value t260927[] = {Value(1.0), Value((-1.0))}; invoke(t260926, NM(231), SITE(170384), t260927, uint32_t(2)); }); }))); }); !t260929.none() ? t260929 : Value(0.0); }))); (t260934 >= std::fabs(num(({ const Value t260933 = ({ Value t260932 = get(p_105379, NM(3961), SITE(170385)); element(t260932, double(i32(num(({ const Value t260930 = c2_105387; ({ const Value t260931[] = {Value(1.0), Value((-1.0))}; invoke(t260930, NM(231), SITE(170386), t260931, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t260933.none() ? t260933 : Value(0.0); })))); }));
}
Value w18549(const Call& c) { (void)c; const Value p_105379 = c.fn->held_()[0]; return Value(f18549(c[0], p_105379)); }
// eveningsOf 158077
Value w18584(const Call& c) { Globals& G = *now_; (void)c;     Value k_105482 = c[0]; 
return ({ const Value t261187 = get(element(G.KITS_121, k_105482), NM(670), SITE(170600)); ({ const Value t261188[] = {Value(function(w18585, "", 2, {}, 2)), Value(0.0)}; invoke(t261187, NM(469), SITE(170601), t261188, uint32_t(2)); }); });
}
// log 158687
Value w18625(const Call& c) { (void)c;     Value x_105522 = c[0]; Value k_105523 = c[1]; 
return (equal(k_105523, TX(3312)) ? TX(14766) : TX(14767));
}
// act 159120
Value w18761(const Call& c) { (void)c;     Value x_105643 = c[0]; Value k_105644 = c[1]; Value D10_105645 = c[2]; 
(void)({ const Value t261284 = TX(3047); set(get(get(x_105643, NM(78), SITE(170756)), NM(2060), SITE(170757)), NM(76), t261284, SITE(170758)); t261284; });
(void)({ const double t261285 = 1.0; set(get(x_105643, NM(201), SITE(170759)), NM(286), Value(t261285), SITE(170760)); t261285; });
(void)({ const Value t261286 = D10_105645; ({ const Value t261287[] = {get(x_105643, NM(78), SITE(170761))}; invoke(t261286, NM(2576), SITE(170762), t261287, uint32_t(1)); }); });
if (equal(k_105644, TX(239))) {
{
(void)({ const double t261288 = 0.0; set(get(x_105643, NM(201), SITE(170763)), NM(1806), Value(t261288), SITE(170764)); t261288; });
(void)({ const double t261289 = 1.0; set(get(x_105643, NM(201), SITE(170765)), NM(3981), Value(t261289), SITE(170766)); t261289; });
(void)({ const Value t261290 = D10_105645; ({ const Value t261291[] = {get(x_105643, NM(78), SITE(170767)), TX(14682)}; invoke(t261290, NM(3982), SITE(170768), t261291, uint32_t(2)); }); });
}
}
return undefined;
}
// lines 159232
Value w18783(const Call& c) { (void)c;      
return listed({listed({TX(2538), TX(15387), TX(15388)}), listed({TX(2), TX(15389)}), listed({TX(2538), TX(15390), TX(1456)})});
}
// open8 159451
Value w18854(const Call& c) { (void)c;     Value x_105738 = c[0]; 
return ({ const Value t261363 = listed({TX(3046), TX(2482)}); ({ const Value t261364[] = {({ Value t261366; t261366 = ({ const Value t261367 = get(get(x_105738, NM(78), SITE(170962)), NM(2060), SITE(170963)); if (t261367.none()) goto L261365; get(t261367, NM(76), SITE(170964)); }); L261365: t261366; })}; invoke(t261363, NM(305), SITE(170965), t261364, uint32_t(1)); }); });
}
// row5 159716
Value w18887(const Call& c) { (void)c;     Value good_105790 = c[0]; Value tired2_105791 = c[1]; Value eng_105792 = c[2]; Value box10_105793 = c[3]; Value clu_105794 = c[4]; Value tur_105795 = c[5]; Value tyre2_105796 = c[6]; Value tier2_105797 = c[7]; Value year_105798 = c[8]; Value kind3_105799 = c[9]; Value own9_105800 = c[10]; Value wear5_105801 = c[11]; Value fd_105802 = c[12]; Value gain2_105803 = c[13]; 
return made(SHAPE(2533), {good_105790, tired2_105791, eng_105792, box10_105793, clu_105794, tur_105795, tyre2_105796, tier2_105797, year_105798, kind3_105799, own9_105800, wear5_105801, fd_105802, gain2_105803});
}
// function 159952
Value w18922(const Call& c) { (void)c;     Value x_105856 = c[0]; 
return element(x_105856, 1.0);
}
// function 160453
Value w19027(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106047 = c[0]; 
return ({ const Value t261896 = ({ const Value t261895[] = {q2_106047}; call(G.q4_5193, undefined, t261895, uint32_t(1)); }); !truthy(t261896) ? t261896 : get(q2_106047, NM(152), SITE(171312)); });
}
// function 160571
Value w19047(const Call& c) { (void)c;     Value c3_106084 = c[0]; 
return Value(less(get(c3_106084, NM(1914), SITE(171365)), Value(0.0), 1));
}
// ok 160640
Value w19103(const Call& c) { (void)c;     Value s2_106121 = c[0]; 
return ({ const Value t262018 = get(s2_106121, NM(1427), SITE(171418)); ({ const Value t262019[] = {Value(function(w19104, "", 1, {s2_106121}, 2))}; invoke(t262018, NM(56), SITE(171419), t262019, uint32_t(1)); }); });
}
// title 160641
Value w19108(const Call& c) { (void)c;      
return TX(15690);
}
// b 160642
Value w19117(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106130 = c[0]; 
return listed({({ const Value t262038[] = {({ Value t262040; t262040 = ({ const Value t262043 = ({ const Value t262041 = get(s2_106130, NM(1427), SITE(171441)); ({ const Value t262042[] = {Value(function(w19118, "", 1, {s2_106130}, 2))}; invoke(t262041, NM(380), SITE(171442), t262042, uint32_t(1)); }); }); if (t262043.none()) goto L262039; get(t262043, NM(140), SITE(171443)); }); L262039: t262040; }), TX(15695), TX(15696)}; call(G.by2_5056, undefined, t262038, uint32_t(3)); }), TX(15697)});
}
// ok 160647
Value w19127(const Call& c) { (void)c;      
return Value(true);
}
// function 160821
Value w19152(const Call& c) { (void)c;   const Value l_106181 = c.fn->held_()[0];  Value x_106190 = c[0]; 
return Value(!equal(x_106190, l_106181));
}
// function 160985
Value w19171(const Call& c) { (void)c;     Value x_106250 = c[0]; 
return get(x_106250, NM(1973), SITE(171753));
}
// unhorn 161047
Value w19177(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106276 = c[0]; Value id_106277 = c[1]; 
(void)({ const Value t262564[] = {s2_106276}; call(G.free2_5216, undefined, t262564, uint32_t(1)); });
Value c2_106278 = ({ const Value t262565[] = {s2_106276, id_106277}; call(G.own8_5143, undefined, t262565, uint32_t(2)); });
(void)({ const Value t262566[] = {({ const Value t262572 = ({ const Value t262569 = ({ const Value t262568 = c2_106278; !truthy(t262568) ? t262568 : ({ const Value t262567[] = {c2_106278}; call(G.hornOf_5156, undefined, t262567, uint32_t(1)); }); }); !truthy(t262569) ? t262569 : Value(!truthy(get(c2_106278, NM(1992), SITE(171836)))); }); !truthy(t262572) ? t262572 : Value(({ Value t262571 = get(c2_106278, NM(964), SITE(171837)); less(t262571, ({ const Value t262570[] = {s2_106276}; call(G.stamp2_5142, undefined, t262570, uint32_t(1)); }), 2); })); }), TX(2894)}; call(G.need2_5215, undefined, t262566, uint32_t(2)); });
(void)({ const Value t262575 = ({ const Value t262574 = s2_106276; Value t262573 = get(t262574, NM(3188), SITE(171838)); if (!truthy(t262573)) { t262573 = Value(array()); set(t262574, NM(3188), t262573, SITE(171839)); } t262573; }); ({ const Value t262576[] = {get(c2_106278, NM(829), SITE(171840))}; invoke(t262575, NM(2), SITE(171841), t262576, uint32_t(1)); }); });
(void)({ const double t262577 = 0.0; set(c2_106278, NM(829), Value(t262577), SITE(171842)); t262577; });
return undefined;
}
// function 161299
Value w19206(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106346 = c.fn->held_()[0];  Value c3_106365 = c[0]; 
return ({ const Value t263077 = ({ const Value t263076 = ({ const Value t263075[] = {s2_106346, c3_106365}; call(G.fit2_5207, undefined, t263075, uint32_t(2)); }); !truthy(t263076) ? t263076 : Value(less(get(get(c3_106365, NM(1755), SITE(172188)), NM(12), SITE(172189)), Value(35.0), 1)); }); !truthy(t263077) ? t263077 : Value(less(get(c3_106365, NM(1996), SITE(172190)), Value(30.0), 1)); });
}
// fits 161557
Value w19232(const Call& c) { Globals& G = *now_; (void)c;     Value i_106431 = c[0]; 
return Value((less(get(element(G.CARS4_5039, i_106431), NM(1995), SITE(172360)), Value(0.0), 1) || equal(i_106431, Value(1.0))));
}
// mixJob 161560
Value w19237(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106439 = c[0]; Value c2_106440 = c[1]; Value who4_106441 = c[2]; 
return made(SHAPE(2557), {(equal(who4_106441, TX(2963)) ? Value(0.0) : ({ const Value t263273[] = {Value((1.6 * num(get(element(G.HANDS_5073, who4_106441), NM(1624), SITE(172369)))))}; call(G.round52_5029, undefined, t263273, uint32_t(1)); })), (equal(who4_106441, TX(2963)) ? (truthy(({ Value t263276; t263276 = ({ const Value t263277 = c2_106440; if (t263277.none()) goto L263275; get(t263277, NM(2000), SITE(172371)); }); L263275: t263276; })) ? Value(0.03) : ({ const Value t263274[] = {Value((0.4 * (1.0 - (num(get(s2_106439, NM(2048), SITE(172370))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp31_5024, undefined, t263274, uint32_t(3)); })) : Value((equal(who4_106441, TX(2969)) ? 0.01 : 0.2)))});
}
// event 162727
Value w19335(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106633 = c[0]; Value key7_106634 = c[1]; 
Value q2_106635 = f5430(s2_106633, key7_106634);
if (!truthy(q2_106635)) {
return ({ const Value t263738 = G.V3_5293; ({ const Value t263739[] = {s2_106633}; invoke(t263738, NM(1978), SITE(172862), t263739, uint32_t(1)); }); });
}
Value refs_106636 = ({ const Value t263740[] = {s2_106633}; call(G.refsOf_5280, undefined, t263740, uint32_t(1)); }); Value g_106637 = Value(array());
if (truthy(get(q2_106635, NM(950), SITE(172863)))) {
(void)({ const Value t263741 = g_106637; ({ const Value t263742[] = {made(SHAPE(2574), {get(q2_106635, NM(950), SITE(172864)), TX(2), listed({({ const Value t263743[] = {glue({TX(16017), ({ const Value t263744[] = {get(q2_106635, NM(950), SITE(172865))}; call(G.carName_5045, undefined, t263744, uint32_t(1)); })}), listed({TX(16018), key7_106634, TX(3397)}), made(SHAPE(2575), {TX(16019), Value(true)})}; call(G.ch_5285, undefined, t263743, uint32_t(3)); })})})}; invoke(t263741, NM(2), SITE(172866), t263742, uint32_t(1)); }); });
}
if (truthy(get(q2_106635, NM(265), SITE(172867)))) {
{
Value r_106638 = ({ Value t263745 = G.RIVALS_5092; element(t263745, get(get(q2_106635, NM(265), SITE(172868)), NM(1821), SITE(172869))); }); Value m3_106639 = ({ Value t263746 = get(s2_106633, NM(2027), SITE(172870)); element(t263746, get(get(q2_106635, NM(265), SITE(172871)), NM(1821), SITE(172872))); }); double k_106640 = num(element(({ const Value t263747 = key7_106634; ({ const Value t263748[] = {TX(129)}; invoke(t263747, NM(20), SITE(172873), t263748, uint32_t(1)); }); }), 1.0));
(void)({ const Value t263749 = g_106637; ({ const Value t263750[] = {made(SHAPE(2576), {get(r_106638, NM(145), SITE(172874)), glue({get(r_106638, NM(145), SITE(172875)), TX(2764), ({ const Value t263751[] = {get(r_106638, NM(140), SITE(172876))}; call(G.carName_5045, undefined, t263751, uint32_t(1)); })}), glue({get(r_106638, NM(49), SITE(172877)), TX(16020), ({ const Value t263752[] = {r_106638}; call(G.his_5101, undefined, t263752, uint32_t(1)); }), TX(231), ({ const Value t263753[] = {get(r_106638, NM(140), SITE(172878))}; call(G.ride5_5054, undefined, t263753, uint32_t(1)); }), TX(15872), ({ const Value t263754[] = {get(get(q2_106635, NM(265), SITE(172879)), NM(2164), SITE(172880))}; call(G.sec5_5030, undefined, t263754, uint32_t(1)); }), TX(16021), (truthy(get(m3_106639, NM(1164), SITE(172890))) ? glue({TX(16022), ({ const Value t263755[] = {(({ Value t263761 = get(m3_106639, NM(1164), SITE(172887)); less(t263761, Value((num(element(get(({ Value t263760 = G.T4_5044; element(t263760, get(r_106638, NM(140), SITE(172888))); }), NM(1935), SITE(172889)), 0.0)) * 1.3)), 1); }) ? Value(({ double t263759 = ({ Value t263757 = get(m3_106639, NM(1164), SITE(172881)); (num(t263757) * num(element(get(({ Value t263756 = G.T4_5044; element(t263756, get(r_106638, NM(140), SITE(172882))); }), NM(1935), SITE(172883)), 0.0))); }); (t263759 / num(element(get(({ Value t263758 = G.T4_5044; element(t263758, get(r_106638, NM(140), SITE(172884))); }), NM(1935), SITE(172885)), 2.0))); })) : get(m3_106639, NM(1164), SITE(172886)))}; call(G.sec5_5030, undefined, t263755, uint32_t(1)); }), TX(2884)}) : TX(2)), TX(231), (truthy(({ Value t263762 = get(m3_106639, NM(4), SITE(172894)); add(t263762, get(m3_106639, NM(203), SITE(172895))); })) ? glue({TX(16023), get(m3_106639, NM(203), SITE(172891)), TX(2764), (equal(get(r_106638, NM(3987), SITE(172892)), TX(1447)) ? TX(15615) : TX(15616)), TX(231), get(m3_106639, NM(4), SITE(172893)), TX(2884)}) : TX(16024)), (truthy(get(m3_106639, NM(2121), SITE(172899))) ? add(({ Value t263768 = add(add(TX(231), ({ const Value t263763[] = {({ const Value t263764[] = {r_106638}; call(G.he_5100, undefined, t263764, uint32_t(1)); })}; call(G.cap3_5102, undefined, t263763, uint32_t(1)); })), TX(16025)); add(t263768, ({ const Value t263765[] = {Value(({ Value t263767 = element(get(({ Value t263766 = G.T4_5044; element(t263766, get(r_106638, NM(140), SITE(172896))); }), NM(1935), SITE(172897)), 0.0); (num(t263767) * num(get(r_106638, NM(892), SITE(172898)))); }))}; call(G.sec5_5030, undefined, t263765, uint32_t(1)); })); }), TX(2884)) : TX(2)), (truthy(get(get(q2_106635, NM(265), SITE(172902)), NM(1223), SITE(172903))) ? add(add(TX(16026), get(get(q2_106635, NM(265), SITE(172900)), NM(1223), SITE(172901))), TX(16027)) : TX(2))}), get(r_106638, NM(140), SITE(172904)), ({ Arr* t263769 = array(3); t263769->push(({ const Value t263770[] = {TX(16028), listed({TX(14550), Value(k_106640), TX(2833)}), made(SHAPE(761), {TX(16029), (less(get(get(q2_106635, NM(265), SITE(172905)), NM(2040), SITE(172906)), Value(2.0), 3) ? TX(16030) : TX(2))})}; call(G.ch_5285, undefined, t263770, uint32_t(3)); })); spread(t263769, (truthy(get(get(q2_106635, NM(265), SITE(172912)), NM(849), SITE(172913))) ? Value(array()) : listed({({ const Value t263771[] = {TX(16031), listed({TX(14550), Value(k_106640), TX(16032)}), made(SHAPE(830), {(less(get(get(q2_106635, NM(265), SITE(172910)), NM(2040), SITE(172911)), Value(2.0), 3) ? TX(16030) : (({ double t263772 = (num(get(get(q2_106635, NM(265), SITE(172907)), NM(2143), SITE(172908))) * 2.0); less(Value(t263772), get(m3_106639, NM(2095), SITE(172909)), 1); }) ? TX(15895) : TX(2)))})}; call(G.ch_5285, undefined, t263771, uint32_t(3)); })}))); t263769->push(({ const Value t263773[] = {TX(16033), listed({TX(2866), Value(k_106640)})}; call(G.ch_5285, undefined, t263773, uint32_t(2)); })); Value{t263769}; })})}; invoke(t263749, NM(2), SITE(172914), t263750, uint32_t(1)); }); });
}
}
for (Walk t263774((truthy(get(q2_106635, NM(950), SITE(172915))) ? Value(array()) : refs_106636)); t263774.next();) { Value ref_106641 = t263774.now();
{
Value m3_106642 = f5438(s2_106633, key7_106634, ref_106641);
if (truthy(({ const bool t263777 = !truthy(get(m3_106642, NM(970), SITE(172916))); t263777 ? Value(t263777) : ({ const Value t263775 = regex(TX(16034), ""); ({ const Value t263776[] = {get(m3_106642, NM(892), SITE(172917))}; invoke(t263775, NM(230), SITE(172918), t263776, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_106643 = get(m3_106642, NM(970), SITE(172919)); bool own__106644 = (!truthy(get(c2_106643, NM(2028), SITE(172920))) && !truthy(get(m3_106642, NM(1922), SITE(172921)))); Value txt_106645 = glue({(truthy(get(m3_106642, NM(1922), SITE(172927))) ? glue({get(({ Value t263778 = G.RIVALS_5092; element(t263778, get(get(m3_106642, NM(1922), SITE(172922)), NM(1821), SITE(172923))); }), NM(145), SITE(172924)), TX(16035), ({ const Value t263779[] = {get(get(m3_106642, NM(1922), SITE(172925)), NM(2104), SITE(172926))}; call(G.money_5028, undefined, t263779, uint32_t(1)); }), TX(16036)}) : TX(2)), (equal(get(q2_106635, NM(57), SITE(172929)), TX(3308)) ? ({ const Value t263780[] = {s2_106633, c2_106643, get(q2_106635, NM(1370), SITE(172928))}; call(G.hopeOf_5278, undefined, t263780, uint32_t(3)); }) : TX(2)), TX(16037), ({ const Value t263781[] = {({ const Value t263782[] = {c2_106643, get(q2_106635, NM(1370), SITE(172930)), get(q2_106635, NM(391), SITE(172931))}; call(G.expected_5136, undefined, t263782, uint32_t(3)); })}; call(G.sec5_5030, undefined, t263781, uint32_t(1)); }), TX(2767), ({ Value t263784 = made(SHAPE(2577), {TX(2), TX(16038), TX(16039), TX(16040)}); element(t263784, ({ const Value t263783[] = {c2_106643, get(q2_106635, NM(1370), SITE(172932)), get(q2_106635, NM(391), SITE(172933))}; call(G.basis_5138, undefined, t263783, uint32_t(3)); })); }), TX(16041), ({ const Value t263785[] = {get(c2_106643, NM(1914), SITE(172934))}; call(G.cond_5284, undefined, t263785, uint32_t(1)); }), TX(2764), ({ const Value t263787 = ({ const Value t263786[] = {get(c2_106643, NM(140), SITE(172935)), get(get(c2_106643, NM(1755), SITE(172936)), NM(57), SITE(172937))}; call(G.tyreName_5059, undefined, t263786, uint32_t(2)); }); invoke(t263787, NM(2056), SITE(172938), nullptr, uint32_t(0)); }), TX(16042), Value(Jround(num(get(get(c2_106643, NM(1755), SITE(172939)), NM(12), SITE(172940))))), TX(16043), (truthy(({ const Value t263789 = get(q2_106635, NM(265), SITE(172945)); !truthy(t263789) ? t263789 : get(get(q2_106635, NM(265), SITE(172946)), NM(972), SITE(172947)); })) ? glue({TX(231), (less(get(get(q2_106635, NM(265), SITE(172941)), NM(972), SITE(172942)), Value(0.0), 1) ? TX(16044) : TX(16045)), TX(231), ({ const Value t263788[] = {Value(std::fabs(num(get(get(q2_106635, NM(265), SITE(172943)), NM(972), SITE(172944)))))}; call(G.sec5_5030, undefined, t263788, uint32_t(1)); }), TX(3331)}) : TX(2))}); Value ch__106646 = Value(array());
Value fee_106647 = (truthy(get(m3_106642, NM(1922), SITE(172949))) ? Value(0.0) : get(m3_106642, NM(2172), SITE(172948))); Value r_106648 = Value(toStr(ref_106641));
if (!truthy(get(m3_106642, NM(2173), SITE(172950)))) {
(void)({ const Value t263790 = ch__106646; ({ const Value t263791[] = {({ const Value t263792[] = {(truthy(({ const bool t263793 = equal(get(q2_106635, NM(292), SITE(172951)), TX(3045)); !t263793 ? Value(t263793) : get(q2_106635, NM(265), SITE(172952)); })) ? TX(16046) : TX(14137)), listed({TX(16018), key7_106634, r_106648}), made(SHAPE(2578), {fee_106647, get(m3_106642, NM(892), SITE(172953)), Value((equal(get(q2_106635, NM(292), SITE(172954)), TX(3045)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_106635, NM(265), SITE(172960))) ? (truthy(get(get(q2_106635, NM(265), SITE(172957)), NM(849), SITE(172958))) ? TX(16047) : glue({TX(16048), ({ const Value t263794[] = {get(get(q2_106635, NM(265), SITE(172955)), NM(2143), SITE(172956))}; call(G.money_5028, undefined, t263794, uint32_t(1)); }), TX(2884)})) : ({ const Value t263795[] = {get(m3_106642, NM(574), SITE(172959))}; call(G.partsText_5249, undefined, t263795, uint32_t(1)); }))})}; call(G.ch_5285, undefined, t263792, uint32_t(3)); })}; invoke(t263790, NM(2), SITE(172961), t263791, uint32_t(1)); }); });
}
if ((((own__106644 && !truthy(get(q2_106635, NM(265), SITE(172962)))) && !equal(get(q2_106635, NM(57), SITE(172963)), TX(3310))) && !truthy(({ const Value t263796 = regex(TX(16049), ""); ({ const Value t263797[] = {get(m3_106642, NM(892), SITE(172964))}; invoke(t263796, NM(230), SITE(172965), t263797, uint32_t(1)); }); })))) {
(void)({ const Value t263798 = ch__106646; ({ const Value t263799[] = {({ const Value t263800[] = {TX(16050), listed({TX(16018), key7_106634, r_106648, Value(1.0)}), made(SHAPE(2579), {add(fee_106647, ({ const Value t263801[] = {s2_106633, c2_106643}; call(G.premiumOf_5240, undefined, t263801, uint32_t(2)); })), get(m3_106642, NM(2173), SITE(172966)), ({ const Value t263804 = get(m3_106642, NM(892), SITE(172967)); truthy(t263804) ? t263804 : (({ Value t263803 = get(s2_106633, NM(2106), SITE(172968)); less(t263803, ({ const Value t263802[] = {s2_106633}; call(G.stamp2_5142, undefined, t263802, uint32_t(1)); }), 1); }) ? TX(3395) : TX(2)); }), glue({({ const Value t263805[] = {({ Arr* t263806 = array(2); spread(t263806, get(m3_106642, NM(574), SITE(172969))); t263806->push(listed({TX(16051), ({ const Value t263807[] = {s2_106633, c2_106643}; call(G.premiumOf_5240, undefined, t263807, uint32_t(2)); })})); Value{t263806}; })}; call(G.partsText_5249, undefined, t263805, uint32_t(1)); }), TX(2845), (truthy(get(m3_106642, NM(2173), SITE(172970))) ? TX(16052) : TX(2)), TX(16053), ({ const Value t263808[] = {({ const Value t263809[] = {s2_106633, c2_106643}; call(G.riskOf_5241, undefined, t263809, uint32_t(2)); })}; call(G.money_5028, undefined, t263808, uint32_t(1)); }), TX(16054)})})}; call(G.ch_5285, undefined, t263800, uint32_t(3)); })}; invoke(t263798, NM(2), SITE(172971), t263799, uint32_t(1)); }); });
}
for (Walk t263810((truthy(({ const Value t263811 = regex(TX(3738), ""); ({ const Value t263812[] = {get(m3_106642, NM(892), SITE(172973))}; invoke(t263811, NM(230), SITE(172974), t263812, uint32_t(1)); }); })) ? get(m3_106642, NM(1965), SITE(172972)) : Value(array()))); t263810.next();) { Value k_106649 = t263810.now();
(void)({ const Value t263813 = ch__106646; ({ const Value t263814[] = {({ const Value t263815[] = {get(element(G.GEAR_5144, k_106649), NM(65), SITE(172975)), listed({TX(2714), k_106649, get(c2_106643, NM(50), SITE(172976))}), made(SHAPE(2580), {get(element(G.GEAR_5144, k_106649), NM(507), SITE(172977)), ({ const Value t263816 = get(element(G.GEAR_5144, k_106649), NM(2034), SITE(172978)); truthy(t263816) ? t263816 : Value(0.0); }), glue({TX(16055), get(element(G.GEAR_5144, k_106649), NM(2131), SITE(172979)), TX(2884)})})}; call(G.ch_5285, undefined, t263815, uint32_t(3)); })}; invoke(t263813, NM(2), SITE(172980), t263814, uint32_t(1)); }); });
}
(void)({ const Value t263817 = g_106637; ({ const Value t263818[] = {made(SHAPE(2581), {get(c2_106643, NM(140), SITE(172981)), ({ const Value t263819[] = {c2_106643}; call(G.coatOf_5118, undefined, t263819, uint32_t(1)); }), get(c2_106643, NM(50), SITE(172982)), (truthy(get(m3_106642, NM(892), SITE(172984))) ? Value((-1.0)) : (truthy(get(m3_106642, NM(1922), SITE(172983))) ? Value(0.0) : ({ const Value t263820[] = {c2_106643, q2_106635}; call(G.suits3_5279, undefined, t263820, uint32_t(2)); }))), (truthy(get(m3_106642, NM(1922), SITE(172992))) ? glue({get(({ Value t263821 = G.RIVALS_5092; element(t263821, get(get(m3_106642, NM(1922), SITE(172985)), NM(1821), SITE(172986))); }), NM(145), SITE(172987)), TX(3163), ({ const Value t263822[] = {get(c2_106643, NM(140), SITE(172988))}; call(G.carName_5045, undefined, t263822, uint32_t(1)); })}) : (truthy(get(c2_106643, NM(2028), SITE(172991))) ? glue({({ const Value t263823[] = {get(c2_106643, NM(140), SITE(172989))}; call(G.carName_5045, undefined, t263823, uint32_t(1)); }), TX(16056)}) : ({ const Value t263824[] = {get(c2_106643, NM(140), SITE(172990))}; call(G.ours2_5048, undefined, t263824, uint32_t(1)); }))), add(txt_106645, (truthy(({ const Value t263825[] = {s2_106633, q2_106635, c2_106643}; call(G.isThere_5247, undefined, t263825, uint32_t(3)); })) ? TX(16057) : TX(2))), ch__106646})}; invoke(t263817, NM(2), SITE(172993), t263818, uint32_t(1)); }); });
}
}
(void)({ const Value t263826 = g_106637; ({ const Value t263827[] = {Value(function(w19336, "", 2, {}, 2))}; invoke(t263826, NM(68), SITE(172994), t263827, uint32_t(1)); }); });
if (truthy(get(q2_106635, NM(1483), SITE(172995)))) {
{
for (Walk t263828(get(s2_106633, NM(1427), SITE(172996))); t263828.next();) { Value c2_106652 = t263828.now();
if (truthy(({ const Value t263833 = ({ const Value t263831 = ({ const Value t263829[] = {get(c2_106652, NM(140), SITE(172997))}; call(G.roadable_5115, undefined, t263829, uint32_t(1)); }); !truthy(t263831) ? t263831 : ({ const Value t263830[] = {s2_106633, c2_106652}; call(G.ready6_5140, undefined, t263830, uint32_t(2)); }); }); !truthy(t263833) ? t263833 : Value(!truthy(({ const Value t263832[] = {s2_106633, q2_106635, c2_106652}; call(G.isThere_5247, undefined, t263832, uint32_t(3)); }))); }))) {
(void)({ Value t263835; t263835 = ({ const Value t263839 = ({ const Value t263838 = ({ const Value t263836 = g_106637; ({ const Value t263837[] = {Value(function(w19337, "", 1, {c2_106652}, 2))}; invoke(t263836, NM(380), SITE(172998), t263837, uint32_t(1)); }); }); if (t263838.none()) goto L263834; get(t263838, NM(2029), SITE(172999)); }); ({ const Value t263840[] = {made(SHAPE(2582), {TX(16058), get(c2_106652, NM(50), SITE(173000)), get(q2_106635, NM(1483), SITE(173001)), Value(1.0), glue({({ const Value t263841[] = {Value((num(get(q2_106635, NM(1535), SITE(173002))) * 2.0))}; call(G.kms_5283, undefined, t263841, uint32_t(1)); }), TX(16059), ({ const Value t263842[] = {({ const Value t263843[] = {s2_106633, c2_106652, Value((num(get(q2_106635, NM(1535), SITE(173003))) * 2.0)), get(q2_106635, NM(1483), SITE(173004))}; call(G.fuelBill_5182, undefined, t263843, uint32_t(4)); })}; call(G.money_5028, undefined, t263842, uint32_t(1)); }), TX(16060), ({ const Value t263844[] = {Value(6.0)}; call(G.kms_5283, undefined, t263844, uint32_t(1)); }), TX(16061)}), (truthy(get(s2_106633, NM(2034), SITE(173005))) ? TX(2) : TX(3008))})}; invoke(t263839, NM(2), SITE(173006), t263840, uint32_t(1)); }); }); L263834: t263835; });
}
}
}
}
if ((!truthy(lengthOf(g_106637, SITE(173007))) || (!truthy(lengthOf(refs_106636, SITE(173008))) && !truthy(get(q2_106635, NM(950), SITE(173009)))))) {
(void)({ const Value t263845 = g_106637; ({ const Value t263846[] = {made(SHAPE(751), {TX(16062), TX(16063), listed({({ const Value t263847[] = {TX(16064), listed({TX(3715)})}; call(G.go_5286, undefined, t263847, uint32_t(2)); }), ({ const Value t263848[] = {TX(16065), listed({TX(3715)})}; call(G.go_5286, undefined, t263848, uint32_t(2)); })})})}; invoke(t263845, NM(2), SITE(173010), t263846, uint32_t(1)); }); });
}
return made(SHAPE(2583), {TX(3702), get(q2_106635, NM(65), SITE(173011)), get(q2_106635, NM(292), SITE(173012)), ({ const Value t263850 = glue({get(q2_106635, NM(39), SITE(173013)), TX(231), ({ const Value t263849[] = {q2_106635, s2_106633}; call(G.paid_5290, undefined, t263849, uint32_t(2)); })}); invoke(t263850, NM(1097), SITE(173014), nullptr, uint32_t(0)); }), listed({listed({TX(16066), (truthy(get(q2_106635, NM(2094), SITE(173016))) ? ({ const Value t263851[] = {get(q2_106635, NM(2094), SITE(173015))}; call(G.money_5028, undefined, t263851, uint32_t(1)); }) : TX(237))}), listed({TX(3734), ({ const Value t263852[] = {get(s2_106633, NM(1963), SITE(173017))}; call(G.money_5028, undefined, t263852, uint32_t(1)); })})}), g_106637});
}
// function 162791
Value w19354(const Call& c) { (void)c;   const Value k_106697 = c.fn->held_()[0];  Value d_106698 = c[0]; 
return Value(equal(element(d_106698, 0.0), k_106697));
}
// drive 163020
Value w19485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_106927 = c[0]; const Value t265063 = c[1]; needObject(t265063); Value done2_106928 = get(t265063, NM(898), SITE(174202)); Value home2_106929 = get(t265063, NM(475), SITE(174203)); Value t265064 = get(t265063, NM(1649), SITE(174204)); if (t265064.undef()) t265064 = Value(object()); Value more7_106930 = t265064; 
const Value t265065 = get(self, NM(3625), SITE(174205)); needObject(t265065); Value S37_106931 = get(t265065, NM(645), SITE(174206)); Value go4_106932 = get(t265065, NM(958), SITE(174207));
(void)({ const Value t265066 = self; ({ const Value t265067[] = {made(SHAPE(2634), {Value(true), car3_106927, done2_106928, home2_106929, more7_106930, construct(global(NM(482), SITE(174208)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t265066, NM(398), SITE(174209), t265067, uint32_t(1)); }); });
(void)({ const Value t265069 = ({ Obj* t265068 = object(3); copyInto(t265068, get(S37_106931, NM(2395), SITE(174210))); t265068->put(NM(2396), Value(2.0)); t265068->put(NM(467), Value(1.0)); Value{t265068}; }); set(S37_106931, NM(2395), t265069, SITE(174211)); t265069; });
(void)({ const Value t265070 = TX(2); set(S37_106931, NM(1060), t265070, SITE(174212)); t265070; });
Value t_106933 = ({ const Value t265071 = get(self, NM(3625), SITE(174213)); invoke(t265071, NM(3618), SITE(174214), nullptr, uint32_t(0)); });
Value y_106934 = ({ const Value t265072 = get(more7_106930, NM(346), SITE(174215)); truthy(t265072) ? t265072 : Value(object()); });
(void)({ const Value t265073 = t_106933; ({ const Value t265074[] = {({ Obj* t265075 = object(3); copyInto(t265075, y_106934); t265075->put(NM(4), (truthy(get(y_106934, NM(4), SITE(174218))) ? ({ const Value t265076 = G.WEATHERS_1686; ({ const Value t265077[] = {get(y_106934, NM(4), SITE(174216))}; invoke(t265076, NM(382), SITE(174217), t265077, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t265075->put(NM(79), ({ const Value t265078 = self; ({ const Value t265079[] = {get(more7_106930, NM(79), SITE(174219))}; invoke(t265078, NM(533), SITE(174220), t265079, uint32_t(1)); }); })); Value{t265075}; })}; invoke(t265073, NM(2899), SITE(174221), t265074, uint32_t(1)); }); });
(void)({ const Value t265080[] = {TX(2870)}; call(go4_106932, undefined, t265080, uint32_t(1)); });
(void)({ const Value t265081 = global(NM(51), SITE(174222)); ({ const Value t265082[] = {get(S37_106931, NM(1847), SITE(174223)), made(SHAPE(2635), {get(t_106933, NM(2641), SITE(174224)), Value(true)})}; invoke(t265081, NM(453), SITE(174225), t265082, uint32_t(2)); }); });
(void)({ const Value t265084 = (truthy(get(more7_106930, NM(1535), SITE(174228))) ? ({ Value t265083 = get(t_106933, NM(2641), SITE(174226)); add(t265083, Value((num(get(more7_106930, NM(1535), SITE(174227))) * 1000.0))); }) : Value(0.0)); set(t_106933, NM(563), t265084, SITE(174229)); t265084; });
return undefined;
}
// factors 163181
Value w19502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_106988 = get(get(get(self, NM(3625), SITE(174530)), NM(645), SITE(174531)), NM(1847), SITE(174532)); Value d_106989 = (truthy(({ const Value t265318 = ({ const Value t265317 = r_106988; !truthy(t265317) ? t265317 : Value(!truthy(get(r_106988, NM(438), SITE(174535)))); }); !truthy(t265318) ? t265318 : get(get(r_106988, NM(361), SITE(174536)), NM(2059), SITE(174537)); })) ? ({ const Value t265315 = self; ({ const Value t265316[] = {get(r_106988, NM(361), SITE(174533))}; invoke(t265315, NM(894), SITE(174534), t265316, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_106988) ? listed({listed({Value(52.0), get(get(r_106988, NM(970), SITE(174538)), NM(1430), SITE(174539))}), listed({Value(53.0), get(get(r_106988, NM(970), SITE(174540)), NM(486), SITE(174541))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_106989))))}), listed({Value(76.0), ({ const Value t265319 = get(get(r_106988, NM(970), SITE(174542)), NM(829), SITE(174543)); truthy(t265319) ? t265319 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// off3 163246
Value f19516(Value e_107048, Value d_107049) { 
return (looseEqual(e_107048, null) ? TX(3502) : glue({(less(e_107048, d_107049, 0) ? TX(4874) : TX(4873)), ({ const Value t265458 = Value(std::fabs((num(e_107048) - num(d_107049)))); ({ const Value t265459[] = {Value(3.0)}; invoke(t265458, NM(194), SITE(174749), t265459, uint32_t(1)); }); })}));
}
// HALF 164523
Value w19661(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_5381);
}
// RARE 164528
Value w19666(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_5434;
}
// function 165134
Value w19730(const Call& c) { (void)c;     Value p2_107510 = c[0]; 
(void)({ const Value t266606 = p2_107510; ({ const Value t266607[] = {TX(16577), TX(4073), TX(16578), Value(0.014)}; invoke(t266606, NM(247), SITE(175760), t266607, uint32_t(4)); }); });
(void)({ const Value t266608 = p2_107510; ({ const Value t266609[] = {TX(16579), Value(0.0), TX(4073), Value(0.05)}; invoke(t266608, NM(247), SITE(175761), t266609, uint32_t(4)); }); });
(void)({ const Value t266610 = p2_107510; ({ const Value t266611[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16580), Value(1.0)}; invoke(t266610, NM(157), SITE(175762), t266611, uint32_t(6)); }); });
(void)({ const Value t266612 = p2_107510; ({ const Value t266613[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2532)}; invoke(t266612, NM(157), SITE(175763), t266613, uint32_t(5)); }); });
(void)({ const Value t266614 = p2_107510; ({ const Value t266615[] = {TX(16581), Value((-0.19)), Value(0.012), Value(0.024), TX(16582)}; invoke(t266614, NM(152), SITE(175764), t266615, uint32_t(5)); }); });
(void)({ const Value t266616 = p2_107510; ({ const Value t266617[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16583), Value(1.0), Value(0.01)}; invoke(t266616, NM(157), SITE(175765), t266617, uint32_t(7)); }); });
(void)({ const Value t266618 = p2_107510; ({ const Value t266619[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(4069)}; invoke(t266618, NM(157), SITE(175766), t266619, uint32_t(5)); }); });
(void)({ const Value t266620 = p2_107510; ({ const Value t266621[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4082)}; invoke(t266620, NM(157), SITE(175767), t266621, uint32_t(5)); }); });
(void)({ const Value t266622 = p2_107510; ({ const Value t266623[] = {Value(0.13), Value(0.035), Value(0.012), TX(1754)}; invoke(t266622, NM(142), SITE(175768), t266623, uint32_t(4)); }); });
(void)({ const Value t266624 = p2_107510; ({ const Value t266625[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2532), TX(4149), Value(0.008)}; invoke(t266624, NM(157), SITE(175769), t266625, uint32_t(7)); }); });
(void)({ const Value t266626 = p2_107510; ({ const Value t266627[] = {TX(8642), Value(0.055), Value(0.158), Value(0.016), TX(3906)}; invoke(t266626, NM(152), SITE(175770), t266627, uint32_t(5)); }); });
return undefined;
}
// at 165683
Value w19836(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107795 = c.fn->held_()[0]; const Value P15_107794 = c.fn->held_()[1];  Value t_107797 = c[0]; 
return made(SHAPE(2667), {({ const Value t267315[] = {({ const Value t267316 = w_107795; ({ const Value t267317[] = {t_107797}; invoke(t267316, NM(54), SITE(176302), t267317, uint32_t(1)); }); }), t_107797}; call(G.rings2_5432, undefined, t267315, uint32_t(2)); }), (less(t_107797, Value(5.8), 0) ? listed({Value(function(w19837, "", 1, {P15_107794, t_107797}, 2))}) : Value(array()))});
}
// function 165686
Value w19839(const Call& c) { (void)c;     Value p3_107802 = c[0]; 
return ({ const Value t267334 = p3_107802; ({ const Value t267335[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1790), Value(0.0)}; invoke(t267334, NM(157), SITE(176310), t267335, uint32_t(6)); }); });
}
// function 166170
Value w19914(const Call& c) { (void)c;   const Value s2_107864 = c.fn->held_()[0]; const Value p_107863 = c.fn->held_()[1]; const double j_107867 = num(c.fn->held_()[2]);  const Value t267535 = listOf(c[0]); Value q2_107868 = element(t267535, 0.0); Value a2_107869 = element(t267535, 1.0); Value n3_107870 = c[1]; 
return ((equal(n3_107870, Value(2.0)) && less(get(s2_107864, NM(2312), SITE(176478)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t267536 = p_107863; ({ const Value t267537[] = {({ Value t267539 = add(a2_107869, Value((truthy(get(s2_107864, NM(141), SITE(176473))) ? Jmin(0.14, ({ double t267538 = (num(get(s2_107864, NM(141), SITE(176472))) * 0.01); (t267538 * (1.0 + Jmod(num(n3_107870), 3.0))); })) : 0.0))); add(t267539, Value((j_107867 * (truthy(double(i32(num(n3_107870)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_107870, Value(2.0)) && less(get(s2_107864, NM(2312), SITE(176476)), Value(0.0), 1)) ? ({ double t267540 = (4.9 * num(get(s2_107864, NM(2312), SITE(176474)))); (t267540 * num(get(s2_107864, NM(2312), SITE(176475)))); }) : 0.0))), Value(function(w19915, "", 1, {q2_107868}, 2))}; invoke(t267536, NM(457), SITE(176477), t267537, uint32_t(3)); }); }));
}
// function 166964
Value w20006(const Call& c) { (void)c;     Value c2_108113 = c[0]; 
return ({ const Value t268250 = c2_108113; ({ const Value t268251[] = {TX(1184), Value(function(w20007, "", 1, {c2_108113}, 2))}; invoke(t268250, NM(2285), SITE(176987), t268251, uint32_t(2)); }); });
}
// function 166972
Value w20009(const Call& c) { (void)c;   const Value c2_108116 = c.fn->held_()[0];  Value p_108117 = c[0]; 
(void)({ const Value t268265 = p_108117; ({ const Value t268266[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(16788), Value(1.0), Value(0.02)}; invoke(t268265, NM(157), SITE(177001), t268266, uint32_t(7)); }); });
(void)({ const Value t268267 = p_108117; ({ const Value t268268[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_108116, NM(152), SITE(177002))), 8.0) < 0.14) ? TX(6288) : TX(16789)), Value(0.0)}; invoke(t268267, NM(142), SITE(177003), t268268, uint32_t(5)); }); });
return undefined;
}
// low7 167903
Value w20177(const Call& c) { (void)c;     Value d_108554 = c[0]; 
return (equal(get(d_108554, NM(163), SITE(177795)), TX(1387)) ? made(SHAPE(2690), {Value((-0.05)), Value(true)}) : (equal(get(d_108554, NM(163), SITE(177794)), TX(2667)) ? made(SHAPE(2690), {Value((-0.025)), Value(true)}) : (equal(get(d_108554, NM(163), SITE(177793)), TX(4472)) ? made(SHAPE(2691), {Value(0.035)}) : Value(object()))));
}
// function 169347
Value w20258(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108774 = c[0]; 
return ({ const Value t269857[] = {p2_108774, Value(0.14), TX(4158)}; call(G.spanner_1778, undefined, t269857, uint32_t(3)); });
}
// function 169518
Value w20311(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_108914 = c.fn->held_()[0]; const Value x_108928 = c.fn->held_()[1]; const Value r_108915 = c.fn->held_()[2]; const Value c2_108912 = c.fn->held_()[3];  Value p2_108930 = c[0]; 
return ({ const Value t270236[] = {p2_108930, get(G17_108914, NM(140), SITE(178336)), get(G17_108914, NM(582), SITE(178337)), Value(((-num(x_108928)) / num(r_108915))), get(c2_108912, NM(1062), SITE(178338))}; call(G.wheel4_1752, undefined, t270236, uint32_t(5)); });
}
// function 169601
Value w20336(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109004 = c[0]; 
const Value t270450 = c2_109004; needObject(t270450); Value P15_109005 = get(t270450, NM(677), SITE(178503)); Value x_109006 = add(get(get(get(P15_109005, NM(54), SITE(178504)), NM(676), SITE(178505)), NM(7), SITE(178506)), Value(0.5)); Value w_109007 = ({ const Value t270451[] = {TX(2969), get(P15_109005, NM(475), SITE(178507)), made(SHAPE(935), {made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t270451, uint32_t(3)); });
(void)({ const Value t270454 = ({ const Value t270452 = w_109007; ({ const Value t270453[] = {add(x_109006, Value(0.4)), Value(1.15), made(SHAPE(119), {TX(3117)})}; invoke(t270452, NM(958), SITE(178508), t270453, uint32_t(3)); }); }); ({ const Value t270455[] = {Value((-1.0))}; invoke(t270454, NM(688), SITE(178509), t270455, uint32_t(1)); }); });
Value t0_109008 = get(w_109007, NM(152), SITE(178510)); Value SHUT2_109009 = add(t0_109008, Value(1.9));
(void)({ const Value t270462 = ({ const Value t270460 = ({ const Value t270458 = ({ const Value t270456 = w_109007; ({ const Value t270457[] = {TX(882), Value(2.6)}; invoke(t270456, NM(962), SITE(178511), t270457, uint32_t(2)); }); }); ({ const Value t270459[] = {TX(780), Value(1.4)}; invoke(t270458, NM(962), SITE(178512), t270459, uint32_t(2)); }); }); ({ const Value t270461[] = {get(P15_109005, NM(475), SITE(178513)), Value(1.15)}; invoke(t270460, NM(958), SITE(178514), t270461, uint32_t(2)); }); }); invoke(t270462, NM(76), SITE(178515), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_109007, NM(152), SITE(178516)), Value(array()), listed({listed({SHUT2_109009, TX(183), Value(0.0), Value(0.2)})}), Value(function(w20337, "at", 1, {w_109007, SHUT2_109009, t0_109008, x_109006}, 2))});
}
// function 170854
Value w20526(const Call& c) { Globals& G = *now_; (void)c;   const double up6_109466 = num(c.fn->held_()[0]); const Value G17_109458 = c.fn->held_()[1];  Value p3_109514 = c[0]; 
return ({ const Value t272347[] = {p3_109514, add(Value(up6_109466), get(G17_109458, NM(571), SITE(180317)))}; call(G.boxstand_1755, undefined, t272347, uint32_t(2)); });
}
// function 170971
Value w20542(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_109580 = num(c.fn->held_()[0]);  Value p3_109583 = c[0]; 
(void)({ const Value t272469 = p3_109583; ({ const Value t272470[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_109580))}), listed({Value(0.02), Value((std::fabs(w_109580) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_109580) - 0.04))})}), ({ const Value t272474 = ({ Value t272472; t272472 = ({ const Value t272473 = get(get(get(self, NM(970), SITE(180481)), NM(1184), SITE(180482)), NM(121), SITE(180483)); if (t272473.none()) goto L272471; get(t272473, NM(2038), SITE(180484)); }); L272471: t272472; }); truthy(t272474) ? t272474 : TX(4092); })}; invoke(t272469, NM(253), SITE(180485), t272470, uint32_t(2)); }); });
return undefined;
}
// lit 172432
Value w20785(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110330 = c[0]; 
return ({ const Value t274248[] = {get(c2_110330, NM(152), SITE(181763)), Value(G.SIGN3_5747), Value((G.SIGN3_5747 + 0.3))}; call(G.st_5712, undefined, t274248, uint32_t(3)); });
}
// function 172656
Value w20814(const Call& c) { Globals& G = *now_; (void)c;   const Value o_110450 = c.fn->held_()[0];  Value v_110452 = c[0]; Value i_110453 = c[1]; 
return Value(double(i32(num(({ const Value t274649[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_110453), v_110452, o_110450}; call(G.mix34_5710, undefined, t274649, uint32_t(3)); }))) | i32(0.0)));
}
// function 173557
Value w20917(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_110933 = c[0]; 
return ({ const Value t275991 = self; ({ const Value t275992[] = {p3_110933, Value(true)}; invoke(t275991, NM(506), SITE(183215), t275992, uint32_t(2)); }); });
}
// function 173659
Value w20942(const Call& c) { (void)c;     Value a2_111020 = c[0]; Value b_111021 = c[1]; 
return Value(({ double t276116 = std::fabs(num(element(b_111021, 1.0))); (t276116 - std::fabs(num(element(a2_111020, 1.0)))); }));
}
// function 173659
Value w20945(const Call& c) { (void)c;     Value a2_111024 = c[0]; Value q2_111025 = c[1]; 
return add(a2_111024, element(q2_111025, 1.0));
}
// function 174008
Value w20982(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_111136 = c.fn->held_()[0]; const double gap3_111137 = num(c.fn->held_()[1]); const Value p_111134 = c.fn->held_()[2]; const Value size2_111138 = c.fn->held_()[3];  const Value t276514 = listOf(c[0]); Value at15_111139 = element(t276514, 0.0); Value what_111140 = element(t276514, 1.0); Value v_111141 = element(t276514, 2.0); Value i_111142 = c[1]; 
double u_111143 = (num(get(self, NM(152), SITE(183626))) - num(at15_111139));
if ((u_111143 <= 0.0)) {
return undefined;
}
double a2_111144 = ({ double t276516 = ({ double t276515 = (G.WIDE14_5796 / 2.0); (t276515 + ((num(i_111142) - ((num(n3_111136) - 1.0) / 2.0)) * gap3_111137)); }); (t276516 - (less(n3_111136, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_111145 = ({ Value t276520 = ({ const Value t276517 = self; ({ const Value t276518[] = {Value(a2_111144)}; invoke(t276517, NM(49), SITE(183627), t276518, uint32_t(1)); }); }); add(t276520, Value((0.14 * (1.0 - num(({ const Value t276519[] = {Value(u_111143), Value(0.0), Value(0.24)}; call(G.st3_5794, undefined, t276519, uint32_t(3)); })))))); }); double sway2_111146 = (truthy(get(self, NM(552), SITE(183628))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_111143))) * std::cos((u_111143 * 8.5))) * (truthy(Jmod(num(i_111142), 2.0)) ? 1.0 : (-1.0)))); const Value t276521 = listOf(G.SLIP_5803); Value w_111147 = element(t276521, 0.0); Value h4_111148 = element(t276521, 1.0); double lean5_111149 = ((num(({ const Value t276522[] = {Value(8.0), i_111142}; call(G.hash_259, undefined, t276522, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t276523 = p_111134; ({ const Value t276524[] = {Value((a2_111144 + 0.004)), Value((num(y_111145) - 0.004)), Value(function(w20983, "", 1, {w_111147, h4_111148}, 2)), Value((sway2_111146 + lean5_111149))}; invoke(t276523, NM(457), SITE(183629), t276524, uint32_t(4)); }); });
(void)({ const Value t276525 = p_111134; ({ const Value t276526[] = {Value(a2_111144), y_111145, Value(function(w20984, "", 1, {w_111147, h4_111148, i_111142, what_111140, size2_111138, v_111141, self}, 2)), Value((sway2_111146 + lean5_111149))}; invoke(t276525, NM(457), SITE(183630), t276526, uint32_t(4)); }); });
return undefined;
}
// tin 174053
Value w20992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111179 = c[0]; Value q2_111180 = c[1]; Value arm3_111181 = c[2]; 
Value L3_111182 = ({ const Value t276604 = get(get(self, NM(677), SITE(183666)), NM(558), SITE(183667)); ({ const Value t276605[] = {Value(function(w20993, "", 1, {self}, 2))}; invoke(t276604, NM(53), SITE(183668), t276605, uint32_t(1)); }); }); Value e_111183 = ({ const Value t276606 = L3_111182; ({ const Value t276607[] = {Value((-1.0))}; invoke(t276606, NM(54), SITE(183669), t276607, uint32_t(1)); }); }); double u_111184 = ({ Value t276608 = get(self, NM(152), SITE(183670)); (num(t276608) - num(element(e_111183, 0.0))); }); Value from3_111185 = (less(lengthOf(L3_111182, SITE(183672)), Value(1.0), 1) ? element(({ const Value t276609 = L3_111182; ({ const Value t276610[] = {Value((-2.0))}; invoke(t276609, NM(54), SITE(183671), t276610, uint32_t(1)); }); }), 1.0) : element(e_111183, 1.0)); Value f3_111186 = ({ const Value t276611[] = {Value((u_111184 / 0.42))}; call(G.clamp50_5791, undefined, t276611, uint32_t(1)); }); Value tip2_111187 = (equal(from3_111185, element(e_111183, 1.0)) ? element(e_111183, 1.0) : Value((truthy(element(e_111183, 1.0)) ? (less(f3_111186, Value(1.0), 0) ? (num(f3_111186) * num(f3_111186)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_111184 - 0.42)))) * std::fabs(std::sin(((u_111184 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t276612[] = {f3_111186}; call(G.ease25_5793, undefined, t276612, uint32_t(1)); })))))); double W9_111188 = 0.08; double H6_111189 = G.TOP11_5800; double r_111190 = 0.013;
(void)({ const Value t276613 = p_111179; ({ const Value t276614[] = {Value(G.TIN6_5799), Value(0.0), Value(function(w20994, "", 1, {tip2_111187}, 2))}; invoke(t276613, NM(457), SITE(183673), t276614, uint32_t(3)); }); });
(void)({ const Value t276615 = p_111179; ({ const Value t276616[] = {Value(({ double t276617 = G.TIN6_5799; (t276617 + (W9_111188 * num(tip2_111187))); })), Value((({ double t276618 = (W9_111188 * num(tip2_111187)); (t276618 * std::sin(((num(tip2_111187) * M_PI) / 2.0))); }) * 0.02)), Value(function(w20995, "", 1, {Value(W9_111188), tip2_111187, Value(H6_111189), Value(r_111190), q2_111180, arm3_111181, self}, 2))}; invoke(t276615, NM(457), SITE(183674), t276616, uint32_t(3)); }); });
if (truthy(arm3_111181)) {
{
(void)({ const Value t276619 = self; ({ const Value t276620[] = {p_111179, arm3_111181}; invoke(t276619, NM(686), SITE(183675), t276620, uint32_t(2)); }); });
(void)({ const Value t276621 = self; ({ const Value t276622[] = {p_111179, arm3_111181}; invoke(t276621, NM(218), SITE(183676), t276622, uint32_t(2)); }); });
}
}
return undefined;
}
// live 174879
Value w21098(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111663 = c.fn->held_()[0];  Value p_111664 = c[0]; Value t_111665 = c[1]; 
double x_111666 = 5.8; double tail3_111667 = (x_111666 - (num(({ const Value t277773[] = {get(q2_111663, NM(886), SITE(184285))}; call(G.long3_5849, undefined, t277773, uint32_t(1)); })) / 2.0));
(void)({ const Value t277774[] = {p_111664, get(q2_111663, NM(886), SITE(184286)), Value(x_111666), Value(1.0), made(SHAPE(874), {Value(1.0)})}; call(G.auto_5851, undefined, t277774, uint32_t(5)); });
if ((!truthy(get(({ Value t277775 = G.ART_1559; element(t277775, get(get(q2_111663, NM(886), SITE(184287)), NM(140), SITE(184288))); }), NM(398), SITE(184289))) || !equal(get(get(q2_111663, NM(886), SITE(184290)), NM(140), SITE(184291)), Value(35.0)))) {
(void)({ const Value t277776[] = {p_111664, t_111665, Value((tail3_111667 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_5854, undefined, t277776, uint32_t(11)); });
}
double a2_111668 = Jmax(0.7, (tail3_111667 - 1.05));
(void)({ const Value t277777[] = {p_111664, t_111665, get(q2_111663, NM(50), SITE(184292)), listed({listed({Value(0.0), Value((a2_111668 - 1.4))}), listed({Value(1.3), Value(a2_111668)}), listed({Value(9.0), Value(a2_111668)})}), made(SHAPE(578), {(less(t_111665, Value(5.4), 0) ? TX(4442) : TX(565))})}; call(G.walk4_5848, undefined, t277777, uint32_t(5)); });
return undefined;
}
// live 175533
Value w21211(const Call& c) { Globals& G = *now_; (void)c;     Value p_111954 = c[0]; Value t_111955 = c[1]; 
(void)({ const Value t278564 = p_111954; ({ const Value t278565[] = {Value(3.35), Value(0.0), Value(function(w21212, "", 1, {}, 2))}; invoke(t278564, NM(457), SITE(184592), t278565, uint32_t(3)); }); });
(void)({ const Value t278566[] = {p_111954, Value(2.25), TX(17728), ({ Obj* t278567 = object(2); t278567->put(NM(152), t_111955); copyInto(t278567, (less(t_111955, Value(3.4), 0) ? made(SHAPE(578), {TX(856)}) : (less(t_111955, Value(5.8), 0) ? made(SHAPE(2801), {TX(565), made(SHAPE(1425), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t278568[] = {Value((num(t_111955) * 3.0))}; call(G.sin9_5842, undefined, t278568, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(578), {TX(886)})))); Value{t278567}; })}; call(G.man2_5847, undefined, t278566, uint32_t(4)); });
(void)({ const Value t278569[] = {p_111954, Value(7.0), Value((-0.02)), Value(function(w21214, "", 2, {t_111955}, 2))}; call(G.px2_5719, undefined, t278569, uint32_t(4)); });
return undefined;
}
// bake 175846
Value w21267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_112083 = get(self, NM(452), SITE(184779)); Value W9_112084 = get(E2_112083, NM(4), SITE(184780)); const Value t278978 = listOf(({ const Value t278976 = self; ({ const Value t278977[] = {Value(G.HIGH12_5840), Value(0.0)}; invoke(t278976, NM(2644), SITE(184781), t278977, uint32_t(2)); }); })); Value b_112085 = element(t278978, 0.0); Value l_112086 = element(t278978, 1.0); Value x_112087 = ({ const Value t278979 = b_112085; ({ const Value t278980[] = {TX(20)}; invoke(t278979, NM(43), SITE(184782), t278980, uint32_t(1)); }); }); double M7_112088 = ({ const double t278981 = (num(get(get(self, NM(159), SITE(184783)), NM(29), SITE(184784))) / num(W9_112084)); set(self, NM(1334), Value(t278981), SITE(184785)); t278981; });
(void)({ const double t278984 = Jround(({ Value t278983 = get(get(self, NM(159), SITE(184786)), NM(42), SITE(184787)); (num(t278983) - (num(({ const Value t278982 = get(E2_112083, NM(478), SITE(184788)); !t278982.none() ? t278982 : Value(0.34); })) * M7_112088)); })); set(self, NM(256), Value(t278984), SITE(184789)); t278984; });
Value p_112089 = ({ const Value t278985[] = {x_112087, Value(M7_112088)}; construct(G.Pen8_5835, t278985, uint32_t(2)); }); double h4_112090 = ({ double t278987 = (num(get(get(self, NM(159), SITE(184790)), NM(42), SITE(184791))) / M7_112088); (t278987 - num(({ const Value t278986 = get(E2_112083, NM(478), SITE(184792)); !t278986.none() ? t278986 : Value(0.34); }))); });
if (truthy(get(E2_112083, NM(199), SITE(184793)))) {
{
const Value t278988 = listOf(get(E2_112083, NM(199), SITE(184794))); Value place9_112091 = element(t278988, 0.0); Value cx_112092 = element(t278988, 1.0); Value hour_112093 = element(t278988, 2.0); Value i_112094 = get(get(get(self, NM(247), SITE(184795)), NM(886), SITE(184796)), NM(140), SITE(184797)); Value P15_112095 = f5788(i_112094, Value(0.0), null, made(SHAPE(922), {place9_112091}));
if (truthy(get(E2_112083, NM(1223), SITE(184798)))) {
(void)eraseAt(get(P15_112095, NM(54), SITE(184799)), get(E2_112083, NM(1223), SITE(184800)));
}
(void)({ Value t278991 = made(SHAPE(2842), {Value(M7_112088), Value(function(w21268, "X", 1, {P15_112095, cx_112092, Value(M7_112088)}, 2)), get(self, NM(256), SITE(184801)), get(b_112085, NM(29), SITE(184802)), get(b_112085, NM(42), SITE(184803)), Value(({ Value t278989 = get(self, NM(256), SITE(184804)); (num(t278989) - (G.BACK6_5841 * M7_112088)); }))}); f5791(x_112087, t278991, P15_112095, made(SHAPE(2843), {hour_112093, Value((truthy(get(get(self, NM(247), SITE(184805)), NM(272), SITE(184806))) ? 2.0 : 0.0)), ({ const Value t278990 = get(get(self, NM(247), SITE(184807)), NM(1380), SITE(184808)); truthy(t278990) ? t278990 : TX(4145); }), Value(1.0)})); });
}
}
if (truthy(get(E2_112083, NM(1022), SITE(184809)))) {
{
Value i_112097 = get(get(get(self, NM(247), SITE(184810)), NM(886), SITE(184811)), NM(140), SITE(184812)); Value q2_112098 = made(SHAPE(2844), {i_112097, get(get(self, NM(247), SITE(184813)), NM(475), SITE(184814)), get(get(self, NM(247), SITE(184815)), NM(1978), SITE(184816))}); Value P15_112099 = f5832(i_112097, Value(0.0), null, q2_112098);
(void)({ const double t278993 = ({ Value t278992 = get(P15_112099, NM(159), SITE(184817)); (num(t278992) - num(get(E2_112083, NM(1022), SITE(184818)))); }); set(P15_112099, NM(12), Value(t278993), SITE(184819)); t278993; });
(void)({ const Value t278994 = add(get(P15_112099, NM(12), SITE(184820)), W9_112084); set(P15_112099, NM(326), t278994, SITE(184821)); t278994; });
(void)({ Value t279000 = made(SHAPE(2842), {Value(M7_112088), Value(function(w21269, "X", 1, {P15_112099, Value(M7_112088)}, 2)), get(self, NM(256), SITE(184822)), get(b_112085, NM(29), SITE(184823)), get(b_112085, NM(42), SITE(184824)), Value(({ Value t278995 = get(self, NM(256), SITE(184825)); (num(t278995) - (G.BACK6_5841 * M7_112088)); }))}); Value t279001 = ({ Obj* t278996 = object(4); t278996->put(NM(132), Value(15.0)); t278996->put(NM(519), Value(0.0)); t278996->put(NM(1380), ({ const Value t278997 = get(get(self, NM(247), SITE(184826)), NM(1380), SITE(184827)); truthy(t278997) ? t278997 : TX(4145); })); copyInto(t278996, ({ const Value t278998[] = {q2_112098, ({ const Value t278999 = get(get(self, NM(247), SITE(184828)), NM(136), SITE(184829)); truthy(t278999) ? t278999 : Value(0.0); })}; call(G.weeks2_5496, undefined, t278998, uint32_t(2)); })); Value{t278996}; }); f5836(x_112087, t279000, P15_112099, t279001, made(SHAPE(2337), {q2_112098})); });
}
}
if (truthy(get(E2_112083, NM(576), SITE(184830)))) {
(void)({ const Value t279002 = p_112089; ({ const Value t279003[] = {Value(0.0), get(self, NM(256), SITE(184831)), Value(function(w21270, "", 1, {E2_112083, W9_112084, Value(h4_112090)}, 2))}; invoke(t279002, NM(54), SITE(184832), t279003, uint32_t(3)); }); });
}
(void)({ const Value t279004 = self; ({ const Value t279005[] = {l_112086, Value(array())}; invoke(t279004, NM(286), SITE(184833), t279005, uint32_t(2)); }); });
return undefined;
}
// lamp 175864
Value w21271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_112102 = c[0]; Value more7_112103 = c[1]; 
Value E2_112104 = get(self, NM(452), SITE(184837)); Value y_112105 = ({ const Value t279008 = l_112102; ({ const Value t279009[] = {TX(20)}; invoke(t279008, NM(43), SITE(184838), t279009, uint32_t(1)); }); }); Value M7_112106 = get(self, NM(1334), SITE(184839));
(void)({ const Value t279010 = TX(110); set(y_112105, NM(237), t279010, SITE(184840)); t279010; });
(void)({ const Value t279011 = glue({TX(2489), get(E2_112104, NM(1182), SITE(184841)), TX(22)}); set(y_112105, NM(27), t279011, SITE(184842)); t279011; });
(void)({ const Value t279012 = y_112105; ({ const Value t279013[] = {Value(0.0), Value(0.0), get(l_112102, NM(29), SITE(184843)), get(l_112102, NM(42), SITE(184844))}; invoke(t279012, NM(46), SITE(184845), t279013, uint32_t(4)); }); });
(void)({ const Value t279014 = TX(386); set(y_112105, NM(237), t279014, SITE(184846)); t279014; });
for (Walk t279015(({ Arr* t279017 = array(2); spread(t279017, ({ const Value t279018 = get(E2_112104, NM(287), SITE(184847)); truthy(t279018) ? t279018 : Value(array()); })); spread(t279017, more7_112103); Value{t279017}; })); t279015.next();) { const Value t279016 = listOf(t279015.now()); Value a2_112107 = element(t279016, 0.0); Value b_112108 = element(t279016, 1.0); Value r_112109 = element(t279016, 2.0); Value q2_112110 = element(t279016, 3.0); Value c2_112111 = element(t279016, 4.0); Value al_112112 = element(t279016, 5.0);
(void)({ double t279020 = (num(a2_112107) * num(M7_112106)); double t279021 = ({ Value t279019 = get(self, NM(256), SITE(184848)); (num(t279019) - (num(b_112108) * num(M7_112106))); }); double t279022 = (num(r_112109) * num(M7_112106)); f1852(y_112105, Value(t279020), Value(t279021), Value(t279022), Value((num(q2_112110) * num(M7_112106))), c2_112111, al_112112); });
}
return undefined;
}
// back 176354
Value w21317(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_112338 = c.fn->held_()[0]; const Value stop2_112337 = c.fn->held_()[1];  Value p_112339 = c[0]; Value w_112340 = c[1]; Value h4_112341 = c[2]; 
(void)({ const Value t279405[] = {p_112339, w_112340, h4_112341, listed({TX(17850), TX(17851)}), made(SHAPE(2123), {TX(17852)})}; call(G.room6_5921, undefined, t279405, uint32_t(5)); });
(void)({ const Value t279406[] = {p_112339, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_112338) ? TX(17853) : TX(17854)), (truthy(morning_112338) ? TX(17855) : TX(17587))}; call(G.window_2_5919, undefined, t279406, uint32_t(7)); });
if (!truthy(morning_112338)) {
{ double i_112342 = 0.0;
for (; (i_112342 < 5.0); (i_112342 = (i_112342 + 1.0))) {
(void)({ const Value t279408 = p_112339; ({ const Value t279409[] = {Value((0.5 + (num(({ const Value t279410[] = {Value(i_112342), Value(1.0)}; call(G.hash_259, undefined, t279410, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t279411[] = {Value(i_112342), Value(2.0)}; call(G.hash_259, undefined, t279411, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4190), Value(0.0)}; invoke(t279408, NM(157), SITE(185036), t279409, uint32_t(6)); }); });
} }
}
(void)({ const Value t279412 = p_112339; ({ const Value t279413[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t279414 = p_112339; ({ const Value t279415[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(17856)}), listed({Value(0.3), TX(17857)}), listed({Value(1.0), TX(17858)})}; invoke(t279414, NM(265), SITE(185037), t279415, uint32_t(7)); }); }), G.INK22_5892, Value(0.05)}; invoke(t279412, NM(157), SITE(185038), t279413, uint32_t(7)); }); });
(void)({ const Value t279416 = p_112339; ({ const Value t279417[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4192), Value(0.0)}; invoke(t279416, NM(157), SITE(185039), t279417, uint32_t(6)); }); });
for (Walk t279418(listed({Value(0.8), Value(1.26)})); t279418.next();) { Value y_112343 = t279418.now();
(void)({ const Value t279419 = p_112339; ({ const Value t279420[] = {Value(3.7), y_112343, Value(0.035), Value(0.26), TX(4243)}; invoke(t279419, NM(157), SITE(185040), t279420, uint32_t(5)); }); });
}
(void)({ const Value t279421 = p_112339; ({ const Value t279422[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(17859), G.INK22_5892, Value(0.003), Value(0.006)}; invoke(t279421, NM(157), SITE(185041), t279422, uint32_t(8)); }); });
{ double i_112344 = 0.0;
for (; (i_112344 < 4.0); (i_112344 = (i_112344 + 1.0))) {
(void)({ const Value t279424 = p_112339; ({ const Value t279425[] = {Value(3.96), Value((1.58 - (i_112344 * 0.065))), ({ Value t279426 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t279426, i_112344); }), Value(0.014), TX(1730), Value(0.0)}; invoke(t279424, NM(157), SITE(185042), t279425, uint32_t(6)); }); });
} }
(void)({ const Value t279427 = p_112339; ({ const Value t279428[] = {Value(4.06), Value(1.645), Value(0.018), TX(434)}; invoke(t279427, NM(142), SITE(185043), t279428, uint32_t(4)); }); });
(void)({ const Value t279429[] = {p_112339, Value(1.25), Value(1.9)}; call(G.table9_5918, undefined, t279429, uint32_t(3)); });
(void)({ const Value t279430 = p_112339; ({ const Value t279431[] = {Value(1.5), Value(0.74), Value(function(w21318, "", 1, {}, 2))}; invoke(t279430, NM(457), SITE(185044), t279431, uint32_t(3)); }); });
(void)({ const Value t279432 = p_112339; ({ const Value t279433[] = {TX(17860), Value(1.71), Value(0.84), Value(0.085), TX(6378)}; invoke(t279432, NM(152), SITE(185045), t279433, uint32_t(5)); }); });
(void)({ const Value t279434 = p_112339; ({ const Value t279435[] = {TX(17861), TX(17862)}; invoke(t279434, NM(247), SITE(185046), t279435, uint32_t(2)); }); });
(void)({ const Value t279436 = p_112339; ({ const Value t279437[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(17863), Value(0.02)}; invoke(t279436, NM(203), SITE(185047), t279437, uint32_t(3)); }); });
(void)({ const Value t279438 = p_112339; ({ const Value t279439[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(17864), G.INK22_5892, Value(0.02)}; invoke(t279438, NM(157), SITE(185048), t279439, uint32_t(7)); }); });
(void)({ const Value t279440 = p_112339; ({ const Value t279441[] = {Value(3.05), Value(1.37), Value(0.062), TX(17757)}; invoke(t279440, NM(142), SITE(185049), t279441, uint32_t(4)); }); });
{ double i_112346 = 0.0;
for (; (i_112346 < 8.0); (i_112346 = (i_112346 + 1.0))) {
(void)({ const Value t279443 = p_112339; ({ const Value t279444[] = {Value((3.05 + (num(({ const Value t279445[] = {Value((i_112346 * 0.7))}; call(G.cos10_5896, undefined, t279445, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t279446[] = {Value((i_112346 * 0.7))}; call(G.sin11_5895, undefined, t279446, uint32_t(1)); })) * 0.04))), Value(0.008), TX(3803), Value(0.0)}; invoke(t279443, NM(142), SITE(185050), t279444, uint32_t(5)); }); });
} }
(void)({ const Value t279447 = p_112339; ({ const Value t279448[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(17865)}; invoke(t279447, NM(157), SITE(185051), t279448, uint32_t(5)); }); });
if (!truthy(stop2_112337)) {
{
(void)({ const Value t279449 = p_112339; ({ const Value t279450[] = {({ const Value t279451 = global(NM(174), SITE(185052)); ({ const Value t279452[] = {made(SHAPE(12), {Value(60.0)}), Value(function(w21319, "", 2, {}, 2))}; invoke(t279451, NM(130), SITE(185053), t279452, uint32_t(2)); }); }), TX(17865), Value(0.012)}; invoke(t279449, NM(203), SITE(185054), t279450, uint32_t(3)); }); });
}
} else {
(void)({ const Value t279453 = p_112339; ({ const Value t279454[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(17865), Value(0.05)}; invoke(t279453, NM(284), SITE(185055), t279454, uint32_t(3)); }); });
}
return undefined;
}
// chalk 176478
Value w21340(const Call& c) { Globals& G = *now_; (void)c;     Value p_112396 = c[0]; Value a2_112397 = c[1]; Value t_112398 = c[2]; Value t279594 = c[3]; if (t279594.undef()) t279594 = TX(17887); Value s2_112399 = t279594; 
double x02_112400 = (num(a2_112397) - (num(({ Value t279595 = get(element(G.ART_1559, 59.0), NM(577), SITE(185138)); add(t279595, get(element(G.ART_1559, 59.0), NM(575), SITE(185139))); })) / 2.0));
(void)({ const Value t279596 = p_112396; ({ const Value t279597[] = {Value((x02_112400 + 0.45)), Value(0.97), Value(function(w21341, "", 1, {s2_112399}, 2)), Value((-0.02))}; invoke(t279596, NM(457), SITE(185140), t279597, uint32_t(4)); }); });
return undefined;
}
// bus 176860
Value w21411(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4481), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4481), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4671), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w21412, "back", 3, {}, 2)), Value(function(w21416, "live", 3, {}, 2)), Value(function(w21417, "over", 1, {}, 2))});
}
// live 177191
Value w21465(const Call& c) { Globals& G = *now_; (void)c;     Value p_112684 = c[0]; Value t_112685 = c[1]; Value q2_112686 = c[2]; 
(void)({ const Value t280577 = q2_112686; ({ const Value t280578[] = {p_112684, t_112685, TX(2538), Value(1.35), made(SHAPE(1082), {TX(1024), Value(1.0)})}; invoke(t280577, NM(2053), SITE(185557), t280578, uint32_t(5)); }); });
(void)({ const Value t280579 = q2_112686; ({ const Value t280580[] = {p_112684, t_112685, TX(2968), Value(3.65), made(SHAPE(1092), {Value((-1.0)), TX(1024), Value(1.0)})}; invoke(t280579, NM(2053), SITE(185558), t280580, uint32_t(5)); }); });
Value l_112687 = Value(array());
{ double i_112688 = 0.0;
for (; (i_112688 <= 12.0); (i_112688 = (i_112688 + 1.0))) {
{
double u_112689 = (i_112688 / 12.0);
(void)({ const Value t280582 = l_112687; ({ const Value t280583[] = {listed({({ const Value t280584[] = {Value(1.74), Value(3.26), Value(u_112689)}; call(G.mix39_5894, undefined, t280584, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_112689) * (1.0 - u_112689)) * (1.0 + (0.1 * num(({ const Value t280585[] = {Value((num(t_112685) * 2.0))}; call(G.sin11_5895, undefined, t280585, uint32_t(1)); })))))))})}; invoke(t280582, NM(2), SITE(185559), t280583, uint32_t(1)); }); });
}
} }
(void)({ const Value t280586 = p_112684; ({ const Value t280587[] = {l_112687, G.INK22_5892, Value(0.03)}; invoke(t280586, NM(203), SITE(185560), t280587, uint32_t(3)); }); });
(void)({ const Value t280588 = p_112684; ({ const Value t280589[] = {l_112687, TX(4104), Value(0.018)}; invoke(t280588, NM(203), SITE(185561), t280589, uint32_t(3)); }); });
return undefined;
}
// function 177379
Value w21495(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_112763 = c.fn->held_()[0]; const Value dir_112764 = c.fn->held_()[1]; const Value c2_112765 = c.fn->held_()[2];  Value p2_112767 = c[0]; 
return ({ const Value t280841[] = {p2_112767, a2_112763, dir_112764, c2_112765}; call(G.chair2_5917, undefined, t280841, uint32_t(4)); });
}
// now3 177460
Value w21499(const Call& c) { (void)c;     Value q2_112776 = c[0]; Value t_112777 = c[1]; 
return Value((!truthy(get(q2_112776, NM(959), SITE(185681))) ? (-1.0) : (truthy(get(q2_112776, NM(552), SITE(185680))) ? 99.0 : (num(t_112777) - num(get(q2_112776, NM(4128), SITE(185679)))))));
}
// what 177869
Value w21592(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113086 = c[0]; Value h4_113087 = c[1]; 
(void)({ const Value t281575 = p2_113086; ({ const Value t281576[] = {add(element(h4_113087, 0.0), Value(0.055)), Value((num(element(h4_113087, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17540), G.INK22_5892, Value(0.012), Value(0.003)}; invoke(t281575, NM(157), SITE(186020), t281576, uint32_t(8)); }); });
(void)({ const Value t281577 = p2_113086; ({ const Value t281578[] = {add(element(h4_113087, 0.0), Value(0.055)), add(element(h4_113087, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1754), G.INK22_5892, Value(0.006), Value(0.003)}; invoke(t281577, NM(157), SITE(186021), t281578, uint32_t(8)); }); });
return undefined;
}
// function 177902
Value w21599(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113103 = c[0]; 
return ({ const Value t281617[] = {p2_113103, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(375), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5912, undefined, t281617, uint32_t(5)); });
}
// function 178127
Value w21644(const Call& c) { Globals& G = *now_; (void)c;   const Value u_113245 = c.fn->held_()[0]; const Value v_113246 = c.fn->held_()[1];  Value p2_113247 = c[0]; 
if (less(u_113245, Value(0.0), 1)) {
(void)({ const Value t281972 = p2_113247; ({ const Value t281973[] = {(less(u_113245, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t281974[] = {Value(0.225), Value(0.24), Value((num(u_113245) / 0.4))}; call(G.mix39_5894, undefined, t281974, uint32_t(3)); }), ({ const Value t281975[] = {Value(0.165), Value(0.145), Value((num(u_113245) / 0.4))}; call(G.mix39_5894, undefined, t281975, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t281976[] = {Value(0.24), Value(0.278), Value(((num(u_113245) - 0.4) / 0.6))}; call(G.mix39_5894, undefined, t281976, uint32_t(3)); }), ({ const Value t281977[] = {Value(0.145), Value(0.2), Value(((num(u_113245) - 0.4) / 0.6))}; call(G.mix39_5894, undefined, t281977, uint32_t(3)); })})})), TX(18029), Value(0.0055)}; invoke(t281972, NM(203), SITE(186212), t281973, uint32_t(3)); }); });
}
(void)({ const Value t281978 = p2_113247; ({ const Value t281979[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_113246))), Value(0.09), Value(function(w21645, "", 1, {}, 2))}; invoke(t281978, NM(316), SITE(186213), t281979, uint32_t(5)); }); });
return undefined;
}
// live 178238
Value w21668(const Call& c) { Globals& G = *now_; (void)c;     Value p_113317 = c[0]; Value t_113318 = c[1]; Value q3_113319 = c[2]; 
double y_113320 = (num(get(q3_113319, NM(220), SITE(186282))) * 0.47); double r_113321 = Jmin(0.42, (num(get(q3_113319, NM(220), SITE(186283))) * 0.4));
(void)({ const Value t282127 = p_113317; ({ const Value t282128[] = {Value(0.82), Value((y_113320 - 0.02)), Value((r_113321 * 1.02)), TX(18319), Value(0.0)}; invoke(t282127, NM(142), SITE(186284), t282128, uint32_t(5)); }); });
(void)({ const Value t282129[] = {p_113317, Value(0.8), Value(y_113320), Value(r_113321), Value(10.0), Value(0.0), made(SHAPE(2642), {(truthy(get(q3_113319, NM(552), SITE(186285))) ? Value(5.0) : t_113318)})}; call(G.clockface_5911, undefined, t282129, uint32_t(7)); });
(void)({ const Value t282130 = p_113317; ({ const Value t282131[] = {TX(8937), Value(0.8), Value((y_113320 - (r_113321 * 0.42))), Value((r_113321 * 0.16)), TX(17840), TX(11), Value(500.0)}; invoke(t282130, NM(152), SITE(186286), t282131, uint32_t(7)); }); });
(void)({ const Value t282132[] = {p_113317, t_113318, Value(1.24), Value((y_113320 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_5889, undefined, t282132, uint32_t(6)); });
(void)({ const Value t282133[] = {p_113317, Value(((num(t_113318) * 0.8) + 5.0)), Value(0.42), Value((y_113320 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_5889, undefined, t282133, uint32_t(6)); });
return undefined;
}
// function 178708
Value w21746(const Call& c) { (void)c;     Value __113515 = c[0]; Value n3_113516 = c[1]; 
return glue({Value(Jround((num(n3_113516) / 2.54))), TX(18372)});
}
// back 178867
Value w21776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(538), SITE(187117)), NM(131), SITE(187118)))) {
{
(void)({ const Value t282997 = get(self, NM(538), SITE(187119)); invoke(t282997, NM(873), SITE(187120), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2408), SITE(187121)), NM(131), SITE(187122)))) {
return ({ const Value t282998 = get(self, NM(2408), SITE(187123)); invoke(t282998, NM(576), SITE(187124), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t283000 = !truthy(get(self, NM(78), SITE(187125))); !t283000 ? Value(t283000) : ({ const Value t282999 = get(self, NM(4135), SITE(187126)); invoke(t282999, NM(4139), SITE(187127), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_113550 = ({ const Value t283001 = get(self, NM(349), SITE(187128)); ({ const Value t283002[] = {TX(18390)}; invoke(t283001, NM(2436), SITE(187129), t283002, uint32_t(1)); }); });
(void)({ Value t283004; t283004 = ({ const Value t283005 = b_113550; if (t283005.none()) goto L283003; invoke(t283005, NM(4137), SITE(187130), nullptr, uint32_t(0)); }); L283003: t283004; });
return Value(!!truthy(b_113550));
}
// function 179157
Value w21805(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113609 = c[0]; 
double i_113610 = num(get(get(c2_113609, NM(80), SITE(187617)), NM(140), SITE(187618))); Value d_113611 = get(c2_113609, NM(80), SITE(187619));
(void)f5109(c2_113609, Value(i_113610), made(SHAPE(2951), {get(G.C_30, NM(39), SITE(187620)), (truthy(get(d_113611, NM(1540), SITE(187623))) ? ({ const Value t283409[] = {Value(i_113610), Value(num(get(d_113611, NM(1540), SITE(187621)))), null}; call(G.other_1516, undefined, t283409, uint32_t(3)); }) : ({ const Value t283410[] = {Value(i_113610), ({ const Value t283411[] = {({ const Value t283412 = get(d_113611, NM(1062), SITE(187622)); truthy(t283412) ? t283412 : TX(10); })}; call(G.coatIn_5962, undefined, t283411, uint32_t(1)); })}; call(G.paintOf2_1507, undefined, t283410, uint32_t(2)); }))}));
return undefined;
}
// pits 179272
Value w21864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113741 = c[0]; 
Value e_113742 = get(get(self, NM(78), SITE(188048)), NM(2111), SITE(188049)); Value out10_113743 = listed({({ const Value t283837 = self; invoke(t283837, NM(2149), SITE(188050), nullptr, uint32_t(0)); })}); Value main_113744 = ({ const Value t283842 = ({ const Value t283840 = ({ const Value t283838 = get(v_113741, NM(2032), SITE(188051)); ({ const Value t283839[] = {Value(function(w21865, "", 1, {}, 2))}; invoke(t283838, NM(53), SITE(188052), t283839, uint32_t(1)); }); }); ({ const Value t283841[] = {Value(function(w21866, "", 1, {}, 2))}; invoke(t283840, NM(500), SITE(188053), t283841, uint32_t(1)); }); }); ({ const Value t283843[] = {Value(function(w21867, "", 1, {}, 2))}; invoke(t283842, NM(380), SITE(188054), t283843, uint32_t(1)); }); });
if (truthy(get(v_113741, NM(39), SITE(188055)))) {
(void)({ const Value t283844 = out10_113743; ({ const Value t283845[] = {glue({TX(18481), ({ const Value t283846[] = {get(v_113741, NM(39), SITE(188056))}; call(G.h3_5968, undefined, t283846, uint32_t(1)); }), TX(2733)})}; invoke(t283844, NM(2), SITE(188057), t283845, uint32_t(1)); }); });
}
Value say6_113745 = (truthy(({ const Value t283849 = ({ const Value t283847 = listed({TX(3415), TX(3424), TX(3425)}); ({ const Value t283848[] = {get(e_113742, NM(1820), SITE(188060))}; invoke(t283847, NM(305), SITE(188061), t283848, uint32_t(1)); }); }); truthy(t283849) ? t283849 : get(e_113742, NM(2190), SITE(188062)); })) ? get(e_113742, NM(2190), SITE(188058)) : get(e_113742, NM(2189), SITE(188059)));
if (truthy(({ const Value t283850 = say6_113745; !truthy(t283850) ? t283850 : get(e_113742, NM(2176), SITE(188063)); }))) {
{
(void)({ const Value t283851 = out10_113743; ({ const Value t283852[] = {({ const Value t283853 = self; ({ const Value t283854[] = {get(e_113742, NM(2176), SITE(188064)), say6_113745}; invoke(t283853, NM(227), SITE(188065), t283854, uint32_t(2)); }); })}; invoke(t283851, NM(2), SITE(188066), t283852, uint32_t(1)); }); });
(void)({ Value t283856; t283856 = ({ const Value t283857 = get(get(self, NM(3625), SITE(188067)), NM(2233), SITE(188068)); if (t283857.none()) goto L283855; ({ const Value t283858[] = {TX(6891), get(e_113742, NM(2176), SITE(188069)), say6_113745}; invoke(t283857, NM(1152), SITE(188070), t283858, uint32_t(3)); }); }); L283855: t283856; });
}
}
(void)({ const Value t283859 = out10_113743; ({ const Value t283860[] = {({ const Value t283861 = self; ({ const Value t283862[] = {({ const Value t283863 = get(v_113741, NM(1910), SITE(188071)); ({ const Value t283864[] = {Value(function(w21868, "", 1, {}, 2))}; invoke(t283863, NM(53), SITE(188072), t283864, uint32_t(1)); }); })}; invoke(t283861, NM(1910), SITE(188073), t283862, uint32_t(1)); }); })}; invoke(t283859, NM(2), SITE(188074), t283860, uint32_t(1)); }); });
if (truthy(({ const Value t283865 = listed({TX(3415), TX(3424), TX(3425)}); ({ const Value t283866[] = {get(e_113742, NM(1820), SITE(188075))}; invoke(t283865, NM(305), SITE(188076), t283866, uint32_t(1)); }); }))) {
{
Value l_113752 = get(element(get(v_113741, NM(2032), SITE(188077)), 0.0), NM(2029), SITE(188078)); Value m3_113753 = ({ const Value t283869 = ({ const Value t283867 = l_113752; ({ const Value t283868[] = {Value(function(w21869, "", 1, {}, 2))}; invoke(t283867, NM(380), SITE(188079), t283868, uint32_t(1)); }); }); truthy(t283869) ? t283869 : element(l_113752, 0.0); }); Value o_113754 = ({ const Value t283870 = l_113752; ({ const Value t283871[] = {Value(function(w21870, "", 1, {m3_113753}, 2))}; invoke(t283870, NM(53), SITE(188080), t283871, uint32_t(1)); }); });
return made(SHAPE(2959), {get(v_113741, NM(2015), SITE(188081)), get(e_113742, NM(65), SITE(188082)), ({ const Value t283872 = out10_113743; ({ const Value t283873[] = {TX(2)}; invoke(t283872, NM(17), SITE(188083), t283873, uint32_t(1)); }); }), ({ Value t283882 = ({ const Value t283876 = ({ const Value t283874 = o_113754; ({ const Value t283875[] = {Value(function(w21871, "", 1, {self}, 2))}; invoke(t283874, NM(16), SITE(188084), t283875, uint32_t(1)); }); }); ({ const Value t283877[] = {TX(2)}; invoke(t283876, NM(17), SITE(188085), t283877, uint32_t(1)); }); }); add(t283882, ({ const Value t283878 = self; ({ const Value t283879[] = {m3_113753, ((equal(element(get(m3_113753, NM(962), SITE(188087)), 0.0), TX(3417)) && !truthy(({ const Value t283880 = regex(TX(1), ""); ({ const Value t283881[] = {get(m3_113753, NM(506), SITE(188088))}; invoke(t283880, NM(230), SITE(188089), t283881, uint32_t(1)); }); }))) ? TX(2) : get(m3_113753, NM(506), SITE(188086)))}; invoke(t283878, NM(2038), SITE(188090), t283879, uint32_t(2)); }); })); })});
}
}
Value foot8_113746 = TX(2);
Value home2_113747 = ({ const Value t283885 = ({ const Value t283883 = get(v_113741, NM(2032), SITE(188091)); ({ const Value t283884[] = {Value(function(w21872, "", 1, {}, 2))}; invoke(t283883, NM(500), SITE(188092), t283884, uint32_t(1)); }); }); ({ const Value t283886[] = {Value(function(w21873, "", 1, {}, 2))}; invoke(t283885, NM(380), SITE(188093), t283886, uint32_t(1)); }); });
for (Walk t283887(get(v_113741, NM(2032), SITE(188094))); t283887.next();) { Value g_113760 = t283887.now();
{
if (truthy(get(g_113760, NM(2130), SITE(188095)))) {
{
(void)({ const Value t283889 = self; Value t283888 = get(t283889, NM(2130), SITE(188096)); if (t283888.none()) { t283888 = ({ const Value t283893 = get(({ const Value t283892 = ({ const Value t283890 = get(g_113760, NM(2029), SITE(188098)); ({ const Value t283891[] = {Value(function(w21874, "", 1, {}, 2))}; invoke(t283890, NM(380), SITE(188099), t283891, uint32_t(1)); }); }); truthy(t283892) ? t283892 : Value(object()); }), NM(2130), SITE(188100)); !t283893.none() ? t283893 : get(get(g_113760, NM(2130), SITE(188101)), NM(526), SITE(188102)); }); set(t283889, NM(2130), t283888, SITE(188097)); } t283888; });
Value q2_113762 = get(self, NM(2130), SITE(188103)); Value near13_113763 = ({ const Value t283894 = get(g_113760, NM(2029), SITE(188104)); ({ const Value t283895[] = {Value(function(w21875, "", 2, {q2_113762}, 2))}; invoke(t283894, NM(469), SITE(188105), t283895, uint32_t(1)); }); });
(void)({ const Value t283896 = out10_113743; ({ const Value t283897[] = {glue({TX(18497), get(g_113760, NM(131), SITE(188106)), TX(18462), ({ const Value t283898[] = {get(g_113760, NM(39), SITE(188107))}; call(G.h3_5968, undefined, t283898, uint32_t(1)); }), TX(18498), ({ const Value t283899 = q2_113762; ({ const Value t283900[] = {Value(2.0)}; invoke(t283899, NM(194), SITE(188108), t283900, uint32_t(1)); }); }), TX(18499), ({ const Value t283903 = ({ const Value t283901 = get(g_113760, NM(2029), SITE(188109)); ({ const Value t283902[] = {Value(function(w21876, "", 1, {q2_113762}, 2))}; invoke(t283901, NM(16), SITE(188110), t283902, uint32_t(1)); }); }); ({ const Value t283904[] = {TX(2)}; invoke(t283903, NM(17), SITE(188111), t283904, uint32_t(1)); }); }), TX(18500), ({ const Value t283905[] = {get(near13_113763, NM(506), SITE(188112))}; call(G.h3_5968, undefined, t283905, uint32_t(1)); }), TX(18501)})}; invoke(t283896, NM(2), SITE(188113), t283897, uint32_t(1)); }); });
(void)(foot8_113746 = glue({TX(18502), (truthy(main_113744) ? TX(18503) : TX(4868)), TX(18504), ({ const Value t283906 = q2_113762; ({ const Value t283907[] = {Value(2.0)}; invoke(t283906, NM(194), SITE(188114), t283907, uint32_t(1)); }); }), TX(15805), get(g_113760, NM(131), SITE(188115)), TX(14104), (truthy(main_113744) ? ({ const Value t283908 = self; ({ const Value t283909[] = {main_113744, TX(18505)}; invoke(t283908, NM(2038), SITE(188116), t283909, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_113760, NM(140), SITE(188117)), null)) {
{
(void)({ const Value t283910 = out10_113743; ({ const Value t283911[] = {glue({TX(18506), ({ const Value t283912[] = {g_113760}; call(G.pic3_5961, undefined, t283912, uint32_t(1)); }), TX(18507), ({ const Value t283913[] = {get(g_113760, NM(2015), SITE(188118))}; call(G.h3_5968, undefined, t283913, uint32_t(1)); }), TX(18462), ({ const Value t283914[] = {get(g_113760, NM(39), SITE(188119))}; call(G.h3_5968, undefined, t283914, uint32_t(1)); }), TX(18501)})}; invoke(t283910, NM(2), SITE(188120), t283911, uint32_t(1)); }); });
continue;
}
}
Value l_113761 = ({ const Value t283915 = get(g_113760, NM(2029), SITE(188121)); ({ const Value t283916[] = {Value(function(w21877, "", 1, {main_113744, home2_113747}, 2))}; invoke(t283915, NM(53), SITE(188122), t283916, uint32_t(1)); }); });
if (truthy(get(g_113760, NM(2193), SITE(188123)))) {
{
(void)({ const Value t283917 = out10_113743; ({ const Value t283918[] = {({ const Value t283919 = self; ({ const Value t283920[] = {TX(2815), TX(18508), TX(2), TX(2), Value(function(w21878, "", 0, {l_113761, self}, 2))}; invoke(t283919, NM(4150), SITE(188124), t283920, uint32_t(5)); }); })}; invoke(t283917, NM(2), SITE(188125), t283918, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t283926 = get(g_113760, NM(2015), SITE(188126)); !truthy(t283926) ? t283926 : ({ const Value t283925 = lengthOf(l_113761, SITE(188127)); truthy(t283925) ? t283925 : ({ const Value t283924 = ({ const Value t283923 = get(g_113760, NM(39), SITE(188128)); !truthy(t283923) ? t283923 : ({ const Value t283921 = get(g_113760, NM(2029), SITE(188129)); ({ const Value t283922[] = {main_113744}; invoke(t283921, NM(305), SITE(188130), t283922, uint32_t(1)); }); }); }); !truthy(t283924) ? t283924 : Value(less(lengthOf(get(v_113741, NM(2032), SITE(188131)), SITE(188132)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t283927 = out10_113743; ({ const Value t283928[] = {({ const Value t283929 = self; ({ const Value t283930[] = {g_113760, l_113761}; invoke(t283929, NM(112), SITE(188133), t283930, uint32_t(2)); }); })}; invoke(t283927, NM(2), SITE(188134), t283928, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t283931 = !truthy(foot8_113746); !t283931 ? Value(t283931) : main_113744; }))) {
(void)(foot8_113746 = ({ const Value t283932 = self; ({ const Value t283933[] = {main_113744}; invoke(t283932, NM(2038), SITE(188135), t283933, uint32_t(1)); }); }));
}
return made(SHAPE(2959), {get(v_113741, NM(2015), SITE(188136)), ({ const Value t283934[] = {get(self, NM(78), SITE(188137))}; call(G.dayOf3_5273, undefined, t283934, uint32_t(1)); }), ({ Value t283939 = ({ const Value t283935 = out10_113743; ({ const Value t283936[] = {TX(2)}; invoke(t283935, NM(17), SITE(188138), t283936, uint32_t(1)); }); }); add(t283939, (truthy(home2_113747) ? glue({TX(18451), ({ const Value t283937 = self; ({ const Value t283938[] = {home2_113747}; invoke(t283937, NM(1414), SITE(188139), t283938, uint32_t(1)); }); }), TX(2778)}) : TX(2))); }), foot8_113746});
}
// freshTune 179637
Value w21974(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113974 = c[0]; 
return made(SHAPE(2970), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_113974, NM(2412), SITE(188779))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t284581[] = {get(c2_113974, NM(1206), SITE(188780))}; call(G.tankOf_27, undefined, t284581, uint32_t(1)); }), NM(2509), SITE(188781)), ({ const Value t284582 = get(get(c2_113974, NM(1206), SITE(188782)), NM(1939), SITE(188783)); ({ const Value t284583[] = {Value(function(w21975, "", 0, {}, 2))}; invoke(t284582, NM(16), SITE(188784), t284583, uint32_t(1)); }); })});
}
// function 180398
Value w22034(const Call& c) { (void)c;   Box* id_114053 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_114051 = c.fn->held_()[1]; const Value n3_114065 = c.fn->held_()[2]; Box* gone2_114055 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_114052 = c.fn->held_()[4]; const Value el2_114048 = c.fn->held_()[5]; const Value up6_114050 = c.fn->held_()[6];  Value e_114066 = c[0]; 
if (({ Value t285086 = get(e_114066, NM(2424), SITE(189242)); equal(t285086, id_114053->v); })) {
{
if (truthy(({ const Value t285089 = ({ const Value t285088 = ({ const Value t285087 = out10_114051; !truthy(t285087) ? t285087 : Value(equal(n3_114065, TX(4890))); }); !truthy(t285088) ? t285088 : Value(!truthy(gone2_114055->v)); }); !truthy(t285089) ? t285089 : call(can5_114052, undefined, nullptr, uint32_t(0)); }))) {
(void)f22030(true, gone2_114055, el2_114048, out10_114051);
}
(void)(id_114053->v = null);
(void)({ const Value t285090 = get(el2_114048, NM(18), SITE(189243)); ({ const Value t285091[] = {TX(3041)}; invoke(t285090, NM(2442), SITE(189244), t285091, uint32_t(1)); }); });
if (!truthy(gone2_114055->v)) {
(void)({ Value t285093; t285093 = ({ const Value t285094 = up6_114050; if (t285094.none()) goto L285092; call(t285094, undefined, nullptr, uint32_t(0)); }); L285092: t285093; });
}
}
}
return undefined;
}
// keyDown 180759
Value w22081(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_6140 = ({ const Value t285375 = global(NM(1071), SITE(189539)); invoke(t285375, NM(979), SITE(189540), nullptr, uint32_t(0)); }));
Value t_114114 = get(G.host3_5989, NM(979), SITE(189541));
(void)({ const Value t285376[] = {G.keyT_6138}; call(global(NM(1250), SITE(189542)), undefined, t285376, uint32_t(1)); });
(void)(G.keyT_6138 = Value(0.0));
if ((less(get(t_114114, NM(1914), SITE(189543)), Value(0.0), 2) && !truthy(get(G.S36_6008, NM(1847), SITE(189544))))) {
{
(void)(G.keyIs_6139 = TX(2));
bool st4_114115 = equal(get(G.S36_6008, NM(1060), SITE(189545)), TX(39));
if ((!st4_114115 || less(get(get(G.S36_6008, NM(2395), SITE(189546)), NM(2396), SITE(189547)), Value(1.0), 1))) {
(void)f6376();
}
if (st4_114115) {
(void)f6396();
}
return undefined;
}
}
(void)(G.keyIs_6139 = (!less(get(t_114114, NM(1430), SITE(189549)), Value(0.0), 1) ? TX(2502) : (less(get(t_114114, NM(2390), SITE(189548)), Value(0.0), 1) ? TX(3317) : TX(2833))));
if (equal(G.keyIs_6139, TX(2502))) {
{
(void)({ const Value t285377[] = {Value(true)}; call(G.power_6144, undefined, t285377, uint32_t(1)); });
if (truthy(call(G.easy_6162, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t285378[] = {Value(true)}; call(G.crank6_6152, undefined, t285378, uint32_t(1)); });
} else {
(void)(G.keyT_6138 = ({ const Value t285379[] = {Value(function(w22082, "", 0, {}, 2)), Value(650.0)}; call(global(NM(1073), SITE(189550)), undefined, t285379, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_6139, TX(2833))) {
{
if (truthy(G.cranking_6151)) {
return undefined;
}
(void)(G.keyT_6138 = (truthy(call(G.easy_6162, undefined, nullptr, uint32_t(0))) ? ({ const Value t285380[] = {Value(function(w22083, "", 0, {}, 2)), Value(600.0)}; call(global(NM(1073), SITE(189551)), undefined, t285380, uint32_t(2)); }) : ({ const Value t285381[] = {Value(function(w22084, "", 0, {}, 2)), Value(280.0)}; call(global(NM(1073), SITE(189552)), undefined, t285381, uint32_t(2)); })));
}
} else {
if (less(get(t_114114, NM(1904), SITE(189553)), Value(3.0), 0)) {
(void)({ const Value t285382[] = {Value(false)}; call(G.power_6144, undefined, t285382, uint32_t(1)); });
} else {
(void)(G.keyT_6138 = ({ const Value t285383[] = {Value(function(w22085, "", 0, {}, 2)), Value(350.0)}; call(global(NM(1073), SITE(189554)), undefined, t285383, uint32_t(2)); }));
}
}
}
return undefined;
}
// function 180840
Value w22097(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285428 = G.host3_5989; ({ const Value t285429[] = {TX(2815), made(SHAPE(1096), {Value(6.0), Value(0.0)})}; invoke(t285428, NM(2386), SITE(189590), t285429, uint32_t(2)); }); });
}
// cycBox 181113
Value w22147(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6008, NM(1060), SITE(189823)), TX(39)) ? f6410(TX(60), Value((equal(call(G.boxNow_6082, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S36_6008, NM(2395), SITE(189819)), NM(112), SITE(189820)), Value(0.0)) && less(get(get(G.S36_6008, NM(2395), SITE(189821)), NM(1406), SITE(189822)), Value(2.0), 0)) ? f6410(TX(1540), add(get(get(G.S36_6008, NM(2395), SITE(189815)), NM(1406), SITE(189816)), Value(1.0))) : ({ ({ const bool t285646 = equal(get(get(G.S36_6008, NM(2395), SITE(189817)), NM(112), SITE(189818)), Value(2.0)); !t285646 ? Value(t285646) : f6410(TX(1540), Value(0.0)); }); (({ const Value t285647[] = {TX(60), Value(3.0)}; call(G.flip3_6190, undefined, t285647, uint32_t(2)); })); })));
}
// function 181266
Value w22164(const Call& c) { Globals& G = *now_; (void)c;     Value side7_114169 = c[0]; 
return (truthy(G.hello_6207) ? ({ const Value t285695 = G.hello_6207; ({ const Value t285696[] = {side7_114169}; invoke(t285695, NM(2451), SITE(189870), t285696, uint32_t(1)); }); }) : ({ const Value t285697 = G.tour_6259; ({ const Value t285698[] = {side7_114169}; invoke(t285697, NM(2451), SITE(189871), t285698, uint32_t(1)); }); }));
}
// car 181814
Value w22293(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6008, NM(140), SITE(190629));
}
// damage 181897
Value w22309(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t286556 = G.DAMAGE_4384; element(t286556, get(get(G.S36_6008, NM(2395), SITE(190654)), NM(1914), SITE(190655))); });
}
// function 182064
Value w22373(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_6132, undefined, nullptr, uint32_t(0));
}
// beside5 182247
Value w22403(const Call& c) { Globals& G = *now_; (void)c;     Value r_114407 = c[0]; 
(void)({ Value t286833 = get(G.HUD_66, NM(361), SITE(190872)); ({ const Value t286832 = (!truthy(r_114407) ? TX(2) : (equal(get(r_114407, NM(65), SITE(190871)), TX(4829)) ? get(r_114407, NM(65), SITE(190867)) : ({ const Value t286831 = ({ Value t286828; t286828 = ({ const Value t286830 = ({ Value t286829 = G.cars5_5986; element(t286829, get(r_114407, NM(57), SITE(190868))); }); if (t286830.none()) goto L286827; get(t286830, NM(65), SITE(190869)); }); L286827: t286828; }); truthy(t286831) ? t286831 : get(r_114407, NM(65), SITE(190870)); }))); set(t286833, NM(2385), t286832, SITE(190873)); t286832; }); });
return undefined;
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f71, "sightnames.js:81 icon"},
{(const void*)w121, "mould.js:34 beginPath"},
{(const void*)w153, "germanykit.js:18 dimBox"},
{(const void*)f186, "waterface.js:8 at15"},
{(const void*)f264, "alpsview.js:115 line8"},
{(const void*)f281, "window.js:11 man4"},
{(const void*)f433, "road.js:52 owns"},
{(const void*)w445, "road.js:190 function"},
{(const void*)f479, "road.js:229 heavens"},
{(const void*)f498, "loads.js:40 n3"},
{(const void*)w499, "loads.js:44 function"},
{(const void*)w671, "figure.js:212 rod"},
{(const void*)f732, "fauna.js:183 head6"},
{(const void*)w769, "wildkin.js:14 function"},
{(const void*)w784, "wildkin.js:65 function"},
{(const void*)w794, "wildkin.js:117 function"},
{(const void*)f886, "roadstop.js:27 lanes"},
{(const void*)w1047, "stationlocal.js:92 function"},
{(const void*)g1242, "stationwild.js:39 function"}, {(const void*)w1242, "stationwild.js:39 function"},
{(const void*)w1244, "stationwild.js:39 function"},
{(const void*)g1436, "stationmoonrest.js:38 function"}, {(const void*)w1436, "stationmoonrest.js:38 function"},
{(const void*)f1668, "carart.js:1194 cut3"},
{(const void*)f1672, "carart.js:1217 windows"},
{(const void*)w1674, "carart.js:1218 function"},
{(const void*)f1695, "carart.js:1243 ray"},
{(const void*)f1724, "carart.js:1350 drawCar"}, {(const void*)w1724, "carart.js:1350 drawCar"},
{(const void*)f1766, "carart.js:1431 grad"},
{(const void*)w1767, "carart.js:1431 function"},
{(const void*)f1901, "roadcut.js:35 list5"},
{(const void*)w1919, "groundwork.js:19 function"},
{(const void*)w2008, "roadpaint.js:84 function"},
{(const void*)w2045, "light.js:115 function"},
{(const void*)f2251, "roadview.js:608 jag"},
{(const void*)f2279, "roadview.js:684 rail3"}, {(const void*)w2279, "roadview.js:684 rail3"},
{(const void*)w2280, "roadview.js:684 function"},
{(const void*)f2310, "roadview.js:737 picnic2"},
{(const void*)f2312, "roadview.js:743 shadow3"},
{(const void*)w2329, "roadview.js:765 tone"},
{(const void*)f2332, "roadview.js:767 headlamp"}, {(const void*)w2332, "roadview.js:767 headlamp"},
{(const void*)w2496, "roadview.js:884 function"},
{(const void*)f2615, "nevadaland.js:59 r"},
{(const void*)f2727, "nevadacity.js:160 hid"}, {(const void*)w2727, "nevadacity.js:160 hid"},
{(const void*)f2754, "africalittles.js:16 woman"},
{(const void*)f2948, "asiaplaces.js:77 over11"}, {(const void*)w2948, "asiaplaces.js:77 over11"},
{(const void*)f2969, "asiaplaces.js:129 top3"},
{(const void*)f3033, "floridaview.js:67 r"},
{(const void*)f3104, "floridaplaces.js:78 boards8"},
{(const void*)f3185, "mooncity.js:26 r"},
{(const void*)f3212, "mooncity.js:62 q2"},
{(const void*)w3241, "mooncity.js:107 function"},
{(const void*)w3244, "mooncity.js:108 function"},
{(const void*)w3279, "mooncity.js:129 function"},
{(const void*)f3286, "mooncity.js:138 heap4"}, {(const void*)w3286, "mooncity.js:138 heap4"},
{(const void*)f3352, "mooncity.js:223 overDome"},
{(const void*)w3369, "mooncity.js:247 PX"},
{(const void*)f3445, "moonlockview.js:127 gateFace"},
{(const void*)f3472, "dreamview.js:30 hi"},
{(const void*)f3475, "dreamview.js:36 span7"},
{(const void*)f3529, "japankit.js:141 lo"},
{(const void*)w3615, "japantokyo.js:138 function"},
{(const void*)w3696, "japantowns.js:24 function"},
{(const void*)w3707, "japantowns.js:39 function"},
{(const void*)f3711, "japantowns.js:45 bathhouse"},
{(const void*)f3725, "japansights.js:46 stationfront"}, {(const void*)w3725, "japansights.js:46 stationfront"},
{(const void*)f3756, "japanplaces.js:6 r"},
{(const void*)f3774, "japanroad.js:23 trails"},
{(const void*)w3857, "gorge.js:56 function"},
{(const void*)w3870, "gorge.js:73 function"},
{(const void*)w3934, "earth.js:65 function"},
{(const void*)f4083, "borewall.js:27 mid0"},
{(const void*)f4136, "sites.js:312 joint3"},
{(const void*)w4201, "mend.js:27 function"},
{(const void*)w4253, "form3.js:21 function"},
{(const void*)w4325, "form3.js:158 function"},
{(const void*)w4661, "skin.js:13 rear"},
{(const void*)w4682, "skin.js:22 function"},
{(const void*)w4695, "skin.js:34 function"},
{(const void*)w4707, "solid.js:9 draw"},
{(const void*)w4729, "solid.js:23 function"},
{(const void*)w4752, "solid.js:47 function"},
{(const void*)w4820, "solid.js:80 wide"},
{(const void*)f4866, "solid.js:134 P15"},
{(const void*)w4917, "traffic.js:58 function"},
{(const void*)w4998, "moonview.js:38 function"},
{(const void*)f5006, "marks.js:10 rubber"},
{(const void*)w5039, "sides.js:10 function"},
{(const void*)w5071, "crash.js:129 function"},
{(const void*)f5124, "rival.js:12 D10"},
{(const void*)w5191, "builder.js:111 function"},
{(const void*)w5220, "builder.js:15 function"},
{(const void*)w5373, "career.js:363 phorn"},
{(const void*)f5403, "career.js:433 offer"},
{(const void*)w5454, "career.js:719 function"},
{(const void*)w5467, "career.js:747 function"},
{(const void*)w5502, "career.js:854 function"},
{(const void*)w5642, "shoprudy.js:49 function"},
{(const void*)w5718, "shopollie.js:56 function"},
{(const void*)w5746, "shopollie.js:72 function"},
{(const void*)f5906, "shopshed.js:10 v10"}, {(const void*)w5906, "shopshed.js:10 v10"},
{(const void*)w5962, "shopshed.js:173 function"},
{(const void*)f6101, "shoppaint.js:43 scene3"}, {(const void*)w6101, "shoppaint.js:43 scene3"},
{(const void*)w6151, "shopacts.js:62 function"},
{(const void*)w6426, "main.js:473 function"},
{(const void*)w6666, "draw.js:367 draw"},
{(const void*)w6731, "dials2.js:151 back"},
{(const void*)w6775, "dials2.js:264 function"},
{(const void*)w6800, "dials2.js:329 function"},
{(const void*)w6813, "dials2.js:357 max"},
{(const void*)w6966, "dials.js:186 live"},
{(const void*)w7010, "dials.js:305 live"},
{(const void*)w7023, "dials.js:327 back"},
{(const void*)w7130, "dials.js:487 setCar"},
{(const void*)w7140, "dials.js:525 each"},
{(const void*)w7180, "clocks.js:8 blend"},
{(const void*)w7188, "clocks.js:22 v"},
{(const void*)w7206, "clocks.js:61 on"},
{(const void*)w7331, "report.js:22 turn"},
{(const void*)w7338, "report.js:36 look7"},
{(const void*)w7389, "roadshape.js:17 base"},
{(const void*)w7397, "roadshape.js:41 usual"},
{(const void*)w7412, "motion.js:40 reset"},
{(const void*)w7417, "motion.js:74 pace"},
{(const void*)w7464, "peoples.js:19 gr"},
{(const void*)w7574, "water.js:44 constructor"},
{(const void*)w7619, "germanyview.js:71 frisian"},
{(const void*)w7667, "germanchurches.js:23 draw"},
{(const void*)w7786, "pumproofs.js:42 reachOf"},
{(const void*)w7813, "germanystation.js:43 shop"},
{(const void*)w7870, "alpsview.js:44 function"},
{(const void*)w7872, "alpsview.js:50 redtrain"},
{(const void*)w7879, "alpsview.js:61 function"},
{(const void*)w7900, "alpsview.js:80 function"},
{(const void*)w7943, "alpsview.js:150 function"},
{(const void*)w7973, "germanysights.js:7 chimney"},
{(const void*)w7996, "germanysights.js:71 smock"},
{(const void*)w8039, "germanysights.js:141 regionAt"},
{(const void*)w8066, "germanyland.js:18 rhine"},
{(const void*)w8112, "germanyland.js:77 panes"},
{(const void*)w8127, "germanyland.js:162 r"},
{(const void*)w8129, "germanyland.js:164 r"},
{(const void*)w8139, "germanyland.js:177 function"},
{(const void*)w8161, "germanyregions.js:53 species"},
{(const void*)w8377, "roadhorn.js:56 function"},
{(const void*)w8412, "roadfast.js:27 send"},
{(const void*)w8477, "roadclose.js:79 horn"},
{(const void*)w8515, "roadroom.js:21 lag"},
{(const void*)w8526, "roadroom.js:48 headon"},
{(const void*)w8602, "roadround.js:31 step"},
{(const void*)w8634, "traffic.js:72 broad"},
{(const void*)w8679, "figure.js:5 mix4"},
{(const void*)w8695, "figure.js:23 drink"},
{(const void*)w8718, "figure.js:47 doze"},
{(const void*)w8721, "figure.js:50 lie"},
{(const void*)w8747, "figure.js:76 cuffed"},
{(const void*)w8760, "figure.js:89 sweep"},
{(const void*)w8819, "fauna.js:18 still4"},
{(const void*)w8894, "roadside.js:58 runs"},
{(const void*)w8918, "roadside.js:98 verge_"},
{(const void*)w9035, "roadstop.js:61 lampOn"},
{(const void*)w9044, "roadstop.js:97 shop"},
{(const void*)w9095, "roadstop.js:185 function"},
{(const void*)w9134, "stationlocal.js:36 function"},
{(const void*)g9196, "stationplays.js:92 roll4"}, {(const void*)w9196, "stationplays.js:92 roll4"},
{(const void*)w9295, "stationlife.js:72 now"},
{(const void*)w9316, "stationlife.js:101 also"},
{(const void*)w9383, "stationlife.js:177 function"},
{(const void*)w9399, "stationlife.js:190 function"},
{(const void*)w9402, "stationlife.js:198 before_"},
{(const void*)w9537, "africabeasts.js:78 function"},
{(const void*)w9597, "paint.js:77 draw"},
{(const void*)w9663, "carart.js:1320 function"},
{(const void*)w9673, "carart.js:1330 function"},
{(const void*)w9824, "roadage.js:85 marks"},
{(const void*)w9934, "cloudpaint.js:167 as"},
{(const void*)w9998, "weather.js:87 function"},
{(const void*)w10151, "weatherview.js:83 function"},
{(const void*)w10294, "shopwrecks.js:8 bolts"},
{(const void*)w10316, "shopwrecks.js:78 function"},
{(const void*)w10364, "roaddust.js:49 function"},
{(const void*)w10382, "roadpaint.js:13 piece"},
{(const void*)w10418, "light.js:160 step"},
{(const void*)w10482, "roadview.js:145 spiky"},
{(const void*)w10499, "roadview.js:157 function"},
{(const void*)w10596, "alpsvillage.js:16 function"},
{(const void*)w10657, "alpsland.js:29 share"},
{(const void*)w10671, "alpsland.js:42 function"},
{(const void*)w10680, "alpsland.js:74 middle"},
{(const void*)w10724, "alpslittles.js:15 netboats"},
{(const void*)w10830, "nevadaview.js:35 yucca"},
{(const void*)w10844, "nevadaview.js:60 trailerRibs"},
{(const void*)w10882, "nevadaview.js:228 arch"},
{(const void*)w10995, "nevadaland.js:30 feather"},
{(const void*)w11078, "nevadathird.js:4 dry2"},
{(const void*)f11429, "nevadacity.js:78 big3"},
{(const void*)w11556, "africalittles.js:18 can2"},
{(const void*)w11605, "africalittles.js:56 flamingos"},
{(const void*)w11684, "africaview.js:31 function"},
{(const void*)w11692, "africaview.js:38 pan"},
{(const void*)w11811, "africamarket.js:25 goats"},
{(const void*)w11881, "asiaview.js:34 stick3"},
{(const void*)w12288, "africa.js:9 day11"},
{(const void*)w12388, "asiabazaar.js:40 isTown"},
{(const void*)w12602, "floridaview.js:238 skater"},
{(const void*)w12722, "floridaplaces.js:161 function"},
{(const void*)f12740, "floridaplaces.js:181 f3"},
{(const void*)w12786, "floridaplaces.js:226 trailerpark"},
{(const void*)w12850, "floridaplaces.js:296 dockers"},
{(const void*)w12914, "florida.js:58 species"},
{(const void*)w13004, "moonstamp.js:18 disc"},
{(const void*)w13010, "moonstamp.js:33 kept"},
{(const void*)w13061, "moontown.js:30 old"},
{(const void*)w13111, "moontown.js:89 clock"},
{(const void*)w13136, "moontown.js:134 landmark"},
{(const void*)w13216, "mooncity.js:244 function"},
{(const void*)w13354, "dreamview.js:95 matOf"},
{(const void*)w13580, "japantowns.js:37 function"},
{(const void*)w13734, "japanlittles.js:69 scarecrow"},
{(const void*)w13771, "japanlittles.js:105 luckycat"},
{(const void*)w14023, "roofs.js:33 function"},
{(const void*)f14042, "roofs.js:64 lead"},
{(const void*)w14076, "rails.js:13 line"},
{(const void*)w14137, "sites.js:15 function"},
{(const void*)w14212, "sites.js:118 steps"},
{(const void*)w14230, "sites.js:140 straw"},
{(const void*)f14371, "close.js:28 add10"},
{(const void*)w14394, "moon.js:32 hill"},
{(const void*)f14451, "moon.js:89 stopNear"}, {(const void*)w14451, "moon.js:89 stopNear"},
{(const void*)f14511, "moon.js:135 U2"},
{(const void*)w14578, "moon.js:162 rails"},
{(const void*)w14579, "moon.js:162 function"},
{(const void*)w14716, "meet.js:1 feet"},
{(const void*)w14729, "lineup.js:25 call"},
{(const void*)w14873, "scene.js:146 water"},
{(const void*)f14936, "scene.js:204 W9"},
{(const void*)w15180, "pen.js:14 mix10"},
{(const void*)w15347, "traffic.js:255 nose"},
{(const void*)w15350, "traffic.js:259 face"},
{(const void*)w15367, "traffic.js:280 back"},
{(const void*)w15426, "traffic.js:372 nose"},
{(const void*)w15448, "traffic.js:425 lid"},
{(const void*)w15580, "traffic.js:645 first"},
{(const void*)w15808, "young.js:739 front"},
{(const void*)f15876, "street.js:505 dim15"},
{(const void*)w15932, "icons.js:381 rear"},
{(const void*)w16042, "cars2.js:180 function"},
{(const void*)w16215, "out.js:40 function"},
{(const void*)f16503, "view.js:12 of3"},
{(const void*)w16694, "eight.js:76 function"},
{(const void*)w16765, "cab.js:42 constructor"},
{(const void*)w16876, "scene.js:161 script"},
{(const void*)w16941, "scene.js:407 function"},
{(const void*)w16965, "scene.js:550 sail"},
{(const void*)w16971, "scene.js:578 fold"},
{(const void*)w17005, "scene.js:645 function"},
{(const void*)w17058, "crash.js:122 rider"},
{(const void*)f17133, "strip.js:59 gate3"},
{(const void*)w17151, "carbook.js:13 th"},
{(const void*)w17156, "order.js:3 inPlay"},
{(const void*)w17206, "garage.js:30 swipe"},
{(const void*)w17229, "garage.js:60 function"},
{(const void*)w17327, "crowd.js:238 start"},
{(const void*)w17341, "crowd.js:256 function"},
{(const void*)w17481, "surroundlife.js:118 function"},
{(const void*)w17597, "surroundlife.js:212 function"},
{(const void*)w17604, "surround.js:38 function"},
{(const void*)w17625, "surround.js:59 function"},
{(const void*)w17638, "surround.js:73 function"},
{(const void*)w17720, "surround.js:160 function"},
{(const void*)w17736, "surround.js:165 function"},
{(const void*)w17826, "station.js:35 constructor"},
{(const void*)w17997, "announcer.js:62 function"},
{(const void*)w18164, "venue.js:43 dirt"},
{(const void*)f18201, "venue.js:103 put7"},
{(const void*)w18248, "venue.js:158 function"},
{(const void*)w18298, "roadaid.js:14 step"},
{(const void*)w18479, "hello.js:27 function"},
{(const void*)f18549, "pad.js:43 side7"}, {(const void*)w18549, "pad.js:43 side7"},
{(const void*)w18584, "builder.js:10 eveningsOf"},
{(const void*)w18625, "story.js:95 log"},
{(const void*)w18761, "story.js:334 act"},
{(const void*)w18783, "story.js:367 lines"},
{(const void*)w18854, "story.js:505 open8"},
{(const void*)w18887, "career.js:28 row5"},
{(const void*)w18922, "career.js:189 function"},
{(const void*)w19027, "career.js:407 function"},
{(const void*)w19047, "career.js:464 function"},
{(const void*)w19103, "career.js:499 ok"},
{(const void*)w19108, "career.js:500 title"},
{(const void*)w19117, "career.js:501 b"},
{(const void*)w19127, "career.js:503 ok"},
{(const void*)w19152, "career.js:555 function"},
{(const void*)w19171, "career.js:569 function"},
{(const void*)w19177, "career.js:576 unhorn"},
{(const void*)w19206, "career.js:605 function"},
{(const void*)w19232, "career.js:638 fits"},
{(const void*)w19237, "career.js:640 mixJob"},
{(const void*)w19335, "career.js:972 event"},
{(const void*)w19354, "career.js:1001 function"},
{(const void*)w19485, "careerrun.js:40 drive"},
{(const void*)w19502, "careerrun.js:83 factors"},
{(const void*)f19516, "careerrun.js:105 off3"},
{(const void*)w19661, "shopollie.js:1 HALF"},
{(const void*)w19666, "shopollie.js:1 RARE"},
{(const void*)w19730, "shopollie.js:79 function"},
{(const void*)w19836, "shopollie.js:184 at"},
{(const void*)w19839, "shopollie.js:184 function"},
{(const void*)w19914, "shopdrive.js:60 function"},
{(const void*)w20006, "shophome.js:96 function"},
{(const void*)w20009, "shophome.js:97 function"},
{(const void*)w20177, "shopshed.js:149 low7"},
{(const void*)w20258, "shoplife.js:21 function"},
{(const void*)w20311, "shoplife.js:36 function"},
{(const void*)w20336, "shoplife.js:45 function"},
{(const void*)w20526, "shop.js:92 function"},
{(const void*)w20542, "shop.js:107 function"},
{(const void*)w20785, "firstplaces.js:118 lit"},
{(const void*)w20814, "firstplaces.js:162 function"},
{(const void*)w20917, "firstevening.js:179 function"},
{(const void*)w20942, "tin.js:16 function"},
{(const void*)w20945, "tin.js:16 function"},
{(const void*)w20982, "tin.js:97 function"},
{(const void*)w20992, "tin.js:107 tin"},
{(const void*)w21098, "weekcard.js:91 live"},
{(const void*)w21211, "weekcard.js:170 live"},
{(const void*)w21267, "weekcard.js:206 bake"},
{(const void*)w21271, "weekcard.js:212 lamp"},
{(const void*)w21317, "storyart.js:52 back"},
{(const void*)w21340, "storyart.js:70 chalk"},
{(const void*)w21411, "storyart.js:112 bus"},
{(const void*)w21465, "storyart.js:136 live"},
{(const void*)w21495, "storyart.js:149 function"},
{(const void*)w21499, "storyart.js:157 now3"},
{(const void*)w21592, "storyart.js:198 what"},
{(const void*)w21599, "storyart.js:202 function"},
{(const void*)w21644, "storyart.js:216 function"},
{(const void*)w21668, "storyart.js:227 live"},
{(const void*)w21746, "careerview.js:12 function"},
{(const void*)w21776, "careerview.js:81 back"},
{(const void*)w21805, "careerview.js:136 function"},
{(const void*)w21864, "careerview.js:196 pits"},
{(const void*)w21974, "main.js:42 freshTune"},
{(const void*)w22034, "main.js:224 function"},
{(const void*)w22081, "main.js:278 keyDown"},
{(const void*)w22097, "main.js:287 function"},
{(const void*)w22147, "main.js:325 cycBox"},
{(const void*)w22164, "main.js:349 function"},
{(const void*)w22293, "main.js:469 car"},
{(const void*)w22309, "main.js:478 damage"},
{(const void*)w22373, "main.js:505 function"},
{(const void*)w22403, "main.js:530 beside5"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
