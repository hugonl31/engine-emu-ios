#include "game.hpp"
// cell3 440
Value f5(Value c2_8182, Value w_8176, Value x_8169) { 
return ((less(c2_8182, TX(10), 3) && less(c2_8182, TX(14), 2)) ? w_8176 : get(({ const Value t63 = x_8169; ({ const Value t64[] = {c2_8182}; invoke(t63, NM(28), SITE(53), t64, uint32_t(1)); }); }), NM(29), SITE(54)));
}
// function 9009
Value w10(const Call& c) { Globals& G = *now_; (void)c;     const Value t155 = listOf(c[0]); Value k_8246 = element(t155, 0.0); Value p_8247 = element(t155, 1.0); 
return ({ const bool t156 = (less(p_8247, Value(0.0), 1) && less(p_8247, Value(1.0), 0)); !t156 ? Value(t156) : element(G.SHAPES_272, k_8246); });
}
// icon 10432
Value f71(Value c2_8630, Value name_8631, Value x_8632, double y_8633, Value col_8634, Value back6_8635) { Globals& G = *now_; 
(void)({ const Value t699 = c2_8630; invoke(t699, NM(35), SITE(558), nullptr, uint32_t(0)); });
(void)({ const Value t700 = c2_8630; ({ const Value t701[] = {x_8632, Value(y_8633)}; invoke(t700, NM(201), SITE(559), t701, uint32_t(2)); }); });
if (equal(name_8631, TX(95))) {
{
(void)({ const Value t702 = col_8634; set(c2_8630, NM(27), t702, SITE(560)); t702; });
(void)({ const Value t703 = TX(11); set(c2_8630, NM(31), t703, SITE(561)); t703; });
(void)({ const Value t704 = c2_8630; ({ const Value t705[] = {TX(96), Value(0.0), Value((-1.0))}; invoke(t704, NM(33), SITE(562), t705, uint32_t(3)); }); });
(void)({ const Value t706 = c2_8630; invoke(t706, NM(40), SITE(563), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_8636 = element(G.ICON_425, name_8631);
(void)({ const Value t708 = ({ const Value t707 = col_8634; set(c2_8630, NM(179), t707, SITE(564)); t707; }); set(c2_8630, NM(27), t708, SITE(565)); t708; });
(void)({ const double t709 = 1.2; set(c2_8630, NM(183), Value(t709), SITE(566)); t709; });
(void)({ const Value t711 = ({ const Value t710 = TX(91); set(c2_8630, NM(178), t710, SITE(567)); t710; }); set(c2_8630, NM(177), t711, SITE(568)); t711; });
if (truthy(get(I2_8636, NM(202), SITE(569)))) {
{
(void)({ const Value t713 = ({ const Value t712[] = {get(I2_8636, NM(202), SITE(570))}; call(G.say_423, undefined, t712, uint32_t(1)); }); ({ const Value t714[] = {c2_8630}; call(t713, undefined, t714, uint32_t(1)); }); });
(void)({ const Value t715 = c2_8630; invoke(t715, NM(182), SITE(571), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_8636, NM(143), SITE(572)))) {
for (Walk t716(get(I2_8636, NM(143), SITE(573))); t716.next();) { const Value t717 = listOf(t716.now()); Value a2_8637 = element(t717, 0.0); Value b_8638 = element(t717, 1.0); Value r_8639 = element(t717, 2.0);
{
(void)({ const Value t718 = c2_8630; invoke(t718, NM(180), SITE(574), nullptr, uint32_t(0)); });
(void)({ const Value t719 = c2_8630; ({ const Value t720[] = {a2_8637, b_8638, r_8639, Value(0.0), Value(7.0)}; invoke(t719, NM(196), SITE(575), t720, uint32_t(5)); }); });
(void)({ const Value t721 = c2_8630; invoke(t721, NM(182), SITE(576), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_8636, NM(158), SITE(577)))) {
for (Walk t722(get(I2_8636, NM(158), SITE(578))); t722.next();) { const Value t723 = listOf(t722.now()); Value a2_8640 = element(t723, 0.0); Value b_8641 = element(t723, 1.0); Value r_8642 = element(t723, 2.0);
{
(void)({ const Value t724 = c2_8630; invoke(t724, NM(180), SITE(579), nullptr, uint32_t(0)); });
(void)({ const Value t725 = c2_8630; ({ const Value t726[] = {a2_8640, b_8641, r_8642, Value(0.0), Value(7.0)}; invoke(t725, NM(196), SITE(580), t726, uint32_t(5)); }); });
(void)({ const Value t727 = c2_8630; invoke(t727, NM(184), SITE(581), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_8636, NM(203), SITE(582)))) {
{
(void)({ const Value t728 = back6_8635; set(c2_8630, NM(27), t728, SITE(583)); t728; });
(void)({ const Value t730 = ({ const Value t729[] = {get(I2_8636, NM(203), SITE(584))}; call(G.say_423, undefined, t729, uint32_t(1)); }); ({ const Value t731[] = {c2_8630}; call(t730, undefined, t731, uint32_t(1)); }); });
(void)({ const Value t732 = c2_8630; invoke(t732, NM(182), SITE(585), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_8636, NM(204), SITE(586)))) {
{
(void)({ const Value t734 = ({ const Value t733[] = {get(I2_8636, NM(204), SITE(587))}; call(G.say_423, undefined, t733, uint32_t(1)); }); ({ const Value t735[] = {c2_8630}; call(t734, undefined, t735, uint32_t(1)); }); });
(void)({ const Value t736 = c2_8630; invoke(t736, NM(184), SITE(588), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t737 = c2_8630; invoke(t737, NM(40), SITE(589), nullptr, uint32_t(0)); });
return undefined;
}
// keep4 10680
Value f95(Value cx_8790, Value cy_8791, Value l_8792, Box* y02_8775, Value leafy_8771) { 
return ({ const Value t1016 = l_8792; ({ const Value t1017[] = {Value(function(w96, "", 1, {cx_8790, cy_8791, Value(reinterpret_cast<uint64_t>(y02_8775), 0), leafy_8771}, 2))}; invoke(t1016, NM(16), SITE(746), t1017, uint32_t(1)); }); });
}
// at18 15421
Value w266(const Call& c) { (void)c;   const Value a2_10220 = c.fn->held_()[0]; const double d_10176 = num(c.fn->held_()[1]); const Value m3_10172 = c.fn->held_()[2];  Value q2_10224 = c[0]; Value h4_10225 = c[1]; 
return listed({({ Value t3645 = element(a2_10220, 0.0); add(t3645, Value(((d_10176 * num(q2_10224)) * num(m3_10172)))); }), Value(({ Value t3646 = element(a2_10220, 1.0); (num(t3646) - (num(h4_10225) * num(m3_10172))); }))});
}
// strip6 16313
Value f273(double z1_10283, double h1_10284, double z2_10285, double h22_10286, Value col_10287, Value line10_10288, Value c2_10264, double n3_10276, Value XS_10275, Value PX_10269, Value PY_10270, Value css12_10265, Value K2_10261, Value world_10268) { if (missing(line10_10288)) line10_10288 = Value(true); 
(void)({ const Value t3786 = c2_10264; invoke(t3786, NM(180), SITE(2480), nullptr, uint32_t(0)); });
{ double i_10289 = 0.0;
for (; (i_10289 <= n3_10276); (i_10289 = (i_10289 + 1.0))) {
{
Value X_10290 = element(XS_10275, i_10289);
(void)({ const Value t3788 = c2_10264; ({ const Value t3789[] = {({ const Value t3790[] = {X_10290, Value(z1_10283)}; call(PX_10269, undefined, t3790, uint32_t(2)); }), ({ const Value t3791[] = {add(f272(X_10290, world_10268), Value(h1_10284)), Value(z1_10283)}; call(PY_10270, undefined, t3791, uint32_t(2)); })}; invoke(t3788, NM(186), SITE(2481), t3789, uint32_t(2)); }); });
}
} }
{ double i_10291 = n3_10276;
for (; (i_10291 >= 0.0); (i_10291 = (i_10291 - 1.0))) {
{
Value X_10292 = element(XS_10275, i_10291);
(void)({ const Value t3793 = c2_10264; ({ const Value t3794[] = {({ const Value t3795[] = {X_10292, Value(z2_10285)}; call(PX_10269, undefined, t3795, uint32_t(2)); }), ({ const Value t3796[] = {add(f272(X_10292, world_10268), Value(h22_10286)), Value(z2_10285)}; call(PY_10270, undefined, t3796, uint32_t(2)); })}; invoke(t3793, NM(186), SITE(2482), t3794, uint32_t(2)); }); });
}
} }
(void)({ const Value t3797 = c2_10264; invoke(t3797, NM(185), SITE(2483), nullptr, uint32_t(0)); });
(void)({ const Value t3799 = ({ const Value t3798[] = {col_10287}; call(css12_10265, undefined, t3798, uint32_t(1)); }); set(c2_10264, NM(27), t3799, SITE(2484)); t3799; });
(void)({ const Value t3800 = c2_10264; invoke(t3800, NM(182), SITE(2485), nullptr, uint32_t(0)); });
if (truthy(line10_10288)) {
{
(void)({ const Value t3801 = get(K2_10261, NM(269), SITE(2486)); set(c2_10264, NM(179), t3801, SITE(2487)); t3801; });
(void)({ const double t3802 = 0.9; set(c2_10264, NM(183), Value(t3802), SITE(2488)); t3802; });
(void)({ const Value t3803 = c2_10264; invoke(t3803, NM(184), SITE(2489), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// man4 16416
Value f281(double x_10358, double q2_10359, double up6_10360, Value P15_10323, Value a2_10324, Value b_10325, Value seed2_10329, Value K2_10322, Value L5_10331, double on13_10333) { Globals& G = *now_; if (missing(up6_10360)) up6_10360 = 0.5; 
double t_10361 = (1.6 + (0.16 * num(f276(q2_10359, 3.0, seed2_10329)))); double y_10362 = (-0.35);
(void)({ Value t3945; t3945 = ({ const Value t3946 = P15_10323; const Value t3947 = get(t3946, NM(262), SITE(2528)); if (t3947.none()) goto L3944; ({ const Value t3948[] = {add(a2_10324, Value(x_10358)), add(add(b_10325, Value(y_10362)), Value(t_10361)), Value(0.125), f277(G.SKIN2_710, up6_10360, K2_10322, L5_10331, on13_10333), Value(false)}; call(t3947, t3946, t3948, uint32_t(5)); }); }); L3944: t3945; });
if (!truthy(get(P15_10323, NM(262), SITE(2529)))) {
(void)f280((x_10358 - 0.11), ((y_10362 + t_10361) - 0.12), Value(0.22), 0.24, G.SKIN2_710, up6_10360, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333);
}
(void)f280((x_10358 - 0.22), (y_10362 + 0.72), Value(0.44), (t_10361 - 0.88), ({ Value t3949 = G.CLOTH_706; element(t3949, double(i32((num(f276(q2_10359, 4.0, seed2_10329)) * 6.0)) | i32(0.0))); }), up6_10360, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333);
(void)f280((x_10358 - 0.16), Jmax(0.0, y_10362), Value(0.32), (0.72 - Jmax(0.0, (-y_10362))), G.DARK3_709, up6_10360, P15_10323, a2_10324, b_10325, K2_10322, L5_10331, on13_10333);
return undefined;
}
// area5 18215
Value f296(Value l_10457, Value q2_10458, Value c2_10431, Value X_10441, Value Yb_10442, Value x_10427, Value m3_10429, Value y_10428) { 
(void)({ const Value t4123 = c2_10431; invoke(t4123, NM(180), SITE(2643), nullptr, uint32_t(0)); });
{ double i_10459 = 0.0;
for (; ({ double t4125 = i_10459; less(Value(t4125), lengthOf(l_10457, SITE(2644)), 0); }); (i_10459 = (i_10459 + 1.0))) {
(void)({ const Value t4126 = c2_10431; const Value t4127 = element(t4126, (truthy(i_10459) ? TX(116) : TX(117))); ({ const Value t4128[] = {f294(element(element(l_10457, i_10459), 0.0), x_10427, m3_10429), Value(f295(element(element(l_10457, i_10459), 1.0), y_10428, m3_10429))}; call(t4127, t4126, t4128, uint32_t(2)); }); });
} }
(void)({ const Value t4129 = c2_10431; invoke(t4129, NM(185), SITE(2645), nullptr, uint32_t(0)); });
(void)({ const Value t4130 = q2_10458; set(c2_10431, NM(27), t4130, SITE(2646)); t4130; });
(void)({ const Value t4131 = c2_10431; invoke(t4131, NM(182), SITE(2647), nullptr, uint32_t(0)); });
(void)({ const Value t4132 = c2_10431; invoke(t4132, NM(184), SITE(2648), nullptr, uint32_t(0)); });
return undefined;
}
// road 20427
Value f336(Value seed2_10706_p, Value opt_10707) { Globals& G = *now_; if (missing(seed2_10706_p)) seed2_10706_p = Value(1.0); Box* seed2_10706 = box(seed2_10706_p); if (missing(opt_10707)) opt_10707 = Value(object()); 
Box* land2_10708 = box();
Box* REG_10709 = box();
Box* JOURNEYS_10710 = box();
Box* NAMES14_10711 = box();
Box* day0_10714 = box();
Box* journeys9_10716 = box();
Box* levels_10717 = box();
Box* chapters_10718 = box();
Box* N9_10724 = box();
Box* wished_10730 = box();
Box* owners_10733 = box();
Box* here3_10746 = box();
Box* find2_10747 = box();
Box* EDGE7_10750 = box();
Box* blend4_10751 = box();
Box* of4_10761 = box();
Box* sky3_10762 = box();
Box* windAt_10765 = box();
Box* self2_10773 = box();
Box* build9_10742 = box();
build9_10742->v = Value(function(w337, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_10709), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), opt_10707, Value(reinterpret_cast<uint64_t>(land2_10708), 0), Value(reinterpret_cast<uint64_t>(NAMES14_10711), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(levels_10717), 0), Value(reinterpret_cast<uint64_t>(wished_10730), 0), Value(reinterpret_cast<uint64_t>(owners_10733), 0)}, 0));
Value at18_10767 = Value(function(w406, "at18", 1, {Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(sky3_10762), 0), Value(reinterpret_cast<uint64_t>(windAt_10765), 0), Value(reinterpret_cast<uint64_t>(land2_10708), 0), Value(reinterpret_cast<uint64_t>(self2_10773), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(of4_10761), 0), Value(reinterpret_cast<uint64_t>(day0_10714), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0), Value(reinterpret_cast<uint64_t>(blend4_10751), 0), Value(reinterpret_cast<uint64_t>(REG_10709), 0), Value(reinterpret_cast<uint64_t>(EDGE7_10750), 0)}, 0));
(void)(seed2_10706->v = Value(double(i32(std::floor(num(seed2_10706->v))) | i32(0.0))));
land2_10708->v = ({ const Value t4624 = get(opt_10707, NM(79), SITE(2943)); truthy(t4624) ? t4624 : G.europe_802; }); REG_10709->v = get(land2_10708->v, NM(435), SITE(2944)); JOURNEYS_10710->v = get(land2_10708->v, NM(436), SITE(2945)); NAMES14_10711->v = get(land2_10708->v, NM(414), SITE(2946));
(void)({ const Value t4625[] = {land2_10708->v}; call(G.known_285, undefined, t4625, uint32_t(1)); });
double lat2_10713 = ({ Value t4628 = ({ const Value t4627 = ({ const Value t4626 = get(opt_10707, NM(437), SITE(2947)); !t4626.none() ? t4626 : get(land2_10708->v, NM(437), SITE(2948)); }); !t4627.none() ? t4627 : Value(47.0); }); (num(t4628) * G.RAD2_810); }); day0_10714->v = ({ const Value t4629 = get(opt_10707, NM(293), SITE(2949)); !t4629.none() ? t4629 : Value(285.0); }); Value year_10715 = ({ const Value t4630 = get(opt_10707, NM(438), SITE(2950)); !t4630.none() ? t4630 : Value(2026.0); });
journeys9_10716->v = construct(global(NM(439), SITE(2951)), nullptr, uint32_t(0)); levels_10717->v = construct(global(NM(439), SITE(2952)), nullptr, uint32_t(0)); chapters_10718->v = construct(global(NM(439), SITE(2953)), nullptr, uint32_t(0));




N9_10724->v = Value(16.0);


wished_10730->v = Value(function(w423, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(REG_10709), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0)}, 2));


owners_10733->v = construct(global(NM(439), SITE(2954)), nullptr, uint32_t(0));






here3_10746->v = null;
find2_10747->v = Value(function(w450, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0)}, 2));

Value height_10749 = Value(function(w452, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0)}, 2));
EDGE7_10750->v = Value(2500.0);
blend4_10751->v = Value(function(w453, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(EDGE7_10750), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0)}, 2));

Value across3_10754 = Value(function(w456, "across3", 1, {Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0), Value(reinterpret_cast<uint64_t>(land2_10708), 0), Value(reinterpret_cast<uint64_t>(REG_10709), 0)}, 2));
Value tops2_10755 = Value(function(w457, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0)}, 2));
Value laneEnds_10756 = Value(function(w458, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0), Value(reinterpret_cast<uint64_t>(land2_10708), 0), Value(reinterpret_cast<uint64_t>(REG_10709), 0)}, 2));
Value regionOf_10757 = Value(function(w461, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_10709), 0), Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0)}, 2));
Value made5_10758 = Value(function(w462, "made5", 1, {Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0)}, 2));
Value lanes2_10759 = Value(function(w463, "lanes2", 1, {across3_10754, Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0), Value(reinterpret_cast<uint64_t>(land2_10708), 0), Value(reinterpret_cast<uint64_t>(REG_10709), 0)}, 2));
Value blind_10760 = Value(function(w464, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0)}, 2));
of4_10761->v = Value(function(w465, "of4", 2, {Value(reinterpret_cast<uint64_t>(blend4_10751), 0), Value(reinterpret_cast<uint64_t>(REG_10709), 0), Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(EDGE7_10750), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0)}, 2));
sky3_10762->v = Value(function(w466, "sky3", 2, {Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(of4_10761), 0), Value(reinterpret_cast<uint64_t>(day0_10714), 0), Value(reinterpret_cast<uint64_t>(blend4_10751), 0), Value(reinterpret_cast<uint64_t>(REG_10709), 0), Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(EDGE7_10750), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0)}, 2));


windAt_10765->v = Value(function(w475, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of4_10761), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(blend4_10751), 0), Value(reinterpret_cast<uint64_t>(REG_10709), 0), Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(EDGE7_10750), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0)}, 2));

Value step5_10768 = Value(function(w478, "step5", 1, {at18_10767, Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(sky3_10762), 0), Value(reinterpret_cast<uint64_t>(windAt_10765), 0), Value(reinterpret_cast<uint64_t>(land2_10708), 0), Value(reinterpret_cast<uint64_t>(self2_10773), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(of4_10761), 0), Value(reinterpret_cast<uint64_t>(day0_10714), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0), Value(reinterpret_cast<uint64_t>(blend4_10751), 0), Value(reinterpret_cast<uint64_t>(REG_10709), 0), Value(reinterpret_cast<uint64_t>(EDGE7_10750), 0)}, 2));

Value list5_10770 = Value(function(w480, "list5", 3, {Value(reinterpret_cast<uint64_t>(land2_10708), 0), Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0)}, 2));
Value ahead3_10771 = Value(function(w483, "ahead3", 2, {list5_10770, Value(reinterpret_cast<uint64_t>(land2_10708), 0), Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0)}, 2));
Value profile2_10772 = Value(function(w485, "profile2", 3, {height_10749, Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0)}, 2));
self2_10773->v = made(SHAPE(51), {seed2_10706->v, land2_10708->v, Value((truthy(get(opt_10707, NM(440), SITE(2955))) ? 1.0 : 0.0)), Value(lat2_10713), day0_10714->v, year_10715, at18_10767, step5_10768, height_10749, list5_10770, ahead3_10771, profile2_10772, blend4_10751->v, lanes2_10759, of4_10761->v, find2_10747->v, Value(function(w486, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0)}, 2)), across3_10754, blind_10760, tops2_10755, made5_10758, laneEnds_10756, regionOf_10757, Value(function(w487, "z", 2, {across3_10754, Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0), Value(reinterpret_cast<uint64_t>(land2_10708), 0), Value(reinterpret_cast<uint64_t>(REG_10709), 0)}, 2)), Value(function(w488, "lanesEach", 1, {across3_10754, Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0), Value(reinterpret_cast<uint64_t>(land2_10708), 0), Value(reinterpret_cast<uint64_t>(REG_10709), 0)}, 2)), Value(function(w489, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0)}, 2)), windAt_10765->v, sky3_10762->v, Value(function(w491, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_10747), 0), Value(reinterpret_cast<uint64_t>(here3_10746), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(N9_10724), 0), Value(reinterpret_cast<uint64_t>(chapters_10718), 0), Value(reinterpret_cast<uint64_t>(build9_10742), 0)}, 2)), Value(function(w492, "sky", 1, {year_10715, Value(reinterpret_cast<uint64_t>(day0_10714), 0), Value(lat2_10713)}, 2))});
return self2_10773->v;
}
// vary 20530
Value f344(Value x2_10861, Box* seed2_10706, Value id_10774) { Globals& G = *now_; 
return ({ const Value t5127[] = {Value(0.35), Value(1.55), ({ const Value t5128[] = {({ const Value t5129[] = {seed2_10706->v, add(Value(51.0), id_10774), Value((num(x2_10861) / 6500.0))}; call(G.noise_265, undefined, t5129, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_263, undefined, t5128, uint32_t(3)); })}; call(G.mix3_261, undefined, t5127, uint32_t(3)); });
}
// function 20825
Value w387(const Call& c) { (void)c;     Value i_11048 = c[0]; 
return Value(equal(get(i_11048, NM(57), SITE(3360)), TX(48)));
}
// function 20441
Value w410(const Call& c) { (void)c;     Value __11135 = c[0]; Value i_11136 = c[1]; 
return i_11136;
}
// pic4 22816
Value f554(Value q2_12010, double W9_11889, double H6_11890) { 
Value c2_12011 = ({ const Value t6630 = global(NM(5), SITE(4164)); ({ const Value t6631[] = {TX(19)}; invoke(t6630, NM(41), SITE(4165), t6631, uint32_t(1)); }); });
(void)({ const double t6632 = W9_11889; set(c2_12011, NM(29), Value(t6632), SITE(4166)); t6632; });
(void)({ const double t6633 = H6_11890; set(c2_12011, NM(42), Value(t6633), SITE(4167)); t6633; });
(void)({ const Value t6636 = ({ const Value t6634 = c2_12011; ({ const Value t6635[] = {TX(20)}; invoke(t6634, NM(43), SITE(4168), t6635, uint32_t(1)); }); }); ({ const Value t6637[] = {q2_12010, Value(0.0), Value(0.0)}; invoke(t6636, NM(602), SITE(4169), t6637, uint32_t(3)); }); });
return c2_12011;
}
// closePath 26449
Value w641(const Call& c) { (void)c;   const Value o_12645 = c.fn->held_()[0];   
return ({ const Value t7776 = o_12645; invoke(t7776, NM(185), SITE(4922), nullptr, uint32_t(0)); });
}
// rim4 26921
Value f687(Value q2_12929, Value P15_12849, Value lv_12845, double W9_12857, Value edge7_12865, Value ctx_12832, Value lit8_12867, double fin2_12847, double u_12858, Value base11_12860, Value topL_12863, Value footL_12864, Value lum2_12853, Value fill_12852, Value d_12839) { 
(void)f683(q2_12929, lit8_12867, ctx_12832, W9_12857, lv_12845, fin2_12847, u_12858, base11_12860, P15_12849, topL_12863, footL_12864, lum2_12853, fill_12852, d_12839);
(void)f677(Value((truthy(({ const Value t8451 = P15_12849; !truthy(t8451) ? t8451 : Value(less(lv_12845, Value(2.0), 0)); })) ? (W9_12857 * 0.9) : W9_12857)), Value(0.95), u_12858, ctx_12832, base11_12860);
(void)({ const Value t8452 = edge7_12865; set(ctx_12832, NM(179), t8452, SITE(5450)); t8452; });
(void)({ const Value t8453 = ctx_12832; ({ const Value t8454[] = {q2_12929}; invoke(t8453, NM(184), SITE(5451), t8454, uint32_t(1)); }); });
return undefined;
}
// dot4 28835
Value f762(Value x_13499, Value y_13500, Value col_13501, double sx_13502, double sy_13503, Value c2_13443, double px3_13467) { 
(void)({ const Value t10370 = col_13501; set(c2_13443, NM(27), t10370, SITE(6918)); t10370; });
(void)({ const Value t10371 = c2_13443; ({ const Value t10372[] = {Value((num(x_13499) - ((sx_13502 * px3_13467) / 2.0))), Value((num(y_13500) - ((sy_13503 * px3_13467) / 2.0))), Value((sx_13502 * px3_13467)), Value((sy_13503 * px3_13467))}; invoke(t10371, NM(46), SITE(6919), t10372, uint32_t(4)); }); });
return undefined;
}
// function 34761
Value w824(const Call& c) { (void)c;   const Value q2_14112 = c.fn->held_()[0];  Value e_14113 = c[0]; 
return Value(equal(element(e_14113, 2.0), q2_14112));
}
// function 34796
Value w831(const Call& c) { (void)c;   const Value c2_14035 = c.fn->held_()[0];  Value q2_14129 = c[0]; Value i_14130 = c[1]; 
return ({ const Value t11823 = c2_14035; const Value t11824 = element(t11823, (truthy(i_14130) ? TX(116) : TX(117))); ({ const Value t11825[] = {element(q2_14129, 0.0), element(q2_14129, 1.0)}; call(t11824, t11823, t11825, uint32_t(2)); }); });
}
// carton 35230
Value w853(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value it_14213 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3]; const Value area5_14206 = c.fn->held_()[4]; const Value S37_14208 = c.fn->held_()[5]; const Value c2_14200 = c.fn->held_()[6]; const Value w_14201 = c.fn->held_()[7]; const Value line10_14204 = c.fn->held_()[8];   
(void)({ double t12224 = (num(x_14211) - 0.035); f847(Value(t12224), Value((num(y_14212) - 0.05)), 0.085, 0.13, it_14213, undefined, area5_14206); });
(void)({ double t12226 = (num(x_14211) - 0.035); double t12227 = (num(y_14212) - 0.01); f847(Value(t12226), Value(t12227), 0.085, 0.04, ({ const Value t12225[] = {TX(701)}; call(tint4_14203, undefined, t12225, uint32_t(1)); }), Value(false), area5_14206); });
(void)({ Value t12228 = add(x_14211, Value(0.02)); f850(t12228, add(y_14212, Value(0.08)), S37_14208, tint4_14203, c2_14200, w_14201, line10_14204); });
return undefined;
}
// stinger 35503
Value w923(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value line10_14204 = c.fn->held_()[3]; const Value c2_14200 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
(void)({ Value t12552 = listed({listed({Value((num(x_14211) - 0.05)), Value((num(y_14212) - 0.04))}), listed({add(x_14211, Value(0.06)), add(y_14212, Value(0.02))})}); f848(t12552, 0.045, ({ const Value t12551[] = {TX(84)}; call(tint4_14203, undefined, t12551, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ Value t12554 = listed({listed({add(x_14211, Value(0.06)), add(y_14212, Value(0.02))}), listed({add(x_14211, Value(0.16)), Value((num(y_14212) - 0.02))})}); f848(t12554, 0.022, ({ const Value t12553[] = {TX(779)}; call(tint4_14203, undefined, t12553, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// skis 35555
Value w938(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value it_14213 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3]; const Value line10_14204 = c.fn->held_()[4]; const Value c2_14200 = c.fn->held_()[5]; const Value w_14201 = c.fn->held_()[6];   
for (Walk t12621(listed({Value(0.0), Value(0.075)})); t12621.next();) { Value q2_14271 = t12621.now();
(void)({ Value t12623 = listed({listed({Value((num(x_14211) - 0.74)), add(add(y_14212, Value(0.02)), q2_14271)}), listed({add(x_14211, Value(0.8)), add(add(y_14212, Value(0.1)), q2_14271)}), listed({add(x_14211, Value(0.9)), add(add(y_14212, Value(0.16)), q2_14271)})}); f848(t12623, 0.035, (truthy(q2_14271) ? it_14213 : ({ const Value t12622[] = {TX(793)}; call(tint4_14203, undefined, t12622, uint32_t(1)); })), line10_14204, c2_14200, w_14201); });
}
(void)({ Value t12625 = listed({listed({Value((num(x_14211) - 0.5)), Value((num(y_14212) - 0.02))}), listed({add(x_14211, Value(0.66)), add(y_14212, Value(0.02))})}); f848(t12625, 0.016, ({ const Value t12624[] = {TX(794)}; call(tint4_14203, undefined, t12624, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// balls 35579
Value w943(const Call& c) { (void)c;   const Value time_14210 = c.fn->held_()[0]; const Value disc_14207 = c.fn->held_()[1]; const Value S37_14208 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3];   
{ double i_14273 = 0.0;
for (; (i_14273 < 3.0); (i_14273 = (i_14273 + 1.0))) {
{
double u_14274 = Jmod(({ double t12649 = (num(time_14210) * 1.25); (t12649 + (i_14273 / 3.0)); }), 1.0);
(void)({ const Value t12650[] = {add(add(element(S37_14208, 0.0), Value(0.14)), Value((0.2 * u_14274))), Value(((num(element(S37_14208, 1.0)) - 0.1) + (((4.0 * u_14274) * (1.0 - u_14274)) * 0.75))), Value(0.045), ({ const Value t12651[] = {({ Value t12652 = listed({TX(748), TX(749), TX(799)}); element(t12652, i_14273); })}; call(tint4_14203, undefined, t12651, uint32_t(1)); }), Value(false)}; call(disc_14207, undefined, t12650, uint32_t(5)); });
}
} }
return undefined;
}
// function 36248
Value w965(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_14292 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_14337 = num(c.fn->held_()[1]); const Value other2_14317 = c.fn->held_()[2]; const Value R5_14347 = c.fn->held_()[3]; const bool young2_14303 = truthy(c.fn->held_()[4]); const Value crest3_14361 = c.fn->held_()[5]; const Value C7_14354 = c.fn->held_()[6]; const bool fine2_14307 = truthy(c.fn->held_()[7]); const double drop4_14339 = num(c.fn->held_()[8]); const bool near14_14308 = truthy(c.fn->held_()[9]); const Value N9_14359 = c.fn->held_()[10]; const Value ha_14360 = c.fn->held_()[11]; const double hs_14357 = num(c.fn->held_()[12]);   
(void)({ const Value t13502 = c2_14292->v; ({ const Value t13503[] = {Value(0.0), Value((-bob_14337))}; invoke(t13502, NM(201), SITE(8872), t13503, uint32_t(2)); }); });
(void)({ const Value t13504 = other2_14317; set(c2_14292->v, NM(27), t13504, SITE(8873)); t13504; });
Value chin_14542 = f961(0.27, (-0.09), N9_14359, ha_14360, hs_14357); Value thr_14543 = f961(0.06, (-0.15), N9_14359, ha_14360, hs_14357); Value top3_14544 = f961((-0.08), 0.14, N9_14359, ha_14360, hs_14357); Value S38_14545 = ({ const Value t13505 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t13506[] = {Value(function(w966, "", 1, {R5_14347}, 2))}; invoke(t13505, NM(16), SITE(8874), t13506, uint32_t(1)); }); }); Value low9_14546 = ({ const Value t13507[] = {Value(0.05), Value((num(element(chin_14542, 1.0)) - 0.17))}; call(G.max3_1324, undefined, t13507, uint32_t(2)); }); double len3_14547 = (young2_14303 ? 0.05 : 0.085);
(void)({ const Value t13508 = c2_14292->v; invoke(t13508, NM(180), SITE(8875), nullptr, uint32_t(0)); });
(void)({ const Value t13509 = c2_14292->v; ({ const Value t13510[] = {Value(({ double t13511 = (num(element(crest3_14361, 2.0)) * 0.5); (t13511 + (num(element(top3_14544, 0.0)) * 0.5)); })), Value((({ double t13512 = (num(element(crest3_14361, 3.0)) * 0.5); (t13512 + (num(element(top3_14544, 1.0)) * 0.5)); }) - 0.02))}; invoke(t13509, NM(187), SITE(8876), t13510, uint32_t(2)); }); });
(void)({ const Value t13513 = c2_14292->v; ({ const Value t13514[] = {element(top3_14544, 0.0), element(top3_14544, 1.0)}; invoke(t13513, NM(186), SITE(8877), t13514, uint32_t(2)); }); });
(void)({ const Value t13515 = c2_14292->v; ({ const Value t13516[] = {element(chin_14542, 0.0), element(chin_14542, 1.0)}; invoke(t13515, NM(186), SITE(8878), t13516, uint32_t(2)); }); });
(void)f962(listed({listed({element(chin_14542, 0.0), element(chin_14542, 1.0)}), listed({Value((num(element(chin_14542, 0.0)) - 0.035)), ({ const Value t13517[] = {element(chin_14542, 1.0), low9_14546, Value(0.6)}; call(G.mix3_261, undefined, t13517, uint32_t(3)); })}), listed({Value((num(element(chin_14542, 0.0)) - 0.085)), low9_14546}), listed({Value((num(({ const Value t13518[] = {element(chin_14542, 0.0), element(thr_14543, 0.0), Value(0.7)}; call(G.mix3_261, undefined, t13518, uint32_t(3)); })) - 0.04)), add(low9_14546, Value(0.03))})}), len3_14547, 0.05, c2_14292);
Value p_14548 = listed({Value((num(({ const Value t13519[] = {element(chin_14542, 0.0), element(thr_14543, 0.0), Value(0.7)}; call(G.mix3_261, undefined, t13519, uint32_t(3)); })) - 0.04)), add(low9_14546, Value(0.03))});
(void)f962(listed({p_14548, listed({Value((num(element(C7_14354, 0.0)) - 0.05)), ({ const Value t13520[] = {Value(0.14), Value((num(element(C7_14354, 1.0)) - 0.07))}; call(G.max3_1324, undefined, t13520, uint32_t(2)); })}), element(S38_14545, 4.0)}), len3_14547, 0.065, c2_14292);
(void)f962(listed({element(S38_14545, 4.0), element(S38_14545, 3.0), element(S38_14545, 2.0), element(S38_14545, 1.0), element(S38_14545, 0.0)}), 0.055, 0.075, c2_14292);
(void)({ const Value t13521 = c2_14292->v; invoke(t13521, NM(185), SITE(8879), nullptr, uint32_t(0)); });
(void)({ const Value t13522 = c2_14292->v; invoke(t13522, NM(182), SITE(8880), nullptr, uint32_t(0)); });
if (!fine2_14307) {
return ({ ({ const Value t13523 = c2_14292->v; ({ const Value t13524[] = {Value(0.0), Value(bob_14337)}; invoke(t13523, NM(201), SITE(8881), t13524, uint32_t(2)); }); }); undefined; });
}
Value g2_14549 = ({ const Value t13525 = c2_14292->v; ({ const Value t13526[] = {Value(0.0), Value((1.1 - drop4_14339)), Value(0.0), Value(0.2)}; invoke(t13525, NM(295), SITE(8882), t13526, uint32_t(4)); }); });
(void)({ const Value t13527 = g2_14549; ({ const Value t13528[] = {Value(0.0), TX(846)}; invoke(t13527, NM(45), SITE(8883), t13528, uint32_t(2)); }); });
(void)({ const Value t13529 = g2_14549; ({ const Value t13530[] = {Value(0.5), TX(847)}; invoke(t13529, NM(45), SITE(8884), t13530, uint32_t(2)); }); });
(void)({ const Value t13531 = g2_14549; ({ const Value t13532[] = {Value(1.0), TX(848)}; invoke(t13531, NM(45), SITE(8885), t13532, uint32_t(2)); }); });
(void)({ const Value t13533 = g2_14549; set(c2_14292->v, NM(27), t13533, SITE(8886)); t13533; });
(void)({ const Value t13534 = c2_14292->v; invoke(t13534, NM(182), SITE(8887), nullptr, uint32_t(0)); });
if (near14_14308) {
{
(void)({ const Value t13535 = c2_14292->v; invoke(t13535, NM(180), SITE(8888), nullptr, uint32_t(0)); });
{ double i_14551 = 0.0;
for (; (i_14551 < 22.0); (i_14551 = (i_14551 + 1.0))) {
{
Value u_14552 = ({ const Value t13537[] = {Value(i_14551), Value(91.0)}; call(G.hash_264, undefined, t13537, uint32_t(2)); }); Value v_14553 = ({ const Value t13538[] = {Value(i_14551), Value(92.0)}; call(G.hash_264, undefined, t13538, uint32_t(2)); }); Value X_14554 = ({ const Value t13539[] = {add(element(element(S38_14545, 2.0), 0.0), Value(0.06)), add(element(thr_14543, 0.0), Value(0.02)), u_14552}; call(G.mix3_261, undefined, t13539, uint32_t(3)); }); Value Y_14555 = ({ const Value t13540[] = {Value(({ double t13541 = (num(element(element(S38_14545, 1.0), 1.0)) - 0.02); (t13541 - (0.16 * num(u_14552))); })), ({ const Value t13542[] = {Value(0.2), Value((num(element(C7_14354, 1.0)) - 0.02))}; call(G.max3_1324, undefined, t13542, uint32_t(2)); }), v_14553}; call(G.mix3_261, undefined, t13540, uint32_t(3)); });
(void)({ const Value t13543 = c2_14292->v; ({ const Value t13544[] = {X_14554, Y_14555}; invoke(t13543, NM(187), SITE(8889), t13544, uint32_t(2)); }); });
(void)({ const Value t13545 = c2_14292->v; ({ const Value t13546[] = {Value((num(X_14554) - 0.014)), Value((num(Y_14555) - 0.03)), add(X_14554, Value(0.004)), Value((num(Y_14555) - 0.062))}; invoke(t13545, NM(243), SITE(8890), t13546, uint32_t(4)); }); });
}
} }
(void)({ const Value t13547 = TX(849); set(c2_14292->v, NM(179), t13547, SITE(8891)); t13547; });
(void)({ const double t13548 = 0.012; set(c2_14292->v, NM(183), Value(t13548), SITE(8892)); t13548; });
(void)({ const Value t13549 = c2_14292->v; invoke(t13549, NM(184), SITE(8893), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13550 = c2_14292->v; ({ const Value t13551[] = {Value(0.0), Value(bob_14337)}; invoke(t13550, NM(201), SITE(8894), t13551, uint32_t(2)); }); });
return undefined;
}
// function 36341
Value w971(const Call& c) { (void)c;   const Value face7_14366 = c.fn->held_()[0]; Box* c2_14292 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_14298 = c.fn->held_()[2];   
if (!truthy(face7_14366)) {
(void)({ const Value t13589 = c2_14292->v; ({ const Value t13590[] = {get(q2_14298, NM(221), SITE(8926))}; invoke(t13589, NM(184), SITE(8927), t13590, uint32_t(1)); }); });
}
return undefined;
}
// kit 37513
Value f997(Value c2_14831_p, Value x_14832, Value y_14833, Value m0_14834, Value o_14835) { Globals& G = *now_; Box* c2_14831 = box(c2_14831_p); 
double m3_14836 = (num(m0_14834) * num(({ const Value t14963 = get(o_14835, NM(164), SITE(9782)); truthy(t14963) ? t14963 : Value(1.0); }))); Value id_14837 = ({ const Value t14964[] = {o_14835}; call(G.seedOf_1361, undefined, t14964, uint32_t(1)); }); Value T6_14838 = ({ const Value t14966 = get(o_14835, NM(154), SITE(9783)); !t14966.none() ? t14966 : Value((num(({ const Value t14965 = get(o_14835, NM(943), SITE(9784)); truthy(t14965) ? t14965 : Value(0.0); })) / 1.4)); }); Value base11_14839 = get(o_14835, NM(182), SITE(9785)); Value paint4_14840 = ({ const Value t14968 = ({ const Value t14967 = get(o_14835, NM(297), SITE(9786)); truthy(t14967) ? t14967 : get(o_14835, NM(318), SITE(9787)); }); truthy(t14968) ? t14968 : Value(function(w998, "", 1, {base11_14839}, 2)); }); Value al_14841 = get(c2_14831->v, NM(30), SITE(9788)); double lw_14842 = (num(({ const Value t14969 = get(o_14835, NM(4), SITE(9789)); truthy(t14969) ? t14969 : Value(0.8); })) / m3_14836); bool near14_14843 = (m3_14836 > 38.0); bool fine2_14844 = (m3_14836 > 13.0); double edge7_14845 = (0.72 * num(({ const Value t14970[] = {Value(1.0), Value(((m3_14836 - 11.0) / 9.0))}; call(G.min4_1376, undefined, t14970, uint32_t(2)); }))); bool close3_14846 = (m3_14836 > 75.0); Value calm2_14847 = ({ const Value t14973 = ({ const Value t14971 = get(o_14835, NM(949), SITE(9790)); truthy(t14971) ? t14971 : Value(!fine2_14844); }); truthy(t14973) ? t14973 : Value(({ Value t14972 = get(o_14835, NM(142), SITE(9791)); !equal(t14972, ({ 0.0; undefined; })); })); });
(void)({ const Value t14974 = c2_14831->v; invoke(t14974, NM(35), SITE(9792), nullptr, uint32_t(0)); });
(void)({ const Value t14975 = c2_14831->v; ({ const Value t14976[] = {x_14832, y_14833}; invoke(t14975, NM(201), SITE(9793), t14976, uint32_t(2)); }); });
if (truthy(get(o_14835, NM(190), SITE(9794)))) {
(void)({ const Value t14977 = c2_14831->v; ({ const Value t14978[] = {Value((-num(get(o_14835, NM(190), SITE(9795)))))}; invoke(t14977, NM(629), SITE(9796), t14978, uint32_t(1)); }); });
}
(void)({ const Value t14979 = c2_14831->v; ({ const Value t14980[] = {Value((num(({ const Value t14981 = get(o_14835, NM(145), SITE(9797)); truthy(t14981) ? t14981 : Value(1.0); })) * m3_14836)), Value((-m3_14836))}; invoke(t14979, NM(176), SITE(9798), t14980, uint32_t(2)); }); });
(void)({ Value t14984 = c2_14831->v; ({ const Value t14983 = ({ const Value t14982 = TX(91); set(c2_14831->v, NM(178), t14982, SITE(9799)); t14982; }); set(t14984, NM(177), t14983, SITE(9800)); t14983; }); });
return made(SHAPE(151), {Value(function(w999, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_14831), 0)}, 0)), Value(edge7_14845), Value(m3_14836), id_14837, T6_14838, base11_14839, paint4_14840, al_14841, Value(lw_14842), Value(near14_14843), Value(fine2_14844), Value(close3_14846), calm2_14847, ({ const Value t14985[] = {base11_14839, TX(814), Value(0.34)}; call(G.blend3_1335, undefined, t14985, uint32_t(3)); }), ({ const Value t14986[] = {base11_14839, TX(803), Value(0.7)}; call(G.blend3_1335, undefined, t14986, uint32_t(3)); }), ({ const Value t14987[] = {base11_14839, TX(804), Value(0.5)}; call(G.blend3_1335, undefined, t14987, uint32_t(3)); }), ({ const Value t14988 = get(o_14835, NM(49), SITE(9801)); truthy(t14988) ? t14988 : TX(920); }), Value(less(({ const Value t14989 = get(o_14835, NM(164), SITE(9802)); truthy(t14989) ? t14989 : Value(1.0); }), Value(0.75), 0)), Value((near14_14843 && (Jmod(({ double t14990 = (num(T6_14838) * 0.29); (t14990 + (num(id_14837) * 0.173)); }), 1.0) < 0.034))), ({ const Value t14991[] = {({ const Value t14992 = get(o_14835, NM(950), SITE(9803)); truthy(t14992) ? t14992 : Value(0.0); })}; call(G.clamp4_260, undefined, t14991, uint32_t(1)); }), Value(function(w1000, "ring", 0, {Value(fine2_14844), al_14841, Value(edge7_14845), Value(reinterpret_cast<uint64_t>(c2_14831), 0), o_14835, Value(lw_14842)}, 0)), Value(function(w1001, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_14831), 0)}, 0)), Value(function(w1002, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_14831), 0), Value(m3_14836)}, 0)), Value(function(w1003, "veil", 1, {Value(fine2_14844), Value(reinterpret_cast<uint64_t>(c2_14831), 0)}, 0)), Value(function(w1004, "eye", 4, {Value(m3_14836), Value(reinterpret_cast<uint64_t>(c2_14831), 0), Value(close3_14846)}, 0))});
}
// function 40367
Value w1111(const Call& c) { (void)c;   const Value near14_15683 = c.fn->held_()[0]; const Value i_15667 = c.fn->held_()[1];  Value X_15704 = c[0]; 
return add(f1107(X_15704, i_15667), Value(0.25));
}
// r 40498
Value w1136(const Call& c) { Globals& G = *now_; (void)c;   const Value i_15820 = c.fn->held_()[0];  Value n3_15841 = c[0]; 
return ({ const Value t17637[] = {({ const Value t17638 = get(i_15820, NM(137), SITE(11478)); truthy(t17638) ? t17638 : Value(1.0); }), n3_15841}; call(G.hash_264, undefined, t17637, uint32_t(2)); });
}
// restFront 41213
Value f1160(Value K2_15970, Value i_15971) { Globals& G = *now_; 
const Value t17979 = K2_15970; needObject(t17979); Value c2_15972 = get(t17979, NM(160), SITE(11726)); Value world_15973 = get(t17979, NM(150), SITE(11727)); Value css12_15974 = get(t17979, NM(263), SITE(11728)); Value mixc17_15975 = get(t17979, NM(264), SITE(11729)); Value L5_15976 = get(t17979, NM(192), SITE(11730)); Value dz_15977 = get(t17979, NM(314), SITE(11731)); Value line10_15978 = get(t17979, NM(49), SITE(11732)); Value ink2_15979 = ({ const Value t17980[] = {({ const Value t17981[] = {line10_15978, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_15975, undefined, t17981, uint32_t(3)); }), Value(0.9)}; call(css12_15974, undefined, t17980, uint32_t(2)); }); Value box11_15980 = f1117(K2_15970, i_15971, ink2_15979, undefined); Value out10_15981 = Value(array()); Value look7_15982 = ({ Obj* t17982 = object(3); copyInto(t17982, ({ const Value t17983[] = {world_15973, i_15971}; call(G.lookOf3_1572, undefined, t17983, uint32_t(2)); })); t17982->put(NM(273), get(K2_15970, NM(358), SITE(11733))); t17982->put(NM(1064), ({ const Value t17984[] = {get(L5_15976, NM(79), SITE(11734)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t17985 = (0.2 + (0.16 * num(get(L5_15976, NM(351), SITE(11735))))); (t17985 + (0.64 * num(get(L5_15976, NM(293), SITE(11736))))); }))}; call(mixc17_15975, undefined, t17984, uint32_t(3)); })); Value{t17982}; }); Value P15_15983 = ({ const Value t17986[] = {K2_15970}; call(G.paintOf2_1574, undefined, t17986, uint32_t(1)); }); Value r_15984 = Value(function(w1161, "r", 1, {i_15971}, 2)); Value n3_15985 = get(L5_15976, NM(224), SITE(11737));
Value warm16_15988 = Value(function(w1168, "warm16", 0, {css12_15974, n3_15985}, 2));
(void)({ Value t17987 = get(G.WC_1563, NM(139), SITE(11738)); double t17988 = (num(get(G.WC_1563, NM(126), SITE(11739))) - 1.0); Value t17989 = add(get(G.WC_1563, NM(127), SITE(11740)), Value(1.0)); f1164(TX(1010), t17987, t17988, t17989, 8.0, Value(function(w1169, "", 2, {look7_15982, P15_15983, warm16_15988, i_15971}, 2)), 3.2, box11_15980, out10_15981, c2_15972, K2_15970, i_15971, ink2_15979); });
(void)({ const Value t17990 = G.TABLES_1560; ({ const Value t17991[] = {Value(function(w1170, "", 2, {look7_15982, P15_15983, r_15984, box11_15980, out10_15981, c2_15972, K2_15970, i_15971, ink2_15979}, 2))}; invoke(t17990, NM(21), SITE(11741), t17991, uint32_t(1)); }); });
(void)({ const Value t17992 = G.LAMPS3_1564; ({ const Value t17993[] = {Value(function(w1174, "", 2, {P15_15983, css12_15974, mixc17_15975, n3_15985, c2_15972, look7_15982, K2_15970, box11_15980, out10_15981}, 2))}; invoke(t17992, NM(21), SITE(11742), t17993, uint32_t(1)); }); });
(void)({ double t17994 = (G.BIN_1565 - 0.4); double t17995 = (G.BIN_1565 + 1.2); f1162(24.5, t17994, Value(t17995), Value(function(w1176, "", 1, {P15_15983}, 2)), box11_15980, out10_15981, c2_15972); });
(void)({ double t17996 = (G.BOARD2_1566 - 1.4); double t17997 = (G.BOARD2_1566 + 1.4); f1164(TX(1011), Value(25.4), t17996, Value(t17997), 4.0, Value(function(w1177, "", 2, {look7_15982, P15_15983, r_15984}, 2)), MISSING, box11_15980, out10_15981, c2_15972, K2_15970, i_15971, ink2_15979); });
(void)({ double t17998 = (G.SCOPE_1567 - 0.6); double t17999 = (G.SCOPE_1567 + 0.6); f1162(27.4, t17998, Value(t17999), Value(function(w1178, "", 1, {P15_15983}, 2)), box11_15980, out10_15981, c2_15972); });
if (truthy(get(look7_15982, NM(1065), SITE(11743)))) {
(void)f1162(26.6, (-24.5), Value((-17.0)), Value(function(w1179, "", 1, {K2_15970, P15_15983, r_15984}, 2)), box11_15980, out10_15981, c2_15972);
}
if (truthy(get(look7_15982, NM(771), SITE(11744)))) {
(void)f1162(26.6, (-25.0), Value((-16.8)), Value(function(w1180, "", 1, {look7_15982, K2_15970, P15_15983, r_15984}, 2)), box11_15980, out10_15981, c2_15972);
}
if (truthy(get(look7_15982, NM(1066), SITE(11745)))) {
(void)f1162(27.6, (-16.0), Value(6.0), Value(function(w1181, "", 1, {P15_15983}, 2)), box11_15980, out10_15981, c2_15972);
}
Value kinds4_15989 = (truthy(get(look7_15982, NM(250), SITE(11753))) ? ({ const Value t18000 = get(look7_15982, NM(250), SITE(11746)); ({ const Value t18001[] = {Value(function(w1182, "", 1, {K2_15970}, 2))}; invoke(t18000, NM(53), SITE(11747), t18001, uint32_t(1)); }); }) : (truthy(({ Value t18007; t18007 = ({ const Value t18009 = ({ Value t18008 = get(K2_15970, NM(400), SITE(11750)); element(t18008, get(K2_15970, NM(401), SITE(11751))); }); if (t18009.none()) goto L18006; get(t18009, NM(1067), SITE(11752)); }); L18006: t18007; })) ? ({ const Value t18004 = ({ const Value t18002 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t18003[] = {Value(function(w1183, "", 2, {K2_15970, r_15984, i_15971}, 2))}; invoke(t18002, NM(16), SITE(11748), t18003, uint32_t(1)); }); }); ({ const Value t18005[] = {Value(function(w1184, "", 1, {K2_15970}, 2))}; invoke(t18004, NM(53), SITE(11749), t18005, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_15989, SITE(11754)))) {
(void)({ const Value t18010 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t18011[] = {Value(function(w1185, "", 2, {r_15984, look7_15982, kinds4_15989, K2_15970, i_15971, box11_15980, out10_15981, c2_15972, ink2_15979}, 2))}; invoke(t18010, NM(21), SITE(11755), t18011, uint32_t(1)); }); });
}
return out10_15981;
}
// function 41772
static Sleeper g1216(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16211 = c.fn->held_()[0]; const Value i_16225 = c.fn->held_()[1]; const Value a2_16224 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18801 = S37_16211; ({ const Value t18802[] = {Value((num(i_16225) * 0.3))}; invoke(t18801, NM(1030), SITE(12128), t18802, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18803 = a2_16224; ({ const Value t18804[] = {Value(1.0), made(SHAPE(258), {Value((1.0 - (0.05 * num(i_16225))))})}; invoke(t18803, NM(590), SITE(12129), t18804, uint32_t(2)); }); })});
co_return undefined;
}
Value w1216(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1216(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42317
static Sleeper g1308(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16417 = c[0]; 
Value kind3_16418 = (equal(get(get(S37_16417, NM(586), SITE(12920)), NM(79), SITE(12921)), TX(34)) ? TX(1377) : (equal(get(get(S37_16417, NM(586), SITE(12918)), NM(79), SITE(12919)), TX(35)) ? TX(1378) : TX(1379))); Value t_16419 = ({ const Value t19969 = S37_16417; ({ const Value t19970[] = {kind3_16418, null, made(SHAPE(275), {Value((num(get(S37_16417, NM(7), SITE(12922))) - 1.2)), get(S37_16417, NM(139), SITE(12923))})}; invoke(t19969, NM(1092), SITE(12924), t19970, uint32_t(3)); }); });
(void)({ const double t19971 = 1.0; set(t_16419, NM(145), Value(t19971), SITE(12925)); t19971; });
(void)({ const bool t19972 = true; set(t_16419, NM(508), Value(t19972), SITE(12926)); t19972; });
Value go4_16420 = ({ const Value t19973 = S37_16417; ({ const Value t19974[] = {({ const Value t19975 = t_16419; ({ const Value t19976[] = {add(get(S37_16417, NM(7), SITE(12927)), Value(0.6)), get(S37_16417, NM(139), SITE(12928)), made(SHAPE(258), {Value(0.1)})}; invoke(t19975, NM(1089), SITE(12929), t19976, uint32_t(3)); }); })}; invoke(t19973, NM(343), SITE(12930), t19974, uint32_t(1)); }); });
Value a2_16421 = ({ const Value t19977 = S37_16417; ({ const Value t19978[] = {TX(1035), TX(9)}; invoke(t19977, NM(1091), SITE(12931), t19978, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19979 = a2_16421; ({ const Value t19980[] = {add(get(S37_16417, NM(7), SITE(12932)), Value(1.9)), get(S37_16417, NM(139), SITE(12933))}; invoke(t19979, NM(1089), SITE(12934), t19980, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19981 = a2_16421; ({ const Value t19982[] = {TX(828), Value(2.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t19981, NM(1093), SITE(12935), t19982, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19983 = a2_16421; ({ const Value t19984[] = {add(get(t_16419, NM(7), SITE(12936)), Value(0.6)), get(S37_16417, NM(139), SITE(12937))}; invoke(t19983, NM(1089), SITE(12938), t19984, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19985 = a2_16421; ({ const Value t19986[] = {TX(1139), Value(3.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t19985, NM(1093), SITE(12939), t19986, uint32_t(3)); }); })});
(void)({ const bool t19987 = true; set(go4_16420, NM(1033), Value(t19987), SITE(12940)); t19987; });
(void)({ const Value t19988 = get(go4_16420, NM(1110), SITE(12941)); invoke(t19988, NM(1111), SITE(12942), nullptr, uint32_t(0)); });
(void)({ const Value t19989 = t_16419; invoke(t19989, NM(562), SITE(12943), nullptr, uint32_t(0)); });
(void)({ const double t19990 = 0.75; set(t_16419, NM(614), Value(t19990), SITE(12944)); t19990; });
(void)({ const double t19991 = (num(get(a2_16421, NM(7), SITE(12945))) - 0.3); set(t_16419, NM(7), Value(t19991), SITE(12946)); t19991; });
(void)({ const Value t19993 = ({ const Value t19992 = TX(1279); set(a2_16421, NM(496), t19992, SITE(12947)); t19992; }); set(a2_16421, NM(144), t19993, SITE(12948)); t19993; });
Value carry_16422 = ({ const Value t19994 = S37_16417; ({ const Value t19995[] = {({ const Value t19996 = Value(function(w1309, "", 0, {t_16419, a2_16421}, 0)); call(t19996, undefined, nullptr, uint32_t(0)); })}; invoke(t19994, NM(343), SITE(12949), t19995, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19997 = a2_16421; ({ const Value t19998[] = {add(get(S37_16417, NM(7), SITE(12950)), Value(3.2)), get(S37_16417, NM(139), SITE(12951)), made(SHAPE(280), {Value(0.8), Value(true)})}; invoke(t19997, NM(1089), SITE(12952), t19998, uint32_t(3)); }); })});
(void)({ const double t19999 = 0.0; set(a2_16421, NM(496), Value(t19999), SITE(12953)); t19999; });
(void)({ const double t20000 = 0.0; set(t_16419, NM(614), Value(t20000), SITE(12954)); t20000; });
(void)({ carry_16422; undefined; });
(void)(co_await Each{({ const Value t20001 = a2_16421; ({ const Value t20002[] = {TX(1139), Value(1.5)}; invoke(t20001, NM(1093), SITE(12955), t20002, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20003 = a2_16421; ({ const Value t20004[] = {TX(1317), Value(2.0)}; invoke(t20003, NM(1093), SITE(12956), t20004, uint32_t(2)); }); })});
(void)({ const Value t20005 = S37_16417; ({ const Value t20006[] = {({ const Value t20007 = a2_16421; ({ const Value t20008[] = {Value((-1.0))}; invoke(t20007, NM(590), SITE(12957), t20008, uint32_t(1)); }); })}; invoke(t20005, NM(343), SITE(12958), t20006, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20009 = t_16419; ({ const Value t20010[] = {add(element(get(S37_16417, NM(348), SITE(12959)), 1.0), Value(1.0)), get(S37_16417, NM(139), SITE(12960)), made(SHAPE(281), {Value(0.35), Value(function(w1310, "stop", 0, {S37_16417}, 2))})}; invoke(t20009, NM(1089), SITE(12961), t20010, uint32_t(3)); }); })});
(void)({ const bool t20011 = true; set(t_16419, NM(1097), Value(t20011), SITE(12962)); t20011; });
co_return undefined;
}
Value w1308(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1308(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42465
Value w1340(const Call& c) { (void)c;   const Value S37_16471 = c.fn->held_()[0];  Value c2_16479 = c[0]; 
return Value(({ const double t20302 = (truthy(({ const Value t20300 = S37_16471; ({ const Value t20301[] = {Value(0.7)}; invoke(t20300, NM(254), SITE(13164), t20301, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_16479, NM(950), Value(t20302), SITE(13165)); t20302; }));
}
// function 42717
static Sleeper g1381(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_16199 = c.fn->held_()[0]; Value S37_16565 = c[0]; 
Value a2_16566 = ({ const Value t20830 = S37_16565; ({ const Value t20831[] = {({ const Value t20832 = S37_16565; ({ const Value t20833[] = {TX(1030), ({ Obj* t20834 = object(2); copyInto(t20834, CREW_16199); t20834->put(NM(847), ({ 0.0; undefined; })); Value{t20834}; })}; invoke(t20832, NM(731), SITE(13536), t20833, uint32_t(2)); }); }), TX(13)}; invoke(t20830, NM(1091), SITE(13537), t20831, uint32_t(2)); }); }); Value b_16567 = ({ const Value t20835 = S37_16565; ({ const Value t20836[] = {({ const Value t20837 = S37_16565; ({ const Value t20838[] = {TX(1030), ({ Obj* t20839 = object(3); copyInto(t20839, CREW_16199); t20839->put(NM(847), ({ 0.0; undefined; })); t20839->put(NM(104), Value(0.0)); Value{t20839}; })}; invoke(t20837, NM(731), SITE(13538), t20838, uint32_t(2)); }); }), TX(13)}; invoke(t20835, NM(1091), SITE(13539), t20836, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20840 = S37_16565; ({ const Value t20841[] = {({ const Value t20842 = a2_16566; ({ const Value t20843[] = {add(get(S37_16565, NM(7), SITE(13540)), Value(0.6)), get(S37_16565, NM(139), SITE(13541)), made(SHAPE(269), {Value(true)})}; invoke(t20842, NM(1089), SITE(13542), t20843, uint32_t(3)); }); }), ({ const Value t20844 = b_16567; ({ const Value t20845[] = {Value((num(get(S37_16565, NM(7), SITE(13543))) - 0.6)), get(S37_16565, NM(139), SITE(13544)), made(SHAPE(269), {Value(true)})}; invoke(t20844, NM(1089), SITE(13545), t20845, uint32_t(3)); }); })}; invoke(t20840, NM(300), SITE(13546), t20841, uint32_t(2)); }); })});
(void)({ const double t20847 = ({ const double t20846 = 1.0; set(b_16567, NM(145), Value(t20846), SITE(13547)); t20846; }); set(a2_16566, NM(145), Value(t20847), SITE(13548)); t20847; });
(void)(co_await Each{({ const Value t20848 = S37_16565; ({ const Value t20849[] = {({ const Value t20850 = a2_16566; ({ const Value t20851[] = {TX(1317), Value(3.0)}; invoke(t20850, NM(1093), SITE(13549), t20851, uint32_t(2)); }); }), ({ const Value t20852 = b_16567; ({ const Value t20853[] = {TX(1268), Value(3.4)}; invoke(t20852, NM(1093), SITE(13550), t20853, uint32_t(2)); }); })}; invoke(t20848, NM(300), SITE(13551), t20849, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20854 = S37_16565; ({ const Value t20855[] = {({ const Value t20856 = a2_16566; ({ const Value t20857[] = {TX(1268), Value(3.4)}; invoke(t20856, NM(1093), SITE(13552), t20857, uint32_t(2)); }); }), ({ const Value t20858 = b_16567; ({ const Value t20859[] = {TX(1268), Value(3.4)}; invoke(t20858, NM(1093), SITE(13553), t20859, uint32_t(2)); }); })}; invoke(t20854, NM(300), SITE(13554), t20855, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20860 = a2_16566; ({ const Value t20861[] = {TX(69), Value(1.5)}; invoke(t20860, NM(1093), SITE(13555), t20861, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20862 = S37_16565; ({ const Value t20863[] = {({ const Value t20864 = a2_16566; ({ const Value t20865[] = {TX(254)}; invoke(t20864, NM(590), SITE(13556), t20865, uint32_t(1)); }); }), ({ const Value t20866 = b_16567; ({ const Value t20867[] = {TX(254)}; invoke(t20866, NM(590), SITE(13557), t20867, uint32_t(1)); }); })}; invoke(t20862, NM(300), SITE(13558), t20863, uint32_t(2)); }); })});
co_return undefined;
}
Value w1381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42774
Value w1396(const Call& c) { (void)c;     Value a2_16594 = c[0]; 
return ({ const Value t21035 = a2_16594; ({ const Value t21036[] = {Value(1.0)}; invoke(t21035, NM(590), SITE(13654), t21036, uint32_t(1)); }); });
}
// cuff 42878
static Sleeper g1406(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16620 = c[0]; Value c2_16621 = c[1]; Value r_16622 = c[2]; 
(void)(co_await Each{({ const Value t21178 = c2_16621; ({ const Value t21179[] = {Value(({ Value t21180 = get(r_16622, NM(7), SITE(13747)); (num(t21180) - (num(get(r_16622, NM(145), SITE(13748))) * 0.55)); })), get(r_16622, NM(139), SITE(13749)), made(SHAPE(269), {Value(true)})}; invoke(t21178, NM(1089), SITE(13750), t21179, uint32_t(3)); }); })});
(void)({ const double t21182 = (({ Value t21181 = get(r_16622, NM(7), SITE(13751)); less(t21181, get(c2_16621, NM(7), SITE(13752)), 1); }) ? 1.0 : (-1.0)); set(c2_16621, NM(145), Value(t21182), SITE(13753)); t21182; });
(void)({ const Value t21183 = get(c2_16621, NM(145), SITE(13754)); set(r_16622, NM(145), t21183, SITE(13755)); t21183; });
(void)({ const Value t21184 = S37_16620; ({ const Value t21185[] = {TX(1420), Value((-16.0)), r_16622}; invoke(t21184, NM(1075), SITE(13756), t21185, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21186 = S37_16620; ({ const Value t21187[] = {({ const Value t21188 = c2_16621; ({ const Value t21189[] = {TX(1421), Value(3.0)}; invoke(t21188, NM(1093), SITE(13757), t21189, uint32_t(2)); }); }), ({ const Value t21190 = r_16622; ({ const Value t21191[] = {TX(1422), Value(3.0)}; invoke(t21190, NM(1093), SITE(13758), t21191, uint32_t(2)); }); })}; invoke(t21186, NM(300), SITE(13759), t21187, uint32_t(2)); }); })});
(void)({ const Value t21193 = ({ const Value t21192 = TX(1422); set(r_16622, NM(144), t21192, SITE(13760)); t21192; }); set(r_16622, NM(496), t21193, SITE(13761)); t21193; });
(void)({ const double t21194 = 0.0; set(r_16622, NM(854), Value(t21194), SITE(13762)); t21194; });
co_return undefined;
}
Value w1406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42934
Value w1415(const Call& c) { (void)c;   const Value S37_16635 = c.fn->held_()[0];  Value a2_16640 = c[0]; Value i_16641 = c[1]; 
return ({ const Value t21380 = a2_16640; ({ const Value t21381[] = {Value(({ double t21382 = (num(get(S37_16635, NM(7), SITE(13856))) - 1.5); (t21382 - (num(i_16641) * 0.75)); })), get(S37_16635, NM(139), SITE(13857))}; invoke(t21380, NM(1089), SITE(13858), t21381, uint32_t(2)); }); });
}
// function 43392
static Sleeper g1478(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_16754 = c.fn->held_()[0]; Box* c2_16758 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_16756 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22433 = S37_16754; ({ const Value t22434[] = {Value(0.4)}; invoke(t22433, NM(1030), SITE(14588), t22434, uint32_t(1)); }); })});
(void)({ const bool t22435 = false; set(c2_16758->v, NM(1120), Value(t22435), SITE(14589)); t22435; });
if (truthy(get(c2_16758->v, NM(419), SITE(14590)))) {
(void)(co_await Each{({ const Value t22436 = c2_16758->v; ({ const Value t22437[] = {D10_16756, get(G.Z_1607, NM(142), SITE(14591)), made(SHAPE(269), {Value(true)})}; invoke(t22436, NM(1089), SITE(14592), t22437, uint32_t(3)); }); })});
}
(void)({ const Value t22438 = D10_16756; set(c2_16758->v, NM(7), t22438, SITE(14593)); t22438; });
(void)({ Value t22440 = c2_16758->v; ({ const Value t22439 = get(G.Z_1607, NM(142), SITE(14594)); set(t22440, NM(139), t22439, SITE(14595)); t22439; }); });
(void)({ const double t22441 = (-1.0); set(c2_16758->v, NM(145), Value(t22441), SITE(14596)); t22441; });
co_return undefined;
}
Value w1478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43908
Value w1523(const Call& c) { (void)c;   const Value S37_16876 = c.fn->held_()[0];   
return ({ const Value t23464 = get(get(S37_16876, NM(586), SITE(15321)), NM(972), SITE(15322)); truthy(t23464) ? t23464 : Value(less(get(get(S37_16876, NM(586), SITE(15323)), NM(1115), SITE(15324)), Value(0.4), 1)); });
}
// oil 45464
static Sleeper g1696(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17392 = c[0]; Value a2_17393 = c[1]; Value car3_17394 = c[2]; 
(void)({ const Value t26563 = S37_17392; ({ const Value t26564[] = {TX(1466), Value((-18.0)), a2_17393}; invoke(t26563, NM(1075), SITE(17319), t26564, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26565 = a2_17393; ({ const Value t26566[] = {TX(1467), ({ const Value t26567 = S37_17392; ({ const Value t26568[] = {Value(4.0), Value(9.0)}; invoke(t26567, NM(146), SITE(17320), t26568, uint32_t(2)); }); }), made(SHAPE(260), {Value((-1.0))})}; invoke(t26565, NM(1093), SITE(17321), t26566, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26569 = a2_17393; ({ const Value t26570[] = {TX(69), Value(2.0), made(SHAPE(169), {TX(1131)})}; invoke(t26569, NM(1093), SITE(17322), t26570, uint32_t(3)); }); })});
if (truthy(({ const Value t26571 = S37_17392; ({ const Value t26572[] = {Value(0.4)}; invoke(t26571, NM(254), SITE(17323), t26572, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26573 = a2_17393; ({ const Value t26574[] = {TX(1346), Value(2.0)}; invoke(t26573, NM(1093), SITE(17324), t26574, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1696(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1696(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// horn3 49749
Value f1817(Value c2_17851, Value q2_17857, double turn7_17876) { 
(void)({ const Value t28621 = c2_17851; invoke(t28621, NM(35), SITE(18827), nullptr, uint32_t(0)); });
if (truthy(({ const Value t28622 = get(q2_17857, NM(1169), SITE(18828)); !truthy(t28622) ? t28622 : Value((turn7_17876 < (-0.8))); }))) {
{
(void)({ const Value t28623 = c2_17851; ({ Arr* t28624 = array(1); spread(t28624, get(q2_17857, NM(1169), SITE(18829))); const Value t28624r = invoke(t28623, NM(201), SITE(18830), t28624->a, uint32_t(t28624->n)); keep(t28624); t28624r; }); });
(void)({ const Value t28625 = c2_17851; ({ const Value t28626[] = {Value((0.62 * ((-turn7_17876) - 0.8)))}; invoke(t28625, NM(629), SITE(18831), t28626, uint32_t(1)); }); });
(void)({ const Value t28627 = c2_17851; ({ const Value t28628[] = {Value((-num(element(get(q2_17857, NM(1169), SITE(18832)), 0.0)))), Value((-num(element(get(q2_17857, NM(1169), SITE(18833)), 1.0))))}; invoke(t28627, NM(201), SITE(18834), t28628, uint32_t(2)); }); });
}
}
(void)({ const Value t28629 = c2_17851; ({ const Value t28630[] = {get(q2_17857, NM(972), SITE(18835))}; invoke(t28629, NM(184), SITE(18836), t28630, uint32_t(1)); }); });
(void)({ const Value t28631 = c2_17851; invoke(t28631, NM(40), SITE(18837), nullptr, uint32_t(0)); });
return undefined;
}
// fetchLive 53889
static Sleeper g1897(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_19134 = c[0]; Value t30846 = c[1]; if (t30846.undef()) t30846 = get(global(NM(728), SITE(20259)), NM(1285), SITE(20260)); Value get_19135 = t30846; 
{ bool t30849 = false; Value t30848; try {
Value u_19136 = glue({TX(1717), get(place9_19134, NM(437), SITE(20261)), TX(1718), get(place9_19134, NM(1286), SITE(20262)), TX(1719)}); Value stop2_19137 = construct(global(NM(1287), SITE(20263)), nullptr, uint32_t(0)); Value k_19138 = ({ const Value t30850[] = {Value(function(w1898, "", 0, {stop2_19137}, 2)), Value(8000.0)}; call(global(NM(588), SITE(20264)), undefined, t30850, uint32_t(2)); }); Value r_19139 = (co_await Wait{({ const Value t30851[] = {u_19136, made(SHAPE(382), {get(stop2_19137, NM(1288), SITE(20265)), TX(1720), TX(1721)})}; call(get_19135, undefined, t30851, uint32_t(2)); })});
(void)({ const Value t30852[] = {k_19138}; call(global(NM(1291), SITE(20266)), undefined, t30852, uint32_t(1)); });
if (!truthy(get(r_19139, NM(1292), SITE(20267)))) {
co_return null;
}
Value d_19140 = (co_await Wait{({ const Value t30853 = r_19139; invoke(t30853, NM(1293), SITE(20268), nullptr, uint32_t(0)); })});
co_return f1900(d_19140);
}
 catch (Thrown& t30847) { t30849 = true; t30848 = t30847.v; } if (t30849) { 
co_return null;
} }
}
Value w1897(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1897(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stones 57562
Value f1983(Value p_19724, Value x_19725, Value y_19726, Value k_19727, double top3_19728, Value c2_19621) { Globals& G = *now_; 
double N9_19729 = (1.0 + double(i32((num(get(p_19724, NM(382), SITE(20871))) * 3.0)) | i32(0.0)));
{ double e_19730 = 0.0;
for (; (e_19730 < N9_19729); (e_19730 = (e_19730 + 1.0))) {
{
double r_19731 = ((0.14 + (0.34 * Jpow(num(({ const Value t32063[] = {get(p_19724, NM(141), SITE(20872)), Value((41.0 + e_19730))}; call(G.hash_264, undefined, t32063, uint32_t(2)); })), 2.0))) * num(k_19727)); Value X_19732 = add(x_19725, Value((((num(({ const Value t32064[] = {get(p_19724, NM(141), SITE(20873)), Value((44.0 + e_19730))}; call(G.hash_264, undefined, t32064, uint32_t(2)); })) - 0.5) * 2.4) * num(k_19727)))); Value Y_19733 = add(y_19726, Value((((num(({ const Value t32065[] = {get(p_19724, NM(141), SITE(20874)), Value((47.0 + e_19730))}; call(G.hash_264, undefined, t32065, uint32_t(2)); })) - 0.5) * 0.5) * num(k_19727))));
if ((r_19731 < 0.7)) {
continue;
}
if (truthy(top3_19728)) {
{
(void)({ const Value t32066 = c2_19621; ({ const Value t32067[] = {Value((num(X_19732) - (r_19731 * 0.8))), Value((num(Y_19733) - (r_19731 * 0.5)))}; invoke(t32066, NM(187), SITE(20875), t32067, uint32_t(2)); }); });
(void)({ const Value t32068 = c2_19621; ({ const Value t32069[] = {Value((num(X_19732) - (r_19731 * 0.25))), Value((num(Y_19733) - (r_19731 * 1.02)))}; invoke(t32068, NM(186), SITE(20876), t32069, uint32_t(2)); }); });
(void)({ const Value t32070 = c2_19621; ({ const Value t32071[] = {add(X_19732, Value((r_19731 * 0.55))), Value((num(Y_19733) - (r_19731 * 0.86)))}; invoke(t32070, NM(186), SITE(20877), t32071, uint32_t(2)); }); });
(void)({ const Value t32072 = c2_19621; ({ const Value t32073[] = {add(X_19732, Value((r_19731 * 0.75))), Value((num(Y_19733) - (r_19731 * 0.5)))}; invoke(t32072, NM(186), SITE(20878), t32073, uint32_t(2)); }); });
(void)({ const Value t32074 = c2_19621; invoke(t32074, NM(185), SITE(20879), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t32075 = c2_19621; ({ const Value t32076[] = {Value((num(X_19732) - r_19731)), Y_19733}; invoke(t32075, NM(187), SITE(20880), t32076, uint32_t(2)); }); });
(void)({ const Value t32077 = c2_19621; ({ const Value t32078[] = {Value((num(X_19732) - (r_19731 * 0.85))), Value((num(Y_19733) - (r_19731 * 0.6)))}; invoke(t32077, NM(186), SITE(20881), t32078, uint32_t(2)); }); });
(void)({ const Value t32079 = c2_19621; ({ const Value t32080[] = {Value((num(X_19732) - (r_19731 * 0.25))), Value((num(Y_19733) - (r_19731 * 1.05)))}; invoke(t32079, NM(186), SITE(20882), t32080, uint32_t(2)); }); });
(void)({ const Value t32081 = c2_19621; ({ const Value t32082[] = {add(X_19732, Value((r_19731 * 0.6))), Value((num(Y_19733) - (r_19731 * 0.9)))}; invoke(t32081, NM(186), SITE(20883), t32082, uint32_t(2)); }); });
(void)({ const Value t32083 = c2_19621; ({ const Value t32084[] = {add(X_19732, Value((r_19731 * 1.05))), Value((num(Y_19733) - (r_19731 * 0.3)))}; invoke(t32083, NM(186), SITE(20884), t32084, uint32_t(2)); }); });
(void)({ const Value t32085 = c2_19621; ({ const Value t32086[] = {add(X_19732, Value((r_19731 * 0.95))), add(Y_19733, Value((r_19731 * 0.05)))}; invoke(t32085, NM(186), SITE(20885), t32086, uint32_t(2)); }); });
(void)({ const Value t32087 = c2_19621; invoke(t32087, NM(185), SITE(20886), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// ends4 58163
double f2020(Value X_19963, double w_19964, Value t_19931) { 
return Jmin(1.0, Jmax(0.0, (({ double t32539 = (num(X_19963) - num(get(t_19931, NM(126), SITE(21256)))); Jmin(t32539, (num(get(t_19931, NM(127), SITE(21257))) - num(X_19963))); }) / w_19964)));
}
// each4 61678
Value f2163(double d_21069, double e_21070, Value fn_21071, Value a2_21052, Value b_21053) { 
{ Box* i_21072 = box(Value((std::floor((num(a2_21052) / d_21069)) - 1.0)));
for (bool t34438 = false;; t34438 = true) { if (t34438) { i_21072 = box(i_21072->v); (i_21072->v = Value((num(i_21072->v) + 1.0)));
 } if (!less(Value((num(i_21072->v) * d_21069)), b_21053, 0)) break;
(void)({ const Value t34439[] = {i_21072->v, Value((num(i_21072->v) * d_21069)), Value(function(w2164, "", 0, {Value(reinterpret_cast<uint64_t>(i_21072), 0), Value(e_21070)}, 2))}; call(fn_21071, undefined, t34439, uint32_t(3)); });
} }
return undefined;
}
// W9 65001
double f2375(double y_22935) { 
return (3.4 - ((2.7 * y_22935) / 30.0));
}
// dim22 65791
Value f2415(Value q2_23277, Box* L5_21718) { Globals& G = *now_; 
return ({ const Value t40015 = L5_21718->v; ({ const Value t40016[] = {({ const Value t40017[] = {q2_23277}; call(G.hex3_2022, undefined, t40017, uint32_t(1)); })}; invoke(t40015, NM(297), SITE(25420), t40016, uint32_t(1)); }); });
}
// mead 63044
Value f2540(Value q2_24111, Box* L5_21718) { Globals& G = *now_; 
return ({ const Value t42136[] = {q2_24111, get(L5_21718->v, NM(1458), SITE(26660))}; call(G.meadow_838, undefined, t42136, uint32_t(2)); });
}
// get 63074
Value w2557(const Call& c) { (void)c;   Box* moves_24133 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24133->v = Value(true));
return time_21676->v;
}
// function 66086
Value w2622(const Call& c) { (void)c;     Value a2_24482 = c[0]; Value b_24483 = c[1]; 
return add(a2_24482, b_24483);
}
// mirror4 72495
Value f2784(Value K2_25465, Value i0_25466, Value N9_25467, Value x02_25468, Value dx_25469, Value SP_25470, Value Y_25471, Value z_25472) { Globals& G = *now_; 
const Value t44572 = K2_25465; needObject(t44572); Value c2_25473 = get(t44572, NM(160), SITE(28287)); Value css12_25474 = get(t44572, NM(263), SITE(28288)); Value L5_25475 = get(t44572, NM(192), SITE(28289)); double wet__25476 = ({ Value t44576 = ({ const Value t44573[] = {({ const Value t44575 = ({ const Value t44574 = get(get(K2_25465, NM(151), SITE(28290)), NM(548), SITE(28291)); !t44574.none() ? t44574 : get(get(K2_25465, NM(151), SITE(28292)), NM(529), SITE(28293)); }); !t44575.none() ? t44575 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_263, undefined, t44573, uint32_t(3)); }); (num(t44576) * (1.0 - num(get(K2_25465, NM(358), SITE(28294))))); });
if ((wet__25476 < 0.02)) {
return undefined;
}
Value on13_25477 = ({ const Value t44577[] = {K2_25465, TX(2041)}; call(G.share3_2425, undefined, t44577, uint32_t(2)); });
(void)({ const Value t44578[] = {N9_25467, Value(function(w2785, "", 1, {on13_25477, i0_25466, dx_25469}, 2)), Value(function(w2786, "", 2, {c2_25473, x02_25468, SP_25470, Y_25471, K2_25465, css12_25474, L5_25475, z_25472, Value(wet__25476)}, 2))}; call(G.runs2_2441, undefined, t44578, uint32_t(3)); });
return undefined;
}
// function 72869
Value w2821(const Call& c) { Globals& G = *now_; (void)c;   const Value z_25745 = c.fn->held_()[0]; const double X_25743 = num(c.fn->held_()[1]); const Value w_25744 = c.fn->held_()[2];  Value q2_25746 = c[0]; 
return Value(((({ Value t45058 = get(q2_25746, NM(139), SITE(28593)); less(t45058, Value((num(z_25745) - 25.0)), 1); }) && ({ Value t45061 = add(Value(X_25743), w_25744); less(t45061, Value(({ Value t45060 = get(q2_25746, NM(78), SITE(28594)); (num(t45060) - num(({ Value t45059 = G.HALF3_2450; element(t45059, get(q2_25746, NM(116), SITE(28595))); }))); })), 1); })) && less(Value(X_25743), ({ Value t45063 = get(q2_25746, NM(78), SITE(28596)); add(t45063, ({ Value t45062 = G.HALF3_2450; element(t45062, get(q2_25746, NM(116), SITE(28597))); })); }), 0)));
}
// podium 72889
Value f2827(Value K2_25774, Value P15_25775, Value W9_25776, Value H6_25777, double s2_25778) { Globals& G = *now_; 
double k_25779 = Jmod(s2_25778, 5.0); Value wall6_25780 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_25779);
(void)({ const Value t45089 = P15_25775; ({ const Value t45090[] = {Value(0.0), Value((-8.0)), W9_25776, add(H6_25777, Value(8.0)), wall6_25780}; invoke(t45089, NM(113), SITE(28613), t45090, uint32_t(5)); }); });
if ((k_25779 == 0.0)) {
{
{ double a3_25783 = 2.0;
for (; ({ double t45092 = a3_25783; (t45092 < (num(W9_25776) - 1.0)); }); (void)(a3_25783 = (a3_25783 + 4.6))) {
{
(void)({ const Value t45093 = P15_25775; ({ const Value t45094[] = {Value(a3_25783), Value(0.0), Value(1.3), Value((num(H6_25777) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t45093, NM(113), SITE(28614), t45094, uint32_t(6)); }); });
(void)({ const Value t45095 = P15_25775; ({ const Value t45096[] = {Value((a3_25783 + 0.9)), Value(0.0), Value(0.4), Value((num(H6_25777) - 2.6)), Value(0.2)}; invoke(t45095, NM(281), SITE(28615), t45096, uint32_t(5)); }); });
}
} }
(void)({ const Value t45097 = P15_25775; ({ const Value t45098[] = {Value((-1.0)), Value((num(H6_25777) - 2.6)), add(W9_25776, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t45097, NM(113), SITE(28616), t45098, uint32_t(5)); }); });
(void)({ const Value t45099 = P15_25775; ({ const Value t45100[] = {listed({listed({Value((num(W9_25776) * 0.3)), H6_25777}), listed({Value((num(W9_25776) * 0.5)), add(H6_25777, Value(4.6))}), listed({Value((num(W9_25776) * 0.7)), H6_25777})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t45099, NM(275), SITE(28617), t45100, uint32_t(2)); }); });
(void)({ const Value t45101 = P15_25775; ({ const Value t45102[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H6_25777}), listed({W9_25776, H6_25777}), listed({W9_25776, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t45101, NM(282), SITE(28618), t45102, uint32_t(3)); }); });
}
} else {
if (((k_25779 == 1.0) || (k_25779 == 3.0))) {
(void)({ const Value t45103[] = {K2_25774, P15_25775, Value(function(w2828, "", 2, {W9_25776, H6_25777, Value(s2_25778)}, 2))}; call(G.alive_2077, undefined, t45103, uint32_t(3)); });
} else {
{
(void)({ const Value t45104 = P15_25775; ({ const Value t45105[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W9_25776) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H6_25777) * 0.5)), Value(s2_25778), made(SHAPE(497), {Value(1.0), Value(0.8)})}; invoke(t45104, NM(284), SITE(28619), t45105, uint32_t(10)); }); });
(void)({ const Value t45106 = P15_25775; ({ const Value t45107[] = {Value((-0.6)), Value((num(H6_25777) - 1.4)), add(W9_25776, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t45106, NM(113), SITE(28620), t45107, uint32_t(5)); }); });
(void)({ const Value t45108[] = {K2_25774, P15_25775, listed({listed({listed({Value(0.0), H6_25777}), listed({W9_25776, H6_25777})}), listed({listed({Value(0.0), Value((num(H6_25777) - 1.6))}), listed({W9_25776, Value((num(H6_25777) - 1.6))})})}), ({ Value t45109 = G.NEON2_2356; element(t45109, element(G.COLS2_2389, Jmod(s2_25778, 6.0))); })}; call(G.lightLine_2446, undefined, t45108, uint32_t(4)); });
}
}
}
double a2_25781 = (num(W9_25776) * 0.68); double w_25782 = (num(W9_25776) * 0.3);
(void)({ const Value t45110 = P15_25775; ({ const Value t45111[] = {Value(a2_25781), Value(4.6), Value(w_25782), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t45110, NM(113), SITE(28621), t45111, uint32_t(5)); }); });
for (Walk t45112(listed({Value(0.06), Value(0.94)})); t45112.next();) { Value u_25800 = t45112.now();
(void)({ const Value t45113 = P15_25775; ({ const Value t45114[] = {Value(((a2_25781 + (w_25782 * num(u_25800))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t45113, NM(113), SITE(28622), t45114, uint32_t(6)); }); });
}
if (less(get(get(K2_25774, NM(192), SITE(28623)), NM(224), SITE(28624)), Value(0.02), 1)) {
(void)({ const Value t45115[] = {K2_25774, P15_25775, Value(function(w2829, "", 2, {Value(a2_25781), Value(w_25782)}, 2))}; call(G.alive_2077, undefined, t45115, uint32_t(3)); });
}
return undefined;
}
// function 80721
Value w2996(const Call& c) { (void)c;   const double X_26971 = num(c.fn->held_()[0]); const Value o_26957 = c.fn->held_()[1]; const Value G21_26965 = c.fn->held_()[2];  Value q2_26984 = c[0]; 
return Value(((equal(get(q2_26984, NM(57), SITE(30261)), TX(204)) && less(get(q2_26984, NM(139), SITE(30262)), Value(70.0), 0)) && ({ double t47765 = std::fabs((X_26971 - num(get(q2_26984, NM(78), SITE(30263))))); less(Value(t47765), ({ Value t47764 = ({ const Value t47763 = get(o_26957, NM(330), SITE(30264)); !t47763.none() ? t47763 : Value(9.0); }); add(t47764, Value((num(G21_26965) / 2.0))); }), 0); })));
}
// function 81148
Value w3004(const Call& c) { (void)c;   const Value w_26995 = c.fn->held_()[0];  Value a2_27022 = c[0]; 
return listed({listed({Value((num(a2_27022) * num(w_26995))), Value(0.1)}), listed({Value((num(a2_27022) * num(w_26995))), Value(3.05)})});
}
// function 81986
Value w3054(const Call& c) { (void)c;   const Value tall2_27357 = c.fn->held_()[0];  Value q2_27379 = c[0]; 
return Value(({ Value t48685 = element(q2_27379, 2.0); less(t48685, Value((num(element(tall2_27357, 0.0)) * 0.5)), 1); }));
}
// function 82078
Value w3065(const Call& c) { (void)c;     Value q2_27472 = c[0]; 
return Value((truthy(get(q2_27472, NM(1371), SITE(30897))) ? 1.0 : 0.0));
}
// function 84431
Value w3134(const Call& c) { (void)c;   const double a2_28129 = num(c.fn->held_()[0]); const double w_28128 = num(c.fn->held_()[1]); const double top3_28127 = num(c.fn->held_()[2]);  Value __28132 = c[0]; Value e_28133 = c[1]; 
return listed({listed({Value((a2_28129 + ((w_28128 * num(add(e_28133, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_28129 + ((w_28128 * num(add(e_28133, Value(1.0)))) / 6.0))), Value(top3_28127)})});
}
// pick7 86033
double f3176(Value u_28522, Value i_28508) { 
return ({ double t51076 = (double(i32((num(u_28522) * 2.0)) | i32(0.0)) * 2.0); (t51076 + double(i32(num(i_28508)) & i32(1.0))); });
}
// grid2 86068
Value f3181(double a2_28548, double y_28549, double ww_28550, double h4_28551, double n3_28552, double fl_28553, Value dark5_28554, double k0_28555, Value i_28535, Value c2_28539, Value P15_28532, Value K2_28531, Value L5_28538) { Globals& G = *now_; 
Value g_28556 = Value(object());
{ double e_28557 = 0.0;
for (; (e_28557 < fl_28553); (e_28557 = (e_28557 + 1.0))) {
{ double k_28558 = 0.0;
for (; (k_28558 < n3_28552); (k_28558 = (k_28558 + 1.0))) {
(void)({ const Value t51225 = ({ const Value t51222 = g_28556; const Value t51223 = Value(std::floor((num(({ const Value t51224[] = {i_28535, Value(((e_28557 * 19.0) + k0_28555)), Value(k_28558)}; call(G.hash_264, undefined, t51224, uint32_t(3)); })) * 6.0))); Value t51221 = element(t51222, t51223); if (!truthy(t51221)) { t51221 = Value(array()); put(t51222, t51223, t51221); } t51221; }); ({ const Value t51226[] = {listed({Value((a2_28548 + (((k_28558 + 0.16) * ww_28550) / n3_28552))), Value((y_28549 + (((e_28557 + 0.22) * h4_28551) / fl_28553)))})}; invoke(t51225, NM(2), SITE(32148), t51226, uint32_t(1)); }); });
} }
} }
for (Keys t51227(g_28556); t51227.next();) { Value key7_28559 = t51227.now();
{
(void)({ const Value t51228 = c2_28539; invoke(t51228, NM(180), SITE(32149), nullptr, uint32_t(0)); });
for (Walk t51229(element(g_28556, key7_28559)); t51229.next();) { const Value t51230 = listOf(t51229.now()); Value x_28560 = element(t51230, 0.0); Value b_28561 = element(t51230, 1.0);
(void)({ const Value t51231 = c2_28539; ({ const Value t51232[] = {({ const Value t51233 = P15_28532; ({ const Value t51234[] = {x_28560}; invoke(t51233, NM(114), SITE(32150), t51234, uint32_t(1)); }); }), ({ const Value t51235 = P15_28532; ({ const Value t51236[] = {add(b_28561, Value(((h4_28551 / fl_28553) * 0.58)))}; invoke(t51235, NM(271), SITE(32151), t51236, uint32_t(1)); }); }), Value((((ww_28550 / n3_28552) * 0.68) * num(get(P15_28532, NM(265), SITE(32152))))), Value((((h4_28551 / fl_28553) * 0.58) * num(get(P15_28532, NM(265), SITE(32153)))))}; invoke(t51231, NM(245), SITE(32154), t51232, uint32_t(4)); }); });
}
(void)({ const Value t51247 = ({ const Value t51237 = K2_28531; ({ const Value t51238[] = {({ const Value t51239 = K2_28531; ({ const Value t51240[] = {({ const Value t51241 = K2_28531; ({ const Value t51242[] = {({ const Value t51243 = L5_28538; ({ const Value t51244[] = {dark5_28554}; invoke(t51243, NM(297), SITE(32155), t51244, uint32_t(1)); }); }), get(L5_28538, NM(303), SITE(32156)), Value((0.16 + (0.05 * num(key7_28559))))}; invoke(t51241, NM(264), SITE(32157), t51242, uint32_t(3)); }); }), ((Jmod(num(key7_28559), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_2817), Value((0.9 * num(({ const Value t51245 = L5_28538; ({ const Value t51246[] = {Value(((num(key7_28559) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_28559))))}; invoke(t51245, NM(299), SITE(32158), t51246, uint32_t(2)); }); }))))}; invoke(t51239, NM(264), SITE(32159), t51240, uint32_t(3)); }); })}; invoke(t51237, NM(263), SITE(32160), t51238, uint32_t(1)); }); }); set(c2_28539, NM(27), t51247, SITE(32161)); t51247; });
(void)({ const Value t51248 = c2_28539; invoke(t51248, NM(182), SITE(32162), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// H6 92391
Value f3264(double u_29316, Value land2_29298, Value n3_29286, Value f3_29299, double X_29311, double w_29312, double m3_29302, Value dx_29290) { 
return ({ Value t52712 = get(element(get(land2_29298, NM(813), SITE(33048)), n3_29286), NM(203), SITE(33049)); element(t52712, ({ const Value t52710 = land2_29298; ({ const Value t52711[] = {n3_29286, f3_29299, Value(Jround(((X_29311 + ((u_29316 * w_29312) / m3_29302)) / num(dx_29290))))}; invoke(t52710, NM(1436), SITE(33050), t52711, uint32_t(3)); }); })); });
}
// tower4 94456
Value f3302(Value K2_29703, Value P15_29704, double i_29705, double w_29706, double fl_29707) { Globals& G = *now_; 
const Value t53623 = K2_29703; needObject(t53623); Value c2_29708 = get(t53623, NM(160), SITE(33462)); Value L5_29709 = get(t53623, NM(192), SITE(33463)); Value mat5_29711 = ({ const Value t53624[] = {K2_29703}; call(G.near6_2704, undefined, t53624, uint32_t(1)); }); double F7_29712 = 3.25; double form2_29713 = double(i32((num(f3303(1.0, i_29705)) * 4.0)) | i32(0.0)); double y02_29714 = 8.0; double H6_29715 = (y02_29714 + (fl_29707 * F7_29712)); Value wall6_29716 = ({ const Value t53625[] = {((form2_29713 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t53626 = G.PASTEL_2945; element(t53626, double(i32((num(f3303(2.0, i_29705)) * 8.0)) | i32(0.0))); }))}; call(mat5_29711, undefined, t53625, uint32_t(1)); }); Value pale2_29717 = ({ const Value t53627[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_29711, undefined, t53627, uint32_t(1)); }); Value glassy_29718 = ({ const Value t53628 = K2_29703; ({ const Value t53629[] = {({ const Value t53630 = K2_29703; ({ const Value t53631[] = {({ const Value t53632 = K2_29703; ({ const Value t53633[] = {({ const Value t53634 = L5_29709; ({ const Value t53635[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t53634, NM(297), SITE(33464), t53635, uint32_t(1)); }); }), get(L5_29709, NM(303), SITE(33465)), Value(0.28)}; invoke(t53632, NM(264), SITE(33466), t53633, uint32_t(3)); }); }), get(L5_29709, NM(79), SITE(33467)), Value(0.1)}; invoke(t53630, NM(264), SITE(33468), t53631, uint32_t(3)); }); })}; invoke(t53628, NM(263), SITE(33469), t53629, uint32_t(1)); }); }); Value col_29719 = ({ Value t53637 = G.NEON3_2702; element(t53637, ({ Value t53636 = listed({TX(2203), TX(2205), TX(2204), TX(2206)}); element(t53636, double(i32((num(f3303(3.0, i_29705)) * 4.0)) | i32(0.0))); })); }); bool big4_29720 = less(get(P15_29704, NM(265), SITE(33470)), Value(2.4), 1);
(void)({ const Value t53638 = P15_29704; ({ const Value t53639[] = {Value((-1.6)), Value((-1.5)), Value((w_29706 + 3.2)), Value((y02_29714 + 1.5)), ({ const Value t53640[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_29711, undefined, t53640, uint32_t(1)); })}; invoke(t53638, NM(113), SITE(33471), t53639, uint32_t(5)); }); });
(void)({ const Value t53641 = P15_29704; ({ const Value t53642[] = {Value(0.6), Value(0.4), Value((w_29706 - 1.2)), Value(4.0), ({ const Value t53643 = K2_29703; ({ const Value t53644[] = {({ const Value t53645 = K2_29703; ({ const Value t53646[] = {({ const Value t53647 = L5_29709; ({ const Value t53648[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t53647, NM(297), SITE(33472), t53648, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t53649 = L5_29709; ({ const Value t53650[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t53649, NM(132), SITE(33473), t53650, uint32_t(4)); }); }))))}; invoke(t53645, NM(264), SITE(33474), t53646, uint32_t(3)); }); })}; invoke(t53643, NM(263), SITE(33475), t53644, uint32_t(1)); }); })}; invoke(t53641, NM(113), SITE(33476), t53642, uint32_t(5)); }); });
(void)f282(K2_29703, P15_29704, Value(0.6), 0.4, (w_29706 - 1.2), 4.0, Value(i_29705), ({ const Value t53651 = L5_29709; ({ const Value t53652[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t53651, NM(132), SITE(33477), t53652, uint32_t(4)); }); }));
(void)({ const Value t53653 = P15_29704; ({ const Value t53654[] = {Value((-2.0)), Value((y02_29714 - 0.7)), Value((w_29706 + 4.0)), Value(0.9), pale2_29717}; invoke(t53653, NM(113), SITE(33478), t53654, uint32_t(5)); }); });
for (Walk t53655(listed({Value(0.06), Value(0.5), Value(0.94)})); t53655.next();) { Value e_29722 = t53655.now();
(void)({ Value t53662 = ({ const Value t53656[] = {K2_29703, ({ const Value t53657 = P15_29704; ({ const Value t53658[] = {Value(0.0)}; invoke(t53657, NM(114), SITE(33479), t53658, uint32_t(1)); }); }), ({ const Value t53659 = P15_29704; ({ const Value t53660[] = {Value(y02_29714)}; invoke(t53659, NM(271), SITE(33480), t53660, uint32_t(1)); }); }), get(P15_29704, NM(265), SITE(33481)), get(P15_29704, NM(269), SITE(33482))}; call(G.pen5_2707, undefined, t53656, uint32_t(5)); }); double t53663 = (w_29706 * num(e_29722)); double t53664 = double(i32((i_29705 + (num(e_29722) * 9.0))) | i32(0.0)); f3226(K2_29703, t53662, Value(t53663), Value(5.4), Value(t53664), ({ const Value t53661[] = {G.LEAF3_3068}; call(mat5_29711, undefined, t53661, uint32_t(1)); }), undefined); });
}
(void)({ const Value t53665 = P15_29704; ({ const Value t53666[] = {Value(0.0), Value(y02_29714), Value(w_29706), Value((H6_29715 - y02_29714)), wall6_29716}; invoke(t53665, NM(113), SITE(33483), t53666, uint32_t(5)); }); });
(void)({ const Value t53667 = P15_29704; ({ const Value t53668[] = {Value((w_29706 * 0.04)), Value(y02_29714), Value((w_29706 * 0.92)), Value((H6_29715 - y02_29714)), glassy_29718, Value(false)}; invoke(t53667, NM(113), SITE(33484), t53668, uint32_t(6)); }); });
if (less(get(L5_29709, NM(224), SITE(33485)), Value(0.01), 1)) {
{ double g_29723 = 0.0;
for (; (g_29723 < 7.0); (g_29723 = (g_29723 + 1.0))) {
{
Value on13_29724 = ({ const Value t53670 = L5_29709; ({ const Value t53671[] = {({ const Value t53672[] = {Value(i_29705), Value(g_29723), Value(5.0)}; call(G.hash_264, undefined, t53672, uint32_t(3)); }), ({ const Value t53673[] = {Value(i_29705), Value(g_29723), Value(6.0)}; call(G.hash_264, undefined, t53673, uint32_t(3)); })}; invoke(t53670, NM(299), SITE(33486), t53671, uint32_t(2)); }); });
if (less(on13_29724, Value(0.03), 0)) {
continue;
}
(void)({ const Value t53674 = c2_29708; invoke(t53674, NM(180), SITE(33487), nullptr, uint32_t(0)); });
double n3_29725 = 6.0;
{ double f3_29726 = 0.0;
for (; (f3_29726 < fl_29707); (f3_29726 = (f3_29726 + 1.0))) {
{ double e_29727 = 0.0;
for (; (e_29727 < n3_29725); (e_29727 = (e_29727 + 1.0))) {
if (({ double t53678 = double(i32((num(({ const Value t53677[] = {Value(i_29705), Value(f3_29726), Value(e_29727)}; call(G.hash_264, undefined, t53677, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t53678 == g_29723); })) {
(void)({ const Value t53679 = c2_29708; ({ const Value t53680[] = {({ const Value t53681 = P15_29704; ({ const Value t53682[] = {Value((w_29706 * (0.06 + ((e_29727 * 0.9) / n3_29725))))}; invoke(t53681, NM(114), SITE(33488), t53682, uint32_t(1)); }); }), ({ const Value t53683 = P15_29704; ({ const Value t53684[] = {Value(((y02_29714 + (f3_29726 * F7_29712)) + 2.7))}; invoke(t53683, NM(271), SITE(33489), t53684, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_29706 * 0.11) * num(get(P15_29704, NM(265), SITE(33490)))))), Value(Jmax(1.1, (2.0 * num(get(P15_29704, NM(265), SITE(33491))))))}; invoke(t53679, NM(245), SITE(33492), t53680, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t53687 = ({ const Value t53685 = K2_29703; ({ const Value t53686[] = {((g_29723 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM19_3067), Value((0.84 * num(on13_29724)))}; invoke(t53685, NM(263), SITE(33493), t53686, uint32_t(2)); }); }); set(c2_29708, NM(27), t53687, SITE(33494)); t53687; });
(void)({ const Value t53688 = c2_29708; invoke(t53688, NM(182), SITE(33495), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t53689 = c2_29708; invoke(t53689, NM(180), SITE(33496), nullptr, uint32_t(0)); });
{ double f3_29728 = 0.0;
for (; (f3_29728 <= fl_29707); (f3_29728 = (f3_29728 + 1.0))) {
{
Value y_29729 = ({ const Value t53691 = P15_29704; ({ const Value t53692[] = {Value((y02_29714 + (f3_29728 * F7_29712)))}; invoke(t53691, NM(271), SITE(33497), t53692, uint32_t(1)); }); }); double q2_29730 = ({ double t53693 = (f3_29728 * 0.42); (t53693 + (num(f3303(4.0, i_29705)) * 6.0)); }); double a2_29731 = ((form2_29713 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_29730))))) : ((form2_29713 == 1.0) ? (-0.3) : ((form2_29713 == 2.0) ? (truthy(Jmod(double(i32(f3_29728) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_29732 = ((form2_29713 == 0.0) ? ((w_29706 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_29730 + 2.4)))))) : ((form2_29713 == 1.0) ? (w_29706 + 0.3) : ((form2_29713 == 2.0) ? (truthy(Jmod(double(i32(f3_29728) >> (u32(2.0) & 31)), 2.0)) ? (w_29706 + 0.2) : (w_29706 + 1.6)) : (w_29706 + 1.2))));
(void)({ const Value t53694 = c2_29708; ({ const Value t53695[] = {({ const Value t53696 = P15_29704; ({ const Value t53697[] = {Value(a2_29731)}; invoke(t53696, NM(114), SITE(33498), t53697, uint32_t(1)); }); }), y_29729}; invoke(t53694, NM(187), SITE(33499), t53695, uint32_t(2)); }); });
(void)({ const Value t53698 = c2_29708; ({ const Value t53699[] = {({ const Value t53700 = P15_29704; ({ const Value t53701[] = {Value(b_29732)}; invoke(t53700, NM(114), SITE(33500), t53701, uint32_t(1)); }); }), y_29729}; invoke(t53698, NM(186), SITE(33501), t53699, uint32_t(2)); }); });
}
} }
(void)({ const Value t53702 = pale2_29717; set(c2_29708, NM(179), t53702, SITE(33502)); t53702; });
(void)({ const double t53703 = Jmax(1.1, (0.5 * num(get(P15_29704, NM(265), SITE(33503))))); set(c2_29708, NM(183), Value(t53703), SITE(33504)); t53703; });
(void)({ const Value t53704 = c2_29708; invoke(t53704, NM(184), SITE(33505), nullptr, uint32_t(0)); });
if (big4_29720) {
{
(void)({ const double t53705 = 0.7; set(c2_29708, NM(183), Value(t53705), SITE(33506)); t53705; });
(void)({ const Value t53708 = ({ const Value t53706 = K2_29703; ({ const Value t53707[] = {get(K2_29703, NM(49), SITE(33507)), Value(0.3)}; invoke(t53706, NM(263), SITE(33508), t53707, uint32_t(2)); }); }); set(c2_29708, NM(179), t53708, SITE(33509)); t53708; });
(void)({ const Value t53709 = c2_29708; invoke(t53709, NM(180), SITE(33510), nullptr, uint32_t(0)); });
{ double f3_29733 = 0.0;
for (; (f3_29733 < fl_29707); (f3_29733 = (f3_29733 + 1.0))) {
{
Value y_29734 = ({ const Value t53711 = P15_29704; ({ const Value t53712[] = {Value(((y02_29714 + (f3_29733 * F7_29712)) + 1.15))}; invoke(t53711, NM(271), SITE(33511), t53712, uint32_t(1)); }); });
(void)({ const Value t53713 = c2_29708; ({ const Value t53714[] = {({ const Value t53715 = P15_29704; ({ const Value t53716[] = {Value((-0.2))}; invoke(t53715, NM(114), SITE(33512), t53716, uint32_t(1)); }); }), y_29734}; invoke(t53713, NM(187), SITE(33513), t53714, uint32_t(2)); }); });
(void)({ const Value t53717 = c2_29708; ({ const Value t53718[] = {({ const Value t53719 = P15_29704; ({ const Value t53720[] = {Value((w_29706 * 0.3))}; invoke(t53719, NM(114), SITE(33514), t53720, uint32_t(1)); }); }), y_29734}; invoke(t53717, NM(186), SITE(33515), t53718, uint32_t(2)); }); });
(void)({ const Value t53721 = c2_29708; ({ const Value t53722[] = {({ const Value t53723 = P15_29704; ({ const Value t53724[] = {Value((w_29706 * 0.68))}; invoke(t53723, NM(114), SITE(33516), t53724, uint32_t(1)); }); }), y_29734}; invoke(t53721, NM(187), SITE(33517), t53722, uint32_t(2)); }); });
(void)({ const Value t53725 = c2_29708; ({ const Value t53726[] = {({ const Value t53727 = P15_29704; ({ const Value t53728[] = {Value((w_29706 + 0.2))}; invoke(t53727, NM(114), SITE(33518), t53728, uint32_t(1)); }); }), y_29734}; invoke(t53725, NM(186), SITE(33519), t53726, uint32_t(2)); }); });
}
} }
(void)({ const Value t53729 = c2_29708; invoke(t53729, NM(184), SITE(33520), nullptr, uint32_t(0)); });
}
}
if (!(form2_29713 == 1.0)) {
(void)({ const Value t53730 = P15_29704; ({ const Value t53731[] = {Value((w_29706 * 0.44)), Value(y02_29714), Value((w_29706 * 0.1)), Value(((H6_29715 - y02_29714) + 2.0)), wall6_29716}; invoke(t53730, NM(113), SITE(33521), t53731, uint32_t(5)); }); });
}
if ((form2_29713 == 1.0)) {
{
(void)({ const Value t53732 = P15_29704; ({ const Value t53733[] = {listed({listed({Value(0.0), Value(H6_29715)}), listed({Value((w_29706 * 0.2)), Value((H6_29715 + 3.4))}), listed({Value(w_29706), Value((H6_29715 + 6.4))}), listed({Value(w_29706), Value(H6_29715)})}), wall6_29716}; invoke(t53732, NM(275), SITE(33522), t53733, uint32_t(2)); }); });
(void)({ const Value t53734 = P15_29704; ({ const Value t53735[] = {listed({listed({Value((w_29706 * 0.08)), Value((H6_29715 + 0.5))}), listed({Value((w_29706 * 0.22)), Value((H6_29715 + 2.8))}), listed({Value((w_29706 * 0.94)), Value((H6_29715 + 5.4))}), listed({Value((w_29706 * 0.94)), Value((H6_29715 + 0.5))})}), glassy_29718}; invoke(t53734, NM(275), SITE(33523), t53735, uint32_t(2)); }); });
}
} else {
if ((form2_29713 == 3.0)) {
{ double e_29735 = 0.0;
for (; (e_29735 < 3.0); (e_29735 = (e_29735 + 1.0))) {
(void)({ const Value t53737 = P15_29704; ({ const Value t53738[] = {Value((w_29706 * (0.12 + (0.1 * e_29735)))), Value((H6_29715 + (e_29735 * 3.0))), Value((w_29706 * (0.76 - (0.2 * e_29735)))), Value(3.0), (truthy(double(i32(e_29735) & i32(1.0))) ? pale2_29717 : wall6_29716)}; invoke(t53737, NM(113), SITE(33524), t53738, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t53739 = P15_29704; ({ const Value t53740[] = {Value((w_29706 * 0.2)), Value(H6_29715), Value((w_29706 * 0.6)), Value(4.4), pale2_29717}; invoke(t53739, NM(113), SITE(33525), t53740, uint32_t(5)); }); });
}
}
if (less(get(L5_29709, NM(224), SITE(33526)), Value(0.01), 1)) {
{
(void)({ const Value t53741[] = {K2_29703, P15_29704, ((form2_29713 == 1.0) ? listed({listed({listed({Value(0.0), Value((H6_29715 + 0.3))}), listed({Value((w_29706 * 0.2)), Value((H6_29715 + 3.7))}), listed({Value(w_29706), Value((H6_29715 + 6.7))})})}) : listed({listed({listed({Value((w_29706 * 0.1)), Value((H6_29715 + 0.4))}), listed({Value((w_29706 * 0.9)), Value((H6_29715 + 0.4))})}), listed({listed({Value((w_29706 * 0.44)), Value(y02_29714)}), listed({Value((w_29706 * 0.44)), Value(H6_29715)})})})), col_29719, Value(1.3), ({ const Value t53742 = L5_29709; ({ const Value t53743[] = {f3303(7.0, i_29705), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t53742, NM(132), SITE(33527), t53743, uint32_t(4)); }); })}; call(G.tube5_2709, undefined, t53741, uint32_t(6)); });
(void)({ const Value t53744 = P15_29704; ({ const Value t53745[] = {Value((w_29706 * 0.5)), Value((H6_29715 + ((form2_29713 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t53746 = K2_29703; ({ const Value t53747[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_29709, NM(224), SITE(33528))}; invoke(t53746, NM(263), SITE(33529), t53747, uint32_t(2)); }); }), Value(false)}; invoke(t53744, NM(262), SITE(33530), t53745, uint32_t(5)); }); });
}
}
return undefined;
}
// park2 94524
Value f3304(Value K2_29736, Value b_29737) { Globals& G = *now_; 
Value sd_29738 = get(get(K2_29736, NM(150), SITE(33531)), NM(137), SITE(33532)); double X02_29739 = (num(b_29737) * G.BLOCK_3071); Value mat5_29741 = ({ const Value t53749[] = {K2_29736}; call(G.near6_2704, undefined, t53749, uint32_t(1)); });
(void)({ const Value t53750[] = {K2_29736, TX(2230), Value(((X02_29739 + 40.0) + (60.0 * num(f3305(1.0, sd_29738, b_29737))))), Value(90.0), Value(double(i32(num(add(sd_29738, b_29737))) & i32(4095.0)))}; call(G.small7_3080, undefined, t53750, uint32_t(5)); });
if (truthy(({ const Value t53752 = ({ const Value t53751[] = {K2_29736}; call(G.fair2_3081, undefined, t53751, uint32_t(1)); }); !truthy(t53752) ? t53752 : Value(less(get(get(K2_29736, NM(151), SITE(33533)), NM(135), SITE(33534)), Value(17.0), 1)); }))) {
{
(void)({ const Value t53753[] = {K2_29736, TX(2231), Value(((X02_29739 + 24.0) + (20.0 * num(f3305(2.0, sd_29738, b_29737))))), Value(96.0), Value(double(i32(num(add(sd_29738, Value((num(b_29737) * 3.0))))) & i32(4095.0)))}; call(G.small7_3080, undefined, t53753, uint32_t(5)); });
(void)({ const Value t53754[] = {K2_29736, TX(2231), Value(((X02_29739 + 104.0) + (16.0 * num(f3305(3.0, sd_29738, b_29737))))), Value(98.0), Value(double(i32(num(add(sd_29738, Value((num(b_29737) * 5.0))))) & i32(4095.0)))}; call(G.small7_3080, undefined, t53754, uint32_t(5)); });
(void)({ const Value t53755[] = {K2_29736, TX(2232), Value(((X02_29739 + 72.0) + (8.0 * num(f3305(4.0, sd_29738, b_29737))))), Value(84.0), Value(double(i32(num(add(sd_29738, Value((num(b_29737) * 7.0))))) & i32(4095.0)))}; call(G.small7_3080, undefined, t53755, uint32_t(5)); });
}
}
double z_29742 = 63.0; double m3_29743 = ({ Value t53756 = get(K2_29736, NM(202), SITE(33535)); (num(t53756) / num(add(Value(z_29742), get(K2_29736, NM(314), SITE(33536))))); }); Value P15_29744 = ({ const Value t53757[] = {K2_29736, ({ const Value t53758 = K2_29736; ({ const Value t53759[] = {Value(X02_29739), Value(z_29742)}; invoke(t53758, NM(323), SITE(33537), t53759, uint32_t(2)); }); }), add(({ const Value t53760 = K2_29736; ({ const Value t53761[] = {({ const Value t53762 = get(K2_29736, NM(150), SITE(33538)); ({ const Value t53763[] = {Value((X02_29739 + 72.0))}; invoke(t53762, NM(42), SITE(33539), t53763, uint32_t(1)); }); }), Value(z_29742)}; invoke(t53760, NM(324), SITE(33540), t53761, uint32_t(2)); }); }), Value(1.0)), Value(m3_29743), ({ const Value t53764 = K2_29736; ({ const Value t53765[] = {get(K2_29736, NM(49), SITE(33541)), Value(0.6)}; invoke(t53764, NM(263), SITE(33542), t53765, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t53757, uint32_t(5)); });
(void)({ const double t53766 = 0.9; set(get(K2_29736, NM(160), SITE(33543)), NM(183), Value(t53766), SITE(33544)); t53766; });
double n3_29745 = 24.0; Value l_29746 = Value(array()); Value u_29747 = Value(array());
{ double e_29749 = 0.0;
for (; (e_29749 <= n3_29745); (e_29749 = (e_29749 + 1.0))) {
{
double x_29750 = (4.0 + (({ double t53768 = (G.BLOCK_3071 - 8.0); (t53768 * e_29749); }) / n3_29745));
(void)({ const Value t53769 = l_29746; ({ const Value t53770[] = {listed({Value(x_29750), Value((0.75 + (0.12 * std::sin((e_29749 * 1.7)))))})}; invoke(t53769, NM(2), SITE(33545), t53770, uint32_t(1)); }); });
(void)({ const Value t53771 = u_29747; ({ const Value t53772[] = {listed({Value(x_29750), Value(0.0)})}; invoke(t53771, NM(2), SITE(33546), t53772, uint32_t(1)); }); });
}
} }
(void)({ const Value t53773 = P15_29744; ({ const Value t53774[] = {({ Arr* t53775 = array(2); spread(t53775, l_29746); spread(t53775, ({ const Value t53776 = u_29747; invoke(t53776, NM(222), SITE(33547), nullptr, uint32_t(0)); })); Value{t53775}; }), ({ const Value t53777[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_29741, undefined, t53777, uint32_t(1)); })}; invoke(t53773, NM(275), SITE(33548), t53774, uint32_t(2)); }); });
(void)({ const Value t53778 = P15_29744; ({ const Value t53779[] = {listed({l_29746}), ({ const Value t53780[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_29741, undefined, t53780, uint32_t(1)); }), Value(1.4)}; invoke(t53778, NM(276), SITE(33549), t53779, uint32_t(3)); }); });
{ double e_29751 = 0.0;
for (; (e_29751 < 19.0); (e_29751 = (e_29751 + 1.0))) {
{
double x_29752 = (6.0 + (134.0 * num(({ const Value t53782[] = {sd_29738, b_29737, Value((e_29751 + 9.0))}; call(G.hash_264, undefined, t53782, uint32_t(3)); })))); Value k_29753 = ({ const Value t53783[] = {sd_29738, b_29737, Value((e_29751 + 30.0))}; call(G.hash_264, undefined, t53783, uint32_t(3)); });
(void)({ double t53785 = (less(k_29753, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_29753)))); double t53786 = double(i32(num(add(Value((e_29751 * 5.0)), b_29737))) & i32(1023.0)); Value t53787 = ({ const Value t53784[] = {G.LEAF3_3068}; call(mat5_29741, undefined, t53784, uint32_t(1)); }); f3226(K2_29736, P15_29744, Value(x_29752), Value(t53785), Value(t53786), t53787, (less(k_29753, Value(0.16), 0) ? TX(2233) : (less(k_29753, Value(0.7), 0) ? TX(2186) : TX(2187)))); });
}
} }
if (truthy(({ const Value t53788[] = {K2_29736}; call(G.fair2_3081, undefined, t53788, uint32_t(1)); }))) {
{ double e_29754 = 0.0;
for (; (e_29754 < 14.0); (e_29754 = (e_29754 + 1.0))) {
{
double a2_29755 = ((X02_29739 + 8.0) + (128.0 * num(({ const Value t53790[] = {sd_29738, b_29737, Value((e_29754 + 50.0))}; call(G.hash_264, undefined, t53790, uint32_t(3)); })))); double v_29756 = (Jmod(({ double t53793 = ({ Value t53792 = get(K2_29736, NM(154), SITE(33550)); (num(t53792) * num(add(Value(1.0), ({ const Value t53791[] = {Value(e_29754), b_29737}; call(G.hash_264, undefined, t53791, uint32_t(2)); })))); }); (t53793 + (40.0 * e_29754)); }), 60.0) - 30.0); double go4_29757 = Jmod(e_29754, 3.0);
(void)({ const Value t53794 = K2_29736; ({ const Value t53795[] = {Value((a2_29755 + (truthy(go4_29757) ? (v_29756 * (truthy(double(i32(e_29754) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t53796 = object(6); copyInto(t53796, ({ const Value t53797 = K2_29736; ({ const Value t53798[] = {Value(double(i32(({ double t53799 = (num(b_29737) * 9.0); (t53799 + e_29754); })) & i32(4095.0)))}; invoke(t53797, NM(379), SITE(33551), t53798, uint32_t(1)); }); })); t53796->put(NM(145), Value((truthy(double(i32(e_29754) & i32(1.0))) ? 1.0 : (-1.0)))); t53796->put(NM(142), (truthy(go4_29757) ? Value(({ Value t53800 = get(K2_29736, NM(154), SITE(33552)); (num(t53800) * (4.0 + Jmod(e_29754, 3.0))); })) : ({ 0.0; undefined; }))); t53796->put(NM(144), (truthy(go4_29757) ? ({ 0.0; undefined; }) : TX(1224))); t53796->put(NM(756), (truthy(go4_29757) ? ({ 0.0; undefined; }) : TX(1401))); t53796->put(NM(104), Value(((Jmod(e_29754, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t53796}; })}; invoke(t53794, NM(157), SITE(33553), t53795, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t53801 = P15_29744; ({ const Value t53802[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t53803[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_29741, undefined, t53803, uint32_t(1)); }), Value(1.6)}; invoke(t53801, NM(276), SITE(33554), t53802, uint32_t(3)); }); });
(void)({ const Value t53804 = P15_29744; ({ const Value t53805[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t53806[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_29741, undefined, t53806, uint32_t(1)); }), Value(1.4)}; invoke(t53804, NM(276), SITE(33555), t53805, uint32_t(3)); }); });
(void)({ const Value t53807 = P15_29744; ({ const Value t53808[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t53809[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_29741, undefined, t53809, uint32_t(1)); })}; invoke(t53807, NM(113), SITE(33556), t53808, uint32_t(5)); }); });
(void)({ const Value t53810 = P15_29744; ({ const Value t53811[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P15_29744, NM(269), SITE(33557)), Value(1.2)}; invoke(t53810, NM(276), SITE(33558), t53811, uint32_t(3)); }); });
(void)({ const Value t53812 = P15_29744; ({ const Value t53813[] = {TX(2234), Value(97.1), Value(1.35), Value(0.7)}; invoke(t53812, NM(39), SITE(33559), t53813, uint32_t(4)); }); });
return undefined;
}
// tone 97726
Value w3388(const Call& c) { (void)c;   const Value K2_30365 = c.fn->held_()[0];  Value v_30378 = c[0]; 
return f3387(v_30378, K2_30365);
}
// function 97993
Value w3415(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_30456 = c.fn->held_()[0]; const double X_30532 = num(c.fn->held_()[1]); const double z_30534 = num(c.fn->held_()[2]); const double sd_30535 = num(c.fn->held_()[3]); const Value seen2_30454 = c.fn->held_()[4]; const Value K2_30444 = c.fn->held_()[5]; const Value Q6_30445 = c.fn->held_()[6];   
return f3402(TX(2265), Value(X_30532), Value(z_30534), Value(4.0), Value(1.0), Value(double(i32(sd_30535) & i32(7.0))), G.PLANTER_3238, seen2_30454, K2_30444, Q6_30445);
}
// lining 98765
Value f3505(Value K2_31059, Value t_31060) { Globals& G = *now_; 
const Value t56990 = K2_31059; needObject(t56990); Value c2_31061 = get(t56990, NM(160), SITE(35576)); Value PX_31062 = get(t56990, NM(323), SITE(35577)); Value PY_31063 = get(t56990, NM(324), SITE(35578)); Value world_31064 = get(t56990, NM(150), SITE(35579)); Value X02_31065 = get(t56990, NM(148), SITE(35580)); Value X12_31066 = get(t56990, NM(149), SITE(35581)); Value L5_31067 = get(t56990, NM(192), SITE(35582)); double a2_31068 = Jmax(num(add(get(t_31060, NM(78), SITE(35583)), Value(1.0))), num(X02_31065)); double b_31069 = Jmin((num(get(t_31060, NM(76), SITE(35584))) - 1.0), num(X12_31066));
if ((b_31069 <= a2_31068)) {
return undefined;
}
double z_31070 = 37.0; Value tone3_31071 = ({ Value t56992 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t56992, ({ const Value t56991 = get(t_31060, NM(687), SITE(35585)); truthy(t56991) ? t56991 : Value(0.0); })); });
(void)({ const Value t56993 = c2_31061; invoke(t56993, NM(180), SITE(35586), nullptr, uint32_t(0)); });
{ double X_31080 = (std::floor((a2_31068 / 6.0)) * 6.0);
for (; (X_31080 <= b_31069); (void)(X_31080 = (X_31080 + 6.0))) {
{
if ((((X_31080 < a2_31068) || !f3507(X_31080, t_31060)) || !f3507((X_31080 + 6.0), t_31060))) {
continue;
}
Value xa_31081 = ({ const Value t56995[] = {Value(X_31080), Value(z_31070)}; call(PX_31062, undefined, t56995, uint32_t(2)); }); Value xb_31082 = ({ const Value t56996[] = {Value((X_31080 + 6.0)), Value(z_31070)}; call(PX_31062, undefined, t56996, uint32_t(2)); }); Value y02_31083 = ({ const Value t56997[] = {add(f3506(X_31080, world_31064), Value(6.1)), Value(z_31070)}; call(PY_31063, undefined, t56997, uint32_t(2)); }); Value y12_31084 = ({ const Value t56998[] = {f3506(X_31080, world_31064), Value(z_31070)}; call(PY_31063, undefined, t56998, uint32_t(2)); });
(void)({ const Value t56999 = c2_31061; ({ const Value t57000[] = {xa_31081, y02_31083, Value(((num(xb_31082) - num(xa_31081)) + 0.6)), Value((num(y12_31084) - num(y02_31083)))}; invoke(t56999, NM(245), SITE(35587), t57000, uint32_t(4)); }); });
}
} }
(void)({ const Value t57001 = f3509(listed({Value(70.0), Value(72.0), Value(78.0)}), K2_31059); set(c2_31061, NM(27), t57001, SITE(35588)); t57001; });
(void)({ const Value t57002 = c2_31061; invoke(t57002, NM(182), SITE(35589), nullptr, uint32_t(0)); });
(void)({ const Value t57003 = c2_31061; invoke(t57003, NM(180), SITE(35590), nullptr, uint32_t(0)); });
for (Walk t57004(listed({Value(1.1), Value(4.6), Value(5.1)})); t57004.next();) { Value h4_31085 = t57004.now();
{ double X_31086 = (std::floor((a2_31068 / 6.0)) * 6.0);
for (; (X_31086 <= b_31069); (void)(X_31086 = (X_31086 + 6.0))) {
if ((((X_31086 >= a2_31068) && f3507(X_31086, t_31060)) && f3507((X_31086 + 6.0), t_31060))) {
{
(void)({ const Value t57006 = c2_31061; ({ const Value t57007[] = {({ const Value t57008[] = {Value(X_31086), Value(z_31070)}; call(PX_31062, undefined, t57008, uint32_t(2)); }), ({ const Value t57009[] = {add(f3506(X_31086, world_31064), h4_31085), Value(z_31070)}; call(PY_31063, undefined, t57009, uint32_t(2)); })}; invoke(t57006, NM(187), SITE(35591), t57007, uint32_t(2)); }); });
(void)({ const Value t57010 = c2_31061; ({ const Value t57011[] = {add(({ const Value t57012[] = {Value((X_31086 + 6.0)), Value(z_31070)}; call(PX_31062, undefined, t57012, uint32_t(2)); }), Value(0.5)), ({ const Value t57013[] = {add(f3506((X_31086 + 6.0), world_31064), h4_31085), Value(z_31070)}; call(PY_31063, undefined, t57013, uint32_t(2)); })}; invoke(t57010, NM(186), SITE(35592), t57011, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t57014 = f3509(listed({Value(140.0), Value(142.0), Value(144.0)}), K2_31059); set(c2_31061, NM(179), t57014, SITE(35593)); t57014; });
(void)({ const double t57015 = 1.2; set(c2_31061, NM(183), Value(t57015), SITE(35594)); t57015; });
(void)({ const Value t57016 = c2_31061; invoke(t57016, NM(184), SITE(35595), nullptr, uint32_t(0)); });
double calm2_31075 = (1.0 - (0.85 * num(({ const Value t57017[] = {Value((num(get(K2_31059, NM(398), SITE(35596))) / 1.2))}; call(G.clamp4_260, undefined, t57017, uint32_t(1)); }))));
if ((calm2_31075 > 0.1)) {
{
(void)({ const Value t57018 = c2_31061; invoke(t57018, NM(180), SITE(35597), nullptr, uint32_t(0)); });
{ double X_31087 = (std::ceil((a2_31068 / 12.0)) * 12.0);
for (; (X_31087 < b_31069); (void)(X_31087 = (X_31087 + 12.0))) {
{
if (!f3507(X_31087, t_31060)) {
continue;
}
(void)({ const Value t57020 = c2_31061; ({ const Value t57021[] = {({ const Value t57022[] = {Value(X_31087), Value(28.6)}; call(PX_31062, undefined, t57022, uint32_t(2)); }), ({ const Value t57023[] = {add(f3506(X_31087, world_31064), Value(6.2)), Value(28.6)}; call(PY_31063, undefined, t57023, uint32_t(2)); })}; invoke(t57020, NM(187), SITE(35598), t57021, uint32_t(2)); }); });
(void)({ const Value t57024 = c2_31061; ({ const Value t57025[] = {({ const Value t57026[] = {Value(X_31087), Value(z_31070)}; call(PX_31062, undefined, t57026, uint32_t(2)); }), ({ const Value t57027[] = {add(f3506(X_31087, world_31064), Value(6.1)), Value(z_31070)}; call(PY_31063, undefined, t57027, uint32_t(2)); })}; invoke(t57024, NM(186), SITE(35599), t57025, uint32_t(2)); }); });
(void)({ const Value t57028 = c2_31061; ({ const Value t57029[] = {({ const Value t57030[] = {Value(X_31087), Value(z_31070)}; call(PX_31062, undefined, t57030, uint32_t(2)); }), ({ const Value t57031[] = {f3506(X_31087, world_31064), Value(z_31070)}; call(PY_31063, undefined, t57031, uint32_t(2)); })}; invoke(t57028, NM(186), SITE(35600), t57029, uint32_t(2)); }); });
}
} }
(void)({ const Value t57034 = ({ const Value t57032 = K2_31059; ({ const Value t57033[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_31075))}; invoke(t57032, NM(263), SITE(35601), t57033, uint32_t(2)); }); }); set(c2_31061, NM(179), t57034, SITE(35602)); t57034; });
(void)({ const double t57035 = 2.6; set(c2_31061, NM(183), Value(t57035), SITE(35603)); t57035; });
(void)({ const Value t57036 = c2_31061; invoke(t57036, NM(184), SITE(35604), nullptr, uint32_t(0)); });
(void)({ const Value t57039 = ({ const Value t57037 = K2_31059; ({ const Value t57038[] = {tone3_31071, Value((0.22 * calm2_31075))}; invoke(t57037, NM(263), SITE(35605), t57038, uint32_t(2)); }); }); set(c2_31061, NM(179), t57039, SITE(35606)); t57039; });
(void)({ const double t57040 = 0.8; set(c2_31061, NM(183), Value(t57040), SITE(35607)); t57040; });
(void)({ const Value t57041 = c2_31061; invoke(t57041, NM(184), SITE(35608), nullptr, uint32_t(0)); });
}
}
{ double X_31088 = (std::ceil((a2_31068 / 96.0)) * 96.0);
for (; (X_31088 < b_31069); (void)(X_31088 = (X_31088 + 96.0))) {
{
if ((!f3507((X_31088 - 4.0), t_31060) || !f3507((X_31088 + 4.0), t_31060))) {
continue;
}
double m3_31089 = ({ Value t57043 = get(K2_31059, NM(202), SITE(35609)); (num(t57043) / num(add(Value(z_31070), get(K2_31059, NM(314), SITE(35610))))); }); Value Q6_31090 = ({ const Value t57044[] = {K2_31059, ({ const Value t57045[] = {Value(X_31088), Value(z_31070)}; call(PX_31062, undefined, t57045, uint32_t(2)); }), ({ const Value t57046[] = {f3506(X_31088, world_31064), Value(z_31070)}; call(PY_31063, undefined, t57046, uint32_t(2)); }), Value(m3_31089), ({ const Value t57047 = K2_31059; ({ const Value t57048[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t57047, NM(263), SITE(35611), t57048, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t57044, uint32_t(5)); });
(void)({ const Value t57049 = Q6_31090; ({ const Value t57050[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t57051 = K2_31059; ({ const Value t57052[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t57051, NM(263), SITE(35612), t57052, uint32_t(1)); }); })}; invoke(t57049, NM(113), SITE(35613), t57050, uint32_t(5)); }); });
(void)({ const Value t57053 = Q6_31090; ({ const Value t57054[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t57055 = K2_31059; ({ const Value t57056[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t57055, NM(263), SITE(35614), t57056, uint32_t(2)); }); })}; invoke(t57053, NM(113), SITE(35615), t57054, uint32_t(5)); }); });
(void)({ const Value t57057[] = {K2_31059, ({ const Value t57058 = Q6_31090; ({ const Value t57059[] = {Value(0.0)}; invoke(t57058, NM(114), SITE(35616), t57059, uint32_t(1)); }); }), ({ const Value t57060 = Q6_31090; ({ const Value t57061[] = {Value(2.4)}; invoke(t57060, NM(271), SITE(35617), t57061, uint32_t(1)); }); }), Value((3.4 * m3_31089)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow3_2708, undefined, t57057, uint32_t(6)); });
(void)({ const Value t57062 = Q6_31090; ({ const Value t57063[] = {({ const Value t57065 = Value((({ double t57064 = X_31088; (t57064 - num(get(t_31060, NM(78), SITE(35618)))); }) / 1000.0)); ({ const Value t57066[] = {Value(1.0)}; invoke(t57065, NM(195), SITE(35619), t57066, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t57067 = K2_31059; ({ const Value t57068[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t57067, NM(263), SITE(35620), t57068, uint32_t(2)); }); })}; invoke(t57062, NM(39), SITE(35621), t57063, uint32_t(5)); }); });
}
} }
(void)({ L5_31067; undefined; });
return undefined;
}
// trail 101358
Value f3654(Value K2_32208, Value o_32209, Value x_32210, Value y_32211, Value m3_32212) { Globals& G = *now_; 
double v_32213 = std::fabs(num(({ const Value t59411 = get(o_32209, NM(188), SITE(37097)); truthy(t59411) ? t59411 : Value(0.0); })));
if (truthy(({ const Value t59413 = ({ const bool t59412 = (v_32213 < 4.0); t59412 ? Value(t59412) : get(o_32209, NM(742), SITE(37098)); }); truthy(t59413) ? t59413 : get(K2_32208, NM(155), SITE(37099)); }))) {
return undefined;
}
Value X_32214 = get(o_32209, NM(78), SITE(37100)); Value roof6_32215 = ({ const Value t59414[] = {get(K2_32208, NM(150), SITE(37101)), X_32214}; call(G.roofOver_3141, undefined, t59414, uint32_t(2)); });
if (truthy(({ const Value t59424 = ({ const Value t59421 = ({ const Value t59417 = roof6_32215; truthy(t59417) ? t59417 : ({ const Value t59415 = G.FLOATS_3324; ({ const Value t59416[] = {get(o_32209, NM(164), SITE(37102))}; invoke(t59415, NM(58), SITE(37103), t59416, uint32_t(1)); }); }); }); truthy(t59421) ? t59421 : get(({ Value t59420 = get(K2_32208, NM(400), SITE(37104)); element(t59420, get(({ const Value t59418 = get(K2_32208, NM(150), SITE(37105)); ({ const Value t59419[] = {X_32214}; invoke(t59418, NM(118), SITE(37106), t59419, uint32_t(1)); }); }), NM(120), SITE(37107))); }), NM(130), SITE(37108)); }); truthy(t59424) ? t59424 : ({ const Value t59422 = get(K2_32208, NM(218), SITE(37109)); ({ const Value t59423[] = {Value(function(w3655, "", 1, {X_32214}, 2))}; invoke(t59422, NM(56), SITE(37110), t59423, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t59425 = K2_32208; needObject(t59425); Value c2_32216 = get(t59425, NM(160), SITE(37111)); Value L5_32217 = get(t59425, NM(192), SITE(37112)); Value css12_32218 = get(t59425, NM(263), SITE(37113)); Value mixc17_32219 = get(t59425, NM(264), SITE(37114)); Value time_32220 = get(t59425, NM(154), SITE(37115)); Value len3_32221 = ({ const Value t59426 = get(o_32209, NM(59), SITE(37116)); truthy(t59426) ? t59426 : Value(4.5); }); Value d_32222 = ({ const Value t59427 = get(o_32209, NM(145), SITE(37117)); truthy(t59427) ? t59427 : Value(1.0); }); double much2_32223 = ({ Value t59430 = ({ const Value t59428[] = {Value((v_32213 / 32.0))}; call(G.clamp4_260, undefined, t59428, uint32_t(1)); }); (num(t59430) * (0.55 + (0.45 * num(({ const Value t59429[] = {get(get(K2_32208, NM(150), SITE(37118)), NM(137), SITE(37119)), Value(3600.0), Value((num(X_32214) / 90.0))}; call(G.noise_265, undefined, t59429, uint32_t(3)); }))))); }); Value col_32224 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_32225 = (Jsign(num(({ const Value t59431 = get(o_32209, NM(188), SITE(37120)); truthy(t59431) ? t59431 : Value(1.0); }))) * num(d_32222)); Value H6_32226 = get(get(K2_32208, NM(150), SITE(37121)), NM(42), SITE(37122)); bool own9_32227 = !!truthy(get(o_32209, NM(125), SITE(37123))); Value l_32228 = ({ const Value t59432[] = {get(K2_32208, NM(150), SITE(37124)), (own9_32227 ? TX(289) : ({ const Value t59433 = get(o_32209, NM(50), SITE(37125)); !t59433.none() ? t59433 : Value(5.0); })), Value((num(X_32214) - ((dir_32225 * num(len3_32221)) * 0.36))), Value((dir_32225 * v_32213)), time_32220, made(SHAPE(588), {Value((own9_32227 ? 90.0 : 36.0)), Value((own9_32227 ? 40.0 : 22.0)), Value(function(w3656, "much", 1, {Value(v_32213), K2_32208}, 2)), Value(function(w3657, "r", 2, {o_32209}, 2))})}; call(G.fly2_7415, undefined, t59432, uint32_t(6)); }); Value y02_32229 = ({ const Value t59434[] = {X_32214}; call(H6_32226, undefined, t59434, uint32_t(1)); });
(void)({ const Value t59435 = c2_32216; invoke(t59435, NM(180), SITE(37126), nullptr, uint32_t(0)); });
for (Walk t59436(l_32228); t59436.next();) { Value g_32234 = t59436.now();
{
const Value t59438 = listOf(({ const Value t59437[] = {g_32234, time_32220}; call(G.place3_3111, undefined, t59437, uint32_t(2)); })); Value gx_32235 = element(t59438, 0.0); Value gh_32236 = element(t59438, 1.0); double e_32237 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_32234, NM(247), SITE(37127))))) * num(m3_32212)));
(void)({ const Value t59439 = c2_32216; ({ const Value t59440[] = {Value((num(add(x_32210, Value(((num(gx_32235) - num(X_32214)) * num(m3_32212))))) - (e_32237 / 2.0))), Value(((num(y_32211) - ((num(add(({ const Value t59441[] = {gx_32235}; call(H6_32226, undefined, t59441, uint32_t(1)); }), gh_32236)) - num(y02_32229)) * num(m3_32212))) - (e_32237 / 2.0))), Value((e_32237 * 1.3)), Value(e_32237)}; invoke(t59439, NM(245), SITE(37128), t59440, uint32_t(4)); }); });
}
}
(void)({ const Value t59446 = ({ const Value t59442[] = {({ const Value t59443[] = {({ const Value t59444 = L5_32217; ({ const Value t59445[] = {col_32224}; invoke(t59444, NM(297), SITE(37129), t59445, uint32_t(1)); }); }), G.WHITE25_3360, Value(0.1)}; call(mixc17_32219, undefined, t59443, uint32_t(3)); }), Value(0.8)}; call(css12_32218, undefined, t59442, uint32_t(2)); }); set(c2_32216, NM(27), t59446, SITE(37130)); t59446; });
(void)({ const Value t59447 = c2_32216; invoke(t59447, NM(182), SITE(37131), nullptr, uint32_t(0)); });
return undefined;
}
Value w3654(const Call& c) { (void)c;  return Value(f3654(c[0], c[1], c[2], c[3], c[4])); }
// h4 103140
Value f3715(double e_32686, Value R5_32654, Value land2_32648, Value n3_32635, Value K2_32634, Value i0_32637) { 
return ({ Value t60470 = get(R5_32654, NM(203), SITE(37730)); element(t60470, ({ const Value t60468 = land2_32648; ({ const Value t60469[] = {n3_32635, get(K2_32634, NM(202), SITE(37731)), add(i0_32637, Value(e_32686))}; invoke(t60468, NM(1436), SITE(37732), t60469, uint32_t(3)); }); })); });
}
// function 103816
Value w3772(const Call& c) { (void)c;   const Value a2_33101 = c.fn->held_()[0]; const Value w_33102 = c.fn->held_()[1]; const double top3_33113 = num(c.fn->held_()[2]);  Value v_33154 = c[0]; 
return listed({listed({add(a2_33101, Value((num(w_33102) * num(v_33154)))), Value(top3_33113)}), listed({add(a2_33101, Value((num(w_33102) * num(v_33154)))), Value((top3_33113 + 1.3))})});
}
// function 104989
Value w3888(const Call& c) { (void)c;     Value w_33902 = c[0]; 
return Value(less(lengthOf(w_33902, SITE(39221)), Value(4.0), 0));
}
// function 105440
Value w3921(const Call& c) { (void)c;   const Value a2_34236 = c.fn->held_()[0];  Value e_34239 = c[0]; 
return listed({listed({Value((num(a2_34236) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_34239)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_34236) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_34239)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// robed2 106625
Value f3947(Value K2_34406, Value X_34407, Value z_34408, Value seed2_34409, Value o_34410) { Globals& G = *now_; if (missing(o_34410)) o_34410 = Value(object()); 
Value l_34411 = (truthy(get(o_34410, NM(1017), SITE(39948))) ? G.COTTON2_3585 : G.SILK2_3584); Value q2_34412 = ({ const Value t64979 = get(o_34410, NM(194), SITE(39949)); truthy(t64979) ? t64979 : element(l_34411, ({ const Value t64977[] = {Value(({ double t64978 = (num(seed2_34409) * 5.0); (t64978 + double(i32(num(seed2_34409)) >> (u32(2.0) & 31))); })), lengthOf(l_34411, SITE(39950))}; call(G.mod2_3490, undefined, t64977, uint32_t(2)); })); }); Value b_34413 = ({ const Value t64984 = get(o_34410, NM(849), SITE(39951)); truthy(t64984) ? t64984 : (truthy(get(o_34410, NM(1017), SITE(39952))) ? ({ Value t64981 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t64981, ({ const Value t64980[] = {seed2_34409, Value(3.0)}; call(G.mod2_3490, undefined, t64980, uint32_t(2)); })); }) : ({ Value t64983 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t64983, ({ const Value t64982[] = {seed2_34409, Value(4.0)}; call(G.mod2_3490, undefined, t64982, uint32_t(2)); })); })); }); const Value t64985 = o_34410; needObject(t64985); Value t64986 = get(t64985, NM(145), SITE(39953)); if (t64986.undef()) t64986 = Value(1.0); Value dir_34414 = t64986; Value walk6_34415 = get(t64985, NM(142), SITE(39954)); Value pose4_34416 = get(t64985, NM(144), SITE(39955)); Value t64987 = get(t64985, NM(164), SITE(39956)); if (t64987.undef()) t64987 = Value(1.0); Value k_34417 = t64987; Value has10_34418 = get(t64985, NM(58), SITE(39957)); Value x_34419 = ({ const Value t64988 = K2_34406; ({ const Value t64989[] = {X_34407, z_34408}; invoke(t64988, NM(323), SITE(39958), t64989, uint32_t(2)); }); });
if ((less(x_34419, Value((num(get(get(K2_34406, NM(113), SITE(39959)), NM(7), SITE(39960))) - 30.0)), 0) || less(x_34419, add(get(K2_34406, NM(327), SITE(39961)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t64990 = K2_34406; ({ const Value t64991[] = {X_34407, z_34408, ({ Obj* t64992 = object(9); copyInto(t64992, ({ const Value t64993 = K2_34406; ({ const Value t64994[] = {seed2_34409}; invoke(t64993, NM(379), SITE(39962), t64994, uint32_t(1)); }); })); t64992->put(NM(92), ({ const Value t64995[] = {q2_34412}; call(G.hex5_3583, undefined, t64995, uint32_t(1)); })); t64992->put(NM(98), ({ const Value t64996[] = {({ const Value t64997 = q2_34412; ({ const Value t64998[] = {Value(function(w3948, "", 1, {}, 2))}; invoke(t64997, NM(16), SITE(39963), t64998, uint32_t(1)); }); })}; call(G.hex5_3583, undefined, t64996, uint32_t(1)); })); t64992->put(NM(145), dir_34414); t64992->put(NM(142), walk6_34415); t64992->put(NM(144), pose4_34416); t64992->put(NM(164), k_34417); t64992->put(NM(58), has10_34418); copyInto(t64992, ({ const Value t64999 = get(o_34410, NM(1720), SITE(39964)); truthy(t64999) ? t64999 : Value(object()); })); Value{t64992}; })}; invoke(t64990, NM(157), SITE(39965), t64991, uint32_t(3)); }); });
double m3_34420 = (({ Value t65000 = get(K2_34406, NM(202), SITE(39966)); (num(t65000) / num(add(z_34408, get(K2_34406, NM(314), SITE(39967))))); }) * num(k_34417)); double y_34421 = ({ Value t65009 = ({ Value t65007 = ({ const Value t65001 = K2_34406; ({ const Value t65002[] = {(less(z_34408, Value(52.0), 0) ? ({ const Value t65003 = get(K2_34406, NM(150), SITE(39968)); ({ const Value t65004[] = {X_34407}; invoke(t65003, NM(42), SITE(39969), t65004, uint32_t(1)); }); }) : ({ const Value t65005 = get(K2_34406, NM(79), SITE(39970)); ({ const Value t65006[] = {X_34407, z_34408}; invoke(t65005, NM(54), SITE(39971), t65006, uint32_t(2)); }); })), z_34408}; invoke(t65001, NM(324), SITE(39972), t65002, uint32_t(2)); }); }); add(t65007, Value((less(z_34408, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t65009) - (num(({ const Value t65008 = get(o_34410, NM(614), SITE(39973)); truthy(t65008) ? t65008 : Value(0.0); })) * m3_34420)); });
if (((m3_34420 < 6.0) || equal(pose4_34416, TX(1224)))) {
return undefined;
}
Value P15_34422 = ({ const Value t65010[] = {K2_34406, x_34419, Value(y_34421), Value(m3_34420), ({ const Value t65011 = K2_34406; ({ const Value t65012[] = {get(K2_34406, NM(49), SITE(39974)), Value(0.5)}; invoke(t65011, NM(263), SITE(39975), t65012, uint32_t(2)); }); }), dir_34414}; call(G.pen6_3427, undefined, t65010, uint32_t(6)); }); Value f3_34423 = ({ const Value t65013[] = {K2_34406}; call(G.near6_2704, undefined, t65013, uint32_t(1)); }); double st6_34424 = (equal(walk6_34415, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk6_34415)))));
(void)({ const Value t65014 = P15_34422; ({ const Value t65015[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st6_34424)), Value(0.1)}), listed({Value((0.2 + st6_34424)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t65016[] = {q2_34412}; call(f3_34423, undefined, t65016, uint32_t(1)); }), Value((m3_34420 > 14.0))}; invoke(t65014, NM(275), SITE(39976), t65015, uint32_t(3)); }); });
(void)({ const Value t65017 = P15_34422; ({ const Value t65018[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st6_34424)), Value(0.12)})})}), ({ const Value t65019[] = {({ const Value t65020[] = {q2_34412, G.BLACK21_3419, Value(0.3)}; call(G.rgb7_3431, undefined, t65020, uint32_t(3)); })}; call(f3_34423, undefined, t65019, uint32_t(1)); }), Value(0.7)}; invoke(t65017, NM(276), SITE(39977), t65018, uint32_t(3)); }); });
(void)({ const Value t65021 = P15_34422; ({ const Value t65022[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t65023[] = {b_34413}; call(f3_34423, undefined, t65023, uint32_t(1)); }), Value(false)}; invoke(t65021, NM(113), SITE(39978), t65022, uint32_t(6)); }); });
if ((!equal(get(o_34410, NM(1424), SITE(39979)), Value(1.0)) && (m3_34420 > 7.0))) {
(void)({ const Value t65024 = P15_34422; ({ const Value t65025[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t65026[] = {b_34413}; call(f3_34423, undefined, t65026, uint32_t(1)); }), Value(false)}; invoke(t65024, NM(113), SITE(39980), t65025, uint32_t(6)); }); });
}
if (!equal(get(o_34410, NM(1759), SITE(39981)), Value(0.0))) {
(void)({ const Value t65027 = P15_34422; ({ const Value t65028[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t65029[] = {({ const Value t65030[] = {q2_34412, G.BLACK21_3419, Value(0.1)}; call(G.rgb7_3431, undefined, t65030, uint32_t(3)); })}; call(f3_34423, undefined, t65029, uint32_t(1)); }), Value(false)}; invoke(t65027, NM(275), SITE(39982), t65028, uint32_t(3)); }); });
}
return undefined;
}
// dress5 107720
Value f3951(Value K2_34458, Value o_34459, Value z_34460, Value H6_34461) { Globals& G = *now_; 
if (!truthy(({ const Value t65101 = G.DRESSED3_3608; ({ const Value t65102[] = {get(o_34459, NM(164), SITE(40008))}; invoke(t65101, NM(58), SITE(40009), t65102, uint32_t(1)); }); }))) {
return undefined;
}
Value x_34462 = ({ const Value t65103 = K2_34458; ({ const Value t65104[] = {get(o_34459, NM(78), SITE(40010)), z_34460}; invoke(t65103, NM(323), SITE(40011), t65104, uint32_t(2)); }); }); double m3_34463 = ({ Value t65105 = get(K2_34458, NM(202), SITE(40012)); (num(t65105) / num(add(z_34460, get(K2_34458, NM(314), SITE(40013))))); }); Value y_34464 = ({ const Value t65106 = K2_34458; ({ const Value t65107[] = {({ const Value t65108[] = {get(o_34459, NM(78), SITE(40014))}; call(H6_34461, undefined, t65108, uint32_t(1)); }), z_34460}; invoke(t65106, NM(324), SITE(40015), t65107, uint32_t(2)); }); }); const Value t65109 = K2_34458; needObject(t65109); Value c2_34465 = get(t65109, NM(160), SITE(40016)); Value L5_34466 = get(t65109, NM(192), SITE(40017)); Value time_34467 = get(t65109, NM(154), SITE(40018));
if (((less(x_34462, Value((num(get(get(K2_34458, NM(113), SITE(40019)), NM(7), SITE(40020))) - (9.0 * m3_34463))), 0) || less(x_34462, add(get(K2_34458, NM(327), SITE(40021)), Value((9.0 * m3_34463))), 1)) || (m3_34463 < 4.0))) {
return undefined;
}
double id_34468 = double(i32(std::fabs(num(({ const Value t65110 = get(o_34459, NM(50), SITE(40022)); !t65110.none() ? t65110 : Value(Jround(num(get(o_34459, NM(78), SITE(40023))))); })))) | i32(0.0));
(void)({ const Value t65111 = c2_34465; invoke(t65111, NM(35), SITE(40024), nullptr, uint32_t(0)); });
(void)({ const Value t65112 = c2_34465; ({ const Value t65113[] = {x_34462, y_34464}; invoke(t65112, NM(201), SITE(40025), t65113, uint32_t(2)); }); });
(void)({ const Value t65114 = c2_34465; ({ const Value t65115[] = {Value((-std::atan((({ Value t65118 = ({ const Value t65116[] = {add(get(o_34459, NM(78), SITE(40026)), Value(1.0))}; call(H6_34461, undefined, t65116, uint32_t(1)); }); (num(t65118) - num(({ const Value t65117[] = {Value((num(get(o_34459, NM(78), SITE(40027))) - 1.0))}; call(H6_34461, undefined, t65117, uint32_t(1)); }))); }) / 2.0))))}; invoke(t65114, NM(629), SITE(40028), t65115, uint32_t(1)); }); });
Value P15_34470 = ({ const Value t65119[] = {K2_34458, Value(0.0), Value(0.0), Value(m3_34463), ({ const Value t65120 = K2_34458; ({ const Value t65121[] = {get(K2_34458, NM(49), SITE(40029)), Value(0.7)}; invoke(t65120, NM(263), SITE(40030), t65121, uint32_t(2)); }); }), get(o_34459, NM(145), SITE(40031))}; call(G.pen6_3427, undefined, t65119, uint32_t(6)); }); Value on13_34472 = (truthy(get(o_34459, NM(742), SITE(40032))) ? Value(0.0) : ({ const Value t65122[] = {K2_34458}; call(G.eve3_3436, undefined, t65122, uint32_t(1)); }));
(void)({ const double t65123 = 0.8; set(c2_34465, NM(183), Value(t65123), SITE(40033)); t65123; });
if (equal(get(o_34459, NM(164), SITE(40034)), TX(2441))) {
{
(void)({ const Value t65124 = P15_34470; ({ const Value t65125[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_34472, Value(0.05), 1) ? ({ const Value t65126 = K2_34458; ({ const Value t65127[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_34472))))}; invoke(t65126, NM(263), SITE(40035), t65127, uint32_t(2)); }); }) : f3953(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K2_34458))}; invoke(t65124, NM(113), SITE(40036), t65125, uint32_t(5)); }); });
if (less(on13_34472, Value(0.1), 1)) {
(void)({ const Value t65128[] = {K2_34458, ({ const Value t65129 = P15_34470; ({ const Value t65130[] = {Value(0.0)}; invoke(t65129, NM(114), SITE(40037), t65130, uint32_t(1)); }); }), ({ const Value t65131 = P15_34470; ({ const Value t65132[] = {Value(1.86)}; invoke(t65131, NM(271), SITE(40038), t65132, uint32_t(1)); }); }), Value((1.1 * m3_34463)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_34472)))}; call(G.glow3_2708, undefined, t65128, uint32_t(6)); });
}
(void)({ const Value t65133 = P15_34470; ({ const Value t65134[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t65135 = K2_34458; ({ const Value t65136[] = {(less(f3952(1.0, id_34468), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_34472))))}; invoke(t65135, NM(263), SITE(40039), t65136, uint32_t(2)); }); }), Value(false)}; invoke(t65133, NM(113), SITE(40040), t65134, uint32_t(6)); }); });
}
} else {
if (equal(get(o_34459, NM(164), SITE(40041)), TX(2492))) {
{
Value q2_34476 = element(G.LINER_3607, Jmod(id_34468, 4.0));
(void)({ const Value t65137 = P15_34470; ({ const Value t65138[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3953(q2_34476, MISSING, K2_34458), Value(false)}; invoke(t65137, NM(113), SITE(40042), t65138, uint32_t(6)); }); });
(void)({ const Value t65139 = P15_34470; ({ const Value t65140[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3953(q2_34476, MISSING, K2_34458), Value(false)}; invoke(t65139, NM(113), SITE(40043), t65140, uint32_t(6)); }); });
(void)({ const Value t65141 = P15_34470; ({ const Value t65142[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3953(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K2_34458)}; invoke(t65141, NM(113), SITE(40044), t65142, uint32_t(5)); }); });
(void)({ const Value t65143 = P15_34470; ({ const Value t65144[] = {add(element(listed({TX(2493), TX(2494), TX(2495), TX(2496), TX(2497)}), Jmod(id_34468, 5.0)), TX(2498)), Value((less(get(o_34459, NM(145), SITE(40045)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t65145 = K2_34458; ({ const Value t65146[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_34472))))}; invoke(t65145, NM(263), SITE(40046), t65146, uint32_t(2)); }); })}; invoke(t65143, NM(39), SITE(40047), t65144, uint32_t(5)); }); });
if (less(on13_34472, Value(0.05), 1)) {
{
Value lit8_34477 = ({ const Value t65147 = K2_34458; ({ const Value t65148[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_34472)))}; invoke(t65147, NM(263), SITE(40048), t65148, uint32_t(2)); }); });
for (Walk t65149(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t65149.next();) { const Value t65150 = listOf(t65149.now()); Value a2_34478 = element(t65150, 0.0); Value b_34479 = element(t65150, 1.0);
(void)({ const Value t65151 = P15_34470; ({ const Value t65152[] = {a2_34478, Value(1.36), Value((num(b_34479) - num(a2_34478))), Value(1.04), lit8_34477, Value(false)}; invoke(t65151, NM(113), SITE(40049), t65152, uint32_t(6)); }); });
}
for (Walk t65153(listed({Value((-0.28)), Value(0.37)})); t65153.next();) { Value a2_34480 = t65153.now();
(void)({ const Value t65154 = P15_34470; ({ const Value t65155[] = {a2_34480, Value(0.56), Value(0.57), Value(1.94), lit8_34477, Value(false)}; invoke(t65154, NM(113), SITE(40050), t65155, uint32_t(6)); }); });
}
{ double e_34481 = 0.0;
for (; (e_34481 < 6.0); (e_34481 = (e_34481 + 1.0))) {
if (less(f3952((10.0 + e_34481), id_34468), Value(0.7), 0)) {
{
Value x2_34482 = ({ Value t65157 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t65157, e_34481); }); Value q3_34483 = ({ const Value t65158 = K2_34458; ({ const Value t65159[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_34472)))}; invoke(t65158, NM(263), SITE(40051), t65159, uint32_t(2)); }); });
(void)({ const Value t65160 = P15_34470; ({ const Value t65161[] = {x2_34482, Value(1.84), Value(0.13), q3_34483, Value(false)}; invoke(t65160, NM(262), SITE(40052), t65161, uint32_t(5)); }); });
(void)({ const Value t65162 = P15_34470; ({ const Value t65163[] = {listed({listed({Value((num(x2_34482) - 0.24)), Value(1.36)}), listed({Value((num(x2_34482) - 0.17)), Value(1.68)}), listed({add(x2_34482, Value(0.17)), Value(1.68)}), listed({add(x2_34482, Value(0.24)), Value(1.36)})}), q3_34483, Value(false)}; invoke(t65162, NM(275), SITE(40053), t65163, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_34459, NM(164), SITE(40054)), TX(2499))) {
{
Value q2_34484 = element(G.LINER_3607, Jmod(id_34468, 5.0));
(void)({ const Value t65164 = P15_34470; ({ const Value t65165[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3953(q2_34484, MISSING, K2_34458), Value(false)}; invoke(t65164, NM(113), SITE(40055), t65165, uint32_t(6)); }); });
(void)({ const Value t65166 = P15_34470; ({ const Value t65167[] = {element(listed({TX(2500), TX(2501), TX(2502), TX(2503), TX(2504)}), Jmod(id_34468, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3953(G.WHITE26_3416, 0.05, K2_34458)}; invoke(t65166, NM(39), SITE(40056), t65167, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_34459, NM(164), SITE(40057)), TX(2384)) || equal(get(o_34459, NM(164), SITE(40058)), TX(2388))) || equal(get(o_34459, NM(164), SITE(40059)), TX(2477)))) {
{
if ((m3_34463 > 7.0)) {
(void)({ const Value t65168 = P15_34470; ({ const Value t65169[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3953(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K2_34458), Value(false)}; invoke(t65168, NM(113), SITE(40060), t65169, uint32_t(6)); }); });
}
if (((equal(get(o_34459, NM(164), SITE(40061)), TX(2477)) && !truthy(get(o_34459, NM(757), SITE(40062)))) && less(f3952(1.0, id_34468), Value(0.62), 0))) {
{
Value u_34485 = f3952(2.0, id_34468);
if (less(u_34485, Value(0.3), 0)) {
{
{ double e_34486 = 0.0;
for (; (e_34486 < 4.0); (e_34486 = (e_34486 + 1.0))) {
(void)({ const Value t65171 = P15_34470; ({ const Value t65172[] = {Value(((-1.6) + (e_34486 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t65173[] = {Value(id_34468), Value(e_34486)}; call(G.hash_264, undefined, t65173, uint32_t(2)); }))))), f3953(({ Value t65174 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t65174, Jmod(e_34486, 3.0)); }), MISSING, K2_34458)}; invoke(t65171, NM(113), SITE(40063), t65172, uint32_t(5)); }); });
} }
}
} else {
if (less(u_34485, Value(0.55), 0)) {
{
(void)({ const Value t65175 = P15_34470; ({ const Value t65176[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3953(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K2_34458)}; invoke(t65175, NM(275), SITE(40064), t65176, uint32_t(2)); }); });
}
} else {
if (less(u_34485, Value(0.8), 0)) {
{
(void)({ const Value t65177 = P15_34470; ({ const Value t65178[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3953(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K2_34458), Value(1.3)}; invoke(t65177, NM(276), SITE(40065), t65178, uint32_t(3)); }); });
(void)({ const Value t65179 = P15_34470; ({ const Value t65180[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3953(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K2_34458)}; invoke(t65179, NM(113), SITE(40066), t65180, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t65181 = P15_34470; ({ const Value t65182[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3953(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K2_34458)}; invoke(t65181, NM(113), SITE(40067), t65182, uint32_t(5)); }); });
(void)({ const Value t65183 = P15_34470; ({ const Value t65184[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t65185 = K2_34458; ({ const Value t65186[] = {G.BLACK21_3419, Value(0.3)}; invoke(t65185, NM(263), SITE(40068), t65186, uint32_t(2)); }); }), Value(0.7)}; invoke(t65183, NM(276), SITE(40069), t65184, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_34459, NM(164), SITE(40070)), TX(2505))) {
{
Value a2_34487 = ({ const Value t65187 = K2_34458; ({ const Value t65188[] = {add(TX(2506), Value(Jmod(id_34468, 40.0))), Value(1.4)}; invoke(t65187, NM(391), SITE(40071), t65188, uint32_t(2)); }); });
(void)({ const Value t65189 = c2_34465; invoke(t65189, NM(180), SITE(40072), nullptr, uint32_t(0)); });
{ double e_34488 = 0.0;
for (; (e_34488 < 4.0); (e_34488 = (e_34488 + 1.0))) {
{
double u_34489 = Jmod((Jmod(num(add(a2_34487, Value((e_34488 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t65191 = c2_34465; ({ const Value t65192[] = {({ const Value t65193 = P15_34470; ({ const Value t65194[] = {Value((((-3.4) + (u_34489 * 1.2)) + e_34488))}; invoke(t65193, NM(114), SITE(40073), t65194, uint32_t(1)); }); }), ({ const Value t65195 = P15_34470; ({ const Value t65196[] = {Value(1.6)}; invoke(t65195, NM(271), SITE(40074), t65196, uint32_t(1)); }); })}; invoke(t65191, NM(187), SITE(40075), t65192, uint32_t(2)); }); });
(void)({ const Value t65197 = c2_34465; ({ const Value t65198[] = {({ const Value t65199 = P15_34470; ({ const Value t65200[] = {Value((((-2.4) + u_34489) + e_34488))}; invoke(t65199, NM(114), SITE(40076), t65200, uint32_t(1)); }); }), ({ const Value t65201 = P15_34470; ({ const Value t65202[] = {Value(2.4)}; invoke(t65201, NM(271), SITE(40077), t65202, uint32_t(1)); }); }), ({ const Value t65203 = P15_34470; ({ const Value t65204[] = {Value((((-2.2) + (u_34489 * 1.2)) + e_34488))}; invoke(t65203, NM(114), SITE(40078), t65204, uint32_t(1)); }); }), ({ const Value t65205 = P15_34470; ({ const Value t65206[] = {Value(3.3)}; invoke(t65205, NM(271), SITE(40079), t65206, uint32_t(1)); }); })}; invoke(t65197, NM(243), SITE(40080), t65198, uint32_t(4)); }); });
}
} }
(void)({ const Value t65207 = f3953(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K2_34458); set(c2_34465, NM(179), t65207, SITE(40081)); t65207; });
(void)({ const double t65208 = 1.4; set(c2_34465, NM(183), Value(t65208), SITE(40082)); t65208; });
(void)({ const Value t65209 = c2_34465; invoke(t65209, NM(184), SITE(40083), nullptr, uint32_t(0)); });
}
} else {
{
Value pic4_34490 = element(G.BAND_3423, Jmod(id_34468, 7.0));
(void)({ const Value t65210 = P15_34470; ({ const Value t65211[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3953(({ const Value t65212 = K2_34458; ({ const Value t65213[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic4_34490, Value(0.3)}; invoke(t65212, NM(264), SITE(40084), t65213, uint32_t(3)); }); }), 0.1, K2_34458)}; invoke(t65210, NM(113), SITE(40085), t65211, uint32_t(5)); }); });
(void)({ const Value t65214 = P15_34470; ({ const Value t65215[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3953(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K2_34458), Value(false)}; invoke(t65214, NM(522), SITE(40086), t65215, uint32_t(3)); }); });
(void)({ const Value t65216 = P15_34470; ({ const Value t65217[] = {Value(1.7), Value(2.5), Value(0.56), f3953(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K2_34458), Value(false)}; invoke(t65216, NM(262), SITE(40087), t65217, uint32_t(5)); }); });
(void)({ const Value t65218 = P15_34470; ({ const Value t65219[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3953(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K2_34458), Value(false)}; invoke(t65218, NM(275), SITE(40088), t65219, uint32_t(3)); }); });
if (less(on13_34472, Value(0.05), 1)) {
{
Value cols3_34491 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_34492 = std::floor((num(time_34467) * 1.6));
for (Walk t65220(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t65220.next();) { const Value t65221 = listOf(t65220.now()); Value yy_34493 = element(t65221, 0.0); Value a2_34494 = element(t65221, 1.0); Value b_34495 = element(t65221, 2.0); Value n3_34496 = element(t65221, 3.0); Value s2_34497 = element(t65221, 4.0);
(void)({ const Value t65222[] = {K2_34458, P15_34470, ({ const Value t65223 = global(NM(175), SITE(40089)); ({ const Value t65224[] = {made(SHAPE(12), {n3_34496}), Value(function(w3954, "", 2, {a2_34494, b_34495, n3_34496, yy_34493}, 2))}; invoke(t65223, NM(131), SITE(40090), t65224, uint32_t(2)); }); }), element(cols3_34491, Jmod(num(add(s2_34497, Value(k_34492))), 4.0)), on13_34472, Value(1.3)}; call(G.lampRow_2763, undefined, t65222, uint32_t(6)); });
}
(void)({ const Value t65225 = c2_34465; invoke(t65225, NM(35), SITE(40091), nullptr, uint32_t(0)); });
(void)({ const Value t65226 = c2_34465; ({ const Value t65227[] = {Value(1.0), Value(0.22)}; invoke(t65226, NM(176), SITE(40092), t65227, uint32_t(2)); }); });
(void)({ const Value t65228[] = {K2_34458, Value(0.0), Value(0.0), Value((7.0 * m3_34463)), element(cols3_34491, Jmod(k_34492, 4.0)), Value((0.5 * num(on13_34472)))}; call(G.glow3_2708, undefined, t65228, uint32_t(6)); });
(void)({ const Value t65229 = c2_34465; invoke(t65229, NM(40), SITE(40093), nullptr, uint32_t(0)); });
(void)({ const Value t65230[] = {K2_34458, P15_34470, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols3_34491, Jmod((k_34492 + 2.0), 4.0)), Value(1.3), on13_34472}; call(G.tube5_2709, undefined, t65230, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t65231 = c2_34465; invoke(t65231, NM(40), SITE(40094), nullptr, uint32_t(0)); });
return undefined;
}
Value w3951(const Call& c) { (void)c;  return Value(f3951(c[0], c[1], c[2], c[3])); }
// function 109662
Value w3969(const Call& c) { (void)c;     Value q2_34620 = c[0]; 
return ({ const Value t65400 = get(q2_34620, NM(1661), SITE(40152)); truthy(t65400) ? t65400 : Value(0.0); });
}
// vines2 109730
Value f3986(Value sc_34730, Value X_34731, Value z_34732, Value side8_34733) { Globals& G = *now_; 
Value w_34734 = get(sc_34730, NM(4), SITE(40202));
if ((!equal(get(get(w_34734, NM(79), SITE(40203)), NM(50), SITE(40204)), TX(36)) || less(z_34732, Value(260.0), 0))) {
return null;
}
Value n3_34735 = ({ const Value t65521[] = {z_34732}; call(G.rowOf2_3695, undefined, t65521, uint32_t(1)); }); Value Q6_34736 = element(G.Z4_3690, n3_34735); Value W9_34737 = element(G.PANEL2_3702, Q6_34736);
if (!truthy(W9_34737)) {
return null;
}
double i_34738 = std::floor((num(X_34731) / num(W9_34737))); double k_34739 = (i_34738 + (less(side8_34733, Value(0.0), 1) ? G.OTHER_3691 : 0.0)); Value R5_34741 = ({ const Value t65522 = w_34734; ({ const Value t65523[] = {Value(({ double t65524 = (i_34738 * num(W9_34737)); (t65524 + (num(W9_34737) / 2.0)); })), Value(function(w3988, "", 1, {}, 2))}; invoke(t65522, NM(329), SITE(40205), t65523, uint32_t(2)); }); });
if (((!truthy(R5_34741) || ({ Value t65525 = f3987(0.0, w_34734, k_34739, n3_34735); less(t65525, Value((equal(Q6_34736, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_34731, Value(({ double t65526 = (i_34738 * num(W9_34737)); (t65526 + (num(W9_34737) * (0.82 + (0.18 * num(f3987(1.0, w_34734, k_34739, n3_34735)))))); })), 1))) {
return null;
}
double v_34742 = ({ double t65528 = (num(Q6_34736) - num(z_34732)); (t65528 / (num(Q6_34736) - num(({ Value t65527 = G.Z4_3690; element(t65527, add(n3_34735, Value(1.0))); })))); });
if ((equal(Q6_34736, Value(480.0)) ? ((v_34742 < 0.1) || (v_34742 > 0.6)) : (v_34742 < (0.1 + (0.22 * num(f3987(2.0, w_34734, k_34739, n3_34735))))))) {
return null;
}
return made(SHAPE(640), {({ const Value t65532 = f1034(({ const Value t65530 = ({ const Value t65529[] = {get(sc_34730, NM(359), SITE(40206))}; call(G.VINES_545, undefined, t65529, uint32_t(1)); }); ({ const Value t65531[] = {Value(double(i32((num(f3987(3.0, w_34734, k_34739, n3_34735)) * 3.0)) | i32(0.0)))}; call(t65530, undefined, t65531, uint32_t(1)); }); }), undefined); ({ const Value t65533[] = {Value(function(w3989, "", 1, {}, 2))}; invoke(t65532, NM(16), SITE(40207), t65533, uint32_t(1)); }); }), Value(1.0), Value((num(W9_34737) / 26.0)), Value(1.0), add(Value((((k_34739 + 50000.0) * 64.0) + 13.0)), n3_34735), Value((i_34738 * num(W9_34737))), Value(({ double t65534 = (i_34738 * num(W9_34737)); (t65534 + (num(W9_34737) * (0.82 + (0.18 * num(f3987(1.0, w_34734, k_34739, n3_34735)))))); }))});
}
// e 109760
Value f3993(Value y_34783, Value d_34784, Value p_34778, double q2_34781, Value out10_34768) { Globals& G = *now_; 
Value v_34785 = ({ const Value t65628[] = {p_34778, add(Value(q2_34781), d_34784)}; call(G.lay2_3677, undefined, t65628, uint32_t(2)); });
return listed({({ Value t65629 = get(p_34778, NM(7), SITE(40282)); add(t65629, element(v_34785, 0.0)); }), Value((num(y_34783) - num(get(out10_34768, NM(8), SITE(40283))))), ({ Value t65630 = get(p_34778, NM(139), SITE(40284)); add(t65630, element(v_34785, 1.0)); })});
}
Value w3993(const Call& c) { (void)c; const Value p_34778 = c.fn->held_()[0]; const double q2_34781 = num(c.fn->held_()[1]); const Value out10_34768 = c.fn->held_()[2]; return Value(f3993(c[0], c[1], p_34778, q2_34781, out10_34768)); }
// function 110072
Value w4023(const Call& c) { (void)c;   const double X_35146 = num(c.fn->held_()[0]);  Value q2_35163 = c[0]; 
return Value(((X_35146 > (num(get(q2_35163, NM(78), SITE(40600))) - 14.0)) && less(Value(X_35146), add(get(q2_35163, NM(76), SITE(40601)), Value(14.0)), 0)));
}
// function 110084
Value w4027(const Call& c) { (void)c;   const Value r_35145 = c.fn->held_()[0]; Box* m3_35167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_35131 = c.fn->held_()[2]; Box* i_35144 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_35140 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_35142 = c.fn->held_()[5];  Value e_35172 = c[0]; 
return f4022(add(e_35172, Value((60.0 * num(m3_35167->v)))), sd_35131, i_35144, j_35140, side8_35142);
}
// bar4 111115
Value f4186(double x_36106, double y_36107, double w_36108, double h4_36109, double d_36110, Value c3_36111, Value e_36095, Value a2_36081, Value dock_36078, Value L5_36076) { 
return f4184(listed({listed({Value(x_36106), Value(y_36107)}), listed({Value((x_36106 + w_36108)), Value(y_36107)}), listed({Value((x_36106 + w_36108)), Value((y_36107 + h4_36109))}), listed({Value(x_36106), Value((y_36107 + h4_36109))})}), d_36110, c3_36111, e_36095, a2_36081, dock_36078, L5_36076);
}
// function 112134
Value w4251(const Call& c) { Globals& G = *now_; (void)c;   const Value e_36626 = c.fn->held_()[0]; const double m3_36621 = num(c.fn->held_()[1]);  Value h4_36629 = c[0]; 
return Value((equal(get(h4_36629, NM(115), SITE(42416)), e_36626) && ({ double t68963 = std::fabs((num(get(h4_36629, NM(114), SITE(42417))) - m3_36621)); less(Value(t68963), get(({ const Value t68962[] = {h4_36629}; call(G.niche_370, undefined, t68962, uint32_t(1)); }), NM(371), SITE(42418)), 0); })));
}
// function 115291
Value w4428(const Call& c) { (void)c;     Value v_37965 = c[0]; 
return Value((Jround((num(v_37965) * 20.0)) / 20.0));
}
// lit8 115320
Value f4438(Value q2_38004, Value card5_37808, Value tone3_37810) { Globals& G = *now_; 
return ({ const Value t71097[] = {q2_38004, card5_37808, tone3_37810}; call(G.lamplit_3977, undefined, t71097, uint32_t(3)); });
}
// function 115666
Value w4501(const Call& c) { (void)c;   const double nx_38292 = num(c.fn->held_()[0]); Box* y12_38326 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_38325 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_38322 = c.fn->held_()[3];   
double a2_38362 = nx_38292; double b2_38363 = 0.0; double u_38364 = nx_38292; double v_38365 = 0.0;
double h5_38366 = ({ Value t71595 = y12_38326->v; (num(t71595) - num(y02_38325->v)); });
for (Walk t71596(l_38322); t71596.next();) { Value e_38367 = t71596.now();
{
double x_38368 = Jmod(num(e_38367), nx_38292); double y_38369 = double(i32((num(e_38367) / nx_38292)) | i32(0.0));
if (less(Value(y_38369), add(y02_38325->v, Value((h5_38366 * 0.68))), 1)) {
{
(void)(a2_38362 = Jmin(a2_38362, x_38368));
(void)(b2_38363 = Jmax(b2_38363, (x_38368 + 1.0)));
}
}
if (less(Value(y_38369), add(y02_38325->v, Value((h5_38366 * 0.4))), 0)) {
{
(void)(u_38364 = Jmin(u_38364, x_38368));
(void)(v_38365 = Jmax(v_38365, (x_38368 + 1.0)));
}
}
}
}
return Value(({ double t71599 = ({ double t71597 = b2_38363; (t71597 - a2_38362); }); (t71599 < (0.42 * ({ double t71598 = v_38365; (t71598 - u_38364); }))); }));
}
// Y 117647
double f4678(Value h4_39505, double u_39498) { Globals& G = *now_; 
return ({ double t73705 = (G.H4_4087 - 4.0); (t73705 - (num(h4_39505) * u_39498)); });
}
// function 121346
Value w4805(const Call& c) { (void)c;   const Value A3_40290 = c.fn->held_()[0];  Value a2_40291 = c[0]; 
return made(SHAPE(720), {Value((({ Value t74689 = get(a2_40291, NM(7), SITE(46557)); (num(t74689) - num(get(A3_40290, NM(703), SITE(46558)))); }) * 100.0)), Value((num(get(a2_40291, NM(158), SITE(46559))) * 100.0))});
}
// inside 121422
Value w4830(const Call& c) { Globals& G = *now_; (void)c;   const double H6_40333 = num(c.fn->held_()[0]); const double k_40331 = num(c.fn->held_()[1]); const double W9_40332 = num(c.fn->held_()[2]); const Value d_40334 = c.fn->held_()[3];  Value y_40365 = c[0]; Value x_40366 = c[1]; Value dir_40367 = c[2]; 
double r_40368 = Jround(((H6_40333 - 2.0) - (num(y_40365) * k_40331)));
if (((r_40368 < 0.0) || (r_40368 >= H6_40333))) {
return x_40366;
}
{ double q2_40369 = 0.0;
for (; (q2_40369 < 18.0); (void)(q2_40369 = (q2_40369 + (1.0 / k_40331)))) {
{
Value i_40370 = ({ const Value t74801[] = {Value(Jround(((num(add(x_40366, Value((num(dir_40367) * q2_40369)))) * k_40331) + 4.0))), Value(0.0), Value((W9_40332 - 1.0))}; call(G.clamp4_260, undefined, t74801, uint32_t(3)); });
if (less(element(d_40334, add(Value((r_40368 * W9_40332)), i_40370)), Value(150.0), 1)) {
return add(x_40366, Value((num(dir_40367) * q2_40369)));
}
}
} }
return x_40366;
}
// f3 121819
Value w4899(const Call& c) { (void)c;   const double tw_40408 = num(c.fn->held_()[0]); const double kE_40410 = num(c.fn->held_()[1]); const double S37_40398 = num(c.fn->held_()[2]); const double sideY_40407 = num(c.fn->held_()[3]); const double th2_40409 = num(c.fn->held_()[4]); const double TT_40400 = num(c.fn->held_()[5]);  Value p_40775 = c[0]; 
return ({ double t76074 = (-num(element(p_40775, 0.0))); f4867(Value(t76074), element(p_40775, 1.0), Value(1.0), tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); });
}
// function 122241
Value w4993(const Call& c) { (void)c;   const Value A3_41340 = c.fn->held_()[0];  Value v_41349 = c[0]; Value i_41350 = c[1]; 
return Value((num(v_41349) - num(element(element(A3_41340, 0.0), i_41350))));
}
// function 122314
Value w5015(const Call& c) { (void)c;     Value a2_41441 = c[0]; Value b_41442 = c[1]; 
return (({ double t76470 = ({ double t76468 = std::fabs(num(get(b_41442, NM(7), SITE(47514)))); (t76468 * num(get(b_41442, NM(158), SITE(47515)))); }); (t76470 > ({ double t76469 = std::fabs(num(get(a2_41441, NM(7), SITE(47516)))); (t76469 * num(get(a2_41441, NM(158), SITE(47517)))); })); }) ? b_41442 : a2_41441);
}
// function 122905
Value w5039(const Call& c) { (void)c;   const Value q2_41524 = c.fn->held_()[0]; const Value P15_41533 = c.fn->held_()[1];   
return ({ Value t76656; t76656 = ({ const Value t76657 = q2_41524; const Value t76658 = get(t76657, NM(861), SITE(47610)); if (t76658.none()) goto L76655; ({ const Value t76659[] = {P15_41533}; call(t76658, t76657, t76659, uint32_t(1)); }); }); L76655: t76656; });
}
// out10 140471
Value f5102(Value l_41898, Value all6_41899, Value span7_41900) { 
return made(SHAPE(751), {l_41898, glue({TX(2721), all6_41899, TX(2722)}), Value(function(w5103, "of", 1, {span7_41900}, 2))});
}
// h4 140821
Value f5123(double e_41976, Value w_41957, Value side8_41974, Box* i_41970) { Globals& G = *now_; 
return ({ const Value t77874[] = {get(w_41957, NM(137), SITE(48193)), Value(((7900.0 + e_41976) + (less(side8_41974, Value(0.0), 1) ? 40.0 : 0.0))), i_41970->v}; call(G.hash_264, undefined, t77874, uint32_t(3)); });
}
// programme 155677
Value f5268(Value songs_43089, Value lines7_43090, Value rnd5_43091) { Globals& G = *now_; if (missing(rnd5_43091)) rnd5_43091 = get(global(NM(14), SITE(49704)), NM(1348), SITE(49705)); 

Value l_43093 = null;
{ double i_43108 = 0.0;
for (; ((i_43108 < 200.0) && !truthy(l_43093)); (i_43108 = (i_43108 + 1.0))) {
(void)(l_43093 = f5269(songs_43089, rnd5_43091));
} }
(void)({ Value t80131 = l_43093; if (t80131.none()) { t80131 = ({ const Value t80132[] = {songs_43089, rnd5_43091}; call(G.mix15_5109, undefined, t80132, uint32_t(2)); }); l_43093 = t80131; } t80131; });
if (!truthy(lengthOf(lines7_43090, SITE(49706)))) {
return l_43093;
}
Value blocks4_43094 = Value(array());
{ Box* n3_43109 = box(lengthOf(l_43093, SITE(49707)));
for (bool t80133 = false;; t80133 = true) { if (t80133) { n3_43109 = box(n3_43109->v);  } if (!less(n3_43109->v, Value(0.0), 1)) break;
{
Value g_43110 = ({ const Value t80134 = listed({Value(3.0), Value(4.0)}); ({ const Value t80135[] = {Value(function(w5273, "", 1, {Value(reinterpret_cast<uint64_t>(n3_43109), 0)}, 2))}; invoke(t80134, NM(53), SITE(49708), t80135, uint32_t(1)); }); }); Value k_43111 = (truthy(lengthOf(g_43110, SITE(49710))) ? element(g_43110, double(i32(({ Value t80136 = call(rnd5_43091, undefined, nullptr, uint32_t(0)); (num(t80136) * num(lengthOf(g_43110, SITE(49709)))); })) | i32(0.0))) : n3_43109->v);
(void)({ const Value t80137 = blocks4_43094; ({ const Value t80138[] = {({ const Value t80139 = l_43093; ({ const Value t80140[] = {Value(0.0), k_43111}; invoke(t80139, NM(344), SITE(49711), t80140, uint32_t(2)); }); })}; invoke(t80137, NM(2), SITE(49712), t80138, uint32_t(1)); }); });
(void)(n3_43109->v = Value((num(n3_43109->v) - num(k_43111))));
}
} }
double far8_43095 = Jmin(3.0, (num(lengthOf(lines7_43090, SITE(49713))) - 1.0)); Value said2_43096 = Value(array());
{ double i_43113 = 0.0;
for (; ({ double t80142 = i_43113; less(Value(t80142), lengthOf(blocks4_43094, SITE(49714)), 0); }); (i_43113 = (i_43113 + 1.0))) {
{
Value near14_43114 = ({ Arr* t80143 = array(2); spread(t80143, ({ const Value t80144 = said2_43096; ({ const Value t80145[] = {Value((-far8_43095))}; invoke(t80144, NM(232), SITE(49715), t80145, uint32_t(1)); }); })); spread(t80143, (({ double t80149 = (i_43113 + far8_43095); less(Value(t80149), lengthOf(blocks4_43094, SITE(49718)), 3); }) ? ({ const Value t80146 = said2_43096; ({ const Value t80147[] = {Value(0.0), Value((({ double t80148 = (i_43113 + far8_43095); (t80148 - num(lengthOf(blocks4_43094, SITE(49716)))); }) + 1.0))}; invoke(t80146, NM(232), SITE(49717), t80147, uint32_t(2)); }); }) : Value(array()))); Value{t80143}; }); Value f3_43116 = ({ const Value t80153 = ({ const Value t80151 = ({ const Value t80150[] = {lines7_43090, rnd5_43091}; call(G.mix15_5109, undefined, t80150, uint32_t(2)); }); ({ const Value t80152[] = {Value(function(w5276, "", 1, {Value(far8_43095), near14_43114}, 2))}; invoke(t80151, NM(53), SITE(49719), t80152, uint32_t(1)); }); }); ({ const Value t80154[] = {Value(function(w5277, "", 2, {said2_43096}, 2))}; invoke(t80153, NM(68), SITE(49720), t80154, uint32_t(1)); }); });
(void)({ const Value t80155 = said2_43096; ({ const Value t80156[] = {({ const Value t80158 = element(f3_43116, 0.0); !t80158.none() ? t80158 : element(lines7_43090, ({ double t80157 = i_43113; Jmod(t80157, num(lengthOf(lines7_43090, SITE(49721)))); })); })}; invoke(t80155, NM(2), SITE(49722), t80156, uint32_t(1)); }); });
}
} }
return ({ const Value t80159 = blocks4_43094; ({ const Value t80160[] = {Value(function(w5278, "", 2, {said2_43096}, 2))}; invoke(t80159, NM(510), SITE(49723), t80160, uint32_t(1)); }); });
}
// function 165025
Value w5387(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_43886 = c.fn->held_()[0];  Value t2_43896 = c[0]; 
return Value((less(get(t2_43896, NM(54), SITE(50967)), now4_43886, 2) && ({ Value t81485 = get(t2_43896, NM(146), SITE(50968)); less(t81485, lengthOf(get(({ Value t81484 = G.DOOMED_127; element(t81484, get(t2_43896, NM(164), SITE(50969))); }), NM(2121), SITE(50970)), SITE(50971)), 0); })));
}
// asking2 165106
Value f5411(Value s2_43969, Value c2_43970, Value k_43971, Value base11_43972, Box* HANDS3_43742, Box* ch2_43760, Box* stamp3_43753) { Globals& G = *now_; 
Value D10_43973 = element(G.DOOMED_127, k_43971); Value d_43974 = get(get(s2_43969, NM(2102), SITE(51199)), NM(2105), SITE(51200)); Value asked6_43975 = ({ const Value t81696 = ({ Value t81694; t81694 = ({ const Value t81695 = d_43974; if (t81695.none()) goto L81693; get(t81695, NM(2137), SITE(51201)); }); L81693: t81694; }); truthy(t81696) ? t81696 : Value(array()); }); bool all6_43976 = less(lengthOf(asked6_43975, SITE(51202)), Value(2.0), 1); Value g_43977 = get(base11_43972, NM(2130), SITE(51203));
for (Walk t81697(listed({TX(3121), TX(3122), TX(3123)})); t81697.next();) { Value w_43978 = t81697.now();
(void)({ const Value t81698 = g_43977; ({ const Value t81699[] = {(truthy(({ const Value t81701 = asked6_43975; ({ const Value t81702[] = {w_43978}; invoke(t81701, NM(306), SITE(51208), t81702, uint32_t(1)); }); })) ? made(SHAPE(817), {get(element(HANDS3_43742->v, w_43978), NM(65), SITE(51204)), element(get(D10_43973, NM(1247), SITE(51205)), w_43978), Value(array())}) : made(SHAPE(814), {TX(2), listed({({ const Value t81700[] = {glue({TX(3124), get(element(HANDS3_43742->v, w_43978), NM(65), SITE(51206))}), listed({TX(64), get(c2_43970, NM(50), SITE(51207)), w_43978}), made(SHAPE(827), {TX(3125), (truthy(f5417(s2_43969, c2_43970, stamp3_43753)) ? TX(2) : TX(3048))})}; call(ch2_43760->v, undefined, t81700, uint32_t(3)); })})}))}; invoke(t81698, NM(2), SITE(51209), t81699, uint32_t(1)); }); });
}
return ({ Obj* t81703 = object(5); copyInto(t81703, base11_43972); t81703->put(NM(82), get(D10_43973, NM(65), SITE(51210))); t81703->put(NM(1450), Value(all6_43976)); t81703->put(NM(694), listed({TX(1467), Value(toStr(get(c2_43970, NM(50), SITE(51211))))})); t81703->put(NM(39), (all6_43976 ? glue({TX(3126), get(D10_43973, NM(2118), SITE(51212))}) : get(D10_43973, NM(556), SITE(51213)))); Value{t81703}; });
}
// standing2 166058
Value w5489(const Call& c) { (void)c;     Value x_44152 = c[0]; Value t82189 = c[1]; if (t82189.undef()) t82189 = Value(object()); const Value t82190 = t82189; needObject(t82190); Value t82191 = get(t82190, NM(293), SITE(51654)); if (t82191.undef()) t82191 = TX(3198); Value day17_44153 = t82191; Value t82192 = get(t82190, NM(2155), SITE(51655)); if (t82192.undef()) t82192 = TX(2); Value them_44154 = t82192; 
Value l_44155 = listed({TX(2555)}); Value s2_44156 = get(get(x_44152, NM(78), SITE(51656)), NM(2156), SITE(51657));
if ((!truthy(s2_44156) || equal(day17_44153, TX(3199)))) {
return ({ const Value t82193 = l_44155; ({ const Value t82194[] = {TX(235)}; invoke(t82193, NM(17), SITE(51658), t82194, uint32_t(1)); }); });
}
Value e_44157 = get(s2_44156, NM(76), SITE(51659)); bool open11_44158 = (({ Value t82195 = get(get(x_44152, NM(248), SITE(51660)), NM(2157), SITE(51661)); equal(t82195, ({ 0.0; undefined; })); }) && less(get(x_44152, NM(146), SITE(51662)), Value(24.0), 2));
if (!equal(them_44154, TX(2557))) {
{
if (!truthy(get(s2_44156, NM(49), SITE(51663)))) {
{
if (!truthy(({ const Value t82196 = e_44157; !truthy(t82196) ? t82196 : Value(less(get(x_44152, NM(146), SITE(51664)), Value(19.0), 3)); }))) {
(void)({ const Value t82197 = l_44155; ({ const Value t82198[] = {TX(2557)}; invoke(t82197, NM(2), SITE(51665), t82198, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_44157, TX(3200)) && equal(get(x_44152, NM(146), SITE(51666)), Value(20.0)))) {
(void)({ const Value t82199 = l_44155; ({ const Value t82200[] = {TX(2558)}; invoke(t82199, NM(2), SITE(51667), t82200, uint32_t(1)); }); });
} else {
if ((open11_44158 && (equal(e_44157, TX(3201)) || (equal(e_44157, TX(3202)) && less(get(x_44152, NM(146), SITE(51668)), Value(20.0), 1))))) {
(void)({ const Value t82201 = l_44155; ({ const Value t82202[] = {TX(2557)}; invoke(t82201, NM(2), SITE(51669), t82202, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t82204 = ({ Value t82203 = get(get(x_44152, NM(248), SITE(51670)), NM(2158), SITE(51671)); !equal(t82203, ({ 0.0; undefined; })); }); t82204 ? Value(t82204) : get(get(x_44152, NM(202), SITE(51672)), NM(2158), SITE(51673)); }))) {
(void)({ const Value t82205 = l_44155; ({ const Value t82206[] = {TX(2556)}; invoke(t82205, NM(2), SITE(51674), t82206, uint32_t(1)); }); });
}
return ({ const Value t82207 = l_44155; ({ const Value t82208[] = {TX(235)}; invoke(t82207, NM(17), SITE(51675), t82208, uint32_t(1)); }); });
}
// function 166995
Value w5606(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44609 = c.fn->held_()[0];  const Value t83273 = listOf(c[0]); Value id_44612 = element(t83273, 0.0); Value p_44613 = element(t83273, 1.0); 
return made(SHAPE(886), {id_44612, (equal(id_44612, TX(3117)) ? TX(3332) : ({ const Value t83274[] = {s2_44609, id_44612}; call(G.nameOf2_5572, undefined, t83274, uint32_t(2)); })), Value(equal(id_44612, TX(3117))), ({ const Value t83275[] = {p_44613}; call(G.total_5575, undefined, t83275, uint32_t(1)); })});
}
// function 167344
Value w5656(const Call& c) { Globals& G = *now_; (void)c;     Value i_44761 = c[0]; 
return made(SHAPE(903), {i_44761, ({ const Value t83857[] = {Value(((num(get(element(G.CARS6_5463, i_44761), NM(2206), SITE(53176))) * 0.0075) + 45.0))}; call(G.round52_5453, undefined, t83857, uint32_t(1)); }), ({ const Value t83858[] = {Value(Jmax(150.0, (num(get(element(G.CARS6_5463, i_44761), NM(2206), SITE(53177))) * 0.12)))}; call(G.round52_5453, undefined, t83858, uint32_t(1)); })});
}
// go4 168735
Value f5721(Value id_44995, Value e_44991, Value s2_44990) { Globals& G = *now_; 
Value f3_44996 = ({ const Value t84649[] = {e_44991, id_44995}; call(G.fieldOf_5677, undefined, t84649, uint32_t(2)); }); Value p_44997 = ({ const Value t84650[] = {s2_44990, id_44995}; call(G.person5_5571, undefined, t84650, uint32_t(2)); });
return ({ const Value t84651[] = {s2_44990, id_44995, get(e_44991, NM(1431), SITE(53930)), made(SHAPE(921), {({ const Value t84652 = get(e_44991, NM(2253), SITE(53931)); !truthy(t84652) ? t84652 : Value(!truthy(get(e_44991, NM(581), SITE(53932)))); }), Value((truthy(f3_44996) ? ({ double t84663 = ({ double t84657 = ({ Value t84655 = ({ Value t84654 = get(({ Value t84653 = G.T5_5468; element(t84653, get(f3_44996, NM(141), SITE(53933))); }), NM(1989), SITE(53934)); element(t84654, get(e_44991, NM(1431), SITE(53935))); }); (num(t84655) * num(get(f3_44996, NM(164), SITE(53936)))); }); (t84657 * num(({ const Value t84656[] = {s2_44990, e_44991, get(f3_44996, NM(141), SITE(53937)), get(e_44991, NM(1431), SITE(53938))}; call(G.flatK_5558, undefined, t84656, uint32_t(4)); }))); }); (t84663 / ({ double t84662 = ({ Value t84660 = ({ Value t84659 = get(({ Value t84658 = G.T5_5468; element(t84658, get(p_44997, NM(141), SITE(53939))); }), NM(1989), SITE(53940)); element(t84659, get(e_44991, NM(1431), SITE(53941))); }); (num(t84660) * num(get(p_44997, NM(742), SITE(53942)))); }); (t84662 * num(({ const Value t84661[] = {s2_44990, e_44991, get(p_44997, NM(141), SITE(53943)), get(e_44991, NM(1431), SITE(53944))}; call(G.flatK_5558, undefined, t84661, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_7904, undefined, t84651, uint32_t(4)); });
}
// function 168743
Value w5725(const Call& c) { (void)c;     Value x_45007 = c[0]; 
return get(x_45007, NM(202), SITE(54010));
}
// callAfter 168761
Value f5727(Value a2_45015, Value b_45016) { 

if (({ Value t84735 = f5728(b_45016); less(t84735, f5728(a2_45015), 1); })) {
return TX(3613);
}
if (truthy(({ const bool t84737 = (less(get(b_45016, NM(2064), SITE(54038)), Value(0.0), 0) && less(get(a2_45015, NM(2064), SITE(54039)), Value(0.0), 3)); t84737 ? Value(t84737) : ({ const Value t84736 = get(get(b_45016, NM(2102), SITE(54040)), NM(2106), SITE(54041)); !truthy(t84736) ? t84736 : Value(!truthy(get(get(a2_45015, NM(2102), SITE(54042)), NM(2106), SITE(54043)))); }); }))) {
return TX(3614);
}
if (truthy(({ const Value t84740 = ({ const Value t84739 = ({ const Value t84738 = get(a2_45015, NM(2200), SITE(54044)); !truthy(t84738) ? t84738 : Value(equal(get(get(a2_45015, NM(2200), SITE(54045)), NM(1865), SITE(54046)), TX(868))); }); !truthy(t84739) ? t84739 : f5729(b_45016); }); !truthy(t84740) ? t84740 : Value(less(get(get(b_45016, NM(2200), SITE(54047)), NM(2180), SITE(54048)), Value(1.0), 1)); }))) {
return TX(3615);
}

if ((({ Value t84741 = f5730(b_45016); less(t84741, f5730(a2_45015), 1); }) && !equal(({ Value t84743; t84743 = ({ const Value t84744 = get(b_45016, NM(2200), SITE(54049)); if (t84744.none()) goto L84742; get(t84744, NM(57), SITE(54050)); }); L84742: t84743; }), TX(3517)))) {
return TX(3616);
}
return null;
}
// function 169191
Value w5750(const Call& c) { (void)c;     Value x_45141 = c[0]; 
return ({ const Value t85471 = regex(TX(3780), ""); ({ const Value t85472[] = {x_45141}; invoke(t85471, NM(231), SITE(54850), t85472, uint32_t(1)); }); });
}
// function 169244
Value w5757(const Call& c) { (void)c;     Value id_45176 = c[0]; 
return id_45176;
}
// function 171870
Value w5974(const Call& c) { (void)c;   const Value w_45896 = c.fn->held_()[0]; const Value k_45893 = c.fn->held_()[1]; const Value X_45894 = c.fn->held_()[2]; const Value P15_45891 = c.fn->held_()[3];  Value p2_45920 = c[0]; 
double L5_45921 = (num(w_45896) / num(k_45893));
(void)({ const Value t87494 = p2_45920; ({ const Value t87495[] = {Value(0.0), Value(0.0), Value(L5_45921), Value(0.2), TX(4250)}; invoke(t87494, NM(158), SITE(56348), t87495, uint32_t(5)); }); });
(void)({ const Value t87496 = p2_45920; ({ const Value t87497[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L5_45921), Value(0.02)})}), TX(4251), Value(0.012)}; invoke(t87496, NM(204), SITE(56349), t87497, uint32_t(3)); }); });
{ double a2_45922 = (Jmod((num(({ const Value t87499[] = {get(P15_45891, NM(160), SITE(56350))}; call(X_45894, undefined, t87499, uint32_t(1)); })) / num(k_45893)), 1.5) - 1.5);
for (; (a2_45922 < L5_45921); (void)(a2_45922 = (a2_45922 + 1.5))) {
{
(void)({ const Value t87500 = p2_45920; ({ const Value t87501[] = {Value((a2_45922 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(4252)}; invoke(t87500, NM(158), SITE(56351), t87501, uint32_t(5)); }); });
(void)({ const Value t87502 = p2_45920; ({ const Value t87503[] = {listed({listed({Value((a2_45922 + 0.16)), Value((-0.4))}), listed({Value((a2_45922 + 0.52)), Value(0.02)})}), TX(4252), Value(0.07)}; invoke(t87502, NM(204), SITE(56352), t87503, uint32_t(3)); }); });
(void)({ const Value t87504 = p2_45920; ({ const Value t87505[] = {listed({listed({Value((a2_45922 + 0.02)), Value((-0.4))}), listed({Value((a2_45922 - 0.34)), Value(0.02)})}), TX(4252), Value(0.07)}; invoke(t87504, NM(204), SITE(56353), t87505, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 172511
Value w6043(const Call& c) { (void)c;   const Value a2_46144 = c.fn->held_()[0]; const double h4_46143 = num(c.fn->held_()[1]);  Value t_46145 = c[0]; 
Value q2_46146 = ({ const Value t88023 = a2_46144; ({ const Value t88024[] = {t_46145}; invoke(t88023, NM(54), SITE(56610), t88024, uint32_t(1)); }); });
return ({ Obj* t88025 = object(2); copyInto(t88025, q2_46146); t88025->put(NM(1099), ({ Obj* t88026 = object(2); copyInto(t88026, get(q2_46146, NM(1099), SITE(56611))); t88026->put(NM(614), Value(h4_46143)); Value{t88026}; })); Value{t88025}; });
}
// function 173635
Value w6114(const Call& c) { Globals& G = *now_; (void)c;     Value p2_46394 = c[0]; 
return ({ const Value t88951[] = {p2_46394}; call(G.helmet_5914, undefined, t88951, uint32_t(1)); });
}
// function 173995
Value w6155(const Call& c) { (void)c;   const Value t_46464 = c.fn->held_()[0];  Value p3_46474 = c[0]; 
(void)({ const Value t89219 = p3_46474; ({ const Value t89220[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4597), Value(0.008)}; invoke(t89219, NM(204), SITE(57257), t89220, uint32_t(3)); }); });
(void)({ const Value t89221 = p3_46474; ({ const Value t89222[] = {TX(4598), TX(4597)}; invoke(t89221, NM(248), SITE(57258), t89222, uint32_t(2)); }); });
(void)({ const Value t89223 = p3_46474; ({ const Value t89224[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4599), Value(0.0)}; invoke(t89223, NM(143), SITE(57259), t89224, uint32_t(5)); }); });
(void)({ const Value t89225 = p3_46474; ({ const Value t89226[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4599), Value(0.0)}; invoke(t89225, NM(254), SITE(57260), t89226, uint32_t(3)); }); });
(void)({ const Value t89227 = p3_46474; ({ const Value t89228[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4599), Value(0.0)}; invoke(t89227, NM(254), SITE(57261), t89228, uint32_t(3)); }); });
if ((Jmod(num(t_46464), 6.0) < 0.2)) {
for (Walk t89229(listed({Value((-0.008)), Value(0.008)})); t89229.next();) { Value d_46475 = t89229.now();
(void)({ const Value t89230 = p3_46474; ({ const Value t89231[] = {d_46475, Value((-0.168)), Value(0.004), TX(4449), Value(0.0)}; invoke(t89230, NM(143), SITE(57262), t89231, uint32_t(5)); }); });
}
}
return undefined;
}
// function 174765
Value w6179(const Call& c) { (void)c;     Value p2_46569 = c[0]; 
return f6162(p2_46569, undefined);
}
// at 174799
Value w6193(const Call& c) { Globals& G = *now_; (void)c;   const Value z_46590 = c.fn->held_()[0]; const Value r_46589 = c.fn->held_()[1]; const Value y_46591 = c.fn->held_()[2]; const Value X_46587 = c.fn->held_()[3]; const double y02_46588 = num(c.fn->held_()[4]);  Value t_46593 = c[0]; 
Value u_46594 = ({ const Value t89581[] = {t_46593, Value(2.8), Value(4.0)}; call(G.S19_5938, undefined, t89581, uint32_t(3)); }); Value M7_46595 = listed({({ const Value t89582 = z_46590; ({ const Value t89583[] = {t_46593}; invoke(t89582, NM(54), SITE(57415), t89583, uint32_t(1)); }); }), ({ const Value t89584 = r_46589; ({ const Value t89585[] = {t_46593}; invoke(t89584, NM(54), SITE(57416), t89585, uint32_t(1)); }); }), ({ const Value t89586 = y_46591; ({ const Value t89587[] = {t_46593}; invoke(t89586, NM(54), SITE(57417), t89587, uint32_t(1)); }); })});
if (truthy(({ const Value t89588[] = {t_46593, Value(2.7), Value(4.0)}; call(G.on6_5939, undefined, t89588, uint32_t(3)); }))) {
(void)({ Value t89591 = element(M7_46595, 1.0); Value t89592 = ({ const Value t89589[] = {add(X_46587, Value(0.7)), add(X_46587, Value(0.98)), u_46594}; call(G.mix25_5933, undefined, t89589, uint32_t(3)); }); Value t89593 = ({ const Value t89590[] = {Value(1.1), Value(0.95), u_46594}; call(G.mix25_5933, undefined, t89590, uint32_t(3)); }); f5931(t89591, t89592, t89593, made(SHAPE(981), {Value(1.0)})); });
}
if (truthy(({ const Value t89594[] = {t_46593, Value(4.0), Value(13.1)}; call(G.on6_5939, undefined, t89594, uint32_t(3)); }))) {
(void)({ Value t89595 = element(M7_46595, 1.0); Value t89596 = add(X_46587, Value(1.0)); f5931(t89595, t89596, Value(0.95), made(SHAPE(981), {Value(1.0)})); });
}
if (less(t_46593, Value(13.2), 1)) {
(void)({ const Value t89597 = TX(1346); set(element(M7_46595, 2.0), NM(144), t89597, SITE(57418)); t89597; });
}
return made(SHAPE(1012), {Value(1.0), M7_46595, listed({Value(function(w6194, "", 1, {X_46587, Value(y02_46588)}, 2))}), listed({Value(function(w6196, "", 1, {t_46593, X_46587, u_46594}, 2))})});
}
// view 175385
Value w6349(const Call& c) { Globals& G = *now_; (void)c;   const double A3_47073 = num(c.fn->held_()[0]); const Value px3_47079 = c.fn->held_()[1]; const Value G21_47071 = c.fn->held_()[2]; const double D10_47076 = num(c.fn->held_()[3]); const Value drip2_47080 = c.fn->held_()[4]; const double dy_47081 = num(c.fn->held_()[5]);  Value t_47082 = c[0]; 
return (less(t_47082, Value(A3_47073), 0) ? listed({Value((num(px3_47079) - 0.62)), Value(Jmin(1.15, (num(get(G21_47071, NM(471), SITE(58048))) * 0.8))), Value(1.7)}) : (less(t_47082, Value(D10_47076), 0) ? listed({get(G21_47071, NM(160), SITE(58049)), Value(1.15), ({ const Value t90452[] = {G21_47071}; call(G.close2_5985, undefined, t90452, uint32_t(1)); })}) : listed({add(drip2_47080, Value(0.35)), Value((dy_47081 + (truthy(get(G21_47071, NM(93), SITE(58050))) ? 0.3 : 0.05))), Value((truthy(get(G21_47071, NM(93), SITE(58051))) ? 1.75 : 2.1))})));
}
// at 175788
Value w6439(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47435 = c.fn->held_()[0]; const double mx_47438 = num(c.fn->held_()[1]); const double wx_47439 = num(c.fn->held_()[2]); const double wy_47440 = num(c.fn->held_()[3]); const bool cage_47441 = truthy(c.fn->held_()[4]);  Value t_47442 = c[0]; 
Value arc2_47443 = ({ const Value t91108 = ({ const Value t91106[] = {t_47442, Value(0.5), Value(1.5)}; call(G.on8_5997, undefined, t91106, uint32_t(3)); }); truthy(t91108) ? t91108 : ({ const Value t91107[] = {t_47442, Value(1.8), Value(3.0)}; call(G.on8_5997, undefined, t91107, uint32_t(3)); }); }); double f3_47444 = (truthy(arc2_47443) ? (0.55 + (0.45 * std::fabs(({ double t91109 = std::sin((num(t_47442) * 91.0)); (t91109 * std::sin(((num(t_47442) * 57.0) + 1.0))); })))) : 0.0); Value m3_47445 = ({ Value t91110 = get(c2_47435, NM(731), SITE(58396)); Value t91111 = listed({listed({Value(0.0), Value(mx_47438), TX(2277), made(SHAPE(1107), {TX(4788), Value(1.0)})}), listed({Value(3.2), Value(mx_47438), TX(2277), made(SHAPE(169), {TX(4206)})}), listed({Value(4.1), Value(mx_47438), TX(4208)})}); f5930(t_47442, t91110, t91111, made(SHAPE(260), {Value(1.0)})); });
if (less(t_47442, Value(3.2), 0)) {
(void)f5931(m3_47445, Value((wx_47439 - 0.16)), Value(((wy_47440 + 0.02) + (0.012 * std::sin((num(t_47442) * 21.0))))), undefined);
} else {
(void)f5931(m3_47445, Value((wx_47439 - 0.14)), Value(((wy_47440 + 0.03) + (0.04 * num(({ const Value t91112[] = {Value(Jmin(num(t_47442), 4.1)), Value(3.27)}; call(G.swing2_5773, undefined, t91112, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(1108), {made(SHAPE(1109), {Value(1.0), ({ const Value t91113[] = {Value((num(t_47442) / 3.0))}; call(G.clamp50_5993, undefined, t91113, uint32_t(1)); }), Value(cage_47441), Value(f3_47444)}), listed({m3_47445}), made(SHAPE(1110), {Value(wx_47439), Value(wy_47440), Value(f3_47444)}), Value(function(w6440, "fx", 3, {arc2_47443, Value(wx_47439), Value(wy_47440), t_47442}, 2))});
}
// patch4 175828
Value f6444(Value c2_47462) { Globals& G = *now_; 
if (truthy(({ const Value t91133 = ({ const Value t91130 = G.NOSTEEL_6006; ({ const Value t91131[] = {({ const Value t91132[] = {get(get(c2_47462, NM(468), SITE(58414)), NM(141), SITE(58415))}; call(G.bodyOf_123, undefined, t91132, uint32_t(1)); })}; invoke(t91130, NM(58), SITE(58416), t91131, uint32_t(1)); }); }); truthy(t91133) ? t91133 : get(get(c2_47462, NM(468), SITE(58417)), NM(93), SITE(58418)); }))) {
return f6441(c2_47462);
}
const Value t91134 = c2_47462; needObject(t91134); Value G21_47463 = get(t91134, NM(468), SITE(58419)); Value wx_47464 = add(get(G21_47463, NM(160), SITE(58420)), Value(0.1)); Value wy_47465 = add(get(G21_47463, NM(749), SITE(58421)), Value(0.07)); double mx_47466 = (num(wx_47464) - 0.62);
return made(SHAPE(973), {TX(816), listed({wx_47464, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_47462, NM(731), SITE(58422)), TX(816)})}), listed({listed({Value(0.5), TX(2277), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2277), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4793), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w6445, "at", 1, {wx_47464, c2_47462, Value(mx_47466), wy_47465}, 0))});
}
Value w6444(const Call& c) { (void)c;  return Value(f6444(c[0])); }
// function 176626
Value w6475(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_47581 = c.fn->held_()[0]; const Value told5_47583 = c.fn->held_()[1]; const Value q2_47580 = c.fn->held_()[2];  Value k_47590 = c[0]; 
return ({ const bool t91390 = ((num(n3_47581) - num(({ const Value t91385 = element(told5_47583, k_47590); !t91385.none() ? t91385 : Value((-99.0)); }))) > 5.0); !t91390 ? Value(t91390) : ({ const bool t91389 = !truthy(element(element(G.STORIES3_6027, k_47590), 2.0)); t91389 ? Value(t91389) : ({ const Value t91386 = element(G.STORIES3_6027, k_47590); const Value t91387 = element(t91386, Value(2.0)); ({ const Value t91388[] = {q2_47580}; call(t91387, t91386, t91388, uint32_t(1)); }); }); }); });
}
// function 176665
Value w6479(const Call& c) { (void)c;   const Value R5_47608 = c.fn->held_()[0];  Value v_47617 = c[0]; Value i_47618 = c[1]; 
return Value((num(v_47617) - num(element(get(R5_47608, NM(635), SITE(58588)), i_47618))));
}
// clock5 178548
Value f6556(Value c2_47954, Value d_47955) { 
const Value t91991 = c2_47954; needObject(t91991); Value P15_47956 = get(t91991, NM(832), SITE(59040)); double L5_47957 = ({ Value t91992 = get(P15_47956, NM(327), SITE(59041)); (num(t91992) - num(get(P15_47956, NM(12), SITE(59042)))); }); Value m3_47958 = add(add(get(P15_47956, NM(12), SITE(59043)), Value((L5_47957 * 0.56))), Value(0.45)); double len3_47959 = 5.0; double run9_47960 = 3.1;
return made(SHAPE(1150), {Value(len3_47959), Value(1.0), listed({m3_47958, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_47960), TX(4862), Value(1.0)})}), Value(function(w6557, "at", 1, {Value(run9_47960), d_47955}, 2))});
}
Value w6556(const Call& c) { (void)c;  return Value(f6556(c[0], c[1])); }
// view 178554
Value w6559(const Call& c) { Globals& G = *now_; (void)c;   const double A3_47968 = num(c.fn->held_()[0]); const double B13_47969 = num(c.fn->held_()[1]); const Value P15_47964 = c.fn->held_()[2]; const Value view10_47970 = c.fn->held_()[3];  Value t_47971 = c[0]; 
return (truthy(({ const Value t92000[] = {t_47971, Value(A3_47968), Value(B13_47969)}; call(G.on11_6109, undefined, t92000, uint32_t(3)); })) ? listed({get(P15_47964, NM(160), SITE(59049)), Value(1.3), Value((({ Value t91999 = get(P15_47964, NM(327), SITE(59050)); (num(t91999) - num(get(P15_47964, NM(12), SITE(59051)))); }) / 1.7))}) : view10_47970);
}
// kw 185626
Value f6617(Value c2_48230) { 
return ({ const Value t92630 = ({ const Value t92629 = get(c2_48230, NM(1970), SITE(59525)); truthy(t92629) ? t92629 : ({ Value t92627; t92627 = ({ const Value t92628 = get(c2_48230, NM(1230), SITE(59526)); if (t92628.none()) goto L92626; get(t92628, NM(1970), SITE(59527)); }); L92626: t92627; }); }); truthy(t92630) ? t92630 : Value(0.0); });
}
// function 187543
Value w6641(const Call& c) { Globals& G = *now_; (void)c;     const Value t92830 = listOf(c[0]); Value k_48296 = element(t92830, 0.0); Value v_48297 = element(t92830, 1.0); 
return ({ const Value t92831 = G.host4_6487; ({ const Value t92832[] = {TX(2972), made(SHAPE(1179), {k_48296, v_48297})}; invoke(t92831, NM(2494), SITE(59754), t92832, uint32_t(2)); }); });
}
// newRun 187708
Value f6654() { Globals& G = *now_; 
(void)f6653(undefined);
(void)({ Value t92946 = G.S36_6506; ({ const Value t92945 = ({ Value t92943; t92943 = ({ const Value t92944 = G.place8_6509; if (t92944.none()) goto L92942; get(t92944, NM(392), SITE(59919)); }); L92942: t92943; }); set(t92946, NM(1516), t92945, SITE(59920)); t92945; }); });
(void)({ const bool t92947 = false; set(G.S36_6506, NM(1833), Value(t92947), SITE(59921)); t92947; });
(void)({ Value t92950 = G.S36_6506; ({ const Value t92949 = made(SHAPE(1187), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t92948[] = {get(G.S36_6506, NM(141), SITE(59922))}; call(G.bestKey_6512, undefined, t92948, uint32_t(1)); })}); set(t92950, NM(362), t92949, SITE(59923)); t92949; }); });
(void)f6659(false);
(void)({ const Value t92951[] = {TX(2)}; call(G.say4_8108, undefined, t92951, uint32_t(1)); });
(void)f6655();
(void)({ Value t92953 = G.S36_6506; ({ const Value t92952 = Value(object()); set(t92953, NM(2196), t92952, SITE(59924)); t92952; }); });
Value k_48318 = ({ const Value t92954[] = {get(G.S36_6506, NM(141), SITE(59925))}; call(G.track2_6511, undefined, t92954, uint32_t(1)); });
(void)({ const Value t92955 = G.stand7_6489; ({ const Value t92956[] = {made(SHAPE(1188), {get(G.S36_6506, NM(141), SITE(59926)), get(k_48318, NM(1808), SITE(59927)), ({ Value t92957 = get(k_48318, NM(1808), SITE(59928)); add(t92957, get(k_48318, NM(1991), SITE(59929))); })})}; invoke(t92955, NM(2161), SITE(59930), t92956, uint32_t(1)); }); });
(void)({ const Value t92958 = G.stand7_6489; ({ const Value t92959[] = {TX(5018)}; invoke(t92958, NM(132), SITE(59931), t92959, uint32_t(1)); }); });
return undefined;
}
// function 190121
Value w6702(const Call& c) { (void)c;   const Value c2_48477 = c.fn->held_()[0];  Value l_48481 = c[0]; 
return Value(({ Value t93792 = get(l_48481, NM(50), SITE(60777)); equal(t93792, get(c2_48477, NM(79), SITE(60778))); }));
}
// function 458
Value w6798(const Call& c) { (void)c;   const Value d_48738 = c.fn->held_()[0];  Value k_48739 = c[0]; 
return ({ const Value t95264 = get(d_48738, NM(0), SITE(62460)); ({ const Value t95265[] = {Value(function(w6799, "", 3, {k_48739, d_48738}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t95264, NM(429), SITE(62461), t95265, uint32_t(2)); }); });
}
// bigSpeed 751
Value w6848(const Call& c) { Globals& G = *now_; (void)c;     Value x_48899 = c[0]; Value t_48900 = c[1]; Value l_48901 = c[2]; Value y_48902 = c[3]; Value small11_48903 = c[4]; Value gear_48904 = c[5]; 
Value X_48905 = l_48901;
if (truthy(gear_48904)) {
{
(void)({ Value t95612 = (equal(get(t_48900, NM(38), SITE(62773)), Value((-1.0))) ? TX(17) : (!truthy(get(t_48900, NM(38), SITE(62772))) ? TX(18) : get(t_48900, NM(38), SITE(62771)))); Value t95613 = add(X_48905, Value(7.0)); Value t95614 = ({ const Value t95611[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t95611, uint32_t(2)); }); f4(x_48899, t95612, t95613, y_48902, t95614, get(G.C_30, NM(581), SITE(62774)), TX(11)); });
(void)(X_48905 = add(X_48905, Value(21.0)));
}
}
(void)({ const Value t95616 = ({ const Value t95615[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t95615, uint32_t(2)); }); set(x_48899, NM(26), t95616, SITE(62775)); t95616; });
Value W9_48906 = get(({ const Value t95617 = x_48899; ({ const Value t95618[] = {TX(5376)}; invoke(t95617, NM(28), SITE(62776), t95618, uint32_t(1)); }); }), NM(29), SITE(62777));
(void)({ const Value t95619 = TX(9); set(x_48899, NM(31), t95619, SITE(62778)); t95619; });
(void)({ const Value t95620 = get(G.C_30, NM(39), SITE(62779)); set(x_48899, NM(27), t95620, SITE(62780)); t95620; });
(void)({ const Value t95621 = x_48899; ({ const Value t95622[] = {Value(toStr(Value(Jround(({ double t95624 = std::fabs(num(({ const Value t95623 = get(t_48900, NM(1959), SITE(62781)); truthy(t95623) ? t95623 : Value(0.0); }))); (t95624 * num(get(G.U_21, NM(164), SITE(62782)))); }))))), add(X_48905, W9_48906), y_48902}; invoke(t95621, NM(33), SITE(62783), t95622, uint32_t(3)); }); });
(void)({ const Value t95625 = TX(13); set(x_48899, NM(31), t95625, SITE(62784)); t95625; });
(void)({ const Value t95627 = ({ const Value t95626[] = {Value((truthy(small11_48903) ? 11.0 : 12.0)), Value(500.0)}; call(G.F_31, undefined, t95626, uint32_t(2)); }); set(x_48899, NM(26), t95627, SITE(62785)); t95627; });
(void)({ const Value t95628 = get(G.C_30, NM(581), SITE(62786)); set(x_48899, NM(27), t95628, SITE(62787)); t95628; });
(void)({ const Value t95629 = x_48899; ({ const Value t95630[] = {get(G.U_21, NM(146), SITE(62788)), add(add(X_48905, W9_48906), Value(4.0)), y_48902}; invoke(t95629, NM(33), SITE(62789), t95630, uint32_t(3)); }); });
return ({ Value t95633 = add(add(X_48905, W9_48906), Value(4.0)); add(t95633, get(({ const Value t95631 = x_48899; ({ const Value t95632[] = {get(G.U_21, NM(146), SITE(62790))}; invoke(t95631, NM(28), SITE(62791), t95632, uint32_t(1)); }); }), NM(29), SITE(62792))); });
}
// function 1092
Value w6910(const Call& c) { (void)c;   const double dot4_49160 = num(c.fn->held_()[0]); const double minus_49161 = num(c.fn->held_()[1]); const double n3_49159 = num(c.fn->held_()[2]);  Value a2_49169 = c[0]; Value c2_49170 = c[1]; 
return add(a2_49169, Value((equal(c2_49170, TX(2852)) ? dot4_49160 : (equal(c2_49170, TX(321)) ? minus_49161 : n3_49159))));
}
// function 2721
Value w7065(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_50152 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value clamp63_49428 = c.fn->held_()[2]; const Value N9_50157 = c.fn->held_()[3]; const Value hub2_50158 = c.fn->held_()[4];  Value f3_50159 = c[0]; Value i_50160 = c[1]; 
const Value t98555 = listOf(element(get(self, NM(1216), SITE(64842)), i_50160)); Value x_50161 = element(t98555, 0.0); Value y_50162 = element(t98555, 1.0); double r_50163 = (less(i_50160, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t98556 = p_50152; ({ const Value t98557[] = {x_50161, add(y_50162, Value(6.0)), ({ const Value t98558[] = {Value(((-60.0) + (120.0 * num(({ const Value t98559[] = {f3_50159, Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t98559, uint32_t(3)); })))))}; call(clk2_49426, undefined, t98558, uint32_t(1)); }), TX(5500), Value(r_50163), Value(2.0), N9_50157, Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t98556, NM(1508), SITE(64843), t98557, uint32_t(9)); }); });
(void)({ const Value t98560 = p_50152; ({ const Value t98561[] = {x_50161, add(y_50162, Value(6.0)), Value(3.0), hub2_50158}; invoke(t98560, NM(262), SITE(64844), t98561, uint32_t(4)); }); });
return undefined;
}
// bright 4797
Value w7215(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51192 = c[0]; 
return Value(less(get(({ const Value t100678[] = {c2_51192}; call(G.hue_145, undefined, t100678, uint32_t(1)); }), NM(204), SITE(66144)), Value(0.24), 1));
}
// disc 4862
Value w7233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_51264 = c[0]; Value py2_51265 = c[1]; Value r_51266 = c[2]; Value c2_51267 = c[3]; 
if (truthy(({ const Value t100778 = c2_51267; !truthy(t100778) ? t100778 : Value(equal(get(self, NM(890), SITE(66204)), c2_51267)); }))) {
{
(void)({ const Value t100779 = self; ({ const Value t100780[] = {px3_51264, py2_51265, r_51266, TX(5699), TX(5700)}; invoke(t100779, NM(873), SITE(66205), t100780, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t100788 = ({ const Value t100784 = get(self, NM(2713), SITE(66206)); truthy(t100784) ? t100784 : ({ const Value t100783 = get(self, NM(36), SITE(66207)); !truthy(t100783) ? t100783 : ({ const Value t100781 = self; ({ const Value t100782[] = {px3_51264, py2_51265}; invoke(t100781, NM(520), SITE(66208), t100782, uint32_t(2)); }); }); }); }); truthy(t100788) ? t100788 : Value(((equal(Value(kindOf(c2_51267)), TX(112)) && less(r_51266, Value(4.0), 0)) && (less(get(({ const Value t100785[] = {c2_51267}; call(G.hue_145, undefined, t100785, uint32_t(1)); }), NM(204), SITE(66209)), Value(0.88), 1) || (less(get(({ const Value t100786[] = {c2_51267}; call(G.hue_145, undefined, t100786, uint32_t(1)); }), NM(78), SITE(66210)), Value(0.5), 1) && less(get(({ const Value t100787[] = {c2_51267}; call(G.hue_145, undefined, t100787, uint32_t(1)); }), NM(204), SITE(66211)), Value(0.3), 1))))); }))) {
(void)({ const Value t100789[] = {px3_51264, py2_51265, r_51266, (equal(Value(kindOf(c2_51267)), TX(112)) ? ({ const Value t100790 = self; ({ const Value t100791[] = {c2_51267}; invoke(t100790, NM(160), SITE(66212), t100791, uint32_t(1)); }); }) : c2_51267)}; call(superGet(HOMECLASS, NM(262), false, self), self, t100789, uint32_t(4)); });
}
return undefined;
}
// back 4936
Value w7249(const Call& c) { Globals& G = *now_; (void)c;     Value p_51302 = c[0]; Value S37_51303 = c[1]; 
Value H6_51304 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t100854 = p_51302; ({ const Value t100855[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(500), TX(6084), Value(1.2)}; invoke(t100854, NM(307), SITE(66266), t100855, uint32_t(5)); }); });
(void)({ const Value t100856 = p_51302; ({ const Value t100857[] = {H6_51304, Value(10.0), ({ const Value t100858 = p_51302; ({ const Value t100859[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(558), TX(495), TX(6085)}; invoke(t100858, NM(658), SITE(66267), t100859, uint32_t(7)); }); }), TX(4611), Value(1.4)}; invoke(t100856, NM(307), SITE(66268), t100857, uint32_t(5)); }); });
(void)({ const Value t100860 = p_51302; ({ const Value t100861[] = {({ const Value t100862 = H6_51304; ({ const Value t100863[] = {Value(function(w7250, "", 2, {}, 2))}; invoke(t100862, NM(16), SITE(66269), t100863, uint32_t(1)); }); }), Value(9.0), ({ const Value t100864 = p_51302; ({ const Value t100865[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(490), TX(500)}; invoke(t100864, NM(658), SITE(66270), t100865, uint32_t(6)); }); }), TX(15)}; invoke(t100860, NM(307), SITE(66271), t100861, uint32_t(4)); }); });
(void)({ const Value t100866 = p_51302; ({ const Value t100867[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t100868 = p_51302; ({ const Value t100869[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t100868, NM(1426), SITE(66272), t100869, uint32_t(3)); }); })}; invoke(t100866, NM(262), SITE(66273), t100867, uint32_t(4)); }); });
(void)({ const Value t100870 = p_51302; ({ const Value t100871[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5650)}; invoke(t100870, NM(262), SITE(66274), t100871, uint32_t(4)); }); });
(void)({ const Value t100872 = p_51302; ({ const Value t100873[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(6086), TX(406)}; invoke(t100872, NM(873), SITE(66275), t100873, uint32_t(5)); }); });
(void)({ const Value t100874 = p_51302; ({ const Value t100875[] = {S37_51303, Value(81.0), made(SHAPE(1258), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6087), TX(6088), TX(6089)}), TX(6090)})}; invoke(t100874, NM(2688), SITE(66276), t100875, uint32_t(3)); }); });
(void)({ const Value t100876 = p_51302; ({ const Value t100877[] = {S37_51303, get(S37_51303, NM(24), SITE(66277)), get(S37_51303, NM(251), SITE(66278)), Value(82.4), Value(2.6), TX(6090)}; invoke(t100876, NM(1074), SITE(66279), t100877, uint32_t(6)); }); });
(void)({ const Value t100878 = p_51302; ({ const Value t100879[] = {S37_51303, Value(56.0), Value(14.0), TX(6087), made(SHAPE(1259), {made(SHAPE(1232), {Value(0.7), Value(0.13), Value(0.62)}), TX(407)})}; invoke(t100878, NM(2689), SITE(66280), t100879, uint32_t(5)); }); });
(void)({ const Value t100880 = p_51302; ({ const Value t100881[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(6091)}; invoke(t100880, NM(48), SITE(66281), t100881, uint32_t(5)); }); });
(void)({ const Value t100882 = p_51302; ({ const Value t100883[] = {add(TX(5715), get(S37_51303, NM(2690), SITE(66282))), Value((-40.0)), Value(24.5), Value(7.6), TX(6088), made(SHAPE(1262), {Value(44.0)})}; invoke(t100882, NM(109), SITE(66283), t100883, uint32_t(6)); }); });
(void)({ const Value t100884 = p_51302; ({ const Value t100885[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(6092), TX(6093)}; invoke(t100884, NM(299), SITE(66284), t100885, uint32_t(7)); }); });
if (!truthy(get(p_51302, NM(2298), SITE(66285)))) {
(void)({ const Value t100886 = p_51302; ({ const Value t100887[] = {TX(6094), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t100886, NM(49), SITE(66286), t100887, uint32_t(6)); }); });
}
for (Walk t100888(({ const Value t100890 = listed({TX(6095), TX(4111), TX(5426), TX(5425)}); invoke(t100890, NM(52), SITE(66287), nullptr, uint32_t(0)); })); t100888.next();) { const Value t100889 = listOf(t100888.now()); Value i_51307 = element(t100889, 0.0); Value n3_51308 = element(t100889, 1.0);
{
double x_51309 = (64.0 + (double(i32(num(i_51307)) & i32(1.0)) * 40.0)); double y_51310 = ((-56.0) + (double(i32(num(i_51307)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t100891 = p_51302; ({ const Value t100892[] = {Value(x_51309), Value(y_51310), Value(36.0), Value(42.0), Value(4.0), ({ const Value t100893 = p_51302; ({ const Value t100894[] = {Value(x_51309), Value((y_51310 + 20.0)), Value(26.0)}; invoke(t100893, NM(1426), SITE(66288), t100894, uint32_t(3)); }); })}; invoke(t100891, NM(113), SITE(66289), t100892, uint32_t(6)); }); });
(void)({ const Value t100895 = p_51302; ({ const Value t100896[] = {Value((x_51309 + 1.6)), Value((y_51310 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(6096)}; invoke(t100895, NM(113), SITE(66290), t100896, uint32_t(6)); }); });
{ double k_51311 = 0.0;
for (; (k_51311 <= 4.0); (k_51311 = (k_51311 + 1.0))) {
{
Value a2_51312 = ({ const Value t100898[] = {Value(((-58.0) + (k_51311 * 29.0)))}; call(G.clk_133, undefined, t100898, uint32_t(1)); }); double c2_51313 = std::cos(num(a2_51312)); double q2_51314 = std::sin(num(a2_51312));
(void)({ const Value t100899 = p_51302; ({ const Value t100900[] = {(((!equal(i_51307, Value(3.0)) && (k_51311 == 4.0)) || (equal(i_51307, Value(3.0)) && !truthy(k_51311))) ? TX(407) : TX(6087)), Value((truthy(Jmod(k_51311, 2.0)) ? 1.0 : 2.0)), Value(((x_51309 + 18.0) + (c2_51313 * 18.0))), Value(((y_51310 + 25.0) + (q2_51314 * 18.0))), Value(((x_51309 + 18.0) + (c2_51313 * 13.5))), Value(((y_51310 + 25.0) + (q2_51314 * 13.5)))}; invoke(t100899, NM(49), SITE(66291), t100900, uint32_t(6)); }); });
}
} }
(void)({ const Value t100901 = p_51302; ({ const Value t100902[] = {n3_51308, Value((x_51309 + 18.0)), Value((y_51310 + 34.5)), Value(7.4), TX(6088), made(SHAPE(1272), {Value(6.0), Value(27.0)})}; invoke(t100901, NM(109), SITE(66292), t100902, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5529
Value w7290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51527 = c[0]; Value S37_51528 = c[1]; Value D10_51529 = c[2]; Value v_51530 = c[3]; 
Value f3_51531 = ({ const Value t101805[] = {Value(({ Value t101806 = get(v_51530, NM(0), SITE(66852)); (num(t101806) / num(get(S37_51528, NM(251), SITE(66853)))); }))}; call(G.clamp2_132, undefined, t101805, uint32_t(1)); }); double R5_51532 = ({ Value t101807 = get(S37_51528, NM(24), SITE(66854)); (num(t101807) / num(get(S37_51528, NM(251), SITE(66855)))); }); Value t_51533 = get(v_51530, NM(153), SITE(66856));
(void)({ const Value t101808 = self; ({ const Value t101809[] = {p_51527, Value(0.0), Value(Jmin(num(f3_51531), R5_51532)), (truthy(get(v_51530, NM(88), SITE(66857))) ? TX(6282) : TX(398))}; invoke(t101808, NM(725), SITE(66858), t101809, uint32_t(4)); }); });
if (less(f3_51531, Value(R5_51532), 1)) {
(void)({ const Value t101810 = self; ({ const Value t101811[] = {p_51527, Value(R5_51532), f3_51531, TX(6283)}; invoke(t101810, NM(725), SITE(66859), t101811, uint32_t(4)); }); });
}
(void)({ const Value t101812[] = {p_51527, get(v_51530, NM(1072), SITE(66860)), Value(17.0), Value(14.0), Value(50.0), TX(398), Value(74.0), made(SHAPE(1319), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_169, undefined, t101812, uint32_t(8)); });
(void)({ const Value t101813 = p_51527; ({ const Value t101814[] = {get(v_51530, NM(2695), SITE(66861)), Value(27.0), Value(28.0), Value(9.5), TX(6279), made(SHAPE(1320), {TX(13), Value(1.0), Value(27.0)})}; invoke(t101813, NM(39), SITE(66862), t101814, uint32_t(6)); }); });
if (!truthy(get(p_51527, NM(1844), SITE(66863)))) {
(void)({ const Value t101815 = p_51527; ({ const Value t101816[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t101817 = v_51530; ({ const Value t101818[] = {TX(6284), TX(6285)}; invoke(t101817, NM(269), SITE(66864), t101818, uint32_t(2)); }); })}; invoke(t101815, NM(113), SITE(66865), t101816, uint32_t(6)); }); });
}
(void)({ const Value t101819 = p_51527; ({ const Value t101820[] = {get(v_51530, NM(38), SITE(66866)), Value(80.0), Value(13.5), Value(42.0), TX(398), made(SHAPE(1321), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t101819, NM(39), SITE(66867), t101820, uint32_t(6)); }); });
Value s2_51534 = ({ const Value t101821[] = {Value((std::fabs(num(({ const Value t101822 = get(t_51533, NM(2166), SITE(66868)); truthy(t101822) ? t101822 : Value(0.0); }))) / 0.3))}; call(G.clamp2_132, undefined, t101821, uint32_t(1)); });
(void)({ const Value t101823 = p_51527; ({ const Value t101824[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_51534)))), Value(7.0), (less(s2_51534, Value(0.66), 1) ? TX(6283) : (less(s2_51534, Value(0.4), 1) ? TX(6286) : TX(6287)))}; invoke(t101823, NM(245), SITE(66869), t101824, uint32_t(5)); }); });
(void)({ const Value t101825 = p_51527; ({ const Value t101826[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t101827[] = {({ const Value t101828 = get(t_51533, NM(760), SITE(66870)); truthy(t101828) ? t101828 : Value(0.0); })}; call(G.clamp2_132, undefined, t101827, uint32_t(1)); })))), Value(7.0), TX(6288)}; invoke(t101825, NM(245), SITE(66871), t101826, uint32_t(5)); }); });
(void)({ const Value t101829 = p_51527; ({ const Value t101830[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(398), get(v_51530, NM(272), SITE(66872)), TX(6134)}; invoke(t101829, NM(287), SITE(66873), t101830, uint32_t(6)); }); });
for (Walk t101831(listed({listed({Value((-129.0)), Value((-34.0)), TX(6274), Value(equal(get(v_51530, NM(38), SITE(66874)), TX(18)))}), listed({Value((-129.0)), Value((-8.0)), TX(6286), get(t_51533, NM(2716), SITE(66875))}), listed({Value((-129.0)), Value(18.0), TX(6286), get(t_51533, NM(1789), SITE(66876))}), listed({Value(129.0), Value((-34.0)), TX(6273), Value(less(get(t_51533, NM(2650), SITE(66877)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(6273), Value(less(get(t_51533, NM(2649), SITE(66878)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(6286), Value(less(get(t_51533, NM(2552), SITE(66879)), Value(1.5), 0))})})); t101831.next();) { const Value t101832 = listOf(t101831.now()); Value px3_51535 = element(t101832, 0.0); Value py2_51536 = element(t101832, 1.0); Value c2_51537 = element(t101832, 2.0); Value on13_51538 = element(t101832, 3.0);
(void)({ const Value t101833 = p_51527; ({ const Value t101834[] = {px3_51535, py2_51536, Value(5.0), (truthy(({ const Value t101836 = get(v_51530, NM(132), SITE(66880)); !truthy(t101836) ? t101836 : ({ const Value t101835 = on13_51538; truthy(t101835) ? t101835 : get(v_51530, NM(231), SITE(66881)); }); })) ? c2_51537 : TX(6289))}; invoke(t101833, NM(262), SITE(66882), t101834, uint32_t(4)); }); });
}
return undefined;
}
// function 6425
Value w7379(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_51956 = c.fn->held_()[0]; const Value S37_51954 = c.fn->held_()[1]; const Value p_51953 = c.fn->held_()[2];  Value i_51957 = c[0]; Value f3_51958 = c[1]; 
if (truthy(({ const Value t103119 = v_51956; ({ const Value t103120[] = {Value((num(f3_51958) * num(get(S37_51954, NM(251), SITE(67704)))))}; invoke(t103119, NM(225), SITE(67705), t103120, uint32_t(1)); }); }))) {
(void)({ const Value t103121 = self; ({ const Value t103122[] = {p_51953, f3_51958, (({ double t103123 = (num(f3_51958) * num(get(S37_51954, NM(251), SITE(67706)))); less(Value(t103123), get(S37_51954, NM(24), SITE(67707)), 3); }) ? TX(6521) : TX(6522))}; invoke(t103121, NM(1707), SITE(67708), t103122, uint32_t(3)); }); });
}
return undefined;
}
// unit 6849
Value w7422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(146), SITE(68097));
}
// function 8151
Value w7573(const Call& c) { (void)c;   const Value l_52834 = c.fn->held_()[0]; Box* n3_52835 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_52834, ({ const double t105199 = num(n3_52835->v); n3_52835->v = Value((t105199 + 1.0)); t105199; }));
}
// function 8272
Value w7586(const Call& c) { (void)c;     const Value t105464 = listOf(c[0]); Value v_52967 = element(t105464, 0.0); Value i_52968 = c[1]; Value a2_52969 = c[2]; 
return Value(equal(({ const Value t105465 = a2_52969; ({ const Value t105466[] = {Value(function(w7587, "", 1, {v_52967}, 2))}; invoke(t105465, NM(480), SITE(69881), t105466, uint32_t(1)); }); }), i_52968));
}
// function 8522
Value w7616(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t105842 = self; ({ const Value t105843[] = {(truthy(get(global(NM(5), SITE(70274)), NM(1120), SITE(70275))) ? TX(6731) : TX(6732))}; invoke(t105842, NM(2200), SITE(70276), t105843, uint32_t(1)); }); });
(void)({ const double t105844 = 0.0; set(self, NM(1250), Value(t105844), SITE(70277)); t105844; });
if (truthy(get(global(NM(5), SITE(70278)), NM(1120), SITE(70279)))) {
(void)({ const Value t105845 = self; ({ const Value t105846[] = {Value(true)}; invoke(t105845, NM(2494), SITE(70280), t105846, uint32_t(1)); }); });
}
return undefined;
}
// constructor 9153
Value w7700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t106504 = null; set(self, NM(164), t106504, SITE(70801)); t106504; });
(void)({ const Value t106505 = made(SHAPE(64), {Value(0.0), Value(0.0)}); set(self, NM(832), t106505, SITE(70802)); t106505; });
(void)({ const Value t106506 = made(SHAPE(64), {Value(0.0), Value(0.0)}); set(self, NM(684), t106506, SITE(70803)); t106506; });
(void)({ const Value t106507 = made(SHAPE(64), {Value(0.0), Value(0.0)}); set(self, NM(192), t106507, SITE(70804)); t106507; });
(void)({ const Value t106508 = made(SHAPE(64), {Value(0.0), Value(0.0)}); set(self, NM(193), t106508, SITE(70805)); t106508; });
(void)({ const Value t106509 = made(SHAPE(64), {Value(0.0), Value(0.0)}); set(self, NM(804), t106509, SITE(70806)); t106509; });
(void)({ const Value t106510 = Value(array()); set(self, NM(204), t106510, SITE(70807)); t106510; });
(void)({ const Value t106511 = self; invoke(t106511, NM(2812), SITE(70808), nullptr, uint32_t(0)); });
return self;
}
// den 9618
Value w7732(const Call& c) { (void)c;     Value k_53713 = c[0]; Value v_53714 = c[1]; Value c2_53715 = c[2]; 
return (less(k_53713, Value(0.0), 1) ? ({ const Value t107207 = v_53714; ({ const Value t107208[] = {Value(function(w7733, "", 2, {c2_53715, k_53713}, 2))}; invoke(t107207, NM(16), SITE(71392), t107208, uint32_t(1)); }); }) : v_53714);
}
// doyOf 11404
Value w7828(const Call& c) { (void)c;     Value K2_54014 = c[0]; 
return Value(Jmod(num(({ Value t107601 = get(get(K2_54014, NM(150), SITE(71657)), NM(377), SITE(71658)); add(t107601, Value((num(get(get(K2_54014, NM(152), SITE(71659)), NM(153), SITE(71660))) / 24.0))); })), 365.0));
}
// function 12441
Value w7903(const Call& c) { (void)c;     Value p_54314 = c[0]; Value q2_54315 = c[1]; 
return Value(({ Value t108132 = element(q2_54315, 1.0); (num(t108132) - num(element(p_54314, 1.0))); }));
}
// wAt 12644
Value f7913(double b_54456, double H6_54453) { Globals& G = *now_; 
return ({ const Value t108662[] = {Value(4.2), Value(2.5), Value((b_54456 / H6_54453))}; call(G.mix3_261, undefined, t108662, uint32_t(3)); });
}
// before 13546
Value w8004(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54913 = c[0]; Value i_54914 = c[1]; Value z_54915 = c[2]; Value wide4_54916 = c[3]; Value more8_54917 = c[4]; 
double m3_54918 = ({ Value t109666 = get(K2_54913, NM(202), SITE(73067)); (num(t109666) / num(add(z_54915, get(K2_54913, NM(314), SITE(73068))))); }); Value mat5_54919 = ({ const Value t109667[] = {K2_54913, z_54915}; call(G.matAt_585, undefined, t109667, uint32_t(2)); }); Value sd_54920 = get(i_54914, NM(137), SITE(73069));
{ Box* e_54921 = box(Value(0.0));
for (bool t109668 = false;; t109668 = true) { if (t109668) { e_54921 = box(e_54921->v); (e_54921->v = Value((num(e_54921->v) + 1.0)));
 } if (!({ Value t109669 = e_54921->v; less(t109669, Value((num(wide4_54916) / 13.0)), 0); })) break;
{
double X_54922 = ({ double t109673 = ({ double t109671 = ({ Value t109670 = get(i_54914, NM(78), SITE(73070)); (num(t109670) - (num(wide4_54916) / 2.0)); }); (t109671 + (num(add(e_54921->v, Value(0.5))) * 13.0)); }); (t109673 + (3.0 * num(({ const Value t109672[] = {sd_54920, e_54921->v, Value(41.0)}; call(G.hash_264, undefined, t109672, uint32_t(3)); })))); });
if (less(({ const Value t109674[] = {sd_54920, e_54921->v, Value(42.0)}; call(G.hash_264, undefined, t109674, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P15_54923 = f139(K2_54913, made(SHAPE(38), {({ const Value t109675 = K2_54913; ({ const Value t109676[] = {Value(X_54922), z_54915}; invoke(t109675, NM(323), SITE(73071), t109676, uint32_t(2)); }); }), add(({ const Value t109677 = K2_54913; ({ const Value t109678[] = {({ const Value t109679 = get(K2_54913, NM(79), SITE(73072)); ({ const Value t109680[] = {Value(X_54922), z_54915}; invoke(t109679, NM(54), SITE(73073), t109680, uint32_t(2)); }); }), z_54915}; invoke(t109677, NM(324), SITE(73074), t109678, uint32_t(2)); }); }), Value(1.0)), Value(m3_54918), mat5_54919, ({ const Value t109681 = K2_54913; ({ const Value t109682[] = {get(K2_54913, NM(49), SITE(73075)), Value(0.5)}; invoke(t109681, NM(263), SITE(73076), t109682, uint32_t(2)); }); }), Value(function(w8005, "r", 1, {sd_54920, Value(reinterpret_cast<uint64_t>(e_54921), 0)}, 2))}), undefined);
if ((({ Value t109685 = ({ const Value t109683 = P15_54923; ({ const Value t109684[] = {Value(0.0)}; invoke(t109683, NM(114), SITE(73077), t109684, uint32_t(1)); }); }); less(t109685, Value((num(get(get(K2_54913, NM(113), SITE(73078)), NM(7), SITE(73079))) - 50.0)), 0); }) || ({ Value t109688 = ({ const Value t109686 = P15_54923; ({ const Value t109687[] = {Value(0.0)}; invoke(t109686, NM(114), SITE(73080), t109687, uint32_t(1)); }); }); less(t109688, add(get(K2_54913, NM(327), SITE(73081)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t109689[] = {sd_54920, e_54921->v, Value(43.0)}; call(G.hash_264, undefined, t109689, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t109690 = P15_54923; ({ const Value t109691[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t109692[] = {sd_54920, e_54921->v, Value(44.0)}; call(G.hash_264, undefined, t109692, uint32_t(3)); }))))), TX(91), Value(double(i32(num(e_54921->v)) & i32(7.0)))}; invoke(t109690, NM(291), SITE(73082), t109691, uint32_t(5)); }); });
} else {
{
(void)({ const Value t109693 = P15_54923; ({ const Value t109694[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t109693, NM(276), SITE(73083), t109694, uint32_t(3)); }); });
(void)({ const Value t109695 = P15_54923; ({ const Value t109696[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t109695, NM(113), SITE(73084), t109696, uint32_t(5)); }); });
(void)({ const Value t109697 = P15_54923; ({ const Value t109698[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_466, Value(1.0), Value(0.4)}; invoke(t109697, NM(287), SITE(73085), t109698, uint32_t(6)); }); });
(void)({ const Value t109699 = P15_54923; ({ const Value t109700[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_466, Value(0.3), Value(0.4)}; invoke(t109699, NM(289), SITE(73086), t109700, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K2_54913, NM(192), SITE(73087)), NM(378), SITE(73088)), Value((-16.0)), 1) || less(get(K2_54913, NM(133), SITE(73089)), Value(17.0), 1))) {
{ double e_54925 = 0.0;
for (; ({ double t109702 = e_54925; (t109702 < (num(wide4_54916) / 9.0)); }); (e_54925 = (e_54925 + 1.0))) {
{
Value v_54926 = ({ const Value t109703[] = {K2_54913, Value((14.0 + (8.0 * num(({ const Value t109704[] = {sd_54920, Value(e_54925), Value(45.0)}; call(G.hash_264, undefined, t109704, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t109705[] = {sd_54920, Value(e_54925), Value(46.0)}; call(G.hash_264, undefined, t109705, uint32_t(3)); })) * 2.0))}; call(G.toFro_473, undefined, t109703, uint32_t(4)); }); double go4_54927 = Jmod(e_54925, 3.0); Value X_54928 = ({ double t109708 = ({ double t109707 = ({ Value t109706 = get(i_54914, NM(78), SITE(73090)); (num(t109706) - (num(wide4_54916) / 2.0)); }); (t109707 + ((e_54925 + 0.5) * 9.0)); }); add(Value(t109708), (truthy(go4_54927) ? get(v_54926, NM(7), SITE(73091)) : Value(0.0))); });
(void)({ const Value t109709 = K2_54913; ({ const Value t109710[] = {X_54928, Value(({ double t109712 = (num(z_54915) - 2.0); (t109712 - (2.0 * num(({ const Value t109711[] = {sd_54920, Value(e_54925), Value(47.0)}; call(G.hash_264, undefined, t109711, uint32_t(3)); })))); })), ({ Obj* t109713 = object(4); copyInto(t109713, ({ const Value t109714 = K2_54913; ({ const Value t109715[] = {Value(double(i32(num(add(sd_54920, Value((e_54925 * 7.0))))) & i32(4095.0)))}; invoke(t109714, NM(379), SITE(73092), t109715, uint32_t(1)); }); })); t109713->put(NM(145), get(v_54926, NM(145), SITE(73093))); t109713->put(NM(142), (truthy(go4_54927) ? get(v_54926, NM(111), SITE(73094)) : ({ 0.0; undefined; }))); t109713->put(NM(58), ({ const Value t109717 = ({ Value t109716 = listed({Value(0.0), TX(683), TX(2236), Value(0.0), TX(977)}); element(t109716, Jmod(e_54925, 5.0)); }); truthy(t109717) ? t109717 : ({ 0.0; undefined; }); })); Value{t109713}; })}; invoke(t109709, NM(157), SITE(73095), t109710, uint32_t(3)); }); });
}
} }
}
(void)({ Value t109719; t109719 = ({ const Value t109720 = more8_54917; if (t109720.none()) goto L109718; ({ const Value t109721[] = {Value((num(z_54915) - 5.0))}; call(t109720, undefined, t109721, uint32_t(1)); }); }); L109718: t109719; });
return undefined;
}
// function 13571
Value w8009(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_54935 = c.fn->held_()[0]; const Value i_54936 = c.fn->held_()[1];  Value z_54937 = c[0]; 
(void)({ const Value t109733[] = {K2_54935, add(get(i_54936, NM(78), SITE(73104)), Value(40.0)), z_54937, TX(671), TX(6773)}; call(G.cab_601, undefined, t109733, uint32_t(5)); });
for (Walk t109734(listed({Value(0.0), Value(1.0)})); t109734.next();) { Value e_54938 = t109734.now();
{
Value P15_54939 = f139(K2_54935, made(SHAPE(38), {({ const Value t109735 = K2_54935; ({ const Value t109736[] = {Value(({ double t109737 = (num(get(i_54936, NM(78), SITE(73105))) - 40.0); (t109737 + (num(e_54938) * 26.0)); })), z_54937}; invoke(t109735, NM(323), SITE(73106), t109736, uint32_t(2)); }); }), add(({ const Value t109738 = K2_54935; ({ const Value t109739[] = {({ const Value t109740 = get(K2_54935, NM(79), SITE(73107)); ({ const Value t109741[] = {Value(({ double t109742 = (num(get(i_54936, NM(78), SITE(73108))) - 40.0); (t109742 + (num(e_54938) * 26.0)); })), z_54937}; invoke(t109740, NM(54), SITE(73109), t109741, uint32_t(2)); }); }), z_54937}; invoke(t109738, NM(324), SITE(73110), t109739, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t109743 = get(K2_54935, NM(202), SITE(73111)); (num(t109743) / num(add(z_54937, get(K2_54935, NM(314), SITE(73112))))); })), ({ const Value t109744[] = {K2_54935, z_54937}; call(G.matAt_585, undefined, t109744, uint32_t(2)); }), ({ const Value t109745 = K2_54935; ({ const Value t109746[] = {get(K2_54935, NM(49), SITE(73113)), Value(0.5)}; invoke(t109745, NM(263), SITE(73114), t109746, uint32_t(2)); }); }), Value(function(w8010, "r", 1, {i_54936, e_54938}, 2))}), undefined);
(void)({ const Value t109747 = P15_54939; ({ const Value t109748[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t109747, NM(113), SITE(73115), t109748, uint32_t(5)); }); });
(void)({ const Value t109749 = P15_54939; ({ const Value t109750[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t109751 = K2_54935; ({ const Value t109752[] = {({ const Value t109753 = K2_54935; ({ const Value t109754[] = {({ const Value t109755 = get(K2_54935, NM(192), SITE(73116)); ({ const Value t109756[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t109755, NM(297), SITE(73117), t109756, uint32_t(1)); }); }), G.WARM4_466, Value((0.8 * num(({ const Value t109757 = get(K2_54935, NM(192), SITE(73118)); ({ const Value t109758[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t109757, NM(132), SITE(73119), t109758, uint32_t(4)); }); }))))}; invoke(t109753, NM(264), SITE(73120), t109754, uint32_t(3)); }); })}; invoke(t109751, NM(263), SITE(73121), t109752, uint32_t(1)); }); })}; invoke(t109749, NM(113), SITE(73122), t109750, uint32_t(5)); }); });
(void)({ const Value t109759 = P15_54939; ({ const Value t109760[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t109759, NM(275), SITE(73123), t109760, uint32_t(2)); }); });
(void)({ const Value t109761 = P15_54939; ({ const Value t109762[] = {(truthy(e_54938) ? TX(6774) : TX(6775)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t109761, NM(39), SITE(73124), t109762, uint32_t(4)); }); });
}
}
return undefined;
}
// regions 13869
Value w8028(const Call& c) { Globals& G = *now_; (void)c;     Value town2_55140 = c[0]; 
return made(SHAPE(1397), {made(SHAPE(1398), {TX(6794), Value(true), Value((G.LEVEL_582 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(28)}), Value(70.0), Value(18.0), TX(61), Value((G.LEVEL_582 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1194), {Value(G.LEVEL_582)}), G.bank_586, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6795), Value(3.0)}), listed({TX(6796), Value(2.0)}), listed({TX(6797), Value(1.6)}), listed({TX(6798), Value(1.4)}), listed({TX(1970), Value(1.0)})}), Value(array()), listed({listed({TX(6799), Value(242.0), Value(246.0)}), listed({TX(6800), Value(130.0), Value(165.0)}), listed({TX(6801), Value(79.0), Value(80.0)}), listed({TX(6802), Value(120.0), Value(150.0)}), listed({TX(6800), Value(140.0), Value(170.0)}), listed({TX(6799), Value(242.0), Value(246.0)}), listed({TX(6801), Value(79.0), Value(80.0)}), listed({TX(6803), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_587, Value(0.0), Value(0.0), Value(0.0), Value(function(w8029, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6804), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_604}), listed({TX(1956), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_604}), listed({TX(1959), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(974), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_604}), listed({TX(6805), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1954), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6806), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_604}), listed({TX(2700), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6807), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6808), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6809), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1426), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_605}), listed({TX(6810), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_604}), listed({TX(1889), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_605}), listed({TX(6811), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_605})})}), ({ const Value t110311[] = {made(SHAPE(1399), {TX(6812), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(130), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6813), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6772), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6814), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6771), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6813), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1940), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6805), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6808), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6807), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1954), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2700), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6806), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6815), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6816), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6810), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6817), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6811), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1426), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2262), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1889), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1055), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_55140, undefined, t110311, uint32_t(1)); })});
}
// shop 14198
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55327 = c[0]; Value i_55328 = c[1]; Value B13_55329 = c[2]; Value T6_55330 = c[3]; 
Value P15_55331 = get(T6_55330, NM(832), SITE(73777)); Value c2_55332 = get(T6_55330, NM(1040), SITE(73778)); Value tile2_55333 = (truthy(double(i32(num(get(i_55328, NM(137), SITE(73779)))) & i32(1.0))) ? listed({Value(122.0), Value(63.0), Value(50.0)}) : listed({Value(214.0), Value(212.0), Value(202.0)}));
(void)({ const Value t110730 = B13_55329; ({ const Value t110731[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(4.2), ({ const Value t110732[] = {G.CREAM2_627}; call(P15_55331, undefined, t110732, uint32_t(1)); })}; invoke(t110730, NM(245), SITE(73780), t110731, uint32_t(5)); }); });
(void)({ const Value t110733 = B13_55329; ({ const Value t110734[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(0.42), ({ const Value t110735[] = {tile2_55333}; call(P15_55331, undefined, t110735, uint32_t(1)); }), Value(false)}; invoke(t110733, NM(245), SITE(73781), t110734, uint32_t(6)); }); });
if (less(get(B13_55329, NM(265), SITE(73782)), Value(6.0), 1)) {
(void)({ const Value t110736 = B13_55329; ({ const Value t110737[] = {({ const Value t110740 = ({ const Value t110738 = global(NM(175), SITE(73783)); ({ const Value t110739[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w8098, "", 2, {}, 2))}; invoke(t110738, NM(131), SITE(73784), t110739, uint32_t(2)); }); }); ({ const Value t110741[] = {listed({listed({listed({Value((-4.8)), Value(0.21)}), listed({Value(4.8), Value(0.21)})})})}; invoke(t110740, NM(413), SITE(73785), t110741, uint32_t(1)); }); }), Value(0.5), Value(0.35)}; invoke(t110736, NM(276), SITE(73786), t110737, uint32_t(3)); }); });
}
(void)({ const Value t110742 = T6_55330; ({ const Value t110743[] = {B13_55329}; invoke(t110742, NM(430), SITE(73787), t110743, uint32_t(1)); }); });
(void)({ const Value t110744 = B13_55329; ({ const Value t110745[] = {Value((-5.7)), Value(4.15), Value(11.1), Value(0.3), ({ const Value t110746[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_55331, undefined, t110746, uint32_t(1)); })}; invoke(t110744, NM(245), SITE(73788), t110745, uint32_t(5)); }); });
(void)({ const Value t110747 = B13_55329; ({ const Value t110748[] = {Value((-5.7)), Value(4.25), Value(11.1), Value(0.1), ({ const Value t110749[] = {K2_55327, T6_55330, c2_55332, Value(0.95)}; call(G.glow_674, undefined, t110749, uint32_t(4)); }), Value(false)}; invoke(t110747, NM(245), SITE(73789), t110748, uint32_t(6)); }); });
(void)({ const Value t110750 = B13_55329; ({ const Value t110751[] = {Value((-4.8)), Value(2.78), Value(9.6), Value(0.12), ({ const Value t110752[] = {c2_55332}; call(P15_55331, undefined, t110752, uint32_t(1)); }), Value(false)}; invoke(t110750, NM(245), SITE(73790), t110751, uint32_t(6)); }); });
(void)({ const Value t110753 = B13_55329; ({ const Value t110754[] = {Value(4.8), Value(0.0), Value(8.4), Value(3.5), ({ const Value t110755[] = {G.CREAM2_627}; call(P15_55331, undefined, t110755, uint32_t(1)); })}; invoke(t110753, NM(245), SITE(73791), t110754, uint32_t(5)); }); });
(void)({ const Value t110756 = B13_55329; ({ const Value t110757[] = {Value(4.6), Value(3.5), Value(8.8), Value(0.24), ({ const Value t110758[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_55331, undefined, t110758, uint32_t(1)); })}; invoke(t110756, NM(245), SITE(73792), t110757, uint32_t(5)); }); });
(void)({ const Value t110759 = B13_55329; ({ const Value t110760[] = {Value(4.8), Value(0.0), Value(8.4), Value(0.5), ({ const Value t110761[] = {tile2_55333}; call(P15_55331, undefined, t110761, uint32_t(1)); }), Value(false)}; invoke(t110759, NM(245), SITE(73793), t110760, uint32_t(6)); }); });
for (Walk t110762(listed({Value(5.4), Value(9.3)})); t110762.next();) { Value x_55336 = t110762.now();
{
(void)({ const Value t110763 = B13_55329; ({ const Value t110764[] = {x_55336, Value(0.0), Value(3.3), Value(2.95), ({ const Value t110765[] = {(less(x_55336, Value(9.0), 1) ? c2_55332 : listed({Value(54.0), Value(58.0), Value(60.0)}))}; call(P15_55331, undefined, t110765, uint32_t(1)); })}; invoke(t110763, NM(245), SITE(73794), t110764, uint32_t(5)); }); });
if (less(x_55336, Value(9.0), 1)) {
{
{ double u_55337 = 0.0;
for (; (u_55337 < 4.0); (u_55337 = (u_55337 + 1.0))) {
{ double v_55338 = 0.0;
for (; (v_55338 < 2.0); (v_55338 = (v_55338 + 1.0))) {
(void)({ const Value t110768 = B13_55329; ({ const Value t110769[] = {({ Value t110770 = add(x_55336, Value(0.14)); add(t110770, Value((u_55337 * 0.79))); }), Value((1.55 + (v_55338 * 0.66))), Value(0.64), Value(0.54), ({ const Value t110771 = K2_55327; ({ const Value t110772[] = {({ const Value t110773 = K2_55327; ({ const Value t110774[] = {({ const Value t110775[] = {G.GLASS_670}; call(P15_55331, undefined, t110775, uint32_t(1)); }), G.WARM6_671, Value((0.5 * num(get(get(K2_55327, NM(192), SITE(73795)), NM(224), SITE(73796)))))}; invoke(t110773, NM(264), SITE(73797), t110774, uint32_t(3)); }); })}; invoke(t110771, NM(263), SITE(73798), t110772, uint32_t(1)); }); }), Value(false)}; invoke(t110768, NM(245), SITE(73799), t110769, uint32_t(6)); }); });
} }
} }
(void)({ const Value t110776 = B13_55329; ({ const Value t110777[] = {listed({listed({listed({add(x_55336, Value(1.65)), Value(0.0)}), listed({add(x_55336, Value(1.65)), Value(2.95)})})}), Value(0.9)}; invoke(t110776, NM(276), SITE(73800), t110777, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(T6_55330, NM(442), SITE(73801)))) {
{
Value q2_55339 = ({ const Value t110778[] = {({ Value t110779 = listed({listed({Value(126.0), Value(150.0), Value(146.0)}), listed({Value(168.0), Value(74.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}); element(t110779, Jmod(num(get(i_55328, NM(137), SITE(73802))), 3.0)); })}; call(P15_55331, undefined, t110778, uint32_t(1)); });
(void)({ const Value t110780 = B13_55329; ({ const Value t110781[] = {listed({listed({Value(6.0), Value(0.34)}), listed({Value(5.92), Value(0.8)}), listed({Value(6.15), Value(1.05)}), listed({Value(6.4), Value(1.5)}), listed({Value(6.8), Value(1.62)}), listed({Value(7.4), Value(1.62)}), listed({Value(7.8), Value(1.5)}), listed({Value(8.05), Value(1.05)}), listed({Value(8.28), Value(0.8)}), listed({Value(8.2), Value(0.34)})}), q2_55339}; invoke(t110780, NM(307), SITE(73803), t110781, uint32_t(2)); }); });
(void)({ const Value t110782 = B13_55329; ({ const Value t110783[] = {listed({listed({Value(6.5), Value(1.1)}), listed({Value(6.65), Value(1.45)}), listed({Value(7.55), Value(1.45)}), listed({Value(7.7), Value(1.1)})}), ({ const Value t110784[] = {listed({Value(70.0), Value(82.0), Value(88.0)})}; call(P15_55331, undefined, t110784, uint32_t(1)); })}; invoke(t110782, NM(307), SITE(73804), t110783, uint32_t(2)); }); });
for (Walk t110785(listed({Value(6.12), Value(7.82)})); t110785.next();) { Value x_55340 = t110785.now();
{
(void)({ const Value t110786 = B13_55329; ({ const Value t110787[] = {x_55340, Value(0.1), Value(0.3), Value(0.3), ({ const Value t110788[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_55331, undefined, t110788, uint32_t(1)); }), Value(false)}; invoke(t110786, NM(245), SITE(73805), t110787, uint32_t(6)); }); });
(void)({ const Value t110789 = B13_55329; ({ const Value t110790[] = {add(x_55340, Value(0.02)), Value(0.78), Value(0.2), Value(0.13), ({ const Value t110791[] = {listed({Value(176.0), Value(50.0), Value(42.0)})}; call(P15_55331, undefined, t110791, uint32_t(1)); }), Value(false)}; invoke(t110789, NM(245), SITE(73806), t110790, uint32_t(6)); }); });
}
}
(void)({ const Value t110792 = B13_55329; ({ const Value t110793[] = {Value(6.75), Value(0.5), Value(0.7), Value(0.16), ({ const Value t110794[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_55331, undefined, t110794, uint32_t(1)); }), Value(false)}; invoke(t110792, NM(245), SITE(73807), t110793, uint32_t(6)); }); });
}
}
(void)({ const Value t110795[] = {K2_55327, B13_55329, T6_55330, TX(6830), Value(9.0), Value(3.02), Value(0.36), listed({Value(90.0), Value(84.0), Value(74.0)})}; call(G.word_673, undefined, t110795, uint32_t(8)); });
(void)({ const Value t110796 = B13_55329; ({ const Value t110797[] = {Value((-6.9)), Value(0.0), Value(1.3), Value(0.55), ({ const Value t110798[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(P15_55331, undefined, t110798, uint32_t(1)); })}; invoke(t110796, NM(245), SITE(73808), t110797, uint32_t(5)); }); });
{ double e_55341 = 0.0;
for (; (e_55341 < 6.0); (e_55341 = (e_55341 + 1.0))) {
(void)({ const Value t110800 = B13_55329; ({ const Value t110801[] = {Value(((-6.75) + (e_55341 * 0.2))), Value((0.68 + (0.08 * double(i32(e_55341) & i32(1.0))))), Value(0.13), ({ const Value t110802[] = {(truthy(Jmod(e_55341, 3.0)) ? listed({Value(94.0), Value(122.0), Value(72.0)}) : listed({Value(196.0), Value(70.0), Value(62.0)}))}; call(P15_55331, undefined, t110802, uint32_t(1)); })}; invoke(t110800, NM(262), SITE(73809), t110801, uint32_t(4)); }); });
} }
(void)({ const Value t110803 = B13_55329; ({ const Value t110804[] = {Value((-8.1)), Value(0.0), Value(0.42), Value(1.25), ({ const Value t110805[] = {c2_55332}; call(P15_55331, undefined, t110805, uint32_t(1)); })}; invoke(t110803, NM(245), SITE(73810), t110804, uint32_t(5)); }); });
(void)({ const Value t110806 = B13_55329; ({ const Value t110807[] = {Value((-7.89)), Value(1.42), Value(0.24), ({ const Value t110808[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; call(P15_55331, undefined, t110808, uint32_t(1)); })}; invoke(t110806, NM(262), SITE(73811), t110807, uint32_t(4)); }); });
(void)({ const Value t110809 = B13_55329; ({ const Value t110810[] = {listed({listed({listed({Value((-7.7)), Value(0.9)}), listed({Value((-7.45)), Value(0.4)}), listed({Value((-7.7)), Value(0.25)})})}), Value(1.2), Value(0.8)}; invoke(t110809, NM(276), SITE(73812), t110810, uint32_t(3)); }); });
return undefined;
}
// alpvillage 14809
Value w8152(const Call& c) { (void)c;     Value K2_55587 = c[0]; Value i_55588 = c[1]; Value T6_55589 = c[2]; 
const Value t111478 = T6_55589; needObject(t111478); Value m3_55590 = get(t111478, NM(265), SITE(74196)); Value r_55591 = get(t111478, NM(158), SITE(74197)); Value g_55592 = ({ const Value t111479 = K2_55587; ({ const Value t111480[] = {Value(0.55), m3_55590}; invoke(t111479, NM(34), SITE(74198), t111480, uint32_t(2)); }); }); double mm_55593 = (num(m3_55590) * num(g_55592)); double n3_55594 = (8.0 + double(i32((num(({ const Value t111481[] = {Value(1.0)}; call(r_55591, undefined, t111481, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_55596 = Value(array());
{ double j_55598 = 0.0;
for (; (j_55598 < n3_55594); (j_55598 = (j_55598 + 1.0))) {
{
double a2_55599 = ({ double t111484 = ((j_55598 - (n3_55594 / 2.0)) * 12.5); (t111484 + (num(({ const Value t111483[] = {Value(2.0), Value(j_55598)}; call(r_55591, undefined, t111483, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_55599 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t111485 = l_55596; ({ const Value t111486[] = {listed({Value(a2_55599), Value(((num(({ const Value t111487[] = {Value(3.0), Value(j_55598)}; call(r_55591, undefined, t111487, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_55598)})}; invoke(t111485, NM(2), SITE(74199), t111486, uint32_t(1)); }); });
}
} }
(void)({ const Value t111488 = l_55596; ({ const Value t111489[] = {Value(function(w8154, "", 2, {}, 2))}; invoke(t111488, NM(68), SITE(74200), t111489, uint32_t(1)); }); });
(void)({ double t111490 = (num(get(T6_55589, NM(114), SITE(74201))) - (4.0 * mm_55593)); double t111491 = (f8153(0.0, T6_55589) - (3.0 * mm_55593)); f256(K2_55587, Value(t111490), Value(t111491), Value((mm_55593 * 1.12)), made(SHAPE(1402), {get(i_55588, NM(137), SITE(74202)), get(T6_55589, NM(270), SITE(74203)), get(T6_55589, NM(49), SITE(74204))})); });
for (Walk t111492(l_55596); t111492.next();) { const Value t111493 = listOf(t111492.now()); Value a2_55602 = element(t111493, 0.0); Value up6_55603 = element(t111493, 1.0); Value j_55604 = element(t111493, 2.0);
(void)({ Value t111499 = ({ Value t111494 = get(T6_55589, NM(114), SITE(74205)); add(t111494, Value((num(a2_55602) * mm_55593))); }); double t111500 = (({ Value t111495 = get(T6_55589, NM(8), SITE(74206)); (num(t111495) - (num(up6_55603) * mm_55593)); }) + 1.5); double t111501 = (mm_55593 * (0.92 + (0.16 * num(({ const Value t111496[] = {Value(5.0), j_55604}; call(r_55591, undefined, t111496, uint32_t(2)); }))))); f250(K2_55587, t111499, Value(t111500), Value(t111501), made(SHAPE(1403), {Value((8.0 + (6.0 * num(({ const Value t111497[] = {Value(4.0), j_55604}; call(r_55591, undefined, t111497, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t111498[] = {Value(6.0), j_55604}; call(r_55591, undefined, t111498, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_55588, NM(137), SITE(74207))) * 7.0)), j_55604), get(T6_55589, NM(270), SITE(74208)), get(T6_55589, NM(49), SITE(74209))})); });
}
return undefined;
}
// function 15031
Value w8182(const Call& c) { (void)c;   const double peak3_55719 = num(c.fn->held_()[0]);  Value q2_55768 = c[0]; 
return Value(less(element(q2_55768, 0.0), Value(peak3_55719), 1));
}
// hill2 15245
Value f8206(double d_55920, Value c2_55910, Value X_55914, double w_55916, Value m3_55913, Value y_55915, double h4_55917, double top3_55918, Value i_55908, Value K2_55907, Value L5_55912, Value T6_55909, Value css12_55911) { Globals& G = *now_; 
(void)({ const Value t112326 = c2_55910; invoke(t112326, NM(180), SITE(74791), nullptr, uint32_t(0)); });
(void)({ const Value t112327 = c2_55910; ({ const Value t112328[] = {add(X_55914, Value((((d_55920 * w_55916) * 0.55) * num(m3_55913)))), add(y_55915, Value((8.0 * num(m3_55913))))}; invoke(t112327, NM(187), SITE(74792), t112328, uint32_t(2)); }); });
(void)({ const Value t112329 = c2_55910; ({ const Value t112330[] = {add(X_55914, Value((((d_55920 * w_55916) * 0.8) * num(m3_55913)))), Value((num(y_55915) - ((h4_55917 * 0.5) * num(m3_55913))))}; invoke(t112329, NM(186), SITE(74793), t112330, uint32_t(2)); }); });
(void)({ const Value t112331 = c2_55910; ({ const Value t112332[] = {add(X_55914, Value((((d_55920 * w_55916) * 0.97) * num(m3_55913)))), Value((top3_55918 - (3.0 * num(m3_55913))))}; invoke(t112331, NM(186), SITE(74794), t112332, uint32_t(2)); }); });
{ double e_55923 = 1.0;
for (; (e_55923 <= 6.0); (e_55923 = (e_55923 + 1.0))) {
(void)({ const Value t112334 = c2_55910; ({ const Value t112335[] = {add(X_55914, Value(((d_55920 * (w_55916 + (e_55923 * 34.0))) * num(m3_55913)))), Value((top3_55918 - (({ double t112339 = ({ double t112337 = (10.0 + (26.0 * std::sin((e_55923 * 0.52)))); (t112337 - (({ double t112336 = e_55923; (t112336 * e_55923); }) * 1.6)); }); (t112339 + (9.0 * num(({ const Value t112338[] = {add(get(i_55908, NM(137), SITE(74795)), Value(d_55920)), Value(5.0), Value((e_55923 * 1.3))}; call(G.noise_265, undefined, t112338, uint32_t(3)); })))); }) * num(m3_55913))))}; invoke(t112334, NM(186), SITE(74796), t112335, uint32_t(2)); }); });
} }
Value g_55921 = ({ const Value t112340 = c2_55910; ({ const Value t112341[] = {Value(0.0), Value(top3_55918), Value(0.0), add(y_55915, Value((8.0 * num(m3_55913))))}; invoke(t112340, NM(295), SITE(74797), t112341, uint32_t(4)); }); }); Value far8_55922 = ({ const Value t112342 = K2_55907; ({ const Value t112343[] = {get(K2_55907, NM(392), SITE(74798)), get(L5_55912, NM(303), SITE(74799)), get(T6_55909, NM(393), SITE(74800))}; invoke(t112342, NM(264), SITE(74801), t112343, uint32_t(3)); }); });
(void)({ const Value t112344 = g_55921; ({ const Value t112345[] = {Value(0.0), ({ const Value t112346[] = {K2_55907, get(i_55908, NM(139), SITE(74802)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__696, undefined, t112346, uint32_t(3)); })}; invoke(t112344, NM(45), SITE(74803), t112345, uint32_t(2)); }); });
(void)({ const Value t112347 = g_55921; ({ const Value t112348[] = {Value(0.72), ({ const Value t112349[] = {K2_55907, get(i_55908, NM(139), SITE(74804)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__696, undefined, t112349, uint32_t(3)); })}; invoke(t112347, NM(45), SITE(74805), t112348, uint32_t(2)); }); });
(void)({ const Value t112350 = g_55921; ({ const Value t112351[] = {Value(1.0), ({ const Value t112352[] = {far8_55922}; call(css12_55911, undefined, t112352, uint32_t(1)); })}; invoke(t112350, NM(45), SITE(74806), t112351, uint32_t(2)); }); });
(void)({ const Value t112353 = get(T6_55909, NM(49), SITE(74807)); set(c2_55910, NM(179), t112353, SITE(74808)); t112353; });
(void)({ const double t112354 = 0.8; set(c2_55910, NM(183), Value(t112354), SITE(74809)); t112354; });
(void)({ const Value t112355 = c2_55910; invoke(t112355, NM(184), SITE(74810), nullptr, uint32_t(0)); });
(void)({ const Value t112356 = c2_55910; ({ const Value t112357[] = {add(X_55914, Value(((d_55920 * (w_55916 + 260.0)) * num(m3_55913)))), add(y_55915, Value((8.0 * num(m3_55913))))}; invoke(t112356, NM(186), SITE(74811), t112357, uint32_t(2)); }); });
(void)({ const Value t112358 = c2_55910; invoke(t112358, NM(185), SITE(74812), nullptr, uint32_t(0)); });
(void)({ const Value t112359 = g_55921; set(c2_55910, NM(27), t112359, SITE(74813)); t112359; });
(void)({ const Value t112360 = c2_55910; invoke(t112360, NM(182), SITE(74814), nullptr, uint32_t(0)); });
return undefined;
}
// sledge 15720
Value w8229(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56078 = c[0]; Value q2_56079 = c[1]; Value T6_56080 = c[2]; 
const Value t112860 = K2_56078; needObject(t112860); Value c2_56081 = get(t112860, NM(160), SITE(75213)); const Value t112861 = T6_56080; needObject(t112861); Value m3_56082 = get(t112861, NM(265), SITE(75214));
{ double j_56083 = 0.0;
for (; (j_56083 < 4.0); (j_56083 = (j_56083 + 1.0))) {
{
double u_56084 = Jmod(num(({ double t112865 = (num(get(K2_56078, NM(154), SITE(75215))) / 17.0); add(Value(t112865), ({ const Value t112863 = T6_56080; ({ const Value t112864[] = {Value(j_56083)}; invoke(t112863, NM(158), SITE(75216), t112864, uint32_t(1)); }); })); })), 1.0); double d_56085 = (less(({ const Value t112866 = T6_56080; ({ const Value t112867[] = {Value(9.0)}; invoke(t112866, NM(158), SITE(75217), t112867, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_56084 < 0.3)) {
{
double g_56086 = (u_56084 / 0.3); Value X_56087 = ({ Value t112869 = get(q2_56079, NM(78), SITE(75218)); add(t112869, Value((d_56085 * num(({ const Value t112868[] = {Value((-13.0)), Value(13.0), Value((g_56086 * g_56086))}; call(G.mix3_261, undefined, t112868, uint32_t(3)); }))))); }); const Value t112872 = listOf(({ const Value t112870 = T6_56080; ({ const Value t112871[] = {X_56087}; invoke(t112870, NM(54), SITE(75219), t112871, uint32_t(1)); }); })); Value x_56088 = element(t112872, 0.0); Value y_56089 = element(t112872, 1.0);
(void)({ const Value t112875 = ({ const Value t112873 = T6_56080; ({ const Value t112874[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t112873, NM(182), SITE(75220), t112874, uint32_t(1)); }); }); set(c2_56081, NM(179), t112875, SITE(75221)); t112875; });
(void)({ const double t112876 = Jmax(1.0, (0.1 * num(m3_56082))); set(c2_56081, NM(183), Value(t112876), SITE(75222)); t112876; });
(void)({ const Value t112877 = c2_56081; invoke(t112877, NM(180), SITE(75223), nullptr, uint32_t(0)); });
(void)({ const Value t112878 = c2_56081; ({ const Value t112879[] = {Value((num(x_56088) - (0.6 * num(m3_56082)))), Value((num(y_56089) - (0.3 * num(m3_56082))))}; invoke(t112878, NM(187), SITE(75224), t112879, uint32_t(2)); }); });
(void)({ const Value t112880 = c2_56081; ({ const Value t112881[] = {add(x_56088, Value((0.6 * num(m3_56082)))), Value((num(y_56089) - (0.3 * num(m3_56082))))}; invoke(t112880, NM(186), SITE(75225), t112881, uint32_t(2)); }); });
(void)({ const Value t112882 = c2_56081; ({ const Value t112883[] = {Value((num(x_56088) - (0.6 * num(m3_56082)))), y_56089}; invoke(t112882, NM(187), SITE(75226), t112883, uint32_t(2)); }); });
(void)({ const Value t112884 = c2_56081; ({ const Value t112885[] = {add(x_56088, Value(((d_56085 * 0.6) * num(m3_56082)))), y_56089}; invoke(t112884, NM(186), SITE(75227), t112885, uint32_t(2)); }); });
(void)({ const Value t112886 = c2_56081; ({ const Value t112887[] = {add(x_56088, Value(((d_56085 * 0.8) * num(m3_56082)))), Value((num(y_56089) - (0.3 * num(m3_56082))))}; invoke(t112886, NM(186), SITE(75228), t112887, uint32_t(2)); }); });
(void)({ const Value t112888 = c2_56081; invoke(t112888, NM(184), SITE(75229), nullptr, uint32_t(0)); });
(void)({ const Value t112889 = K2_56078; ({ const Value t112890[] = {X_56087, get(q2_56079, NM(139), SITE(75230)), ({ const Value t112891[] = {K2_56078, ({ Value t112892 = get(q2_56079, NM(141), SITE(75231)); add(t112892, Value(j_56083)); }), made(SHAPE(4), {TX(1224), Value(d_56085)})}; call(G.kid_700, undefined, t112891, uint32_t(3)); })}; invoke(t112889, NM(157), SITE(75232), t112890, uint32_t(3)); }); });
}
} else {
{
double g_56090 = ((u_56084 - 0.3) / 0.7); Value X_56091 = ({ Value t112894 = get(q2_56079, NM(78), SITE(75233)); add(t112894, Value((d_56085 * num(({ const Value t112893[] = {Value(13.0), Value((-13.0)), Value(g_56090)}; call(G.mix3_261, undefined, t112893, uint32_t(3)); }))))); });
(void)({ const Value t112895 = K2_56078; ({ const Value t112896[] = {X_56091, get(q2_56079, NM(139), SITE(75234)), ({ const Value t112897[] = {K2_56078, ({ Value t112898 = get(q2_56079, NM(141), SITE(75235)); add(t112898, Value(j_56083)); }), made(SHAPE(1411), {Value((((g_56090 * 26.0) / 0.46) * M_PI)), Value((-d_56085))})}; call(G.kid_700, undefined, t112897, uint32_t(3)); })}; invoke(t112895, NM(157), SITE(75236), t112896, uint32_t(3)); }); });
const Value t112901 = listOf(({ const Value t112899 = T6_56080; ({ const Value t112900[] = {add(X_56091, Value((d_56085 * 1.3)))}; invoke(t112899, NM(54), SITE(75237), t112900, uint32_t(1)); }); })); Value x_56092 = element(t112901, 0.0); Value y_56093 = element(t112901, 1.0);
(void)({ const Value t112904 = ({ const Value t112902 = T6_56080; ({ const Value t112903[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t112902, NM(182), SITE(75238), t112903, uint32_t(1)); }); }); set(c2_56081, NM(179), t112904, SITE(75239)); t112904; });
(void)({ const double t112905 = 1.0; set(c2_56081, NM(183), Value(t112905), SITE(75240)); t112905; });
(void)({ const Value t112906 = c2_56081; invoke(t112906, NM(180), SITE(75241), nullptr, uint32_t(0)); });
(void)({ const Value t112907 = c2_56081; ({ const Value t112908[] = {Value((num(x_56092) - (0.6 * num(m3_56082)))), Value((num(y_56093) - (0.3 * num(m3_56082))))}; invoke(t112907, NM(187), SITE(75242), t112908, uint32_t(2)); }); });
(void)({ const Value t112909 = c2_56081; ({ const Value t112910[] = {add(x_56092, Value((0.6 * num(m3_56082)))), Value((num(y_56093) - (0.3 * num(m3_56082))))}; invoke(t112909, NM(186), SITE(75243), t112910, uint32_t(2)); }); });
(void)({ const Value t112911 = c2_56081; ({ const Value t112912[] = {Value((num(x_56092) - (0.6 * num(m3_56082)))), Value((num(y_56093) - 1.0))}; invoke(t112911, NM(187), SITE(75244), t112912, uint32_t(2)); }); });
(void)({ const Value t112913 = c2_56081; ({ const Value t112914[] = {add(x_56092, Value((0.6 * num(m3_56082)))), Value((num(y_56093) - 1.0))}; invoke(t112913, NM(186), SITE(75245), t112914, uint32_t(2)); }); });
(void)({ const Value t112915 = c2_56081; ({ const Value t112916[] = {Value((num(x_56092) - ((d_56085 * 0.6) * num(m3_56082)))), Value((num(y_56093) - (0.3 * num(m3_56082))))}; invoke(t112915, NM(187), SITE(75246), t112916, uint32_t(2)); }); });
(void)({ const Value t112917 = c2_56081; ({ const Value t112918[] = {Value((num(x_56092) - ((d_56085 * 1.2) * num(m3_56082)))), Value((num(y_56093) - (0.6 * num(m3_56082))))}; invoke(t112917, NM(186), SITE(75247), t112918, uint32_t(2)); }); });
(void)({ const Value t112919 = c2_56081; invoke(t112919, NM(184), SITE(75248), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// balloonup 15926
Value w8239(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56173 = c[0]; Value q2_56174 = c[1]; Value T6_56175 = c[2]; 
const Value t113234 = K2_56173; needObject(t113234); Value c2_56176 = get(t113234, NM(160), SITE(75487)); const Value t113235 = T6_56175; needObject(t113235); Value x_56177 = get(t113235, NM(7), SITE(75488)); Value y_56178 = get(t113235, NM(8), SITE(75489)); Value m3_56179 = get(t113235, NM(265), SITE(75490)); double up6_56180 = (4.0 + (3.0 * std::sin(num(({ double t113236 = (num(get(K2_56173, NM(154), SITE(75491))) * 0.05); add(Value(t113236), get(q2_56174, NM(141), SITE(75492))); }))))); double R5_56181 = (8.5 * num(m3_56179)); double Y_56182 = (num(y_56178) - ((up6_56180 + 17.0) * num(m3_56179)));
{ double e_56183 = 0.0;
for (; (e_56183 < 7.0); (e_56183 = (e_56183 + 1.0))) {
{
(void)({ const Value t113240 = ({ const Value t113238 = T6_56175; ({ const Value t113239[] = {(truthy(double(i32(e_56183) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t113238, NM(182), SITE(75493), t113239, uint32_t(1)); }); }); set(c2_56176, NM(27), t113240, SITE(75494)); t113240; });
(void)({ const Value t113241 = c2_56176; invoke(t113241, NM(180), SITE(75495), nullptr, uint32_t(0)); });
(void)({ const Value t113242 = c2_56176; ({ const Value t113243[] = {x_56177, Value(Y_56182), Value((R5_56181 * (1.0 - (e_56183 / 7.0)))), Value((R5_56181 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_682)}; invoke(t113242, NM(181), SITE(75496), t113243, uint32_t(7)); }); });
(void)({ const Value t113244 = c2_56176; invoke(t113244, NM(182), SITE(75497), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t113245 = get(T6_56175, NM(269), SITE(75498)); set(c2_56176, NM(179), t113245, SITE(75499)); t113245; });
(void)({ const double t113246 = 0.8; set(c2_56176, NM(183), Value(t113246), SITE(75500)); t113246; });
(void)({ const Value t113247 = c2_56176; invoke(t113247, NM(180), SITE(75501), nullptr, uint32_t(0)); });
(void)({ const Value t113248 = c2_56176; ({ const Value t113249[] = {x_56177, Value(Y_56182), Value(R5_56181), Value((R5_56181 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_682)}; invoke(t113248, NM(181), SITE(75502), t113249, uint32_t(7)); }); });
(void)({ const Value t113250 = c2_56176; ({ const Value t113251[] = {Value((num(x_56177) - (R5_56181 * 0.5))), Value((Y_56182 + (R5_56181 * 0.94)))}; invoke(t113250, NM(187), SITE(75503), t113251, uint32_t(2)); }); });
(void)({ const Value t113252 = c2_56176; ({ const Value t113253[] = {Value((num(x_56177) - (0.8 * num(m3_56179)))), Value((num(y_56178) - ((up6_56180 + 1.4) * num(m3_56179))))}; invoke(t113252, NM(186), SITE(75504), t113253, uint32_t(2)); }); });
(void)({ const Value t113254 = c2_56176; ({ const Value t113255[] = {add(x_56177, Value((R5_56181 * 0.5))), Value((Y_56182 + (R5_56181 * 0.94)))}; invoke(t113254, NM(187), SITE(75505), t113255, uint32_t(2)); }); });
(void)({ const Value t113256 = c2_56176; ({ const Value t113257[] = {add(x_56177, Value((0.8 * num(m3_56179)))), Value((num(y_56178) - ((up6_56180 + 1.4) * num(m3_56179))))}; invoke(t113256, NM(186), SITE(75506), t113257, uint32_t(2)); }); });
(void)({ const Value t113258 = c2_56176; invoke(t113258, NM(184), SITE(75507), nullptr, uint32_t(0)); });
(void)({ const Value t113261 = ({ const Value t113259 = T6_56175; ({ const Value t113260[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t113259, NM(182), SITE(75508), t113260, uint32_t(1)); }); }); set(c2_56176, NM(27), t113261, SITE(75509)); t113261; });
(void)({ const Value t113262 = c2_56176; ({ const Value t113263[] = {Value((num(x_56177) - (0.8 * num(m3_56179)))), Value((num(y_56178) - ((up6_56180 + 1.4) * num(m3_56179)))), Value((1.6 * num(m3_56179))), Value((1.3 * num(m3_56179)))}; invoke(t113262, NM(46), SITE(75510), t113263, uint32_t(4)); }); });
for (Walk t113264(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t113264.next();) { Value e_56184 = t113264.now();
(void)({ const Value t113265 = K2_56173; ({ const Value t113266[] = {add(get(q2_56174, NM(78), SITE(75511)), e_56184), get(q2_56174, NM(139), SITE(75512)), ({ Obj* t113267 = object(3); copyInto(t113267, ({ const Value t113268 = K2_56173; ({ const Value t113269[] = {add(get(q2_56174, NM(141), SITE(75513)), e_56184)}; invoke(t113268, NM(379), SITE(75514), t113269, uint32_t(1)); }); })); t113267->put(NM(144), TX(1317)); t113267->put(NM(145), Value((less(e_56184, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t113267}; })}; invoke(t113265, NM(157), SITE(75515), t113266, uint32_t(3)); }); });
}
return undefined;
}
// side8 16531
Value f8263(double d_56362, Value l_56356, Value a2_56351, Value w_56352) { 
return ({ const Value t113916 = l_56356; ({ const Value t113917[] = {Value(function(w8264, "", 1, {a2_56351, Value(d_56362), w_56352}, 2))}; invoke(t113916, NM(16), SITE(76021), t113917, uint32_t(1)); }); });
}
// hull2 16545
Value w8267(const Call& c) { (void)c;     Value P15_56375 = c[0]; Value len3_56376 = c[1]; Value up6_56377 = c[2]; Value col_56378 = c[3]; Value low9_56379 = c[4]; 
double h4_56380 = (num(len3_56376) / 2.0);
(void)({ const Value t113928 = P15_56375; ({ const Value t113929[] = {listed({listed({Value((-h4_56380)), Value(0.0)}), listed({Value(((-h4_56380) - (num(len3_56376) * 0.004))), up6_56377}), listed({Value((h4_56380 - (num(len3_56376) * 0.03))), Value((num(up6_56377) * 1.02))}), listed({Value((h4_56380 + (num(len3_56376) * 0.02))), Value((num(up6_56377) * 1.25))}), listed({Value((h4_56380 - (num(len3_56376) * 0.035))), Value(0.0)})}), col_56378}; invoke(t113928, NM(275), SITE(76025), t113929, uint32_t(2)); }); });
if (truthy(low9_56379)) {
(void)({ const Value t113930 = P15_56375; ({ const Value t113931[] = {listed({listed({Value((-h4_56380)), Value(0.0)}), listed({Value((-h4_56380)), Value((num(up6_56377) * 0.16))}), listed({Value((h4_56380 - (num(len3_56376) * 0.03))), Value((num(up6_56377) * 0.16))}), listed({Value((h4_56380 - (num(len3_56376) * 0.035))), Value(0.0)})}), low9_56379, Value(false)}; invoke(t113930, NM(275), SITE(76026), t113931, uint32_t(3)); }); });
}
return undefined;
}
// port 17799
Value w8356(const Call& c) { Globals& G = *now_; (void)c;     Value X_57121 = c[0]; Value z_57122 = c[1]; Value base11_57123 = c[2]; Value k_57124 = c[3]; Value sd_57125 = c[4]; Value w_57126 = c[5]; 
Value V5_57127 = get(G.LEVEL2_729, NM(417), SITE(77402)); Value B13_57128 = ({ const Value t116255[] = {w_57126, X_57121}; call(G.far2_549, undefined, t116255, uint32_t(2)); }); Value q2_57129 = ({ const Value t116256[] = {sd_57125, add(Value(1440.0), k_57124), Value((num(X_57121) / ((num(z_57122) * 0.22) + 90.0)))}; call(G.noise_265, undefined, t116256, uint32_t(3)); });
if (less(z_57122, Value(62.0), 0)) {
return Value((num(base11_57123) - 0.8));
}
if (less(z_57122, Value(80.0), 0)) {
return Value(({ Value t116257 = add(V5_57127, Value(2.6)); Jmax(num(t116257), (num(base11_57123) - 5.0)); }));
}
if (((less(z_57122, Value(262.0), 0) && less(z_57122, B13_57128, 0)) || (less(z_57122, Value(300.0), 0) && less(B13_57128, Value(262.0), 1)))) {
return Value((num(V5_57127) - 4.0));
}
if (less(z_57122, Value(1000.0), 0)) {
return ({ Value t116258 = add(V5_57127, Value(5.6)); add(t116258, Value((0.5 * num(q2_57129)))); });
}
return ({ Value t116262 = ({ Value t116261 = add(V5_57127, Value(8.0)); add(t116261, Value(({ double t116260 = (less(z_57122, Value(3000.0), 1) ? 26.0 : 9.0); (t116260 * num(add(Value(0.5), ({ const Value t116259[] = {sd_57125, add(Value(1441.0), k_57124), Value((num(X_57121) / ((num(z_57122) * 0.8) + 300.0)))}; call(G.noise_265, undefined, t116259, uint32_t(3)); })))); }))); }); add(t116262, Value((2.0 * num(q2_57129)))); });
}
// lignite 17839
Value w8360(const Call& c) { Globals& G = *now_; (void)c;     Value X_57163 = c[0]; Value z_57164 = c[1]; Value base11_57165 = c[2]; Value k_57166 = c[3]; Value sd_57167 = c[4]; 
Value P15_57168 = ({ const Value t116315[] = {sd_57167, X_57163}; call(G.pit_731, undefined, t116315, uint32_t(2)); }); Value R5_57169 = ({ const Value t116316[] = {sd_57167, add(Value(1430.0), k_57166), Value((num(X_57163) / ((num(z_57164) * 0.9) + 300.0)))}; call(G.noise_265, undefined, t116316, uint32_t(3)); }); Value q2_57170 = ({ const Value t116317[] = {sd_57167, add(Value(1440.0), k_57166), Value((num(X_57163) / ((num(z_57164) * 0.2) + 60.0)))}; call(G.noise_265, undefined, t116317, uint32_t(3)); }); Value flat12_57171 = ({ Value t116319 = ({ Value t116318 = add(base11_57165, Value((5.0 * num(R5_57169)))); add(t116318, Value((1.6 * num(q2_57170)))); }); add(t116319, Value((less(z_57164, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_57164, Value(62.0), 0)) {
return Value(({ double t116320 = (num(base11_57165) - (2.0 * num(P15_57168))); (t116320 + (0.5 * num(q2_57170))); }));
}
if (less(z_57164, Value(80.0), 0)) {
return Value(({ double t116321 = (num(base11_57165) - (6.0 * num(P15_57168))); (t116321 + (0.5 * num(q2_57170))); }));
}
double d_57172 = (less(z_57164, Value(100.0), 0) ? (-9.0) : (less(z_57164, Value(160.0), 0) ? (-14.0) : (less(z_57164, Value(300.0), 0) ? (-26.0) : (less(z_57164, Value(500.0), 0) ? (-50.0) : (less(z_57164, Value(1000.0), 0) ? (-98.0) : (less(z_57164, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R5_57169))) : (14.0 + (20.0 * num(R5_57169)))))))));
return ({ const Value t116322[] = {flat12_57171, ({ Value t116323 = add(base11_57165, Value(d_57172)); add(t116323, Value((1.4 * num(q2_57170)))); }), P15_57168}; call(G.mix3_261, undefined, t116322, uint32_t(3)); });
}
// table 19154
Value w8464(const Call& c) { (void)c;     Value P15_57627 = c[0]; Value a2_57628 = c[1]; Value t117203 = c[2]; if (t117203.undef()) t117203 = Value(1.8); Value w_57629 = t117203; 
(void)({ const Value t117204 = P15_57627; ({ const Value t117205[] = {a2_57628, Value(0.7), w_57629, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t117204, NM(113), SITE(78024), t117205, uint32_t(5)); }); });
(void)({ const Value t117206 = P15_57627; ({ const Value t117207[] = {listed({listed({listed({add(a2_57628, Value(0.2)), Value(0.0)}), listed({add(a2_57628, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_57628, w_57629)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_57628, w_57629)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_57628) - 0.3)), Value(0.42)}), listed({add(a2_57628, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_57628, w_57629)) - 0.2)), Value(0.42)}), listed({add(add(a2_57628, w_57629), Value(0.3)), Value(0.42)})})}), get(P15_57627, NM(269), SITE(78025)), Value(Jmax(1.0, (0.06 * num(get(P15_57627, NM(265), SITE(78026))))))}; invoke(t117206, NM(276), SITE(78027), t117207, uint32_t(3)); }); });
return undefined;
}
// function 19708
Value w8513(const Call& c) { Globals& G = *now_; (void)c;   const double R5_57951 = num(c.fn->held_()[0]);  Value __57953 = c[0]; Value e_57954 = c[1]; 
double u_57955 = ((num(e_57954) * G.TAU7_464) / 10.0);
return listed({listed({Value(((-std::cos(u_57955)) * R5_57951)), Value(((R5_57951 + 0.7) - (std::sin(u_57955) * R5_57951)))}), listed({Value((std::cos(u_57955) * R5_57951)), Value(((R5_57951 + 0.7) + (std::sin(u_57955) * R5_57951)))})});
}
// species 20123
Value w8544(const Call& c) { (void)c;     Value r_58130 = c[0]; 
return (less(r_58130, Value(0.74), 0) ? listed({TX(119), Value(13.0), Value(25.0)}) : (less(r_58130, Value(0.93), 0) ? listed({TX(91), Value(11.0), Value(19.0)}) : listed({TX(97), Value(1.5), Value(3.5)})));
}
// countsDown 21129
Value w8563(const Call& c) { (void)c;     Value land2_58163 = c[0]; 
return Value(!truthy(({ const Value t118613 = listed({TX(35), TX(34), TX(79), TX(146)}); ({ const Value t118614[] = {get(land2_58163, NM(50), SITE(78874))}; invoke(t118613, NM(306), SITE(78875), t118614, uint32_t(1)); }); })));
}
// paintOf 23175
Value w8661(const Call& c) { Globals& G = *now_; (void)c;     Value i_58584 = c[0]; Value t119295 = c[1]; if (t119295.undef()) t119295 = Value(0.0); Value v_58585 = t119295; 
return (equal(Value(kindOf(v_58585)), TX(112)) ? (truthy(({ const Value t119304 = v_58585; ({ const Value t119305[] = {TX(4732)}; invoke(t119304, NM(380), SITE(79168), t119305, uint32_t(1)); }); })) ? ({ const Value t119299 = ({ Value t119298 = G.WILD_926; element(t119298, ({ const Value t119296 = v_58585; ({ const Value t119297[] = {Value(2.0)}; invoke(t119296, NM(232), SITE(79166), t119297, uint32_t(1)); }); })); }); truthy(t119299) ? t119299 : element(element(G.PAINTS_923, i_58584), 0.0); }) : ({ const Value t119300[] = {i_58584, ({ const Value t119303 = ({ const Value t119301 = G.PLAIN2_928; ({ const Value t119302[] = {Value(function(w8662, "", 1, {v_58585}, 2))}; invoke(t119301, NM(381), SITE(79167), t119302, uint32_t(1)); }); }); truthy(t119303) ? t119303 : made(SHAPE(1468), {TX(7041), v_58585, G.SILVER_914, TX(6978)}); })}; call(G.keeps_929, undefined, t119300, uint32_t(2)); })) : ({ const Value t119312 = ({ Value t119307; t119307 = ({ const Value t119308 = element(G.PAINTS_923, i_58584); if (t119308.none()) goto L119306; element(t119308, v_58585); }); L119306: t119307; }); truthy(t119312) ? t119312 : ({ Value t119310; t119310 = ({ const Value t119311 = element(G.PAINTS_923, i_58584); if (t119311.none()) goto L119309; element(t119311, 0.0); }); L119309: t119310; }); }));
}
// function 26846
Value w8802(const Call& c) { (void)c;   const double t_58977 = num(c.fn->held_()[0]);  Value q2_58980 = c[0]; 
return ({ const Value t120121 = ({ const Value t120119 = Value(Jround(((num(q2_58980) * 255.0) / t_58977))); ({ const Value t120120[] = {Value(16.0)}; invoke(t120119, NM(1155), SITE(79646), t120120, uint32_t(1)); }); }); ({ const Value t120122[] = {Value(2.0), TX(10)}; invoke(t120121, NM(1156), SITE(79647), t120122, uint32_t(2)); }); });
}
// songthaew 28369
Value w8836(const Call& c) { (void)c;      
return ({ const Value t120250 = listed({listed({Value((-2.28)), Value((-50.0)), Value(1.0)}), listed({Value((-1.82)), Value(50.0), Value(2.0)}), listed({Value((-1.3)), Value((-50.0)), Value(3.0)}), listed({Value((-0.88)), Value(50.0), Value(4.0)})}); ({ const Value t120251[] = {Value(function(w8837, "", 1, {}, 2))}; invoke(t120250, NM(16), SITE(79714), t120251, uint32_t(1)); }); });
}
// function 30107
Value w8952(const Call& c) { (void)c;   const Value s2_59438 = c.fn->held_()[0];  Value o_59462 = c[0]; 
return Value(({ Value t121318 = get(o_59462, NM(78), SITE(80709)); less(t121318, add(s2_59438, Value(200.0)), 1); }));
}
// headon 31151
Value w9053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59996 = c[0]; Value z_59997 = c[1]; Value mid5_59998 = c[2]; 
Value T6_59999 = get(self, NM(571), SITE(82061));
if ((!equal(get(self, NM(322), SITE(82062)), o_59996) || ({ Value t122614 = add(z_59997, ({ const Value t122613[] = {o_59996}; call(G.halfOf_1216, undefined, t122613, uint32_t(1)); })); less(t122614, add(mid5_59998, Value(0.25)), 0); }))) {
return Value(false);
}
Value back6_60000 = add(({ double t122624 = Jmin(12.0, ({ double t122619 = Jmax(0.0, ({ double t122617 = ({ Value t122615 = get(o_59996, NM(78), SITE(82063)); (num(t122615) - num(get(T6_59999, NM(78), SITE(82064)))); }); (t122617 + (num(({ Value t122616 = get(o_59996, NM(59), SITE(82065)); add(t122616, get(T6_59999, NM(59), SITE(82066))); })) / 2.0)); })); (t122619 / Jmax(1.0, ({ Value t122618 = get(T6_59999, NM(188), SITE(82067)); (num(t122618) - num(get(o_59996, NM(188), SITE(82068)))); }))); })); add(Value(t122624), ({ const Value t122620 = self; ({ const Value t122621[] = {o_59996, Value((num(z_59997) - num(({ const Value t122622 = self; ({ const Value t122623[] = {o_59996}; invoke(t122622, NM(139), SITE(82069), t122623, uint32_t(1)); }); }))))}; invoke(t122620, NM(2698), SITE(82070), t122621, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t122625 = get(T6_59999, NM(204), SITE(82071)); ({ const Value t122626[] = {Value(function(w9054, "", 1, {o_59996, back6_60000}, 2))}; invoke(t122625, NM(56), SITE(82072), t122626, uint32_t(1)); }); });
}
// beside 31664
Value w9103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_60268 = c[0]; Value s2_60269 = c[1]; Value v_60270 = c[2]; Value N9_60271 = c[3]; Value x_60272 = c[4]; 
(void)({ const Value t123254 = self; ({ const Value t123255[] = {s2_60269, v_60270, N9_60271}; invoke(t123254, NM(456), SITE(82690), t123255, uint32_t(3)); }); });
(void)({ const Value t123256 = x_60272; set(self, NM(2918), t123256, SITE(82691)); t123256; });
(void)({ const Value t123257 = self; invoke(t123257, NM(483), SITE(82692), nullptr, uint32_t(0)); });
(void)({ const Value t123258 = self; ({ const Value t123259[] = {dt_60268, s2_60269, v_60270, N9_60271, ({ const Value t123260 = self; ({ const Value t123261[] = {x_60272}; invoke(t123260, NM(8), SITE(82693), t123261, uint32_t(1)); }); })}; invoke(t123258, NM(2960), SITE(82694), t123259, uint32_t(5)); }); });
return undefined;
}
// between 31844
Value w9116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60379 = c[0]; Value rel_60380 = c[1]; Value g_60381 = c[2]; 
Value T6_60382 = get(self, NM(571), SITE(82978)); double at18_60383 = Jmax((-0.82), num(({ const Value t123562 = T6_60382; ({ const Value t123563[] = {o_60379}; invoke(t123562, NM(430), SITE(82979), t123563, uint32_t(1)); }); }))); Value E2_60384 = ({ const Value t123564 = get(self, NM(804), SITE(82980)); ({ const Value t123565[] = {o_60379, Value(1.0)}; invoke(t123564, NM(1383), SITE(82981), t123565, uint32_t(2)); }); }); double z_60385 = ({ double t123566 = G.OURS_269; (t123566 + (G.LANE_268 * at18_60383)); }); double far8_60386 = Jmin((num(add(get(E2_60384, NM(431), SITE(82982)), Value(0.2))) - 0.95), (z_60385 + 6.0)); Value gap3_60387 = made(SHAPE(1544), {o_60379, get(self, NM(558), SITE(82983)), ({ Value t123571 = get(self, NM(558), SITE(82984)); add(t123571, ({ const Value t123567[] = {Value(({ double t123570 = ({ double t123569 = ({ double t123568 = (less(get(get(T6_60382, NM(505), SITE(82985)), NM(146), SITE(82986)), Value(1.5), 0) ? ((z_60385 + far8_60386) / 2.0) : (z_60385 + 2.4)); (t123568 - G.OURS_269); }); (t123569 / G.LANE_268); }); (t123570 - num(get(self, NM(558), SITE(82987)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_260, undefined, t123567, uint32_t(3)); })); }), add(({ Value t123573 = get(T6_60382, NM(154), SITE(82988)); add(t123573, Value((num(add(({ Value t123572 = add(g_60381, get(o_60379, NM(59), SITE(82989))); add(t123572, get(T6_60382, NM(59), SITE(82990))); }), Value(4.0))) / Jmax(3.0, num(rel_60380))))); }), Value(0.3))});
(void)({ const Value t123574 = gap3_60387; set(self, NM(330), t123574, SITE(82991)); t123574; });
(void)({ const double t123575 = at18_60383; set(o_60379, NM(2912), Value(t123575), SITE(82992)); t123575; });
(void)({ const Value t123576 = get(T6_60382, NM(1010), SITE(82993)); ({ const Value t123577[] = {o_60379, Value(at18_60383), Value(({ Value t123578 = get(gap3_60387, NM(1042), SITE(82994)); (num(t123578) - num(get(T6_60382, NM(154), SITE(82995)))); })), Value(true)}; invoke(t123576, NM(2166), SITE(82996), t123577, uint32_t(4)); }); });
(void)({ const double t123579 = 0.0; set(o_60379, NM(2097), Value(t123579), SITE(82997)); t123579; });
({ const Value t123580 = get(self, NM(1940), SITE(82998)); const Value t123582 = get(t123580, NM(330), SITE(82999)); const double t123583 = (num(t123582) + 1.0); set(t123580, NM(330), Value(t123583), SITE(83000)); t123583; });
(void)({ const double t123584 = 1.0; set(self, NM(2400), Value(t123584), SITE(83001)); t123584; });
(void)({ const Value t123585 = TX(388); set(self, NM(1250), t123585, SITE(83002)); t123585; });
(void)({ const Value t123586 = self; ({ const Value t123587[] = {o_60379, Value(G.LONG2_1136), TX(7108), Value(0.05)}; invoke(t123586, NM(2306), SITE(83003), t123587, uint32_t(4)); }); });
if (less(get(get(T6_60382, NM(505), SITE(83004)), NM(146), SITE(83005)), Value(1.5), 0)) {
{
for (Walk t123588(get(T6_60382, NM(204), SITE(83006))); t123588.next();) { Value e_60388 = t123588.now();
if ((((less(get(e_60388, NM(145), SITE(83007)), Value(0.0), 0) && !truthy(get(e_60388, NM(562), SITE(83008)))) && ({ Value t123589 = get(e_60388, NM(78), SITE(83009)); less(t123589, Value((num(get(T6_60382, NM(78), SITE(83010))) - 10.0)), 1); })) && ({ double t123594 = ({ Value t123590 = get(e_60388, NM(78), SITE(83011)); (num(t123590) - num(get(T6_60382, NM(78), SITE(83012)))); }); (t123594 < ({ Value t123593 = ({ Value t123591 = get(T6_60382, NM(188), SITE(83013)); add(t123591, get(e_60388, NM(188), SITE(83014))); }); (num(t123593) * (({ Value t123592 = get(gap3_60387, NM(1042), SITE(83015)); (num(t123592) - num(get(T6_60382, NM(154), SITE(83016)))); }) + 0.5)); })); }))) {
(void)({ const Value t123595 = get(T6_60382, NM(1010), SITE(83017)); ({ const Value t123596[] = {e_60388, Value((-0.32)), Value((({ Value t123597 = get(gap3_60387, NM(1042), SITE(83018)); (num(t123597) - num(get(T6_60382, NM(154), SITE(83019)))); }) + 0.3)), Value(true)}; invoke(t123595, NM(2166), SITE(83020), t123596, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// comes 32305
Value w9143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60596 = c[0]; Value c2_60597 = c[1]; 
Value T6_60598 = get(self, NM(571), SITE(83780)); double gap3_60599 = ({ double t124286 = ({ double t124284 = ({ Value t124283 = get(({ const Value t124281 = self; ({ const Value t124282[] = {c2_60597, get(o_60596, NM(145), SITE(83781))}; invoke(t124281, NM(1250), SITE(83782), t124282, uint32_t(2)); }); }), NM(78), SITE(83783)); (num(t124283) - num(get(o_60596, NM(78), SITE(83784)))); }); (t124284 * num(get(o_60596, NM(145), SITE(83785)))); }); (t124286 + (num(({ Value t124285 = get(o_60596, NM(59), SITE(83786)); add(t124285, get(c2_60597, NM(59), SITE(83787))); })) / 2.0)); }); double t_60600 = (gap3_60599 / Jmax(2.0, ({ Value t124287 = get(o_60596, NM(188), SITE(83788)); (num(t124287) - num(get(c2_60597, NM(188), SITE(83789)))); })));
if ((({ double t124291 = ({ double t124289 = ({ Value t124288 = get(c2_60597, NM(78), SITE(83790)); (num(t124288) - num(get(o_60596, NM(78), SITE(83791)))); }); (t124289 * num(get(o_60596, NM(145), SITE(83792)))); }); (t124291 - (num(({ Value t124290 = get(o_60596, NM(59), SITE(83793)); add(t124290, get(c2_60597, NM(59), SITE(83794))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t124292(get(T6_60598, NM(204), SITE(83795))); t124292.next();) { Value q2_60606 = t124292.now();
if ((((({ Value t124293 = get(q2_60606, NM(145), SITE(83796)); !equal(t124293, get(o_60596, NM(145), SITE(83797))); }) && !truthy(get(q2_60606, NM(562), SITE(83798)))) && !truthy(({ const Value t124294[] = {q2_60606}; call(G.slow_1237, undefined, t124294, uint32_t(1)); }))) && ({ Value t124295 = get(q2_60606, NM(78), SITE(83799)); Value t124296 = get(q2_60606, NM(188), SITE(83800)); f9144(t124295, t124296, get(q2_60606, NM(59), SITE(83801)), o_60596, t_60600); }))) {
return Value(true);
}
}
return Value((((!equal(o_60596, T6_60598) && less(get(o_60596, NM(145), SITE(83802)), Value(0.0), 0)) && !equal(get(T6_60598, NM(2949), SITE(83803)), null)) && ({ Value t124297 = get(T6_60598, NM(78), SITE(83804)); double t124298 = Jmax(0.0, num(get(T6_60598, NM(188), SITE(83805)))); f9144(t124297, Value(t124298), get(T6_60598, NM(59), SITE(83806)), o_60596, t_60600); })));
}
// column 32872
Value w9192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60803 = c[0]; Value dir_60804 = c[1]; 
Value near14_60805 = Value(function(w9193, "near14", 1, {dir_60804, s2_60803}, 2));
return ({ const Value t125009 = ({ const bool t125005 = ({ double t125002 = std::fabs((num(s2_60803) - num(({ Value t125001 = get(self, NM(1545), SITE(84522)); element(t125001, (less(dir_60804, Value(0.0), 1) ? 0.0 : 1.0)); })))); (t125002 < G.APART2_1269); }); t125005 ? Value(t125005) : ({ const Value t125003 = get(self, NM(204), SITE(84523)); ({ const Value t125004[] = {near14_60805}; invoke(t125003, NM(56), SITE(84524), t125004, uint32_t(1)); }); }); }); truthy(t125009) ? t125009 : ({ const bool t125008 = less(dir_60804, Value(0.0), 1); !t125008 ? Value(t125008) : ({ const Value t125006 = get(get(self, NM(774), SITE(84525)), NM(204), SITE(84526)); ({ const Value t125007[] = {near14_60805}; invoke(t125006, NM(56), SITE(84527), t125007, uint32_t(1)); }); }); }); });
}
// mid2 34447
Value w9268(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61358 = c[0]; Value b_61359 = c[1]; Value u_61360 = c[2]; 
return listed({({ const Value t126939[] = {element(a2_61358, 0.0), element(b_61359, 0.0), u_61360}; call(G.mix5_1308, undefined, t126939, uint32_t(3)); }), ({ const Value t126940[] = {element(a2_61358, 1.0), element(b_61359, 1.0), u_61360}; call(G.mix5_1308, undefined, t126940, uint32_t(3)); })});
}
// stand 34451
Value w9269(const Call& c) { Globals& G = *now_; (void)c;     Value t_61361 = c[0]; 
return made(SHAPE(1563), {Value((0.02 * num(({ const Value t126941[] = {Value((num(t_61361) * 0.7))}; call(G.sin2_1299, undefined, t126941, uint32_t(1)); })))), G.D4_1312, G.E_1313});
}
// yawn 34489
Value w9288(const Call& c) { Globals& G = *now_; (void)c;     Value t_61387 = c[0]; 
double a2_61388 = ({ Value t126995 = ({ const Value t126993[] = {t_61387, Value(0.2), Value(0.9)}; call(G.ease3_1309, undefined, t126993, uint32_t(3)); }); (num(t126995) * (1.0 - num(({ const Value t126994[] = {t_61387, Value(2.4), Value(3.2)}; call(G.ease3_1309, undefined, t126994, uint32_t(3)); })))); });
return made(SHAPE(1565), {Value(((-0.1) * a2_61388)), ({ const Value t126996[] = {G.D4_1312, listed({Value(0.13), Value(0.08)}), Value(a2_61388)}; call(G.mid2_1311, undefined, t126996, uint32_t(3)); }), ({ const Value t126997[] = {G.E_1313, listed({Value((-0.22)), Value(0.4)}), Value(a2_61388)}; call(G.mid2_1311, undefined, t126997, uint32_t(3)); }), Value(((-0.35) * a2_61388))});
}
// drum 34567
Value w9323(const Call& c) { Globals& G = *now_; (void)c;     Value t_61436 = c[0]; 
return made(SHAPE(1575), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t127082[] = {Value(0.0), ({ const Value t127083[] = {Value((num(t_61436) * 13.0))}; call(G.sin2_1299, undefined, t127083, uint32_t(1)); })}; call(G.max2_1302, undefined, t127082, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t127084[] = {Value(0.0), ({ const Value t127085[] = {Value(((num(t_61436) * 13.0) + 2.4))}; call(G.sin2_1299, undefined, t127085, uint32_t(1)); })}; call(G.max2_1302, undefined, t127084, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t127086[] = {Value((num(t_61436) * 6.5))}; call(G.sin2_1299, undefined, t127086, uint32_t(1)); }))))});
}
// cuffing 34584
Value w9334(const Call& c) { Globals& G = *now_; (void)c;     Value t_61449 = c[0]; 
return made(SHAPE(682), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t127105[] = {Value((num(t_61449) * 6.0))}; call(G.sin2_1299, undefined, t127105, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// spray 34598
Value w9345(const Call& c) { Globals& G = *now_; (void)c;     Value t_61457 = c[0]; 
return made(SHAPE(682), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t127116[] = {Value((num(t_61457) * 2.0))}; call(G.sin2_1299, undefined, t127116, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// knees 34632
Value w9367(const Call& c) { Globals& G = *now_; (void)c;     Value t_61482 = c[0]; 
return made(SHAPE(1599), {Value((0.74 + (0.1 * num(({ const Value t127154[] = {Value((num(t_61482) * 2.4))}; call(G.sin2_1299, undefined, t127154, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// hare 38269
Value w9442(const Call& c) { (void)c;     Value run9_61743 = c[0]; 
return Value((truthy(run9_61743) ? 1.5 : 0.93));
}
// DRESS 39233
Value w9543(const Call& c) { (void)c;     Value q__62134 = c[0]; 
return Value(!!truthy(({ const Value t128380 = ({ const Value t128379 = ({ const Value t128378 = q__62134; !truthy(t128378) ? t128378 : get(q__62134, NM(203), SITE(87731)); }); !truthy(t128379) ? t128379 : get(q__62134, NM(254), SITE(87732)); }); !truthy(t128380) ? t128380 : Value(less(get(q__62134, NM(471), SITE(87733)), Value(1.1), 0)); })));
}
// roof 40694
Value w9646(const Call& c) { (void)c;     Value K2_62603 = c[0]; Value i_62604 = c[1]; Value B13_62605 = c[2]; Value T6_62606 = c[3]; 
(void)({ const Value t129948 = B13_62605; ({ const Value t129949[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t129950 = T6_62606; ({ const Value t129951[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t129950, NM(832), SITE(88650), t129951, uint32_t(1)); }); })}; invoke(t129948, NM(307), SITE(88651), t129949, uint32_t(2)); }); });
return undefined;
}
// come 40793
Value w9658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool left_62636 = (equal(get(self, NM(1436), SITE(88807)), TX(1465)) || equal(get(self, NM(1436), SITE(88808)), TX(1291))); Value lane3_62637 = ((equal(get(get(self, NM(141), SITE(88809)), NM(57), SITE(88810)), TX(42)) || !(less(({ const Value t130098 = self; invoke(t130098, NM(158), SITE(88811), nullptr, uint32_t(0)); }), Value(0.62), 0) == left_62636)) ? TX(1465) : TX(7128)); Value land2_62638 = get(get(get(self, NM(4), SITE(88812)), NM(79), SITE(88813)), NM(785), SITE(88814)); Value g_62639 = ({ const Value t130099 = self; ({ const Value t130100[] = {made(SHAPE(321), {lane3_62637, element(({ const Value t130101[] = {({ const Value t130110 = ({ const Value t130109 = ({ const Value t130108 = ({ const Value t130107 = ({ Value t130103; t130103 = ({ const Value t130104 = get(get(self, NM(4), SITE(88815)), NM(79), SITE(88816)); const Value t130105 = get(t130104, NM(385), SITE(88817)); if (t130105.none()) goto L130102; ({ const Value t130106[] = {get(self, NM(4), SITE(88818)), get(get(self, NM(141), SITE(88819)), NM(78), SITE(88820))}; call(t130105, t130104, t130106, uint32_t(2)); }); }); L130102: t130103; }); !truthy(t130107) ? t130107 : get(land2_62638, NM(1818), SITE(88821)); }); truthy(t130108) ? t130108 : get(land2_62638, NM(1512), SITE(88822)); }); truthy(t130109) ? t130109 : G.KINDS5_1552; }); ({ const Value t130111[] = {Value(function(w9659, "", 1, {}, 2))}; invoke(t130110, NM(53), SITE(88823), t130111, uint32_t(1)); }); }), ({ const Value t130112 = self; invoke(t130112, NM(158), SITE(88824), nullptr, uint32_t(0)); })}; call(G.pick2_1124, undefined, t130101, uint32_t(2)); }), 0.0)})}; invoke(t130099, NM(3044), SITE(88825), t130100, uint32_t(1)); }); });
if (truthy(g_62639)) {
(void)({ const bool t130114 = ({ const bool t130113 = true; set(g_62639, NM(539), Value(t130113), SITE(88826)); t130113; }); set(g_62639, NM(1354), Value(t130114), SITE(88827)); t130114; });
}
return g_62639;
}
// function 40946
Value w9681(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_62707 = c.fn->held_()[0]; const Value i_62708 = c.fn->held_()[1]; Box* r_62758 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_62760 = c[0]; 
return ({ const Value t130647 = ({ const Value t130643 = ({ const Value t130642 = ({ const bool t130641 = ((!equal(q3_62760, g_62707) && !truthy(get(q3_62760, NM(3043), SITE(89407)))) && !truthy(get(q3_62760, NM(391), SITE(89408)))); !t130641 ? Value(t130641) : ({ const bool t130640 = less(get(q3_62760, NM(153), SITE(89409)), Value(0.0), 0); t130640 ? Value(t130640) : get(q3_62760, NM(1097), SITE(89410)); }); }); !truthy(t130642) ? t130642 : Value((std::fabs(num(get(q3_62760, NM(188), SITE(89411)))) < 0.1)); }); !truthy(t130643) ? t130643 : Value(!less(get(q3_62760, NM(694), SITE(89412)), Value(0.0), 1)); }); !truthy(t130647) ? t130647 : Value(({ Value t130646 = get(q3_62760, NM(113), SITE(89413)); f1047(t130646, ({ const Value t130644 = self; ({ const Value t130645[] = {g_62707, i_62708, add(r_62758->v, Value(0.5))}; invoke(t130644, NM(758), SITE(89414), t130645, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 41662
Value w9735(const Call& c) { (void)c;   const Value S37_62929 = c.fn->held_()[0]; const Value o_62928 = c.fn->held_()[1];  Value a2_62943 = c[0]; 
const Value t131334 = listOf(({ const Value t131331 = S37_62929; ({ const Value t131332[] = {({ const Value t131333 = get(o_62928, NM(1131), SITE(89949)); truthy(t131333) ? t131333 : listed({listed({TX(1523), TX(1027)}), listed({TX(1367), TX(977)}), listed({TX(1368), ({ 0.0; undefined; })}), listed({TX(1224), ({ 0.0; undefined; })}), listed({TX(1523), TX(1027)})}); })}; invoke(t131331, NM(1090), SITE(89950), t131332, uint32_t(1)); }); })); Value p_62944 = element(t131334, 0.0); Value h4_62945 = element(t131334, 1.0);
return ({ const Value t131335 = a2_62943; ({ const Value t131336[] = {p_62944, ({ const Value t131337 = S37_62929; ({ const Value t131338[] = {Value(4.0), Value(9.0)}; invoke(t131337, NM(146), SITE(89951), t131338, uint32_t(2)); }); }), made(SHAPE(172), {h4_62945, (equal(h4_62945, TX(1027)) ? TX(1524) : ({ 0.0; undefined; }))})}; invoke(t131335, NM(1093), SITE(89952), t131336, uint32_t(3)); }); });
}
// function 42847
static Sleeper g9746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_62969 = c.fn->held_()[0]; const Value S37_62967 = c.fn->held_()[1]; const Value p_62971 = c.fn->held_()[2]; const Value o_62970 = c.fn->held_()[3];  
while (truthy(({ const Value t131388 = ({ const bool t131387 = less(get(car3_62969, NM(7), SITE(89984)), Value(85.0), 0); !t131387 ? Value(t131387) : ({ const Value t131385 = get(get(get(S37_62967, NM(1044), SITE(89985)), NM(1512), SITE(89986)), NM(204), SITE(89987)); ({ const Value t131386[] = {get(car3_62969, NM(266), SITE(89988))}; invoke(t131385, NM(306), SITE(89989), t131386, uint32_t(1)); }); }); }); !truthy(t131388) ? t131388 : Value(!truthy(get(p_62971, NM(1097), SITE(89990)))); }))) {
{
(void)({ const Value t131391 = ({ Value t131390 = get(car3_62969, NM(7), SITE(89991)); add(t131390, ({ const Value t131389 = get(o_62970, NM(267), SITE(89992)); truthy(t131389) ? t131389 : Value(0.0); })); }); set(p_62971, NM(7), t131391, SITE(89993)); t131391; });
(void)({ const double t131392 = (num(get(car3_62969, NM(139), SITE(89994))) - 0.1); set(p_62971, NM(139), Value(t131392), SITE(89995)); t131392; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t131393 = true; set(p_62971, NM(1097), Value(t131393), SITE(89996)); t131393; });
co_return undefined;
}
Value w9746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46343
static Sleeper g9836(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_63199 = c.fn->held_()[0]; const Value i_63220 = c.fn->held_()[1]; const Value b_63219 = c.fn->held_()[2]; const bool walks2_63202 = truthy(c.fn->held_()[3]); const Value to2_63209 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t133033 = S37_63199; ({ const Value t133034[] = {Value((num(i_63220) * num(({ const Value t133035 = S37_63199; ({ const Value t133036[] = {Value(0.05), Value(0.3)}; invoke(t133035, NM(146), SITE(91166), t133036, uint32_t(2)); }); }))))}; invoke(t133033, NM(1030), SITE(91167), t133034, uint32_t(1)); }); })});
(void)({ const double t133037 = 1.0; set(b_63219, NM(1094), Value(t133037), SITE(91168)); t133037; });
if (walks2_63202) {
(void)(co_await Each{({ const Value t133038 = b_63219; ({ const Value t133039[] = {to2_63209, made(SHAPE(258), {Value(1.6)})}; invoke(t133038, NM(590), SITE(91169), t133039, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t133040 = b_63219; ({ const Value t133041[] = {({ Value t133044 = get(b_63219, NM(7), SITE(91170)); add(t133044, Value((num(to2_63209) * num(({ const Value t133042 = S37_63199; ({ const Value t133043[] = {Value(12.0), Value(16.0)}; invoke(t133042, NM(146), SITE(91171), t133043, uint32_t(2)); }); }))))); }), ({ const Value t133045 = S37_63199; ({ const Value t133046[] = {Value(6.0), Value(9.0)}; invoke(t133045, NM(146), SITE(91172), t133046, uint32_t(2)); }); }), made(SHAPE(332), {Value(false)})}; invoke(t133040, NM(1108), SITE(91173), t133041, uint32_t(3)); }); })});
}
(void)({ const bool t133047 = true; set(b_63219, NM(1097), Value(t133047), SITE(91174)); t133047; });
co_return undefined;
}
Value w9836(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9836(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48333
Value w10019(const Call& c) { (void)c;     Value a2_63842 = c[0]; 
return ({ const Value t135258 = ({ const Value t135257 = get(a2_63842, NM(419), SITE(93085)); !truthy(t135257) ? t135257 : Value(!truthy(get(a2_63842, NM(1120), SITE(93086)))); }); !truthy(t135258) ? t135258 : Value(!truthy(get(a2_63842, NM(1097), SITE(93087)))); });
}
// one 48339
Value w10024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63846 = c[0]; 
Value P15_63847 = get(self, NM(1098), SITE(93096));
return Value(function(w10025, "", 1, {P15_63847, a2_63846}, 2));
}
// pen2 48421
Value w10039(const Call& c) { (void)c;     Value K2_63878 = c[0]; Value a2_63879 = c[1]; Value x_63880 = c[2]; Value y_63881 = c[3]; Value m3_63882 = c[4]; Value line10_63883 = c[5]; 
Value c2_63884 = get(K2_63878, NM(160), SITE(93190)); Value d_63885 = ({ const Value t135371 = get(a2_63879, NM(145), SITE(93191)); truthy(t135371) ? t135371 : Value(1.0); }); Value X_63886 = Value(function(w10040, "X", 1, {x_63880, m3_63882, d_63885}, 2)); Value Y_63887 = Value(function(w10041, "Y", 1, {y_63881, m3_63882}, 2));
return made(SHAPE(1679), {c2_63884, X_63886, Y_63887, m3_63882, Value(function(w10042, "box", 5, {c2_63884, X_63886, Y_63887, m3_63882, line10_63883, x_63880, d_63885, y_63881}, 0)), Value(function(w10043, "poly", 2, {c2_63884, X_63886, Y_63887, line10_63883, x_63880, m3_63882, d_63885, y_63881}, 0)), Value(function(w10045, "disc", 4, {c2_63884, X_63886, Y_63887, m3_63882, line10_63883, x_63880, d_63885, y_63881}, 0)), Value(function(w10046, "line", 2, {c2_63884, X_63886, Y_63887, m3_63882, x_63880, d_63885, y_63881}, 0)), Value(function(w10048, "oval", 5, {c2_63884, X_63886, Y_63887, m3_63882, x_63880, d_63885, y_63881}, 0))});
}
// mix 50497
Value w10222(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix6_1881;
}
// silencer 50507
Value w10232(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_1911;
}
// end 50636
Value w10260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_64769 = c[0]; 
return Value(({ Value t137164 = ({ const Value t137158[] = {Value(({ double t137163 = ({ Value t137162 = ({ Value t137161 = add(i_64769, Value(0.15)); add(t137161, Value((0.7 * num(({ const Value t137159 = self; ({ const Value t137160[] = {Value(0.0), i_64769}; invoke(t137159, NM(203), SITE(94478), t137160, uint32_t(2)); }); }))))); }); (num(t137162) * G.G7_1712); }); (t137163 / G.STEP5_1709); }))}; call(G.round5_1714, undefined, t137158, uint32_t(1)); }); (num(t137164) * G.STEP5_1709); }));
}
// function 50915
Value w10322(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_65094 = c.fn->held_()[0]; const Value someLane_65099 = c.fn->held_()[1]; const Value on13_65097 = c.fn->held_()[2]; const Value line10_65098 = c.fn->held_()[3];  Value h4_65100 = c[0]; 
Value X_65101 = add(S03_65094, Value(({ Value t137771 = ({ const Value t137770[] = {Value(0.0)}; call(h4_65100, undefined, t137770, uint32_t(1)); }); (num(t137771) * G.CELL7_1708); }))); double l_65102 = (9.0 + (22.0 * num(({ const Value t137772[] = {Value(1.0)}; call(h4_65100, undefined, t137772, uint32_t(1)); })))); Value c2_65103 = ({ const Value t137773[] = {X_65101, ({ const Value t137774[] = {Value(2.0)}; call(h4_65100, undefined, t137774, uint32_t(1)); })}; call(someLane_65099, undefined, t137773, uint32_t(2)); }); double k_65104 = ((num(({ const Value t137775[] = {Value(3.0)}; call(h4_65100, undefined, t137775, uint32_t(1)); })) - 0.5) * 1.5); double b_65105 = (less(({ const Value t137776[] = {Value(4.0)}; call(h4_65100, undefined, t137776, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t137777[] = {X_65101, add(X_65101, Value(l_65102))}; call(on13_65097, undefined, t137777, uint32_t(2)); }))) {
return undefined;
}
for (Walk t137778(listed({Value((-G.TRACK_293)), Value(G.TRACK_293)})); t137778.next();) { Value u_65106 = t137778.now();
{
Value p_65107 = Value(array()); double e_65108 = (less(u_65106, Value(0.0), 1) ? (l_65102 * b_65105) : l_65102);
{ double i_65109 = 0.0;
for (; (i_65109 <= 5.0); (i_65109 = (i_65109 + 1.0))) {
{
Value s2_65110 = add(X_65101, Value(((e_65108 * i_65109) / 5.0))); Value q2_65111 = ({ const Value t137780 = get(self, NM(4), SITE(94732)); ({ const Value t137781[] = {s2_65110}; invoke(t137780, NM(147), SITE(94733), t137781, uint32_t(1)); }); });
(void)({ const Value t137782 = p_65107; ({ const Value t137783[] = {listed({s2_65110, ({ const Value t137784[] = {({ Value t137785 = add(c2_65103, u_65106); add(t137785, Value((k_65104 * Jpow((((i_65109 / 5.0) * e_65108) / l_65102), 2.0)))); }), Value((({ Value t137787 = ({ const Value t137786[] = {q2_65111}; call(G.nearOf_278, undefined, t137786, uint32_t(1)); }); (num(t137787) - G.OURS_269); }) + 0.2)), Value((({ Value t137789 = ({ const Value t137788[] = {q2_65111}; call(G.farOf_279, undefined, t137788, uint32_t(1)); }); (num(t137789) - G.OURS_269); }) - 0.2))}; call(G.clamp4_260, undefined, t137784, uint32_t(3)); })})}; invoke(t137782, NM(2), SITE(94734), t137783, uint32_t(1)); }); });
}
} }
(void)({ const Value t137790[] = {p_65107, Value(0.19), Value(0.7), made(SHAPE(1707), {Value(1.0)})}; call(line10_65098, undefined, t137790, uint32_t(4)); });
}
}
return undefined;
}
// kh 51556
Value w10391(const Call& c) { Globals& G = *now_; (void)c;     Value W9_65593 = c[0]; Value seed2_65594 = c[1]; Value ph_65595 = c[2]; 
Value r_65596 = ({ const Value t138600[] = {seed2_65594, Value(17.0)}; call(G.dice3_1752, undefined, t138600, uint32_t(2)); }); Value P15_65597 = ({ const Value t138601[] = {Value(0.72), Value(0.92)}; call(r_65596, undefined, t138601, uint32_t(2)); }); Value s2_65598 = ({ const Value t138602[] = {seed2_65594, Value(4.0)}; call(G.hash_264, undefined, t138602, uint32_t(2)); }); Value C7_65599 = Value(array()); double turn7_65600 = (2.7 + (0.2 * std::sin((num(ph_65595) * 0.7))));
{ double i_65601 = (-1.0);
for (; ({ double t138604 = i_65601; (t138604 < ((num(W9_65593) / num(P15_65597)) + 1.0)); }); (i_65601 = (i_65601 + 1.0))) {
(void)({ const Value t138605 = C7_65599; ({ const Value t138606[] = {listed({Value((num(({ double t138608 = (i_65601 + 0.5); add(Value(t138608), ({ const Value t138607[] = {Value((-0.13)), Value(0.13)}; call(r_65596, undefined, t138607, uint32_t(2)); })); })) * num(P15_65597))), add(Value(0.56), ({ const Value t138609[] = {Value((-0.03)), Value(0.05)}; call(r_65596, undefined, t138609, uint32_t(2)); })), ({ const Value t138610[] = {Value(0.75), Value(1.12)}; call(r_65596, undefined, t138610, uint32_t(2)); })})}; invoke(t138605, NM(2), SITE(94890), t138606, uint32_t(1)); }); });
} }
return Value(function(w10392, "", 2, {s2_65598, ph_65595, C7_65599, P15_65597, Value(turn7_65600), W9_65593}, 2));
}
// course 53412
Value w10491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66219 = c[0]; Value rate_66220 = c[1]; 
double w_66221 = ({ double t139874 = (num(dt_66219) / 3600.0); (t139874 * num(({ const Value t139873[] = {rate_66220, Value(6.0), Value(16.0)}; call(G.clamp4_260, undefined, t139873, uint32_t(3)); }))); });
(void)({ const Value t139875 = self; const Value t139877 = get(t139875, NM(3109), SITE(95860)); const Value t139878 = add(t139877, Value(w_66221)); set(t139875, NM(3109), t139878, SITE(95861)); t139878; });
if (({ Value t139879 = get(self, NM(3109), SITE(95862)); less(t139879, get(self, NM(535), SITE(95863)), 0); })) {
{
if ((((equal(get(self, NM(586), SITE(95864)), TX(7303)) || equal(get(self, NM(586), SITE(95865)), TX(7304))) && !truthy(({ const Value t139880 = self; ({ const Value t139881[] = {get(self, NM(586), SITE(95866))}; invoke(t139880, NM(2931), SITE(95867), t139881, uint32_t(1)); }); }))) && less(get(self, NM(578), SITE(95868)), Value(1.0), 3))) {
(void)({ const double t139883 = ({ Value t139882 = get(self, NM(535), SITE(95869)); Jmin(num(t139882), num(add(get(self, NM(3109), SITE(95870)), Value(0.4)))); }); set(self, NM(535), Value(t139883), SITE(95871)); t139883; });
}
return undefined;
}
}
Value k_66222 = ({ const Value t139884 = self; invoke(t139884, NM(2646), SITE(95872), nullptr, uint32_t(0)); }); Value c2_66223 = ({ const Value t139885 = element(G.COURSE_1834, k_66222); truthy(t139885) ? t139885 : get(G.COURSE_1834, NM(3119), SITE(95873)); }); double come_66224 = ({ double t139888 = ({ Value t139887 = get(c2_66223, NM(3041), SITE(95874)); (num(t139887) * (0.8 + (0.5 * num(({ const Value t139886 = self; invoke(t139886, NM(1347), SITE(95875), nullptr, uint32_t(0)); }))))); }); (t139888 * ((equal(get(self, NM(586), SITE(95876)), TX(7303)) || equal(get(self, NM(586), SITE(95877)), TX(7304))) ? 0.8 : 1.0)); });
(void)({ const Value t139894 = ({ Value t139893 = ({ Value t139889 = add(get(self, NM(3109), SITE(95878)), Value(come_66224)); add(t139889, get(c2_66223, NM(126), SITE(95879))); }); add(t139893, Value(({ double t139892 = ({ Value t139890 = get(c2_66223, NM(127), SITE(95880)); (num(t139890) - num(get(c2_66223, NM(126), SITE(95881)))); }); (t139892 * num(({ const Value t139891 = self; invoke(t139891, NM(1347), SITE(95882), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(535), t139894, SITE(95883)); t139894; });
(void)({ const Value t139895 = self; ({ const Value t139896[] = {k_66222, Value(((come_66224 * 3600.0) / num(({ const Value t139897[] = {rate_66220, Value(6.0), Value(16.0)}; call(G.clamp4_260, undefined, t139897, uint32_t(3)); }))))}; invoke(t139895, NM(391), SITE(95884), t139896, uint32_t(2)); }); });
return undefined;
}
// umbrella 54146
Value w10545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66514 = c[0]; Value e_66515 = c[1]; Value c2_66516 = c[2]; Value P15_66517 = c[3]; Value t_66518 = c[4]; 
Value g_66519 = ({ const Value t140957[] = {({ Value t140958 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t140958, double(i32((num(get(e_66515, NM(1159), SITE(96846))) * 4.0)) | i32(0.0))); })}; call(P15_66517, undefined, t140957, uint32_t(1)); });
(void)({ const Value t140959 = c2_66516; ({ const Value t140960[] = {Value(({ double t140961 = ((num(t_66518) * num(get(e_66515, NM(720), SITE(96847)))) * 0.7); (t140961 + (0.6 * std::sin((num(t_66518) * 3.0)))); }))}; invoke(t140959, NM(629), SITE(96848), t140960, uint32_t(1)); }); });
(void)({ const Value t140962 = self; ({ const Value t140963[] = {c2_66516, g_66519, Value(0.0)}; invoke(t140962, NM(503), SITE(96849), t140963, uint32_t(3)); }); });
return undefined;
}
// things 56798
Value w10786(const Call& c) { (void)c;      
return Value(array());
}
// band2 57954
Value w10884(const Call& c) { (void)c;     Value K2_68619 = c[0]; Value R5_68620 = c[1]; Value za_68621 = c[2]; Value zb_68622 = c[3]; Value a2_68623 = c[4]; Value b_68624 = c[5]; 
const Value t145782 = K2_68619; needObject(t145782); Value c2_68625 = get(t145782, NM(160), SITE(100404)); Value PX_68626 = get(t145782, NM(323), SITE(100405)); Value PY_68627 = get(t145782, NM(324), SITE(100406)); Value world_68628 = get(t145782, NM(150), SITE(100407)); Value XS_68629 = ({ const Value t145783 = K2_68619; ({ const Value t145784[] = {a2_68623, b_68624, get(R5_68620, NM(1377), SITE(100408))}; invoke(t145783, NM(394), SITE(100409), t145784, uint32_t(3)); }); }); double n3_68630 = (num(lengthOf(XS_68629, SITE(100410))) - 1.0);
(void)({ const Value t145785 = c2_68625; invoke(t145785, NM(180), SITE(100411), nullptr, uint32_t(0)); });
{ double k_68634 = 0.0;
for (; (k_68634 <= n3_68630); (k_68634 = (k_68634 + 1.0))) {
{
Value X_68635 = element(XS_68629, k_68634); Value z_68636 = f10885(za_68621, X_68635);
(void)({ const Value t145787 = c2_68625; ({ const Value t145788[] = {({ const Value t145789[] = {X_68635, z_68636}; call(PX_68626, undefined, t145789, uint32_t(2)); }), ({ const Value t145790[] = {({ const Value t145791 = world_68628; ({ const Value t145792[] = {X_68635}; invoke(t145791, NM(42), SITE(100412), t145792, uint32_t(1)); }); }), z_68636}; call(PY_68627, undefined, t145790, uint32_t(2)); })}; invoke(t145787, NM(186), SITE(100413), t145788, uint32_t(2)); }); });
}
} }
{ double k_68637 = n3_68630;
for (; (k_68637 >= 0.0); (k_68637 = (k_68637 - 1.0))) {
{
Value X_68638 = element(XS_68629, k_68637); Value z_68639 = f10885(zb_68622, X_68638);
(void)({ const Value t145794 = c2_68625; ({ const Value t145795[] = {({ const Value t145796[] = {X_68638, z_68639}; call(PX_68626, undefined, t145796, uint32_t(2)); }), ({ const Value t145797[] = {({ const Value t145798 = world_68628; ({ const Value t145799[] = {X_68638}; invoke(t145798, NM(42), SITE(100414), t145799, uint32_t(1)); }); }), z_68639}; call(PY_68627, undefined, t145797, uint32_t(2)); })}; invoke(t145794, NM(186), SITE(100415), t145795, uint32_t(2)); }); });
}
} }
(void)({ const Value t145800 = c2_68625; invoke(t145800, NM(185), SITE(100416), nullptr, uint32_t(0)); });
return undefined;
}
// function 58666
Value w10905(const Call& c) { (void)c;     Value r_68743 = c[0]; 
return element(r_68743, 0.0);
}
// driver2 59039
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value L5_68782 = c[0]; Value r_68783 = c[1]; Value t146013 = c[2]; if (t146013.undef()) t146013 = Value(0.0); Value need3_68784 = t146013; 
return Value(({ Value t146016 = ({ const Value t146014[] = {get(L5_68782, NM(378), SITE(100470)), Value((num(r_68783) * num(r_68783))), Value(3.6), Value((-2.6))}; call(G.lampAt_2059, undefined, t146014, uint32_t(4)); }); Jmax(num(t146016), num(({ const Value t146015[] = {need3_68784}; call(G.clamp4_260, undefined, t146015, uint32_t(1)); }))); }));
}
// function 60596
Value w11048(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_69528 = c.fn->held_()[0]; const Value K2_69524 = c.fn->held_()[1]; const Value B13_69586 = c.fn->held_()[2]; const Value g_69527 = c.fn->held_()[3];  Value X_69587 = c[0]; Value i_69588 = c[1]; Value h4_69589 = c[2]; 
Value c2_69590 = ({ Value t147610 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_2107, NM(2441), SITE(101315)), lime_69528, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t147610, double(i32((num(call(h4_69589, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_69591 = less(({ const Value t147611[] = {Value(4.0)}; call(h4_69589, undefined, t147611, uint32_t(1)); }), Value(0.14), 0); double k_69592 = (0.2 * num(({ const Value t147612[] = {Value(5.0)}; call(h4_69589, undefined, t147612, uint32_t(1)); })));
if (lies3_69591) {
{
(void)({ const Value t147613 = K2_69524; ({ const Value t147614[] = {add(X_69587, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_69592)), c2_69590}; invoke(t147613, NM(262), SITE(101316), t147614, uint32_t(5)); }); });
(void)({ const Value t147615 = K2_69524; ({ const Value t147616[] = {X_69587, add(X_69587, Value(0.6)), Value((0.05 + k_69592)), Value((0.95 + k_69592)), Value(0.58), Value(0.58), ({ const Value t147617[] = {c2_69590, Value(0.9)}; call(G.dim_2106, undefined, t147617, uint32_t(2)); })}; invoke(t147615, NM(462), SITE(101317), t147616, uint32_t(7)); }); });
(void)({ const Value t147618 = K2_69524; ({ const Value t147619[] = {X_69587, Value((0.05 + k_69592)), Value((0.95 + k_69592)), Value(0.0), Value(0.5), ({ const Value t147620[] = {c2_69590, Value(0.7)}; call(G.dim_2106, undefined, t147620, uint32_t(2)); })}; invoke(t147618, NM(115), SITE(101318), t147619, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t147621(listed({listed({Value(0.0), Value(0.3), ({ const Value t147623[] = {c2_69590, Value(0.9)}; call(G.dim_2106, undefined, t147623, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t147624[] = {Value(6.0)}; call(h4_69589, undefined, t147624, uint32_t(1)); }), Value(0.5), 0) ? lime_69528 : c2_69590)}), listed({Value(0.6), Value(0.88), ({ const Value t147625[] = {c2_69590, Value(0.96)}; call(G.dim_2106, undefined, t147625, uint32_t(2)); })})})); t147621.next();) { const Value t147622 = listOf(t147621.now()); Value y02_69593 = element(t147622, 0.0); Value y12_69594 = element(t147622, 1.0); Value q2_69595 = element(t147622, 2.0);
(void)({ const Value t147626 = K2_69524; ({ const Value t147627[] = {add(X_69587, Value(0.29)), Value((0.34 + k_69592)), y02_69593, y12_69594, Value(0.29), q2_69595, Value(less(y12_69594, Value(0.8), 1))}; invoke(t147626, NM(933), SITE(101319), t147627, uint32_t(7)); }); });
}
if ((((Jmod(num(i_69588), 3.0) == 0.0) && less(add(X_69587, Value(4.0)), B13_69586, 0)) && !truthy(({ const Value t147630 = ({ const Value t147629 = g_69527; !truthy(t147629) ? t147629 : Value(({ Value t147628 = add(X_69587, Value(4.0)); less(t147628, element(g_69527, 0.0), 1); })); }); !truthy(t147630) ? t147630 : Value(less(X_69587, element(g_69527, 1.0), 0)); })))) {
(void)({ const Value t147631 = K2_69524; ({ const Value t147632[] = {add(X_69587, Value(0.2)), Value(0.89), Value(0.3), add(X_69587, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t147633[] = {get(G.C2_2107, NM(823), SITE(101320)), Value((0.9 + (0.3 * num(({ const Value t147634[] = {Value(7.0)}; call(h4_69589, undefined, t147634, uint32_t(1)); })))))}; call(G.dim_2106, undefined, t147633, uint32_t(2)); })}; invoke(t147631, NM(778), SITE(101321), t147632, uint32_t(8)); }); });
}
return undefined;
}
// function 62842
Value w11173(const Call& c) { (void)c;   const double top3_70365 = num(c.fn->held_()[0]);  Value q2_70376 = c[0]; 
return listed({Value((num(element(q2_70376, 0.0)) / top3_70365)), Value((num(element(q2_70376, 1.0)) / top3_70365)), Value((num(element(q2_70376, 2.0)) / top3_70365)), Value((num(element(q2_70376, 3.0)) / top3_70365)), element(q2_70376, 4.0)});
}
// terrace2 68511
Value w11272(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71066 = c[0]; Value l_71067 = c[1]; Value T6_71068 = c[2]; 
for (Walk t151660(l_71067); t151660.next();) { Value p_71069 = t151660.now();
{
Value h4_71070 = Value(function(w11273, "h4", 1, {T6_71068, p_71069}, 2)); Value P15_71071 = f139(K2_71066, made(SHAPE(38), {get(p_71069, NM(7), SITE(103613)), add(get(p_71069, NM(8), SITE(103614)), Value(1.0)), get(T6_71068, NM(265), SITE(103615)), ({ const Value t151661[] = {K2_71066, get(T6_71068, NM(139), SITE(103616))}; call(G.matAt2_2250, undefined, t151661, uint32_t(2)); }), get(T6_71068, NM(269), SITE(103617)), h4_71070}), undefined);
if (less(f11273(Value(1.0), T6_71068, p_71069), Value(0.17), 0)) {
{
{ double e_71074 = 0.0;
for (; (e_71074 < 3.0); (e_71074 = (e_71074 + 1.0))) {
(void)({ const Value t151663 = P15_71071; ({ const Value t151664[] = {Value(((-4.0) + (e_71074 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f11273(Value((20.0 + e_71074)), T6_71068, p_71069))))), (less(f11273(Value(2.0), T6_71068, p_71069), Value(0.7), 0) ? TX(119) : TX(91)), Value(double(i32(num(({ double t151665 = e_71074; add(Value(t151665), get(p_71069, NM(141), SITE(103618))); }))) & i32(7.0)))}; invoke(t151663, NM(291), SITE(103619), t151664, uint32_t(5)); }); });
} }
continue;
}
}
double w_71072 = (9.5 + (4.5 * num(f11273(Value(3.0), T6_71068, p_71069))));
(void)({ double t151670 = ({ Value t151666 = get(p_71069, NM(7), SITE(103620)); (num(t151666) - ((w_71072 / 2.0) * num(get(T6_71068, NM(265), SITE(103621))))); }); Value t151671 = add(get(p_71069, NM(8), SITE(103622)), Value(1.0)); Value t151672 = get(T6_71068, NM(265), SITE(103623)); f250(K2_71066, Value(t151670), t151671, t151672, made(SHAPE(1404), {Value(w_71072), Value((1.0 + double(i32((num(f11273(Value(4.0), T6_71068, p_71069)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t151668 = ({ double t151667 = (num(get(T6_71068, NM(266), SITE(103624))) * 13.0); (t151667 + (num(get(p_71069, NM(141), SITE(103625))) * 5.0)); }); add(Value(t151668), get(T6_71068, NM(139), SITE(103626))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f11273(Value(5.0), T6_71068, p_71069), Value(0.74), 0)), ({ const Value t151669[] = {K2_71066, get(T6_71068, NM(139), SITE(103627))}; call(G.matAt2_2250, undefined, t151669, uint32_t(2)); }), get(T6_71068, NM(269), SITE(103628))})); });
if (less(f11273(Value(6.0), T6_71068, p_71069), Value(0.4), 0)) {
(void)({ const Value t151673 = P15_71071; ({ const Value t151674[] = {Value(((w_71072 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f11273(Value(7.0), T6_71068, p_71069))))), TX(119), Value(double(i32(num(get(p_71069, NM(141), SITE(103629)))) & i32(7.0)))}; invoke(t151673, NM(291), SITE(103630), t151674, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 68629
Value w11294(const Call& c) { (void)c;   const Value s2_71162 = c.fn->held_()[0];  Value i_71163 = c[0]; 
return ({ const Value t151896[] = {({ const Value t151897 = s2_71162; ({ const Value t151898[] = {i_71163, add(i_71163, Value(2.0))}; invoke(t151897, NM(232), SITE(103771), t151898, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(103770)), undefined, t151896, uint32_t(2)); });
}
// vineyards 68891
Value w11320(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71273 = c[0]; Value X_71274 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t152256[] = {sd_71273, Value(1424.0), Value((num(X_71274) / 1500.0))}; call(G.noise_265, undefined, t152256, uint32_t(3)); })))));
}
// function 69810
Value w11429(const Call& c) { (void)c;     Value a2_71738 = c[0]; 
return listed({listed({a2_71738, Value(0.0)}), listed({a2_71738, Value(1.05)})});
}
// people2 71076
Value w11538(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72181 = c[0]; Value i_72182 = c[1]; Value x_72183 = c[2]; Value z_72184 = c[3]; Value seed2_72185 = c[4]; Value t153938 = c[5]; if (t153938.undef()) t153938 = Value(object()); Value o_72186 = t153938; 
return ({ const Value t153939 = K2_72181; ({ const Value t153940[] = {add(get(i_72182, NM(78), SITE(104983)), x_72183), z_72184, ({ Obj* t153941 = object(4); copyInto(t153941, ({ const Value t153942 = K2_72181; ({ const Value t153943[] = {seed2_72185}; invoke(t153942, NM(379), SITE(104984), t153943, uint32_t(1)); }); })); t153941->put(NM(104), Value((less(({ const Value t153944[] = {seed2_72185, Value(4.0)}; call(G.hash_264, undefined, t153944, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t153941->put(NM(105), ({ Value t153945 = listed({TX(7813), TX(7814), TX(7815)}); element(t153945, Jmod(num(seed2_72185), 3.0)); })); copyInto(t153941, o_72186); Value{t153941}; })}; invoke(t153939, NM(157), SITE(104985), t153940, uint32_t(3)); }); });
}
// crater 71242
Value w11550(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72267 = c[0]; Value i_72268 = c[1]; Value T6_72269 = c[2]; 
const Value t154301 = T6_72269; needObject(t154301); Value r_72270 = get(t154301, NM(158), SITE(105191)); const Value t154302 = K2_72267; needObject(t154302); Value c2_72271 = get(t154302, NM(160), SITE(105192)); Value css12_72272 = get(t154302, NM(263), SITE(105193)); Value mixc17_72273 = get(t154302, NM(264), SITE(105194)); Value L5_72274 = get(t154302, NM(192), SITE(105195)); double m3_72275 = (num(get(T6_72269, NM(265), SITE(105196))) * 1.7); Value P15_72276 = ({ const Value t154303[] = {K2_72267, get(T6_72269, NM(114), SITE(105197)), add(get(T6_72269, NM(8), SITE(105198)), Value(2.0)), Value(m3_72275), get(T6_72269, NM(49), SITE(105199))}; call(G.pen4_2359, undefined, t154303, uint32_t(5)); }); double w_72277 = 230.0; double h4_72278 = 78.0; Value col_72279 = ({ const Value t154304[] = {({ const Value t154305[] = {({ const Value t154306 = K2_72267; ({ const Value t154307[] = {get(i_72268, NM(139), SITE(105200)), ({ const Value t154308 = L5_72274; ({ const Value t154309[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t154308, NM(297), SITE(105201), t154309, uint32_t(1)); }); })}; invoke(t154306, NM(313), SITE(105202), t154307, uint32_t(2)); }); }), get(L5_72274, NM(79), SITE(105203)), Value(0.2)}; call(mixc17_72273, undefined, t154305, uint32_t(3)); })}; call(css12_72272, undefined, t154304, uint32_t(1)); });
(void)({ const Value t154310 = P15_72276; ({ const Value t154311[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t154312[] = {({ const Value t154313[] = {({ const Value t154314 = K2_72267; ({ const Value t154315[] = {get(i_72268, NM(139), SITE(105204)), ({ const Value t154316 = L5_72274; ({ const Value t154317[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t154316, NM(297), SITE(105205), t154317, uint32_t(1)); }); })}; invoke(t154314, NM(313), SITE(105206), t154315, uint32_t(2)); }); }), get(L5_72274, NM(79), SITE(105207)), Value(0.2)}; call(mixc17_72273, undefined, t154313, uint32_t(3)); })}; call(css12_72272, undefined, t154312, uint32_t(1)); }), Value(false)}; invoke(t154310, NM(275), SITE(105208), t154311, uint32_t(3)); }); });
(void)({ const Value t154318 = P15_72276; ({ const Value t154319[] = {listed({listed({Value((-w_72277)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_72278 - 6.0))}), listed({Value((-70.0)), Value(h4_72278)}), listed({Value((-30.0)), Value((h4_72278 - 9.0))}), listed({Value(24.0), Value((h4_72278 - 12.0))}), listed({Value(66.0), Value((h4_72278 - 3.0))}), listed({Value(80.0), Value((h4_72278 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_72277), Value(4.0)})}), col_72279}; invoke(t154318, NM(275), SITE(105209), t154319, uint32_t(2)); }); });
(void)({ const Value t154320 = P15_72276; ({ const Value t154321[] = {listed({listed({Value((-70.0)), Value(h4_72278)}), listed({Value((-30.0)), Value((h4_72278 - 9.0))}), listed({Value(24.0), Value((h4_72278 - 12.0))}), listed({Value(66.0), Value((h4_72278 - 3.0))}), listed({Value(30.0), Value((h4_72278 - 20.0))}), listed({Value((-34.0)), Value((h4_72278 - 17.0))})}), ({ const Value t154322[] = {G.BLACK9_2354, Value(0.35)}; call(css12_72272, undefined, t154322, uint32_t(2)); }), Value(false)}; invoke(t154320, NM(275), SITE(105210), t154321, uint32_t(3)); }); });
Value d_72280 = ({ const Value t154323[] = {K2_72267}; call(G.sunSide_2385, undefined, t154323, uint32_t(1)); }); Value l_72281 = Value(array());
{ double e_72282 = 0.0;
for (; (e_72282 < 9.0); (e_72282 = (e_72282 + 1.0))) {
{
double a2_72283 = ((-1.0) + (e_72282 / 4.0));
(void)({ const Value t154325 = l_72281; ({ const Value t154326[] = {listed({listed({Value((a2_72283 * 66.0)), Value((h4_72278 - 12.0))}), listed({Value((a2_72283 * (120.0 + (20.0 * num(({ const Value t154327[] = {Value(e_72282)}; call(r_72270, undefined, t154327, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_72283 * (170.0 + (30.0 * num(({ const Value t154328[] = {Value((e_72282 + 9.0))}; call(r_72270, undefined, t154328, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t154325, NM(2), SITE(105211), t154326, uint32_t(1)); }); });
}
} }
(void)({ const Value t154329 = P15_72276; ({ const Value t154330[] = {l_72281, ({ const Value t154331[] = {G.BLACK9_2354, Value(0.22)}; call(css12_72272, undefined, t154331, uint32_t(2)); }), Value(0.8)}; invoke(t154329, NM(276), SITE(105212), t154330, uint32_t(3)); }); });
(void)({ const Value t154332 = P15_72276; ({ const Value t154333[] = {listed({listed({Value((num(d_72280) * (-6.0))), Value((h4_72278 - 13.0))}), listed({Value((num(d_72280) * (-70.0))), Value((h4_72278 - 4.0))}), listed({Value((num(d_72280) * (-84.0))), Value((h4_72278 - 6.0))}), listed({Value((num(d_72280) * (-150.0))), Value(26.0)}), listed({Value((num(d_72280) * (-w_72277))), Value(4.0)}), listed({Value((num(d_72280) * (-40.0))), Value(6.0)}), listed({Value((num(d_72280) * (-30.0))), Value(40.0)})}), ({ const Value t154334[] = {G.BLACK9_2354, Value((0.26 * num(add(Value(0.3), get(L5_72274, NM(292), SITE(105213))))))}; call(css12_72272, undefined, t154334, uint32_t(2)); }), Value(false)}; invoke(t154332, NM(275), SITE(105214), t154333, uint32_t(3)); }); });
return undefined;
}
// function 71445
Value w11560(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72365 = c.fn->held_()[0]; const Value i_72366 = c.fn->held_()[1];   
return ({ const Value t154778[] = {K2_72365, i_72366, Value((-7.8)), Value((num(get(i_72366, NM(139), SITE(105467))) - 1.0)), Value((31.0 + Jmod(num(get(i_72366, NM(137), SITE(105468))), 60.0))), made(SHAPE(1444), {TX(1224), TX(2117)})}; call(G.people2_2393, undefined, t154778, uint32_t(6)); });
}
// bighorns 71735
Value w11597(const Call& c) { (void)c;     Value K2_72593 = c[0]; Value q2_72594 = c[1]; Value T6_72595 = c[2]; 
(void)({ const Value t155486 = K2_72593; ({ const Value t155487[] = {q2_72594, TX(7874), made(SHAPE(1385), {Value(double(i32((2.0 + (num(({ const Value t155488 = T6_72595; ({ const Value t155489[] = {Value(1.0)}; invoke(t155488, NM(158), SITE(105977), t155489, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(7875), TX(7876)}), listed({TX(7877), TX(7851)})})})}; invoke(t155486, NM(1557), SITE(105978), t155487, uint32_t(3)); }); });
return undefined;
}
// function 72931
Value w11706(const Call& c) { Globals& G = *now_; (void)c;   const Value p_73131 = c.fn->held_()[0]; const Value T6_73130 = c.fn->held_()[1]; const Value town2_73127 = c.fn->held_()[2];  Value K3_73132 = c[0]; Value P15_73133 = c[1]; 
if (truthy(({ const bool t156634 = (Jmod(num(({ Value t156631 = get(p_73131, NM(141), SITE(106657)); add(t156631, get(T6_73130, NM(266), SITE(106658))); })), 3.0) == 2.0); t156634 ? Value(t156634) : ({ const Value t156633 = town2_73127; !truthy(t156633) ? t156633 : ({ const Value t156632[] = {K3_73132, get(p_73131, NM(114), SITE(106659))}; call(G.atSign_2464, undefined, t156632, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t156635 = P15_73133; ({ const Value t156636[] = {Value(0.0), Value(0.0), Value(1.6), TX(97), get(p_73131, NM(141), SITE(106660))}; invoke(t156635, NM(291), SITE(106661), t156636, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t156637[] = {P15_73133, Value(0.0), Value((-0.1)), Value(({ double t156638 = (truthy(town2_73127) ? 10.0 : 8.0); (t156638 + (3.0 * num(get(p_73131, NM(203), SITE(106662))))); })), Value(double(i32(num(({ Value t156639 = get(p_73131, NM(141), SITE(106663)); add(t156639, get(T6_73130, NM(266), SITE(106664))); }))) & i32(15.0)))}; call(G.palm2_2237, undefined, t156637, uint32_t(5)); });
if (truthy(({ const Value t156641 = ({ const Value t156640 = town2_73127; !truthy(t156640) ? t156640 : Value(less(get(get(K3_73132, NM(192), SITE(106665)), NM(224), SITE(106666)), Value(0.02), 1)); }); !truthy(t156641) ? t156641 : Value(!truthy(get(get(K3_73132, NM(152), SITE(106667)), NM(1454), SITE(106668)))); }))) {
(void)({ const Value t156642[] = {K3_73132, P15_73133, Value(function(w11707, "", 2, {p_73131, T6_73130}, 2))}; call(G.alive_2077, undefined, t156642, uint32_t(3)); });
}
return undefined;
}
// function 72938
Value w11708(const Call& c) { Globals& G = *now_; (void)c;   const Value p_73131 = c.fn->held_()[0]; const Value T6_73130 = c.fn->held_()[1];  Value K3_73136 = c[0]; 
return ({ const Value t156647 = global(NM(51), SITE(106672)); ({ const Value t156648[] = {f139(K3_73136, made(SHAPE(38), {get(p_73131, NM(7), SITE(106673)), get(p_73131, NM(8), SITE(106674)), get(T6_73130, NM(265), SITE(106675)), ({ const Value t156649[] = {K3_73136, get(T6_73130, NM(139), SITE(106676))}; call(G.near23_2290, undefined, t156649, uint32_t(2)); }), get(T6_73130, NM(269), SITE(106677)), get(T6_73130, NM(158), SITE(106678))}), undefined), made(SHAPE(494), {K3_73136})}; invoke(t156647, NM(470), SITE(106679), t156648, uint32_t(2)); }); });
}
// dusk4 73910
Value w11761(const Call& c) { (void)c;     Value e_73265 = c[0]; 
return Value(less(get(e_73265, NM(224), SITE(106787)), Value(0.45), 1));
}
// shorecamp 74867
Value w11853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73813 = c[0]; Value i_73814 = c[1]; Value T6_73815 = c[2]; 
Value P15_73816 = ({ const Value t158208[] = {K2_73813, T6_73815}; call(G.kit3_2511, undefined, t158208, uint32_t(2)); });
{ double e_73817 = 0.0;
for (; (e_73817 < 3.0); (e_73817 = (e_73817 + 1.0))) {
{
Value a2_73818 = ({ Value t158210 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t158210, e_73817); }); Value q2_73819 = ({ Value t158212 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t158212, Jmod(num(({ double t158211 = e_73817; add(Value(t158211), get(i_73814, NM(137), SITE(107607))); })), 3.0)); });
(void)({ const Value t158213 = P15_73816; ({ const Value t158214[] = {listed({listed({Value((num(a2_73818) - 2.2)), Value(0.0)}), listed({Value((num(a2_73818) - 0.6)), Value(1.7)}), listed({add(a2_73818, Value(0.8)), Value(1.8)}), listed({add(a2_73818, Value(2.4)), Value(0.0)})}), q2_73819}; invoke(t158213, NM(275), SITE(107608), t158214, uint32_t(2)); }); });
(void)({ const Value t158215 = P15_73816; ({ const Value t158216[] = {listed({listed({Value((num(a2_73818) - 0.5)), Value(0.0)}), listed({a2_73818, Value(1.4)}), listed({add(a2_73818, Value(0.7)), Value(0.0)})}), ({ const Value t158217 = q2_73819; ({ const Value t158218[] = {Value(function(w11854, "", 1, {}, 2))}; invoke(t158217, NM(16), SITE(107609), t158218, uint32_t(1)); }); }), Value(false)}; invoke(t158215, NM(275), SITE(107610), t158216, uint32_t(3)); }); });
(void)({ const Value t158219 = P15_73816; ({ const Value t158220[] = {a2_73818, Value(0.8), Value(2.0), G.WARM4_466, Value(0.4)}; invoke(t158219, NM(289), SITE(107611), t158220, uint32_t(5)); }); });
}
} }
(void)({ const Value t158221 = P15_73816; ({ const Value t158222[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P15_73816, NM(269), SITE(107612)), Value(1.0)}; invoke(t158221, NM(276), SITE(107613), t158222, uint32_t(3)); }); });
(void)({ const Value t158223 = P15_73816; ({ const Value t158224[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t158223, NM(275), SITE(107614), t158224, uint32_t(2)); }); });
(void)({ const Value t158225[] = {K2_73813, i_73814, Value((num(get(i_73814, NM(139), SITE(107615))) - 1.0)), listed({listed({Value((-22.0)), TX(657), TX(8180), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1639), ({ Value t158226 = G.PAINT2_2521; element(t158226, Jmod(num(get(i_73814, NM(137), SITE(107616))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2518, undefined, t158225, uint32_t(4)); });
(void)({ const Value t158227[] = {K2_73813, i_73814, Value((num(get(i_73814, NM(139), SITE(107617))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(4), {TX(1224), Value(1.0)})}), listed({Value(7.2), made(SHAPE(4), {TX(1224), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1866), {TX(1317), Value(1.0), Value(0.7)})})})}; call(G.people3_2517, undefined, t158227, uint32_t(4)); });
return undefined;
}
// hangars 75164
Value w11879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73985 = c[0]; Value i_73986 = c[1]; Value T6_73987 = c[2]; 
Value P15_73988 = ({ const Value t158715[] = {K2_73985, T6_73987, made(SHAPE(1428), {({ const Value t158716 = K2_73985; ({ const Value t158717[] = {Value(0.9), get(T6_73987, NM(265), SITE(107932))}; invoke(t158716, NM(34), SITE(107933), t158717, uint32_t(2)); }); }), Value((less(({ const Value t158718 = T6_73987; ({ const Value t158719[] = {Value(1.0)}; invoke(t158718, NM(158), SITE(107934), t158719, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t158715, uint32_t(3)); });
{ double e_73989 = 0.0;
for (; (e_73989 < 3.0); (e_73989 = (e_73989 + 1.0))) {
{
double a2_73990 = ((-78.0) + (e_73989 * 50.0)); Value q2_73991 = ({ Value t158721 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t158721, e_73989); }); Value l_73992 = listed({listed({Value(a2_73990), Value((-3.0))}), listed({Value(a2_73990), Value(7.0)})});
{ double k_73993 = 0.0;
for (; (k_73993 <= 10.0); (k_73993 = (k_73993 + 1.0))) {
(void)({ const Value t158723 = l_73992; ({ const Value t158724[] = {listed({Value((a2_73990 + ((44.0 * k_73993) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_73993) / 10.0)))))})}; invoke(t158723, NM(2), SITE(107935), t158724, uint32_t(1)); }); });
} }
(void)({ const Value t158725 = l_73992; ({ const Value t158726[] = {listed({Value((a2_73990 + 44.0)), Value((-3.0))})}; invoke(t158725, NM(2), SITE(107936), t158726, uint32_t(1)); }); });
(void)({ const Value t158727 = P15_73988; ({ const Value t158728[] = {l_73992, q2_73991}; invoke(t158727, NM(275), SITE(107937), t158728, uint32_t(2)); }); });
(void)({ const Value t158729 = P15_73988; ({ const Value t158730[] = {Value((a2_73990 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t158731 = e_73989; (t158731 == Jmod(num(get(i_73986, NM(137), SITE(107938))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t158729, NM(113), SITE(107939), t158730, uint32_t(5)); }); });
if (({ double t158732 = e_73989; !(t158732 == Jmod(num(get(i_73986, NM(137), SITE(107940))), 3.0)); })) {
(void)({ const Value t158733 = P15_73988; ({ const Value t158734[] = {({ const Value t158735 = global(NM(175), SITE(107941)); ({ const Value t158736[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11880, "", 2, {Value(a2_73990)}, 2))}; invoke(t158735, NM(131), SITE(107942), t158736, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t158733, NM(276), SITE(107943), t158734, uint32_t(3)); }); });
} else {
{
(void)({ const Value t158737[] = {P15_73988, Value((a2_73990 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2526, undefined, t158737, uint32_t(4)); });
(void)({ const Value t158738 = P15_73988; ({ const Value t158739[] = {Value((a2_73990 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t158738, NM(289), SITE(107944), t158739, uint32_t(5)); }); });
}
}
(void)({ const Value t158740 = P15_73988; ({ const Value t158741[] = {({ Value t158742 = listed({TX(4869), TX(5906), TX(6688)}); element(t158742, e_73989); }), Value((a2_73990 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t158740, NM(39), SITE(107945), t158741, uint32_t(5)); }); });
(void)({ const Value t158743 = P15_73988; ({ const Value t158744[] = {Value((a2_73990 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t158743, NM(287), SITE(107946), t158744, uint32_t(4)); }); });
}
} }
(void)({ const Value t158745 = P15_73988; ({ const Value t158746[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t158745, NM(113), SITE(107947), t158746, uint32_t(5)); }); });
(void)({ const Value t158747 = P15_73988; ({ const Value t158748[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_73986, NM(137), SITE(107948))}; invoke(t158747, NM(284), SITE(107949), t158748, uint32_t(9)); }); });
return undefined;
}
// function 75535
Value w11918(const Call& c) { (void)c;     Value a2_74228 = c[0]; 
return listed({listed({a2_74228, Value(0.0)}), listed({a2_74228, Value(2.7)})});
}
// stargazers 75796
Value w11956(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74424 = c[0]; Value q2_74425 = c[1]; Value T6_74426 = c[2]; 
Value P15_74427 = f139(K2_74424, T6_74426, undefined);
if ((less(get(get(K2_74424, NM(151), SITE(108648)), NM(134), SITE(108649)), Value(0.1), 1) || less(get(get(K2_74424, NM(192), SITE(108650)), NM(378), SITE(108651)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t159858(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t159858.next();) { const Value t159859 = listOf(t159858.now()); Value a2_74428 = element(t159859, 0.0); Value d_74429 = element(t159859, 1.0);
{
(void)({ const Value t159860 = P15_74427; ({ const Value t159861[] = {listed({listed({listed({Value((num(a2_74428) - 0.5)), Value(0.0)}), listed({a2_74428, Value(1.1)}), listed({add(a2_74428, Value(0.5)), Value(0.0)})}), listed({listed({a2_74428, Value(1.1)}), listed({a2_74428, Value(0.1)})})}), get(P15_74427, NM(269), SITE(108652)), Value(1.0)}; invoke(t159860, NM(276), SITE(108653), t159861, uint32_t(3)); }); });
(void)({ const Value t159862 = P15_74427; ({ const Value t159863[] = {Value((num(a2_74428) - (0.5 * num(d_74429)))), Value(0.95), add(a2_74428, Value((0.7 * num(d_74429)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t159862, NM(277), SITE(108654), t159863, uint32_t(6)); }); });
(void)({ const Value t159864[] = {K2_74424, q2_74425, Value((num(a2_74428) - (1.1 * num(d_74429)))), made(SHAPE(1874), {d_74429, TX(979), Value(3.0)}), Value((less(a2_74428, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_2537, undefined, t159864, uint32_t(5)); });
}
}
(void)({ const Value t159865 = P15_74427; ({ const Value t159866[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t159865, NM(287), SITE(108655), t159866, uint32_t(5)); }); });
(void)({ const Value t159867[] = {K2_74424, q2_74425, Value(0.4), made(SHAPE(1859), {TX(1224), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_2537, undefined, t159867, uint32_t(5)); });
(void)({ const Value t159868[] = {K2_74424, q2_74425, Value(7.6), TX(2196), Value(4.8), ({ Value t159869 = G.PAINT3_2541; element(t159869, Jmod(std::fabs(num(get(q2_74425, NM(141), SITE(108656)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2542, undefined, t159868, uint32_t(7)); });
return undefined;
}
// behind3 77648
Value w12137(const Call& c) { (void)c;     Value K2_75522 = c[0]; 
(void)f2867(K2_75522);
(void)f2887(K2_75522);
return undefined;
}
// function 78402
Value w12209(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75839 = c[0]; 
return ({ const Value t163057[] = {add(s2_75839, Value(80.0)), made(SHAPE(1930), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_2595, undefined, t163057, uint32_t(2)); });
}
// ferry 79698
Value w12392(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76692 = c[0]; Value i_76693 = c[1]; Value T6_76694 = c[2]; 
if (!truthy(({ const Value t165304[] = {K2_76692, i_76693, Value((-230.0)), Value(230.0)}; call(G.wide2_2651, undefined, t165304, uint32_t(4)); }))) {
return undefined;
}
double t_76695 = Jmod(num(({ double t165307 = (num(get(K2_76692, NM(154), SITE(111937))) / 130.0); add(Value(t165307), ({ const Value t165305 = T6_76694; ({ const Value t165306[] = {Value(1.0)}; invoke(t165305, NM(158), SITE(111938), t165306, uint32_t(1)); }); })); })), 2.0); Value u_76696 = ({ const Value t165308[] = {Value(((t_76695 < 1.0) ? t_76695 : (2.0 - t_76695))), Value(0.06), Value(0.94)}; call(G.ease_263, undefined, t165308, uint32_t(3)); }); double a2_76697 = ((num(u_76696) - 0.5) * 380.0); Value y_76698 = ({ const Value t165309 = K2_76692; ({ const Value t165310[] = {Value(G.RIVER2_2659), get(i_76693, NM(139), SITE(111939))}; invoke(t165309, NM(324), SITE(111940), t165310, uint32_t(2)); }); }); Value P15_76699 = ({ const Value t165311[] = {K2_76692, ({ const Value t165312 = K2_76692; ({ const Value t165313[] = {add(get(i_76693, NM(78), SITE(111941)), Value(a2_76697)), get(i_76693, NM(139), SITE(111942))}; invoke(t165312, NM(323), SITE(111943), t165313, uint32_t(2)); }); }), y_76698, get(T6_76694, NM(265), SITE(111944)), get(T6_76694, NM(49), SITE(111945))}; call(G.pen4_2359, undefined, t165311, uint32_t(5)); });
(void)({ const Value t165314[] = {K2_76692, ({ const Value t165315 = P15_76699; ({ const Value t165316[] = {Value(0.0)}; invoke(t165315, NM(114), SITE(111946), t165316, uint32_t(1)); }); }), add(y_76698, Value(2.0)), Value((10.0 * num(get(T6_76694, NM(265), SITE(111947))))), Value(3.0)}; call(G.ripple_2657, undefined, t165314, uint32_t(5)); });
(void)({ const Value t165317 = P15_76699; ({ const Value t165318[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t165319 = T6_76694; ({ const Value t165320[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t165319, NM(270), SITE(111948), t165320, uint32_t(1)); }); })}; invoke(t165317, NM(275), SITE(111949), t165318, uint32_t(2)); }); });
for (Walk t165321(listed({listed({TX(1408), Value((-4.6)), TX(8149)}), listed({TX(1641), Value(2.2), TX(8375)})})); t165321.next();) { const Value t165322 = listOf(t165321.now()); Value k_76700 = element(t165322, 0.0); Value x_76701 = element(t165322, 1.0); Value c2_76702 = element(t165322, 2.0);
(void)({ const Value t165323 = K2_76692; ({ const Value t165324[] = {made(SHAPE(1968), {k_76700, add(add(get(i_76693, NM(78), SITE(111950)), Value(a2_76697)), x_76701), Value(1.0), Value(0.0), Value(5.0), c2_76702, Value(0.0), Value(1.0), Value(true), (equal(k_76700, TX(1408)) ? TX(8379) : TX(8376))}), get(i_76693, NM(139), SITE(111951)), Value(function(w12393, "", 0, {}, 2))}; invoke(t165323, NM(1583), SITE(111952), t165324, uint32_t(3)); }); });
}
(void)({ const Value t165325 = P15_76699; ({ const Value t165326[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t165327 = T6_76694; ({ const Value t165328[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t165327, NM(270), SITE(111953), t165328, uint32_t(1)); }); })}; invoke(t165325, NM(113), SITE(111954), t165326, uint32_t(5)); }); });
(void)({ const Value t165329 = P15_76699; ({ const Value t165330[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t165331 = T6_76694; ({ const Value t165332[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t165331, NM(270), SITE(111955), t165332, uint32_t(1)); }); })}; invoke(t165329, NM(113), SITE(111956), t165330, uint32_t(5)); }); });
(void)({ const Value t165333 = P15_76699; ({ const Value t165334[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t165335 = K2_76692; ({ const Value t165336[] = {G.WARM12_2619, Value((0.85 * num(({ const Value t165337[] = {K2_76692, get(i_76693, NM(137), SITE(111957))}; call(G.lamp4_2614, undefined, t165337, uint32_t(2)); }))))}; invoke(t165335, NM(263), SITE(111958), t165336, uint32_t(2)); }); }), Value(false)}; invoke(t165333, NM(113), SITE(111959), t165334, uint32_t(6)); }); });
(void)({ const Value t165338 = P15_76699; ({ const Value t165339[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T6_76694, NM(49), SITE(111960)), Value(0.9)}; invoke(t165338, NM(276), SITE(111961), t165339, uint32_t(3)); }); });
return undefined;
}
// function 80608
Value w12465(const Call& c) { (void)c;   const Value K2_77061 = c.fn->held_()[0];  Value key7_77079 = c[0]; Value x_77080 = c[1]; Value y_77081 = c[2]; Value m3_77082 = c[3]; Value box11_77083 = c[4]; Value paint4_77084 = c[5]; Value mk_77085 = c[6]; 
return ({ const Value t166496 = K2_77061; ({ const Value t166497[] = {key7_77079, x_77080, y_77081, m3_77082, box11_77083, Value(function(w12466, "", 2, {paint4_77084}, 2)), mk_77085}; invoke(t166496, NM(710), SITE(112739), t166497, uint32_t(7)); }); });
}
// stick3 81389
Value w12567(const Call& c) { (void)c;     Value x02_77425 = c[0]; Value y02_77426 = c[1]; Value x12_77427 = c[2]; Value y12_77428 = c[3]; Value w0_77429 = c[4]; Value t167487 = c[5]; if (t167487.undef()) t167487 = w0_77429; Value w1_77430 = t167487; 
double d_77431 = ({ const double t167489 = ({ double t167488 = (num(x12_77427) - num(x02_77425)); Jhypot(t167488, (num(y12_77428) - num(y02_77426))); }); truthy(t167489) ? t167489 : 1.0; }); double a2_77432 = ((-(num(y12_77428) - num(y02_77426))) / d_77431); double b_77433 = ((num(x12_77427) - num(x02_77425)) / d_77431);
return listed({listed({add(x02_77425, Value((a2_77432 * num(w0_77429)))), add(y02_77426, Value((b_77433 * num(w0_77429))))}), listed({add(x12_77427, Value((a2_77432 * num(w1_77430)))), add(y12_77428, Value((b_77433 * num(w1_77430))))}), listed({Value((num(x12_77427) - (a2_77432 * num(w1_77430)))), Value((num(y12_77428) - (b_77433 * num(w1_77430))))}), listed({Value((num(x02_77425) - (a2_77432 * num(w0_77429)))), Value((num(y02_77426) - (b_77433 * num(w0_77429))))})});
}
// sheen 81635
Value w12610(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77618 = c[0]; 
const Value t167792 = K2_77618; needObject(t167792); Value c2_77619 = get(t167792, NM(160), SITE(113391)); Value L5_77620 = get(t167792, NM(192), SITE(113392)); Value css12_77621 = get(t167792, NM(263), SITE(113393)); Value mixc17_77622 = get(t167792, NM(264), SITE(113394));
if (truthy(get(K2_77618, NM(3266), SITE(113395)))) {
return get(K2_77618, NM(3266), SITE(113396));
}
double w_77623 = ({ Value t167793 = get(K2_77618, NM(327), SITE(113397)); (num(t167793) - num(get(get(K2_77618, NM(113), SITE(113398)), NM(7), SITE(113399)))); }); Value o_77624 = (less(get(get(get(K2_77618, NM(347), SITE(113408)), NM(292), SITE(113409)), NM(350), SITE(113410)), Value((-0.03)), 1) ? get(get(K2_77618, NM(347), SITE(113400)), NM(292), SITE(113401)) : ((less(get(get(get(K2_77618, NM(347), SITE(113404)), NM(351), SITE(113405)), NM(350), SITE(113406)), Value(0.0), 1) && less(get(L5_77620, NM(352), SITE(113407)), Value(0.4), 1)) ? get(get(K2_77618, NM(347), SITE(113402)), NM(351), SITE(113403)) : null)); Value base11_77625 = ({ const Value t167794[] = {({ const Value t167795[] = {get(L5_77620, NM(303), SITE(113411)), get(L5_77620, NM(13), SITE(113412)), Value(0.3)}; call(mixc17_77622, undefined, t167795, uint32_t(3)); }), ({ const Value t167796 = L5_77620; ({ const Value t167797[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t167796, NM(297), SITE(113413), t167797, uint32_t(1)); }); }), Value(0.16)}; call(mixc17_77622, undefined, t167794, uint32_t(3)); });
double d_77626 = (truthy(o_77624) ? ({ Value t167800 = get(o_77624, NM(353), SITE(113414)); (num(t167800) - (num(({ const Value t167798 = get(K2_77618, NM(150), SITE(113415)); ({ const Value t167799[] = {get(K2_77618, NM(78), SITE(113416))}; invoke(t167798, NM(455), SITE(113417), t167799, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_77626 = ({ double t167803 = d_77626; (t167803 - ({ double t167802 = G.TAU41_2696; (t167802 * Jround(({ double t167801 = d_77626; (t167801 / G.TAU41_2696); }))); })); }));
if ((std::fabs(d_77626) > 1.2)) {
return ({ const Value t167805 = ({ const Value t167804[] = {base11_77625}; call(css12_77621, undefined, t167804, uint32_t(1)); }); set(K2_77618, NM(3266), t167805, SITE(113418)); t167805; });
}
Value x_77627 = ({ Value t167808 = add(get(get(K2_77618, NM(113), SITE(113419)), NM(7), SITE(113420)), Value((w_77623 / 2.0))); add(t167808, Value(({ Value t167807 = get(K2_77618, NM(202), SITE(113421)); (num(t167807) * std::tan(num(({ const Value t167806[] = {Value(d_77626), Value((-1.2)), Value(1.2)}; call(G.clamp4_260, undefined, t167806, uint32_t(3)); })))); }))); }); Value g_77628 = ({ const Value t167809 = c2_77619; ({ const Value t167810[] = {Value((num(x_77627) - 170.0)), Value(0.0), add(x_77627, Value(170.0)), Value(0.0)}; invoke(t167809, NM(295), SITE(113422), t167810, uint32_t(4)); }); }); double a2_77629 = ({ double t167811 = (1.0 - (0.9 * num(get(get(K2_77618, NM(151), SITE(113423)), NM(207), SITE(113424))))); (t167811 * (equal(o_77624, get(get(K2_77618, NM(347), SITE(113427)), NM(292), SITE(113428))) ? (0.3 + (0.6 * num(get(L5_77620, NM(1394), SITE(113425))))) : (0.4 * num(get(o_77624, NM(225), SITE(113426)))))); }); Value hot3_77630 = (equal(o_77624, get(get(K2_77618, NM(347), SITE(113431)), NM(292), SITE(113432))) ? ({ const Value t167812[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L5_77620, NM(240), SITE(113429)), get(L5_77620, NM(1394), SITE(113430))}; call(mixc17_77622, undefined, t167812, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t167813 = g_77628; ({ const Value t167814[] = {Value(0.0), ({ const Value t167815[] = {base11_77625}; call(css12_77621, undefined, t167815, uint32_t(1)); })}; invoke(t167813, NM(45), SITE(113433), t167814, uint32_t(2)); }); });
(void)({ const Value t167816 = g_77628; ({ const Value t167817[] = {Value(0.36), ({ const Value t167818[] = {({ const Value t167819[] = {base11_77625, hot3_77630, Value((a2_77629 * 0.3))}; call(mixc17_77622, undefined, t167819, uint32_t(3)); })}; call(css12_77621, undefined, t167818, uint32_t(1)); })}; invoke(t167816, NM(45), SITE(113434), t167817, uint32_t(2)); }); });
(void)({ const Value t167820 = g_77628; ({ const Value t167821[] = {Value(0.5), ({ const Value t167822[] = {({ const Value t167823[] = {base11_77625, hot3_77630, Value(a2_77629)}; call(mixc17_77622, undefined, t167823, uint32_t(3)); })}; call(css12_77621, undefined, t167822, uint32_t(1)); })}; invoke(t167820, NM(45), SITE(113435), t167821, uint32_t(2)); }); });
(void)({ const Value t167824 = g_77628; ({ const Value t167825[] = {Value(0.64), ({ const Value t167826[] = {({ const Value t167827[] = {base11_77625, hot3_77630, Value((a2_77629 * 0.3))}; call(mixc17_77622, undefined, t167827, uint32_t(3)); })}; call(css12_77621, undefined, t167826, uint32_t(1)); })}; invoke(t167824, NM(45), SITE(113436), t167825, uint32_t(2)); }); });
(void)({ const Value t167828 = g_77628; ({ const Value t167829[] = {Value(1.0), ({ const Value t167830[] = {base11_77625}; call(css12_77621, undefined, t167830, uint32_t(1)); })}; invoke(t167828, NM(45), SITE(113437), t167829, uint32_t(2)); }); });
return ({ const Value t167831 = g_77628; set(K2_77618, NM(3266), t167831, SITE(113438)); t167831; });
}
// cone4 82205
Value w12613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77637 = c[0]; Value x_77638 = c[1]; Value y_77639 = c[2]; Value m3_77640 = c[3]; Value t167837 = c[4]; if (t167837.undef()) t167837 = Value(1.74); Value up6_77641 = t167837; Value t167838 = c[5]; if (t167838.undef()) t167838 = Value(0.27); Value w_77642 = t167838; Value t167839 = c[6]; if (t167839.undef()) t167839 = Value(53.0); Value z_77643 = t167839; 
if ((less(m3_77640, Value(2.6), 3) && equal(({ const Value t167840[] = {get(K2_77637, NM(150), SITE(113440)), get(K2_77637, NM(78), SITE(113441))}; call(G.peopleAt_342, undefined, t167840, uint32_t(2)); }), TX(1177)))) {
(void)({ const Value t167841[] = {K2_77637, x_77638, y_77639, m3_77640, up6_77641, w_77642, z_77643}; call(G.hat2_2753, undefined, t167841, uint32_t(7)); });
}
return undefined;
}
// liondance 83514
Value w12714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78625 = c[0]; Value q2_78626 = c[1]; Value T6_78627 = c[2]; 
Value P15_78628 = ({ const Value t170728[] = {K2_78625, get(T6_78627, NM(7), SITE(115425)), get(T6_78627, NM(8), SITE(115426)), get(T6_78627, NM(265), SITE(115427)), get(T6_78627, NM(269), SITE(115428))}; call(G.pen5_2707, undefined, t170728, uint32_t(5)); }); Value f3_78629 = get(T6_78627, NM(182), SITE(115429)); Value t_78630 = get(K2_78625, NM(154), SITE(115430)); double hop2_78631 = (std::fabs(std::sin((num(t_78630) * 2.4))) * 0.3); Value red_78632 = ({ const Value t170729[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_78629, undefined, t170729, uint32_t(1)); }); Value gold2_78633 = ({ const Value t170730[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_78629, undefined, t170730, uint32_t(1)); });
for (Walk t170731(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t170731.next();) { Value a2_78635 = t170731.now();
(void)({ const Value t170732 = P15_78628; ({ const Value t170733[] = {listed({listed({listed({a2_78635, Value(0.85)}), listed({add(a2_78635, Value((0.12 * std::sin(({ double t170734 = (num(t_78630) * 7.0); (t170734 + (num(a2_78635) * 5.0)); }))))), Value(0.0)})})}), gold2_78633, Value(Jmax(2.0, (0.16 * num(get(T6_78627, NM(265), SITE(115431))))))}; invoke(t170732, NM(276), SITE(115432), t170733, uint32_t(3)); }); });
}
(void)({ const Value t170735 = P15_78628; ({ const Value t170736[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_78631 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_78631)), Value(0.9), Value((1.5 + hop2_78631))}), listed({Value(0.9), Value((0.8 + hop2_78631))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_78632}; invoke(t170735, NM(522), SITE(115433), t170736, uint32_t(2)); }); });
(void)({ const Value t170737 = P15_78628; ({ const Value t170738[] = {({ const Value t170739 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t170740[] = {Value(function(w12715, "", 1, {Value(hop2_78631)}, 2))}; invoke(t170739, NM(16), SITE(115434), t170740, uint32_t(1)); }); }), gold2_78633, Value(1.4)}; invoke(t170737, NM(276), SITE(115435), t170738, uint32_t(3)); }); });
Value h4_78634 = ({ const Value t170741[] = {K2_78625, ({ const Value t170742 = P15_78628; ({ const Value t170743[] = {Value(1.15)}; invoke(t170742, NM(114), SITE(115436), t170743, uint32_t(1)); }); }), ({ const Value t170744 = P15_78628; ({ const Value t170745[] = {Value((1.3 + hop2_78631))}; invoke(t170744, NM(271), SITE(115437), t170745, uint32_t(1)); }); }), get(T6_78627, NM(265), SITE(115438)), get(T6_78627, NM(269), SITE(115439))}; call(G.pen5_2707, undefined, t170741, uint32_t(5)); });
(void)({ const Value t170746 = h4_78634; ({ const Value t170747[] = {Value(0.0), Value(0.15), Value(0.52), red_78632, Value(true)}; invoke(t170746, NM(262), SITE(115440), t170747, uint32_t(5)); }); });
(void)({ const Value t170748 = h4_78634; ({ const Value t170749[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t170750[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_78629, undefined, t170750, uint32_t(1)); }), Value(true)}; invoke(t170748, NM(262), SITE(115441), t170749, uint32_t(5)); }); });
(void)({ const Value t170751 = h4_78634; ({ const Value t170752[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t170753[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_78629, undefined, t170753, uint32_t(1)); })}; invoke(t170751, NM(262), SITE(115442), t170752, uint32_t(4)); }); });
(void)({ const Value t170754 = h4_78634; ({ const Value t170755[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_78630) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold2_78633}; invoke(t170754, NM(275), SITE(115443), t170755, uint32_t(2)); }); });
(void)({ const Value t170756 = h4_78634; ({ const Value t170757[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold2_78633, Value(1.6)}; invoke(t170756, NM(276), SITE(115444), t170757, uint32_t(3)); }); });
(void)({ const Value t170758 = K2_78625; ({ const Value t170759[] = {add(get(q2_78626, NM(78), SITE(115445)), Value(3.4)), get(q2_78626, NM(139), SITE(115446)), ({ Obj* t170760 = object(3); copyInto(t170760, ({ const Value t170761 = K2_78625; ({ const Value t170762[] = {get(q2_78626, NM(141), SITE(115447))}; invoke(t170761, NM(379), SITE(115448), t170762, uint32_t(1)); }); })); t170760->put(NM(144), TX(979)); t170760->put(NM(145), Value(1.0)); Value{t170760}; })}; invoke(t170758, NM(157), SITE(115449), t170759, uint32_t(3)); }); });
(void)({ const Value t170763 = P15_78628; ({ const Value t170764[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_78632}; invoke(t170763, NM(113), SITE(115450), t170764, uint32_t(5)); }); });
{ double e_78637 = 0.0;
for (; (e_78637 < 6.0); (e_78637 = (e_78637 + 1.0))) {
(void)({ const Value t170766 = K2_78625; ({ const Value t170767[] = {Value(({ double t170768 = (num(get(q2_78626, NM(78), SITE(115451))) - 3.0); (t170768 - (e_78637 * 0.7)); })), add(get(q2_78626, NM(139), SITE(115452)), Value(0.3)), ({ Obj* t170769 = object(4); copyInto(t170769, ({ const Value t170770 = K2_78625; ({ const Value t170771[] = {({ Value t170772 = get(q2_78626, NM(141), SITE(115453)); add(t170772, Value(e_78637)); })}; invoke(t170770, NM(379), SITE(115454), t170771, uint32_t(1)); }); })); t170769->put(NM(164), Value(((Jmod(e_78637, 3.0) == 2.0) ? 0.64 : 1.0))); t170769->put(NM(145), Value(1.0)); t170769->put(NM(144), (truthy(double(i32(e_78637) & i32(1.0))) ? TX(1317) : TX(70))); Value{t170769}; })}; invoke(t170766, NM(157), SITE(115455), t170767, uint32_t(3)); }); });
} }
return undefined;
}
// longtails 84694
Value w12761(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78893 = c[0]; Value i_78894 = c[1]; Value T6_78895 = c[2]; 
const Value t171434 = T6_78895; needObject(t171434); Value r_78896 = get(t171434, NM(158), SITE(115836)); const Value t171435 = K2_78893; needObject(t171435); Value c2_78897 = get(t171435, NM(160), SITE(115837)); double n3_78898 = (3.0 + double(i32((num(({ const Value t171436[] = {Value(1.0)}; call(r_78896, undefined, t171436, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_78899 = 0.0;
for (; (j_78899 < n3_78898); (j_78899 = (j_78899 + 1.0))) {
{
Value z_78900 = ({ Value t171438 = get(i_78894, NM(139), SITE(115838)); add(t171438, Value((Jmod(j_78899, 2.0) * 9.0))); }); double m3_78901 = ({ Value t171439 = get(K2_78893, NM(202), SITE(115839)); (num(t171439) / num(add(z_78900, get(K2_78893, NM(314), SITE(115840))))); }); Value P15_78902 = ({ const Value t171440[] = {K2_78893, ({ const Value t171441 = K2_78893; ({ const Value t171442[] = {({ Value t171443 = get(i_78894, NM(78), SITE(115841)); add(t171443, Value(((j_78899 - (n3_78898 / 2.0)) * 12.5))); }), z_78900}; invoke(t171441, NM(323), SITE(115842), t171442, uint32_t(2)); }); }), ({ Value t171447 = ({ const Value t171444 = K2_78893; ({ const Value t171445[] = {Value(0.0), z_78900}; invoke(t171444, NM(324), SITE(115843), t171445, uint32_t(2)); }); }); add(t171447, Value((0.5 * std::sin(({ double t171446 = (num(get(K2_78893, NM(154), SITE(115844))) * 0.9); (t171446 + (j_78899 * 2.0)); }))))); }), Value(m3_78901), get(T6_78895, NM(49), SITE(115845)), Value((less(({ const Value t171448[] = {Value(9.0)}; call(r_78896, undefined, t171448, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2707, undefined, t171440, uint32_t(6)); }); Value q2_78903 = ({ const Value t171449 = T6_78895; ({ const Value t171450[] = {({ Value t171452 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t171452, double(i32((num(({ const Value t171451[] = {Value((10.0 + j_78899))}; call(r_78896, undefined, t171451, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t171449, NM(270), SITE(115846), t171450, uint32_t(1)); }); });
(void)({ const double t171453 = 0.9; set(c2_78897, NM(183), Value(t171453), SITE(115847)); t171453; });
(void)({ const Value t171454[] = {K2_78893, ({ const Value t171455 = P15_78902; ({ const Value t171456[] = {Value(0.0)}; invoke(t171455, NM(114), SITE(115848), t171456, uint32_t(1)); }); }), ({ const Value t171457 = P15_78902; ({ const Value t171458[] = {Value(0.0)}; invoke(t171457, NM(271), SITE(115849), t171458, uint32_t(1)); }); }), Value((9.0 * m3_78901)), Value((0.7 * m3_78901))}; call(G.mirrorOf_2760, undefined, t171454, uint32_t(5)); });
(void)({ const Value t171459 = P15_78902; ({ const Value t171460[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_78903}; invoke(t171459, NM(522), SITE(115850), t171460, uint32_t(2)); }); });
(void)({ const Value t171461 = P15_78902; ({ const Value t171462[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t171463 = T6_78895; ({ const Value t171464[] = {({ Value t171465 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t171465, Jmod(j_78899, 3.0)); })}; invoke(t171463, NM(270), SITE(115851), t171464, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_78901)))}; invoke(t171461, NM(276), SITE(115852), t171462, uint32_t(3)); }); });
(void)({ const Value t171466 = P15_78902; ({ const Value t171467[] = {({ const Value t171468 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t171469[] = {Value(function(w12762, "", 1, {}, 2))}; invoke(t171468, NM(16), SITE(115853), t171469, uint32_t(1)); }); }), ({ const Value t171470 = T6_78895; ({ const Value t171471[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t171470, NM(270), SITE(115854), t171471, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_78901)))}; invoke(t171466, NM(276), SITE(115855), t171467, uint32_t(3)); }); });
(void)({ const Value t171472 = P15_78902; ({ const Value t171473[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t171474 = T6_78895; ({ const Value t171475[] = {({ Value t171477 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t171477, double(i32((num(({ const Value t171476[] = {Value((20.0 + j_78899))}; call(r_78896, undefined, t171476, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t171474, NM(270), SITE(115856), t171475, uint32_t(1)); }); })}; invoke(t171472, NM(522), SITE(115857), t171473, uint32_t(2)); }); });
(void)({ const Value t171478 = P15_78902; ({ const Value t171479[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T6_78895, NM(49), SITE(115858)), Value(1.1)}; invoke(t171478, NM(276), SITE(115859), t171479, uint32_t(3)); }); });
(void)({ const Value t171480 = P15_78902; ({ const Value t171481[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t171482 = T6_78895; ({ const Value t171483[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t171482, NM(270), SITE(115860), t171483, uint32_t(1)); }); })}; invoke(t171480, NM(113), SITE(115861), t171481, uint32_t(5)); }); });
{ double e_78905 = 0.0;
for (; (e_78905 < 3.0); (e_78905 = (e_78905 + 1.0))) {
(void)({ const Value t171485 = P15_78902; ({ const Value t171486[] = {listed({listed({Value((5.8 - (e_78905 * 0.16))), Value((2.9 - (e_78905 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_78905 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t171488 = ({ double t171487 = (num(get(K2_78893, NM(154), SITE(115862))) * 2.2); (t171487 + e_78905); }); (t171488 + j_78899); }))))), Value((1.7 - (e_78905 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_78905 * 0.2)))}), listed({Value((6.1 - (e_78905 * 0.16))), Value((2.9 - (e_78905 * 0.34)))})}), ({ const Value t171489 = T6_78895; ({ const Value t171490[] = {({ Value t171491 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t171491, e_78905); })}; invoke(t171489, NM(270), SITE(115863), t171490, uint32_t(1)); }); }), Value(false)}; invoke(t171485, NM(522), SITE(115864), t171486, uint32_t(3)); }); });
} }
if ((less(get(get(K2_78893, NM(192), SITE(115865)), NM(224), SITE(115866)), Value(0.01), 1) && (Jmod(j_78899, 2.0) == 0.0))) {
(void)({ const Value t171492[] = {K2_78893, P15_78902, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM15_2780, Value(0.8), Value(1.8)}; call(G.lampRow_2763, undefined, t171492, uint32_t(6)); });
}
}
} }
return undefined;
}
// jeeps 84822
Value w12773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78983 = c[0]; Value i_78984 = c[1]; Value T6_78985 = c[2]; 
const Value t171767 = T6_78985; needObject(t171767); Value r_78986 = get(t171767, NM(158), SITE(116020)); Value H6_78987 = Value(function(w12774, "H6", 1, {K2_78983, i_78984}, 2)); double n3_78988 = (5.0 + double(i32((num(({ const Value t171768[] = {Value(1.0)}; call(r_78986, undefined, t171768, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P15_78989 = ({ const Value t171769[] = {K2_78983, T6_78985}; call(G.P0_2783, undefined, t171769, uint32_t(2)); });
{ double e_78991 = 0.0;
for (; (e_78991 < n3_78988); (e_78991 = (e_78991 + 1.0))) {
(void)({ const Value t171771 = K2_78983; ({ const Value t171772[] = {made(SHAPE(507), {TX(2194), Value(({ double t171773 = (num(get(i_78984, NM(78), SITE(116021))) - 13.0); (t171773 + (e_78991 * 5.6)); })), Value((less(({ const Value t171774[] = {Value(2.0)}; call(r_78986, undefined, t171774, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t171776 = listed({TX(8485), TX(8486), TX(8487), TX(8488), TX(8489), TX(8490), TX(6924)}); element(t171776, Jmod(num(({ double t171775 = e_78991; add(Value(t171775), get(i_78984, NM(137), SITE(116022))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_78984, NM(139), SITE(116023)), H6_78987}; invoke(t171771, NM(1583), SITE(116024), t171772, uint32_t(3)); }); });
} }
(void)({ const Value t171777 = P15_78989; ({ const Value t171778[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t171779 = T6_78985; ({ const Value t171780[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t171779, NM(270), SITE(116025), t171780, uint32_t(1)); }); })}; invoke(t171777, NM(275), SITE(116026), t171778, uint32_t(2)); }); });
(void)({ const Value t171781 = P15_78989; ({ const Value t171782[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t171783 = T6_78985; ({ const Value t171784[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t171783, NM(270), SITE(116027), t171784, uint32_t(1)); }); })}; invoke(t171781, NM(113), SITE(116028), t171782, uint32_t(5)); }); });
(void)({ const Value t171785 = K2_78983; ({ const Value t171786[] = {Value((num(get(i_78984, NM(78), SITE(116029))) - 19.0)), Value((num(get(i_78984, NM(139), SITE(116030))) - 0.6)), ({ Obj* t171787 = object(3); copyInto(t171787, ({ const Value t171788 = K2_78983; ({ const Value t171789[] = {get(i_78984, NM(137), SITE(116031))}; invoke(t171788, NM(379), SITE(116032), t171789, uint32_t(1)); }); })); t171787->put(NM(58), TX(977)); t171787->put(NM(145), Value((-1.0))); Value{t171787}; })}; invoke(t171785, NM(157), SITE(116033), t171786, uint32_t(3)); }); });
{ double e_78992 = 0.0;
for (; (e_78992 < 2.0); (e_78992 = (e_78992 + 1.0))) {
(void)({ const Value t171791 = K2_78983; ({ const Value t171792[] = {Value(({ double t171793 = (num(get(i_78984, NM(78), SITE(116034))) - 15.5); (t171793 + (e_78992 * 1.2)); })), Value((num(get(i_78984, NM(139), SITE(116035))) - 1.4)), ({ Obj* t171794 = object(3); copyInto(t171794, ({ const Value t171795 = K2_78983; ({ const Value t171796[] = {({ Value t171797 = add(get(i_78984, NM(137), SITE(116036)), Value(2.0)); add(t171797, Value(e_78992)); })}; invoke(t171795, NM(379), SITE(116037), t171796, uint32_t(1)); }); })); t171794->put(NM(144), (truthy(e_78992) ? TX(1317) : TX(70))); t171794->put(NM(145), Value(1.0)); Value{t171794}; })}; invoke(t171791, NM(157), SITE(116038), t171792, uint32_t(3)); }); });
} }
if (less(get(get(K2_78983, NM(192), SITE(116039)), NM(224), SITE(116040)), Value(0.01), 1)) {
(void)({ const Value t171798[] = {K2_78983, P15_78989, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM15_2780, Value(1.0), Value(3.0)}; call(G.lampRow_2763, undefined, t171798, uint32_t(6)); });
}
return undefined;
}
// fishercots 86233
Value w12875(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79759 = c[0]; Value i_79760 = c[1]; Value T6_79761 = c[2]; 
const Value t173851 = T6_79761; needObject(t173851); Value r_79762 = get(t173851, NM(158), SITE(117261)); Value P15_79763 = ({ const Value t173852[] = {K2_79759, T6_79761, ({ const Value t173853[] = {T6_79761}; call(G.flip_2824, undefined, t173853, uint32_t(1)); })}; call(G.P02_2821, undefined, t173852, uint32_t(3)); }); Value w_79764 = ({ const Value t173854 = T6_79761; ({ const Value t173855[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t173854, NM(270), SITE(117262), t173855, uint32_t(1)); }); }); Value th2_79765 = ({ const Value t173856 = T6_79761; ({ const Value t173857[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t173856, NM(270), SITE(117263), t173857, uint32_t(1)); }); });
{ double e_79766 = 0.0;
for (; (e_79766 < 5.0); (e_79766 = (e_79766 + 1.0))) {
{
double a2_79767 = ({ double t173860 = ((-26.0) + (e_79766 * 10.4)); (t173860 + (2.0 * num(({ const Value t173859[] = {Value(e_79766)}; call(r_79762, undefined, t173859, uint32_t(1)); })))); }); double ww_79768 = (7.0 + (2.0 * num(({ const Value t173861[] = {Value((e_79766 + 10.0))}; call(r_79762, undefined, t173861, uint32_t(1)); }))));
(void)({ const Value t173862 = P15_79763; ({ const Value t173863[] = {Value(a2_79767), Value(0.0), Value(ww_79768), Value(2.5), w_79764}; invoke(t173862, NM(113), SITE(117264), t173863, uint32_t(5)); }); });
(void)({ const Value t173864 = P15_79763; ({ const Value t173865[] = {listed({listed({Value((a2_79767 - 0.5)), Value(2.4)}), listed({Value((a2_79767 + 0.2)), Value(4.9)}), listed({Value(((a2_79767 + ww_79768) - 0.2)), Value(4.9)}), listed({Value(((a2_79767 + ww_79768) + 0.5)), Value(2.4)})}), th2_79765}; invoke(t173864, NM(275), SITE(117265), t173865, uint32_t(2)); }); });
(void)({ const Value t173866 = P15_79763; ({ const Value t173867[] = {Value((a2_79767 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_79764}; invoke(t173866, NM(113), SITE(117266), t173867, uint32_t(5)); }); });
(void)({ const Value t173868 = P15_79763; ({ const Value t173869[] = {Value((a2_79767 + (ww_79768 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t173870 = T6_79761; ({ const Value t173871[] = {({ Value t173873 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t173873, double(i32((num(({ const Value t173872[] = {Value((e_79766 + 20.0))}; call(r_79762, undefined, t173872, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t173870, NM(270), SITE(117267), t173871, uint32_t(1)); }); })}; invoke(t173868, NM(113), SITE(117268), t173869, uint32_t(5)); }); });
(void)({ const Value t173874 = P15_79763; ({ const Value t173875[] = {Value((a2_79767 + (ww_79768 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t173876[] = {K2_79759, ({ const Value t173877[] = {Value((e_79766 + 30.0))}; call(r_79762, undefined, t173877, uint32_t(1)); }), G.OIL_2820}; call(G.pane3_2706, undefined, t173876, uint32_t(3)); })}; invoke(t173874, NM(113), SITE(117269), t173875, uint32_t(5)); }); });
(void)({ const Value t173878 = P15_79763; ({ const Value t173879[] = {Value((a2_79767 + (ww_79768 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t173880[] = {K2_79759, ({ const Value t173881[] = {Value((e_79766 + 40.0))}; call(r_79762, undefined, t173881, uint32_t(1)); }), G.OIL_2820}; call(G.pane3_2706, undefined, t173880, uint32_t(3)); })}; invoke(t173878, NM(113), SITE(117270), t173879, uint32_t(5)); }); });
}
} }
{ double e_79769 = 0.0;
for (; (e_79769 < 3.0); (e_79769 = (e_79769 + 1.0))) {
{
Value Q6_79770 = ({ const Value t173883[] = {K2_79759, ({ const Value t173884 = K2_79759; ({ const Value t173885[] = {Value(({ double t173886 = (num(get(i_79760, NM(78), SITE(117271))) - 14.0); (t173886 + (e_79769 * 13.0)); })), Value((num(get(i_79760, NM(139), SITE(117272))) - 4.0))}; invoke(t173884, NM(323), SITE(117273), t173885, uint32_t(2)); }); }), add(({ const Value t173887 = K2_79759; ({ const Value t173888[] = {({ const Value t173889 = get(K2_79759, NM(79), SITE(117274)); ({ const Value t173890[] = {Value(({ double t173891 = (num(get(i_79760, NM(78), SITE(117275))) - 14.0); (t173891 + (e_79769 * 13.0)); })), Value((num(get(i_79760, NM(139), SITE(117276))) - 4.0))}; invoke(t173889, NM(54), SITE(117277), t173890, uint32_t(2)); }); }), Value((num(get(i_79760, NM(139), SITE(117278))) - 4.0))}; invoke(t173887, NM(324), SITE(117279), t173888, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t173893 = get(K2_79759, NM(202), SITE(117280)); (num(t173893) / num(({ double t173892 = (num(get(i_79760, NM(139), SITE(117281))) - 4.0); add(Value(t173892), get(K2_79759, NM(314), SITE(117282))); }))); })), get(T6_79761, NM(49), SITE(117283)), Value((truthy(double(i32(e_79769) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2707, undefined, t173883, uint32_t(6)); });
(void)({ const Value t173894[] = {K2_79759, Q6_79770, Value(0.0), Value(5.4), ({ const Value t173895 = T6_79761; ({ const Value t173896[] = {({ Value t173897 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t173897, e_79769); })}; invoke(t173895, NM(270), SITE(117284), t173896, uint32_t(1)); }); })}; call(G.boat_2759, undefined, t173894, uint32_t(5)); });
(void)({ const Value t173898 = Q6_79770; ({ const Value t173899[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_79764, Value(1.3)}; invoke(t173898, NM(276), SITE(117285), t173899, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 86628
Value w12914(const Call& c) { (void)c;   const Value K2_80050 = c.fn->held_()[0]; const Value i_80051 = c.fn->held_()[1];   
{ double e_80063 = 0.0;
for (; (e_80063 < 3.0); (e_80063 = (e_80063 + 1.0))) {
(void)({ const Value t174821 = K2_80050; ({ const Value t174822[] = {Value(({ double t174823 = (num(get(i_80051, NM(78), SITE(117783))) - 8.0); (t174823 + (e_80063 * 1.6)); })), Value((num(get(i_80051, NM(139), SITE(117784))) - 1.6)), ({ Obj* t174824 = object(3); copyInto(t174824, ({ const Value t174825 = K2_80050; ({ const Value t174826[] = {({ Value t174827 = get(i_80051, NM(137), SITE(117785)); add(t174827, Value(e_80063)); })}; invoke(t174825, NM(379), SITE(117786), t174826, uint32_t(1)); }); })); t174824->put(NM(144), ((e_80063 == 1.0) ? TX(979) : TX(70))); t174824->put(NM(145), Value((truthy(double(i32(e_80063) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t174824}; })}; invoke(t174821, NM(157), SITE(117787), t174822, uint32_t(3)); }); });
} }
return undefined;
}
// cloth 86861
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80214 = c[0]; Value X_80215 = c[1]; Value z_80216 = c[2]; Value dir_80217 = c[3]; Value l_80218 = c[4]; Value col_80219 = c[5]; Value ink2_80220 = c[6]; 
const Value t175410 = listOf(({ const Value t175409[] = {K2_80214, X_80215, z_80216}; call(G.foot4_2754, undefined, t175409, uint32_t(3)); })); Value x_80221 = element(t175410, 0.0); Value y_80222 = element(t175410, 1.0); Value m3_80223 = element(t175410, 2.0); Value P15_80224 = ({ const Value t175411[] = {K2_80214, x_80221, y_80222, m3_80223, ({ const Value t175412 = ink2_80220; truthy(t175412) ? t175412 : get(K2_80214, NM(269), SITE(118158)); }), dir_80217}; call(G.pen5_2707, undefined, t175411, uint32_t(6)); });
(void)({ const double t175413 = 0.8; set(get(K2_80214, NM(160), SITE(118159)), NM(183), Value(t175413), SITE(118160)); t175413; });
(void)({ const Value t175414 = P15_80224; ({ const Value t175415[] = {l_80218, ({ const Value t175416 = K2_80214; ({ const Value t175417[] = {({ const Value t175418 = K2_80214; ({ const Value t175419[] = {({ const Value t175420 = K2_80214; ({ const Value t175421[] = {z_80216, ({ const Value t175422 = get(K2_80214, NM(192), SITE(118161)); ({ const Value t175423[] = {col_80219}; invoke(t175422, NM(297), SITE(118162), t175423, uint32_t(1)); }); })}; invoke(t175420, NM(313), SITE(118163), t175421, uint32_t(2)); }); }), get(get(K2_80214, NM(192), SITE(118164)), NM(79), SITE(118165)), Value((0.3 * num(get(get(K2_80214, NM(192), SITE(118166)), NM(224), SITE(118167)))))}; invoke(t175418, NM(264), SITE(118168), t175419, uint32_t(3)); }); })}; invoke(t175416, NM(263), SITE(118169), t175417, uint32_t(1)); }); })}; invoke(t175414, NM(275), SITE(118170), t175415, uint32_t(2)); }); });
return P15_80224;
}
// faded 86896
Value w12941(const Call& c) { (void)c;     Value K2_80237 = c[0]; Value a2_80238 = c[1]; Value f3_80239 = c[2]; 
Value g_80240 = get(get(K2_80237, NM(160), SITE(118183)), NM(30), SITE(118184));
(void)({ Value t175444 = get(K2_80237, NM(160), SITE(118185)); ({ const double t175443 = (num(g_80240) * num(a2_80238)); set(t175444, NM(30), Value(t175443), SITE(118186)); t175443; }); });
(void)call(f3_80239, undefined, nullptr, uint32_t(0));
(void)({ const Value t175445 = g_80240; set(get(K2_80237, NM(160), SITE(118187)), NM(30), t175445, SITE(118188)); t175445; });
return undefined;
}
// bootdancers 87119
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80417 = c[0]; Value q2_80418 = c[1]; Value T6_80419 = c[2]; 
double w_80420 = (num(get(K2_80417, NM(154), SITE(118514))) * 5.0);
{ double j_80421 = 0.0;
for (; (j_80421 < 5.0); (j_80421 = (j_80421 + 1.0))) {
{
Value X_80422 = ({ Value t175899 = get(q2_80418, NM(78), SITE(118515)); add(t175899, Value(((j_80421 - 2.0) * 1.3))); }); double up6_80423 = (Jmax(0.0, std::sin((w_80420 + ((truthy(double(i32(j_80421) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t175901 = listOf(({ const Value t175900[] = {K2_80417, X_80422, get(q2_80418, NM(139), SITE(118516))}; call(G.foot4_2754, undefined, t175900, uint32_t(3)); })); Value x_80424 = element(t175901, 0.0); Value y_80425 = element(t175901, 1.0); Value m3_80426 = element(t175901, 2.0); const Value t175902 = K2_80417; needObject(t175902); Value c2_80427 = get(t175902, NM(160), SITE(118517));
(void)({ const Value t175903 = c2_80427; invoke(t175903, NM(35), SITE(118518), nullptr, uint32_t(0)); });
(void)({ const Value t175904 = c2_80427; ({ const Value t175905[] = {Value(0.0), Value(((-up6_80423) * num(m3_80426)))}; invoke(t175904, NM(201), SITE(118519), t175905, uint32_t(2)); }); });
(void)({ const Value t175906 = K2_80417; ({ const Value t175907[] = {X_80422, get(q2_80418, NM(139), SITE(118520)), ({ Obj* t175908 = object(4); copyInto(t175908, ({ const Value t175909 = K2_80417; ({ const Value t175910[] = {({ Value t175911 = get(q2_80418, NM(141), SITE(118521)); add(t175911, Value(j_80421)); })}; invoke(t175909, NM(379), SITE(118522), t175910, uint32_t(1)); }); })); t175908->put(NM(92), ({ Value t175912 = listed({TX(8516), TX(8517)}); element(t175912, double(i32(num(get(q2_80418, NM(141), SITE(118523)))) & i32(1.0))); })); t175908->put(NM(144), ((std::sin((w_80420 * 0.5)) > 0.0) ? TX(979) : TX(1317))); t175908->put(NM(145), Value(((std::sin((w_80420 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t175908}; })}; invoke(t175906, NM(157), SITE(118524), t175907, uint32_t(3)); }); });
Value P15_80428 = ({ const Value t175913[] = {K2_80417, x_80424, y_80425, m3_80426, get(T6_80419, NM(269), SITE(118525))}; call(G.pen5_2707, undefined, t175913, uint32_t(5)); });
(void)({ const Value t175914 = P15_80428; ({ const Value t175915[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t175916 = T6_80419; ({ const Value t175917[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t175916, NM(182), SITE(118526), t175917, uint32_t(1)); }); })}; invoke(t175914, NM(113), SITE(118527), t175915, uint32_t(5)); }); });
(void)({ const Value t175918 = P15_80428; ({ const Value t175919[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t175920 = T6_80419; ({ const Value t175921[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t175920, NM(182), SITE(118528), t175921, uint32_t(1)); }); })}; invoke(t175918, NM(113), SITE(118529), t175919, uint32_t(5)); }); });
(void)({ const Value t175922 = c2_80427; invoke(t175922, NM(40), SITE(118530), nullptr, uint32_t(0)); });
}
} }
{ double j_80429 = 0.0;
for (; (j_80429 < 4.0); (j_80429 = (j_80429 + 1.0))) {
(void)({ const Value t175924 = K2_80417; ({ const Value t175925[] = {({ Value t175927 = get(q2_80418, NM(78), SITE(118531)); add(t175927, Value(({ double t175926 = (truthy(double(i32(j_80429) & i32(1.0))) ? 1.0 : (-1.0)); (t175926 * (4.4 + (j_80429 * 0.5))); }))); }), get(q2_80418, NM(139), SITE(118532)), ({ Obj* t175928 = object(3); copyInto(t175928, ({ const Value t175929 = K2_80417; ({ const Value t175930[] = {({ Value t175931 = add(get(q2_80418, NM(141), SITE(118533)), Value(9.0)); add(t175931, Value(j_80429)); })}; invoke(t175929, NM(379), SITE(118534), t175930, uint32_t(1)); }); })); t175928->put(NM(145), Value((truthy(double(i32(j_80429) & i32(1.0))) ? (-1.0) : 1.0))); t175928->put(NM(58), ((j_80429 == 2.0) ? TX(978) : ({ 0.0; undefined; }))); Value{t175928}; })}; invoke(t175924, NM(157), SITE(118535), t175925, uint32_t(3)); }); });
} }
return undefined;
}
// school 87152
Value w12978(const Call& c) { Globals& G = *now_; (void)c;     Value e_80450 = c[0]; 
return ({ const Value t175959 = ({ const Value t175958[] = {e_80450}; call(G.dryDay2_2860, undefined, t175958, uint32_t(1)); }); !truthy(t175959) ? t175959 : Value(less(get(e_80450, NM(349), SITE(118552)), Value(5.0), 1)); });
}
// clouds 88975
Value w13122(const Call& c) { Globals& G = *now_; (void)c;     Value X_80912 = c[0]; Value z_80913 = c[1]; Value base11_80914 = c[2]; Value k_80915 = c[3]; Value sd_80916 = c[4]; 
Value n3_80917 = ({ const Value t176936[] = {sd_80916, k_80915, X_80912, Value(((num(z_80913) * 0.42) + 230.0)), Value(((num(z_80913) * 0.15) + 70.0)), Value(((num(z_80913) * 0.05) + 22.0))}; call(G.N3_2920, undefined, t176936, uint32_t(6)); }); double off3_80918 = Jmax(0.0, (num(z_80913) - 38.0)); Value open11_80919 = ({ const Value t176937[] = {z_80913, Value(function(w13123, "", 1, {sd_80916, X_80912}, 2))}; call(G.softly_2926, undefined, t176937, uint32_t(2)); }); Value r_80920 = ({ const Value t176938[] = {sd_80916, add(k_80915, Value(100.0)), X_80912, Value(((num(z_80913) * 0.28) + 700.0))}; call(G.ridge5_2921, undefined, t176938, uint32_t(4)); });
if (less(z_80913, Value(60.0), 0)) {
return Value((num(base11_80914) - ((off3_80918 * 0.5) * num(open11_80919))));
}
Value hill2_80921 = ({ Value t176939 = add(base11_80914, Value(((Jmin(off3_80918, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_80917)))))); add(t176939, Value((Jmax(0.0, (num(z_80913) - 2200.0)) * 0.02))); }); double cape2_80922 = (num(({ const Value t176940[] = {sd_80916, add(k_80915, Value(200.0)), Value((num(X_80912) / ((num(z_80913) * 0.5) + 800.0)))}; call(G.noise_265, undefined, t176940, uint32_t(3)); })) - 0.06); Value out10_80923 = (less(z_80913, Value(2000.0), 0) ? Value(({ Value t176942 = ({ const Value t176941[] = {Value(20.0), z_80913}; call(G.deep2_2925, undefined, t176941, uint32_t(2)); }); Jmax(num(t176942), (num(base11_80914) - (off3_80918 * (0.62 + (0.35 * num(n3_80917)))))); })) : ((cape2_80922 > 0.0) ? Value(({ double t176943 = ((1.0 - std::exp(((-cape2_80922) * 4.2))) * (less(z_80913, Value(20000.0), 1) ? 900.0 : 620.0)); (t176943 * (0.55 + (0.6 * num(r_80920)))); })) : ({ const Value t176944[] = {Value(25.0), z_80913}; call(G.deep2_2925, undefined, t176944, uint32_t(2)); })));
return ({ const Value t176945[] = {hill2_80921, out10_80923, open11_80919}; call(G.mix3_261, undefined, t176945, uint32_t(3)); });
}
// planted2 90306
Value w13202(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81146 = c[0]; Value X_81147 = c[1]; Value z_81148 = c[2]; 
return Value(less(({ const Value t177277[] = {get(get(K2_81146, NM(150), SITE(119210)), NM(137), SITE(119211)), Value((1740.0 + (less(z_81148, Value(400.0), 1) ? 3.0 : (less(z_81148, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_81147) / ((num(z_81148) * 0.8) + 150.0)))}; call(G.noise_265, undefined, t177277, uint32_t(3)); }), Value((-0.12)), 1));
}
// cruiser 90465
Value w13212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81220 = c[0]; Value i_81221 = c[1]; Value T6_81222 = c[2]; 
const Value t177463 = T6_81222; needObject(t177463); Value r_81223 = get(t177463, NM(158), SITE(119315)); const Value t177467 = listOf(({ const Value t177464[] = {({ Value t177466 = get(K2_81220, NM(154), SITE(119316)); add(t177466, Value((num(({ const Value t177465[] = {Value(2.0)}; call(r_81223, undefined, t177465, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2505, undefined, t177464, uint32_t(4)); })); Value u_81224 = element(t177467, 0.0); Value off3_81225 = element(t177467, 1.0); Value h4_81226 = element(t177467, 2.0); Value z_81227 = add(get(i_81221, NM(139), SITE(119317)), off3_81225); double m3_81228 = Jmax(({ Value t177468 = get(K2_81220, NM(202), SITE(119318)); (num(t177468) / num(add(z_81227, get(K2_81220, NM(314), SITE(119319))))); }), 0.05); Value P15_81229 = ({ const Value t177469[] = {K2_81220, ({ const Value t177470 = K2_81220; ({ const Value t177471[] = {add(get(i_81221, NM(78), SITE(119320)), u_81224), z_81227}; invoke(t177470, NM(323), SITE(119321), t177471, uint32_t(2)); }); }), add(({ const Value t177472 = K2_81220; ({ const Value t177473[] = {Value(0.0), z_81227}; invoke(t177472, NM(324), SITE(119322), t177473, uint32_t(2)); }); }), Value(0.5)), Value((m3_81228 * 1.25)), get(T6_81222, NM(49), SITE(119323)), ({ const Value t177474[] = {h4_81226, Value(0.14)}; call(G.broad_2507, undefined, t177474, uint32_t(2)); })}; call(G.pen5_2707, undefined, t177469, uint32_t(6)); }); const Value t177475 = K2_81220; needObject(t177475); Value c2_81230 = get(t177475, NM(160), SITE(119324)); Value q2_81231 = ({ const Value t177476 = T6_81222; ({ const Value t177477[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t177476, NM(270), SITE(119325), t177477, uint32_t(1)); }); });
if ((({ double t177483 = ({ Value t177482 = ({ const Value t177478 = P15_81229; ({ const Value t177479[] = {Value(170.0)}; invoke(t177478, NM(114), SITE(119326), t177479, uint32_t(1)); }); }); Jmax(num(t177482), num(({ const Value t177480 = P15_81229; ({ const Value t177481[] = {Value((-170.0))}; invoke(t177480, NM(114), SITE(119327), t177481, uint32_t(1)); }); }))); }); less(Value(t177483), get(get(K2_81220, NM(113), SITE(119328)), NM(7), SITE(119329)), 0); }) || ({ double t177489 = ({ Value t177488 = ({ const Value t177484 = P15_81229; ({ const Value t177485[] = {Value(170.0)}; invoke(t177484, NM(114), SITE(119330), t177485, uint32_t(1)); }); }); Jmin(num(t177488), num(({ const Value t177486 = P15_81229; ({ const Value t177487[] = {Value((-170.0))}; invoke(t177486, NM(114), SITE(119331), t177487, uint32_t(1)); }); }))); }); less(Value(t177489), get(K2_81220, NM(327), SITE(119332)), 1); }))) {
return undefined;
}
(void)({ const double t177490 = 0.8; set(c2_81230, NM(183), Value(t177490), SITE(119333)); t177490; });
(void)({ const Value t177491 = P15_81229; ({ const Value t177492[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_81231}; invoke(t177491, NM(522), SITE(119334), t177492, uint32_t(2)); }); });
(void)({ const Value t177493 = P15_81229; ({ const Value t177494[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_81231}; invoke(t177493, NM(275), SITE(119335), t177494, uint32_t(2)); }); });
(void)({ const Value t177495 = P15_81229; ({ const Value t177496[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_81231}; invoke(t177495, NM(113), SITE(119336), t177496, uint32_t(5)); }); });
(void)({ const Value t177497 = P15_81229; ({ const Value t177498[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t177499 = T6_81222; ({ const Value t177500[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t177499, NM(270), SITE(119337), t177500, uint32_t(1)); }); })}; invoke(t177497, NM(275), SITE(119338), t177498, uint32_t(2)); }); });
(void)({ const Value t177501 = P15_81229; ({ const Value t177502[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_81231}; invoke(t177501, NM(113), SITE(119339), t177502, uint32_t(5)); }); });
(void)({ const Value t177503 = P15_81229; ({ const Value t177504[] = {({ const Value t177505 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t177506[] = {Value(function(w13213, "", 1, {}, 2))}; invoke(t177505, NM(16), SITE(119340), t177506, uint32_t(1)); }); }), ({ const Value t177507 = K2_81220; ({ const Value t177508[] = {get(K2_81220, NM(49), SITE(119341)), Value(0.45)}; invoke(t177507, NM(263), SITE(119342), t177508, uint32_t(2)); }); }), Value(0.7)}; invoke(t177503, NM(276), SITE(119343), t177504, uint32_t(3)); }); });
(void)({ const Value t177509 = P15_81229; ({ const Value t177510[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t177511 = T6_81222; ({ const Value t177512[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t177511, NM(270), SITE(119344), t177512, uint32_t(1)); }); }), Value(false)}; invoke(t177509, NM(113), SITE(119345), t177510, uint32_t(6)); }); });
if (less(get(get(K2_81220, NM(192), SITE(119346)), NM(224), SITE(119347)), Value(0.01), 1)) {
{ double y_81233 = 0.0;
for (; (y_81233 < 6.0); (y_81233 = (y_81233 + 1.0))) {
{ double x_81234 = 0.0;
for (; (x_81234 < 34.0); (x_81234 = (x_81234 + 1.0))) {
{
double on13_81235 = ({ Value t177519 = ({ const Value t177515 = get(K2_81220, NM(192), SITE(119348)); ({ const Value t177516[] = {({ const Value t177517[] = {get(i_81221, NM(137), SITE(119349)), Value(x_81234), Value(y_81233)}; call(G.hash_264, undefined, t177517, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t177515, NM(132), SITE(119350), t177516, uint32_t(4)); }); }); (num(t177519) * (less(({ const Value t177518[] = {Value(x_81234), Value(y_81233), get(i_81221, NM(137), SITE(119351))}; call(G.hash_264, undefined, t177518, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_81235 > 0.02)) {
{
(void)({ const Value t177522 = ({ const Value t177520 = K2_81220; ({ const Value t177521[] = {G.WARM17_2942, Value((0.9 * on13_81235))}; invoke(t177520, NM(263), SITE(119352), t177521, uint32_t(2)); }); }); set(c2_81230, NM(27), t177522, SITE(119353)); t177522; });
(void)({ const Value t177523 = c2_81230; ({ const Value t177524[] = {({ const Value t177525 = P15_81229; ({ const Value t177526[] = {Value(((-136.0) + (x_81234 * 6.6)))}; invoke(t177525, NM(114), SITE(119354), t177526, uint32_t(1)); }); }), ({ const Value t177527 = P15_81229; ({ const Value t177528[] = {Value((17.0 + (y_81233 * 4.6)))}; invoke(t177527, NM(271), SITE(119355), t177528, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t177523, NM(46), SITE(119356), t177524, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K2_81220, NM(192), SITE(119357)), NM(224), SITE(119358)), Value(0.2), 1)) {
(void)({ const Value t177529[] = {K2_81220, ({ const Value t177530 = P15_81229; ({ const Value t177531[] = {Value(0.0)}; invoke(t177530, NM(114), SITE(119359), t177531, uint32_t(1)); }); }), ({ const Value t177532 = P15_81229; ({ const Value t177533[] = {Value(24.0)}; invoke(t177532, NM(271), SITE(119360), t177533, uint32_t(1)); }); }), Value((150.0 * m3_81228)), G.WARM17_2942, Value((0.22 * num(get(get(K2_81220, NM(192), SITE(119361)), NM(224), SITE(119362)))))}; call(G.glow3_2708, undefined, t177529, uint32_t(6)); });
}
(void)({ const double t177534 = 1.0; set(c2_81230, NM(30), Value(t177534), SITE(119363)); t177534; });
return undefined;
}
// kayaks 91546
Value w13305(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82009 = c[0]; Value q2_82010 = c[1]; Value T6_82011 = c[2]; 
{ double j_82012 = 0.0;
for (; (j_82012 < 2.0); (j_82012 = (j_82012 + 1.0))) {
{
Value z_82013 = ({ Value t180016 = get(q2_82010, NM(139), SITE(120877)); add(t180016, Value((j_82012 * 9.0))); }); double m3_82014 = ({ Value t180017 = get(K2_82009, NM(202), SITE(120878)); (num(t180017) / num(add(z_82013, get(K2_82009, NM(314), SITE(120879))))); }); Value X_82015 = ({ Value t180023 = get(q2_82010, NM(78), SITE(120880)); add(t180023, element(({ const Value t180018[] = {Value(({ Value t180022 = ({ Value t180021 = get(K2_82009, NM(154), SITE(120881)); add(t180021, Value((num(({ const Value t180019 = T6_82011; ({ const Value t180020[] = {Value(1.0)}; invoke(t180019, NM(158), SITE(120882), t180020, uint32_t(1)); }); })) * 60.0))); }); (num(t180022) - (j_82012 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2985, undefined, t180018, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t180024 = get(K2_82009, NM(79), SITE(120883)); ({ const Value t180025[] = {X_82015, z_82013}; invoke(t180024, NM(54), SITE(120884), t180025, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_82016 = ({ const Value t180026[] = {K2_82009, ({ const Value t180027 = K2_82009; ({ const Value t180028[] = {X_82015, z_82013}; invoke(t180027, NM(323), SITE(120885), t180028, uint32_t(2)); }); }), ({ const Value t180029 = K2_82009; ({ const Value t180030[] = {Value(0.0), z_82013}; invoke(t180029, NM(324), SITE(120886), t180030, uint32_t(2)); }); }), Value(m3_82014), get(T6_82011, NM(269), SITE(120887))}; call(G.pen5_2707, undefined, t180026, uint32_t(5)); }); double s2_82017 = std::sin(({ double t180031 = (num(get(K2_82009, NM(154), SITE(120888))) * 2.2); (t180031 + j_82012); }));
(void)({ const Value t180032 = P15_82016; ({ const Value t180033[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t180034 = T6_82011; ({ const Value t180035[] = {(truthy(j_82012) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t180034, NM(182), SITE(120889), t180035, uint32_t(1)); }); })}; invoke(t180032, NM(522), SITE(120890), t180033, uint32_t(2)); }); });
(void)({ const Value t180036 = P15_82016; ({ const Value t180037[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t180038 = T6_82011; ({ const Value t180039[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t180038, NM(182), SITE(120891), t180039, uint32_t(1)); }); }), Value(false)}; invoke(t180036, NM(113), SITE(120892), t180037, uint32_t(6)); }); });
(void)({ const Value t180040 = P15_82016; ({ const Value t180041[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t180042 = T6_82011; ({ const Value t180043[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t180042, NM(182), SITE(120893), t180043, uint32_t(1)); }); }), Value(false)}; invoke(t180040, NM(262), SITE(120894), t180041, uint32_t(5)); }); });
(void)({ const Value t180044 = P15_82016; ({ const Value t180045[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_82017)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_82017)))})})}), get(T6_82011, NM(269), SITE(120895)), Value(1.2)}; invoke(t180044, NM(276), SITE(120896), t180045, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 95292
Value w13617(const Call& c) { (void)c;     Value e_83734 = c[0]; 
return Value(less(get(e_83734, NM(224), SITE(123715)), Value(0.9), 0));
}
// domesNear 96026
Value w13677(const Call& c) { Globals& G = *now_; (void)c;     Value w_83911 = c[0]; Value a2_83912 = c[1]; Value b_83913 = c[2]; 
Value l_83914 = construct(global(NM(492), SITE(123935)), nullptr, uint32_t(0));
for (Walk t185265(listed({a2_83912, Value((num(add(a2_83912, b_83913)) / 2.0)), b_83913})); t185265.next();) { Value s2_83915 = t185265.now();
{
Value c2_83916 = ({ const Value t185266[] = {w_83911, s2_83915}; call(G.chapter_3137, undefined, t185266, uint32_t(2)); });
if (truthy(({ const Value t185270 = ({ const Value t185268 = get(c2_83916, NM(1021), SITE(123936)); !truthy(t185268) ? t185268 : Value(less(({ Value t185267 = get(get(c2_83916, NM(1021), SITE(123937)), NM(654), SITE(123938)); add(t185267, get(get(c2_83916, NM(1021), SITE(123939)), NM(121), SITE(123940))); }), a2_83912, 1)); }); !truthy(t185270) ? t185270 : Value(less(Value(({ Value t185269 = get(get(c2_83916, NM(1021), SITE(123941)), NM(654), SITE(123942)); (num(t185269) - num(get(get(c2_83916, NM(1021), SITE(123943)), NM(121), SITE(123944)))); })), b_83913, 0)); }))) {
(void)({ const Value t185271 = l_83914; ({ const Value t185272[] = {get(c2_83916, NM(1021), SITE(123945))}; invoke(t185271, NM(241), SITE(123946), t185272, uint32_t(1)); }); });
}
}
}
return ({ Arr* t185273 = array(1); spread(t185273, l_83914); Value{t185273}; });
}
// ground 97422
Value w13850(const Call& c) { Globals& G = *now_; (void)c;   const Value w_84720 = c.fn->held_()[0]; const Value d_84721 = c.fn->held_()[1];  Value X_84726 = c[0]; 
return Value((num(({ const Value t186982 = w_84720; ({ const Value t186983[] = {({ const Value t186984[] = {X_84726, get(d_84721, NM(78), SITE(124849)), get(d_84721, NM(76), SITE(124850))}; call(G.clamp4_260, undefined, t186984, uint32_t(3)); })}; invoke(t186982, NM(42), SITE(124851), t186983, uint32_t(1)); }); })) - 0.35));
}
// look 98098
Value w13870(const Call& c) { (void)c;     Value id_84789 = c[0]; 
return ({ Obj* t187128 = object(8); copyInto(t187128, f3381(id_84789)); t187128->put(NM(164), Value(1.0)); t187128->put(NM(847), (truthy(Jmod(num(id_84789), 2.0)) ? TX(1681) : TX(8940))); t187128->put(NM(95), Value(0.0)); t187128->put(NM(98), (truthy(Jmod(num(id_84789), 2.0)) ? TX(8941) : TX(8942))); t187128->put(NM(104), Value(4.0)); t187128->put(NM(105), (truthy(Jmod(num(id_84789), 3.0)) ? TX(2327) : TX(8943))); t187128->put(NM(167), Value(0.0)); Value{t187128}; });
}
// function 102587
Value w14157(const Call& c) { (void)c;   const Value x_86194 = c.fn->held_()[0]; const Value R5_86195 = c.fn->held_()[1]; const Value k_86198 = c.fn->held_()[2]; const Value y_86196 = c.fn->held_()[3];  Value d_86200 = c[0]; 
return listed({listed({listed({Value(({ Value t190592 = add(x_86194, Value((num(d_86200) * num(R5_86195)))); (num(t190592) - (0.5 * num(k_86198))); })), Value((num(y_86196) - 0.1))}), listed({({ Value t190593 = add(x_86194, Value((num(d_86200) * num(R5_86195)))); add(t190593, Value((0.5 * num(k_86198)))); }), add(y_86196, Value((1.3 * num(k_86198))))})}), listed({listed({({ Value t190594 = add(x_86194, Value((num(d_86200) * num(R5_86195)))); add(t190594, Value((0.5 * num(k_86198)))); }), Value((num(y_86196) - 0.1))}), listed({Value(({ Value t190595 = add(x_86194, Value((num(d_86200) * num(R5_86195)))); (num(t190595) - (0.5 * num(k_86198))); })), add(y_86196, Value((1.3 * num(k_86198))))})})});
}
// function 103307
Value w14211(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_86505 = c.fn->held_()[0];  Value K3_86513 = c[0]; 
return ({ const Value t191137[] = {K3_86513, ({ const Value t191138 = P15_86505; ({ const Value t191139[] = {Value(0.0)}; invoke(t191138, NM(114), SITE(127180), t191139, uint32_t(1)); }); }), ({ const Value t191140 = P15_86505; ({ const Value t191141[] = {Value(0.0)}; invoke(t191140, NM(271), SITE(127181), t191141, uint32_t(1)); }); }), get(P15_86505, NM(265), SITE(127182)), get(P15_86505, NM(269), SITE(127183))}; call(G.pen6_3427, undefined, t191137, uint32_t(5)); });
}
// at10 106618
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87645 = c[0]; Value T6_87646 = c[1]; 
(void)({ const double t193902 = 0.9; set(get(K2_87645, NM(160), SITE(128605)), NM(183), Value(t193902), SITE(128606)); t193902; });
return ({ const Value t193903[] = {K2_87645, get(T6_87646, NM(7), SITE(128607)), get(T6_87646, NM(8), SITE(128608)), get(T6_87646, NM(265), SITE(128609)), get(T6_87646, NM(269), SITE(128610))}; call(G.pen6_3427, undefined, t193903, uint32_t(5)); });
}
// frogs 106975
Value w14424(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87897 = c[0]; Value q2_87898 = c[1]; Value T6_87899 = c[2]; 
const Value t194653 = K2_87897; needObject(t194653); Value c2_87900 = get(t194653, NM(160), SITE(129010)); Value L5_87901 = get(t194653, NM(192), SITE(129011));
{ double e_87902 = 0.0;
for (; (e_87902 < 5.0); (e_87902 = (e_87902 + 1.0))) {
{
Value u_87903 = ({ Value t194655 = get(K2_87897, NM(154), SITE(129012)); double t194656 = e_87902; f61(t194655, 0.35, t194656, Value(5.0), get(q2_87898, NM(141), SITE(129013))); }); Value m3_87904 = get(T6_87899, NM(265), SITE(129014)); const Value t194661 = listOf(({ const Value t194657 = T6_87899; ({ const Value t194658[] = {({ Value t194660 = get(q2_87898, NM(78), SITE(129015)); add(t194660, Value(((num(({ const Value t194659[] = {get(q2_87898, NM(141), SITE(129016)), Value(e_87902)}; call(G.hash_264, undefined, t194659, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t194657, NM(54), SITE(129017), t194658, uint32_t(1)); }); })); Value x_87905 = element(t194661, 0.0); Value y_87906 = element(t194661, 1.0);
(void)({ const Value t194666 = ({ const Value t194662 = K2_87897; ({ const Value t194663[] = {({ const Value t194664 = K2_87897; ({ const Value t194665[] = {get(L5_87901, NM(303), SITE(129018)), G.WHITE26_3416, Value(0.3)}; invoke(t194664, NM(264), SITE(129019), t194665, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_87903))))}; invoke(t194662, NM(263), SITE(129020), t194663, uint32_t(2)); }); }); set(c2_87900, NM(179), t194666, SITE(129021)); t194666; });
(void)({ const double t194667 = 0.8; set(c2_87900, NM(183), Value(t194667), SITE(129022)); t194667; });
(void)({ const Value t194668 = c2_87900; invoke(t194668, NM(180), SITE(129023), nullptr, uint32_t(0)); });
(void)({ const Value t194669 = c2_87900; ({ const Value t194670[] = {x_87905, y_87906, Value(((0.1 + (0.6 * num(u_87903))) * num(m3_87904))), Value(((0.02 + (0.09 * num(u_87903))) * num(m3_87904))), Value(0.0), Value(0.0), Value(G.TAU54_3415)}; invoke(t194669, NM(181), SITE(129024), t194670, uint32_t(7)); }); });
(void)({ const Value t194671 = c2_87900; invoke(t194671, NM(184), SITE(129025), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// roof 107855
Value w14518(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88499 = c[0]; Value i_88500 = c[1]; Value B13_88501 = c[2]; Value T6_88502 = c[3]; Value box11_88503 = c[4]; 
Value own9_88504 = ({ const Value t196360[] = {i_88500, T6_88502}; call(G.lark_3609, undefined, t196360, uint32_t(2)); }); Value P15_88505 = ({ const Value t196361[] = {K2_88499, ({ const Value t196362 = B13_88501; ({ const Value t196363[] = {Value(0.0)}; invoke(t196362, NM(114), SITE(129993), t196363, uint32_t(1)); }); }), ({ const Value t196364 = B13_88501; ({ const Value t196365[] = {Value(0.0)}; invoke(t196364, NM(271), SITE(129994), t196365, uint32_t(1)); }); }), get(B13_88501, NM(265), SITE(129995)), get(T6_88502, NM(269), SITE(129996))}; call(G.pen6_3427, undefined, t196361, uint32_t(5)); }); Value F7_88506 = ({ const Value t196366[] = {Value(22.0)}; call(box11_88503, undefined, t196366, uint32_t(1)); }); double y_88507 = 4.9; const Value t196367 = K2_88499; needObject(t196367); Value c2_88509 = get(t196367, NM(160), SITE(129997)); Value L5_88510 = get(t196367, NM(192), SITE(129998)); Value acc_88511 = f14519(get(T6_88502, NM(1040), SITE(129999)), K2_88499, T6_88502);
(void)({ const Value t196368 = c2_88509; invoke(t196368, NM(180), SITE(130000), nullptr, uint32_t(0)); });
(void)({ const Value t196369 = c2_88509; ({ const Value t196370[] = {({ const Value t196371 = B13_88501; ({ const Value t196372[] = {Value((-13.0))}; invoke(t196371, NM(114), SITE(130001), t196372, uint32_t(1)); }); }), ({ const Value t196373 = B13_88501; ({ const Value t196374[] = {Value(y_88507)}; invoke(t196373, NM(271), SITE(130002), t196374, uint32_t(1)); }); })}; invoke(t196369, NM(187), SITE(130003), t196370, uint32_t(2)); }); });
(void)({ const Value t196375 = c2_88509; ({ const Value t196376[] = {({ const Value t196377 = B13_88501; ({ const Value t196378[] = {Value(13.0)}; invoke(t196377, NM(114), SITE(130004), t196378, uint32_t(1)); }); }), ({ const Value t196379 = B13_88501; ({ const Value t196380[] = {Value(y_88507)}; invoke(t196379, NM(271), SITE(130005), t196380, uint32_t(1)); }); })}; invoke(t196375, NM(186), SITE(130006), t196376, uint32_t(2)); }); });
(void)({ const Value t196381 = c2_88509; ({ const Value t196382[] = {({ const Value t196383 = F7_88506; ({ const Value t196384[] = {Value(13.0)}; invoke(t196383, NM(114), SITE(130007), t196384, uint32_t(1)); }); }), ({ const Value t196385 = F7_88506; ({ const Value t196386[] = {Value(y_88507)}; invoke(t196385, NM(271), SITE(130008), t196386, uint32_t(1)); }); })}; invoke(t196381, NM(186), SITE(130009), t196382, uint32_t(2)); }); });
(void)({ const Value t196387 = c2_88509; ({ const Value t196388[] = {({ const Value t196389 = F7_88506; ({ const Value t196390[] = {Value((-13.0))}; invoke(t196389, NM(114), SITE(130010), t196390, uint32_t(1)); }); }), ({ const Value t196391 = F7_88506; ({ const Value t196392[] = {Value(y_88507)}; invoke(t196391, NM(271), SITE(130011), t196392, uint32_t(1)); }); })}; invoke(t196387, NM(186), SITE(130012), t196388, uint32_t(2)); }); });
(void)({ const Value t196393 = c2_88509; invoke(t196393, NM(185), SITE(130013), nullptr, uint32_t(0)); });
(void)({ const Value t196401 = ({ const Value t196394 = K2_88499; ({ const Value t196395[] = {({ const Value t196396 = K2_88499; ({ const Value t196397[] = {({ const Value t196398 = T6_88502; ({ const Value t196399[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t196398, NM(832), SITE(130014), t196399, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t196400[] = {K2_88499}; call(G.eve3_3436, undefined, t196400, uint32_t(1)); }))))}; invoke(t196396, NM(264), SITE(130015), t196397, uint32_t(3)); }); })}; invoke(t196394, NM(263), SITE(130016), t196395, uint32_t(1)); }); }); set(c2_88509, NM(27), t196401, SITE(130017)); t196401; });
(void)({ const Value t196402 = c2_88509; invoke(t196402, NM(182), SITE(130018), nullptr, uint32_t(0)); });
(void)({ const Value t196403 = P15_88505; ({ const Value t196404[] = {Value((-13.4)), Value((y_88507 - 0.05)), Value(26.8), Value(1.1), f14519(listed({Value(240.0), Value(240.0), Value(236.0)}), K2_88499, T6_88502)}; invoke(t196403, NM(113), SITE(130019), t196404, uint32_t(5)); }); });
(void)({ const Value t196405 = P15_88505; ({ const Value t196406[] = {Value((-13.4)), Value((y_88507 - 0.05)), Value(26.8), Value(0.34), acc_88511, Value(false)}; invoke(t196405, NM(113), SITE(130020), t196406, uint32_t(6)); }); });
if (truthy(own9_88504)) {
{
(void)({ const Value t196407 = P15_88505; ({ const Value t196408[] = {Value((-13.4)), Value((y_88507 + 0.29)), Value(26.8), Value(0.09), f14519(G.PERSIMMON_621, K2_88499, T6_88502), Value(false)}; invoke(t196407, NM(113), SITE(130021), t196408, uint32_t(6)); }); });
(void)({ const Value t196409 = P15_88505; ({ const Value t196410[] = {Value((-3.0)), Value((y_88507 + 0.02)), Value(6.0), Value(0.98), acc_88511, Value(false)}; invoke(t196409, NM(113), SITE(130022), t196410, uint32_t(6)); }); });
(void)({ const Value t196411 = P15_88505; ({ const Value t196412[] = {TX(6827), Value(0.0), Value((y_88507 + 0.22)), Value(0.72), ({ const Value t196413 = K2_88499; ({ const Value t196414[] = {(less(({ const Value t196417[] = {K2_88499}; call(G.eve3_3436, undefined, t196417, uint32_t(1)); }), Value(0.4), 1) ? G.WHITE26_3416 : ({ const Value t196415 = L5_88510; ({ const Value t196416[] = {G.WHITE26_3416}; invoke(t196415, NM(297), SITE(130023), t196416, uint32_t(1)); }); })), Value(0.98)}; invoke(t196413, NM(263), SITE(130024), t196414, uint32_t(2)); }); })}; invoke(t196411, NM(39), SITE(130025), t196412, uint32_t(5)); }); });
}
}
for (Walk t196418(({ Arr* t196420 = array(3); t196420->push(listed({Value((-8.0)), TX(9143), listed({Value(214.0), Value(48.0), Value(44.0)})})); spread(t196420, (truthy(own9_88504) ? Value(array()) : listed({listed({Value(0.0), TX(9144), listed({Value(214.0), Value(160.0), Value(30.0)})})}))); t196420->push(listed({Value(8.0), TX(9145), listed({Value(44.0), Value(140.0), Value(80.0)})})); Value{t196420}; })); t196418.next();) { const Value t196419 = listOf(t196418.now()); Value a2_88513 = element(t196419, 0.0); Value t_88514 = element(t196419, 1.0); Value q2_88515 = element(t196419, 2.0);
(void)({ const Value t196421 = P15_88505; ({ const Value t196422[] = {t_88514, a2_88513, Value((y_88507 + 0.42)), Value(0.46), ({ const Value t196423 = K2_88499; ({ const Value t196424[] = {(less(({ const Value t196429[] = {K2_88499}; call(G.eve3_3436, undefined, t196429, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t196425 = K2_88499; ({ const Value t196426[] = {q2_88515, G.WHITE26_3416, Value(0.1)}; invoke(t196425, NM(264), SITE(130026), t196426, uint32_t(3)); }); }) : ({ const Value t196427 = L5_88510; ({ const Value t196428[] = {q2_88515}; invoke(t196427, NM(297), SITE(130027), t196428, uint32_t(1)); }); })), Value(0.96)}; invoke(t196423, NM(263), SITE(130028), t196424, uint32_t(2)); }); })}; invoke(t196421, NM(39), SITE(130029), t196422, uint32_t(5)); }); });
}
if (less(({ const Value t196430[] = {K2_88499}; call(G.eve3_3436, undefined, t196430, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t196435 = ({ const Value t196431 = K2_88499; ({ const Value t196432[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t196433[] = {({ const Value t196434[] = {K2_88499}; call(G.eve3_3436, undefined, t196434, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_263, undefined, t196433, uint32_t(3)); }))))}; invoke(t196431, NM(263), SITE(130030), t196432, uint32_t(2)); }); }); set(c2_88509, NM(27), t196435, SITE(130031)); t196435; });
{ double e_88516 = (-11.0);
for (; (e_88516 <= 11.0); (void)(e_88516 = (e_88516 + 3.2))) {
(void)({ const Value t196437 = c2_88509; ({ const Value t196438[] = {({ const Value t196439 = B13_88501; ({ const Value t196440[] = {Value(e_88516)}; invoke(t196439, NM(114), SITE(130032), t196440, uint32_t(1)); }); }), ({ const Value t196441 = B13_88501; ({ const Value t196442[] = {Value((y_88507 - 0.12))}; invoke(t196441, NM(271), SITE(130033), t196442, uint32_t(1)); }); }), Value((1.7 * num(get(B13_88501, NM(265), SITE(130034))))), Value(1.7)}; invoke(t196437, NM(46), SITE(130035), t196438, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// reset 108859
Value w14585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88709 = c[0]; 
(void)({ const Value t196639 = construct(global(NM(439), SITE(130094)), nullptr, uint32_t(0)); set(self, NM(1258), t196639, SITE(130095)); t196639; });
(void)({ const Value t196640 = construct(global(NM(439), SITE(130096)), nullptr, uint32_t(0)); set(self, NM(755), t196640, SITE(130097)); t196640; });
(void)({ const double t196641 = (std::floor((num(s2_88709) / 50.0)) * 50.0); set(self, NM(129), Value(t196641), SITE(130098)); t196641; });
const Value t196644 = listOf(({ const Value t196642 = self; ({ const Value t196643[] = {get(self, NM(129), SITE(130099))}; invoke(t196642, NM(1096), SITE(130100), t196643, uint32_t(1)); }); })); Value a2_88710 = element(t196644, 0.0); Value k0_88711 = element(t196644, 1.0); Value x02_88712 = element(t196644, 2.0); Value z0_88713 = element(t196644, 3.0);
(void)({ const double t196645 = 1.0; set(self, NM(146), Value(t196645), SITE(130101)); t196645; });
(void)({ const double t196646 = 0.0; set(self, NM(265), Value(t196646), SITE(130102)); t196646; });
(void)({ const double t196647 = G.BLOCK2_3661; set(self, NM(143), Value(t196647), SITE(130103)); t196647; });
double N9_88714 = (G.BLOCK2_3661 * 2.0);
if (truthy(get(self, NM(1728), SITE(130104)))) {
{
for (Walk t196648(listed({TX(394), TX(480), TX(9147), TX(1733)})); t196648.next();) { Value k_88715 = t196648.now();
(void)({ const Value t196650 = ({ const Value t196649[] = {Value(N9_88714)}; construct(global(NM(467), SITE(130105)), t196649, uint32_t(1)); }); put(self, k_88715, t196650); t196650; });
}
}
}
(void)({ const Value t196652 = ({ const Value t196651[] = {Value(N9_88714)}; construct(global(NM(467), SITE(130106)), t196651, uint32_t(1)); }); set(self, NM(114), t196652, SITE(130107)); t196652; });
(void)({ const Value t196654 = ({ const Value t196653[] = {Value(N9_88714)}; construct(global(NM(467), SITE(130108)), t196653, uint32_t(1)); }); set(self, NM(825), t196654, SITE(130109)); t196654; });
(void)({ const Value t196656 = ({ const Value t196655[] = {Value(N9_88714)}; construct(global(NM(467), SITE(130110)), t196655, uint32_t(1)); }); set(self, NM(1497), t196656, SITE(130111)); t196656; });
(void)({ const Value t196658 = ({ const Value t196657[] = {Value(N9_88714)}; construct(global(NM(467), SITE(130112)), t196657, uint32_t(1)); }); set(self, NM(1157), t196658, SITE(130113)); t196658; });
(void)({ Value t196660 = get(self, NM(1497), SITE(130114)); ({ const Value t196659 = a2_88710; put(t196660, get(self, NM(143), SITE(130115)), t196659); t196659; }); });
(void)({ Value t196662 = get(self, NM(1157), SITE(130116)); ({ const Value t196661 = k0_88711; put(t196662, get(self, NM(143), SITE(130117)), t196661); t196661; }); });
(void)({ Value t196664 = get(self, NM(114), SITE(130118)); ({ const Value t196663 = x02_88712; put(t196664, get(self, NM(143), SITE(130119)), t196663); t196663; }); });
(void)({ Value t196666 = get(self, NM(825), SITE(130120)); ({ const Value t196665 = z0_88713; put(t196666, get(self, NM(143), SITE(130121)), t196665); t196665; }); });
return undefined;
}
// function 109297
Value w14639(const Call& c) { (void)c;   const double q2_89005 = num(c.fn->held_()[0]);  Value n3_89006 = c[0]; 
return Value(less(n3_89006, Value(q2_89005), 3));
}
// function 109983
Value w14681(const Call& c) { (void)c;   const Value r_89151 = c.fn->held_()[0];  Value q2_89152 = c[0]; 
return Value(less(r_89151, element(q2_89152, 1.0), 0));
}
// frost 110836
Value f14724(Value q2_89359, Value sc_89342) { 
return ({ const Value t197821 = sc_89342; ({ const Value t197822[] = {q2_89359}; invoke(t197821, NM(310), SITE(130951), t197822, uint32_t(1)); }); });
}
// kiosk 111153
Value w14770(const Call& c) { Globals& G = *now_; (void)c;     Value l_89691 = c[0]; 
for (Walk t198306(listed({listed({Value(28.6), Value(1.0)}), listed({Value(28.6), Value(4.0)}), listed({Value(31.9), Value(4.0)})})); t198306.next();) { const Value t198307 = listOf(t198306.now()); Value o_89692 = element(t198307, 0.0); Value y_89693 = element(t198307, 1.0);
(void)({ const Value t198308[] = {l_89691, Value((-14.1)), o_89692, y_89693, Value(1.0), Value(1.7), listed({Value(74.0), Value(104.0), Value(84.0)})}; call(G.endWindow_3790, undefined, t198308, uint32_t(7)); });
}
return undefined;
}
// function 111750
Value w14825(const Call& c) { (void)c;   const double len3_89992 = num(c.fn->held_()[0]);  Value v_90015 = c[0]; 
return Value((num(v_90015) / len3_89992));
}
// front4 111922
Value w14841(const Call& c) { Globals& G = *now_; (void)c;     Value w_90116 = c[0]; Value X_90117 = c[1]; 
for (Walk t198852(({ const Value t198853[] = {w_90116, X_90117}; call(G.near10_3845, undefined, t198853, uint32_t(2)); })); t198852.next();) { Value t_90118 = t198852.now();
{
double e_90119 = ({ double t198854 = (num(X_90117) - num(get(t_90118, NM(78), SITE(131559)))); Jmin(t198854, (num(get(t_90118, NM(76), SITE(131560))) - num(X_90117))); });
if (((e_90119 < 0.0) && (e_90119 >= ((-G.RUN4_3837) - 0.01)))) {
return Value(e_90119);
}
}
}
return null;
}
// rise 113521
Value w14937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_90518 = c[0]; Value p_90519 = c[1]; Value d_90520 = c[2]; Value h4_90521 = c[3]; 
Value t_90522 = get(M7_90518, NM(153), SITE(132125));
if ((!truthy(t_90522) || less(d_90520, Value(10.0), 0))) {
return h4_90521;
}
double e_90523 = ({ double t199561 = ({ Value t199559 = get(t_90522, NM(78), SITE(132126)); (num(t199559) - num(get(p_90519, NM(78), SITE(132127)))); }); Jmax(t199561, ({ Value t199560 = get(p_90519, NM(78), SITE(132128)); (num(t199560) - num(get(t_90522, NM(76), SITE(132129)))); })); }); double R5_90524 = (26.0 + (30.0 * num(({ const Value t199562[] = {d_90520, Value(17.0), Value(90.0)}; call(G.ease_263, undefined, t199562, uint32_t(3)); }))));
if (((e_90523 < 0.0) || (e_90523 >= R5_90524))) {
return h4_90521;
}
double T6_90525 = Jmax(num(h4_90521), num(({ Value t199564 = get(p_90519, NM(221), SITE(132130)); add(t199564, Value((10.3 * (1.0 - num(({ const Value t199563[] = {d_90520, Value(40.0), Value(460.0)}; call(G.ease_263, undefined, t199563, uint32_t(3)); })))))); })));
return add(h4_90521, Value(({ double t199566 = (T6_90525 - num(h4_90521)); (t199566 * (1.0 - num(({ const Value t199565[] = {Value(e_90523), Value(0.0), Value(R5_90524)}; call(G.ease_263, undefined, t199565, uint32_t(3)); })))); })));
}
// Q6 113925
Value f15029(Value A3_91037, Value B13_91038, Value col_91039, Value L5_90933, Value pt_90935, double h1_91030) { 
return ({ const Value t200350 = L5_90933; ({ const Value t200351[] = {({ const Value t200352[] = {element(A3_91037, 0.0), element(A3_91037, 1.0), element(A3_91037, 2.0)}; call(pt_90935, undefined, t200352, uint32_t(3)); }), ({ const Value t200353[] = {element(B13_91038, 0.0), element(B13_91038, 1.0), element(A3_91037, 2.0)}; call(pt_90935, undefined, t200353, uint32_t(3)); }), ({ const Value t200354[] = {element(B13_91038, 0.0), element(B13_91038, 1.0), Value(h1_91030)}; call(pt_90935, undefined, t200354, uint32_t(3)); }), ({ const Value t200355[] = {element(A3_91037, 0.0), element(A3_91037, 1.0), Value(h1_91030)}; call(pt_90935, undefined, t200355, uint32_t(3)); }), col_91039, Value(3.0)}; invoke(t200350, NM(1437), SITE(132501), t200351, uint32_t(6)); }); });
}
// function 114181
Value w15123(const Call& c) { (void)c;   const Value k_91425 = c.fn->held_()[0];  Value p_91439 = c[0]; Value o2_91440 = c[1]; Value y_91441 = c[2]; 
return ({ const Value t200829 = k_91425; ({ const Value t200830[] = {p_91439, o2_91440, Value((num(y_91441) - num(get(p_91439, NM(221), SITE(132836)))))}; invoke(t200829, NM(3358), SITE(132837), t200830, uint32_t(3)); }); });
}
// function 114297
Value w15145(const Call& c) { (void)c;   Box* d_91589 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_91590 = c[0]; 
(void)(d_91589->v = get(get(K2_91590, NM(192), SITE(132978)), NM(224), SITE(132979)));
return Value(1.0);
}
// function 114556
Value w15170(const Call& c) { (void)c;   const double o0_91714 = num(c.fn->held_()[0]);  Value e_91717 = c[0]; 
return listed({Value(({ double t201331 = ({ double t201330 = (num(get(e_91717, NM(78), SITE(133335))) - o0_91714); Jhypot(t201330, num(get(e_91717, NM(139), SITE(133336)))); }); (t201331 + (equal(get(get(e_91717, NM(248), SITE(133337)), NM(57), SITE(133338)), TX(1435)) ? 400.0 : 0.0)); })), e_91717});
}
// span22 114677
Value w15198(const Call& c) { Globals& G = *now_; (void)c;     Value p_91882 = c[0]; Value x_91883 = c[1]; 
return ({ const Value t201461[] = {({ const Value t201462 = p_91882; ({ const Value t201463[] = {Value(function(w15199, "", 1, {}, 2))}; invoke(t201462, NM(16), SITE(133451), t201463, uint32_t(1)); }); }), x_91883}; call(G.span5_3954, undefined, t201461, uint32_t(2)); });
}
// nevada 117898
Value w15331(const Call& c) { (void)c;     Value K2_92303 = c[0]; Value n3_92304 = c[1]; Value z_92305 = c[2]; 
return f2888(K2_92303, z_92305);
}
// stalls2 118111
Value w15348(const Call& c) { (void)c;     Value w_92335 = c[0]; Value X_92336 = c[1]; 
Value R5_92337 = ({ const Value t202477 = get(({ const Value t202475 = w_92335; ({ const Value t202476[] = {X_92336}; invoke(t202475, NM(118), SITE(134149), t202476, uint32_t(1)); }); }), NM(121), SITE(134150)); truthy(t202477) ? t202477 : Value(object()); });
return Value((equal(get(get(w_92335, NM(79), SITE(134155)), NM(50), SITE(134156)), TX(62)) ? (truthy(get(R5_92337, NM(1656), SITE(134151))) ? 5.6 : 0.0) : ((equal(get(get(w_92335, NM(79), SITE(134152)), NM(50), SITE(134153)), TX(79)) && !equal(get(R5_92337, NM(122), SITE(134154)), TX(40))) ? 7.3 : 0.0)));
}
// bankAt 118634
Value w15412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92678 = c[0]; Value side8_92679 = c[1]; Value o_92680 = c[2]; Value X_92681 = c[3]; 
Value C7_92682 = get(self, NM(1707), SITE(134796));
(void)({ const Value t203272 = null; set(C7_92682, NM(126), t203272, SITE(134797)); t203272; });
Value h4_92683 = ({ const Value t203273 = self; ({ const Value t203274[] = {p_92678, side8_92679, o_92680, X_92681}; invoke(t203273, NM(1228), SITE(134798), t203274, uint32_t(4)); }); }); Value A3_92684 = get(C7_92682, NM(126), SITE(134799)); Value B13_92685 = get(C7_92682, NM(127), SITE(134800)); Value j_92686 = get(C7_92682, NM(382), SITE(134801)); Value v_92687 = get(C7_92682, NM(188), SITE(134802)); Value u_92688 = get(C7_92682, NM(578), SITE(134803));
if (truthy(({ const bool t203275 = (!truthy(A3_92684) || !truthy(B13_92685)); t203275 ? Value(t203275) : get(self, NM(351), SITE(134804)); }))) {
return h4_92683;
}
Value wets_92689 = listed({({ const Value t203276 = self; ({ const Value t203277[] = {A3_92684, side8_92679, j_92686}; invoke(t203276, NM(3412), SITE(134805), t203277, uint32_t(3)); }); }), ({ const Value t203278 = self; ({ const Value t203279[] = {A3_92684, side8_92679, add(j_92686, Value(1.0))}; invoke(t203278, NM(3412), SITE(134806), t203279, uint32_t(3)); }); }), ({ const Value t203280 = self; ({ const Value t203281[] = {B13_92685, side8_92679, j_92686}; invoke(t203280, NM(3412), SITE(134807), t203281, uint32_t(3)); }); }), ({ const Value t203282 = self; ({ const Value t203283[] = {B13_92685, side8_92679, add(j_92686, Value(1.0))}; invoke(t203282, NM(3412), SITE(134808), t203283, uint32_t(3)); }); })});
if (truthy(({ const Value t203284 = wets_92689; ({ const Value t203285[] = {Value(function(w15413, "", 1, {}, 2))}; invoke(t203284, NM(331), SITE(134809), t203285, uint32_t(1)); }); }))) {
return h4_92683;
}
double n3_92690 = (less(side8_92679, Value(0.0), 0) ? 0.0 : 1.0); Value line10_92691 = Value(function(w15414, "line10", 3, {Value(n3_92690), j_92686, v_92687, side8_92679, self}, 2));
Value a2_92692 = ({ const Value t203286[] = {A3_92684, element(wets_92689, 0.0), element(wets_92689, 1.0)}; call(line10_92691, undefined, t203286, uint32_t(3)); }); Value b_92693 = ({ const Value t203287[] = {B13_92685, element(wets_92689, 2.0), element(wets_92689, 3.0)}; call(line10_92691, undefined, t203287, uint32_t(3)); });
return ((equal(a2_92692, null) || equal(b_92693, null)) ? null : ({ const Value t203288[] = {a2_92692, b_92693, u_92688}; call(G.mix3_261, undefined, t203288, uint32_t(3)); }));
}
// piece 118845
Value w15440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92901 = c[0]; Value len3_92902 = c[1]; Value step5_92903 = c[2]; Value D10_92904 = c[3]; Value fine2_92905 = c[4]; 
Value U2_92906 = (truthy(fine2_92905) ? ({ const Value t203649 = self; ({ const Value t203650[] = {k_92901}; invoke(t203649, NM(1434), SITE(135078), t203650, uint32_t(1)); }); }) : null);
Value w_92907 = get(self, NM(4), SITE(135079)); Value T6_92908 = get(self, NM(153), SITE(135080)); double S03_92909 = (num(k_92901) * num(len3_92902)); Value o0_92910 = ({ const Value t203651 = T6_92908; ({ const Value t203652[] = {Value(S03_92909), Value(object())}; invoke(t203651, NM(54), SITE(135081), t203652, uint32_t(2)); }); }); Value ox_92911 = get(o0_92910, NM(7), SITE(135082)); Value oy_92912 = get(o0_92910, NM(8), SITE(135083)); Value oz_92913 = get(o0_92910, NM(139), SITE(135084)); Value L5_92914 = ({ const Value t203653[] = {Value((truthy(fine2_92905) ? 4000.0 : 2400.0))}; construct(G.Heap_4149, t203653, uint32_t(1)); });
Value walls2_92915 = null; Value plain11_92916 = null;
Value out10_92917 = made(SHAPE(2205), {Value(S03_92909), len3_92902, ox_92911, oy_92912, oz_92913, Value(array()), Value(array()), Value(array())}); double N9_92918 = (truthy(U2_92906) ? (num(lengthOf(U2_92906, SITE(135085))) - 1.0) : Jround((num(len3_92902) / num(step5_92903)))); Value P15_92919 = Value(array());
Value M7_92920 = ({ Value t203655; t203655 = ({ const Value t203656 = get(self, NM(351), SITE(135086)); if (t203656.none()) goto L203654; ({ const Value t203657[] = {Value(S03_92909), add(Value(S03_92909), len3_92902)}; invoke(t203656, NM(218), SITE(135087), t203657, uint32_t(2)); }); }); L203654: t203655; }); Value list5_92921 = ({ const Value t203658 = w_92907; ({ const Value t203659[] = {Value((S03_92909 - 700.0)), add(add(Value(S03_92909), len3_92902), Value(700.0))}; invoke(t203658, NM(75), SITE(135088), t203659, uint32_t(2)); }); }); Value near14_92922 = ({ const Value t203660 = list5_92921; set(out10_92917, NM(75), t203660, SITE(135089)); t203660; }); Value tun_92923 = ({ const Value t203661 = list5_92921; ({ const Value t203662[] = {Value(function(w15441, "", 1, {}, 2))}; invoke(t203661, NM(53), SITE(135090), t203662, uint32_t(1)); }); }); Value bri_92924 = ({ const Value t203663 = list5_92921; ({ const Value t203664[] = {Value(function(w15442, "", 1, {}, 2))}; invoke(t203663, NM(53), SITE(135091), t203664, uint32_t(1)); }); }); Value town2_92925 = ({ const Value t203665 = list5_92921; ({ const Value t203666[] = {Value(function(w15443, "", 1, {}, 2))}; invoke(t203665, NM(53), SITE(135092), t203666, uint32_t(1)); }); }); Value stops2_92926 = ({ const Value t203667 = list5_92921; ({ const Value t203668[] = {Value(function(w15444, "", 1, {}, 2))}; invoke(t203667, NM(53), SITE(135093), t203668, uint32_t(1)); }); });

Value line10_92930 = Value(function(w15451, "line10", 1, {T6_92908, w_92907, ox_92911, oy_92912, oz_92913, stops2_92926, tun_92923, self}, 2));
{ double i_92957 = 0.0;
for (; (i_92957 <= N9_92918); (i_92957 = (i_92957 + 1.0))) {
(void)({ const Value t203670 = P15_92919; ({ const Value t203671[] = {({ const Value t203672[] = {add(Value(S03_92909), (truthy(U2_92906) ? element(U2_92906, i_92957) : Value((i_92957 * num(step5_92903)))))}; call(line10_92930, undefined, t203672, uint32_t(1)); })}; invoke(t203670, NM(2), SITE(135094), t203671, uint32_t(1)); }); });
} }
Value LG_92931 = ({ const Value t203673 = P15_92919; invoke(t203673, NM(232), SITE(135095), nullptr, uint32_t(0)); }); Value more8_92932 = ({ const Value t203674 = self; ({ const Value t203675[] = {Value(S03_92909), len3_92902, fine2_92905}; invoke(t203674, NM(1177), SITE(135096), t203675, uint32_t(3)); }); });
for (Walk t203676(more8_92932); t203676.next();) { Value s2_92958 = t203676.now();
if ((less(s2_92958, Value((S03_92909 + 0.005)), 1) && less(s2_92958, Value((num(add(Value(S03_92909), len3_92902)) - 0.005)), 0))) {
(void)({ const Value t203677 = LG_92931; ({ const Value t203678[] = {({ const Value t203679[] = {s2_92958}; call(line10_92930, undefined, t203679, uint32_t(1)); })}; invoke(t203677, NM(2), SITE(135097), t203678, uint32_t(1)); }); });
}
}
if (({ Value t203680 = lengthOf(LG_92931, SITE(135098)); less(t203680, lengthOf(P15_92919, SITE(135099)), 1); })) {
{
(void)({ const Value t203681 = LG_92931; ({ const Value t203682[] = {Value(function(w15452, "", 2, {}, 2))}; invoke(t203681, NM(68), SITE(135100), t203682, uint32_t(1)); }); });
{ double i_92961 = (num(lengthOf(LG_92931, SITE(135101))) - 2.0);
for (; (i_92961 > 0.0); (i_92961 = (i_92961 - 1.0))) {
if ((({ Value t203684 = get(element(LG_92931, (i_92961 + 1.0)), NM(78), SITE(135102)); (num(t203684) - num(get(element(LG_92931, i_92961), NM(78), SITE(135103)))); }) < 0.000001)) {
(void)({ const Value t203685 = LG_92931; ({ const Value t203686[] = {Value(i_92961), Value(1.0)}; invoke(t203685, NM(344), SITE(135104), t203686, uint32_t(2)); }); });
}
} }
}
}
double NG_92933 = (num(lengthOf(LG_92931, SITE(135105))) - 1.0);
Value at18_92934 = Value(function(w15453, "at18", 3, {oy_92912}, 2));
Value lines7_92935 = ({ const Value t203691 = ({ Value t203688; t203688 = ({ const Value t203689 = get(self, NM(664), SITE(135106)); if (t203689.none()) goto L203687; ({ const Value t203690[] = {Value(S03_92909), add(Value(S03_92909), len3_92902)}; invoke(t203689, NM(218), SITE(135107), t203690, uint32_t(2)); }); }); L203687: t203688; }); truthy(t203691) ? t203691 : Value(array()); }); Value seen2_92936 = (truthy(M7_92920) ? Value(array()) : ({ const Value t203696 = ({ const Value t203694 = ({ const Value t203692 = list5_92921; ({ const Value t203693[] = {Value(function(w15454, "", 1, {}, 2))}; invoke(t203692, NM(53), SITE(135108), t203693, uint32_t(1)); }); }); ({ const Value t203695[] = {Value(function(w15455, "", 1, {self}, 2))}; invoke(t203694, NM(16), SITE(135109), t203695, uint32_t(1)); }); }); ({ const Value t203697[] = {Value(function(w15456, "", 1, {}, 2))}; invoke(t203696, NM(53), SITE(135110), t203697, uint32_t(1)); }); }));
for (Walk t203698(listed({Value((-1.0)), Value(1.0)})); t203698.next();) { Value side8_92973 = t203698.now();
{
Value span7_92974 = Value(function(w15458, "span7", 1, {M7_92920, w_92907, fine2_92905, D10_92904, side8_92973, lines7_92935, at18_92934, k_92901, seen2_92936, oy_92912, self}, 2)); Value col_92975 = ({ const Value t203699 = LG_92931; ({ const Value t203700[] = {span7_92974}; invoke(t203699, NM(16), SITE(135111), t203700, uint32_t(1)); }); });
(void)({ const Value t203701 = LG_92931; ({ const Value t203702[] = {Value(function(w15460, "", 2, {col_92975, side8_92973, at18_92934, oy_92912, self}, 2))}; invoke(t203701, NM(21), SITE(135112), t203702, uint32_t(1)); }); });
Value J4_92976 = ({ const Value t203703[] = {D10_92904}; call(G.outer_4125, undefined, t203703, uint32_t(1)); }); Value run9_92977 = construct(global(NM(439), SITE(135113)), nullptr, uint32_t(0)); Value hid_92978 = construct(global(NM(492), SITE(135114)), nullptr, uint32_t(0));
if (truthy(({ const Value t203705 = fine2_92905; !truthy(t203705) ? t203705 : ({ const Value t203704 = self; invoke(t203704, NM(2926), SITE(135115), nullptr, uint32_t(0)); }); }))) {
{
{ double a2_93025 = 0.0; double i_93026 = 1.0;
for (; (i_93026 <= NG_92933); (i_93026 = (i_93026 + 1.0))) {
if (truthy(({ const Value t203707[] = {Value((num(get(element(LG_92931, i_93026), NM(78), SITE(135116))) - S03_92909))}; call(G.onGrid_4126, undefined, t203707, uint32_t(1)); }))) {
{
bool dry6_93027 = (({ double t203708 = i_93026; (t203708 - a2_93025); }) > 1.0);
{ double e_93028 = a2_93025;
for (; (dry6_93027 && ({ double t203710 = e_93028; (t203710 <= i_93026); })); (e_93028 = (e_93028 + 1.0))) {
{ Value j_93029 = J4_92976;
for (; (dry6_93027 && ({ Value t203712 = j_93029; less(t203712, lengthOf(element(col_92975, e_93028), SITE(135117)), 0); })); (j_93029 = Value((num(j_93029) + 1.0)))) {
if (!equal(get(({ Value t203713 = element(col_92975, e_93028); element(t203713, j_93029); }), NM(529), SITE(135118)), null)) {
(void)(dry6_93027 = false);
}
} }
} }
if (dry6_93027) {
{
(void)({ const Value t203714 = run9_92977; ({ const Value t203715[] = {Value(a2_93025), Value(i_93026)}; invoke(t203714, NM(200), SITE(135119), t203715, uint32_t(2)); }); });
{ double e_93030 = a2_93025;
for (; ({ double t203717 = e_93030; (t203717 < i_93026); }); (e_93030 = (e_93030 + 1.0))) {
{
if (({ double t203718 = e_93030; (t203718 > a2_93025); })) {
{
double u_93031 = ({ double t203721 = ({ Value t203719 = get(element(LG_92931, e_93030), NM(78), SITE(135120)); (num(t203719) - num(get(element(LG_92931, a2_93025), NM(78), SITE(135121)))); }); (t203721 / ({ Value t203720 = get(element(LG_92931, i_93026), NM(78), SITE(135122)); (num(t203720) - num(get(element(LG_92931, a2_93025), NM(78), SITE(135123)))); })); });
{ Value j_93032 = J4_92976;
for (; ({ Value t203723 = j_93032; less(t203723, lengthOf(element(col_92975, e_93030), SITE(135124)), 0); }); (j_93032 = Value((num(j_93032) + 1.0)))) {
{
Value q2_93033 = ({ Value t203724 = element(col_92975, e_93030); element(t203724, j_93032); }); Value x_93034 = ({ Value t203725 = element(col_92975, a2_93025); element(t203725, j_93032); }); Value y_93035 = ({ Value t203726 = element(col_92975, i_93026); element(t203726, j_93032); });
(void)({ const Value t203729 = ({ const Value t203727 = get(x_93034, NM(254), SITE(135125)); ({ const Value t203728[] = {Value(function(w15461, "", 2, {y_93035, Value(u_93031)}, 2))}; invoke(t203727, NM(16), SITE(135126), t203728, uint32_t(1)); }); }); set(q2_93033, NM(254), t203729, SITE(135127)); t203729; });
(void)({ const Value t203731 = ({ const Value t203730[] = {get(x_93034, NM(203), SITE(135128)), get(y_93035, NM(203), SITE(135129)), Value(u_93031)}; call(G.mix3_261, undefined, t203730, uint32_t(3)); }); set(q2_93033, NM(203), t203731, SITE(135130)); t203731; });
(void)({ const Value t203733 = ({ const Value t203732[] = {get(x_93034, NM(657), SITE(135131)), get(y_93035, NM(657), SITE(135132)), Value(u_93031)}; call(G.mix3_261, undefined, t203732, uint32_t(3)); }); set(q2_93033, NM(657), t203733, SITE(135133)); t203733; });
(void)({ const Value t203735 = ({ const Value t203734[] = {get(x_93034, NM(139), SITE(135134)), get(y_93035, NM(139), SITE(135135)), Value(u_93031)}; call(G.mix3_261, undefined, t203734, uint32_t(3)); }); set(q2_93033, NM(139), t203735, SITE(135136)); t203735; });
}
} }
}
}
(void)({ const Value t203736 = hid_92978; ({ const Value t203737[] = {Value(e_93030)}; invoke(t203736, NM(241), SITE(135137), t203737, uint32_t(1)); }); });
}
} }
}
}
(void)(a2_93025 = i_93026);
}
}
} }
}
}
Value yardOf_92979 = Value(function(w15462, "yardOf", 2, {fine2_92905, side8_92973, stops2_92926, town2_92925}, 2)); Value ctx_92980 = made(SHAPE(2206), {M7_92920, step5_92903, Value(function(w15465, "x", 1, {}, 2)), Value(function(w15466, "W", 1, {side8_92973}, 2)), Value(function(w15467, "flat", 1, {side8_92973}, 2)), (truthy(({ const Value t203738 = lengthOf(town2_92925, SITE(135138)); !truthy(t203738) ? t203738 : fine2_92905; })) ? yardOf_92979 : null), null, Value(false), null, null, Value(false), null, Value(equal(D10_92904, G.DALED_4132)), listed({Value(!truthy(({ const Value t203739 = self; ({ const Value t203740[] = {Value((num(k_92901) - 1.0))}; invoke(t203739, NM(1783), SITE(135139), t203740, uint32_t(1)); }); }))), Value(!truthy(({ const Value t203741 = self; ({ const Value t203742[] = {add(k_92901, Value(1.0))}; invoke(t203741, NM(1783), SITE(135140), t203742, uint32_t(1)); }); })))}), null, Value(0.0), Value(false)});
if (truthy(get(ctx_92980, NM(1787), SITE(135141)))) {
{
Value q2_93045 = ({ const Value t203743 = self; ({ const Value t203744[] = {({ const Value t203748 = get(({ Value t203747 = get(get(self, NM(79), SITE(135142)), NM(400), SITE(135143)); element(t203747, element(({ const Value t203745 = w_92907; ({ const Value t203746[] = {Value((S03_92909 + (num(len3_92902) / 2.0)))}; invoke(t203745, NM(444), SITE(135144), t203746, uint32_t(1)); }); }), 0.0)); }), NM(1527), SITE(135145)); !t203748.none() ? t203748 : get(get(w_92907, NM(79), SITE(135146)), NM(1527), SITE(135147)); })}; invoke(t203743, NM(586), SITE(135148), t203744, uint32_t(1)); }); });
if (!truthy(({ const Value t203749 = global(NM(175), SITE(135149)); ({ const Value t203750[] = {q2_93045}; invoke(t203749, NM(1574), SITE(135150), t203750, uint32_t(1)); }); }))) {
(void)(q2_93045 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
(void)({ const Value t203751 = q2_93045; set(ctx_92980, NM(1527), t203751, SITE(135151)); t203751; });
(void)({ const bool t203757 = (({ Value t203756 = ({ const Value t203752 = global(NM(14), SITE(135152)); ({ Arr* t203753 = array(1); spread(t203753, q2_93045); const Value t203753r = invoke(t203752, NM(251), SITE(135153), t203753->a, uint32_t(t203753->n)); keep(t203753); t203753r; }); }); (num(t203756) - num(({ const Value t203754 = global(NM(14), SITE(135154)); ({ Arr* t203755 = array(1); spread(t203755, q2_93045); const Value t203755r = invoke(t203754, NM(252), SITE(135155), t203755->a, uint32_t(t203755->n)); keep(t203755); t203755r; }); }))); }) < 34.0); set(ctx_92980, NM(1788), Value(t203757), SITE(135156)); t203757; });
}
}
{
Value K2_93046 = ({ const Value t203759 = self; Value t203758 = get(t203759, NM(542), SITE(135157)); if (!truthy(t203758)) { t203758 = construct(global(NM(439), SITE(135159)), nullptr, uint32_t(0)); set(t203759, NM(542), t203758, SITE(135158)); } t203758; });
if (less(get(K2_93046, NM(198), SITE(135160)), Value(400.0), 1)) {
(void)({ const Value t203760 = K2_93046; invoke(t203760, NM(199), SITE(135161), nullptr, uint32_t(0)); });
}
(void)({ const Value t203761 = f15471(Value((S03_92909 - num(step5_92903))), K2_93046, line10_92930, span7_92974, fine2_92905, D10_92904, side8_92973); set(ctx_92980, NM(1255), t203761, SITE(135162)); t203761; });
(void)({ const Value t203762 = f15471(add(add(Value(S03_92909), len3_92902), step5_92903), K2_93046, line10_92930, span7_92974, fine2_92905, D10_92904, side8_92973); set(ctx_92980, NM(1404), t203762, SITE(135163)); t203762; });
(void)({ const Value t203763 = LG_92931; ({ const Value t203764[] = {Value(function(w15473, "", 2, {Value(NG_92933), col_92975, K2_93046, fine2_92905, D10_92904, side8_92973}, 2))}; invoke(t203763, NM(21), SITE(135164), t203764, uint32_t(1)); }); });
}
for (Walk t203765(col_92975); t203765.next();) { Value l_93060 = t203765.now();
{
Value r_93061 = get(element(l_93060, 0.0), NM(139), SITE(135165)); Value o_93062 = null;
for (Walk t203766(l_93060); t203766.next();) { Value q2_93063 = t203766.now();
{
if (truthy(o_93062)) {
(void)(r_93061 = ({ Value t203770 = r_93061; add(t203770, Value(({ double t203769 = ({ Value t203767 = get(q2_93063, NM(139), SITE(135166)); (num(t203767) - num(get(o_93062, NM(139), SITE(135167)))); }); Jhypot(t203769, ({ Value t203768 = get(q2_93063, NM(203), SITE(135168)); (num(t203768) - num(get(o_93062, NM(203), SITE(135169)))); })); }))); }));
}
(void)({ const Value t203771 = r_93061; set(q2_93063, NM(362), t203771, SITE(135170)); t203771; });
(void)(o_93062 = q2_93063);
}
}
}
}
(void)f4083(self, LG_92931, col_92975, side8_92973, ctx_92980);
for (Walk t203772(({ Arr* t203774 = array(1); spread(t203774, run9_92977); Value{t203774}; })); t203772.next();) { const Value t203773 = listOf(t203772.now()); Value a2_93064 = element(t203773, 0.0); Value b_93065 = element(t203773, 1.0);
if (truthy(({ const Value t203779 = ({ const Value t203775 = element(col_92975, a2_93064); ({ const Value t203776[] = {Value(function(w15474, "", 2, {J4_92976}, 2))}; invoke(t203775, NM(56), SITE(135171), t203776, uint32_t(1)); }); }); truthy(t203779) ? t203779 : ({ const Value t203777 = element(col_92975, b_93065); ({ const Value t203778[] = {Value(function(w15475, "", 2, {J4_92976}, 2))}; invoke(t203777, NM(56), SITE(135172), t203778, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t203780 = run9_92977; ({ const Value t203781[] = {a2_93064}; invoke(t203780, NM(537), SITE(135173), t203781, uint32_t(1)); }); });
{ Value e_93070 = a2_93064;
for (; less(e_93070, b_93065, 0); (e_93070 = Value((num(e_93070) + 1.0)))) {
(void)({ const Value t203783 = hid_92978; ({ const Value t203784[] = {e_93070}; invoke(t203783, NM(537), SITE(135174), t203784, uint32_t(1)); }); });
} }
}
}
}
for (Walk t203785(run9_92977); t203785.next();) { const Value t203786 = listOf(t203785.now()); Value a2_93071 = element(t203786, 0.0); Value b_93072 = element(t203786, 1.0);
{ Value e_93073 = add(a2_93071, Value(1.0));
for (; less(e_93073, b_93072, 0); (e_93073 = Value((num(e_93073) + 1.0)))) {
{
double u_93074 = ({ double t203790 = ({ Value t203788 = get(element(LG_92931, e_93073), NM(78), SITE(135175)); (num(t203788) - num(get(element(LG_92931, a2_93071), NM(78), SITE(135176)))); }); (t203790 / ({ Value t203789 = get(element(LG_92931, b_93072), NM(78), SITE(135177)); (num(t203789) - num(get(element(LG_92931, a2_93071), NM(78), SITE(135178)))); })); }); Value q2_93075 = element(element(col_92975, e_93073), J4_92976); Value x_93076 = element(element(col_92975, a2_93071), J4_92976); Value y_93077 = element(element(col_92975, b_93072), J4_92976); Value K2_93078 = get(q2_93075, NM(1157), SITE(135179)); Value A3_93079 = get(x_93076, NM(1157), SITE(135180)); Value B13_93080 = get(y_93077, NM(1157), SITE(135181));
(void)({ const Value t203792 = ({ const Value t203791[] = {get(x_93076, NM(362), SITE(135182)), get(y_93077, NM(362), SITE(135183)), Value(u_93074)}; call(G.mix3_261, undefined, t203791, uint32_t(3)); }); set(q2_93075, NM(362), t203792, SITE(135184)); t203792; });
for (Walk t203793(listed({TX(367), TX(340), TX(9200), TX(9201)})); t203793.next();) { Value k2_93081 = t203793.now();
if ((({ Value t203794 = element(A3_93079, k2_93081); !equal(t203794, ({ 0.0; undefined; })); }) && ({ Value t203795 = element(B13_93080, k2_93081); !equal(t203795, ({ 0.0; undefined; })); }))) {
(void)({ const Value t203797 = ({ const Value t203796[] = {element(A3_93079, k2_93081), element(B13_93080, k2_93081), Value(u_93074)}; call(G.mix3_261, undefined, t203796, uint32_t(3)); }); put(K2_93078, k2_93081, t203797); t203797; });
}
}
(void)({ const Value t203799 = ({ const Value t203798[] = {get(A3_93079, NM(160), SITE(135185)), get(B13_93080, NM(160), SITE(135186)), Value(u_93074)}; call(G.mixc11_4134, undefined, t203798, uint32_t(3)); }); set(K2_93078, NM(160), t203799, SITE(135187)); t203799; });
if (truthy(({ const Value t203800 = get(A3_93079, NM(365), SITE(135188)); !truthy(t203800) ? t203800 : get(B13_93080, NM(365), SITE(135189)); }))) {
(void)({ const Value t203802 = ({ const Value t203801[] = {get(A3_93079, NM(365), SITE(135190)), get(B13_93080, NM(365), SITE(135191)), Value(u_93074)}; call(G.mixc11_4134, undefined, t203801, uint32_t(3)); }); set(K2_93078, NM(365), t203802, SITE(135192)); t203802; });
}
(void)({ const Value t203807 = (truthy(({ const Value t203806 = get(A3_93079, NM(1028), SITE(135198)); !truthy(t203806) ? t203806 : get(B13_93080, NM(1028), SITE(135199)); })) ? ({ const Value t203803[] = {get(A3_93079, NM(1028), SITE(135193)), get(B13_93080, NM(1028), SITE(135194)), Value(u_93074)}; call(G.mixc11_4134, undefined, t203803, uint32_t(3)); }) : ({ const Value t203805 = ({ const Value t203804 = get(A3_93079, NM(1028), SITE(135195)); truthy(t203804) ? t203804 : get(B13_93080, NM(1028), SITE(135196)); }); truthy(t203805) ? t203805 : get(K2_93078, NM(1028), SITE(135197)); })); set(K2_93078, NM(1028), t203807, SITE(135200)); t203807; });
}
} }
}
(void)({ const Value t203808 = LG_92931; ({ const Value t203809[] = {Value(function(w15476, "", 2, {col_92975, side8_92973}, 2))}; invoke(t203808, NM(21), SITE(135201), t203809, uint32_t(1)); }); });
(void)({ const Value t203810 = get(ctx_92980, NM(7), SITE(135202)); set(LG_92931, NM(7), t203810, SITE(135203)); t203810; });
{ Box* i_93084 = box(Value(0.0));
for (bool t203811 = false;; t203811 = true) { if (t203811) { i_93084 = box(i_93084->v); (i_93084->v = Value((num(i_93084->v) + 1.0)));
 } if (!less(i_93084->v, Value(NG_92933), 0)) break;
{ Box* j_93085 = box(Value(0.0));
for (bool t203812 = false;; t203812 = true) { if (t203812) { j_93085 = box(j_93085->v); (j_93085->v = Value((num(j_93085->v) + 1.0)));
 } if (!({ Value t203813 = j_93085->v; less(t203813, add(lengthOf(D10_92904, SITE(135204)), Value(2.0)), 0); })) break;
{
Value far8_93086 = ({ const bool t203816 = less(j_93085->v, J4_92976, 3); !t203816 ? Value(t203816) : ({ const Value t203814 = hid_92978; ({ const Value t203815[] = {i_93084->v}; invoke(t203814, NM(58), SITE(135205), t203815, uint32_t(1)); }); }); });
if (truthy(({ const Value t203819 = far8_93086; !truthy(t203819) ? t203819 : Value(!truthy(({ const Value t203817 = run9_92977; ({ const Value t203818[] = {i_93084->v}; invoke(t203817, NM(58), SITE(135206), t203818, uint32_t(1)); }); }))); }))) {
continue;
}
Value i1_93087 = (truthy(far8_93086) ? ({ const Value t203820 = run9_92977; ({ const Value t203821[] = {i_93084->v}; invoke(t203820, NM(197), SITE(135207), t203821, uint32_t(1)); }); }) : add(i_93084->v, Value(1.0))); double step6_93088 = ({ Value t203822 = get(element(LG_92931, i1_93087), NM(78), SITE(135208)); (num(t203822) - num(get(element(LG_92931, i_93084->v), NM(78), SITE(135209)))); });
Value a2_93089 = ({ Value t203823 = element(col_92975, i_93084->v); element(t203823, j_93085->v); }); Value b_93090 = ({ Value t203824 = element(col_92975, i1_93087); element(t203824, j_93085->v); });
Value c2_93091 = ({ Value t203825 = element(col_92975, i1_93087); element(t203825, add(j_93085->v, Value(1.0))); }); Value d_93092 = ({ Value t203826 = element(col_92975, i_93084->v); element(t203826, add(j_93085->v, Value(1.0))); });
if (equal(D10_92904, G.DALED_4132)) {
{
Value lo_93095 = (truthy(({ Value t203828 = G.MORE_4133; element(t203828, j_93085->v); })) ? element(({ Value t203827 = G.MORE_4133; element(t203827, j_93085->v); }), 0.0) : j_93085->v); Value up6_93096 = (truthy(({ Value t203829 = G.MORE_4133; element(t203829, add(j_93085->v, Value(1.0))); })) ? lo_93095 : add(j_93085->v, Value(1.0)));
if ((equal(i_93084->v, Value(0.0)) && !truthy(({ const Value t203830 = self; ({ const Value t203831[] = {Value((num(k_92901) - 1.0))}; invoke(t203830, NM(1783), SITE(135210), t203831, uint32_t(1)); }); })))) {
{
(void)(a2_93089 = element(element(col_92975, i_93084->v), lo_93095));
(void)(d_93092 = element(element(col_92975, i_93084->v), up6_93096));
}
}
if ((equal(i1_93087, Value(NG_92933)) && !truthy(({ const Value t203832 = self; ({ const Value t203833[] = {add(k_92901, Value(1.0))}; invoke(t203832, NM(1783), SITE(135211), t203833, uint32_t(1)); }); })))) {
{
(void)(b_93090 = element(element(col_92975, i1_93087), lo_93095));
(void)(c2_93091 = element(element(col_92975, i1_93087), up6_93096));
}
}
}
}
if (truthy(get(c2_93091, NM(488), SITE(135212)))) {
(void)(c2_93091 = get(c2_93091, NM(488), SITE(135213)));
}
if (truthy(get(d_93092, NM(488), SITE(135214)))) {
(void)(d_93092 = get(d_93092, NM(488), SITE(135215)));
}
if (({ double t203837 = ({ Value t203834 = get(a2_93089, NM(203), SITE(135216)); Value t203835 = get(b_93090, NM(203), SITE(135217)); Value t203836 = get(c2_93091, NM(203), SITE(135218)); Jmax(Jmax(Jmax(num(t203834), num(t203835)), num(t203836)), num(get(d_93092, NM(203), SITE(135219)))); }); (t203837 < (num(get(element(LG_92931, i_93084->v), NM(221), SITE(135220))) - 880.0)); })) {
continue;
}
if (truthy(({ const bool t203841 = !truthy(far8_93086); !t203841 ? Value(t203841) : ({ const Value t203840 = ({ const Value t203838 = get(element(LG_92931, i_93084->v), NM(1775), SITE(135221)); !truthy(t203838) ? t203838 : Value(!truthy(get(element(LG_92931, add(i_93084->v, Value(1.0))), NM(1775), SITE(135222)))); }); truthy(t203840) ? t203840 : ({ const bool t203839 = !truthy(get(element(LG_92931, i_93084->v), NM(1775), SITE(135223))); !t203839 ? Value(t203839) : get(element(LG_92931, add(i_93084->v, Value(1.0))), NM(1775), SITE(135224)); }); }); }))) {
{
if (!truthy(M7_92920)) {
{
if (truthy(({ const Value t203845 = ({ const Value t203842 = fine2_92905; truthy(t203842) ? t203842 : Value(less(get(a2_93089, NM(248), SITE(135225)), Value(1.6), 1)); }); !truthy(t203845) ? t203845 : Value(((less(get(a2_93089, NM(248), SITE(135226)), Value(1.6), 0) || (std::fabs(({ Value t203843 = get(a2_93089, NM(203), SITE(135227)); (num(t203843) - num(get(b_93090, NM(203), SITE(135228)))); })) > 0.3)) || (std::fabs(({ Value t203844 = get(c2_93091, NM(203), SITE(135229)); (num(t203844) - num(get(d_93092, NM(203), SITE(135230)))); })) > 0.3))); }))) {
continue;
}
}
} else {
{
double w0_93097 = (less(side8_92973, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_93091, NM(248), SITE(135231)), Value(w0_93097), 2)) {
continue;
}
if (less(get(a2_93089, NM(248), SITE(135232)), Value(w0_93097), 0)) {
{
double u_93098 = ({ double t203847 = (w0_93097 - num(get(a2_93089, NM(248), SITE(135233)))); (t203847 / ({ Value t203846 = get(c2_93091, NM(248), SITE(135234)); (num(t203846) - num(get(a2_93089, NM(248), SITE(135235)))); })); });
(void)(a2_93089 = ({ Value t203848 = a2_93089; Value t203849 = d_93092; f15477(t203848, t203849, element(LG_92931, i_93084->v), u_93098, w0_93097, at18_92934, side8_92973, oy_92912); }));
(void)(b_93090 = ({ Value t203850 = b_93090; Value t203851 = c2_93091; f15477(t203850, t203851, element(LG_92931, add(i_93084->v, Value(1.0))), u_93098, w0_93097, at18_92934, side8_92973, oy_92912); }));
Value low9_93100 = (truthy(get(element(LG_92931, i_93084->v), NM(1775), SITE(135236))) ? b_93090 : a2_93089); Value up6_93101 = (truthy(get(element(LG_92931, i_93084->v), NM(1775), SITE(135237))) ? a2_93089 : b_93090); Value lp_93102 = (truthy(get(element(LG_92931, i_93084->v), NM(1775), SITE(135238))) ? element(LG_92931, add(i_93084->v, Value(1.0))) : element(LG_92931, i_93084->v)); double o_93103 = (num(side8_92973) * num(add((less(side8_92973, Value(0.0), 0) ? get(lp_93102, NM(1764), SITE(135239)) : get(lp_93102, NM(1765), SITE(135240))), Value(w0_93097)))); Value C22_93106 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step6_93088 > 1.0)) {
(void)({ const Value t203852 = L5_92914; ({ const Value t203853[] = {f15479(low9_93100, up6_93101, LG_92931, i_93084, lp_93102, at18_92934, o_93103, oy_92912), f15479(up6_93101, up6_93101, LG_92931, i_93084, lp_93102, at18_92934, o_93103, oy_92912), f15478(up6_93101), f15478(low9_93100), C22_93106, Value(3.0)}; invoke(t203852, NM(1437), SITE(135241), t203853, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over24_93093 = ({ const Value t203856 = ({ const Value t203855 = ({ const bool t203854 = !truthy(M7_92920); !t203854 ? Value(t203854) : get(element(LG_92931, i_93084->v), NM(1775), SITE(135242)); }); !truthy(t203855) ? t203855 : get(element(LG_92931, add(i_93084->v, Value(1.0))), NM(1775), SITE(135243)); }); !truthy(t203856) ? t203856 : Value(less(get(a2_93089, NM(248), SITE(135244)), Value(17.0), 0)); }); Value sm_93094 = add(get(element(LG_92931, i_93084->v), NM(78), SITE(135245)), Value((step6_93088 / 2.0)));
if (truthy(({ const Value t203857 = M7_92920; !truthy(t203857) ? t203857 : Value((step6_93088 < 0.1)); }))) {
{
Value q2_93114 = ({ const Value t203858 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t203859[] = {Value(function(w15480, "", 1, {w_92907, Value(reinterpret_cast<uint64_t>(j_93085), 0), side8_92973}, 2))}; invoke(t203858, NM(16), SITE(135246), t203859, uint32_t(1)); }); });
Value lo_93115 = (({ Value t203860 = get(d_93092, NM(203), SITE(135247)); less(t203860, get(c2_93091, NM(203), SITE(135248)), 0); }) ? listed({a2_93089, d_93092}) : listed({b_93090, c2_93091})); Value hi_93116 = (({ Value t203861 = get(d_93092, NM(203), SITE(135249)); less(t203861, get(c2_93091, NM(203), SITE(135250)), 0); }) ? listed({b_93090, c2_93091}) : listed({a2_93089, d_93092}));
if ((({ Value t203862 = get(element(hi_93116, 1.0), NM(203), SITE(135251)); (num(t203862) - num(get(element(lo_93115, 1.0), NM(203), SITE(135252)))); }) > 1.5)) {
{
double u_93119 = (0.16 / Jmax(0.4, ({ Value t203863 = get(element(lo_93115, 1.0), NM(248), SITE(135253)); (num(t203863) - num(get(element(lo_93115, 0.0), NM(248), SITE(135254)))); })));
(void)({ const Value t203864 = L5_92914; ({ const Value t203865[] = {({ Value t203866 = element(lo_93115, 1.0); f15481(t203866, element(lo_93115, 0.0), u_93119); }), get(element(lo_93115, 1.0), NM(254), SITE(135255)), get(element(hi_93116, 1.0), NM(254), SITE(135256)), ({ Value t203867 = element(hi_93116, 1.0); f15481(t203867, element(hi_93116, 0.0), u_93119); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t203864, NM(1437), SITE(135257), t203865, uint32_t(6)); }); });
}
}

if (less(side8_92973, Value(0.0), 0)) {
(void)({ const Value t203868 = L5_92914; ({ const Value t203869[] = {get(d_93092, NM(254), SITE(135258)), get(a2_93089, NM(254), SITE(135259)), get(b_93090, NM(254), SITE(135260)), get(c2_93091, NM(254), SITE(135261)), q2_93114, Value(3.0), f15483(d_93092, ctx_92980, side8_92973), f15483(a2_93089, ctx_92980, side8_92973), f15483(b_93090, ctx_92980, side8_92973), f15483(c2_93091, ctx_92980, side8_92973)}; invoke(t203868, NM(1437), SITE(135262), t203869, uint32_t(10)); }); });
} else {
(void)({ const Value t203870 = L5_92914; ({ const Value t203871[] = {get(a2_93089, NM(254), SITE(135263)), get(d_93092, NM(254), SITE(135264)), get(c2_93091, NM(254), SITE(135265)), get(b_93090, NM(254), SITE(135266)), q2_93114, Value(3.0), f15483(a2_93089, ctx_92980, side8_92973), f15483(d_93092, ctx_92980, side8_92973), f15483(c2_93091, ctx_92980, side8_92973), f15483(b_93090, ctx_92980, side8_92973)}; invoke(t203870, NM(1437), SITE(135267), t203871, uint32_t(10)); }); });
}
continue;
}
}
if (truthy(({ const bool t203872 = (((less(side8_92973, Value(0.0), 0) && !truthy(M7_92920)) && less(get(a2_93089, NM(248), SITE(135268)), Value(1.0), 1)) && less(get(a2_93089, NM(248), SITE(135269)), Value(4.0), 0)); !t203872 ? Value(t203872) : fine2_92905; }))) {
{
Value s0_93127 = get(element(LG_92931, i_93084->v), NM(78), SITE(135270)); Value s1_93128 = get(element(LG_92931, add(i_93084->v, Value(1.0))), NM(78), SITE(135271)); Value t0_93129 = ({ const Value t203873 = self; ({ const Value t203874[] = {s0_93127}; invoke(t203873, NM(367), SITE(135272), t203874, uint32_t(1)); }); }); Value t1_93130 = ({ const Value t203875 = self; ({ const Value t203876[] = {s1_93128}; invoke(t203875, NM(367), SITE(135273), t203876, uint32_t(1)); }); }); Value at__93131 = (less(t0_93129, t1_93130, 1) ? s0_93127 : s1_93128); Value g_93132 = ({ const bool t203882 = (Jmax(num(t0_93129), num(t1_93130)) > 0.2); !t203882 ? Value(t203882) : ({ const Value t203881 = element(({ const Value t203877 = get(self, NM(79), SITE(135274)); ({ const Value t203878[] = {Value((num(sm_93094) - 1.0)), add(sm_93094, Value(1.0))}; invoke(t203877, NM(1434), SITE(135275), t203878, uint32_t(2)); }); }), 0.0); truthy(t203881) ? t203881 : element(({ const Value t203879 = get(self, NM(79), SITE(135276)); ({ const Value t203880[] = {Value((num(at__93131) - 0.5)), add(at__93131, Value(0.5))}; invoke(t203879, NM(1434), SITE(135277), t203880, uint32_t(2)); }); }), 0.0); }); });
if (truthy(g_93132)) {
{
(void)({ Value t203885 = ({ Value t203883 = walls2_92915; if (!truthy(t203883)) { t203883 = ({ const Value t203884[] = {Value(4000.0)}; construct(G.Heap_4149, t203884, uint32_t(1)); }); walls2_92915 = t203883; } t203883; }); Value t203886 = a2_93089; Value t203887 = b_93090; Value t203888 = c2_93091; Value t203889 = d_93092; f4163(self, t203885, t203886, t203887, t203888, t203889, g_93132, ctx_92980, listed({Value(less(t0_93129, Value(0.2), 1)), Value(less(t1_93130, Value(0.2), 1))}), undefined); });
(void)({ Value t203892 = ({ Value t203890 = plain11_92916; if (!truthy(t203890)) { t203890 = ({ const Value t203891[] = {Value(600.0)}; construct(G.Heap_4149, t203891, uint32_t(1)); }); plain11_92916 = t203890; } t203890; }); Value t203893 = a2_93089; Value t203894 = b_93090; Value t203895 = c2_93091; Value t203896 = d_93092; f4163(self, t203892, t203893, t203894, t203895, t203896, g_93132, ctx_92980, listed({Value(less(t0_93129, Value(0.2), 1)), Value(less(t1_93130, Value(0.2), 1))}), Value(true)); });
continue;
}
}
}
}
(void)({ const Value t203897 = over24_93093; set(ctx_92980, NM(520), t203897, SITE(135278)); t203897; });
(void)({ const Value t203898 = fine2_92905; set(ctx_92980, NM(631), t203898, SITE(135279)); t203898; });
(void)({ const Value t203907 = (truthy(({ const Value t203906 = ({ const Value t203904 = get(w_92907, NM(123), SITE(135283)); !truthy(t203904) ? t203904 : Value(({ Value t203903 = get(a2_93089, NM(248), SITE(135284)); less(t203903, ({ const Value t203902 = get(get(w_92907, NM(1856), SITE(135285)), NM(326), SITE(135286)); truthy(t203902) ? t203902 : Value(17.0); }), 0); })); }); !truthy(t203906) ? t203906 : ({ const Value t203905[] = {w_92907, sm_93094}; call(G.near11_4071, undefined, t203905, uint32_t(2)); }); })) ? ({ const Value t203899 = self; ({ const Value t203900[] = {({ const Value t203901 = get(get(w_92907, NM(1856), SITE(135280)), NM(848), SITE(135281)); truthy(t203901) ? t203901 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t203899, NM(310), SITE(135282), t203900, uint32_t(2)); }); }) : null); set(ctx_92980, NM(848), t203907, SITE(135287)); t203907; });
if (((({ Value t203908 = get(a2_93089, NM(203), SITE(135288)); Value t203909 = get(b_93090, NM(203), SITE(135289)); Value t203910 = get(c2_93091, NM(203), SITE(135290)); Jmin(Jmin(Jmin(num(t203908), num(t203909)), num(t203910)), num(get(d_93092, NM(203), SITE(135291)))); }) < 100000000.0) && !equal(({ const Value t203913 = ({ const Value t203912 = ({ const Value t203911 = get(a2_93089, NM(529), SITE(135292)); !t203911.none() ? t203911 : get(b_93090, NM(529), SITE(135293)); }); !t203912.none() ? t203912 : get(c2_93091, NM(529), SITE(135294)); }); !t203913.none() ? t203913 : get(d_93092, NM(529), SITE(135295)); }), null))) {
{
(void)({ const Value t203916 = ({ const Value t203914 = self; ({ const Value t203915[] = {sm_93094}; invoke(t203914, NM(3418), SITE(135296), t203915, uint32_t(1)); }); }); set(ctx_92980, NM(497), t203916, SITE(135297)); t203916; });
(void)({ const Value t203920 = ({ const Value t203919 = ({ const Value t203918 = ({ const Value t203917 = get(a2_93089, NM(529), SITE(135298)); !t203917.none() ? t203917 : get(b_93090, NM(529), SITE(135299)); }); !t203918.none() ? t203918 : get(c2_93091, NM(529), SITE(135300)); }); !t203919.none() ? t203919 : get(d_93092, NM(529), SITE(135301)); }); set(ctx_92980, NM(465), t203920, SITE(135302)); t203920; });
(void)({ const bool t203924 = ((!truthy(M7_92920) && less(side8_92973, Value(0.0), 0)) && !!truthy(get(({ Value t203923 = get(get(self, NM(79), SITE(135303)), NM(400), SITE(135304)); element(t203923, element(({ const Value t203921 = w_92907; ({ const Value t203922[] = {get(element(LG_92931, i_93084->v), NM(78), SITE(135305))}; invoke(t203921, NM(444), SITE(135306), t203922, uint32_t(1)); }); }), 0.0)); }), NM(48), SITE(135307)))); set(ctx_92980, NM(48), Value(t203924), SITE(135308)); t203924; });
}
}
if (truthy(({ const Value t203925 = far8_93086; !truthy(t203925) ? t203925 : Value(equal(j_93085->v, J4_92976)); }))) {
{
double h4_93133 = double(i32(num(add(i_93084->v, i1_93087))) >> (u32(1.0) & 31));
{ double e_93134 = num(i_93084->v);
for (; less(Value(e_93134), i1_93087, 0); (e_93134 = (e_93134 + 1.0))) {
{
Value p_93135 = ({ Value t203927 = element(col_92975, e_93134); element(t203927, j_93085->v); }); Value q2_93136 = ({ Value t203928 = element(col_92975, (e_93134 + 1.0)); element(t203928, j_93085->v); }); Value r_93137 = ((e_93134 < h4_93133) ? d_93092 : c2_93091);
(void)({ Value t203929 = (less(side8_92973, Value(0.0), 0) ? listed({r_93137, p_93135, q2_93136, r_93137}) : listed({p_93135, r_93137, r_93137, q2_93136})); f4101(self, L5_92914, t203929, side8_92973, ctx_92980, num(j_93085->v)); });
if (((e_93134 + 1.0) == h4_93133)) {
(void)({ Value t203930 = (less(side8_92973, Value(0.0), 0) ? listed({d_93092, q2_93136, c2_93091, c2_93091}) : listed({q2_93136, d_93092, c2_93091, c2_93091})); f4101(self, L5_92914, t203930, side8_92973, ctx_92980, num(j_93085->v)); });
}
}
} }
continue;
}
}
(void)({ Value t203931 = (less(side8_92973, Value(0.0), 0) ? listed({d_93092, a2_93089, b_93090, c2_93091}) : listed({a2_93089, d_93092, c2_93091, b_93090})); f4101(self, L5_92914, t203931, side8_92973, ctx_92980, num(j_93085->v)); });
}
} }
} }
}
}
if (truthy(({ Value t203933; t203933 = ({ const Value t203934 = M7_92920; if (t203934.none()) goto L203932; get(t203934, NM(153), SITE(135309)); }); L203932: t203933; }))) {
{ double i_93138 = 0.0;
for (; (i_93138 < NG_92933); (i_93138 = (i_93138 + 1.0))) {
{
Value a2_93139 = element(LG_92931, i_93138); Value b_93140 = element(LG_92931, (i_93138 + 1.0)); double ds_93141 = Jmax(6.0, ({ Value t203936 = get(b_93140, NM(78), SITE(135310)); (num(t203936) - num(get(a2_93139, NM(78), SITE(135311)))); }));
if (truthy(({ const Value t203937 = get(a2_93139, NM(1775), SITE(135312)); !truthy(t203937) ? t203937 : get(b_93140, NM(1775), SITE(135313)); }))) {
{
Value C7_93142 = ({ const Value t203938 = self; ({ const Value t203939[] = {({ Value t203941 = get(a2_93139, NM(78), SITE(135314)); add(t203941, Value((({ Value t203940 = get(b_93140, NM(78), SITE(135315)); (num(t203940) - num(get(a2_93139, NM(78), SITE(135316)))); }) / 2.0))); }), Value(55.0), get(a2_93139, NM(956), SITE(135317)), Value((-1.0))}; invoke(t203938, NM(1769), SITE(135318), t203939, uint32_t(4)); }); }); double up6_93143 = (std::fabs(({ Value t203942 = get(b_93140, NM(956), SITE(135319)); (num(t203942) - num(get(a2_93139, NM(956), SITE(135320)))); })) / ds_93141); Value sh3_93144 = ({ const Value t203943[] = {Value((1.0 + ((({ Value t203944 = get(a2_93139, NM(956), SITE(135321)); (num(t203944) - num(get(b_93140, NM(956), SITE(135322)))); }) / ds_93141) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_260, undefined, t203943, uint32_t(3)); });
(void)({ const Value t203945 = L5_92914; ({ const Value t203946[] = {({ double t203947 = (-num(get(a2_93139, NM(1764), SITE(135323)))); f15453(a2_93139, Value(t203947), get(a2_93139, NM(956), SITE(135324)), oy_92912); }), ({ Value t203948 = get(a2_93139, NM(1765), SITE(135325)); f15453(a2_93139, t203948, get(a2_93139, NM(3419), SITE(135326)), oy_92912); }), ({ Value t203949 = get(b_93140, NM(1765), SITE(135327)); f15453(b_93140, t203949, get(b_93140, NM(3419), SITE(135328)), oy_92912); }), ({ double t203950 = (-num(get(b_93140, NM(1764), SITE(135329)))); f15453(b_93140, Value(t203950), get(b_93140, NM(956), SITE(135330)), oy_92912); }), ({ const Value t203954 = ({ const Value t203951[] = {get(C7_93142, NM(160), SITE(135331)), ({ const Value t203952 = get(C7_93142, NM(365), SITE(135332)); truthy(t203952) ? t203952 : G.ROCK3_4139; }), Value(Jmax(0.45, num(({ const Value t203953[] = {Value(((up6_93143 - 0.55) / 0.7))}; call(G.clamp4_260, undefined, t203953, uint32_t(1)); }))))}; call(G.mixc11_4134, undefined, t203951, uint32_t(3)); }); ({ const Value t203955[] = {Value(function(w15485, "", 1, {sh3_93144}, 2))}; invoke(t203954, NM(16), SITE(135333), t203955, uint32_t(1)); }); }), Value(0.0), f15484(a2_93139, b_93140, a2_93139), ({ const Value t203956 = f15484(a2_93139, b_93140, a2_93139); ({ const Value t203957[] = {Value(function(w15486, "", 2, {}, 2))}; invoke(t203956, NM(16), SITE(135334), t203957, uint32_t(1)); }); }), ({ const Value t203958 = f15484(b_93140, b_93140, a2_93139); ({ const Value t203959[] = {Value(function(w15487, "", 2, {}, 2))}; invoke(t203958, NM(16), SITE(135335), t203959, uint32_t(1)); }); }), f15484(b_93140, b_93140, a2_93139)}; invoke(t203945, NM(1437), SITE(135336), t203946, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_92920)) {
(void)({ const Value t203960 = get(self, NM(351), SITE(135337)); ({ const Value t203961[] = {self, L5_92914, out10_92917, M7_92920, len3_92902, step5_92903, fine2_92905}; invoke(t203960, NM(487), SITE(135338), t203961, uint32_t(7)); }); });
}
{ double i_93152 = 0.0;
for (; (i_93152 < NG_92933); (i_93152 = (i_93152 + 1.0))) {
{
Value a2_93153 = element(LG_92931, i_93152); Value b_93154 = element(LG_92931, (i_93152 + 1.0)); double ds_93155 = ({ Value t203963 = get(b_93154, NM(78), SITE(135339)); (num(t203963) - num(get(a2_93153, NM(78), SITE(135340)))); }); Value m3_93156 = add(get(a2_93153, NM(78), SITE(135341)), Value((ds_93155 / 2.0))); Value bore2_93157 = ({ const Value t203965 = ({ const bool t203964 = !truthy(M7_92920); !t203964 ? Value(t203964) : get(a2_93153, NM(1775), SITE(135342)); }); !truthy(t203965) ? t203965 : get(b_93154, NM(1775), SITE(135343)); });
if ((!truthy(bore2_93157) && !truthy(({ const Value t203966[] = {w_92907, m3_93156}; call(G.at11_3739, undefined, t203966, uint32_t(2)); })))) {
{
if (truthy(({ const bool t203968 = (!truthy(M7_92920) && !truthy(fine2_92905)); !t203968 ? Value(t203968) : ({ const Value t203967 = get(a2_93153, NM(1775), SITE(135344)); truthy(t203967) ? t203967 : get(b_93154, NM(1775), SITE(135345)); }); }))) {
{
Value e_93165 = (truthy(get(a2_93153, NM(1775), SITE(135346))) ? a2_93153 : b_93154);
(void)({ const Value t203969 = L5_92914; ({ const Value t203970[] = {({ double t203971 = (-num(get(e_93165, NM(1764), SITE(135347)))); f15453(e_93165, Value(t203971), get(e_93165, NM(221), SITE(135348)), oy_92912); }), ({ Value t203972 = get(e_93165, NM(1765), SITE(135349)); f15453(e_93165, t203972, get(e_93165, NM(221), SITE(135350)), oy_92912); }), ({ Value t203973 = get(e_93165, NM(1765), SITE(135351)); f15453(e_93165, t203973, get(e_93165, NM(3419), SITE(135352)), oy_92912); }), ({ double t203974 = (-num(get(e_93165, NM(1764), SITE(135353)))); f15453(e_93165, Value(t203974), get(e_93165, NM(956), SITE(135354)), oy_92912); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t203969, NM(1437), SITE(135355), t203970, uint32_t(6)); }); });
}
}
continue;
}
}
if (truthy(({ const Value t203977 = ({ const bool t203976 = (!truthy(bore2_93157) && !truthy(({ const Value t203975 = get(a2_93153, NM(3420), SITE(135356)); !truthy(t203975) ? t203975 : get(b_93154, NM(3420), SITE(135357)); }))); !t203976 ? Value(t203976) : get(a2_93153, NM(3421), SITE(135358)); }); !truthy(t203977) ? t203977 : get(b_93154, NM(3422), SITE(135359)); }))) {
{
(void)({ Value t203978 = listed({get(a2_93153, NM(3421), SITE(135360)), get(a2_93153, NM(3422), SITE(135361)), get(b_93154, NM(3422), SITE(135362)), get(b_93154, NM(3421), SITE(135363))}); f4148(self, L5_92914, t203978, made(SHAPE(2207), {get(LG_92931, NM(7), SITE(135364))})); });
continue;
}
}
Value C7_93159 = ({ const Value t203979 = self; ({ const Value t203980[] = {m3_93156, Value(55.0), get(a2_93153, NM(956), SITE(135365)), Value((-1.0))}; invoke(t203979, NM(1769), SITE(135366), t203980, uint32_t(4)); }); }); double up6_93160 = (std::fabs(({ Value t203981 = get(b_93154, NM(956), SITE(135367)); (num(t203981) - num(get(a2_93153, NM(956), SITE(135368)))); })) / Jmax(0.1, ds_93155));
Value c2_93161 = get(C7_93159, NM(160), SITE(135369)); double kind3_93162 = 0.0;
if (truthy(({ const Value t203983 = ({ const bool t203982 = !truthy(bore2_93157); !t203982 ? Value(t203982) : get(a2_93153, NM(3420), SITE(135370)); }); !truthy(t203983) ? t203983 : get(b_93154, NM(3420), SITE(135371)); }))) {
{
(void)(c2_93161 = ({ const Value t203986 = ({ const Value t203984 = self; ({ const Value t203985[] = {m3_93156}; invoke(t203984, NM(3418), SITE(135372), t203985, uint32_t(1)); }); }); ({ const Value t203987[] = {Value(function(w15489, "", 1, {}, 2))}; invoke(t203986, NM(16), SITE(135373), t203987, uint32_t(1)); }); }));
(void)(kind3_93162 = 1.0);
}
} else {
{
(void)(c2_93161 = ({ const Value t203993 = ({ const Value t203988 = self; ({ const Value t203989[] = {({ const Value t203990[] = {c2_93161, ({ const Value t203991 = get(C7_93159, NM(365), SITE(135374)); truthy(t203991) ? t203991 : G.ROCK3_4139; }), Value((truthy(bore2_93157) ? (num(({ const Value t203992[] = {Value(((up6_93160 - 0.55) / 0.7))}; call(G.clamp4_260, undefined, t203992, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc11_4134, undefined, t203990, uint32_t(3)); }), Value((truthy(bore2_93157) ? 1.0 : 0.2))}; invoke(t203988, NM(310), SITE(135375), t203989, uint32_t(2)); }); }); ({ const Value t203994[] = {Value(function(w15490, "", 1, {bore2_93157, a2_93153, b_93154, Value(ds_93155)}, 2))}; invoke(t203993, NM(16), SITE(135376), t203994, uint32_t(1)); }); }));
}
}
(void)({ const Value t203995 = L5_92914; ({ const Value t203996[] = {({ double t203997 = (-num(get(a2_93153, NM(1764), SITE(135377)))); f15453(a2_93153, Value(t203997), get(a2_93153, NM(956), SITE(135378)), oy_92912); }), ({ Value t203998 = get(a2_93153, NM(1765), SITE(135379)); f15453(a2_93153, t203998, get(a2_93153, NM(3419), SITE(135380)), oy_92912); }), ({ Value t203999 = get(b_93154, NM(1765), SITE(135381)); f15453(b_93154, t203999, get(b_93154, NM(3419), SITE(135382)), oy_92912); }), ({ double t204000 = (-num(get(b_93154, NM(1764), SITE(135383)))); f15453(b_93154, Value(t204000), get(b_93154, NM(956), SITE(135384)), oy_92912); }), c2_93161, Value(kind3_93162), f15488(a2_93153, get(a2_93153, NM(1764), SITE(135385))), f15488(a2_93153, Value((-num(get(a2_93153, NM(1765), SITE(135386)))))), f15488(b_93154, Value((-num(get(b_93154, NM(1765), SITE(135387)))))), f15488(b_93154, get(b_93154, NM(1764), SITE(135388)))}; invoke(t203995, NM(1437), SITE(135389), t203996, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_92920) && !truthy(get(w_92907, NM(123), SITE(135390))))) {
{
(void)({ Value t204008 = ({ const Value t204006 = ({ const Value t204001[] = {({ const Value t204002 = self; ({ const Value t204003[] = {Value((S03_92909 + (num(len3_92902) / 2.0)))}; invoke(t204002, NM(3418), SITE(135391), t204003, uint32_t(1)); }); }), get(({ const Value t204004 = self; ({ const Value t204005[] = {Value((S03_92909 + (num(len3_92902) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t204004, NM(1769), SITE(135392), t204005, uint32_t(4)); }); }), NM(160), SITE(135393)), Value(0.45)}; call(G.mixc11_4134, undefined, t204001, uint32_t(3)); }); ({ const Value t204007[] = {Value(function(w15491, "", 1, {}, 2))}; invoke(t204006, NM(16), SITE(135394), t204007, uint32_t(1)); }); }); f4064(self, L5_92914, out10_92917, t204008, Value(function(w15492, "", 1, {w_92907, self}, 2))); });
if (truthy(fine2_92905)) {
(void)f4078(self, L5_92914, out10_92917);
}
}
}
if (((!truthy(M7_92920) && !truthy(get(w_92907, NM(123), SITE(135395)))) && equal(get(get(w_92907, NM(79), SITE(135396)), NM(50), SITE(135397)), TX(36)))) {
(void)f4719(self, L5_92914, LG_92931, at18_92934, D10_92904);
}
if (((!truthy(M7_92920) && !truthy(get(w_92907, NM(123), SITE(135398)))) && equal(get(get(w_92907, NM(79), SITE(135399)), NM(50), SITE(135400)), TX(34)))) {
(void)f4734(self, L5_92914, P15_92919, at18_92934, out10_92917, fine2_92905, Value(function(w15493, "", 2, {tun_92923, bri_92924, town2_92925, stops2_92926}, 2)));
}
if (!truthy(M7_92920)) {
{
(void)({ const Value t204009 = ox_92911; set(self, NM(1815), t204009, SITE(135401)); t204009; });
(void)({ const Value t204010 = oy_92912; set(self, NM(1817), t204010, SITE(135402)); t204010; });
(void)({ const Value t204011 = oz_92913; set(self, NM(1816), t204011, SITE(135403)); t204011; });
(void)f4308(self, L5_92914, S03_92909, len3_92902, line10_92930, at18_92934);
}
}
if (!truthy(M7_92920)) {
(void)f3975(self, L5_92914, out10_92917, S03_92909, len3_92902, Value(function(w15498, "", 4, {at18_92934, oy_92912}, 2)));
}
if (truthy(lengthOf(lines7_92935, SITE(135404)))) {
(void)({ const Value t204012 = get(self, NM(664), SITE(135405)); ({ const Value t204013[] = {L5_92914, P15_92919, at18_92934, step5_92903, fine2_92905, out10_92917}; invoke(t204012, NM(487), SITE(135406), t204013, uint32_t(6)); }); });
}
if (truthy(({ const Value t204015 = ({ const Value t204014 = fine2_92905; !truthy(t204014) ? t204014 : Value(!truthy(M7_92920)); }); !truthy(t204015) ? t204015 : Value(!truthy(get(w_92907, NM(123), SITE(135407)))); }))) {
{
(void)f4689(self, L5_92914, at18_92934, out10_92917);
if (equal(get(get(w_92907, NM(79), SITE(135408)), NM(50), SITE(135409)), TX(146))) {
(void)f4692(self, L5_92914, at18_92934, out10_92917);
}
}
}
if (truthy(({ const Value t204017 = ({ const Value t204016 = fine2_92905; !truthy(t204016) ? t204016 : Value(!truthy(M7_92920)); }); !truthy(t204017) ? t204017 : Value(!truthy(get(w_92907, NM(123), SITE(135410)))); }))) {
(void)({ const Value t204018 = self; ({ const Value t204019[] = {L5_92914, at18_92934, P15_92919, Value(S03_92909), len3_92902}; invoke(t204018, NM(3423), SITE(135411), t204019, uint32_t(5)); }); });
}
if ((!truthy(get(w_92907, NM(123), SITE(135412))) && equal(get(get(w_92907, NM(79), SITE(135413)), NM(50), SITE(135414)), TX(43)))) {
(void)f4203(self, L5_92914, out10_92917, step5_92903, fine2_92905);
}
if (truthy(({ const Value t204021 = ({ const Value t204020 = fine2_92905; !truthy(t204020) ? t204020 : Value(!truthy(M7_92920)); }); !truthy(t204021) ? t204021 : Value(!truthy(get(w_92907, NM(123), SITE(135415)))); }))) {
{
Value free4_93181 = Value(function(w15499, "free4", 2, {tun_92923, bri_92924, town2_92925, stops2_92926}, 2));
(void)f3994(self, L5_92914, out10_92917, S03_92909, len3_92902, free4_93181);
(void)f3991(self, L5_92914, out10_92917, S03_92909, len3_92902, free4_93181);
}
}
if (truthy(fine2_92905)) {
{
(void)({ const Value t204022 = self; ({ const Value t204023[] = {L5_92914, P15_92919, at18_92934, out10_92917, made(SHAPE(2208), {tun_92923, bri_92924, town2_92925, stops2_92926, step5_92903, Value(N9_92918), M7_92920})}; invoke(t204022, NM(3424), SITE(135416), t204023, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t204025; t204025 = ({ const Value t204026 = M7_92920; if (t204026.none()) goto L204024; get(t204026, NM(153), SITE(135417)); }); L204024: t204025; }))) {
{
{ double i_93188 = 0.0;
for (; (i_93188 < N9_92918); (i_93188 = (i_93188 + 1.0))) {
if (truthy(get(w_92907, NM(123), SITE(135418)))) {
{
Value a2_93189 = element(P15_92919, i_93188); Value b_93190 = element(P15_92919, (i_93188 + 1.0)); double r_93191 = ({ Value t204029 = ({ Value t204028 = get(a2_93189, NM(78), SITE(135419)); add(t204028, Value((num(step5_92903) / 2.0))); }); (num(t204029) - num(get(get(w_92907, NM(123), SITE(135420)), NM(78), SITE(135421)))); });
if (((r_93191 < (-62.0)) || less(Value(r_93191), get(get(w_92907, NM(123), SITE(135422)), NM(76), SITE(135423)), 1))) {
(void)({ const Value t204030 = L5_92914; ({ const Value t204031[] = {({ double t204032 = (-num(get(a2_93189, NM(1764), SITE(135424)))); f15453(a2_93189, Value(t204032), Value((num(get(a2_93189, NM(221), SITE(135425))) - 0.02)), oy_92912); }), ({ Value t204033 = get(a2_93189, NM(1765), SITE(135426)); f15453(a2_93189, t204033, Value((num(get(a2_93189, NM(221), SITE(135427))) - 0.02)), oy_92912); }), ({ Value t204034 = get(b_93190, NM(1765), SITE(135428)); f15453(b_93190, t204034, Value((num(get(b_93190, NM(221), SITE(135429))) - 0.02)), oy_92912); }), ({ double t204035 = (-num(get(b_93190, NM(1764), SITE(135430)))); f15453(b_93190, Value(t204035), Value((num(get(b_93190, NM(221), SITE(135431))) - 0.02)), oy_92912); }), ({ const Value t204036 = self; ({ const Value t204037[] = {({ const Value t204038 = self; ({ const Value t204039[] = {get(({ Value t204042 = get(get(self, NM(79), SITE(135432)), NM(400), SITE(135433)); element(t204042, element(({ const Value t204040 = w_92907; ({ const Value t204041[] = {get(a2_93189, NM(78), SITE(135434))}; invoke(t204040, NM(444), SITE(135435), t204041, uint32_t(1)); }); }), 0.0)); }), NM(392), SITE(135436))}; invoke(t204038, NM(586), SITE(135437), t204039, uint32_t(1)); }); })}; invoke(t204036, NM(310), SITE(135438), t204037, uint32_t(1)); }); }), Value(0.0)}; invoke(t204030, NM(1437), SITE(135439), t204031, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t204044 = !truthy(M7_92920); !t204044 ? Value(t204044) : f15447((num(({ Value t204043 = get(element(P15_92919, i_93188), NM(78), SITE(135440)); add(t204043, get(element(P15_92919, (i_93188 + 1.0)), NM(78), SITE(135441))); })) / 2.0), bri_92924); }))) {
{
Value a2_93192 = element(P15_92919, i_93188); Value b_93193 = element(P15_92919, (i_93188 + 1.0));
for (Walk t204045(listed({Value((-1.0)), Value(1.0)})); t204045.next();) { Value e_93194 = t204045.now();
{

(void)({ const Value t204046 = L5_92914; ({ const Value t204047[] = {({ double t204048 = f15504(a2_93192, e_93194); f15453(a2_93192, Value(t204048), Value((num(get(a2_93192, NM(221), SITE(135442))) - 1.7)), oy_92912); }), ({ double t204049 = f15504(b_93193, e_93194); f15453(b_93193, Value(t204049), Value((num(get(b_93193, NM(221), SITE(135443))) - 1.7)), oy_92912); }), ({ double t204050 = f15504(b_93193, e_93194); f15453(b_93193, Value(t204050), add(get(b_93193, NM(221), SITE(135444)), Value(0.15)), oy_92912); }), ({ double t204051 = f15504(a2_93192, e_93194); f15453(a2_93192, Value(t204051), add(get(a2_93192, NM(221), SITE(135445)), Value(0.15)), oy_92912); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t204046, NM(1437), SITE(135446), t204047, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_92917, NM(3392), SITE(135447)))) {
(void)({ const Value t204055 = ({ const Value t204052 = get(self, NM(339), SITE(135448)); ({ const Value t204053[] = {TX(292), ({ const Value t204054[] = {get(out10_92917, NM(3392), SITE(135449))}; construct(global(NM(549), SITE(135450)), t204054, uint32_t(1)); })}; invoke(t204052, NM(1440), SITE(135451), t204053, uint32_t(2)); }); }); set(out10_92917, NM(3392), t204055, SITE(135452)); t204055; });
}
(void)({ const Value t204056 = (truthy(plain11_92916) ? get(plain11_92916, NM(146), SITE(135453)) : Value(0.0)); set(out10_92917, NM(138), t204056, SITE(135454)); t204056; });
(void)({ const Value t204057 = (truthy(walls2_92915) ? get(walls2_92915, NM(146), SITE(135455)) : Value(0.0)); set(out10_92917, NM(1953), t204057, SITE(135456)); t204057; });
(void)({ const Value t204063 = ({ const Value t204058 = get(self, NM(339), SITE(135457)); ({ const Value t204059[] = {TX(1910), (truthy(walls2_92915) ? ({ const Value t204060 = plain11_92916; ({ const Value t204061[] = {L5_92914, walls2_92915}; invoke(t204060, NM(2029), SITE(135458), t204061, uint32_t(2)); }); }) : ({ const Value t204062 = L5_92914; invoke(t204062, NM(596), SITE(135459), nullptr, uint32_t(0)); }))}; invoke(t204058, NM(1440), SITE(135460), t204059, uint32_t(2)); }); }); set(out10_92917, NM(79), t204063, SITE(135461)); t204063; });
Value off3_92938 = ({ const Value t204064 = near14_92922; ({ const Value t204065[] = {Value(function(w15505, "", 1, {}, 2))}; invoke(t204064, NM(53), SITE(135462), t204065, uint32_t(1)); }); });
Value V5_92940 = Value(array()); Value lights4_92941 = ({ const Value t204066 = near14_92922; ({ const Value t204067[] = {Value(function(w15508, "", 1, {}, 2))}; invoke(t204066, NM(53), SITE(135463), t204067, uint32_t(1)); }); }); Value X_92943 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_93204 = box(Value(0.0));
for (bool t204068 = false;; t204068 = true) { if (t204068) { i_93204 = box(i_93204->v); (i_93204->v = Value((num(i_93204->v) + 1.0)));
 } if (!less(i_93204->v, Value(N9_92918), 0)) break;
{ double j_93205 = 0.0;
for (; (j_93205 < 4.0); (j_93205 = (j_93205 + 1.0))) {
{
Value race_93206 = get(w_92907, NM(123), SITE(135464)); Value rm_93207 = ({ const Value t204072 = race_93206; !truthy(t204072) ? t204072 : Value(({ double t204071 = (num(({ Value t204070 = get(element(P15_92919, i_93204->v), NM(78), SITE(135465)); add(t204070, get(element(P15_92919, add(i_93204->v, Value(1.0))), NM(78), SITE(135466))); })) / 2.0); (t204071 - num(get(race_93206, NM(78), SITE(135467)))); })); });
if (truthy(({ const Value t204073 = race_93206; !truthy(t204073) ? t204073 : Value((less(rm_93207, Value((-62.0)), 0) || less(rm_93207, get(race_93206, NM(76), SITE(135468)), 1))); }))) {
{
continue;
}
}
double lap2_93208 = (std::floor((num(get(element(P15_92919, i_93204->v), NM(78), SITE(135469))) / 11960.0)) * 11960.0); double C0_93209 = (S03_92909 + (std::floor((((num(get(element(P15_92919, i_93204->v), NM(78), SITE(135470))) - S03_92909) + 0.01) / num(step5_92903))) * num(step5_92903))); Value C7_93210 = (truthy(({ const double t204076 = j_93205; truthy(t204076) ? Value(t204076) : Value(less(get(element(P15_92919, i_93204->v), NM(78), SITE(135473)), Value((C0_93209 + 0.01)), 1)); })) ? get(self, NM(3425), SITE(135471)) : ({ const Value t204075 = ({ const Value t204074[] = {w_92907, Value(C0_93209), add(Value(C0_93209), step5_92903)}; call(G.coat2_3869, undefined, t204074, uint32_t(3)); }); set(self, NM(3425), t204075, SITE(135472)); t204075; }));
Value a2_93212 = element(P15_92919, i_93204->v); Value b_93213 = element(P15_92919, add(i_93204->v, Value(1.0)));
(void)f15510(a2_93212, element(X_92943, j_93205), lights4_92941, V5_92940, at18_92934, race_93206, lap2_93208, off3_92938, w_92907, P15_92919, i_93204, M7_92920, C7_93210, oy_92912);
(void)f15510(a2_93212, element(X_92943, (j_93205 + 1.0)), lights4_92941, V5_92940, at18_92934, race_93206, lap2_93208, off3_92938, w_92907, P15_92919, i_93204, M7_92920, C7_93210, oy_92912);
(void)f15510(b_93213, element(X_92943, (j_93205 + 1.0)), lights4_92941, V5_92940, at18_92934, race_93206, lap2_93208, off3_92938, w_92907, P15_92919, i_93204, M7_92920, C7_93210, oy_92912);
(void)f15510(a2_93212, element(X_92943, j_93205), lights4_92941, V5_92940, at18_92934, race_93206, lap2_93208, off3_92938, w_92907, P15_92919, i_93204, M7_92920, C7_93210, oy_92912);
(void)f15510(b_93213, element(X_92943, (j_93205 + 1.0)), lights4_92941, V5_92940, at18_92934, race_93206, lap2_93208, off3_92938, w_92907, P15_92919, i_93204, M7_92920, C7_93210, oy_92912);
(void)f15510(b_93213, element(X_92943, j_93205), lights4_92941, V5_92940, at18_92934, race_93206, lap2_93208, off3_92938, w_92907, P15_92919, i_93204, M7_92920, C7_93210, oy_92912);
}
} }
} }
(void)({ const Value t204080 = (truthy(lengthOf(V5_92940, SITE(135477))) ? ({ const Value t204077 = get(self, NM(339), SITE(135474)); ({ const Value t204078[] = {TX(3025), ({ const Value t204079[] = {V5_92940}; construct(global(NM(549), SITE(135475)), t204079, uint32_t(1)); })}; invoke(t204077, NM(1440), SITE(135476), t204078, uint32_t(2)); }); }) : null); set(out10_92917, NM(456), t204080, SITE(135478)); t204080; });
if (truthy(fine2_92905)) {
{
Value m3_93221 = f4276(w_92907, P15_92919, at18_92934, S03_92909, add(Value(S03_92909), len3_92902));
if (truthy(m3_93221)) {
(void)({ const Value t204083 = ({ const Value t204081 = get(self, NM(339), SITE(135479)); ({ const Value t204082[] = {TX(2724), m3_93221}; invoke(t204081, NM(1440), SITE(135480), t204082, uint32_t(2)); }); }); set(out10_92917, NM(2576), t204083, SITE(135481)); t204083; });
}
}
}
if (truthy(fine2_92905)) {
{
(void)({ const Value t204084 = self; ({ const Value t204085[] = {out10_92917, P15_92919, made(SHAPE(2209), {tun_92923, bri_92924, town2_92925, stops2_92926})}; invoke(t204084, NM(1473), SITE(135482), t204085, uint32_t(3)); }); });
}
}
return out10_92917;
}
// function 118851
Value w15446(const Call& c) { (void)c;   const Value s2_92948 = c.fn->held_()[0];  Value i_92949 = c[0]; 
return Value((less(s2_92948, get(i_92949, NM(78), SITE(135491)), 1) && less(s2_92948, get(i_92949, NM(76), SITE(135492)), 0)));
}
// x 118963
Value w15465(const Call& c) { Globals& G = *now_; (void)c;     Value e_93042 = c[0]; 
return ({ const Value t204252[] = {get(e_93042, NM(78), SITE(135660))}; call(G.toFro3_4154, undefined, t204252, uint32_t(1)); });
}
// cut3 119038
Value f15477(Value q2_93107, Value r_93108, Value p_93109, double u_93098, double w0_93097, Value at18_92934, Value side8_92973, Value oy_92912) { Globals& G = *now_; 
Value h4_93110 = ({ const Value t204276[] = {get(q2_93107, NM(203), SITE(135682)), get(r_93108, NM(203), SITE(135683)), Value(u_93098)}; call(G.mix3_261, undefined, t204276, uint32_t(3)); });
return ({ Obj* t204277 = object(4); copyInto(t204277, q2_93107); t204277->put(NM(248), Value(w0_93097)); t204277->put(NM(203), h4_93110); t204277->put(NM(254), f15453(p_93109, Value((num(side8_92973) * num(add((less(side8_92973, Value(0.0), 0) ? get(p_93109, NM(1764), SITE(135684)) : get(p_93109, NM(1765), SITE(135685))), Value(w0_93097))))), h4_93110, oy_92912)); Value{t204277}; });
}
// hang 119642
Value w15597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_93700 = c[0]; Value S03_93701 = c[1]; Value S110_93702 = c[2]; Value tun_93703 = c[3]; Value all6_93704 = c[4]; 
Value w_93705 = get(self, NM(4), SITE(136499)); Value st6_93706 = get(self, NM(152), SITE(136500)); Value sd_93707 = get(w_93705, NM(137), SITE(136501));
for (Walk t205231(listed({Value((-1.0)), Value(1.0)})); t205231.next();) { Value side8_93708 = t205231.now();
(void)({ const Value t205232 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t205233[] = {Value(function(w15598, "", 2, {S03_93701, S110_93702, side8_93708, sd_93707, tun_93703, out10_93700, st6_93706, all6_93704, self}, 2))}; invoke(t205232, NM(21), SITE(136502), t205233, uint32_t(1)); }); });
}
return undefined;
}
// function 119933
Value w15640(const Call& c) { (void)c;   const Value st6_93883 = c.fn->held_()[0];  Value K2_93940 = c[0]; 
return ({ const Value t206027 = get(get(st6_93883, NM(4), SITE(137434)), NM(79), SITE(137435)); ({ const Value t206028[] = {K2_93940}; invoke(t206027, NM(1494), SITE(137436), t206028, uint32_t(1)); }); });
}
// function 120173
Value w15662(const Call& c) { (void)c;   const double k_94164 = num(c.fn->held_()[0]);  Value v_94165 = c[0]; 
return Value((num(v_94165) * k_94164));
}
// nose 123138
Value w15871(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95152 = c[0]; 
(void)({ Value t208483 = ({ const Value t208482[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_4222, undefined, t208482, uint32_t(4)); }); f5033(P15_95152, t208483, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t208484 = P15_95152; ({ const Value t208485[] = {TX(1999), ({ const Value t208486[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_4222, undefined, t208486, uint32_t(4)); })}; invoke(t208484, NM(287), SITE(139391), t208485, uint32_t(2)); }); });
Value d_95153 = ({ const Value t208487[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4225, undefined, t208487, uint32_t(7)); });
(void)({ const Value t208488[] = {P15_95152, d_95153, Value(70.0), Value(88.0)}; call(G.hole2_4248, undefined, t208488, uint32_t(4)); });
(void)({ const Value t208489[] = {P15_95152, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2672), Value(0.6), Value(1.4)}; call(G.slats_4247, undefined, t208489, uint32_t(9)); });
(void)({ const Value t208490 = P15_95152; ({ const Value t208491[] = {d_95153, Value(1.1), TX(2672), Value(0.7)}; invoke(t208490, NM(204), SITE(139392), t208491, uint32_t(4)); }); });
(void)({ const Value t208492 = P15_95152; ({ const Value t208493[] = {({ const Value t208494[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan2_4225, undefined, t208494, uint32_t(5)); }), TX(2655), Value(0.8)}; invoke(t208492, NM(202), SITE(139393), t208493, uint32_t(3)); }); });
(void)({ const Value t208495 = P15_95152; ({ const Value t208496[] = {({ const Value t208497[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_4224, undefined, t208497, uint32_t(4)); }), TX(246)}; invoke(t208495, NM(127), SITE(139394), t208496, uint32_t(2)); }); });
(void)f5043(P15_95152, 74.0, 52.0, 4.2);
return undefined;
}
// rungs 123543
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95219 = c[0]; Value x02_95220 = c[1]; Value x12_95221 = c[2]; Value y02_95222 = c[3]; Value y12_95223 = c[4]; Value t208833 = c[5]; if (t208833.undef()) t208833 = Value(6.0); Value n3_95224 = t208833; Value t208834 = c[6]; if (t208834.undef()) t208834 = TX(2672); Value col_95225 = t208834; 
for (Walk t208835(listed({x02_95220, x12_95221})); t208835.next();) { Value x_95226 = t208835.now();
(void)({ const Value t208836 = P15_95219; ({ const Value t208837[] = {glue({TX(264), x_95226, TX(1), y02_95222, TX(245), x_95226, TX(1), y12_95223}), Value(2.4), col_95225, Value(1.0)}; invoke(t208836, NM(204), SITE(139505), t208837, uint32_t(4)); }); });
}
{ double i_95227 = 0.0;
for (; less(Value(i_95227), n3_95224, 0); (i_95227 = (i_95227 + 1.0))) {
{
Value y_95228 = ({ const Value t208839[] = {({ const Value t208840[] = {y02_95222, y12_95223, Value(((i_95227 + 0.5) / num(n3_95224)))}; call(G.I_4221, undefined, t208840, uint32_t(3)); })}; call(G.N4_4220, undefined, t208839, uint32_t(1)); });
(void)({ const Value t208841 = P15_95219; ({ const Value t208842[] = {glue({TX(264), x02_95220, TX(1), y_95228, TX(245), x12_95221, TX(1), y_95228}), Value(1.9), col_95225, Value(1.0)}; invoke(t208841, NM(204), SITE(139506), t208842, uint32_t(4)); }); });
(void)({ const Value t208843 = P15_95219; ({ const Value t208844[] = {glue({TX(264), x02_95220, TX(1), Value((num(y_95228) - 1.0)), TX(245), x12_95221, TX(1), Value((num(y_95228) - 1.0))}), Value(0.5), TX(246), Value(0.5)}; invoke(t208843, NM(204), SITE(139507), t208844, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 124635
Value w15985(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95416 = c[0]; 
(void)({ const Value t210177[] = {P15_95416, ({ const Value t210178[] = {G.TROL_4292}; call(G.shell2_4228, undefined, t210178, uint32_t(1)); }), Value(function(w15986, "", 0, {P15_95416}, 2))}; call(G.inside9_4230, undefined, t210177, uint32_t(3)); });
for (Walk t210179(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t210179.next();) { Value x_95417 = t210179.now();
(void)({ const Value t210180[] = {P15_95416, ({ const Value t210181[] = {Value((num(x_95417) - 32.0)), Value(146.0), add(x_95417, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx3_4223, undefined, t210181, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one6_4266, undefined, t210180, uint32_t(5)); });
}
for (Walk t210182(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t210182.next();) { Value x_95418 = t210182.now();
(void)({ const Value t210183 = P15_95416; ({ const Value t210184[] = {({ const Value t210185[] = {Value((num(x_95418) - 34.6)), Value(143.4), add(x_95418, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx3_4223, undefined, t210185, uint32_t(5)); }), Value(1.6), TX(2685), Value(0.8)}; invoke(t210183, NM(204), SITE(139880), t210184, uint32_t(4)); }); });
}
for (Walk t210186(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t210186.next();) { Value x_95419 = t210186.now();
(void)({ const Value t210187 = P15_95416; ({ const Value t210188[] = {({ const Value t210189[] = {Value((num(x_95419) - 16.0)), Value(52.0), add(x_95419, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx3_4223, undefined, t210189, uint32_t(5)); }), Value(0.9), TX(2685), Value(0.6)}; invoke(t210187, NM(204), SITE(139881), t210188, uint32_t(4)); }); });
}
(void)f5032(P15_95416, TX(47), Value(100.0), 122.0, 6.4, TX(378), undefined);
(void)f5032(P15_95416, TX(1999), Value(84.0), 122.0, 5.0, TX(378), undefined);
(void)({ const Value t210190 = P15_95416; ({ const Value t210191[] = {TX(2648), ({ const Value t210192[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov3_4224, undefined, t210192, uint32_t(3)); })}; invoke(t210190, NM(287), SITE(139882), t210191, uint32_t(2)); }); });
(void)({ const Value t210193 = P15_95416; ({ const Value t210194[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t210193, NM(670), SITE(139883), t210194, uint32_t(4)); }); });
(void)({ const Value t210195 = P15_95416; ({ const Value t210196[] = {({ const Value t210197[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx3_4223, undefined, t210197, uint32_t(5)); }), TX(2634)}; invoke(t210195, NM(202), SITE(139884), t210196, uint32_t(2)); }); });
(void)({ const Value t210198 = P15_95416; ({ const Value t210199[] = {TX(377), ({ const Value t210200[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx3_4223, undefined, t210200, uint32_t(5)); })}; invoke(t210198, NM(287), SITE(139885), t210199, uint32_t(2)); }); });
return undefined;
}
// back 124699
Value w15990(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95426 = c[0]; 
(void)({ const Value t210255[] = {P15_95426, TX(9362)}; call(G.line5_4246, undefined, t210255, uint32_t(2)); });
(void)({ const Value t210256[] = {P15_95426, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(9248), Value(true), Value(2.4)}; call(G.lam_7763, undefined, t210256, uint32_t(5)); });
(void)({ const Value t210257 = P15_95426; ({ const Value t210258[] = {({ const Value t210259[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan2_4225, undefined, t210259, uint32_t(5)); }), TX(371), Value(0.6)}; invoke(t210257, NM(202), SITE(139902), t210258, uint32_t(3)); }); });
(void)({ const Value t210260[] = {P15_95426, Value(77.0)}; call(G.keip_4294, undefined, t210260, uint32_t(2)); });
(void)({ const Value t210261 = P15_95426; ({ const Value t210262[] = {({ const Value t210263[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx3_4223, undefined, t210263, uint32_t(5)); }), TX(2634)}; invoke(t210261, NM(202), SITE(139903), t210262, uint32_t(2)); }); });
(void)({ const Value t210264 = P15_95426; ({ const Value t210265[] = {TX(377), ({ const Value t210266[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx3_4223, undefined, t210266, uint32_t(5)); })}; invoke(t210264, NM(287), SITE(139904), t210265, uint32_t(2)); }); });
(void)({ const Value t210267 = P15_95426; ({ const Value t210268[] = {({ const Value t210269[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx3_4223, undefined, t210269, uint32_t(5)); }), TX(9213)}; invoke(t210267, NM(127), SITE(139905), t210268, uint32_t(2)); }); });
return undefined;
}
// tops 124932
Value w16003(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95453 = c[0]; Value x_95454 = c[1]; Value y_95455 = c[2]; Value t210436 = c[3]; if (t210436.undef()) t210436 = TX(46); Value col_95456 = t210436; 
return ({ const Value t210437 = P15_95453; ({ const Value t210438[] = {({ const Value t210439[] = {Value((num(x_95454) - 4.0)), y_95455, add(x_95454, Value(4.0)), add(y_95455, Value(3.4)), Value(1.0)}; call(G.bx3_4223, undefined, t210439, uint32_t(5)); }), col_95456}; invoke(t210437, NM(127), SITE(139946), t210438, uint32_t(2)); }); });
}
// rgb8 126398
Value w16117(const Call& c) { (void)c;     Value s2_95759 = c[0]; 
return ({ const Value t211936 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t211937[] = {Value(function(w16118, "", 1, {s2_95759}, 2))}; invoke(t211936, NM(16), SITE(140421), t211937, uint32_t(1)); }); });
}
// rear 126495
Value w16126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95784 = c[0]; 
(void)({ const Value t212080[] = {P15_95784, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars3_4335, undefined, t212080, uint32_t(4)); });
(void)({ const Value t212081[] = {P15_95784, Value(42.0), Value(124.0)}; call(G.mirrorglass_4336, undefined, t212081, uint32_t(3)); });
(void)({ const Value t212082 = P15_95784; ({ const Value t212083[] = {({ const Value t212084[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_4225, undefined, t212084, uint32_t(5)); }), G.SKY3_4233, Value(0.45)}; invoke(t212082, NM(202), SITE(140491), t212083, uint32_t(3)); }); });
(void)({ const Value t212085 = P15_95784; ({ const Value t212086[] = {({ const Value t212087[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_4225, undefined, t212087, uint32_t(5)); }), Value(0.7), TX(2634), Value(0.7)}; invoke(t212085, NM(204), SITE(140492), t212086, uint32_t(4)); }); });
(void)({ const Value t212088[] = {P15_95784, Value(33.0), Value(18.0)}; call(G.tyre_4324, undefined, t212088, uint32_t(3)); });
(void)({ const Value t212089[] = {P15_95784, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_4325}; call(G.arm_4328, undefined, t212089, uint32_t(5)); });
(void)({ const Value t212090[] = {P15_95784, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_4325}; call(G.leg_4327, undefined, t212090, uint32_t(5)); });
(void)({ const Value t212091[] = {P15_95784, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_4325}; call(G.trunk2_4329, undefined, t212091, uint32_t(6)); });
Value c2_95785 = ({ const Value t212092[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx3_4223, undefined, t212092, uint32_t(5)); });
(void)({ const Value t212093 = P15_95784; ({ const Value t212094[] = {c2_95785, TX(403)}; invoke(t212093, NM(127), SITE(140493), t212094, uint32_t(2)); }); });
(void)({ const Value t212095 = P15_95784; ({ const Value t212096[] = {c2_95785, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(0.6), TX(246), Value(0.04)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t212095, NM(1923), SITE(140494), t212096, uint32_t(4)); }); });
(void)({ const Value t212097 = P15_95784; ({ const Value t212098[] = {c2_95785, Value(0.6), TX(246), Value(0.8)}; invoke(t212097, NM(579), SITE(140495), t212098, uint32_t(4)); }); });
(void)({ const Value t212099 = P15_95784; ({ const Value t212100[] = {TX(9473), Value(0.7), TX(246), Value(0.7)}; invoke(t212099, NM(579), SITE(140496), t212100, uint32_t(4)); }); });
(void)({ const Value t212101 = P15_95784; ({ const Value t212102[] = {({ const Value t212103[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx3_4223, undefined, t212103, uint32_t(5)); }), TX(2634)}; invoke(t212101, NM(127), SITE(140497), t212102, uint32_t(2)); }); });
(void)({ const Value t212104 = P15_95784; ({ const Value t212105[] = {({ const Value t212106[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx3_4223, undefined, t212106, uint32_t(5)); }), TX(46), Value(0.8)}; invoke(t212104, NM(127), SITE(140498), t212105, uint32_t(3)); }); });
Value t_95786 = ({ const Value t212107[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx3_4223, undefined, t212107, uint32_t(5)); });
(void)({ const Value t212108 = P15_95784; ({ const Value t212109[] = {t_95786, TX(403)}; invoke(t212108, NM(202), SITE(140499), t212109, uint32_t(2)); }); });
(void)({ const Value t212110 = P15_95784; ({ const Value t212111[] = {t_95786, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.04)}), listed({Value(1.0), TX(267), Value(0.32)})})}; invoke(t212110, NM(266), SITE(140500), t212111, uint32_t(4)); }); });
(void)({ const Value t212112 = P15_95784; ({ const Value t212113[] = {t_95786, Value(0.6), TX(246), Value(0.8)}; invoke(t212112, NM(204), SITE(140501), t212113, uint32_t(4)); }); });
(void)({ const Value t212114 = P15_95784; ({ const Value t212115[] = {TX(9474), Value(0.8), TX(246), Value(0.7)}; invoke(t212114, NM(204), SITE(140502), t212115, uint32_t(4)); }); });
(void)({ const Value t212116 = P15_95784; ({ const Value t212117[] = {({ const Value t212118[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx3_4223, undefined, t212118, uint32_t(5)); }), TX(2634)}; invoke(t212116, NM(202), SITE(140503), t212117, uint32_t(2)); }); });
(void)({ const Value t212119 = P15_95784; ({ const Value t212120[] = {({ const Value t212121[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx3_4223, undefined, t212121, uint32_t(5)); }), TX(46), Value(0.8)}; invoke(t212119, NM(202), SITE(140504), t212120, uint32_t(3)); }); });
Value s2_95787 = ({ const Value t212122[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_4222, undefined, t212122, uint32_t(4)); });
(void)({ const Value t212123 = P15_95784; ({ const Value t212124[] = {s2_95787, TX(403)}; invoke(t212123, NM(202), SITE(140505), t212124, uint32_t(2)); }); });
(void)({ const Value t212125 = P15_95784; ({ const Value t212126[] = {s2_95787, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_4231, Value(0.4)}), listed({Value(1.0), G.SH_4231, Value(0.0)})})}; invoke(t212125, NM(266), SITE(140506), t212126, uint32_t(4)); }); });
(void)({ const Value t212127 = P15_95784; ({ const Value t212128[] = {TX(47), ({ const Value t212129[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx3_4223, undefined, t212129, uint32_t(5)); })}; invoke(t212127, NM(287), SITE(140507), t212128, uint32_t(2)); }); });
(void)({ const Value t212130 = P15_95784; ({ const Value t212131[] = {TX(1999), ({ const Value t212132[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov3_4224, undefined, t212132, uint32_t(4)); })}; invoke(t212130, NM(287), SITE(140508), t212131, uint32_t(2)); }); });
(void)({ const Value t212133 = P15_95784; ({ const Value t212134[] = {({ const Value t212135[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_4222, undefined, t212135, uint32_t(4)); }), TX(2634)}; invoke(t212133, NM(202), SITE(140509), t212134, uint32_t(2)); }); });
(void)({ const Value t212136 = P15_95784; ({ const Value t212137[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t212136, NM(670), SITE(140510), t212137, uint32_t(4)); }); });
(void)({ const Value t212138 = P15_95784; ({ const Value t212139[] = {({ const Value t212140[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov3_4224, undefined, t212140, uint32_t(4)); }), TX(2655)}; invoke(t212138, NM(202), SITE(140511), t212139, uint32_t(2)); }); });
(void)({ const Value t212141 = P15_95784; ({ const Value t212142[] = {({ const Value t212143[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov3_4224, undefined, t212143, uint32_t(4)); }), TX(246)}; invoke(t212141, NM(202), SITE(140512), t212142, uint32_t(2)); }); });
(void)({ const Value t212144[] = {P15_95784, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(403)}; call(G.lid2_4330, undefined, t212144, uint32_t(5)); });
return undefined;
}
// back 127286
Value w16179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95929 = c[0]; 
(void)({ const Value t213017[] = {P15_95929, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_4347, undefined, t213017, uint32_t(5)); });
(void)({ const Value t213018 = P15_95929; ({ const Value t213019[] = {TX(9533), Value(1.6), TX(371), Value(0.9)}; invoke(t213018, NM(204), SITE(140830), t213019, uint32_t(4)); }); });
(void)({ const Value t213020[] = {P15_95929, ({ const Value t213021[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan2_4225, undefined, t213021, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one6_4266, undefined, t213020, uint32_t(5)); });
(void)({ const Value t213022 = P15_95929; ({ const Value t213023[] = {({ const Value t213024[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx3_4223, undefined, t213024, uint32_t(5)); }), Value(0.8), TX(2629), Value(0.7)}; invoke(t213022, NM(204), SITE(140831), t213023, uint32_t(4)); }); });
(void)({ const Value t213025[] = {P15_95929, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents2_4286, undefined, t213025, uint32_t(6)); });
(void)({ const Value t213026[] = {P15_95929, TX(47), ({ const Value t213027[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx3_4223, undefined, t213027, uint32_t(5)); })}; call(G.strip2_4342, undefined, t213026, uint32_t(3)); });
(void)({ const Value t213028[] = {P15_95929, TX(1999), ({ const Value t213029[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx3_4223, undefined, t213029, uint32_t(5)); })}; call(G.strip2_4342, undefined, t213028, uint32_t(3)); });
(void)({ const Value t213030 = P15_95929; ({ const Value t213031[] = {TX(377), ({ const Value t213032[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx3_4223, undefined, t213032, uint32_t(5)); })}; invoke(t213030, NM(287), SITE(140832), t213031, uint32_t(2)); }); });
(void)({ const Value t213033[] = {P15_95929, Value(66.0), Value(100.0), TX(2656), Value(125.0), Value(118.0)}; call(G.bump2_7766, undefined, t213033, uint32_t(6)); });
(void)({ const Value t213034 = P15_95929; ({ const Value t213035[] = {TX(2648), ({ const Value t213036[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx3_4223, undefined, t213036, uint32_t(5)); })}; invoke(t213034, NM(287), SITE(140833), t213035, uint32_t(2)); }); });
(void)({ const Value t213037 = P15_95929; ({ const Value t213038[] = {({ const Value t213039[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx3_4223, undefined, t213039, uint32_t(4)); }), TX(2634)}; invoke(t213037, NM(127), SITE(140834), t213038, uint32_t(2)); }); });
return undefined;
}
// first 127511
Value w16200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95967 = c[0]; 
(void)({ const Value t213257 = P15_95967; ({ const Value t213258[] = {TX(9544), Value(2.8), TX(2672), Value(1.0)}; invoke(t213257, NM(204), SITE(140894), t213258, uint32_t(4)); }); });
(void)({ const Value t213259 = P15_95967; ({ const Value t213260[] = {({ const Value t213261[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_4222, undefined, t213261, uint32_t(4)); }), TX(2634)}; invoke(t213259, NM(127), SITE(140895), t213260, uint32_t(2)); }); });
return undefined;
}
// rear 133461
Value w16462(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97413 = c[0]; 
Value D10_97414 = ({ const Value t224636[] = {G.B11_4454}; call(G.sym_4430, undefined, t224636, uint32_t(1)); });
(void)({ const Value t224637 = P15_97413; ({ const Value t224638[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t224637, NM(754), SITE(144864), t224638, uint32_t(3)); }); });
(void)({ const Value t224639[] = {P15_97413, Value(124.0), Value(13.0), Value(34.0)}; call(G.under9_4436, undefined, t224639, uint32_t(4)); });
(void)({ const Value t224640 = P15_97413; ({ const Value t224641[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t224640, NM(932), SITE(144865), t224641, uint32_t(3)); }); });
(void)({ const Value t224642 = P15_97413; ({ const Value t224643[] = {D10_97414}; invoke(t224642, NM(202), SITE(144866), t224643, uint32_t(1)); }); });
(void)({ const Value t224644[] = {P15_97413, D10_97414, Value(84.5), Value(26.0), Value(126.8)}; call(G.round12_4434, undefined, t224644, uint32_t(5)); });
(void)({ const Value t224645[] = {P15_97413, D10_97414, Value(52.0), Value(57.0), Value(60.0), TX(293), Value(0.5)}; call(G.band6_4435, undefined, t224645, uint32_t(7)); });
(void)({ const Value t224646[] = {P15_97413, D10_97414, Value(30.0), Value(38.0), Value(46.0), TX(371), Value(0.3)}; call(G.band6_4435, undefined, t224646, uint32_t(7)); });
Value W9_97415 = TX(11755);
(void)({ const Value t224647[] = {P15_97413, W9_97415, TX(11756), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane7_4437, undefined, t224647, uint32_t(6)); });
(void)({ const Value t224648 = P15_97413; ({ const Value t224649[] = {W9_97415, Value(0.5), TX(2629), Value(0.7)}; invoke(t224648, NM(204), SITE(144867), t224649, uint32_t(4)); }); });
(void)({ const Value t224650 = P15_97413; ({ const Value t224651[] = {({ const Value t224652[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_4432, undefined, t224652, uint32_t(4)); }), TX(246)}; invoke(t224650, NM(202), SITE(144868), t224651, uint32_t(2)); }); });
(void)({ const Value t224653 = P15_97413; ({ const Value t224654[] = {TX(11757), Value(1.2), TX(246), Value(1.0)}; invoke(t224653, NM(204), SITE(144869), t224654, uint32_t(4)); }); });
(void)({ const Value t224655 = P15_97413; ({ const Value t224656[] = {TX(11758), Value(0.8), TX(246), Value(1.0)}; invoke(t224655, NM(204), SITE(144870), t224656, uint32_t(4)); }); });
(void)({ const Value t224657 = P15_97413; ({ const Value t224658[] = {TX(11759), Value(0.5), TX(371), Value(0.5)}; invoke(t224657, NM(579), SITE(144871), t224658, uint32_t(4)); }); });
(void)({ const Value t224659 = P15_97413; ({ const Value t224660[] = {TX(11760), Value(0.5), TX(2629), Value(0.8)}; invoke(t224659, NM(579), SITE(144872), t224660, uint32_t(4)); }); });
(void)({ const Value t224661 = P15_97413; ({ const Value t224662[] = {TX(11761), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.6), TX(371), Value(0.0)}), listed({Value(0.8), TX(293), Value(0.15)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t224661, NM(1923), SITE(144873), t224662, uint32_t(4)); }); });
(void)({ const Value t224663 = P15_97413; ({ const Value t224664[] = {({ const Value t224665[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box8_4433, undefined, t224665, uint32_t(5)); }), TX(246)}; invoke(t224663, NM(202), SITE(144874), t224664, uint32_t(2)); }); });
(void)({ const Value t224666 = P15_97413; ({ const Value t224667[] = {TX(377), ({ const Value t224668[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box8_4433, undefined, t224668, uint32_t(5)); })}; invoke(t224666, NM(287), SITE(144875), t224667, uint32_t(2)); }); });
(void)({ const Value t224669 = P15_97413; ({ const Value t224670[] = {({ const Value t224671[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_4432, undefined, t224671, uint32_t(3)); }), TX(246)}; invoke(t224669, NM(202), SITE(144876), t224670, uint32_t(2)); }); });
(void)({ const Value t224672 = P15_97413; ({ const Value t224673[] = {({ const Value t224674[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_4432, undefined, t224674, uint32_t(3)); }), TX(2672), Value(0.7)}; invoke(t224672, NM(202), SITE(144877), t224673, uint32_t(3)); }); });
Value T6_97416 = ({ const Value t224675[] = {TX(11762)}; call(G.sym_4430, undefined, t224675, uint32_t(1)); });
(void)({ const Value t224676 = P15_97413; ({ const Value t224677[] = {T6_97416, TX(246)}; invoke(t224676, NM(202), SITE(144878), t224677, uint32_t(2)); }); });
(void)({ const Value t224678 = P15_97413; ({ const Value t224679[] = {T6_97416, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2656), Value(0.1)}), listed({Value(0.8), TX(2656), Value(0.12)}), listed({Value(1.0), TX(2656), Value(0.5)})})}; invoke(t224678, NM(266), SITE(144879), t224679, uint32_t(4)); }); });
(void)({ const Value t224680 = P15_97413; ({ const Value t224681[] = {T6_97416, Value(0.5), TX(2629), Value(0.8)}; invoke(t224680, NM(204), SITE(144880), t224681, uint32_t(4)); }); });
(void)({ const Value t224682 = P15_97413; ({ const Value t224683[] = {({ const Value t224684[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box8_4433, undefined, t224684, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t224682, NM(202), SITE(144881), t224683, uint32_t(2)); }); });
(void)({ const Value t224685 = P15_97413; ({ const Value t224686[] = {({ const Value t224687[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box8_4433, undefined, t224687, uint32_t(5)); }), Value(0.5), TX(2656), Value(0.5)}; invoke(t224685, NM(204), SITE(144882), t224686, uint32_t(4)); }); });
(void)({ const Value t224688 = P15_97413; ({ const Value t224689[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t224688, NM(670), SITE(144883), t224689, uint32_t(4)); }); });
(void)({ const Value t224690 = P15_97413; ({ const Value t224691[] = {TX(47), TX(11763), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t224690, NM(287), SITE(144884), t224691, uint32_t(3)); }); });
(void)({ const Value t224692 = P15_97413; ({ const Value t224693[] = {TX(47), TX(11764), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t224692, NM(287), SITE(144885), t224693, uint32_t(3)); }); });
(void)({ const Value t224694 = P15_97413; ({ const Value t224695[] = {TX(1999), TX(11765), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t224694, NM(287), SITE(144886), t224695, uint32_t(3)); }); });
(void)({ const Value t224696 = P15_97413; ({ const Value t224697[] = {TX(2648), TX(11766), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t224696, NM(287), SITE(144887), t224697, uint32_t(3)); }); });
(void)({ const Value t224698 = P15_97413; ({ const Value t224699[] = {TX(11767), Value(0.5), TX(2672), Value(0.7)}; invoke(t224698, NM(579), SITE(144888), t224699, uint32_t(4)); }); });
for (Walk t224700(listed({Value(71.6), Value(73.5), Value(75.4)})); t224700.next();) { Value y_97418 = t224700.now();
(void)({ const Value t224701 = P15_97413; ({ const Value t224702[] = {glue({TX(11768), y_97418, TX(245), Value((less(y_97418, Value(75.0), 1) ? 72.0 : 73.4)), TX(1), y_97418}), Value(0.22), TX(9213), Value(0.55)}; invoke(t224701, NM(579), SITE(144889), t224702, uint32_t(4)); }); });
}
{ double x_97419 = 35.0;
for (; (x_97419 < 74.0); (void)(x_97419 = (x_97419 + 2.2))) {
(void)({ const Value t224704 = P15_97413; ({ const Value t224705[] = {glue({TX(264), Value(x_97419), TX(11769)}), Value(0.2), TX(2629), Value(0.28)}; invoke(t224704, NM(579), SITE(144890), t224705, uint32_t(4)); }); });
} }
(void)({ const Value t224706 = P15_97413; ({ const Value t224707[] = {TX(11770), Value(0.45), TX(2629), Value(0.55)}; invoke(t224706, NM(204), SITE(144891), t224707, uint32_t(4)); }); });
Value S37_97417 = TX(11771);
(void)({ const Value t224708 = P15_97413; ({ const Value t224709[] = {S37_97417, TX(2634)}; invoke(t224708, NM(202), SITE(144892), t224709, uint32_t(2)); }); });
(void)({ const Value t224710 = P15_97413; ({ const Value t224711[] = {S37_97417, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t224710, NM(266), SITE(144893), t224711, uint32_t(4)); }); });
(void)({ const Value t224712 = P15_97413; ({ const Value t224713[] = {TX(11772), Value(0.5), TX(246), Value(0.8)}; invoke(t224712, NM(204), SITE(144894), t224713, uint32_t(4)); }); });
(void)({ const Value t224714 = P15_97413; ({ const Value t224715[] = {TX(11773), Value(0.5), TX(246), Value(0.8)}; invoke(t224714, NM(204), SITE(144895), t224715, uint32_t(4)); }); });
(void)({ const Value t224716 = P15_97413; ({ const Value t224717[] = {S37_97417, Value(0.4), TX(2629), Value(0.7)}; invoke(t224716, NM(204), SITE(144896), t224717, uint32_t(4)); }); });
return undefined;
}
// rear 137012
Value w16613(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98407 = c[0]; 
Value D10_98408 = ({ const Value t230761[] = {G.B43_4514}; call(G.sym_4430, undefined, t230761, uint32_t(1)); });
(void)({ const Value t230762 = P15_98407; ({ const Value t230763[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t230762, NM(754), SITE(147269), t230763, uint32_t(3)); }); });
(void)({ const Value t230764[] = {P15_98407, Value(128.0), Value(13.0), Value(34.0)}; call(G.under9_4436, undefined, t230764, uint32_t(4)); });
(void)({ const Value t230765 = P15_98407; ({ const Value t230766[] = {D10_98408}; invoke(t230765, NM(202), SITE(147270), t230766, uint32_t(1)); }); });
(void)({ const Value t230767[] = {P15_98407, D10_98408, Value(94.7), Value(16.0), Value(121.8)}; call(G.round12_4434, undefined, t230767, uint32_t(5)); });
(void)({ const Value t230768 = P15_98407; ({ const Value t230769[] = {TX(12961), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t230768, NM(127), SITE(147271), t230769, uint32_t(2)); }); });
(void)({ const Value t230770 = P15_98407; ({ const Value t230771[] = {TX(12962), Value(0.5), TX(2629), Value(0.5)}; invoke(t230770, NM(579), SITE(147272), t230771, uint32_t(4)); }); });
Value W9_98409 = TX(12963);
(void)({ const Value t230772[] = {P15_98407, W9_98409, TX(12964), Value(97.0), Value(117.0)}; call(G.pane7_4437, undefined, t230772, uint32_t(5)); });
(void)({ const Value t230773 = P15_98407; ({ const Value t230774[] = {W9_98409, Value(0.5), TX(2634), Value(0.85)}; invoke(t230773, NM(204), SITE(147273), t230774, uint32_t(4)); }); });
{ double y_98416 = 99.4;
for (; (y_98416 < 115.0); (void)(y_98416 = (y_98416 + 2.4))) {
(void)({ const Value t230776 = P15_98407; ({ const Value t230777[] = {glue({TX(264), Value((-(54.0 - ((y_98416 - 97.0) * 0.7)))), TX(1), Value(y_98416), TX(2653), Value((y_98416 + 1.4)), TX(235), Value((54.0 - ((y_98416 - 97.0) * 0.7))), TX(1), Value(y_98416)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t230776, NM(204), SITE(147274), t230777, uint32_t(4)); }); });
} }
(void)({ const Value t230778 = P15_98407; ({ const Value t230779[] = {TX(12965), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(371), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t230778, NM(266), SITE(147275), t230779, uint32_t(4)); }); });
(void)({ const Value t230780 = P15_98407; ({ const Value t230781[] = {TX(12966), Value(0.9), TX(246), Value(0.85)}; invoke(t230780, NM(204), SITE(147276), t230781, uint32_t(4)); }); });
(void)({ const Value t230782 = P15_98407; ({ const Value t230783[] = {TX(12967), Value(0.5), TX(2629), Value(0.7)}; invoke(t230782, NM(579), SITE(147277), t230783, uint32_t(4)); }); });
(void)({ const Value t230784 = P15_98407; ({ const Value t230785[] = {TX(377), TX(12968), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t230784, NM(287), SITE(147278), t230785, uint32_t(3)); }); });
(void)({ const Value t230786 = P15_98407; ({ const Value t230787[] = {TX(12969), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(0.4), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t230786, NM(1923), SITE(147279), t230787, uint32_t(4)); }); });
(void)({ const Value t230788 = P15_98407; ({ const Value t230789[] = {TX(12970), Value(0.5), TX(2629), Value(0.6)}; invoke(t230788, NM(579), SITE(147280), t230789, uint32_t(4)); }); });
(void)({ const Value t230790 = P15_98407; ({ const Value t230791[] = {({ const Value t230792[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_4432, undefined, t230792, uint32_t(4)); }), TX(378)}; invoke(t230790, NM(202), SITE(147281), t230791, uint32_t(2)); }); });
(void)({ const Value t230793 = P15_98407; ({ const Value t230794[] = {({ const Value t230795[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_4432, undefined, t230795, uint32_t(4)); }), TX(403)}; invoke(t230793, NM(202), SITE(147282), t230794, uint32_t(2)); }); });
(void)({ const Value t230796 = P15_98407; ({ const Value t230797[] = {({ const Value t230798[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_4432, undefined, t230798, uint32_t(4)); }), Value(0.3), TX(2629), Value(0.7)}; invoke(t230796, NM(204), SITE(147283), t230797, uint32_t(4)); }); });
(void)({ const Value t230799 = P15_98407; ({ const Value t230800[] = {({ const Value t230801[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_4432, undefined, t230801, uint32_t(4)); }), TX(378)}; invoke(t230799, NM(202), SITE(147284), t230800, uint32_t(2)); }); });
Value R5_98410 = TX(12971);
(void)({ const Value t230802 = P15_98407; ({ const Value t230803[] = {R5_98410, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(0.7), TX(371), Value(0.14)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t230802, NM(266), SITE(147285), t230803, uint32_t(4)); }); });
(void)({ const Value t230804 = P15_98407; ({ const Value t230805[] = {R5_98410, Value(0.4), TX(2629), Value(0.45)}; invoke(t230804, NM(204), SITE(147286), t230805, uint32_t(4)); }); });
(void)({ const Value t230806 = P15_98407; ({ const Value t230807[] = {({ const Value t230808[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box8_4433, undefined, t230808, uint32_t(5)); }), TX(246), Value(0.85)}; invoke(t230806, NM(202), SITE(147287), t230807, uint32_t(3)); }); });
(void)({ const Value t230809 = P15_98407; ({ const Value t230810[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t230809, NM(670), SITE(147288), t230810, uint32_t(4)); }); });
(void)({ const Value t230811 = P15_98407; ({ const Value t230812[] = {TX(12972), Value(0.4), TX(2629), Value(0.5)}; invoke(t230811, NM(204), SITE(147289), t230812, uint32_t(4)); }); });
(void)({ const Value t230813 = P15_98407; ({ const Value t230814[] = {TX(12973), Value(0.35), TX(2629), Value(0.4)}; invoke(t230813, NM(579), SITE(147290), t230814, uint32_t(4)); }); });
Value L5_98411 = TX(12974);
(void)({ const Value t230815 = P15_98407; ({ const Value t230816[] = {L5_98411, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t230815, NM(127), SITE(147291), t230816, uint32_t(2)); }); });
(void)({ const Value t230817 = P15_98407; ({ const Value t230818[] = {TX(47), TX(12975), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t230817, NM(287), SITE(147292), t230818, uint32_t(3)); }); });
(void)({ const Value t230819 = P15_98407; ({ const Value t230820[] = {TX(47), TX(12976), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t230819, NM(287), SITE(147293), t230820, uint32_t(3)); }); });
(void)({ const Value t230821 = P15_98407; ({ const Value t230822[] = {TX(1999), TX(12977), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t230821, NM(287), SITE(147294), t230822, uint32_t(3)); }); });
{ double x_98417 = 57.0;
for (; (x_98417 < 80.0); (void)(x_98417 = (x_98417 + 2.2))) {
(void)({ const Value t230824 = P15_98407; ({ const Value t230825[] = {glue({TX(264), Value(x_98417), TX(12978), Value((x_98417 - 0.6)), TX(12979)}), Value(0.22), TX(246), Value(0.4)}; invoke(t230824, NM(579), SITE(147295), t230825, uint32_t(4)); }); });
} }
(void)({ const Value t230826 = P15_98407; ({ const Value t230827[] = {L5_98411, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(246), Value(0.25)}), listed({Value(0.55), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.28)})})}; invoke(t230826, NM(1923), SITE(147296), t230827, uint32_t(4)); }); });
(void)({ const Value t230828 = P15_98407; ({ const Value t230829[] = {L5_98411, Value(0.5), TX(2629), Value(0.85)}; invoke(t230828, NM(579), SITE(147297), t230829, uint32_t(4)); }); });
Value M7_98412 = TX(12980);
(void)({ const Value t230830 = P15_98407; ({ const Value t230831[] = {M7_98412, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t230830, NM(127), SITE(147298), t230831, uint32_t(2)); }); });
for (Walk t230832(listed({M7_98412})); t230832.next();) { Value q2_98418 = t230832.now();
{
(void)({ const Value t230833[] = {P15_98407, q2_98418, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_4516, undefined, t230833, uint32_t(10)); });
}
}
if (truthy(({ const bool t230834 = !truthy(get(get(P15_98407, NM(143), SITE(147299)), NM(1147), SITE(147300))); t230834 ? Value(t230834) : Value(1.0); }))) {
{
Value N9_98419 = TX(12981);
(void)({ const Value t230835[] = {P15_98407, N9_98419, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_4516, undefined, t230835, uint32_t(10)); });
}
}
(void)({ const Value t230836 = P15_98407; ({ const Value t230837[] = {TX(12982), TX(246)}; invoke(t230836, NM(127), SITE(147301), t230837, uint32_t(2)); }); });
(void)({ const Value t230838 = P15_98407; ({ const Value t230839[] = {TX(12982), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t230838, NM(579), SITE(147302), t230839, uint32_t(4)); }); });
(void)({ const Value t230840 = P15_98407; ({ const Value t230841[] = {M7_98412, Value(0.55), TX(2629), Value(0.85)}; invoke(t230840, NM(579), SITE(147303), t230841, uint32_t(4)); }); });
Value U2_98413 = ({ const Value t230842[] = {TX(12983)}; call(G.sym_4430, undefined, t230842, uint32_t(1)); });
(void)({ const Value t230843 = P15_98407; ({ const Value t230844[] = {U2_98413, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t230843, NM(202), SITE(147304), t230844, uint32_t(2)); }); });
(void)({ const Value t230845[] = {P15_98407, U2_98413, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_4516, undefined, t230845, uint32_t(10)); });
(void)({ const Value t230846 = P15_98407; ({ const Value t230847[] = {U2_98413, Value(0.5), TX(2629), Value(0.8)}; invoke(t230846, NM(204), SITE(147305), t230847, uint32_t(4)); }); });
Value T6_98414 = ({ const Value t230848[] = {TX(12984)}; call(G.sym_4430, undefined, t230848, uint32_t(1)); });
(void)({ const Value t230849 = P15_98407; ({ const Value t230850[] = {T6_98414, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t230849, NM(202), SITE(147306), t230850, uint32_t(2)); }); });
(void)({ const Value t230851 = P15_98407; ({ const Value t230852[] = {T6_98414, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t230851, NM(266), SITE(147307), t230852, uint32_t(4)); }); });
(void)({ const Value t230853 = P15_98407; ({ const Value t230854[] = {T6_98414, Value(0.35), TX(246), Value(0.9)}; invoke(t230853, NM(204), SITE(147308), t230854, uint32_t(4)); }); });
(void)({ const Value t230855 = P15_98407; ({ const Value t230856[] = {TX(2648), TX(12985), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t230855, NM(287), SITE(147309), t230856, uint32_t(3)); }); });
(void)({ const Value t230857 = P15_98407; ({ const Value t230858[] = {TX(12985), Value(0.35), TX(246), Value(0.9)}; invoke(t230857, NM(579), SITE(147310), t230858, uint32_t(4)); }); });
Value Q6_98415 = TX(12986);
(void)({ const Value t230859 = P15_98407; ({ const Value t230860[] = {Q6_98415, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t230859, NM(202), SITE(147311), t230860, uint32_t(2)); }); });
(void)({ const Value t230861 = P15_98407; ({ const Value t230862[] = {Q6_98415, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.7), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t230861, NM(266), SITE(147312), t230862, uint32_t(4)); }); });
(void)({ const Value t230863 = P15_98407; ({ const Value t230864[] = {Q6_98415, Value(0.4), TX(246), Value(0.9)}; invoke(t230863, NM(204), SITE(147313), t230864, uint32_t(4)); }); });
for (Walk t230865(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t230865.next();) { const Value t230866 = listOf(t230865.now()); Value x_98420 = element(t230866, 0.0); Value y_98421 = element(t230866, 1.0);
(void)({ const Value t230867 = P15_98407; ({ const Value t230868[] = {x_98420, y_98421, Value(4.7), Value(4.7), Value(false)}; invoke(t230867, NM(932), SITE(147314), t230868, uint32_t(5)); }); });
}
(void)({ const Value t230869 = P15_98407; ({ const Value t230870[] = {TX(12987), Value(0.4), TX(2629), Value(0.26)}; invoke(t230869, NM(579), SITE(147315), t230870, uint32_t(4)); }); });
return undefined;
}
// dash 137719
Value w16641(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98545 = c[0]; 
(void)({ const Value t232073 = P15_98545; ({ const Value t232074[] = {({ const Value t232075[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box7_4384, undefined, t232075, uint32_t(5)); }), TX(246)}; invoke(t232073, NM(202), SITE(147742), t232074, uint32_t(2)); }); });
(void)({ const Value t232076 = P15_98545; ({ const Value t232077[] = {({ const Value t232078[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box7_4384, undefined, t232078, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t232076, NM(266), SITE(147743), t232077, uint32_t(4)); }); });
(void)({ const Value t232079 = P15_98545; ({ const Value t232080[] = {({ const Value t232081[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box7_4384, undefined, t232081, uint32_t(4)); }), TX(246)}; invoke(t232079, NM(202), SITE(147744), t232080, uint32_t(2)); }); });
Value d_98546 = ({ const Value t232082[] = {TX(13229)}; call(G.shut_4381, undefined, t232082, uint32_t(1)); });
(void)({ const Value t232083 = P15_98545; ({ const Value t232084[] = {d_98546, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t232083, NM(202), SITE(147745), t232084, uint32_t(2)); }); });
(void)({ const Value t232085 = P15_98545; ({ const Value t232086[] = {d_98546, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t232085, NM(266), SITE(147746), t232086, uint32_t(4)); }); });
(void)({ const Value t232087 = P15_98545; ({ const Value t232088[] = {({ const Value t232089[] = {TX(13230)}; call(G.shut_4381, undefined, t232089, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t232087, NM(266), SITE(147747), t232088, uint32_t(4)); }); });
(void)({ const Value t232090 = P15_98545; ({ const Value t232091[] = {({ const Value t232092[] = {TX(13231)}; call(G.run4_4382, undefined, t232092, uint32_t(1)); }), Value(0.5), TX(246), Value(0.7)}; invoke(t232090, NM(204), SITE(147748), t232091, uint32_t(4)); }); });
(void)({ const Value t232093 = P15_98545; ({ const Value t232094[] = {({ const Value t232095[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box7_4384, undefined, t232095, uint32_t(5)); }), TX(246), Value(0.8)}; invoke(t232093, NM(202), SITE(147749), t232094, uint32_t(3)); }); });
(void)({ const Value t232096[] = {P15_98545, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_4392, undefined, t232096, uint32_t(7)); });
(void)({ const Value t232097[] = {P15_98545, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_4392, undefined, t232097, uint32_t(7)); });
(void)({ const Value t232098 = P15_98545; ({ const Value t232099[] = {({ const Value t232100[] = {TX(13232)}; call(G.shut_4381, undefined, t232100, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t232098, NM(202), SITE(147750), t232099, uint32_t(2)); }); });
(void)({ const Value t232101 = P15_98545; ({ const Value t232102[] = {({ const Value t232103[] = {TX(13233)}; call(G.shut_4381, undefined, t232103, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t232101, NM(202), SITE(147751), t232102, uint32_t(2)); }); });
(void)({ const Value t232104 = P15_98545; ({ const Value t232105[] = {({ const Value t232106[] = {TX(13234)}; call(G.run4_4382, undefined, t232106, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t232104, NM(204), SITE(147752), t232105, uint32_t(4)); }); });
for (Walk t232107(listed({Value((-33.4)), Value(33.4)})); t232107.next();) { Value x_98547 = t232107.now();
{
Value q2_98548 = ({ const Value t232108[] = {Value((num(x_98547) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box7_4384, undefined, t232108, uint32_t(5)); });
(void)({ const Value t232109 = P15_98545; ({ const Value t232110[] = {q2_98548, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t232109, NM(202), SITE(147753), t232110, uint32_t(2)); }); });
(void)({ const Value t232111 = P15_98545; ({ const Value t232112[] = {q2_98548, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t232111, NM(266), SITE(147754), t232112, uint32_t(4)); }); });
(void)({ const Value t232113 = P15_98545; ({ const Value t232114[] = {q2_98548, Value(0.5), TX(246), Value(0.8)}; invoke(t232113, NM(204), SITE(147755), t232114, uint32_t(4)); }); });
(void)({ const Value t232115 = P15_98545; ({ const Value t232116[] = {({ const Value t232117[] = {x_98547, Value((-24.8)), Value(4.7)}; call(G.ov4_4383, undefined, t232117, uint32_t(3)); }), TX(246)}; invoke(t232115, NM(202), SITE(147756), t232116, uint32_t(2)); }); });
(void)({ const Value t232118 = P15_98545; ({ const Value t232119[] = {({ const Value t232120[] = {x_98547, Value((-24.8)), Value(4.5)}; call(G.ov4_4383, undefined, t232120, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t232118, NM(204), SITE(147757), t232119, uint32_t(4)); }); });
for (Walk t232121(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t232121.next();) { Value k_98549 = t232121.now();
(void)({ const Value t232122 = P15_98545; ({ const Value t232123[] = {glue({TX(264), Value((num(x_98547) - 3.4)), TX(1), Value(((-24.8) + (num(k_98549) * 0.9))), TX(245), add(x_98547, Value(3.4)), TX(1), Value((((-24.8) + (num(k_98549) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t232122, NM(204), SITE(147758), t232123, uint32_t(4)); }); });
}
(void)({ const Value t232124 = P15_98545; ({ const Value t232125[] = {({ const Value t232126[] = {x_98547, Value((-36.2)), Value(5.0)}; call(G.ov4_4383, undefined, t232126, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t232124, NM(202), SITE(147759), t232125, uint32_t(2)); }); });
(void)({ const Value t232127 = P15_98545; ({ const Value t232128[] = {({ const Value t232129[] = {x_98547, Value((-36.2)), Value(4.9)}; call(G.ov4_4383, undefined, t232129, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t232127, NM(204), SITE(147760), t232128, uint32_t(4)); }); });
(void)({ const Value t232130 = P15_98545; ({ const Value t232131[] = {({ const Value t232132[] = {glue({Value((num(x_98547) - 1.3)), TX(13235), add(x_98547, Value(1.3)), TX(13235), add(x_98547, Value(1.3)), TX(13236), Value((num(x_98547) - 1.3)), TX(13237)})}; call(G.shut_4381, undefined, t232132, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t232130, NM(202), SITE(147761), t232131, uint32_t(2)); }); });
(void)({ const Value t232133 = P15_98545; ({ const Value t232134[] = {glue({TX(264), x_98547, TX(13238)}), Value(0.6), TX(267), Value(0.8)}; invoke(t232133, NM(204), SITE(147762), t232134, uint32_t(4)); }); });
}
}
(void)({ const Value t232135 = P15_98545; ({ const Value t232136[] = {({ const Value t232137[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box7_4384, undefined, t232137, uint32_t(5)); }), TX(246)}; invoke(t232135, NM(202), SITE(147763), t232136, uint32_t(2)); }); });
(void)({ const Value t232138 = P15_98545; ({ const Value t232139[] = {({ const Value t232140[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box7_4384, undefined, t232140, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t232138, NM(202), SITE(147764), t232139, uint32_t(3)); }); });
(void)({ const Value t232141 = P15_98545; ({ const Value t232142[] = {({ const Value t232143[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box7_4384, undefined, t232143, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t232141, NM(266), SITE(147765), t232142, uint32_t(4)); }); });
(void)({ const Value t232144[] = {P15_98545, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent3_4392, undefined, t232144, uint32_t(7)); });
(void)({ const Value t232145 = P15_98545; ({ const Value t232146[] = {({ const Value t232147[] = {TX(13239)}; call(G.shut_4381, undefined, t232147, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t232145, NM(202), SITE(147766), t232146, uint32_t(2)); }); });
(void)({ const Value t232148 = P15_98545; ({ const Value t232149[] = {({ const Value t232150[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box7_4384, undefined, t232150, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t232148, NM(202), SITE(147767), t232149, uint32_t(2)); }); });
for (Walk t232151(listed({listed({Value((-38.6)), Value(49.0), TX(2672)}), listed({Value((-41.4)), Value(55.0), TX(2672)})})); t232151.next();) { const Value t232152 = listOf(t232151.now()); Value y_98550 = element(t232152, 0.0); Value x_98551 = element(t232152, 1.0); Value c2_98552 = element(t232152, 2.0);
{
(void)({ const Value t232153 = P15_98545; ({ const Value t232154[] = {glue({TX(13240), y_98550, TX(13241)}), Value(0.5), (less(y_98550, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t232153, NM(204), SITE(147768), t232154, uint32_t(4)); }); });
(void)({ const Value t232155 = P15_98545; ({ const Value t232156[] = {({ const Value t232157[] = {x_98551, Value((num(y_98550) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box7_4384, undefined, t232157, uint32_t(5)); }), c2_98552, Value(0.9)}; invoke(t232155, NM(202), SITE(147769), t232156, uint32_t(3)); }); });
}
}
(void)({ const Value t232158 = P15_98545; ({ const Value t232159[] = {({ const Value t232160[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov4_4383, undefined, t232160, uint32_t(3)); }), TX(246)}; invoke(t232158, NM(202), SITE(147770), t232159, uint32_t(2)); }); });
(void)({ const Value t232161 = P15_98545; ({ const Value t232162[] = {({ const Value t232163[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov4_4383, undefined, t232163, uint32_t(3)); }), Value(0.4), TX(2656), Value(0.8)}; invoke(t232161, NM(204), SITE(147771), t232162, uint32_t(4)); }); });
(void)({ const Value t232164 = P15_98545; ({ const Value t232165[] = {({ const Value t232166[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box7_4384, undefined, t232166, uint32_t(5)); }), TX(246)}; invoke(t232164, NM(202), SITE(147772), t232165, uint32_t(2)); }); });
(void)({ const Value t232167 = P15_98545; ({ const Value t232168[] = {({ const Value t232169[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box7_4384, undefined, t232169, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t232167, NM(202), SITE(147773), t232168, uint32_t(2)); }); });
(void)({ const Value t232170 = P15_98545; ({ const Value t232171[] = {({ const Value t232172[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box7_4384, undefined, t232172, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t232170, NM(202), SITE(147774), t232171, uint32_t(3)); }); });
for (Walk t232173(listed({Value(46.4), Value(60.4)})); t232173.next();) { Value x_98553 = t232173.now();
(void)({ const Value t232174 = P15_98545; ({ const Value t232175[] = {({ const Value t232176[] = {x_98553, Value((-56.0)), Value(1.2)}; call(G.ov4_4383, undefined, t232176, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t232174, NM(202), SITE(147775), t232175, uint32_t(2)); }); });
}
(void)({ const Value t232177 = P15_98545; ({ const Value t232178[] = {({ const Value t232179[] = {TX(13242)}; call(G.shut_4381, undefined, t232179, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t232177, NM(266), SITE(147776), t232178, uint32_t(4)); }); });
(void)({ const Value t232180 = P15_98545; ({ const Value t232181[] = {TX(13243), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t232180, NM(204), SITE(147777), t232181, uint32_t(4)); }); });
(void)({ const Value t232182 = P15_98545; ({ const Value t232183[] = {({ const Value t232184[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov4_4383, undefined, t232184, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t232182, NM(266), SITE(147778), t232183, uint32_t(4)); }); });
return undefined;
}
// draw 139594
Value w16759(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99271 = c[0]; Value L5_99272 = c[1]; Value X_99273 = c[2]; 
Value q2_99274 = ({ const Value t235607[] = {Value((num(L5_99272) * 0.5))}; call(X_99273, undefined, t235607, uint32_t(1)); });
(void)({ const Value t235608 = P15_99271; ({ const Value t235609[] = {({ const Value t235610[] = {Value(((-num(q2_99274)) * 0.05)), Value((num(L5_99272) * 0.36)), Value((num(q2_99274) * 0.05)), Value((num(L5_99272) * 0.56)), Value(3.0)}; call(G.box9_4559, undefined, t235610, uint32_t(5)); }), Value((num(L5_99272) * 0.34)), Value((num(L5_99272) * 0.56)), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(1.0), TX(246), Value(0.8)})})}; invoke(t235608, NM(266), SITE(148835), t235609, uint32_t(4)); }); });
(void)({ const Value t235611 = P15_99271; ({ const Value t235612[] = {glue({TX(264), ({ const Value t235613[] = {Value(((-num(q2_99274)) * 0.5))}; call(G.N5_4549, undefined, t235613, uint32_t(1)); }), TX(1), ({ const Value t235614[] = {Value((num(L5_99272) * 0.3))}; call(G.N5_4549, undefined, t235614, uint32_t(1)); }), TX(245), ({ const Value t235615[] = {Value((num(q2_99274) * 0.5))}; call(G.N5_4549, undefined, t235615, uint32_t(1)); }), TX(1), ({ const Value t235616[] = {Value((num(L5_99272) * 0.3))}; call(G.N5_4549, undefined, t235616, uint32_t(1)); })}), Value(0.5), TX(246), Value(0.5)}; invoke(t235611, NM(204), SITE(148836), t235612, uint32_t(4)); }); });
for (Walk t235617(listed({Value((-1.0)), Value(1.0)})); t235617.next();) { Value s2_99275 = t235617.now();
{
(void)({ const Value t235618 = P15_99271; ({ const Value t235619[] = {({ const Value t235620[] = {Value((less(s2_99275, Value(0.0), 1) ? (num(q2_99274) * 0.6) : ((-num(q2_99274)) * 0.98))), Value(0.0), Value((less(s2_99275, Value(0.0), 1) ? (num(q2_99274) * 0.98) : ((-num(q2_99274)) * 0.6))), Value((num(L5_99272) * 0.84)), Value(9.0)}; call(G.box9_4559, undefined, t235620, uint32_t(5)); }), Value(0.0), Value((num(L5_99272) * 0.84)), listed({listed({Value(0.0), TX(267), Value(0.06)}), listed({Value(0.5), TX(267), Value(0.2)}), listed({Value(1.0), TX(267), Value(0.04)})})}; invoke(t235618, NM(266), SITE(148837), t235619, uint32_t(4)); }); });
(void)({ const Value t235621 = P15_99271; ({ const Value t235622[] = {glue({TX(264), ({ const Value t235623[] = {Value(((num(s2_99275) * num(q2_99274)) * 0.56))}; call(G.N5_4549, undefined, t235623, uint32_t(1)); }), TX(1), ({ const Value t235624[] = {Value((num(L5_99272) * 0.06))}; call(G.N5_4549, undefined, t235624, uint32_t(1)); }), TX(265), ({ const Value t235625[] = {Value(((num(s2_99275) * num(q2_99274)) * 0.52))}; call(G.N5_4549, undefined, t235625, uint32_t(1)); }), TX(1), ({ const Value t235626[] = {Value((num(L5_99272) * 0.5))}; call(G.N5_4549, undefined, t235626, uint32_t(1)); }), TX(235), ({ const Value t235627[] = {Value(((num(s2_99275) * num(q2_99274)) * 0.44))}; call(G.N5_4549, undefined, t235627, uint32_t(1)); }), TX(1), ({ const Value t235628[] = {Value((num(L5_99272) * 0.86))}; call(G.N5_4549, undefined, t235628, uint32_t(1)); })}), Value(3.4), TX(246), Value(0.12)}; invoke(t235621, NM(204), SITE(148838), t235622, uint32_t(4)); }); });
}
}
return undefined;
}
// constructor 140018
Value w16847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set8_99615 = c[0]; Value say6_99616 = c[1]; 
(void)({ const Value t236154 = ({ const Value t236153[] = {say6_99616}; construct(G.Pen4_4590, t236153, uint32_t(1)); }); set(self, NM(339), t236154, SITE(149094)); t236154; });
(void)({ const Value t236155 = say6_99616; set(self, NM(1135), t236155, SITE(149095)); t236155; });
Value land2_99617 = ({ const Value t236161 = ({ Value t236157; t236157 = ({ const Value t236158 = get(set8_99615, NM(150), SITE(149096)); if (t236158.none()) goto L236156; get(t236158, NM(79), SITE(149097)); }); L236156: t236157; }); truthy(t236161) ? t236161 : ({ const Value t236159 = G.LANDS3_3659; ({ const Value t236160[] = {Value(function(w16848, "", 1, {set8_99615}, 2))}; invoke(t236159, NM(381), SITE(149098), t236160, uint32_t(1)); }); }); });
(void)({ const Value t236164 = ({ const Value t236163 = get(set8_99615, NM(150), SITE(149099)); truthy(t236163) ? t236163 : ({ Value t236162 = get(set8_99615, NM(137), SITE(149100)); f336(t236162, made(SHAPE(2316), {land2_99617, get(set8_99615, NM(293), SITE(149101)), get(set8_99615, NM(438), SITE(149102)), get(set8_99615, NM(440), SITE(149103))})); }); }); set(self, NM(4), t236164, SITE(149104)); t236164; });
if (truthy(get(set8_99615, NM(1435), SITE(149105)))) {
(void)({ Value t236166 = get(self, NM(4), SITE(149107)); ({ const Value t236165 = get(set8_99615, NM(1435), SITE(149106)); set(t236166, NM(1435), t236165, SITE(149108)); t236165; }); });
}
if (truthy(get(set8_99615, NM(3324), SITE(149109)))) {
(void)({ Value t236168 = get(self, NM(4), SITE(149111)); ({ const Value t236167 = get(set8_99615, NM(3324), SITE(149110)); set(t236168, NM(3324), t236167, SITE(149112)); t236167; }); });
}
if (truthy(({ const Value t236169 = get(set8_99615, NM(123), SITE(149113)); !truthy(t236169) ? t236169 : Value(!truthy(get(set8_99615, NM(150), SITE(149114)))); }))) {
(void)({ const Value t236171 = ({ Value t236170 = get(self, NM(4), SITE(149115)); f4599(t236170, get(set8_99615, NM(123), SITE(149116))); }); set(self, NM(4), t236171, SITE(149117)); t236171; });
}
if (!truthy(get(set8_99615, NM(150), SITE(149118)))) {
(void)({ const Value t236172 = self; ({ const Value t236173[] = {set8_99615}; invoke(t236172, NM(531), SITE(149119), t236173, uint32_t(1)); }); });
}
(void)({ const Value t236175 = ({ const Value t236174[] = {get(self, NM(4), SITE(149120))}; construct(G.Track_3673, t236174, uint32_t(1)); }); set(self, NM(1443), t236175, SITE(149121)); t236175; });
(void)({ const double t236176 = 0.0; set(self, NM(1941), Value(t236176), SITE(149122)); t236176; });
(void)({ const Value t236178 = ({ const Value t236177[] = {get(self, NM(339), SITE(149123)), get(self, NM(4), SITE(149124))}; construct(G.SkyPaint_4166, t236177, uint32_t(2)); }); set(self, NM(347), t236178, SITE(149125)); t236178; });
if (!truthy(get(set8_99615, NM(347), SITE(149126)))) {
{
(void)({ const Value t236180 = ({ const Value t236179[] = {get(self, NM(339), SITE(149127)), get(self, NM(4), SITE(149128))}; construct(G.Stamps_3689, t236179, uint32_t(2)); }); set(self, NM(3496), t236180, SITE(149129)); t236180; });
(void)({ const Value t236181[] = {TX(13727), get(get(get(self, NM(3496), SITE(149130)), NM(2806), SITE(149131)), NM(50), SITE(149132))}; call(say6_99616, undefined, t236181, uint32_t(2)); });
}
}
(void)({ const Value t236182 = null; set(self, NM(2161), t236182, SITE(149133)); t236182; });
(void)({ const Value t236183 = null; set(self, NM(1269), t236183, SITE(149134)); t236183; });
(void)({ const Value t236184 = construct(global(NM(439), SITE(149135)), nullptr, uint32_t(0)); set(self, NM(2196), t236184, SITE(149136)); t236184; });
(void)({ const double t236185 = 0.0; set(self, NM(146), Value(t236185), SITE(149137)); t236185; });
return self;
}
// warm13 140198
Value w16866(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_4593) && !equal(Value(kindOf(globalOr(NM(3502)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2021)))), TX(0)))) {
(void)(G.spare2_4593 = call(G.born_4592, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t236379 = G.spare2_4593; !truthy(t236379) ? t236379 : Value(!truthy(G.spare22_4594)); }))) {
(void)(G.spare22_4594 = call(G.born_4592, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t236378) { (void)t236378; 
(void)(G.spare22_4594 = null);
} }
return undefined;
}
// function 140535
Value w16896(const Call& c) { (void)c;   const double way4_99761 = num(c.fn->held_()[0]); const Value chute2_99757 = c.fn->held_()[1]; const double v0_99760 = num(c.fn->held_()[2]);  Value v_99762 = c[0]; 
return Value(({ double t236749 = (less(v_99762, Value(30.0), 0) ? ((num(v_99762) * num(v_99762)) / 24.0) : 0.0); Jmax(t236749, (way4_99761 * (truthy(({ const Value t236748 = chute2_99757; !truthy(t236748) ? t236748 : Value(less(v_99762, Value(v0_99760), 0)); })) ? (num(v_99762) / v0_99760) : (((num(v_99762) * num(v_99762)) / v0_99760) / v0_99760)))); }));
}
// function 143115
Value w17086(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4746;
}
// function 143839
Value w17172(const Call& c) { (void)c;     Value v_101401 = c[0]; 
return Value((num(v_101401) * 0.9));
}
// door 145054
Value w17293(const Call& c) { (void)c;     Value D10_102086 = c[0]; 
Value T6_102087 = TX(13918);
(void)({ const Value t243094 = D10_102086; ({ const Value t243095[] = {T6_102087, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t243094, NM(202), SITE(154789), t243095, uint32_t(2)); }); });
(void)({ const Value t243096 = D10_102086; ({ const Value t243097[] = {T6_102087, listed({listed({Value(0.0), TX(246), Value(0.8)}), listed({Value(0.55), TX(246), Value(0.42)}), listed({Value(1.0), TX(246), Value(0.06)})})}; invoke(t243096, NM(266), SITE(154790), t243097, uint32_t(2)); }); });
(void)({ const Value t243098 = D10_102086; ({ const Value t243099[] = {TX(13919), Value(0.45), TX(246), Value(0.8)}; invoke(t243098, NM(204), SITE(154791), t243099, uint32_t(4)); }); });
(void)({ const Value t243100 = D10_102086; ({ const Value t243101[] = {TX(13899), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t243100, NM(204), SITE(154792), t243101, uint32_t(4)); }); });
(void)({ const Value t243102 = D10_102086; ({ const Value t243103[] = {({ const Value t243104 = D10_102086; ({ const Value t243105[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t243104, NM(113), SITE(154793), t243105, uint32_t(5)); }); }), TX(246)}; invoke(t243102, NM(202), SITE(154794), t243103, uint32_t(2)); }); });
(void)({ const Value t243106 = D10_102086; ({ const Value t243107[] = {TX(13920), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t243106, NM(266), SITE(154795), t243107, uint32_t(3)); }); });
(void)({ const Value t243108 = D10_102086; ({ const Value t243109[] = {TX(13921), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t243108, NM(202), SITE(154796), t243109, uint32_t(4)); }); });
(void)({ const Value t243110 = D10_102086; ({ const Value t243111[] = {TX(13922), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t243110, NM(204), SITE(154797), t243111, uint32_t(5)); }); });
return undefined;
}
// function 146760
Value w17427(const Call& c) { (void)c;     Value q2_102600 = c[0]; 
return Value(({ Value t245078 = get(q2_102600, NM(1198), SITE(156151)); less(t245078, get(q2_102600, NM(1044), SITE(156152)), 3); }));
}
// heads 147108
Value w17462(const Call& c) { Globals& G = *now_; (void)c;     Value o_102776 = c[0]; 
return ({ const Value t245347[] = {o_102776, Value(G.STAND2_4867), Value((-2.0)), Value((-4.0)), TX(47), TX(47)}; call(G.pose3_4883, undefined, t245347, uint32_t(6)); });
}
// truck 149336
Value w17598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103687 = c[0]; Value v_103688 = c[1]; 
Value r_103689 = get(self, NM(2215), SITE(158861));
if (!truthy(r_103689)) {
return undefined;
}
Value k_103690 = get(v_103688, NM(164), SITE(158862)); Value y_103691 = get(v_103688, NM(8), SITE(158863)); Value X_103692 = ({ const Value t248382 = v_103688; ({ const Value t248383[] = {get(r_103689, NM(7), SITE(158864))}; invoke(t248382, NM(114), SITE(158865), t248383, uint32_t(1)); }); });
if ((less(X_103692, Value((-20.0)), 0) || ({ double t248384 = (num(X_103692) - (7.0 * num(k_103690))); less(Value(t248384), get(v_103688, NM(4), SITE(158866)), 1); }))) {
return undefined;
}

Value Tn_103695 = ({ const Value t248385 = get(self, NM(313), SITE(158867)); truthy(t248385) ? t248385 : Value(function(w17601, "", 1, {}, 2)); });
(void)({ const Value t248387 = ({ const Value t248386 = get(self, NM(2723), SITE(158868)); truthy(t248386) ? t248386 : G.EDGE5_4886; }); set(x_103687, NM(179), t248387, SITE(158869)); t248387; });
(void)({ const Value t248389 = ({ const Value t248388[] = {TX(14105)}; call(Tn_103695, undefined, t248388, uint32_t(1)); }); set(x_103687, NM(27), t248389, SITE(158870)); t248389; });
(void)({ const double t248390 = 1.2; set(x_103687, NM(183), Value(t248390), SITE(158871)); t248390; });
(void)({ const Value t248391 = x_103687; invoke(t248391, NM(180), SITE(158872), nullptr, uint32_t(0)); });
{ double i_103700 = 0.0;
for (; ({ double t248393 = i_103700; less(Value(t248393), lengthOf(G.TRUCK_4914, SITE(158873)), 0); }); (void)(i_103700 = (i_103700 + 2.0))) {
(void)({ const Value t248394 = x_103687; ({ const Value t248395[] = {Value(f17599(({ Value t248396 = G.TRUCK_4914; element(t248396, i_103700); }), X_103692, k_103690)), Value(f17600(({ Value t248397 = G.TRUCK_4914; element(t248397, (i_103700 + 1.0)); }), y_103691, k_103690))}; invoke(t248394, NM(186), SITE(158874), t248395, uint32_t(2)); }); });
} }
(void)({ const Value t248398 = x_103687; invoke(t248398, NM(185), SITE(158875), nullptr, uint32_t(0)); });
(void)({ const Value t248399 = x_103687; invoke(t248399, NM(182), SITE(158876), nullptr, uint32_t(0)); });
(void)({ const Value t248400 = x_103687; invoke(t248400, NM(184), SITE(158877), nullptr, uint32_t(0)); });
(void)({ const Value t248401 = x_103687; invoke(t248401, NM(180), SITE(158878), nullptr, uint32_t(0)); });
(void)({ const Value t248402 = x_103687; ({ const Value t248403[] = {Value(f17599(Value(3.75), X_103692, k_103690)), Value(f17600(Value(2.1), y_103691, k_103690))}; invoke(t248402, NM(187), SITE(158879), t248403, uint32_t(2)); }); });
(void)({ const Value t248404 = x_103687; ({ const Value t248405[] = {Value(f17599(Value(4.6), X_103692, k_103690)), Value(f17600(Value(2.1), y_103691, k_103690))}; invoke(t248404, NM(186), SITE(158880), t248405, uint32_t(2)); }); });
(void)({ const Value t248406 = x_103687; ({ const Value t248407[] = {Value(f17599(Value(5.02), X_103692, k_103690)), Value(f17600(Value(1.45), y_103691, k_103690))}; invoke(t248406, NM(186), SITE(158881), t248407, uint32_t(2)); }); });
(void)({ const Value t248408 = x_103687; ({ const Value t248409[] = {Value(f17599(Value(3.75), X_103692, k_103690)), Value(f17600(Value(1.45), y_103691, k_103690))}; invoke(t248408, NM(186), SITE(158882), t248409, uint32_t(2)); }); });
(void)({ const Value t248410 = x_103687; invoke(t248410, NM(185), SITE(158883), nullptr, uint32_t(0)); });
(void)({ const Value t248412 = ({ const Value t248411[] = {TX(14106)}; call(Tn_103695, undefined, t248411, uint32_t(1)); }); set(x_103687, NM(27), t248412, SITE(158884)); t248412; });
(void)({ const Value t248413 = x_103687; invoke(t248413, NM(182), SITE(158885), nullptr, uint32_t(0)); });
(void)({ const Value t248414 = x_103687; invoke(t248414, NM(184), SITE(158886), nullptr, uint32_t(0)); });
(void)({ const Value t248416 = ({ const Value t248415[] = {TX(2896)}; call(Tn_103695, undefined, t248415, uint32_t(1)); }); set(x_103687, NM(179), t248416, SITE(158887)); t248416; });
(void)({ const double t248417 = 1.6; set(x_103687, NM(183), Value(t248417), SITE(158888)); t248417; });
(void)({ const Value t248418 = x_103687; invoke(t248418, NM(180), SITE(158889), nullptr, uint32_t(0)); });
(void)({ const Value t248419 = x_103687; ({ const Value t248420[] = {Value(f17599(Value(2.3), X_103692, k_103690)), Value(f17600(Value(1.0), y_103691, k_103690))}; invoke(t248419, NM(187), SITE(158890), t248420, uint32_t(2)); }); });
(void)({ const Value t248421 = x_103687; ({ const Value t248422[] = {Value(f17599(Value(0.15), X_103692, k_103690)), Value(f17600(Value(2.1), y_103691, k_103690))}; invoke(t248421, NM(186), SITE(158891), t248422, uint32_t(2)); }); });
(void)({ const Value t248423 = x_103687; ({ const Value t248424[] = {Value(f17599(Value(1.2), X_103692, k_103690)), Value(f17600(Value(1.0), y_103691, k_103690))}; invoke(t248423, NM(186), SITE(158892), t248424, uint32_t(2)); }); });
(void)({ const Value t248425 = x_103687; ({ const Value t248426[] = {Value(f17599(Value(0.15), X_103692, k_103690)), Value(f17600(Value(2.1), y_103691, k_103690))}; invoke(t248425, NM(187), SITE(158893), t248426, uint32_t(2)); }); });
(void)({ const Value t248427 = x_103687; ({ const Value t248428[] = {Value(f17599(({ const Value t248429[] = {Value(0.15), Value((-0.5)), get(r_103689, NM(3730), SITE(158894))}; call(G.mix13_4849, undefined, t248429, uint32_t(3)); }), X_103692, k_103690)), Value(f17600(({ const Value t248430[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_103689, NM(614), SITE(158895)))))), get(r_103689, NM(3730), SITE(158896))}; call(G.mix13_4849, undefined, t248430, uint32_t(3)); }), y_103691, k_103690))}; invoke(t248427, NM(186), SITE(158897), t248428, uint32_t(2)); }); });
(void)({ const Value t248431 = x_103687; invoke(t248431, NM(184), SITE(158898), nullptr, uint32_t(0)); });
for (Walk t248432(listed({Value(1.25), Value(5.1)})); t248432.next();) { Value q2_103701 = t248432.now();
{
double a2_103702 = f17599(q2_103701, X_103692, k_103690); double b_103703 = f17600(Value(0.42), y_103691, k_103690); double R5_103704 = (0.42 * num(k_103690));
(void)({ const double t248433 = 1.1; set(x_103687, NM(183), Value(t248433), SITE(158899)); t248433; });
(void)({ const Value t248435 = ({ const Value t248434 = get(self, NM(2723), SITE(158900)); truthy(t248434) ? t248434 : G.EDGE5_4886; }); set(x_103687, NM(179), t248435, SITE(158901)); t248435; });
for (Walk t248436(listed({listed({Value(1.0), TX(530)}), listed({Value(0.6), TX(2754)}), listed({Value(0.46), TX(14107)}), listed({Value(0.2), TX(7426)})})); t248436.next();) { const Value t248437 = listOf(t248436.now()); Value m3_103705 = element(t248437, 0.0); Value c2_103706 = element(t248437, 1.0);
{
(void)({ const Value t248439 = ({ const Value t248438[] = {c2_103706}; call(Tn_103695, undefined, t248438, uint32_t(1)); }); set(x_103687, NM(27), t248439, SITE(158902)); t248439; });
(void)({ const Value t248440 = x_103687; invoke(t248440, NM(180), SITE(158903), nullptr, uint32_t(0)); });
(void)({ const Value t248441 = x_103687; ({ const Value t248442[] = {Value(a2_103702), Value(b_103703), Value((R5_103704 * num(m3_103705))), Value(0.0), Value(G.TAU62_4843)}; invoke(t248441, NM(196), SITE(158904), t248442, uint32_t(5)); }); });
(void)({ const Value t248443 = x_103687; invoke(t248443, NM(182), SITE(158905), nullptr, uint32_t(0)); });
if (less(m3_103705, Value(0.5), 1)) {
(void)({ const Value t248444 = x_103687; invoke(t248444, NM(184), SITE(158906), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t248446 = ({ const Value t248445[] = {TX(530)}; call(Tn_103695, undefined, t248445, uint32_t(1)); }); set(x_103687, NM(27), t248446, SITE(158907)); t248446; });
{ double n3_103707 = 0.0;
for (; (n3_103707 < 6.0); (n3_103707 = (n3_103707 + 1.0))) {
{
Value u_103708 = ({ Value t248449 = get(r_103689, NM(4), SITE(158908)); add(t248449, Value((({ double t248448 = n3_103707; (t248448 * G.TAU62_4843); }) / 6.0))); });
(void)({ const Value t248450 = x_103687; invoke(t248450, NM(180), SITE(158909), nullptr, uint32_t(0)); });
(void)({ const Value t248451 = x_103687; ({ const Value t248452[] = {Value((a2_103702 + ((std::cos(num(u_103708)) * R5_103704) * 0.36))), Value((b_103703 + ((std::sin(num(u_103708)) * R5_103704) * 0.36))), Value((R5_103704 * 0.075)), Value(0.0), Value(G.TAU62_4843)}; invoke(t248451, NM(196), SITE(158910), t248452, uint32_t(5)); }); });
(void)({ const Value t248453 = x_103687; invoke(t248453, NM(182), SITE(158911), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_103696 = std::sin((num(get(self, NM(154), SITE(158912))) * 9.0));
(void)({ const Value t248454 = ((s2_103696 > 0.0) ? get(G.C_30, NM(32), SITE(158913)) : TX(14108)); set(x_103687, NM(27), t248454, SITE(158914)); t248454; });
(void)({ const Value t248455 = x_103687; ({ const Value t248456[] = {Value(f17599(Value(4.2), X_103692, k_103690)), Value(f17600(Value(2.38), y_103691, k_103690)), Value((0.3 * num(k_103690))), Value((0.12 * num(k_103690)))}; invoke(t248455, NM(46), SITE(158915), t248456, uint32_t(4)); }); });
if ((s2_103696 > 0.4)) {
{
(void)({ const Value t248457 = get(G.C_30, NM(32), SITE(158916)); set(x_103687, NM(179), t248457, SITE(158917)); t248457; });
(void)({ const double t248458 = 0.5; set(x_103687, NM(30), Value(t248458), SITE(158918)); t248458; });
(void)({ const double t248459 = 1.0; set(x_103687, NM(183), Value(t248459), SITE(158919)); t248459; });
(void)({ const Value t248460 = x_103687; invoke(t248460, NM(180), SITE(158920), nullptr, uint32_t(0)); });
{ double d_103709 = (-1.0);
for (; (d_103709 < 2.0); (void)(d_103709 = (d_103709 + 2.0))) {
{
(void)({ const Value t248462 = x_103687; ({ const Value t248463[] = {Value(({ double t248464 = f17599(Value(4.05), X_103692, k_103690); (t248464 + ((d_103709 * 0.4) * num(k_103690))); })), Value(f17600(Value(2.45), y_103691, k_103690))}; invoke(t248462, NM(187), SITE(158921), t248463, uint32_t(2)); }); });
(void)({ const Value t248465 = x_103687; ({ const Value t248466[] = {Value(({ double t248467 = f17599(Value(4.05), X_103692, k_103690); (t248467 + ((d_103709 * 0.8) * num(k_103690))); })), Value(f17600(Value(2.6), y_103691, k_103690))}; invoke(t248465, NM(186), SITE(158922), t248466, uint32_t(2)); }); });
}
} }
(void)({ const Value t248468 = x_103687; invoke(t248468, NM(184), SITE(158923), nullptr, uint32_t(0)); });
(void)({ const double t248469 = 1.0; set(x_103687, NM(30), Value(t248469), SITE(158924)); t248469; });
}
}
return undefined;
}
// P15 149945
Value f17639(double u_104076, double v_104077, double w_104078, Value E12_104079, Value E2_104080, Value E32_104081, double dx_104051, double dy_104052, double dz_104053) { 
return listed({Value(({ double t249380 = ({ double t249379 = (dx_104051 + (num(element(E12_104079, 0.0)) * u_104076)); (t249379 + (num(element(E2_104080, 0.0)) * v_104077)); }); (t249380 + (num(element(E32_104081, 0.0)) * w_104078)); })), Value(({ double t249382 = ({ double t249381 = (dy_104052 + (num(element(E12_104079, 1.0)) * u_104076)); (t249381 + (num(element(E2_104080, 1.0)) * v_104077)); }); (t249382 + (num(element(E32_104081, 1.0)) * w_104078)); })), Value(({ double t249384 = ({ double t249383 = (dz_104053 + (num(element(E12_104079, 2.0)) * u_104076)); (t249383 + (num(element(E2_104080, 2.0)) * v_104077)); }); (t249384 + (num(element(E32_104081, 2.0)) * w_104078)); }))});
}
// X 150376
double f17677(double v_104285, Value box11_104278, Value m3_104281, Value k_104280) { 
return ({ double t249815 = (num(get(box11_104278, NM(4), SITE(160142))) / 2.0); (t249815 + ((v_104285 - num(m3_104281)) * num(k_104280))); });
}
// mine3 151350
Value w17768(const Call& c) { Globals& G = *now_; (void)c;     Value id_104736 = c[0]; Value k_104737 = c[1]; 
return ({ const Value t251394 = ({ const Value t251390 = ({ const Value t251389 = ({ const Value t251386 = k_104737; ({ const Value t251387[] = {({ const Value t251388[] = {id_104736}; call(G.pre_4974, undefined, t251388, uint32_t(1)); })}; invoke(t251386, NM(380), SITE(161764), t251387, uint32_t(1)); }); }); !truthy(t251389) ? t251389 : Value(!equal(k_104737, G.G17_4969)); }); !truthy(t251390) ? t251390 : Value(!equal(k_104737, G.HI_4970)); }); !truthy(t251394) ? t251394 : ({ const Value t251393 = id_104736; truthy(t251393) ? t251393 : Value(!truthy(({ const Value t251391 = regex(TX(14168), ""); ({ const Value t251392[] = {k_104737}; invoke(t251391, NM(231), SITE(161765), t251392, uint32_t(1)); }); }))); }); });
}
// function 151665
Value w17821(const Call& c) { (void)c;   const Value t_104832 = c.fn->held_()[0]; const Value open11_104835 = c.fn->held_()[1];  const Value t251810 = listOf(c[0]); Value n3_104854 = element(t251810, 0.0); Value k_104855 = c[1]; 
return glue({TX(14271), k_104855, TX(5114), (equal(k_104855, ({ const Value t251811 = get(t_104832, NM(939), SITE(162188)); truthy(t251811) ? t251811 : Value(0.0); })) ? TX(2519) : TX(2)), TX(14267), (truthy(open11_104835) ? TX(2) : TX(5104)), TX(14272), n3_104854, TX(5108)});
}
// function 151691
Value w17826(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_104863 = num(c.fn->held_()[0]); const Value inp_104861 = c.fn->held_()[1]; const Value t_104832 = c.fn->held_()[2]; const Value k_104862 = c.fn->held_()[3];   
if ((g_104863 >= 0.0)) {
(void)({ Value t251829 = get(t_104832, NM(2041), SITE(162205)); ({ const double t251828 = num(get(inp_104861, NM(536), SITE(162204))); put(t251829, Value(g_104863), Value(t251828)); t251828; }); });
} else {
(void)({ const double t251830 = num(get(inp_104861, NM(536), SITE(162206))); put(t_104832, k_104862, Value(t251830)); t251830; });
}
(void)({ const Value t251831 = self; invoke(t251831, NM(35), SITE(162207), nullptr, uint32_t(0)); });
return undefined;
}
// done2 151748
Value w17831(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over24_104876 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_104872 = c.fn->held_()[1]; const Value f3_104875 = c.fn->held_()[2];  Value keep4_104878 = c[0]; 
if (truthy(over24_104876->v)) {
return undefined;
}
(void)(over24_104876->v = Value(true));
if (truthy(keep4_104878)) {
(void)f5235(c2_104872, get(f3_104875, NM(536), SITE(162284)));
}
(void)({ const Value t251906 = f3_104875; invoke(t251906, NM(1362), SITE(162285), nullptr, uint32_t(0)); });
(void)({ const Value t251907 = self; ({ const Value t251908[] = {get(self, NM(141), SITE(162286))}; invoke(t251907, NM(399), SITE(162287), t251908, uint32_t(1)); }); });
(void)({ Value t251910; t251910 = ({ const Value t251911 = get(self, NM(3778), SITE(162288)); const Value t251912 = get(t251911, NM(2270), SITE(162289)); if (t251912.none()) goto L251909; call(t251912, t251911, nullptr, uint32_t(0)); }); L251909: t251910; });
return undefined;
}
// end 152174
Value w17879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value was_104986 = get(self, NM(538), SITE(162567)); Value n3_104987 = get(self, NM(1356), SITE(162568));
if (truthy(({ const Value t252185 = ({ const Value t252184 = ({ const Value t252183 = was_104986; !truthy(t252183) ? t252183 : Value(!truthy(get(self, NM(1794), SITE(162569)))); }); !truthy(t252184) ? t252184 : Value(!equal(get(n3_104987, NM(2180), SITE(162570)), null)); }); !truthy(t252185) ? t252185 : get(get(get(self, NM(126), SITE(162571)), NM(804), SITE(162572)), NM(362), SITE(162573)); }))) {
(void)({ const Value t252189 = made(SHAPE(2471), {get(get(get(self, NM(126), SITE(162574)), NM(804), SITE(162575)), NM(362), SITE(162576)), ({ Obj* t252186 = object(2); t252186->put(NM(12), Value(true)); copyInto(t252186, ({ const Value t252187 = self; ({ const Value t252188[] = {n3_104987}; invoke(t252187, NM(2196), SITE(162577), t252188, uint32_t(1)); }); })); Value{t252186}; })}); set(self, NM(2525), t252189, SITE(162578)); t252189; });
}
(void)({ const Value t252193 = ({ const Value t252192 = ({ const Value t252191 = ({ const Value t252190 = TX(2); set(self, NM(2282), t252190, SITE(162579)); t252190; }); set(self, NM(2772), t252191, SITE(162580)); t252191; }); set(self, NM(3826), t252192, SITE(162581)); t252192; }); set(self, NM(2491), t252193, SITE(162582)); t252193; });
if (truthy(n3_104987)) {
(void)({ const Value t252194 = n3_104987; invoke(t252194, NM(1010), SITE(162583), nullptr, uint32_t(0)); });
}
const Value t252195 = get(self, NM(126), SITE(162584)); needObject(t252195); Value S37_104988 = get(t252195, NM(804), SITE(162585));
if (truthy(get(self, NM(1794), SITE(162586)))) {
{
(void)({ const bool t252196 = true; set(get(self, NM(1794), SITE(162587)), NM(12), Value(t252196), SITE(162588)); t252196; });
(void)({ const Value t252197 = self; invoke(t252197, NM(594), SITE(162589), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1272), SITE(162590)))) {
{
(void)({ const Value t252198 = global(NM(51), SITE(162591)); ({ const Value t252199[] = {S37_104988, get(self, NM(1272), SITE(162592))}; invoke(t252198, NM(470), SITE(162593), t252199, uint32_t(2)); }); });
(void)({ const Value t252200 = null; set(self, NM(1272), t252200, SITE(162594)); t252200; });
(void)({ const Value t252201 = get(get(self, NM(126), SITE(162595)), NM(3770), SITE(162596)); ({ const Value t252202[] = {({ const Value t252203 = get(S37_104988, NM(1856), SITE(162597)); truthy(t252203) ? t252203 : null; })}; invoke(t252201, NM(1856), SITE(162598), t252202, uint32_t(1)); }); });
(void)({ Value t252205 = get(get(self, NM(126), SITE(162600)), NM(1230), SITE(162601)); ({ const Value t252204 = get(S37_104988, NM(1848), SITE(162599)); set(t252205, NM(1848), t252204, SITE(162602)); t252204; }); });
if ((equal(get(S37_104988, NM(1183), SITE(162603)), TX(39)) && !(!looseEqual(({ Value t252207; t252207 = ({ const Value t252208 = get(S37_104988, NM(362), SITE(162604)); if (t252208.none()) goto L252206; get(t252208, NM(2252), SITE(162605)); }); L252206: t252207; }), null) || less(get(({ const Value t252209 = get(self, NM(126), SITE(162606)); invoke(t252209, NM(586), SITE(162607), nullptr, uint32_t(0)); }), NM(1865), SITE(162608)), Value(0.0), 1)))) {
(void)({ const Value t252210 = get(self, NM(126), SITE(162609)); invoke(t252210, NM(3832), SITE(162610), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t252211 = get(self, NM(126), SITE(162611)); invoke(t252211, NM(1528), SITE(162612), nullptr, uint32_t(0)); });
}
}
}
if (truthy(was_104986)) {
(void)({ const Value t252212 = get(self, NM(126), SITE(162613)); invoke(t252212, NM(3833), SITE(162614), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 153631
Value w18183(const Call& c) { (void)c;     Value e_105593 = c[0]; 
return Value((equal(get(e_105593, NM(430), SITE(165048)), TX(2245)) ? 1.0 : (equal(get(e_105593, NM(430), SITE(165047)), TX(217)) ? 0.7 : 0.0)));
}
// function 153650
Value w18203(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_105612 = c.fn->held_()[0]; const Value b_105613 = c.fn->held_()[1]; const Value t_105614 = c.fn->held_()[2];  Value e_105615 = c[0]; 
return Value(({ double t255411 = ({ Value t255409 = ({ const Value t255407[] = {e_105615, a2_105612, b_105613, Value(0.4)}; call(G.hours_5055, undefined, t255407, uint32_t(4)); }); (num(t255409) * num(({ const Value t255408[] = {get(e_105615, NM(135), SITE(165106)), t_105614, add(t_105614, Value(5.0))}; call(G.up3_5052, undefined, t255408, uint32_t(3)); }))); }); (t255411 * (1.0 - num(({ const Value t255410[] = {Value((num(get(e_105615, NM(134), SITE(165107))) * 4.0))}; call(G.lim3_5051, undefined, t255410, uint32_t(1)); })))); }));
}
// function 153756
Value w18250(const Call& c) { (void)c;     Value e_105668 = c[0]; 
return Value((({ Value t255588 = ({ const Value t255584 = e_105668; ({ const Value t255585[] = {TX(187)}; invoke(t255584, NM(54), SITE(165181), t255585, uint32_t(1)); }); }); (num(t255588) * num(add(({ const Value t255586 = e_105668; ({ const Value t255587[] = {Value((-7.0)), Value((-2.0))}; invoke(t255586, NM(405), SITE(165182), t255587, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 153759
Value w18253(const Call& c) { (void)c;     Value e_105671 = c[0]; 
return Value((({ double t255605 = ({ double t255604 = ({ Value t255601 = ({ const Value t255599 = e_105671; ({ const Value t255600[] = {TX(1996), TX(666), TX(14439)}; invoke(t255599, NM(54), SITE(165187), t255600, uint32_t(3)); }); }); (num(t255601) * num(get(e_105671, NM(352), SITE(165188)))); }); (t255604 * num(add(Value(0.5), ({ const Value t255602 = e_105671; ({ const Value t255603[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t255602, NM(438), SITE(165189), t255603, uint32_t(3)); }); })))); }); (t255605 * double(less(get(e_105671, NM(203), SITE(165190)), Value(1500.0), 0))); }) * 1.4));
}
// function 154093
Value w18403(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far8_105874 = c.fn->held_()[0]; const Value t_105873 = c.fn->held_()[1];  Value r_105882 = c[0]; 
return Value((!truthy(({ const Value t256884 = ({ const Value t256881[] = {r_105882}; call(far8_105874, undefined, t256881, uint32_t(1)); }); truthy(t256884) ? t256884 : Value(((less(get(r_105882, NM(535), SITE(166040)), t_105873, 1) && less(get(r_105882, NM(146), SITE(166041)), Value(0.0), 2)) && (less(t_105873, get(r_105882, NM(1042), SITE(166042)), 1) || less(({ const Value t256882 = self; ({ const Value t256883[] = {get(r_105882, NM(188), SITE(166043))}; invoke(t256882, NM(2067), SITE(166044), t256883, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t256885 = get(self, NM(12), SITE(166045)); ({ const Value t256886[] = {get(r_105882, NM(188), SITE(166046)), t_105873}; invoke(t256885, NM(200), SITE(166047), t256886, uint32_t(2)); }); }); (false); })));
}
// function 154103
Value w18405(const Call& c) { (void)c;   const Value v_105884 = c.fn->held_()[0];  Value r_105889 = c[0]; 
return Value(equal(get(r_105889, NM(188), SITE(166050)), v_105884));
}
// function 154179
Value w18418(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_105923 = c.fn->held_()[0];  Value k2_105934 = c[0]; 
return listed({({ Value t257114 = ({ const Value t257112[] = {k2_105934}; call(old3_105923, undefined, t257112, uint32_t(1)); }); add(t257114, Value((20.0 * num(({ const Value t257113 = self; invoke(t257113, NM(1347), SITE(166274), nullptr, uint32_t(0)); }))))); }), k2_105934});
}
// stopMusic 154979
Value w18510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258399 = c[0]; if (t258399.undef()) t258399 = Value(0.3); Value s2_106301 = t258399; 
Value m3_106302 = get(self, NM(586), SITE(167466));
if (!truthy(m3_106302)) {
return undefined;
}
(void)({ const Value t258400 = null; set(self, NM(586), t258400, SITE(167467)); t258400; });
(void)({ const bool t258401 = true; set(m3_106302, NM(2323), Value(t258401), SITE(167468)); t258401; });
(void)({ Value t258403; t258403 = ({ const Value t258404 = self; const Value t258405 = get(t258404, NM(2091), SITE(167469)); if (t258405.none()) goto L258402; ({ const Value t258406[] = {made(SHAPE(2550), {get(self, NM(153), SITE(167470)), get(m3_106302, NM(164), SITE(167471))})}; call(t258405, t258404, t258406, uint32_t(1)); }); }); L258402: t258403; });
if (truthy(get(m3_106302, NM(828), SITE(167472)))) {
{ try {
Value a2_106303 = get(get(self, NM(2164), SITE(167473)), NM(3911), SITE(167474));
(void)({ const Value t258408 = get(get(m3_106302, NM(828), SITE(167475)), NM(828), SITE(167476)); ({ const Value t258409[] = {Value(0.0), a2_106303, Value((num(s2_106301) / 3.0))}; invoke(t258408, NM(3913), SITE(167477), t258409, uint32_t(3)); }); });
(void)({ const Value t258410 = get(m3_106302, NM(1022), SITE(167478)); ({ const Value t258411[] = {add(a2_106303, Value((num(s2_106301) * 1.6)))}; invoke(t258410, NM(1112), SITE(167479), t258411, uint32_t(1)); }); });
}
 catch (Thrown& t258407) { (void)t258407; 
} }
}
return undefined;
}
// build 155817
Value w18593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_106659 = c[0]; 
(void)({ const Value t259606 = c2_106659; set(self, NM(2164), t259606, SITE(168674)); t259606; });

(void)({ const Value t259607 = f18594(Value(1.0), c2_106659); set(self, NM(419), t259607, SITE(168675)); t259607; });
(void)({ const double t259608 = 1.0; set(get(self, NM(419), SITE(168676)), NM(4037), Value(t259608), SITE(168677)); t259608; });
(void)({ const Value t259609 = TX(14548); set(get(self, NM(419), SITE(168678)), NM(4038), t259609, SITE(168679)); t259609; });
Value w_106663 = ({ const Value t259610 = c2_106659; invoke(t259610, NM(4015), SITE(168680), nullptr, uint32_t(0)); }); Value l_106664 = ({ const Value t259611[] = {Value(513.0)}; construct(global(NM(549), SITE(168681)), t259611, uint32_t(1)); });
{ double i_106677 = 0.0;
for (; (i_106677 < 513.0); (i_106677 = (i_106677 + 1.0))) {
{
double x_106678 = ((i_106677 / 256.0) - 1.0);
(void)({ const double t259613 = (std::tanh((1.5 * (x_106678 + ((0.1 * x_106678) * x_106678)))) / 1.5); put(l_106664, Value(i_106677), Value(t259613)); t259613; });
}
} }
(void)({ const Value t259614 = l_106664; set(w_106663, NM(522), t259614, SITE(168682)); t259614; });
Value n3_106665 = get(self, NM(419), SITE(168683));
for (Walk t259615(listed({f18595(TX(14436), Value(260.0), MISSING, MISSING, c2_106659), f18595(TX(14436), Value(220.0), MISSING, MISSING, c2_106659), w_106663, f18595(TX(14544), Value(1500.0), 0.8, 4.0, c2_106659), f18595(TX(14435), Value(4600.0), MISSING, MISSING, c2_106659), f18595(TX(14435), Value(5600.0), MISSING, MISSING, c2_106659)})); t259615.next();) { Value f3_106679 = t259615.now();
{
(void)({ const Value t259616 = n3_106665; ({ const Value t259617[] = {f3_106679}; invoke(t259616, NM(3921), SITE(168684), t259617, uint32_t(1)); }); });
(void)(n3_106665 = f3_106679);
}
}
(void)({ const Value t259618 = f18594(Value(0.0), c2_106659); set(self, NM(590), t259618, SITE(168685)); t259618; });
Value lev_106666 = f18594(({ const Value t259619[] = {Value(G.LEVEL9_5104)}; call(G.db3_5107, undefined, t259619, uint32_t(1)); }), c2_106659);
(void)({ const Value t259621 = f18595(TX(14435), element(({ Value t259620 = G.PLACE3_5105; element(t259620, get(self, NM(915), SITE(168686))); }), 1.0), MISSING, MISSING, c2_106659); set(self, NM(367), t259621, SITE(168687)); t259621; });
(void)({ const Value t259622 = lev_106666; ({ const Value t259623[] = {get(self, NM(367), SITE(168688))}; invoke(t259622, NM(3921), SITE(168689), t259623, uint32_t(1)); }); });
(void)({ const Value t259624 = get(self, NM(367), SITE(168690)); ({ const Value t259625[] = {get(self, NM(590), SITE(168691))}; invoke(t259624, NM(3921), SITE(168692), t259625, uint32_t(1)); }); });
(void)({ const Value t259626 = get(self, NM(590), SITE(168693)); ({ const Value t259627[] = {get(c2_106659, NM(3919), SITE(168694))}; invoke(t259626, NM(3921), SITE(168695), t259627, uint32_t(1)); }); });
(void)({ const Value t259628 = f18596(n3_106665, Value((-0.45)), c2_106659); ({ const Value t259629[] = {lev_106666}; invoke(t259628, NM(3921), SITE(168696), t259629, uint32_t(1)); }); });
for (Walk t259630(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t259630.next();) { const Value t259631 = listOf(t259630.now()); Value s2_106680 = element(t259631, 0.0); Value g_106681 = element(t259631, 1.0); Value p_106682 = element(t259631, 2.0);
{
Value d_106683 = ({ const Value t259632 = c2_106659; ({ const Value t259633[] = {Value(0.2)}; invoke(t259632, NM(3926), SITE(168697), t259633, uint32_t(1)); }); }); Value f3_106684 = f18595(TX(14435), Value(2800.0), MISSING, MISSING, c2_106659); Value e_106685 = f18594(g_106681, c2_106659);
(void)({ const Value t259634 = s2_106680; set(get(d_106683, NM(3927), SITE(168698)), NM(536), t259634, SITE(168699)); t259634; });
(void)({ const Value t259635 = n3_106665; ({ const Value t259636[] = {d_106683}; invoke(t259635, NM(3921), SITE(168700), t259636, uint32_t(1)); }); });
(void)({ const Value t259637 = d_106683; ({ const Value t259638[] = {f3_106684}; invoke(t259637, NM(3921), SITE(168701), t259638, uint32_t(1)); }); });
(void)({ const Value t259639 = f3_106684; ({ const Value t259640[] = {e_106685}; invoke(t259639, NM(3921), SITE(168702), t259640, uint32_t(1)); }); });
(void)({ const Value t259641 = f18596(e_106685, p_106682, c2_106659); ({ const Value t259642[] = {lev_106666}; invoke(t259641, NM(3921), SITE(168703), t259642, uint32_t(1)); }); });
}
}
(void)({ const Value t259643 = self; ({ const Value t259644[] = {Value(0.01)}; invoke(t259643, NM(391), SITE(168704), t259644, uint32_t(1)); }); });
return undefined;
}
// function 156068
Value w18636(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_106798 = c.fn->held_()[0];   
return ({ const Value t260046 = self; ({ Arr* t260047 = array(2); t260047->push(element(L5_106798, 1.0)); spread(t260047, element(L5_106798, 2.0)); const Value t260047r = invoke(t260046, NM(1135), SITE(169021), t260047->a, uint32_t(t260047->n)); keep(t260047); t260047r; }); });
}
// paint 157433
Value w18780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107443 = c[0]; Value light5_107444 = c[1]; 
Value x_107445 = ({ const Value t261940 = get(self, NM(78), SITE(170552)); invoke(t261940, NM(1249), SITE(170553), nullptr, uint32_t(0)); });
if ((!truthy(x_107445) || ({ Value t261941 = get(self, NM(141), SITE(170554)); equal(t261941, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t261942 = get(self, NM(78), SITE(170555)); needObject(t261942); Value w_107446 = get(t261942, NM(4), SITE(170556)); Value h4_107447 = get(t261942, NM(203), SITE(170557)); Value v_107448 = get(self, NM(188), SITE(170558));
(void)({ const Value t261943 = self; ({ const Value t261944[] = {w_107446, h4_107447}; invoke(t261943, NM(483), SITE(170559), t261944, uint32_t(2)); }); });
Value s2_107449 = get(self, NM(78), SITE(170560)); Value F7_107450 = (equal(get(x_107445, NM(339), SITE(170562)), Value(true)) ? get(x_107445, NM(312), SITE(170561)) : null); double PW2_107451 = Jround(({ Value t261945 = get(s2_107449, NM(4), SITE(170563)); (num(t261945) * num(get(s2_107449, NM(248), SITE(170564)))); })); double PH2_107452 = Jround(({ Value t261946 = get(s2_107449, NM(203), SITE(170565)); (num(t261946) * num(get(s2_107449, NM(248), SITE(170566)))); })); Value fresh5_107453 = ({ const Value t261949 = ({ const Value t261948 = ({ const Value t261947 = get(s2_107449, NM(2536), SITE(170567)); truthy(t261947) ? t261947 : Value(!truthy(get(self, NM(1913), SITE(170568)))); }); truthy(t261948) ? t261948 : Value(!equal(get(get(self, NM(1913), SITE(170569)), NM(29), SITE(170570)), Value(PW2_107451))); }); truthy(t261949) ? t261949 : Value(!equal(get(get(self, NM(1913), SITE(170571)), NM(42), SITE(170572)), Value(PH2_107452))); });
if (truthy(fresh5_107453)) {
{
(void)({ const bool t261950 = false; set(s2_107449, NM(2536), Value(t261950), SITE(170573)); t261950; });
(void)({ const Value t261953 = ({ const Value t261951 = global(NM(5), SITE(170574)); ({ const Value t261952[] = {TX(19)}; invoke(t261951, NM(41), SITE(170575), t261952, uint32_t(1)); }); }); set(self, NM(1913), t261953, SITE(170576)); t261953; });
(void)({ const double t261954 = PW2_107451; set(get(self, NM(1913), SITE(170577)), NM(29), Value(t261954), SITE(170578)); t261954; });
(void)({ const double t261955 = PH2_107452; set(get(self, NM(1913), SITE(170579)), NM(42), Value(t261955), SITE(170580)); t261955; });
Value b_107459 = ({ const Value t261956 = get(self, NM(1913), SITE(170581)); ({ const Value t261957[] = {TX(20)}; invoke(t261956, NM(43), SITE(170582), t261957, uint32_t(1)); }); });
(void)({ const Value t261958 = b_107459; ({ const Value t261959[] = {get(s2_107449, NM(248), SITE(170583)), Value(0.0), Value(0.0), get(s2_107449, NM(248), SITE(170584)), Value(0.0), Value(0.0)}; invoke(t261958, NM(577), SITE(170585), t261959, uint32_t(6)); }); });
(void)({ const Value t261960 = self; ({ const Value t261961[] = {b_107459, w_107446, h4_107447}; invoke(t261960, NM(430), SITE(170586), t261961, uint32_t(3)); }); });
(void)({ const double t261962 = 0.0; set(self, NM(2892), Value(t261962), SITE(170587)); t261962; });
}
}
if (truthy(({ const bool t261969 = (({ Value t261963 = get(self, NM(154), SITE(170588)); less(t261963, get(self, NM(2892), SITE(170589)), 3); }) || ({ Value t261964 = get(self, NM(2892), SITE(170590)); less(t261964, add(get(self, NM(154), SITE(170591)), Value(1.0)), 1); })); t261969 ? Value(t261969) : ({ const Value t261968 = F7_107450; !truthy(t261968) ? t261968 : Value(({ Value t261967 = ({ const Value t261965 = get(F7_107450, NM(1397), SITE(170592)); ({ const Value t261966[] = {get(self, NM(1913), SITE(170593))}; invoke(t261965, NM(197), SITE(170594), t261966, uint32_t(1)); }); }); !equal(t261967, get(self, NM(1516), SITE(170595))); })); }); }))) {
{
(void)({ const Value t261970 = add(get(self, NM(154), SITE(170596)), Value(0.08)); set(self, NM(2892), t261970, SITE(170597)); t261970; });
if (truthy(F7_107450)) {
(void)({ const Value t261971 = self; ({ const Value t261972[] = {F7_107450, t_107443}; invoke(t261971, NM(2857), SITE(170598), t261972, uint32_t(2)); }); });
} else {
(void)({ const Value t261973 = self; ({ Arr* t261974 = array(3); t261974->push(({ const Value t261975 = get(self, NM(1913), SITE(170599)); ({ const Value t261976[] = {TX(20)}; invoke(t261975, NM(43), SITE(170600), t261976, uint32_t(1)); }); })); t261974->push(t_107443); spread(t261974, get(self, NM(367), SITE(170601))); const Value t261974r = invoke(t261973, NM(2129), SITE(170602), t261974->a, uint32_t(t261974->n)); keep(t261974); t261974r; }); });
}
}
}
(void)({ const Value t261977 = x_107445; invoke(t261977, NM(35), SITE(170603), nullptr, uint32_t(0)); });
(void)({ const Value t261978 = x_107445; ({ const Value t261979[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t261978, NM(577), SITE(170604), t261979, uint32_t(6)); }); });
(void)({ const Value t261980 = x_107445; ({ const Value t261981[] = {get(self, NM(1913), SITE(170605)), Value(0.0), Value(0.0)}; invoke(t261980, NM(47), SITE(170606), t261981, uint32_t(3)); }); });
(void)({ const Value t261982 = x_107445; invoke(t261982, NM(40), SITE(170607), nullptr, uint32_t(0)); });
(void)({ const Value t261983 = self; ({ const Value t261984[] = {x_107445}; invoke(t261983, NM(2171), SITE(170608), t261984, uint32_t(1)); }); });
(void)({ const Value t261985 = self; ({ const Value t261986[] = {x_107445}; invoke(t261985, NM(3182), SITE(170609), t261986, uint32_t(1)); }); });
Value A3_107454 = ({ Value t261987 = G.ART_1027; element(t261987, get(self, NM(141), SITE(170610))); }); Value X_107455 = get(v_107448, NM(114), SITE(170611)); bool bike3_107456 = equal(get(get(self, NM(2161), SITE(170612)), NM(57), SITE(170613)), TX(675)); Value whirl_107457 = ({ const Value t261988[] = {Value(((num(get(self, NM(1072), SITE(170614))) - 12.0) / 20.0))}; call(G.clamp23_5129, undefined, t261988, uint32_t(1)); });
(void)({ Value t261992 = ({ const Value t261989[] = {Value((num(({ Value t261990 = get(A3_107454, NM(703), SITE(170615)); add(t261990, get(A3_107454, NM(752), SITE(170616))); })) / 2.0))}; call(X_107455, undefined, t261989, uint32_t(1)); }); double t261993 = (num(get(v_107448, NM(8), SITE(170617))) - 1.0); double t261994 = ({ double t261991 = (num(lengthOf(A3_107454, SITE(170618))) * 0.55); (t261991 * num(get(v_107448, NM(164), SITE(170619)))); }); double t261995 = (0.13 * num(get(v_107448, NM(164), SITE(170620)))); f1914(x_107445, t261992, Value(t261993), Value(t261994), Value(t261995), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t261996 = self; ({ const Value t261997[] = {x_107445}; invoke(t261996, NM(466), SITE(170621), t261997, uint32_t(1)); }); });
(void)({ const Value t261998 = self; ({ const Value t261999[] = {x_107445, t_107443}; invoke(t261998, NM(4050), SITE(170622), t261999, uint32_t(2)); }); });
(void)({ const Value t262000 = self; ({ const Value t262001[] = {x_107445, Value(true)}; invoke(t262000, NM(888), SITE(170623), t262001, uint32_t(2)); }); });
(void)({ const Value t262002 = self; ({ const Value t262003[] = {x_107445}; invoke(t262002, NM(4051), SITE(170624), t262003, uint32_t(1)); }); });
Value sc_107458 = get(self, NM(2161), SITE(170625));
(void)({ const Value t262004 = sc_107458; ({ const Value t262005[] = {x_107445, v_107448}; invoke(t262004, NM(1494), SITE(170626), t262005, uint32_t(2)); }); });
if (less(get(sc_107458, NM(465), SITE(170627)), Value(1.0), 1)) {
(void)({ const Value t262006 = sc_107458; ({ const Value t262007[] = {x_107445, ({ const Value t262008[] = {get(sc_107458, NM(255), SITE(170628))}; call(X_107455, undefined, t262008, uint32_t(1)); }), get(v_107448, NM(8), SITE(170629)), get(v_107448, NM(164), SITE(170630)), get(self, NM(1913), SITE(170631))}; invoke(t262006, NM(547), SITE(170632), t262007, uint32_t(5)); }); });
}
(void)({ const Value t262009 = sc_107458; ({ const Value t262010[] = {x_107445, v_107448, made(SHAPE(2592), {light5_107444, whirl_107457, Value(0.0)})}; invoke(t262009, NM(1099), SITE(170633), t262010, uint32_t(3)); }); });
(void)({ const Value t262011 = sc_107458; ({ const Value t262012[] = {x_107445, v_107448}; invoke(t262011, NM(387), SITE(170634), t262012, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1424), SITE(170635)), NM(1915), SITE(170636)))) {
(void)({ const Value t262013 = self; ({ const Value t262014[] = {x_107445}; invoke(t262013, NM(2151), SITE(170637), t262014, uint32_t(1)); }); });
}
(void)({ const Value t262015 = self; ({ const Value t262016[] = {x_107445, Value(false)}; invoke(t262015, NM(888), SITE(170638), t262016, uint32_t(2)); }); });
if ((bike3_107456 || equal(get(sc_107458, NM(57), SITE(170639)), TX(144)))) {
for (Walk t262017(listed({({ const Value t262018 = get(A3_107454, NM(597), SITE(170640)); ({ const Value t262019[] = {Value((-1.0))}; invoke(t262018, NM(54), SITE(170641), t262019, uint32_t(1)); }); })})); t262017.next();) { Value a2_107460 = t262017.now();
for (Walk t262020(listed({Value((-1.0)), Value(1.0)})); t262020.next();) { Value d_107461 = t262020.now();
{
Value q2_107462 = ({ const Value t262021[] = {({ Value t262023 = ({ Value t262022 = get(a2_107460, NM(7), SITE(170642)); add(t262022, (bike3_107456 ? Value(0.0) : get(sc_107458, NM(255), SITE(170643)))); }); add(t262023, Value(((num(d_107461) * num(get(a2_107460, NM(158), SITE(170644)))) * 0.82))); })}; call(X_107455, undefined, t262021, uint32_t(1)); }); double s3_107463 = (0.2 * num(get(v_107448, NM(164), SITE(170645))));
(void)({ const Value t262024 = (bike3_107456 ? TX(4188) : TX(14588)); set(x_107445, NM(27), t262024, SITE(170646)); t262024; });
(void)({ const Value t262025 = G.INK8_5132; set(x_107445, NM(179), t262025, SITE(170647)); t262025; });
(void)({ const double t262026 = 0.9; set(x_107445, NM(183), Value(t262026), SITE(170648)); t262026; });
(void)({ const Value t262027 = x_107445; invoke(t262027, NM(180), SITE(170649), nullptr, uint32_t(0)); });
(void)({ const Value t262028 = x_107445; ({ const Value t262029[] = {Value((num(q2_107462) - ({ double t262030 = (num(d_107461) * 0.02); (t262030 * num(get(v_107448, NM(164), SITE(170650)))); }))), get(v_107448, NM(8), SITE(170651))}; invoke(t262028, NM(187), SITE(170652), t262029, uint32_t(2)); }); });
(void)({ const Value t262031 = x_107445; ({ const Value t262032[] = {add(q2_107462, Value((num(d_107461) * s3_107463))), get(v_107448, NM(8), SITE(170653))}; invoke(t262031, NM(186), SITE(170654), t262032, uint32_t(2)); }); });
(void)({ const Value t262033 = x_107445; ({ const Value t262034[] = {add(q2_107462, Value((num(d_107461) * s3_107463))), Value(({ Value t262035 = get(v_107448, NM(8), SITE(170655)); (num(t262035) - (0.05 * num(get(v_107448, NM(164), SITE(170656))))); }))}; invoke(t262033, NM(186), SITE(170657), t262034, uint32_t(2)); }); });
(void)({ const Value t262036 = x_107445; ({ const Value t262037[] = {add(q2_107462, Value(({ double t262038 = (num(d_107461) * 0.06); (t262038 * num(get(v_107448, NM(164), SITE(170658)))); }))), Value(({ Value t262039 = get(v_107448, NM(8), SITE(170659)); (num(t262039) - (0.17 * num(get(v_107448, NM(164), SITE(170660))))); }))}; invoke(t262036, NM(186), SITE(170661), t262037, uint32_t(2)); }); });
(void)({ const Value t262040 = x_107445; invoke(t262040, NM(185), SITE(170662), nullptr, uint32_t(0)); });
(void)({ const Value t262041 = x_107445; invoke(t262041, NM(182), SITE(170663), nullptr, uint32_t(0)); });
(void)({ const Value t262042 = x_107445; invoke(t262042, NM(184), SITE(170664), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t262043 = self; ({ const Value t262044[] = {x_107445}; invoke(t262043, NM(4052), SITE(170665), t262044, uint32_t(1)); }); });
(void)({ const Value t262045 = self; ({ const Value t262046[] = {x_107445, w_107446}; invoke(t262045, NM(2286), SITE(170666), t262046, uint32_t(2)); }); });
return undefined;
}
// id 157610
Value w18792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t262242 = ({ const Value t262241 = get(self, NM(4055), SITE(170831)); truthy(t262241) ? t262241 : ({ Value t262240 = G.LANDS2_2122; element(t262240, ({ const Value t262239 = get(get(self, NM(3771), SITE(170832)), NM(50), SITE(170833)); !t262239.none() ? t262239 : ({ Value t262236; t262236 = ({ const Value t262238 = ({ const Value t262237 = get(get(self, NM(3771), SITE(170834)), NM(150), SITE(170835)); if (t262237.none()) goto L262235; get(t262237, NM(79), SITE(170836)); }); if (t262238.none()) goto L262235; get(t262238, NM(50), SITE(170837)); }); L262235: t262236; }); })); }); }); truthy(t262242) ? t262242 : TX(3298); });
}
// step 160228
Value w19059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t265684 = c[0]; needObject(t265684); Value s2_108817 = get(t265684, NM(78), SITE(174013)); Value v_108818 = get(t265684, NM(188), SITE(174014)); Value side8_108819 = get(t265684, NM(115), SITE(174015)); Value t265685 = get(t265684, NM(1370), SITE(174016)); if (t265685.undef()) t265685 = Value(0.0); Value verge5_108820 = t265685; Value t265686 = get(t265684, NM(57), SITE(174017)); if (t265686.undef()) t265686 = TX(1020); Value kind3_108821 = t265686; Value t265687 = get(t265684, NM(2592), SITE(174018)); if (t265687.undef()) t265687 = Value(0.016); Value dt_108822 = t265687; Value t265688 = get(t265684, NM(604), SITE(174019)); if (t265688.undef()) t265688 = Value(false); Value wild3_108823 = t265688; Value t265689 = get(t265684, NM(421), SITE(174020)); if (t265689.undef()) t265689 = Value(false); Value hard_108824 = t265689; 
(void)(dt_108822 = ({ const Value t265690[] = {dt_108822, Value(0.0), Value(0.1)}; call(G.clamp30_5245, undefined, t265690, uint32_t(3)); }));
if (((equal(get(self, NM(139), SITE(174021)), null) || (std::fabs((num(side8_108819) - num(get(self, NM(139), SITE(174022))))) > 1.5)) || (std::fabs((num(s2_108817) - num(({ const Value t265691 = get(self, NM(78), SITE(174023)); !t265691.none() ? t265691 : s2_108817; })))) > 30.0))) {
{
(void)({ const Value t265692 = side8_108819; set(self, NM(139), t265692, SITE(174024)); t265692; });
(void)({ const double t265693 = 0.0; set(self, NM(578), Value(t265693), SITE(174025)); t265693; });
(void)({ const double t265695 = ({ const double t265694 = 0.0; set(self, NM(808), Value(t265694), SITE(174026)); t265694; }); set(self, NM(805), Value(t265695), SITE(174027)); t265695; });
}
}
Value u_108825 = (less(dt_108822, Value(0.0), 1) ? ({ const Value t265696[] = {Value(({ double t265697 = (num(side8_108819) - num(get(self, NM(139), SITE(174028)))); (t265697 / num(dt_108822)); })), Value((-7.0)), Value(7.0)}; call(G.clamp30_5245, undefined, t265696, uint32_t(3)); }) : get(self, NM(578), SITE(174029))); double a2_108826 = std::fabs(num(v_108818));
(void)({ const Value t265698 = side8_108819; set(self, NM(139), t265698, SITE(174030)); t265698; });
(void)({ const Value t265699 = s2_108817; set(self, NM(78), t265699, SITE(174031)); t265699; });
double push_108827 = (num(u_108825) - num(get(self, NM(578), SITE(174032))));
(void)({ const Value t265700 = self; const Value t265702 = get(t265700, NM(578), SITE(174033)); const Value t265703 = add(t265702, Value(({ double t265704 = (num(u_108825) - num(get(self, NM(578), SITE(174034)))); (t265704 * Jmin(1.0, (num(dt_108822) * 12.0))); }))); set(t265700, NM(578), t265703, SITE(174035)); t265703; });
Value out10_108828 = (less(verge5_108820, Value(0.0), 2) ? Value(0.0) : ({ Value t265707 = ({ const Value t265705[] = {Value((num(verge5_108820) / 0.9))}; call(G.clamp30_5245, undefined, t265705, uint32_t(1)); }); add(t265707, ({ const Value t265706[] = {Value(((num(verge5_108820) - 1.4) / 0.35))}; call(G.clamp30_5245, undefined, t265706, uint32_t(1)); })); })); double loose3_108829 = ({ double t265709 = (num(out10_108828) / 2.0); (t265709 * num(({ const Value t265708 = element(G.LOOSE4_5248, kind3_108821); !t265708.none() ? t265708 : Value(1.0); }))); });
(void)({ const Value t265710 = out10_108828; set(self, NM(590), t265710, SITE(174036)); t265710; });
(void)({ const double t265711 = loose3_108829; set(self, NM(1521), Value(t265711), SITE(174037)); t265711; });
double n3_108830 = (less(out10_108828, Value(1.5), 1) ? 2.0 : (less(out10_108828, Value(0.3), 1) ? 1.0 : 0.0));
(void)({ const Value t265713 = (((!equal(get(self, NM(1269), SITE(174038)), null) && !equal(Value(n3_108830), get(self, NM(1269), SITE(174039)))) && (a2_108826 > 4.0)) ? ({ const Value t265712[] = {Value((0.25 + (a2_108826 / 60.0)))}; call(G.clamp30_5245, undefined, t265712, uint32_t(1)); }) : Value(0.0)); set(self, NM(1430), t265713, SITE(174040)); t265713; });
(void)({ const double t265714 = n3_108830; set(self, NM(1269), Value(t265714), SITE(174041)); t265714; });
if (truthy(({ const Value t265715 = hard_108824; !truthy(t265715) ? t265715 : Value(less(get(self, NM(1430), SITE(174042)), Value(0.0), 1)); }))) {
{
(void)({ const Value t265717 = ({ const Value t265716[] = {Value((0.55 + (a2_108826 / 50.0)))}; call(G.clamp30_5245, undefined, t265716, uint32_t(1)); }); set(self, NM(1430), t265717, SITE(174043)); t265717; });
(void)({ const double t265718 = 0.5; set(self, NM(3568), Value(t265718), SITE(174044)); t265718; });
(void)({ const Value t265719 = self; const Value t265721 = get(t265719, NM(808), SITE(174045)); const Value t265722 = add(t265721, Value(((Jsign(num(u_108825)) * 3.0) * num(({ const Value t265723[] = {Value(a2_108826), Value(8.0), Value(27.0)}; call(G.ease14_5246, undefined, t265723, uint32_t(3)); }))))); set(t265719, NM(808), t265722, SITE(174046)); t265722; });
}
}
(void)({ const double t265726 = Jmax(0.0, ({ Value t265725 = ({ const Value t265724 = get(self, NM(3568), SITE(174047)); truthy(t265724) ? t265724 : Value(0.0); }); (num(t265725) - num(dt_108822)); })); set(self, NM(3568), Value(t265726), SITE(174048)); t265726; });
(void)({ const Value t265728 = ({ const Value t265727 = hard_108824; !truthy(t265727) ? t265727 : Value(less(get(self, NM(1430), SITE(174049)), Value(0.0), 1)); }); set(self, NM(421), t265728, SITE(174050)); t265728; });
Value fast_108831 = ({ const Value t265729[] = {Value(a2_108826), Value(6.0), Value(16.0)}; call(G.ease14_5246, undefined, t265729, uint32_t(3)); }); double k_108832 = ({ double t265735 = ({ double t265733 = ({ double t265731 = (num(out10_108828) / 2.0); (t265731 * num(({ const Value t265730 = element(G.BUMPS_5247, kind3_108821); !t265730.none() ? t265730 : Value(1.0); }))); }); (t265733 * num(({ const Value t265732[] = {Value(a2_108826), Value(3.0), Value(17.0)}; call(G.ease14_5246, undefined, t265732, uint32_t(3)); }))); }); (t265735 * (1.0 - (0.35 * num(({ const Value t265734[] = {Value(a2_108826), Value(33.0), Value(55.0)}; call(G.ease14_5246, undefined, t265734, uint32_t(3)); }))))); }); double h4_108833 = (k_108832 * 0.055);
double lift6_108834 = 0.0; double nod_108835 = 0.0; double roll5_108836 = 0.0;
if ((k_108832 > 0.0)) {
{
Value f3_108841 = ({ const Value t265736[] = {add(s2_108817, Value(1.3)), fast_108831}; call(G.ground5_5249, undefined, t265736, uint32_t(2)); }); Value r_108842 = ({ const Value t265737[] = {Value((num(s2_108817) - 1.3)), fast_108831}; call(G.ground5_5249, undefined, t265737, uint32_t(2)); }); Value l_108843 = ({ const Value t265738[] = {Value(((num(s2_108817) * 1.07) + 40.0)), fast_108831}; call(G.ground5_5249, undefined, t265738, uint32_t(2)); });
(void)(lift6_108834 = ((h4_108833 * num(add(f3_108841, r_108842))) / 2.0));
(void)(nod_108835 = (((h4_108833 * (num(f3_108841) - num(r_108842))) / 2.6) * 0.5));
(void)(roll5_108836 = (((h4_108833 * (num(l_108843) - (num(add(f3_108841, r_108842)) / 2.0))) / 1.5) * 0.55));
}
}
double q2_108837 = (1.0 - std::exp(((-num(dt_108822)) * 26.0)));
(void)({ const Value t265739 = self; const Value t265741 = get(t265739, NM(839), SITE(174051)); const Value t265742 = add(t265741, Value((({ double t265743 = lift6_108834; (t265743 - num(get(self, NM(839), SITE(174052)))); }) * q2_108837))); set(t265739, NM(839), t265742, SITE(174053)); t265742; });
(void)({ const Value t265744 = self; const Value t265746 = get(t265744, NM(807), SITE(174054)); const Value t265747 = add(t265746, Value((({ double t265748 = nod_108835; (t265748 - num(get(self, NM(807), SITE(174055)))); }) * q2_108837))); set(t265744, NM(807), t265747, SITE(174056)); t265747; });
(void)({ const Value t265749 = self; const Value t265751 = get(t265749, NM(574), SITE(174057)); const Value t265752 = add(t265751, Value((({ double t265753 = roll5_108836; (t265753 - num(get(self, NM(574), SITE(174058)))); }) * q2_108837))); set(t265749, NM(574), t265752, SITE(174059)); t265752; });
double big4_108838 = (truthy(({ const Value t265755 = ({ const Value t265754 = wild3_108823; !truthy(t265754) ? t265754 : Value(less(out10_108828, Value(1.4), 1)); }); !truthy(t265755) ? t265755 : Value((a2_108826 > 33.0)); })) ? 6.0 : 1.0); double pull2_108839 = ((loose3_108829 > 0.05) ? ((({ double t265758 = (num(({ const Value t265756[] = {Value((-push_108827)), Value((-2.0)), Value(2.0)}; call(G.clamp30_5245, undefined, t265756, uint32_t(3)); })) * loose3_108829); (t265758 * num(({ const Value t265757[] = {Value(a2_108826), Value(9.0), Value(28.0)}; call(G.ease14_5246, undefined, t265757, uint32_t(3)); }))); }) * 0.4) * big4_108838) : 0.0);
{ Value t_108844 = dt_108822;
for (; less(t_108844, Value(0.000001), 1); (void)(t_108844 = Value((num(t_108844) - 0.01)))) {
{
double e_108845 = Jmin(0.01, num(t_108844));
(void)({ const Value t265760 = self; const Value t265762 = get(t265760, NM(808), SITE(174060)); const Value t265763 = add(t265762, Value((({ double t265764 = ((-62.0) * num(get(self, NM(805), SITE(174061)))); (t265764 - (8.5 * num(get(self, NM(808), SITE(174062))))); }) * e_108845))); set(t265760, NM(808), t265763, SITE(174063)); t265763; });
(void)({ const Value t265765 = self; const Value t265767 = get(t265765, NM(805), SITE(174064)); const Value t265768 = add(t265767, Value((num(get(self, NM(808), SITE(174065))) * e_108845))); set(t265765, NM(805), t265768, SITE(174066)); t265768; });
}
} }
(void)({ const Value t265769 = self; const Value t265771 = get(t265769, NM(808), SITE(174067)); const double t265772 = (num(t265771) - pull2_108839); set(t265769, NM(808), Value(t265772), SITE(174068)); t265772; });
double top3_108840 = ((big4_108838 > 1.0) ? 0.4 : (less(get(self, NM(3568), SITE(174071)), Value(0.0), 1) ? 0.24 : Jmax(0.095, (less(get(self, NM(501), SITE(174070)), Value(0.095), 1) ? ({ Value t265773 = get(self, NM(501), SITE(174069)); (num(t265773) - (num(dt_108822) * 0.4)); }) : 0.0))));
(void)({ const double t265774 = top3_108840; set(self, NM(501), Value(t265774), SITE(174072)); t265774; });
if ((std::fabs(num(get(self, NM(805), SITE(174073)))) > top3_108840)) {
{
(void)({ const double t265775 = (Jsign(num(get(self, NM(805), SITE(174074)))) * top3_108840); set(self, NM(805), Value(t265775), SITE(174075)); t265775; });
(void)({ const Value t265776 = self; const Value t265778 = get(t265776, NM(808), SITE(174076)); const double t265779 = (num(t265778) * 0.5); set(t265776, NM(808), Value(t265779), SITE(174077)); t265779; });
}
}
if ((((loose3_108829 <= 0.05) && (std::fabs(num(get(self, NM(805), SITE(174078)))) < 0.002)) && (std::fabs(num(get(self, NM(808), SITE(174079)))) < 0.01))) {
(void)({ const double t265781 = ({ const double t265780 = 0.0; set(self, NM(808), Value(t265780), SITE(174080)); t265780; }); set(self, NM(805), Value(t265781), SITE(174081)); t265781; });
}
(void)({ const Value t265785 = ({ const Value t265782[] = {Value(({ double t265784 = ((num(out10_108828) / 2.0) * 1.15); (t265784 * (0.6 + (0.4 * num(({ const Value t265783 = element(G.BUMPS_5247, kind3_108821); !t265783.none() ? t265783 : Value(1.0); }))))); }))}; call(G.clamp30_5245, undefined, t265782, uint32_t(1)); }); set(self, NM(2400), t265785, SITE(174082)); t265785; });
return self;
}
// fresh 160482
Value w19077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t266016 = Value(object()); set(self, NM(710), t266016, SITE(174297)); t266016; });
(void)({ const double t266017 = 0.0; set(self, NM(2558), Value(t266017), SITE(174298)); t266017; });
(void)({ const double t266018 = 1200.0; set(self, NM(1864), Value(t266018), SITE(174299)); t266018; });
(void)({ const Value t266019 = null; set(self, NM(150), t266019, SITE(174300)); t266019; });
(void)({ const Value t266020 = self; ({ const Value t266021[] = {Value(true)}; invoke(t266020, NM(35), SITE(174301), t266021, uint32_t(1)); }); });
return undefined;
}
// function 160612
Value w19088(const Call& c) { (void)c;   const Value w_108940 = c.fn->held_()[0];  Value d_108941 = c[0]; 
return ({ const Value t266211 = w_108940; ({ const Value t266212[] = {d_108941}; invoke(t266211, NM(1295), SITE(174587), t266212, uint32_t(1)); }); });
}
// drink 160832
Value w19120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109000 = c[0]; Value dt_109001 = c[1]; Value i_109002 = c[2]; 
double v_109003 = ({ const double t266415 = std::fabs(num(({ const Value t266414 = get(t_109000, NM(1515), SITE(174831)); !t266414.none() ? t266414 : Value((num(get(t_109000, NM(1959), SITE(174832))) / 3.6)); }))); truthy(t266415) ? t266415 : 0.0; }); Value f3_109004 = get(t_109000, NM(4089), SITE(174833));
if (!truthy(({ const Value t266416 = global(NM(640), SITE(174834)); ({ const Value t266417[] = {f3_109004}; invoke(t266416, NM(1299), SITE(174835), t266417, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_109005 = get(self, NM(4090), SITE(174836));
if ((!truthy(q2_109005) || !equal(get(q2_109005, NM(141), SITE(174837)), i_109002))) {
(void)(q2_109005 = ({ const Value t266418 = made(SHAPE(2657), {i_109002, f3_109004, Value(v_109003), f3_109004, Value(v_109003), Value(0.0), Value(false), TX(2), Value(false), Value(9.0), f3_109004, get(t_109000, NM(153), SITE(174838)), f3_109004}); set(self, NM(4090), t266418, SITE(174839)); t266418; }));
}
bool on13_109006 = less(get(t_109000, NM(2498), SITE(174840)), Value(0.0), 1); bool way4_109007 = (truthy(get(q2_109005, NM(111), SITE(174841))) ? ((v_109003 * 3.6) > 6.0) : ((v_109003 * 3.6) > 12.0)); double gone2_109008 = ({ Value t266419 = get(t_109000, NM(153), SITE(174842)); (num(t266419) - num(get(q2_109005, NM(54), SITE(174843)))); });
if (!((gone2_109008 >= 0.0) && (gone2_109008 < 1.0))) {
{
(void)({ Value t266421 = q2_109005; ({ const Value t266420 = get(t_109000, NM(153), SITE(174844)); set(t266421, NM(54), t266420, SITE(174845)); t266420; }); });
(void)({ Value t266424 = q2_109005; ({ const Value t266423 = ({ const Value t266422 = f3_109004; set(q2_109005, NM(586), t266422, SITE(174846)); t266422; }); set(t266424, NM(202), t266423, SITE(174847)); t266423; }); });
}
} else {
if ((gone2_109008 > 0.04)) {
{
(void)({ Value t266426 = q2_109005; ({ const double t266425 = Jmax(0.0, num(add(f3_109004, Value((((num(f3_109004) - num(get(q2_109005, NM(202), SITE(174848)))) / gone2_109008) * 5.0))))); set(t266426, NM(586), Value(t266425), SITE(174849)); t266425; }); });
(void)({ Value t266428 = q2_109005; ({ const Value t266427 = get(t_109000, NM(153), SITE(174850)); set(t266428, NM(54), t266427, SITE(174851)); t266427; }); });
(void)({ const Value t266429 = f3_109004; set(q2_109005, NM(202), t266429, SITE(174852)); t266429; });
}
}
}
if (truthy(({ const Value t266431 = ({ const bool t266430 = !way4_109007; !t266430 ? Value(t266430) : get(q2_109005, NM(111), SITE(174853)); }); truthy(t266431) ? t266431 : Value((on13_109006 && !truthy(get(q2_109005, NM(132), SITE(174854))))); }))) {
{
(void)({ const double t266432 = 0.0; set(q2_109005, NM(2481), Value(t266432), SITE(174855)); t266432; });
(void)({ const double t266433 = 1.0; set(q2_109005, NM(535), Value(t266433), SITE(174856)); t266433; });
}
}
(void)({ const bool t266434 = on13_109006; set(q2_109005, NM(132), Value(t266434), SITE(174857)); t266434; });
(void)({ const Value t266435 = q2_109005; const Value t266437 = get(t266435, NM(2481), SITE(174858)); const Value t266438 = add(t266437, dt_109001); set(t266435, NM(2481), t266438, SITE(174859)); t266438; });
Value l_109009 = (way4_109007 ? f3_109004 : get(q2_109005, NM(586), SITE(174860))); double k_109010 = (1.0 - std::exp(({ double t266439 = (-num(dt_109001)); (t266439 / (way4_109007 ? 3.2 : (less(get(q2_109005, NM(2481), SITE(174861)), Value(1.0), 0) ? 0.15 : 0.5))); })));
(void)({ const Value t266440 = q2_109005; const Value t266442 = get(t266440, NM(204), SITE(174862)); const Value t266443 = add(t266442, Value(((num(l_109009) - num(get(q2_109005, NM(204), SITE(174863)))) * k_109010))); set(t266440, NM(204), t266443, SITE(174864)); t266443; });
(void)({ const Value t266444 = q2_109005; const Value t266446 = get(t266444, NM(188), SITE(174865)); const Value t266447 = add(t266446, Value(((v_109003 - num(get(q2_109005, NM(188), SITE(174866)))) * k_109010))); set(t266444, NM(188), t266447, SITE(174867)); t266447; });
(void)({ const Value t266448 = q2_109005; const Value t266450 = get(t266448, NM(265), SITE(174868)); const Value t266451 = add(t266450, Value((({ Value t266452 = get(q2_109005, NM(204), SITE(174869)); (num(t266452) - num(get(q2_109005, NM(265), SITE(174870)))); }) * k_109010))); set(t266448, NM(265), t266451, SITE(174871)); t266451; });
(void)({ const Value t266453 = q2_109005; const Value t266455 = get(t266453, NM(4), SITE(174872)); const Value t266456 = add(t266455, Value((({ Value t266457 = get(q2_109005, NM(188), SITE(174873)); (num(t266457) - num(get(q2_109005, NM(4), SITE(174874)))); }) * k_109010))); set(t266453, NM(4), t266456, SITE(174875)); t266456; });
if (!equal(Value(way4_109007), get(q2_109005, NM(111), SITE(174876)))) {
{
(void)({ const bool t266458 = way4_109007; set(q2_109005, NM(111), Value(t266458), SITE(174877)); t266458; });
if (way4_109007) {
(void)({ const double t266459 = 0.0; set(q2_109005, NM(535), Value(t266459), SITE(174878)); t266459; });
}
}
}
if ((({ const Value t266460 = q2_109005; const Value t266462 = get(t266460, NM(535), SITE(174879)); const double t266463 = (num(t266462) - num(dt_109001)); set(t266460, NM(535), Value(t266463), SITE(174880)); t266463; }) > 0.0)) {
return undefined;
}
(void)({ const double t266464 = 1.0; set(q2_109005, NM(535), Value(t266464), SITE(174881)); t266464; });
(void)({ Value t266471 = q2_109005; ({ const Value t266470 = (way4_109007 ? ({ const Value t266465 = G.U_21; ({ const Value t266466[] = {Value(Jmin(999.0, (less(get(q2_109005, NM(265), SITE(174884)), Value(0.02), 0) ? 0.0 : (({ Value t266467 = get(q2_109005, NM(265), SITE(174882)); (num(t266467) / Jmax(1.5, (num(get(q2_109005, NM(4), SITE(174883))) * 3.6))); }) * 100.0))))}; invoke(t266465, NM(478), SITE(174885), t266466, uint32_t(1)); }); }) : (less(get(t_109000, NM(2498), SITE(174888)), Value(0.0), 1) ? glue({({ const Value t266468 = G.U_21; ({ const Value t266469[] = {TX(5261), get(q2_109005, NM(265), SITE(174886)), Value(1.0)}; invoke(t266468, NM(78), SITE(174887), t266469, uint32_t(3)); }); }), TX(14686)}) : TX(2))); set(t266471, NM(39), t266470, SITE(174889)); t266470; }); });
return undefined;
}
// hints 162383
Value w19279(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_109751 = ({ const Value t268846 = get(self, NM(143), SITE(177564)); invoke(t268846, NM(928), SITE(177565), nullptr, uint32_t(0)); }); Value s2_109752 = (truthy(p_109751) ? ({ const Value t268847 = listed({get(p_109751, NM(2120), SITE(177566)), get(p_109751, NM(1247), SITE(177567)), get(p_109751, NM(200), SITE(177568))}); invoke(t268847, NM(17), SITE(177569), nullptr, uint32_t(0)); }) : TX(2));
if (equal(s2_109752, get(self, NM(4141), SITE(177570)))) {
return undefined;
}
(void)({ const Value t268848 = s2_109752; set(self, NM(4141), t268848, SITE(177571)); t268848; });
Value n3_109753 = ({ const Value t268849 = get(self, NM(350), SITE(177572)); ({ const Value t268850[] = {TX(14811)}; invoke(t268849, NM(2542), SITE(177573), t268850, uint32_t(1)); }); }); Value k_109754 = ({ const Value t268851 = get(self, NM(350), SITE(177574)); ({ const Value t268852[] = {TX(14810)}; invoke(t268851, NM(2542), SITE(177575), t268852, uint32_t(1)); }); });
(void)({ Value t268854 = get(n3_109753, NM(80), SITE(177577)); ({ const Value t268853 = (truthy(p_109751) ? get(p_109751, NM(2120), SITE(177576)) : TX(2)); set(t268854, NM(928), t268853, SITE(177578)); t268853; }); });
(void)({ Value t268856 = get(k_109754, NM(80), SITE(177580)); ({ const Value t268855 = (truthy(p_109751) ? get(p_109751, NM(200), SITE(177579)) : TX(2)); set(t268856, NM(928), t268855, SITE(177581)); t268855; }); });
for (Walk t268857(listed({n3_109753, k_109754})); t268857.next();) { Value b_109756 = t268857.now();
(void)({ const Value t268858 = get(b_109756, NM(18), SITE(177582)); ({ const Value t268859[] = {TX(14131), Value(!!truthy(p_109751))}; invoke(t268858, NM(19), SITE(177583), t268859, uint32_t(2)); }); });
}
Value w_109755 = ({ const Value t268860 = p_109751; truthy(t268860) ? t268860 : made(SHAPE(2685), {TX(14838), TX(14839), TX(14840), TX(14841)}); });
(void)({ Value t268864 = ({ const Value t268861 = get(self, NM(350), SITE(177588)); ({ const Value t268862[] = {TX(14847)}; invoke(t268861, NM(2542), SITE(177589), t268862, uint32_t(1)); }); }); ({ const Value t268863 = glue({(truthy(p_109751) ? TX(14842) : TX(14843)), TX(235), get(w_109755, NM(1994), SITE(177584)), TX(14844), get(w_109755, NM(704), SITE(177585)), TX(14845), get(w_109755, NM(614), SITE(177586)), TX(3782), get(w_109755, NM(953), SITE(177587)), TX(14846)}); set(t268864, NM(84), t268863, SITE(177590)); t268863; }); });
return undefined;
}
// beat3 162990
Value w19338(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_110014 = c[0]; 
return Value((Jmod((num(get(self, NM(571), SITE(178196))) * num(f3_110014)), 1.0) < 0.5));
}
// hasPace 163571
Value w19364(const Call& c) { Globals& G = *now_; (void)c;     Value i_110119 = c[0]; 
return Value((!!truthy(element(G.PACE5_5342, i_110119)) && !!truthy(({ const Value t269829[] = {i_110119}; call(G.carOf_5349, undefined, t269829, uint32_t(1)); }))));
}
// constructor 164091
Value w19393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value track3_110372 = c[0]; Value level2_110373 = c[1]; Value seed2_110374 = c[2]; Value t270361 = c[3]; if (t270361.undef()) t270361 = Value(object()); Value o_110375 = t270361; 
(void)({ const Value t270362 = track3_110372; set(self, NM(1443), t270362, SITE(178918)); t270362; });
(void)({ const Value t270363 = level2_110373; set(self, NM(465), t270363, SITE(178919)); t270363; });
(void)({ const Value t270364 = Value(array()); set(self, NM(204), t270364, SITE(178920)); t270364; });
(void)({ const Value t270365 = seed2_110374; set(self, NM(137), t270365, SITE(178921)); t270365; });
(void)({ const double t270366 = 0.0; set(self, NM(146), Value(t270366), SITE(178922)); t270366; });
Value w_110376 = get(track3_110372, NM(150), SITE(178923)); Value T6_110377 = ({ const Value t270368 = ({ const Value t270367[] = {w_110376}; construct(G.Traffic_1280, t270367, uint32_t(1)); }); set(self, NM(571), t270368, SITE(178924)); t270368; });
(void)({ const double t270369 = (Jmod(num(seed2_110374), 9973.0) * 1000.0); set(T6_110377, NM(146), Value(t270369), SITE(178925)); t270369; });
(void)({ const Value t270371 = ({ const Value t270370 = get(o_110375, NM(224), SITE(178926)); truthy(t270370) ? t270370 : Value(0.0); }); set(T6_110377, NM(224), t270371, SITE(178927)); t270371; });
(void)({ const Value t270374 = ({ Obj* t270372 = object(10); t270372->put(NM(358), Value(0.0)); t270372->put(NM(1511), Value(false)); t270372->put(NM(224), ({ const Value t270373 = get(o_110375, NM(224), SITE(178928)); truthy(t270373) ? t270373 : Value(0.0); })); t270372->put(NM(133), Value(12.0)); t270372->put(NM(359), Value(180.0)); t270372->put(NM(811), Value(3.0)); t270372->put(NM(529), Value(0.0)); t270372->put(NM(273), Value(0.0)); t270372->put(NM(135), Value(18.0)); copyInto(t270372, get(o_110375, NM(1079), SITE(178929))); Value{t270372}; }); set(T6_110377, NM(586), t270374, SITE(178930)); t270374; });
(void)({ const Value t270375 = null; set(T6_110377, NM(1505), t270375, SITE(178931)); t270375; });
Value p0_110378 = ({ const Value t270376 = get(T6_110377, NM(1090), SITE(178932)); ({ const Value t270377[] = {T6_110377}; invoke(t270376, NM(1916), SITE(178933), t270377, uint32_t(1)); }); });
(void)({ const Value t270378 = Value(function(w19394, "", 1, {p0_110378}, 2)); set(T6_110377, NM(1090), t270378, SITE(178934)); t270378; });
(void)({ const Value t270380 = ({ Value t270379 = get(track3_110372, NM(129), SITE(178935)); add(t270379, Value(G.FREE3_5378)); }); set(self, NM(535), t270380, SITE(178936)); t270380; });
(void)({ const double t270383 = ({ Value t270382 = element(G.SHARE4_5374, level2_110373); (num(t270382) * num(({ const Value t270381 = get(o_110375, NM(61), SITE(178937)); !t270381.none() ? t270381 : Value(1.0); }))); }); set(self, NM(61), Value(t270383), SITE(178938)); t270383; });
return self;
}
// tease 165240
Value w19460(const Call& c) { (void)c;      
return TX(15000);
}
// then 165539
Value w19552(const Call& c) { (void)c;     Value x_110712 = c[0]; Value k_110713 = c[1]; 
return (equal(k_110713, TX(14070)) ? listed({listed({TX(2555), TX(15386), TX(216)})}) : listed({listed({TX(2555), TX(15387), TX(15388)})}));
}
// log 165982
Value w19682(const Call& c) { Globals& G = *now_; (void)c;     Value x_110839 = c[0]; 
return glue({TX(15883), (truthy(({ const Value t271315[] = {x_110839}; call(G.comes_5413, undefined, t271315, uint32_t(1)); })) ? TX(3924) : TX(15884)), TX(15885)});
}
// function 166045
Value w19704(const Call& c) { Globals& G = *now_; (void)c;     Value x_110861 = c[0]; 
return ({ const Value t271335 = ({ const Value t271333[] = {x_110861}; call(G.open8_5423, undefined, t271333, uint32_t(1)); }); truthy(t271335) ? t271335 : ({ const Value t271334[] = {x_110861}; call(G.night9_5424, undefined, t271334, uint32_t(1)); }); });
}
// text 167479
Value w19935(const Call& c) { (void)c;      
return TX(15967);
}
// function 169681
Value w20244(const Call& c) { (void)c;     Value x_111887 = c[0]; 
return get(x_111887, NM(202), SITE(182895));
}
// function 169767
Value w20311(const Call& c) { (void)c;     Value x_112000 = c[0]; 
return glue({get(x_112000, NM(146), SITE(183314)), TX(3001), get(x_112000, NM(153), SITE(183315))});
}
// lose 169813
Value w20323(const Call& c) { (void)c;     Value s2_112021 = c[0]; Value n3_112022 = c[1]; 
(void)({ Value t274924 = get(s2_112021, NM(2156), SITE(183337)); ({ const Value t274923 = ({ const Value t274921 = ({ const Value t274920 = get(get(s2_112021, NM(2156), SITE(183334)), NM(1473), SITE(183335)); truthy(t274920) ? t274920 : Value(array()); }); ({ const Value t274922[] = {Value(function(w20324, "", 1, {n3_112022}, 2))}; invoke(t274921, NM(53), SITE(183336), t274922, uint32_t(1)); }); }); set(t274924, NM(1473), t274923, SITE(183338)); t274923; }); });
return undefined;
}
// add11 170035
bool f20370(Value k_112141, bool yes_112142, double need3_112143, Value n3_112134, double q2_112135) { 
(void)({ const Value t275340 = (yes_112142 ? add(({ const Value t275339 = element(n3_112134, k_112141); truthy(t275339) ? t275339 : Value(0.0); }), Value(q2_112135)) : Value(0.0)); put(n3_112134, k_112141, t275340); t275340; });
return less(element(n3_112134, k_112141), Value(need3_112143), 3);
}
// function 170844
Value w20451(const Call& c) { (void)c;     Value c2_112311 = c[0]; 
const Value t275749 = listOf(({ const Value t275748 = get(get(c2_112311, NM(78), SITE(184401)), NM(4244), SITE(184402)); truthy(t275748) ? t275748 : listed({get(get(c2_112311, NM(832), SITE(184403)), NM(1653), SITE(184404)), Value(2.0)}); })); Value a2_112312 = element(t275749, 0.0); Value b_112313 = element(t275749, 1.0); double u_112314 = (num(get(c2_112311, NM(153), SITE(184405))) * 2.1); Value X_112315 = add(add(a2_112312, Value((std::cos(u_112314) * 0.22))), Value((0.05 * std::sin((u_112314 * 3.7))))); Value Y_112316 = add(b_112313, Value((std::sin((u_112314 * 1.31)) * 0.15)));
(void)({ const Value t275750 = get(c2_112311, NM(254), SITE(184406)); ({ const Value t275751[] = {({ const Value t275752 = c2_112311; ({ const Value t275753[] = {X_112315}; invoke(t275752, NM(114), SITE(184407), t275753, uint32_t(1)); }); }), Value(({ Value t275754 = get(get(c2_112311, NM(570), SITE(184408)), NM(119), SITE(184409)); (num(t275754) - (num(Y_112316) * num(get(get(c2_112311, NM(570), SITE(184410)), NM(164), SITE(184411))))); })), Value(function(w20452, "", 1, {c2_112311}, 2))}; invoke(t275750, NM(54), SITE(184412), t275751, uint32_t(3)); }); });
return undefined;
}
// function 171041
Value w20477(const Call& c) { Globals& G = *now_; (void)c;   const Value r_112408 = c.fn->held_()[0]; const Value i_112407 = c.fn->held_()[1]; const Value w_112406 = c.fn->held_()[2]; const Value paper2_112370 = c.fn->held_()[3];  Value p2_112409 = c[0]; 
(void)({ const Value t276028 = get(p2_112409, NM(7), SITE(184664)); invoke(t276028, NM(180), SITE(184665), nullptr, uint32_t(0)); });
{ double q2_112410 = 0.0;
for (; (q2_112410 <= 22.0); (q2_112410 = (q2_112410 + 1.0))) {
{
double e_112411 = ({ double t276030 = (q2_112410 / 22.0); (t276030 * num(G.TAU70_5755)); }); double m3_112412 = (num(r_112408) * ({ double t276031 = (1.0 + (0.022 * std::sin(num(add(Value((q2_112410 * 5.1)), i_112407))))); (t276031 + (truthy(double(i32(q2_112410) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t276032 = get(p2_112409, NM(7), SITE(184666)); ({ const Value t276033[] = {Value((std::cos(e_112411) * m3_112412)), Value(Jmax(((-num(get(w_112406, NM(158), SITE(184667)))) + 0.004), (std::sin(e_112411) * m3_112412)))}; invoke(t276032, NM(186), SITE(184668), t276033, uint32_t(2)); }); });
}
} }
(void)({ const Value t276034 = get(p2_112409, NM(7), SITE(184669)); invoke(t276034, NM(185), SITE(184670), nullptr, uint32_t(0)); });
(void)({ Value t276038 = get(p2_112409, NM(7), SITE(184672)); ({ const Value t276037 = ({ const Value t276035 = p2_112409; ({ Arr* t276036 = array(5); t276036->push(Value((-num(r_112408)))); t276036->push(r_112408); t276036->push(r_112408); t276036->push(Value((-num(r_112408)))); spread(t276036, (truthy(paper2_112370) ? listed({listed({Value(0.0), TX(16780)}), listed({Value(0.35), TX(552)}), listed({Value(1.0), TX(6073)})}) : listed({listed({Value(0.0), TX(6017)}), listed({Value(0.6), TX(4747)}), listed({Value(1.0), TX(519)})}))); const Value t276036r = invoke(t276035, NM(266), SITE(184671), t276036->a, uint32_t(t276036->n)); keep(t276036); t276036r; }); }); set(t276038, NM(27), t276037, SITE(184673)); t276037; }); });
(void)({ const Value t276039 = get(p2_112409, NM(7), SITE(184674)); invoke(t276039, NM(182), SITE(184675), nullptr, uint32_t(0)); });
(void)({ const Value t276040 = p2_112409; ({ const Value t276041[] = {Value(1.0), Value(0.008)}; invoke(t276040, NM(269), SITE(184676), t276041, uint32_t(2)); }); });
{ double q2_112413 = 0.0;
for (; (q2_112413 < 7.0); (q2_112413 = (q2_112413 + 1.0))) {
{
Value e_112414 = add(Value((q2_112413 * 0.9)), i_112407);
(void)({ const Value t276043 = p2_112409; ({ const Value t276044[] = {listed({listed({Value(((std::cos(num(e_112414)) * num(r_112408)) * 0.25)), Value(((std::sin(num(e_112414)) * num(r_112408)) * 0.25))}), listed({Value(((std::cos(num(add(e_112414, Value(0.25)))) * num(r_112408)) * 0.82)), Value(((std::sin(num(add(e_112414, Value(0.25)))) * num(r_112408)) * 0.82))})}), (truthy(paper2_112370) ? TX(16781) : TX(16782)), Value(0.009)}; invoke(t276043, NM(204), SITE(184677), t276044, uint32_t(3)); }); });
}
} }
return undefined;
}
// LIVE 171452
Value w20539(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_5841;
}
// S17 171615
Value w20579(const Call& c) { Globals& G = *now_; (void)c;     Value t_112591 = c[0]; Value a2_112592 = c[1]; Value b_112593 = c[2]; 
return ({ const Value t276390[] = {Value(({ double t276391 = (num(t_112591) - num(a2_112592)); (t276391 / (num(b_112593) - num(a2_112592))); }))}; call(G.ease18_5798, undefined, t276390, uint32_t(1)); });
}
// function 173140
Value w20796(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_113049 = c.fn->held_()[0];  Value p_113064 = c[0]; 
(void)({ const Value t277664 = p_113064; ({ const Value t277665[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(405), G.INK12_5867, Value(0.01)}; invoke(t277664, NM(158), SITE(185926), t277665, uint32_t(7)); }); });
(void)({ const Value t277666 = p_113064; ({ const Value t277667[] = {Value(toStr(get(get(c2_113049, NM(78), SITE(185927)), NM(1823), SITE(185928)))), Value(0.35), Value(0.1), Value(0.2), TX(16958), TX(11), Value(600.0)}; invoke(t277666, NM(153), SITE(185929), t277667, uint32_t(7)); }); });
return undefined;
}
// function 173151
Value w20798(const Call& c) { (void)c;     Value p_113071 = c[0]; 
return ({ const Value t277678 = p_113071; ({ const Value t277679[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16959), Value(0.0)}; invoke(t277678, NM(247), SITE(185947), t277679, uint32_t(6)); }); });
}
// under11 173371
Value w20835(const Call& c) { (void)c;     Value p_113168 = c[0]; 
return ({ const Value t277970 = listed({listed({Value(0.5), TX(4342), TX(17004)}), listed({Value(0.72), TX(17005), TX(17006)}), listed({Value(0.94), TX(4445), TX(17007)})}); ({ const Value t277971[] = {Value(function(w20836, "", 2, {p_113168}, 2))}; invoke(t277970, NM(21), SITE(186163), t277971, uint32_t(1)); }); });
}
// function 174087
Value w20910(const Call& c) { (void)c;   const Value m3_113359 = c.fn->held_()[0];  Value p_113360 = c[0]; 
return ({ const Value t278537 = p_113360; ({ const Value t278538[] = {get(m3_113359, NM(7), SITE(186571)), Value(1.42), Value(function(w20911, "", 1, {}, 2)), Value((-0.05))}; invoke(t278537, NM(419), SITE(186572), t278538, uint32_t(4)); }); });
}
// what 174681
Value w21015(const Call& c) { (void)c;     Value p2_113646 = c[0]; 
return f6168(p2_113646, Value(object()));
}
// function 174847
Value w21062(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113747 = c.fn->held_()[0];  Value p2_113749 = c[0]; 
return ({ const Value t279620[] = {p2_113749, o_113747}; call(G.hung_1963, undefined, t279620, uint32_t(2)); });
}
// at 176518
Value w21210(const Call& c) { Globals& G = *now_; (void)c;   const Value k_114167 = c.fn->held_()[0]; const Value t0_114168 = c.fn->held_()[1]; const Value t1_114169 = c.fn->held_()[2]; const double a2_114165 = num(c.fn->held_()[3]);  Value t_114170 = c[0]; 
Value m3_114171 = ({ const Value t280509 = k_114167; ({ const Value t280510[] = {t_114170}; invoke(t280509, NM(54), SITE(187897), t280510, uint32_t(1)); }); });
return made(SHAPE(982), {listed({m3_114171}), (truthy(({ const Value t280512 = ({ const Value t280511[] = {t_114170, Value((num(t0_114168) - 0.5)), add(t1_114169, Value(2.6))}; call(G.on9_6024, undefined, t280511, uint32_t(3)); }); !truthy(t280512) ? t280512 : m3_114171; })) ? listed({Value(function(w21211, "", 1, {m3_114171, Value(a2_114165)}, 2))}) : Value(array()))});
}
// takes 177018
Value w21282(const Call& c) { Globals& G = *now_; (void)c;     Value I2_114335 = c[0]; Value k_114336 = c[1]; 
return (truthy(element(G.NAMES13_6056, k_114336)) ? ({ const Value t280947 = element(G.NAMES13_6056, k_114336); ({ const Value t280948[] = {Value(function(w21283, "", 1, {I2_114335}, 2))}; invoke(t280947, NM(53), SITE(188279), t280948, uint32_t(1)); }); }) : ({ const Value t280951 = ({ const Value t280949 = global(NM(51), SITE(188280)); ({ const Value t280950[] = {I2_114335}; invoke(t280949, NM(479), SITE(188281), t280950, uint32_t(1)); }); }); ({ const Value t280952[] = {Value(function(w21284, "", 1, {k_114336}, 2))}; invoke(t280951, NM(53), SITE(188282), t280952, uint32_t(1)); }); }));
}
// function 177397
Value w21332(const Call& c) { (void)c;     Value id_114484 = c[0]; Value n3_114485 = c[1]; 
return made(SHAPE(2925), {id_114484, Value((truthy(n3_114485) ? 38.0 : 8.5))});
}
// save 177401
Value w21333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t281499; t281499 = ({ const Value t281500 = get(self, NM(2378), SITE(188814)); const Value t281501 = get(t281500, NM(35), SITE(188815)); if (t281501.none()) goto L281498; ({ const Value t281502[] = {get(self, NM(2795), SITE(188816))}; call(t281501, t281500, t281502, uint32_t(1)); }); }); L281498: t281499; });
return undefined;
}
// function 177426
Value w21338(const Call& c) { (void)c;     Value l_114500 = c[0]; 
return element(l_114500, 2.0);
}
// back 178290
Value w21501(const Call& c) { (void)c;     Value p_114955 = c[0]; Value P15_114956 = c[1]; 
return ({ const Value t283104 = p_114955; ({ const Value t283105[] = {add(get(P15_114956, NM(158), SITE(190398)), Value(0.15)), Value(0.02), Value(function(w21502, "", 1, {}, 2))}; invoke(t283104, NM(419), SITE(190399), t283105, uint32_t(3)); }); });
}
// engine 178831
Value w21587(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_115154 = c.fn->held_()[0];  Value on13_115155 = c[0]; 
(void)({ const Value t283590 = ({ const Value t283589 = get(self, NM(2327), SITE(190787)); truthy(t283589) ? t283589 : on13_115155; }); set(self, NM(2327), t283590, SITE(190788)); t283590; });
(void)({ Value t283592; t283592 = ({ const Value t283593 = get(self, NM(3778), SITE(190789)); const Value t283594 = get(t283593, NM(2142), SITE(190790)); if (t283594.none()) goto L283591; ({ const Value t283595[] = {(truthy(on13_115155) ? ({ const Value t283601 = ({ const Value t283600 = ({ Value t283597; t283597 = ({ const Value t283598 = q2_115154; const Value t283599 = get(t283598, NM(2463), SITE(190791)); if (t283599.none()) goto L283596; call(t283599, t283598, nullptr, uint32_t(0)); }); L283596: t283597; }); truthy(t283600) ? t283600 : get(get(self, NM(202), SITE(190792)), NM(2463), SITE(190793)); }); truthy(t283601) ? t283601 : null; }) : null)}; call(t283594, t283593, t283595, uint32_t(1)); }); }); L283591: t283592; });
return undefined;
}
// box11 180027
Value f21743(Value a2_115802, Value b_115803, Value c3_115804, Value d_115805, Value col_115806, Value x_115784) { Globals& G = *now_; 
(void)({ const Value t285338 = col_115806; set(x_115784, NM(27), t285338, SITE(192042)); t285338; });
(void)({ const Value t285339 = x_115784; ({ const Value t285340[] = {a2_115802, b_115803, c3_115804, d_115805}; invoke(t285339, NM(46), SITE(192043), t285340, uint32_t(4)); }); });
(void)({ const Value t285341 = G.INK18_6190; set(x_115784, NM(179), t285341, SITE(192044)); t285341; });
(void)({ const double t285342 = 1.0; set(x_115784, NM(183), Value(t285342), SITE(192045)); t285342; });
(void)({ const Value t285343 = x_115784; ({ const Value t285344[] = {a2_115802, b_115803, c3_115804, d_115805}; invoke(t285343, NM(389), SITE(192046), t285344, uint32_t(4)); }); });
return undefined;
}
// function 180479
Value w21793(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_116105 = c[0]; 
return ({ const Value t286060 = self; ({ const Value t286061[] = {p3_116105, Value(true)}; invoke(t286060, NM(516), SITE(192613), t286061, uint32_t(2)); }); });
}
// P15 180527
Value w21809(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_116173 = c[0]; 
return ({ const Value t286153 = self; ({ Arr* t286154 = array(2); t286154->push(Value(2.0)); spread(t286154, v_116173); const Value t286154r = invoke(t286153, NM(1005), SITE(192659), t286154->a, uint32_t(t286154->n)); keep(t286154); t286154r; }); });
}
// function 180572
Value w21813(const Call& c) { (void)c;     Value k_116182 = c[0]; 
return listed({k_116182, listed({TX(17705), TX(17706)})});
}
// heardcard 181810
Value w21975(const Call& c) { (void)c;     Value q2_116841 = c[0]; 
return made(SHAPE(3002), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3601), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(1043), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(1043), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4862), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w21976, "back", 1, {}, 2)), Value(function(w21978, "live", 2, {}, 2))});
}
// pjob 181992
Value w22013(const Call& c) { (void)c;     Value q2_116934 = c[0]; 
return made(SHAPE(3015), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17920), listed({listed({Value(1.2), TX(1043), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4678), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4678), Value((-5.0)), Value(0.6)})}), Value(function(w22014, "back", 1, {}, 2)), Value(function(w22017, "live", 2, {q2_116934}, 2))});
}
// live 182056
Value w22021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_116946 = c.fn->held_()[0];  Value p_116954 = c[0]; Value t_116955 = c[1]; 
double a2_116956 = 4.9; double l_116957 = ((a2_116956 - (num(({ const Value t288111[] = {get(q2_116946, NM(2879), SITE(193800))}; call(G.long3_6275, undefined, t288111, uint32_t(1)); })) / 2.0)) - 0.25); double up6_116958 = (num(({ const Value t288112[] = {t_116955, Value(4.6), Value(5.4)}; call(G.st5_6220, undefined, t288112, uint32_t(3)); })) * 0.75); Value c2_116959 = ({ const Value t288113[] = {self, get(q2_116946, NM(2879), SITE(193801)), get(p_116954, NM(164), SITE(193802))}; call(G.sheeted_6298, undefined, t288113, uint32_t(3)); });
(void)({ const Value t288114 = p_116954; ({ const Value t288115[] = {Value(a2_116956), Value((num(({ const Value t288116[] = {get(q2_116946, NM(2879), SITE(193803))}; call(G.long3_6275, undefined, t288116, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t288114, NM(341), SITE(193804), t288115, uint32_t(4)); }); });
if (truthy(up6_116958)) {
(void)({ const Value t288117[] = {p_116954, get(q2_116946, NM(2879), SITE(193805)), Value(a2_116956), Value(1.0)}; call(G.auto_6277, undefined, t288117, uint32_t(4)); });
}
double lift6_116960 = ((l_116957 + 0.1) + (0.9 * up6_116958));
if (truthy(up6_116958)) {
{
(void)({ const Value t288118 = get(p_116954, NM(7), SITE(193806)); invoke(t288118, NM(35), SITE(193807), nullptr, uint32_t(0)); });
(void)({ const Value t288119 = get(p_116954, NM(7), SITE(193808)); invoke(t288119, NM(180), SITE(193809), nullptr, uint32_t(0)); });
(void)({ const Value t288120 = get(p_116954, NM(7), SITE(193810)); ({ const Value t288121[] = {Value((lift6_116960 + (0.3 * up6_116958))), Value((-0.3))}; invoke(t288120, NM(187), SITE(193811), t288121, uint32_t(2)); }); });
(void)({ const Value t288122 = get(p_116954, NM(7), SITE(193812)); ({ const Value t288123[] = {Value((lift6_116960 + (0.75 * up6_116958))), Value(0.55)}; invoke(t288122, NM(186), SITE(193813), t288123, uint32_t(2)); }); });
(void)({ const Value t288124 = get(p_116954, NM(7), SITE(193814)); ({ const Value t288125[] = {Value((l_116957 + 0.2)), Value(1.05)}; invoke(t288124, NM(186), SITE(193815), t288125, uint32_t(2)); }); });
(void)({ const Value t288126 = get(p_116954, NM(7), SITE(193816)); ({ const Value t288127[] = {Value((l_116957 - 0.4)), Value(2.6)}; invoke(t288126, NM(186), SITE(193817), t288127, uint32_t(2)); }); });
(void)({ const Value t288128 = get(p_116954, NM(7), SITE(193818)); ({ const Value t288129[] = {Value(11.0), Value(2.6)}; invoke(t288128, NM(186), SITE(193819), t288129, uint32_t(2)); }); });
(void)({ const Value t288130 = get(p_116954, NM(7), SITE(193820)); ({ const Value t288131[] = {Value(11.0), Value((-0.3))}; invoke(t288130, NM(186), SITE(193821), t288131, uint32_t(2)); }); });
(void)({ const Value t288132 = get(p_116954, NM(7), SITE(193822)); invoke(t288132, NM(185), SITE(193823), nullptr, uint32_t(0)); });
(void)({ const Value t288133 = get(p_116954, NM(7), SITE(193824)); invoke(t288133, NM(317), SITE(193825), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t288134[] = {p_116954, Value(a2_116956), Value(0.0), Value(function(w22022, "", 2, {c2_116959}, 2))}; call(G.px2_6145, undefined, t288134, uint32_t(4)); });
if (truthy(up6_116958)) {
{
(void)({ const Value t288135 = get(p_116954, NM(7), SITE(193826)); invoke(t288135, NM(40), SITE(193827), nullptr, uint32_t(0)); });
(void)({ const Value t288136 = p_116954; ({ const Value t288137[] = {listed({listed({Value((lift6_116960 + (0.3 * up6_116958))), Value((-0.02))}), listed({Value((lift6_116960 + (0.75 * up6_116958))), Value(0.55)}), listed({Value((l_116957 + 0.25)), Value(1.05)}), listed({Value((l_116957 + 0.12)), Value(0.92)}), listed({Value((l_116957 + 0.3)), Value(0.62)})}), TX(17933), G.INK21_6263}; invoke(t288136, NM(254), SITE(193828), t288137, uint32_t(3)); }); });
}
}
double f3_116961 = ({ double t288139 = (0.05 * num(({ const Value t288138[] = {Value((num(t_116955) * 3.1))}; call(G.sin9_6268, undefined, t288138, uint32_t(1)); }))); (t288139 * (less(t_116955, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t288140 = p_116954; ({ const Value t288141[] = {listed({listed({Value(((a2_116956 + (num(({ const Value t288142[] = {get(q2_116946, NM(2879), SITE(193829))}; call(G.long3_6275, undefined, t288142, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_116956 + (num(({ const Value t288143[] = {get(q2_116946, NM(2879), SITE(193830))}; call(G.long3_6275, undefined, t288143, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_116956 + (num(({ const Value t288144[] = {get(q2_116946, NM(2879), SITE(193831))}; call(G.long3_6275, undefined, t288144, uint32_t(1)); })) / 2.0)) + 0.42) + f3_116961)), Value((0.14 + f3_116961))}), listed({Value(((a2_116956 + (num(({ const Value t288145[] = {get(q2_116946, NM(2879), SITE(193832))}; call(G.long3_6275, undefined, t288145, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17934), G.INK21_6263}; invoke(t288140, NM(254), SITE(193833), t288141, uint32_t(3)); }); });
(void)({ const Value t288146[] = {p_116954, t_116955, TX(3600), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_116957 - 0.32))}), listed({Value(9.0), Value((l_116957 - 0.32))})}), (less(t_116955, Value(4.4), 0) ? made(SHAPE(623), {TX(69)}) : made(SHAPE(1009), {made(SHAPE(1579), {listed({({ const Value t288147[] = {Value(0.2), Value(0.5), Value((up6_116958 / 0.75))}; call(G.mix38_6265, undefined, t288147, uint32_t(3)); }), ({ const Value t288148[] = {Value((-0.5)), Value((-0.36)), Value((up6_116958 / 0.75))}; call(G.mix38_6265, undefined, t288148, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk4_6274, undefined, t288146, uint32_t(5)); });
return undefined;
}
// live 182157
Value w22038(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116996 = c.fn->held_()[0];  Value p_116997 = c[0]; Value t_116998 = c[1]; 
(void)({ const Value t288218[] = {p_116997, get(q2_116996, NM(1023), SITE(193857)), Value(6.5)}; call(G.auto_6277, undefined, t288218, uint32_t(3)); });
(void)({ const Value t288219[] = {p_116997, t_116998, TX(40), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_116998, Value(3.4), 0) ? made(SHAPE(623), {TX(70)}) : (less(t_116998, Value(5.4), 0) ? made(SHAPE(1009), {made(SHAPE(1579), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(1009), {made(SHAPE(1579), {listed({({ const Value t288220[] = {Value(0.3), Value(0.16), ({ const Value t288221[] = {t_116998, Value(5.4), Value(6.2)}; call(G.st5_6220, undefined, t288221, uint32_t(3)); })}; call(G.mix38_6265, undefined, t288220, uint32_t(3)); }), ({ const Value t288222[] = {Value((-0.42)), Value(0.06), ({ const Value t288223[] = {t_116998, Value(5.4), Value(6.2)}; call(G.st5_6220, undefined, t288223, uint32_t(3)); })}; call(G.mix38_6265, undefined, t288222, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk4_6274, undefined, t288219, uint32_t(5)); });
(void)({ const Value t288224 = p_116997; ({ const Value t288225[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17938)}; invoke(t288224, NM(158), SITE(193858), t288225, uint32_t(5)); }); });
{ double a2_116999 = 0.06;
for (; (a2_116999 < 2.3); (void)(a2_116999 = (a2_116999 + 0.24))) {
{
(void)({ const Value t288227 = p_116997; ({ const Value t288228[] = {listed({listed({Value(a2_116999), Value(0.0)}), listed({Value((a2_116999 + 0.14)), Value(0.0)}), listed({Value((a2_116999 + 0.14)), Value(0.82)}), listed({Value((a2_116999 + 0.07)), Value(0.92)}), listed({Value(a2_116999), Value(0.82)})}), TX(4130)}; invoke(t288227, NM(254), SITE(193859), t288228, uint32_t(2)); }); });
}
} }
for (Walk t288229(listed({Value(0.24), Value(0.64)})); t288229.next();) { Value y_117000 = t288229.now();
(void)({ const Value t288230 = p_116997; ({ const Value t288231[] = {Value(0.0), y_117000, Value(2.32), Value(0.07), TX(17939)}; invoke(t288230, NM(158), SITE(193860), t288231, uint32_t(5)); }); });
}
return undefined;
}
// function 182285
Value w22057(const Call& c) { Globals& G = *now_; (void)c;   Box* i_117053 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_117054 = c[0]; 
return ({ const Value t288385[] = {p3_117054, Value((0.2 + (0.035 * num(i_117053->v))))}; call(G.spanner_1921, undefined, t288385, uint32_t(2)); });
}
// function 182609
Value w22114(const Call& c) { (void)c;     Value p3_117197 = c[0]; 
(void)({ const Value t288865 = p3_117197; ({ const Value t288866[] = {TX(18032), TX(4630)}; invoke(t288865, NM(248), SITE(194073), t288866, uint32_t(2)); }); });
(void)({ const Value t288867 = p3_117197; ({ const Value t288868[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4631), Value(0.026)}; invoke(t288867, NM(204), SITE(194074), t288868, uint32_t(3)); }); });
return undefined;
}
// FACE4 182842
Value w22155(const Call& c) { (void)c;     Value f3_117309 = c[0]; 
double n3_117310 = (0.115 + ((0.035 * (num(get(f3_117309, NM(752), SITE(194283))) - 1.0)) * 4.0)); double b_117311 = (truthy(get(f3_117309, NM(202), SITE(194284))) ? 0.37 : 0.39); Value s2_117312 = get(f3_117309, NM(1198), SITE(194285)); double j_117313 = (truthy(get(f3_117309, NM(166), SITE(194287))) ? (0.05 * num(get(f3_117309, NM(166), SITE(194286)))) : 0.0);
return glue({TX(18065), Value((b_117311 + 0.01)), TX(1764), Value(b_117311), TX(18066), Value((b_117311 - 0.045)), TX(18067), Value((b_117311 - 0.02)), TX(18068), Value((b_117311 + (n3_117310 * 0.55))), TX(18069), Value((b_117311 + n3_117310)), TX(235), Value(((-0.115) - (0.025 * num(s2_117312)))), TX(480), Value(((b_117311 + n3_117310) + 0.005)), TX(235), Value(((-0.16) - (0.02 * num(s2_117312)))), TX(235), Value((b_117311 + 0.015)), TX(235), Value(((-0.165) - (0.008 * num(s2_117312)))), TX(480), Value((b_117311 + 0.028)), TX(18070), Value(((b_117311 + 0.042) - (0.02 * num(s2_117312)))), TX(18071), Value((b_117311 + 0.02)), TX(18072), Value((b_117311 - 0.002)), TX(18073), Value(((b_117311 + 0.04) - (0.016 * num(s2_117312)))), TX(18074), Value(((b_117311 + 0.02) - (0.015 * num(s2_117312)))), TX(18075), Value((b_117311 - 0.025)), TX(18076), Value((b_117311 - 0.008)), TX(18077), Value((b_117311 + 0.03)), TX(18078), Value((b_117311 - 0.03)), TX(235), Value(((-0.5) - (0.01 * num(s2_117312)))), TX(18079), Value(((-0.54) - j_117313)), TX(18080), Value((((-0.485) - j_117313) - (0.03 * num(s2_117312)))), TX(480), Value((0.09 + (0.03 * num(s2_117312)))), TX(235), Value(((-0.5) - j_117313)), TX(235), Value((0.12 + (0.02 * num(s2_117312)))), TX(18081)});
}
// bike2 183493
Value w22227(const Call& c) { Globals& G = *now_; (void)c;     Value p_117597 = c[0]; Value a2_117598 = c[1]; Value dir_117599 = c[2]; Value t289770 = c[3]; if (t289770.undef()) t289770 = Value(object()); Value o_117600 = t289770; 
return ({ const Value t289771[] = {p_117597, made(SHAPE(1169), {Value(14.0), Value(1.0)}), a2_117598, dir_117599, ({ Obj* t289772 = object(2); t289772->put(NM(681), Value(false)); copyInto(t289772, o_117600); Value{t289772}; })}; call(G.auto_6277, undefined, t289771, uint32_t(5)); });
}
// function 183495
Value w22229(const Call& c) { (void)c;      
return Value(0.0);
}
// inspect 184128
Value w22346(const Call& c) { (void)c;     Value q2_117863 = c[0]; 
return made(SHAPE(3058), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4678), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4678), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4678), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4678), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(18351), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w22347, "back", 3, {q2_117863}, 2)), Value(function(w22348, "live", 3, {}, 2))});
}
// live 184459
Value w22393(const Call& c) { Globals& G = *now_; (void)c;     Value p_118014 = c[0]; Value t_118015 = c[1]; Value q3_118016 = c[2]; 
bool right2_118017 = equal(get(q3_118016, NM(1090), SITE(195147)), TX(9)); double y_118018 = (num(get(q3_118016, NM(221), SITE(195148))) / 2.0); Value u_118019 = (right2_118017 ? ({ const Value t291055[] = {q3_118016, t_118015, Value(0.9), Value(1.4)}; call(G.since_6367, undefined, t291055, uint32_t(4)); }) : Value(0.0)); double mn_118020 = (47.0 - (7.0 * num(u_118019))); double r_118021 = 0.235;
(void)({ const Value t291056 = p_118014; ({ const Value t291057[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t291056, NM(341), SITE(195149), t291057, uint32_t(4)); }); });
(void)({ const Value t291058[] = {p_118014, Value(0.38), Value(y_118018), Value(r_118021), Value(9.0), Value(mn_118020), made(SHAPE(3037), {TX(17843), (truthy(get(q3_118016, NM(562), SITE(195150))) ? Value(12.0) : add(t_118015, Value(4.0)))})}; call(G.clockface_6337, undefined, t291058, uint32_t(7)); });
(void)({ const Value t291059 = p_118014; ({ const Value t291060[] = {Value(0.3), Value((y_118018 + 0.1)), Value(0.1), Value(0.05), TX(7418), Value(0.0)}; invoke(t291059, NM(247), SITE(195151), t291060, uint32_t(6)); }); });
double a2_118022 = ((mn_118020 * num(G.TAU87_6317)) / 60.0);
if (right2_118017) {
(void)({ double t291064 = ((0.38 + ((num(({ const Value t291061[] = {Value(a2_118022)}; call(G.sin11_6321, undefined, t291061, uint32_t(1)); })) * r_118021) * 0.55)) + 0.157); double t291065 = ((y_118018 + ((num(({ const Value t291062[] = {Value(a2_118022)}; call(G.cos10_6322, undefined, t291062, uint32_t(1)); })) * r_118021) * 0.55)) - 0.115); f6601(p_118014, TX(828), Value(t291064), Value(t291065), Value((-0.62)), 1.05, ({ Obj* t291063 = object(2); copyInto(t291063, get(G.CUFF_6371, NM(2259), SITE(195152))); t291063->put(NM(145), Value((-1.0))); Value{t291063}; })); });
} else {
(void)({ const Value t291066[] = {p_118014, t_118015, Value(0.66), Value((y_118018 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_6315, undefined, t291066, uint32_t(6)); });
}
return undefined;
}
// function 184954
Value w22504(const Call& c) { (void)c;     Value p3_118363 = c[0]; 
(void)({ const Value t291904 = p3_118363; ({ const Value t291905[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(18186), Value(0.006), Value(0.003)}; invoke(t291904, NM(158), SITE(195545), t291905, uint32_t(8)); }); });
(void)({ const Value t291906 = p3_118363; ({ const Value t291907[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(18186), Value(0.004), Value(0.003)}; invoke(t291906, NM(158), SITE(195546), t291907, uint32_t(8)); }); });
(void)({ const Value t291908 = p3_118363; ({ const Value t291909[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(18186), Value(0.003)}; invoke(t291908, NM(204), SITE(195547), t291909, uint32_t(3)); }); });
return undefined;
}
// live 185077
Value w22528(const Call& c) { Globals& G = *now_; (void)c;     Value p_118440 = c[0]; Value t_118441 = c[1]; Value q3_118442 = c[2]; 
double y_118443 = ((num(get(q3_118442, NM(221), SITE(195620))) / 2.0) - 0.14);
(void)({ const Value t292083 = p_118440; ({ const Value t292084[] = {Value(0.42), Value((y_118443 + 0.01)), Value(0.17), Value(0.03), TX(18580), Value(0.0)}; invoke(t292083, NM(247), SITE(195621), t292084, uint32_t(6)); }); });
(void)({ const Value t292085[] = {p_118440, Value(0.4), Value(y_118443), TX(4347), Value(2.2)}; call(G.MUG_6379, undefined, t292085, uint32_t(5)); });
Value u_118444 = ({ const Value t292086[] = {q3_118442, t_118441, Value(0.4), Value(0.7)}; call(G.since_6367, undefined, t292086, uint32_t(4)); });
(void)({ const Value t292087 = p_118440; ({ const Value t292088[] = {Value(0.42), Value(((y_118443 + 0.36) - (0.13 * num(u_118444)))), Value(function(w22529, "", 1, {u_118444}, 2)), Value(0.5)}; invoke(t292087, NM(419), SITE(195622), t292088, uint32_t(4)); }); });
if (less(u_118444, Value(1.0), 3)) {
{ double i_118446 = 0.0;
for (; (i_118446 < 3.0); (i_118446 = (i_118446 + 1.0))) {
(void)({ const Value t292090 = p_118440; ({ const Value t292091[] = {Value(0.4), Value((y_118443 + 0.215)), Value((0.02 + (0.02 * i_118446))), Value(0.2), Value(2.9), TX(18581), Value(0.002)}; invoke(t292090, NM(196), SITE(195623), t292091, uint32_t(7)); }); });
} }
}
for (Walk t292092(listed({Value(0.62), Value(0.67)})); t292092.next();) { Value a2_118447 = t292092.now();
(void)({ const Value t292093 = p_118440; ({ const Value t292094[] = {a2_118447, Value(y_118443), Value(0.04), Value(0.04), TX(18582), G.INK22_6318, Value(0.004), Value(0.002)}; invoke(t292093, NM(158), SITE(195624), t292094, uint32_t(8)); }); });
}
(void)({ const Value t292095[] = {p_118440, t_118441, Value(0.4), Value((y_118443 + 0.24)), Value(5.0)}; call(G.steam3_6281, undefined, t292095, uint32_t(5)); });
return undefined;
}
// live 185173
Value w22549(const Call& c) { Globals& G = *now_; (void)c;     Value p_118502 = c[0]; Value t_118503 = c[1]; Value q3_118504 = c[2]; 
Value e_118505 = ({ Value t292215; t292215 = ({ const Value t292218 = ({ const Value t292217 = ({ const Value t292216 = get(q3_118504, NM(329), SITE(195688)); if (t292216.none()) goto L292214; get(t292216, NM(78), SITE(195689)); }); if (t292217.none()) goto L292214; get(t292217, NM(2156), SITE(195690)); }); if (t292218.none()) goto L292214; get(t292218, NM(76), SITE(195691)); }); L292214: t292215; }); bool car3_118506 = (!equal(e_118505, TX(3200)) && !equal(e_118505, TX(1884)));
(void)({ double t292224 = (num(({ const Value t292219[] = {q3_118504, Value(1.25)}; call(G.pit2_6366, undefined, t292219, uint32_t(2)); })) - (car3_118506 ? 0.08 : 0.02)); f6593(p_118502, TX(2556), 0.62, Value(t292224), 1.25, made(SHAPE(3123), {t_118503, TX(1279), listed({Value(0.22), Value((-0.34))}), Value(function(w22550, "what", 2, {}, 2)), ({ const Value t292220 = q3_118504; ({ const Value t292221[] = {TX(2556), t_118503}; invoke(t292220, NM(2467), SITE(195692), t292221, uint32_t(2)); }); }), TX(4922), Value((truthy(get(q3_118504, NM(1090), SITE(195693))) ? 1.2 : 0.6)), (truthy(({ const Value t292223 = get(q3_118504, NM(1090), SITE(195694)); !truthy(t292223) ? t292223 : Value(less(({ const Value t292222[] = {q3_118504, t_118503}; call(G.now3_6368, undefined, t292222, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4902) : TX(2)), Value((truthy(get(q3_118504, NM(1090), SITE(195695))) ? (-0.08) : 0.0))})); });
(void)({ const Value t292225[] = {p_118502, t_118503, Value(1.0), Value((num(({ const Value t292226[] = {q3_118504, Value(1.25)}; call(G.pit2_6366, undefined, t292226, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_6281, undefined, t292225, uint32_t(5)); });
if (car3_118506) {
{
(void)({ const Value t292227 = p_118502; ({ const Value t292228[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_118504, NM(221), SITE(195696))) * 0.15)), TX(18509), G.INK22_6318, Value(0.0), Value(0.004)}; invoke(t292227, NM(158), SITE(195697), t292228, uint32_t(8)); }); });
(void)({ const Value t292229 = p_118502; ({ const Value t292230[] = {Value((-0.1)), Value(((num(get(q3_118504, NM(221), SITE(195698))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4750), Value(0.0)}; invoke(t292229, NM(158), SITE(195699), t292230, uint32_t(6)); }); });
(void)({ const Value t292231 = p_118502; ({ const Value t292232[] = {Value((-0.1)), Value((num(get(q3_118504, NM(221), SITE(195700))) - 0.05)), Value(2.0), Value(0.2), TX(18509), G.INK22_6318, Value(0.0), Value(0.004)}; invoke(t292231, NM(158), SITE(195701), t292232, uint32_t(8)); }); });
}
}
return undefined;
}
// function 185206
Value w22560(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118534 = c[0]; 
(void)({ const Value t292276 = p3_118534; ({ const Value t292277[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(17365), G.INK22_6318, Value(0.002)}; invoke(t292276, NM(143), SITE(195724), t292277, uint32_t(6)); }); });
(void)({ const Value t292278 = p3_118534; ({ const Value t292279[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18600), G.INK22_6318, Value(0.001)}; invoke(t292278, NM(143), SITE(195725), t292279, uint32_t(6)); }); });
(void)({ const Value t292280 = p3_118534; ({ const Value t292281[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(17365), G.INK22_6318, Value(0.0018)}; invoke(t292280, NM(254), SITE(195726), t292281, uint32_t(4)); }); });
for (Walk t292282(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t292282.next();) { Value b_118535 = t292282.now();
(void)({ const Value t292283 = p3_118534; ({ const Value t292284[] = {listed({listed({Value(0.008), b_118535}), listed({Value(0.016), Value((num(b_118535) - 0.004))}), listed({Value(0.008), Value((num(b_118535) - 0.009))})}), TX(17365), G.INK22_6318, Value(0.0014)}; invoke(t292283, NM(254), SITE(195727), t292284, uint32_t(4)); }); });
}
return undefined;
}
// function 185575
Value w22607(const Call& c) { (void)c;   const Value h4_118666 = c.fn->held_()[0];  Value c2_118669 = c[0]; 
return glue({TX(18635), get(c2_118669, NM(164), SITE(196262)), TX(14267), (truthy(get(c2_118669, NM(742), SITE(196263))) ? TX(5104) : TX(2)), TX(14272), ({ const Value t292808[] = {get(c2_118669, NM(2128), SITE(196264))}; call(h4_118666, undefined, t292808, uint32_t(1)); }), TX(2926), ({ const Value t292809[] = {({ const Value t292810 = get(c2_118669, NM(742), SITE(196265)); truthy(t292810) ? t292810 : get(c2_118669, NM(516), SITE(196266)); })}; call(h4_118666, undefined, t292809, uint32_t(1)); }), TX(14260)});
}
// sky2 185794
Value w22661(const Call& c) { Globals& G = *now_; (void)c;     Value p_118823 = c[0]; Value w_118824 = c[1]; Value h4_118825 = c[2]; Value o_118826 = c[3]; 
Value H6_118827 = ({ const Value t293250 = ({ Value t293249 = G.SKY4_6428; element(t293249, get(o_118826, NM(133), SITE(196715))); }); truthy(t293250) ? t293250 : element(G.SKY4_6428, 2.0); });
(void)({ Arr* t293251 = array(4); t293251->push(p_118823); t293251->push(w_118824); t293251->push(h4_118825); spread(t293251, H6_118827); const Value t293251r = call(G.night10_6282, undefined, t293251->a, uint32_t(t293251->n)); keep(t293251); t293251r; });
if (equal(get(o_118826, NM(133), SITE(196716)), Value(6.0))) {
(void)({ const Value t293252[] = {p_118823, w_118824, h4_118825, Value(2.2), Value(26.0)}; call(G.stars2_6412, undefined, t293252, uint32_t(5)); });
} else {
{
(void)({ const Value t293253[] = {p_118823, Value((num(w_118824) * 0.2)), Value((num(h4_118825) * 0.84)), Value(1.3), Value(0.55)}; call(G.cloud2_6411, undefined, t293253, uint32_t(5)); });
(void)({ const Value t293254[] = {p_118823, Value((num(w_118824) * 0.74)), Value((num(h4_118825) * 0.74)), Value(1.0), Value(0.4)}; call(G.cloud2_6411, undefined, t293254, uint32_t(5)); });
}
}
return undefined;
}
// function 186878
Value w22849(const Call& c) { (void)c;   const Value e_119340 = c.fn->held_()[0];  Value c3_119342 = c[0]; 
return Value(({ Value t294686 = get(c3_119342, NM(50), SITE(197685)); equal(t294686, get(e_119340, NM(2197), SITE(197686))); }));
}
// lo 186989
double f22869(Value j_119395, Value pts3_119390) { 
return num(({ const Value t294941 = global(NM(14), SITE(198014)); ({ Arr* t294942 = array(1); spread(t294942, ({ const Value t294943 = pts3_119390; ({ const Value t294944[] = {Value(function(w22870, "", 1, {j_119395}, 2))}; invoke(t294943, NM(16), SITE(198015), t294944, uint32_t(1)); }); })); const Value t294942r = invoke(t294941, NM(252), SITE(198016), t294942->a, uint32_t(t294942->n)); keep(t294942); t294942r; }); }));
}
// function 187108
Value w22934(const Call& c) { (void)c;     Value c2_119530 = c[0]; 
return Value(equal(({ Value t295429; t295429 = ({ const Value t295430 = get(c2_119530, NM(1093), SITE(198479)); if (t295430.none()) goto L295428; element(t295430, 0.0); }); L295428: t295429; }), TX(3298)));
}
// back_ 187174
Value w22958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_119601 = c[0]; 
Value p_119602 = get(get(self, NM(78), SITE(198618)), NM(2166), SITE(198619)); const Value t295565 = listOf(({ const Value t295563 = self; ({ const Value t295564[] = {v_119601}; invoke(t295563, NM(4370), SITE(198620), t295564, uint32_t(1)); }); })); Value tin_119603 = element(t295565, 0.0); Value facts_119604 = element(t295565, 1.0);
return made(SHAPE(3138), {get(v_119601, NM(82), SITE(198621)), ({ const Value t295566[] = {get(p_119602, NM(141), SITE(198622))}; call(G.ours2_5472, undefined, t295566, uint32_t(1)); }), glue({(truthy(get(p_119602, NM(2277), SITE(198625))) ? glue({TX(18974), ({ const Value t295567[] = {get(get(p_119602, NM(2277), SITE(198623)), NM(153), SITE(198624))}; call(G.h3_6465, undefined, t295567, uint32_t(1)); }), TX(19076)}) : TX(2)), (truthy(get(v_119601, NM(2145), SITE(198628))) ? ({ const Value t295568 = self; ({ const Value t295569[] = {get(v_119601, NM(2145), SITE(198626))}; invoke(t295568, NM(2145), SITE(198627), t295569, uint32_t(1)); }); }) : TX(2)), ({ const Value t295572 = ({ const Value t295570 = get(p_119602, NM(1295), SITE(198629)); ({ const Value t295571[] = {Value(function(w22959, "", 1, {}, 2))}; invoke(t295570, NM(16), SITE(198630), t295571, uint32_t(1)); }); }); ({ const Value t295573[] = {TX(2)}; invoke(t295572, NM(17), SITE(198631), t295573, uint32_t(1)); }); }), tin_119603, ({ const Value t295576 = ({ const Value t295574 = get(p_119602, NM(276), SITE(198632)); ({ const Value t295575[] = {Value(function(w22960, "", 1, {}, 2))}; invoke(t295574, NM(16), SITE(198633), t295575, uint32_t(1)); }); }); ({ const Value t295577[] = {TX(2)}; invoke(t295576, NM(17), SITE(198634), t295577, uint32_t(1)); }); }), ({ const Value t295578 = self; ({ const Value t295579[] = {facts_119604}; invoke(t295578, NM(1965), SITE(198635), t295579, uint32_t(1)); }); }), (looseEqual(get(p_119602, NM(2145), SITE(198640)), null) ? TX(2) : glue({TX(19077), ({ const Value t295580 = self; ({ const Value t295581[] = {get(v_119601, NM(2081), SITE(198636))}; invoke(t295580, NM(2758), SITE(198637), t295581, uint32_t(1)); }); }), (less(lengthOf(get(p_119602, NM(2081), SITE(198638)), SITE(198639)), Value(6.0), 0) ? TX(19078) : TX(2))}))}), ({ const Value t295582 = self; ({ const Value t295583[] = {element(get(element(get(v_119601, NM(2130), SITE(198641)), 0.0), NM(2127), SITE(198642)), 0.0)}; invoke(t295582, NM(2135), SITE(198643), t295583, uint32_t(1)); }); })});
}
// overHeat 188019
Value w23077(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ Value t296432; t296432 = ({ const Value t296433 = get(G.tour_6800, NM(2495), SITE(199440)); if (t296433.none()) goto L296431; get(t296433, NM(355), SITE(199441)); }); L296431: t296432; })) ? get(G.tour_6800, NM(2495), SITE(199439)) : null);
}
// handDown 188471
Value w23126(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_6521) {
return undefined;
}
(void)(G.handSelf_6602 = false);
(void)(G.handOff_6601 = G.handOn_6599);
if (!truthy(G.handOff_6601)) {
(void)({ const Value t296761[] = {call(G.keeps2_6611, undefined, nullptr, uint32_t(0))}; call(G.takes2_6612, undefined, t296761, uint32_t(1)); });
}
(void)({ const Value t296762[] = {Value(!truthy(G.handOn_6599))}; call(G.hand6_6603, undefined, t296762, uint32_t(1)); });
(void)(G.handAt_6600 = ({ const Value t296763 = global(NM(585), SITE(199793)); invoke(t296763, NM(586), SITE(199794), nullptr, uint32_t(0)); }));
(void)(G.pulled_6604 = !truthy(G.handOff_6601));
return undefined;
}
// togLights 188590
Value w23145(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_6631, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t296857 = G.lamps3_6630; ({ const bool t296856 = !truthy(get(G.lamps3_6630, NM(488), SITE(199859))); set(t296857, NM(2491), Value(t296856), SITE(199860)); t296856; }); });
(void)({ Value t296859 = G.lamps3_6630; ({ const double t296858 = num(get(G.lamps3_6630, NM(2491), SITE(199861))); set(t296859, NM(488), Value(t296858), SITE(199862)); t296858; }); });
(void)({ Value t296862 = G.lamps3_6630; ({ const bool t296861 = ({ Value t296860 = get(G.lamps3_6630, NM(2491), SITE(199863)); equal(t296860, get(G.lamps3_6630, NM(224), SITE(199864))); }); set(t296862, NM(1483), Value(t296861), SITE(199865)); t296861; }); });
(void)({ const Value t296863[] = {Value(15.0)}; call(G.buzz_6544, undefined, t296863, uint32_t(1)); });
(void)({ const Value t296864[] = {(truthy(get(G.lamps3_6630, NM(2491), SITE(199866))) ? TX(19237) : TX(19238)), TX(2), Value(1200.0)}; call(G.say4_8108, undefined, t296864, uint32_t(3)); });
return undefined;
}
// homeland 188782
Value w23182(const Call& c) { Globals& G = *now_; (void)c;      
Value l_119907 = ({ const Value t297010 = get(G.S36_6506, NM(1856), SITE(200012)); !truthy(t297010) ? t297010 : ({ const Value t297009 = ({ Value t297005; t297005 = ({ const Value t297007 = ({ Value t297006 = G.SITES_2121; element(t297006, get(G.S36_6506, NM(1856), SITE(200013))); }); if (t297007.none()) goto L297004; get(t297007, NM(79), SITE(200014)); }); L297004: t297005; }); truthy(t297009) ? t297009 : ({ Value t297008 = G.LANDOF_6508; element(t297008, get(G.S36_6506, NM(1856), SITE(200015))); }); }); });
if (truthy(({ const Value t297014 = l_119907; !truthy(t297014) ? t297014 : Value(!equal(({ Value t297012; t297012 = get(({ const Value t297013 = get(G.tour_6800, NM(150), SITE(200016)); if (t297013.none()) goto L297011; get(t297013, NM(79), SITE(200017)); }), NM(50), SITE(200018)); L297011: t297012; }), l_119907)); }))) {
(void)f6633(TX(2), Value(true));
}
return undefined;
}
// groupOf 189183
Value w23254(const Call& c) { Globals& G = *now_; (void)c;     Value k_119995 = c[0]; Value on13_119996 = c[1]; 
return ({ const Value t297306 = ({ Value t297300; t297300 = ({ const Value t297305 = ({ const Value t297303 = ({ const Value t297302 = ({ const Value t297301 = element(G.BAND4_6738, k_119995); truthy(t297301) ? t297301 : Value(array()); }); invoke(t297302, NM(582), SITE(200273), nullptr, uint32_t(0)); }); ({ const Value t297304[] = {Value(function(w23255, "", 1, {on13_119996}, 2))}; invoke(t297303, NM(381), SITE(200274), t297304, uint32_t(1)); }); }); if (t297305.none()) goto L297299; element(t297305, 0.0); }); L297299: t297300; }); truthy(t297306) ? t297306 : TX(2); });
}
// function 189350
Value w23344(const Call& c) { Globals& G = *now_; (void)c;   const Value b_120141 = c.fn->held_()[0]; const Value e_120140 = c.fn->held_()[1];   
if (truthy(({ const Value t297877 = get(b_120141, NM(1984), SITE(200773)); !truthy(t297877) ? t297877 : Value(!truthy(({ const Value t297875 = G.eaten_6574; ({ const Value t297876[] = {get(e_120140, NM(2531), SITE(200774))}; invoke(t297875, NM(58), SITE(200775), t297876, uint32_t(1)); }); }))); }))) {
(void)({ const Value t297878[] = {b_120141}; call(G.tag_6773, undefined, t297878, uint32_t(1)); });
}
return undefined;
}
// main 189405
Value w23358(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t297928 = 0.0; set(G.S36_6506, NM(465), Value(t297928), SITE(200809)); t297928; });
(void)({ const Value t297929 = G.RESET_6785; invoke(t297929, NM(2503), SITE(200810), nullptr, uint32_t(0)); });
(void)({ const double t297930 = 2.0; set(G.S36_6506, NM(363), Value(t297930), SITE(200811)); t297930; });
(void)({ const Value t297931[] = {made(SHAPE(3199), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put6_6778, undefined, t297931, uint32_t(1)); });
(void)({ const Value t297932[] = {made(SHAPE(3200), {({ Obj* t297933 = object(4); copyInto(t297933, get(G.S36_6506, NM(594), SITE(200812))); t297933->put(NM(1038), Value(0.0)); t297933->put(NM(4386), Value(0.0)); t297933->put(NM(4385), Value(0.0)); Value{t297933}; }), ({ Obj* t297934 = object(2); copyInto(t297934, get(G.S36_6506, NM(2533), SITE(200813))); copyInto(t297934, ({ const Value t297935[] = {G.CONTROLS_6504, G.ELSE2_6783}; call(G.only_6784, undefined, t297935, uint32_t(2)); })); Value{t297934}; })})}; call(G.put6_6778, undefined, t297932, uint32_t(1)); });
for (Walk t297936(listed({TX(14679), TX(14677), TX(1910), TX(14684)})); t297936.next();) { Value k_120159 = t297936.now();
(void)({ const Value t297937 = G.tour_6800; ({ const Value t297938[] = {k_120159, element(G.TOUR_5256, k_120159)}; invoke(t297937, NM(486), SITE(200814), t297938, uint32_t(2)); }); });
}
(void)({ const Value t297939 = G.tour_6800; invoke(t297939, NM(399), SITE(200815), nullptr, uint32_t(0)); });
(void)f6646();
(void)f6638(undefined);
(void)f6682();
return undefined;
}
// function 189440
Value w23368(const Call& c) { Globals& G = *now_; (void)c;   const Value l_120164 = c.fn->held_()[0];  Value k_120165 = c[0]; 
return Value(({ Value t297978 = element(get(G.S36_6506, NM(2503), SITE(200839)), k_120165); equal(t297978, element(l_120164, k_120165)); }));
}
// function 190388
Value w23549(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6506, NM(348), SITE(201537)), TX(3025)) ? f6695() : ({ const Value t298805 = G.host4_6487; ({ const Value t298806[] = {TX(19264)}; invoke(t298805, NM(2494), SITE(201536), t298806, uint32_t(1)); }); }));
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f5, "draw.js:81 cell3"},
{(const void*)w10, "roadshape.js:45 function"},
{(const void*)f71, "sightnames.js:81 icon"},
{(const void*)f95, "leafwork.js:18 keep4"},
{(const void*)w266, "alpsview.js:121 at18"},
{(const void*)f273, "alpsview.js:184 strip6"},
{(const void*)f281, "window.js:11 man4"},
{(const void*)f296, "germanyland.js:84 area5"},
{(const void*)f336, "road.js:18 road"},
{(const void*)f344, "road.js:67 vary"},
{(const void*)w387, "road.js:157 function"},
{(const void*)w410, "road.js:23 function"},
{(const void*)f554, "bodylight.js:54 pic4"},
{(const void*)w641, "carart.js:1236 closePath"},
{(const void*)f687, "carart.js:1360 rim4"},
{(const void*)f762, "roadcars.js:107 dot4"},
{(const void*)w824, "figure.js:156 function"},
{(const void*)w831, "figure.js:159 function"},
{(const void*)w853, "figure.js:205 carton"},
{(const void*)w923, "figure.js:214 stinger"},
{(const void*)w938, "figure.js:215 skis"},
{(const void*)w943, "figure.js:215 balls"},
{(const void*)w965, "fauna.js:188 function"},
{(const void*)w971, "fauna.js:195 function"},
{(const void*)f997, "wildkin.js:13 kit"},
{(const void*)w1111, "roadstop.js:20 function"},
{(const void*)w1136, "roadstop.js:52 r"},
{(const void*)f1160, "restplace.js:36 restFront"},
{(const void*)g1216, "stationlocal.js:55 function"}, {(const void*)w1216, "stationlocal.js:55 function"},
{(const void*)g1308, "stationlocal.js:114 function"}, {(const void*)w1308, "stationlocal.js:114 function"},
{(const void*)w1340, "stationlocal.js:128 function"},
{(const void*)g1381, "stationlocal.js:158 function"}, {(const void*)w1381, "stationlocal.js:158 function"},
{(const void*)w1396, "stationlocal.js:163 function"},
{(const void*)g1406, "stationwild.js:11 cuff"}, {(const void*)w1406, "stationwild.js:11 cuff"},
{(const void*)w1415, "stationwild.js:17 function"},
{(const void*)g1478, "stationwild.js:42 function"}, {(const void*)w1478, "stationwild.js:42 function"},
{(const void*)w1523, "stationwild.js:59 function"},
{(const void*)g1696, "stationplays.js:45 oil"}, {(const void*)w1696, "stationplays.js:45 oil"},
{(const void*)f1817, "africabeasts.js:100 horn3"},
{(const void*)g1897, "weather.js:233 fetchLive"}, {(const void*)w1897, "weather.js:233 fetchLive"},
{(const void*)f1983, "groundwork.js:21 stones"},
{(const void*)f2020, "roadpaint.js:48 ends4"},
{(const void*)f2163, "sites.js:312 each4"},
{(const void*)f2375, "roadview.js:518 W9"},
{(const void*)f2415, "roadview.js:594 dim22"},
{(const void*)f2540, "roadview.js:202 mead"},
{(const void*)w2557, "roadview.js:215 get"},
{(const void*)w2622, "roadview.js:648 function"},
{(const void*)f2784, "nevadaland.js:55 mirror4"},
{(const void*)w2821, "nevadaland.js:129 function"},
{(const void*)f2827, "nevadaland.js:134 podium"},
{(const void*)w2996, "stalls.js:53 function"},
{(const void*)w3004, "africamarket.js:65 function"},
{(const void*)w3054, "asiaview.js:151 function"},
{(const void*)w3065, "asiaview.js:168 function"},
{(const void*)w3134, "asiaplaces.js:117 function"},
{(const void*)f3176, "africaplaces.js:90 pick7"},
{(const void*)f3181, "africaplaces.js:97 grid2"},
{(const void*)f3264, "floridaplaces.js:56 H6"},
{(const void*)f3302, "floridacity.js:12 tower4"},
{(const void*)f3304, "floridacity.js:27 park2"},
{(const void*)w3388, "mooncity.js:66 tone"},
{(const void*)w3415, "mooncity.js:108 function"},
{(const void*)f3505, "mooncity.js:199 lining"},
{(const void*)f3654, "dreamview.js:56 trail"}, {(const void*)w3654, "dreamview.js:56 trail"},
{(const void*)f3715, "japankit.js:170 h4"},
{(const void*)w3772, "japantokyo.js:131 function"},
{(const void*)w3888, "japansights.js:39 function"},
{(const void*)w3921, "japansights.js:90 function"},
{(const void*)f3947, "japanlittles.js:22 robed2"},
{(const void*)f3951, "japancars.js:22 dress5"}, {(const void*)w3951, "japancars.js:22 dress5"},
{(const void*)w3969, "coarse.js:23 function"},
{(const void*)f3986, "coarse.js:56 vines2"},
{(const void*)f3993, "coarse.js:68 e"}, {(const void*)w3993, "coarse.js:68 e"},
{(const void*)w4023, "gorge.js:56 function"},
{(const void*)w4027, "gorge.js:59 function"},
{(const void*)f4186, "roofs.js:106 bar4"},
{(const void*)w4251, "borewall.js:16 function"},
{(const void*)w4428, "form3.js:158 function"},
{(const void*)f4438, "form3.js:116 lit8"},
{(const void*)w4501, "form3.js:203 function"},
{(const void*)f4678, "lines.js:7 Y"},
{(const void*)w4805, "solid.js:8 function"},
{(const void*)w4830, "solid.js:21 inside"},
{(const void*)w4899, "solid.js:73 f3"},
{(const void*)w4993, "solid.js:145 function"},
{(const void*)w5015, "solid.js:161 function"},
{(const void*)w5039, "traffic.js:50 function"},
{(const void*)f5102, "rows.js:7 out10"},
{(const void*)f5123, "moonview.js:39 h4"},
{(const void*)f5268, "radio.js:21 programme"},
{(const void*)w5387, "builder.js:88 function"},
{(const void*)f5411, "builder.js:129 asking2"},
{(const void*)w5489, "story.js:524 standing2"},
{(const void*)w5606, "career.js:288 function"},
{(const void*)w5656, "career.js:424 function"},
{(const void*)f5721, "career.js:744 go4"},
{(const void*)w5725, "career.js:750 function"},
{(const void*)f5727, "career.js:759 callAfter"},
{(const void*)w5750, "career.js:844 function"},
{(const void*)w5757, "career.js:858 function"},
{(const void*)w5974, "shopollie.js:56 function"},
{(const void*)w6043, "shopollie.js:171 at"},
{(const void*)w6114, "shophome.js:57 function"},
{(const void*)w6155, "shophome.js:111 function"},
{(const void*)w6179, "shopshed.js:123 function"},
{(const void*)w6193, "shopshed.js:136 at"},
{(const void*)w6349, "shoppaint.js:31 view"},
{(const void*)w6439, "shopacts.js:111 at"},
{(const void*)f6444, "shopacts.js:128 patch4"}, {(const void*)w6444, "shopacts.js:128 patch4"},
{(const void*)w6475, "shoplife.js:72 function"},
{(const void*)w6479, "shopvoice.js:19 function"},
{(const void*)f6556, "shopbig.js:39 clock5"}, {(const void*)w6556, "shopbig.js:39 clock5"},
{(const void*)w6559, "shopbig.js:41 view"},
{(const void*)f6617, "careerfield.js:9 kw"},
{(const void*)w6641, "main.js:71 function"},
{(const void*)f6654, "main.js:109 newRun"},
{(const void*)w6702, "main.js:548 function"},
{(const void*)w6798, "draw.js:91 function"},
{(const void*)w6848, "draw.js:201 bigSpeed"},
{(const void*)w6910, "draw.js:289 function"},
{(const void*)w7065, "dials2.js:264 function"},
{(const void*)w7215, "dials.js:128 bright"},
{(const void*)w7233, "dials.js:146 disc"},
{(const void*)w7249, "dials.js:168 back"},
{(const void*)w7290, "dials.js:278 live"},
{(const void*)w7379, "dials.js:422 function"},
{(const void*)w7422, "dials.js:492 unit"},
{(const void*)w7573, "clocks.js:271 function"},
{(const void*)w7586, "clocks.js:304 function"},
{(const void*)w7616, "report.js:18 function"},
{(const void*)w7700, "motion.js:37 constructor"},
{(const void*)w7732, "shelter.js:18 den"},
{(const void*)w7828, "germanykit.js:43 doyOf"},
{(const void*)w7903, "germanyview.js:29 function"},
{(const void*)f7913, "germanyview.js:77 wAt"},
{(const void*)w8004, "germanydom.js:54 before"},
{(const void*)w8009, "germanydom.js:58 function"},
{(const void*)w8028, "germanydom.js:102 regions"},
{(const void*)w8097, "germanystation.js:25 shop"},
{(const void*)w8152, "alpsview.js:37 alpvillage"},
{(const void*)w8182, "alpsview.js:67 function"},
{(const void*)f8206, "alpsview.js:97 hill2"},
{(const void*)w8229, "alpsview.js:144 sledge"},
{(const void*)w8239, "alpsview.js:153 balloonup"},
{(const void*)f8263, "germanysights.js:6 side8"},
{(const void*)w8267, "germanysights.js:9 hull2"},
{(const void*)w8356, "germanyland.js:15 port"},
{(const void*)w8360, "germanyland.js:20 lignite"},
{(const void*)w8464, "germanylittles.js:8 table"},
{(const void*)w8513, "germanylittles.js:96 function"},
{(const void*)w8544, "europe.js:44 species"},
{(const void*)w8563, "road.js:258 countsDown"},
{(const void*)w8661, "paint.js:94 paintOf"},
{(const void*)w8802, "carart.js:1337 function"},
{(const void*)w8836, "roadfine.js:48 songthaew"},
{(const void*)w8952, "roadfast.js:62 function"},
{(const void*)w9053, "roadroom.js:49 headon"},
{(const void*)w9103, "roadhand.js:78 beside"},
{(const void*)w9116, "roadhand.js:117 between"},
{(const void*)w9143, "roadround.js:30 comes"},
{(const void*)w9192, "traffic.js:33 column"},
{(const void*)w9268, "figure.js:6 mid2"},
{(const void*)w9269, "figure.js:10 stand"},
{(const void*)w9288, "figure.js:30 yawn"},
{(const void*)w9323, "figure.js:66 drum"},
{(const void*)w9334, "figure.js:77 cuffing"},
{(const void*)w9345, "figure.js:88 spray"},
{(const void*)w9367, "figure.js:110 knees"},
{(const void*)w9442, "wildkin.js:139 hare"},
{(const void*)w9543, "moonsuit.js:16 DRESS"},
{(const void*)w9646, "roadstop.js:99 roof"},
{(const void*)w9658, "roadstop.js:127 come"},
{(const void*)w9681, "roadstop.js:165 function"},
{(const void*)w9735, "stationlocal.js:37 function"},
{(const void*)g9746, "stationwild.js:7 function"}, {(const void*)w9746, "stationwild.js:7 function"},
{(const void*)g9836, "stationplays.js:112 function"}, {(const void*)w9836, "stationplays.js:112 function"},
{(const void*)w10019, "stationlife.js:217 function"},
{(const void*)w10024, "stationlife.js:220 one"},
{(const void*)w10039, "stationlife.js:246 pen2"},
{(const void*)w10222, "shopthings.js:1 mix"},
{(const void*)w10232, "shopthings.js:1 silencer"},
{(const void*)w10260, "roadage.js:55 end"},
{(const void*)w10322, "roadage.js:139 function"},
{(const void*)w10391, "cloudpaint.js:150 kh"},
{(const void*)w10491, "weather.js:92 course"},
{(const void*)w10545, "wild.js:52 umbrella"},
{(const void*)w10786, "shopwrecks.js:4 things"},
{(const void*)w10884, "roadpaint.js:9 band2"},
{(const void*)w10905, "light.js:29 function"},
{(const void*)w10920, "light.js:152 driver2"},
{(const void*)w11048, "sites.js:142 function"},
{(const void*)w11173, "roadview.js:149 function"},
{(const void*)w11272, "alpsvillage.js:12 terrace2"},
{(const void*)w11294, "alpsvillage.js:32 function"},
{(const void*)w11320, "alpsland.js:5 vineyards"},
{(const void*)w11429, "alpslittles.js:49 function"},
{(const void*)w11538, "nevadaview.js:152 people2"},
{(const void*)w11550, "nevadaview.js:189 crater"},
{(const void*)w11560, "nevadaview.js:213 function"},
{(const void*)w11597, "nevadaview.js:268 bighorns"},
{(const void*)w11706, "nevadaland.js:143 function"},
{(const void*)w11708, "nevadaland.js:143 function"},
{(const void*)w11761, "nevadathird.js:4 dusk4"},
{(const void*)w11853, "nevadasights.js:90 shorecamp"},
{(const void*)w11879, "nevadasights.js:123 hangars"},
{(const void*)w11918, "nevadasights.js:161 function"},
{(const void*)w11956, "nevadalittles.js:42 stargazers"},
{(const void*)w12137, "nevadacity.js:145 behind3"},
{(const void*)w12209, "africaplants.js:35 function"},
{(const void*)w12392, "africaview.js:54 ferry"},
{(const void*)w12465, "stalls.js:23 function"},
{(const void*)w12567, "asiaview.js:34 stick3"},
{(const void*)w12610, "asiaview.js:91 sheen"},
{(const void*)w12613, "asiaview.js:193 cone4"},
{(const void*)w12714, "asiaview.js:382 liondance"},
{(const void*)w12761, "asiaplaces.js:164 longtails"},
{(const void*)w12773, "asiaplaces.js:174 jeeps"},
{(const void*)w12875, "africaplaces.js:126 fishercots"},
{(const void*)w12914, "africaplaces.js:166 function"},
{(const void*)w12937, "africaplaces.js:195 cloth"},
{(const void*)w12941, "africaplaces.js:200 faded"},
{(const void*)w12967, "africaplaces.js:235 bootdancers"},
{(const void*)w12978, "africa.js:9 school"},
{(const void*)w13122, "asia.js:18 clouds"},
{(const void*)w13202, "floridaview.js:113 planted2"},
{(const void*)w13212, "floridaview.js:145 cruiser"},
{(const void*)w13305, "floridaview.js:255 kayaks"},
{(const void*)w13617, "florida.js:84 function"},
{(const void*)w13677, "moonplace.js:44 domesNear"},
{(const void*)w13850, "mooncity.js:16 ground"},
{(const void*)w13870, "mooncity.js:123 look"},
{(const void*)w14157, "japankit.js:71 function"},
{(const void*)w14211, "japantokyo.js:18 function"},
{(const void*)w14381, "japanlittles.js:19 at10"},
{(const void*)w14424, "japanlittles.js:73 frogs"},
{(const void*)w14518, "japancars.js:43 roof"},
{(const void*)w14585, "track.js:14 reset"},
{(const void*)w14639, "stamps.js:27 function"},
{(const void*)w14681, "gorge.js:28 function"},
{(const void*)f14724, "roofs.js:23 frost"},
{(const void*)w14770, "roofs.js:118 kiosk"},
{(const void*)w14825, "rails.js:74 function"},
{(const void*)w14841, "portal.js:9 front4"},
{(const void*)w14937, "moon.js:34 rise"},
{(const void*)f15029, "moon.js:120 Q6"},
{(const void*)w15123, "moon.js:162 function"},
{(const void*)w15145, "moon.js:180 function"},
{(const void*)w15170, "moon.js:221 function"},
{(const void*)w15198, "form3.js:9 span22"},
{(const void*)w15331, "skyline.js:8 nevada"},
{(const void*)w15348, "scene.js:25 stalls2"},
{(const void*)w15412, "scene.js:131 bankAt"},
{(const void*)w15440, "scene.js:181 piece"},
{(const void*)w15446, "scene.js:185 function"},
{(const void*)w15465, "scene.js:198 x"},
{(const void*)f15477, "scene.js:204 cut3"},
{(const void*)w15597, "scene.js:324 hang"},
{(const void*)w15640, "scene.js:370 function"},
{(const void*)w15662, "scene.js:412 function"},
{(const void*)w15871, "traffic.js:92 nose"},
{(const void*)w15904, "traffic.js:159 rungs"},
{(const void*)w15985, "traffic.js:294 back"},
{(const void*)w15990, "traffic.js:308 back"},
{(const void*)w16003, "traffic.js:343 tops"},
{(const void*)w16117, "traffic.js:542 rgb8"},
{(const void*)w16126, "traffic.js:555 rear"},
{(const void*)w16179, "traffic.js:646 back"},
{(const void*)w16200, "traffic.js:666 first"},
{(const void*)w16462, "street.js:431 rear"},
{(const void*)w16613, "cars3.js:405 rear"},
{(const void*)w16641, "cars2.js:190 dash"},
{(const void*)w16759, "hoods.js:99 draw"},
{(const void*)w16847, "maker.js:14 constructor"},
{(const void*)w16866, "mirror.js:7 warm13"},
{(const void*)w16896, "rules.js:44 function"},
{(const void*)w17086, "hall.js:9 function"},
{(const void*)w17172, "view.js:115 function"},
{(const void*)w17293, "eight.js:48 door"},
{(const void*)w17427, "heat.js:12 function"},
{(const void*)w17462, "scene.js:141 heads"},
{(const void*)w17598, "scene.js:643 truck"},
{(const void*)f17639, "crash.js:95 P15"},
{(const void*)f17677, "ride.js:47 X"},
{(const void*)w17768, "profile.js:4 mine3"},
{(const void*)w17821, "garage.js:57 function"},
{(const void*)w17826, "garage.js:65 function"},
{(const void*)w17831, "garage.js:71 done2"},
{(const void*)w17879, "evening.js:35 end"},
{(const void*)w18183, "surroundlife.js:191 function"},
{(const void*)w18203, "surroundlife.js:206 function"},
{(const void*)w18250, "surround.js:50 function"},
{(const void*)w18253, "surround.js:53 function"},
{(const void*)w18403, "surround.js:216 function"},
{(const void*)w18405, "surround.js:218 function"},
{(const void*)w18418, "surround.js:231 function"},
{(const void*)w18510, "station.js:130 stopMusic"},
{(const void*)w18593, "radio.js:52 build"},
{(const void*)w18636, "announcer.js:65 function"},
{(const void*)w18780, "stage.js:168 paint"},
{(const void*)w18792, "venue.js:34 id"},
{(const void*)w19059, "offroad.js:11 step"},
{(const void*)w19077, "tour.js:31 fresh"},
{(const void*)w19088, "tour.js:51 function"},
{(const void*)w19120, "tour.js:100 drink"},
{(const void*)w19279, "hello.js:60 hints"},
{(const void*)w19338, "rumble.js:17 beat3"},
{(const void*)w19364, "pace.js:9 hasPace"},
{(const void*)w19393, "others.js:12 constructor"},
{(const void*)w19460, "story.js:74 tease"},
{(const void*)w19552, "story.js:246 then"},
{(const void*)w19682, "story.js:448 log"},
{(const void*)w19704, "story.js:507 function"},
{(const void*)w19935, "career.js:491 text"},
{(const void*)w20244, "career.js:1017 function"},
{(const void*)w20311, "career.js:1055 function"},
{(const void*)w20323, "career.js:1072 lose"},
{(const void*)f20370, "careerrun.js:76 add11"},
{(const void*)w20451, "shoprudy.js:73 function"},
{(const void*)w20477, "shopcar.js:35 function"},
{(const void*)w20539, "shopollie.js:1 LIVE"},
{(const void*)w20579, "shopollie.js:5 S17"},
{(const void*)w20796, "shopdrive.js:62 function"},
{(const void*)w20798, "shopdrive.js:63 function"},
{(const void*)w20835, "shophome.js:30 under11"},
{(const void*)w20910, "shophome.js:131 function"},
{(const void*)w21015, "shopshed.js:94 what"},
{(const void*)w21062, "shopshed.js:160 function"},
{(const void*)w21210, "shoplife.js:44 at"},
{(const void*)w21282, "shopsound.js:18 takes"},
{(const void*)w21332, "shop.js:22 function"},
{(const void*)w21333, "shop.js:24 save"},
{(const void*)w21338, "shop.js:30 function"},
{(const void*)w21501, "shopdeal.js:50 back"},
{(const void*)w21587, "shopfilm.js:44 engine"},
{(const void*)f21743, "firstevening.js:105 box11"},
{(const void*)w21793, "firstevening.js:179 function"},
{(const void*)w21809, "firstevening.js:189 P15"},
{(const void*)w21813, "tin.js:12 function"},
{(const void*)w21975, "weekcard.js:93 heardcard"},
{(const void*)w22013, "weekcard.js:118 pjob"},
{(const void*)w22021, "weekcard.js:123 live"},
{(const void*)w22038, "weekcard.js:133 live"},
{(const void*)w22057, "weekcard.js:146 function"},
{(const void*)w22114, "weekcard.js:182 function"},
{(const void*)w22155, "storynear.js:26 FACE4"},
{(const void*)w22227, "storyart.js:81 bike2"},
{(const void*)w22229, "storyart.js:84 function"},
{(const void*)w22346, "storyart.js:139 inspect"},
{(const void*)w22393, "storyart.js:172 live"},
{(const void*)w22504, "storyart.js:212 function"},
{(const void*)w22528, "storyart.js:220 live"},
{(const void*)w22549, "storyart.js:229 live"},
{(const void*)w22560, "storyart.js:231 function"},
{(const void*)w22607, "storyview.js:59 function"},
{(const void*)w22661, "roadcards.js:22 sky2"},
{(const void*)w22849, "careerview.js:129 function"},
{(const void*)f22869, "careerview.js:152 lo"},
{(const void*)w22934, "careerview.js:212 function"},
{(const void*)w22958, "careerview.js:251 back_"},
{(const void*)w23077, "main.js:172 overHeat"},
{(const void*)w23126, "main.js:267 handDown"},
{(const void*)w23145, "main.js:277 togLights"},
{(const void*)w23182, "main.js:302 homeland"},
{(const void*)w23254, "main.js:378 groupOf"},
{(const void*)w23344, "main.js:441 function"},
{(const void*)w23358, "main.js:454 main"},
{(const void*)w23368, "main.js:458 function"},
{(const void*)w23549, "main.js:590 function"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
