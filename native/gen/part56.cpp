#include "game.hpp"
// lampsFor 9597
double f24(Value w_8317, Value s2_8318) { Globals& G = *now_; 
Value n3_8319 = null;
for (Walk t240(({ const Value t241 = w_8317; ({ const Value t242[] = {Value((num(s2_8318) - 40.0)), add(s2_8318, Value(420.0)), TX(48)}; invoke(t241, NM(75), SITE(158), t242, uint32_t(3)); }); })); t240.next();) { Value t_8321 = t240.now();
if ((!truthy(n3_8319) || ({ Value t243 = get(n3_8319, NM(76), SITE(159)); less(t243, Value((num(s2_8318) - 15.0)), 0); }))) {
(void)(n3_8319 = t_8321);
}
}
Value c2_8320 = (truthy(({ const Value t246 = ({ const Value t244 = n3_8319; !truthy(t244) ? t244 : Value(!truthy(get(n3_8319, NM(77), SITE(160)))); }); !truthy(t246) ? t246 : Value(!truthy(({ const Value t245[] = {n3_8319}; call(G.warm_327, undefined, t245, uint32_t(1)); }))); })) ? G.COOL_325 : G.WARM2_324);
{ double i_8322 = 0.0;
for (; (i_8322 < 3.0); (i_8322 = (i_8322 + 1.0))) {
(void)({ Value t249 = G.LAMPS_326; double t250 = i_8322; ({ const Value t248 = element(c2_8320, i_8322); put(t249, Value(t250), t248); t248; }); });
} }
return (equal(c2_8320, G.COOL_325) ? 1.0 : 0.0);
}
// hold 12185
Value f192(Value K2_9579, Value H6_9580, Value far8_9581, Value y02_9582, double keep4_9583, Value own9_9584, Value id_9585) { Globals& G = *now_; 
if ((keep4_9583 <= 0.04)) {
return undefined;
}
const Value t2151 = K2_9579; needObject(t2151); Value c2_9586 = get(t2151, NM(160), SITE(1432)); Value css12_9587 = get(t2151, NM(263), SITE(1433)); Value mixc17_9588 = get(t2151, NM(264), SITE(1434)); Value L5_9589 = get(t2151, NM(192), SITE(1435)); Value PY_9590 = get(t2151, NM(324), SITE(1436)); Value box11_9591 = get(t2151, NM(113), SITE(1437)); Value right2_9592 = get(t2151, NM(327), SITE(1438)); Value f3_9593 = get(t2151, NM(202), SITE(1439)); Value dz_9594 = get(t2151, NM(314), SITE(1440)); Value time_9595 = get(t2151, NM(154), SITE(1441)); Value land2_9596 = get(t2151, NM(79), SITE(1442)); Value rough_9597 = ({ const Value t2152[] = {K2_9579}; call(G.roughOf_527, undefined, t2152, uint32_t(1)); });
for (Walk t2153(get(land2_9596, NM(355), SITE(1443))); t2153.next();) { Value R5_9598 = t2153.now();
{
if (((!truthy(R5_9598) || ({ Value t2154 = get(R5_9598, NM(139), SITE(1444)); less(t2154, Value((num(far8_9581) * 1.02)), 2); })) || less(get(R5_9598, NM(139), SITE(1445)), Value(16000.0), 1))) {
continue;
}
double base11_9599 = (2.0 * num(({ const Value t2155[] = {H6_9580, get(R5_9598, NM(139), SITE(1446))}; call(PY_9590, undefined, t2155, uint32_t(2)); }))); double grow3_9600 = (1.0 + (0.5 * num(rough_9597))); double shake_9601 = (num(rough_9597) * 1.6);
(void)({ const Value t2156 = c2_9586; invoke(t2156, NM(180), SITE(1447), nullptr, uint32_t(0)); });
(void)({ const Value t2157 = c2_9586; ({ const Value t2158[] = {Value((num(get(box11_9591, NM(7), SITE(1448))) - 4.0)), Value((num(y02_9582) - 2.0))}; invoke(t2157, NM(187), SITE(1449), t2158, uint32_t(2)); }); });
{ double i_9602 = 0.0;
for (; ({ double t2160 = i_9602; less(Value(t2160), get(R5_9598, NM(193), SITE(1450)), 0); }); (i_9602 = (i_9602 + 1.0))) {
{
Value x_9603 = ({ Value t2162 = get(R5_9598, NM(255), SITE(1451)); add(t2162, Value(({ double t2161 = i_9602; (t2161 * num(get(R5_9598, NM(356), SITE(1452)))); }))); }); double y_9604 = ({ double t2165 = (base11_9599 - num(({ Value t2163 = get(R5_9598, NM(271), SITE(1453)); element(t2163, i_9602); }))); (t2165 + (truthy(get(R5_9598, NM(291), SITE(1456))) ? ({ double t2164 = (num(get(R5_9598, NM(291), SITE(1454))) * num(f3_9593)); (t2164 / num(add(get(R5_9598, NM(139), SITE(1455)), dz_9594))); }) : 0.0)); });
(void)({ const Value t2166 = c2_9586; ({ const Value t2167[] = {x_9603, Value(({ double t2172 = (num(y02_9582) - 2.0); Jmax(t2172, num(({ Value t2171 = add(y02_9582, Value(((y_9604 - num(y02_9582)) * grow3_9600))); add(t2171, Value((truthy(shake_9601) ? (shake_9601 * num(({ const Value t2168[] = {id_9585, Value(3111.0), Value(({ double t2170 = (num(({ Value t2169 = get(R5_9598, NM(357), SITE(1457)); add(t2169, Value(i_9602)); })) * 1.7); (t2170 + (num(time_9595) * 0.8)); }))}; call(G.noise_265, undefined, t2168, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t2166, NM(186), SITE(1458), t2167, uint32_t(2)); }); });
}
} }
(void)({ const Value t2173 = c2_9586; ({ const Value t2174[] = {add(right2_9592, Value(4.0)), Value((num(y02_9582) - 2.0))}; invoke(t2173, NM(186), SITE(1459), t2174, uint32_t(2)); }); });
(void)({ const Value t2175 = c2_9586; invoke(t2175, NM(185), SITE(1460), nullptr, uint32_t(0)); });
(void)({ const Value t2179 = ({ const Value t2176[] = {({ const Value t2177[] = {get(R5_9598, NM(194), SITE(1461)), ({ const Value t2178[] = {get(L5_9589, NM(79), SITE(1462)), own9_9584, get(L5_9589, NM(293), SITE(1463))}; call(mixc17_9588, undefined, t2178, uint32_t(3)); }), Value(0.3)}; call(mixc17_9588, undefined, t2177, uint32_t(3)); }), Value(keep4_9583)}; call(css12_9587, undefined, t2176, uint32_t(2)); }); set(c2_9586, NM(27), t2179, SITE(1464)); t2179; });
(void)({ const Value t2180 = c2_9586; invoke(t2180, NM(182), SITE(1465), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 20676
Value w355(const Call& c) { (void)c;   const double a2_10951 = num(c.fn->held_()[0]); const Value b_10952 = c.fn->held_()[1];  Value t_10953 = c[0]; 
return Value((less(Value(a2_10951), element(t_10953, 1.0), 0) && less(b_10952, element(t_10953, 0.0), 1)));
}
// across3 20910
Value f456(Value s2_11241, Box* find2_10747, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706, Box* N9_10724, Box* chapters_10718, Box* build9_10742, Box* land2_10708, Box* REG_10709) { Globals& G = *now_; 
Value c2_11242 = f450(s2_11241, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742); double x_11243 = (num(s2_11241) - num(get(c2_11242, NM(129), SITE(3577)))); Value l_11244 = get(c2_11242, NM(505), SITE(3578)); Value a2_11245 = ((x_11243 < 120.0) ? f455(f421(c2_11242, journeys9_10716, JOURNEYS_10710, seed2_10706), land2_10708, REG_10709, seed2_10706) : null); Value b_11246 = (((num(get(c2_11242, NM(76), SITE(3579))) - num(s2_11241)) < 120.0) ? f455(f420(c2_11242, journeys9_10716, JOURNEYS_10710, seed2_10706), land2_10708, REG_10709, seed2_10706) : null);
if (truthy(({ const Value t5566 = a2_11245; !truthy(t5566) ? t5566 : Value(!equal(a2_11245, get(element(l_11244, 0.0), NM(50), SITE(3580)))); }))) {
{
Value h4_11250 = ({ const Value t5567[] = {a2_11245, get(element(l_11244, 0.0), NM(50), SITE(3581))}; call(G.taper_290, undefined, t5567, uint32_t(2)); });
if (less(Value(x_11243), h4_11250, 0)) {
return ({ const Value t5568[] = {element(G.SHAPES_272, a2_11245), ({ Value t5569 = G.SHAPES_272; element(t5569, get(element(l_11244, 0.0), NM(50), SITE(3582))); }), Value((0.5 + (0.5 * num(({ const Value t5570[] = {Value((x_11243 / num(h4_11250)))}; call(G.S2_262, undefined, t5570, uint32_t(1)); })))))}; call(G.blend2_274, undefined, t5568, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t5573 = b_11246; !truthy(t5573) ? t5573 : Value(!equal(b_11246, get(({ const Value t5571 = l_11244; ({ const Value t5572[] = {Value((-1.0))}; invoke(t5571, NM(54), SITE(3583), t5572, uint32_t(1)); }); }), NM(50), SITE(3584)))); }))) {
{
Value h4_11251 = ({ const Value t5574[] = {b_11246, get(({ const Value t5575 = l_11244; ({ const Value t5576[] = {Value((-1.0))}; invoke(t5575, NM(54), SITE(3585), t5576, uint32_t(1)); }); }), NM(50), SITE(3586))}; call(G.taper_290, undefined, t5574, uint32_t(2)); }); double d_11252 = (num(get(c2_11242, NM(76), SITE(3587))) - num(s2_11241));
if (less(Value(d_11252), h4_11251, 0)) {
return ({ const Value t5577[] = {({ Value t5580 = G.SHAPES_272; element(t5580, get(({ const Value t5578 = l_11244; ({ const Value t5579[] = {Value((-1.0))}; invoke(t5578, NM(54), SITE(3588), t5579, uint32_t(1)); }); }), NM(50), SITE(3589))); }), element(G.SHAPES_272, b_11246), Value((0.5 - (0.5 * num(({ const Value t5581[] = {Value((d_11252 / num(h4_11251)))}; call(G.S2_262, undefined, t5581, uint32_t(1)); })))))}; call(G.blend2_274, undefined, t5577, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_11244, SITE(3590)), Value(1.0))) {
return ({ Value t5582 = G.SHAPES_272; element(t5582, get(element(l_11244, 0.0), NM(50), SITE(3591))); });
}
double i_11247 = (num(lengthOf(l_11244, SITE(3592))) - 1.0);
while (((i_11247 > 0.0) && less(get(element(l_11244, i_11247), NM(7), SITE(3593)), Value(x_11243), 1))) {
(i_11247 = (i_11247 - 1.0));
}
Value now4_11248 = element(l_11244, i_11247); Value q2_11249 = element(l_11244, (i_11247 + 1.0));
if (truthy(i_11247)) {
{
Value h4_11253 = ({ const Value t5583[] = {get(element(l_11244, (i_11247 - 1.0)), NM(50), SITE(3594)), get(now4_11248, NM(50), SITE(3595))}; call(G.taper_290, undefined, t5583, uint32_t(2)); });
if (less(Value((x_11243 - num(get(now4_11248, NM(7), SITE(3596))))), h4_11253, 0)) {
return ({ const Value t5584[] = {({ Value t5585 = G.SHAPES_272; element(t5585, get(element(l_11244, (i_11247 - 1.0)), NM(50), SITE(3597))); }), ({ Value t5586 = G.SHAPES_272; element(t5586, get(now4_11248, NM(50), SITE(3598))); }), Value((0.5 + (0.5 * num(({ const Value t5587[] = {Value(((x_11243 - num(get(now4_11248, NM(7), SITE(3599)))) / num(h4_11253)))}; call(G.S2_262, undefined, t5587, uint32_t(1)); })))))}; call(G.blend2_274, undefined, t5584, uint32_t(3)); });
}
}
}
if (truthy(q2_11249)) {
{
Value h4_11254 = ({ const Value t5588[] = {get(now4_11248, NM(50), SITE(3600)), get(q2_11249, NM(50), SITE(3601))}; call(G.taper_290, undefined, t5588, uint32_t(2)); });
if (less(Value((num(get(q2_11249, NM(7), SITE(3602))) - x_11243)), h4_11254, 0)) {
return ({ const Value t5589[] = {({ Value t5590 = G.SHAPES_272; element(t5590, get(now4_11248, NM(50), SITE(3603))); }), ({ Value t5591 = G.SHAPES_272; element(t5591, get(q2_11249, NM(50), SITE(3604))); }), Value((0.5 - (0.5 * num(({ const Value t5592[] = {Value(((num(get(q2_11249, NM(7), SITE(3605))) - x_11243) / num(h4_11254)))}; call(G.S2_262, undefined, t5592, uint32_t(1)); })))))}; call(G.blend2_274, undefined, t5589, uint32_t(3)); });
}
}
}
return ({ Value t5593 = G.SHAPES_272; element(t5593, get(now4_11248, NM(50), SITE(3606))); });
}
Value w456(const Call& c) { (void)c; Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_10708 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f456(c[0], find2_10747, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742, land2_10708, REG_10709)); }
// function 21560
Value w516(const Call& c) { (void)c;     Value p_11648 = c[0]; 
return listed({Value(Jmax((-45.0), Jmin(45.0, num(element(p_11648, 0.0))))), element(p_11648, 1.0), element(p_11648, 2.0)});
}
// cast 22518
Value f540(Value list5_11811, double W9_11812, double H6_11813, double s2_11814, double x02_11815, Value high4_11816) { Globals& G = *now_; 
Value out10_11817 = listed({({ const Value t6286[] = {Value((W9_11812 * H6_11813))}; construct(global(NM(549), SITE(4023)), t6286, uint32_t(1)); }), ({ const Value t6287[] = {Value((W9_11812 * H6_11813))}; construct(global(NM(549), SITE(4024)), t6287, uint32_t(1)); }), null, null});
for (Walk t6288(list5_11811); t6288.next();) { Value f3_11818 = t6288.now();
{
if (equal(get(f3_11818, NM(57), SITE(4025)), TX(289))) {
{
(void)({ const Value t6289 = listed({get(f3_11818, NM(164), SITE(4026)), get(f3_11818, NM(219), SITE(4027))}); put(out10_11817, Value(3.0), t6289); t6289; });
continue;
}
}
if (!truthy(({ const Value t6290 = regex(TX(290), ""); ({ const Value t6291[] = {get(f3_11818, NM(57), SITE(4028))}; invoke(t6290, NM(231), SITE(4029), t6291, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_11818, NM(57), SITE(4030)), TX(291))) {
(void)({ const Value t6293 = out10_11817; const Value t6294 = Value(2.0); Value t6292 = element(t6293, t6294); if (!truthy(t6292)) { t6292 = ({ const Value t6295[] = {Value((W9_11812 * H6_11813))}; construct(global(NM(549), SITE(4031)), t6295, uint32_t(1)); }); put(t6293, t6294, t6292); } t6292; });
}
(void)f533(f3_11818, W9_11812, H6_11813, s2_11814, x02_11815, high4_11816, element(out10_11817, ({ Value t6296 = made(SHAPE(84), {Value(0.0), Value(1.0), Value(2.0)}); element(t6296, get(f3_11818, NM(57), SITE(4032))); })));
}
}
for (Walk t6297(list5_11811); t6297.next();) { Value f3_11819 = t6297.now();
if ((equal(get(f3_11819, NM(57), SITE(4033)), TX(292)) || equal(get(f3_11819, NM(57), SITE(4034)), TX(293)))) {
for (Walk t6298(get(f3_11819, NM(276), SITE(4035))); t6298.next();) { Value L5_11820 = t6298.now();
{
if (less(lengthOf(L5_11820, SITE(4036)), Value(2.0), 0)) {
continue;
}
Value at18_11821 = listed({Value(0.0)});
{ double n3_11834 = 1.0;
for (; ({ double t6300 = n3_11834; less(Value(t6300), lengthOf(L5_11820, SITE(4037)), 0); }); (n3_11834 = (n3_11834 + 1.0))) {
(void)({ const Value t6301 = at18_11821; ({ const Value t6302[] = {({ Value t6306 = element(at18_11821, (n3_11834 - 1.0)); add(t6306, Value(({ double t6305 = ({ Value t6303 = element(element(L5_11820, n3_11834), 0.0); (num(t6303) - num(element(element(L5_11820, (n3_11834 - 1.0)), 0.0))); }); Jhypot(t6305, ({ Value t6304 = element(element(L5_11820, n3_11834), 1.0); (num(t6304) - num(element(element(L5_11820, (n3_11834 - 1.0)), 1.0))); })); }))); })}; invoke(t6301, NM(2), SITE(4038), t6302, uint32_t(1)); }); });
} }
Value all6_11822 = ({ const Value t6307 = element(at18_11821, (num(lengthOf(at18_11821, SITE(4039))) - 1.0)); truthy(t6307) ? t6307 : Value(1.0); }); Value R5_11823 = ({ Value t6308 = get(f3_11819, NM(219), SITE(4040)); add(t6308, get(f3_11819, NM(581), SITE(4041))); }); Value lx2_11824 = ({ const Value t6309 = L5_11820; ({ const Value t6310[] = {Value(function(w541, "", 1, {}, 2))}; invoke(t6309, NM(16), SITE(4042), t6310, uint32_t(1)); }); }); Value ly2_11825 = ({ const Value t6311 = L5_11820; ({ const Value t6312[] = {Value(function(w542, "", 1, {}, 2))}; invoke(t6311, NM(16), SITE(4043), t6312, uint32_t(1)); }); }); double bx4_11826 = Jmax(0.0, (std::floor((((num(({ const Value t6313 = global(NM(14), SITE(4044)); ({ Arr* t6314 = array(1); spread(t6314, lx2_11824); const Value t6314r = invoke(t6313, NM(252), SITE(4045), t6314->a, uint32_t(t6314->n)); keep(t6314); t6314r; }); })) - num(R5_11823)) - x02_11815) * s2_11814)) - 1.0)); double by3_11827 = Jmax(0.0, (std::floor((((num(high4_11816) - num(({ const Value t6315 = global(NM(14), SITE(4046)); ({ Arr* t6316 = array(1); spread(t6316, ly2_11825); const Value t6316r = invoke(t6315, NM(251), SITE(4047), t6316->a, uint32_t(t6316->n)); keep(t6316); t6316r; }); }))) - num(R5_11823)) * s2_11814)) - 1.0)); double bw_11828 = (Jmin(W9_11812, (std::ceil(((num(add(({ const Value t6317 = global(NM(14), SITE(4048)); ({ Arr* t6318 = array(1); spread(t6318, lx2_11824); const Value t6318r = invoke(t6317, NM(251), SITE(4049), t6318->a, uint32_t(t6318->n)); keep(t6318); t6318r; }); }), R5_11823)) - x02_11815) * s2_11814)) + 2.0)) - bx4_11826); double bh_11829 = (Jmin(H6_11813, (std::ceil((num(add(Value((num(high4_11816) - num(({ const Value t6319 = global(NM(14), SITE(4050)); ({ Arr* t6320 = array(1); spread(t6320, ly2_11825); const Value t6320r = invoke(t6319, NM(252), SITE(4051), t6320->a, uint32_t(t6320->n)); keep(t6320); t6320r; }); })))), R5_11823)) * s2_11814)) + 2.0)) - by3_11827);
if (!((bw_11828 > 0.0) && (bh_11829 > 0.0))) {
continue;
}
Value DM_11830 = ({ const Value t6322 = ({ const Value t6321[] = {Value((bw_11828 * bh_11829))}; construct(global(NM(467), SITE(4052)), t6321, uint32_t(1)); }); ({ const Value t6323[] = {Value((-1.0))}; invoke(t6322, NM(182), SITE(4053), t6323, uint32_t(1)); }); }); Value DS_11831 = ({ const Value t6324[] = {Value((bw_11828 * bh_11829))}; construct(global(NM(584), SITE(4054)), t6324, uint32_t(1)); }); Value DU_11832 = ({ const Value t6325[] = {Value((bw_11828 * bh_11829))}; construct(global(NM(467), SITE(4055)), t6325, uint32_t(1)); });
{ double n3_11837 = 1.0;
for (; ({ double t6327 = n3_11837; less(Value(t6327), lengthOf(L5_11820, SITE(4056)), 0); }); (n3_11837 = (n3_11837 + 1.0))) {
{
const Value t6328 = listOf(element(L5_11820, (n3_11837 - 1.0))); Value a2_11838 = element(t6328, 0.0); Value b_11839 = element(t6328, 1.0); const Value t6329 = listOf(element(L5_11820, n3_11837)); Value c2_11840 = element(t6329, 0.0); Value d_11841 = element(t6329, 1.0); double ux_11842 = (num(c2_11840) - num(a2_11838)); double uy_11843 = (num(d_11841) - num(b_11839)); double l2_11844 = ((ux_11842 * ux_11842) + (uy_11843 * uy_11843));
if ((l2_11844 < 0.000001)) {
continue;
}
double X02_11845 = Jmax(0.0, std::floor((((Jmin(num(a2_11838), num(c2_11840)) - num(R5_11823)) - x02_11815) * s2_11814))); double X12_11846 = Jmin((W9_11812 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_11838), num(c2_11840))), R5_11823)) - x02_11815) * s2_11814))); double Y02_11847 = Jmax(0.0, std::floor((((num(high4_11816) - Jmax(num(b_11839), num(d_11841))) - num(R5_11823)) * s2_11814))); double Y12_11848 = Jmin((H6_11813 - 1.0), std::ceil((num(add(Value((num(high4_11816) - Jmin(num(b_11839), num(d_11841)))), R5_11823)) * s2_11814)));
{ double Y_11849 = Y02_11847;
for (; (Y_11849 <= Y12_11848); (Y_11849 = (Y_11849 + 1.0))) {
{ double X_11850 = X02_11845;
for (; (X_11850 <= X12_11846); (X_11850 = (X_11850 + 1.0))) {
{
double x_11851 = (x02_11815 + (X_11850 / s2_11814)); double y_11852 = (num(high4_11816) - (Y_11849 / s2_11814)); double t0_11853 = (({ double t6332 = ((x_11851 - num(a2_11838)) * ux_11842); (t6332 + ((y_11852 - num(b_11839)) * uy_11843)); }) / l2_11844); double t_11854 = ((t0_11853 < 0.0) ? 0.0 : ((t0_11853 > 1.0) ? 1.0 : t0_11853)); double dx_11855 = ((x_11851 - num(a2_11838)) - (ux_11842 * t_11854)); double dy_11856 = ((y_11852 - num(b_11839)) - (uy_11843 * t_11854)); double m3_11857 = ((dx_11855 * dx_11855) + (dy_11856 * dy_11856));
if ((m3_11857 > (num(R5_11823) * num(R5_11823)))) {
continue;
}
double o_11858 = (({ double t6333 = ((Y_11849 - by3_11827) * bw_11828); (t6333 + X_11850); }) - bx4_11826); Value q2_11859 = element(DM_11830, o_11858);
if ((less(q2_11859, Value(0.0), 3) && less(q2_11859, Value(m3_11857), 2))) {
continue;
}
bool past_11860 = (((t0_11853 < 0.0) && (n3_11837 == 1.0)) || ((t0_11853 > 1.0) && ({ double t6334 = n3_11837; (t6334 == (num(lengthOf(L5_11820, SITE(4057))) - 1.0)); })));
(void)({ const double t6335 = m3_11857; put(DM_11830, Value(o_11858), Value(t6335)); t6335; });
(void)({ const double t6336 = (past_11860 ? 0.0 : (((((dy_11856 * ux_11842) - (dx_11855 * uy_11843)) / std::sqrt(l2_11844)) < 0.0) ? 1.0 : (-1.0))); put(DS_11831, Value(o_11858), Value(t6336)); t6336; });
(void)({ const double t6337 = (num(add(element(at18_11821, (n3_11837 - 1.0)), Value((t_11854 * std::sqrt(l2_11844))))) / num(all6_11822)); put(DU_11832, Value(o_11858), Value(t6337)); t6337; });
}
} }
} }
}
} }
Value to2_11833 = element(out10_11817, (equal(get(f3_11819, NM(57), SITE(4058)), TX(292)) ? 0.0 : 1.0));
{ double k_11861 = 0.0;
for (; ({ double t6339 = k_11861; less(Value(t6339), lengthOf(DM_11830, SITE(4059)), 0); }); (k_11861 = (k_11861 + 1.0))) {
{
Value m3_11862 = element(DM_11830, k_11861); Value side8_11863 = element(DS_11831, k_11861); Value u_11864 = element(DU_11832, k_11861);
if ((less(m3_11862, Value(0.0), 0) || !truthy(side8_11863))) {
continue;
}
double o_11865 = (({ double t6340 = ((double(i32((k_11861 / bw_11828)) | i32(0.0)) + by3_11827) * W9_11812); (t6340 + Jmod(k_11861, bw_11828)); }) + bx4_11826); double e_11866 = (std::sqrt(num(m3_11862)) * num(side8_11863)); double on13_11867 = ({ double t6349 = ({ double t6346 = ({ Value t6344 = ({ const Value t6341[] = {Value(({ double t6342 = (e_11866 + (num(get(f3_11819, NM(581), SITE(4060))) / 2.0)); (t6342 / num(get(f3_11819, NM(581), SITE(4061)))); }))}; call(G.ease2_898, undefined, t6341, uint32_t(1)); }); (num(t6344) * (1.0 - num(({ const Value t6343[] = {Value((e_11866 / num(get(f3_11819, NM(219), SITE(4062)))))}; call(G.ease2_898, undefined, t6343, uint32_t(1)); })))); }); (t6346 * num((less(get(f3_11819, NM(126), SITE(4064)), Value(0.0), 1) ? ({ const Value t6345[] = {Value((num(u_11864) / num(get(f3_11819, NM(126), SITE(4063)))))}; call(G.ease2_898, undefined, t6345, uint32_t(1)); }) : Value(1.0)))); }); (t6349 * num((less(get(f3_11819, NM(127), SITE(4066)), Value(0.0), 1) ? ({ const Value t6347[] = {Value(({ double t6348 = (1.0 - num(u_11864)); (t6348 / num(get(f3_11819, NM(127), SITE(4065)))); }))}; call(G.ease2_898, undefined, t6347, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t6351 = (1.0 - ({ double t6350 = (1.0 - num(element(to2_11833, o_11865))); (t6350 * (1.0 - (num(get(f3_11819, NM(164), SITE(4067))) * on13_11867))); })); put(to2_11833, Value(o_11865), Value(t6351)); t6351; });
}
} }
}
}
}
}
return out10_11817;
}
// windows 26367
Value f624(Value p_12535, Value q2_12536, Value spec2_12537, Value bare6_12538) { Globals& G = *now_; 
const Value t7545 = listOf(({ const Value t7543 = spec2_12537; ({ const Value t7544[] = {TX(348)}; invoke(t7543, NM(20), SITE(4815), t7544, uint32_t(1)); }); })); Value a2_12539 = element(t7545, 0.0); Value b_12540 = element(t7545, 1.0); const Value t7550 = listOf(({ const Value t7548 = ({ const Value t7546 = a2_12539; ({ const Value t7547[] = {TX(337)}; invoke(t7546, NM(20), SITE(4816), t7547, uint32_t(1)); }); }); ({ const Value t7549[] = {Value(function(w625, "", 1, {}, 2))}; invoke(t7548, NM(16), SITE(4817), t7549, uint32_t(1)); }); })); Value head6_12541 = element(t7550, 0.0); Value sp_12542 = tail(t7550, 1); const Value t7555 = listOf(({ const Value t7553 = ({ const Value t7551 = head6_12541; ({ const Value t7552[] = {regex(TX(338), "")}; invoke(t7551, NM(20), SITE(4818), t7552, uint32_t(1)); }); }); ({ const Value t7554[] = {global(NM(640), SITE(4819))}; invoke(t7553, NM(16), SITE(4820), t7554, uint32_t(1)); }); })); Value n3_12543 = element(t7555, 0.0); Value r0_12544 = element(t7555, 1.0); Value r12_12545 = element(t7555, 2.0); Value t7556 = element(t7555, 3.0); if (t7556.undef()) t7556 = Value(0.0); Value turn7_12546 = t7556; Value S37_12547 = ({ const Value t7557 = sp_12542; ({ const Value t7558[] = {Value(function(w626, "", 1, {}, 2))}; invoke(t7557, NM(16), SITE(4821), t7558, uint32_t(1)); }); }); Value L5_12548 = Value(array());
{ double i_12564 = 0.0;
for (; less(Value(i_12564), n3_12543, 0); (i_12564 = (i_12564 + 1.0))) {
for (Walk t7560(S37_12547); t7560.next();) { Value s2_12565 = t7560.now();
(void)({ const Value t7561 = L5_12548; ({ const Value t7562[] = {({ Obj* t7563 = object(2); copyInto(t7563, s2_12565); t7563->put(NM(153), Value(({ double t7566 = (({ Value t7565 = ({ double t7564 = i_12564; add(Value(t7564), get(s2_12565, NM(54), SITE(4822))); }); (num(t7565) * G.TAU12_997); }) / num(n3_12543)); (t7566 + ((num(turn7_12546) * G.TAU12_997) / 360.0)); }))); Value{t7563}; })}; invoke(t7561, NM(2), SITE(4823), t7562, uint32_t(1)); }); });
}
} }


(void)({ const Value t7567 = L5_12548; ({ const Value t7568[] = {Value(function(w631, "", 2, {L5_12548, r12_12545, p_12535, q2_12536, r0_12544}, 2))}; invoke(t7567, NM(21), SITE(4824), t7568, uint32_t(1)); }); });
if (truthy(bare6_12538)) {
return undefined;
}
(void)({ const Value t7569 = p_12535; ({ const Value t7570[] = {Value(0.11), Value(0.0)}; invoke(t7569, NM(187), SITE(4825), t7570, uint32_t(2)); }); });
(void)({ const Value t7571 = p_12535; ({ const Value t7572[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU12_997)}; invoke(t7571, NM(196), SITE(4826), t7572, uint32_t(5)); }); });
Value o_12553 = ({ const Value t7579 = ({ const Value t7577 = ({ const Value t7575 = ({ const Value t7574 = ({ const Value t7573 = b_12540; truthy(t7573) ? t7573 : TX(2); }); invoke(t7574, NM(652), SITE(4827), nullptr, uint32_t(0)); }); ({ const Value t7576[] = {regex(TX(338), "")}; invoke(t7575, NM(20), SITE(4828), t7576, uint32_t(1)); }); }); ({ const Value t7578[] = {global(NM(540), SITE(4829))}; invoke(t7577, NM(53), SITE(4830), t7578, uint32_t(1)); }); }); ({ const Value t7580[] = {global(NM(640), SITE(4831))}; invoke(t7579, NM(16), SITE(4832), t7580, uint32_t(1)); }); });
{ double i_12616 = 0.0;
for (; ({ double t7582 = i_12616; less(Value(t7582), lengthOf(o_12553, SITE(4833)), 0); }); (void)(i_12616 = (i_12616 + 3.0))) {
{ double j_12617 = 0.0;
for (; ({ double t7584 = j_12617; less(Value(t7584), element(o_12553, i_12616), 0); }); (j_12617 = (j_12617 + 1.0))) {
{
double t_12618 = ({ double t7587 = ({ double t7586 = ({ double t7585 = (j_12617 + 0.5); (t7585 * G.TAU12_997); }); (t7586 / num(element(o_12553, i_12616))); }); (t7587 + ((num(turn7_12546) * G.TAU12_997) / 360.0)); }); double x_12619 = (num(element(o_12553, (i_12616 + 1.0))) * std::cos(t_12618)); double y_12620 = (num(element(o_12553, (i_12616 + 1.0))) * std::sin(t_12618));
(void)({ const Value t7588 = p_12535; ({ const Value t7589[] = {add(Value(x_12619), element(o_12553, (i_12616 + 2.0))), Value(y_12620)}; invoke(t7588, NM(187), SITE(4834), t7589, uint32_t(2)); }); });
(void)({ const Value t7590 = p_12535; ({ const Value t7591[] = {Value(x_12619), Value(y_12620), element(o_12553, (i_12616 + 2.0)), Value(0.0), Value(G.TAU12_997)}; invoke(t7590, NM(196), SITE(4835), t7591, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 26713
Value w659(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_12777 = c.fn->held_()[0];  Value l_12788 = c[0]; 
return ({ const Value t8031 = ({ const Value t8030[] = {l_12788}; call(G.split_988, undefined, t8030, uint32_t(1)); }); ({ const Value t8032[] = {Value(function(w660, "", 1, {ax2_12777}, 2))}; invoke(t8031, NM(16), SITE(5065), t8032, uint32_t(1)); }); });
}
// ink2 28708
Value f759(Value p_13469, Value f3_13470, double W9_13471, double A3_13472, Value c2_13443, Value al_13460, double w_13458) { if (missing(W9_13471)) W9_13471 = 1.0; if (missing(A3_13472)) A3_13472 = 1.0; 
if (!truthy(p_13469)) {
return undefined;
}
if (truthy(f3_13470)) {
{
(void)({ const Value t10361 = f3_13470; set(c2_13443, NM(27), t10361, SITE(6912)); t10361; });
(void)({ const Value t10362 = c2_13443; ({ const Value t10363[] = {p_13469}; invoke(t10362, NM(182), SITE(6913), t10363, uint32_t(1)); }); });
}
}
if (truthy(W9_13471)) {
{
(void)({ const double t10364 = (num(al_13460) * A3_13472); set(c2_13443, NM(30), Value(t10364), SITE(6914)); t10364; });
(void)({ const double t10365 = (w_13458 * W9_13471); set(c2_13443, NM(183), Value(t10365), SITE(6915)); t10365; });
(void)({ const Value t10366 = c2_13443; ({ const Value t10367[] = {p_13469}; invoke(t10366, NM(184), SITE(6916), t10367, uint32_t(1)); }); });
(void)({ const Value t10368 = al_13460; set(c2_13443, NM(30), t10368, SITE(6917)); t10368; });
}
}
return undefined;
}
// bendOf 29699
Value f782(Value w_13678, Value X_13679) { 
Value m3_13680 = ({ const Value t10803 = w_13678; Value t10802 = get(t10803, NM(800), SITE(7276)); if (!truthy(t10802)) { t10802 = construct(global(NM(439), SITE(7278)), nullptr, uint32_t(0)); set(t10803, NM(800), t10802, SITE(7277)); } t10802; }); double i_13681 = std::floor((num(X_13679) / 10.0));
Value q2_13682 = ({ const Value t10804 = m3_13680; ({ const Value t10805[] = {Value(i_13681)}; invoke(t10804, NM(197), SITE(7279), t10805, uint32_t(1)); }); });
if (({ Value t10806 = q2_13682; !equal(t10806, ({ 0.0; undefined; })); })) {
return q2_13682;
}
if (less(get(m3_13680, NM(198), SITE(7280)), Value(4000.0), 1)) {
(void)({ const Value t10807 = m3_13680; invoke(t10807, NM(199), SITE(7281), nullptr, uint32_t(0)); });
}
Value k_13684 = f783(i_13681, w_13678); double way4_13685 = Jsign(num(k_13684));
if ((std::fabs(num(k_13684)) < (1.0 / 700.0))) {
{
(void)({ const Value t10808 = m3_13680; ({ const Value t10809[] = {Value(i_13681), null}; invoke(t10808, NM(200), SITE(7282), t10809, uint32_t(2)); }); });
return null;
}
}
double most2_13686 = std::fabs(num(k_13684)); double from3_13687 = i_13681;
for (Walk t10810(listed({Value((-1.0)), Value(1.0)})); t10810.next();) { Value d_13691 = t10810.now();
{ double e_13692 = 1.0;
for (; (e_13692 < 60.0); (e_13692 = (e_13692 + 1.0))) {
{
double v_13693 = (num(f783((i_13681 + (num(d_13691) * e_13692)), w_13678)) * way4_13685);
if ((v_13693 < (1.0 / 900.0))) {
break;
}
(void)(most2_13686 = Jmax(most2_13686, v_13693));
if (less(d_13691, Value(0.0), 0)) {
(void)(from3_13687 = (i_13681 - e_13692));
}
}
} }
}
(void)({ const Value t10812 = m3_13680; ({ const Value t10813[] = {Value(i_13681), (q2_13682 = made(SHAPE(139), {Value(way4_13685), Value((1.0 / most2_13686)), Value(std::fabs(num(k_13684))), Value((from3_13687 * 10.0))}))}; invoke(t10812, NM(200), SITE(7283), t10813, uint32_t(2)); }); });
return q2_13682;
}
// postsIn 29749
Value f784(Value w_13694, double k_13695) { Globals& G = *now_; 
Value m3_13696 = ({ const Value t10819 = w_13694; Value t10818 = get(t10819, NM(801), SITE(7287)); if (!truthy(t10818)) { t10818 = construct(global(NM(439), SITE(7289)), nullptr, uint32_t(0)); set(t10819, NM(801), t10818, SITE(7288)); } t10818; });
Value l_13697 = ({ const Value t10820 = m3_13696; ({ const Value t10821[] = {Value(k_13695)}; invoke(t10820, NM(197), SITE(7290), t10821, uint32_t(1)); }); });
if (truthy(l_13697)) {
return l_13697;
}
if (less(get(m3_13696, NM(198), SITE(7291)), Value(900.0), 1)) {
(void)({ const Value t10822 = m3_13696; invoke(t10822, NM(199), SITE(7292), nullptr, uint32_t(0)); });
}
(void)(l_13697 = Value(array()));
{ Value a2_13698 = Value(0.0);
for (; less(a2_13698, Value(100.0), 0); ) {
{
Value X_13699 = add(Value((k_13695 * 100.0)), a2_13698); Value kind3_13700 = ({ const Value t10824[] = {w_13694, add(X_13699, Value(5.0))}; call(G.postKind_1168, undefined, t10824, uint32_t(2)); }); Value e_13701 = (equal(kind3_13700, TX(241)) ? Value(0.0) : f781(w_13694, add(X_13699, Value(5.0)), kind3_13700));
if (!truthy(e_13701)) {
{
(void)(a2_13698 = add(a2_13698, Value(10.0)));
continue;
}
}
Value at18_13702 = add(X_13699, Value((Jmin(num(e_13701), 50.0) / 2.0)));
(void)(a2_13698 = add(a2_13698, e_13701));
if ((less(at18_13702, Value(((k_13695 * 100.0) + 100.0)), 3) || ((equal(kind3_13700, TX(98)) && !truthy(get(({ Value t10827 = get(get(w_13694, NM(79), SITE(7293)), NM(435), SITE(7294)); element(t10827, element(({ const Value t10825 = w_13694; ({ const Value t10826[] = {at18_13702}; invoke(t10825, NM(444), SITE(7295), t10826, uint32_t(1)); }); }), 0.0)); }), NM(461), SITE(7296)))) && less(({ const Value t10828[] = {get(w_13694, NM(137), SITE(7297)), Value(623.0), Value((num(at18_13702) / 260.0))}; call(G.noise_265, undefined, t10828, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (equal(kind3_13700, TX(663))) {
(void)({ const Value t10829 = l_13697; ({ const Value t10830[] = {made(SHAPE(140), {at18_13702, kind3_13700, Value((less(get(({ const Value t10831 = w_13694; ({ const Value t10832[] = {at18_13702, Value(12.0)}; invoke(t10831, NM(54), SITE(7298), t10832, uint32_t(2)); }); }), NM(522), SITE(7299)), Value(0.0), 1) ? (-1.0) : 1.0)), Value(true)})}; invoke(t10829, NM(2), SITE(7300), t10830, uint32_t(1)); }); });
} else {
(void)({ const Value t10833 = l_13697; ({ const Value t10834[] = {made(SHAPE(140), {at18_13702, kind3_13700, Value(0.0), Value(false)})}; invoke(t10833, NM(2), SITE(7301), t10834, uint32_t(1)); }); });
}
}
} }
if (truthy(get(w_13694, NM(440), SITE(7302)))) {
{
Value own9_13703 = l_13697;
(void)(l_13697 = ({ const Value t10835 = own9_13703; ({ const Value t10836[] = {Value(function(w785, "", 1, {}, 2))}; invoke(t10835, NM(53), SITE(7303), t10836, uint32_t(1)); }); }));
Value n3_13704 = lengthOf(l_13697, SITE(7304)); Value b_13705 = Value(array());
(void)({ const Value t10837[] = {w_13694, Value(k_13695), b_13705}; call(G.boards3_1173, undefined, t10837, uint32_t(3)); });
{ double i_13707 = 0.0;
for (; less(Value(i_13707), n3_13704, 0); (i_13707 = (i_13707 + 1.0))) {
{
Value q2_13708 = f782(w_13694, get(({ Value t10839 = l_13697; element(t10839, i_13707); }), NM(114), SITE(7305))); Value kind3_13709 = get(({ Value t10840 = l_13697; element(t10840, i_13707); }), NM(57), SITE(7306));
if (truthy(({ const Value t10842 = ({ const Value t10841 = q2_13708; !truthy(t10841) ? t10841 : Value(less(get(q2_13708, NM(158), SITE(7307)), Value(400.0), 0)); }); !truthy(t10842) ? t10842 : Value(!equal(kind3_13709, TX(98))); }))) {
{
Value e_13710 = (less(Value((i_13707 + 1.0)), n3_13704, 0) ? get(({ Value t10843 = l_13697; element(t10843, (i_13707 + 1.0)); }), NM(114), SITE(7308)) : Value(((k_13695 * 100.0) + 100.0))); double g_13711 = (less(get(q2_13708, NM(158), SITE(7309)), Value(200.0), 0) ? 12.0 : 20.0); double d_13712 = ({ double t10846 = (num(e_13710) - num(get(({ Value t10844 = l_13697; element(t10844, i_13707); }), NM(114), SITE(7310)))); (t10846 / Jmax(1.0, Jround(((num(e_13710) - num(get(({ Value t10845 = l_13697; element(t10845, i_13707); }), NM(114), SITE(7311)))) / g_13711)))); });
{ Value X_13713 = add(get(({ Value t10848 = l_13697; element(t10848, i_13707); }), NM(114), SITE(7312)), Value(d_13712));
for (; ({ Value t10849 = X_13713; less(t10849, Value((num(e_13710) - 1.0)), 0); }); (void)(X_13713 = add(X_13713, Value(d_13712)))) {
(void)({ const Value t10850 = l_13697; ({ const Value t10851[] = {made(SHAPE(140), {X_13713, kind3_13709, Value(0.0), Value(false)})}; invoke(t10850, NM(2), SITE(7313), t10851, uint32_t(1)); }); });
} }
}
}
}
} }
(void)(l_13697 = ({ Arr* t10852 = array(2); spread(t10852, ({ const Value t10853 = l_13697; ({ const Value t10854[] = {Value(function(w786, "", 1, {b_13705}, 2))}; invoke(t10853, NM(510), SITE(7314), t10854, uint32_t(1)); }); })); spread(t10852, b_13705); Value{t10852}; }));
}
}
(void)({ const Value t10855 = m3_13696; ({ const Value t10856[] = {Value(k_13695), l_13697}; invoke(t10855, NM(200), SITE(7315), t10856, uint32_t(2)); }); });
return l_13697;
}
// stonesIn 29824
Value f789(Value w_13725, Value a2_13726, Value b_13727) { 
Value l_13728 = Value(array());
if (!equal(get(get(w_13725, NM(79), SITE(7328)), NM(50), SITE(7329)), TX(79))) {
return l_13728;
}
{ double k_13729 = std::ceil((num(a2_13726) / 1000.0));
for (; less(Value((k_13729 * 1000.0)), b_13727, 0); (k_13729 = (k_13729 + 1.0))) {
{
double s2_13730 = (k_13729 * 1000.0);
if (truthy(({ const Value t10875 = get(({ Value t10870 = get(get(w_13725, NM(79), SITE(7330)), NM(435), SITE(7331)); element(t10870, get(({ const Value t10868 = w_13725; ({ const Value t10869[] = {Value(s2_13730)}; invoke(t10868, NM(118), SITE(7332), t10869, uint32_t(1)); }); }), NM(120), SITE(7333))); }), NM(130), SITE(7334)); truthy(t10875) ? t10875 : ({ const Value t10873 = ({ const Value t10871 = w_13725; ({ const Value t10872[] = {Value((s2_13730 - 110.0)), Value((s2_13730 + 110.0))}; invoke(t10871, NM(75), SITE(7335), t10872, uint32_t(2)); }); }); ({ const Value t10874[] = {Value(function(w790, "", 1, {Value(s2_13730)}, 2))}; invoke(t10873, NM(56), SITE(7336), t10874, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t10876 = l_13728; ({ const Value t10877[] = {made(SHAPE(142), {TX(664), Value(s2_13730), Value(Jmod(std::fabs(k_13729), 1000.0))})}; invoke(t10876, NM(2), SITE(7337), t10877, uint32_t(1)); }); });
}
} }
return l_13728;
}
// bodies 30762
Value f793(Value T6_13759, Value o_13760, Value out10_13761) { Globals& G = *now_; if (missing(out10_13761)) out10_13761 = Value(array()); 
(void)({ const double t10960 = 0.0; set(out10_13761, NM(55), Value(t10960), SITE(7403)); t10960; });
Value g_13762 = get(o_13760, NM(420), SITE(7404)); Value p_13763 = ({ const Value t10961[] = {o_13760}; call(G.partsOf_1204, undefined, t10961, uint32_t(1)); }); double y_13764 = (-(num(({ const Value t10962 = get(T6_13759, NM(4), SITE(7405)); ({ const Value t10963[] = {get(o_13760, NM(78), SITE(7406)), get(o_13760, NM(54), SITE(7407)), get(o_13760, NM(145), SITE(7408))}; invoke(t10962, NM(139), SITE(7409), t10963, uint32_t(3)); }); })) - 30.0)); Value w_13765 = ({ const Value t10964[] = {o_13760}; call(G.halfOf_1216, undefined, t10964, uint32_t(1)); });
if (!truthy(p_13763)) {
{
(void)({ const Value t10965 = out10_13761; ({ const Value t10966[] = {made(SHAPE(144), {get(o_13760, NM(78), SITE(7410)), Value(y_13764), (truthy(g_13762) ? get(g_13762, NM(805), SITE(7411)) : Value(0.0)), Value((num(get(o_13760, NM(59), SITE(7412))) / 2.0)), w_13765})}; invoke(t10965, NM(2), SITE(7413), t10966, uint32_t(1)); }); });
return out10_13761;
}
}
Value mid5_13766 = (less(lengthOf(p_13763, SITE(7419)), Value(1.0), 1) ? Value((({ Value t10969 = ({ Value t10968 = ({ Value t10967 = get(element(p_13763, 0.0), NM(54), SITE(7414)); add(t10967, Value((num(get(element(p_13763, 0.0), NM(59), SITE(7415))) / 2.0))); }); add(t10968, get(element(p_13763, 1.0), NM(54), SITE(7416))); }); (num(t10969) - (num(get(element(p_13763, 1.0), NM(59), SITE(7417))) / 2.0)); }) / 2.0)) : get(element(p_13763, 0.0), NM(54), SITE(7418)));
(void)({ const Value t10970 = p_13763; ({ const Value t10971[] = {Value(function(w794, "", 2, {out10_13761, o_13760, mid5_13766, Value(y_13764), g_13762, w_13765}, 2))}; invoke(t10970, NM(21), SITE(7420), t10971, uint32_t(1)); }); });
return out10_13761;
}
// function 30770
Value w794(const Call& c) { (void)c;   const Value out10_13761 = c.fn->held_()[0]; const Value o_13760 = c.fn->held_()[1]; const Value mid5_13766 = c.fn->held_()[2]; const double y_13764 = num(c.fn->held_()[3]); const Value g_13762 = c.fn->held_()[4]; const Value w_13765 = c.fn->held_()[5];  Value e_13767 = c[0]; Value n3_13768 = c[1]; 
return ({ const Value t10972 = out10_13761; ({ const Value t10973[] = {made(SHAPE(144), {({ Value t10975 = get(o_13760, NM(78), SITE(7421)); add(t10975, Value(({ Value t10974 = get(o_13760, NM(145), SITE(7422)); (num(t10974) * (num(get(e_13767, NM(54), SITE(7423))) - num(mid5_13766))); }))); }), Value((y_13764 + (truthy(({ const Value t10977 = n3_13768; !truthy(t10977) ? t10977 : g_13762; })) ? ({ Value t10976 = get(g_13762, NM(703), SITE(7424)); (num(t10976) * num(get(o_13760, NM(145), SITE(7425)))); }) : 0.0))), (truthy(g_13762) ? (truthy(n3_13768) ? get(g_13762, NM(806), SITE(7426)) : get(g_13762, NM(805), SITE(7427))) : Value(0.0)), Value((num(get(e_13767, NM(59), SITE(7428))) / 2.0)), w_13765})}; invoke(t10972, NM(2), SITE(7429), t10973, uint32_t(1)); }); });
}
// sketch 34097
Value f799(Value c2_13803, Value name_13804, Value x_13805, Value y_13806, Value m3_13807, Value o_13808) { Globals& G = *now_; if (missing(o_13808)) o_13808 = Value(object()); 
Value q2_13809 = element(G.LIFE_1287, name_13804);
if (!truthy(q2_13809)) {
return undefined;
}
(void)({ const Value t11059 = c2_13803; invoke(t11059, NM(35), SITE(7460), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_13808, NM(688), SITE(7461)), null)) {
(void)({ const Value t11060 = c2_13803; const Value t11062 = get(t11060, NM(30), SITE(7462)); const double t11063 = (num(t11062) * num(get(o_13808, NM(688), SITE(7463)))); set(t11060, NM(30), Value(t11063), SITE(7464)); t11063; });
}
(void)({ const Value t11064 = c2_13803; ({ const Value t11065[] = {x_13805, y_13806}; invoke(t11064, NM(201), SITE(7465), t11065, uint32_t(2)); }); });
if (truthy(get(o_13808, NM(190), SITE(7466)))) {
(void)({ const Value t11066 = c2_13803; ({ const Value t11067[] = {Value((-num(get(o_13808, NM(190), SITE(7467)))))}; invoke(t11066, NM(629), SITE(7468), t11067, uint32_t(1)); }); });
}
(void)({ const Value t11068 = c2_13803; ({ const Value t11069[] = {Value((num(({ const Value t11070 = get(o_13808, NM(145), SITE(7469)); truthy(t11070) ? t11070 : Value(1.0); })) * num(m3_13807))), Value((-num(m3_13807)))}; invoke(t11068, NM(176), SITE(7470), t11069, uint32_t(2)); }); });
(void)({ const Value t11071 = TX(91); set(c2_13803, NM(177), t11071, SITE(7471)); t11071; });
(void)({ const Value t11072 = get(o_13808, NM(49), SITE(7472)); set(c2_13803, NM(179), t11072, SITE(7473)); t11072; });
(void)({ const Value t11073 = get(o_13808, NM(182), SITE(7474)); set(c2_13803, NM(27), t11073, SITE(7475)); t11073; });
double w_13810 = (num(({ const Value t11074 = get(o_13808, NM(4), SITE(7476)); truthy(t11074) ? t11074 : Value(1.1); })) / num(m3_13807));
(void)({ const double t11075 = w_13810; set(c2_13803, NM(183), Value(t11075), SITE(7477)); t11075; });
if (truthy(get(q2_13809, NM(127), SITE(7478)))) {
{
(void)({ const Value t11076 = c2_13803; ({ const Value t11077[] = {get(q2_13809, NM(127), SITE(7479))}; invoke(t11076, NM(182), SITE(7480), t11077, uint32_t(1)); }); });
(void)({ const Value t11078 = c2_13803; ({ const Value t11079[] = {get(q2_13809, NM(127), SITE(7481))}; invoke(t11078, NM(184), SITE(7482), t11079, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13809, NM(204), SITE(7483)))) {
{
(void)({ const Value t11080 = c2_13803; const Value t11082 = get(t11080, NM(30), SITE(7484)); const double t11083 = (num(t11082) * 0.85); set(t11080, NM(30), Value(t11083), SITE(7485)); t11083; });
(void)({ const double t11084 = (w_13810 * 0.75); set(c2_13803, NM(183), Value(t11084), SITE(7486)); t11084; });
(void)({ const Value t11085 = c2_13803; ({ const Value t11086[] = {get(q2_13809, NM(204), SITE(7487))}; invoke(t11085, NM(184), SITE(7488), t11086, uint32_t(1)); }); });
}
}
(void)({ const Value t11087 = c2_13803; invoke(t11087, NM(40), SITE(7489), nullptr, uint32_t(0)); });
return undefined;
}
Value w799(const Call& c) { (void)c;  return Value(f799(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 34849
Value w835(const Call& c) { (void)c;   const Value kit5_14069 = c.fn->held_()[0]; const Value o_14039 = c.fn->held_()[1]; const Value Lh_14078 = c.fn->held_()[2];   
return f846(kit5_14069, get(o_14039, NM(842), SITE(8054)), Lh_14078, true, undefined);
}
// function 36251
Value w966(const Call& c) { (void)c;   const Value R5_14347 = c.fn->held_()[0];  Value p2_14550 = c[0]; 
return ({ Arr* t13552 = array(1); spread(t13552, p2_14550); const Value t13552r = call(R5_14347, undefined, t13552->a, uint32_t(t13552->n)); keep(t13552); t13552r; });
}
// at22 38021
Value f1021(double X_15021, double Y_15022, Value N9_14987, double turn7_14988) { Globals& G = *now_; 
return listed({Value(({ Value t15678 = ({ Value t15676 = element(N9_14987, 0.0); add(t15676, Value((X_15021 * num(({ const Value t15675[] = {Value(turn7_14988)}; call(G.cos4_1374, undefined, t15675, uint32_t(1)); }))))); }); (num(t15678) - (Y_15022 * num(({ const Value t15677[] = {Value(turn7_14988)}; call(G.sin4_1373, undefined, t15677, uint32_t(1)); })))); })), ({ Value t15682 = ({ Value t15680 = element(N9_14987, 1.0); add(t15680, Value((X_15021 * num(({ const Value t15679[] = {Value(turn7_14988)}; call(G.sin4_1373, undefined, t15679, uint32_t(1)); }))))); }); add(t15682, Value((Y_15022 * num(({ const Value t15681[] = {Value(turn7_14988)}; call(G.cos4_1374, undefined, t15681, uint32_t(1)); }))))); })});
}
// function 39723
Value w1086(const Call& c) { (void)c;     Value e_15528 = c[0]; Value g_15529 = c[1]; 
return Value(({ Value t17100 = element(g_15529, 0.0); (num(t17100) - num(element(e_15528, 0.0))); }));
}
// function 42529
static Sleeper g1352(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_16501 = c.fn->held_()[0]; const Value S37_16494 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20433 = d_16501; ({ const Value t20434[] = {add(element(get(S37_16494, NM(348), SITE(13260)), 1.0), Value(7.0)), get(d_16501, NM(139), SITE(13261)), made(SHAPE(258), {Value(0.9)})}; invoke(t20433, NM(1089), SITE(13262), t20434, uint32_t(3)); }); })});
(void)({ const bool t20435 = true; set(d_16501, NM(1097), Value(t20435), SITE(13263)); t20435; });
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42726
static Sleeper g1382(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16568 = c[0]; 
bool cold3_16569 = less(get(get(S37_16568, NM(586), SITE(13559)), NM(135), SITE(13560)), Value(14.0), 0); Value a2_16570 = ({ const Value t20868 = S37_16568; ({ const Value t20869[] = {({ const Value t20870 = S37_16568; ({ const Value t20871[] = {TX(1272), TX(1030), TX(1039), TX(1069), TX(1022)}; invoke(t20870, NM(1090), SITE(13561), t20871, uint32_t(5)); }); })}; invoke(t20868, NM(1091), SITE(13562), t20869, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20872 = a2_16570; ({ const Value t20873[] = {get(S37_16568, NM(7), SITE(13563)), get(S37_16568, NM(139), SITE(13564))}; invoke(t20872, NM(1089), SITE(13565), t20873, uint32_t(2)); }); })});
(void)({ const Value t20874 = S37_16568; ({ const Value t20875[] = {TX(1412), Value((-19.0)), a2_16570, Value(0.9)}; invoke(t20874, NM(1075), SITE(13566), t20875, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20876 = a2_16570; ({ const Value t20877[] = {TX(828), Value(1.8)}; invoke(t20876, NM(1093), SITE(13567), t20877, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20878 = a2_16570; ({ const Value t20879[] = {TX(216), Value(1.4)}; invoke(t20878, NM(1093), SITE(13568), t20879, uint32_t(2)); }); })});
if (cold3_16569) {
(void)(co_await Each{({ const Value t20880 = a2_16570; ({ const Value t20881[] = {TX(1279), ({ const Value t20882 = S37_16568; ({ const Value t20883[] = {Value(3.0), Value(5.0)}; invoke(t20882, NM(146), SITE(13569), t20883, uint32_t(2)); }); }), made(SHAPE(169), {TX(1044)})}; invoke(t20880, NM(1093), SITE(13570), t20881, uint32_t(3)); }); })});
}
(void)({ const Value t20884 = S37_16568; ({ const Value t20885[] = {TX(1134), Value((-21.0)), a2_16570}; invoke(t20884, NM(1075), SITE(13571), t20885, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20886 = a2_16570; ({ const Value t20887[] = {TX(1025), ({ const Value t20888 = S37_16568; ({ const Value t20889[] = {Value(8.0), Value(14.0)}; invoke(t20888, NM(146), SITE(13572), t20889, uint32_t(2)); }); }), made(SHAPE(169), {TX(1044)})}; invoke(t20886, NM(1093), SITE(13573), t20887, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20890 = a2_16570; ({ const Value t20891[] = {TX(69), Value(3.0), made(SHAPE(169), {({ 0.0; undefined; })})}; invoke(t20890, NM(1093), SITE(13574), t20891, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20892 = a2_16570; ({ const Value t20893[] = {Value(1.0)}; invoke(t20892, NM(590), SITE(13575), t20893, uint32_t(1)); }); })});
co_return undefined;
}
Value w1382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42767
static Sleeper g1392(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16588 = c[0]; 
Value l_16589 = ({ const Value t21005 = ({ const Value t21001 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21002[] = {Value(0.0), ({ const Value t21003 = S37_16588; ({ const Value t21004[] = {Value(2.0), Value(3.0)}; invoke(t21003, NM(1090), SITE(13635), t21004, uint32_t(2)); }); })}; invoke(t21001, NM(232), SITE(13636), t21002, uint32_t(2)); }); }); ({ const Value t21006[] = {Value(function(w1393, "", 0, {S37_16588}, 2))}; invoke(t21005, NM(16), SITE(13637), t21006, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21007 = S37_16588; ({ Arr* t21008 = array(1); spread(t21008, ({ const Value t21009 = l_16589; ({ const Value t21010[] = {Value(function(w1394, "", 2, {S37_16588}, 2))}; invoke(t21009, NM(16), SITE(13638), t21010, uint32_t(1)); }); })); const Value t21008r = invoke(t21007, NM(300), SITE(13639), t21008->a, uint32_t(t21008->n)); keep(t21008); t21008r; }); })});
(void)({ const double t21011 = (-1.0); set(element(l_16589, 0.0), NM(145), Value(t21011), SITE(13640)); t21011; });
(void)({ const Value t21012 = S37_16588; ({ const Value t21013[] = {TX(1412), Value((-21.0)), element(l_16589, 0.0), Value(0.7)}; invoke(t21012, NM(1075), SITE(13641), t21013, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21014 = S37_16588; ({ Arr* t21015 = array(1); spread(t21015, ({ const Value t21016 = l_16589; ({ const Value t21017[] = {Value(function(w1395, "", 2, {S37_16588}, 2))}; invoke(t21016, NM(16), SITE(13642), t21017, uint32_t(1)); }); })); const Value t21015r = invoke(t21014, NM(300), SITE(13643), t21015->a, uint32_t(t21015->n)); keep(t21015); t21015r; }); })});
(void)({ const Value t21018 = S37_16588; ({ const Value t21019[] = {TX(1392), Value((-23.0)), element(l_16589, 0.0), Value(0.5)}; invoke(t21018, NM(1075), SITE(13644), t21019, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21020 = S37_16588; ({ Arr* t21021 = array(1); spread(t21021, ({ const Value t21022 = l_16589; ({ const Value t21023[] = {Value(function(w1396, "", 1, {}, 2))}; invoke(t21022, NM(16), SITE(13645), t21023, uint32_t(1)); }); })); const Value t21021r = invoke(t21020, NM(300), SITE(13646), t21021->a, uint32_t(t21021->n)); keep(t21021); t21021r; }); })});
co_return undefined;
}
Value w1392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43225
Value w1448(const Call& c) { (void)c;     Value a2_16726 = c[0]; 
return Value(({ const double t22059 = 1.0; set(a2_16726, NM(145), Value(t22059), SITE(14315)); t22059; }));
}
// function 43979
Value w1530(const Call& c) { (void)c;     Value m3_16903 = c[0]; 
(void)({ const double t23587 = 0.0; set(m3_16903, NM(614), Value(t23587), SITE(15417)); t23587; });
(void)({ const double t23588 = 0.0; set(m3_16903, NM(950), Value(t23588), SITE(15418)); t23588; });
(void)({ const Value t23589 = TX(1395); set(m3_16903, NM(1114), t23589, SITE(15419)); t23589; });
return undefined;
}
// function 46948
Value w1748(const Call& c) { (void)c;     Value a2_17562 = c[0]; 
return ({ const Value t27643 = a2_17562; ({ const Value t27644[] = {TX(1083), Value(2.0)}; invoke(t27643, NM(1093), SITE(18028), t27644, uint32_t(2)); }); });
}
// function 47265
Value w1793(const Call& c) { (void)c;   const Value last4_17731 = c.fn->held_()[0];  Value q2_17758 = c[0]; 
return Value(((num(q2_17758) * num(last4_17731)) < 0.0));
}
// head6 49696
Value f1812(Value f3_17908, Value c2_17851, Value q2_17857, double turn7_17876, double bob_17870) { 
return f1811(Value(function(w1813, "", 0, {c2_17851, q2_17857, Value(turn7_17876), f3_17908}, 2)), c2_17851, bob_17870);
}
// startAt 53940
Value w1907(const Call& c) { Globals& G = *now_; (void)c;     Value world_19177 = c[0]; Value kind3_19178 = c[1]; Value t30904 = c[2]; if (t30904.undef()) t30904 = Value(object()); const Value t30905 = t30904; needObject(t30905); Value t30906 = get(t30905, NM(1347), SITE(20322)); if (t30906.undef()) t30906 = get(global(NM(14), SITE(20323)), NM(1348), SITE(20324)); Value rnd5_19179 = t30906; Value t30907 = get(t30905, NM(586), SITE(20325)); if (t30907.undef()) t30907 = null; Value now4_19180 = t30907; 
const Value t30908 = listOf(f1904(world_19177, 0.0, 0.0)); Value up6_19181 = element(t30908, 0.0); Value down5_19182 = element(t30908, 1.0); Value a2_19183 = ({ const Value t30909 = up6_19181; !t30909.none() ? t30909 : Value(6.5); }); Value b_19184 = ({ const Value t30910 = down5_19182; !t30910.none() ? t30910 : Value(18.5); });
if (equal(kind3_19178, Value(7.0))) {
(void)(kind3_19178 = Value((1.0 + std::floor((num(call(rnd5_19179, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_19178, Value(1.0)) ? Value((num(a2_19183) - 0.35)) : (equal(kind3_19178, Value(2.0)) ? ({ const Value t30911[] = {a2_19183, Value(12.0), Value(0.42)}; call(G.mix3_261, undefined, t30911, uint32_t(3)); }) : (equal(kind3_19178, Value(3.0)) ? Value(12.4) : (equal(kind3_19178, Value(4.0)) ? ({ const Value t30912[] = {Value(12.4), b_19184, Value(0.6)}; call(G.mix3_261, undefined, t30912, uint32_t(3)); }) : (equal(kind3_19178, Value(5.0)) ? Value((num(b_19184) - 0.15)) : (equal(kind3_19178, Value(6.0)) ? Value(23.2) : ({ const Value t30915 = now4_19180; !t30915.none() ? t30915 : ({ const Value t30913 = Value(function(w1908, "", 1, {}, 2)); ({ const Value t30914[] = {construct(global(NM(550), SITE(20326)), nullptr, uint32_t(0))}; call(t30913, undefined, t30914, uint32_t(1)); }); }); })))))));
}
// function 56910
Value w1936(const Call& c) { Globals& G = *now_; (void)c;     Value p2_19346 = c[0]; 
return ({ const Value t31348[] = {p2_19346, Value(0.3)}; call(G.leaf_1962, undefined, t31348, uint32_t(2)); });
}
// function 61788
Value w2184(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21056 = c.fn->held_()[0]; const Value R5_21057 = c.fn->held_()[1]; const Value EARTH2_21106 = c.fn->held_()[2]; const Value out10_21055 = c.fn->held_()[3];  Value i_21199 = c[0]; Value X_21200 = c[1]; Value h4_21201 = c[2]; 
for (Walk t34581(listed({listed({L5_21056, Value(1.0), Value(0.0)}), listed({R5_21057, Value((-1.0)), Value(1.0)})})); t34581.next();) { const Value t34582 = listOf(t34581.now()); Value e_21202 = element(t34582, 0.0); Value g_21203 = element(t34582, 1.0); Value j_21204 = element(t34582, 2.0);
{
double d0_21206 = (f2185(i_21199, j_21204) * num(g_21203)); double d1_21207 = (f2185(add(i_21199, Value(1.0)), j_21204) * num(g_21203));
(void)({ Value t34587 = listed({listed({X_21200, Value(({ Value t34583 = add(e_21202, Value(d0_21206)); (num(t34583) - (0.01 * num(g_21203))); }))}), listed({add(X_21200, Value(1.6)), Value(({ Value t34584 = add(e_21202, Value(d1_21207)); (num(t34584) - (0.01 * num(g_21203))); }))}), listed({add(X_21200, Value(1.6)), ({ Value t34585 = add(e_21202, Value(d1_21207)); add(t34585, Value((0.09 * num(g_21203)))); })}), listed({X_21200, ({ Value t34586 = add(e_21202, Value(d0_21206)); add(t34586, Value((0.07 * num(g_21203)))); })})}); f2172(t34587, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_21055); });
(void)({ Value t34590 = listed({listed({X_21200, Value((num(e_21202) - (0.1 * num(g_21203))))}), listed({add(X_21200, Value(1.6)), Value((num(e_21202) - (0.1 * num(g_21203))))}), listed({add(X_21200, Value(1.6)), add(e_21202, Value(d1_21207))}), listed({X_21200, add(e_21202, Value(d0_21206))})}); f2172(t34590, ({ const Value t34588[] = {EARTH2_21106, Value((less(({ const Value t34589[] = {j_21204}; call(h4_21201, undefined, t34589, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim_2106, undefined, t34588, uint32_t(2)); }), 4.0, undefined, out10_21055); });
}
}
return undefined;
}
// drifts 64168
Value f2295(double n3_22350, Value z_22351, Box* f3_21682, Box* dz_21674, Box* s2_21684, Box* carX_21692, Value box11_21662, Box* right2_21696, Box* c2_21661, Value world_21663, Box* PY_21698, Box* land2_21679, Box* PX_21697, Box* L5_21718, Box* white2_21712, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
double m3_22352 = (num(f3_21682->v) / num(add(z_22351, dz_21674->v))); Value z2_22353 = element(G.Z3_2159, (n3_22350 + 1.0)); double G21_22354 = 34.0; double a2_22355 = (std::floor(((num(s2_21684->v) - ((num(carX_21692->v) - num(get(box11_21662, NM(7), SITE(23946)))) / m3_22352)) / G21_22354)) - 1.0); double b_22356 = (std::ceil((num(add(s2_21684->v, Value(((num(right2_21696->v) - num(carX_21692->v)) / m3_22352)))) / G21_22354)) + 1.0);
(void)({ const Value t37422 = c2_21661->v; invoke(t37422, NM(180), SITE(23947), nullptr, uint32_t(0)); });
{ double i_22357 = a2_22355;
for (; (i_22357 <= b_22356); (i_22357 = (i_22357 + 1.0))) {
{
if (less(({ const Value t37424[] = {get(world_21663, NM(137), SITE(23948)), Value((840.0 + n3_22350)), Value(i_22357)}; call(G.hash_264, undefined, t37424, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_22358 = (num(({ double t37426 = i_22357; add(Value(t37426), ({ const Value t37425[] = {get(world_21663, NM(137), SITE(23949)), Value((841.0 + n3_22350)), Value(i_22357)}; call(G.hash_264, undefined, t37425, uint32_t(3)); })); })) * G21_22354); double u_22359 = (0.15 + (0.7 * num(({ const Value t37427[] = {get(world_21663, NM(137), SITE(23950)), Value((842.0 + n3_22350)), Value(i_22357)}; call(G.hash_264, undefined, t37427, uint32_t(3)); })))); double w2_22360 = (7.0 + (20.0 * num(({ const Value t37428[] = {get(world_21663, NM(137), SITE(23951)), Value((843.0 + n3_22350)), Value(i_22357)}; call(G.hash_264, undefined, t37428, uint32_t(3)); })))); Value x_22362 = f2528(Value(X_22358), ({ const Value t37429[] = {z_22351, z2_22353, Value(u_22359)}; call(G.mix3_261, undefined, t37429, uint32_t(3)); }), carX_21692, s2_21684, f3_21682, dz_21674); Value y_22363 = f2296(X_22358, PY_21698, land2_21679, z_22351, z2_22353, u_22359, yh_21694, H0_21691, f3_21682, dz_21674); Value y12_22364 = f2296((X_22358 + w2_22360), PY_21698, land2_21679, z_22351, z2_22353, u_22359, yh_21694, H0_21691, f3_21682, dz_21674); double mm_22365 = (num(f3_21682->v) / num(add(({ const Value t37430[] = {z_22351, z2_22353, Value(u_22359)}; call(G.mix3_261, undefined, t37430, uint32_t(3)); }), dz_21674->v)));
if ((less(y12_22364, Value((num(y_22363) - 30.0)), 0) || less(y12_22364, add(y_22363, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t37431 = c2_21661->v; ({ const Value t37432[] = {x_22362, y_22363}; invoke(t37431, NM(187), SITE(23952), t37432, uint32_t(2)); }); });
(void)({ const Value t37433 = c2_21661->v; ({ const Value t37434[] = {add(x_22362, Value(((w2_22360 * 0.4) * mm_22365))), Value(((num(add(y_22363, y12_22364)) / 2.0) - (0.5 * mm_22365))), add(x_22362, Value((w2_22360 * mm_22365))), y12_22364}; invoke(t37433, NM(243), SITE(23953), t37434, uint32_t(4)); }); });
(void)({ const Value t37435 = c2_21661->v; ({ const Value t37436[] = {add(x_22362, Value(((w2_22360 * 0.5) * mm_22365))), Value(((num(add(y_22363, y12_22364)) / 2.0) + (0.45 * mm_22365))), x_22362, y_22363}; invoke(t37435, NM(243), SITE(23954), t37436, uint32_t(4)); }); });
}
} }
(void)({ Value t37440 = c2_21661->v; ({ const Value t37439 = ({ const Value t37437[] = {({ const Value t37438[] = {get(L5_21718->v, NM(79), SITE(23955)), get(L5_21718->v, NM(13), SITE(23956)), Value(0.5)}; call(G.mixc2_2024, undefined, t37438, uint32_t(3)); }), Value(((0.15 * num(get(L5_21718->v, NM(293), SITE(23957)))) * num(white2_21712->v)))}; call(G.css2_2023, undefined, t37437, uint32_t(2)); }); set(t37440, NM(27), t37439, SITE(23958)); t37439; }); });
(void)({ const Value t37441 = c2_21661->v; invoke(t37441, NM(182), SITE(23959), nullptr, uint32_t(0)); });
(void)({ const Value t37442 = c2_21661->v; invoke(t37442, NM(180), SITE(23960), nullptr, uint32_t(0)); });
{ double i_22367 = double(i32(a2_22355) >> (u32(2.0) & 31));
for (; (i_22367 <= double(i32(b_22356) >> (u32(2.0) & 31))); (i_22367 = (i_22367 + 1.0))) {
if (less(({ const Value t37444[] = {get(world_21663, NM(137), SITE(23961)), Value((845.0 + n3_22350)), Value(i_22367)}; call(G.hash_264, undefined, t37444, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_22368 = ((i_22367 * G21_22354) * 4.0); double up6_22369 = ((1.5 * num(({ const Value t37445[] = {get(world_21663, NM(137), SITE(23962)), Value((846.0 + n3_22350)), Value(i_22367)}; call(G.hash_264, undefined, t37445, uint32_t(3)); }))) - 0.75);
{ double q2_22370 = 0.0;
for (; (q2_22370 < 22.0); (q2_22370 = (q2_22370 + 1.0))) {
{
double X13_22371 = (X_22368 + (q2_22370 * 1.5)); Value k2_22372 = ({ const Value t37447[] = {Value(({ double t37448 = (0.5 + (up6_22369 * ((q2_22370 / 22.0) - 0.5))); (t37448 + (0.06 * std::sin((q2_22370 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_260, undefined, t37447, uint32_t(3)); }); Value x_22373 = f2528(Value(X13_22371), ({ const Value t37449[] = {z_22351, z2_22353, k2_22372}; call(G.mix3_261, undefined, t37449, uint32_t(3)); }), carX_21692, s2_21684, f3_21682, dz_21674);
if ((less(x_22373, get(box11_21662, NM(7), SITE(23963)), 0) || less(x_22373, right2_21696->v, 1))) {
continue;
}
Value y_22374 = ({ const Value t37450[] = {Value(f2529(({ const Value t37451 = land2_21679->v; ({ const Value t37452[] = {Value(X13_22371), z_22351}; invoke(t37451, NM(54), SITE(23964), t37452, uint32_t(2)); }); }), z_22351, yh_21694, H0_21691, f3_21682, dz_21674)), Value(f2529(({ const Value t37453 = land2_21679->v; ({ const Value t37454[] = {Value(X13_22371), z2_22353}; invoke(t37453, NM(54), SITE(23965), t37454, uint32_t(2)); }); }), z2_22353, yh_21694, H0_21691, f3_21682, dz_21674)), k2_22372}; call(G.mix3_261, undefined, t37450, uint32_t(3)); });
(void)({ const Value t37455 = c2_21661->v; ({ const Value t37456[] = {x_22373, add(y_22374, Value(double(i32(q2_22370) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t37455, NM(245), SITE(23966), t37456, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t37460 = c2_21661->v; ({ const Value t37459 = ({ const Value t37457[] = {({ const Value t37458[] = {get(L5_21718->v, NM(79), SITE(23967)), get(L5_21718->v, NM(13), SITE(23968)), Value(0.4)}; call(G.mixc2_2024, undefined, t37458, uint32_t(3)); }), Value(((0.35 * num(get(L5_21718->v, NM(293), SITE(23969)))) * num(white2_21712->v)))}; call(G.css2_2023, undefined, t37457, uint32_t(2)); }); set(t37460, NM(27), t37459, SITE(23970)); t37459; }); });
(void)({ const Value t37461 = c2_21661->v; invoke(t37461, NM(182), SITE(23971), nullptr, uint32_t(0)); });
return undefined;
}
// dim15 64526
Value f2335(Value o_22635, Box* tone3_21761, Value z_22603, Box* L5_21718, Box* ground7_21754, Box* airy2_21759, Value st6_21664, Box* here3_21689) { Globals& G = *now_; 
return ({ const Value t38074[] = {({ const Value t38075[] = {f2549(z_22603, ({ const Value t38076 = L5_21718->v; ({ const Value t38077[] = {o_22635}; invoke(t38076, NM(297), SITE(24259), t38077, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), get(L5_21718->v, NM(79), SITE(24260)), Value((0.2 + (0.5 * (1.0 - num(get(L5_21718->v, NM(293), SITE(24261)))))))}; call(G.mixc2_2024, undefined, t38075, uint32_t(3)); })}; call(G.css2_2023, undefined, t38074, uint32_t(1)); });
}
// function 66304
Value w2454(const Call& c) { (void)c;     Value t_23504 = c[0]; 
return Value(!truthy(get(t_23504, NM(77), SITE(25729))));
}
// keep 63071
Value w2555(const Call& c) { (void)c;   Box* K2_24136 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_24139 = c[0]; Value x_24140 = c[1]; Value y_24141 = c[2]; Value m3_24142 = c[3]; Value b_24143 = c[4]; Value f4_24144 = c[5]; Value mk_24145 = c[6]; 
return ({ const Value t42170[] = {K2_24136->v, ({ Value t42172; t42172 = ({ const Value t42173 = mk_24145; if (t42173.none()) goto L42171; ({ const Value t42174[] = {K2_24136->v}; call(t42173, undefined, t42174, uint32_t(1)); }); }); L42171: t42172; })}; call(f4_24144, undefined, t42170, uint32_t(2)); });
}
// turn8 63146
Value f2569(Value az_24197, Value el2_24198, Box* view10_21699, Value st6_21664, Box* w_21666, Box* f3_21682, Value cx_24190, Box* yh_21694) { Globals& G = *now_; 
double d_24199 = (num(az_24197) - num(view10_21699->v));
(void)(d_24199 = ({ double t42231 = d_24199; (t42231 - ({ double t42230 = G.TAU35_2153; (t42230 * Jround(({ double t42229 = d_24199; (t42229 / G.TAU35_2153); }))); })); }));
return (truthy(get(st6_21664, NM(15), SITE(26708))) ? (({ double t42232 = std::fabs(d_24199); (t42232 > (((num(w_21666->v) / 2.0) / num(f3_21682->v)) + 0.6)); }) ? null : listed({add(cx_24190, Value((num(f3_21682->v) * d_24199))), Value((num(yh_21694->v) - (num(f3_21682->v) * std::tan(num(el2_24198))))), Value(d_24199)})) : ((std::fabs(d_24199) > 1.25) ? null : listed({add(cx_24190, Value((num(f3_21682->v) * std::tan(d_24199)))), Value((num(yh_21694->v) - ({ double t42233 = (num(f3_21682->v) * std::tan(num(el2_24198))); (t42233 / std::cos(d_24199)); }))), Value(d_24199)})));
}
Value w2569(const Call& c) { (void)c; Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st6_21664 = c.fn->held_()[1]; Box* w_21666 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_24190 = c.fn->held_()[4]; Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2569(c[0], c[1], view10_21699, st6_21664, w_21666, f3_21682, cx_24190, yh_21694)); }
// function 63154
Value w2570(const Call& c) { (void)c;   const Value q2_24200 = c.fn->held_()[0];  Value a2_24202 = c[0]; Value i_24203 = c[1]; 
return Value(({ double t42234 = std::fabs((num(a2_24202) - num(element(get(q2_24200, NM(54), SITE(26709)), i_24203)))); (t42234 > (less(i_24203, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// tone 66912
Value w2638(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_21928 = num(c.fn->held_()[0]); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value tones_21927 = c.fn->held_()[3]; Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st6_21664 = c.fn->held_()[6]; Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_24527 = c[0]; 
return ({ const Value t42564 = tones_21927; const Value t42565 = q2_24527; Value t42563 = element(t42564, t42565); if (!truthy(t42563)) { t42563 = ({ const Value t42566[] = {({ const Value t42567[] = {({ const Value t42568[] = {({ const Value t42569[] = {Value(kin5_21928), f2549(Value(0.0), ({ const Value t42570 = L5_21718->v; ({ const Value t42571[] = {({ const Value t42572[] = {q2_24527}; call(G.hex3_2022, undefined, t42572, uint32_t(1)); })}; invoke(t42570, NM(297), SITE(26913), t42571, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), ({ const Value t42573[] = {q2_24527}; call(G.hex3_2022, undefined, t42573, uint32_t(1)); })}; call(G.den_330, undefined, t42569, uint32_t(3)); }), G.BLACK8_2169, Value(0.06)}; call(G.mixc2_2024, undefined, t42568, uint32_t(3)); }), ({ const Value t42574[] = {q2_24527}; call(G.hex3_2022, undefined, t42574, uint32_t(1)); }), Value(((0.34 * num(get(L5_21718->v, NM(224), SITE(26914)))) * (1.0 - kin5_21928)))}; call(G.mixc2_2024, undefined, t42567, uint32_t(3)); })}; call(G.hexOf2_2152, undefined, t42566, uint32_t(1)); }); put(t42564, t42565, t42563); } t42563; });
}
// fronts4 72034
Value f2756(Value K2_25254) { Globals& G = *now_; 
const Value t44076 = K2_25254; needObject(t44076); Value c2_25255 = get(t44076, NM(160), SITE(28013)); Value world_25256 = get(t44076, NM(150), SITE(28014)); Value right2_25257 = get(t44076, NM(327), SITE(28015)); Value box11_25258 = get(t44076, NM(113), SITE(28016)); Value PX_25259 = get(t44076, NM(323), SITE(28017)); Value PY_25260 = get(t44076, NM(324), SITE(28018)); Value f3_25261 = get(t44076, NM(202), SITE(28019)); Value dz_25262 = get(t44076, NM(314), SITE(28020)); Value L5_25263 = get(t44076, NM(192), SITE(28021)); Value s2_25264 = get(t44076, NM(78), SITE(28022)); Value around2_25265 = get(t44076, NM(218), SITE(28023)); Value clearOf_25266 = get(t44076, NM(332), SITE(28024)); double z_25267 = 60.0; double m3_25268 = (num(f3_25261) / num(add(Value(z_25267), dz_25262))); double G21_25269 = 15.5; double a2_25270 = std::floor(((num(s2_25264) - ((({ Value t44078 = ({ const Value t44077[] = {s2_25264, Value(z_25267)}; call(PX_25259, undefined, t44077, uint32_t(2)); }); (num(t44078) - num(get(box11_25258, NM(7), SITE(28025)))); }) + 90.0) / m3_25268)) / G21_25269)); double b_25271 = std::ceil((num(add(s2_25264, Value((((num(right2_25257) - num(({ const Value t44079[] = {s2_25264, Value(z_25267)}; call(PX_25259, undefined, t44079, uint32_t(2)); }))) + 20.0) / m3_25268)))) / G21_25269)); Value mat5_25272 = ({ const Value t44080[] = {K2_25254}; call(G.near5_2357, undefined, t44080, uint32_t(1)); }); Value ink2_25273 = ({ const Value t44081 = K2_25254; ({ const Value t44082[] = {get(K2_25254, NM(49), SITE(28026)), Value(0.75)}; invoke(t44081, NM(263), SITE(28027), t44082, uint32_t(2)); }); });
(void)({ const double t44083 = 1.0; set(c2_25255, NM(183), Value(t44083), SITE(28028)); t44083; });
(void)({ const Value t44084 = ink2_25273; set(c2_25255, NM(179), t44084, SITE(28029)); t44084; });
{ Box* i_25274 = box(Value(a2_25270));
for (bool t44085 = false;; t44085 = true) { if (t44085) { i_25274 = box(i_25274->v); (i_25274->v = Value((num(i_25274->v) + 1.0)));
 } if (!less(i_25274->v, Value(b_25271), 2)) break;
{
double X_25275 = (num(i_25274->v) * G21_25269); Value t_25277 = ({ const Value t44086[] = {K2_25254, Value(X_25275)}; call(G.homeAt_380, undefined, t44086, uint32_t(2)); });
if (truthy(({ const bool t44092 = ((!truthy(t_25277) || (less(f2757(Value(0.0), world_25256, i_25274), Value(0.84), 1) && ({ Value t44088 = i_25274->v; !equal(t44088, element(({ const Value t44087[] = {world_25256, t_25277, Value(G21_25269), Value(1.0), Value(1.0)}; call(G.once_438, undefined, t44087, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t44089[] = {Value((X_25275 + 8.0)), Value(26.0)}; call(clearOf_25266, undefined, t44089, uint32_t(2)); }))); t44092 ? Value(t44092) : ({ const Value t44090 = around2_25265; ({ const Value t44091[] = {Value(function(w2758, "", 1, {Value(X_25275)}, 2))}; invoke(t44090, NM(56), SITE(28030), t44091, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_25278 = element(({ const Value t44093[] = {world_25256, t_25277, Value(G21_25269), Value(1.0), Value(1.0)}; call(G.once_438, undefined, t44093, uint32_t(5)); }), 0.0);
Value q2_25279 = ({ const Value t44094[] = {get(world_25256, NM(137), SITE(28031)), i_25274->v}; call(G.plot_2409, undefined, t44094, uint32_t(2)); });
(void)({ Value t44100 = ({ const Value t44095[] = {K2_25254, ({ const Value t44096[] = {Value(X_25275), Value(z_25267)}; call(PX_25259, undefined, t44096, uint32_t(2)); }), add(({ const Value t44097[] = {({ const Value t44098 = world_25256; ({ const Value t44099[] = {Value((X_25275 + 7.0))}; invoke(t44098, NM(42), SITE(28032), t44099, uint32_t(1)); }); }), Value(z_25267)}; call(PY_25260, undefined, t44097, uint32_t(2)); }), Value(2.0)), Value(m3_25268), ink2_25273}; call(G.pen4_2359, undefined, t44095, uint32_t(5)); }); Value t44101 = Value(function(w2759, "", 1, {Value(reinterpret_cast<uint64_t>(i_25274), 0), chapel_25278, q2_25279, world_25256}, 2)); f2760(K2_25254, t44100, t44101, mat5_25272, num(i_25274->v)); });
}
} }
return undefined;
}
Value w2756(const Call& c) { (void)c;  return Value(f2756(c[0])); }
// function 72926
Value w2830(const Call& c) { (void)c;   const double a2_25781 = num(c.fn->held_()[0]); const double w_25782 = num(c.fn->held_()[1]); const Value K3_25801 = c.fn->held_()[2];  Value e_25803 = c[0]; 
return listed({Value((a2_25781 + ((w_25782 * num(add(e_25803, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t45165 = (num(get(K3_25801, NM(154), SITE(28659))) * 2.2); (t45165 - (num(e_25803) * 0.9)); })))))});
}
// on13 77689
double f2889(double X_26209, Value K2_26192, Value zr_26193) { 
Value w_26210 = get(K2_26192, NM(150), SITE(29274)); Value c2_26211 = ({ const Value t46207 = w_26210; ({ const Value t46208[] = {Value(X_26209)}; invoke(t46207, NM(118), SITE(29275), t46208, uint32_t(1)); }); }); Value R5_26212 = ({ Value t46209 = get(K2_26192, NM(400), SITE(29276)); element(t46209, get(c2_26211, NM(120), SITE(29277))); });
if (!truthy(get(R5_26212, NM(1645), SITE(29278)))) {
return 0.0;
}
if (less(get(R5_26212, NM(1645), SITE(29279)), zr_26193, 2)) {
return 1.0;
}
if (!truthy(get(R5_26212, NM(458), SITE(29280)))) {
return 0.0;
}
Value CITY3_26213 = listed({TX(39), TX(2063), TX(2047)}); double d_26214 = (truthy(({ const Value t46214 = CITY3_26213; ({ const Value t46215[] = {get(({ const Value t46216 = w_26210; ({ const Value t46217[] = {add(get(c2_26211, NM(76), SITE(29287)), Value(1.0))}; invoke(t46216, NM(118), SITE(29288), t46217, uint32_t(1)); }); }), NM(120), SITE(29289))}; invoke(t46214, NM(306), SITE(29290), t46215, uint32_t(1)); }); })) ? (num(get(c2_26211, NM(76), SITE(29281))) - X_26209) : (truthy(({ const Value t46210 = CITY3_26213; ({ const Value t46211[] = {get(({ const Value t46212 = w_26210; ({ const Value t46213[] = {Value((num(get(c2_26211, NM(129), SITE(29283))) - 1.0))}; invoke(t46212, NM(118), SITE(29284), t46213, uint32_t(1)); }); }), NM(120), SITE(29285))}; invoke(t46210, NM(306), SITE(29286), t46211, uint32_t(1)); }); })) ? (X_26209 - num(get(c2_26211, NM(129), SITE(29282)))) : 1000000000.0));
return (less(Value(d_26214), element(made(SHAPE(504), {Value(5200.0), Value(1700.0)}), zr_26193), 0) ? 1.0 : 0.0);
}
// function 80619
Value w2979(const Call& c) { (void)c;   const Value K2_26831 = c.fn->held_()[0]; const Value z_26833 = c.fn->held_()[1];  Value q2_26846 = c[0]; 
return ({ const Value t47559 = K2_26831; ({ const Value t47560[] = {({ const Value t47561 = K2_26831; ({ const Value t47562[] = {({ const Value t47563 = K2_26831; ({ const Value t47564[] = {z_26833, ({ const Value t47565 = get(K2_26831, NM(192), SITE(30113)); ({ const Value t47566[] = {q2_26846}; invoke(t47565, NM(297), SITE(30114), t47566, uint32_t(1)); }); })}; invoke(t47563, NM(313), SITE(30115), t47564, uint32_t(2)); }); }), get(get(K2_26831, NM(192), SITE(30116)), NM(79), SITE(30117)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_26831, NM(192), SITE(30118)), NM(293), SITE(30119)))))))}; invoke(t47561, NM(264), SITE(30120), t47562, uint32_t(3)); }); })}; invoke(t47559, NM(263), SITE(30121), t47560, uint32_t(1)); }); });
}
// function 80638
Value w2984(const Call& c) { (void)c;   const Value K2_26831 = c.fn->held_()[0]; const double i_26834 = num(c.fn->held_()[1]); const Value o_26835 = c.fn->held_()[2]; const Value S37_26845 = c.fn->held_()[3]; const Value X_26832 = c.fn->held_()[4]; const Value z_26833 = c.fn->held_()[5];  Value x_26861 = c[0]; Value t47584 = c[1]; if (t47584.undef()) t47584 = Value(object()); Value q2_26862 = t47584; Value t47585 = c[2]; if (t47585.undef()) t47585 = Value(0.0); Value e_26863 = t47585; 
Value lk_26864 = ({ Obj* t47586 = object(2); copyInto(t47586, ({ const Value t47587 = K2_26831; ({ const Value t47588[] = {Value(double(i32(num(add(Value((i_26834 * 3.0)), e_26863))) & i32(8191.0)))}; invoke(t47587, NM(379), SITE(30128), t47588, uint32_t(1)); }); })); copyInto(t47586, q2_26862); Value{t47586}; });
if (truthy(get(o_26835, NM(157), SITE(30129)))) { (void)({ const Value t47589 = o_26835; ({ const Value t47590[] = {S37_26845, x_26861, lk_26864, e_26863}; invoke(t47589, NM(157), SITE(30130), t47590, uint32_t(4)); }); });
 } else { (void)({ const Value t47591 = K2_26831; ({ const Value t47592[] = {add(X_26832, x_26861), Value((num(z_26833) - num(({ const Value t47593 = get(q2_26862, NM(218), SITE(30131)); truthy(t47593) ? t47593 : Value(0.5); })))), lk_26864}; invoke(t47591, NM(157), SITE(30132), t47592, uint32_t(3)); }); });
 }
return undefined;
}
// stallRow 80711
Value f2994(Value K2_26956, Value o_26957) { Globals& G = *now_; 
const Value t47710 = K2_26956; needObject(t47710); Value world_26958 = get(t47710, NM(150), SITE(30204)); Value box11_26959 = get(t47710, NM(113), SITE(30205)); Value right2_26960 = get(t47710, NM(327), SITE(30206)); Value PX_26961 = get(t47710, NM(323), SITE(30207)); Value around2_26962 = get(t47710, NM(218), SITE(30208)); Value z_26963 = ({ const Value t47711 = get(o_26957, NM(139), SITE(30209)); truthy(t47711) ? t47711 : Value(47.0); }); double m3_26964 = ({ Value t47712 = get(K2_26956, NM(202), SITE(30210)); (num(t47712) / num(add(z_26963, get(K2_26956, NM(314), SITE(30211))))); }); Value G21_26965 = ({ const Value t47713 = get(o_26957, NM(468), SITE(30212)); truthy(t47713) ? t47713 : Value(5.4); }); Value sd_26966 = ({ const Value t47714 = get(o_26957, NM(137), SITE(30213)); truthy(t47714) ? t47714 : Value(2700.0); }); Value xl_26967 = ({ const Value t47715[] = {get(K2_26956, NM(78), SITE(30214)), z_26963}; call(PX_26961, undefined, t47715, uint32_t(2)); }); double a2_26968 = (std::floor((({ Value t47716 = get(K2_26956, NM(78), SITE(30215)); (num(t47716) - ((num(xl_26967) - num(get(box11_26959, NM(7), SITE(30216)))) / m3_26964)); }) / num(G21_26965))) - 1.0); double b_26969 = (std::ceil((num(({ Value t47717 = get(K2_26956, NM(78), SITE(30217)); add(t47717, Value(((num(right2_26960) - num(xl_26967)) / m3_26964))); })) / num(G21_26965))) + 1.0);
(void)({ const double t47718 = 0.9; set(get(K2_26956, NM(160), SITE(30218)), NM(183), Value(t47718), SITE(30219)); t47718; });
(void)({ const Value t47719 = TX(91); set(get(K2_26956, NM(160), SITE(30220)), NM(177), t47719, SITE(30221)); t47719; });
{ double i_26970 = a2_26968;
for (; (i_26970 <= b_26969); (i_26970 = (i_26970 + 1.0))) {
{
double X_26971 = (({ double t47723 = (i_26970 + 0.5); (t47723 + ({ double t47722 = (truthy(get(get(K2_26956, NM(152), SITE(30222)), NM(1454), SITE(30223))) ? 0.0 : 0.24); (t47722 * (num(({ const Value t47721[] = {get(world_26958, NM(137), SITE(30224)), sd_26966, Value(i_26970)}; call(G.hash_264, undefined, t47721, uint32_t(3)); })) - 0.5)); })); }) * num(G21_26965)); Value t_26972 = ({ const Value t47724 = around2_26962; ({ const Value t47725[] = {Value(function(w2995, "", 1, {Value(X_26971)}, 2))}; invoke(t47724, NM(381), SITE(30225), t47725, uint32_t(1)); }); });
if (!truthy(t_26972)) {
continue;
}
Value kinds4_26973 = ({ const Value t47726 = o_26957; ({ const Value t47727[] = {({ Value t47730 = get(K2_26956, NM(400), SITE(30226)); element(t47730, get(({ const Value t47728 = world_26958; ({ const Value t47729[] = {Value(X_26971)}; invoke(t47728, NM(118), SITE(30227), t47729, uint32_t(1)); }); }), NM(120), SITE(30228))); })}; invoke(t47726, NM(1654), SITE(30229), t47727, uint32_t(1)); }); });
if (!truthy(kinds4_26973)) {
continue;
}
Value crowd6_26974 = ({ const Value t47731[] = {({ const Value t47732[] = {get(world_26958, NM(137), SITE(30230)), add(sd_26966, Value(1.0)), Value((X_26971 / 210.0))}; call(G.noise_265, undefined, t47732, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_263, undefined, t47731, uint32_t(3)); });
if (truthy(({ const bool t47744 = (({ Value t47739 = ({ const Value t47733[] = {get(world_26958, NM(137), SITE(30231)), add(sd_26966, Value(2.0)), Value(i_26970)}; call(G.hash_264, undefined, t47733, uint32_t(3)); }); less(t47739, Value(({ Value t47738 = ({ const Value t47734 = get(o_26957, NM(508), SITE(30232)); !t47734.none() ? t47734 : Value(0.86); }); (num(t47738) * num(({ Value t47737 = ({ const Value t47735 = get(o_26957, NM(1655), SITE(30233)); !t47735.none() ? t47735 : Value(0.22); }); add(t47737, Value(((1.0 - num(({ const Value t47736 = get(o_26957, NM(1655), SITE(30234)); !t47736.none() ? t47736 : Value(0.22); }))) * num(crowd6_26974)))); }))); })), 1); }) || !truthy(({ const Value t47740 = K2_26956; ({ const Value t47741[] = {Value(X_26971), Value(((num(G21_26965) * 0.6) + 9.0))}; invoke(t47740, NM(332), SITE(30235), t47741, uint32_t(2)); }); }))); t47744 ? Value(t47744) : ({ const Value t47742 = around2_26962; ({ const Value t47743[] = {Value(function(w2996, "", 1, {Value(X_26971), o_26957, G21_26965}, 2))}; invoke(t47742, NM(56), SITE(30236), t47743, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_26975 = lengthOf(kinds4_26973, SITE(30237)); double R5_26976 = std::floor((i_26970 / num(n3_26975))); double e_26977 = Jmod(num(add(Value(Jmod(i_26970, num(n3_26975))), n3_26975)), num(n3_26975)); double off3_26978 = double(i32((num(({ const Value t47745[] = {get(world_26958, NM(137), SITE(30238)), add(sd_26966, Value(3.0)), Value(R5_26976)}; call(G.hash_264, undefined, t47745, uint32_t(3)); })) * num(n3_26975))) | i32(0.0)); Value step5_26979 = ({ const Value t47746 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t47747[] = {Value(function(w2997, "", 1, {n3_26975}, 2))}; invoke(t47746, NM(381), SITE(30239), t47747, uint32_t(1)); }); }); Value name_26980 = element(kinds4_26973, Jmod(((e_26977 * num(step5_26979)) + off3_26978), num(n3_26975))); Value S37_26981 = ({ double t47748 = double(i32(num(add(Value((i_26970 * 7.0)), sd_26966))) & i32(65535.0)); f2978(K2_26956, Value(X_26971), z_26963, t47748, made(SHAPE(513), {get(o_26957, NM(157), SITE(30240)), get(o_26957, NM(410), SITE(30241))})); }); Value alone_26982 = get(get(K2_26956, NM(152), SITE(30242)), NM(1454), SITE(30243));
if (truthy(alone_26982)) {
{
(void)({ const Value t47749 = get(K2_26956, NM(160), SITE(30244)); invoke(t47749, NM(35), SITE(30245), nullptr, uint32_t(0)); });
(void)({ const Value t47750 = get(K2_26956, NM(160), SITE(30246)); invoke(t47750, NM(180), SITE(30247), nullptr, uint32_t(0)); });
(void)({ const Value t47751 = get(K2_26956, NM(160), SITE(30248)); ({ const Value t47752[] = {({ const Value t47753[] = {Value((i_26970 * num(G21_26965))), z_26963}; call(PX_26961, undefined, t47753, uint32_t(2)); }), Value((num(get(box11_26959, NM(8), SITE(30249))) - 4000.0)), Value((num(G21_26965) * m3_26964)), Value(9000.0)}; invoke(t47751, NM(245), SITE(30250), t47752, uint32_t(4)); }); });
(void)({ const Value t47754 = get(K2_26956, NM(160), SITE(30251)); invoke(t47754, NM(317), SITE(30252), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47755 = get(o_26957, NM(334), SITE(30253)); const Value t47756 = element(t47755, name_26980); ({ const Value t47757[] = {S37_26981}; call(t47756, t47755, t47757, uint32_t(1)); }); });
if (less(({ const Value t47758 = S37_26981; ({ const Value t47759[] = {Value(77.0)}; invoke(t47758, NM(158), SITE(30254), t47759, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t47760 = S37_26981; ({ const Value t47761[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t47760, NM(1653), SITE(30255), t47761, uint32_t(3)); }); });
}
if (truthy(alone_26982)) {
(void)({ const Value t47762 = get(K2_26956, NM(160), SITE(30256)); invoke(t47762, NM(40), SITE(30257), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// hi 81652
Value f3018(double X_27100, Value dx_27077, Value i0_27074, Value N9_27075, Value Y_27079) { Globals& G = *now_; 
Value u_27101 = ({ const Value t48084[] = {Value(((X_27100 / num(dx_27077)) - num(i0_27074))), Value(0.0), Value((num(N9_27075) - 1.001))}; call(G.clamp4_260, undefined, t48084, uint32_t(3)); }); double j_27102 = double(i32(num(u_27101)) | i32(0.0));
return ({ const Value t48085[] = {element(Y_27079, j_27102), element(Y_27079, (j_27102 + 1.0)), Value((num(u_27101) - j_27102))}; call(G.mix3_261, undefined, t48085, uint32_t(3)); });
}
// r 82058
Value f3062(double e_27445, Value sd_27430, Value n3_27414, Box* i_27434) { Globals& G = *now_; 
return ({ const Value t48734[] = {sd_27430, Value(((1960.0 + (num(n3_27414) * 10.0)) + e_27445)), i_27434->v}; call(G.hash_264, undefined, t48734, uint32_t(3)); });
}
// either3 82124
Value f3072(Value k_27507, Value A3_27504, Value B13_27505) { 
return ({ const Value t48882 = element(A3_27504, k_27507); truthy(t48882) ? t48882 : element(B13_27505, k_27507); });
}
// block4 84374
Value f3131(Value K2_28071, Value P15_28072, Value r_28073, Value mat5_28074, double i_28075, double W9_28076, double X_28077) { Globals& G = *now_; 
const Value t50142 = K2_28071; needObject(t50142); Value L5_28078 = get(t50142, NM(192), SITE(31593)); Value c2_28079 = get(t50142, NM(160), SITE(31594)); Value u_28080 = ({ const Value t50143[] = {Value(1.0)}; call(r_28073, undefined, t50143, uint32_t(1)); }); bool big4_28081 = less(get(P15_28072, NM(265), SITE(31595)), Value(4.0), 1);


if (less(u_28080, Value(0.3), 0)) {
{
double fl_28111 = (7.0 + double(i32((num(({ const Value t50144[] = {Value(2.0)}; call(r_28073, undefined, t50144, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_28112 = 3.05; double top3_28113 = (3.8 + (fl_28111 * h4_28112)); double w_28114 = (17.0 + (5.0 * num(({ const Value t50145[] = {Value(3.0)}; call(r_28073, undefined, t50145, uint32_t(1)); })))); double n3_28115 = (4.0 + double(i32((num(({ const Value t50146[] = {Value(4.0)}; call(r_28073, undefined, t50146, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall6_28116 = ({ const Value t50147[] = {({ Value t50149 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t50149, double(i32((num(({ const Value t50148[] = {Value(5.0)}; call(r_28073, undefined, t50148, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28074, undefined, t50147, uint32_t(1)); }); Value rim4_28117 = ({ const Value t50150[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_28074, undefined, t50150, uint32_t(1)); });
(void)({ const Value t50151 = P15_28072; ({ const Value t50152[] = {Value(1.0), Value(0.0), Value(w_28114), Value(top3_28113), wall6_28116}; invoke(t50151, NM(113), SITE(31596), t50152, uint32_t(5)); }); });
(void)f3133(1.0, w_28114, MISSING, i_28075, P15_28072, K2_28071, L5_28078, big4_28081, X_28077);
(void)f3132(1.0, 3.8, w_28114, (fl_28111 * h4_28112), n3_28115, fl_28111, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_28075, c2_28079, P15_28072, K2_28071, L5_28078);
Value l_28118 = Value(array()); Value ac_28119 = Value(array());
{ double e_28120 = 0.0;
for (; (e_28120 < fl_28111); (e_28120 = (e_28120 + 1.0))) {
{ double k_28121 = 0.0;
for (; (k_28121 < n3_28115); (k_28121 = (k_28121 + 1.0))) {
{
double a2_28122 = (1.0 + ((w_28114 * (k_28121 + 0.08)) / n3_28115)); double y_28123 = (3.8 + (e_28120 * h4_28112));
(void)({ const Value t50155 = l_28118; ({ const Value t50156[] = {listed({listed({Value(a2_28122), Value((y_28123 + 1.0))}), listed({Value((a2_28122 + ((w_28114 / n3_28115) * 0.84))), Value((y_28123 + 1.0))})}), listed({listed({Value(a2_28122), Value((y_28123 + 0.1))}), listed({Value((a2_28122 + ((w_28114 / n3_28115) * 0.84))), Value((y_28123 + 0.1))})})}; invoke(t50155, NM(2), SITE(31597), t50156, uint32_t(2)); }); });
if (less(({ const Value t50157[] = {Value(i_28075), Value(e_28120), Value((k_28121 + 20.0))}; call(G.hash_264, undefined, t50157, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t50158 = ac_28119; ({ const Value t50159[] = {listed({Value((a2_28122 + ((w_28114 / n3_28115) * 0.7))), Value((y_28123 + 0.12))})}; invoke(t50158, NM(2), SITE(31598), t50159, uint32_t(1)); }); });
}
if ((big4_28081 && less(({ const Value t50160[] = {Value(i_28075), Value(e_28120), Value((k_28121 + 40.0))}; call(G.hash_264, undefined, t50160, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t50161 = P15_28072; ({ const Value t50162[] = {Value((a2_28122 + 0.3)), Value((y_28123 + 0.3)), Value(1.2), Value(0.8), ({ const Value t50163[] = {({ Value t50165 = G.FRUIT3_2765; element(t50165, Jmod(({ double t50164 = e_28120; (t50164 + k_28121); }), 5.0)); })}; call(mat5_28074, undefined, t50163, uint32_t(1)); }), Value(false)}; invoke(t50161, NM(113), SITE(31599), t50162, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t50166 = P15_28072; ({ const Value t50167[] = {l_28118, rim4_28117, Value(1.0)}; invoke(t50166, NM(276), SITE(31600), t50167, uint32_t(3)); }); });
(void)({ const Value t50168 = c2_28079; invoke(t50168, NM(180), SITE(31601), nullptr, uint32_t(0)); });
for (Walk t50169(ac_28119); t50169.next();) { const Value t50170 = listOf(t50169.now()); Value a2_28124 = element(t50170, 0.0); Value y_28125 = element(t50170, 1.0);
(void)({ const Value t50171 = c2_28079; ({ const Value t50172[] = {({ const Value t50173 = P15_28072; ({ const Value t50174[] = {a2_28124}; invoke(t50173, NM(114), SITE(31602), t50174, uint32_t(1)); }); }), ({ const Value t50175 = P15_28072; ({ const Value t50176[] = {add(y_28125, Value(0.6))}; invoke(t50175, NM(271), SITE(31603), t50176, uint32_t(1)); }); }), Value((0.85 * num(get(P15_28072, NM(265), SITE(31604))))), Value((0.6 * num(get(P15_28072, NM(265), SITE(31605)))))}; invoke(t50171, NM(245), SITE(31606), t50172, uint32_t(4)); }); });
}
(void)({ const Value t50178 = ({ const Value t50177[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_28074, undefined, t50177, uint32_t(1)); }); set(c2_28079, NM(27), t50178, SITE(31607)); t50178; });
(void)({ const Value t50179 = c2_28079; invoke(t50179, NM(182), SITE(31608), nullptr, uint32_t(0)); });
(void)({ const Value t50180 = P15_28072; ({ const Value t50181[] = {Value(2.4), Value(top3_28113), Value(3.0), Value(2.2), ({ const Value t50182[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_28074, undefined, t50182, uint32_t(1)); })}; invoke(t50180, NM(113), SITE(31609), t50181, uint32_t(5)); }); });
(void)({ const Value t50183 = P15_28072; ({ const Value t50184[] = {Value((w_28114 - 3.4)), Value(top3_28113), Value(2.4), Value(1.4), wall6_28116}; invoke(t50183, NM(113), SITE(31610), t50184, uint32_t(5)); }); });
if (less(({ const Value t50185[] = {Value(6.0)}; call(r_28073, undefined, t50185, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t50186 = P15_28072; ({ const Value t50187[] = {listed({listed({listed({Value((w_28114 - 2.0)), Value((top3_28113 + 1.4))}), listed({Value((w_28114 - 2.0)), Value((top3_28113 + 6.0))})})}), ({ const Value t50188[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_28074, undefined, t50188, uint32_t(1)); }), Value(1.2)}; invoke(t50186, NM(276), SITE(31611), t50187, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_28080, Value(0.52), 0)) {
{
double fl_28126 = (15.0 + double(i32((num(({ const Value t50189[] = {Value(2.0)}; call(r_28073, undefined, t50189, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top3_28127 = (7.0 + (fl_28126 * 3.6)); double w_28128 = (16.0 + (4.0 * num(({ const Value t50190[] = {Value(3.0)}; call(r_28073, undefined, t50190, uint32_t(1)); })))); double a2_28129 = (2.0 + (2.0 * num(({ const Value t50191[] = {Value(4.0)}; call(r_28073, undefined, t50191, uint32_t(1)); })))); Value glass3_28130 = ({ const Value t50192[] = {({ Value t50194 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t50194, double(i32((num(({ const Value t50193[] = {Value(5.0)}; call(r_28073, undefined, t50193, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28074, undefined, t50192, uint32_t(1)); }); Value q2_28131 = ({ Value t50197 = G.NEON3_2702; element(t50197, ({ Value t50196 = G.COLS3_2703; element(t50196, double(i32((num(({ const Value t50195[] = {Value(7.0)}; call(r_28073, undefined, t50195, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t50198 = P15_28072; ({ const Value t50199[] = {Value((a2_28129 - 1.6)), Value(0.0), Value((w_28128 + 3.2)), Value(7.0), ({ const Value t50200[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_28074, undefined, t50200, uint32_t(1)); })}; invoke(t50198, NM(113), SITE(31612), t50199, uint32_t(5)); }); });
(void)f3133((a2_28129 - 1.4), (w_28128 + 2.8), 4.4, i_28075, P15_28072, K2_28071, L5_28078, big4_28081, X_28077);
(void)({ const Value t50201 = P15_28072; ({ const Value t50202[] = {Value(a2_28129), Value(7.0), Value(w_28128), Value((top3_28127 - 7.0)), glass3_28130}; invoke(t50201, NM(113), SITE(31613), t50202, uint32_t(5)); }); });
(void)f3132(a2_28129, 7.0, w_28128, (top3_28127 - 7.0), 6.0, fl_28126, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_28075, c2_28079, P15_28072, K2_28071, L5_28078);
(void)({ const Value t50203 = P15_28072; ({ const Value t50204[] = {({ const Value t50205 = global(NM(175), SITE(31614)); ({ const Value t50206[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3134, "", 2, {Value(a2_28129), Value(w_28128), Value(top3_28127)}, 2))}; invoke(t50205, NM(131), SITE(31615), t50206, uint32_t(2)); }); }), ({ const Value t50207 = K2_28071; ({ const Value t50208[] = {get(K2_28071, NM(49), SITE(31616)), Value(0.28)}; invoke(t50207, NM(263), SITE(31617), t50208, uint32_t(2)); }); }), Value(0.7)}; invoke(t50203, NM(276), SITE(31618), t50204, uint32_t(3)); }); });
if (less(({ const Value t50209[] = {Value(6.0)}; call(r_28073, undefined, t50209, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50210 = P15_28072; ({ const Value t50211[] = {listed({listed({Value(a2_28129), Value(top3_28127)}), listed({Value(a2_28129), Value((top3_28127 + 7.0))}), listed({Value((a2_28129 + (w_28128 * 0.6))), Value(top3_28127)})}), glass3_28130}; invoke(t50210, NM(275), SITE(31619), t50211, uint32_t(2)); }); });
} else {
(void)({ const Value t50212 = P15_28072; ({ const Value t50213[] = {Value((a2_28129 + (w_28128 * 0.2))), Value(top3_28127), Value((w_28128 * 0.6)), Value(5.0), glass3_28130}; invoke(t50212, NM(113), SITE(31620), t50213, uint32_t(5)); }); });
}
(void)({ const Value t50214[] = {K2_28071, P15_28072, listed({listed({listed({Value(a2_28129), Value(7.0)}), listed({Value(a2_28129), Value(top3_28127)}), listed({Value((a2_28129 + w_28128)), Value(top3_28127)}), listed({Value((a2_28129 + w_28128)), Value(7.0)})})}), q2_28131, Value(1.4)}; call(G.tube5_2709, undefined, t50214, uint32_t(5)); });
if (less(get(L5_28078, NM(224), SITE(31621)), Value(0.01), 1)) {
{
(void)({ const Value t50217 = ({ const Value t50215 = K2_28071; ({ const Value t50216[] = {G.RED12_2782, get(L5_28078, NM(224), SITE(31622))}; invoke(t50215, NM(263), SITE(31623), t50216, uint32_t(2)); }); }); set(c2_28079, NM(27), t50217, SITE(31624)); t50217; });
(void)({ const Value t50218 = c2_28079; ({ const Value t50219[] = {Value((num(({ const Value t50220 = P15_28072; ({ const Value t50221[] = {Value((a2_28129 + (w_28128 / 2.0)))}; invoke(t50220, NM(114), SITE(31625), t50221, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t50222 = P15_28072; ({ const Value t50223[] = {Value((top3_28127 + 7.4))}; invoke(t50222, NM(271), SITE(31626), t50223, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t50218, NM(46), SITE(31627), t50219, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_28080, Value(0.66), 0)) {
{
double top3_28134 = 21.0; Value wall6_28135 = ({ const Value t50224[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_28074, undefined, t50224, uint32_t(1)); });
(void)({ const Value t50225 = P15_28072; ({ const Value t50226[] = {Value(0.0), Value(0.0), Value((W9_28076 - 2.0)), Value(top3_28134), wall6_28135}; invoke(t50225, NM(113), SITE(31628), t50226, uint32_t(5)); }); });
(void)f3132(12.0, 5.4, (W9_28076 - 15.0), (top3_28134 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_28075, c2_28079, P15_28072, K2_28071, L5_28078);
(void)({ const Value t50227 = P15_28072; ({ const Value t50228[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t50229[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_28074, undefined, t50229, uint32_t(1)); })}; invoke(t50227, NM(113), SITE(31629), t50228, uint32_t(5)); }); });
(void)({ const Value t50230[] = {K2_28071, P15_28072, Value(function(w3135, "", 2, {Value(i_28075)}, 2))}; call(G.alive_2077, undefined, t50230, uint32_t(3)); });
(void)f3133(0.0, (W9_28076 - 2.0), 4.6, i_28075, P15_28072, K2_28071, L5_28078, big4_28081, X_28077);
(void)({ const Value t50231 = P15_28072; ({ const Value t50232[] = {Value((-0.2)), Value(top3_28134), Value((W9_28076 - 1.6)), Value(0.7), ({ const Value t50233[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_28074, undefined, t50233, uint32_t(1)); })}; invoke(t50231, NM(113), SITE(31630), t50232, uint32_t(5)); }); });
for (Walk t50234(listed({Value(2.0), Value(9.0), Value(16.0)})); t50234.next();) { Value a2_28149 = t50234.now();
(void)({ const Value t50235[] = {K2_28071, P15_28072, a2_28149, Value(7.5), Value((2.0 + double(i32(num(a2_28149)) & i32(3.0)))), ({ const Value t50236[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_28074, undefined, t50236, uint32_t(1)); })}; call(G.plant4_2757, undefined, t50235, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_28080, Value(0.94), 0)) {
{
{ Box* e_28150 = box(Value(0.0));
for (bool t50237 = false;; t50237 = true) { if (t50237) { e_28150 = box(e_28150->v); (e_28150->v = Value((num(e_28150->v) + 1.0)));
 } if (!less(e_28150->v, Value(4.0), 0)) break;
{
double G21_28151 = 5.2; Value rr2_28152 = Value(function(w3136, "rr2", 1, {K2_28071, Value(i_28075), Value(reinterpret_cast<uint64_t>(e_28150), 0)}, 2));
if (less(f3136(Value(0.0), K2_28071, i_28075, e_28150), Value(0.95), 1)) {
continue;
}
(void)({ Value t50243 = ({ const Value t50238[] = {K2_28071, ({ const Value t50239 = P15_28072; ({ const Value t50240[] = {Value(((num(e_28150->v) * G21_28151) + 0.4))}; invoke(t50239, NM(114), SITE(31631), t50240, uint32_t(1)); }); }), ({ const Value t50241 = P15_28072; ({ const Value t50242[] = {Value(0.0)}; invoke(t50241, NM(271), SITE(31632), t50242, uint32_t(1)); }); }), get(P15_28072, NM(265), SITE(31633)), get(P15_28072, NM(269), SITE(31634))}; call(G.pen5_2707, undefined, t50238, uint32_t(5)); }); Value t50244 = add(Value((i_28075 * 5.0)), e_28150->v); f3092(K2_28071, t50243, rr2_28152, mat5_28074, t50244, G21_28151, Value(((X_28077 + (num(e_28150->v) * G21_28151)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t50245[] = {Value(8.0)}; call(r_28073, undefined, t50245, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t50246 = P15_28072; ({ const Value t50247[] = {Value(2.0), Value(0.0), Value((W9_28076 - 5.0)), Value(1.1), ({ const Value t50248[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_28074, undefined, t50248, uint32_t(1)); })}; invoke(t50246, NM(113), SITE(31635), t50247, uint32_t(5)); }); });
(void)({ const Value t50249[] = {K2_28071, P15_28072, Value(3.0), Value(12.0), Value(3.0), ({ const Value t50250[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_28074, undefined, t50250, uint32_t(1)); })}; call(G.plant4_2757, undefined, t50249, uint32_t(6)); });
(void)({ const Value t50251 = P15_28072; ({ const Value t50252[] = {({ const Value t50253[] = {Value(double(i32(i_28075) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_2721, undefined, t50253, uint32_t(7)); }), ({ const Value t50254[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_28074, undefined, t50254, uint32_t(1)); })}; invoke(t50251, NM(275), SITE(31636), t50252, uint32_t(2)); }); });
(void)({ const Value t50255 = P15_28072; ({ const Value t50256[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t50257[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_28074, undefined, t50257, uint32_t(1)); })}; invoke(t50255, NM(275), SITE(31637), t50256, uint32_t(2)); }); });
(void)({ const Value t50258 = P15_28072; ({ const Value t50259[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t50260[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_28074, undefined, t50260, uint32_t(1)); })}; invoke(t50258, NM(113), SITE(31638), t50259, uint32_t(5)); }); });
(void)({ const Value t50261 = P15_28072; ({ const Value t50262[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t50263[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_28074, undefined, t50263, uint32_t(1)); })}; invoke(t50261, NM(522), SITE(31639), t50262, uint32_t(2)); }); });
(void)({ const Value t50264[] = {K2_28071, P15_28072, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_2702, NM(24), SITE(31640)), Value(1.0), Value(1.6)}; call(G.lampRow_2763, undefined, t50264, uint32_t(6)); });
}
} else {
{
double fl_28154 = (8.0 + double(i32((num(({ const Value t50265[] = {Value(9.0)}; call(r_28073, undefined, t50265, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t50266 = P15_28072; ({ const Value t50267[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_28154 * 3.3)), ({ const Value t50268[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_28074, undefined, t50268, uint32_t(1)); })}; invoke(t50266, NM(113), SITE(31641), t50267, uint32_t(5)); }); });
(void)({ const Value t50269 = P15_28072; ({ const Value t50270[] = {({ const Value t50273 = ({ const Value t50271 = global(NM(175), SITE(31642)); ({ const Value t50272[] = {made(SHAPE(12), {Value(fl_28154)}), Value(function(w3137, "", 2, {}, 2))}; invoke(t50271, NM(131), SITE(31643), t50272, uint32_t(2)); }); }); ({ const Value t50274[] = {({ const Value t50275 = global(NM(175), SITE(31644)); ({ const Value t50276[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3138, "", 2, {Value(fl_28154)}, 2))}; invoke(t50275, NM(131), SITE(31645), t50276, uint32_t(2)); }); })}; invoke(t50273, NM(413), SITE(31646), t50274, uint32_t(1)); }); }), ({ const Value t50277[] = {K2_28071, Value(0.28)}; call(G.shade6_2784, undefined, t50277, uint32_t(2)); }), Value(0.7)}; invoke(t50269, NM(276), SITE(31647), t50270, uint32_t(3)); }); });
(void)({ const Value t50278 = P15_28072; ({ const Value t50279[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_28154 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_28154 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_28154 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_28154 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_28154 * 3.3) + 11.0))})})}), ({ const Value t50280[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_28074, undefined, t50280, uint32_t(1)); }), Value(1.6)}; invoke(t50278, NM(276), SITE(31648), t50279, uint32_t(3)); }); });
if (less(get(L5_28078, NM(224), SITE(31649)), Value(0.01), 1)) {
(void)({ const Value t50281[] = {K2_28071, P15_28072, listed({listed({Value(22.0), Value(((fl_28154 * 3.3) + 14.0))})}), G.RED12_2782, Value(1.0), Value(1.0)}; call(G.lampRow_2763, undefined, t50281, uint32_t(6)); });
}
}
}
return undefined;
}
// over13 85933
Value f3166(Value K2_28421, Value n3_28422, Value z_28423, Value i0_28424, Value N9_28425, Value x02_28426, Value dx_28427, Value SP_28428, Value Y_28429) { Globals& G = *now_; 
(void)({ const Value t50830 = G.view4_2665; ({ const Value t50831[] = {K2_28421, n3_28422, z_28423, i0_28424, N9_28425, x02_28426, dx_28427, SP_28428, Y_28429}; invoke(t50830, NM(520), SITE(31988), t50831, uint32_t(9)); }); });
(void)f3011(K2_28421, z_28423, i0_28424, N9_28425, dx_28427, G.backhouse_2852);
Value A3_28430 = ({ Value t50832 = get(K2_28421, NM(400), SITE(31989)); element(t50832, get(K2_28421, NM(401), SITE(31990))); }); Value B13_28431 = ({ Value t50833 = get(K2_28421, NM(400), SITE(31991)); element(t50833, get(K2_28421, NM(403), SITE(31992))); });
if (truthy(({ const bool t50834 = less(z_28423, Value(7000.0), 3); !t50834 ? Value(t50834) : f3167(TX(2159), A3_28430, B13_28431); }))) {
(void)f3155(K2_28421, n3_28422, z_28423, i0_28424, N9_28425, x02_28426, dx_28427, SP_28428, Y_28429);
}
if (truthy(({ const bool t50835 = equal(z_28423, Value(1800.0)); !t50835 ? Value(t50835) : f3167(TX(2160), A3_28430, B13_28431); }))) {
(void)f3151(K2_28421);
}
if (truthy(({ const bool t50836 = less(z_28423, Value(260.0), 2); !t50836 ? Value(t50836) : f3167(TX(2161), A3_28430, B13_28431); }))) {
(void)f3162(K2_28421, z_28423, i0_28424, N9_28425, x02_28426, dx_28427, SP_28428, Y_28429);
}
if (truthy(({ const bool t50837 = (equal(z_28423, Value(95.0)) || equal(z_28423, Value(68.0))); !t50837 ? Value(t50837) : f3167(TX(2162), A3_28430, B13_28431); }))) {
(void)f3064(K2_28421, z_28423, i0_28424, N9_28425, x02_28426, dx_28427, SP_28428, Y_28429, undefined);
}
if (truthy(({ const bool t50838 = (((equal(z_28423, Value(1800.0)) || equal(z_28423, Value(900.0))) || equal(z_28423, Value(480.0))) || equal(z_28423, Value(260.0))); !t50838 ? Value(t50838) : f3167(TX(1930), A3_28430, B13_28431); }))) {
(void)({ const Value t50839[] = {K2_28421, z_28423, i0_28424, N9_28425, x02_28426, dx_28427, SP_28428, Y_28429}; call(G.skyline3_7355, undefined, t50839, uint32_t(8)); });
}
return undefined;
}
Value w3166(const Call& c) { (void)c;  return Value(f3166(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r 91915
Value f3241(Value n3_29133, Value world_29105, Box* i_29129) { Globals& G = *now_; 
return ({ const Value t52295[] = {get(world_29105, NM(137), SITE(32852)), add(Value(2300.0), n3_29133), i_29129->v}; call(G.hash_264, undefined, t52295, uint32_t(3)); });
}
Value w3241(const Call& c) { (void)c; const Value world_29105 = c.fn->held_()[0]; Box* i_29129 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3241(c[0], world_29105, i_29129)); }
// function 98136
Value w3444(const Call& c) { (void)c;   const Value U2_30625 = c.fn->held_()[0]; const Value out10_30627 = c.fn->held_()[1]; const Value K2_30623 = c.fn->held_()[2]; const Value Q6_30624 = c.fn->held_()[3];  Value i_30628 = c[0]; Value r_30629 = c[1]; 
double X_30630 = (num(add(i_30628, Value(0.5))) * 26.0);
if (!truthy(({ const Value t55842 = U2_30625; ({ const Value t55843[] = {Value(X_30630), Value(56.0), Value(16.0)}; invoke(t55842, NM(745), SITE(34932), t55843, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t55844[] = {Value(0.0)}; call(r_30629, undefined, t55844, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t55845 = out10_30627; ({ const Value t55846[] = {listed({Value(56.0), Value(function(w3445, "", 0, {U2_30625, Value(X_30630), r_30629}, 2))})}; invoke(t55845, NM(2), SITE(34933), t55846, uint32_t(1)); }); });
} else {
if (less(({ const Value t55847[] = {Value(0.0)}; call(r_30629, undefined, t55847, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t55848 = out10_30627; ({ const Value t55849[] = {listed({Value(55.0), Value(function(w3446, "", 0, {r_30629, K2_30623, Q6_30624, U2_30625, Value(X_30630), i_30628}, 2))})}; invoke(t55848, NM(2), SITE(34934), t55849, uint32_t(1)); }); });
} else {
(void)({ const Value t55850 = out10_30627; ({ const Value t55851[] = {listed({Value(55.0), Value(function(w3447, "", 0, {K2_30623, Q6_30624, U2_30625, Value(X_30630), i_30628}, 2))})}; invoke(t55850, NM(2), SITE(34935), t55851, uint32_t(1)); }); });
}
}
return undefined;
}
// r 98497
Value f3480(double n3_30878, Value Q6_30862, Value z_30863, Box* i_30869) { Globals& G = *now_; 
return ({ const Value t56514[] = {get(Q6_30862, NM(137), SITE(35276)), Value((7620.0 + n3_30878)), Value(double(i32(num(z_30863)) | i32(0.0))), i_30869->v}; call(G.hash_264, undefined, t56514, uint32_t(4)); });
}
// function 101324
Value w3652(const Call& c) { (void)c;     Value R6_32199 = c[0]; 
return Value((!truthy(get(R6_32199, NM(130), SITE(37093))) ? 1.0 : 0.0));
}
// function 103678
Value w3758(const Call& c) { (void)c;   const Value a2_33040 = c.fn->held_()[0]; const double w_33041 = num(c.fn->held_()[1]);  Value __33055 = c[0]; Value e_33056 = c[1]; 
return listed({listed({a2_33040, Value((0.3 + (num(e_33056) * 0.34)))}), listed({add(a2_33040, Value(w_33041)), Value((0.3 + (num(e_33056) * 0.34)))})});
}
// patch3 110537
Value f4101(Value sc_35724, Value L5_35725, Value l_35726, Value side8_35727, Value o_35728, double j_35729) { 
Value W9_35730 = get(o_35728, NM(957), SITE(41250)); Value K2_35731 = ({ const Value t67143 = l_35726; ({ const Value t67144[] = {Value(function(w4102, "", 1, {}, 2))}; invoke(t67143, NM(16), SITE(41251), t67144, uint32_t(1)); }); }); Value wet7_35732 = ({ const Value t67145 = l_35726; ({ const Value t67146[] = {Value(function(w4103, "", 2, {}, 2)), Value(0.0)}; invoke(t67145, NM(429), SITE(41252), t67146, uint32_t(2)); }); });
if (equal(wet7_35732, Value(4.0))) {
{
(void)f4098(L5_35725, l_35726, 1.0, Value(function(w4104, "", 0, {o_35728}, 2)), W9_35730, undefined, undefined);
return undefined;
}
}
if (truthy(wet7_35732)) {
{
(void)f4153(sc_35724, L5_35725, l_35726, side8_35727, o_35728);
return undefined;
}
}
(void)f4105(sc_35724, L5_35725, l_35726, K2_35731, side8_35727, o_35728, j_35729);
return undefined;
}
// function 110640
Value w4147(const Call& c) { (void)c;     Value e_35827 = c[0]; 
return get(get(e_35827, NM(1157), SITE(41512)), NM(158), SITE(41513));
}
// near14 110721
Value f4168(Value l_35954, double v_35955) { 
return get(element(l_35954, Jround((v_35955 * (num(lengthOf(l_35954, SITE(41717))) - 1.0)))), NM(254), SITE(41718));
}
// pt 112064
Value f4235(Value q2_36509, Value y_36510, double k_36511, Value side8_36499, Value out10_36388) { Globals& G = *now_; if (missing(k_36511)) k_36511 = 0.0; 
Value v_36512 = ({ const Value t68446[] = {get(q2_36509, NM(254), SITE(42152)), ({ Value t68447 = get(q2_36509, NM(143), SITE(42153)); add(t68447, Value((num(side8_36499) * k_36511))); })}; call(G.aside_3678, undefined, t68446, uint32_t(2)); });
return listed({({ Value t68448 = get(get(q2_36509, NM(254), SITE(42154)), NM(7), SITE(42155)); add(t68448, element(v_36512, 0.0)); }), add(Value(({ Value t68449 = get(get(q2_36509, NM(254), SITE(42156)), NM(221), SITE(42157)); (num(t68449) - num(get(out10_36388, NM(8), SITE(42158)))); })), y_36510), ({ Value t68450 = get(get(q2_36509, NM(254), SITE(42159)), NM(139), SITE(42160)); add(t68450, element(v_36512, 1.0)); })});
}
// g 112262
double f4264(double v_36760, double s__36761, double w0_36744) { 
return (((s__36761 * w0_36744) * 0.5) * Jpow((1.0 - (v_36760 / 5.0)), 0.7));
}
// mend 112439
Value f4276(Value w_36893, Value P15_36894, Value at18_36895, double S03_36896, Value S110_36897) { Globals& G = *now_; 
Value lies3_36898 = (truthy(get(w_36893, NM(123), SITE(42455))) ? ({ Value t69009 = ({ const Value t69006[] = {w_36893}; call(G.siteOf_2130, undefined, t69006, uint32_t(1)); }); Value t69010 = ({ const Value t69007[] = {Value((S03_36896 - num(get(get(w_36893, NM(123), SITE(42447)), NM(78), SITE(42448))))), Value((-62.0))}; call(G.max10_3862, undefined, t69007, uint32_t(2)); }); Value t69011 = ({ const Value t69008[] = {Value((num(S110_36897) - num(get(get(w_36893, NM(123), SITE(42449)), NM(78), SITE(42450))))), get(get(w_36893, NM(123), SITE(42451)), NM(76), SITE(42452))}; call(G.min10_3861, undefined, t69008, uint32_t(2)); }); f2161(t69009, t69010, t69011, get(get(w_36893, NM(123), SITE(42453)), NM(1808), SITE(42454))); }) : null);
if (truthy(({ const Value t69013 = lies3_36898; !truthy(t69013) ? t69013 : Value(((!truthy(lengthOf(lies3_36898, SITE(42456))) || ({ double t69012 = (S03_36896 - num(get(get(w_36893, NM(123), SITE(42457)), NM(78), SITE(42458)))); less(Value(t69012), get(get(w_36893, NM(123), SITE(42459)), NM(76), SITE(42460)), 1); })) || ((num(S110_36897) - num(get(get(w_36893, NM(123), SITE(42461)), NM(78), SITE(42462)))) < (-62.0)))); }))) {
return null;
}
Value A3_36899 = (truthy(lies3_36898) ? made(SHAPE(656), {Value(function(w4277, "strips", 0, {}, 2)), Value(function(w4278, "marks", 0, {}, 2)), Value(function(w4279, "look", 0, {w_36893}, 2))}) : ({ const Value t69014[] = {w_36893}; call(G.ageOf_1733, undefined, t69014, uint32_t(1)); })); Value V5_36900 = Value(array()); double step5_36901 = ({ Value t69015 = get(element(P15_36894, 1.0), NM(78), SITE(42463)); (num(t69015) - num(get(element(P15_36894, 0.0), NM(78), SITE(42464)))); });







for (Walk t69016(({ const Value t69017 = A3_36899; ({ const Value t69018[] = {Value(S03_36896), S110_36897}; invoke(t69017, NM(1372), SITE(42465), t69018, uint32_t(2)); }); })); t69016.next();) { Value q2_37031 = t69016.now();
if (({ Value t69019 = get(q2_37031, NM(1373), SITE(42466)); !equal(t69019, ({ 0.0; undefined; })); })) {
{
{ Value s2_37032 = get(q2_37031, NM(126), SITE(42467));
for (; ({ Value t69021 = s2_37032; less(t69021, Value((num(get(q2_37031, NM(127), SITE(42468))) - 0.01)), 0); }); ) {
{
Value e_37033 = ({ const Value t69022[] = {get(q2_37031, NM(127), SITE(42469)), Value((num(add(({ const Value t69023[] = {Value(((num(s2_37032) / step5_36901) + 0.000001))}; call(G.floor7_3863, undefined, t69023, uint32_t(1)); }), Value(1.0))) * step5_36901))}; call(G.min10_3861, undefined, t69022, uint32_t(2)); }); Value c0_37035 = ({ Value t69024 = get(q2_37031, NM(202), SITE(42470)); f4282(t69024, f4299(s2_37032, q2_37031)); }); Value c1_37036 = ({ Value t69025 = get(q2_37031, NM(202), SITE(42471)); f4282(t69025, f4299(e_37033, q2_37031)); }); Value l0_37037 = ({ Value t69028 = s2_37032; f4280(t69028, ({ const Value t69026 = q2_37031; ({ const Value t69027[] = {s2_37032}; invoke(t69026, NM(1046), SITE(42472), t69027, uint32_t(1)); }); }), P15_36894, S03_36896, step5_36901, at18_36895); }); Value l1_37038 = ({ Value t69031 = s2_37032; f4280(t69031, ({ const Value t69029 = q2_37031; ({ const Value t69030[] = {s2_37032}; invoke(t69029, NM(1047), SITE(42473), t69030, uint32_t(1)); }); }), P15_36894, S03_36896, step5_36901, at18_36895); }); Value r0_37039 = f4280(e_37033, ({ const Value t69032 = q2_37031; ({ const Value t69033[] = {e_37033}; invoke(t69032, NM(1046), SITE(42474), t69033, uint32_t(1)); }); }), P15_36894, S03_36896, step5_36901, at18_36895); Value r12_37040 = f4280(e_37033, ({ const Value t69034 = q2_37031; ({ const Value t69035[] = {e_37033}; invoke(t69034, NM(1047), SITE(42475), t69035, uint32_t(1)); }); }), P15_36894, S03_36896, step5_36901, at18_36895);
(void)f4281(l1_37038, 0.0, 0.0, 0.0, c0_37035, V5_36900);
(void)f4281(l0_37037, 0.0, 0.0, 0.0, c0_37035, V5_36900);
(void)f4281(r0_37039, 0.0, 0.0, 0.0, c1_37036, V5_36900);
(void)f4281(l1_37038, 0.0, 0.0, 0.0, c0_37035, V5_36900);
(void)f4281(r0_37039, 0.0, 0.0, 0.0, c1_37036, V5_36900);
(void)f4281(r12_37040, 0.0, 0.0, 0.0, c1_37036, V5_36900);
(void)(s2_37032 = e_37033);
}
} }
}
} else {
if (truthy(get(q2_37031, NM(525), SITE(42476)))) {
{
Value l_37043 = listed({listed({get(q2_37031, NM(126), SITE(42477)), ({ const Value t69036 = q2_37031; ({ const Value t69037[] = {get(q2_37031, NM(126), SITE(42478))}; invoke(t69036, NM(1047), SITE(42479), t69037, uint32_t(1)); }); })})});
{ double s2_37044 = (num(({ const Value t69039[] = {Value(((num(get(q2_37031, NM(126), SITE(42480))) / step5_36901) + 0.01))}; call(G.ceil_3864, undefined, t69039, uint32_t(1)); })) * step5_36901);
for (; ({ double t69040 = s2_37044; less(Value(t69040), get(q2_37031, NM(127), SITE(42481)), 0); }); (void)(s2_37044 = (s2_37044 + step5_36901))) {
(void)({ const Value t69041 = l_37043; ({ const Value t69042[] = {listed({Value(s2_37044), ({ const Value t69043 = q2_37031; ({ const Value t69044[] = {Value(s2_37044)}; invoke(t69043, NM(1047), SITE(42482), t69044, uint32_t(1)); }); })})}; invoke(t69041, NM(2), SITE(42483), t69042, uint32_t(1)); }); });
} }
(void)({ const Value t69045 = l_37043; ({ const Value t69046[] = {listed({get(q2_37031, NM(127), SITE(42484)), ({ const Value t69047 = q2_37031; ({ const Value t69048[] = {get(q2_37031, NM(127), SITE(42485))}; invoke(t69047, NM(1047), SITE(42486), t69048, uint32_t(1)); }); })})}; invoke(t69045, NM(2), SITE(42487), t69046, uint32_t(1)); }); });
(void)f4295(l_37043, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step5_36901, S03_36896, S110_36897, V5_36900, P15_36894, at18_36895);
}
}
}
}
if (truthy(lies3_36898)) {
{

for (Walk t69049(lies3_36898); t69049.next();) { Value q2_37048 = t69049.now();
if (!truthy(get(q2_37048, NM(160), SITE(42488)))) {
if (truthy(get(q2_37048, NM(254), SITE(42489)))) { (void)({ Value t69050 = f4300(get(q2_37048, NM(254), SITE(42490)), w_36893); f4287(t69050, get(q2_37048, NM(202), SITE(42491)), w_36893, A3_36899, S03_36896, S110_36897, step5_36901, P15_36894, at18_36895, V5_36900); });
 } else { (void)({ Value t69051 = f4300(get(q2_37048, NM(204), SITE(42492)), w_36893); Value t69052 = get(q2_37048, NM(4), SITE(42493)); f4295(t69051, t69052, get(q2_37048, NM(202), SITE(42494)), undefined, step5_36901, S03_36896, S110_36897, V5_36900, P15_36894, at18_36895); });
 }
}
}
}
}
Value L5_36910 = Value(array());
{ Value j_37049 = ({ const Value t69054[] = {Value(((S03_36896 - 80.0) / G.CELL7_1708))}; call(G.floor7_3863, undefined, t69054, uint32_t(1)); });
for (; less(Value(({ Value t69055 = j_37049; (num(t69055) * G.CELL7_1708); })), S110_36897, 0); (j_37049 = Value((num(j_37049) + 1.0)))) {
for (Walk t69056(({ const Value t69057 = A3_36899; ({ const Value t69058[] = {j_37049}; invoke(t69057, NM(1177), SITE(42495), t69058, uint32_t(1)); }); })); t69056.next();) { Value m3_37050 = t69056.now();
{
if (truthy(({ const Value t69060 = ({ const Value t69059 = get(m3_37050, NM(402), SITE(42496)); truthy(t69059) ? t69059 : Value(less(get(m3_37050, NM(127), SITE(42497)), Value(S03_36896), 0)); }); truthy(t69060) ? t69060 : Value(less(get(m3_37050, NM(126), SITE(42498)), S110_36897, 1)); }))) {
continue;
}
if (equal(get(m3_37050, NM(153), SITE(42499)), TX(868))) {
(void)({ const Value t69061 = L5_36910; ({ const Value t69062[] = {m3_37050}; invoke(t69061, NM(2), SITE(42500), t69062, uint32_t(1)); }); });
} else {
{
(void)({ Value t69063 = get(m3_37050, NM(254), SITE(42501)); f4287(t69063, get(m3_37050, NM(202), SITE(42502)), w_36893, A3_36899, S03_36896, S110_36897, step5_36901, P15_36894, at18_36895, V5_36900); });
if (truthy(({ const bool t69064 = less(get(m3_37050, NM(227), SITE(42503)), Value(0.5), 1); t69064 ? Value(t69064) : get(m3_37050, NM(96), SITE(42504)); }))) {
(void)({ const Value t69065 = L5_36910; ({ const Value t69066[] = {made(SHAPE(657), {get(m3_37050, NM(254), SITE(42505)), Value(0.05), ({ const Value t69067 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t69068[] = {Value(function(w4302, "", 0, {m3_37050}, 2))}; invoke(t69067, NM(16), SITE(42506), t69068, uint32_t(1)); }); }), Value(1.0)})}; invoke(t69065, NM(2), SITE(42507), t69066, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t69069(L5_36910); t69069.next();) { Value m3_37051 = t69069.now();
(void)({ Value t69070 = get(m3_37051, NM(254), SITE(42508)); Value t69071 = get(m3_37051, NM(4), SITE(42509)); Value t69072 = get(m3_37051, NM(202), SITE(42510)); f4295(t69070, t69071, t69072, get(m3_37051, NM(410), SITE(42511)), step5_36901, S03_36896, S110_36897, V5_36900, P15_36894, at18_36895); });
}
return (truthy(lengthOf(V5_36900, SITE(42513))) ? ({ const Value t69073[] = {V5_36900}; construct(global(NM(549), SITE(42512)), t69073, uint32_t(1)); }) : null);
}
// r 112705
Value f4316(double q2_37185, Value e_37186, Value sd_37164, double n3_37168) { Globals& G = *now_; if (missing(e_37186)) e_37186 = Value(0.0); 
return ({ const Value t69393[] = {sd_37164, Value((2030.0 + q2_37185)), Value(n3_37168), e_37186}; call(G.hash_264, undefined, t69393, uint32_t(4)); });
}
// ring7 115284
Value w4423(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37829 = c.fn->held_()[0]; Box* B13_37841 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_37842 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_37836 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_37837 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V5_37811 = c.fn->held_()[5]; Box* at18_37835 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_37933 = c[0]; Value y02_37934 = c[1]; Value y12_37935 = c[2]; Value c2_37936 = c[3]; 
double N9_37937 = 12.0; double x_37938 = (num(({ Value t71042 = get(s2_37829, NM(255), SITE(44065)); add(t71042, get(s2_37829, NM(256), SITE(44066))); })) / 2.0); Value z_37939 = add(B13_37841->v, Value((num(D10_37842->v) / 2.0)));
{ double e_37940 = 0.0;
for (; (e_37940 < N9_37937); (e_37940 = (e_37940 + 1.0))) {
{
double a2_37941 = ((e_37940 / N9_37937) * 6.2832); double b_37942 = (((e_37940 + 1.0) / N9_37937) * 6.2832); Value n3_37944 = f4436(Value(std::sin(((a2_37941 + b_37942) / 2.0))), 0.0, (-std::cos(((a2_37941 + b_37942) / 2.0))), ex_37836, eb_37837);
(void)({ Value t71044 = listed({f4424(a2_37941, y02_37934, x_37938, w_37933, z_37939), f4424(b_37942, y02_37934, x_37938, w_37933, z_37939), f4424(b_37942, y12_37935, x_37938, w_37933, z_37939), f4424(a2_37941, y12_37935, x_37938, w_37933, z_37939)}); f4439(t71044, G.PLAIN6_3982, c2_37936, n3_37944, undefined, undefined, V5_37811, at18_37835); });
}
} }
return undefined;
}
// function 115420
Value w4455(const Call& c) { (void)c;     Value v_38113 = c[0]; 
return element(v_38113, 1.0);
}
// function 115448
Value w4464(const Call& c) { (void)c;   Box* B13_37841 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_38154 = c[0]; Value y_38155 = c[1]; Value b2_38156 = c[2]; 
return listed({Value((num(b2_38156) - num(B13_37841->v))), Value((num(y_38155) * 1.3))});
}
// fr 117119
Value f4635(Value q2_39154, Value sc_39025) { 
return ({ const Value t73181 = sc_39025; ({ const Value t73182[] = {q2_39154, Value(0.8)}; invoke(t73181, NM(310), SITE(45568), t73182, uint32_t(2)); }); });
}
// paint4 117481
Value f4658(Value c2_39378, Value L5_39371) { 
return ({ const Value t73461 = (truthy(L5_39371) ? ({ const Value t73459 = L5_39371; ({ const Value t73460[] = {c2_39378}; invoke(t73459, NM(297), SITE(45774), t73460, uint32_t(1)); }); }) : c2_39378); ({ const Value t73462[] = {Value(function(w4659, "", 1, {}, 2))}; invoke(t73461, NM(16), SITE(45775), t73462, uint32_t(1)); }); });
}
// sx 121144
Value f4775(Value z_40084, Value A3_40052) { 
return ({ Value t74553 = get(A3_40052, NM(7), SITE(46457)); add(t74553, Value((num(z_40084) * num(get(A3_40052, NM(164), SITE(46458)))))); });
}
// function 121288
Value w4799(const Call& c) { (void)c;     Value v_40237 = c[0]; 
return Value((equal(v_40237, null) ? 0.0 : 1.0));
}
// tone 121369
Value w4819(const Call& c) { (void)c;     Value q2_40321 = c[0]; 
return q2_40321;
}
// up6 121592
double f4850(double m4_40499, Value Ol_40412, Value len3_40404) { 
return (({ Value t75816 = f4849(m4_40499, Ol_40412, len3_40404); (num(t75816) - num(f4849((m4_40499 - 12.0), Ol_40412, len3_40404))); }) / 12.0);
}
// function 121740
Value w4873(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_40389 = c.fn->held_()[0]; const Value len3_40404 = c.fn->held_()[1];  Value a2_40687 = c[0]; 
return Value(less(({ const Value t75894[] = {get(E2_40389, NM(483), SITE(47270)), Value((num(get(a2_40687, NM(7), SITE(47271))) / num(len3_40404)))}; call(G.line4_4187, undefined, t75894, uint32_t(2)); }), Value(0.8), 0));
}
// traces 142066
Value f5129(Value A3_42046, Value st6_42047, Value s2_42048, Value side8_42049, Value out10_42050) { Globals& G = *now_; 
(void)({ const double t77983 = 0.0; set(out10_42050, NM(55), Value(t77983), SITE(48247)); t77983; });
Value R5_42051 = get(st6_42047, NM(1939), SITE(48248)); Value m3_42052 = ({ Value t77985; t77985 = ({ const Value t77986 = R5_42051; if (t77986.none()) goto L77984; get(t77986, NM(265), SITE(48249)); }); L77984: t77985; });
if ((!truthy(m3_42052) || !truthy(get(m3_42052, NM(1940), SITE(48250))))) {
return out10_42050;
}
Value P15_42053 = get(m3_42052, NM(832), SITE(48251)); Value F7_42054 = ({ const Value t77987[] = {A3_42046, R5_42051}; call(G.feet2_4678, undefined, t77987, uint32_t(2)); }); double pair3_42055 = (truthy(get(R5_42051, NM(802), SITE(48252))) ? 1.0 : 2.0);
{ double i_42056 = 0.0;
for (; ({ double t77989 = i_42056; (t77989 < G.NR_4663); }); (i_42056 = (i_42056 + 1.0))) {
{
if (!truthy(({ Value t77990 = get(m3_42052, NM(570), SITE(48253)); element(t77990, i_42056); }))) {
continue;
}
double j_42057 = ({ double t77991 = i_42056; (t77991 * G.RP_4664); }); double a2_42058 = ({ double t77992 = (num(s2_42048) - num(element(P15_42053, j_42057))); (t77992 - num(get(R5_42051, NM(78), SITE(48254)))); }); double b_42059 = ({ double t77993 = (num(s2_42048) - num(element(P15_42053, (j_42057 + 3.0)))); (t77993 - num(get(R5_42051, NM(78), SITE(48255)))); });
if (((Jmax(a2_42058, b_42059) < 2.2) || (Jmin(a2_42058, b_42059) > 60.0))) {
continue;
}
double k_42060 = ({ double t77997 = ({ Value t77994 = element(P15_42053, (j_42057 + 2.0)); Jmax(num(t77994), num(element(P15_42053, (j_42057 + 5.0)))); }); (t77997 * num(({ const Value t77995 = m3_42052; ({ const Value t77996[] = {Value(i_42056)}; invoke(t77995, NM(12), SITE(48256), t77996, uint32_t(1)); }); }))); });
if ((k_42060 < 0.06)) {
continue;
}
Value half6_42061 = element(F7_42054, (num(element(P15_42053, (j_42057 + 6.0))) * 2.0)); Value h4_42062 = element(F7_42054, ((num(element(P15_42053, (j_42057 + 6.0))) * 2.0) + 1.0));
{ double t_42063 = 0.0;
for (; (t_42063 < pair3_42055); (t_42063 = (t_42063 + 1.0))) {
{
Value g_42064 = ({ double t77999 = (num(get(R5_42051, NM(143), SITE(48257))) - num(side8_42049)); add(Value(t77999), ((pair3_42055 == 1.0) ? Value(0.0) : (truthy(t_42063) ? half6_42061 : Value((-num(half6_42061)))))); });
(void)({ const Value t78000 = out10_42050; ({ const Value t78001[] = {listed({Value(a2_42058), add(element(P15_42053, (j_42057 + 1.0)), g_42064), Value(b_42059), add(element(P15_42053, (j_42057 + 4.0)), g_42064), h4_42062, Value(k_42060)})}; invoke(t78000, NM(2), SITE(48258), t78001, uint32_t(1)); }); });
}
} }
}
} }
return out10_42050;
}
// function 146506
Value w5176(const Call& c) { Globals& G = *now_; (void)c;     Value n3_42462 = c[0]; 
return Value(Jround(num(({ const Value t79011[] = {n3_42462, Value(0.0), Value(255.0)}; call(G.clamp17_4828, undefined, t79011, uint32_t(3)); }))));
}
// function 150212
Value w5214(const Call& c) { (void)c;     Value v_42842 = c[0]; 
return Value((num(v_42842) * 0.86));
}
// function 151494
Value w5241(const Call& c) { (void)c;     Value e_42943 = c[0]; 
return Value((num(get(e_42943, NM(7), SITE(49611))) - 0.02));
}
// far8 164290
double f5361(Value q3_43729, Value has10_43722) { 
return num(({ const Value t81227 = global(NM(14), SITE(50615)); ({ Arr* t81228 = array(1); spread(t81228, ({ const Value t81229 = has10_43722; ({ const Value t81230[] = {Value(function(w5362, "", 1, {q3_43729}, 2))}; invoke(t81229, NM(16), SITE(50616), t81230, uint32_t(1)); }); })); const Value t81228r = invoke(t81227, NM(252), SITE(50617), t81228->a, uint32_t(t81228->n)); keep(t81228); t81228r; }); }));
}
// on13 164721
Value f5373(Value f3_43856, Box* canHave2_43781, Value place9_43846) { 
return ({ const Value t81322 = ({ const Value t81321[] = {place9_43846}; call(canHave2_43781->v, undefined, t81321, uint32_t(1)); }); ({ const Value t81323[] = {f3_43856}; invoke(t81322, NM(306), SITE(50788), t81323, uint32_t(1)); }); });
}
// function 165077
Value w5398(const Call& c) { (void)c;     Value f3_43934 = c[0]; 
return get(f3_43934, NM(517), SITE(51063));
}
// shelf 164671
Value f5413(Value s2_43984) { 
return ({ const Value t81719 = ({ Value t81717; t81717 = ({ const Value t81718 = get(s2_43984, NM(683), SITE(51231)); if (t81718.none()) goto L81716; get(t81718, NM(2143), SITE(51232)); }); L81716: t81717; }); truthy(t81719) ? t81719 : Value(array()); });
}
// engine 164765
Value w5442(const Call& c) { (void)c;   const Value free4_43779 = c.fn->held_()[0]; Box* own9_43754 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_43750 = c.fn->held_()[2]; Box* ready7_43755 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening3_43749 = c.fn->held_()[4]; Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_43782 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_43746 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_43765 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_43748 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay3_43747 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_43757 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_43781 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit3_43756 = c.fn->held_()[13]; Box* pick7_43758 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_43771 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_43773 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_43753 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_44040 = c[0]; Value id_44041 = c[1]; Value k_44042 = c[2]; Value from3_44043 = c[3]; 
(void)({ const Value t81826[] = {s2_44040}; call(free4_43779, undefined, t81826, uint32_t(1)); });
Value c2_44044 = ({ const Value t81827[] = {s2_44040, id_44041}; call(own9_43754->v, undefined, t81827, uint32_t(2)); }); Value q2_44045 = f5439(s2_44040, c2_44044, k_44042, need3_43750, stamp3_43753); const Value t81830 = listOf(({ const Value t81828 = Value(toStr(from3_44043)); ({ const Value t81829[] = {TX(129)}; invoke(t81828, NM(20), SITE(51334), t81829, uint32_t(1)); }); })); Value w_44046 = element(t81830, 0.0); Value donor_44047 = element(t81830, 1.0); Value f3_44048 = element(get(q2_44045, NM(131), SITE(51335)), w_44046);
(void)({ const Value t81831[] = {f3_44048, TX(3150)}; call(need3_43750, undefined, t81831, uint32_t(2)); });
(void)({ const Value t81832[] = {Value(less(lengthOf(f5413(s2_44040), SITE(51336)), Value(2.0), 0)), TX(3151)}; call(need3_43750, undefined, t81832, uint32_t(2)); });
Value e_44049 = made(SHAPE(833), {Value(({ const Value t81833 = s2_44040; const double t81835 = num(get(t81833, NM(50), SITE(51337))); const double t81836 = (t81835 + 1.0); set(t81833, NM(50), Value(t81836), SITE(51338)); t81835; })), k_44042, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_44046, TX(289))) {
{
Value d_44050 = ({ const Value t81837[] = {s2_44040, donor_44047}; call(own9_43754->v, undefined, t81837, uint32_t(2)); });
(void)({ const Value t81838[] = {({ const Value t81849 = ({ const Value t81844 = ({ const Value t81843 = ({ const Value t81841 = ({ const Value t81839 = f5417(s2_44040, d_44050, stamp3_43753); !truthy(t81839) ? t81839 : Value(!equal(d_44050, c2_44044)); }); !truthy(t81841) ? t81841 : Value(({ Value t81840 = get(d_44050, NM(141), SITE(51339)); equal(t81840, get(q2_44045, NM(1968), SITE(51340))); })); }); !truthy(t81843) ? t81843 : ({ const Value t81842[] = {s2_44040, d_44050}; call(ready7_43755->v, undefined, t81842, uint32_t(2)); }); }); !truthy(t81844) ? t81844 : Value(!truthy(get(d_44050, NM(2133), SITE(51341)))); }); !truthy(t81849) ? t81849 : Value(({ Value t81848 = ({ Value t81846; t81846 = ({ const Value t81847 = get(s2_44040, NM(2134), SITE(51342)); if (t81847.none()) goto L81845; get(t81847, NM(132), SITE(51343)); }); L81845: t81846; }); !equal(t81848, get(d_44050, NM(50), SITE(51344))); })); }), TX(3152)}; call(need3_43750, undefined, t81838, uint32_t(2)); });
(void)({ const Value t81850[] = {s2_44040}; call(evening3_43749, undefined, t81850, uint32_t(1)); });
Value mine6_44051 = Value(function(w5443, "mine6", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0)}, 2));
(void)({ const Value t81851 = global(NM(51), SITE(51345)); ({ const Value t81852[] = {e_44049, made(SHAPE(834), {Value(Jround(num(get(d_44050, NM(1968), SITE(51346))))), Value(Jround(num(get(d_44050, NM(2098), SITE(51347))))), get(d_44050, NM(1607), SITE(51348)), get(d_44050, NM(2097), SITE(51349)), ({ const Value t81853 = get(d_44050, NM(2090), SITE(51350)); ({ const Value t81854[] = {mine6_44051}; invoke(t81853, NM(53), SITE(51351), t81854, uint32_t(1)); }); }), Value(1.0)})}; invoke(t81851, NM(470), SITE(51352), t81852, uint32_t(2)); }); });
(void)({ const Value t81857 = ({ const Value t81855 = get(d_44050, NM(2090), SITE(51353)); ({ const Value t81856[] = {Value(function(w5444, "", 1, {mine6_44051, Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0)}, 2))}; invoke(t81855, NM(53), SITE(51354), t81856, uint32_t(1)); }); }); set(d_44050, NM(2090), t81857, SITE(51355)); t81857; });
(void)({ const Value t81858 = global(NM(51), SITE(51356)); ({ const Value t81859[] = {d_44050, made(SHAPE(835), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t81858, NM(470), SITE(51357), t81859, uint32_t(2)); }); });
(void)({ const Value t81862 = ({ const Value t81860 = get(s2_44040, NM(2110), SITE(51358)); ({ const Value t81861[] = {Value(function(w5445, "", 1, {d_44050}, 2))}; invoke(t81860, NM(53), SITE(51359), t81861, uint32_t(1)); }); }); set(s2_44040, NM(2110), t81862, SITE(51360)); t81862; });
(void)({ const Value t81863[] = {s2_44040, TX(3117), get(d_44050, NM(141), SITE(51361)), TX(3153), listed({TX(1467)}), Value(3.0)}; call(show4_43782->v, undefined, t81863, uint32_t(6)); });
(void)({ const Value t81864[] = {s2_44040, glue({TX(3154), ({ const Value t81865[] = {get(d_44050, NM(141), SITE(51362))}; call(the2_43765->v, undefined, t81865, uint32_t(1)); }), TX(3155)})}; call(note2_43746->v, undefined, t81864, uint32_t(2)); });
}
} else {
{
(void)({ const Value t81866[] = {s2_44040, get(f3_44048, NM(517), SITE(51363))}; call(cash3_43748->v, undefined, t81866, uint32_t(2)); });
(void)({ const Value t81867[] = {s2_44040, Value((-num(get(f3_44048, NM(517), SITE(51364))))), TX(3156)}; call(pay3_43747->v, undefined, t81867, uint32_t(3)); });
const Value t81868 = listOf(get(f3_44048, NM(2094), SITE(51365))); Value l_44055 = element(t81868, 0.0); Value h4_44056 = element(t81868, 1.0);
(void)({ const double t81870 = Jround(num(({ const Value t81869[] = {s2_44040, l_44055, h4_44056}; call(between6_43757->v, undefined, t81869, uint32_t(3)); }))); set(e_44049, NM(2094), Value(t81870), SITE(51366)); t81870; });
if (truthy(get(f3_44048, NM(2148), SITE(51367)))) {
(void)({ const double t81871 = 0.0; set(e_44049, NM(1607), Value(t81871), SITE(51368)); t81871; });
} else {
{
(void)({ const double t81872 = 1.0; set(e_44049, NM(447), Value(t81872), SITE(51369)); t81872; });
(void)({ const double t81874 = Jround(num(({ const Value t81873[] = {s2_44040, Value(35.0), Value(90.0)}; call(between6_43757->v, undefined, t81873, uint32_t(3)); }))); set(e_44049, NM(2095), Value(t81874), SITE(51370)); t81874; });
Value can5_44057 = ({ const Value t81876 = ({ const Value t81875[] = {get(q2_44045, NM(1098), SITE(51371))}; call(canHave2_43781->v, undefined, t81875, uint32_t(1)); }); ({ const Value t81877[] = {Value(function(w5446, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0)}, 2))}; invoke(t81876, NM(53), SITE(51372), t81877, uint32_t(1)); }); });
if (truthy(({ const Value t81878[] = {s2_44040, Value(0.4)}; call(hit3_43756, undefined, t81878, uint32_t(2)); }))) {
(void)({ const Value t81879 = get(e_44049, NM(2090), SITE(51373)); ({ const Value t81880[] = {made(SHAPE(805), {({ const Value t81881[] = {s2_44040, can5_44057}; call(pick7_43758->v, undefined, t81881, uint32_t(2)); }), Value(false)})}; invoke(t81879, NM(2), SITE(51374), t81880, uint32_t(1)); }); });
}
}
}
(void)({ const Value t81882[] = {s2_44040, (truthy(get(f3_44048, NM(2148), SITE(51379))) ? glue({({ const Value t81883[] = {get(q2_44045, NM(101), SITE(51375))}; call(cap5_43771->v, undefined, t81883, uint32_t(1)); }), TX(3157), ({ const Value t81884[] = {get(f3_44048, NM(517), SITE(51376))}; call(money2_43773->v, undefined, t81884, uint32_t(1)); }), TX(3158)}) : glue({({ const Value t81885[] = {get(q2_44045, NM(101), SITE(51377))}; call(cap5_43771->v, undefined, t81885, uint32_t(1)); }), TX(3159), ({ const Value t81886[] = {get(f3_44048, NM(517), SITE(51378))}; call(money2_43773->v, undefined, t81886, uint32_t(1)); }), TX(3160)}))}; call(note2_43746->v, undefined, t81882, uint32_t(2)); });
}
}
(void)f5415(s2_44040, TX(2979), e_44049);
return undefined;
}
// function 164801
Value w5448(const Call& c) { (void)c;   const Value eid_44061 = c.fn->held_()[0];  Value x_44065 = c[0]; 
return Value(({ Value t81933 = get(x_44065, NM(50), SITE(51418)); equal(t81933, Value(num(eid_44061))); }));
}
// enter 166375
Value w5554(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_44316 = c.fn->held_()[0]; const Value own9_44317 = c.fn->held_()[1]; const Value need3_44305 = c.fn->held_()[2]; const Value may_44327 = c.fn->held_()[3]; const Value terms_44330 = c.fn->held_()[4]; const Value cash3_44318 = c.fn->held_()[5]; const Value evening3_44315 = c.fn->held_()[6]; const Value day17_44332 = c.fn->held_()[7]; const Value pay3_44307 = c.fn->held_()[8]; const Value stamp3_44304 = c.fn->held_()[9]; const Value D10_44301 = c.fn->held_()[10]; const Value ready7_44314 = c.fn->held_()[11]; const Value round53_44311 = c.fn->held_()[12]; const Value speedOf_44324 = c.fn->held_()[13]; const Value wrecks_44328 = c.fn->held_()[14]; const Value worth3_44312 = c.fn->held_()[15]; const Value RIVALS2_44303 = c.fn->held_()[16]; const Value CARS7_44302 = c.fn->held_()[17];  Value s2_44395 = c[0]; Value id_44396 = c[1]; 
(void)({ const Value t82591[] = {s2_44395}; call(free4_44316, undefined, t82591, uint32_t(1)); });
Value q2_44397 = ({ Value t82593; t82593 = ({ const Value t82594 = get(s2_44395, NM(2016), SITE(52066)); if (t82594.none()) goto L82592; get(t82594, NM(586), SITE(52067)); }); L82592: t82593; }); Value c2_44398 = ({ const Value t82595[] = {s2_44395, id_44396}; call(own9_44317, undefined, t82595, uint32_t(2)); });
(void)({ const Value t82596[] = {q2_44397, TX(3258)}; call(need3_44305, undefined, t82596, uint32_t(2)); });
Value no_44399 = f5535(s2_44395, c2_44398, D10_44301, stamp3_44304, ready7_44314);
(void)({ const Value t82597[] = {Value(!truthy(no_44399)), no_44399}; call(need3_44305, undefined, t82597, uint32_t(2)); });
(void)({ const Value t82598[] = {Value(less(get(s2_44395, NM(2064), SITE(52068)), Value(0.0), 3)), TX(3259)}; call(need3_44305, undefined, t82598, uint32_t(2)); });
Value t_44400 = f5539(s2_44395, c2_44398, undefined, round53_44311, speedOf_44324, D10_44301, wrecks_44328, worth3_44312);
(void)({ const Value t82599[] = {s2_44395, get(t_44400, NM(2194), SITE(52069))}; call(cash3_44318, undefined, t82599, uint32_t(2)); });
(void)({ const Value t82600[] = {s2_44395}; call(evening3_44315, undefined, t82600, uint32_t(1)); });
Value k_44401 = ({ const Value t82601[] = {get(q2_44397, NM(50), SITE(52070))}; call(G.courseIn_5444, undefined, t82601, uint32_t(1)); }); Value rival_44402 = f5541(s2_44395, c2_44398, q2_44397, speedOf_44324, RIVALS2_44303, stamp3_44304, D10_44301, CARS7_44302);
(void)({ const Value t82604 = made(SHAPE(859), {TX(3260), TX(3260), get(k_44401, NM(65), SITE(52071)), f5543(s2_44395, stamp3_44304), get(q2_44397, NM(50), SITE(52072)), get(q2_44397, NM(79), SITE(52073)), get(c2_44398, NM(50), SITE(52074)), get(c2_44398, NM(141), SITE(52075)), TX(2344), TX(2), get(t_44400, NM(2194), SITE(52076)), get(t_44400, NM(2193), SITE(52077)), get(t_44400, NM(61), SITE(52078)), get(q2_44397, NM(2195), SITE(52079)), rival_44402, Value((1.0 + std::floor((num(({ const Value t82602[] = {({ const Value t82603 = get(s2_44395, NM(137), SITE(52080)); truthy(t82603) ? t82603 : Value(1.0); }), get(q2_44397, NM(4), SITE(52081)), Value(4160.0), get(c2_44398, NM(50), SITE(52082))}; call(G.hash_264, undefined, t82602, uint32_t(4)); })) * 1000000.0)))), Value(array()), Value(array()), Value(array()), Value(array())}); set(s2_44395, NM(2200), t82604, SITE(52083)); t82604; });
(void)({ const Value t82605[] = {s2_44395, Value((-num(get(t_44400, NM(2194), SITE(52084))))), TX(3261)}; call(pay3_44307, undefined, t82605, uint32_t(3)); });
(void)f5546(s2_44395, stamp3_44304);
Value b_44403 = f5544(s2_44395, TX(2344), made(SHAPE(860), {rival_44402}));
if (truthy(b_44403)) {
{
(void)({ const Value t82606 = b_44403; set(get(s2_44395, NM(2200), SITE(52085)), NM(2161), t82606, SITE(52086)); t82606; });
(void)({ Value t82609 = get(get(s2_44395, NM(2016), SITE(52087)), NM(2196), SITE(52088)); Value t82610 = get(b_44403, NM(164), SITE(52089)); ({ const Value t82608 = ({ const Value t82607[] = {s2_44395}; call(stamp3_44304, undefined, t82607, uint32_t(1)); }); put(t82609, t82610, t82608); t82608; }); });
}
}
return undefined;
}
// pjob 167143
Value w5626(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_44650 = c.fn->held_()[0];   
return (equal(get(get(q2_44650, NM(382), SITE(52813)), NM(164), SITE(52814)), TX(2649)) ? glue({get(get(q2_44650, NM(382), SITE(52800)), NM(731), SITE(52801)), TX(3375), ({ const Value t83449[] = {get(get(q2_44650, NM(382), SITE(52802)), NM(141), SITE(52803))}; call(G.a_5481, undefined, t83449, uint32_t(1)); }), TX(3376), ({ const Value t83450[] = {get(get(q2_44650, NM(382), SITE(52804)), NM(1036), SITE(52805))}; call(G.money_5452, undefined, t83450, uint32_t(1)); }), TX(3377)}) : glue({get(({ Value t83451 = G.RIVALS_5516; element(t83451, get(get(q2_44650, NM(382), SITE(52806)), NM(1866), SITE(52807))); }), NM(146), SITE(52808)), TX(3378), get(get(q2_44650, NM(382), SITE(52809)), NM(116), SITE(52810)), TX(3379), ({ const Value t83452[] = {get(get(q2_44650, NM(382), SITE(52811)), NM(1036), SITE(52812))}; call(G.money_5452, undefined, t83452, uint32_t(1)); }), TX(2852)}));
}
// tell2 167431
Value f5669(Value t_44810, Value mood_44811, Value s2_44806) { Globals& G = *now_; 
(void)({ const Value t83989[] = {s2_44806, t_44810, mood_44811}; call(G.note_5529, undefined, t83989, uint32_t(3)); });
if (truthy(get(s2_44806, NM(2200), SITE(53291)))) {
(void)({ const Value t83992 = ({ const Value t83991 = get(s2_44806, NM(2200), SITE(53294)); Value t83990 = get(t83991, NM(1839), SITE(53292)); if (!truthy(t83990)) { t83990 = Value(array()); set(t83991, NM(1839), t83990, SITE(53293)); } t83990; }); ({ const Value t83993[] = {t_44810}; invoke(t83992, NM(2), SITE(53295), t83993, uint32_t(1)); }); });
} else {
(void)({ const Value t83995 = made(SHAPE(906), {({ const Value t83994[] = {s2_44806}; call(G.stamp2_5566, undefined, t83994, uint32_t(1)); }), t_44810}); set(s2_44806, NM(2287), t83995, SITE(53296)); t83995; });
}
return undefined;
}
// u 168449
Value f5685(double n3_44884, Value s2_44873, Value q2_44874) { Globals& G = *now_; 
return ({ const Value t84169[] = {({ const Value t84170 = get(s2_44873, NM(137), SITE(53446)); truthy(t84170) ? t84170 : Value(1.0); }), ({ const Value t84171[] = {s2_44873}; call(G.stamp2_5566, undefined, t84171, uint32_t(1)); }), lengthOf(get(q2_44874, NM(214), SITE(53447)), SITE(53448)), Value(n3_44884)}; call(G.hash_264, undefined, t84169, uint32_t(4)); });
}
// pairOff 168734
Value f5720(Value s2_44990, Value e_44991, Value x_44992, Value y_44993) { Globals& G = *now_; 

return (truthy(get(({ const Value t84648[] = {f5721(x_44992, e_44991, s2_44990), f5721(y_44993, e_44991, s2_44990), made(SHAPE(920), {get(e_44991, NM(2253), SITE(53927)), get(e_44991, NM(581), SITE(53928))})}; call(G.decide_7903, undefined, t84648, uint32_t(3)); }), NM(299), SITE(53929))) ? x_44992 : y_44993);
}
// function 169164
Value w5747(const Call& c) { (void)c;     Value x_45134 = c[0]; 
return get(x_45134, NM(2252), SITE(54847));
}
// function 169490
Value w5791(const Call& c) { (void)c;     Value x_45269 = c[0]; 
return Value(!truthy(get(x_45269, NM(742), SITE(55403))));
}
// function 169490
Value w5792(const Call& c) { (void)c;     Value x_45270 = c[0]; 
return ({ const Value t86075 = ({ Value t86071; t86071 = ({ const Value t86072 = get(x_45270, NM(2066), SITE(55404)); if (t86072.none()) goto L86070; lengthOf(t86072, SITE(55405)); }); L86070: t86071; }); !truthy(t86075) ? t86075 : ({ const Value t86073 = regex(TX(3933), ""); ({ const Value t86074[] = {get(x_45270, NM(742), SITE(55406))}; invoke(t86073, NM(231), SITE(55407), t86074, uint32_t(1)); }); }); });
}
// function 170639
Value w5876(const Call& c) { (void)c;     Value p2_45556 = c[0]; 
(void)({ const Value t86730 = p2_45556; ({ const Value t86731[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(4092)}; invoke(t86730, NM(158), SITE(55864), t86731, uint32_t(5)); }); });
(void)({ const Value t86732 = p2_45556; ({ const Value t86733[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(4121)}; invoke(t86732, NM(158), SITE(55865), t86733, uint32_t(5)); }); });
(void)({ const Value t86734 = p2_45556; ({ const Value t86735[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(4122)}; invoke(t86734, NM(158), SITE(55866), t86735, uint32_t(5)); }); });
(void)({ const Value t86736 = p2_45556; ({ const Value t86737[] = {TX(4123), Value(0.46), Value(1.45), Value(0.12), TX(4124)}; invoke(t86736, NM(153), SITE(55867), t86737, uint32_t(5)); }); });
(void)({ const Value t86738 = p2_45556; ({ const Value t86739[] = {TX(4125), Value(0.46), Value(1.32), Value(0.055), TX(4124), TX(11), Value(500.0)}; invoke(t86738, NM(153), SITE(55868), t86739, uint32_t(7)); }); });
(void)({ const Value t86740 = p2_45556; ({ const Value t86741[] = {Value(0.83), Value(1.0), Value(0.028), TX(4126)}; invoke(t86740, NM(143), SITE(55869), t86741, uint32_t(4)); }); });
return undefined;
}
// at 171573
Value w5952(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45815 = c.fn->held_()[0]; const double x_45821 = num(c.fn->held_()[1]); const double d_45820 = num(c.fn->held_()[2]); const double y02_45819 = num(c.fn->held_()[3]); const double X_45818 = num(c.fn->held_()[4]); const Value HITS_45823 = c.fn->held_()[5]; const Value up6_45817 = c.fn->held_()[6]; const double fl_45822 = num(c.fn->held_()[7]);  Value t_45824 = c[0]; 
Value f3_45825 = ({ const Value t87267[] = {Value(((num(t_45824) - 0.75) / 0.33))}; call(G.clamp44_5783, undefined, t87267, uint32_t(1)); }); Value u_45826 = ({ const Value t87268[] = {t_45824, Value(1.9), Value(2.8)}; call(G.S16_5785, undefined, t87268, uint32_t(3)); }); Value m3_45827 = ({ const Value t87269[] = {t_45824, get(c2_45815, NM(731), SITE(56232)), Value(x_45821), Value(d_45820), made(SHAPE(169), {(less(t_45824, Value(0.75), 0) ? TX(4212) : (less(t_45824, Value(2.9), 1) ? TX(4206) : ({ 0.0; undefined; })))})}; call(G.lies2_5792, undefined, t87269, uint32_t(5)); }); Value y_45828 = (less(t_45824, Value(1.7), 0) ? ({ const Value t87270[] = {Value(y02_45819), Value(0.02), Value((num(f3_45825) * num(f3_45825)))}; call(G.mix21_5782, undefined, t87270, uint32_t(3)); }) : ({ const Value t87271[] = {Value(0.1), Value(y02_45819), u_45826}; call(G.mix21_5782, undefined, t87271, uint32_t(3)); }));
if (less(t_45824, Value(0.75), 0)) {
(void)({ const Value t87272[] = {m3_45827, Value((X_45818 + 0.3)), Value(((y02_45819 - 0.04) - num(({ const Value t87273[] = {t_45824, HITS_45823, Value(0.14)}; call(G.blow2_5777, undefined, t87273, uint32_t(3)); }))))}; call(G.reach7_5788, undefined, t87272, uint32_t(3)); });
} else {
if (less(t_45824, Value(2.9), 1)) {
(void)({ const Value t87274[] = {m3_45827, Value((X_45818 + 0.3)), Value(((y02_45819 + 0.04) + (0.03 * num(({ const Value t87275[] = {t_45824, Value(2.95)}; call(G.swing2_5773, undefined, t87275, uint32_t(2)); })))))}; call(G.reach7_5788, undefined, t87274, uint32_t(3)); });
} else {
if (less(t_45824, Value(1.7), 0)) {
(void)({ const Value t87276[] = {m3_45827, Value((X_45818 + 0.36)), Value(0.34)}; call(G.reach7_5788, undefined, t87276, uint32_t(3)); });
} else {
(void)({ const Value t87277[] = {m3_45827, Value((X_45818 + 0.34)), add(y_45828, Value(0.08)), Value(1.0)}; call(G.reach7_5788, undefined, t87277, uint32_t(4)); });
}
}
}
return made(SHAPE(974), {made(SHAPE(323), {up6_45817}), listed({m3_45827}), listed({({ const Value t87278[] = {Value(x_45821), Value(d_45820)}; call(G.board8_5789, undefined, t87278, uint32_t(2)); })}), listed({Value(function(w5953, "", 1, {Value(X_45818), Value(fl_45822), t_45824, y_45828, f3_45825, HITS_45823}, 2))})});
}
// function 173012
Value w6084(const Call& c) { (void)c;   const Value dim15_46179 = c.fn->held_()[0];  Value p2_46289 = c[0]; 
(void)({ const Value t88590 = p2_46289; ({ const Value t88591[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t88590, NM(341), SITE(56892), t88591, uint32_t(3)); }); });
(void)({ const Value t88592 = p2_46289; ({ const Value t88593[] = {TX(4444), ({ const Value t88594[] = {TX(4445)}; call(dim15_46179, undefined, t88594, uint32_t(1)); })}; invoke(t88592, NM(248), SITE(56893), t88593, uint32_t(2)); }); });
(void)({ const Value t88595 = p2_46289; ({ const Value t88596[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t88597[] = {TX(4446)}; call(dim15_46179, undefined, t88597, uint32_t(1)); })}; invoke(t88595, NM(143), SITE(56894), t88596, uint32_t(4)); }); });
(void)({ const Value t88598 = p2_46289; ({ const Value t88599[] = {TX(4447), ({ const Value t88600[] = {TX(3962)}; call(dim15_46179, undefined, t88600, uint32_t(1)); })}; invoke(t88598, NM(248), SITE(56895), t88599, uint32_t(2)); }); });
(void)({ const Value t88601 = p2_46289; ({ const Value t88602[] = {TX(4448), ({ const Value t88603[] = {TX(4449)}; call(dim15_46179, undefined, t88603, uint32_t(1)); })}; invoke(t88601, NM(248), SITE(56896), t88602, uint32_t(2)); }); });
(void)({ const Value t88604 = p2_46289; ({ const Value t88605[] = {Value(0.22), Value(0.08), Value(function(w6085, "", 1, {dim15_46179}, 2)), Value(0.3)}; invoke(t88604, NM(419), SITE(56897), t88605, uint32_t(4)); }); });
return undefined;
}
// at18 173602
Value f6102(Value id_46377, Value P15_46327) { 
return element(get(P15_46327, NM(54), SITE(57077)), id_46377);
}
// function 173695
Value w6126(const Call& c) { Globals& G = *now_; (void)c;   const double L5_46414 = num(c.fn->held_()[0]);  Value p3_46416 = c[0]; 
return ({ const Value t89058[] = {p3_46416, Value(L5_46414)}; call(G.spanner_1921, undefined, t89058, uint32_t(2)); });
}
// function 173698
Value w6129(const Call& c) { (void)c;     Value p3_46418 = c[0]; 
(void)({ const Value t89062 = p3_46418; ({ const Value t89063[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4319), Value(1.0), Value(0.008)}; invoke(t89062, NM(158), SITE(57154), t89063, uint32_t(7)); }); });
(void)({ const Value t89064 = p3_46418; ({ const Value t89065[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1736), Value(1.0), Value(0.008)}; invoke(t89064, NM(158), SITE(57155), t89065, uint32_t(7)); }); });
return undefined;
}
// function 174984
Value w6230(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46696 = c.fn->held_()[0]; const double t1_46691 = num(c.fn->held_()[1]); const Value G21_46688 = c.fn->held_()[2]; const Value f3_46693 = c.fn->held_()[3];  Value p_46707 = c[0]; 
double j_46708 = (0.012 * std::sin((num(t_46696) * 34.0)));
if (less(t_46696, Value(t1_46691), 1)) {
{
for (Walk t89819(listed({listed({add(get(G21_46688, NM(752), SITE(57565)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G21_46688, NM(752), SITE(57566))) - 0.1)), Value(0.015)}), listed({add(get(f3_46693, NM(7), SITE(57567)), Value(0.5)), Value(0.018)})})); t89819.next();) { const Value t89820 = listOf(t89819.now()); Value q2_46709 = element(t89820, 0.0); Value b_46710 = element(t89820, 1.0);
(void)({ const Value t89821 = p_46707; ({ const Value t89822[] = {listed({listed({q2_46709, Value(0.0)}), listed({add(q2_46709, Value(0.06)), Value(0.0)}), listed({add(q2_46709, Value(0.04)), Value((num(b_46710) * 2.0))})}), TX(1735), G.INK14_5937, Value(0.006)}; invoke(t89821, NM(254), SITE(57568), t89822, uint32_t(4)); }); });
}
(void)({ const Value t89823 = p_46707; ({ const Value t89824[] = {Value((({ Value t89825 = get(f3_46693, NM(7), SITE(57569)); (num(t89825) - num(get(f3_46693, NM(158), SITE(57570)))); }) - 0.1)), Value(0.03), Value(function(w6231, "", 1, {}, 2))}; invoke(t89823, NM(419), SITE(57571), t89824, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t89826[] = {t_46696, Value(1.0), Value(12.4)}; call(G.on6_5939, undefined, t89826, uint32_t(3)); }))) {
(void)({ const Value t89827 = p_46707; ({ const Value t89828[] = {Value((num(get(G21_46688, NM(752), SITE(57572))) - 0.5)), add(get(G21_46688, NM(2369), SITE(57573)), Value(0.02)), Value(function(w6232, "", 1, {Value(j_46708)}, 2))}; invoke(t89827, NM(419), SITE(57574), t89828, uint32_t(3)); }); });
}
return undefined;
}
// function 175056
Value w6254(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46764 = c.fn->held_()[0]; const Value X_46756 = c.fn->held_()[1];  Value p_46778 = c[0]; 
if (less(t_46764, Value(12.0), 1)) {
(void)({ const Value t89917[] = {p_46778, Value(((num(X_46756) - 0.3) - 0.27)), Value((less(t_46764, Value(14.4), 1) ? 1.12 : 1.32)), t_46764}; call(G.baked_5972, undefined, t89917, uint32_t(4)); });
}
return undefined;
}
// at 175801
Value w6442(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47449 = c.fn->held_()[0]; const double mx_47454 = num(c.fn->held_()[1]); const Value X_47452 = c.fn->held_()[2]; const double y_47453 = num(c.fn->held_()[3]);  Value t_47455 = c[0]; 
Value m3_47456 = ({ Value t91119 = get(c2_47449, NM(731), SITE(58410)); Value t91120 = listed({listed({Value(0.0), Value(mx_47454), TX(2277)}), listed({Value(3.4), Value(mx_47454), TX(2277)})}); f5930(t_47455, t91119, t91120, made(SHAPE(260), {Value(1.0)})); }); Value a2_47457 = add(X_47452, Value((0.085 * std::cos(({ double t91121 = ((num(t_47455) - num(element(G.RUB2_6007, 0.0))) * M_PI); (t91121 / num(element(G.RUB2_6007, 1.0))); }))))); bool w_47458 = less(t_47455, Value(3.3), 0);
if (w_47458) {
(void)f5931(m3_47456, Value((num(a2_47457) - 0.02)), Value(y_47453), undefined);
} else {
(void)f5931(m3_47456, Value((num(X_47452) - 0.12)), Value((y_47453 + 0.18)), undefined);
}
return made(SHAPE(1095), {Value(object()), listed({m3_47456}), listed({Value(function(w6443, "", 1, {X_47452, Value(y_47453), t_47455, Value(w_47458), a2_47457}, 2))})});
}
// make5 175907
Value f6465(Value id_47550, Value c2_47551) { Globals& G = *now_; 
if (truthy(({ const Value t91275 = ({ const bool t91273 = equal(id_47550, TX(4205)); !t91273 ? Value(t91273) : get(c2_47551, NM(763), SITE(58501)); }); !truthy(t91275) ? t91275 : ({ const Value t91274[] = {get(get(c2_47551, NM(763), SITE(58502)), NM(141), SITE(58503))}; call(G.stubs_1981, undefined, t91274, uint32_t(1)); }); }))) {
(void)(id_47550 = TX(4782));
}
Value G21_47552 = get(c2_47551, NM(468), SITE(58504)); Value own9_47553 = ({ Value t91277; t91277 = ({ const Value t91279 = ({ Value t91278 = G.OWN9_5977; element(t91278, get(c2_47551, NM(430), SITE(58505))); }); if (t91279.none()) goto L91276; const Value t91280 = get(t91279, NM(2149), SITE(58506)); if (t91280.none()) goto L91276; ({ const Value t91281[] = {id_47550, c2_47551, G.ACTS2_6013}; call(t91280, t91279, t91281, uint32_t(3)); }); }); L91276: t91277; });
if (truthy(own9_47553)) {
return own9_47553;
}
if (truthy(get(G21_47552, NM(93), SITE(58507)))) {
{
if (truthy(({ const Value t91282 = listed({TX(1467), TX(2968), TX(2969), TX(4204), TX(2963)}); ({ const Value t91283[] = {id_47550}; invoke(t91282, NM(306), SITE(58508), t91283, uint32_t(1)); }); }))) {
return f6397(c2_47551, id_47550);
}
if (truthy(({ const Value t91284 = listed({TX(4782), TX(1873), TX(2506), TX(4205), TX(4787)}); ({ const Value t91285[] = {id_47550}; invoke(t91284, NM(306), SITE(58509), t91285, uint32_t(1)); }); }))) {
return ({ Obj* t91286 = object(2); copyInto(t91286, f6397(c2_47551, TX(4204))); t91286->put(NM(276), listed({listed({Value(1.0), get(c2_47551, NM(731), SITE(58510)), ({ const Value t91288 = ({ Value t91287 = made(SHAPE(1118), {TX(2506), TX(1873), TX(4205), TX(4782)}); element(t91287, id_47550); }); truthy(t91288) ? t91288 : TX(4782); })})})); Value{t91286}; });
}
if (equal(id_47550, TX(2982))) {
{
Value a2_47554 = f6397(c2_47551, TX(1467));
return ({ Obj* t91289 = object(9); copyInto(t91289, a2_47554); t91289->put(NM(50), TX(2982)); t91289->put(NM(34), Value(1.0)); t91289->put(NM(59), Value(8.6)); t91289->put(NM(128), listed({Value(0.0), Value(8.6)})); t91289->put(NM(276), listed({listed({Value(0.8), get(c2_47551, NM(731), SITE(58511)), TX(2982)}), listed({Value(6.6), get(c2_47551, NM(731), SITE(58512)), TX(4358)})})); t91289->put(NM(1101), listed({Value(5.6), Value(6.2)})); t91289->put(NM(2375), ({ Arr* t91290 = array(1); spread(t91290, ({ const Value t91293 = ({ const Value t91291 = get(a2_47554, NM(2375), SITE(58513)); ({ const Value t91292[] = {Value(function(w6466, "", 1, {}, 2))}; invoke(t91291, NM(53), SITE(58514), t91292, uint32_t(1)); }); }); ({ const Value t91294[] = {Value(function(w6467, "", 1, {}, 2))}; invoke(t91293, NM(16), SITE(58515), t91294, uint32_t(1)); }); })); Value{t91290}; })); t91289->put(NM(54), Value(function(w6468, "at", 1, {a2_47554, c2_47551}, 2))); Value{t91289}; });
}
}
}
}
return ({ const Value t91297 = ({ const Value t91296 = ({ Value t91295 = G.ACTS2_6013; element(t91295, id_47550); }); truthy(t91296) ? t91296 : get(G.ACTS2_6013, NM(2380), SITE(58516)); }); ({ const Value t91298[] = {c2_47551}; call(t91297, undefined, t91298, uint32_t(1)); }); });
}
// function 178361
Value w6506(const Call& c) { (void)c;   const Value P15_47759 = c.fn->held_()[0]; const double w_47776 = num(c.fn->held_()[1]);  Value p_47777 = c[0]; 
return ({ const Value t91698 = p_47777; ({ const Value t91699[] = {Value((num(get(P15_47759, NM(160), SITE(58821))) - 0.9)), Value(0.02), Value(function(w6507, "", 1, {Value(w_47776)}, 2))}; invoke(t91698, NM(419), SITE(58822), t91699, uint32_t(3)); }); });
}
// filmsFor 178866
Value f6579(Value a2_48040, Value s2_48041, Value n3_48042, Value show4_48043) { 
Value l_48044 = Value(array());
for (Walk t92145(listed({Value(function(w6580, "", 0, {a2_48040, s2_48041, n3_48042, show4_48043}, 2)), Value(function(w6581, "", 0, {a2_48040, s2_48041, n3_48042}, 2)), Value(function(w6582, "", 0, {a2_48040, s2_48041, n3_48042}, 2))})); t92145.next();) { Value f3_48045 = t92145.now();
{ try {
Value q2_48046 = call(f3_48045, undefined, nullptr, uint32_t(0));
if (truthy(q2_48046)) {
(void)({ const Value t92147 = l_48044; ({ const Value t92148[] = {q2_48046}; invoke(t92147, NM(2), SITE(59184), t92148, uint32_t(1)); }); });
}
}
 catch (Thrown& t92146) { (void)t92146; Value e_48047 = t92146.v;
(void)({ const Value t92149 = global(NM(2462), SITE(59185)); ({ const Value t92150[] = {TX(4889), e_48047}; invoke(t92149, NM(32), SITE(59186), t92150, uint32_t(2)); }); });
} }
}
for (Walk t92151(l_48044); t92151.next();) { Value f3_48048 = t92151.now();
{
Value c2_48049 = (equal(get(f3_48048, NM(50), SITE(59197)), TX(4730)) ? ({ const Value t92152 = get(n3_48042, NM(1503), SITE(59187)); ({ const Value t92153[] = {Value((-1.0))}; invoke(t92152, NM(54), SITE(59188), t92153, uint32_t(1)); }); }) : (equal(get(f3_48048, NM(50), SITE(59196)), TX(4855)) ? ({ const Value t92154 = get(n3_48042, NM(1503), SITE(59189)); ({ const Value t92155[] = {Value((-1.0))}; invoke(t92154, NM(54), SITE(59190), t92155, uint32_t(1)); }); }) : (equal(get(f3_48048, NM(50), SITE(59195)), TX(2989)) ? ({ const Value t92156 = get(n3_48042, NM(1503), SITE(59191)); ({ const Value t92157[] = {Value(function(w6583, "", 1, {f3_48048}, 2))}; invoke(t92156, NM(381), SITE(59192), t92157, uint32_t(1)); }); }) : ({ const Value t92158 = get(s2_48041, NM(1503), SITE(59193)); ({ const Value t92159[] = {Value(function(w6584, "", 1, {f3_48048}, 2))}; invoke(t92158, NM(381), SITE(59194), t92159, uint32_t(1)); }); }))));
if (less(({ Value t92161; t92161 = ({ const Value t92162 = c2_48049; if (t92162.none()) goto L92160; get(t92162, NM(1968), SITE(59198)); }); L92160: t92161; }), Value(0.0), 1)) {
(void)({ const Value t92163 = f5722(n3_48042, c2_48049); set(f3_48048, NM(2463), t92163, SITE(59199)); t92163; });
}
}
}
return l_48044;
}
// lowAt 188160
Value f6666(Value e_48385) { Globals& G = *now_; 
if (!truthy(call(G.unseen_6562, undefined, nullptr, uint32_t(0)))) {
return null;
}
Value l_48386 = ({ const Value t93206 = ({ const Value t93205[] = {TX(5065)}; call(G.__6479, undefined, t93205, uint32_t(1)); }); invoke(t93206, NM(11), SITE(60179), nullptr, uint32_t(0)); }); Value r_48387 = ({ const Value t93208 = ({ const Value t93207[] = {TX(5066)}; call(G.__6479, undefined, t93207, uint32_t(1)); }); invoke(t93208, NM(11), SITE(60180), nullptr, uint32_t(0)); }); bool wide4_48388 = ({ Value t93209 = global(NM(9), SITE(60181)); less(t93209, global(NM(10), SITE(60182)), 1); }); bool swap3_48389 = ({ Value t93210 = get(l_48386, NM(12), SITE(60183)); less(t93210, get(r_48387, NM(12), SITE(60184)), 1); }); Value first4_48390 = (swap3_48389 ? r_48387 : l_48386); Value last4_48391 = (swap3_48389 ? l_48386 : r_48387); Value w_48392 = (wide4_48388 ? get(first4_48390, NM(327), SITE(60185)) : Value((num(global(NM(9), SITE(60186))) * 0.38)));
Value at18_48393 = (less(get(e_48385, NM(2526), SITE(60190)), w_48392, 0) ? (swap3_48389 ? ({ const Value t93211[] = {TX(5067)}; call(G.__6479, undefined, t93211, uint32_t(1)); }) : ({ const Value t93212[] = {TX(5068)}; call(G.__6479, undefined, t93212, uint32_t(1)); })) : (({ Value t93215 = get(e_48385, NM(2526), SITE(60187)); less(t93215, (wide4_48388 ? get(last4_48391, NM(12), SITE(60188)) : Value((num(global(NM(9), SITE(60189))) - num(w_48392)))), 1); }) ? (swap3_48389 ? ({ const Value t93213[] = {TX(5068)}; call(G.__6479, undefined, t93213, uint32_t(1)); }) : ({ const Value t93214[] = {TX(5067)}; call(G.__6479, undefined, t93214, uint32_t(1)); })) : null));
if (!truthy(at18_48393)) {
return null;
}
Value q2_48394 = ({ const Value t93216 = at18_48393; invoke(t93216, NM(11), SITE(60191), nullptr, uint32_t(0)); }); bool left_48395 = equal(at18_48393, (swap3_48389 ? ({ const Value t93217[] = {TX(5067)}; call(G.__6479, undefined, t93217, uint32_t(1)); }) : ({ const Value t93218[] = {TX(5068)}; call(G.__6479, undefined, t93218, uint32_t(1)); })));
return ((({ Value t93219 = get(e_48385, NM(2527), SITE(60192)); less(t93219, Value((num(get(first4_48390, NM(2022), SITE(60193))) - 1.0)), 1); }) || (({ Value t93220 = get(e_48385, NM(2527), SITE(60194)); less(t93220, get(q2_48394, NM(13), SITE(60195)), 1); }) && (left_48395 ? ({ Value t93221 = get(e_48385, NM(2526), SITE(60196)); less(t93221, get(q2_48394, NM(327), SITE(60197)), 0); }) : ({ Value t93222 = get(e_48385, NM(2526), SITE(60198)); less(t93222, get(q2_48394, NM(12), SITE(60199)), 1); })))) ? at18_48393 : null);
}
// function 556
Value w6816(const Call& c) { (void)c;     const Value t95406 = listOf(c[0]); Value n3_48801 = element(t95406, 0.0); Value l_48802 = element(t95406, 1.0); 
return ({ Arr* t95407 = array(2); t95407->push(made(SHAPE(1085), {n3_48801})); spread(t95407, ({ const Value t95408 = l_48802; ({ const Value t95409[] = {Value(function(w6817, "", 1, {}, 2))}; invoke(t95408, NM(16), SITE(62578), t95409, uint32_t(1)); }); })); Value{t95407}; });
}
// pos 1204
double f6922(Value q2_49270, Value lowest_49258, Value top3_49255, Value cw_49215) { Globals& G = *now_; 
return (num(({ const Value t96359[] = {Value(({ double t96360 = (num(q2_49270) - num(lowest_49258)); (t96360 / (num(top3_49255) - num(lowest_49258))); }))}; call(G.clamp_34, undefined, t96359, uint32_t(1)); })) * num(cw_49215));
}
// function 1718
Value w6990(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_49616 = c.fn->held_()[0];  Value f3_49621 = c[0]; Value i_49622 = c[1]; 
return ({ const Value t97083 = p_49616; ({ Arr* t97084 = array(6); spread(t97084, element(get(self, NM(221), SITE(63984)), i_49622)); t97084->push(Value(20.5)); t97084->push(Value((-125.0))); t97084->push(Value(125.0)); t97084->push(f3_49621); t97084->push(TX(5533)); const Value t97084r = invoke(t97083, NM(2693), SITE(63985), t97084->a, uint32_t(t97084->n)); keep(t97084); t97084r; }); });
}
// part3 1923
Value f7004(double m3_49707, Value n3_49708, double hot3_49709, Value clk2_49426, Value p_49699, Value W9_49702, Value dim15_49703) { 
{ double k_49711 = 0.0;
for (; (k_49711 <= 4.0); (k_49711 = (k_49711 + 1.0))) {
{
Value w2_49712 = ({ const Value t97386[] = {Value(((m3_49707 - 34.0) + (k_49711 * 17.0)))}; call(clk2_49426, undefined, t97386, uint32_t(1)); }); double c2_49713 = std::cos(num(w2_49712)); double s2_49714 = std::sin(num(w2_49712));
(void)({ const Value t97387 = p_49699; ({ const Value t97388[] = {((k_49711 == hot3_49709) ? TX(5638) : W9_49702), Value((truthy(Jmod(k_49711, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_49713 * 37.0))), Value(((-38.0) + (s2_49714 * 37.0))), Value(((-108.0) + (c2_49713 * 31.5))), Value(((-38.0) + (s2_49714 * 31.5)))}; invoke(t97387, NM(49), SITE(64156), t97388, uint32_t(6)); }); });
}
} }
Value w_49710 = ({ const Value t97389[] = {Value(m3_49707)}; call(clk2_49426, undefined, t97389, uint32_t(1)); });
(void)({ const Value t97390 = p_49699; ({ const Value t97391[] = {n3_49708, Value(((-108.0) + (std::cos(num(w_49710)) * 17.0))), Value(((-38.0) + (std::sin(num(w_49710)) * 17.0))), Value(6.6), dim15_49703, made(SHAPE(1272), {Value(5.2), Value(20.0)})}; invoke(t97390, NM(109), SITE(64157), t97391, uint32_t(6)); }); });
return undefined;
}
// back 2323
Value w7031(const Call& c) { (void)c; Value self = c.self;  const Value figured_49456 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4];  Value p_49903 = c[0]; Value S37_49904 = c[1]; Value D10_49905 = c[2]; 
Value W9_49906 = TX(5756); Value st6_49907 = made(SHAPE(1284), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t97919 = p_49903; ({ const Value t97920[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t97921 = p_49903; ({ const Value t97922[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5757), TX(5758), TX(576)}; invoke(t97921, NM(658), SITE(64469), t97922, uint32_t(7)); }); }), TX(5478), Value(1.4)}; invoke(t97919, NM(307), SITE(64470), t97920, uint32_t(5)); }); });
(void)({ const Value t97923 = p_49903; ({ const Value t97924[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5759), TX(5451), Value(1.2)}; invoke(t97923, NM(307), SITE(64471), t97924, uint32_t(5)); }); });
for (Walk t97925(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t97925.next();) { const Value t97926 = listOf(t97925.now()); Value X_49908 = element(t97926, 0.0); Value y_49909 = element(t97926, 1.0); Value r_49910 = element(t97926, 2.0);
{
(void)({ const Value t97927 = p_49903; ({ const Value t97928[] = {X_49908, y_49909, add(r_49910, Value(2.0)), TX(5451)}; invoke(t97927, NM(262), SITE(64472), t97928, uint32_t(4)); }); });
(void)({ const Value t97929 = p_49903; ({ const Value t97930[] = {X_49908, y_49909, r_49910, TX(5760), TX(5761)}; invoke(t97929, NM(873), SITE(64473), t97930, uint32_t(5)); }); });
(void)({ const Value t97931 = p_49903; ({ const Value t97932[] = {X_49908, y_49909, Value((num(r_49910) - 0.6)), Value(0.8), TX(5762)}; invoke(t97931, NM(48), SITE(64474), t97932, uint32_t(5)); }); });
}
}
(void)({ const Value t97933 = p_49903; ({ const Value t97934[] = {S37_49904, Value(58.0), made(SHAPE(1258), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_49906, W9_49906, W9_49906}), TX(5492)})}; invoke(t97933, NM(2688), SITE(64475), t97934, uint32_t(3)); }); });
(void)({ const Value t97935 = p_49903; ({ const Value t97936[] = {S37_49904, get(S37_49904, NM(24), SITE(64476)), get(S37_49904, NM(251), SITE(64477)), Value(57.0), Value(3.2), TX(5763)}; invoke(t97935, NM(1074), SITE(64478), t97936, uint32_t(6)); }); });
(void)({ const Value t97937 = p_49903; ({ const Value t97938[] = {S37_49904, Value(41.0), Value(13.0), W9_49906, made(SHAPE(1259), {st6_49907, TX(5764)})}; invoke(t97937, NM(2689), SITE(64479), t97938, uint32_t(5)); }); });
(void)({ const Value t97939 = p_49903; ({ const Value t97940[] = {add(add(TX(5468), get(S37_49904, NM(2690), SITE(64480))), TX(2801)), Value((-98.0)), Value(42.0), Value(6.6), W9_49906, made(SHAPE(1262), {Value(46.0)})}; invoke(t97939, NM(109), SITE(64481), t97940, uint32_t(6)); }); });
(void)({ const Value t97941[] = {p_49903, Value(28.0), Value(2.0), Value(58.0), f6962(D10_49905, TOP16_49448, bodyOf3_49438), made(SHAPE(1285), {Value((-126.0)), Value(126.0), Value(8.4), st6_49907, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_49456, undefined, t97941, uint32_t(6)); });
(void)({ const Value t97942 = p_49903; ({ const Value t97943[] = {get(U2_49437, NM(146), SITE(64482)), Value(28.0), Value((-17.0)), Value(6.6), W9_49906}; invoke(t97942, NM(109), SITE(64483), t97943, uint32_t(5)); }); });
for (Walk t97944(get(self, NM(1216), SITE(64484))); t97944.next();) { const Value t97945 = listOf(t97944.now()); Value X_49911 = element(t97945, 0.0); Value y_49912 = element(t97945, 1.0); Value n3_49913 = element(t97945, 2.0); Value l_49914 = element(t97945, 3.0); Value r_49915 = element(t97945, 4.0);
{
(void)({ const Value t97946 = p_49903; ({ const Value t97947[] = {X_49911, y_49912, Value(32.0), TX(5451)}; invoke(t97946, NM(262), SITE(64485), t97947, uint32_t(4)); }); });
(void)({ const Value t97948 = p_49903; ({ const Value t97949[] = {X_49911, y_49912, Value(30.4), TX(5760), TX(5761)}; invoke(t97948, NM(873), SITE(64486), t97949, uint32_t(5)); }); });
{ double k_49916 = 0.0;
for (; (k_49916 <= 4.0); (k_49916 = (k_49916 + 1.0))) {
{
Value w_49917 = ({ const Value t97951[] = {Value(((-60.0) + (k_49916 * 30.0)))}; call(clk2_49426, undefined, t97951, uint32_t(1)); }); double c2_49918 = std::cos(num(w_49917)); double s2_49919 = std::sin(num(w_49917)); bool hot3_49920 = (equal(n3_49913, TX(5426)) ? (k_49916 == 4.0) : (k_49916 == 0.0));
(void)({ const Value t97952 = p_49903; ({ const Value t97953[] = {(hot3_49920 ? TX(5492) : W9_49906), Value((truthy(Jmod(k_49916, 2.0)) ? 1.1 : 2.2)), add(X_49911, Value((c2_49918 * 27.0))), add(add(y_49912, Value(4.0)), Value((s2_49919 * 27.0))), add(X_49911, Value((c2_49918 * 20.0))), add(add(y_49912, Value(4.0)), Value((s2_49919 * 20.0)))}; invoke(t97952, NM(49), SITE(64487), t97953, uint32_t(6)); }); });
}
} }
(void)({ const Value t97954 = p_49903; ({ const Value t97955[] = {l_49914, Value((num(X_49911) - 20.0)), add(y_49912, Value(12.0)), Value(7.0), W9_49906, st6_49907}; invoke(t97954, NM(2687), SITE(64488), t97955, uint32_t(6)); }); });
(void)({ const Value t97956 = p_49903; ({ const Value t97957[] = {r_49915, add(X_49911, Value(20.0)), add(y_49912, Value(12.0)), Value(7.0), W9_49906, st6_49907}; invoke(t97956, NM(2687), SITE(64489), t97957, uint32_t(6)); }); });
(void)({ const Value t97958 = p_49903; ({ const Value t97959[] = {n3_49913, X_49911, add(y_49912, Value(19.0)), Value(6.0), W9_49906, made(SHAPE(1262), {Value(28.0)})}; invoke(t97958, NM(109), SITE(64490), t97959, uint32_t(6)); }); });
}
}
return undefined;
}
// doomOf 4198
Value w7150(const Call& c) { Globals& G = *now_; (void)c;     Value place9_50744 = c[0]; 
return ({ const Value t99930 = ({ const Value t99928 = ({ const Value t99926 = global(NM(51), SITE(65632)); ({ const Value t99927[] = {G.DOOMED_127}; invoke(t99926, NM(479), SITE(65633), t99927, uint32_t(1)); }); }); ({ const Value t99929[] = {Value(function(w7151, "", 1, {place9_50744}, 2))}; invoke(t99928, NM(381), SITE(65634), t99929, uint32_t(1)); }); }); truthy(t99930) ? t99930 : TX(2); });
}
// clk 4204
Value w7153(const Call& c) { Globals& G = *now_; (void)c;     Value d_50749 = c[0]; 
return Value((({ double t99933 = (num(d_50749) - 90.0); (t99933 * G.PI_130); }) / 180.0));
}
// live 5786
Value w7311(const Call& c) { Globals& G = *now_; (void)c;     Value p_51644 = c[0]; Value S37_51645 = c[1]; Value D10_51646 = c[2]; Value v_51647 = c[3]; 
Value J4_51648 = made(SHAPE(1326), {Value(0.62), Value(0.12), Value(0.9), TX(91), Value(0.06)});
(void)({ const Value t102185 = p_51644; ({ const Value t102186[] = {get(v_51647, NM(38), SITE(67092)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t102187 = v_51647; ({ const Value t102188[] = {TX(6345), TX(6353)}; invoke(t102187, NM(269), SITE(67093), t102188, uint32_t(2)); }); }), ({ Obj* t102189 = object(2); copyInto(t102189, J4_51648); t102189->put(NM(1912), Value(32.0)); Value{t102189}; })}; invoke(t102185, NM(2687), SITE(67094), t102186, uint32_t(6)); }); });
(void)({ const Value t102190 = p_51644; ({ const Value t102191[] = {get(v_51647, NM(1072), SITE(67095)), Value(14.0), Value(73.0), Value(20.0), TX(6345), ({ Obj* t102192 = object(2); copyInto(t102192, J4_51648); t102192->put(NM(1912), Value(38.0)); Value{t102192}; })}; invoke(t102190, NM(2687), SITE(67096), t102191, uint32_t(6)); }); });
(void)({ const Value t102193 = p_51644; ({ const Value t102194[] = {get(v_51647, NM(2695), SITE(67097)), Value(52.0), Value(76.0), Value(9.0), TX(6345), made(SHAPE(1304), {TX(4892), Value(700.0), Value(26.0)})}; invoke(t102193, NM(39), SITE(67098), t102194, uint32_t(6)); }); });
Value x_51649 = get(p_51644, NM(7), SITE(67099)); Value on13_51650 = get(v_51647, NM(272), SITE(67100));
if (truthy(on13_51650)) {
{
(void)({ const double t102195 = 0.3; set(x_51649, NM(30), Value(t102195), SITE(67101)); t102195; });
(void)({ const Value t102196 = p_51644; ({ const Value t102197[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(6273)}; invoke(t102196, NM(262), SITE(67102), t102197, uint32_t(4)); }); });
(void)({ const double t102198 = 1.0; set(x_51649, NM(30), Value(t102198), SITE(67103)); t102198; });
}
}
(void)({ const Value t102199 = (truthy(on13_51650) ? TX(5790) : TX(4097)); set(x_51649, NM(27), t102199, SITE(67104)); t102199; });
(void)({ const Value t102200 = x_51649; invoke(t102200, NM(180), SITE(67105), nullptr, uint32_t(0)); });
(void)({ const Value t102201 = x_51649; ({ const Value t102202[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_131)}; invoke(t102201, NM(181), SITE(67106), t102202, uint32_t(7)); }); });
(void)({ const Value t102203 = x_51649; invoke(t102203, NM(182), SITE(67107), nullptr, uint32_t(0)); });
(void)({ const Value t102204 = p_51644; ({ const Value t102205[] = {TX(6354), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t102204, NM(49), SITE(67108), t102205, uint32_t(6)); }); });
(void)({ const Value t102206 = x_51649; invoke(t102206, NM(35), SITE(67109), nullptr, uint32_t(0)); });
(void)({ const Value t102207 = x_51649; ({ const Value t102208[] = {Value((-2.0)), Value((-8.0))}; invoke(t102207, NM(201), SITE(67110), t102208, uint32_t(2)); }); });

double a2_51652 = (num(({ const Value t102209 = p_51644; ({ const Value t102210[] = {S37_51645, get(v_51647, NM(0), SITE(67111))}; invoke(t102209, NM(1497), SITE(67112), t102210, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t102211 = x_51649; invoke(t102211, NM(35), SITE(67113), nullptr, uint32_t(0)); });
(void)({ const Value t102212 = x_51649; ({ const Value t102213[] = {Value(1.4), Value(2.4)}; invoke(t102212, NM(201), SITE(67114), t102213, uint32_t(2)); }); });
(void)({ const Value t102214 = x_51649; ({ const Value t102215[] = {Value(a2_51652)}; invoke(t102214, NM(629), SITE(67115), t102215, uint32_t(1)); }); });
(void)f7312(TX(6355), x_51649);
(void)({ const Value t102216 = x_51649; invoke(t102216, NM(40), SITE(67116), nullptr, uint32_t(0)); });
(void)({ const Value t102217 = x_51649; ({ const Value t102218[] = {Value(a2_51652)}; invoke(t102217, NM(629), SITE(67117), t102218, uint32_t(1)); }); });
(void)f7312(TX(6356), x_51649);
(void)({ const Value t102219 = x_51649; invoke(t102219, NM(40), SITE(67118), nullptr, uint32_t(0)); });
(void)({ const Value t102220 = p_51644; ({ const Value t102221[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6357)}; invoke(t102220, NM(262), SITE(67119), t102221, uint32_t(4)); }); });
(void)({ const Value t102222 = p_51644; ({ const Value t102223[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6358)}; invoke(t102222, NM(262), SITE(67120), t102223, uint32_t(4)); }); });
return undefined;
}
// back 6401
Value w7372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51936 = c[0]; Value S37_51937 = c[1]; 
(void)({ const Value t103065 = p_51936; ({ const Value t103066[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5690), TX(6218), Value(1.4)}; invoke(t103065, NM(307), SITE(67665), t103066, uint32_t(5)); }); });
(void)({ const Value t103067 = p_51936; ({ const Value t103068[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t103069 = p_51936; ({ const Value t103070[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6506), TX(6507)}; invoke(t103069, NM(658), SITE(67666), t103070, uint32_t(6)); }); }), TX(6508)}; invoke(t103067, NM(307), SITE(67667), t103068, uint32_t(4)); }); });
for (Walk t103071(listed({Value((-1.0)), Value(1.0)})); t103071.next();) { Value m3_51940 = t103071.now();
(void)({ const Value t103072 = p_51936; ({ const Value t103073[] = {listed({Value((num(m3_51940) * 128.0)), Value((-80.0)), Value((num(m3_51940) * 104.0)), Value((-62.0)), Value((num(m3_51940) * 112.0)), Value(72.0), Value((num(m3_51940) * 118.0)), Value(90.0), Value((num(m3_51940) * 140.0)), Value(66.0)}), Value(0.0), TX(6509), TX(6510), Value(1.2)}; invoke(t103072, NM(307), SITE(67668), t103073, uint32_t(5)); }); });
}
(void)({ const Value t103074 = p_51936; ({ const Value t103075[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6511), TX(6510), Value(1.2)}; invoke(t103074, NM(307), SITE(67669), t103075, uint32_t(5)); }); });
(void)({ const Value t103076 = p_51936; ({ const Value t103077[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6512), TX(6510), Value(1.2)}; invoke(t103076, NM(307), SITE(67670), t103077, uint32_t(5)); }); });
(void)({ const Value t103078[] = {Value(40.0), Value(function(w7373, "", 2, {p_51936, S37_51937, self}, 2))}; call(G.rowOf_171, undefined, t103078, uint32_t(2)); });
double n3_51938 = ({ Value t103079 = get(S37_51937, NM(251), SITE(67671)); (num(t103079) / num(get(S37_51937, NM(2710), SITE(67672)))); }); Value e_51939 = ({ const Value t103080 = p_51936; ({ const Value t103081[] = {S37_51937, Value((192.0 / n3_51938)), Value(8.0)}; invoke(t103080, NM(331), SITE(67673), t103081, uint32_t(3)); }); });
{ Value i_51943 = Value(0.0);
for (; less(i_51943, Value(n3_51938), 2); (void)(i_51943 = add(i_51943, e_51939))) {
{
double f3_51944 = (num(i_51943) / n3_51938);
(void)({ const Value t103083 = p_51936; ({ const Value t103084[] = {Value(({ double t103086 = ({ Value t103085 = i_51943; (num(t103085) * num(get(S37_51937, NM(2710), SITE(67674)))); }); (t103086 / num(get(S37_51937, NM(2690), SITE(67675)))); })), ({ const Value t103087 = self; ({ const Value t103088[] = {Value(f3_51944)}; invoke(t103087, NM(114), SITE(67676), t103088, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t103090 = ({ Value t103089 = i_51943; (num(t103089) * num(get(S37_51937, NM(2710), SITE(67677)))); }); less(Value(t103090), get(S37_51937, NM(24), SITE(67678)), 3); }) ? TX(6513) : TX(6514)), ({ Obj* t103091 = object(2); copyInto(t103091, G.SQUARE_165); t103091->put(NM(153), Value(0.12)); Value{t103091}; })}; invoke(t103083, NM(2687), SITE(67679), t103084, uint32_t(6)); }); });
}
} }
(void)({ const Value t103092 = p_51936; ({ const Value t103093[] = {add(TX(5468), get(S37_51937, NM(2690), SITE(67680))), Value(84.0), Value(21.0), Value(8.0), TX(6515)}; invoke(t103092, NM(109), SITE(67681), t103093, uint32_t(5)); }); });
return undefined;
}
// arc 6772
Value w7415(const Call& c) { (void)c;     Value p_52105 = c[0]; Value S37_52106 = c[1]; Value col_52107 = c[2]; 
{ double i_52108 = 0.0;
for (; (i_52108 < 48.0); (i_52108 = (i_52108 + 1.0))) {
{
Value c2_52109 = ({ const Value t103608[] = {Value(({ double t103609 = ((i_52108 + 0.5) / 48.0); (t103609 * num(get(S37_52106, NM(251), SITE(68037)))); }))}; call(col_52107, undefined, t103608, uint32_t(1)); });
if (truthy(c2_52109)) {
(void)({ const Value t103610 = p_52105; ({ const Value t103611[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_52109, add(({ const Value t103612 = p_52105; ({ const Value t103613[] = {S37_52106, Value(({ double t103614 = (i_52108 / 48.0); (t103614 * num(get(S37_52106, NM(251), SITE(68038)))); }))}; invoke(t103612, NM(1497), SITE(68039), t103613, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t103615 = p_52105; ({ const Value t103616[] = {S37_52106, Value(({ double t103617 = ((i_52108 + 1.0) / 48.0); (t103617 * num(get(S37_52106, NM(251), SITE(68040)))); }))}; invoke(t103615, NM(1497), SITE(68041), t103616, uint32_t(2)); }); })) - 0.009))}; invoke(t103610, NM(48), SITE(68042), t103611, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// small 6877
Value w7427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t103714 = get(self, NM(78), SITE(68117)); needObject(t103714); Value w_52138 = get(t103714, NM(4), SITE(68118)); Value h4_52139 = get(t103714, NM(203), SITE(68119)); Value D10_52140 = get(self, NM(248), SITE(68120)); Value S37_52141 = get(self, NM(804), SITE(68121)); Value i_52142 = ({ const Value t103715[] = {get(get(self, NM(1099), SITE(68122)), NM(141), SITE(68123))}; call(G.bodyOf_123, undefined, t103715, uint32_t(1)); }); Value G21_52143 = ({ const Value t103716[] = {w_52138, h4_52139, get(G.HUD_70, NM(670), SITE(68124))}; call(G.group_92, undefined, t103716, uint32_t(3)); }); Value side8_52144 = made(SHAPE(1339), {Value(({ double t103717 = (num(get(G21_52143, NM(248), SITE(68125))) / 2.0); (t103717 + (truthy(get(G21_52143, NM(614), SITE(68126))) ? 6.0 : 2.0)); })), add(get(G21_52143, NM(248), SITE(68127)), Value(6.0)), Value((truthy(get(G21_52143, NM(614), SITE(68130))) ? 0.0 : (({ Value t103718 = get(G21_52143, NM(160), SITE(68128)); (num(t103718) - (num(get(G21_52143, NM(221), SITE(68129))) / 2.0)); }) - 17.0))), h4_52139, G21_52143});
if (truthy(get(G.HUD_70, NM(670), SITE(68131)))) {
{
double H6_52149 = std::floor(({ Value t103720 = get(G21_52143, NM(221), SITE(68132)); Jmin(num(t103720), ({ Value t103719 = get(G21_52143, NM(248), SITE(68133)); (num(t103719) / num(get(D10_52140, NM(2683), SITE(68134)))); })); })); double k2_52150 = (H6_52149 / 200.0); Value cy_52151 = get(G21_52143, NM(160), SITE(68135));
return ({ Obj* t103721 = object(7); t103721->put(NM(654), get(G21_52143, NM(265), SITE(68136))); t103721->put(NM(653), cy_52151); t103721->put(NM(164), Value(k2_52150)); t103721->put(NM(2721), listed({made(SHAPE(1340), {get(G21_52143, NM(265), SITE(68137)), cy_52151, Value(k2_52150)})})); t103721->put(NM(221), Value(H6_52149)); copyInto(t103721, side8_52144); t103721->put(NM(13), Value(((num(cy_52151) - (H6_52149 / 2.0)) - 17.0))); Value{t103721}; });
}
}
Value P15_52145 = element(G.PAIR_177, i_52142); Value q2_52146 = ({ const Value t103724 = P15_52145; truthy(t103724) ? t103724 : listed({get(S37_52141, NM(7), SITE(68138)), get(S37_52141, NM(8), SITE(68139)), Value(({ double t103723 = (num(get(S37_52141, NM(158), SITE(68140))) * 1.17); (t103723 * num(({ const Value t103722 = element(G.CLEAN_176, i_52142); truthy(t103722) ? t103722 : Value(1.0); }))); }))}); }); double d_52147 = ({ Value t103725 = get(G21_52143, NM(248), SITE(68141)); Jmin(num(t103725), num(get(G21_52143, NM(221), SITE(68142)))); }); double k_52148 = ((d_52147 / 2.0) / num(element(q2_52146, 2.0)));
return ({ Obj* t103726 = object(7); t103726->put(NM(654), get(G21_52143, NM(265), SITE(68143))); t103726->put(NM(653), get(G21_52143, NM(160), SITE(68144))); t103726->put(NM(164), Value(k_52148)); t103726->put(NM(2721), listed({made(SHAPE(1341), {Value(({ Value t103727 = get(G21_52143, NM(265), SITE(68145)); (num(t103727) - (num(element(q2_52146, 0.0)) * k_52148)); })), Value(({ Value t103728 = get(G21_52143, NM(160), SITE(68146)); (num(t103728) - (num(element(q2_52146, 1.0)) * k_52148)); })), Value(k_52148), get(G21_52143, NM(265), SITE(68147)), get(G21_52143, NM(160), SITE(68148)), Value((d_52147 / 2.0))})})); t103726->put(NM(221), Value(d_52147)); copyInto(t103726, side8_52144); t103726->put(NM(13), Value(((num(get(G21_52143, NM(160), SITE(68149))) - (d_52147 / 2.0)) - 16.0))); Value{t103726}; });
}
// line 9388
Value w7715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_53496 = c[0]; Value css12_53497 = c[1]; Value x_53498 = c[2]; Value y_53499 = c[3]; Value l_53500 = c[4]; Value col_53501 = c[5]; Value a2_53502 = c[6]; Value w_53503 = c[7]; 
Value g_53504 = ({ const Value t106863 = c2_53496; ({ const Value t106864[] = {x_53498, Value(0.0), add(x_53498, l_53500), Value(0.0)}; invoke(t106863, NM(295), SITE(71126), t106864, uint32_t(4)); }); });
(void)({ const Value t106865 = g_53504; ({ const Value t106866[] = {Value(0.0), ({ const Value t106867[] = {col_53501, a2_53502}; call(css12_53497, undefined, t106867, uint32_t(2)); })}; invoke(t106865, NM(45), SITE(71127), t106866, uint32_t(2)); }); });
(void)({ const Value t106868 = g_53504; ({ const Value t106869[] = {Value(0.35), ({ const Value t106870[] = {col_53501, Value((num(a2_53502) * 0.42))}; call(css12_53497, undefined, t106870, uint32_t(2)); })}; invoke(t106868, NM(45), SITE(71128), t106869, uint32_t(2)); }); });
(void)({ const Value t106871 = g_53504; ({ const Value t106872[] = {Value(1.0), ({ const Value t106873[] = {col_53501, Value(0.0)}; call(css12_53497, undefined, t106873, uint32_t(2)); })}; invoke(t106871, NM(45), SITE(71129), t106872, uint32_t(2)); }); });
(void)({ const Value t106874 = g_53504; set(c2_53496, NM(27), t106874, SITE(71130)); t106874; });
(void)({ const Value t106875 = c2_53496; invoke(t106875, NM(180), SITE(71131), nullptr, uint32_t(0)); });
(void)({ const Value t106876 = c2_53496; ({ const Value t106877[] = {x_53498, Value((num(y_53499) - (num(w_53503) / 2.0)))}; invoke(t106876, NM(187), SITE(71132), t106877, uint32_t(2)); }); });
(void)({ const Value t106878 = c2_53496; ({ const Value t106879[] = {add(x_53498, l_53500), Value((num(y_53499) - (num(w_53503) * 0.2)))}; invoke(t106878, NM(186), SITE(71133), t106879, uint32_t(2)); }); });
(void)({ const Value t106880 = c2_53496; ({ const Value t106881[] = {add(x_53498, l_53500), add(y_53499, Value((num(w_53503) * 0.2)))}; invoke(t106880, NM(186), SITE(71134), t106881, uint32_t(2)); }); });
(void)({ const Value t106882 = c2_53496; ({ const Value t106883[] = {x_53498, add(y_53499, Value((num(w_53503) / 2.0)))}; invoke(t106882, NM(186), SITE(71135), t106883, uint32_t(2)); }); });
(void)({ const Value t106884 = c2_53496; invoke(t106884, NM(182), SITE(71136), nullptr, uint32_t(0)); });
return undefined;
}
// function 9985
Value w7779(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_53829 = c.fn->held_()[0]; const Value b_53830 = c.fn->held_()[1];  Value i_53831 = c[0]; 
return Value((((equal(get(i_53831, NM(57), SITE(71510)), TX(41)) || equal(get(i_53831, NM(57), SITE(71511)), TX(42))) && ({ Value t107353 = get(i_53831, NM(78), SITE(71512)); less(t107353, Value((num(a2_53829) - G.APART_393)), 1); })) && ({ Value t107354 = get(i_53831, NM(78), SITE(71513)); less(t107354, add(b_53830, Value(G.APART_393)), 0); })));
}
// function 10480
Value w7803(const Call& c) { (void)c;     Value __53919 = c[0]; Value n3_53920 = c[1]; 
return ({ const Value t107488 = global(NM(175), SITE(71598)); ({ const Value t107489[] = {made(SHAPE(12), {n3_53920}), Value(function(w7804, "", 2, {n3_53920}, 2))}; invoke(t107488, NM(131), SITE(71599), t107489, uint32_t(2)); }); });
}
// moveTo 11673
Value w7838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_54052 = c[0]; Value y_54053 = c[1]; 
(void)({ const Value t107674[] = {x_54052, y_54053}; call(G.see_491, undefined, t107674, uint32_t(2)); });
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)(G.has_493 = true);
(void)(G.ax_495 = x_54052);
(void)(G.ay_496 = y_54053);
(void)({ const Value t107675 = get(G.P2_478, NM(187), SITE(71706)); ({ const Value t107676[] = {self, x_54052, y_54053}; invoke(t107675, NM(237), SITE(71707), t107676, uint32_t(3)); }); });
return undefined;
}
// fill 11724
Value w7845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_54084 = c[0]; Value r_54085 = c[1]; 
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_54084, ({ 0.0; undefined; }))) {
return (equal(r_54085, ({ 0.0; undefined; })) ? ({ const Value t107698 = get(G.P2_478, NM(182), SITE(71718)); ({ const Value t107699[] = {self, q2_54084}; invoke(t107698, NM(237), SITE(71719), t107699, uint32_t(2)); }); }) : ({ const Value t107700 = get(G.P2_478, NM(182), SITE(71720)); ({ const Value t107701[] = {self, q2_54084, r_54085}; invoke(t107700, NM(237), SITE(71721), t107701, uint32_t(3)); }); }));
}
(void)({ const Value t107702 = get(G.P2_478, NM(182), SITE(71722)); ({ const Value t107703[] = {self}; invoke(t107702, NM(237), SITE(71723), t107703, uint32_t(1)); }); });
if ((!truthy(G.off_486) && ({ Value t107704 = G.x1_483; less(t107704, G.x0_481, 1); }))) {
(void)f179(false);
}
return undefined;
}
// view 12095
Value w7883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54238 = c[0]; Value z_54239 = c[1]; 
if (((({ Value t107985 = get(self, NM(126), SITE(71996)); equal(t107985, ({ 0.0; undefined; })); }) || less(X_54238, get(self, NM(126), SITE(71997)), 0)) || less(X_54238, get(self, NM(127), SITE(71998)), 1))) {
(void)({ const Value t107986 = self; ({ const Value t107987[] = {X_54238, X_54238}; invoke(t107986, NM(75), SITE(71999), t107987, uint32_t(2)); }); });
}
for (Walk t107988(get(self, NM(204), SITE(72000))); t107988.next();) { Value b_54240 = t107988.now();
if ((less(z_54239, get(b_54240, NM(218), SITE(72001)), 0) && ({ double t107990 = std::fabs((num(X_54238) - num(get(b_54240, NM(78), SITE(72002))))); (t107990 < ({ double t107989 = (num(get(b_54240, NM(371), SITE(72003))) * 0.92); (t107989 + (num(z_54239) * 0.42)); })); }))) {
return Value((less(get(b_54240, NM(218), SITE(72004)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// function 12687
Value w7924(const Call& c) { Globals& G = *now_; (void)c;   const Value X_54500 = c.fn->held_()[0]; const Value K2_54499 = c.fn->held_()[1]; const Value h4_54501 = c.fn->held_()[2];  Value a2_54503 = c[0]; 
Value u_54504 = ({ const Value t108703[] = {Value((((num(a2_54503) - num(X_54500)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_260, undefined, t108703, uint32_t(3)); }); double j_54505 = double(i32(num(u_54504)) | i32(0.0));
return listed({({ const Value t108704 = K2_54499; ({ const Value t108705[] = {a2_54503, Value(54.0)}; invoke(t108704, NM(323), SITE(72467), t108705, uint32_t(2)); }); }), add(({ const Value t108706 = K2_54499; ({ const Value t108707[] = {({ const Value t108708[] = {element(h4_54501, j_54505), element(h4_54501, (j_54505 + 1.0)), Value((num(u_54504) - j_54505))}; call(G.mix3_261, undefined, t108708, uint32_t(3)); }), Value(54.0)}; invoke(t108706, NM(324), SITE(72468), t108707, uint32_t(2)); }); }), Value(1.0))});
}
// function 14056
Value w8072(const Call& c) { Globals& G = *now_; (void)c;     Value x_55202 = c[0]; 
return ({ Value t110446 = ({ const Value t110444 = G.SWEPT_648; ({ const Value t110445[] = {x_55202, Value(19.4)}; invoke(t110444, NM(203), SITE(73579), t110445, uint32_t(2)); }); }); add(t110446, get(G.SWEPT_648, NM(227), SITE(73580))); });
}
// plane 14146
Value w8090(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55280 = c[0]; Value i_55281 = c[1]; Value B13_55282 = c[2]; Value T6_55283 = c[3]; Value box11_55284 = c[4]; 
const Value t110611 = K2_55280; needObject(t110611); Value L5_55285 = get(t110611, NM(192), SITE(73673)); Value c2_55286 = get(t110611, NM(160), SITE(73674)); Value W9_55287 = G.PLANE_649; Value F7_55288 = ({ const Value t110612[] = {Value(22.0)}; call(box11_55284, undefined, t110612, uint32_t(1)); }); Value P15_55289 = get(T6_55283, NM(832), SITE(73675)); Value ochre_55290 = G.PLASTER_667; Value white2_55291 = listed({Value(250.0), Value(246.0), Value(232.0)});
for (Walk t110613(listed({Value((-1.0)), Value(1.0)})); t110613.next();) { Value e_55292 = t110613.now();
{
(void)({ const Value t110614 = c2_55286; invoke(t110614, NM(180), SITE(73676), nullptr, uint32_t(0)); });
(void)({ const Value t110615 = c2_55286; ({ const Value t110616[] = {({ const Value t110617 = B13_55282; ({ const Value t110618[] = {Value(0.0)}; invoke(t110617, NM(114), SITE(73677), t110618, uint32_t(1)); }); }), ({ const Value t110619 = B13_55282; ({ const Value t110620[] = {get(W9_55287, NM(1048), SITE(73678))}; invoke(t110619, NM(271), SITE(73679), t110620, uint32_t(1)); }); })}; invoke(t110615, NM(187), SITE(73680), t110616, uint32_t(2)); }); });
(void)({ const Value t110621 = c2_55286; ({ const Value t110622[] = {({ const Value t110623 = B13_55282; ({ const Value t110624[] = {Value((num(e_55292) * num(get(W9_55287, NM(701), SITE(73681)))))}; invoke(t110623, NM(114), SITE(73682), t110624, uint32_t(1)); }); }), ({ const Value t110625 = B13_55282; ({ const Value t110626[] = {get(W9_55287, NM(1048), SITE(73683))}; invoke(t110625, NM(271), SITE(73684), t110626, uint32_t(1)); }); })}; invoke(t110621, NM(186), SITE(73685), t110622, uint32_t(2)); }); });
(void)({ const Value t110627 = c2_55286; ({ const Value t110628[] = {({ const Value t110629 = F7_55288; ({ const Value t110630[] = {Value((num(e_55292) * num(get(W9_55287, NM(701), SITE(73686)))))}; invoke(t110629, NM(114), SITE(73687), t110630, uint32_t(1)); }); }), ({ const Value t110631 = F7_55288; ({ const Value t110632[] = {get(W9_55287, NM(1048), SITE(73688))}; invoke(t110631, NM(271), SITE(73689), t110632, uint32_t(1)); }); })}; invoke(t110627, NM(186), SITE(73690), t110628, uint32_t(2)); }); });
(void)({ const Value t110633 = c2_55286; ({ const Value t110634[] = {({ const Value t110635 = F7_55288; ({ const Value t110636[] = {Value(0.0)}; invoke(t110635, NM(114), SITE(73691), t110636, uint32_t(1)); }); }), ({ const Value t110637 = F7_55288; ({ const Value t110638[] = {get(W9_55287, NM(1048), SITE(73692))}; invoke(t110637, NM(271), SITE(73693), t110638, uint32_t(1)); }); })}; invoke(t110633, NM(186), SITE(73694), t110634, uint32_t(2)); }); });
(void)({ const Value t110639 = c2_55286; invoke(t110639, NM(185), SITE(73695), nullptr, uint32_t(0)); });
(void)({ const Value t110645 = ({ const Value t110640 = K2_55280; ({ const Value t110641[] = {({ const Value t110642 = K2_55280; ({ const Value t110643[] = {({ const Value t110644[] = {listed({Value(208.0), Value(200.0), Value(178.0)})}; call(P15_55289, undefined, t110644, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_55285, NM(224), SITE(73696)))))}; invoke(t110642, NM(264), SITE(73697), t110643, uint32_t(3)); }); })}; invoke(t110640, NM(263), SITE(73698), t110641, uint32_t(1)); }); }); set(c2_55286, NM(27), t110645, SITE(73699)); t110645; });
(void)({ const Value t110646 = c2_55286; invoke(t110646, NM(182), SITE(73700), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110647 = B13_55282; ({ const Value t110648[] = {listed({listed({Value((-num(get(W9_55287, NM(701), SITE(73701))))), get(W9_55287, NM(1048), SITE(73702))}), listed({Value((-num(get(W9_55287, NM(701), SITE(73703))))), ({ Value t110649 = get(W9_55287, NM(1048), SITE(73704)); add(t110649, get(W9_55287, NM(568), SITE(73705))); })}), listed({Value((-num(get(W9_55287, NM(6), SITE(73706))))), ({ Value t110650 = get(W9_55287, NM(1048), SITE(73707)); add(t110650, get(W9_55287, NM(1793), SITE(73708))); })}), listed({get(W9_55287, NM(6), SITE(73709)), ({ Value t110651 = get(W9_55287, NM(1048), SITE(73710)); add(t110651, get(W9_55287, NM(1793), SITE(73711))); })}), listed({get(W9_55287, NM(701), SITE(73712)), ({ Value t110652 = get(W9_55287, NM(1048), SITE(73713)); add(t110652, get(W9_55287, NM(568), SITE(73714))); })}), listed({get(W9_55287, NM(701), SITE(73715)), get(W9_55287, NM(1048), SITE(73716))})}), ({ const Value t110653[] = {ochre_55290}; call(P15_55289, undefined, t110653, uint32_t(1)); })}; invoke(t110647, NM(307), SITE(73717), t110648, uint32_t(2)); }); });
(void)({ const Value t110654 = B13_55282; ({ const Value t110655[] = {listed({listed({listed({Value(((-num(get(W9_55287, NM(701), SITE(73718)))) + 0.3)), add(get(W9_55287, NM(1048), SITE(73719)), Value(0.12))}), listed({Value((num(get(W9_55287, NM(701), SITE(73720))) - 0.3)), add(get(W9_55287, NM(1048), SITE(73721)), Value(0.12))})}), listed({listed({Value((-9.0)), add(get(W9_55287, NM(1048), SITE(73722)), Value(0.4))}), listed({Value(9.0), add(get(W9_55287, NM(1048), SITE(73723)), Value(0.4))})})}), Value(1.6), Value(0.9), ({ const Value t110656[] = {white2_55291}; call(P15_55289, undefined, t110656, uint32_t(1)); })}; invoke(t110654, NM(276), SITE(73724), t110655, uint32_t(4)); }); });
if (less(get(L5_55285, NM(224), SITE(73725)), Value(0.01), 1)) {
{
(void)({ const Value t110659 = ({ const Value t110657 = K2_55280; ({ const Value t110658[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_55285, NM(224), SITE(73726))))))}; invoke(t110657, NM(263), SITE(73727), t110658, uint32_t(2)); }); }); set(c2_55286, NM(27), t110659, SITE(73728)); t110659; });
{ double e_55293 = (-12.0);
for (; (e_55293 <= 12.0); (void)(e_55293 = (e_55293 + 4.0))) {
(void)({ const Value t110661 = c2_55286; ({ const Value t110662[] = {({ const Value t110663 = B13_55282; ({ const Value t110664[] = {Value(e_55293)}; invoke(t110663, NM(114), SITE(73729), t110664, uint32_t(1)); }); }), ({ const Value t110665 = B13_55282; ({ const Value t110666[] = {Value((num(get(W9_55287, NM(1048), SITE(73730))) - 0.06))}; invoke(t110665, NM(271), SITE(73731), t110666, uint32_t(1)); }); }), Value((1.2 * num(get(B13_55282, NM(265), SITE(73732))))), Value(1.6)}; invoke(t110661, NM(46), SITE(73733), t110662, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 14236
Value w8100(const Call& c) { (void)c;     const Value t110841 = listOf(c[0]); Value x_55355 = element(t110841, 0.0); Value o_55356 = element(t110841, 1.0); 
return listed({Value((-num(x_55355))), o_55356});
}
// alphut 14842
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55616 = c[0]; Value i_55617 = c[1]; Value T6_55618 = c[2]; 
Value w_55619 = ({ const Value t111537[] = {K2_55616, get(T6_55618, NM(114), SITE(74249)), add(get(T6_55618, NM(8), SITE(74250)), Value(1.0)), get(T6_55618, NM(265), SITE(74251)), get(i_55617, NM(137), SITE(74252)), get(T6_55618, NM(270), SITE(74253)), Value(less(({ const Value t111538 = T6_55618; ({ const Value t111539[] = {Value(1.0)}; invoke(t111538, NM(158), SITE(74254), t111539, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_694, undefined, t111537, uint32_t(7)); });
if (less(({ const Value t111540 = T6_55618; ({ const Value t111541[] = {Value(2.0)}; invoke(t111540, NM(158), SITE(74255), t111541, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t111542[] = {K2_55616, ({ Value t111544 = get(T6_55618, NM(114), SITE(74256)); add(t111544, Value(({ Value t111543 = add(w_55619, Value(5.0)); (num(t111543) * num(get(T6_55618, NM(265), SITE(74257)))); }))); }), add(get(T6_55618, NM(8), SITE(74258)), Value(1.0)), Value((num(get(T6_55618, NM(265), SITE(74259))) * 0.8)), add(get(i_55617, NM(137), SITE(74260)), Value(3.0)), get(T6_55618, NM(270), SITE(74261)), Value(less(({ const Value t111545 = T6_55618; ({ const Value t111546[] = {Value(1.0)}; invoke(t111545, NM(158), SITE(74262), t111546, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_694, undefined, t111542, uint32_t(7)); });
}
if (less(({ const Value t111547 = T6_55618; ({ const Value t111548[] = {Value(3.0)}; invoke(t111547, NM(158), SITE(74263), t111548, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t111549[] = {K2_55616, ({ Value t111551 = get(T6_55618, NM(114), SITE(74264)); add(t111551, Value(({ double t111550 = (num(w_55619) * 0.7); (t111550 * num(get(T6_55618, NM(265), SITE(74265)))); }))); }), Value(({ Value t111552 = get(T6_55618, NM(8), SITE(74266)); (num(t111552) - (4.6 * num(get(T6_55618, NM(265), SITE(74267))))); })), get(T6_55618, NM(265), SITE(74268)), ({ const Value t111553 = T6_55618; ({ const Value t111554[] = {Value(4.0)}; invoke(t111553, NM(158), SITE(74269), t111554, uint32_t(1)); }); })}; call(G.smoke_693, undefined, t111549, uint32_t(5)); });
}
if ((less(({ const Value t111555 = T6_55618; ({ const Value t111556[] = {Value(5.0)}; invoke(t111555, NM(158), SITE(74270), t111556, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T6_55618, NM(265), SITE(74271)), Value(0.8), 1))) {
(void)({ double t111558 = ({ Value t111557 = get(T6_55618, NM(114), SITE(74272)); (num(t111557) - (2.5 * num(get(T6_55618, NM(265), SITE(74273))))); }); Value t111559 = get(T6_55618, NM(8), SITE(74274)); Value t111560 = get(T6_55618, NM(265), SITE(74275)); f249(K2_55616, Value(t111558), t111559, t111560, 6.0, get(i_55617, NM(137), SITE(74276))); });
}
return undefined;
}
// fences 15292
Value w8207(const Call& c) { (void)c;     Value K2_55927 = c[0]; Value i_55928 = c[1]; Value T6_55929 = c[2]; 
const Value t112361 = K2_55927; needObject(t112361); Value c2_55930 = get(t112361, NM(160), SITE(74815)); const Value t112362 = T6_55929; needObject(t112362); Value m3_55931 = get(t112362, NM(265), SITE(74816)); Value X_55932 = get(t112362, NM(114), SITE(74817)); Value y_55933 = get(t112362, NM(8), SITE(74818)); double W9_55934 = 210.0;
(void)({ const Value t112363 = c2_55930; invoke(t112363, NM(180), SITE(74819), nullptr, uint32_t(0)); });
{ double e_55937 = 0.0;
for (; (e_55937 <= 30.0); (e_55937 = (e_55937 + 1.0))) {
{
double u_55938 = ((e_55937 / 15.0) - 1.0);
(void)({ const Value t112365 = c2_55930; ({ const Value t112366[] = {add(X_55932, Value(((u_55938 * W9_55934) * num(m3_55931)))), Value((num(y_55933) - ((f8208(u_55938, i_55928) - 2.0) * num(m3_55931))))}; invoke(t112365, NM(186), SITE(74820), t112366, uint32_t(2)); }); });
}
} }
(void)({ const Value t112367 = c2_55930; ({ const Value t112368[] = {add(X_55932, Value((W9_55934 * num(m3_55931)))), add(y_55933, Value((12.0 * num(m3_55931))))}; invoke(t112367, NM(186), SITE(74821), t112368, uint32_t(2)); }); });
(void)({ const Value t112369 = c2_55930; ({ const Value t112370[] = {Value((num(X_55932) - (W9_55934 * num(m3_55931)))), add(y_55933, Value((12.0 * num(m3_55931))))}; invoke(t112369, NM(186), SITE(74822), t112370, uint32_t(2)); }); });
(void)({ const Value t112371 = c2_55930; invoke(t112371, NM(185), SITE(74823), nullptr, uint32_t(0)); });
(void)({ const Value t112376 = ({ const Value t112372 = K2_55927; ({ const Value t112373[] = {({ const Value t112374 = K2_55927; ({ const Value t112375[] = {get(K2_55927, NM(392), SITE(74824)), get(get(K2_55927, NM(192), SITE(74825)), NM(303), SITE(74826)), get(T6_55929, NM(393), SITE(74827))}; invoke(t112374, NM(264), SITE(74828), t112375, uint32_t(3)); }); })}; invoke(t112372, NM(263), SITE(74829), t112373, uint32_t(1)); }); }); set(c2_55930, NM(27), t112376, SITE(74830)); t112376; });
(void)({ const Value t112377 = c2_55930; invoke(t112377, NM(182), SITE(74831), nullptr, uint32_t(0)); });
(void)({ const Value t112378 = get(T6_55929, NM(49), SITE(74832)); set(c2_55930, NM(179), t112378, SITE(74833)); t112378; });
(void)({ const double t112379 = 0.7; set(c2_55930, NM(183), Value(t112379), SITE(74834)); t112379; });
(void)({ const Value t112380 = c2_55930; invoke(t112380, NM(184), SITE(74835), nullptr, uint32_t(0)); });
(void)({ const Value t112381 = get(T6_55929, NM(49), SITE(74836)); set(c2_55930, NM(179), t112381, SITE(74837)); t112381; });
(void)({ const double t112382 = Jmax(0.7, (0.3 * num(m3_55931))); set(c2_55930, NM(183), Value(t112382), SITE(74838)); t112382; });
(void)({ const Value t112383 = c2_55930; invoke(t112383, NM(180), SITE(74839), nullptr, uint32_t(0)); });
{ double j_55939 = 0.0;
for (; (j_55939 < 7.0); (j_55939 = (j_55939 + 1.0))) {
{
double a2_55940 = ((num(({ const Value t112385 = T6_55929; ({ const Value t112386[] = {Value(1.0), Value(j_55939)}; invoke(t112385, NM(158), SITE(74840), t112386, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_55941 = add(X_55932, Value((a2_55940 * num(m3_55931)))); double Y02_55942 = (num(y_55933) - (({ double t112387 = (f8208(((a2_55940 + 12.0) / W9_55934), i_55928) - 8.0); Jmin(t112387, (10.0 + (j_55939 * 5.0))); }) * num(m3_55931)));
{ double e_55943 = 0.0;
for (; (e_55943 < 7.0); (e_55943 = (e_55943 + 1.0))) {
{
(void)({ const Value t112389 = c2_55930; ({ const Value t112390[] = {add(x_55941, Value(((e_55943 * 4.0) * num(m3_55931)))), Value(Y02_55942)}; invoke(t112389, NM(187), SITE(74841), t112390, uint32_t(2)); }); });
(void)({ const Value t112391 = c2_55930; ({ const Value t112392[] = {add(x_55941, Value((((e_55943 * 4.0) - 0.8) * num(m3_55931)))), Value((Y02_55942 - (3.6 * num(m3_55931))))}; invoke(t112391, NM(186), SITE(74842), t112392, uint32_t(2)); }); });
}
} }
for (Walk t112393(listed({Value(1.2), Value(2.4), Value(3.4)})); t112393.next();) { Value b_55944 = t112393.now();
{
(void)({ const Value t112394 = c2_55930; ({ const Value t112395[] = {Value((num(x_55941) - (0.8 * num(m3_55931)))), Value((Y02_55942 - (num(b_55944) * num(m3_55931))))}; invoke(t112394, NM(187), SITE(74843), t112395, uint32_t(2)); }); });
(void)({ const Value t112396 = c2_55930; ({ const Value t112397[] = {add(x_55941, Value((24.0 * num(m3_55931)))), Value((Y02_55942 - (num(b_55944) * num(m3_55931))))}; invoke(t112396, NM(186), SITE(74844), t112397, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t112404 = ({ const Value t112398 = K2_55927; ({ const Value t112399[] = {({ const Value t112400 = K2_55927; ({ const Value t112401[] = {({ const Value t112402 = get(K2_55927, NM(192), SITE(74845)); ({ const Value t112403[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t112402, NM(297), SITE(74846), t112403, uint32_t(1)); }); }), get(get(K2_55927, NM(192), SITE(74847)), NM(303), SITE(74848)), get(T6_55929, NM(393), SITE(74849))}; invoke(t112400, NM(264), SITE(74850), t112401, uint32_t(3)); }); })}; invoke(t112398, NM(263), SITE(74851), t112399, uint32_t(1)); }); }); set(c2_55930, NM(179), t112404, SITE(74852)); t112404; });
(void)({ const Value t112405 = c2_55930; invoke(t112405, NM(184), SITE(74853), nullptr, uint32_t(0)); });
return undefined;
}
// sure 18158
Value w8396(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_57396 = c.fn->held_()[0]; const Value zz_57413 = c.fn->held_()[1]; const Value G21_57414 = c.fn->held_()[2];  Value g_57416 = c[0]; 
return ({ const Value t116895[] = {K2_57396, zz_57413, g_57416, G21_57414}; call(G.kindAt_577, undefined, t116895, uint32_t(4)); });
}
// pickers 19330
Value w8480(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57728 = c[0]; Value q2_57729 = c[1]; Value T6_57730 = c[2]; 
Value P15_57731 = f139(K2_57728, T6_57730, undefined); Value doy_57732 = ({ const Value t117491[] = {K2_57728}; call(G.doyOf_474, undefined, t117491, uint32_t(1)); }); bool on13_57733 = (less(doy_57732, Value(236.0), 1) && less(doy_57732, Value(300.0), 0));
{ double e_57734 = 0.0;
for (; (e_57734 < 3.0); (e_57734 = (e_57734 + 1.0))) {
{
(void)({ const Value t117493 = P15_57731; ({ const Value t117494[] = {Value((3.0 + (e_57734 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t117493, NM(113), SITE(78202), t117494, uint32_t(5)); }); });
if (on13_57733) {
(void)({ const Value t117495[] = {({ Obj* t117496 = object(2); copyInto(t117496, P15_57731); t117496->put(NM(262), Value(function(w8481, "disc", 5, {P15_57731}, 2))); Value{t117496}; }), Value((3.1 + (e_57734 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_796, undefined, t117495, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t117497[] = {K2_57728}; call(G.out_787, undefined, t117497, uint32_t(1)); }))) {
return undefined;
}
if (on13_57733) {
{
for (Walk t117498(listed({Value((-3.0)), Value(0.0)})); t117498.next();) { Value a2_57740 = t117498.now();
(void)({ const Value t117499 = P15_57731; ({ const Value t117500[] = {listed({listed({listed({a2_57740, Value(0.0)}), listed({add(a2_57740, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_57740, Value(1.4)), Value(0.0)}), listed({add(a2_57740, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_57740, Value(0.2)), Value(1.0)}), listed({add(a2_57740, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_57740, Value(0.45)), Value(2.0)}), listed({add(a2_57740, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t117499, NM(276), SITE(78203), t117500, uint32_t(3)); }); });
}
(void)({ const Value t117501[] = {K2_57728, q2_57729, Value(1.4), made(SHAPE(1448), {TX(979), TX(81), Value(1.0)})}; call(G.one2_789, undefined, t117501, uint32_t(4)); });
(void)({ const Value t117502[] = {K2_57728, q2_57729, Value((-1.4)), made(SHAPE(1445), {TX(1317), Value((-1.0)), Value(2.0), TX(6911)}), Value(1.0)}; call(G.one2_789, undefined, t117502, uint32_t(5)); });
(void)({ const Value t117503[] = {K2_57728, q2_57729, Value(2.6), made(SHAPE(4), {TX(979), Value(1.0)}), Value(2.0)}; call(G.one2_789, undefined, t117503, uint32_t(5)); });
}
} else {
{
(void)({ const Value t117504[] = {K2_57728, q2_57729, Value(0.0), made(SHAPE(1448), {TX(979), TX(1293), Value(1.0)})}; call(G.one2_789, undefined, t117504, uint32_t(4)); });
}
}
(void)({ const Value t117505 = K2_57728; ({ const Value t117506[] = {made(SHAPE(507), {TX(1944), add(get(q2_57729, NM(78), SITE(78204)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6912), Value(0.0), Value(1.0), Value(true)}), get(q2_57729, NM(139), SITE(78205)), get(T6_57730, NM(1545), SITE(78206))}; invoke(t117505, NM(1583), SITE(78207), t117506, uint32_t(3)); }); });
return undefined;
}
// function 19768
Value w8518(const Call& c) { (void)c;     Value a2_57995 = c[0]; 
return listed({listed({a2_57995, Value(0.0)}), listed({a2_57995, Value(1.1)})});
}
// birch 19976
Value w8537(const Call& c) { (void)c;     Value set8_58104 = c[0]; Value h4_58105 = c[1]; 
return ({ const Value t118568[] = {Value(6.0), Value(function(w8538, "", 1, {h4_58105}, 2))}; call(set8_58104, undefined, t118568, uint32_t(2)); });
}
// function 23564
Value w8725(const Call& c) { (void)c;   const Value at18_58760 = c.fn->held_()[0];  Value q2_58768 = c[0]; 
return ({ const Value t119625 = (truthy(get(q2_58768, NM(627), SITE(79374))) ? ({ const Value t119623 = get(q2_58768, NM(152), SITE(79371)); ({ const Value t119624[] = {Value(0.0), Value(4.0)}; invoke(t119623, NM(232), SITE(79372), t119624, uint32_t(2)); }); }) : get(q2_58768, NM(152), SITE(79373))); ({ const Value t119626[] = {Value(function(w8726, "", 1, {at18_58760}, 2))}; invoke(t119625, NM(16), SITE(79375), t119626, uint32_t(1)); }); });
}
// bezierCurveTo 26600
Value w8759(const Call& c) { (void)c;   Box* ox_58867 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58868 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58863 = c.fn->held_()[2]; const Value B13_58865 = c.fn->held_()[3]; const Value P15_58866 = c.fn->held_()[4];  Value a3_58888 = c[0]; Value b2_58889 = c[1]; Value c2_58890 = c[2]; Value d_58891 = c[3]; Value x_58892 = c[4]; Value y_58893 = c[5]; 
(void)({ Value t119883 = add(x_58892, ox_58867->v); f8756(t119883, add(y_58893, oy_58868->v), B13_58865, P15_58866); });
(void)({ const Value t119884 = p_58863; ({ const Value t119885[] = {add(a3_58888, ox_58867->v), add(b2_58889, oy_58868->v), add(c2_58890, ox_58867->v), add(d_58891, oy_58868->v), add(x_58892, ox_58867->v), add(y_58893, oy_58868->v)}; invoke(t119884, NM(244), SITE(79482), t119885, uint32_t(6)); }); });
return undefined;
}
// back 30531
Value w9000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_59705 = c[0]; Value tm_59706 = c[1]; 
if (equal(M7_59705, get(self, NM(571), SITE(81363)))) {
{
(void)({ const Value t121938 = made(SHAPE(1522), {Value(0.0), Value(true), Value((less(tm_59706, Value(2.2), 0) && less(get(M7_59705, NM(590), SITE(81364)), Value(0.4), 1)))}); set(self, NM(2908), t121938, SITE(81365)); t121938; });
if ((less(get(M7_59705, NM(590), SITE(81366)), Value(0.5), 1) && !truthy(get(self, NM(2925), SITE(81367))))) {
{
(void)({ const bool t121939 = true; set(self, NM(2925), Value(t121939), SITE(81368)); t121939; });
({ const Value t121940 = get(self, NM(1940), SITE(81369)); const Value t121942 = get(t121940, NM(694), SITE(81370)); const double t121943 = (num(t121942) + 1.0); set(t121940, NM(694), Value(t121943), SITE(81371)); t121943; });
}
}
if (less(get(M7_59705, NM(590), SITE(81372)), Value(0.1), 0)) {
(void)({ const bool t121944 = false; set(self, NM(2925), Value(t121944), SITE(81373)); t121944; });
}
}
} else {
{
(void)({ const double t121945 = 0.0; set(M7_59705, NM(558), Value(t121945), SITE(81374)); t121945; });
(void)({ const double t121946 = 0.0; set(M7_59705, NM(2481), Value(t121946), SITE(81375)); t121946; });
(void)({ const double t121947 = 0.0; set(M7_59705, NM(2166), Value(t121947), SITE(81376)); t121947; });
(void)({ const double t121948 = 0.4; set(M7_59705, NM(2909), Value(t121948), SITE(81377)); t121948; });
(void)({ const bool t121949 = true; set(M7_59705, NM(1186), Value(t121949), SITE(81378)); t121949; });
}
}
return undefined;
}
// want 31682
Value w9105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_60287 = c[0]; Value s2_60288 = c[1]; Value v_60289 = c[2]; Value N9_60290 = c[3]; 
Value T6_60291 = get(self, NM(571), SITE(82716));
(void)({ const Value t123282 = self; ({ const Value t123283[] = {s2_60288, v_60289, N9_60290}; invoke(t123282, NM(456), SITE(82717), t123283, uint32_t(3)); }); });
(void)({ const Value t123284 = self; invoke(t123284, NM(483), SITE(82718), nullptr, uint32_t(0)); });
(void)({ const Value t123285 = self; ({ const Value t123286[] = {dt_60287, s2_60288, v_60289, N9_60290}; invoke(t123285, NM(2960), SITE(82719), t123286, uint32_t(4)); }); });
Value q2_60292 = get(T6_60291, NM(505), SITE(82720)); Value me_60293 = ({ const Value t123287 = self; ({ const Value t123288[] = {get(T6_60291, NM(590), SITE(82721))}; invoke(t123287, NM(8), SITE(82722), t123288, uint32_t(1)); }); }); Value goal_60294 = ({ const Value t123289 = self; ({ const Value t123290[] = {get(self, NM(558), SITE(82723))}; invoke(t123289, NM(8), SITE(82724), t123290, uint32_t(1)); }); });
if (truthy(get(self, NM(2003), SITE(82725)))) {
{
(void)({ const bool t123291 = true; set(T6_60291, NM(1117), Value(t123291), SITE(82726)); t123291; });
Value o_60301 = ({ const Value t123292 = self; ({ const Value t123293[] = {s2_60288, v_60289, get(self, NM(558), SITE(82727)), Value(0.0), Value(0.12)}; invoke(t123292, NM(2951), SITE(82728), t123293, uint32_t(5)); }); });
return ({ const Value t123310 = (truthy(({ const Value t123309 = o_60301; !truthy(t123309) ? t123309 : Value(({ double t123308 = std::fabs((num(({ const Value t123303 = self; ({ const Value t123304[] = {o_60301}; invoke(t123303, NM(1098), SITE(82735), t123304, uint32_t(1)); }); })) - num(me_60293))); less(Value(t123308), ({ double t123307 = std::fabs((num(goal_60294) - num(me_60293))); add(Value(t123307), ({ const Value t123305 = self; ({ const Value t123306[] = {o_60301}; invoke(t123305, NM(218), SITE(82736), t123306, uint32_t(1)); }); })); }), 0); })); })) ? Value(({ Value t123302 = get(self, NM(558), SITE(82729)); Jmax(num(t123302), ({ Value t123301 = get(T6_60291, NM(590), SITE(82730)); Jmin(num(t123301), num(({ const Value t123294 = self; ({ const Value t123295[] = {Value(Jmax(num(goal_60294), num(add(({ Value t123300 = ({ const Value t123296 = self; ({ const Value t123297[] = {o_60301}; invoke(t123296, NM(1098), SITE(82731), t123297, uint32_t(1)); }); }); add(t123300, ({ const Value t123298 = self; ({ const Value t123299[] = {o_60301}; invoke(t123298, NM(218), SITE(82732), t123299, uint32_t(1)); }); })); }), Value(0.03))))), q2_60292}; invoke(t123294, NM(590), SITE(82733), t123295, uint32_t(2)); }); }))); })); })) : get(self, NM(558), SITE(82734))); set(self, NM(2918), t123310, SITE(82737)); t123310; });
}
}
Value to2_60295 = goal_60294;
Value G21_60296 = get(self, NM(330), SITE(82738));
if (truthy(({ const Value t123317 = G21_60296; !truthy(t123317) ? t123317 : Value((((({ Value t123311 = get(T6_60291, NM(154), SITE(82739)); less(t123311, get(G21_60296, NM(1042), SITE(82740)), 1); }) || !truthy(({ const Value t123312 = get(T6_60291, NM(204), SITE(82741)); ({ const Value t123313[] = {get(G21_60296, NM(143), SITE(82742))}; invoke(t123312, NM(306), SITE(82743), t123313, uint32_t(1)); }); }))) || ({ Value t123315 = get(get(G21_60296, NM(143), SITE(82744)), NM(78), SITE(82745)); less(t123315, Value(((num(s2_60288) - (num(({ Value t123314 = get(get(G21_60296, NM(143), SITE(82746)), NM(59), SITE(82747)); add(t123314, get(T6_60291, NM(59), SITE(82748))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t123316 = get(self, NM(558), SITE(82749)); !equal(t123316, get(G21_60296, NM(558), SITE(82750))); }))); }))) {
(void)({ const Value t123318 = null; set(self, NM(330), t123318, SITE(82751)); t123318; });
}
if (truthy(get(self, NM(330), SITE(82752)))) {
{
(void)(to2_60295 = Value(({ Value t123319 = to2_60295; Jmax(num(t123319), num(get(G21_60296, NM(54), SITE(82753)))); })));
(void)({ const bool t123320 = true; set(T6_60291, NM(1117), Value(t123320), SITE(82754)); t123320; });
(void)({ const double t123321 = 0.0; set(self, NM(2957), Value(t123321), SITE(82755)); t123321; });
}
}
if (less(get(self, NM(2957), SITE(82756)), Value(0.0), 1)) {
{
(void)({ const Value t123322 = self; const Value t123324 = get(t123322, NM(2957), SITE(82757)); const double t123325 = (num(t123324) - num(dt_60287)); set(t123322, NM(2957), Value(t123325), SITE(82758)); t123325; });
if (!truthy(get(self, NM(164), SITE(82759)))) {
(void)(to2_60295 = Value(({ Value t123326 = to2_60295; Jmin(num(t123326), (num(get(q2_60292, NM(146), SITE(82760))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(778), SITE(82761)), null) && equal(get(self, NM(164), SITE(82762)), null)) && ({ Value t123327 = get(T6_60291, NM(590), SITE(82763)); less(t123327, Value((num(get(q2_60292, NM(146), SITE(82764))) - 0.5)), 1); }))) {
(void)({ const bool t123328 = true; set(T6_60291, NM(1117), Value(t123328), SITE(82765)); t123328; });
}
for (Walk t123329(get(T6_60291, NM(204), SITE(82766))); t123329.next();) { Value o_60302 = t123329.now();
if (((less(get(o_60302, NM(145), SITE(82767)), Value(0.0), 1) && !truthy(get(o_60302, NM(562), SITE(82768)))) && (std::fabs((num(to2_60295) - num(me_60293))) > 0.05))) {
{
Value NEAR7_60303 = ({ const Value t123330 = self; ({ const Value t123331[] = {o_60302}; invoke(t123330, NM(218), SITE(82769), t123331, uint32_t(1)); }); }); double d_60304 = (num(get(o_60302, NM(78), SITE(82770))) - num(s2_60288)); double half6_60305 = (num(({ Value t123332 = get(o_60302, NM(59), SITE(82771)); add(t123332, get(T6_60291, NM(59), SITE(82772))); })) / 2.0); double g_60306 = (d_60304 - half6_60305); double rel_60307 = (num(v_60289) - num(get(o_60302, NM(188), SITE(82773)))); double lat2_60308 = std::fabs((num(get(o_60302, NM(54), SITE(82774))) - num(me_60293)));
if (((((d_60304 < 0.0) || (rel_60307 < 4.0)) || (less(Value(std::fabs(({ Value t123334 = ({ const Value t123333 = get(o_60302, NM(2912), SITE(82775)); !t123333.none() ? t123333 : get(o_60302, NM(54), SITE(82776)); }); (num(t123334) - num(to2_60295)); }))), NEAR7_60303, 1) && ((({ Value t123335 = get(o_60302, NM(2912), SITE(82777)); equal(t123335, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t123336 = get(o_60302, NM(54), SITE(82778)); (num(t123336) - num(to2_60295)); }))), NEAR7_60303, 3)) || less(({ const Value t123337 = get(self, NM(804), SITE(82779)); ({ const Value t123338[] = {o_60302, Value(({ double t123340 = (num(NEAR7_60303) - std::fabs(({ Value t123339 = get(o_60302, NM(54), SITE(82780)); (num(t123339) - num(to2_60295)); }))); (t123340 * G.LANE_268); }))}; invoke(t123337, NM(2698), SITE(82781), t123338, uint32_t(2)); }); }), Value((Jmax(0.0, g_60306) / rel_60307)), 0)))) || ((lat2_60308 < (num(NEAR7_60303) - 0.1)) && ({ Value t123341 = get(o_60302, NM(2912), SITE(82782)); equal(t123341, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_60309 = (((Jmax(0.0, g_60306) + (2.0 * half6_60305)) + 1.0) / rel_60307);
if ((((pass2_60309 > 3.0) || ((g_60306 / rel_60307) > 1.2)) || (({ Value t123342 = get(o_60302, NM(2912), SITE(82783)); equal(t123342, ({ 0.0; undefined; })); }) && (((lat2_60308 - num(NEAR7_60303)) / 1.2) > pass2_60309)))) {
continue;
}
(void)(to2_60295 = Value((less(to2_60295, me_60293, 1) ? ({ Value t123343 = to2_60295; Jmin(num(t123343), Jmax(num(me_60293), ((num(get(o_60302, NM(54), SITE(82784))) - num(NEAR7_60303)) - 0.04))); }) : ({ Value t123344 = to2_60295; Jmax(num(t123344), Jmin(num(me_60293), num(add(add(get(o_60302, NM(54), SITE(82785)), NEAR7_60303), Value(0.04))))); }))));
if (less(Value(lat2_60308), NEAR7_60303, 0)) {
(void)(to2_60295 = me_60293);
}
}
}
}
if (truthy(({ const Value t123345 = get(self, NM(2934), SITE(82786)); !truthy(t123345) ? t123345 : Value(!equal(get(self, NM(164), SITE(82787)), null)); }))) {
(void)(to2_60295 = ({ const Value t123346 = self; ({ const Value t123347[] = {s2_60288, v_60289, to2_60295, me_60293}; invoke(t123346, NM(2940), SITE(82788), t123347, uint32_t(4)); }); }));
}
bool holds_60297 = ({ const bool t123348 = false; set(self, NM(2955), Value(t123348), SITE(82789)); t123348; });
double edge7_60298 = ({ double t123354 = ({ Value t123353 = ({ double t123352 = ({ double t123351 = G.OURS_269; (t123351 + ({ double t123350 = G.LANE_268; (t123350 * (num(({ Value t123349 = get(q2_60292, NM(146), SITE(82790)); add(t123349, get(q2_60292, NM(265), SITE(82791))); })) - 1.0)); })); }); add(Value(t123352), get(q2_60292, NM(1385), SITE(82792))); }); (num(t123353) - G.OURS_269); }); (t123354 / G.LANE_268); });
if (truthy(({ const Value t123357 = ({ const Value t123355 = get(self, NM(2943), SITE(82793)); !truthy(t123355) ? t123355 : Value(less(me_60293, Value((edge7_60298 + 0.3)), 1)); }); !truthy(t123357) ? t123357 : Value(({ Value t123356 = to2_60295; less(t123356, Value((num(me_60293) - 0.05)), 0); })); }))) {
{
Value near14_60310 = ({ const Value t123358 = self; ({ const Value t123359[] = {s2_60288, Value((num(v_60289) * 0.32))}; invoke(t123358, NM(392), SITE(82794), t123359, uint32_t(2)); }); }); Value soon2_60311 = ({ const Value t123360 = self; ({ const Value t123361[] = {s2_60288, Value((num(v_60289) * 0.62))}; invoke(t123360, NM(392), SITE(82795), t123361, uint32_t(2)); }); });
if (less(near14_60310, Value(G.SLIM_1228), 0)) {
{
if (!truthy(get(self, NM(125), SITE(82796)))) {
(void)({ const Value t123362 = get(T6_60291, NM(154), SITE(82797)); set(self, NM(2346), t123362, SITE(82798)); t123362; });
}
}
} else {
{
Value o_60312 = ({ const Value t123363 = self; ({ const Value t123364[] = {s2_60288, v_60289, Value((less(soon2_60311, Value(G.SLIM_1228), 0) ? 1.7 : 2.9))}; invoke(t123363, NM(2959), SITE(82799), t123364, uint32_t(3)); }); });
if (truthy(({ const Value t123378 = o_60312; !truthy(t123378) ? t123378 : Value(({ Value t123377 = ({ double t123376 = ({ Value t123373 = ({ const Value t123365 = self; ({ const Value t123366[] = {o_60312}; invoke(t123365, NM(1098), SITE(82800), t123366, uint32_t(1)); }); }); Jmax(num(t123373), (({ Value t123372 = get(o_60312, NM(2912), SITE(82807)); equal(t123372, ({ 0.0; undefined; })); }) ? 0.0 : ({ double t123371 = ({ Value t123370 = ({ const Value t123367 = get(T6_60291, NM(4), SITE(82801)); ({ const Value t123368[] = {get(o_60312, NM(78), SITE(82802)), Value(({ Value t123369 = get(o_60312, NM(2912), SITE(82803)); (num(t123369) - num(get(get(o_60312, NM(763), SITE(82804)), NM(265), SITE(82805)))); })), Value((-1.0))}; invoke(t123367, NM(139), SITE(82806), t123368, uint32_t(3)); }); }); (num(t123370) - G.OURS_269); }); (t123371 / G.LANE_268); }))); }); add(Value(t123376), ({ const Value t123374 = self; ({ const Value t123375[] = {o_60312}; invoke(t123374, NM(218), SITE(82808), t123375, uint32_t(1)); }); })); }); less(t123377, add(me_60293, Value(0.12)), 0); })); }))) {
{
(void)(to2_60295 = ((!truthy(get(self, NM(2934), SITE(82810))) && less(me_60293, Value((edge7_60298 + 0.6)), 0)) ? me_60293 : ({ const Value t123379 = self; ({ const Value t123380[] = {s2_60288, v_60289, add(Value(edge7_60298), (less(soon2_60311, Value(G.SLIM_1228), 0) ? near14_60310 : soon2_60311)), me_60293}; invoke(t123379, NM(2940), SITE(82809), t123380, uint32_t(4)); }); })));
(void)(holds_60297 = ({ const bool t123381 = true; set(self, NM(2955), Value(t123381), SITE(82811)); t123381; }));
}
}
}
}
}
}
if (truthy(({ const Value t123385 = ({ const Value t123383 = ({ const bool t123382 = !truthy(get(self, NM(125), SITE(82812))); !t123382 ? Value(t123382) : get(self, NM(2943), SITE(82813)); }); !truthy(t123383) ? t123383 : Value(less(me_60293, Value((edge7_60298 + 0.3)), 1)); }); !truthy(t123385) ? t123385 : Value(({ Value t123384 = to2_60295; less(t123384, Value((num(me_60293) - 0.05)), 0); })); }))) {
{
Value E2_60313 = ({ const Value t123386 = self; ({ const Value t123387[] = {s2_60288, Value((12.0 + (num(v_60289) * 6.0)))}; invoke(t123386, NM(76), SITE(82814), t123387, uint32_t(2)); }); }); Value o_60314 = ({ const bool t123392 = (!truthy(E2_60313) || ({ Value t123388 = get(E2_60313, NM(248), SITE(82815)); less(t123388, Value((3.0 + ((num(v_60289) * num(v_60289)) / 13.0))), 1); })); !t123392 ? Value(t123392) : ({ const Value t123389 = self; ({ const Value t123390[] = {s2_60288, v_60289, Value((num(({ Value t123391 = get(q2_60292, NM(146), SITE(82816)); add(t123391, get(q2_60292, NM(265), SITE(82817))); })) - 1.0)), Value(0.0), Value(1.8)}; invoke(t123389, NM(2951), SITE(82818), t123390, uint32_t(5)); }); }); });
if (truthy(o_60314)) {
{
(void)(to2_60295 = me_60293);
(void)(holds_60297 = ({ const bool t123393 = true; set(self, NM(2955), Value(t123393), SITE(82819)); t123393; }));
}
}
}
}
bool gives_60299 = false;
if ((!holds_60297 && less(v_60289, Value((-0.3)), 1))) {
{
for (Walk t123394(get(T6_60291, NM(204), SITE(82820))); t123394.next();) { Value o_60315 = t123394.now();
if ((less(get(o_60315, NM(145), SITE(82821)), Value(0.0), 0) && ({ Value t123395 = get(o_60315, NM(2961), SITE(82822)); !equal(t123395, ({ 0.0; undefined; })); }))) {
{
if (({ Value t123397 = get(o_60315, NM(78), SITE(82823)); less(t123397, Value((num(s2_60288) - (num(({ Value t123396 = get(o_60315, NM(59), SITE(82824)); add(t123396, get(T6_60291, NM(59), SITE(82825))); })) / 2.0))), 0); })) {
(void)({ const Value t123398 = ({ 0.0; undefined; }); set(o_60315, NM(2961), t123398, SITE(82826)); t123398; });
} else {
if (({ double t123401 = (num(get(o_60315, NM(78), SITE(82827))) - num(s2_60288)); (t123401 < ({ double t123400 = (num(({ Value t123399 = get(o_60315, NM(59), SITE(82828)); add(t123399, get(T6_60291, NM(59), SITE(82829))); })) / 2.0); (t123400 + (num(add(v_60289, get(o_60315, NM(188), SITE(82830)))) * 2.2)); })); })) {
(void)(gives_60299 = true);
}
}
}
}
}
}
}
{ double pass2_60316 = 0.0; bool found2_60317 = false;
for (; ((gives_60299 && !found2_60317) && (pass2_60316 < 3.0)); (pass2_60316 = (pass2_60316 + 1.0))) {
{
Value no_60318 = Value(array());
for (Walk t123403(get(T6_60291, NM(204), SITE(82831))); t123403.next();) { Value o_60322 = t123403.now();
{
if (truthy(({ const Value t123406 = ({ const Value t123405 = get(o_60322, NM(562), SITE(82832)); truthy(t123405) ? t123405 : Value((((pass2_60316 > 0.0) && less(get(o_60322, NM(145), SITE(82833)), Value(0.0), 0)) && ({ Value t123404 = get(o_60322, NM(2961), SITE(82834)); equal(t123404, ({ 0.0; undefined; })); }))); }); truthy(t123406) ? t123406 : Value(((pass2_60316 > 1.0) && less(get(o_60322, NM(145), SITE(82835)), Value(0.0), 1))); }))) {
continue;
}
double d_60323 = (num(get(o_60322, NM(78), SITE(82836))) - num(s2_60288)); double half6_60324 = (num(({ Value t123407 = get(o_60322, NM(59), SITE(82837)); add(t123407, get(T6_60291, NM(59), SITE(82838))); })) / 2.0); double u_60325 = (num(v_60289) - ({ Value t123408 = get(o_60322, NM(188), SITE(82839)); (num(t123408) * num(get(o_60322, NM(145), SITE(82840)))); }));
if (((d_60323 < ((-half6_60324) - 0.5)) || (d_60323 > (half6_60324 + (less(get(o_60322, NM(145), SITE(82841)), Value(0.0), 0) ? (u_60325 * 2.2) : Jmax(1.0, (u_60325 * 1.4))))))) {
continue;
}
double n3_60326 = (num(({ const Value t123409 = self; ({ const Value t123410[] = {o_60322}; invoke(t123409, NM(218), SITE(82842), t123410, uint32_t(1)); }); })) - 0.03); Value y_60327 = ({ const Value t123411 = self; ({ const Value t123412[] = {o_60322}; invoke(t123411, NM(1098), SITE(82843), t123412, uint32_t(1)); }); }); Value w_60328 = (less(get(o_60322, NM(145), SITE(82857)), Value(0.0), 1) ? ({ const Value t123413 = get(o_60322, NM(2912), SITE(82844)); !t123413.none() ? t123413 : y_60327; }) : Value(({ double t123422 = ({ Value t123421 = ({ const Value t123420 = get(o_60322, NM(2961), SITE(82845)); !t123420.none() ? t123420 : (({ Value t123419 = get(o_60322, NM(2912), SITE(82856)); equal(t123419, ({ 0.0; undefined; })); }) ? ({ const Value t123414 = get(T6_60291, NM(4), SITE(82846)); ({ const Value t123415[] = {get(o_60322, NM(78), SITE(82847)), get(o_60322, NM(54), SITE(82848)), Value((-1.0))}; invoke(t123414, NM(139), SITE(82849), t123415, uint32_t(3)); }); }) : ({ const Value t123416 = get(T6_60291, NM(4), SITE(82850)); ({ const Value t123417[] = {get(o_60322, NM(78), SITE(82851)), Value(({ Value t123418 = get(o_60322, NM(2912), SITE(82852)); (num(t123418) - num(get(get(o_60322, NM(763), SITE(82853)), NM(265), SITE(82854)))); })), Value((-1.0))}; invoke(t123416, NM(139), SITE(82855), t123417, uint32_t(3)); }); })); }); (num(t123421) - G.OURS_269); }); (t123422 / G.LANE_268); })));
(void)({ const Value t123423 = no_60318; ({ const Value t123424[] = {Value((Jmin(num(y_60327), num(w_60328)) - n3_60326)), Value((Jmax(num(y_60327), num(w_60328)) + n3_60326)), Value((Jmax(0.0, (d_60323 - half6_60324)) / Jmax(1.0, u_60325)))}; invoke(t123423, NM(2), SITE(82858), t123424, uint32_t(3)); }); });
}
}
Value top3_60319 = (equal(get(self, NM(778), SITE(82862)), null) ? (truthy(({ const Value t123430 = get(self, NM(2934), SITE(82859)); !truthy(t123430) ? t123430 : Value(!equal(get(self, NM(164), SITE(82860)), null)); })) ? goal_60294 : Value(({ double t123429 = ({ double t123428 = (({ Value t123427 = ({ const Value t123425[] = {q2_60292}; call(G.farOf_279, undefined, t123425, uint32_t(1)); }); (num(t123427) - num(({ const Value t123426[] = {T6_60291}; call(G.halfOf_1216, undefined, t123426, uint32_t(1)); }))); }) - 0.1); (t123428 - G.OURS_269); }); (t123429 / G.LANE_268); }))) : Value(Jmax(0.0, (num(get(q2_60292, NM(146), SITE(82861))) - 1.0))));
Value c2_60321 = null;
for (Walk t123431(({ Arr* t123432 = array(4); t123432->push(to2_60295); t123432->push(me_60293); t123432->push(Value(0.0)); spread(t123432, ({ const Value t123433 = no_60318; ({ const Value t123434[] = {Value(function(w9107, "", 2, {}, 2))}; invoke(t123433, NM(53), SITE(82863), t123434, uint32_t(1)); }); })); Value{t123432}; })); t123431.next();) { Value x2_60333 = t123431.now();
if ((f9106(x2_60333, top3_60319, no_60318, me_60293) && (equal(c2_60321, null) || ({ double t123437 = std::fabs((num(x2_60333) - num(me_60293))); (t123437 < ({ double t123436 = std::fabs((num(c2_60321) - num(me_60293))); (t123436 - (({ Value t123435 = c2_60321; equal(t123435, to2_60295); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_60321 = x2_60333);
}
}
if (!equal(c2_60321, null)) {
{
(void)(to2_60295 = c2_60321);
(void)({ const bool t123438 = (found2_60317 = true); set(T6_60291, NM(1117), Value(t123438), SITE(82864)); t123438; });
}
} else {
if ((pass2_60316 == 2.0)) {
(void)(gives_60299 = false);
}
}
}
} }
if (!gives_60299) {
{
for (Walk t123439(get(T6_60291, NM(204), SITE(82865))); t123439.next();) { Value o_60334 = t123439.now();
if (((less(get(o_60334, NM(145), SITE(82866)), Value(0.0), 0) && !truthy(get(o_60334, NM(562), SITE(82867)))) && (std::fabs((num(to2_60295) - num(me_60293))) > 0.05))) {
{
double d_60335 = (num(get(o_60334, NM(78), SITE(82868))) - num(s2_60288)); double half6_60336 = (num(({ Value t123440 = get(o_60334, NM(59), SITE(82869)); add(t123440, get(T6_60291, NM(59), SITE(82870))); })) / 2.0);
if (((d_60335 < ((-half6_60336) - 0.5)) || (d_60335 > (half6_60336 + (num(add(v_60289, get(o_60334, NM(188), SITE(82871)))) * 2.6))))) {
continue;
}
double t_60337 = (Jmax(0.0, (d_60335 - half6_60336)) / Jmax(2.0, num(add(v_60289, get(o_60334, NM(188), SITE(82872)))))); Value NEAR7_60338 = add(({ const Value t123441 = self; ({ const Value t123442[] = {o_60334}; invoke(t123441, NM(218), SITE(82873), t123442, uint32_t(1)); }); }), Value(0.03)); Value y_60339 = ({ const Value t123443 = self; ({ const Value t123444[] = {o_60334}; invoke(t123443, NM(1098), SITE(82874), t123444, uint32_t(1)); }); }); Value f3_60340 = (({ Value t123449 = get(o_60334, NM(2912), SITE(82879)); equal(t123449, ({ 0.0; undefined; })); }) ? y_60339 : Value(({ double t123448 = ({ Value t123447 = ({ const Value t123445 = get(T6_60291, NM(4), SITE(82875)); ({ const Value t123446[] = {get(o_60334, NM(78), SITE(82876)), get(o_60334, NM(543), SITE(82877)), Value((-1.0))}; invoke(t123445, NM(139), SITE(82878), t123446, uint32_t(3)); }); }); (num(t123447) - G.OURS_269); }); (t123448 / G.LANE_268); }))); double lo_60341 = (Jmin(num(y_60339), num(f3_60340)) - num(NEAR7_60338)); Value hi_60342 = add(Value(Jmax(num(y_60339), num(f3_60340))), NEAR7_60338);
if ((less(me_60293, Value(lo_60341), 1) && less(me_60293, hi_60342, 0))) {
{
if ((((({ Value t123450 = get(o_60334, NM(2912), SITE(82880)); !equal(t123450, ({ 0.0; undefined; })); }) && (({ double t123451 = (num(f3_60340) - num(me_60293)); (t123451 * (num(to2_60295) - num(me_60293))); }) > 0.0)) && ({ double t123452 = std::fabs((num(f3_60340) - num(me_60293))); less(Value(t123452), add(Value(std::fabs((num(to2_60295) - num(me_60293)))), NEAR7_60338), 0); })) && (t_60337 < 1.5))) {
(void)(to2_60295 = me_60293);
}
continue;
}
}
if ((less(to2_60295, me_60293, 1) ? (less(to2_60295, Value(lo_60341), 2) || less(me_60293, hi_60342, 3)) : (less(to2_60295, hi_60342, 3) || less(me_60293, Value(lo_60341), 2)))) {
continue;
}
if ((({ Value t123453 = get(o_60334, NM(2912), SITE(82881)); equal(t123453, ({ 0.0; undefined; })); }) || (t_60337 > 1.4))) {
{
Value h4_60343 = ({ const Value t123454[] = {T6_60291}; call(G.halfOf_1216, undefined, t123454, uint32_t(1)); }); Value B13_60344 = made(SHAPE(1536), {Value((({ double t123456 = G.OURS_269; (t123456 + ({ double t123455 = G.LANE_268; (t123455 * Jmin(num(to2_60295), num(me_60293))); })); }) - num(h4_60343))), add(Value(({ double t123458 = G.OURS_269; (t123458 + ({ double t123457 = G.LANE_268; (t123457 * Jmax(num(to2_60295), num(me_60293))); })); })), h4_60343)}); Value r_60345 = ({ const Value t123459 = self; ({ const Value t123460[] = {o_60334, Value(t_60337), B13_60344, Value((t_60337 + 1.8)), Value(true)}; invoke(t123459, NM(111), SITE(82882), t123460, uint32_t(5)); }); });
if (truthy(({ const Value t123461 = r_60345; !truthy(t123461) ? t123461 : Value(less(get(r_60345, NM(2942), SITE(82883)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to2_60295 = Value((less(to2_60295, me_60293, 1) ? Jmax(num(me_60293), lo_60341) : Jmin(num(me_60293), num(hi_60342)))));
}
}
}
}
}
for (Walk t123462(get(T6_60291, NM(204), SITE(82884))); t123462.next();) { Value o_60346 = t123462.now();
if (((less(get(o_60346, NM(145), SITE(82885)), Value(0.0), 0) && !truthy(get(o_60346, NM(562), SITE(82886)))) && (std::fabs((num(to2_60295) - num(me_60293))) > 0.05))) {
{
double d_60347 = (num(get(o_60346, NM(78), SITE(82887))) - num(s2_60288)); double half6_60348 = (num(({ Value t123463 = get(o_60346, NM(59), SITE(82888)); add(t123463, get(T6_60291, NM(59), SITE(82889))); })) / 2.0); double t_60349 = (Jmax(0.0, (d_60347 - half6_60348)) / Jmax(2.0, num(add(v_60289, get(o_60346, NM(188), SITE(82890))))));
if (((d_60347 < ((-half6_60348) - 0.5)) || (t_60349 > 1.5))) {
continue;
}
Value NEAR7_60350 = add(({ const Value t123464 = self; ({ const Value t123465[] = {o_60346}; invoke(t123464, NM(218), SITE(82891), t123465, uint32_t(1)); }); }), Value(0.03)); Value y_60351 = ({ const Value t123466 = self; ({ const Value t123467[] = {o_60346}; invoke(t123466, NM(1098), SITE(82892), t123467, uint32_t(1)); }); }); Value f3_60352 = (({ Value t123472 = get(o_60346, NM(2912), SITE(82897)); equal(t123472, ({ 0.0; undefined; })); }) ? y_60351 : Value(({ double t123471 = ({ Value t123470 = ({ const Value t123468 = get(T6_60291, NM(4), SITE(82893)); ({ const Value t123469[] = {get(o_60346, NM(78), SITE(82894)), get(o_60346, NM(543), SITE(82895)), Value((-1.0))}; invoke(t123468, NM(139), SITE(82896), t123469, uint32_t(3)); }); }); (num(t123470) - G.OURS_269); }); (t123471 / G.LANE_268); }))); Value y12_60353 = ({ const Value t123473[] = {y_60351, Value((-num(({ const Value t123474 = get(o_60346, NM(566), SITE(82898)); truthy(t123474) ? t123474 : Value(0.0); })))), f3_60352, ({ const Value t123475 = get(self, NM(804), SITE(82899)); ({ const Value t123476[] = {o_60346}; invoke(t123475, NM(1696), SITE(82900), t123476, uint32_t(1)); }); }), Value(t_60349)}; call(G.soonAt_1231, undefined, t123473, uint32_t(5)); }); double go4_60354 = std::fabs((num(y12_60353) - num(({ const Value t123477[] = {me_60293, get(T6_60291, NM(1570), SITE(82901)), to2_60295, Value(1.5), Value(t_60349)}; call(G.soonAt_1231, undefined, t123477, uint32_t(5)); })))); double stay_60355 = std::fabs((num(y12_60353) - num(({ const Value t123478[] = {me_60293, get(T6_60291, NM(1570), SITE(82902)), me_60293, Value(1.5), Value(t_60349)}; call(G.soonAt_1231, undefined, t123478, uint32_t(5)); }))));
if ((less(Value(go4_60354), NEAR7_60350, 0) && (stay_60355 > (go4_60354 + 0.05)))) {
(void)(to2_60295 = me_60293);
}
}
}
}
if ((less(v_60289, Value((-0.3)), 1) || (std::fabs((num(goal_60294) - num(me_60293))) > 0.3))) {
{
for (Walk t123479(get(T6_60291, NM(204), SITE(82903))); t123479.next();) { Value o_60356 = t123479.now();
if (((less(get(o_60356, NM(145), SITE(82904)), Value(0.0), 1) && !truthy(get(o_60356, NM(562), SITE(82905)))) && ({ double t123482 = std::fabs((num(get(o_60356, NM(78), SITE(82906))) - num(s2_60288))); (t123482 < ({ double t123481 = (num(({ Value t123480 = get(o_60356, NM(59), SITE(82907)); add(t123480, get(T6_60291, NM(59), SITE(82908))); })) / 2.0); (t123481 + (less(get(o_60356, NM(78), SITE(82910)), s2_60288, 0) ? (1.4 + (Jmax(0.0, (num(get(o_60356, NM(188), SITE(82909))) - num(v_60289))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR7_60357 = ({ const Value t123483 = self; ({ const Value t123484[] = {o_60356}; invoke(t123483, NM(218), SITE(82911), t123484, uint32_t(1)); }); }); double d_60358 = (num(get(o_60356, NM(54), SITE(82912))) - num(me_60293));
if ((std::fabs(d_60358) < 0.02)) {
continue;
}
if (((d_60358 > 0.0) && ({ Value t123485 = to2_60295; less(t123485, Value((num(get(o_60356, NM(54), SITE(82913))) - num(NEAR7_60357))), 1); }))) {
(void)(to2_60295 = Value(({ Value t123487 = to2_60295; Jmin(num(t123487), ({ double t123486 = (num(me_60293) - 0.1); Jmax(t123486, (num(get(o_60356, NM(54), SITE(82914))) - num(NEAR7_60357))); })); })));
} else {
if (((d_60358 < 0.0) && ({ Value t123488 = to2_60295; less(t123488, add(get(o_60356, NM(54), SITE(82915)), NEAR7_60357), 0); }))) {
(void)(to2_60295 = Value(({ Value t123490 = to2_60295; Jmax(num(t123490), ({ Value t123489 = add(me_60293, Value(0.1)); Jmin(num(t123489), num(add(get(o_60356, NM(54), SITE(82916)), NEAR7_60357))); })); })));
}
}
}
}
}
}
}
Value x_60300 = Value(({ Value t123493 = ({ const Value t123491 = self; ({ const Value t123492[] = {to2_60295, q2_60292}; invoke(t123491, NM(590), SITE(82917), t123492, uint32_t(2)); }); }); Jmax(num(t123493), Jmin(num(get(self, NM(558), SITE(82918))), (-0.15))); }));
{
Value e_60359 = ({ const Value t123494 = self; ({ const Value t123495[] = {Value(({ double t123500 = ({ double t123499 = (({ Value t123498 = ({ const Value t123496[] = {q2_60292}; call(G.farOf_279, undefined, t123496, uint32_t(1)); }); (num(t123498) - num(({ const Value t123497[] = {T6_60291}; call(G.halfOf_1216, undefined, t123497, uint32_t(1)); }))); }) - 0.1); (t123499 - G.OURS_269); }); (t123500 / G.LANE_268); })), q2_60292}; invoke(t123494, NM(590), SITE(82919), t123495, uint32_t(2)); }); });
if (truthy(({ const Value t123501 = get(self, NM(2934), SITE(82920)); truthy(t123501) ? t123501 : Value(holds_60297); }))) {
(void)(x_60300 = Value(({ Value t123508 = x_60300; (num(t123508) - ({ double t123507 = Jmax(0.0, ({ Value t123506 = ({ const Value t123502[] = {q2_60292}; call(G.farOf_279, undefined, t123502, uint32_t(1)); }); (num(t123506) - num(({ const Value t123503[] = {({ const Value t123504 = get(T6_60291, NM(4), SITE(82921)); ({ const Value t123505[] = {add(s2_60288, Value((num(v_60289) * 0.35)))}; invoke(t123504, NM(147), SITE(82922), t123505, uint32_t(1)); }); })}; call(G.farOf_279, undefined, t123503, uint32_t(1)); }))); })); (t123507 / G.LANE_268); })); })));
} else {
if ((less(x_60300, e_60359, 1) && less(x_60300, Value(0.3), 1))) {
(void)(x_60300 = e_60359);
}
}
}
if (!equal(({ const Value t123509 = self; ({ const Value t123510[] = {s2_60288, Value(Jmax(4.0, (num(v_60289) * 0.35)))}; invoke(t123509, NM(544), SITE(82923), t123510, uint32_t(2)); }); }), null)) {
(void)(x_60300 = Value((({ Value t123513 = get(T6_60291, NM(590), SITE(82926)); less(t123513, Value((num(get(q2_60292, NM(146), SITE(82927))) - 0.5)), 1); }) ? ({ Value t123511 = x_60300; Jmax(num(t123511), num(get(q2_60292, NM(146), SITE(82924)))); }) : ({ Value t123512 = x_60300; Jmin(num(t123512), Jmax(0.0, (num(get(q2_60292, NM(146), SITE(82925))) - 1.0))); }))));
}
{
Value r_60360 = ({ const Value t123514 = get(T6_60291, NM(15), SITE(82928)); ({ const Value t123515[] = {s2_60288, v_60289, ((((less(get(q2_60292, NM(146), SITE(82930)), Value(1.5), 0) && equal(get(self, NM(164), SITE(82931)), null)) && equal(get(self, NM(204), SITE(82932)), Value(0.0))) && !truthy(get(T6_60291, NM(1102), SITE(82933)))) ? get(T6_60291, NM(2962), SITE(82929)) : Value(0.0))}; invoke(t123514, NM(136), SITE(82934), t123515, uint32_t(3)); }); });
if (!equal(r_60360, null)) {
(void)(x_60300 = Value(({ Value t123518 = x_60300; Jmax(num(t123518), num(({ const Value t123516 = self; ({ const Value t123517[] = {r_60360, q2_60292}; invoke(t123516, NM(590), SITE(82935), t123517, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t123519 = x_60300; set(self, NM(2918), t123519, SITE(82936)); t123519; });
}
// kinOf 32697
Value w9173(const Call& c) { Globals& G = *now_; (void)c;     Value k_60758 = c[0]; 
return ({ const Value t124845 = element(G.KIN_1247, k_60758); truthy(t124845) ? t124845 : TX(2649); });
}
// takes 33028
Value w9206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60881 = c[0]; Value D10_60882 = c[1]; Value up6_60883 = c[2]; Value u0_60884 = c[3]; 
double acc_60885 = (less(get(o_60881, NM(59), SITE(84828)), Value(6.0), 1) ? 0.8 : 1.6); double w_60886 = Jmax(0.0, Jmin(num(up6_60883), num(u0_60884))); double t_60887 = ((num(up6_60883) - w_60886) / acc_60885); double x_60888 = ((num(add(up6_60883, Value(w_60886))) / 2.0) * t_60887); double T6_60889 = (less(Value(x_60888), D10_60882, 1) ? ((std::sqrt(((w_60886 * w_60886) + ((2.0 * acc_60885) * num(D10_60882)))) - w_60886) / acc_60885) : (t_60887 + ((num(D10_60882) - x_60888) / num(up6_60883))));
return listed({Value(T6_60889), Value((truthy(({ const Value t125300[] = {o_60881}; call(G.slimmer_1275, undefined, t125300, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t125298[] = {made(SHAPE(1553), {get(o_60881, NM(59), SITE(84829)), ({ Value t125299 = get(o_60881, NM(188), SITE(84830)); add(t125299, Value((num(up6_60883) * 0.6))); })})}; call(G.slide_1223, undefined, t125298, uint32_t(1)); }))))))))});
}
// near14 33137
Value w9221(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_60943 = c.fn->held_()[0];  Value x_60957 = c[0]; Value at18_60958 = c[1]; Value wide4_60959 = c[2]; 
return Value(((!equal(x_60957, o_60943) && !truthy(get(x_60957, NM(562), SITE(84986)))) && ({ double t125444 = std::fabs(({ Value t125443 = ({ const Value t125439 = get(self, NM(4), SITE(84987)); ({ const Value t125440[] = {get(x_60957, NM(78), SITE(84988)), get(x_60957, NM(54), SITE(84989)), get(x_60957, NM(145), SITE(84990))}; invoke(t125439, NM(139), SITE(84991), t125440, uint32_t(3)); }); }); (num(t125443) - num(({ const Value t125441 = get(self, NM(4), SITE(84992)); ({ const Value t125442[] = {get(o_60943, NM(78), SITE(84993)), at18_60958, get(o_60943, NM(145), SITE(84994))}; invoke(t125441, NM(139), SITE(84995), t125442, uint32_t(3)); }); }))); })); (t125444 < (num(wide4_60959) * 3.7)); })));
}
// kneel 34508
Value w9295(const Call& c) { Globals& G = *now_; (void)c;     Value t_61398 = c[0]; 
return made(SHAPE(1575), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t127012[] = {Value((num(t_61398) * 6.0))}; call(G.sin2_1299, undefined, t127012, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t127013[] = {Value((num(t_61398) * 6.0))}; call(G.cos2_1300, undefined, t127013, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// flute 34565
Value w9321(const Call& c) { Globals& G = *now_; (void)c;     Value t_61434 = c[0]; 
return made(SHAPE(1568), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t127078[] = {Value((num(t_61434) * 9.0))}; call(G.sin2_1299, undefined, t127078, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t127079[] = {Value((num(t_61434) * 2.0))}; call(G.sin2_1299, undefined, t127079, uint32_t(1)); }))))});
}
// cuffed 34583
Value w9333(const Call& c) { Globals& G = *now_; (void)c;     Value t_61448 = c[0]; 
return made(SHAPE(1588), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t127104[] = {t_61448}; call(G.sin2_1299, undefined, t127104, uint32_t(1)); })))))});
}
// scratch 34634
Value w9369(const Call& c) { Globals& G = *now_; (void)c;     Value t_61484 = c[0]; 
return made(SHAPE(1593), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t127157[] = {Value((num(t_61484) * 13.0))}; call(G.sin2_1299, undefined, t127157, uint32_t(1)); })))))}), G.E_1313, Value(0.12), Value(0.02)});
}
// P5 35627
Value w9404(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61554 = c[0]; 
return (G.DOM3_1331 ? ({ const Value t127274[] = {s2_61554}; construct(global(NM(397), SITE(87001)), t127274, uint32_t(1)); }) : s2_61554);
}
// between 37496
Value w9424(const Call& c) { (void)c;     Value a2_61670 = c[0]; Value b_61671 = c[1]; Value k_61672 = c[2]; 
return (less(k_61672, Value(0.0), 2) ? a2_61670 : (less(k_61672, Value(1.0), 3) ? b_61671 : ({ const Value t127451 = a2_61670; ({ const Value t127452[] = {Value(function(w9425, "", 2, {b_61671, k_61672}, 2))}; invoke(t127451, NM(16), SITE(87082), t127452, uint32_t(1)); }); })));
}
// cell 38787
Value w9474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61869 = c[0]; Value side8_61870 = c[1]; 
return ({ const Value t127807[] = {({ Value t127808 = get(self, NM(121), SITE(87318)); element(t127808, (less(side8_61870, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_61869, Value(function(w9475, "", 0, {n3_61869, side8_61870, self}, 2))}; call(G.keep_1447, undefined, t127807, uint32_t(3)); });
}
// function 38898
Value w9500(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61987 = c[0]; Value q2_61988 = c[1]; 
return add(a2_61987, ({ const Value t128071[] = {q2_61988}; call(G.much_1446, undefined, t128071, uint32_t(1)); }));
}
// box3 39003
Value w9521(const Call& c) { Globals& G = *now_; (void)c;     Value x_62048 = c[0]; Value y_62049 = c[1]; Value len3_62050 = c[2]; Value wid_62051 = c[3]; Value t128199 = c[4]; if (t128199.undef()) t128199 = Value(0.0); Value yaw_62052 = t128199; 
return made(SHAPE(152), {x_62048, y_62049, Value((num(len3_62050) / 2.0)), Value((num(wid_62051) / 2.0)), ({ const Value t128200[] = {yaw_62052}; call(G.cos5_1451, undefined, t128200, uint32_t(1)); }), ({ const Value t128201[] = {yaw_62052}; call(G.sin5_1450, undefined, t128201, uint32_t(1)); })});
}
// passhotel 39913
Value w9597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62320 = c[0]; Value i_62321 = c[1]; Value B13_62322 = c[2]; Value T6_62323 = c[3]; 
Value P15_62324 = get(T6_62323, NM(832), SITE(88250)); Value wall6_62325 = ({ Value t129078 = listed({listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(232.0), Value(216.0), Value(184.0)}), listed({Value(214.0), Value(208.0), Value(198.0)})}); element(t129078, Jmod(num(get(i_62321, NM(137), SITE(88251))), 3.0)); }); Value foot8_62326 = listed({Value(146.0), Value(142.0), Value(134.0)}); Value shut3_62327 = ({ Value t129079 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t129079, Jmod(double(i32(num(get(i_62321, NM(137), SITE(88252)))) >> (u32(2.0) & 31)), 3.0)); }); Value roof6_62328 = ({ const Value t129080[] = {K2_62320, T6_62323, listed({Value(104.0), Value(104.0), Value(106.0)})}; call(G.top_1525, undefined, t129080, uint32_t(3)); });
(void)({ const Value t129081 = B13_62322; ({ const Value t129082[] = {Value(2.8), Value(0.0), Value(11.0), Value(3.5), ({ const Value t129083[] = {wall6_62325}; call(P15_62324, undefined, t129083, uint32_t(1)); })}; invoke(t129081, NM(245), SITE(88253), t129082, uint32_t(5)); }); });
(void)({ const Value t129084 = B13_62322; ({ const Value t129085[] = {Value(2.8), Value(0.0), Value(11.0), Value(0.7), ({ const Value t129086[] = {foot8_62326}; call(P15_62324, undefined, t129086, uint32_t(1)); }), Value(false)}; invoke(t129084, NM(245), SITE(88254), t129085, uint32_t(6)); }); });
(void)({ const Value t129087 = B13_62322; ({ const Value t129088[] = {listed({listed({Value(2.6), Value(3.4)}), listed({Value(2.8), Value(5.5)}), listed({Value(12.6), Value(5.5)}), listed({Value(14.4), Value(3.4)})}), roof6_62328}; invoke(t129087, NM(307), SITE(88255), t129088, uint32_t(2)); }); });
{ double e_62330 = 0.0;
for (; (e_62330 < 4.0); (e_62330 = (e_62330 + 1.0))) {
{
double x_62331 = (3.9 + (e_62330 * 2.5));
if ((e_62330 == 3.0)) {
{
(void)({ const Value t129090 = B13_62322; ({ const Value t129091[] = {Value((x_62331 - 0.3)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t129092[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(P15_62324, undefined, t129092, uint32_t(1)); })}; invoke(t129090, NM(245), SITE(88256), t129091, uint32_t(5)); }); });
(void)({ const Value t129093 = B13_62322; ({ const Value t129094[] = {listed({listed({listed({Value((x_62331 + 0.8)), Value(0.0)}), listed({Value((x_62331 + 0.8)), Value(2.6)})})}), Value(0.8)}; invoke(t129093, NM(276), SITE(88257), t129094, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t129095 = B13_62322; ({ const Value t129096[] = {Value(x_62331), Value(1.1), Value(1.1), Value(1.3), ({ const Value t129097[] = {K2_62320, T6_62323, Value((0.2 + (0.2 * e_62330)))}; call(G.lit4_1521, undefined, t129097, uint32_t(3)); })}; invoke(t129095, NM(245), SITE(88258), t129096, uint32_t(5)); }); });
for (Walk t129098(listed({Value((-0.42)), Value(1.1)})); t129098.next();) { Value u_62332 = t129098.now();
(void)({ const Value t129099 = B13_62322; ({ const Value t129100[] = {add(Value(x_62331), u_62332), Value(1.1), Value(0.42), Value(1.3), ({ const Value t129101[] = {shut3_62327}; call(P15_62324, undefined, t129101, uint32_t(1)); }), Value(false)}; invoke(t129099, NM(245), SITE(88259), t129100, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t129102 = B13_62322; ({ const Value t129103[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(8.6), ({ const Value t129104[] = {wall6_62325}; call(P15_62324, undefined, t129104, uint32_t(1)); })}; invoke(t129102, NM(245), SITE(88260), t129103, uint32_t(5)); }); });
(void)({ const Value t129105 = B13_62322; ({ const Value t129106[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(0.8), ({ const Value t129107[] = {foot8_62326}; call(P15_62324, undefined, t129107, uint32_t(1)); }), Value(false)}; invoke(t129105, NM(245), SITE(88261), t129106, uint32_t(6)); }); });
(void)({ const Value t129108 = B13_62322; ({ const Value t129109[] = {listed({listed({Value((-10.1)), Value(8.4)}), listed({Value((-8.4)), Value(11.2)}), listed({Value(1.8), Value(11.2)}), listed({Value(3.5), Value(8.4)})}), roof6_62328}; invoke(t129108, NM(307), SITE(88262), t129109, uint32_t(2)); }); });
(void)({ const Value t129110 = B13_62322; ({ const Value t129111[] = {Value((-1.6)), Value(10.7), Value(0.8), Value(1.5), ({ const Value t129112[] = {listed({Value(140.0), Value(132.0), Value(122.0)})}; call(P15_62324, undefined, t129112, uint32_t(1)); })}; invoke(t129110, NM(245), SITE(88263), t129111, uint32_t(5)); }); });
(void)({ const Value t129113 = T6_62323; ({ const Value t129114[] = {B13_62322}; invoke(t129113, NM(430), SITE(88264), t129114, uint32_t(1)); }); });
{ double f3_62333 = 0.0;
for (; (f3_62333 < 2.0); (f3_62333 = (f3_62333 + 1.0))) {
{ double e_62334 = 0.0;
for (; (e_62334 < 5.0); (e_62334 = (e_62334 + 1.0))) {
{
double x_62335 = ((-8.6) + (e_62334 * 2.35)); double y_62336 = (4.15 + (f3_62333 * 2.35));
(void)({ const Value t129117 = B13_62322; ({ const Value t129118[] = {Value(x_62335), Value(y_62336), Value(1.0), Value(1.35), ({ const Value t129119[] = {K2_62320, T6_62323, add(Value(0.1), ({ const Value t129120[] = {get(i_62321, NM(137), SITE(88265)), Value(e_62334), Value(f3_62333)}; call(G.hash_264, undefined, t129120, uint32_t(3)); }))}; call(G.lit4_1521, undefined, t129119, uint32_t(3)); })}; invoke(t129117, NM(245), SITE(88266), t129118, uint32_t(5)); }); });
(void)({ const Value t129121 = B13_62322; ({ const Value t129122[] = {listed({listed({listed({Value((x_62335 + 0.5)), Value(y_62336)}), listed({Value((x_62335 + 0.5)), Value((y_62336 + 1.35))})})}), Value(0.7)}; invoke(t129121, NM(276), SITE(88267), t129122, uint32_t(2)); }); });
for (Walk t129123(listed({Value((-0.42)), Value(1.0)})); t129123.next();) { Value u_62337 = t129123.now();
(void)({ const Value t129124 = B13_62322; ({ const Value t129125[] = {add(Value(x_62335), u_62337), Value(y_62336), Value(0.42), Value(1.35), ({ const Value t129126[] = {shut3_62327}; call(P15_62324, undefined, t129126, uint32_t(1)); }), Value(false)}; invoke(t129124, NM(245), SITE(88268), t129125, uint32_t(6)); }); });
}
}
} }
} }
Value who3_62329 = ({ const Value t129127[] = {get(K2_62320, NM(150), SITE(88269)), get(i_62321, NM(78), SITE(88270))}; call(G.peopleAt_342, undefined, t129127, uint32_t(2)); });
(void)({ const Value t129128[] = {K2_62320, B13_62322, T6_62323, ({ Value t129129 = listed({TX(7166), TX(7167), ((equal(who3_62329, TX(1061)) || equal(who3_62329, TX(1079))) ? TX(7168) : TX(7169))}); element(t129129, Jmod(double(i32(num(get(i_62321, NM(137), SITE(88271)))) >> (u32(4.0) & 31)), 3.0)); }), Value((-3.3)), Value(3.18), Value(0.7), listed({Value(98.0), Value(62.0), Value(48.0)})}; call(G.say2_1522, undefined, t129128, uint32_t(8)); });
if (!truthy(get(T6_62323, NM(442), SITE(88272)))) {
{
double w_62338 = (-Jsign(num(({ const Value t129133 = ({ Value t129131; t129131 = ({ const Value t129132 = get(K2_62320, NM(151), SITE(88273)); if (t129132.none()) goto L129130; get(t129132, NM(302), SITE(88274)); }); L129130: t129131; }); truthy(t129133) ? t129133 : Value(1.0); })))); double t_62339 = (num(get(K2_62320, NM(154), SITE(88275))) * 3.0);
Value red_62340 = listed({Value(206.0), Value(60.0), Value(50.0)}); Value WH_62341 = listed({Value(240.0), Value(238.0), Value(230.0)}); bool swiss_62342 = (equal(who3_62329, TX(1061)) || equal(who3_62329, TX(1079))); bool south_62343 = (equal(who3_62329, TX(1019)) || equal(who3_62329, TX(661)));
(void)({ const Value t129134 = listed({listed({Value((-11.4)), (south_62343 ? listed({WH_62341, red_62340}) : listed({red_62340, WH_62341, red_62340}))}), listed({Value((-15.0)), (south_62343 ? null : listed({red_62340, WH_62341, red_62340}))})}); ({ const Value t129135[] = {Value(function(w9598, "", 2, {B13_62322, Value(t_62339), Value(w_62338), P15_62324, Value(swiss_62342), red_62340, WH_62341}, 2))}; invoke(t129134, NM(21), SITE(88276), t129135, uint32_t(1)); }); });
(void)({ const Value t129136 = B13_62322; ({ const Value t129137[] = {Value(14.6), Value(0.0), Value(2.6), Value(1.1), null}; invoke(t129136, NM(245), SITE(88277), t129137, uint32_t(5)); }); });
{ double e_62361 = 0.0;
for (; (e_62361 < 4.0); (e_62361 = (e_62361 + 1.0))) {
{ double g_62362 = 0.0;
for (; ({ double t129140 = g_62362; (t129140 < (9.0 - e_62361)); }); (g_62362 = (g_62362 + 1.0))) {
(void)({ const Value t129141 = B13_62322; ({ const Value t129142[] = {Value(({ double t129143 = (14.8 + (g_62362 * 0.28)); (t129143 + (e_62361 * 0.14)); })), Value((0.16 + (e_62361 * 0.26))), Value(0.14), ({ const Value t129144[] = {(truthy(double(i32(e_62361) & i32(1.0))) ? listed({Value(168.0), Value(128.0), Value(88.0)}) : listed({Value(150.0), Value(112.0), Value(76.0)}))}; call(P15_62324, undefined, t129144, uint32_t(1)); })}; invoke(t129141, NM(262), SITE(88278), t129142, uint32_t(4)); }); });
} }
} }
if (less(get(K2_62320, NM(358), SITE(88279)), Value(0.4), 0)) {
(void)({ const Value t129145[] = {B13_62322, T6_62323, Value((-19.6)), Value(5.0)}; call(G.bikeRow_1526, undefined, t129145, uint32_t(4)); });
}
}
}
return undefined;
}
// row 40786
Value w9657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_62634 = get(self, NM(1023), SITE(88791));
if (((!truthy(m3_62634) || (less(get(m3_62634, NM(742), SITE(88792)), Value(4.0), 0) && ({ double t130093 = std::fabs(({ Value t130092 = get(m3_62634, NM(78), SITE(88793)); (num(t130092) - num(get(get(self, NM(141), SITE(88794)), NM(78), SITE(88795)))); })); less(Value(t130093), get(G.STOP_824, NM(543), SITE(88796)), 0); }))) || less(get(m3_62634, NM(742), SITE(88797)), Value(0.8), 0))) {
return TX(2);
}
Value u_62635 = (({ Value t130097 = get(m3_62634, NM(742), SITE(88803)); less(t130097, get(G.STOP_824, NM(742), SITE(88804)), 1); }) ? get(m3_62634, NM(742), SITE(88798)) : Value(({ Value t130096 = get(m3_62634, NM(742), SITE(88799)); (num(t130096) / Jmax(0.05, num(({ const Value t130094[] = {Value(({ Value t130095 = get(m3_62634, NM(78), SITE(88800)); (num(t130095) - num(get(get(self, NM(141), SITE(88801)), NM(78), SITE(88802)))); }))}; call(G.slip_829, undefined, t130094, uint32_t(1)); })))); })));
return (equal(get(get(self, NM(141), SITE(88805)), NM(57), SITE(88806)), TX(42)) ? (less(u_62635, Value(11.55), 0) ? TX(1465) : TX(7128)) : (less(u_62635, Value(8.6), 0) ? TX(1291) : (less(u_62635, Value(11.8), 0) ? TX(1465) : (less(u_62635, Value(15.6), 0) ? TX(7128) : TX(479)))));
}
// function 41670
Value w9736(const Call& c) { (void)c;     Value a2_62946 = c[0]; 
(void)({ const double t131339 = 0.0; set(a2_62946, NM(496), Value(t131339), SITE(89953)); t131339; });
(void)({ const Value t131340 = TX(70); set(a2_62946, NM(144), t131340, SITE(89954)); t131340; });
return undefined;
}
// function 45824
static Sleeper g9787(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_63082 = c[0]; 
Value o_63083 = ({ const Value t131981 = S37_63082; ({ const Value t131982[] = {TX(1035)}; invoke(t131981, NM(1091), SITE(90431), t131982, uint32_t(1)); }); }); Value k_63084 = ({ const Value t131983[] = {S37_63082}; call(G.breed_1610, undefined, t131983, uint32_t(1)); }); Value d_63085 = ({ const Value t131984 = S37_63082; ({ const Value t131985[] = {k_63084, o_63083}; invoke(t131984, NM(1092), SITE(90432), t131985, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t131986 = o_63083; ({ const Value t131987[] = {get(S37_63082, NM(7), SITE(90433)), get(S37_63082, NM(139), SITE(90434))}; invoke(t131986, NM(1089), SITE(90435), t131987, uint32_t(2)); }); })});
(void)({ const bool t131988 = true; set(d_63085, NM(1094), Value(t131988), SITE(90436)); t131988; });
(void)(co_await Each{({ const Value t131989 = o_63083; ({ const Value t131990[] = {TX(1139), Value(2.2)}; invoke(t131989, NM(1093), SITE(90437), t131990, uint32_t(2)); }); })});
(void)({ const bool t131991 = true; set(d_63085, NM(508), Value(t131991), SITE(90438)); t131991; });
(void)({ const bool t131992 = false; set(d_63085, NM(1096), Value(t131992), SITE(90439)); t131992; });
double t_63086 = 90.0;
Value buy2_63087 = ({ const Value t131993 = S37_63082; ({ const Value t131994[] = {({ const Value t131995 = o_63083; ({ const Value t131996[] = {({ const Value t131997 = S37_63082; ({ const Value t131998[] = {Value(16.0), Value(40.0)}; invoke(t131997, NM(146), SITE(90440), t131998, uint32_t(2)); }); })}; invoke(t131995, NM(388), SITE(90441), t131996, uint32_t(1)); }); })}; invoke(t131993, NM(343), SITE(90442), t131994, uint32_t(1)); }); });
while (((t_63086 > 0.0) && !truthy(get(buy2_63087, NM(1033), SITE(90443))))) {
{
Value s2_63088 = ({ const Value t131999 = S37_63082; ({ const Value t132000[] = {Value(2.0), Value(6.0)}; invoke(t131999, NM(146), SITE(90444), t132000, uint32_t(2)); }); });
(void)(t_63086 = (t_63086 - num(s2_63088)));
Value m3_63089 = ({ const Value t132001 = S37_63082; ({ const Value t132002[] = {TX(214), TX(7189), TX(2962), TX(4679), TX(2994), (truthy(({ const Value t132003 = S37_63082; ({ const Value t132004[] = {Value(0.3)}; invoke(t132003, NM(254), SITE(90445), t132004, uint32_t(1)); }); })) ? TX(7190) : TX(214))}; invoke(t132001, NM(1090), SITE(90446), t132002, uint32_t(6)); }); });
(void)({ const bool t132005 = equal(m3_63089, TX(2962)); set(d_63085, NM(953), Value(t132005), SITE(90447)); t132005; });
(void)({ const double t132006 = (equal(m3_63089, TX(4679)) ? 1.0 : 0.0); set(d_63085, NM(950), Value(t132006), SITE(90448)); t132006; });
if (equal(m3_63089, TX(7189))) {
(void)({ const Value t132007[] = {S37_63082, d_63085}; call(G.bark_1611, undefined, t132007, uint32_t(2)); });
}
if (equal(m3_63089, TX(2994))) {
(void)({ const Value t132008 = S37_63082; ({ const Value t132009[] = {TX(1503), Value((-24.0)), d_63085}; invoke(t132008, NM(1075), SITE(90449), t132009, uint32_t(3)); }); });
}
if (equal(m3_63089, TX(7190))) {
(void)({ const Value t132010 = S37_63082; ({ const Value t132011[] = {TX(7190), Value((-18.0)), d_63085}; invoke(t132010, NM(1075), SITE(90450), t132011, uint32_t(3)); }); });
}
if (truthy(({ const Value t132012 = S37_63082; ({ const Value t132013[] = {Value(0.4)}; invoke(t132012, NM(254), SITE(90451), t132013, uint32_t(1)); }); }))) {
(void)({ const double t132014 = (-num(get(d_63085, NM(145), SITE(90452)))); set(d_63085, NM(145), Value(t132014), SITE(90453)); t132014; });
}
(void)(co_await Each{({ const Value t132015 = S37_63082; ({ const Value t132016[] = {s2_63088}; invoke(t132015, NM(1030), SITE(90454), t132016, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t132017 = S37_63082; ({ const Value t132018[] = {Value(function(w9788, "", 0, {buy2_63087}, 2)), Value(60.0)}; invoke(t132017, NM(1104), SITE(90455), t132018, uint32_t(2)); }); })});
(void)({ const bool t132019 = false; set(d_63085, NM(953), Value(t132019), SITE(90456)); t132019; });
(void)({ const double t132020 = 0.0; set(d_63085, NM(950), Value(t132020), SITE(90457)); t132020; });
(void)({ const double t132021 = 14.0; set(d_63085, NM(943), Value(t132021), SITE(90458)); t132021; });
(void)({ const Value t132022[] = {S37_63082, d_63085, Value((-20.0))}; call(G.bark_1611, undefined, t132022, uint32_t(3)); });
(void)({ const Value t132023 = S37_63082; ({ const Value t132024[] = {TX(7191), Value((-28.0)), d_63085, Value(1.2)}; invoke(t132023, NM(1075), SITE(90459), t132024, uint32_t(4)); }); });
(void)({ const double t132025 = 1.0; set(o_63083, NM(167), Value(t132025), SITE(90460)); t132025; });
(void)(co_await Each{({ const Value t132026 = o_63083; ({ const Value t132027[] = {get(S37_63082, NM(7), SITE(90461)), get(S37_63082, NM(139), SITE(90462))}; invoke(t132026, NM(1089), SITE(90463), t132027, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132028 = o_63083; ({ const Value t132029[] = {TX(1139), Value(2.0)}; invoke(t132028, NM(1093), SITE(90464), t132029, uint32_t(2)); }); })});
(void)({ const bool t132031 = ({ const bool t132030 = false; set(d_63085, NM(1094), Value(t132030), SITE(90465)); t132030; }); set(d_63085, NM(508), Value(t132031), SITE(90466)); t132031; });
(void)({ const bool t132032 = true; set(d_63085, NM(1096), Value(t132032), SITE(90467)); t132032; });
(void)(co_await Each{({ const Value t132033 = o_63083; invoke(t132033, NM(590), SITE(90468), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9787(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9787(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45944
static Sleeper g9795(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63108 = c[0]; 
Value s2_63109 = ({ const Value t132178 = S37_63108; ({ const Value t132179[] = {TX(13), TX(9)}; invoke(t132178, NM(1090), SITE(90576), t132179, uint32_t(2)); }); }); Value a2_63110 = ({ const Value t132180 = S37_63108; ({ const Value t132181[] = {({ const Value t132182 = S37_63108; ({ const Value t132183[] = {TX(1023), TX(1246), TX(40)}; invoke(t132182, NM(1090), SITE(90577), t132183, uint32_t(3)); }); }), s2_63109}; invoke(t132180, NM(1091), SITE(90578), t132181, uint32_t(2)); }); }); Value b_63111 = ({ const Value t132184 = S37_63108; ({ const Value t132185[] = {TX(675), get(a2_63110, NM(7), SITE(90579)), add(get(S37_63108, NM(139), SITE(90580)), Value(0.08)), made(SHAPE(333), {({ const Value t132186 = S37_63108; ({ const Value t132187[] = {TX(790), TX(1299), TX(89), TX(1186)}; invoke(t132186, NM(1090), SITE(90581), t132187, uint32_t(4)); }); }), ({ const Value t132188 = S37_63108; ({ const Value t132189[] = {Value(0.4)}; invoke(t132188, NM(254), SITE(90582), t132189, uint32_t(1)); }); })})}; invoke(t132184, NM(719), SITE(90583), t132185, uint32_t(4)); }); });
(void)({ const double t132190 = 4.0; set(a2_63110, NM(104), Value(t132190), SITE(90584)); t132190; });
(void)({ const Value t132193 = ({ const Value t132191 = S37_63108; ({ const Value t132192[] = {TX(89), TX(790)}; invoke(t132191, NM(1090), SITE(90585), t132192, uint32_t(2)); }); }); set(a2_63110, NM(105), t132193, SITE(90586)); t132193; });
(void)({ const double t132194 = 1.0; set(a2_63110, NM(94), Value(t132194), SITE(90587)); t132194; });
Value roll5_63112 = Value(function(w9796, "roll5", 2, {a2_63110, b_63111, S37_63108}, 0));
if (truthy(({ const Value t132195 = S37_63108; ({ const Value t132196[] = {Value(0.3)}; invoke(t132195, NM(254), SITE(90588), t132196, uint32_t(1)); }); }))) {
(void)({ const Value t132197 = S37_63108; ({ const Value t132198[] = {TX(1307), Value((-20.0)), a2_63110}; invoke(t132197, NM(1075), SITE(90589), t132198, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t132199[] = {get(S37_63108, NM(7), SITE(90590))}; call(roll5_63112, undefined, t132199, uint32_t(1)); })});
(void)({ const double t132200 = 0.0; set(a2_63110, NM(496), Value(t132200), SITE(90591)); t132200; });
(void)(co_await Each{({ const Value t132201 = a2_63110; ({ const Value t132202[] = {TX(69), Value(1.0)}; invoke(t132201, NM(1093), SITE(90592), t132202, uint32_t(2)); }); })});
(void)({ const Value t132203 = a2_63110; const Value t132205 = get(t132203, NM(7), SITE(90593)); const Value t132206 = add(t132205, Value(0.5)); set(t132203, NM(7), t132206, SITE(90594)); t132206; });
(void)(co_await Each{({ const Value t132207 = a2_63110; ({ const Value t132208[] = {TX(1025), ({ const Value t132209 = S37_63108; ({ const Value t132210[] = {Value(6.0), Value(10.0)}; invoke(t132209, NM(146), SITE(90595), t132210, uint32_t(2)); }); }), made(SHAPE(169), {TX(1163)})}; invoke(t132207, NM(1093), SITE(90596), t132208, uint32_t(3)); }); })});
if (truthy(({ const Value t132211 = S37_63108; ({ const Value t132212[] = {Value(0.4)}; invoke(t132211, NM(254), SITE(90597), t132212, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t132213 = a2_63110; ({ const Value t132214[] = {TX(1472), ({ const Value t132215 = S37_63108; ({ const Value t132216[] = {Value(5.0), Value(12.0)}; invoke(t132215, NM(146), SITE(90598), t132216, uint32_t(2)); }); }), made(SHAPE(286), {TX(1483), Value((-1.0))})}; invoke(t132213, NM(1093), SITE(90599), t132214, uint32_t(3)); }); })});
(void)({ const Value t132217 = S37_63108; ({ const Value t132218[] = {TX(2239), Value((-26.0)), a2_63110}; invoke(t132217, NM(1075), SITE(90600), t132218, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t132219 = S37_63108; ({ const Value t132220[] = {Value(0.3)}; invoke(t132219, NM(254), SITE(90601), t132220, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t132221 = a2_63110; ({ const Value t132222[] = {TX(1026), Value(7.0), made(SHAPE(169), {TX(1394)})}; invoke(t132221, NM(1093), SITE(90602), t132222, uint32_t(3)); }); })});
}
(void)({ const Value t132223 = get(b_63111, NM(7), SITE(90603)); set(a2_63110, NM(7), t132223, SITE(90604)); t132223; });
(void)(co_await Each{({ const Value t132224[] = {(equal(s2_63109, TX(13)) ? add(element(get(S37_63108, NM(348), SITE(90605)), 1.0), Value(3.0)) : Value((num(element(get(S37_63108, NM(348), SITE(90606)), 0.0)) - 3.0)))}; call(roll5_63112, undefined, t132224, uint32_t(1)); })});
co_return undefined;
}
Value w9795(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9795(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 47717
Value w9912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_63492 = c[0]; Value x_63493 = c[1]; Value z_63494 = c[2]; Value t134212 = c[3]; if (t134212.undef()) t134212 = Value(60.0); Value secs2_63495 = t134212; Value t134213 = c[4]; if (t134213.undef()) t134213 = Value(object()); Value o_63496 = t134213; 
Value a2_63497 = ({ const Value t134214[] = {self, ({ Obj* t134215 = object(3); t134215->put(NM(1105), kind3_63492); t134215->put(NM(1104), add(get(get(self, NM(1044), SITE(92082)), NM(153), SITE(92083)), secs2_63495)); copyInto(t134215, o_63496); Value{t134215}; }), x_63493, z_63494}; construct(G.Actor_1659, t134214, uint32_t(4)); });
(void)({ const Value t134216 = get(get(self, NM(1044), SITE(92084)), NM(12), SITE(92085)); ({ const Value t134217[] = {a2_63497}; invoke(t134216, NM(2), SITE(92086), t134217, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(1044), SITE(92087)), NM(12), SITE(92088)), SITE(92089)), Value(14.0), 1)) {
(void)({ const Value t134218 = get(get(self, NM(1044), SITE(92090)), NM(12), SITE(92091)); invoke(t134218, NM(272), SITE(92092), nullptr, uint32_t(0)); });
}
if ((equal(kind3_63492, TX(29)) && !equal(({ Value t134220; t134220 = ({ const Value t134221 = get(get(self, NM(1044), SITE(92093)), NM(1098), SITE(92094)); if (t134221.none()) goto L134219; get(t134221, NM(79), SITE(92095)); }); L134219: t134220; }), TX(64)))) {
(void)({ const Value t134222 = self; ({ const Value t134223[] = {TX(7229), Value((-30.0)), a2_63497, ({ const Value t134224 = self; ({ const Value t134225[] = {Value(4.0), Value(9.0)}; invoke(t134224, NM(146), SITE(92096), t134225, uint32_t(2)); }); })}; invoke(t134222, NM(1075), SITE(92097), t134223, uint32_t(4)); }); });
}
return a2_63497;
}
// stories 48065
Value w9962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t134747 = lengthOf(({ const Value t134743 = get(self, NM(3067), SITE(92617)); ({ const Value t134744[] = {Value(function(w9963, "", 1, {}, 2))}; invoke(t134743, NM(53), SITE(92618), t134744, uint32_t(1)); }); }), SITE(92619)); add(t134747, lengthOf(({ const Value t134745 = get(get(self, NM(1512), SITE(92620)), NM(204), SITE(92621)); ({ const Value t134746[] = {Value(function(w9964, "", 1, {}, 2))}; invoke(t134745, NM(53), SITE(92622), t134746, uint32_t(1)); }); }), SITE(92623))); });
}
// indoors 48331
Value w10018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_63841 = get(self, NM(1098), SITE(93081));
return (!truthy(P15_63841) ? Value(array()) : ({ const Value t135255 = ({ const Value t135253 = ({ const Value t135252 = self; invoke(t135252, NM(300), SITE(93082), nullptr, uint32_t(0)); }); ({ const Value t135254[] = {Value(function(w10019, "", 1, {}, 2))}; invoke(t135253, NM(53), SITE(93083), t135254, uint32_t(1)); }); }); ({ const Value t135256[] = {Value(function(w10020, "", 1, {self}, 2))}; invoke(t135255, NM(16), SITE(93084), t135256, uint32_t(1)); }); }));
}
// wheel3 48480
Value w10049(const Call& c) { (void)c;     Value P15_63918 = c[0]; Value t_63919 = c[1]; Value x_63920 = c[2]; Value r_63921 = c[3]; Value t135424 = c[4]; if (t135424.undef()) t135424 = TX(795); Value col_63922 = t135424; 
(void)({ const Value t135425 = P15_63918; ({ const Value t135426[] = {x_63920, r_63921, r_63921, ({ const Value t135427[] = {col_63922}; call(t_63919, undefined, t135427, uint32_t(1)); })}; invoke(t135425, NM(262), SITE(93224), t135426, uint32_t(4)); }); });
(void)({ const Value t135428 = P15_63918; ({ const Value t135429[] = {x_63920, r_63921, Value((num(r_63921) * 0.55)), ({ const Value t135430[] = {TX(90)}; call(t_63919, undefined, t135430, uint32_t(1)); }), Value(false)}; invoke(t135428, NM(262), SITE(93225), t135429, uint32_t(5)); }); });
return undefined;
}
// covered 48534
Value w10056(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63978 = c[0]; Value a2_63979 = c[1]; Value x_63980 = c[2]; Value y_63981 = c[3]; Value m3_63982 = c[4]; Value t_63983 = c[5]; Value line10_63984 = c[6]; 
Value P15_63985 = ({ const Value t135513[] = {K2_63978, a2_63979, x_63980, y_63981, m3_63982, line10_63984}; call(G.pen2_1668, undefined, t135513, uint32_t(6)); }); double u_63986 = (truthy(get(a2_63979, NM(225), SITE(93261))) ? 0.75 : 0.22);
(void)({ const Value t135514 = P15_63985; ({ const Value t135515[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(7248), ({ const Value t135516 = Value((u_63986 * 0.3)); ({ const Value t135517[] = {Value(3.0)}; invoke(t135516, NM(195), SITE(93262), t135517, uint32_t(1)); }); }), TX(22)})}; invoke(t135514, NM(278), SITE(93263), t135515, uint32_t(5)); }); });
(void)({ const Value t135518 = P15_63985; ({ const Value t135519[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t135520[] = {TX(7249)}; call(t_63983, undefined, t135520, uint32_t(1)); })}; invoke(t135518, NM(307), SITE(93264), t135519, uint32_t(2)); }); });
(void)({ const Value t135521 = P15_63985; ({ const Value t135522[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t135523[] = {TX(7250)}; call(t_63983, undefined, t135523, uint32_t(1)); }), Value(0.02)}; invoke(t135521, NM(49), SITE(93265), t135522, uint32_t(3)); }); });
(void)({ const Value t135524 = P15_63985; ({ const Value t135525[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t135526[] = {TX(7250)}; call(t_63983, undefined, t135526, uint32_t(1)); }), Value(0.02)}; invoke(t135524, NM(49), SITE(93266), t135525, uint32_t(3)); }); });
(void)({ const Value t135527 = P15_63985; ({ const Value t135528[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(7251), ({ const Value t135529 = Value(u_63986); ({ const Value t135530[] = {Value(2.0)}; invoke(t135529, NM(195), SITE(93267), t135530, uint32_t(1)); }); }), TX(22)}), Value(0.035)}; invoke(t135527, NM(49), SITE(93268), t135528, uint32_t(3)); }); });
return undefined;
}
// ready3 49644
Value w10136(const Call& c) { Globals& G = *now_; (void)c;     Value q2_64572 = c[0]; 
if (truthy(get(q2_64572, NM(1292), SITE(94058)))) {
return q2_64572;
}
if (equal(Value(kindOf(get(q2_64572, NM(972), SITE(94059)))), TX(112))) {
(void)({ const Value t136779 = ({ const Value t136777 = ({ const Value t136775 = ({ const Value t136773 = get(q2_64572, NM(972), SITE(94060)); ({ const Value t136774[] = {regex(TX(7062), "g")}; invoke(t136773, NM(641), SITE(94061), t136774, uint32_t(1)); }); }); ({ const Value t136776[] = {Value(0.0), Value(2.0)}; invoke(t136775, NM(232), SITE(94062), t136776, uint32_t(2)); }); }); ({ const Value t136778[] = {global(NM(640), SITE(94063))}; invoke(t136777, NM(16), SITE(94064), t136778, uint32_t(1)); }); }); set(q2_64572, NM(1169), t136779, SITE(94065)); t136779; });
}
for (Walk t136780(listed({TX(250), TX(878), TX(7282), TX(7283), TX(677), TX(7131), TX(7284), TX(7285), TX(7286), TX(1864), TX(7287), TX(7288)})); t136780.next();) { Value k_64573 = t136780.now();
if (equal(Value(kindOf(element(q2_64572, k_64573))), TX(112))) {
(void)({ const Value t136782 = ({ const Value t136781[] = {element(q2_64572, k_64573)}; call(G.P9_1680, undefined, t136781, uint32_t(1)); }); put(q2_64572, k_64573, t136782); t136782; });
}
}
if (truthy(get(q2_64572, NM(965), SITE(94066)))) {
(void)({ const Value t136784 = listed({({ const Value t136783[] = {element(get(q2_64572, NM(965), SITE(94067)), 0.0)}; call(G.P9_1680, undefined, t136783, uint32_t(1)); }), element(get(q2_64572, NM(965), SITE(94068)), 1.0)}); set(q2_64572, NM(965), t136784, SITE(94069)); t136784; });
}
if (truthy(get(q2_64572, NM(1177), SITE(94070)))) {
(void)({ const Value t136787 = ({ const Value t136785 = get(q2_64572, NM(1177), SITE(94071)); ({ const Value t136786[] = {Value(function(w10137, "", 1, {}, 2))}; invoke(t136785, NM(16), SITE(94072), t136786, uint32_t(1)); }); }); set(q2_64572, NM(1177), t136787, SITE(94073)); t136787; });
}
(void)({ const bool t136788 = true; set(q2_64572, NM(1292), Value(t136788), SITE(94074)); t136788; });
return q2_64572;
}
// function 50697
Value w10276(const Call& c) { Globals& G = *now_; (void)c;   const Value w_64813 = c.fn->held_()[0];  Value X_64839 = c[0]; 
return Value((({ Value t137326 = ({ const Value t137323[] = {({ const Value t137324 = w_64813; ({ const Value t137325[] = {X_64839}; invoke(t137324, NM(147), SITE(94578), t137325, uint32_t(1)); }); })}; call(G.base_275, undefined, t137323, uint32_t(1)); }); (num(t137326) - G.OURS_269); }) - 2.4));
}
// loose 51041
Value w10345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_65238 = c[0]; 
Value w_65239 = get(self, NM(4), SITE(94807)); Value k_65240 = ({ const Value t138024 = self; ({ const Value t138025[] = {s2_65238}; invoke(t138024, NM(122), SITE(94808), t138025, uint32_t(1)); }); }); Value R5_65241 = ({ const Value t138026 = w_65239; ({ const Value t138027[] = {s2_65238}; invoke(t138026, NM(450), SITE(94809), t138027, uint32_t(1)); }); }); Value g_65242 = (equal(Value(kindOf(get(R5_65241, NM(392), SITE(94813)))), TX(125)) ? ({ const Value t138028 = R5_65241; ({ const Value t138029[] = {Value(Jmod(num(get(w_65239, NM(377), SITE(94810))), 365.0))}; invoke(t138028, NM(392), SITE(94811), t138029, uint32_t(1)); }); }) : get(R5_65241, NM(392), SITE(94812))); Value S37_65243 = ({ const Value t138030[] = {get(w_65239, NM(79), SITE(94814)), R5_65241}; call(G.soilOf_292, undefined, t138030, uint32_t(2)); }); Value G21_65244 = (truthy(({ const Value t138031 = global(NM(175), SITE(94815)); ({ const Value t138032[] = {g_65242}; invoke(t138031, NM(1574), SITE(94816), t138032, uint32_t(1)); }); })) ? g_65242 : S37_65243); Value t_65245 = get(k_65240, NM(318), SITE(94817)); Value m3_65246 = ({ const Value t138033 = S37_65243; ({ const Value t138034[] = {Value(function(w10346, "", 2, {G21_65244}, 2))}; invoke(t138033, NM(16), SITE(94818), t138034, uint32_t(1)); }); }); double g3_65247 = (num(({ Value t138036 = ({ Value t138035 = element(m3_65246, 0.0); add(t138035, element(m3_65246, 1.0)); }); add(t138036, element(m3_65246, 2.0)); })) / 3.0);
return listed({({ const Value t138037 = t_65245; ({ const Value t138038[] = {Value(function(w10347, "", 2, {m3_65246, Value(g3_65247)}, 2))}; invoke(t138037, NM(16), SITE(94819), t138038, uint32_t(1)); }); }), ({ const Value t138039 = t_65245; ({ const Value t138040[] = {Value(function(w10348, "", 2, {S37_65243, G21_65244}, 2))}; invoke(t138039, NM(16), SITE(94820), t138040, uint32_t(1)); }); })});
}
// next 52720
Value w10464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66107 = c[0]; 
Value form2_66108 = ({ const Value t139554 = self; ({ const Value t139555[] = {q2_66107}; invoke(t139554, NM(3097), SITE(95541), t139555, uint32_t(1)); }); });
(void)({ const Value t139559 = made(SHAPE(1735), {q2_66107, Value(true), form2_66108, ({ const Value t139556[] = {get(q2_66107, NM(57), SITE(95542)), get(q2_66107, NM(821), SITE(95543)), get(q2_66107, NM(1215), SITE(95544)), get(q2_66107, NM(137), SITE(95545)), add(get(q2_66107, NM(2814), SITE(95546)), Value(1.0)), ({ const Value t139557 = self; ({ const Value t139558[] = {q2_66107, form2_66108}; invoke(t139557, NM(3098), SITE(95547), t139558, uint32_t(2)); }); })}; call(G.shape5_7174, undefined, t139556, uint32_t(6)); })}); set(self, NM(2092), t139559, SITE(95548)); t139559; });
return undefined;
}
// veilOver 55163
Value w10623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66975 = c[0]; Value z_66976 = c[1]; 
const Value t142437 = K2_66975; needObject(t142437); Value c2_66977 = get(t142437, NM(160), SITE(97979)); Value box11_66978 = get(t142437, NM(113), SITE(97980)); Value right2_66979 = get(t142437, NM(327), SITE(97981)); Value css12_66980 = get(t142437, NM(263), SITE(97982)); Value L5_66981 = get(t142437, NM(192), SITE(97983)); Value yh_66982 = get(t142437, NM(814), SITE(97984)); Value bot_66983 = get(t142437, NM(321), SITE(97985)); Value here3_66984 = get(t142437, NM(151), SITE(97986)); double a2_66985 = (1.0 - std::exp(({ double t142438 = ((-2.1) * num(z_66976)); (t142438 / num(get(here3_66984, NM(205), SITE(97987)))); })));
if ((a2_66985 < 0.03)) {
return undefined;
}
Value g_66986 = ({ const Value t142439 = c2_66977; ({ const Value t142440[] = {Value(0.0), get(box11_66978, NM(8), SITE(97988)), Value(0.0), add(yh_66982, Value(2.0))}; invoke(t142439, NM(295), SITE(97989), t142440, uint32_t(4)); }); });
(void)({ const Value t142441 = g_66986; ({ const Value t142442[] = {Value(0.0), ({ const Value t142443[] = {get(L5_66981, NM(13), SITE(97990)), Value(a2_66985)}; call(css12_66980, undefined, t142443, uint32_t(2)); })}; invoke(t142441, NM(45), SITE(97991), t142442, uint32_t(2)); }); });
(void)({ const Value t142444 = g_66986; ({ const Value t142445[] = {Value(1.0), ({ const Value t142446[] = {get(L5_66981, NM(303), SITE(97992)), Value(a2_66985)}; call(css12_66980, undefined, t142446, uint32_t(2)); })}; invoke(t142444, NM(45), SITE(97993), t142445, uint32_t(2)); }); });
(void)({ const Value t142447 = g_66986; set(c2_66977, NM(27), t142447, SITE(97994)); t142447; });
(void)({ const Value t142448 = c2_66977; ({ const Value t142449[] = {get(box11_66978, NM(7), SITE(97995)), get(box11_66978, NM(8), SITE(97996)), Value((num(right2_66979) - num(get(box11_66978, NM(7), SITE(97997))))), Value((num(bot_66983) - num(get(box11_66978, NM(8), SITE(97998)))))}; invoke(t142448, NM(46), SITE(97999), t142449, uint32_t(4)); }); });
return undefined;
}
// function 55213
Value w10632(const Call& c) { (void)c;     Value v_67019 = c[0]; 
return Value((num(v_67019) / 100.0));
}
// function 56487
Value w10735(const Call& c) { (void)c;   const Value s2_68010 = c.fn->held_()[0]; const Value p_68009 = c.fn->held_()[1];  Value n3_68013 = c[0]; Value i_68014 = c[1]; 
double X_68015 = (0.1 + (num(i_68014) * 0.083)); double L5_68016 = (0.11 + (num(n3_68013) * 0.0078));
if ((equal(n3_68013, Value(10.0)) && !truthy(get(s2_68010, NM(2360), SITE(99463))))) {
{
(void)({ const Value t144351 = get(p_68009, NM(7), SITE(99464)); ({ const Value t144352[] = {listed({Value(0.018), Value(0.014)})}; invoke(t144351, NM(744), SITE(99465), t144352, uint32_t(1)); }); });
(void)({ const Value t144353 = p_68009; ({ const Value t144354[] = {listed({listed({Value((X_68015 - 0.025)), Value((0.7 - L5_68016))}), listed({Value((X_68015 - 0.025)), Value(0.72)}), listed({Value((X_68015 + 0.025)), Value(0.72)}), listed({Value((X_68015 + 0.025)), Value((0.7 - L5_68016))}), listed({Value((X_68015 - 0.025)), Value((0.7 - L5_68016))})}), TX(4316), Value(0.007)}; invoke(t144353, NM(204), SITE(99466), t144354, uint32_t(3)); }); });
(void)({ const Value t144355 = get(p_68009, NM(7), SITE(99467)); ({ const Value t144356[] = {Value(array())}; invoke(t144355, NM(744), SITE(99468), t144356, uint32_t(1)); }); });
}
} else {
(void)({ const Value t144357 = p_68009; ({ const Value t144358[] = {Value(X_68015), Value((0.7 - L5_68016)), Value(function(w10736, "", 1, {Value(L5_68016), n3_68013}, 2))}; invoke(t144357, NM(419), SITE(99469), t144358, uint32_t(3)); }); });
}
(void)({ const Value t144359 = p_68009; ({ const Value t144360[] = {Value(toStr(n3_68013)), Value(X_68015), Value(0.33), Value(0.035), (equal(n3_68013, Value(10.0)) ? TX(7396) : TX(4313)), TX(11), Value(600.0)}; invoke(t144359, NM(153), SITE(99470), t144360, uint32_t(7)); }); });
return undefined;
}
// clear 59234
Value w10939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t146171(get(self, NM(265), SITE(100581))); t146171.next();) { const Value t146172 = listOf(t146171.now()); Value k_68842 = element(t146172, 0.0); Value e_68843 = element(t146172, 1.0);
(void)({ const Value t146173 = self; ({ const Value t146174[] = {k_68842, e_68843}; invoke(t146173, NM(1084), SITE(100582), t146174, uint32_t(2)); }); });
}
return undefined;
}
// tree 60127
Value w11002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69223 = c[0]; Value d_69224 = c[1]; Value h4_69225 = c[2]; Value t146861 = c[3]; if (t146861.undef()) t146861 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_69226 = t146861; 
(void)({ const Value t146862 = self; ({ const Value t146863[] = {X_69223, d_69224}; invoke(t146862, NM(54), SITE(100992), t146863, uint32_t(2)); }); });
(void)({ const Value t146864 = self; ({ const Value t146865[] = {Value((num(X_69223) - 0.22)), add(X_69223, Value(0.22)), Value((num(d_69224) - 0.2)), add(d_69224, Value(0.2)), Value(0.0), Value((num(h4_69225) * 0.5)), get(G.C2_2107, NM(230), SITE(100993))}; invoke(t146864, NM(113), SITE(100994), t146865, uint32_t(7)); }); });
{ double i_69227 = 0.0;
for (; (i_69227 < 6.0); (i_69227 = (i_69227 + 1.0))) {
{
Value a2_69228 = ({ double t146868 = (((i_69227 / 6.0) * M_PI) * 2.0); add(Value(t146868), ({ const Value t146867 = self; invoke(t146867, NM(158), SITE(100995), nullptr, uint32_t(0)); })); }); double q2_69229 = ((i_69227 == 5.0) ? 0.0 : (0.22 * num(h4_69225))); Value x_69230 = add(X_69223, Value((std::cos(num(a2_69228)) * q2_69229))); double r_69231 = (num(h4_69225) * (0.21 + (0.07 * num(({ const Value t146869 = self; invoke(t146869, NM(158), SITE(100996), nullptr, uint32_t(0)); })))));
(void)({ const Value t146870 = self; ({ const Value t146871[] = {x_69230, Value(({ double t146873 = (num(h4_69225) * (0.62 + (0.16 * num(({ const Value t146872 = self; invoke(t146872, NM(158), SITE(100997), nullptr, uint32_t(0)); }))))); (t146873 + ((i_69227 == 5.0) ? (num(h4_69225) * 0.1) : 0.0)); })), add(d_69224, Value(((std::sin(num(a2_69228)) * q2_69229) * 0.7))), Value(r_69231), ({ const Value t146874[] = {c2_69226, Value((0.78 + (0.3 * num(({ const Value t146875 = self; invoke(t146875, NM(158), SITE(100998), nullptr, uint32_t(0)); })))))}; call(G.dim_2106, undefined, t146874, uint32_t(2)); })}; invoke(t146870, NM(621), SITE(100999), t146871, uint32_t(5)); }); });
}
} }
return undefined;
}
// blocks 60500
Value w11030(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69483 = c[0]; Value a2_69484 = c[1]; Value b_69485 = c[2]; 
{ double X_69486 = (std::ceil((num(a2_69484) / 4.0)) * 4.0);
for (; less(Value(X_69486), b_69485, 0); (void)(X_69486 = (X_69486 + 4.0))) {
{
Value c2_69487 = ({ const Value t147450[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t147451[] = {Value(78.0), Value(X_69486), add(get(K2_69483, NM(78), SITE(101248)), Value(2.0))}; call(G.hash_264, undefined, t147451, uint32_t(3)); })))))}; call(G.dim_2106, undefined, t147450, uint32_t(2)); });
(void)({ const Value t147452 = K2_69483; ({ const Value t147453[] = {listed({listed({Value((X_69486 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_69486 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_69486 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_69486 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t147454[] = {c2_69487, Value(0.74)}; call(G.dim_2106, undefined, t147454, uint32_t(2)); })}; invoke(t147452, NM(838), SITE(101249), t147453, uint32_t(2)); }); });
(void)({ const Value t147455 = K2_69483; ({ const Value t147456[] = {listed({listed({Value((X_69486 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_69486 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_69486 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_69486 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t147457[] = {c2_69487, Value(0.92)}; call(G.dim_2106, undefined, t147457, uint32_t(2)); })}; invoke(t147455, NM(838), SITE(101250), t147456, uint32_t(2)); }); });
(void)({ const Value t147458 = K2_69483; ({ const Value t147459[] = {Value((X_69486 + 0.04)), Value((X_69486 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t147460[] = {c2_69487, Value(1.1)}; call(G.dim_2106, undefined, t147460, uint32_t(2)); })}; invoke(t147458, NM(462), SITE(101251), t147459, uint32_t(7)); }); });
(void)({ const Value t147461 = K2_69483; ({ const Value t147462[] = {Value((X_69486 + 0.04)), Value((X_69486 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t147463[] = {c2_69487, Value(0.6)}; call(G.dim_2106, undefined, t147463, uint32_t(2)); })}; invoke(t147461, NM(367), SITE(101252), t147462, uint32_t(6)); }); });
if (truthy(({ const Value t147464 = get(get(K2_69483, NM(1856), SITE(101253)), NM(1220), SITE(101254)); !truthy(t147464) ? t147464 : Value((Jmod(X_69486, 16.0) == 0.0)); }))) {
{ double i_69488 = 0.0;
for (; (i_69488 < 5.0); (i_69488 = (i_69488 + 1.0))) {
(void)({ const Value t147466 = K2_69483; ({ const Value t147467[] = {listed({listed({Value(({ double t147468 = (X_69486 + 0.3); (t147468 + (i_69488 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t147469 = (X_69486 + 0.66); (t147469 + (i_69488 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t147470 = (X_69486 + 0.96); (t147470 + (i_69488 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t147471 = (X_69486 + 0.6); (t147471 + (i_69488 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_69488) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t147466, NM(838), SITE(101255), t147467, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// cones 60550
Value w11036(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69520 = c[0]; Value a2_69521 = c[1]; Value b_69522 = c[2]; 
{ double X_69523 = (std::ceil((num(a2_69521) / 8.0)) * 8.0);
for (; less(Value(X_69523), b_69522, 0); (void)(X_69523 = (X_69523 + 8.0))) {
{
(void)({ const Value t147538 = K2_69520; ({ const Value t147539[] = {Value((X_69523 - 0.2)), Value((X_69523 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t147538, NM(367), SITE(101291), t147539, uint32_t(6)); }); });
(void)({ const Value t147540 = K2_69520; ({ const Value t147541[] = {listed({listed({Value((X_69523 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_69523 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_69523 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_69523 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t147540, NM(838), SITE(101292), t147541, uint32_t(2)); }); });
(void)({ const Value t147542 = K2_69520; ({ const Value t147543[] = {Value((X_69523 - 0.09)), Value((X_69523 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_2107, NM(358), SITE(101293))}; invoke(t147542, NM(367), SITE(101294), t147543, uint32_t(6)); }); });
(void)({ const Value t147544 = K2_69520; ({ const Value t147545[] = {listed({listed({Value((X_69523 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_69523 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_69523 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_69523 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t147544, NM(838), SITE(101295), t147545, uint32_t(2)); }); });
}
} }
return undefined;
}
// drums 60596
Value w11047(const Call& c) { (void)c;   const Value lime_69528 = c.fn->held_()[0]; const Value K2_69524 = c.fn->held_()[1]; const Value g_69527 = c.fn->held_()[2]; const Value a2_69525 = c.fn->held_()[3]; const Value b_69526 = c.fn->held_()[4]; const Value S37_69530 = c.fn->held_()[5];  Value A3_69585 = c[0]; Value B13_69586 = c[1]; 
return f11038(A3_69585, B13_69586, 1.7, Value(function(w11048, "", 3, {lime_69528, K2_69524, B13_69586, g_69527}, 2)), a2_69525, b_69526, g_69527, S37_69530);
}
// build 61078
Value w11082(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69799 = c[0]; Value X_69800 = c[1]; Value near14_69801 = c[2]; Value s2_69802 = c[3]; 
Value n3_69803 = get(K2_69799, NM(146), SITE(101680));
(void)({ const Value t148323 = K2_69799; ({ const Value t148324[] = {add(X_69800, Value(12.0)), Value(1.0)}; invoke(t148323, NM(54), SITE(101681), t148324, uint32_t(2)); }); });
(void)({ const double t148325 = (0.15 + (0.85 * num(near14_69801))); set(K2_69799, NM(563), Value(t148325), SITE(101682)); t148325; });
(void)({ const Value t148326 = K2_69799; ({ const Value t148327[] = {X_69800, add(X_69800, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t148326, NM(1414), SITE(101683), t148327, uint32_t(4)); }); });
if (less(near14_69801, Value(0.5), 1)) {
(void)({ const Value t148328 = K2_69799; ({ const Value t148329[] = {X_69800, add(X_69800, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t148328, NM(1414), SITE(101684), t148329, uint32_t(5)); }); });
}
(void)({ const double t148330 = 1.0; set(K2_69799, NM(563), Value(t148330), SITE(101685)); t148330; });
Value x_69804 = add(X_69800, Value(1.0));
double m3_69805 = Jmod((Jmod(num(n3_69803), 5.0) + 5.0), 5.0);
if (less(near14_69801, Value(0.25), 1)) {
while (({ Value t148331 = x_69804; less(t148331, add(X_69800, Value(23.0)), 0); })) {
{
Value q2_69806 = ({ const Value t148332 = K2_69799; invoke(t148332, NM(158), SITE(101686), nullptr, uint32_t(0)); });
if (less(q2_69806, Value(0.22), 0)) {
{
(void)({ const Value t148333 = K2_69799; ({ const Value t148334[] = {x_69804, Value(4.4), ({ const Value t148335 = K2_69799; ({ const Value t148336[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t148335, NM(1090), SITE(101687), t148336, uint32_t(1)); }); })}; invoke(t148333, NM(1415), SITE(101688), t148334, uint32_t(3)); }); });
(void)(x_69804 = add(x_69804, Value(7.0)));
}
} else {
if (less(q2_69806, Value(0.5), 0)) {
{
(void)({ const Value t148337 = K2_69799; ({ const Value t148338[] = {x_69804, add(Value(4.0), ({ const Value t148339 = K2_69799; invoke(t148339, NM(158), SITE(101689), nullptr, uint32_t(0)); })), ({ const Value t148340 = K2_69799; ({ const Value t148341[] = {G.CARS3_2110}; invoke(t148340, NM(1090), SITE(101690), t148341, uint32_t(1)); }); }), Value(less(({ const Value t148342 = K2_69799; invoke(t148342, NM(158), SITE(101691), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t148337, NM(1099), SITE(101692), t148338, uint32_t(4)); }); });
(void)(x_69804 = add(x_69804, Value(5.2)));
}
} else {
if (less(q2_69806, Value(0.66), 0)) {
{
(void)({ const Value t148343 = K2_69799; ({ const Value t148344[] = {x_69804, Value(4.0)}; invoke(t148343, NM(54), SITE(101693), t148344, uint32_t(2)); }); });
{ double i_69807 = 0.0;
for (; (i_69807 < 3.0); (i_69807 = (i_69807 + 1.0))) {
{
(void)({ const Value t148346 = K2_69799; ({ const Value t148347[] = {({ Value t148348 = x_69804; add(t148348, Value((i_69807 * 1.05))); }), ({ Value t148349 = add(x_69804, Value(1.0)); add(t148349, Value((i_69807 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t148350 = K2_69799; ({ const Value t148351[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t148350, NM(1090), SITE(101694), t148351, uint32_t(1)); }); })}; invoke(t148346, NM(113), SITE(101695), t148347, uint32_t(7)); }); });
(void)({ const Value t148352 = K2_69799; ({ const Value t148353[] = {({ Value t148354 = add(x_69804, Value(0.1)); add(t148354, Value((i_69807 * 1.05))); }), ({ Value t148355 = add(x_69804, Value(0.9)); add(t148355, Value((i_69807 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t148352, NM(367), SITE(101696), t148353, uint32_t(7)); }); });
}
} }
(void)({ const Value t148356 = get(K2_69799, NM(288), SITE(101697)); ({ const Value t148357[] = {made(SHAPE(1772), {add(x_69804, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t148356, NM(2), SITE(101698), t148357, uint32_t(1)); }); });
(void)(x_69804 = add(x_69804, Value(4.0)));
}
} else {
{
(void)(x_69804 = add(x_69804, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_69802, Value(0.0), 1) && ((m3_69805 == 1.0) || (m3_69805 == 2.0)))) {
{
(void)({ const Value t148358 = K2_69799; ({ const Value t148359[] = {add(X_69800, Value(12.0)), Value(9.0)}; invoke(t148358, NM(54), SITE(101699), t148359, uint32_t(2)); }); });
Value c2_69808 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t148360 = K2_69799; ({ const Value t148361[] = {Value((num(X_69800) - 4.0)), add(X_69800, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_69808}; invoke(t148360, NM(113), SITE(101700), t148361, uint32_t(7)); }); });
(void)({ const Value t148362 = K2_69799; ({ const Value t148363[] = {Value((num(X_69800) - 4.2)), add(X_69800, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t148364[] = {get(G.C2_2107, NM(1426), SITE(101701)), Value(0.8)}; call(G.dim_2106, undefined, t148364, uint32_t(2)); })}; invoke(t148362, NM(462), SITE(101702), t148363, uint32_t(7)); }); });
{ double i_69809 = 0.0;
for (; (i_69809 < 3.0); (i_69809 = (i_69809 + 1.0))) {
{
(void)({ const Value t148366 = K2_69799; ({ const Value t148367[] = {({ Value t148368 = add(X_69800, Value(1.0)); add(t148368, Value((i_69809 * 9.5))); }), ({ Value t148369 = add(X_69800, Value(6.0)); add(t148369, Value((i_69809 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_69809 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t148366, NM(367), SITE(101703), t148367, uint32_t(6)); }); });
(void)({ const Value t148370 = K2_69799; ({ const Value t148371[] = {({ Value t148372 = add(X_69800, Value(7.3)); add(t148372, Value((i_69809 * 9.5))); }), ({ Value t148373 = add(X_69800, Value(9.0)); add(t148373, Value((i_69809 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_2107, NM(296), SITE(101704))}; invoke(t148370, NM(367), SITE(101705), t148371, uint32_t(6)); }); });
}
} }
(void)({ Value t148374 = add(X_69800, Value(11.6)); f2159(K2_69799, t148374, 5.0, 8.94, (m3_69805 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_69802, Value(0.0), 0) && (m3_69805 == 3.0))) {
{
(void)({ const Value t148375 = K2_69799; ({ const Value t148376[] = {add(X_69800, Value(12.0)), Value(10.0)}; invoke(t148375, NM(54), SITE(101706), t148376, uint32_t(2)); }); });
(void)f2158(K2_69799, add(X_69800, Value(1.0)), 12.0);
}
} else {
{ double i_69810 = 0.0;
for (; (i_69810 < 2.0); (i_69810 = (i_69810 + 1.0))) {
{
double a2_69811 = ({ double t148378 = (num(X_69800) - 3.0); (t148378 + (i_69810 * 16.5)); }); double h4_69812 = (2.0 + double(i32((num(({ const Value t148379 = K2_69799; invoke(t148379, NM(158), SITE(101707), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t148380 = K2_69799; ({ const Value t148381[] = {Value((a2_69811 + 6.0)), Value(9.0)}; invoke(t148380, NM(54), SITE(101708), t148381, uint32_t(2)); }); });
{ double j_69813 = 0.0;
for (; (j_69813 < h4_69812); (j_69813 = (j_69813 + 1.0))) {
if (less(({ const Value t148383 = K2_69799; invoke(t148383, NM(158), SITE(101709), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t148384 = K2_69799; ({ const Value t148385[] = {Value(a2_69811), Value(9.5), Value((j_69813 * 2.6)), ({ const Value t148386 = K2_69799; ({ const Value t148387[] = {G.BOXES2_2109}; invoke(t148386, NM(1090), SITE(101710), t148387, uint32_t(1)); }); }), Value(6.0)}; invoke(t148384, NM(1427), SITE(101711), t148385, uint32_t(5)); }); });
(void)({ const Value t148388 = K2_69799; ({ const Value t148389[] = {Value((a2_69811 + 6.15)), Value(9.5), Value((j_69813 * 2.6)), ({ const Value t148390 = K2_69799; ({ const Value t148391[] = {G.BOXES2_2109}; invoke(t148390, NM(1090), SITE(101712), t148391, uint32_t(1)); }); }), Value(6.0)}; invoke(t148388, NM(1427), SITE(101713), t148389, uint32_t(5)); }); });
}
} else {
(void)({ const Value t148392 = K2_69799; ({ const Value t148393[] = {Value(a2_69811), Value(9.5), Value((j_69813 * 2.6)), ({ const Value t148394 = K2_69799; ({ const Value t148395[] = {G.BOXES2_2109}; invoke(t148394, NM(1090), SITE(101714), t148395, uint32_t(1)); }); })}; invoke(t148392, NM(1427), SITE(101715), t148393, uint32_t(4)); }); });
}
} }
if ((h4_69812 < 5.0)) {
{ double j_69814 = 0.0;
for (; (j_69814 < (h4_69812 + 1.0)); (j_69814 = (j_69814 + 1.0))) {
(void)({ const Value t148397 = K2_69799; ({ const Value t148398[] = {Value((a2_69811 + 1.0)), Value((a2_69811 + 13.2)), Value((j_69814 * 2.6)), Value(((j_69814 * 2.6) + 2.59)), Value(12.4), ({ const Value t148399[] = {({ const Value t148400 = K2_69799; ({ const Value t148401[] = {G.BOXES2_2109}; invoke(t148400, NM(1090), SITE(101716), t148401, uint32_t(1)); }); }), Value(0.8)}; call(G.dim_2106, undefined, t148399, uint32_t(2)); })}; invoke(t148397, NM(367), SITE(101717), t148398, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_69803), 2.0) == 0.0)) {
{
(void)({ const Value t148402 = K2_69799; ({ const Value t148403[] = {Value((num(X_69800) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(1779), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t148402, NM(519), SITE(101718), t148403, uint32_t(4)); }); });
}
}
return undefined;
}
// function 61244
Value w11096(const Call& c) { (void)c;   const Value K2_69815 = c.fn->held_()[0];  Value a2_69870 = c[0]; 
return ({ const Value t148712 = K2_69815; ({ const Value t148713[] = {a2_69870, Value(5.0), Value(3.0), Value(2.0)}; invoke(t148712, NM(3197), SITE(101856), t148713, uint32_t(4)); }); });
}
// scrub 62821
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70355 = c[0]; 
Value l_70356 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_70357 = 0.0;
for (; (i_70357 <= 34.0); (i_70357 = (i_70357 + 1.0))) {
{
double a2_70358 = ({ double t149786 = ((-1.3) + ((2.6 * i_70357) / 34.0)); (t149786 + (0.05 * (num(({ const Value t149785[] = {s2_70355, Value(i_70357), Value(2.0)}; call(G.hash_264, undefined, t149785, uint32_t(3)); })) - 0.5))); }); double r_70359 = (truthy(double(i32(i_70357) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t149787[] = {s2_70355, Value(i_70357)}; call(G.hash_264, undefined, t149787, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t149788[] = {s2_70355, Value(i_70357)}; call(G.hash_264, undefined, t149788, uint32_t(2)); })))));
(void)({ const Value t149789 = l_70356; ({ const Value t149790[] = {listed({Value(((std::sin(a2_70358) * r_70359) * 1.05)), Value(Jmax(0.02, (std::cos(a2_70358) * r_70359)))})}; invoke(t149789, NM(2), SITE(102504), t149790, uint32_t(1)); }); });
}
} }
(void)({ const Value t149791 = l_70356; ({ const Value t149792[] = {listed({Value(0.1), Value(0.0)})}; invoke(t149791, NM(2), SITE(102505), t149792, uint32_t(1)); }); });
return l_70356;
}
// function 62880
Value w11181(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70404 = c[0]; 
Value l_70405 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_70406 = 0.0;
for (; (i_70406 < 26.0); (i_70406 = (i_70406 + 1.0))) {
{
double y_70407 = (0.12 + ((0.8 * i_70406) / 26.0)); double d_70408 = (truthy(double(i32(i_70406) & i32(1.0))) ? 1.0 : (-1.0)); double w_70409 = (({ double t149865 = (0.05 + (0.035 * num(({ const Value t149864[] = {s2_70404, Value(i_70406)}; call(G.hash_264, undefined, t149864, uint32_t(2)); })))); (t149865 * std::sin((M_PI * (0.15 + ((0.8 * i_70406) / 26.0))))); }) * 1.3); double u_70410 = (0.13 + (0.05 * num(({ const Value t149866[] = {s2_70404, Value(i_70406), Value(2.0)}; call(G.hash_264, undefined, t149866, uint32_t(3)); }))));
(void)({ const Value t149867 = l_70405; ({ const Value t149868[] = {listed({Value(0.0), Value(y_70407), Value(((d_70408 * w_70409) * 0.7)), Value((y_70407 + (u_70410 * 0.6))), Value(2.0)}), listed({Value(((d_70408 * w_70409) * 0.7)), Value((y_70407 + (u_70410 * 0.6))), Value((d_70408 * w_70409)), Value(Jmin(1.0, (y_70407 + (u_70410 * 1.2)))), Value(1.0)})}; invoke(t149867, NM(2), SITE(102534), t149868, uint32_t(2)); }); });
}
} }
return l_70405;
}
// wake3 67657
Value w11200(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70485 = c[0]; Value P15_70486 = c[1]; Value a2_70487 = c[2]; Value len3_70488 = c[3]; 
return ({ const Value t150081 = P15_70486; ({ const Value t150082[] = {listed({listed({listed({a2_70487, Value(0.1)}), listed({Value((num(a2_70487) - num(len3_70488))), Value((-0.2))})}), listed({listed({Value((num(a2_70487) - (num(len3_70488) * 0.1))), Value((-0.35))}), listed({Value((num(a2_70487) - (num(len3_70488) * 0.8))), Value((-0.6))})})}), ({ const Value t150083 = K2_70485; ({ const Value t150084[] = {({ const Value t150085 = K2_70485; ({ const Value t150086[] = {get(get(K2_70485, NM(192), SITE(102662)), NM(49), SITE(102663)), G.WHITE2_465, Value((0.5 * num(get(get(K2_70485, NM(192), SITE(102664)), NM(293), SITE(102665)))))}; invoke(t150085, NM(264), SITE(102666), t150086, uint32_t(3)); }); }), Value(0.4)}; invoke(t150083, NM(263), SITE(102667), t150084, uint32_t(2)); }); }), Value(0.9)}; invoke(t150081, NM(276), SITE(102668), t150082, uint32_t(3)); }); });
}
// function 67988
Value w11227(const Call& c) { (void)c;   const Value x_70721 = c.fn->held_()[0];  Value q2_70723 = c[0]; 
return Value(equal(element(q2_70723, 0.0), x_70721));
}
// icefall 68091
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70781 = c[0]; Value i_70782 = c[1]; Value T6_70783 = c[2]; 
Value g_70784 = ({ const Value t150856 = K2_70781; ({ const Value t150857[] = {Value(0.34), get(T6_70783, NM(265), SITE(103101))}; invoke(t150856, NM(34), SITE(103102), t150857, uint32_t(2)); }); }); Value P15_70785 = f139(K2_70781, T6_70783, made(SHAPE(1428), {g_70784, Value((less(({ const Value t150858 = T6_70783; ({ const Value t150859[] = {Value(1.0)}; invoke(t150858, NM(158), SITE(103103), t150859, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t150860 = K2_70781; needObject(t150860); Value c2_70786 = get(t150860, NM(160), SITE(103104)); Value css12_70787 = get(t150860, NM(263), SITE(103105)); Value mixc17_70788 = get(t150860, NM(264), SITE(103106)); Value L5_70789 = get(t150860, NM(192), SITE(103107)); double w_70790 = 330.0; double h4_70791 = 190.0; Value ice_70792 = ({ const Value t150861 = L5_70789; ({ const Value t150862[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t150861, NM(297), SITE(103108), t150862, uint32_t(1)); }); }); Value snow2_70793 = ({ const Value t150863[] = {({ const Value t150864 = K2_70781; ({ const Value t150865[] = {get(i_70782, NM(139), SITE(103109)), ({ const Value t150866 = K2_70781; ({ const Value t150867[] = {({ const Value t150868 = L5_70789; ({ const Value t150869[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t150868, NM(297), SITE(103110), t150869, uint32_t(1)); }); }), Value(1.0)}; invoke(t150866, NM(310), SITE(103111), t150867, uint32_t(2)); }); })}; invoke(t150864, NM(313), SITE(103112), t150865, uint32_t(2)); }); })}; call(css12_70787, undefined, t150863, uint32_t(1)); }); Value firn_70794 = listed({listed({Value((-250.0)), Value((h4_70791 - 60.0))}), listed({Value((-196.0)), Value((h4_70791 + 40.0))}), listed({Value((-150.0)), Value((h4_70791 + 66.0))}), listed({Value((-104.0)), Value((h4_70791 + 118.0))}), listed({Value((-64.0)), Value((h4_70791 + 128.0))}), listed({Value((-22.0)), Value((h4_70791 + 172.0))}), listed({Value(16.0), Value((h4_70791 + 146.0))}), listed({Value(58.0), Value((h4_70791 + 134.0))}), listed({Value(104.0), Value((h4_70791 + 92.0))}), listed({Value(160.0), Value((h4_70791 + 70.0))}), listed({Value(214.0), Value((h4_70791 + 22.0))}), listed({Value(250.0), Value((h4_70791 - 60.0))})});
(void)({ const Value t150870 = P15_70785; ({ const Value t150871[] = {firn_70794, snow2_70793}; invoke(t150870, NM(275), SITE(103113), t150871, uint32_t(2)); }); });
(void)({ const Value t150872 = P15_70785; ({ const Value t150873[] = {listed({listed({Value((-22.0)), Value((h4_70791 + 172.0))}), listed({Value(16.0), Value((h4_70791 + 146.0))}), listed({Value(58.0), Value((h4_70791 + 134.0))}), listed({Value(104.0), Value((h4_70791 + 92.0))}), listed({Value(160.0), Value((h4_70791 + 70.0))}), listed({Value(214.0), Value((h4_70791 + 22.0))}), listed({Value(250.0), Value((h4_70791 - 60.0))}), listed({Value(60.0), Value((h4_70791 - 40.0))}), listed({Value(34.0), Value((h4_70791 + 60.0))}), listed({Value((-4.0)), Value((h4_70791 + 108.0))})}), Value(0.1)}; invoke(t150872, NM(280), SITE(103114), t150873, uint32_t(2)); }); });
for (Walk t150874(listed({Value((-1.0)), Value(1.0)})); t150874.next();) { Value d_70797 = t150874.now();
{
Value at18_70798 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_70791 + 4.0))}), listed({Value(150.0), Value(((h4_70791 + 46.0) + (30.0 * num(({ const Value t150875 = T6_70783; ({ const Value t150876[] = {Value(3.0), d_70797}; invoke(t150875, NM(158), SITE(103115), t150876, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_70791 + 14.0))}), listed({Value(236.0), Value((h4_70791 + (34.0 * num(({ const Value t150877 = T6_70783; ({ const Value t150878[] = {Value(4.0), d_70797}; invoke(t150877, NM(158), SITE(103116), t150878, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_70791 * 0.74))}), listed({Value(360.0), Value((h4_70791 * 0.56))}), listed({Value(430.0), Value((h4_70791 * 0.3))}), listed({Value(520.0), Value((h4_70791 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_70799 = Value(array());
(void)({ const Value t150879 = at18_70798; ({ const Value t150880[] = {Value(function(w11236, "", 2, {at18_70798, l_70799, d_70797, i_70782}, 2))}; invoke(t150879, NM(21), SITE(103117), t150880, uint32_t(1)); }); });
(void)({ const Value t150881 = P15_70785; ({ const Value t150882[] = {l_70799, ({ const Value t150883 = K2_70781; ({ const Value t150884[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t150883, NM(310), SITE(103118), t150884, uint32_t(2)); }); })}; invoke(t150881, NM(275), SITE(103119), t150882, uint32_t(2)); }); });
Value top3_70800 = ({ const Value t150885 = l_70799; ({ const Value t150886[] = {Value(14.0), Value(34.0)}; invoke(t150885, NM(232), SITE(103120), t150886, uint32_t(2)); }); });
(void)({ const Value t150887 = P15_70785; ({ const Value t150888[] = {({ Arr* t150889 = array(4); spread(t150889, ({ const Value t150890 = top3_70800; ({ const Value t150891[] = {Value(function(w11237, "", 1, {}, 2))}; invoke(t150890, NM(16), SITE(103121), t150891, uint32_t(1)); }); })); t150889->push(listed({Value((num(d_70797) * 470.0)), Value((-30.0))})); t150889->push(listed({Value((num(d_70797) * (less(d_70797, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t150889->push(listed({Value((num(d_70797) * 176.0)), Value(100.0)})); Value{t150889}; }), Value(0.13)}; invoke(t150887, NM(280), SITE(103122), t150888, uint32_t(2)); }); });
Value cap5_70801 = ({ const Value t150892 = l_70799; ({ const Value t150893[] = {Value(16.0), Value(48.0)}; invoke(t150892, NM(232), SITE(103123), t150893, uint32_t(2)); }); }); double deep4_70802 = (12.0 + (52.0 * num(get(K2_70781, NM(358), SITE(103124)))));
(void)({ const Value t150894 = P15_70785; ({ const Value t150895[] = {({ Arr* t150896 = array(2); spread(t150896, cap5_70801); spread(t150896, ({ const Value t150899 = ({ const Value t150898 = ({ const Value t150897 = cap5_70801; invoke(t150897, NM(232), SITE(103125), nullptr, uint32_t(0)); }); invoke(t150898, NM(222), SITE(103126), nullptr, uint32_t(0)); }); ({ const Value t150900[] = {Value(function(w11238, "", 2, {d_70797, i_70782, Value(deep4_70802), Value(h4_70791)}, 2))}; invoke(t150899, NM(16), SITE(103127), t150900, uint32_t(1)); }); })); Value{t150896}; }), snow2_70793, Value(false)}; invoke(t150894, NM(275), SITE(103128), t150895, uint32_t(3)); }); });
Value v_70803 = Value(array()); Value s__70804 = Value(array());
{ double e_70817 = 0.0;
for (; (e_70817 < 16.0); (e_70817 = (e_70817 + 1.0))) {
{
double x_70818 = (130.0 + (330.0 * num(({ const Value t150902[] = {get(i_70782, NM(137), SITE(103129)), Value(e_70817), add(d_70797, Value(3.0))}; call(G.hash_264, undefined, t150902, uint32_t(3)); })))); double y_70819 = ({ Value t150905 = ({ const Value t150903[] = {Value((h4_70791 * 0.95)), Value(26.0), Value(((x_70818 - 130.0) / 370.0))}; call(G.mix3_261, undefined, t150903, uint32_t(3)); }); (num(t150905) * (0.4 + (0.55 * num(({ const Value t150904[] = {get(i_70782, NM(137), SITE(103130)), Value(e_70817), add(d_70797, Value(4.0))}; call(G.hash_264, undefined, t150904, uint32_t(3)); }))))); });
(void)({ const Value t150906 = v_70803; ({ const Value t150907[] = {listed({listed({Value((num(d_70797) * x_70818)), Value(y_70819)}), listed({Value((num(d_70797) * (x_70818 + 7.0))), Value((y_70819 - 22.0))})})}; invoke(t150906, NM(2), SITE(103131), t150907, uint32_t(1)); }); });
if ((e_70817 < 11.0)) {
(void)({ const Value t150908 = s__70804; ({ const Value t150909[] = {listed({Value((num(d_70797) * x_70818)), Value(y_70819)})}; invoke(t150908, NM(2), SITE(103132), t150909, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t150910 = P15_70785; ({ const Value t150911[] = {v_70803, ({ const Value t150912[] = {G.BLACK2_467, Value(0.3)}; call(css12_70787, undefined, t150912, uint32_t(2)); }), Value(0.8)}; invoke(t150910, NM(276), SITE(103133), t150911, uint32_t(3)); }); });
for (Walk t150913(s__70804); t150913.next();) { const Value t150914 = listOf(t150913.now()); Value x_70820 = element(t150914, 0.0); Value y_70821 = element(t150914, 1.0);
{
double k_70822 = ({ double t150916 = (0.7 + (0.9 * num(({ const Value t150915[] = {get(i_70782, NM(137), SITE(103134)), Value(double(i32(num(x_70820)) | i32(0.0)))}; call(G.hash_264, undefined, t150915, uint32_t(2)); })))); (t150916 * (1.0 + (0.8 * num(get(K2_70781, NM(358), SITE(103135)))))); });
(void)({ const Value t150917 = P15_70785; ({ const Value t150918[] = {listed({listed({Value((num(x_70820) - ((num(d_70797) * 15.0) * k_70822))), add(y_70821, Value((11.0 * k_70822)))}), listed({Value((num(x_70820) - ((num(d_70797) * 2.0) * k_70822))), add(y_70821, Value((9.0 * k_70822)))}), listed({add(x_70820, Value(((num(d_70797) * 13.0) * k_70822))), Value((num(y_70821) - (3.0 * k_70822)))}), listed({add(x_70820, Value(((num(d_70797) * 7.0) * k_70822))), Value((num(y_70821) - (3.5 * k_70822)))}), listed({Value((num(x_70820) - ((num(d_70797) * 4.0) * k_70822))), add(y_70821, Value((4.0 * k_70822)))})}), snow2_70793, Value(false)}; invoke(t150917, NM(275), SITE(103136), t150918, uint32_t(3)); }); });
}
}
}
}
Value I2_70795 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_70791 + 6.0))}), listed({Value((-96.0)), Value((h4_70791 + 20.0))}), listed({Value((-50.0)), Value((h4_70791 + 31.0))}), listed({Value(10.0), Value((h4_70791 + 27.0))}), listed({Value(64.0), Value((h4_70791 + 33.0))}), listed({Value(104.0), Value((h4_70791 + 18.0))}), listed({Value(130.0), Value((h4_70791 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t150919 = P15_70785; ({ const Value t150920[] = {I2_70795}; invoke(t150919, NM(274), SITE(103137), t150920, uint32_t(1)); }); });
Value G21_70796 = ({ const Value t150921 = c2_70786; ({ const Value t150922[] = {Value(0.0), ({ const Value t150923 = P15_70785; ({ const Value t150924[] = {Value((h4_70791 + 20.0))}; invoke(t150923, NM(271), SITE(103138), t150924, uint32_t(1)); }); }), Value(0.0), ({ const Value t150925 = P15_70785; ({ const Value t150926[] = {Value((-8.0))}; invoke(t150925, NM(271), SITE(103139), t150926, uint32_t(1)); }); })}; invoke(t150921, NM(295), SITE(103140), t150922, uint32_t(4)); }); });
(void)({ const Value t150927 = G21_70796; ({ const Value t150928[] = {Value(0.0), ({ const Value t150929[] = {({ const Value t150930 = K2_70781; ({ const Value t150931[] = {({ const Value t150932[] = {ice_70792, ({ const Value t150933 = get(L5_70789, NM(363), SITE(103141)); truthy(t150933) ? t150933 : get(L5_70789, NM(303), SITE(103142)); }), Value(0.28)}; call(mixc17_70788, undefined, t150932, uint32_t(3)); }), Value(0.8)}; invoke(t150930, NM(310), SITE(103143), t150931, uint32_t(2)); }); })}; call(css12_70787, undefined, t150929, uint32_t(1)); })}; invoke(t150927, NM(45), SITE(103144), t150928, uint32_t(2)); }); });
(void)({ const Value t150934 = G21_70796; ({ const Value t150935[] = {Value(0.6), ({ const Value t150936[] = {({ const Value t150937 = K2_70781; ({ const Value t150938[] = {({ const Value t150939[] = {({ const Value t150940 = L5_70789; ({ const Value t150941[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t150940, NM(297), SITE(103145), t150941, uint32_t(1)); }); }), get(L5_70789, NM(303), SITE(103146)), Value(0.16)}; call(mixc17_70788, undefined, t150939, uint32_t(3)); }), Value(0.75)}; invoke(t150937, NM(310), SITE(103147), t150938, uint32_t(2)); }); })}; call(css12_70787, undefined, t150936, uint32_t(1)); })}; invoke(t150934, NM(45), SITE(103148), t150935, uint32_t(2)); }); });
(void)({ const Value t150942 = G21_70796; ({ const Value t150943[] = {Value(1.0), ({ const Value t150944[] = {({ const Value t150945 = K2_70781; ({ const Value t150946[] = {({ const Value t150947 = L5_70789; ({ const Value t150948[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t150947, NM(297), SITE(103149), t150948, uint32_t(1)); }); }), Value(0.65)}; invoke(t150945, NM(310), SITE(103150), t150946, uint32_t(2)); }); })}; call(css12_70787, undefined, t150944, uint32_t(1)); })}; invoke(t150942, NM(45), SITE(103151), t150943, uint32_t(2)); }); });
(void)({ const Value t150949 = G21_70796; set(c2_70786, NM(27), t150949, SITE(103152)); t150949; });
(void)({ const Value t150950 = c2_70786; invoke(t150950, NM(182), SITE(103153), nullptr, uint32_t(0)); });
(void)({ const Value t150951 = get(P15_70785, NM(269), SITE(103154)); set(c2_70786, NM(179), t150951, SITE(103155)); t150951; });
(void)({ const double t150952 = 0.8; set(c2_70786, NM(183), Value(t150952), SITE(103156)); t150952; });
(void)({ const Value t150953 = c2_70786; invoke(t150953, NM(184), SITE(103157), nullptr, uint32_t(0)); });
{
Value l_70823 = Value(array()); double al_70824 = (1.0 - (0.75 * num(get(K2_70781, NM(358), SITE(103158)))));
{ double e_70826 = 0.0;
for (; (e_70826 < 15.0); (e_70826 = (e_70826 + 1.0))) {
{
double b_70827 = (6.0 + (e_70826 * 13.4)); double u_70828 = (b_70827 / h4_70791); double W9_70829 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_70828) * M_PI) * 0.5)))) + 6.0);
{ double q2_70830 = 0.0;
for (; (q2_70830 < 4.0); (q2_70830 = (q2_70830 + 1.0))) {
{
double a2_70831 = ((-W9_70829) + (((2.0 * W9_70829) * ({ double t150957 = (q2_70830 + 0.2); (t150957 + (0.6 * num(({ const Value t150956[] = {get(i_70782, NM(137), SITE(103159)), Value(e_70826), Value(q2_70830)}; call(G.hash_264, undefined, t150956, uint32_t(3)); })))); })) / 4.0)); double s2_70832 = (W9_70829 * 0.2);
(void)({ const Value t150958 = l_70823; ({ const Value t150959[] = {listed({listed({Value((a2_70831 - s2_70832)), Value((b_70827 - 3.0))}), listed({Value(a2_70831), Value(((b_70827 + 3.0) + (3.0 * num(({ const Value t150960[] = {Value(e_70826), Value(q2_70830)}; call(G.hash_264, undefined, t150960, uint32_t(2)); })))))}), listed({Value((a2_70831 + s2_70832)), Value((b_70827 - 2.0))})})}; invoke(t150958, NM(2), SITE(103160), t150959, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t150961 = P15_70785; ({ const Value t150962[] = {l_70823, ({ const Value t150963[] = {({ const Value t150964 = L5_70789; ({ const Value t150965[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t150964, NM(297), SITE(103161), t150965, uint32_t(1)); }); }), Value((0.75 * al_70824))}; call(css12_70787, undefined, t150963, uint32_t(2)); }), Value(0.9)}; invoke(t150961, NM(276), SITE(103162), t150962, uint32_t(3)); }); });
Value m22_70825 = Value(array());
for (Walk t150966(listed({Value((-0.32)), Value(0.3)})); t150966.next();) { Value d_70833 = t150966.now();
(void)({ const Value t150967 = m22_70825; ({ const Value t150968[] = {listed({listed({Value((num(d_70833) * 60.0)), Value((h4_70791 + 20.0))}), listed({Value((num(d_70833) * 150.0)), Value(120.0)}), listed({Value((num(d_70833) * 170.0)), Value(60.0)}), listed({Value((num(d_70833) * 260.0)), Value(4.0)})})}; invoke(t150967, NM(2), SITE(103163), t150968, uint32_t(1)); }); });
}
(void)({ const Value t150969 = P15_70785; ({ const Value t150970[] = {m22_70825, ({ const Value t150971[] = {({ const Value t150972 = L5_70789; ({ const Value t150973[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t150972, NM(297), SITE(103164), t150973, uint32_t(1)); }); }), Value((0.7 * al_70824))}; call(css12_70787, undefined, t150971, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P15_70785, NM(265), SITE(103165))))))}; invoke(t150969, NM(276), SITE(103166), t150970, uint32_t(3)); }); });
}
(void)({ const Value t150974 = P15_70785; ({ const Value t150975[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t150976[] = {({ const Value t150977 = L5_70789; ({ const Value t150978[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t150977, NM(297), SITE(103167), t150978, uint32_t(1)); }); })}; call(css12_70787, undefined, t150976, uint32_t(1)); })}; invoke(t150974, NM(275), SITE(103168), t150975, uint32_t(2)); }); });
(void)({ const Value t150979[] = {K2_70781, P15_70785, Value((w_70790 + 60.0)), Value(12.0), add(get(i_70782, NM(137), SITE(103169)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_2242, undefined, t150979, uint32_t(6)); });
(void)({ const Value t150980 = P15_70785; ({ const Value t150981[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t150982[] = {({ const Value t150983[] = {get(L5_70789, NM(303), SITE(103170)), G.WHITE2_465, Value(0.4)}; call(mixc17_70788, undefined, t150983, uint32_t(3)); }), Value(0.8)}; call(css12_70787, undefined, t150982, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P15_70785, NM(265), SITE(103171))))))}; invoke(t150980, NM(276), SITE(103172), t150981, uint32_t(3)); }); });
return undefined;
}
// ink2 68334
Value f11253(Value q2_70957, Value css12_70941, Value K2_70935) { Globals& G = *now_; 
return ({ const Value t151435[] = {({ const Value t151436 = K2_70935; ({ const Value t151437[] = {({ const Value t151438 = get(K2_70935, NM(192), SITE(103465)); ({ const Value t151439[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t151438, NM(297), SITE(103466), t151439, uint32_t(1)); }); }), get(get(K2_70935, NM(192), SITE(103467)), NM(303), SITE(103468)), Value((0.5 * num(({ const Value t151440[] = {get(q2_70957, NM(265), SITE(103469)), Value(2.0), Value(0.2)}; call(G.ease_263, undefined, t151440, uint32_t(3)); }))))}; invoke(t151436, NM(264), SITE(103470), t151437, uint32_t(3)); }); })}; call(css12_70941, undefined, t151435, uint32_t(1)); });
}
// X 68756
Value f11303(double u_71205, Value i_71195, double d_71197) { 
return add(get(i_71195, NM(78), SITE(103899)), Value((d_71197 * (((30.0 * std::sin((u_71205 * 13.0))) * (1.0 - (0.3 * u_71205))) + (26.0 * u_71205)))));
}
// mat5 68946
Value f11332(Value q2_71343, Value a2_71344, Value css12_71338, Value mixc17_71339, Value K2_71336, Value z_71337, Value L5_71340, double dark5_71341) { if (missing(a2_71344)) a2_71344 = Value(1.0); 
return ({ const Value t152325[] = {({ const Value t152326[] = {({ const Value t152327 = K2_71336; ({ const Value t152328[] = {z_71337, ({ const Value t152329 = L5_71340; ({ const Value t152330[] = {q2_71343}; invoke(t152329, NM(297), SITE(103999), t152330, uint32_t(1)); }); })}; invoke(t152327, NM(313), SITE(104000), t152328, uint32_t(2)); }); }), get(L5_71340, NM(79), SITE(104001)), Value(dark5_71341)}; call(mixc17_71339, undefined, t152326, uint32_t(3)); }), a2_71344}; call(css12_71338, undefined, t152325, uint32_t(2)); });
}
Value w11332(const Call& c) { (void)c; const Value css12_71338 = c.fn->held_()[0]; const Value mixc17_71339 = c.fn->held_()[1]; const Value K2_71336 = c.fn->held_()[2]; const Value z_71337 = c.fn->held_()[3]; const Value L5_71340 = c.fn->held_()[4]; const double dark5_71341 = num(c.fn->held_()[5]); return Value(f11332(c[0], c[1], css12_71338, mixc17_71339, K2_71336, z_71337, L5_71340, dark5_71341)); }
// passdogs 69900
Value w11438(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71784 = c[0]; Value q2_71785 = c[1]; Value T6_71786 = c[2]; 
if (!truthy(({ const Value t153184[] = {K2_71784}; call(G.out4_2323, undefined, t153184, uint32_t(1)); }))) {
return undefined;
}
Value g_71787 = ({ const Value t153185[] = {K2_71784, Value(24.0), Value(0.9), Value((num(({ const Value t153186 = T6_71786; ({ const Value t153187[] = {Value(1.0)}; invoke(t153186, NM(158), SITE(104559), t153187, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t153185, uint32_t(4)); });
(void)({ const Value t153188[] = {K2_71784, q2_71785, get(g_71787, NM(7), SITE(104560)), made(SHAPE(1825), {Value((num(get(g_71787, NM(111), SITE(104561))) * 4.4)), get(g_71787, NM(145), SITE(104562)), Value(2.0), TX(1963), TX(2257), TX(2257)})}; call(G.one3_2326, undefined, t153188, uint32_t(4)); });
for (Walk t153189(listed({Value(1.6), Value(3.0)})); t153189.next();) { Value e_71788 = t153189.now();
{
(void)({ const Value t153190 = K2_71784; ({ const Value t153191[] = {TX(869), ({ Value t153193 = ({ Value t153192 = get(q2_71785, NM(78), SITE(104563)); add(t153192, get(g_71787, NM(7), SITE(104564))); }); add(t153193, Value((num(get(g_71787, NM(145), SITE(104565))) * num(e_71788)))); }), get(q2_71785, NM(139), SITE(104566)), made(SHAPE(1462), {get(g_71787, NM(145), SITE(104567)), add(Value((num(get(g_71787, NM(111), SITE(104568))) * 3.0)), e_71788), (less(e_71788, Value(2.0), 1) ? TX(1202) : TX(7796)), Value(1.35), Value((num(get(K2_71784, NM(154), SITE(104569))) * 4.0))})}; invoke(t153190, NM(1114), SITE(104570), t153191, uint32_t(4)); }); });
}
}
return undefined;
}
// roof 70370
Value w11477(const Call& c) { (void)c;     Value K2_71928 = c[0]; Value i_71929 = c[1]; Value B13_71930 = c[2]; Value T6_71931 = c[3]; Value box11_71932 = c[4]; 
const Value t153519 = K2_71928; needObject(t153519); Value c2_71933 = get(t153519, NM(160), SITE(104773)); Value css12_71934 = get(t153519, NM(263), SITE(104774)); Value L5_71935 = get(t153519, NM(192), SITE(104775)); Value F7_71936 = ({ const Value t153520[] = {Value(22.0)}; call(box11_71932, undefined, t153520, uint32_t(1)); }); double y_71937 = 4.5; Value wood5_71938 = ({ const Value t153521 = T6_71931; ({ const Value t153522[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t153521, NM(832), SITE(104776), t153522, uint32_t(1)); }); }); Value snow2_71939 = get(K2_71928, NM(358), SITE(104777));
for (Walk t153523(listed({Value((-12.0)), Value(12.0)})); t153523.next();) { Value x_71941 = t153523.now();
{
(void)({ const Value t153524 = B13_71930; ({ const Value t153525[] = {Value((num(x_71941) - 0.16)), Value(0.0), Value(0.32), Value(y_71937), wood5_71938}; invoke(t153524, NM(245), SITE(104778), t153525, uint32_t(5)); }); });
(void)({ const Value t153526 = B13_71930; ({ const Value t153527[] = {listed({listed({listed({x_71941, Value(3.4)}), listed({add(x_71941, Value((less(x_71941, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_71937)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t153526, NM(276), SITE(104779), t153527, uint32_t(4)); }); });
}
}
(void)({ const Value t153528 = c2_71933; invoke(t153528, NM(180), SITE(104780), nullptr, uint32_t(0)); });
(void)({ const Value t153529 = c2_71933; ({ const Value t153530[] = {({ const Value t153531 = B13_71930; ({ const Value t153532[] = {Value((-13.4))}; invoke(t153531, NM(114), SITE(104781), t153532, uint32_t(1)); }); }), ({ const Value t153533 = B13_71930; ({ const Value t153534[] = {Value(y_71937)}; invoke(t153533, NM(271), SITE(104782), t153534, uint32_t(1)); }); })}; invoke(t153529, NM(187), SITE(104783), t153530, uint32_t(2)); }); });
(void)({ const Value t153535 = c2_71933; ({ const Value t153536[] = {({ const Value t153537 = B13_71930; ({ const Value t153538[] = {Value(13.4)}; invoke(t153537, NM(114), SITE(104784), t153538, uint32_t(1)); }); }), ({ const Value t153539 = B13_71930; ({ const Value t153540[] = {Value(y_71937)}; invoke(t153539, NM(271), SITE(104785), t153540, uint32_t(1)); }); })}; invoke(t153535, NM(186), SITE(104786), t153536, uint32_t(2)); }); });
(void)({ const Value t153541 = c2_71933; ({ const Value t153542[] = {({ const Value t153543 = F7_71936; ({ const Value t153544[] = {Value(13.4)}; invoke(t153543, NM(114), SITE(104787), t153544, uint32_t(1)); }); }), ({ const Value t153545 = F7_71936; ({ const Value t153546[] = {Value(y_71937)}; invoke(t153545, NM(271), SITE(104788), t153546, uint32_t(1)); }); })}; invoke(t153541, NM(186), SITE(104789), t153542, uint32_t(2)); }); });
(void)({ const Value t153547 = c2_71933; ({ const Value t153548[] = {({ const Value t153549 = F7_71936; ({ const Value t153550[] = {Value((-13.4))}; invoke(t153549, NM(114), SITE(104790), t153550, uint32_t(1)); }); }), ({ const Value t153551 = F7_71936; ({ const Value t153552[] = {Value(y_71937)}; invoke(t153551, NM(271), SITE(104791), t153552, uint32_t(1)); }); })}; invoke(t153547, NM(186), SITE(104792), t153548, uint32_t(2)); }); });
(void)({ const Value t153553 = c2_71933; invoke(t153553, NM(185), SITE(104793), nullptr, uint32_t(0)); });
(void)({ const Value t153559 = ({ const Value t153554[] = {({ const Value t153555 = K2_71928; ({ const Value t153556[] = {({ const Value t153557 = T6_71931; ({ const Value t153558[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t153557, NM(832), SITE(104794), t153558, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L5_71935, NM(224), SITE(104795)))))}; invoke(t153555, NM(264), SITE(104796), t153556, uint32_t(3)); }); })}; call(css12_71934, undefined, t153554, uint32_t(1)); }); set(c2_71933, NM(27), t153559, SITE(104797)); t153559; });
(void)({ const Value t153560 = c2_71933; invoke(t153560, NM(182), SITE(104798), nullptr, uint32_t(0)); });
(void)({ const Value t153561 = B13_71930; ({ const Value t153562[] = {listed({listed({Value((-14.0)), Value((y_71937 - 0.1))}), listed({Value((-12.6)), Value((y_71937 + 1.5))}), listed({Value(12.6), Value((y_71937 + 1.5))}), listed({Value(14.0), Value((y_71937 - 0.1))})}), ({ const Value t153563 = T6_71931; ({ const Value t153564[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t153563, NM(832), SITE(104799), t153564, uint32_t(1)); }); })}; invoke(t153561, NM(307), SITE(104800), t153562, uint32_t(2)); }); });
Value l_71940 = Value(array());
{ double e_71942 = 1.0;
for (; (e_71942 < 4.0); (e_71942 = (e_71942 + 1.0))) {
(void)({ const Value t153566 = l_71940; ({ const Value t153567[] = {listed({listed({Value(((-14.0) + ((1.4 * e_71942) / 4.0))), Value(((y_71937 - 0.1) + ((1.6 * e_71942) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_71942) / 4.0))), Value(((y_71937 - 0.1) + ((1.6 * e_71942) / 4.0)))})})}; invoke(t153566, NM(2), SITE(104801), t153567, uint32_t(1)); }); });
} }
(void)({ const Value t153568 = B13_71930; ({ const Value t153569[] = {l_71940, Value(0.8), Value(0.4)}; invoke(t153568, NM(276), SITE(104802), t153569, uint32_t(3)); }); });
if (less(snow2_71939, Value(0.3), 1)) {
(void)({ const Value t153570 = B13_71930; ({ const Value t153571[] = {listed({listed({Value((-14.0)), Value((y_71937 + 0.1))}), listed({Value((-12.7)), Value((y_71937 + 1.5))}), listed({Value((-12.4)), Value(((y_71937 + 1.5) + (0.4 * num(snow2_71939))))}), listed({Value(12.4), Value(((y_71937 + 1.5) + (0.4 * num(snow2_71939))))}), listed({Value(12.7), Value((y_71937 + 1.5))}), listed({Value(14.0), Value((y_71937 + 0.1))}), listed({Value(12.4), Value((y_71937 + 0.9))}), listed({Value(6.0), Value((y_71937 + 0.7))}), listed({Value(0.0), Value((y_71937 + 1.0))}), listed({Value((-7.0)), Value((y_71937 + 0.75))})}), ({ const Value t153572 = K2_71928; ({ const Value t153573[] = {get(L5_71935, NM(79), SITE(104803)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L5_71935, NM(293), SITE(104804))))))}; invoke(t153572, NM(264), SITE(104805), t153573, uint32_t(3)); }); }), Value(false)}; invoke(t153570, NM(307), SITE(104806), t153571, uint32_t(3)); }); });
}
(void)({ const Value t153574 = B13_71930; ({ const Value t153575[] = {Value((-13.8)), Value((y_71937 - 0.32)), Value(27.6), Value(0.3), wood5_71938}; invoke(t153574, NM(245), SITE(104807), t153575, uint32_t(5)); }); });
(void)({ const Value t153576 = B13_71930; ({ const Value t153577[] = {get(i_71929, NM(65), SITE(104808)), Value(0.0), Value((y_71937 + 0.45)), Value(0.74), ({ const Value t153578[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_71934, undefined, t153578, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t153576, NM(39), SITE(104809), t153577, uint32_t(7)); }); });
if (less(get(L5_71935, NM(224), SITE(104810)), Value(0.01), 1)) {
{
(void)({ const Value t153582 = ({ const Value t153579[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t153580 = L5_71935; ({ const Value t153581[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t153580, NM(132), SITE(104811), t153581, uint32_t(4)); }); }))))}; call(css12_71934, undefined, t153579, uint32_t(2)); }); set(c2_71933, NM(27), t153582, SITE(104812)); t153582; });
{ double e_71943 = (-10.0);
for (; (e_71943 <= 10.0); (void)(e_71943 = (e_71943 + 4.0))) {
(void)({ const Value t153584 = c2_71933; ({ const Value t153585[] = {({ const Value t153586 = B13_71930; ({ const Value t153587[] = {Value(e_71943)}; invoke(t153586, NM(114), SITE(104813), t153587, uint32_t(1)); }); }), ({ const Value t153588 = B13_71930; ({ const Value t153589[] = {Value((y_71937 - 0.34))}; invoke(t153588, NM(271), SITE(104814), t153589, uint32_t(1)); }); }), Value((1.4 * num(get(B13_71930, NM(265), SITE(104815))))), Value(1.6)}; invoke(t153584, NM(46), SITE(104816), t153585, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 71149
Value w11544(const Call& c) { (void)c;   const Value r_72211 = c.fn->held_()[0];  Value q2_72223 = c[0]; Value e_72224 = c[1]; 
return Value(less(({ const Value t154116[] = {add(Value(30.0), e_72224)}; call(r_72211, undefined, t154116, uint32_t(1)); }), Value(0.75), 0));
}
// hitcher 71817
Value w11613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72667 = c[0]; Value q2_72668 = c[1]; Value T6_72669 = c[2]; 
Value P15_72670 = ({ const Value t155670[] = {K2_72667, q2_72668, T6_72669}; call(G.straight_2396, undefined, t155670, uint32_t(3)); }); Value o_72671 = ({ const Value t155671 = K2_72667; ({ const Value t155672[] = {get(q2_72668, NM(141), SITE(106115))}; invoke(t155671, NM(379), SITE(106116), t155672, uint32_t(1)); }); }); Value word4_72672 = ({ Value t155673 = listed({TX(7888), TX(7889), TX(7890), TX(7891), TX(7892)}); element(t155673, Jmod(num(get(q2_72668, NM(141), SITE(106117))), 5.0)); });
(void)({ const Value t155674 = K2_72667; ({ const Value t155675[] = {get(q2_72668, NM(78), SITE(106118)), get(q2_72668, NM(139), SITE(106119)), ({ Obj* t155676 = object(5); copyInto(t155676, o_72671); t155676->put(NM(104), Value((less(({ const Value t155677 = T6_72669; ({ const Value t155678[] = {Value(2.0)}; invoke(t155677, NM(158), SITE(106120), t155678, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t155676->put(NM(105), ({ Value t155679 = G.HATS2_2397; element(t155679, Jmod(num(get(q2_72668, NM(141), SITE(106121))), 4.0)); })); t155676->put(NM(144), ((std::fabs(({ Value t155680 = get(q2_72668, NM(78), SITE(106122)); (num(t155680) - num(get(K2_72667, NM(78), SITE(106123)))); })) < 70.0) ? TX(1317) : TX(70))); t155676->put(NM(145), Value((-1.0))); Value{t155676}; })}; invoke(t155674, NM(157), SITE(106124), t155675, uint32_t(3)); }); });
(void)({ const Value t155681 = P15_72670; ({ const Value t155682[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t155683 = T6_72669; ({ const Value t155684[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t155683, NM(182), SITE(106125), t155684, uint32_t(1)); }); })}; invoke(t155681, NM(275), SITE(106126), t155682, uint32_t(2)); }); });
(void)({ const Value t155685 = P15_72670; ({ const Value t155686[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t155687 = T6_72669; ({ const Value t155688[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t155687, NM(182), SITE(106127), t155688, uint32_t(1)); }); })}; invoke(t155685, NM(275), SITE(106128), t155686, uint32_t(2)); }); });
(void)({ const Value t155689 = P15_72670; ({ const Value t155690[] = {word4_72672, Value(1.6), Value(0.14), Value(0.28), ({ const Value t155691 = K2_72667; ({ const Value t155692[] = {G.BLACK9_2354, Value(0.85)}; invoke(t155691, NM(263), SITE(106129), t155692, uint32_t(2)); }); })}; invoke(t155689, NM(39), SITE(106130), t155690, uint32_t(5)); }); });
return undefined;
}
// devil 71894
Value w11623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72728 = c[0]; Value q2_72729 = c[1]; Value T6_72730 = c[2]; 
const Value t155861 = K2_72728; needObject(t155861); Value c2_72731 = get(t155861, NM(160), SITE(106242)); double u_72732 = Jmod(num(({ double t155864 = (num(get(K2_72728, NM(154), SITE(106243))) * 0.035); add(Value(t155864), ({ const Value t155862 = T6_72730; ({ const Value t155863[] = {Value(1.0)}; invoke(t155862, NM(158), SITE(106244), t155863, uint32_t(1)); }); })); })), 1.0); Value X_72733 = add(get(q2_72729, NM(78), SITE(106245)), Value(((u_72732 - 0.5) * 260.0))); const Value t155867 = listOf(({ const Value t155865 = T6_72730; ({ const Value t155866[] = {X_72733}; invoke(t155865, NM(54), SITE(106246), t155866, uint32_t(1)); }); })); Value x_72734 = element(t155867, 0.0); Value y_72735 = element(t155867, 1.0); double life_72736 = ({ Value t155870 = ({ const Value t155868[] = {Value(u_72732), Value(0.0), Value(0.15)}; call(G.ease_263, undefined, t155868, uint32_t(3)); }); (num(t155870) * (1.0 - num(({ const Value t155869[] = {Value(u_72732), Value(0.8), Value(1.0)}; call(G.ease_263, undefined, t155869, uint32_t(3)); })))); }); double H6_72737 = ({ double t155873 = (26.0 + (40.0 * num(({ const Value t155871 = T6_72730; ({ const Value t155872[] = {Value(2.0)}; invoke(t155871, NM(158), SITE(106247), t155872, uint32_t(1)); }); })))); (t155873 * num(get(T6_72730, NM(265), SITE(106248)))); }); Value dust2_72738 = ({ const Value t155874 = K2_72728; ({ const Value t155875[] = {({ const Value t155876 = K2_72728; ({ const Value t155877[] = {get(q2_72729, NM(139), SITE(106249)), ({ const Value t155878 = get(K2_72728, NM(192), SITE(106250)); ({ const Value t155879[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t155878, NM(297), SITE(106251), t155879, uint32_t(1)); }); })}; invoke(t155876, NM(313), SITE(106252), t155877, uint32_t(2)); }); }), get(get(K2_72728, NM(192), SITE(106253)), NM(303), SITE(106254)), Value(0.22)}; invoke(t155874, NM(264), SITE(106255), t155875, uint32_t(3)); }); }); double n3_72739 = 26.0;
{ double j_72740 = 0.0;
for (; (j_72740 < n3_72739); (j_72740 = (j_72740 + 1.0))) {
{
double v_72741 = (j_72740 / n3_72739); double w_72742 = ({ double t155882 = ((1.6 + ((9.0 * v_72741) * v_72741)) + (1.2 * std::sin(({ double t155881 = (j_72740 * 1.7); (t155881 + (num(get(K2_72728, NM(154), SITE(106256))) * 3.0)); })))); (t155882 * num(get(T6_72730, NM(265), SITE(106257)))); }); double sway2_72743 = ({ double t155884 = (({ double t155883 = (std::sin(((num(get(K2_72728, NM(154), SITE(106258))) * 0.7) + (v_72741 * 3.2))) * 5.0); (t155883 * num(get(T6_72730, NM(265), SITE(106259)))); }) * v_72741); (t155884 + (((v_72741 * v_72741) * 9.0) * num(get(T6_72730, NM(265), SITE(106260))))); }); double a2_72744 = ({ double t155885 = (num(get(K2_72728, NM(154), SITE(106261))) * 6.0); (t155885 - (j_72740 * 0.8)); });
(void)({ const Value t155888 = ({ const Value t155886 = K2_72728; ({ const Value t155887[] = {dust2_72738, Value(((0.3 * life_72736) * (1.0 - (v_72741 * 0.72))))}; invoke(t155886, NM(263), SITE(106262), t155887, uint32_t(2)); }); }); set(c2_72731, NM(27), t155888, SITE(106263)); t155888; });
(void)({ const Value t155889 = c2_72731; invoke(t155889, NM(180), SITE(106264), nullptr, uint32_t(0)); });
(void)({ const Value t155890 = c2_72731; ({ const Value t155891[] = {add(add(x_72734, Value(sway2_72743)), Value(((std::cos(a2_72744) * w_72742) * 0.28))), Value((num(y_72735) - (v_72741 * H6_72737))), Value(w_72742), Value(Jmax(1.4, ((H6_72737 / n3_72739) * 1.2))), Value((0.1 * std::sin(a2_72744))), Value(0.0), Value(G.TAU36_2351)}; invoke(t155890, NM(181), SITE(106265), t155891, uint32_t(7)); }); });
(void)({ const Value t155892 = c2_72731; invoke(t155892, NM(182), SITE(106266), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t155895 = ({ const Value t155893 = K2_72728; ({ const Value t155894[] = {dust2_72738, Value((0.3 * life_72736))}; invoke(t155893, NM(263), SITE(106267), t155894, uint32_t(2)); }); }); set(c2_72731, NM(27), t155895, SITE(106268)); t155895; });
(void)({ const Value t155896 = c2_72731; invoke(t155896, NM(180), SITE(106269), nullptr, uint32_t(0)); });
(void)({ const Value t155897 = c2_72731; ({ const Value t155898[] = {x_72734, y_72735, Value((7.0 * num(get(T6_72730, NM(265), SITE(106270))))), Value((1.7 * num(get(T6_72730, NM(265), SITE(106271))))), Value(0.0), Value(0.0), Value(G.TAU36_2351)}; invoke(t155897, NM(181), SITE(106272), t155898, uint32_t(7)); }); });
(void)({ const Value t155899 = c2_72731; invoke(t155899, NM(182), SITE(106273), nullptr, uint32_t(0)); });
return undefined;
}
// species 73578
Value w11747(const Call& c) { (void)c;     Value r_73215 = c[0]; 
return (less(r_73215, Value(0.7), 0) ? listed({TX(1974), Value(0.3), Value(0.8)}) : listed({TX(124), Value(0.5), Value(1.6)}));
}
// function 74388
Value w11811(const Call& c) { (void)c;   const double a2_73537 = num(c.fn->held_()[0]); const double b_73538 = num(c.fn->held_()[1]);  Value __73539 = c[0]; Value q2_73540 = c[1]; 
return listed({listed({Value(((a2_73537 + 1.0) + (num(q2_73540) * 1.4))), Value((b_73538 - 1.0))}), listed({Value(((a2_73537 + 1.0) + (num(q2_73540) * 1.4))), Value(((b_73538 + 5.4) + (num(q2_73540) * 0.34)))})});
}
// function 75567
Value w11921(const Call& c) { (void)c;   const Value a2_74242 = c.fn->held_()[0];  Value __74243 = c[0]; Value e_74244 = c[1]; 
return listed({Value(({ Value t159480 = add(a2_74242, Value(3.0)); (num(t159480) - (3.05 * std::cos(((M_PI * num(e_74244)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_74244)) / 8.0)))))});
}
// balloons 75982
Value w11977(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74539 = c[0]; Value q2_74540 = c[1]; Value T6_74541 = c[2]; 
Value h0_74542 = get(K2_74539, NM(133), SITE(108808)); double calm2_74543 = ({ double t160123 = ({ Value t160119 = ({ const Value t160117[] = {h0_74542, Value(5.0), Value(5.6)}; call(G.ease_263, undefined, t160117, uint32_t(3)); }); (num(t160119) * (1.0 - num(({ const Value t160118[] = {h0_74542, Value(10.0), Value(11.0)}; call(G.ease_263, undefined, t160118, uint32_t(3)); })))); }); (t160123 + ({ Value t160122 = ({ const Value t160120[] = {h0_74542, Value(16.4), Value(17.2)}; call(G.ease_263, undefined, t160120, uint32_t(3)); }); (num(t160122) * (1.0 - num(({ const Value t160121[] = {h0_74542, Value(20.0), Value(20.8)}; call(G.ease_263, undefined, t160121, uint32_t(3)); })))); })); });
if ((calm2_74543 < 0.03)) {
return undefined;
}
(void)({ const Value t160124 = get(K2_74539, NM(160), SITE(108809)); const Value t160126 = get(t160124, NM(30), SITE(108810)); const double t160127 = (num(t160126) * calm2_74543); set(t160124, NM(30), Value(t160127), SITE(108811)); t160127; });
Value P15_74544 = f139(K2_74539, T6_74541, undefined); Value t_74545 = get(K2_74539, NM(154), SITE(108812));
{ Box* e_74546 = box(Value(0.0));
for (bool t160128 = false;; t160128 = true) { if (t160128) { e_74546 = box(e_74546->v); (e_74546->v = Value((num(e_74546->v) + 1.0)));
 } if (!less(e_74546->v, Value(6.0), 0)) break;
{
double a2_74548 = ({ double t160130 = ((-110.0) + (220.0 * num(f11978(1.0, q2_74540, e_74546)))); (t160130 + (9.0 * std::sin(num(({ double t160129 = (num(t_74545) * 0.03); add(Value(t160129), e_74546->v); }))))); }); double b_74549 = ({ double t160132 = (22.0 + (70.0 * num(f11978(2.0, q2_74540, e_74546)))); (t160132 + (3.0 * std::sin(({ double t160131 = (num(t_74545) * 0.08); (t160131 + (num(e_74546->v) * 2.0)); })))); }); double r_74550 = (7.6 + (2.0 * num(f11978(3.0, q2_74540, e_74546)))); Value c1_74551 = ({ Value t160133 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t160133, e_74546->v); }); Value c2_74552 = ({ Value t160134 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t160134, Jmod(num(e_74546->v), 3.0)); });
Value L5_74553 = Value(array());
{ double k_74556 = 0.0;
for (; (k_74556 <= 14.0); (k_74556 = (k_74556 + 1.0))) {
{
double u_74557 = ((-0.62) + (((M_PI + 1.24) * k_74556) / 14.0));
(void)({ const Value t160136 = L5_74553; ({ const Value t160137[] = {listed({Value((a2_74548 + (r_74550 * std::cos(u_74557)))), Value((b_74549 + ((r_74550 * 1.04) * std::sin(u_74557))))})}; invoke(t160136, NM(2), SITE(108813), t160137, uint32_t(1)); }); });
}
} }
(void)({ const Value t160138 = L5_74553; ({ const Value t160139[] = {listed({Value((a2_74548 - (r_74550 * 0.16))), Value((b_74549 - (r_74550 * 1.28)))}), listed({Value((a2_74548 + (r_74550 * 0.16))), Value((b_74549 - (r_74550 * 1.28)))})}; invoke(t160138, NM(2), SITE(108814), t160139, uint32_t(2)); }); });
(void)({ const Value t160140 = P15_74544; ({ const Value t160141[] = {L5_74553, c1_74551}; invoke(t160140, NM(275), SITE(108815), t160141, uint32_t(2)); }); });
(void)({ const Value t160142 = P15_74544; ({ const Value t160143[] = {listed({listed({Value((a2_74548 - (r_74550 * 0.36))), Value((b_74549 + (r_74550 * 0.96)))}), listed({Value((a2_74548 + (r_74550 * 0.36))), Value((b_74549 + (r_74550 * 0.96)))}), listed({Value((a2_74548 + (r_74550 * 0.44))), Value(b_74549)}), listed({Value((a2_74548 + (r_74550 * 0.08))), Value((b_74549 - (r_74550 * 1.26)))}), listed({Value((a2_74548 - (r_74550 * 0.08))), Value((b_74549 - (r_74550 * 1.26)))}), listed({Value((a2_74548 - (r_74550 * 0.44))), Value(b_74549)})}), c2_74552, Value(false)}; invoke(t160142, NM(275), SITE(108816), t160143, uint32_t(3)); }); });
(void)({ const Value t160144 = P15_74544; ({ const Value t160145[] = {listed({listed({Value((a2_74548 + (r_74550 * 0.4))), Value((b_74549 + (r_74550 * 0.9)))}), listed({Value((a2_74548 + r_74550)), Value(b_74549)}), listed({Value((a2_74548 + (r_74550 * 0.7))), Value((b_74549 - (r_74550 * 0.6)))}), listed({Value((a2_74548 + (r_74550 * 0.16))), Value((b_74549 - (r_74550 * 1.28)))}), listed({Value((a2_74548 + (r_74550 * 0.7))), Value(b_74549)})}), Value(0.16)}; invoke(t160144, NM(280), SITE(108817), t160145, uint32_t(2)); }); });
(void)({ const Value t160146 = P15_74544; ({ const Value t160147[] = {listed({listed({listed({Value((a2_74548 - 0.8)), Value((b_74549 - (r_74550 * 1.26)))}), listed({Value((a2_74548 - 0.6)), Value((b_74549 - (r_74550 * 1.7)))})}), listed({listed({Value((a2_74548 + 0.8)), Value((b_74549 - (r_74550 * 1.26)))}), listed({Value((a2_74548 + 0.6)), Value((b_74549 - (r_74550 * 1.7)))})})}), get(P15_74544, NM(269), SITE(108818)), Value(0.7)}; invoke(t160146, NM(276), SITE(108819), t160147, uint32_t(3)); }); });
(void)({ const Value t160148 = P15_74544; ({ const Value t160149[] = {Value((a2_74548 - 0.8)), Value(((b_74549 - (r_74550 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t160148, NM(113), SITE(108820), t160149, uint32_t(5)); }); });
double on13_74554 = (Jmax(0.0, (std::sin(({ double t160150 = (num(t_74545) * 0.5); (t160150 + (num(e_74546->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_74554 > 0.02)) {
(void)({ const Value t160151 = P15_74544; ({ const Value t160152[] = {Value(a2_74548), Value((b_74549 - (r_74550 * 1.1))), Value((r_74550 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_74554) * (0.4 + (0.6 * num(get(get(K2_74539, NM(192), SITE(108821)), NM(224), SITE(108822)))))))}; invoke(t160151, NM(289), SITE(108823), t160152, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// blackpyramid 76914
Value w12091(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75154 = c[0]; Value i_75155 = c[1]; Value T6_75156 = c[2]; 
Value P15_75157 = ({ const Value t161586[] = {K2_75154, T6_75156}; call(G.kit4_2553, undefined, t161586, uint32_t(2)); }); double H6_75158 = 107.0; double W9_75159 = 98.0; Value c2_75160 = get(K2_75154, NM(160), SITE(109726)); Value d_75161 = get(get(K2_75154, NM(192), SITE(109727)), NM(224), SITE(109728)); Value L5_75162 = get(K2_75154, NM(192), SITE(109729)); double sun_75163 = ({ Value t161588 = ({ const Value t161587[] = {K2_75154}; call(G.sunSide_2385, undefined, t161587, uint32_t(1)); }); (num(t161588) * num(get(P15_75157, NM(145), SITE(109730)))); });
if (less(d_75161, Value(0.1), 1)) {
{
Value g_75166 = ({ const Value t161589 = c2_75160; ({ const Value t161590[] = {Value(0.0), ({ const Value t161591 = P15_75157; ({ const Value t161592[] = {Value(H6_75158)}; invoke(t161591, NM(271), SITE(109731), t161592, uint32_t(1)); }); }), Value(0.0), ({ const Value t161593 = P15_75157; ({ const Value t161594[] = {Value((H6_75158 + 420.0))}; invoke(t161593, NM(271), SITE(109732), t161594, uint32_t(1)); }); })}; invoke(t161589, NM(295), SITE(109733), t161590, uint32_t(4)); }); });
(void)({ const Value t161595 = g_75166; ({ const Value t161596[] = {Value(0.0), ({ const Value t161597 = K2_75154; ({ const Value t161598[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_75161)))}; invoke(t161597, NM(263), SITE(109734), t161598, uint32_t(2)); }); })}; invoke(t161595, NM(45), SITE(109735), t161596, uint32_t(2)); }); });
(void)({ const Value t161599 = g_75166; ({ const Value t161600[] = {Value(0.35), ({ const Value t161601 = K2_75154; ({ const Value t161602[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_75161)))}; invoke(t161601, NM(263), SITE(109736), t161602, uint32_t(2)); }); })}; invoke(t161599, NM(45), SITE(109737), t161600, uint32_t(2)); }); });
(void)({ const Value t161603 = g_75166; ({ const Value t161604[] = {Value(1.0), ({ const Value t161605 = K2_75154; ({ const Value t161606[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t161605, NM(263), SITE(109738), t161606, uint32_t(2)); }); })}; invoke(t161603, NM(45), SITE(109739), t161604, uint32_t(2)); }); });
for (Walk t161607(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t161607.next();) { const Value t161608 = listOf(t161607.now()); Value w0_75167 = element(t161608, 0.0); Value w1_75168 = element(t161608, 1.0);
{
(void)({ const Value t161609 = P15_75157; ({ const Value t161610[] = {listed({listed({Value((-num(w0_75167))), Value((H6_75158 - 1.0))}), listed({Value((-num(w1_75168))), Value((H6_75158 + 420.0))}), listed({w1_75168, Value((H6_75158 + 420.0))}), listed({w0_75167, Value((H6_75158 - 1.0))})})}; invoke(t161609, NM(274), SITE(109740), t161610, uint32_t(1)); }); });
(void)({ const Value t161611 = g_75166; set(c2_75160, NM(27), t161611, SITE(109741)); t161611; });
(void)({ const double t161612 = (less(w0_75167, Value(1.0), 1) ? 0.4 : 1.0); set(c2_75160, NM(30), Value(t161612), SITE(109742)); t161612; });
(void)({ const Value t161613 = c2_75160; invoke(t161613, NM(182), SITE(109743), nullptr, uint32_t(0)); });
}
}
(void)({ const double t161614 = 1.0; set(c2_75160, NM(30), Value(t161614), SITE(109744)); t161614; });
}
}
(void)({ const Value t161615 = P15_75157; ({ const Value t161616[] = {listed({listed({Value((-W9_75159)), Value((-30.0))}), listed({Value((-W9_75159)), Value(0.0)}), listed({Value(0.0), Value(H6_75158)}), listed({Value(W9_75159), Value(0.0)}), listed({Value(W9_75159), Value((-30.0))})}), ({ const Value t161617 = K2_75154; ({ const Value t161618[] = {({ const Value t161619 = K2_75154; ({ const Value t161620[] = {({ const Value t161621 = K2_75154; ({ const Value t161622[] = {get(i_75155, NM(139), SITE(109745)), ({ const Value t161623 = L5_75162; ({ const Value t161624[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t161623, NM(297), SITE(109746), t161624, uint32_t(1)); }); })}; invoke(t161621, NM(313), SITE(109747), t161622, uint32_t(2)); }); }), get(L5_75162, NM(303), SITE(109748)), Value(0.16)}; invoke(t161619, NM(264), SITE(109749), t161620, uint32_t(3)); }); })}; invoke(t161617, NM(263), SITE(109750), t161618, uint32_t(1)); }); })}; invoke(t161615, NM(275), SITE(109751), t161616, uint32_t(2)); }); });
(void)({ const Value t161625 = P15_75157; ({ const Value t161626[] = {((sun_75163 > 0.0) ? listed({listed({Value(0.0), Value(H6_75158)}), listed({Value((-W9_75159)), Value(0.0)}), listed({Value(((-W9_75159) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H6_75158)}), listed({Value(W9_75159), Value(0.0)}), listed({Value((W9_75159 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t161625, NM(280), SITE(109752), t161626, uint32_t(2)); }); });
(void)({ const Value t161627 = P15_75157; ({ const Value t161628[] = {listed({listed({Value(0.0), Value(H6_75158)}), listed({Value((sun_75163 * W9_75159)), Value(0.0)}), listed({Value(((sun_75163 * W9_75159) * 0.72)), Value(0.0)})})}; invoke(t161627, NM(274), SITE(109753), t161628, uint32_t(1)); }); });
(void)({ const Value t161633 = ({ const Value t161629 = K2_75154; ({ const Value t161630[] = {({ const Value t161631 = K2_75154; ({ const Value t161632[] = {get(L5_75162, NM(303), SITE(109754)), G.WHITE2_465, Value(0.5)}; invoke(t161631, NM(264), SITE(109755), t161632, uint32_t(3)); }); }), Value((0.16 * num(get(L5_75162, NM(293), SITE(109756)))))}; invoke(t161629, NM(263), SITE(109757), t161630, uint32_t(2)); }); }); set(c2_75160, NM(27), t161633, SITE(109758)); t161633; });
(void)({ const Value t161634 = c2_75160; invoke(t161634, NM(182), SITE(109759), nullptr, uint32_t(0)); });
Value l_75164 = Value(array());
{ double y_75169 = 5.0;
for (; (y_75169 < (H6_75158 - 4.0)); (void)(y_75169 = (y_75169 + 7.0))) {
(void)({ const Value t161636 = l_75164; ({ const Value t161637[] = {listed({listed({Value(((-W9_75159) * (1.0 - (y_75169 / H6_75158)))), Value(y_75169)}), listed({Value((W9_75159 * (1.0 - (y_75169 / H6_75158)))), Value(y_75169)})})}; invoke(t161636, NM(2), SITE(109760), t161637, uint32_t(1)); }); });
} }
{ double e_75170 = (-5.0);
for (; (e_75170 <= 5.0); (e_75170 = (e_75170 + 1.0))) {
(void)({ const Value t161639 = l_75164; ({ const Value t161640[] = {listed({listed({Value(((e_75170 * W9_75159) / 5.5)), Value(0.0)}), listed({Value((((e_75170 * W9_75159) / 5.5) * 0.12)), Value((H6_75158 * 0.88))})})}; invoke(t161639, NM(2), SITE(109761), t161640, uint32_t(1)); }); });
} }
(void)({ const Value t161641 = P15_75157; ({ const Value t161642[] = {l_75164, ({ const Value t161643 = K2_75154; ({ const Value t161644[] = {({ const Value t161645 = K2_75154; ({ const Value t161646[] = {get(L5_75162, NM(303), SITE(109762)), G.BLACK2_467, Value(0.3)}; invoke(t161645, NM(264), SITE(109763), t161646, uint32_t(3)); }); }), Value(0.3)}; invoke(t161643, NM(263), SITE(109764), t161644, uint32_t(2)); }); }), Value(0.7)}; invoke(t161641, NM(276), SITE(109765), t161642, uint32_t(3)); }); });
if (less(d_75161, Value(0.02), 1)) {
{
{ double f3_75172 = 0.0;
for (; (f3_75172 < 13.0); (f3_75172 = (f3_75172 + 1.0))) {
{
double y_75173 = (5.0 + (f3_75172 * 7.0)); double w_75174 = ((W9_75159 * (1.0 - (y_75173 / H6_75158))) - 4.0); double n3_75175 = std::floor((w_75174 / 5.0));
{ double e_75176 = (-n3_75175);
for (; (e_75176 <= n3_75175); (e_75176 = (e_75176 + 1.0))) {
{
Value h4_75177 = ({ const Value t161649[] = {get(i_75155, NM(137), SITE(109766)), Value(f3_75172), Value(e_75176)}; call(G.hash_264, undefined, t161649, uint32_t(3)); });
if (less(h4_75177, Value(0.3), 0)) {
(void)({ const Value t161650 = P15_75157; ({ const Value t161651[] = {Value(((e_75176 * 5.0) + 1.2)), Value((y_75173 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P15_75157, NM(265), SITE(109767)))))), G.WARM4_466, Value(0.75), ({ const Value t161652[] = {Value(f3_75172), Value(e_75176)}; call(G.hash_264, undefined, t161652, uint32_t(2)); })}; invoke(t161650, NM(287), SITE(109768), t161651, uint32_t(6)); }); });
}
}
} }
}
} }
double u_75171 = Jmod((num(get(K2_75154, NM(154), SITE(109769))) * 0.35), 1.0);
for (Walk t161653(listed({Value((-1.0)), Value(1.0)})); t161653.next();) { Value s2_75178 = t161653.now();
{
(void)({ const Value t161654[] = {K2_75154, P15_75157, listed({listed({listed({Value((num(s2_75178) * W9_75159)), Value(0.0)}), listed({Value(0.0), Value(H6_75158)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube4_2361, undefined, t161654, uint32_t(5)); });
{ double e_75179 = 0.0;
for (; (e_75179 < 9.0); (e_75179 = (e_75179 + 1.0))) {
{
double v_75180 = ((e_75179 + u_75171) / 9.0);
(void)({ const Value t161656 = P15_75157; ({ const Value t161657[] = {Value(((num(s2_75178) * W9_75159) * (1.0 - v_75180))), Value((H6_75158 * v_75180)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t161656, NM(287), SITE(109770), t161657, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t161658 = P15_75157; ({ const Value t161659[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t161658, NM(275), SITE(109771), t161659, uint32_t(2)); }); });
(void)({ const Value t161660 = P15_75157; ({ const Value t161661[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t161660, NM(280), SITE(109772), t161661, uint32_t(2)); }); });
{ double e_75181 = 0.0;
for (; (e_75181 < 7.0); (e_75181 = (e_75181 + 1.0))) {
(void)({ const Value t161663 = P15_75157; ({ const Value t161664[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_75181 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_75181 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t161663, NM(276), SITE(109773), t161664, uint32_t(3)); }); });
} }
(void)({ const Value t161665[] = {K2_75154, P15_75157, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_2558, undefined, t161665, uint32_t(5)); });
Value S37_75165 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t161666 = P15_75157; ({ const Value t161667[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_75165}; invoke(t161666, NM(275), SITE(109774), t161667, uint32_t(2)); }); });
(void)({ const Value t161668 = P15_75157; ({ const Value t161669[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_75165}; invoke(t161668, NM(275), SITE(109775), t161669, uint32_t(2)); }); });
(void)({ const Value t161670 = P15_75157; ({ const Value t161671[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t161670, NM(275), SITE(109776), t161671, uint32_t(2)); }); });
(void)({ const Value t161672 = P15_75157; ({ const Value t161673[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_75165}; invoke(t161672, NM(275), SITE(109777), t161673, uint32_t(2)); }); });
(void)({ const Value t161674 = P15_75157; ({ const Value t161675[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t161674, NM(276), SITE(109778), t161675, uint32_t(3)); }); });
{ double e_75182 = 0.0;
for (; (e_75182 < 4.0); (e_75182 = (e_75182 + 1.0))) {
(void)({ const Value t161677 = P15_75157; ({ const Value t161678[] = {listed({listed({listed({Value((29.0 + e_75182)), Value((28.0 - (e_75182 * 2.4)))}), listed({Value((31.4 + (e_75182 * 0.6))), Value((17.0 + e_75182))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t161677, NM(276), SITE(109779), t161678, uint32_t(3)); }); });
} }
(void)({ const Value t161679 = P15_75157; ({ const Value t161680[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t161679, NM(280), SITE(109780), t161680, uint32_t(2)); }); });
(void)({ const Value t161681[] = {K2_75154, P15_75157, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_2558, undefined, t161681, uint32_t(5)); });
(void)({ const Value t161682 = P15_75157; ({ const Value t161683[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t161682, NM(113), SITE(109781), t161683, uint32_t(5)); }); });
(void)({ const Value t161684 = P15_75157; ({ const Value t161685[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_75155, NM(137), SITE(109782)), made(SHAPE(497), {Value(1.0), Value(0.8)})}; invoke(t161684, NM(284), SITE(109783), t161685, uint32_t(10)); }); });
for (Walk t161686(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t161686.next();) { Value a2_75183 = t161686.now();
(void)({ const Value t161687[] = {P15_75157, a2_75183, Value(0.0), Value((12.0 + double(i32(num(a2_75183)) & i32(3.0)))), Value(double(i32(num(a2_75183)) & i32(15.0)))}; call(G.palm2_2237, undefined, t161687, uint32_t(5)); });
}
return undefined;
}
// function 77766
Value w12146(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_75534 = c.fn->held_()[0]; const Value rough_75533 = c.fn->held_()[1]; const Value fan3_75531 = c.fn->held_()[2]; const Value crag2_75535 = c.fn->held_()[3]; const Value near14_75529 = c.fn->held_()[4]; const Value far8_75530 = c.fn->held_()[5]; const Value w_75532 = c.fn->held_()[6];  Value X_75536 = c[0]; Value z_75537 = c[1]; Value base11_75538 = c[2]; Value k_75539 = c[3]; Value sd_75540 = c[4]; 
double off3_75541 = Jmax(0.0, (num(z_75537) - 40.0)); double n3_75542 = ({ double t162729 = ({ double t162727 = (num(({ const Value t162725[] = {sd_75540, k_75539, Value((num(X_75536) / ((num(z_75537) * 0.42) + 230.0)))}; call(G.noise_265, undefined, t162725, uint32_t(3)); })) * 0.6); (t162727 + (num(({ const Value t162726[] = {sd_75540, add(k_75539, Value(40.0)), Value((num(X_75536) / ((num(z_75537) * 0.15) + 70.0)))}; call(G.noise_265, undefined, t162726, uint32_t(3)); })) * 0.28)); }); (t162729 + (num(({ const Value t162728[] = {sd_75540, add(k_75539, Value(80.0)), Value((num(X_75536) / ((num(z_75537) * 0.05) + 22.0)))}; call(G.noise_265, undefined, t162728, uint32_t(3)); })) * 0.12)); });
if (less(z_75537, Value(60.0), 0)) {
return base11_75538;
}
double s2_75543 = (truthy(side8_75534) ? (num(({ const Value t162730[] = {Value((num(({ const Value t162731[] = {sd_75540, Value(610.0), Value((num(X_75536) / 2300.0))}; call(G.noise_265, undefined, t162731, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t162730, uint32_t(3)); })) * num(side8_75534)) : 0.0); Value low9_75544 = ({ Value t162734 = ({ Value t162733 = add(base11_75538, Value((Jmin(off3_75541, 460.0) * s2_75543))); add(t162733, Value(((num(({ const Value t162732[] = {Value(off3_75541), Value(20.0), Value(160.0)}; call(G.ease_263, undefined, t162732, uint32_t(3)); })) * num(rough_75533)) * ((1.6 * n3_75542) - 0.5)))); }); add(t162734, Value(((Jmax(0.0, (Jmin(num(z_75537), 5200.0) - 260.0)) * num(fan3_75531)) * ((0.55 + (0.75 * n3_75542)) + 0.3)))); });
if ((less(z_75537, Value(3000.0), 0) && !truthy(crag2_75535))) {
return low9_75544;
}
if (less(z_75537, Value(5000.0), 0)) {
{
double e_75551 = ((num(z_75537) * 0.2) + 60.0); double a2_75552 = (1.0 - std::fabs(num(({ const Value t162735[] = {sd_75540, add(k_75539, Value(180.0)), Value((num(X_75536) / (e_75551 * 2.6)))}; call(G.noise_265, undefined, t162735, uint32_t(3)); })))); double b_75553 = (1.0 - std::fabs(num(({ const Value t162736[] = {sd_75540, add(k_75539, Value(190.0)), Value((num(X_75536) / e_75551))}; call(G.noise_265, undefined, t162736, uint32_t(3)); })))); double d_75554 = (1.0 - std::fabs(num(({ const Value t162737[] = {sd_75540, add(k_75539, Value(195.0)), Value((num(X_75536) / (e_75551 * 0.34)))}; call(G.noise_265, undefined, t162737, uint32_t(3)); }))));
return add(low9_75544, Value(((truthy(crag2_75535) ? ({ double t162739 = (num(z_75537) * num(crag2_75535)); (t162739 * num(({ const Value t162738[] = {z_75537, Value(230.0), Value(800.0)}; call(G.ease_263, undefined, t162738, uint32_t(3)); }))); }) : ({ double t162742 = (num(near14_75529) * 0.24); (t162742 * num(({ const Value t162740[] = {({ const Value t162741[] = {sd_75540, add(k_75539, Value(185.0)), Value((num(X_75536) / 3400.0))}; call(G.noise_265, undefined, t162741, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_263, undefined, t162740, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_75552, 3.0))) + (((0.26 * b_75553) * b_75553) * a2_75552)) + ((0.1 * d_75554) * b_75553)))));
}
}
Value top3_75545 = (less(z_75537, Value(9000.0), 0) ? near14_75529 : (less(z_75537, Value(20000.0), 0) ? far8_75530 : Value((num(far8_75530) * 1.6)))); double u_75546 = ({ double t162743 = (num(w_75532) * 0.34); (t162743 + (num(z_75537) * 0.06)); }); double ridge9_75547 = (1.0 - std::fabs(num(({ const Value t162744[] = {sd_75540, add(k_75539, Value(100.0)), Value((num(X_75536) / u_75546))}; call(G.noise_265, undefined, t162744, uint32_t(3)); })))); double r22_75548 = (1.0 - std::fabs(num(({ const Value t162745[] = {sd_75540, add(k_75539, Value(120.0)), Value((num(X_75536) / (u_75546 * 0.36)))}; call(G.noise_265, undefined, t162745, uint32_t(3)); })))); double r32_75549 = (1.0 - std::fabs(num(({ const Value t162746[] = {sd_75540, add(k_75539, Value(140.0)), Value((num(X_75536) / (u_75546 * 0.13)))}; call(G.noise_265, undefined, t162746, uint32_t(3)); })))); Value on13_75550 = ({ const Value t162747[] = {({ const Value t162748[] = {sd_75540, add(k_75539, Value(160.0)), Value((num(X_75536) / (num(w_75532) * 1.4)))}; call(G.noise_265, undefined, t162748, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_263, undefined, t162747, uint32_t(3)); });
return add(low9_75544, Value(((num(top3_75545) * num(on13_75550)) * (((0.16 + (0.58 * Jpow(ridge9_75547, 3.0))) + (((0.3 * r22_75548) * r22_75548) * ridge9_75547)) + ((0.13 * r32_75549) * r22_75548)))));
}
// cushion 78189
Value w12164(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75595 = c[0]; Value x_75596 = c[1]; Value y_75597 = c[2]; Value rx_75598 = c[3]; Value ry_75599 = c[4]; Value t162771 = c[5]; if (t162771.undef()) t162771 = Value(9.0); Value n3_75600 = t162771; 
Value l_75601 = listed({listed({Value((num(x_75596) - num(rx_75598))), y_75597})});
{ double e_75602 = 0.0;
for (; less(Value(e_75602), n3_75600, 2); (e_75602 = (e_75602 + 1.0))) {
{
double u_75603 = (e_75602 / num(n3_75600)); double a2_75604 = (M_PI * (1.0 - u_75603));
(void)({ const Value t162773 = l_75601; ({ const Value t162774[] = {listed({add(x_75596, Value(({ double t162776 = (std::cos(a2_75604) * num(rx_75598)); (t162776 * (0.94 + (0.1 * num(({ const Value t162775[] = {s2_75595, Value(e_75602)}; call(G.hash_264, undefined, t162775, uint32_t(2)); }))))); }))), add(y_75597, Value(({ double t162778 = (Jpow(std::sin(a2_75604), 0.7) * num(ry_75599)); (t162778 * (0.8 + (0.34 * num(({ const Value t162777[] = {s2_75595, Value(e_75602), Value(2.0)}; call(G.hash_264, undefined, t162777, uint32_t(3)); }))))); })))})}; invoke(t162773, NM(2), SITE(110434), t162774, uint32_t(1)); }); });
}
} }
(void)({ const Value t162779 = l_75601; ({ const Value t162780[] = {listed({add(x_75596, rx_75598), y_75597})}; invoke(t162779, NM(2), SITE(110435), t162780, uint32_t(1)); }); });
{ double e_75605 = 1.0;
for (; (e_75605 < 6.0); (e_75605 = (e_75605 + 1.0))) {
(void)({ const Value t162782 = l_75601; ({ const Value t162783[] = {listed({Value(({ Value t162785 = add(x_75596, rx_75598); (num(t162785) - (({ double t162784 = (2.0 * num(rx_75598)); (t162784 * e_75605); }) / 6.0)); })), Value((num(y_75597) - ({ double t162787 = (num(ry_75599) * 0.22); (t162787 * num(({ const Value t162786[] = {s2_75595, Value(e_75605), Value(3.0)}; call(G.hash_264, undefined, t162786, uint32_t(3)); }))); })))})}; invoke(t162782, NM(2), SITE(110436), t162783, uint32_t(1)); }); });
} }
return l_75601;
}
// thorn 78248
Value w12171(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75665 = c[0]; 
Value L5_75667 = Value(array()); Value W9_75668 = Value(array()); double n3_75669 = (3.0 + double(i32((num(f12172(1.0, s2_75665)) * 2.0)) | i32(0.0)));
{ double i_75671 = 0.0;
for (; (i_75671 < n3_75669); (i_75671 = (i_75671 + 1.0))) {
{
double a2_75672 = ({ double t162861 = ((i_75671 - ((n3_75669 - 1.0) / 2.0)) * 0.5); (t162861 + (0.3 * (num(f12172((2.0 + i_75671), s2_75665)) - 0.5))); }); double l_75673 = (0.62 + (0.22 * num(f12172((8.0 + i_75671), s2_75665)))); double x_75674 = ((std::sin(a2_75672) * l_75673) * 0.8); double y_75675 = (std::cos(a2_75672) * l_75673);
(void)({ const Value t162862 = W9_75668; ({ const Value t162863[] = {({ const Value t162864[] = {Value(0.0), Value(0.0), Value((x_75674 * 0.5)), Value((y_75675 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_2588, undefined, t162864, uint32_t(6)); }), ({ const Value t162865[] = {Value((x_75674 * 0.5)), Value((y_75675 * 0.62)), Value(x_75674), Value(y_75675), Value(0.015), Value(0.006)}; call(G.stick2_2588, undefined, t162865, uint32_t(6)); })}; invoke(t162862, NM(2), SITE(110458), t162863, uint32_t(2)); }); });
{ double e_75676 = 0.0;
for (; (e_75676 < 2.0); (e_75676 = (e_75676 + 1.0))) {
(void)({ const Value t162867 = L5_75667; ({ const Value t162868[] = {({ const Value t162869[] = {Value(({ double t162871 = ({ double t162870 = (num(s2_75665) * 5.0); (t162870 + (i_75671 * 3.0)); }); (t162871 + e_75676); })), Value((x_75674 + (0.16 * (num(f12172(({ double t162872 = (20.0 + (i_75671 * 2.0)); (t162872 + e_75676); }), s2_75665)) - 0.5)))), Value(((y_75675 + 0.06) + (0.12 * (num(f12172(({ double t162873 = (40.0 + (i_75671 * 2.0)); (t162873 + e_75676); }), s2_75665)) - 0.3)))), Value((0.2 + (0.07 * num(f12172((60.0 + i_75671), s2_75665))))), Value((0.1 + (0.05 * num(f12172((70.0 + i_75671), s2_75665))))), Value(11.0), Value(0.22)}; call(G.lobe_2589, undefined, t162869, uint32_t(7)); })}; invoke(t162867, NM(2), SITE(110459), t162868, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t162874[] = {({ const Value t162875[] = {L5_75667, W9_75668}; call(G.many2_2587, undefined, t162875, uint32_t(2)); }), G.ball2_2593}; call(G.far3_2591, undefined, t162874, uint32_t(2)); });
}
// maize 78402
Value w12214(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163062[] = {Value(5.0), G.maize_2602}; call(G.set6_2586, undefined, t163062, uint32_t(2)); });
}
// function 78755
Value w12253(const Call& c) { (void)c;     Value __76000 = c[0]; Value j_76001 = c[1]; 
return ((equal(j_76001, Value(1.0)) || equal(j_76001, Value(4.0))) ? TX(1509) : TX(1508));
}
// inside5 79314
Value w12343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76416 = c[0]; Value s2_76417 = c[1]; 
return ({ const Value t164449 = get(K2_76416, NM(192), SITE(111327)); ({ const Value t164450[] = {({ const Value t164451[] = {s2_76417, Value(773.0)}; call(G.hash_264, undefined, t164451, uint32_t(2)); }), ({ const Value t164452[] = {s2_76417, Value(774.0)}; call(G.hash_264, undefined, t164452, uint32_t(2)); })}; invoke(t164449, NM(299), SITE(111328), t164450, uint32_t(2)); }); });
}
// rocks2 79348
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76449 = c[0]; Value P15_76450 = c[1]; Value mat5_76451 = c[2]; Value l_76452 = c[3]; Value s2_76453 = c[4]; Value t164513 = c[5]; if (t164513.undef()) t164513 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_76454 = t164513; 
for (Walk t164514(l_76452); t164514.next();) { const Value t164515 = listOf(t164514.now()); Value x_76455 = element(t164515, 0.0); Value y_76456 = element(t164515, 1.0); Value r_76457 = element(t164515, 2.0); Value t164516 = element(t164515, 3.0); if (t164516.undef()) t164516 = Value(0.8); Value k_76458 = t164516;
{
double n3_76459 = 11.0; Value g_76460 = Value(array());
{ double e_76461 = 0.0;
for (; (e_76461 < n3_76459); (e_76461 = (e_76461 + 1.0))) {
{
double a2_76462 = ({ double t164518 = (e_76461 / n3_76459); (t164518 * G.TAU39_2617); }); double q2_76463 = (num(r_76457) * (0.9 + (0.2 * num(({ const Value t164519[] = {s2_76453, Value(e_76461), Value(Jround(({ double t164520 = (num(x_76455) * 7.0); (t164520 + (num(y_76456) * 13.0)); })))}; call(G.hash_264, undefined, t164519, uint32_t(3)); })))));
(void)({ const Value t164521 = g_76460; ({ const Value t164522[] = {listed({add(x_76455, Value((std::cos(a2_76462) * q2_76463))), Value(Jmax((-0.2), num(add(y_76456, Value(((std::sin(a2_76462) * q2_76463) * num(k_76458)))))))})}; invoke(t164521, NM(2), SITE(111389), t164522, uint32_t(1)); }); });
}
} }
(void)({ const Value t164523 = P15_76450; ({ const Value t164524[] = {g_76460, ({ const Value t164525[] = {({ const Value t164526 = K2_76449; ({ const Value t164527[] = {col_76454, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t164528[] = {s2_76453, Value(Jround(({ double t164529 = (num(x_76455) * 5.0); (t164529 + (num(r_76457) * 9.0)); })))}; call(G.hash_264, undefined, t164528, uint32_t(2)); }))))}; invoke(t164526, NM(264), SITE(111390), t164527, uint32_t(3)); }); })}; call(mat5_76451, undefined, t164525, uint32_t(1)); })}; invoke(t164523, NM(275), SITE(111391), t164524, uint32_t(2)); }); });
(void)({ const Value t164530 = P15_76450; ({ const Value t164531[] = {listed({listed({add(x_76455, Value((num(r_76457) * 0.15))), add(y_76456, Value(((num(r_76457) * 0.75) * num(k_76458))))}), listed({add(x_76455, Value((num(r_76457) * 0.7))), add(y_76456, Value(((num(r_76457) * 0.55) * num(k_76458))))}), listed({add(x_76455, Value((num(r_76457) * 0.95))), y_76456}), listed({add(x_76455, Value((num(r_76457) * 0.7))), Value(Jmax((-0.2), (num(y_76456) - ((num(r_76457) * 0.6) * num(k_76458)))))}), listed({add(x_76455, Value((num(r_76457) * 0.1))), Value(Jmax((-0.2), (num(y_76456) - ((num(r_76457) * 0.8) * num(k_76458)))))}), listed({add(x_76455, Value((num(r_76457) * 0.45))), y_76456})}), ({ const Value t164532 = K2_76449; ({ const Value t164533[] = {G.BLACK10_2620, Value(0.15)}; invoke(t164532, NM(263), SITE(111392), t164533, uint32_t(2)); }); }), Value(false)}; invoke(t164530, NM(275), SITE(111393), t164531, uint32_t(3)); }); });
}
}
return undefined;
}
// pan 79545
Value w12378(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76597 = c[0]; Value i_76598 = c[1]; Value T6_76599 = c[2]; 
const Value t164950 = K2_76597; needObject(t164950); Value c2_76600 = get(t164950, NM(160), SITE(111675)); Value PX_76601 = get(t164950, NM(323), SITE(111676)); Value PY_76602 = get(t164950, NM(324), SITE(111677)); Value L5_76603 = get(t164950, NM(192), SITE(111678)); Value y_76604 = ({ const Value t164951 = get(K2_76597, NM(79), SITE(111679)); ({ const Value t164952[] = {get(i_76598, NM(78), SITE(111680)), get(i_76598, NM(139), SITE(111681))}; invoke(t164951, NM(54), SITE(111682), t164952, uint32_t(2)); }); });
if (!truthy(({ const Value t164953[] = {K2_76597, i_76598, Value((-240.0)), Value(240.0)}; call(G.wide2_2651, undefined, t164953, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t164954 = c2_76600; invoke(t164954, NM(180), SITE(111683), nullptr, uint32_t(0)); });
{ double e_76605 = 0.0;
for (; (e_76605 <= 20.0); (e_76605 = (e_76605 + 1.0))) {
{
double a2_76606 = ({ double t164956 = (e_76605 / 20.0); (t164956 * G.TAU39_2617); });
(void)({ const Value t164957 = c2_76600; const Value t164958 = element(t164957, (truthy(e_76605) ? TX(116) : TX(117))); ({ const Value t164959[] = {({ const Value t164960[] = {add(get(i_76598, NM(78), SITE(111684)), Value((std::cos(a2_76606) * 230.0))), add(get(i_76598, NM(139), SITE(111685)), Value((std::sin(a2_76606) * 70.0)))}; call(PX_76601, undefined, t164960, uint32_t(2)); }), Value((num(({ const Value t164961[] = {Value((num(y_76604) - 0.5)), add(get(i_76598, NM(139), SITE(111686)), Value((std::sin(a2_76606) * 70.0)))}; call(PY_76602, undefined, t164961, uint32_t(2)); })) - 1.0))}; call(t164958, t164957, t164959, uint32_t(2)); }); });
}
} }
(void)({ const Value t164962 = c2_76600; invoke(t164962, NM(185), SITE(111687), nullptr, uint32_t(0)); });
(void)({ const Value t164969 = ({ const Value t164963 = K2_76597; ({ const Value t164964[] = {({ const Value t164965 = K2_76597; ({ const Value t164966[] = {get(i_76598, NM(139), SITE(111688)), ({ const Value t164967 = L5_76603; ({ const Value t164968[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t164967, NM(297), SITE(111689), t164968, uint32_t(1)); }); })}; invoke(t164965, NM(313), SITE(111690), t164966, uint32_t(2)); }); }), Value(0.92)}; invoke(t164963, NM(263), SITE(111691), t164964, uint32_t(2)); }); }); set(c2_76600, NM(27), t164969, SITE(111692)); t164969; });
(void)({ const Value t164970 = c2_76600; invoke(t164970, NM(182), SITE(111693), nullptr, uint32_t(0)); });
if (less(({ const Value t164971[] = {K2_76597}; call(G.green_2660, undefined, t164971, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t164972[] = {K2_76597, i_76598, Value((-120.0)), Value(110.0), Value((num(get(i_76598, NM(139), SITE(111694))) - 24.0)), add(get(i_76598, NM(139), SITE(111695)), Value(24.0)), Value((num(y_76604) - 0.4)), Value(0.8)}; call(G.flatWater_2656, undefined, t164972, uint32_t(8)); });
} else {
if ((less(get(get(K2_76597, NM(151), SITE(111696)), NM(135), SITE(111697)), Value(27.0), 1) && less(get(L5_76603, NM(293), SITE(111698)), Value(0.5), 1))) {
{
(void)({ const Value t164975 = ({ const Value t164973 = K2_76597; ({ const Value t164974[] = {get(L5_76603, NM(303), SITE(111699)), Value(0.5)}; invoke(t164973, NM(263), SITE(111700), t164974, uint32_t(2)); }); }); set(c2_76600, NM(27), t164975, SITE(111701)); t164975; });
{ double e_76607 = 0.0;
for (; (e_76607 < 6.0); (e_76607 = (e_76607 + 1.0))) {
(void)({ const Value t164977 = c2_76600; ({ const Value t164978[] = {({ const Value t164979[] = {Value(({ double t164982 = ({ double t164980 = (num(get(i_76598, NM(78), SITE(111702))) - 160.0); (t164980 + (e_76607 * 60.0)); }); (t164982 + (8.0 * std::sin(({ double t164981 = (num(get(K2_76597, NM(154), SITE(111703))) * 0.4); (t164981 + e_76607); })))); })), get(i_76598, NM(139), SITE(111704))}; call(PX_76601, undefined, t164979, uint32_t(2)); }), ({ Value t164984 = add(({ const Value t164983[] = {y_76604, add(get(i_76598, NM(139), SITE(111705)), Value(40.0))}; call(PY_76602, undefined, t164983, uint32_t(2)); }), Value(1.0)); add(t164984, Value(double(i32(e_76607) & i32(1.0)))); }), Value((50.0 * num(get(T6_76599, NM(265), SITE(111706))))), Value(1.2)}; invoke(t164977, NM(46), SITE(111707), t164978, uint32_t(4)); }); });
} }
}
}
}
{ double j_76608 = 0.0;
for (; (j_76608 < 6.0); (j_76608 = (j_76608 + 1.0))) {
(void)({ const Value t164986 = K2_76597; ({ const Value t164987[] = {((j_76608 < 4.0) ? TX(8356) : TX(8355)), Value(({ double t164988 = (num(get(i_76598, NM(78), SITE(111708))) - 40.0); (t164988 + (j_76608 * 15.0)); })), get(i_76598, NM(139), SITE(111709)), made(SHAPE(1948), {Value((truthy(double(i32(j_76608) & i32(1.0))) ? 1.0 : (-1.0))), get(K2_76597, NM(154), SITE(111710))})}; invoke(t164986, NM(1114), SITE(111711), t164987, uint32_t(4)); }); });
} }
return undefined;
}
// mat5 80502
Value f12438(Value q2_76992, Value K2_76978, Value T6_76981) { 
return ({ const Value t166333 = K2_76978; ({ const Value t166334[] = {({ const Value t166335 = T6_76981; ({ const Value t166336[] = {q2_76992}; invoke(t166335, NM(832), SITE(112613), t166336, uint32_t(1)); }); })}; invoke(t166333, NM(263), SITE(112614), t166334, uint32_t(1)); }); });
}
// function 81111
Value w12528(const Call& c) { (void)c;   const Value K2_77279 = c.fn->held_()[0]; const Value S37_77276 = c.fn->held_()[1];   
(void)({ const Value t167158 = K2_77279; ({ const Value t167159[] = {made(SHAPE(507), {TX(2110), add(get(S37_77276, NM(114), SITE(113105)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(2111), Value(0.0), Value(1.0), Value(true)}), get(S37_77276, NM(139), SITE(113106)), get(get(K2_77279, NM(150), SITE(113107)), NM(42), SITE(113108))}; invoke(t167158, NM(1583), SITE(113109), t167159, uint32_t(3)); }); });
(void)({ const Value t167160 = S37_77276; ({ const Value t167161[] = {Value(1.6), made(SHAPE(1983), {Value(0.2), TX(979), Value((-1.0))})}; invoke(t167160, NM(157), SITE(113110), t167161, uint32_t(2)); }); });
return undefined;
}
// lantern 83500
Value w12713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78613 = c[0]; Value q2_78614 = c[1]; Value T6_78615 = c[2]; 
Value P15_78616 = ({ const Value t170691[] = {K2_78613, get(T6_78615, NM(7), SITE(115392)), get(T6_78615, NM(8), SITE(115393)), get(T6_78615, NM(265), SITE(115394)), get(T6_78615, NM(269), SITE(115395))}; call(G.pen5_2707, undefined, t170691, uint32_t(5)); }); Value l_78617 = Value(array()); double k_78618 = double(i32((num(({ const Value t170692 = T6_78615; ({ const Value t170693[] = {Value(1.0)}; invoke(t170692, NM(158), SITE(115396), t170693, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_78619 = 0.0;
for (; (e_78619 <= 12.0); (e_78619 = (e_78619 + 1.0))) {
(void)({ const Value t170695 = l_78617; ({ const Value t170696[] = {listed({Value(((-5.0) + ((e_78619 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_78619 / 12.0) * M_PI)))))})}; invoke(t170695, NM(2), SITE(115397), t170696, uint32_t(1)); }); });
} }
(void)({ const Value t170697 = P15_78616; ({ const Value t170698[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_78617}), get(T6_78615, NM(269), SITE(115398)), Value(0.9)}; invoke(t170697, NM(276), SITE(115399), t170698, uint32_t(3)); }); });
{ double e_78620 = 1.0;
for (; (e_78620 < 12.0); (e_78620 = (e_78620 + 1.0))) {
{
const Value t170700 = listOf(element(l_78617, e_78620)); Value a2_78621 = element(t170700, 0.0); Value b_78622 = element(t170700, 1.0); Value q22_78623 = ({ Value t170702 = G.NEON3_2702; element(t170702, ({ Value t170701 = G.COLS3_2703; element(t170701, Jmod((e_78620 + k_78618), 7.0)); })); }); double y_78624 = ({ double t170704 = (num(b_78622) - 0.38); (t170704 + (0.02 * std::sin(({ double t170703 = (num(get(K2_78613, NM(154), SITE(115400))) * 2.0); (t170703 + e_78620); })))); });
(void)({ const Value t170705[] = {K2_78613, ({ const Value t170706 = P15_78616; ({ const Value t170707[] = {a2_78621}; invoke(t170706, NM(114), SITE(115401), t170707, uint32_t(1)); }); }), ({ const Value t170708 = P15_78616; ({ const Value t170709[] = {Value(y_78624)}; invoke(t170708, NM(271), SITE(115402), t170709, uint32_t(1)); }); }), Value((1.1 * num(get(T6_78615, NM(265), SITE(115403))))), q22_78623, Value((0.4 * num(get(get(K2_78613, NM(192), SITE(115404)), NM(224), SITE(115405)))))}; call(G.glow3_2708, undefined, t170705, uint32_t(6)); });
(void)({ const Value t170710 = get(K2_78613, NM(160), SITE(115406)); invoke(t170710, NM(180), SITE(115407), nullptr, uint32_t(0)); });
(void)({ const Value t170711 = get(K2_78613, NM(160), SITE(115408)); ({ const Value t170712[] = {({ const Value t170713 = P15_78616; ({ const Value t170714[] = {a2_78621}; invoke(t170713, NM(114), SITE(115409), t170714, uint32_t(1)); }); }), ({ const Value t170715 = P15_78616; ({ const Value t170716[] = {Value(y_78624)}; invoke(t170715, NM(271), SITE(115410), t170716, uint32_t(1)); }); }), Value((0.24 * num(get(T6_78615, NM(265), SITE(115411))))), Value((0.3 * num(get(T6_78615, NM(265), SITE(115412))))), Value(0.0), Value(0.0), Value(G.TAU41_2696)}; invoke(t170711, NM(181), SITE(115413), t170712, uint32_t(7)); }); });
(void)({ Value t170726 = get(K2_78613, NM(160), SITE(115421)); ({ const Value t170725 = ({ const Value t170717 = K2_78613; ({ const Value t170718[] = {({ const Value t170719 = K2_78613; ({ const Value t170720[] = {({ const Value t170721 = get(K2_78613, NM(192), SITE(115414)); ({ const Value t170722[] = {q22_78623}; invoke(t170721, NM(297), SITE(115415), t170722, uint32_t(1)); }); }), ({ const Value t170723 = K2_78613; ({ const Value t170724[] = {q22_78623, G.WHITE15_2697, Value(0.2)}; invoke(t170723, NM(264), SITE(115416), t170724, uint32_t(3)); }); }), get(get(K2_78613, NM(192), SITE(115417)), NM(224), SITE(115418))}; invoke(t170719, NM(264), SITE(115419), t170720, uint32_t(3)); }); }), Value(0.95)}; invoke(t170717, NM(263), SITE(115420), t170718, uint32_t(2)); }); }); set(t170726, NM(27), t170725, SITE(115422)); t170725; }); });
(void)({ const Value t170727 = get(K2_78613, NM(160), SITE(115423)); invoke(t170727, NM(182), SITE(115424), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 85085
Value w12799(const Call& c) { (void)c;     Value e_79191 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_79191) * 0.64))), Value((num(e_79191) * 0.48))}), listed({Value((-19.6)), Value((num(e_79191) * 0.48))})});
}
// g 85255
Value f12812(Value e_79321, Value i_79312, Value P15_79316, Value T6_79313) { Globals& G = *now_; 
Value a2_79322 = e_79321; double h4_79323 = (5.4 + (2.0 * num(({ const Value t172826[] = {get(i_79312, NM(137), SITE(116633)), Value(double(i32((num(e_79321) * 3.0)) | i32(0.0)))}; call(G.hash_264, undefined, t172826, uint32_t(2)); }))));
{ double q2_79324 = 0.0;
for (; (q2_79324 < 7.0); (q2_79324 = (q2_79324 + 1.0))) {
{
double u_79325 = (((q2_79324 / 6.0) * 2.0) - 0.93);
(void)({ const Value t172828 = P15_79316; ({ const Value t172829[] = {({ const Value t172831 = ({ const Value t172830[] = {a2_79322, Value(0.0), Value(((M_PI / 2.0) - (u_79325 * 0.75))), Value(h4_79323), Value((0.4 + (1.2 * std::fabs(u_79325)))), Value(0.62), Value(4.0)}; call(G.frond_2722, undefined, t172830, uint32_t(7)); }); ({ const Value t172832[] = {Value(function(w12813, "", 1, {}, 2))}; invoke(t172831, NM(16), SITE(116634), t172832, uint32_t(1)); }); }), ({ const Value t172833 = T6_79313; ({ const Value t172834[] = {(truthy(double(i32(q2_79324) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t172833, NM(270), SITE(116635), t172834, uint32_t(1)); }); }), Value(false)}; invoke(t172828, NM(275), SITE(116636), t172829, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 86365
Value w12888(const Call& c) { (void)c;     Value __79855 = c[0]; Value e_79856 = c[1]; 
return listed({Value(((-140.0) + (num(e_79856) * 28.0))), Value(16.4)});
}
// function 88581
Value w13056(const Call& c) { (void)c;   const Value K2_80663 = c.fn->held_()[0]; const Value S37_80660 = c.fn->held_()[1];  Value e_80664 = c[0]; 
double a2_80665 = ({ double t176324 = ({ double t176323 = (num(get(K2_80663, NM(154), SITE(118703))) * 0.7); (t176323 * num(get(S37_80660, NM(590), SITE(118704)))); }); (t176324 + ((num(e_80664) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_80665)))), Value((1.55 - (0.32 * std::sin(a2_80665))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_80665)))), Value((1.55 + (0.32 * std::sin(a2_80665))))})});
}
// function 88793
Value w13091(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80757 = c.fn->held_()[0]; const Value sd_80759 = c.fn->held_()[1];  Value i_80765 = c[0]; Value X_80766 = c[1]; Value m3_80767 = c[2]; 
if ((!truthy(({ const Value t176584[] = {K2_80757, X_80766, Value(40.0)}; call(G.isTown_2896, undefined, t176584, uint32_t(3)); })) || !truthy(({ const Value t176585[] = {K2_80757, add(X_80766, Value(2.6)), Value(2.4)}; call(G.room4_2899, undefined, t176585, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t176596 = ({ const Value t176586[] = {K2_80757, ({ const Value t176587 = K2_80757; ({ const Value t176588[] = {X_80766, Value(60.0)}; invoke(t176587, NM(323), SITE(118871), t176588, uint32_t(2)); }); }), add(({ const Value t176589 = K2_80757; ({ const Value t176590[] = {({ const Value t176591 = get(K2_80757, NM(150), SITE(118872)); ({ const Value t176592[] = {add(X_80766, Value(2.6))}; invoke(t176591, NM(42), SITE(118873), t176592, uint32_t(1)); }); }), Value(60.0)}; invoke(t176589, NM(324), SITE(118874), t176590, uint32_t(2)); }); }), Value(2.0)), m3_80767, ({ const Value t176593 = K2_80757; ({ const Value t176594[] = {get(K2_80757, NM(49), SITE(118875)), Value(0.7)}; invoke(t176593, NM(263), SITE(118876), t176594, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t176586, uint32_t(5)); }); Value t176597 = Value(function(w13092, "", 1, {sd_80759, i_80765}, 2)); f3092(K2_80757, t176596, t176597, ({ const Value t176595[] = {K2_80757}; call(G.near6_2704, undefined, t176595, uint32_t(1)); }), i_80765, 5.2, X_80766); });
return undefined;
}
// phsar 88812
Value w13095(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80782 = c[0]; Value i_80783 = c[1]; Value T6_80784 = c[2]; 
Value P15_80785 = ({ const Value t176628[] = {K2_80782, T6_80784, i_80783}; call(G.P03_2907, undefined, t176628, uint32_t(3)); }); Value mat5_80786 = ({ const Value t176629[] = {K2_80782}; call(G.near6_2704, undefined, t176629, uint32_t(1)); }); const Value t176630 = K2_80782; needObject(t176630); Value L5_80787 = get(t176630, NM(192), SITE(118896)); Value w_80788 = ({ const Value t176631[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_80786, undefined, t176631, uint32_t(1)); }); Value p_80789 = ({ const Value t176632[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_80786, undefined, t176632, uint32_t(1)); }); Value s2_80790 = ({ const Value t176633 = K2_80782; ({ const Value t176634[] = {G.BLACK11_2669, Value(0.34)}; invoke(t176633, NM(263), SITE(118897), t176634, uint32_t(2)); }); });
(void)({ const Value t176635 = P15_80785; ({ const Value t176636[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_80788}; invoke(t176635, NM(113), SITE(118898), t176636, uint32_t(5)); }); });
(void)({ const Value t176637 = P15_80785; ({ const Value t176638[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_80789}; invoke(t176637, NM(113), SITE(118899), t176638, uint32_t(5)); }); });
{ double e_80792 = 0.0;
for (; (e_80792 < 20.0); (e_80792 = (e_80792 + 1.0))) {
{
double x_80793 = ((-30.8) + (e_80792 * 3.14));
if ((std::fabs((x_80793 + 1.0)) > 5.0)) {
{
(void)({ const Value t176640 = P15_80785; ({ const Value t176641[] = {Value(x_80793), Value(0.1), Value(2.2), Value(3.0), ({ const Value t176642 = K2_80782; ({ const Value t176643[] = {({ const Value t176644 = K2_80782; ({ const Value t176645[] = {({ const Value t176646 = L5_80787; ({ const Value t176647[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t176646, NM(297), SITE(118900), t176647, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L5_80787, NM(224), SITE(118901)))))}; invoke(t176644, NM(264), SITE(118902), t176645, uint32_t(3)); }); })}; invoke(t176642, NM(263), SITE(118903), t176643, uint32_t(1)); }); })}; invoke(t176640, NM(113), SITE(118904), t176641, uint32_t(5)); }); });
(void)({ const Value t176648 = P15_80785; ({ const Value t176649[] = {({ const Value t176650 = global(NM(175), SITE(118905)); ({ const Value t176651[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w13096, "", 2, {Value(x_80793)}, 2))}; invoke(t176650, NM(131), SITE(118906), t176651, uint32_t(2)); }); }), s2_80790, Value(1.0)}; invoke(t176648, NM(276), SITE(118907), t176649, uint32_t(3)); }); });
}
}
}
} }
Value y_80791 = Value(7.0);
for (Walk t176652(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t176652.next();) { const Value t176653 = listOf(t176652.now()); Value a2_80796 = element(t176653, 0.0); Value h4_80797 = element(t176653, 1.0);
{
(void)({ const Value t176654 = P15_80785; ({ const Value t176655[] = {Value((-num(a2_80796))), y_80791, Value((2.0 * num(a2_80796))), h4_80797, w_80788}; invoke(t176654, NM(113), SITE(118908), t176655, uint32_t(5)); }); });
(void)({ const Value t176656 = P15_80785; ({ const Value t176657[] = {Value(((-num(a2_80796)) - 0.3)), Value((num(add(y_80791, h4_80797)) - 0.45)), Value(((2.0 * num(a2_80796)) + 0.6)), Value(0.5), p_80789}; invoke(t176656, NM(113), SITE(118909), t176657, uint32_t(5)); }); });
{ double e_80798 = 0.0;
for (; ({ double t176659 = e_80798; (t176659 < (num(a2_80796) * 0.9)); }); (e_80798 = (e_80798 + 1.0))) {
{
double x_80799 = ({ double t176662 = ((-num(a2_80796)) + 1.0); (t176662 + ({ double t176661 = ({ double t176660 = e_80798; (t176660 * ((2.0 * num(a2_80796)) - 2.0)); }); (t176661 / (num(a2_80796) * 0.9)); })); });
(void)({ const Value t176663 = P15_80785; ({ const Value t176664[] = {Value((x_80799 - 0.32)), add(y_80791, Value(0.5)), Value(0.64), Value((num(h4_80797) - 1.2)), ({ const Value t176665 = K2_80782; ({ const Value t176666[] = {({ const Value t176667 = K2_80782; ({ const Value t176668[] = {({ const Value t176669 = L5_80787; ({ const Value t176670[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t176669, NM(297), SITE(118910), t176670, uint32_t(1)); }); }), G.WARM13_2667, Value((0.65 * num(get(L5_80787, NM(224), SITE(118911)))))}; invoke(t176667, NM(264), SITE(118912), t176668, uint32_t(3)); }); })}; invoke(t176665, NM(263), SITE(118913), t176666, uint32_t(1)); }); }), Value(false)}; invoke(t176663, NM(113), SITE(118914), t176664, uint32_t(6)); }); });
}
} }
(void)(y_80791 = add(y_80791, h4_80797));
}
}
(void)({ const Value t176671 = P15_80785; ({ const Value t176672[] = {listed({listed({Value((-3.0)), y_80791}), listed({Value((-2.8)), add(y_80791, Value(2.4)), Value(0.0), add(y_80791, Value(3.0))}), listed({Value(2.8), add(y_80791, Value(2.4)), Value(3.0), y_80791})}), w_80788}; invoke(t176671, NM(522), SITE(118915), t176672, uint32_t(2)); }); });
(void)({ const Value t176673 = P15_80785; ({ const Value t176674[] = {listed({listed({listed({Value(0.0), add(y_80791, Value(2.8))}), listed({Value(0.0), add(y_80791, Value(5.6))})})}), p_80789, Value(1.6)}; invoke(t176673, NM(276), SITE(118916), t176674, uint32_t(3)); }); });
(void)({ const Value t176675 = P15_80785; ({ const Value t176676[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_80789}; invoke(t176675, NM(522), SITE(118917), t176676, uint32_t(2)); }); });
(void)({ const Value t176677 = P15_80785; ({ const Value t176678[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t176679 = K2_80782; ({ const Value t176680[] = {({ const Value t176681 = K2_80782; ({ const Value t176682[] = {({ const Value t176683 = L5_80787; ({ const Value t176684[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t176683, NM(297), SITE(118918), t176684, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L5_80787, NM(224), SITE(118919)))))}; invoke(t176681, NM(264), SITE(118920), t176682, uint32_t(3)); }); })}; invoke(t176679, NM(263), SITE(118921), t176680, uint32_t(1)); }); })}; invoke(t176677, NM(522), SITE(118922), t176678, uint32_t(2)); }); });
(void)({ const Value t176685 = P15_80785; ({ const Value t176686[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t176687[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_80786, undefined, t176687, uint32_t(1)); })}; invoke(t176685, NM(113), SITE(118923), t176686, uint32_t(5)); }); });
(void)({ const Value t176688 = P15_80785; ({ const Value t176689[] = {TX(8539), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t176690 = K2_80782; ({ const Value t176691[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t176690, NM(263), SITE(118924), t176691, uint32_t(1)); }); })}; invoke(t176688, NM(39), SITE(118925), t176689, uint32_t(5)); }); });
(void)({ const Value t176692 = P15_80785; ({ const Value t176693[] = {TX(8540), Value(2.4), Value(7.62), Value(0.8), ({ const Value t176694 = K2_80782; ({ const Value t176695[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t176694, NM(263), SITE(118926), t176695, uint32_t(1)); }); })}; invoke(t176692, NM(39), SITE(118927), t176693, uint32_t(5)); }); });
if (less(get(L5_80787, NM(224), SITE(118928)), Value(0.02), 1)) {
{
(void)({ const Value t176696[] = {K2_80782, ({ const Value t176697 = P15_80785; ({ const Value t176698[] = {Value(0.0)}; invoke(t176697, NM(114), SITE(118929), t176698, uint32_t(1)); }); }), ({ const Value t176699 = P15_80785; ({ const Value t176700[] = {Value(3.0)}; invoke(t176699, NM(271), SITE(118930), t176700, uint32_t(1)); }); }), Value((16.0 * num(get(T6_80784, NM(265), SITE(118931))))), G.WARM13_2667, Value((0.22 * num(get(L5_80787, NM(224), SITE(118932)))))}; call(G.glow3_2708, undefined, t176696, uint32_t(6)); });
(void)({ const Value t176701[] = {K2_80782, P15_80785, ({ const Value t176702 = global(NM(175), SITE(118933)); ({ const Value t176703[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w13097, "", 2, {}, 2))}; invoke(t176702, NM(131), SITE(118934), t176703, uint32_t(2)); }); }), G.WARM13_2667, Value(1.0), Value(2.0)}; call(G.lampRow_2763, undefined, t176701, uint32_t(6)); });
}
}
{ double e_80802 = 0.0;
for (; (e_80802 < 9.0); (e_80802 = (e_80802 + 1.0))) {
{
double a2_80803 = ((-29.0) + (e_80802 * 6.4));
if ((std::fabs(a2_80803) < 6.0)) {
continue;
}
(void)({ const Value t176705 = P15_80785; ({ const Value t176706[] = {listed({listed({Value((a2_80803 - 2.4)), Value(2.3)}), listed({Value((a2_80803 - 1.8)), Value(3.0)}), listed({Value((a2_80803 + 1.8)), Value(3.0)}), listed({Value((a2_80803 + 2.4)), Value(2.3)})}), ({ const Value t176707[] = {({ Value t176709 = G.CLOTHS_2671; element(t176709, Jmod(num(({ double t176708 = (e_80802 * 3.0); add(Value(t176708), get(i_80783, NM(137), SITE(118935))); })), 10.0)); })}; call(mat5_80786, undefined, t176707, uint32_t(1)); })}; invoke(t176705, NM(275), SITE(118936), t176706, uint32_t(2)); }); });
(void)({ const Value t176710 = P15_80785; ({ const Value t176711[] = {Value((a2_80803 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t176712[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_80786, undefined, t176712, uint32_t(1)); })}; invoke(t176710, NM(113), SITE(118937), t176711, uint32_t(5)); }); });
{ double k_80804 = 0.0;
for (; (k_80804 < 4.0); (k_80804 = (k_80804 + 1.0))) {
(void)({ const Value t176714 = P15_80785; ({ const Value t176715[] = {Value(((a2_80803 - 1.5) + (k_80804 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t176716[] = {({ Value t176718 = G.FRUITS_2886; element(t176718, Jmod(({ double t176717 = k_80804; (t176717 + (e_80802 * 2.0)); }), 7.0)); })}; call(mat5_80786, undefined, t176716, uint32_t(1)); }), Value(false)}; invoke(t176714, NM(113), SITE(118938), t176715, uint32_t(6)); }); });
} }
if (less(({ const Value t176719[] = {get(i_80783, NM(137), SITE(118939)), Value(e_80802)}; call(G.hash_264, undefined, t176719, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t176720 = K2_80782; ({ const Value t176721[] = {add(add(get(i_80783, NM(78), SITE(118940)), Value(a2_80803)), Value(0.4)), Value((num(get(i_80783, NM(139), SITE(118941))) - 0.6)), ({ Obj* t176722 = object(3); copyInto(t176722, ({ const Value t176723 = K2_80782; ({ const Value t176724[] = {Value(double(i32(num(({ Value t176725 = get(i_80783, NM(137), SITE(118942)); add(t176725, Value(e_80802)); }))) & i32(4095.0)))}; invoke(t176723, NM(379), SITE(118943), t176724, uint32_t(1)); }); })); t176722->put(NM(145), Value((truthy(double(i32(e_80802) & i32(1.0))) ? 1.0 : (-1.0)))); t176722->put(NM(144), TX(70)); Value{t176722}; })}; invoke(t176720, NM(157), SITE(118944), t176721, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// species 89356
Value w13146(const Call& c) { (void)c;     Value r_80959 = c[0]; 
return (less(r_80959, Value(0.5), 0) ? listed({TX(7921), Value(7.0), Value(12.0)}) : (less(r_80959, Value(0.7), 0) ? listed({TX(1394), Value(2.4), Value(4.0)}) : listed({TX(8632), Value(7.0), Value(12.0)})));
}
// species 89680
Value w13154(const Call& c) { (void)c;     Value r_80967 = c[0]; 
return (less(r_80967, Value(0.4), 0) ? listed({TX(8641), Value(8.0), Value(12.0)}) : (less(r_80967, Value(0.6), 0) ? listed({TX(1394), Value(2.6), Value(4.6)}) : (less(r_80967, Value(0.8), 0) ? listed({TX(7921), Value(8.0), Value(14.0)}) : listed({TX(8632), Value(9.0), Value(15.0)}))));
}
// royal 89995
Value w13186(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t177240[] = {Value(4.0), ({ const Value t177241[] = {G.royal_2960}; call(G.mid3_2736, undefined, t177241, uint32_t(1)); })}; call(G.set7_2715, undefined, t177240, uint32_t(2)); });
}
// function 90733
Value w13233(const Call& c) { (void)c;     Value __81449 = c[0]; Value e_81450 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_81450) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_81450) * 4.0))), Value(1.7)})});
}
// function 91194
Value w13269(const Call& c) { (void)c;     Value x_81748 = c[0]; 
return listed({listed({x_81748, Value(0.4)}), listed({x_81748, Value(6.9)})});
}
// function 93576
Value w13458(const Call& c) { (void)c;   const double x02_82949 = num(c.fn->held_()[0]);  Value __82971 = c[0]; Value e_82972 = c[1]; 
return Value((num(add(Value(std::ceil((x02_82949 / 45.0))), e_82972)) * 45.0));
}
// S0 94019
Value w13498(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83267 = c[0]; Value T6_83268 = c[1]; Value t183914 = c[2]; if (t183914.undef()) t183914 = Value(1.0); Value dir_83269 = t183914; 
(void)({ const double t183915 = 0.9; set(get(K2_83267, NM(160), SITE(123074)), NM(183), Value(t183915), SITE(123075)); t183915; });
return ({ const Value t183916[] = {K2_83267, get(T6_83268, NM(7), SITE(123076)), get(T6_83268, NM(8), SITE(123077)), get(T6_83268, NM(265), SITE(123078)), get(T6_83268, NM(269), SITE(123079)), dir_83269}; call(G.pen5_2707, undefined, t183916, uint32_t(6)); });
}
// function 94156
Value w13516(const Call& c) { Globals& G = *now_; (void)c;   const double cx_83393 = num(c.fn->held_()[0]); const double r_83390 = num(c.fn->held_()[1]); const double h4_83391 = num(c.fn->held_()[2]); const double d_83382 = num(c.fn->held_()[3]);  Value __83395 = c[0]; Value e_83396 = c[1]; 
double a2_83397 = ({ double t184213 = (num(e_83396) / 18.0); (t184213 * G.TAU45_3007); });
return listed({Value(f13515((cx_83393 + (std::cos(a2_83397) * r_83390)), d_83382)), Value((h4_83391 + ((std::sin(a2_83397) * r_83390) * 0.4)))});
}
// function 95510
Value w13629(const Call& c) { (void)c;     Value e_83746 = c[0]; 
return Value(less(get(get(e_83746, NM(151), SITE(123727)), NM(134), SITE(123728)), Value(0.2), 0));
}
// step2 96209
Value w13698(const Call& c) { (void)c;     Value q2_84028 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_84028)) / std::log(1.22)) - 0.02))));
}
// hang 96393
Value w13718(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84125 = c[0]; Value w_84126 = c[1]; Value h4_84127 = c[2]; Value sd_84128 = c[3]; 
double n3_84130 = Jmax(3.0, Jround((num(h4_84127) / 16.0))); Value st6_84131 = ({ Value t185649 = G.STONE3_3163; element(t185649, Jmod(num(add(sd_84128, Value(3.0))), 5.0)); });
double y_84132 = 8.0;
{ double i_84135 = 0.0;
for (; (i_84135 < n3_84130); (i_84135 = (i_84135 + 1.0))) {
{
double W9_84136 = ({ double t185651 = (num(w_84126) * (1.0 - (0.62 * Jpow((i_84135 / n3_84130), 1.2)))); (t185651 * (0.94 + (0.12 * num(f13719(i_84135, sd_84128))))); }); double hh_84137 = (num(h4_84127) / n3_84130);
(void)({ const Value t185652 = B13_84125; ({ const Value t185653[] = {Value(((-W9_84136) / 2.0)), Value(((-y_84132) - hh_84137)), Value(W9_84136), Value((hh_84137 + (truthy(i_84135) ? 0.0 : 8.0))), (truthy(double(i32(i_84135) & i32(1.0))) ? ({ const Value t185654[] = {st6_84131, element(G.METAL2_3164, 0.0), Value(0.3)}; call(G.mixc3_3155, undefined, t185654, uint32_t(3)); }) : st6_84131)}; invoke(t185652, NM(113), SITE(124144), t185653, uint32_t(5)); }); });
(void)({ const Value t185655 = B13_84125; ({ const Value t185656[] = {Value((((-W9_84136) / 2.0) + 0.8)), Value(((W9_84136 / 2.0) - 0.8)), Value((((-y_84132) - hh_84137) + 0.8)), Value(((-y_84132) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_84128, Value(i_84135)), Value(0.66)}; invoke(t185655, NM(1711), SITE(124145), t185656, uint32_t(10)); }); });
if (truthy(({ const double t185657 = i_84135; !truthy(t185657) ? Value(t185657) : Value(less(f13719((i_84135 + 9.0), sd_84128), Value(0.6), 0)); }))) {
(void)({ const Value t185658 = B13_84125; ({ const Value t185659[] = {Value((((-W9_84136) / 2.0) - 0.6)), Value(((-y_84132) - 0.8)), Value((W9_84136 + 1.2)), Value(1.4), add(sd_84128, Value(i_84135))}; invoke(t185658, NM(72), SITE(124146), t185659, uint32_t(5)); }); });
}
(void)(y_84132 = (y_84132 + hh_84137));
}
} }
(void)({ const Value t185660 = B13_84125; ({ const Value t185661[] = {Value(((-num(w_84126)) / 2.0)), Value((-y_84132)), w_84126, Value(y_84132), Value(0.24)}; invoke(t185660, NM(15), SITE(124147), t185661, uint32_t(5)); }); });
double R5_84133 = (num(w_84126) * 0.2);
(void)({ const Value t185662 = B13_84125; ({ const Value t185663[] = {listed({listed({Value((-R5_84133)), Value((-y_84132))}), listed({Value(((-R5_84133) * 1.2)), Value(((-y_84132) - (R5_84133 * 1.6))), Value(0.0), Value(((-y_84132) - (R5_84133 * 1.9)))}), listed({Value((R5_84133 * 1.2)), Value(((-y_84132) - (R5_84133 * 1.6))), Value(R5_84133), Value((-y_84132))})}), ({ const Value t185664 = B13_84125; ({ const Value t185665[] = {G.WARM20_3156, Value(0.9), Value(0.3)}; invoke(t185664, NM(132), SITE(124148), t185665, uint32_t(3)); }); })}; invoke(t185662, NM(275), SITE(124149), t185663, uint32_t(2)); }); });
(void)({ const Value t185666 = B13_84125; ({ const Value t185667[] = {listed({listed({Value(((-R5_84133) * 1.05)), Value(((-y_84132) - (R5_84133 * 0.7)))}), listed({Value((R5_84133 * 1.05)), Value(((-y_84132) - (R5_84133 * 0.7)))})})}; invoke(t185666, NM(49), SITE(124150), t185667, uint32_t(1)); }); });
if (truthy(get(B13_84125, NM(146), SITE(124151)))) {
(void)({ const Value t185668 = B13_84125; ({ const Value t185669[] = {Value(0.0), Value(((-y_84132) - R5_84133)), Value((R5_84133 * 3.0)), G.WARM20_3156, Value(0.5)}; invoke(t185668, NM(240), SITE(124152), t185669, uint32_t(5)); }); });
}
(void)({ const Value t185670 = B13_84125; ({ const Value t185671[] = {listed({listed({Value(0.0), Value(((-y_84132) - (R5_84133 * 1.9)))}), listed({Value(0.0), Value((((-y_84132) - (R5_84133 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t185670, NM(49), SITE(124153), t185671, uint32_t(3)); }); });
return undefined;
}
// charHall 96554
Value w13735(const Call& c) { Globals& G = *now_; (void)c;     Value w_84251 = c[0]; Value t_84252 = c[1]; Value h4_84253 = c[2]; 
return (equal(get(h4_84253, NM(57), SITE(124231)), TX(188)) ? ({ const Value t185882[] = {w_84251, t_84252}; call(G.charOf_3179, undefined, t185882, uint32_t(2)); }) : (equal(get(h4_84253, NM(57), SITE(124230)), TX(217)) ? (less(({ const Value t185883[] = {get(h4_84253, NM(137), SITE(124228)), Value(7901.0)}; call(G.hash_264, undefined, t185883, uint32_t(2)); }), Value(0.5), 0) ? TX(222) : TX(8890)) : get(h4_84253, NM(57), SITE(124229))));
}
// ball3 96961
Value w13787(const Call& c) { (void)c;     Value E2_84512 = c[0]; Value x_84513 = c[1]; Value y_84514 = c[2]; Value t186487 = c[3]; if (t186487.undef()) t186487 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_84515 = t186487; Value t186488 = c[4]; if (t186488.undef()) t186488 = Value(0.11); Value R5_84516 = t186488; 
return ({ const Value t186489 = get(E2_84512, NM(832), SITE(124481)); ({ const Value t186490[] = {x_84513, y_84514, R5_84516, ({ const Value t186491 = E2_84512; ({ const Value t186492[] = {q2_84515}; invoke(t186491, NM(194), SITE(124482), t186492, uint32_t(1)); }); }), Value(true)}; invoke(t186489, NM(262), SITE(124483), t186490, uint32_t(5)); }); });
}
// tone 99538
Value w13913(const Call& c) { Globals& G = *now_; (void)c;     Value p_84889 = c[0]; 
return (less(p_84889, Value(0.5), 0) ? listed({({ const Value t187258[] = {element(G.RED15_3285, 0.0), element(G.AMBER_3160, 0.0), Value((num(p_84889) * 2.0))}; call(G.mix3_261, undefined, t187258, uint32_t(3)); }), ({ const Value t187259[] = {element(G.RED15_3285, 1.0), element(G.AMBER_3160, 1.0), Value((num(p_84889) * 2.0))}; call(G.mix3_261, undefined, t187259, uint32_t(3)); }), ({ const Value t187260[] = {element(G.RED15_3285, 2.0), element(G.AMBER_3160, 2.0), Value((num(p_84889) * 2.0))}; call(G.mix3_261, undefined, t187260, uint32_t(3)); })}) : listed({({ const Value t187261[] = {element(G.AMBER_3160, 0.0), Value(255.0), Value(((num(p_84889) * 2.0) - 1.0))}; call(G.mix3_261, undefined, t187261, uint32_t(3)); }), ({ const Value t187262[] = {element(G.AMBER_3160, 1.0), Value(240.0), Value(((num(p_84889) * 2.0) - 1.0))}; call(G.mix3_261, undefined, t187262, uint32_t(3)); }), ({ const Value t187263[] = {element(G.AMBER_3160, 2.0), Value(214.0), Value(((num(p_84889) * 2.0) - 1.0))}; call(G.mix3_261, undefined, t187263, uint32_t(3)); })}));
}
// function 100206
Value w13955(const Call& c) { (void)c;   const Value l_85062 = c.fn->held_()[0]; Box* i_85063 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_85064 = c[0]; Value j_85065 = c[1]; 
return ({ const Value t187678 = l_85062; ({ const Value t187679[] = {({ Obj* t187680 = object(3); copyInto(t187680, w_85064); t187680->put(NM(214), glue({TX(8964), i_85063->v, TX(348), j_85065})); t187680->put(NM(297), Value(function(w13956, "paint", 1, {w_85064}, 2))); Value{t187680}; })}; invoke(t187678, NM(2), SITE(125245), t187679, uint32_t(1)); }); });
}
// standing 100239
Value w13962(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85080 = c[0]; Value X_85081 = c[1]; Value z_85082 = c[2]; Value o_85083 = c[3]; 
return ({ const Value t187694[] = {K2_85080, X_85081, z_85082, o_85083}; call(G.who_3380, undefined, t187694, uint32_t(4)); });
}
// habitat 101651
Value w14057(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85674 = c[0]; Value i_85675 = c[1]; Value T6_85676 = c[2]; 
Value P15_85677 = ({ const Value t189491[] = {K2_85674, i_85675, T6_85676}; call(G.begin2_3370, undefined, t189491, uint32_t(3)); }); Value mat5_85678 = ({ const Value t189492[] = {K2_85674, T6_85676}; call(G.matOf_3387, undefined, t189492, uint32_t(2)); }); const Value t189493 = K2_85674; needObject(t189493); Value L5_85679 = get(t189493, NM(192), SITE(126332)); bool red_85680 = false; Value wall6_85681 = ({ const Value t189494[] = {({ Value t189495 = G.HULL4_3367; element(t189495, Jmod(num(get(i_85675, NM(137), SITE(126333))), 3.0)); })}; call(mat5_85678, undefined, t189494, uint32_t(1)); }); double n3_85682 = (2.0 + Jmod(num(get(i_85675, NM(137), SITE(126334))), 2.0));
{ double e_85684 = 0.0;
for (; (e_85684 < n3_85682); (e_85684 = (e_85684 + 1.0))) {
{
double x2_85685 = ((-15.0) + (e_85684 * 12.0));
(void)({ const Value t189497 = P15_85677; ({ const Value t189498[] = {listed({listed({Value((x2_85685 - 5.4)), Value(1.2)}), listed({Value((x2_85685 - 5.4)), Value(4.6)}), listed({Value((x2_85685 - 5.0)), Value(6.4), Value(x2_85685), Value(6.4)}), listed({Value((x2_85685 + 5.0)), Value(6.4), Value((x2_85685 + 5.4)), Value(4.6)}), listed({Value((x2_85685 + 5.4)), Value(1.2)})}), wall6_85681}; invoke(t189497, NM(522), SITE(126335), t189498, uint32_t(2)); }); });
(void)({ const Value t189499 = P15_85677; ({ const Value t189500[] = {listed({listed({listed({Value((x2_85685 - 5.4)), Value(3.6)}), listed({Value((x2_85685 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_85685 - 2.6)), Value(1.2)}), listed({Value((x2_85685 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_85685 + 2.6)), Value(1.2)}), listed({Value((x2_85685 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t189499, NM(276), SITE(126336), t189500, uint32_t(3)); }); });
(void)({ const Value t189501 = P15_85677; ({ const Value t189502[] = {Value(x2_85685), Value(4.6), Value(0.8), ({ const Value t189503[] = {K2_85674, ({ const Value t189504[] = {get(i_85675, NM(137), SITE(126337)), Value(e_85684)}; call(G.hash_264, undefined, t189504, uint32_t(2)); })}; call(G.pane3_2706, undefined, t189503, uint32_t(2)); }), Value(true)}; invoke(t189501, NM(262), SITE(126338), t189502, uint32_t(5)); }); });
if (truthy(e_85684)) {
(void)({ const Value t189505 = P15_85677; ({ const Value t189506[] = {Value((x2_85685 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t189507[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_85678, undefined, t189507, uint32_t(1)); })}; invoke(t189505, NM(113), SITE(126339), t189506, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t189508 = P15_85677; ({ const Value t189509[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t189510[] = {(red_85680 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_85678, undefined, t189510, uint32_t(1)); })}; invoke(t189508, NM(522), SITE(126340), t189509, uint32_t(2)); }); });
double x_85683 = (((-15.0) + (n3_85682 * 12.0)) - 3.0);
(void)({ const Value t189511 = P15_85677; ({ const Value t189512[] = {Value(x_85683), Value(0.0), Value(4.4), Value(3.6), ({ const Value t189513[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_85678, undefined, t189513, uint32_t(1)); })}; invoke(t189511, NM(113), SITE(126341), t189512, uint32_t(5)); }); });
(void)({ const Value t189514 = P15_85677; ({ const Value t189515[] = {Value((x_85683 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t189516 = K2_85674; ({ const Value t189517[] = {({ const Value t189518 = K2_85674; ({ const Value t189519[] = {({ const Value t189520 = mat5_85678; ({ const Value t189521[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t189520, NM(1731), SITE(126342), t189521, uint32_t(1)); }); }), G.WARM23_3359, Value((0.8 * num(get(L5_85679, NM(224), SITE(126343)))))}; invoke(t189518, NM(264), SITE(126344), t189519, uint32_t(3)); }); })}; invoke(t189516, NM(263), SITE(126345), t189517, uint32_t(1)); }); })}; invoke(t189514, NM(113), SITE(126346), t189515, uint32_t(5)); }); });
if (less(get(L5_85679, NM(224), SITE(126347)), Value(0.02), 1)) {
(void)({ const Value t189522[] = {K2_85674, ({ const Value t189523 = P15_85677; ({ const Value t189524[] = {Value((x_85683 + 2.2))}; invoke(t189523, NM(114), SITE(126348), t189524, uint32_t(1)); }); }), ({ const Value t189525 = P15_85677; ({ const Value t189526[] = {Value(2.0)}; invoke(t189525, NM(271), SITE(126349), t189526, uint32_t(1)); }); }), Value((3.4 * num(get(P15_85677, NM(265), SITE(126350))))), G.WARM23_3359, Value((0.6 * num(get(L5_85679, NM(224), SITE(126351)))))}; call(G.glow3_2708, undefined, t189522, uint32_t(6)); });
}
(void)({ Value t189529 = ({ const Value t189527[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_85678, undefined, t189527, uint32_t(1)); }); f3664(K2_85674, P15_85677, (-24.0), Value(6.0), Value(2.2), Value(0.7), t189529, ({ const Value t189528[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_85678, undefined, t189528, uint32_t(1)); })); });
(void)({ const Value t189530 = P15_85677; ({ const Value t189531[] = {listed({listed({listed({Value((x_85683 + 7.0)), Value(0.0)}), listed({Value((x_85683 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t189530, NM(276), SITE(126352), t189531, uint32_t(3)); }); });
(void)({ const Value t189532[] = {K2_85674, P15_85677, Value((x_85683 + 7.0)), Value(9.2)}; call(G.blinker_3388, undefined, t189532, uint32_t(4)); });
(void)({ const Value t189533[] = {K2_85674, add(add(get(i_85675, NM(78), SITE(126353)), Value(x_85683)), Value(9.0)), Value((num(get(i_85675, NM(139), SITE(126354))) - 2.0)), ({ Obj* t189534 = object(2); t189534->put(NM(145), Value((-1.0))); copyInto(t189534, ({ const Value t189535[] = {K2_85674, get(i_85675, NM(78), SITE(126355)), Value(Jmod(num(get(i_85675, NM(137), SITE(126356))), 5.0))}; call(G.leap2_3381, undefined, t189535, uint32_t(3)); })); Value{t189534}; })}; call(G.who_3380, undefined, t189533, uint32_t(4)); });
return undefined;
}
// nanohana 102419
Value w14122(const Call& c) { Globals& G = *now_; (void)c;     Value d_86038 = c[0]; 
return ({ const Value t190296[] = {d_86038, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_3428, undefined, t190296, uint32_t(5)); });
}
// fishharbour 106022
Value w14330(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87288 = c[0]; Value i_87289 = c[1]; Value T6_87290 = c[2]; 
Value y02_87291 = ({ const Value t192892 = K2_87288; ({ const Value t192893[] = {Value(0.0), get(i_87289, NM(139), SITE(128069))}; invoke(t192892, NM(324), SITE(128070), t192893, uint32_t(2)); }); }); Value P15_87292 = ({ const Value t192894[] = {K2_87288, get(T6_87290, NM(114), SITE(128071)), y02_87291, get(T6_87290, NM(265), SITE(128072)), get(T6_87290, NM(49), SITE(128073))}; call(G.pen6_3427, undefined, t192894, uint32_t(5)); }); Value f3_87293 = ({ const Value t192895[] = {K2_87288}; call(G.near6_2704, undefined, t192895, uint32_t(1)); }); Value s2_87294 = get(i_87289, NM(137), SITE(128074));
(void)({ const Value t192896 = P15_87292; ({ const Value t192897[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t192898[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_87293, undefined, t192898, uint32_t(1)); })}; invoke(t192896, NM(113), SITE(128075), t192897, uint32_t(5)); }); });
{ double e_87295 = 0.0;
for (; (e_87295 < 24.0); (e_87295 = (e_87295 + 1.0))) {
(void)({ const Value t192900[] = {P15_87292, Value((((-60.0) + (e_87295 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_87295) & i32(1.0))))), ({ const Value t192901[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_87293, undefined, t192901, uint32_t(1)); })}; call(G.tetra_3564, undefined, t192900, uint32_t(4)); });
} }
(void)({ const Value t192902 = P15_87292; ({ const Value t192903[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t192904[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_87293, undefined, t192904, uint32_t(1)); })}; invoke(t192902, NM(113), SITE(128076), t192903, uint32_t(5)); }); });
(void)({ const Value t192905 = P15_87292; ({ const Value t192906[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t192907 = K2_87288; ({ const Value t192908[] = {({ const Value t192909 = K2_87288; ({ const Value t192910[] = {({ const Value t192911 = get(K2_87288, NM(192), SITE(128077)); ({ const Value t192912[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t192911, NM(297), SITE(128078), t192912, uint32_t(1)); }); }), G.RED16_3420, Value(({ Value t192914 = ({ const Value t192913[] = {K2_87288}; call(G.eve3_3436, undefined, t192913, uint32_t(1)); }); (num(t192914) * ((std::sin((num(get(K2_87288, NM(154), SITE(128079))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t192909, NM(264), SITE(128080), t192910, uint32_t(3)); }); })}; invoke(t192907, NM(263), SITE(128081), t192908, uint32_t(1)); }); })}; invoke(t192905, NM(262), SITE(128082), t192906, uint32_t(4)); }); });
if ((less(({ const Value t192915[] = {K2_87288}; call(G.eve3_3436, undefined, t192915, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K2_87288, NM(154), SITE(128083))) * 1.4)) > 0.2))) {
(void)({ const Value t192916[] = {K2_87288, ({ const Value t192917 = P15_87292; ({ const Value t192918[] = {Value(49.0)}; invoke(t192917, NM(114), SITE(128084), t192918, uint32_t(1)); }); }), ({ const Value t192919 = P15_87292; ({ const Value t192920[] = {Value(8.6)}; invoke(t192919, NM(271), SITE(128085), t192920, uint32_t(1)); }); }), Value((8.0 * num(get(P15_87292, NM(265), SITE(128086))))), G.RED16_3420, Value(0.5)}; call(G.glow3_2708, undefined, t192916, uint32_t(6)); });
}
{ double e_87296 = 0.0;
for (; (e_87296 < 6.0); (e_87296 = (e_87296 + 1.0))) {
{
double z_87297 = ({ double t192922 = (num(get(i_87289, NM(139), SITE(128087))) - 7.0); (t192922 - (2.0 * double(i32(e_87296) & i32(1.0)))); }); double m3_87298 = ({ Value t192923 = get(K2_87288, NM(202), SITE(128088)); (num(t192923) / num(add(Value(z_87297), get(K2_87288, NM(314), SITE(128089))))); }); Value Q6_87299 = ({ const Value t192924[] = {K2_87288, ({ const Value t192925 = K2_87288; ({ const Value t192926[] = {Value(({ double t192930 = ({ double t192927 = (num(get(i_87289, NM(78), SITE(128090))) - 36.0); (t192927 + (e_87296 * 13.0)); }); (t192930 + (3.0 * num(({ const Value t192928 = T6_87290; ({ const Value t192929[] = {Value(e_87296)}; invoke(t192928, NM(158), SITE(128091), t192929, uint32_t(1)); }); })))); })), Value(z_87297)}; invoke(t192925, NM(323), SITE(128092), t192926, uint32_t(2)); }); }), Value(({ Value t192934 = ({ const Value t192931 = K2_87288; ({ const Value t192932[] = {Value(0.0), Value(z_87297)}; invoke(t192931, NM(324), SITE(128093), t192932, uint32_t(2)); }); }); (num(t192934) - ((0.1 * std::sin(({ double t192933 = (num(get(K2_87288, NM(154), SITE(128094))) * 0.8); (t192933 + e_87296); }))) * m3_87298)); })), Value(m3_87298), get(T6_87290, NM(49), SITE(128095)), Value((truthy(double(i32(e_87296) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_3427, undefined, t192924, uint32_t(6)); });
(void)({ const Value t192935[] = {K2_87288, Q6_87299, add(Value(e_87296), s2_87294), f3_87293}; call(G.boat3_3563, undefined, t192935, uint32_t(4)); });
}
} }
(void)({ const Value t192936 = P15_87292; ({ const Value t192937[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t192938[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_87293, undefined, t192938, uint32_t(1)); }), Value(1.8)}; invoke(t192936, NM(276), SITE(128096), t192937, uint32_t(3)); }); });
return undefined;
}
// tint 106615
Value w14380(const Call& c) { (void)c;   const Value f3_87639 = c.fn->held_()[0];  Value q2_87644 = c[0]; 
return (((equal(Value(kindOf(q2_87644)), TX(112)) && equal(element(q2_87644, 0.0), TX(1692))) && equal(lengthOf(q2_87644, SITE(128604)), Value(7.0))) ? ({ const Value t193901[] = {f14378(q2_87644)}; call(f3_87639, undefined, t193901, uint32_t(1)); }) : q2_87644);
}
// stand4 106650
Value w14387(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87667 = c[0]; Value P15_87668 = c[1]; Value w_87669 = c[2]; Value t_87670 = c[3]; Value q2_87671 = c[4]; Value goods2_87672 = c[5]; Value s2_87673 = c[6]; Value t193929 = c[7]; if (t193929.undef()) t193929 = Value(1.0); Value open11_87674 = t193929; 
Value f3_87675 = ({ const Value t193930[] = {K2_87667}; call(G.near6_2704, undefined, t193930, uint32_t(1)); });
(void)({ const Value t193931 = P15_87668; ({ const Value t193932[] = {listed({listed({listed({Value(((-num(w_87669)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_87669)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_87669) / 2.0)), Value(0.0)}), listed({Value((num(w_87669) / 2.0)), Value(2.4)})})}), ({ const Value t193933[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_87675, undefined, t193933, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P15_87668, NM(265), SITE(128626))))))}; invoke(t193931, NM(276), SITE(128627), t193932, uint32_t(3)); }); });
(void)({ const Value t193934 = P15_87668; ({ const Value t193935[] = {Value(((-num(w_87669)) / 2.0)), Value(0.0), w_87669, Value(0.85), ({ const Value t193936[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_87675, undefined, t193936, uint32_t(1)); })}; invoke(t193934, NM(113), SITE(128628), t193935, uint32_t(5)); }); });
{ double e_87677 = 0.0;
for (; ({ double t193938 = e_87677; (t193938 < Jround((num(w_87669) * 3.0))); }); (e_87677 = (e_87677 + 1.0))) {
(void)({ const Value t193939 = P15_87668; ({ const Value t193940[] = {Value(({ double t193941 = (((-num(w_87669)) / 2.0) + 0.06); (t193941 + (e_87677 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t193942[] = {s2_87673, Value(e_87677)}; call(G.hash_264, undefined, t193942, uint32_t(2)); }))))), ({ const Value t193943[] = {element(goods2_87672, ({ double t193944 = e_87677; Jmod(t193944, num(lengthOf(goods2_87672, SITE(128629)))); }))}; call(f3_87675, undefined, t193943, uint32_t(1)); }), Value(false)}; invoke(t193939, NM(113), SITE(128630), t193940, uint32_t(6)); }); });
} }
double n3_87676 = Jround((num(w_87669) / 0.5));
{ double e_87678 = 0.0;
for (; (e_87678 < n3_87676); (e_87678 = (e_87678 + 1.0))) {
(void)({ const Value t193946 = P15_87668; ({ const Value t193947[] = {listed({listed({Value(({ double t193949 = (((-num(w_87669)) / 2.0) - 0.2); (t193949 + (({ double t193948 = e_87678; (t193948 * num(add(w_87669, Value(0.4)))); }) / n3_87676)); })), Value(2.05)}), listed({Value(({ double t193950 = ((-num(w_87669)) / 2.0); (t193950 + ((e_87678 * num(w_87669)) / n3_87676)); })), Value(2.62)}), listed({Value(({ double t193951 = ((-num(w_87669)) / 2.0); (t193951 + (((e_87678 + 1.0) * num(w_87669)) / n3_87676)); })), Value(2.62)}), listed({Value(({ double t193953 = (((-num(w_87669)) / 2.0) - 0.2); (t193953 + (({ double t193952 = (e_87678 + 1.0); (t193952 * num(add(w_87669, Value(0.4)))); }) / n3_87676)); })), Value(2.05)})}), ({ const Value t193954[] = {(truthy(double(i32(e_87678) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_87671)}; call(f3_87675, undefined, t193954, uint32_t(1)); }), Value(false)}; invoke(t193946, NM(275), SITE(128631), t193947, uint32_t(3)); }); });
} }
if (truthy(t_87670)) {
(void)({ const Value t193955[] = {K2_87667, P15_87668, Value(((-num(w_87669)) * 0.36)), Value(2.62), Value((num(w_87669) * 0.72)), Value(0.56), t_87670, q2_87671, made(SHAPE(600), {open11_87674})}; call(G.plate4_3442, undefined, t193955, uint32_t(9)); });
}
if (less(({ const Value t193956[] = {K2_87667}; call(G.eve3_3436, undefined, t193956, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t193957[] = {K2_87667, ({ const Value t193958 = P15_87668; ({ const Value t193959[] = {Value(0.0)}; invoke(t193958, NM(114), SITE(128632), t193959, uint32_t(1)); }); }), ({ const Value t193960 = P15_87668; ({ const Value t193961[] = {Value(1.6)}; invoke(t193960, NM(271), SITE(128633), t193961, uint32_t(1)); }); }), Value((2.8 * num(get(P15_87668, NM(265), SITE(128634))))), G.WARM24_3417, Value(((0.6 * num(({ const Value t193962[] = {K2_87667}; call(G.eve3_3436, undefined, t193962, uint32_t(1)); }))) * num(open11_87674)))}; call(G.glow3_2708, undefined, t193957, uint32_t(6)); });
}
}
return undefined;
}
// at 108969
Value w14592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88760 = c[0]; Value t196871 = c[1]; if (t196871.undef()) t196871 = Value(object()); Value o_88761 = t196871; 
double u_88762 = ({ double t196872 = (num(s2_88760) - num(get(self, NM(129), SITE(130238)))); (t196872 / G.STEP9_3660); });
double n3_88763 = std::floor(u_88762);
if (less(Value((n3_88763 + 2.0)), get(self, NM(146), SITE(130239)), 1)) {
(void)({ const Value t196873 = self; ({ const Value t196874[] = {Value((n3_88763 + 60.0))}; invoke(t196873, NM(1529), SITE(130240), t196874, uint32_t(1)); }); });
}
if (less(Value(n3_88763), get(self, NM(265), SITE(130241)), 2)) {
(void)({ const Value t196875 = self; ({ const Value t196876[] = {Value((n3_88763 - 60.0))}; invoke(t196875, NM(694), SITE(130242), t196876, uint32_t(1)); }); });
}
(void)(u_88762 = (u_88762 - n3_88763));
Value i_88764 = add(Value(n3_88763), get(self, NM(143), SITE(130243)));
(void)({ const Value t196881 = ({ Value t196880 = element(get(self, NM(114), SITE(130244)), i_88764); add(t196880, Value(({ double t196879 = ({ Value t196878 = ({ Value t196877 = get(self, NM(114), SITE(130245)); element(t196877, add(i_88764, Value(1.0))); }); (num(t196878) - num(element(get(self, NM(114), SITE(130246)), i_88764))); }); (t196879 * u_88762); }))); }); set(o_88761, NM(7), t196881, SITE(130247)); t196881; });
(void)({ const Value t196886 = ({ Value t196885 = element(get(self, NM(825), SITE(130248)), i_88764); add(t196885, Value(({ double t196884 = ({ Value t196883 = ({ Value t196882 = get(self, NM(825), SITE(130249)); element(t196882, add(i_88764, Value(1.0))); }); (num(t196883) - num(element(get(self, NM(825), SITE(130250)), i_88764))); }); (t196884 * u_88762); }))); }); set(o_88761, NM(139), t196886, SITE(130251)); t196886; });
(void)({ const Value t196891 = ({ Value t196890 = element(get(self, NM(1497), SITE(130252)), i_88764); add(t196890, Value(({ double t196889 = ({ Value t196888 = ({ Value t196887 = get(self, NM(1497), SITE(130253)); element(t196887, add(i_88764, Value(1.0))); }); (num(t196888) - num(element(get(self, NM(1497), SITE(130254)), i_88764))); }); (t196889 * u_88762); }))); }); set(o_88761, NM(126), t196891, SITE(130255)); t196891; });
(void)({ const Value t196892 = element(get(self, NM(1157), SITE(130256)), i_88764); set(o_88761, NM(164), t196892, SITE(130257)); t196892; });
if (truthy(get(self, NM(1728), SITE(130258)))) {
{
double b_88765 = ({ double t196897 = ({ double t196896 = ({ double t196895 = ({ double t196894 = ((-0.5) * num(({ Value t196893 = get(self, NM(1157), SITE(130259)); element(t196893, add(i_88764, Value(1.0))); }))); (t196894 * G.STEP9_3660); }); (t196895 * G.STEP9_3660); }); (t196896 * u_88762); }); (t196897 * (1.0 - u_88762)); });
(void)({ const Value t196898 = o_88761; const Value t196900 = get(t196898, NM(7), SITE(130260)); const Value t196901 = add(t196900, Value((std::cos(num(get(o_88761, NM(126), SITE(130261)))) * b_88765))); set(t196898, NM(7), t196901, SITE(130262)); t196901; });
(void)({ const Value t196902 = o_88761; const Value t196904 = get(t196902, NM(139), SITE(130263)); const Value t196905 = add(t196904, Value((std::sin(num(get(o_88761, NM(126), SITE(130264)))) * b_88765))); set(t196902, NM(139), t196905, SITE(130265)); t196905; });
}
}
(void)({ const Value t196908 = ({ const Value t196906 = get(self, NM(4), SITE(130266)); ({ const Value t196907[] = {s2_88760}; invoke(t196906, NM(42), SITE(130267), t196907, uint32_t(1)); }); }); set(o_88761, NM(8), t196908, SITE(130268)); t196908; });
return o_88761;
}
// function 109373
Value w14649(const Call& c) { (void)c;      
return undefined;
}
// function 109482
Value w14661(const Call& c) { (void)c;   const Value W9_89097 = c.fn->held_()[0];  Value v2_89103 = c[0]; Value i_89104 = c[1]; 
return Value(Jmin(255.0, ({ double t197483 = (num(v2_89103) * 255.0); (t197483 / Jmax(40.0, num(element(W9_89097, i_89104)))); })));
}
// function 110093
Value w14688(const Call& c) { (void)c;   const Value side8_89176 = c.fn->held_()[0]; const Value X_89174 = c.fn->held_()[1]; const Value D10_89175 = c.fn->held_()[2];  Value q2_89177 = c[0]; 
return Value((((equal(element(q2_89177, 2.0), side8_89176) && (std::fabs((num(X_89174) - num(element(q2_89177, 0.0)))) < 6.0)) && less(D10_89175, add(element(q2_89177, 1.0), Value(7.0)), 0)) && (less(D10_89175, Value((num(element(q2_89177, 1.0)) - 7.0)), 1) || less(element(q2_89177, 1.0), Value(30.0), 0))));
}
// function 111574
Value w14794(const Call& c) { (void)c;   const Value G21_89771 = c.fn->held_()[0]; const Value F7_89766 = c.fn->held_()[1];  Value q2_89795 = c[0]; Value i_89796 = c[1]; 
return ({ double t198473 = Jmax(num(q2_89795), num(element(G21_89771, i_89796))); add(Value(t198473), get(F7_89766, NM(614), SITE(131299))); });
}
// function 113404
Value w14917(const Call& c) { (void)c;   Box* k_90448 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_90449 = c[0]; 
(void)(k_90448->v = made(SHAPE(2167), {get(K2_90449, NM(304), SITE(131992)), get(K2_90449, NM(307), SITE(131993)), get(K2_90449, NM(1485), SITE(131994)), get(K2_90449, NM(305), SITE(131995)), get(K2_90449, NM(309), SITE(131996))}));
return Value(1.0);
}
// function 113900
Value w15026(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_90941 = c.fn->held_()[0]; const Value S110_90942 = c.fn->held_()[1]; const Value F7_90934 = c.fn->held_()[2]; const Value r0_90949 = c.fn->held_()[3]; const Value L5_90933 = c.fn->held_()[4]; const Value pt_90935 = c.fn->held_()[5]; const double l0_90948 = num(c.fn->held_()[6]); const double H6_90945 = num(c.fn->held_()[7]); const Value fine2_90939 = c.fn->held_()[8]; const Value sc_90932 = c.fn->held_()[9]; const Value at18_90950 = c.fn->held_()[10]; const bool glass3_90947 = truthy(c.fn->held_()[11]); const Value q2_90931 = c.fn->held_()[12];  Value g_90998 = c[0]; Value n3_90999 = c[1]; 
if ((less(g_90998, S03_90941, 0) || less(g_90998, S110_90942, 3))) {
return undefined;
}
Value f3_91000 = ({ const Value t200262[] = {Value((num(g_90998) - 0.6))}; call(F7_90934, undefined, t200262, uint32_t(1)); }); Value e_91001 = ({ const Value t200263[] = {add(g_90998, Value(0.6))}; call(F7_90934, undefined, t200263, uint32_t(1)); }); double jl_91002 = (-7.7); Value jr_91003 = add(get(f3_91000, NM(1779), SITE(132483)), Value(0.7)); double G21_91004 = 5.6; Value c2_91005 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_91006 = f15012(f3_91000);
for (Walk t200264(listed({listed({f3_91000, Value(1.0)}), listed({e_91001, Value(0.94)})})); t200264.next();) { const Value t200265 = listOf(t200264.now()); Value p_91008 = element(t200265, 0.0); Value s2_91009 = element(t200265, 1.0);
{

(void)f15027(Value(l0_90948), Value(jl_91002), 0.0, H6_90945, c2_91005, L5_90933, pt_90935, p_91008, s2_91009);
(void)f15027(jr_91003, rr2_91006, 0.0, H6_90945, c2_91005, L5_90933, pt_90935, p_91008, s2_91009);
(void)f15027(Value(jl_91002), jr_91003, G21_91004, H6_90945, listed({Value(78.0), Value(84.0), Value(90.0)}), L5_90933, pt_90935, p_91008, s2_91009);
}
}
for (Walk t200266(listed({listed({Value(jl_91002), Value(0.0), Value(jl_91002), Value(G21_91004), Value(0.7)}), listed({jr_91003, Value(0.0), jr_91003, Value(G21_91004), Value(0.62)}), listed({Value(jl_91002), Value(G21_91004), jr_91003, Value(G21_91004), Value(0.42)})})); t200266.next();) { const Value t200267 = listOf(t200266.now()); Value x02_91016 = element(t200267, 0.0); Value y02_91017 = element(t200267, 1.0); Value x12_91018 = element(t200267, 2.0); Value y12_91019 = element(t200267, 3.0); Value s2_91020 = element(t200267, 4.0);
(void)({ const Value t200268 = L5_90933; ({ const Value t200269[] = {({ const Value t200270[] = {f3_91000, x02_91016, y02_91017}; call(pt_90935, undefined, t200270, uint32_t(3)); }), ({ const Value t200271[] = {e_91001, x02_91016, y02_91017}; call(pt_90935, undefined, t200271, uint32_t(3)); }), ({ const Value t200272[] = {e_91001, x12_91018, y12_91019}; call(pt_90935, undefined, t200272, uint32_t(3)); }), ({ const Value t200273[] = {f3_91000, x12_91018, y12_91019}; call(pt_90935, undefined, t200273, uint32_t(3)); }), ({ const Value t200274[] = {c2_91005, s2_91020}; call(G.dim10_3932, undefined, t200274, uint32_t(2)); }), Value(18.0)}; invoke(t200268, NM(1437), SITE(132484), t200269, uint32_t(6)); }); });
}

(void)f15028((-0.9), 0.9, jl_91002, jr_91003, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F7_90934, g_90998, L5_90933, pt_90935);
(void)f15028((-0.33), 0.33, jl_91002, jr_91003, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F7_90934, g_90998, L5_90933, pt_90935);
if (truthy(fine2_90939)) {
{
{ double x_91029 = jl_91002;
for (; ({ double t200276 = x_91029; (t200276 < (num(jr_91003) - 0.3)); }); (void)(x_91029 = (x_91029 + 1.2))) {
{
(void)({ double t200277 = x_91029; double t200278 = Jmin(num(jr_91003), (x_91029 + 0.6)); f15028((-0.9), (-0.5), t200277, Value(t200278), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F7_90934, g_90998, L5_90933, pt_90935); });
(void)({ double t200279 = Jmin(num(jr_91003), (x_91029 + 0.6)); double t200280 = Jmin(num(jr_91003), (x_91029 + 1.2)); f15028(0.5, 0.9, t200279, Value(t200280), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F7_90934, g_90998, L5_90933, pt_90935); });
}
} }
}
}
(void)({ const Value t200281 = sc_90932; ({ const Value t200282[] = {L5_90933, ({ const Value t200283[] = {Value((num(g_90998) - 0.98))}; call(F7_90934, undefined, t200283, uint32_t(1)); }), at18_90950, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t200281, NM(1059), SITE(132485), t200282, uint32_t(10)); }); });
(void)({ const Value t200284 = sc_90932; ({ const Value t200285[] = {L5_90933, ({ const Value t200286[] = {Value((num(g_90998) - 0.9))}; call(F7_90934, undefined, t200286, uint32_t(1)); }), at18_90950, Value((num(jr_91003) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t200284, NM(1059), SITE(132486), t200285, uint32_t(10)); }); });
if (glass3_90947) {
{
double h1_91030 = 9.9; double lo_91031 = (-8.85); Value ro_91032 = add(get(f3_91000, NM(1779), SITE(132487)), Value(1.85)); Value p_91033 = ({ const Value t200287[] = {Value((num(g_90998) - 1.5))}; call(F7_90934, undefined, t200287, uint32_t(1)); }); Value r_91034 = ({ const Value t200288[] = {add(g_90998, Value(1.5))}; call(F7_90934, undefined, t200288, uint32_t(1)); }); Value W9_91035 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t200289(listed({p_91033, r_91034})); t200289.next();) { Value m3_91040 = t200289.now();
{
(void)({ Value t200290 = listed({m3_91040, Value(lo_91031), Value(7.6)}); f15029(t200290, listed({m3_91040, ro_91032}), W9_91035, L5_90933, pt_90935, h1_91030); });
(void)({ const Value t200291 = L5_90933; ({ const Value t200292[] = {({ const Value t200293[] = {m3_91040, Value(lo_91031), Value((-1.6))}; call(pt_90935, undefined, t200293, uint32_t(3)); }), ({ const Value t200294[] = {m3_91040, Value((lo_91031 + 0.32)), Value((-1.6))}; call(pt_90935, undefined, t200294, uint32_t(3)); }), ({ const Value t200295[] = {m3_91040, Value((lo_91031 + 0.32)), Value(7.7)}; call(pt_90935, undefined, t200295, uint32_t(3)); }), ({ const Value t200296[] = {m3_91040, Value(lo_91031), Value(7.7)}; call(pt_90935, undefined, t200296, uint32_t(3)); }), W9_91035, Value(3.0)}; invoke(t200291, NM(1437), SITE(132488), t200292, uint32_t(6)); }); });
(void)({ const Value t200297 = L5_90933; ({ const Value t200298[] = {({ const Value t200299[] = {m3_91040, Value((num(ro_91032) - 0.32)), Value((-1.6))}; call(pt_90935, undefined, t200299, uint32_t(3)); }), ({ const Value t200300[] = {m3_91040, ro_91032, Value((-1.6))}; call(pt_90935, undefined, t200300, uint32_t(3)); }), ({ const Value t200301[] = {m3_91040, ro_91032, Value(7.7)}; call(pt_90935, undefined, t200301, uint32_t(3)); }), ({ const Value t200302[] = {m3_91040, Value((num(ro_91032) - 0.32)), Value(7.7)}; call(pt_90935, undefined, t200302, uint32_t(3)); }), W9_91035, Value(3.0)}; invoke(t200297, NM(1437), SITE(132489), t200298, uint32_t(6)); }); });
}
}
(void)({ Value t200304 = listed({p_91033, Value(lo_91031), Value((-1.6))}); Value t200305 = listed({r_91034, Value(lo_91031)}); f15029(t200304, t200305, ({ const Value t200303[] = {W9_91035, Value(0.84)}; call(G.dim10_3932, undefined, t200303, uint32_t(2)); }), L5_90933, pt_90935, h1_91030); });
(void)({ Value t200307 = listed({p_91033, ro_91032, Value((-1.6))}); Value t200308 = listed({r_91034, ro_91032}); f15029(t200307, t200308, ({ const Value t200306[] = {W9_91035, Value(0.74)}; call(G.dim10_3932, undefined, t200306, uint32_t(2)); }), L5_90933, pt_90935, h1_91030); });
(void)({ const Value t200309 = L5_90933; ({ const Value t200310[] = {({ const Value t200311[] = {p_91033, Value(lo_91031), Value(h1_91030)}; call(pt_90935, undefined, t200311, uint32_t(3)); }), ({ const Value t200312[] = {p_91033, ro_91032, Value(h1_91030)}; call(pt_90935, undefined, t200312, uint32_t(3)); }), ({ const Value t200313[] = {r_91034, ro_91032, Value(h1_91030)}; call(pt_90935, undefined, t200313, uint32_t(3)); }), ({ const Value t200314[] = {r_91034, Value(lo_91031), Value(h1_91030)}; call(pt_90935, undefined, t200314, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t200309, NM(1437), SITE(132490), t200310, uint32_t(6)); }); });
for (Walk t200315(listed({p_91033, r_91034})); t200315.next();) { Value m3_91041 = t200315.now();
{
Value m22_91042 = ({ const Value t200316[] = {({ Value t200317 = get(m3_91041, NM(78), SITE(132491)); add(t200317, Value((equal(m3_91041, p_91033) ? (-0.03) : 0.03))); })}; call(F7_90934, undefined, t200316, uint32_t(1)); });
(void)({ const Value t200318 = L5_90933; ({ const Value t200319[] = {({ const Value t200320[] = {m22_91042, Value(lo_91031), Value(7.95)}; call(pt_90935, undefined, t200320, uint32_t(3)); }), ({ const Value t200321[] = {m22_91042, ro_91032, Value(7.95)}; call(pt_90935, undefined, t200321, uint32_t(3)); }), ({ const Value t200322[] = {m22_91042, ro_91032, Value(8.25)}; call(pt_90935, undefined, t200322, uint32_t(3)); }), ({ const Value t200323[] = {m22_91042, Value(lo_91031), Value(8.25)}; call(pt_90935, undefined, t200323, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t200318, NM(1437), SITE(132492), t200319, uint32_t(6)); }); });
}
}
if ((({ Value t200324 = get(q2_90931, NM(115), SITE(132493)); equal(t200324, Value((truthy(n3_90999) ? (-1.0) : 1.0))); }) && (equal(n3_90999, Value(0.0)) || equal(n3_90999, Value((num(lengthOf(get(q2_90931, NM(1691), SITE(132494)), SITE(132495))) - 1.0)))))) {
{
Value s2_91043 = (truthy(n3_90999) ? r_91034 : p_91033);
(void)({ const Value t200325 = sc_90932; ({ const Value t200326[] = {L5_90933, s2_91043, at18_90950, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_91030), Value(3.0)}; invoke(t200325, NM(1059), SITE(132496), t200326, uint32_t(10)); }); });
(void)({ const Value t200327 = sc_90932; ({ const Value t200328[] = {L5_90933, s2_91043, at18_90950, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_91030), Value(3.0)}; invoke(t200327, NM(1059), SITE(132497), t200328, uint32_t(10)); }); });
(void)({ const Value t200329 = L5_90933; ({ const Value t200330[] = {({ const Value t200331[] = {s2_91043, Value((-5.8)), Value(10.2)}; call(pt_90935, undefined, t200331, uint32_t(3)); }), ({ const Value t200332[] = {s2_91043, Value(0.6), Value(10.2)}; call(pt_90935, undefined, t200332, uint32_t(3)); }), ({ const Value t200333[] = {s2_91043, Value(0.6), Value(11.25)}; call(pt_90935, undefined, t200333, uint32_t(3)); }), ({ const Value t200334[] = {s2_91043, Value((-5.8)), Value(11.25)}; call(pt_90935, undefined, t200334, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t200329, NM(1437), SITE(132498), t200330, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// pack 114482
Value w15164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_91677 = get(self, NM(75), SITE(133211)); const Value t201204 = self; needObject(t201204); Value SW_91678 = get(t201204, NM(3368), SITE(133212)); Value SH3_91679 = get(t201204, NM(3369), SITE(133213));
double k_91680 = 1.0;
for (Walk t201205(l_91677); t201205.next();) { Value d_91681 = t201205.now();
(void)({ const Value t201207 = d_91681; Value t201206 = get(t201207, NM(2491), SITE(133214)); if (t201206.none()) { t201206 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_91681, NM(139), SITE(133216))) - 26.0))))); set(t201207, NM(2491), t201206, SITE(133215)); } t201206; });
}
{ double n3_91682 = 0.0;
for (; (n3_91682 < 40.0); (n3_91682 = (n3_91682 + 1.0))) {
{
for (Walk t201209(l_91677); t201209.next();) { Value d_91687 = t201209.now();
{
(void)({ const double t201215 = Jmax(0.35, ({ double t201214 = ({ Value t201210 = get(d_91687, NM(2491), SITE(133217)); (num(t201210) * k_91680); }); Jmin(t201214, (1000.0 / ({ double t201213 = ({ Value t201211 = element(get(d_91687, NM(113), SITE(133218)), 2.0); (num(t201211) - num(element(get(d_91687, NM(113), SITE(133219)), 0.0))); }); Jmax(t201213, ({ Value t201212 = element(get(d_91687, NM(113), SITE(133220)), 3.0); (num(t201212) - num(element(get(d_91687, NM(113), SITE(133221)), 1.0))); })); }))); })); set(d_91687, NM(763), Value(t201215), SITE(133222)); t201215; });
(void)({ const double t201218 = Jmax(4.0, std::ceil(({ double t201217 = ({ Value t201216 = element(get(d_91687, NM(113), SITE(133223)), 2.0); (num(t201216) - num(element(get(d_91687, NM(113), SITE(133224)), 0.0))); }); (t201217 * num(get(d_91687, NM(763), SITE(133225)))); }))); set(d_91687, NM(957), Value(t201218), SITE(133226)); t201218; });
(void)({ const double t201221 = Jmax(4.0, std::ceil(({ double t201220 = ({ Value t201219 = element(get(d_91687, NM(113), SITE(133227)), 3.0); (num(t201219) - num(element(get(d_91687, NM(113), SITE(133228)), 1.0))); }); (t201220 * num(get(d_91687, NM(763), SITE(133229)))); }))); set(d_91687, NM(221), Value(t201221), SITE(133230)); t201221; });
}
}
(void)({ const Value t201222 = l_91677; ({ const Value t201223[] = {Value(function(w15165, "", 2, {}, 2))}; invoke(t201222, NM(68), SITE(133231), t201223, uint32_t(1)); }); });
Value x_91683 = Value(G.PAD3_3933); double y_91684 = G.PAD3_3933; double row8_91685 = 0.0; bool ok2_91686 = true;
for (Walk t201224(l_91677); t201224.next();) { Value d_91690 = t201224.now();
{
if (less(({ Value t201226 = ({ Value t201225 = x_91683; add(t201225, get(d_91690, NM(957), SITE(133232))); }); add(t201226, Value(G.PAD3_3933)); }), SW_91678, 1)) {
{
(void)(x_91683 = Value(G.PAD3_3933));
(void)(y_91684 = ({ double t201228 = y_91684; (t201228 + ({ double t201227 = row8_91685; (t201227 + G.PAD3_3933); })); }));
(void)(row8_91685 = 0.0);
}
}
if (less(({ Value t201230 = ({ double t201229 = y_91684; add(Value(t201229), get(d_91690, NM(221), SITE(133233))); }); add(t201230, Value(G.PAD3_3933)); }), SH3_91679, 1)) {
{
(void)(ok2_91686 = false);
break;
}
}
(void)({ const Value t201231 = x_91683; set(d_91690, NM(7), t201231, SITE(133234)); t201231; });
(void)({ const double t201232 = y_91684; set(d_91690, NM(8), Value(t201232), SITE(133235)); t201232; });
(void)(x_91683 = ({ Value t201234 = x_91683; add(t201234, ({ Value t201233 = get(d_91690, NM(957), SITE(133236)); add(t201233, Value(G.PAD3_3933)); })); }));
(void)(row8_91685 = ({ double t201235 = row8_91685; Jmax(t201235, num(get(d_91690, NM(221), SITE(133237)))); }));
}
}
if (ok2_91686) {
{
(void)({ const double t201238 = Jmin(num(SH3_91679), (std::ceil((({ double t201237 = ({ double t201236 = y_91684; (t201236 + row8_91685); }); (t201237 + G.PAD3_3933); }) / 64.0)) * 64.0)); set(self, NM(3369), Value(t201238), SITE(133238)); t201238; });
return undefined;
}
}
(void)(k_91680 = (k_91680 * 0.93));
}
} }
return undefined;
}
// lowAt 118327
Value w15378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92428 = c[0]; Value o_92429 = c[1]; 
double x_92430 = (num(add(s2_92428, ({ const Value t202792 = self; ({ const Value t202793[] = {s2_92428, o_92429}; invoke(t202792, NM(2590), SITE(134429), t202793, uint32_t(2)); }); }))) / 100.0); double i_92431 = std::floor(x_92430);
return ({ const Value t202794[] = {({ const Value t202795 = self; ({ const Value t202796[] = {Value((i_92431 * 100.0))}; invoke(t202795, NM(3399), SITE(134430), t202796, uint32_t(1)); }); }), ({ const Value t202797 = self; ({ const Value t202798[] = {Value(((i_92431 * 100.0) + 100.0))}; invoke(t202797, NM(3399), SITE(134431), t202798, uint32_t(1)); }); }), Value((x_92430 - i_92431))}; call(G.mix3_261, undefined, t202794, uint32_t(3)); });
}
// rills 119288
Value w15526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_93261 = c[0]; Value at18_93262 = c[1]; Value P15_93263 = c[2]; Value S03_93264 = c[3]; Value len3_93265 = c[4]; 
Value W9_93266 = get(get(self, NM(79), SITE(135898)), NM(360), SITE(135899));
for (Walk t204465(({ const Value t204466 = W9_93266; ({ const Value t204467[] = {S03_93264, add(S03_93264, len3_93265)}; invoke(t204466, NM(75), SITE(135900), t204467, uint32_t(2)); }); })); t204465.next();) { Value b_93267 = t204465.now();
{
if ((!truthy(get(get(b_93267, NM(164), SITE(135901)), NM(362), SITE(135902))) || less(get(b_93267, NM(192), SITE(135903)), Value(1.0), 0))) {
continue;
}
Value was_93268 = null;
{ double i_93269 = 0.0;
for (; ({ double t204469 = i_93269; less(Value(t204469), lengthOf(P15_93263, SITE(135904)), 2); }); (i_93269 = (i_93269 + 1.0))) {
{
Value p_93270 = element(P15_93263, i_93269); Value S37_93271 = ({ const Value t204472 = p_93270; !truthy(t204472) ? t204472 : ({ const Value t204470 = W9_93266; ({ const Value t204471[] = {b_93267, get(p_93270, NM(78), SITE(135905))}; invoke(t204470, NM(373), SITE(135906), t204471, uint32_t(2)); }); }); });
Value now4_93272 = null;
if (truthy(({ const Value t204476 = ({ const Value t204475 = ({ const Value t204473 = S37_93271; !truthy(t204473) ? t204473 : Value(less(element(S37_93271, 0.0), Value(45.0), 1)); }); !truthy(t204475) ? t204475 : Value((({ Value t204474 = element(S37_93271, 1.0); (num(t204474) - num(element(S37_93271, 0.0))); }) < 110.0)); }); !truthy(t204476) ? t204476 : Value(less(element(S37_93271, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_93272 = ({ const Value t204477 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t204478[] = {Value(function(w15527, "", 1, {S37_93271, p_93270, at18_93262, b_93267, S03_93264, self}, 2))}; invoke(t204477, NM(16), SITE(135907), t204478, uint32_t(1)); }); }));
if (truthy(({ const Value t204479 = now4_93272; ({ const Value t204480[] = {Value(function(w15528, "", 1, {b_93267}, 2))}; invoke(t204479, NM(56), SITE(135908), t204480, uint32_t(1)); }); }))) {
(void)(now4_93272 = null);
}
}
}
if (truthy(({ const Value t204481 = was_93268; !truthy(t204481) ? t204481 : now4_93272; }))) {
{ double e_93277 = 0.0;
for (; (e_93277 < 2.0); (e_93277 = (e_93277 + 1.0))) {
{
const Value t204487 = listOf(listed({({ Value t204483 = was_93268; element(t204483, (e_93277 + 1.0)); }), ({ Value t204484 = was_93268; element(t204484, e_93277); }), ({ Value t204485 = now4_93272; element(t204485, e_93277); }), ({ Value t204486 = now4_93272; element(t204486, (e_93277 + 1.0)); })})); Value q2_93278 = element(t204487, 0.0); Value r_93279 = element(t204487, 1.0); Value t_93280 = element(t204487, 2.0); Value v_93281 = element(t204487, 3.0);
(void)({ const Value t204488 = L5_93261; ({ const Value t204489[] = {get(q2_93278, NM(254), SITE(135909)), get(r_93279, NM(254), SITE(135910)), get(t_93280, NM(254), SITE(135911)), get(v_93281, NM(254), SITE(135912)), ({ const Value t204490 = self; ({ const Value t204491[] = {get(p_93270, NM(78), SITE(135913))}; invoke(t204490, NM(3418), SITE(135914), t204491, uint32_t(1)); }); }), Value(1.0), listed({get(q2_93278, NM(78), SITE(135915)), Value((-num(get(q2_93278, NM(139), SITE(135916)))))}), listed({get(r_93279, NM(78), SITE(135917)), Value((-num(get(r_93279, NM(139), SITE(135918)))))}), listed({get(t_93280, NM(78), SITE(135919)), Value((-num(get(t_93280, NM(139), SITE(135920)))))}), listed({get(v_93281, NM(78), SITE(135921)), Value((-num(get(v_93281, NM(139), SITE(135922)))))})}; invoke(t204488, NM(1437), SITE(135923), t204489, uint32_t(10)); }); });
}
} }
}
(void)(was_93268 = now4_93272);
}
} }
}
}
return undefined;
}
// post 119331
Value w15534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_93304 = c[0]; Value p_93305 = c[1]; Value at18_93306 = c[2]; Value o_93307 = c[3]; Value w_93308 = c[4]; Box* h4_93309 = box(c[5]); Value d_93310 = c[6]; Value col_93311 = c[7]; Value t204535 = c[8]; if (t204535.undef()) t204535 = Value(0.0); Value up6_93312 = t204535; Value t204536 = c[9]; if (t204536.undef()) t204536 = Value(3.0); Value kind3_93313 = t204536; 
if (less(up6_93312, Value(0.0), 2)) {
{
double u_93322 = ({ Value t204539 = up6_93312; Jmin(Jmin(num(t204539), (-0.3)), (num(({ const Value t204537 = self; ({ const Value t204538[] = {p_93305, o_93307}; invoke(t204537, NM(1442), SITE(135969), t204538, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_93309->v = ({ Value t204540 = h4_93309->v; add(t204540, Value((num(up6_93312) - u_93322))); }));
(void)(up6_93312 = Value(u_93322));
}
}
Value y_93314 = ({ Value t204541 = get(p_93305, NM(221), SITE(135970)); add(t204541, up6_93312); }); Value a2_93315 = ({ const Value t204542[] = {p_93305, Value((num(o_93307) - (num(w_93308) / 2.0))), y_93314}; call(at18_93306, undefined, t204542, uint32_t(3)); }); Value b_93316 = ({ const Value t204543[] = {p_93305, add(o_93307, Value((num(w_93308) / 2.0))), y_93314}; call(at18_93306, undefined, t204543, uint32_t(3)); }); double dx_93317 = (num(get(p_93305, NM(146), SITE(135971))) * num(d_93310)); double dz_93318 = ((-num(get(p_93305, NM(160), SITE(135972)))) * num(d_93310));
(void)({ const Value t204544 = L5_93304; ({ const Value t204545[] = {a2_93315, b_93316, f15535(b_93316, h4_93309), f15535(a2_93315, h4_93309), f15537(col_93311, (equal(kind3_93313, Value(2.0)) ? 1.0 : 0.86)), kind3_93313}; invoke(t204544, NM(1437), SITE(135973), t204545, uint32_t(6)); }); });
if (less(o_93307, Value(0.0), 1)) {
(void)({ const Value t204546 = L5_93304; ({ const Value t204547[] = {f15536(a2_93315, dx_93317, dz_93318), a2_93315, f15535(a2_93315, h4_93309), f15535(f15536(a2_93315, dx_93317, dz_93318), h4_93309), f15537(col_93311, (equal(kind3_93313, Value(2.0)) ? 1.0 : 0.72)), kind3_93313}; invoke(t204546, NM(1437), SITE(135974), t204547, uint32_t(6)); }); });
} else {
(void)({ const Value t204548 = L5_93304; ({ const Value t204549[] = {b_93316, f15536(b_93316, dx_93317, dz_93318), f15535(f15536(b_93316, dx_93317, dz_93318), h4_93309), f15535(b_93316, h4_93309), f15537(col_93311, (equal(kind3_93313, Value(2.0)) ? 1.0 : 0.72)), kind3_93313}; invoke(t204548, NM(1437), SITE(135975), t204549, uint32_t(6)); }); });
}
(void)({ const Value t204550 = L5_93304; ({ const Value t204551[] = {f15535(a2_93315, h4_93309), f15535(b_93316, h4_93309), f15535(f15536(b_93316, dx_93317, dz_93318), h4_93309), f15535(f15536(a2_93315, dx_93317, dz_93318), h4_93309), f15537(col_93311, 1.06), kind3_93313}; invoke(t204550, NM(1437), SITE(135976), t204551, uint32_t(6)); }); });
if (less(up6_93312, Value(0.0), 1)) {
(void)({ const Value t204552 = L5_93304; ({ const Value t204553[] = {f15536(a2_93315, dx_93317, dz_93318), f15536(b_93316, dx_93317, dz_93318), b_93316, a2_93315, f15537(col_93311, 0.5), kind3_93313}; invoke(t204552, NM(1437), SITE(135977), t204553, uint32_t(6)); }); });
}
return undefined;
}
// W9 119553
Value f15582(Value X_93572, double k_93573, Value side8_93471) { Globals& G = *now_; 
return listed({({ const Value t205022[] = {X_93572}; call(G.toFro3_4154, undefined, t205022, uint32_t(1)); }), Value((num(side8_93471) * (3.0 + (3.4 * k_93573))))});
}
// function 119789
Value w15617(const Call& c) { (void)c;     Value i_93860 = c[0]; 
return Value(equal(get(i_93860, NM(57), SITE(136824)), TX(65)));
}
// lb 120961
Value w15743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94655 = c[0]; Value t207534 = c[1]; if (t207534.undef()) t207534 = Value(0.5); Value w_94656 = t207534; Value t207535 = c[2]; if (t207535.undef()) t207535 = TX(2629); Value col_94657 = t207535; Value t207536 = c[3]; if (t207536.undef()) t207536 = Value(0.8); Value a2_94658 = t207536; 
(void)({ const Value t207537 = self; ({ const Value t207538[] = {element(({ const Value t207539[] = {d_94655}; call(G.path3_4172, undefined, t207539, uint32_t(1)); }), 1.0), w_94656, col_94657, a2_94658}; invoke(t207537, NM(49), SITE(139019), t207538, uint32_t(4)); }); });
return undefined;
}
// back 124406
Value w15965(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95377 = c[0]; 
Value top3_95378 = ({ const Value t209855[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_4225, undefined, t209855, uint32_t(7)); });
(void)({ const Value t209856 = P15_95377; ({ const Value t209857[] = {top3_95378, Value(0.5), TX(2629), Value(0.4)}; invoke(t209856, NM(204), SITE(139787), t209857, uint32_t(4)); }); });
(void)({ const Value t209858 = P15_95377; ({ const Value t209859[] = {({ const Value t209860[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_4223, undefined, t209860, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t209858, NM(202), SITE(139788), t209859, uint32_t(2)); }); });
(void)({ const Value t209861 = P15_95377; ({ const Value t209862[] = {({ const Value t209863[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_4223, undefined, t209863, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(403), Value(0.35)}), listed({Value(1.0), TX(403), Value(0.35)})})}; invoke(t209861, NM(266), SITE(139789), t209862, uint32_t(4)); }); });
for (Walk t209864(listed({listed({TX(192), Value(88.0)}), listed({TX(1999), Value(64.0)})})); t209864.next();) { const Value t209865 = listOf(t209864.now()); Value k_95379 = element(t209865, 0.0); Value x_95380 = element(t209865, 1.0);
{
(void)({ const Value t209866 = P15_95377; ({ const Value t209867[] = {({ const Value t209868[] = {x_95380, Value(279.0), Value(11.6)}; call(G.ov3_4224, undefined, t209868, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t209866, NM(127), SITE(139790), t209867, uint32_t(2)); }); });
(void)({ const Value t209869 = P15_95377; ({ const Value t209870[] = {({ const Value t209871[] = {x_95380, Value(279.0), Value(9.0)}; call(G.ov3_4224, undefined, t209871, uint32_t(3)); }), (equal(k_95379, TX(192)) ? TX(46) : TX(380))}; invoke(t209869, NM(127), SITE(139791), t209870, uint32_t(2)); }); });
(void)({ const Value t209872 = P15_95377; ({ const Value t209873[] = {({ const Value t209874[] = {x_95380, Value(279.0), Value(9.0)}; call(G.ov3_4224, undefined, t209874, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t209872, NM(1923), SITE(139792), t209873, uint32_t(4)); }); });
}
}
(void)({ const Value t209875 = P15_95377; ({ const Value t209876[] = {({ const Value t209877[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx3_4223, undefined, t209877, uint32_t(5)); }), Value(1.0), TX(2629), Value(0.9)}; invoke(t209875, NM(204), SITE(139793), t209876, uint32_t(4)); }); });
(void)({ const Value t209878[] = {P15_95377, ({ const Value t209879[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx3_4223, undefined, t209879, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one6_4266, undefined, t209878, uint32_t(5)); });
(void)({ const Value t209880[] = {P15_95377, ({ const Value t209881[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx3_4223, undefined, t209881, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one6_4266, undefined, t209880, uint32_t(5)); });
(void)({ const Value t209882 = P15_95377; ({ const Value t209883[] = {({ const Value t209884[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx3_4223, undefined, t209884, uint32_t(4)); }), TX(403)}; invoke(t209882, NM(202), SITE(139794), t209883, uint32_t(2)); }); });
(void)({ const Value t209885 = P15_95377; ({ const Value t209886[] = {({ const Value t209887[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx3_4223, undefined, t209887, uint32_t(5)); }), TX(2634)}; invoke(t209885, NM(202), SITE(139795), t209886, uint32_t(2)); }); });
(void)({ const Value t209888[] = {P15_95377, ({ const Value t209889[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx3_4223, undefined, t209889, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane5_4265, undefined, t209888, uint32_t(5)); });
for (Walk t209890(listed({listed({TX(47), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1999), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2648), Value(82.0), Value(146.0), Value(6.4)})})); t209890.next();) { const Value t209891 = listOf(t209890.now()); Value k_95381 = element(t209891, 0.0); Value x_95382 = element(t209891, 1.0); Value y_95383 = element(t209891, 2.0); Value r_95384 = element(t209891, 3.0);
{
(void)({ const Value t209892 = P15_95377; ({ const Value t209893[] = {({ const Value t209894[] = {x_95382, y_95383, add(r_95384, Value(1.4))}; call(G.ov3_4224, undefined, t209894, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t209892, NM(127), SITE(139796), t209893, uint32_t(2)); }); });
(void)({ const Value t209895 = P15_95377; ({ const Value t209896[] = {k_95381, ({ const Value t209897[] = {x_95382, y_95383, r_95384}; call(G.ov3_4224, undefined, t209897, uint32_t(3)); })}; invoke(t209895, NM(287), SITE(139797), t209896, uint32_t(2)); }); });
if (truthy(({ const Value t209898[] = {P15_95377}; call(G.dim12_4232, undefined, t209898, uint32_t(1)); }))) {
(void)({ const Value t209899 = P15_95377; ({ const Value t209900[] = {({ const Value t209901[] = {x_95382, y_95383, r_95384}; call(G.ov3_4224, undefined, t209901, uint32_t(3)); }), Value((num(y_95383) - num(r_95384))), add(y_95383, r_95384), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t209899, NM(1923), SITE(139798), t209900, uint32_t(4)); }); });
}
}
}
(void)({ const Value t209902 = P15_95377; ({ const Value t209903[] = {({ const Value t209904[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov3_4224, undefined, t209904, uint32_t(3)); }), TX(46)}; invoke(t209902, NM(127), SITE(139799), t209903, uint32_t(2)); }); });
(void)({ const Value t209905 = P15_95377; ({ const Value t209906[] = {({ const Value t209907[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_4223, undefined, t209907, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t209905, NM(202), SITE(139800), t209906, uint32_t(2)); }); });
(void)({ const Value t209908 = P15_95377; ({ const Value t209909[] = {({ const Value t209910[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_4223, undefined, t209910, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.8), TX(267), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t209908, NM(266), SITE(139801), t209909, uint32_t(4)); }); });
(void)({ const Value t209911 = P15_95377; ({ const Value t209912[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t209911, NM(670), SITE(139802), t209912, uint32_t(4)); }); });
(void)({ const Value t209913 = P15_95377; ({ const Value t209914[] = {({ const Value t209915[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx3_4223, undefined, t209915, uint32_t(5)); }), TX(46)}; invoke(t209913, NM(202), SITE(139803), t209914, uint32_t(2)); }); });
(void)({ const Value t209916[] = {P15_95377, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_4238, undefined, t209916, uint32_t(4)); });
return undefined;
}
// function 124651
Value w15988(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95420 = c.fn->held_()[0];   
(void)({ const Value t210247 = P15_95420; ({ const Value t210248[] = {({ const Value t210249[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_4223, undefined, t210249, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t210247, NM(202), SITE(139900), t210248, uint32_t(2)); }); });
(void)({ const Value t210250 = P15_95420; ({ const Value t210251[] = {({ const Value t210252[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_4223, undefined, t210252, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.3), TX(246), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t210250, NM(266), SITE(139901), t210251, uint32_t(4)); }); });
return undefined;
}
// nose 125040
Value w16015(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95484 = c[0]; 
(void)({ const Value t210551 = P15_95484; ({ const Value t210552[] = {({ const Value t210553[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_4224, undefined, t210553, uint32_t(4)); }), Value(0.8), TX(2629), Value(0.5)}; invoke(t210551, NM(204), SITE(139979), t210552, uint32_t(4)); }); });
(void)({ const Value t210554 = P15_95484; ({ const Value t210555[] = {({ const Value t210556[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx3_4223, undefined, t210556, uint32_t(4)); }), TX(2634)}; invoke(t210554, NM(127), SITE(139980), t210555, uint32_t(2)); }); });
return undefined;
}
// dust 127134
Value w16165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95892 = c[0]; Value x02_95893 = c[1]; Value y02_95894 = c[2]; Value x12_95895 = c[3]; Value y12_95896 = c[4]; 
return ({ const Value t212847 = P15_95892; ({ const Value t212848[] = {({ const Value t212849[] = {x02_95893, y02_95894, x12_95895, y12_95896}; call(G.bx3_4223, undefined, t212849, uint32_t(4)); }), y02_95894, y12_95896, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t212847, NM(266), SITE(140776), t212848, uint32_t(4)); }); });
}
// nose 127460
Value w16194(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95962 = c[0]; 
(void)({ const Value t213221[] = {P15_95962, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_4347, undefined, t213221, uint32_t(5)); });
(void)({ const Value t213222[] = {P15_95962, ({ const Value t213223[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_4223, undefined, t213223, uint32_t(4)); }), Value(function(w16195, "", 0, {P15_95962}, 2))}; call(G.inside9_4230, undefined, t213222, uint32_t(3)); });
(void)({ const Value t213224[] = {P15_95962, TX(216), ({ const Value t213225[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx3_4223, undefined, t213225, uint32_t(5)); })}; call(G.strip2_4342, undefined, t213224, uint32_t(3)); });
(void)({ const Value t213226[] = {P15_95962, TX(1999), ({ const Value t213227[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx3_4223, undefined, t213227, uint32_t(5)); })}; call(G.strip2_4342, undefined, t213226, uint32_t(3)); });
return undefined;
}
// face 127518
Value w16202(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95969 = c[0]; 
(void)({ const Value t213265 = P15_95969; ({ const Value t213266[] = {({ const Value t213267[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_4223, undefined, t213267, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t213265, NM(202), SITE(140897), t213266, uint32_t(3)); }); });
return undefined;
}
// bonnet 128158
Value w16241(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96111 = c[0]; 
Value d_96112 = ({ const Value t214404[] = {TX(9794)}; call(G.s_4354, undefined, t214404, uint32_t(1)); });
(void)({ const Value t214405 = P15_96111; ({ const Value t214406[] = {d_96112}; invoke(t214405, NM(202), SITE(141286), t214406, uint32_t(1)); }); });
(void)({ const Value t214407 = P15_96111; ({ const Value t214408[] = {d_96112, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.55), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t214407, NM(266), SITE(141287), t214408, uint32_t(4)); }); });
(void)({ const Value t214409 = P15_96111; ({ const Value t214410[] = {({ const Value t214411[] = {TX(9795)}; call(G.s_4354, undefined, t214411, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.7)}; invoke(t214409, NM(204), SITE(141288), t214410, uint32_t(4)); }); });
(void)({ const Value t214412 = P15_96111; ({ const Value t214413[] = {({ const Value t214414[] = {TX(9796)}; call(G.s_4354, undefined, t214414, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.7)}; invoke(t214412, NM(204), SITE(141289), t214413, uint32_t(4)); }); });
return undefined;
}
// function 128356
Value w16249(const Call& c) { (void)c;   const Value x_96155 = c.fn->held_()[0]; const Value z_96157 = c.fn->held_()[1]; const Value y_96156 = c.fn->held_()[2];  Value t_96162 = c[0]; 
Value h4_96163 = ({ const Value t214882 = t_96162; ({ const Value t214883[] = {TX(347)}; invoke(t214882, NM(655), SITE(141448), t214883, uint32_t(1)); }); }); const Value t214890 = listOf(({ const Value t214888 = ({ const Value t214886 = ({ const Value t214884 = t_96162; ({ const Value t214885[] = {TX(347), TX(2)}; invoke(t214884, NM(1642), SITE(141449), t214885, uint32_t(2)); }); }); ({ const Value t214887[] = {TX(1)}; invoke(t214886, NM(20), SITE(141450), t214887, uint32_t(1)); }); }); ({ const Value t214889[] = {global(NM(640), SITE(141451))}; invoke(t214888, NM(16), SITE(141452), t214889, uint32_t(1)); }); })); Value a2_96164 = element(t214890, 0.0); Value b_96165 = element(t214890, 1.0);
return glue({add(x_96155, Value((num(a2_96164) * num(z_96157)))), TX(1), add(y_96156, Value((num(b_96165) * num(z_96157)))), (truthy(h4_96163) ? TX(347) : TX(2))});
}
// dash 129241
Value w16274(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96387 = c[0]; 
Value R5_96388 = ({ const Value t216671[] = {TX(10235)}; call(G.m_4355, undefined, t216671, uint32_t(1)); });
(void)({ const Value t216672 = P15_96387; ({ const Value t216673[] = {({ const Value t216674[] = {TX(10236)}; call(G.s_4354, undefined, t216674, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t216672, NM(202), SITE(142076), t216673, uint32_t(3)); }); });
(void)({ const Value t216675 = P15_96387; ({ const Value t216676[] = {({ const Value t216677[] = {TX(10237)}; call(G.s_4354, undefined, t216677, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t216675, NM(204), SITE(142077), t216676, uint32_t(4)); }); });
(void)({ const Value t216678 = P15_96387; ({ const Value t216679[] = {R5_96388}; invoke(t216678, NM(202), SITE(142078), t216679, uint32_t(1)); }); });
(void)({ const Value t216680 = P15_96387; ({ const Value t216681[] = {R5_96388, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.5), TX(371), Value(0.1)}), listed({Value(0.85), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t216680, NM(266), SITE(142079), t216681, uint32_t(4)); }); });
for (Walk t216682(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t216682.next();) { const Value t216683 = listOf(t216682.now()); Value x_96390 = element(t216683, 0.0); Value y_96391 = element(t216683, 1.0);
(void)({ const Value t216684 = P15_96387; ({ const Value t216685[] = {({ const Value t216686[] = {x_96390, y_96391, Value(0.6)}; call(G.ring4_4357, undefined, t216686, uint32_t(3)); }), TX(2672)}; invoke(t216684, NM(202), SITE(142080), t216685, uint32_t(2)); }); });
}
Value I2_96389 = ({ const Value t216687[] = {TX(10238)}; call(G.m_4355, undefined, t216687, uint32_t(1)); });
(void)({ const Value t216688 = P15_96387; ({ const Value t216689[] = {I2_96389, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t216688, NM(202), SITE(142081), t216689, uint32_t(2)); }); });
(void)({ const Value t216690 = P15_96387; ({ const Value t216691[] = {I2_96389, Value(1.2), TX(246), Value(0.8)}; invoke(t216690, NM(204), SITE(142082), t216691, uint32_t(4)); }); });
(void)({ const Value t216692 = P15_96387; ({ const Value t216693[] = {I2_96389, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t216692, NM(266), SITE(142083), t216693, uint32_t(4)); }); });
(void)({ const Value t216694 = P15_96387; ({ const Value t216695[] = {({ const Value t216696[] = {TX(10239)}; call(G.m_4355, undefined, t216696, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t216694, NM(202), SITE(142084), t216695, uint32_t(2)); }); });
(void)({ const Value t216697 = P15_96387; ({ const Value t216698[] = {({ const Value t216699[] = {TX(10239)}; call(G.m_4355, undefined, t216699, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t216697, NM(204), SITE(142085), t216698, uint32_t(4)); }); });
return undefined;
}
// function 129864
Value w16303(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96586 = c[0]; 
return ({ const Value t217878[] = {({ const Value t217879[] = {s2_96586}; call(G.list2_4376, undefined, t217879, uint32_t(1)); }), Value(true)}; call(G.curve3_4377, undefined, t217878, uint32_t(2)); });
}
// front 131460
Value w16380(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96969 = c[0]; 
Value b_96970 = ({ const Value t221190[] = {G.E15_4426}; call(G.half2_4379, undefined, t221190, uint32_t(1)); });
(void)({ const Value t221191 = P15_96969; ({ const Value t221192[] = {b_96970}; invoke(t221191, NM(202), SITE(143584), t221192, uint32_t(1)); }); });
(void)({ const Value t221193 = P15_96969; ({ const Value t221194[] = {b_96970, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.6), TX(1913), Value(0.4)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t221193, NM(266), SITE(143585), t221194, uint32_t(4)); }); });
(void)({ const Value t221195 = P15_96969; ({ const Value t221196[] = {b_96970, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1913), Value(0.6)}), listed({Value(0.08), TX(1913), Value(0.1)}), listed({Value(0.92), TX(1913), Value(0.1)}), listed({Value(1.0), TX(1913), Value(0.6)})})}; invoke(t221195, NM(1922), SITE(143586), t221196, uint32_t(4)); }); });
(void)({ const Value t221197 = P15_96969; ({ const Value t221198[] = {b_96970, Value(0.9), TX(2629), Value(0.75)}; invoke(t221197, NM(204), SITE(143587), t221198, uint32_t(4)); }); });
(void)({ const Value t221199 = P15_96969; ({ const Value t221200[] = {({ const Value t221201[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box7_4384, undefined, t221201, uint32_t(4)); }), TX(378)}; invoke(t221199, NM(127), SITE(143588), t221200, uint32_t(2)); }); });
(void)({ const Value t221202[] = {P15_96969, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME2_4403, undefined, t221202, uint32_t(5)); });
(void)({ const Value t221203 = P15_96969; ({ const Value t221204[] = {({ const Value t221205[] = {TX(11058)}; call(G.shut_4381, undefined, t221205, uint32_t(1)); }), TX(378)}; invoke(t221203, NM(127), SITE(143589), t221204, uint32_t(2)); }); });
(void)({ const Value t221206[] = {P15_96969, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME2_4403, undefined, t221206, uint32_t(5)); });
(void)({ const Value t221207 = P15_96969; ({ const Value t221208[] = {TX(11059), Value(0.7), TX(246), Value(0.6)}; invoke(t221207, NM(579), SITE(143590), t221208, uint32_t(4)); }); });
{ double y_96979 = 111.0;
for (; (y_96979 < 270.0); (void)(y_96979 = (y_96979 + 25.6))) {
(void)({ const Value t221210 = P15_96969; ({ const Value t221211[] = {glue({TX(11060), ({ const Value t221212[] = {Value(y_96979)}; call(G.R_4375, undefined, t221212, uint32_t(1)); }), TX(11061)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t221210, NM(579), SITE(143591), t221211, uint32_t(4)); }); });
} }
(void)({ const Value t221213 = P15_96969; ({ const Value t221214[] = {({ const Value t221215[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box7_4384, undefined, t221215, uint32_t(5)); }), TX(2655)}; invoke(t221213, NM(127), SITE(143592), t221214, uint32_t(2)); }); });
(void)({ const Value t221216 = P15_96969; ({ const Value t221217[] = {({ const Value t221218[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box7_4384, undefined, t221218, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(246), Value(0.7)}), listed({Value(1.0), TX(246), Value(0.3)})})}; invoke(t221216, NM(1923), SITE(143593), t221217, uint32_t(4)); }); });
(void)({ const Value t221219 = P15_96969; ({ const Value t221220[] = {({ const Value t221221[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box7_4384, undefined, t221221, uint32_t(4)); }), TX(246)}; invoke(t221219, NM(202), SITE(143594), t221220, uint32_t(2)); }); });
(void)({ const Value t221222 = P15_96969; ({ const Value t221223[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t221222, NM(754), SITE(143595), t221223, uint32_t(3)); }); });
Value c2_96971 = ({ const Value t221224[] = {TX(11062)}; call(G.half2_4379, undefined, t221224, uint32_t(1)); });
(void)({ const Value t221225 = P15_96969; ({ const Value t221226[] = {c2_96971}; invoke(t221225, NM(202), SITE(143596), t221226, uint32_t(1)); }); });
(void)({ const Value t221227 = P15_96969; ({ const Value t221228[] = {c2_96971, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1913), Value(0.7)}), listed({Value(0.5), TX(1913), Value(0.2)}), listed({Value(0.9), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t221227, NM(266), SITE(143597), t221228, uint32_t(4)); }); });
(void)({ const Value t221229 = P15_96969; ({ const Value t221230[] = {c2_96971, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1913), Value(0.6)}), listed({Value(0.08), TX(1913), Value(0.1)}), listed({Value(0.92), TX(1913), Value(0.1)}), listed({Value(1.0), TX(1913), Value(0.6)})})}; invoke(t221229, NM(1922), SITE(143598), t221230, uint32_t(4)); }); });
(void)({ const Value t221231 = P15_96969; ({ const Value t221232[] = {c2_96971, Value(0.8), TX(2629), Value(0.75)}; invoke(t221231, NM(204), SITE(143599), t221232, uint32_t(4)); }); });
(void)({ const Value t221233 = P15_96969; ({ const Value t221234[] = {({ const Value t221235[] = {TX(11063)}; call(G.shut_4381, undefined, t221235, uint32_t(1)); }), TX(246)}; invoke(t221233, NM(127), SITE(143600), t221234, uint32_t(2)); }); });
(void)({ const Value t221236 = P15_96969; ({ const Value t221237[] = {({ const Value t221238[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box7_4384, undefined, t221238, uint32_t(4)); }), TX(246)}; invoke(t221236, NM(202), SITE(143601), t221237, uint32_t(2)); }); });
(void)({ const Value t221239 = P15_96969; ({ const Value t221240[] = {TX(11064), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t221239, NM(204), SITE(143602), t221240, uint32_t(4)); }); });
(void)({ const Value t221241 = P15_96969; ({ const Value t221242[] = {({ const Value t221243[] = {TX(11065)}; call(G.shut_4381, undefined, t221243, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(364)}), listed({Value(1.0), G.PANE2_4387})})}; invoke(t221241, NM(1923), SITE(143603), t221242, uint32_t(4)); }); });
for (Walk t221244(listed({Value((-60.0)), Value(14.0)})); t221244.next();) { Value x_96980 = t221244.now();
(void)({ const Value t221245 = P15_96969; ({ const Value t221246[] = {glue({TX(264), x_96980, TX(11066), add(x_96980, Value(34.0)), TX(11067)}), Value(1.1), TX(246), Value(0.9)}; invoke(t221245, NM(204), SITE(143604), t221246, uint32_t(4)); }); });
}
Value v_96972 = ({ const Value t221247[] = {TX(11068)}; call(G.half2_4379, undefined, t221247, uint32_t(1)); });
(void)({ const Value t221248 = P15_96969; ({ const Value t221249[] = {v_96972, TX(378)}; invoke(t221248, NM(202), SITE(143605), t221249, uint32_t(2)); }); });
(void)({ const Value t221250 = P15_96969; ({ const Value t221251[] = {v_96972, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(378)}), listed({Value(1.0), TX(267)})})}; invoke(t221250, NM(266), SITE(143606), t221251, uint32_t(4)); }); });
(void)({ const Value t221252 = P15_96969; ({ const Value t221253[] = {v_96972, Value(0.6), TX(246), Value(0.6)}; invoke(t221252, NM(204), SITE(143607), t221253, uint32_t(4)); }); });
for (Walk t221254(listed({Value(0.0), Value(30.0), Value(60.0)})); t221254.next();) { Value x_96981 = t221254.now();
{
Value q2_96982 = ({ const Value t221255[] = {x_96981, Value((276.4 - (num(x_96981) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov4_4383, undefined, t221255, uint32_t(4)); });
(void)({ const Value t221256 = P15_96969; const Value t221257 = element(t221256, (truthy(x_96981) ? TX(250) : TX(344))); ({ const Value t221258[] = {q2_96982, (truthy(({ const Value t221259[] = {P15_96969}; call(G.LIT4_4394, undefined, t221259, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(380))}; call(t221257, t221256, t221258, uint32_t(2)); }); });
(void)({ const Value t221260 = P15_96969; const Value t221261 = element(t221260, (truthy(x_96981) ? TX(9218) : TX(2510))); ({ const Value t221262[] = {q2_96982, Value(0.5), TX(246), Value(0.6)}; call(t221261, t221260, t221262, uint32_t(4)); }); });
}
}
(void)({ const Value t221263 = P15_96969; ({ const Value t221264[] = {({ const Value t221265[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_4383, undefined, t221265, uint32_t(3)); }), TX(378)}; invoke(t221263, NM(127), SITE(143608), t221264, uint32_t(2)); }); });
(void)({ const Value t221266 = P15_96969; ({ const Value t221267[] = {({ const Value t221268[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_4383, undefined, t221268, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(267), Value(0.5)})})}; invoke(t221266, NM(1923), SITE(143609), t221267, uint32_t(4)); }); });
(void)({ const Value t221269 = P15_96969; ({ const Value t221270[] = {({ const Value t221271[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov4_4383, undefined, t221271, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t221269, NM(127), SITE(143610), t221270, uint32_t(2)); }); });
(void)({ const Value t221272 = P15_96969; ({ const Value t221273[] = {({ const Value t221274[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_4383, undefined, t221274, uint32_t(3)); }), Value(0.5), TX(246), Value(0.6)}; invoke(t221272, NM(579), SITE(143611), t221273, uint32_t(4)); }); });
(void)({ const Value t221275 = P15_96969; ({ const Value t221276[] = {TX(11069), Value(1.8), TX(378), Value(1.0)}; invoke(t221275, NM(579), SITE(143612), t221276, uint32_t(4)); }); });
(void)({ const Value t221277 = P15_96969; ({ const Value t221278[] = {TX(11070), Value(1.8), TX(378), Value(1.0)}; invoke(t221277, NM(579), SITE(143613), t221278, uint32_t(4)); }); });
(void)({ const Value t221279 = P15_96969; ({ const Value t221280[] = {({ const Value t221281[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box7_4384, undefined, t221281, uint32_t(5)); }), TX(378)}; invoke(t221279, NM(127), SITE(143614), t221280, uint32_t(2)); }); });
(void)({ const Value t221282[] = {P15_96969, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME2_4403, undefined, t221282, uint32_t(5)); });
(void)({ const Value t221283 = P15_96969; ({ const Value t221284[] = {({ const Value t221285[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box7_4384, undefined, t221285, uint32_t(5)); }), Value(0.6), TX(246), Value(0.6)}; invoke(t221283, NM(579), SITE(143615), t221284, uint32_t(4)); }); });
(void)({ const Value t221286 = P15_96969; ({ const Value t221287[] = {({ const Value t221288[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box7_4384, undefined, t221288, uint32_t(5)); }), TX(378)}; invoke(t221286, NM(127), SITE(143616), t221287, uint32_t(2)); }); });
(void)({ const Value t221289[] = {P15_96969, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME2_4403, undefined, t221289, uint32_t(5)); });
(void)({ const Value t221290 = P15_96969; ({ const Value t221291[] = {({ const Value t221292[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box7_4384, undefined, t221292, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t221290, NM(127), SITE(143617), t221291, uint32_t(2)); }); });
{ double y_96983 = 176.0;
for (; (y_96983 < 190.0); (void)(y_96983 = (y_96983 + 2.6))) {
(void)({ const Value t221294 = P15_96969; ({ const Value t221295[] = {glue({TX(11071), ({ const Value t221296[] = {Value(y_96983)}; call(G.R_4375, undefined, t221296, uint32_t(1)); }), TX(11072)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t221294, NM(579), SITE(143618), t221295, uint32_t(4)); }); });
} }
(void)({ const Value t221297 = P15_96969; ({ const Value t221298[] = {({ const Value t221299[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box7_4384, undefined, t221299, uint32_t(5)); }), TX(2655)}; invoke(t221297, NM(127), SITE(143619), t221298, uint32_t(2)); }); });
(void)({ const Value t221300 = P15_96969; ({ const Value t221301[] = {({ const Value t221302[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box7_4384, undefined, t221302, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.5)})})}; invoke(t221300, NM(1923), SITE(143620), t221301, uint32_t(4)); }); });
for (Walk t221303(listed({Value(118.0), Value(141.0), Value(174.0)})); t221303.next();) { Value y_96984 = t221303.now();
(void)({ const Value t221304 = P15_96969; ({ const Value t221305[] = {glue({TX(11073), y_96984, TX(11074)}), Value(0.8), TX(246), Value(0.5)}; invoke(t221304, NM(579), SITE(143621), t221305, uint32_t(4)); }); });
}
Value h4_96973 = ({ const Value t221306[] = {TX(11075)}; call(G.half2_4379, undefined, t221306, uint32_t(1)); });
(void)({ const Value t221307 = P15_96969; ({ const Value t221308[] = {h4_96973}; invoke(t221307, NM(202), SITE(143622), t221308, uint32_t(1)); }); });
(void)({ const Value t221309 = P15_96969; ({ const Value t221310[] = {h4_96973, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1913), Value(0.6)}), listed({Value(0.8), TX(1913), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t221309, NM(266), SITE(143623), t221310, uint32_t(4)); }); });
(void)({ const Value t221311 = P15_96969; ({ const Value t221312[] = {h4_96973, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.06), TX(293), Value(0.3)}), listed({Value(0.12), TX(1913), Value(0.1)}), listed({Value(0.88), TX(1913), Value(0.1)}), listed({Value(0.94), TX(293), Value(0.3)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t221311, NM(1922), SITE(143624), t221312, uint32_t(4)); }); });
(void)({ const Value t221313 = P15_96969; ({ const Value t221314[] = {h4_96973, Value(0.7), TX(2629), Value(0.75)}; invoke(t221313, NM(204), SITE(143625), t221314, uint32_t(4)); }); });
Value w_96974 = ({ const Value t221315[] = {TX(11076)}; call(G.shut_4381, undefined, t221315, uint32_t(1)); });
(void)({ const Value t221316 = P15_96969; ({ const Value t221317[] = {w_96974}; invoke(t221316, NM(127), SITE(143626), t221317, uint32_t(1)); }); });
(void)({ const Value t221318 = P15_96969; ({ const Value t221319[] = {w_96974, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1913), Value(0.7)}), listed({Value(0.5), TX(1913), Value(0.2)}), listed({Value(0.85), TX(293), Value(0.25)}), listed({Value(1.0), TX(293), Value(0.9)})})}; invoke(t221318, NM(1923), SITE(143627), t221319, uint32_t(4)); }); });
(void)({ const Value t221320 = P15_96969; ({ const Value t221321[] = {w_96974, Value(0.7), TX(2629), Value(0.75)}; invoke(t221320, NM(579), SITE(143628), t221321, uint32_t(4)); }); });
Value g_96975 = ({ const Value t221322[] = {TX(11077)}; call(G.half2_4379, undefined, t221322, uint32_t(1)); });
(void)({ const Value t221323 = P15_96969; ({ const Value t221324[] = {g_96975, TX(378)}; invoke(t221323, NM(202), SITE(143629), t221324, uint32_t(2)); }); });
(void)({ const Value t221325 = P15_96969; ({ const Value t221326[] = {g_96975, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(267)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(378)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(267)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t221325, NM(1922), SITE(143630), t221326, uint32_t(4)); }); });
(void)({ const Value t221327 = P15_96969; ({ const Value t221328[] = {g_96975, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.4), TX(246), Value(0.0)}), listed({Value(0.88), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.7)})})}; invoke(t221327, NM(266), SITE(143631), t221328, uint32_t(4)); }); });
(void)({ const Value t221329 = P15_96969; ({ const Value t221330[] = {g_96975, Value(0.7), TX(246), Value(0.6)}; invoke(t221329, NM(204), SITE(143632), t221330, uint32_t(4)); }); });
Value n3_96976 = ({ const Value t221331[] = {TX(11078)}; call(G.half2_4379, undefined, t221331, uint32_t(1)); });
(void)({ const Value t221332 = P15_96969; ({ const Value t221333[] = {n3_96976, TX(246)}; invoke(t221332, NM(202), SITE(143633), t221333, uint32_t(2)); }); });
(void)({ const Value t221334 = P15_96969; ({ const Value t221335[] = {n3_96976, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t221334, NM(266), SITE(143634), t221335, uint32_t(4)); }); });
{ double y_96985 = 88.0;
for (; (y_96985 < 186.0); (void)(y_96985 = (y_96985 + 1.9))) {
(void)({ const Value t221337 = P15_96969; ({ const Value t221338[] = {glue({TX(11079), ({ const Value t221339[] = {Value(y_96985)}; call(G.R_4375, undefined, t221339, uint32_t(1)); }), TX(11080)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t221337, NM(204), SITE(143635), t221338, uint32_t(4)); }); });
} }
{ double x_96986 = 1.9;
for (; (x_96986 < 49.0); (void)(x_96986 = (x_96986 + 1.9))) {
(void)({ const Value t221341 = P15_96969; ({ const Value t221342[] = {glue({TX(264), ({ const Value t221343[] = {Value(x_96986)}; call(G.R_4375, undefined, t221343, uint32_t(1)); }), TX(11081), Value(((x_96986 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t221341, NM(579), SITE(143636), t221342, uint32_t(4)); }); });
} }
for (Walk t221344(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t221344.next();) { Value x_96987 = t221344.now();
{
(void)({ const Value t221345 = P15_96969; ({ const Value t221346[] = {glue({TX(264), x_96987, TX(11082)}), Value(2.4), TX(246), Value(0.6)}; invoke(t221345, NM(579), SITE(143637), t221346, uint32_t(4)); }); });
(void)({ const Value t221347 = P15_96969; ({ const Value t221348[] = {glue({TX(264), x_96987, TX(11082)}), Value(1.9), TX(2655), Value(1.0)}; invoke(t221347, NM(579), SITE(143638), t221348, uint32_t(4)); }); });
(void)({ const Value t221349 = P15_96969; ({ const Value t221350[] = {glue({TX(264), Value((num(x_96987) - 0.3)), TX(11082)}), Value(0.6), TX(267), Value(0.5)}; invoke(t221349, NM(579), SITE(143639), t221350, uint32_t(4)); }); });
}
}
(void)({ const Value t221351 = P15_96969; ({ const Value t221352[] = {n3_96976, Value(0.5), TX(246), Value(0.8)}; invoke(t221351, NM(204), SITE(143640), t221352, uint32_t(4)); }); });
(void)({ const Value t221353 = P15_96969; ({ const Value t221354[] = {({ const Value t221355[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_4383, undefined, t221355, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t221353, NM(202), SITE(143641), t221354, uint32_t(2)); }); });
(void)({ const Value t221356 = P15_96969; ({ const Value t221357[] = {({ const Value t221358[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_4383, undefined, t221358, uint32_t(4)); }), Value(0.4), TX(246), Value(0.6)}; invoke(t221356, NM(204), SITE(143642), t221357, uint32_t(4)); }); });
Value o_96977 = ({ const Value t221359[] = {TX(11083)}; call(G.shut_4381, undefined, t221359, uint32_t(1)); });
(void)({ const Value t221360 = P15_96969; ({ const Value t221361[] = {o_96977, TX(378)}; invoke(t221360, NM(127), SITE(143643), t221361, uint32_t(2)); }); });
(void)({ const Value t221362 = P15_96969; ({ const Value t221363[] = {o_96977, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(378), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.7)})})}; invoke(t221362, NM(1923), SITE(143644), t221363, uint32_t(4)); }); });
(void)({ const Value t221364 = P15_96969; ({ const Value t221365[] = {o_96977, Value(0.6), TX(246), Value(0.6)}; invoke(t221364, NM(579), SITE(143645), t221365, uint32_t(4)); }); });
(void)({ const Value t221366 = P15_96969; ({ const Value t221367[] = {({ const Value t221368[] = {TX(11084)}; call(G.shut_4381, undefined, t221368, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t221366, NM(127), SITE(143646), t221367, uint32_t(2)); }); });
(void)({ const Value t221369 = P15_96969; ({ const Value t221370[] = {TX(9215), ({ const Value t221371[] = {TX(11085)}; call(G.shut_4381, undefined, t221371, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t221369, NM(287), SITE(143647), t221370, uint32_t(3)); }); });
(void)({ const Value t221372 = P15_96969; ({ const Value t221373[] = {TX(216), ({ const Value t221374[] = {TX(11086)}; call(G.shut_4381, undefined, t221374, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t221372, NM(287), SITE(143648), t221373, uint32_t(3)); }); });
(void)({ const Value t221375 = P15_96969; ({ const Value t221376[] = {TX(1999), ({ const Value t221377[] = {TX(11087)}; call(G.shut_4381, undefined, t221377, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t221375, NM(287), SITE(143649), t221376, uint32_t(3)); }); });
(void)({ const Value t221378 = P15_96969; ({ const Value t221379[] = {({ const Value t221380[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov4_4383, undefined, t221380, uint32_t(3)); }), Value(0.4), TX(2634), Value(0.5)}; invoke(t221378, NM(579), SITE(143650), t221379, uint32_t(4)); }); });
(void)({ const Value t221381 = P15_96969; ({ const Value t221382[] = {({ const Value t221383[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov4_4383, undefined, t221383, uint32_t(3)); }), Value(0.4), TX(2634), Value(0.5)}; invoke(t221381, NM(579), SITE(143651), t221382, uint32_t(4)); }); });
(void)({ const Value t221384 = P15_96969; ({ const Value t221385[] = {({ const Value t221386[] = {TX(11088)}; call(G.shut_4381, undefined, t221386, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t221384, NM(1923), SITE(143652), t221385, uint32_t(4)); }); });
Value u_96978 = ({ const Value t221387[] = {TX(11089)}; call(G.half2_4379, undefined, t221387, uint32_t(1)); });
(void)({ const Value t221388 = P15_96969; ({ const Value t221389[] = {u_96978, TX(378)}; invoke(t221388, NM(202), SITE(143653), t221389, uint32_t(2)); }); });
(void)({ const Value t221390 = P15_96969; ({ const Value t221391[] = {u_96978, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(267)})})}; invoke(t221390, NM(266), SITE(143654), t221391, uint32_t(4)); }); });
(void)({ const Value t221392 = P15_96969; ({ const Value t221393[] = {u_96978, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.08), TX(246), Value(0.0)}), listed({Value(0.92), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.4)})})}; invoke(t221392, NM(1922), SITE(143655), t221393, uint32_t(4)); }); });
(void)({ const Value t221394 = P15_96969; ({ const Value t221395[] = {u_96978, Value(0.7), TX(246), Value(0.65)}; invoke(t221394, NM(204), SITE(143656), t221395, uint32_t(4)); }); });
(void)({ const Value t221396 = P15_96969; ({ const Value t221397[] = {({ const Value t221398[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box7_4384, undefined, t221398, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t221396, NM(127), SITE(143657), t221397, uint32_t(2)); }); });
(void)({ const Value t221399 = P15_96969; ({ const Value t221400[] = {({ const Value t221401[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box7_4384, undefined, t221401, uint32_t(5)); }), Value(0.5), TX(2655), Value(0.8)}; invoke(t221399, NM(579), SITE(143658), t221400, uint32_t(4)); }); });
for (Walk t221402(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t221402.next();) { const Value t221403 = listOf(t221402.now()); Value x_96988 = element(t221403, 0.0); Value y_96989 = element(t221403, 1.0);
(void)({ const Value t221404 = P15_96969; ({ const Value t221405[] = {({ const Value t221406[] = {x_96988, y_96989, Value(1.0)}; call(G.ov4_4383, undefined, t221406, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t221404, NM(127), SITE(143659), t221405, uint32_t(2)); }); });
}
(void)({ const Value t221407 = P15_96969; ({ const Value t221408[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t221407, NM(670), SITE(143660), t221408, uint32_t(4)); }); });
return undefined;
}
// draw 133145
Value w16449(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97345 = c[0]; 
(void)({ const Value t224112 = P15_97345; ({ const Value t224113[] = {({ const Value t224114[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_4432, undefined, t224114, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t224112, NM(204), SITE(144657), t224113, uint32_t(4)); }); });
(void)({ const Value t224115 = P15_97345; ({ const Value t224116[] = {({ const Value t224117[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4432, undefined, t224117, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t224115, NM(204), SITE(144658), t224116, uint32_t(4)); }); });
(void)({ const Value t224118 = P15_97345; ({ const Value t224119[] = {({ const Value t224120[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_4432, undefined, t224120, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t224118, NM(204), SITE(144659), t224119, uint32_t(4)); }); });
for (Walk t224121(listed({Value(10.0), Value(170.0), Value(270.0)})); t224121.next();) { Value a2_97346 = t224121.now();
{
double c2_97347 = std::cos(((num(a2_97346) * M_PI) / 180.0)); double s2_97348 = std::sin(((num(a2_97346) * M_PI) / 180.0));
Value S37_97350 = glue({TX(264), f16450(Value(3.0), 2.2, c2_97347, s2_97348), TX(245), f16450(Value(17.8), 2.7, c2_97347, s2_97348), TX(245), f16450(Value(17.8), (-2.7), c2_97347, s2_97348), TX(245), f16450(Value(3.0), (-2.2), c2_97347, s2_97348), TX(266)});
(void)({ const Value t224122 = P15_97345; ({ const Value t224123[] = {S37_97350, TX(2672)}; invoke(t224122, NM(202), SITE(144660), t224123, uint32_t(2)); }); });
(void)({ const Value t224124 = P15_97345; ({ const Value t224125[] = {S37_97350, Value(0.35), TX(2629), Value(0.5)}; invoke(t224124, NM(204), SITE(144661), t224125, uint32_t(4)); }); });
(void)({ const Value t224126 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t224127[] = {Value(function(w16451, "", 1, {P15_97345, Value(c2_97347), Value(s2_97348)}, 2))}; invoke(t224126, NM(21), SITE(144662), t224127, uint32_t(1)); }); });
}
}
(void)({ const Value t224128 = P15_97345; ({ const Value t224129[] = {({ const Value t224130[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_4432, undefined, t224130, uint32_t(3)); }), TX(2672)}; invoke(t224128, NM(202), SITE(144663), t224129, uint32_t(2)); }); });
(void)({ const Value t224131 = P15_97345; ({ const Value t224132[] = {({ const Value t224133[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_4432, undefined, t224133, uint32_t(3)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t224131, NM(204), SITE(144664), t224132, uint32_t(4)); }); });
(void)({ const Value t224134 = P15_97345; ({ const Value t224135[] = {({ const Value t224136[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_4432, undefined, t224136, uint32_t(3)); }), TX(246)}; invoke(t224134, NM(202), SITE(144665), t224135, uint32_t(2)); }); });
(void)({ const Value t224137 = P15_97345; ({ const Value t224138[] = {({ const Value t224139[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_4432, undefined, t224139, uint32_t(3)); }), Value(0.4), TX(2672), Value(0.9)}; invoke(t224137, NM(204), SITE(144666), t224138, uint32_t(4)); }); });
return undefined;
}
// dash 134143
Value w16508(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97661 = c[0]; 
(void)({ const Value t225837[] = {P15_97661, TX(11994), Value((-28.0)), Value((-15.4))}; call(G.lid3_4476, undefined, t225837, uint32_t(4)); });
(void)({ const Value t225838 = P15_97661; ({ const Value t225839[] = {TX(11995), TX(246)}; invoke(t225838, NM(202), SITE(145343), t225839, uint32_t(2)); }); });
(void)({ const Value t225840 = P15_97661; ({ const Value t225841[] = {TX(11996), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t225840, NM(266), SITE(145344), t225841, uint32_t(4)); }); });
(void)({ const Value t225842 = P15_97661; ({ const Value t225843[] = {TX(11997), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t225842, NM(202), SITE(145345), t225843, uint32_t(2)); }); });
(void)({ const Value t225844 = P15_97661; ({ const Value t225845[] = {({ const Value t225846[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_4464, undefined, t225846, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t225844, NM(202), SITE(145346), t225845, uint32_t(2)); }); });
(void)({ const Value t225847 = P15_97661; ({ const Value t225848[] = {({ const Value t225849[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_4464, undefined, t225849, uint32_t(5)); }), TX(246)}; invoke(t225847, NM(202), SITE(145347), t225848, uint32_t(2)); }); });
(void)({ const Value t225850 = P15_97661; ({ const Value t225851[] = {({ const Value t225852[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_4464, undefined, t225852, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t225850, NM(202), SITE(145348), t225851, uint32_t(2)); }); });
{ double i_97662 = 0.0;
for (; (i_97662 < 9.0); (i_97662 = (i_97662 + 1.0))) {
(void)({ const Value t225854 = P15_97661; ({ const Value t225855[] = {({ const Value t225856[] = {Value((34.0 + (Jmod(i_97662, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_97662 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_4464, undefined, t225856, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t225854, NM(202), SITE(145349), t225855, uint32_t(2)); }); });
} }
(void)({ const Value t225857[] = {P15_97661, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_4473, undefined, t225857, uint32_t(7)); });
(void)({ const Value t225858[] = {P15_97661, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_4473, undefined, t225858, uint32_t(7)); });
(void)({ const Value t225859 = P15_97661; ({ const Value t225860[] = {TX(11998), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t225859, NM(202), SITE(145350), t225860, uint32_t(2)); }); });
(void)({ const Value t225861 = P15_97661; ({ const Value t225862[] = {TX(11999), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t225861, NM(204), SITE(145351), t225862, uint32_t(4)); }); });
(void)({ const Value t225863 = P15_97661; ({ const Value t225864[] = {({ const Value t225865[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_4464, undefined, t225865, uint32_t(5)); }), TX(246)}; invoke(t225863, NM(202), SITE(145352), t225864, uint32_t(2)); }); });
for (Walk t225866(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t225866.next();) { Value x_97663 = t225866.now();
(void)({ const Value t225867 = P15_97661; ({ const Value t225868[] = {({ const Value t225869[] = {x_97663, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_4464, undefined, t225869, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t225867, NM(202), SITE(145353), t225868, uint32_t(2)); }); });
}
(void)({ const Value t225870[] = {P15_97661, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4473, undefined, t225870, uint32_t(7)); });
(void)({ const Value t225871 = P15_97661; ({ const Value t225872[] = {TX(12000), Value(0.5), TX(246), Value(0.8)}; invoke(t225871, NM(204), SITE(145354), t225872, uint32_t(4)); }); });
(void)({ const Value t225873[] = {P15_97661, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_4474, undefined, t225873, uint32_t(4)); });
(void)({ const Value t225874 = P15_97661; ({ const Value t225875[] = {TX(12001), Value(0.5), TX(246), Value(0.8)}; invoke(t225874, NM(204), SITE(145355), t225875, uint32_t(4)); }); });
(void)({ const Value t225876[] = {P15_97661, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent5_4473, undefined, t225876, uint32_t(7)); });
(void)({ const Value t225877 = P15_97661; ({ const Value t225878[] = {TX(12002), Value(0.5), TX(246), Value(0.7)}; invoke(t225877, NM(204), SITE(145356), t225878, uint32_t(4)); }); });
(void)({ const Value t225879[] = {P15_97661, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_4477, undefined, t225879, uint32_t(5)); });
return undefined;
}
// draw 134504
Value w16518(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97713 = c[0]; 

for (Walk t226499(listed({Value(14.0), Value(166.0), Value(270.0)})); t226499.next();) { Value a2_97724 = t226499.now();
(void)f16519(a2_97724, undefined, P15_97713);
}
(void)({ const Value t226500[] = {P15_97713, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_4475, undefined, t226500, uint32_t(5)); });
(void)({ const Value t226501 = P15_97713; ({ const Value t226502[] = {({ const Value t226503[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_4465, undefined, t226503, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t226501, NM(204), SITE(145592), t226502, uint32_t(4)); }); });
(void)({ const Value t226504 = P15_97713; ({ const Value t226505[] = {({ const Value t226506[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4465, undefined, t226506, uint32_t(3)); }), TX(378)}; invoke(t226504, NM(202), SITE(145593), t226505, uint32_t(2)); }); });
(void)({ const Value t226507 = P15_97713; ({ const Value t226508[] = {({ const Value t226509[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4465, undefined, t226509, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2655)}), listed({Value(1.0), TX(267), Value(0.4)})})}; invoke(t226507, NM(266), SITE(145594), t226508, uint32_t(4)); }); });
(void)({ const Value t226510 = P15_97713; ({ const Value t226511[] = {({ const Value t226512[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4465, undefined, t226512, uint32_t(3)); }), Value(0.35), TX(246), Value(0.7)}; invoke(t226510, NM(204), SITE(145595), t226511, uint32_t(4)); }); });
(void)({ const Value t226513 = P15_97713; ({ const Value t226514[] = {({ const Value t226515[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_4465, undefined, t226515, uint32_t(3)); }), TX(246)}; invoke(t226513, NM(202), SITE(145596), t226514, uint32_t(2)); }); });
(void)({ const Value t226516 = P15_97713; ({ const Value t226517[] = {({ const Value t226518[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_4465, undefined, t226518, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t226516, NM(202), SITE(145597), t226517, uint32_t(2)); }); });
return undefined;
}
// dash 136925
Value w16608(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98367 = c[0]; 
Value T6_98368 = TX(12953);
(void)({ const Value t230614 = P15_98367; ({ const Value t230615[] = {T6_98368, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t230614, NM(202), SITE(147214), t230615, uint32_t(2)); }); });
(void)({ const Value t230616 = P15_98367; ({ const Value t230617[] = {TX(12954), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t230616, NM(266), SITE(147215), t230617, uint32_t(4)); }); });
for (Walk t230618(listed({Value((-1.0)), Value(1.0)})); t230618.next();) { Value s2_98370 = t230618.now();
{
Value A3_98372 = f16609(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_98370);
(void)({ const Value t230619 = P15_98367; ({ const Value t230620[] = {glue({TX(264), ({ const Value t230621 = A3_98372; ({ const Value t230622[] = {TX(245)}; invoke(t230621, NM(17), SITE(147216), t230622, uint32_t(1)); }); }), TX(266)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t230619, NM(202), SITE(147217), t230620, uint32_t(2)); }); });
(void)({ const Value t230623 = P15_98367; ({ const Value t230624[] = {glue({TX(264), element(A3_98372, 0.0), TX(245), element(A3_98372, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t230623, NM(204), SITE(147218), t230624, uint32_t(4)); }); });
}
}
for (Walk t230625(listed({Value((-1.0)), Value(1.0)})); t230625.next();) { Value s2_98376 = t230625.now();
{
Value d_98377 = glue({TX(264), Value((num(s2_98376) * 29.0)), TX(12955), Value((num(s2_98376) * 41.0)), TX(12724), Value((num(s2_98376) * 53.0)), TX(12956), Value((num(s2_98376) * 33.0)), TX(12957)});
(void)({ const Value t230626 = P15_98367; ({ const Value t230627[] = {d_98377, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t230626, NM(202), SITE(147219), t230627, uint32_t(2)); }); });
{
Value c2_98378 = get(P15_98367, NM(160), SITE(147220));
(void)({ const Value t230628 = c2_98378; invoke(t230628, NM(35), SITE(147221), nullptr, uint32_t(0)); });
(void)({ const Value t230629 = c2_98378; ({ const Value t230630[] = {({ const Value t230631[] = {d_98377}; construct(global(NM(397), SITE(147222)), t230631, uint32_t(1)); })}; invoke(t230629, NM(317), SITE(147223), t230630, uint32_t(1)); }); });
{ double y_98379 = (-62.0); double i_98380 = 0.0;
for (; (y_98379 < (-30.0)); (void)(y_98379 = (y_98379 + 1.1)), (i_98380 = (i_98380 + 1.0))) {
{ double x_98381 = (26.0 + (Jmod(i_98380, 2.0) * 0.8));
for (; (x_98381 < 55.0); (void)(x_98381 = (x_98381 + 1.6))) {
(void)({ const Value t230634 = P15_98367; ({ const Value t230635[] = {glue({TX(264), Value((num(s2_98376) * x_98381)), TX(1), Value(y_98379), TX(245), Value((num(s2_98376) * (x_98381 + 0.8))), TX(1), Value((y_98379 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t230634, NM(204), SITE(147224), t230635, uint32_t(4)); }); });
} }
} }
(void)({ const Value t230636 = c2_98378; invoke(t230636, NM(40), SITE(147225), nullptr, uint32_t(0)); });
}
(void)({ const Value t230637 = P15_98367; ({ const Value t230638[] = {d_98377, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t230637, NM(204), SITE(147226), t230638, uint32_t(4)); }); });
{ double r_98382 = 0.0;
for (; (r_98382 < 4.0); (r_98382 = (r_98382 + 1.0))) {
{ double k_98383 = 0.0;
for (; (k_98383 < 2.0); (k_98383 = (k_98383 + 1.0))) {
{
double x_98384 = (num(s2_98376) * ({ double t230641 = (33.4 + (r_98382 * 1.5)); (t230641 + (k_98383 * 5.4)); })); double y_98385 = ((-35.4) - (r_98382 * 4.2));
(void)({ const Value t230642 = P15_98367; ({ const Value t230643[] = {({ const Value t230644[] = {Value(x_98384), Value(y_98385), Value(4.4), Value(3.2), Value(0.5)}; call(G.box8_4433, undefined, t230644, uint32_t(5)); }), TX(246)}; invoke(t230642, NM(202), SITE(147227), t230643, uint32_t(2)); }); });
(void)({ const Value t230645 = P15_98367; ({ const Value t230646[] = {({ const Value t230647[] = {Value(x_98384), Value(y_98385), Value(4.4), Value(3.2), Value(0.5)}; call(G.box8_4433, undefined, t230647, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t230645, NM(204), SITE(147228), t230646, uint32_t(4)); }); });
(void)({ const Value t230648 = P15_98367; ({ const Value t230649[] = {({ const Value t230650[] = {Value(x_98384), Value((y_98385 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box8_4433, undefined, t230650, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t230648, NM(202), SITE(147229), t230649, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t230651 = P15_98367; ({ const Value t230652[] = {({ const Value t230653[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box8_4433, undefined, t230653, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t230651, NM(202), SITE(147230), t230652, uint32_t(2)); }); });
(void)({ const Value t230654 = P15_98367; ({ const Value t230655[] = {({ const Value t230656[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box8_4433, undefined, t230656, uint32_t(5)); }), Value(0.3), TX(246), Value(0.9)}; invoke(t230654, NM(204), SITE(147231), t230655, uint32_t(4)); }); });
(void)({ const Value t230657 = P15_98367; ({ const Value t230658[] = {({ const Value t230659[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box8_4433, undefined, t230659, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t230657, NM(266), SITE(147232), t230658, uint32_t(4)); }); });
for (Walk t230660(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t230660.next();) { const Value t230661 = listOf(t230660.now()); Value x_98386 = element(t230661, 0.0); Value y_98387 = element(t230661, 1.0);
{
(void)({ const Value t230662 = P15_98367; ({ const Value t230663[] = {({ const Value t230664[] = {x_98386, y_98387, Value(2.3)}; call(G.ell_4432, undefined, t230664, uint32_t(3)); }), TX(246)}; invoke(t230662, NM(202), SITE(147233), t230663, uint32_t(2)); }); });
(void)({ const Value t230665 = P15_98367; ({ const Value t230666[] = {({ const Value t230667[] = {x_98386, y_98387, Value(2.2)}; call(G.ell_4432, undefined, t230667, uint32_t(3)); }), Value(0.4), TX(2656), Value(0.9)}; invoke(t230665, NM(204), SITE(147234), t230666, uint32_t(4)); }); });
(void)({ const Value t230668 = P15_98367; ({ const Value t230669[] = {glue({TX(264), x_98386, TX(1), add(y_98387, Value(0.4)), TX(245), add(x_98386, Value(0.8)), TX(1), add(y_98387, Value(2.0))}), Value(0.4), TX(267), Value(0.9)}; invoke(t230668, NM(204), SITE(147235), t230669, uint32_t(4)); }); });
}
}
(void)({ const Value t230670 = P15_98367; ({ const Value t230671[] = {TX(12958), TX(2672)}; invoke(t230670, NM(202), SITE(147236), t230671, uint32_t(2)); }); });
(void)({ const Value t230672 = P15_98367; ({ const Value t230673[] = {({ const Value t230674[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_4432, undefined, t230674, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t230672, NM(202), SITE(147237), t230673, uint32_t(2)); }); });
(void)({ const Value t230675 = P15_98367; ({ const Value t230676[] = {({ const Value t230677[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_4432, undefined, t230677, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.35)})})}; invoke(t230675, NM(266), SITE(147238), t230676, uint32_t(4)); }); });
Value H6_98369 = TX(12959);
(void)({ const Value t230678 = P15_98367; ({ const Value t230679[] = {H6_98369, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t230678, NM(202), SITE(147239), t230679, uint32_t(2)); }); });
(void)({ const Value t230680 = P15_98367; ({ const Value t230681[] = {H6_98369, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t230680, NM(266), SITE(147240), t230681, uint32_t(4)); }); });
(void)({ const Value t230682 = P15_98367; ({ const Value t230683[] = {TX(12960), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t230682, NM(202), SITE(147241), t230683, uint32_t(2)); }); });
for (Walk t230684(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t230684.next();) { const Value t230685 = listOf(t230684.now()); Value x_98388 = element(t230685, 0.0); Value y_98389 = element(t230685, 1.0); Value r_98390 = element(t230685, 2.0);
{
(void)({ const Value t230686 = P15_98367; ({ const Value t230687[] = {({ const Value t230688[] = {x_98388, y_98389, add(r_98390, Value(0.7))}; call(G.ell_4432, undefined, t230688, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t230686, NM(202), SITE(147242), t230687, uint32_t(2)); }); });
(void)({ const Value t230689 = P15_98367; ({ const Value t230690[] = {({ const Value t230691[] = {x_98388, y_98389, add(r_98390, Value(0.2))}; call(G.ell_4432, undefined, t230691, uint32_t(3)); }), TX(246)}; invoke(t230689, NM(202), SITE(147243), t230690, uint32_t(2)); }); });
}
}
for (Walk t230692(listed({Value((-1.0)), Value(1.0)})); t230692.next();) { Value s2_98391 = t230692.now();
{ double i_98392 = 0.0;
for (; (i_98392 < 3.0); (i_98392 = (i_98392 + 1.0))) {
{
double x_98393 = (num(s2_98391) * 31.8); double y_98394 = ((-23.8) - (i_98392 * 2.9));
(void)({ const Value t230694 = P15_98367; ({ const Value t230695[] = {({ const Value t230696[] = {Value(x_98393), Value(y_98394), Value(1.1)}; call(G.ell_4432, undefined, t230696, uint32_t(3)); }), TX(2672)}; invoke(t230694, NM(202), SITE(147244), t230695, uint32_t(2)); }); });
(void)({ const Value t230697 = P15_98367; ({ const Value t230698[] = {({ const Value t230699[] = {Value(x_98393), Value(y_98394), Value(1.1)}; call(G.ell_4432, undefined, t230699, uint32_t(3)); }), Value(0.25), TX(246), Value(0.8)}; invoke(t230697, NM(204), SITE(147245), t230698, uint32_t(4)); }); });
(void)({ const Value t230700 = P15_98367; ({ const Value t230701[] = {glue({TX(264), Value(x_98393), TX(1), Value(y_98394), TX(245), Value((x_98393 + (num(s2_98391) * 0.5))), TX(1), Value((y_98394 + 1.7))}), Value(0.7), TX(378), Value(1.0)}; invoke(t230700, NM(204), SITE(147246), t230701, uint32_t(4)); }); });
}
} }
}
for (Walk t230702(listed({Value((-1.0)), Value(1.0)})); t230702.next();) { Value s2_98395 = t230702.now();
{
(void)({ const Value t230703 = P15_98367; ({ const Value t230704[] = {({ const Value t230705[] = {Value((num(s2_98395) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_4432, undefined, t230705, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t230703, NM(202), SITE(147247), t230704, uint32_t(2)); }); });
(void)({ const Value t230706 = P15_98367; ({ const Value t230707[] = {({ const Value t230708[] = {Value((num(s2_98395) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_4432, undefined, t230708, uint32_t(4)); }), TX(246)}; invoke(t230706, NM(202), SITE(147248), t230707, uint32_t(2)); }); });
{ double k_98396 = (-1.0);
for (; (k_98396 < 2.0); (k_98396 = (k_98396 + 1.0))) {
(void)({ const Value t230710 = P15_98367; ({ const Value t230711[] = {glue({TX(264), Value(((num(s2_98395) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_98396 * 1.1))), TX(245), Value(((num(s2_98395) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_98396 * 1.1)))}), Value(0.35), TX(2656), Value(0.7)}; invoke(t230710, NM(204), SITE(147249), t230711, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 139189
Value w16703(const Call& c) { (void)c;     Value q2_98970 = c[0]; 
return element(q2_98970, 0.0);
}
// draw 139505
Value w16745(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99203 = c[0]; Value L5_99204 = c[1]; Value X_99205 = c[2]; 
const Value t235434 = listOf(({ const Value t235433[] = {P15_99203, L5_99204, X_99205, made(SHAPE(2286), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_4553, undefined, t235433, uint32_t(4)); })); Value x_99206 = element(t235434, 0.0); Value y_99207 = element(t235434, 1.0);
(void)({ const Value t235435[] = {P15_99203, ({ const Value t235436[] = {Value((num(x_99206) * 0.92)), Value(0.0), Value((num(x_99206) * 0.52)), Value((num(y_99207) - 2.0)), Value(4.0)}; call(G.between4_4564, undefined, t235436, uint32_t(5)); }), Value(0.0), y_99207, Value(0.08)}; call(G.raise_4556, undefined, t235435, uint32_t(5)); });
(void)({ const Value t235437[] = {P15_99203, ({ const Value t235438[] = {Value((num(x_99206) * 0.92)), Value(0.0), Value((num(x_99206) * 0.52)), Value((num(y_99207) - 2.0)), Value(4.0)}; call(G.two8_4562, undefined, t235438, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_4555, undefined, t235437, uint32_t(4)); });
(void)({ const Value t235439[] = {P15_99203, Value((num(x_99206) * 1.18)), Value((num(x_99206) * 1.3)), Value(0.0), add(L5_99204, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(2282), {Value(3.0)})}; call(G.wing2_4551, undefined, t235439, uint32_t(8)); });
for (Walk t235440(listed({Value((-1.0)), Value(1.0)})); t235440.next();) { Value s2_99208 = t235440.now();
(void)({ const Value t235441[] = {P15_99203, listed({listed({Value(((num(s2_99208) * num(x_99206)) * 0.34)), Value((num(L5_99204) * 0.13))}), listed({Value(((num(s2_99208) * num(x_99206)) * 0.74)), Value((num(L5_99204) * 0.08))}), listed({Value(((num(s2_99208) * num(x_99206)) * 0.8)), Value((num(L5_99204) * 0.13))}), listed({Value(((num(s2_99208) * num(x_99206)) * 0.46)), Value((num(L5_99204) * 0.2))})}), made(SHAPE(2290), {Value(1.0), Value(2.0)})}; call(G.hole3_4557, undefined, t235441, uint32_t(3)); });
}
return undefined;
}
// draw 139579
Value w16757(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99257 = c[0]; Value L5_99258 = c[1]; Value X_99259 = c[2]; 
Value q2_99260 = ({ const Value t235554[] = {Value((num(L5_99258) * 0.5))}; call(X_99259, undefined, t235554, uint32_t(1)); }); Value y_99261 = ({ const Value t235555 = get(get(P15_99257, NM(143), SITE(148820)), NM(725), SITE(148821)); truthy(t235555) ? t235555 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t235556 = P15_99257; ({ const Value t235557[] = {({ const Value t235558[] = {Value(((-num(q2_99260)) * 0.13)), Value((num(L5_99258) * 0.02)), Value((num(q2_99260) * 0.13)), Value((num(L5_99258) * 0.97)), Value(0.0)}; call(G.box9_4559, undefined, t235558, uint32_t(5)); }), y_99261}; invoke(t235556, NM(202), SITE(148822), t235557, uint32_t(2)); }); });
(void)({ const Value t235559 = P15_99257; ({ const Value t235560[] = {({ const Value t235561[] = {Value(((-num(q2_99260)) * 0.48)), Value((num(L5_99258) * 0.6)), Value((num(q2_99260) * 0.48)), Value((num(L5_99258) * 0.84)), Value((num(q2_99260) * 0.44))}; call(G.box9_4559, undefined, t235561, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t235559, NM(202), SITE(148823), t235560, uint32_t(2)); }); });
(void)({ const Value t235562 = P15_99257; ({ const Value t235563[] = {({ const Value t235564[] = {Value(((-num(q2_99260)) * 0.07)), Value((num(L5_99258) * 0.2)), Value((num(q2_99260) * 0.07)), Value((num(L5_99258) * 0.235)), Value(1.0)}; call(G.box9_4559, undefined, t235564, uint32_t(5)); }), TX(246)}; invoke(t235562, NM(202), SITE(148824), t235563, uint32_t(2)); }); });
(void)({ const Value t235565 = P15_99257; ({ const Value t235566[] = {glue({TX(264), ({ const Value t235567[] = {Value(((-num(q2_99260)) * 0.9))}; call(G.N5_4549, undefined, t235567, uint32_t(1)); }), TX(1), ({ const Value t235568[] = {Value((num(L5_99258) * 0.34))}; call(G.N5_4549, undefined, t235568, uint32_t(1)); }), TX(245), ({ const Value t235569[] = {Value((num(q2_99260) * 0.9))}; call(G.N5_4549, undefined, t235569, uint32_t(1)); }), TX(1), ({ const Value t235570[] = {Value((num(L5_99258) * 0.34))}; call(G.N5_4549, undefined, t235570, uint32_t(1)); })}), Value(0.4), TX(246), Value(0.5)}; invoke(t235565, NM(204), SITE(148825), t235566, uint32_t(4)); }); });
return undefined;
}
// lean3 140206
Value w16867(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t236381; t236381 = ({ const Value t236382 = G.spare2_4593; if (t236382.none()) goto L236380; invoke(t236382, NM(3504), SITE(149405), nullptr, uint32_t(0)); }); L236380: t236381; });
(void)({ Value t236384; t236384 = ({ const Value t236385 = G.spare22_4594; if (t236385.none()) goto L236383; invoke(t236385, NM(3504), SITE(149406), nullptr, uint32_t(0)); }); L236383: t236384; });
(void)(G.spare2_4593 = (G.spare22_4594 = null));
return undefined;
}
// Ride 140545
Value w16903(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_4942;
}
// run9 140745
Value w16931(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q6_99906 = c.fn->held_()[0]; const Value s2_99893 = c.fn->held_()[1]; const Value T6_99897 = c.fn->held_()[2]; const Value side8_99905 = c.fn->held_()[3]; const Value w_99890 = c.fn->held_()[4]; const Value E2_99898 = c.fn->held_()[5]; const Value hall5_99902 = c.fn->held_()[6];  Value S37_99910 = c[0]; Value z_99911 = c[1]; Value H6_99912 = c[2]; Value X_99913 = c[3]; Value d_99914 = c[4]; Value j_99915 = c[5]; Value off3_99916 = c[6]; Value a0_99917 = c[7]; Value b0_99918 = c[8]; 
{ double e_99919 = 0.0;
for (; ({ double t237091 = e_99919; less(Value(t237091), get(S37_99910, NM(146), SITE(150075)), 0); }); (e_99919 = (e_99919 + 1.0))) {
{
double C7_99920 = (num(X_99913) - ({ double t237092 = (num(d_99914) * e_99919); (t237092 * num(get(S37_99910, NM(190), SITE(150076)))); })); double x02_99921 = (C7_99920 - (num(get(S37_99910, NM(59), SITE(150077))) / 2.0)); double x12_99922 = (C7_99920 + (num(get(S37_99910, NM(59), SITE(150078))) / 2.0));
if ((less(Value(x02_99921), a0_99917, 0) || less(Value(x12_99922), b0_99918, 1))) {
continue;
}
Value f3_99923 = ({ const Value t237093 = Q6_99906; ({ const Value t237094[] = {Value((less(d_99914, Value(0.0), 1) ? x12_99922 : x02_99921))}; invoke(t237093, NM(78), SITE(150079), t237094, uint32_t(1)); }); }); Value r_99924 = ({ const Value t237095 = Q6_99906; ({ const Value t237096[] = {Value((less(d_99914, Value(0.0), 1) ? x02_99921 : x12_99922))}; invoke(t237095, NM(78), SITE(150080), t237096, uint32_t(1)); }); });
if (((Jmax(num(f3_99923), num(r_99924)) < (num(s2_99893) - 30.0)) || less(Value(Jmin(num(f3_99923), num(r_99924))), add(s2_99893, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t237097 = self; ({ const Value t237098[] = {S37_99910, f16932(f3_99923, T6_99897, side8_99905, z_99911, w_99890, off3_99916, E2_99898, H6_99912), f16932(r_99924, T6_99897, side8_99905, z_99911, w_99890, off3_99916, E2_99898, H6_99912), Value(e_99919), j_99915, Value((truthy(hall5_99902) ? 8.0 : 0.0))}; invoke(t237097, NM(2845), SITE(150081), t237098, uint32_t(6)); }); });
}
} }
return undefined;
}
// unlit 142246
Value w17021(const Call& c) { (void)c;     Value o_100572 = c[0]; 
return Value((equal(get(o_100572, NM(742), SITE(151308)), Value(1.0)) || equal(get(o_100572, NM(742), SITE(151309)), Value(true))));
}
// strip 144280
Value w17227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_101801 = c[0]; Value h1_101802 = c[1]; Value t242029 = c[2]; if (t242029.undef()) t242029 = Value((-14.0)); Value from3_101803 = t242029; Value t242030 = c[3]; if (t242030.undef()) t242030 = Value(60.0); Value to2_101804 = t242030; 
Value a2_101805 = (truthy(({ const Value t242031 = global(NM(175), SITE(154244)); ({ const Value t242032[] = {h0_101801}; invoke(t242031, NM(1574), SITE(154245), t242032, uint32_t(1)); }); })) ? h0_101801 : listed({h0_101801, h0_101801})); Value b_101806 = (truthy(({ const Value t242033 = global(NM(175), SITE(154246)); ({ const Value t242034[] = {h1_101802}; invoke(t242033, NM(1574), SITE(154247), t242034, uint32_t(1)); }); })) ? h1_101802 : listed({h1_101802, h1_101802})); double n3_101807 = 6.0; Value q2_101808 = Value(array()); double m3_101809 = Jmin(num(to2_101804), num(add(get(self, NM(363), SITE(154248)), Value(4.0))));
{ double i_101810 = 0.0;
for (; (i_101810 <= n3_101807); (i_101810 = (i_101810 + 1.0))) {
{
double t_101811 = (i_101810 / n3_101807);
(void)({ const Value t242036 = q2_101808; ({ const Value t242037[] = {listed({({ const Value t242038[] = {from3_101803, Value(m3_101809), Value(t_101811)}; call(G.mix11_4767, undefined, t242038, uint32_t(3)); }), ({ const Value t242039[] = {element(a2_101805, 0.0), element(a2_101805, 1.0), Value(t_101811)}; call(G.mix11_4767, undefined, t242039, uint32_t(3)); }), Value(((i_101810 == 0.0) || (i_101810 == n3_101807)))})}; invoke(t242036, NM(2), SITE(154249), t242037, uint32_t(1)); }); });
}
} }
{ double i_101812 = n3_101807;
for (; (i_101812 >= 0.0); (i_101812 = (i_101812 - 1.0))) {
{
double t_101813 = (i_101812 / n3_101807);
(void)({ const Value t242041 = q2_101808; ({ const Value t242042[] = {listed({({ const Value t242043[] = {from3_101803, Value(m3_101809), Value(t_101813)}; call(G.mix11_4767, undefined, t242043, uint32_t(3)); }), ({ const Value t242044[] = {element(b_101806, 0.0), element(b_101806, 1.0), Value(t_101813)}; call(G.mix11_4767, undefined, t242044, uint32_t(3)); }), Value(((i_101812 == 0.0) || (i_101812 == n3_101807)))})}; invoke(t242041, NM(2), SITE(154250), t242042, uint32_t(1)); }); });
}
} }
return q2_101808;
}
// function 144299
Value w17230(const Call& c) { (void)c;     const Value t242053 = listOf(c[0]); Value b_101827 = element(t242053, 0.0); Value h4_101828 = element(t242053, 1.0); Value i_101829 = c[1]; 
return listed({b_101827, h4_101828, Value(false), i_101829});
}
// function 144396
Value w17256(const Call& c) { (void)c;   const double low9_101964 = num(c.fn->held_()[0]);  Value p_101975 = c[0]; 
return Value(less(element(p_101975, 1.0), Value(low9_101964), 0));
}
// quiet 146006
Value w17360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t244259 = G.ADDED_231; element(t244259, ({ Value t244257; t244257 = ({ const Value t244258 = get(self, NM(1099), SITE(155374)); if (t244258.none()) goto L244256; get(t244258, NM(141), SITE(155375)); }); L244256: t244257; })); })));
}
// body 148286
Value w17546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103159 = c[0]; Value dt_103160 = c[1]; Value v_103161 = c[2]; Value w_103162 = c[3]; 
Value p_103163 = get(self, NM(2027), SITE(157378)); Value c2_103164 = get(self, NM(160), SITE(157379)); Value q2_103165 = (truthy(get(self, NM(2154), SITE(157381))) ? Value(0.0) : ({ const Value t246792[] = {({ const Value t246793 = get(t_103159, NM(266), SITE(157380)); truthy(t246793) ? t246793 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp19_4848, undefined, t246792, uint32_t(3)); })); double W9_103166 = ({ double t246794 = G.TAU62_4843; (t246794 * num(get(c2_103164, NM(2645), SITE(157382)))); }); double n3_103167 = Jmax(1.0, std::ceil((num(dt_103160) / 0.008))); double h4_103168 = (num(dt_103160) / n3_103167); double want_103169 = ({ double t246796 = ({ double t246795 = (num(q2_103165) * num(get(c2_103164, NM(2002), SITE(157383)))); (t246795 * G.D6_4844); }); (t246796 * ((equal(get(self, NM(57), SITE(157384)), TX(675)) && less(q2_103165, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_103170 = ({ const Value t246797 = get(c2_103164, NM(127), SITE(157385)); truthy(t246797) ? t246797 : Value((equal(get(self, NM(57), SITE(157387)), TX(9192)) ? (num(get(self, NM(737), SITE(157386))) * 0.36) : 0.0)); }); Value hc_103171 = ({ const Value t246798 = get(c2_103164, NM(3721), SITE(157388)); truthy(t246798) ? t246798 : Value(0.62); });
{ double i_103175 = 0.0;
for (; (i_103175 < n3_103167); (i_103175 = (i_103175 + 1.0))) {
{
(void)({ const Value t246800 = p_103163; const Value t246802 = get(t246800, NM(3689), SITE(157389)); const Value t246803 = add(t246802, Value((({ double t246804 = (((want_103169 - num(get(p_103163, NM(190), SITE(157390)))) * W9_103166) * W9_103166); (t246804 - (((2.0 * 0.3) * W9_103166) * num(get(p_103163, NM(3689), SITE(157391))))); }) * h4_103168))); set(t246800, NM(3689), t246803, SITE(157392)); t246803; });
(void)({ const Value t246805 = p_103163; const Value t246807 = get(t246805, NM(190), SITE(157393)); const Value t246808 = add(t246807, Value((num(get(p_103163, NM(3689), SITE(157394))) * h4_103168))); set(t246805, NM(190), t246808, SITE(157395)); t246808; });
(void)({ const Value t246809 = p_103163; const Value t246811 = get(t246809, NM(3688), SITE(157396)); const Value t246812 = add(t246811, Value((({ double t246813 = ((((-num(get(p_103163, NM(3663), SITE(157397)))) * W9_103166) * W9_103166) * 1.2); (t246813 - (((2.0 * 0.3) * W9_103166) * num(get(p_103163, NM(3688), SITE(157398))))); }) * h4_103168))); set(t246809, NM(3688), t246812, SITE(157399)); t246812; });
(void)({ const Value t246816 = ({ const Value t246814[] = {({ Value t246815 = get(p_103163, NM(3663), SITE(157400)); add(t246815, Value((num(get(p_103163, NM(3688), SITE(157401))) * h4_103168))); }), Value((-0.07)), Value(0.07)}; call(G.clamp19_4848, undefined, t246814, uint32_t(3)); }); set(p_103163, NM(3663), t246816, SITE(157402)); t246816; });
if (truthy(({ const Value t246817 = b_103170; !truthy(t246817) ? t246817 : Value(!truthy(get(self, NM(2154), SITE(157403)))); }))) {
{
Value a2_103176 = get(p_103163, NM(689), SITE(157404)); double r22_103177 = (({ double t246818 = (num(b_103170) * num(b_103170)); (t246818 + (num(hc_103171) * num(hc_103171))); }) + 0.2); double up6_103178 = ({ double t246821 = (num(q2_103165) * ({ double t246819 = (num(hc_103171) * std::cos(num(a2_103176))); (t246819 + (num(b_103170) * std::sin(num(a2_103176)))); })); (t246821 - ({ double t246820 = (num(b_103170) * std::cos(num(a2_103176))); (t246820 - (num(hc_103171) * std::sin(num(a2_103176)))); })); });
(void)({ const Value t246822 = p_103163; const Value t246824 = get(t246822, NM(3687), SITE(157405)); const Value t246825 = add(t246824, Value((({ double t246827 = ({ double t246826 = ((G.G15_4845 * up6_103178) / r22_103177); (t246826 - (less(a2_103176, Value(0.1), 1) ? ((num(a2_103176) - 0.1) * 55.0) : 0.0)); }); (t246827 - (num(get(p_103163, NM(3687), SITE(157406))) * 5.0)); }) * h4_103168))); set(t246822, NM(3687), t246825, SITE(157407)); t246825; });
(void)({ const Value t246828 = add(a2_103176, Value((num(get(p_103163, NM(3687), SITE(157408))) * h4_103168))); set(p_103163, NM(689), t246828, SITE(157409)); t246828; });
if (less(get(p_103163, NM(689), SITE(157410)), Value(0.0), 0)) {
{
if (less(get(p_103163, NM(3687), SITE(157411)), Value((-0.3)), 0)) {
(void)({ const Value t246829 = p_103163; const Value t246831 = get(t246829, NM(3688), SITE(157412)); const double t246832 = (num(t246831) - 0.1); set(t246829, NM(3688), Value(t246832), SITE(157413)); t246832; });
}
(void)({ const double t246833 = 0.0; set(p_103163, NM(689), Value(t246833), SITE(157414)); t246833; });
(void)({ const double t246834 = 0.0; set(p_103163, NM(3687), Value(t246834), SITE(157415)); t246834; });
}
}
}
} else {
(void)({ const double t246836 = ({ const double t246835 = 0.0; set(p_103163, NM(3687), Value(t246835), SITE(157416)); t246835; }); set(p_103163, NM(689), Value(t246836), SITE(157417)); t246836; });
}
}
} }
bool run9_103172 = (less(get(t_103159, NM(2498), SITE(157418)), Value(0.0), 1) && less(get(t_103159, NM(1968), SITE(157419)), Value(0.0), 1)); bool crank8_103173 = (!run9_103172 && less(get(t_103159, NM(2573), SITE(157420)), Value(0.0), 1));
(void)({ const double t246843 = (equal(get(self, NM(57), SITE(157423)), TX(675)) ? 0.0 : (({ double t246842 = ({ double t246840 = ({ Value t246839 = ({ const Value t246837[] = {Value((((num(w_103162) - num(v_103161)) / 9.0) - 0.15))}; call(G.clamp19_4848, undefined, t246837, uint32_t(1)); }); (num(t246839) * num(({ const Value t246838[] = {Value((1.0 - (num(v_103161) / 25.0)))}; call(G.clamp19_4848, undefined, t246838, uint32_t(1)); }))); }); (t246840 * (less(get(t_103159, NM(38), SITE(157421)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t246842 * std::sin((({ Value t246841 = get(self, NM(154), SITE(157422)); (num(t246841) * G.TAU62_4843); }) * 11.5))); }) * 0.022)); set(p_103163, NM(999), Value(t246843), SITE(157424)); t246843; });
Value idle5_103174 = (run9_103172 ? ({ const Value t246844[] = {Value((1.35 - ({ Value t246847 = ({ const Value t246845 = get(t_103159, NM(0), SITE(157425)); truthy(t246845) ? t246845 : Value(0.0); }); (num(t246847) / (num(({ const Value t246846 = get(get(self, NM(3667), SITE(157426)), NM(1992), SITE(157427)); truthy(t246846) ? t246846 : Value(900.0); })) * 2.6)); })))}; call(G.clamp19_4848, undefined, t246844, uint32_t(1)); }) : Value((crank8_103173 ? 0.8 : 0.0)));
(void)({ const double t246853 = ({ double t246852 = ((num(idle5_103174) * num(get(c2_103164, NM(2400), SITE(157428)))) * 0.01); (t246852 * std::sin(({ double t246851 = ({ Value t246848 = get(self, NM(154), SITE(157429)); (num(t246848) * G.TAU62_4843); }); (t246851 * Jmin(13.0, ({ double t246850 = (crank8_103173 ? 4.0 : (num(({ const Value t246849 = get(t_103159, NM(0), SITE(157430)); truthy(t246849) ? t246849 : Value(0.0); })) / 60.0)); (t246850 * num(get(c2_103164, NM(3658), SITE(157431)))); }))); }))); }); set(p_103163, NM(2400), Value(t246853), SITE(157432)); t246853; });
(void)({ const Value t246854 = p_103163; const Value t246856 = get(t246854, NM(3664), SITE(157433)); const Value t246857 = add(t246856, Value(({ double t246860 = ({ Value t246859 = (truthy(get(self, NM(2205), SITE(157437))) ? ({ const Value t246858[] = {get(self, NM(141), SITE(157434)), get(get(self, NM(2205), SITE(157435)), NM(54), SITE(157436))}; call(G.flatDrop_4911, undefined, t246858, uint32_t(2)); }) : Value(0.0)); (num(t246859) - num(get(p_103163, NM(3664), SITE(157438)))); }); (t246860 * Jmin(1.0, (num(dt_103160) * 14.0))); }))); set(t246854, NM(3664), t246857, SITE(157439)); t246857; });
return undefined;
}
// esc 151289
Value w17743(const Call& c) { (void)c;     Value s2_104708 = c[0]; 
return ({ const Value t251333 = ({ const Value t251331 = Value(toStr(s2_104708)); ({ const Value t251332[] = {regex(TX(14158), "g"), TX(14159)}; invoke(t251331, NM(1642), SITE(161722), t251332, uint32_t(2)); }); }); ({ const Value t251334[] = {regex(TX(14160), "g"), TX(14161)}; invoke(t251333, NM(1642), SITE(161723), t251334, uint32_t(2)); }); });
}
// headOf2 151314
Value w17759(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104724 = c[0]; 
return ({ const Value t251362 = ({ const Value t251361 = ({ Value t251355 = G.OWN8_4963; element(t251355, ({ const Value t251354 = get(c2_104724, NM(1968), SITE(161747)); !t251354.none() ? t251354 : get(c2_104724, NM(141), SITE(161748)); })); }); truthy(t251361) ? t251361 : ({ Value t251357; t251357 = ({ const Value t251360 = ({ const Value t251358 = G.HEADS_4962; ({ const Value t251359[] = {Value(function(w17760, "", 1, {c2_104724}, 2))}; invoke(t251358, NM(381), SITE(161749), t251359, uint32_t(1)); }); }); if (t251360.none()) goto L251356; element(t251360, 0.0); }); L251356: t251357; }); }); truthy(t251362) ? t251362 : G.FUN_4965; });
}
// add 151986
Value w17856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104953 = c[0]; Value v_104954 = c[1]; Value most2_104955 = c[2]; 
while ((less(lengthOf(get(self, NM(204), SITE(162474)), SITE(162475)), most2_104955, 0) && less(t_104953, Value(({ Value t252083 = lengthOf(get(self, NM(204), SITE(162476)), SITE(162477)); (num(t252083) / num(get(self, NM(1611), SITE(162478)))); })), 3))) {
{
double w_104956 = ({ Value t252084 = lengthOf(get(self, NM(204), SITE(162479)), SITE(162480)); (num(t252084) / num(get(self, NM(1611), SITE(162481)))); }); double f3_104957 = (((equal(get(self, NM(153), SITE(162484)), null) || less(t_104953, get(self, NM(153), SITE(162485)), 2)) || less(get(self, NM(153), SITE(162486)), Value(w_104956), 1)) ? 1.0 : ({ double t252085 = (w_104956 - num(get(self, NM(153), SITE(162482)))); (t252085 / (num(t_104953) - num(get(self, NM(153), SITE(162483))))); }));
(void)({ const Value t252086 = get(self, NM(204), SITE(162487)); ({ const Value t252087[] = {Value(num(({ const Value t252089 = (equal(get(self, NM(153), SITE(162490)), null) ? v_104954 : ({ Value t252088 = get(self, NM(188), SITE(162488)); add(t252088, Value(((num(v_104954) - num(get(self, NM(188), SITE(162489)))) * f3_104957))); })); ({ const Value t252090[] = {get(self, NM(2715), SITE(162491))}; invoke(t252089, NM(195), SITE(162492), t252090, uint32_t(1)); }); })))}; invoke(t252086, NM(2), SITE(162493), t252087, uint32_t(1)); }); });
}
}
(void)({ const Value t252091 = t_104953; set(self, NM(153), t252091, SITE(162494)); t252091; });
(void)({ const Value t252092 = v_104954; set(self, NM(188), t252092, SITE(162495)); t252092; });
return undefined;
}
// crossing 151995
Value w17857(const Call& c) { (void)c;     Value g_104958 = c[0]; Value finish2_104959 = c[1]; 
{ double k_104960 = 1.0;
for (; ({ double t252094 = k_104960; less(Value(t252094), lengthOf(g_104958, SITE(162496)), 0); }); (k_104960 = (k_104960 + 1.0))) {
if (less(element(g_104958, k_104960), finish2_104959, 3)) {
return Value((({ double t252097 = (k_104960 - 1.0); (t252097 + ({ double t252096 = (num(finish2_104959) - num(element(g_104958, (k_104960 - 1.0)))); (t252096 / ({ Value t252095 = element(g_104958, k_104960); (num(t252095) - num(element(g_104958, (k_104960 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// friend 152045
Value w17859(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t252099 = ({ const Value t252098 = G.N8_5007; !truthy(t252098) ? t252098 : get(G.N8_5007, NM(132), SITE(162497)); }); !truthy(t252099) ? t252099 : Value(equal(get(G.N8_5007, NM(1098), SITE(162498)), Value(5.0))); })) ? G.N8_5007 : null);
}
// function 153069
Value w17956(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top3_105244 = num(c.fn->held_()[0]); const Value many4_105242 = c.fn->held_()[1]; const Value most2_105243 = c.fn->held_()[2]; const Value want_105241 = c.fn->held_()[3]; const Value S37_105245 = c.fn->held_()[4];  Value c3_105252 = c[0]; 
return Value(((((less(get(c3_105252, NM(604), SITE(163785)), Value(top3_105244), 2) && ({ double t253386 = ({ Value t253385 = get(self, NM(362), SITE(163786)); (num(t253385) - num(({ const Value t253384 = ({ Value t253383 = get(self, NM(3094), SITE(163787)); element(t253383, get(c3_105252, NM(50), SITE(163788))); }); !t253384.none() ? t253384 : Value((-99.0)); }))); }); (t253386 > G.AGAIN_5045); })) && (({ Value t253389 = get(self, NM(153), SITE(163789)); (num(t253389) - num(({ const Value t253388 = ({ Value t253387 = get(self, NM(3866), SITE(163790)); element(t253387, get(c3_105252, NM(50), SITE(163791))); }); !t253388.none() ? t253388 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t253393 = get(c3_105252, NM(1135), SITE(163792)); !truthy(t253393) ? t253393 : Value((({ Value t253392 = get(self, NM(153), SITE(163793)); (num(t253392) - num(({ const Value t253391 = ({ Value t253390 = get(self, NM(2198), SITE(163794)); element(t253390, get(c3_105252, NM(1135), SITE(163795))); }); !t253391.none() ? t253391 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_105242) || ((less(get(c3_105252, NM(198), SITE(163796)), most2_105243, 2) && less(get(c3_105252, NM(198), SITE(163797)), Value((Jmin(num(want_105241), num(S37_105245)) - 2.0)), 3)) && ({ Value t253394 = get(c3_105252, NM(198), SITE(163798)); less(t253394, Value((less(want_105241, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 153466
Value w18030(const Call& c) { Globals& G = *now_; (void)c;     Value e_105440 = c[0]; 
return Value(({ double t254161 = ({ double t254160 = ({ double t254158 = ({ Value t254155 = ({ const Value t254153[] = {e_105440, TX(14440), TX(14443)}; call(G.at15_5054, undefined, t254153, uint32_t(3)); }); (num(t254155) * num(({ Value t254154 = get(e_105440, NM(352), SITE(164514)); add(t254154, Value((0.7 * num(get(e_105440, NM(732), SITE(164515)))))); }))); }); (t254158 * num(({ const Value t254156 = e_105440; ({ const Value t254157[] = {Value(105.0), Value(190.0)}; invoke(t254156, NM(438), SITE(164516), t254157, uint32_t(2)); }); }))); }); (t254160 * num(({ const Value t254159[] = {get(e_105440, NM(135), SITE(164517)), Value(8.0), Value(13.0)}; call(G.up3_5052, undefined, t254159, uint32_t(3)); }))); }); (t254161 * (truthy(get(e_105440, NM(1404), SITE(164518))) ? 1.5 : 0.9)); }));
}
// function 153606
Value w18160(const Call& c) { Globals& G = *now_; (void)c;     Value e_105570 = c[0]; 
return Value((({ double t255144 = ({ Value t255142 = ({ const Value t255140[] = {e_105570, TX(188), TX(6898), TX(61), TX(132), TX(218), TX(2017), TX(2047), TX(14483), TX(14473), TX(14472)}; call(G.at15_5054, undefined, t255140, uint32_t(11)); }); (num(t255142) * num(({ const Value t255141[] = {e_105570, Value(14.5), Value(20.5)}; call(G.hours_5055, undefined, t255141, uint32_t(3)); }))); }); (t255144 * num(({ const Value t255143[] = {e_105570}; call(G.mild_5058, undefined, t255143, uint32_t(1)); }))); }) * 0.22));
}
// function 153642
Value w18195(const Call& c) { Globals& G = *now_; (void)c;     Value e_105605 = c[0]; 
return Value(({ double t255365 = ({ double t255362 = ({ double t255361 = ({ double t255358 = ({ Value t255356 = ({ const Value t255352 = e_105605; ({ const Value t255353[] = {Value(195.0), Value(272.0)}; invoke(t255352, NM(438), SITE(165077), t255353, uint32_t(2)); }); }); (num(t255356) * num(({ const Value t255354 = e_105605; ({ const Value t255355[] = {Value(16.0), Value(30.0)}; invoke(t255354, NM(405), SITE(165078), t255355, uint32_t(2)); }); }))); }); (t255358 * num(({ const Value t255357[] = {get(e_105605, NM(135), SITE(165079)), Value(14.0), Value(19.0)}; call(G.up3_5052, undefined, t255357, uint32_t(3)); }))); }); (t255361 * num(({ const Value t255359 = e_105605; ({ const Value t255360[] = {TX(666), TX(14444)}; invoke(t255359, NM(54), SITE(165080), t255360, uint32_t(2)); }); }))); }); (t255362 * double(less(get(e_105605, NM(203), SITE(165081)), Value(2200.0), 0))); }); (t255365 * (0.4 + (0.6 * num(({ const Value t255363 = e_105605; ({ const Value t255364[] = {Value(37.0)}; invoke(t255363, NM(71), SITE(165082), t255364, uint32_t(1)); }); }))))); }));
}
// function 153686
Value w18228(const Call& c) { (void)c;     Value e_105641 = c[0]; 
return Value(1.0);
}
// function 153774
Value w18268(const Call& c) { (void)c;     Value e_105686 = c[0]; 
return Value((({ double t255732 = ({ double t255731 = ({ Value t255728 = ({ const Value t255726 = e_105686; ({ const Value t255727[] = {Value(1100.0)}; invoke(t255726, NM(218), SITE(165257), t255727, uint32_t(1)); }); }); (num(t255728) * double((less(get(e_105686, NM(133), SITE(165258)), Value(13.5), 1) && less(get(e_105686, NM(133), SITE(165259)), Value(19.0), 0)))); }); (t255731 * num(({ const Value t255729 = e_105686; ({ const Value t255730[] = {Value(2.0), Value(8.0)}; invoke(t255729, NM(405), SITE(165260), t255730, uint32_t(2)); }); }))); }); (t255732 * double(less(get(e_105686, NM(135), SITE(165261)), Value(8.0), 1))); }) * 0.7));
}
// function 153780
Value w18273(const Call& c) { (void)c;     Value e_105691 = c[0]; 
return Value(({ double t255770 = ({ double t255769 = ({ Value t255766 = ({ const Value t255762 = e_105691; ({ const Value t255763[] = {TX(14445), TX(61), TX(226), TX(1974), TX(2185)}; invoke(t255762, NM(54), SITE(165282), t255763, uint32_t(5)); }); }); (num(t255766) * num(({ const Value t255764 = e_105691; ({ const Value t255765[] = {Value((-3.0)), Value(2.0)}; invoke(t255764, NM(405), SITE(165283), t255765, uint32_t(2)); }); }))); }); (t255769 * num(add(Value(0.3), ({ const Value t255767 = e_105691; ({ const Value t255768[] = {Value(60.0), Value(240.0)}; invoke(t255767, NM(438), SITE(165284), t255768, uint32_t(2)); }); })))); }); (t255770 * (truthy(get(e_105691, NM(1841), SITE(165285))) ? 0.5 : 1.0)); }));
}
// function 153811
Value w18302(const Call& c) { (void)c;     Value e_105720 = c[0]; 
return Value(({ Value t255952 = ({ const Value t255948 = e_105720; ({ const Value t255949[] = {TX(2044)}; invoke(t255948, NM(54), SITE(165380), t255949, uint32_t(1)); }); }); (num(t255952) * num(({ Value t255951 = ({ Value t255950 = get(e_105720, NM(732), SITE(165381)); add(t255950, get(e_105720, NM(352), SITE(165382))); }); add(t255951, Value((0.5 * num(get(e_105720, NM(293), SITE(165383)))))); }))); }));
}
// scare 154236
Value w18425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_105964 = c[0]; Value b_105965 = c[1]; Value t257176 = c[2]; if (t257176.undef()) t257176 = Value(1.0); Value k_105966 = t257176; 
(void)({ const Value t257178 = ({ Value t257177 = get(self, NM(153), SITE(166326)); add(t257177, Value((num(a2_105964) * num(k_105966)))); }); set(self, NM(3038), t257178, SITE(166327)); t257178; });
for (Walk t257179(get(self, NM(975), SITE(166328))); t257179.next();) { Value r_105967 = t257179.now();
{
double s2_105968 = (num(({ const Value t257180 = get(element(get(r_105967, NM(570), SITE(166329)), 7.0), NM(3970), SITE(166330)); truthy(t257180) ? t257180 : Value(0.0); })) * num(k_105966));
if (!truthy(s2_105968)) {
continue;
}
double d_105969 = ({ double t257182 = ({ Value t257181 = get(r_105967, NM(7), SITE(166331)); (num(t257181) - num(get(self, NM(1864), SITE(166332)))); }); Jhypot(t257182, num(get(r_105967, NM(139), SITE(166333)))); }); Value near14_105970 = ({ const Value t257183[] = {Value((1.25 - (d_105969 / 520.0)))}; call(G.lim4_5073, undefined, t257183, uint32_t(1)); });
if (less(near14_105970, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t257185 = get(r_105967, NM(1469), SITE(166334)); !truthy(t257185) ? t257185 : Value(({ Value t257184 = get(get(r_105967, NM(1469), SITE(166335)), NM(543), SITE(166336)); less(t257184, get(self, NM(153), SITE(166337)), 1); })); }))) {
(void)({ const Value t257186 = get(self, NM(143), SITE(166338)); ({ const Value t257187[] = {get(r_105967, NM(1469), SITE(166339)), Value((0.25 + (0.5 * num(({ const Value t257188 = self; invoke(t257188, NM(1347), SITE(166340), nullptr, uint32_t(0)); })))))}; invoke(t257186, NM(1112), SITE(166341), t257187, uint32_t(2)); }); });
}
(void)({ const double t257189 = 0.0; set(r_105967, NM(146), Value(t257189), SITE(166342)); t257189; });
(void)({ const double t257195 = ({ Value t257194 = get(r_105967, NM(535), SITE(166343)); Jmax(num(t257194), num(add(({ Value t257193 = get(self, NM(153), SITE(166344)); add(t257193, Value(({ double t257192 = (num(near14_105970) * s2_105968); (t257192 * num(add(a2_105964, Value(({ double t257191 = (num(b_105965) - num(a2_105964)); (t257191 * num(({ const Value t257190 = self; invoke(t257190, NM(1347), SITE(166345), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_105967, NM(535), Value(t257195), SITE(166346)); t257195; });
}
}
return undefined;
}
// function 154329
Value w18440(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_106033 = c[0]; 
return Value((equal(get(i_106033, NM(116), SITE(166494)), TX(668)) && (({ double t257357 = ({ Value t257356 = get(i_106033, NM(78), SITE(166495)); (num(t257356) - num(get(self, NM(1864), SITE(166496)))); }); Jhypot(t257357, num(get(i_106033, NM(139), SITE(166497)))); }) < 1500.0)));
}
// D10 155162
Value f18537(Value s2_106371, Value c2_106358) { 
Value d_106372 = ({ const Value t258722 = c2_106358; ({ const Value t258723[] = {Value(0.4)}; invoke(t258722, NM(3926), SITE(167835), t258723, uint32_t(1)); }); });
(void)({ const Value t258724 = s2_106371; set(get(d_106372, NM(3927), SITE(167836)), NM(536), t258724, SITE(167837)); t258724; });
return d_106372;
}
// function 155928
Value w18605(const Call& c) { (void)c;      
return Value(object());
}
// function 156123
Value w18653(const Call& c) { (void)c;     Value c2_106852 = c[0]; 
return get(c2_106852, NM(604), SITE(169086));
}
// function 156172
Value w18670(const Call& c) { (void)c;     Value w_106888 = c[0]; 
return ({ const Value t260292 = regex(TX(14559), ""); ({ const Value t260293[] = {w_106888}; invoke(t260292, NM(231), SITE(169190), t260293, uint32_t(1)); }); });
}
// function 156174
Value w18672(const Call& c) { (void)c;   const Value car3_106877 = c.fn->held_()[0]; const Value N9_106878 = c.fn->held_()[1];  Value q2_106890 = c[0]; 
return ({ const Value t260294 = car3_106877; ({ const Value t260295[] = {Value(function(w18673, "", 1, {N9_106878, q2_106890}, 2))}; invoke(t260294, NM(331), SITE(169191), t260295, uint32_t(1)); }); });
}
// X 156369
Value w18714(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_106989 = c[0]; 
return ({ Value t260540 = get(self, NM(654), SITE(169381)); add(t260540, Value((num(m3_106989) * num(get(get(self, NM(188), SITE(169382)), NM(164), SITE(169383)))))); });
}
// rolls 156399
Value w18718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_106998 = ({ Value t260569 = G.ART_1027; element(t260569, get(self, NM(141), SITE(169414))); }); Value ax2_106999 = get(A3_106998, NM(597), SITE(169415)); Value d_107000 = get(get(self, NM(2161), SITE(169416)), NM(1976), SITE(169417));
if (equal(get(get(self, NM(2161), SITE(169418)), NM(57), SITE(169419)), TX(144))) {
return Value(array());
}
return ({ const Value t260570 = ax2_106999; ({ const Value t260571[] = {Value(function(w18719, "", 2, {d_107000, ax2_106999}, 2))}; invoke(t260570, NM(53), SITE(169420), t260571, uint32_t(1)); }); });
}
// function 156608
Value w18735(const Call& c) { (void)c;     Value q2_107087 = c[0]; 
return Value(less(lengthOf(({ const Value t260857 = q2_107087; ({ const Value t260858[] = {Value(function(w18736, "", 1, {}, 2))}; invoke(t260857, NM(53), SITE(169790), t260858, uint32_t(1)); }); }), SITE(169791)), Value(9.0), 1));
}
// Y 158173
Value f18879(Value o_107993, Value at18_107982, Value y02_107972, Value y12_107973) { Globals& G = *now_; 
return (less(o_107993, Value((-3.7)), 0) ? ({ const Value t263365[] = {({ Value t263367 = element(at18_107982, 0.0); add(t263367, Value((({ Value t263366 = add(o_107993, Value(3.7)); (num(t263366) * (num(element(at18_107982, 0.0)) - num(y02_107972))); }) / 3.25))); }), y02_107972, y12_107973}; call(G.clamp4_260, undefined, t263365, uint32_t(3)); }) : ({ const Value t263368[] = {({ Value t263370 = element(at18_107982, 1.0); add(t263370, Value(((num(o_107993) * ({ Value t263369 = element(at18_107982, 1.0); (num(t263369) - num(element(at18_107982, 0.0))); })) / 3.7))); }), y02_107972, y12_107973}; call(G.clamp4_260, undefined, t263368, uint32_t(3)); }));
}
// ways 158896
Value w18944(const Call& c) { (void)c;     const Value t263831 = c[0]; needObject(t263831); Value n3_108275 = get(t263831, NM(146), SITE(172207)); Value tight2_108276 = get(t263831, NM(2015), SITE(172208)); 
return (!truthy(n3_108275) ? TX(14663) : (!truthy(tight2_108276) ? glue({n3_108275, TX(14664)}) : glue({n3_108275, TX(14665), tight2_108276, TX(14666)})));
}
// step 159684
Value w19012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108595 = c[0]; const Value t264862 = c[1]; needObject(t264862); Value s2_108596 = get(t264862, NM(78), SITE(173203)); Value y_108597 = get(t264862, NM(8), SITE(173204)); Value v_108598 = get(t264862, NM(188), SITE(173205)); Value t264863 = get(t264862, NM(1137), SITE(173206)); if (t264863.undef()) t264863 = Value(0.0); Value slide4_108599 = t264863; Value t264864 = get(t264862, NM(4072), SITE(173207)); if (t264864.undef()) t264864 = Value(0.0); Value sick_108600 = t264864; Value t264865 = get(t264862, NM(1282), SITE(173208)); if (t264865.undef()) t264865 = Value(false); Value fire4_108601 = t264865; 
if (!less(dt_108595, Value(0.0), 1)) {
return undefined;
}
Value C7_108602 = get(self, NM(160), SITE(173209)); Value L5_108603 = get(self, NM(192), SITE(173210)); Value w_108604 = get(self, NM(4), SITE(173211));
if ((equal(get(self, NM(119), SITE(173212)), null) || (std::fabs((num(s2_108596) - num(get(self, NM(119), SITE(173213))))) > 4000.0))) {
{
(void)({ const Value t264866 = s2_108596; set(self, NM(119), t264866, SITE(173214)); t264866; });
(void)({ const Value t264867 = L5_108603; invoke(t264867, NM(199), SITE(173215), nullptr, uint32_t(0)); });
(void)({ const Value t264868 = s2_108596; set(element(get(self, NM(423), SITE(173216)), 1.0), NM(54), t264868, SITE(173217)); t264868; });
}
}
double x_108605 = (num(s2_108596) - num(get(self, NM(119), SITE(173218)))); double a2_108606 = std::fabs(num(v_108598));
(void)({ Value t264870 = get(w_108604, NM(254), SITE(173219)); ({ const double t264869 = (-num(y_108597)); set(t264870, NM(115), Value(t264869), SITE(173220)); t264869; }); });
(void)({ const Value t264871 = v_108598; set(L5_108603, NM(188), t264871, SITE(173221)); t264871; });
(void)({ const Value t264872 = add(Value(x_108605), get(C7_108602, NM(758), SITE(173222))); set(L5_108603, NM(255), t264872, SITE(173223)); t264872; });
(void)({ const double t264873 = x_108605; set(self, NM(7), Value(t264873), SITE(173224)); t264873; });
(void)({ const Value t264874 = y_108597; set(self, NM(8), t264874, SITE(173225)); t264874; });
if ((less(slide4_108599, Value(0.35), 1) && (a2_108606 > 6.0))) {
{ Value i_108607 = ({ const Value t264876 = L5_108603; ({ const Value t264877[] = {Value(0.0), Value(({ double t264879 = (46.0 * (num(slide4_108599) - 0.25)); (t264879 * num(({ const Value t264878[] = {Value((a2_108606 / 24.0))}; call(G.clamp4_260, undefined, t264878, uint32_t(1)); }))); })), dt_108595}; invoke(t264876, NM(425), SITE(173226), t264877, uint32_t(3)); }); });
for (; truthy(({ const double t264880 = num(i_108607); i_108607 = Value((t264880 - 1.0)); t264880; })); ) {
{
double n3_108608 = ({ const Value t264881 = self; const Value t264883 = get(t264881, NM(146), SITE(173227)); const double t264884 = (num(t264883) + 1.0); set(t264881, NM(146), Value(t264884), SITE(173228)); t264884; });
(void)({ const Value t264885 = L5_108603; ({ const Value t264886[] = {Value(0.0), Value((num(add(Value(x_108605), (less(({ const Value t264887[] = {Value(n3_108608)}; call(G.rand2_5233, undefined, t264887, uint32_t(1)); }), Value(0.45), 0) ? get(C7_108602, NM(387), SITE(173229)) : get(C7_108602, NM(758), SITE(173230))))) - 0.2)), Value(0.06), Value((num(v_108598) * (0.25 + (0.25 * num(({ const Value t264888[] = {Value((n3_108608 + 7.0))}; call(G.rand2_5233, undefined, t264888, uint32_t(1)); })))))), Value((0.2 + (0.4 * num(({ const Value t264889[] = {Value((n3_108608 + 9.0))}; call(G.rand2_5233, undefined, t264889, uint32_t(1)); }))))), Value((0.7 + (1.1 * num(({ const Value t264890[] = {Value((n3_108608 + 3.0))}; call(G.rand2_5233, undefined, t264890, uint32_t(1)); }))))), Value((0.35 + (0.6 * num(slide4_108599))))}; invoke(t264885, NM(979), SITE(173231), t264886, uint32_t(7)); }); });
}
} }
}
if (truthy(({ const bool t264891 = less(sick_108600, Value(0.02), 1); t264891 ? Value(t264891) : fire4_108601; }))) {
{ Value i_108609 = ({ const Value t264893 = L5_108603; ({ const Value t264894[] = {Value(1.0), Value(({ double t264896 = (truthy(fire4_108601) ? 30.0 : (8.0 + (34.0 * num(sick_108600)))); (t264896 * num(({ const Value t264895[] = {Value((0.5 + (a2_108606 / 20.0)))}; call(G.clamp4_260, undefined, t264895, uint32_t(1)); }))); })), dt_108595}; invoke(t264893, NM(425), SITE(173232), t264894, uint32_t(3)); }); });
for (; truthy(({ const double t264897 = num(i_108609); i_108609 = Value((t264897 - 1.0)); t264897; })); ) {
{
double n3_108610 = ({ const Value t264898 = self; const Value t264900 = get(t264898, NM(146), SITE(173233)); const double t264901 = (num(t264900) + 1.0); set(t264898, NM(146), Value(t264901), SITE(173234)); t264901; }); bool black2_108611 = (truthy(fire4_108601) ? less(({ const Value t264902[] = {Value(n3_108610)}; call(G.rand2_5233, undefined, t264902, uint32_t(1)); }), Value(0.8), 0) : ({ Value t264904 = ({ const Value t264903[] = {Value(n3_108610)}; call(G.rand2_5233, undefined, t264903, uint32_t(1)); }); less(t264904, Value((num(sick_108600) * 0.6)), 0); }));
(void)({ const Value t264905 = L5_108603; ({ const Value t264906[] = {Value((black2_108611 ? 2.0 : 3.0)), ({ Value t264908 = add(Value(x_108605), get(self, NM(2093), SITE(173235))); add(t264908, Value(((num(({ const Value t264907[] = {Value((n3_108610 + 5.0))}; call(G.rand2_5233, undefined, t264907, uint32_t(1)); })) - 0.5) * 0.5))); }), Value((num(get(C7_108602, NM(203), SITE(173236))) * 0.5)), Value((num(v_108598) * ((a2_108606 > 3.0) ? 0.86 : 0.0))), Value((0.8 + (0.7 * num(({ const Value t264909[] = {Value((n3_108610 + 2.0))}; call(G.rand2_5233, undefined, t264909, uint32_t(1)); }))))), Value((1.4 + ({ double t264911 = (1.6 * num(({ const Value t264910[] = {Value((n3_108610 + 4.0))}; call(G.rand2_5233, undefined, t264910, uint32_t(1)); }))); (t264911 * num(add(Value(0.5), sick_108600))); }))), Value(({ double t264912 = (0.7 + (0.9 * num(sick_108600))); (t264912 + (truthy(fire4_108601) ? 0.7 : 0.0)); }))}; invoke(t264905, NM(979), SITE(173237), t264906, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t264913 = self; const Value t264915 = get(t264913, NM(2495), SITE(173238)); const Value t264916 = add(t264915, Value(({ double t264918 = ({ double t264917 = (truthy(fire4_108601) ? 1.0 : 0.0); (t264917 - num(get(self, NM(2495), SITE(173239)))); }); (t264918 * (1.0 - std::exp(((-num(dt_108595)) / 1.6)))); }))); set(t264913, NM(2495), t264916, SITE(173240)); t264916; });
(void)({ const Value t264919 = (less(get(self, NM(2495), SITE(173242)), Value(0.03), 0) ? Value(0.0) : get(self, NM(2495), SITE(173241))); set(w_108604, NM(1282), t264919, SITE(173243)); t264919; });
(void)({ const Value t264921 = (truthy(({ const bool t264920 = (less(slide4_108599, Value(0.35), 1) || less(sick_108600, Value(0.02), 1)); t264920 ? Value(t264920) : fire4_108601; })) ? Value(0.0) : add(get(self, NM(2298), SITE(173244)), dt_108595)); set(self, NM(2298), t264921, SITE(173245)); t264921; });
(void)({ const Value t264922 = L5_108603; ({ const Value t264923[] = {dt_108595}; invoke(t264922, NM(2684), SITE(173246), t264923, uint32_t(1)); }); });
return undefined;
}
// say6 160305
Value w19064(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_108862 = c.fn->held_()[0];  Value k_108876 = c[0]; Value x_108877 = c[1]; Value t265914 = c[2]; if (t265914.undef()) t265914 = Value(0.0); Value near14_108878 = t265914; 
Value w_108879 = element(get(self, NM(2198), SITE(174195)), k_108876);
if (((equal(w_108879, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_108879) - num(x_108877)))), near14_108878, 1)) || (equal(x_108877, Value(0.0)) && !equal(w_108879, Value(0.0))))) {
{
(void)({ const Value t265915 = x_108877; put(get(self, NM(2198), SITE(174196)), k_108876, t265915); t265915; });
(void)({ const Value t265916[] = {k_108876, x_108877}; call(send2_108862, undefined, t265916, uint32_t(2)); });
}
}
return undefined;
}
// save 160542
Value w19081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_108931 = c[0]; 
if (truthy(get(self, NM(485), SITE(174385)))) {
return undefined;
}
Value t_108932 = ({ const Value t266095 = global(NM(585), SITE(174386)); invoke(t266095, NM(586), SITE(174387), nullptr, uint32_t(0)); });
if ((!truthy(now4_108931) && ((num(t_108932) - num(({ const Value t266096 = get(self, NM(3822), SITE(174388)); truthy(t266096) ? t266096 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t266097 = t_108932; set(self, NM(3822), t266097, SITE(174389)); t266097; });
(void)({ const Value t266101 = made(SHAPE(2645), {(truthy(get(self, NM(150), SITE(174393))) ? get(self, NM(137), SITE(174390)) : get(get(self, NM(710), SITE(174391)), NM(137), SITE(174392))), Value(Jround(num(get(self, NM(1864), SITE(174394))))), Value(Jround(num(get(self, NM(2558), SITE(174395))))), (truthy(({ const Value t266100 = get(self, NM(150), SITE(174401)); truthy(t266100) ? t266100 : Value(looseEqual(get(get(self, NM(710), SITE(174402)), NM(78), SITE(174403)), null)); })) ? ({ const Value t266099 = get(({ Value t266098 = G.LANDS3_3659; element(t266098, get(get(self, NM(200), SITE(174396)), NM(79), SITE(174397))); }), NM(16), SITE(174398)); truthy(t266099) ? t266099 : Value(1.0); }) : get(get(self, NM(710), SITE(174399)), NM(16), SITE(174400)))}); set(self, NM(710), t266101, SITE(174404)); t266101; });
(void)({ const Value t266103 = ({ Obj* t266102 = object(2); copyInto(t266102, (truthy(get(get(self, NM(1272), SITE(174407)), NM(137), SITE(174408))) ? made(SHAPE(2646), {get(self, NM(1272), SITE(174405))}) : get(self, NM(1272), SITE(174406)))); { const Name k_ = nameOf(get(self, NM(50), SITE(174409))); t266102->put(k_, get(self, NM(710), SITE(174410))); } Value{t266102}; }); set(self, NM(1272), t266103, SITE(174411)); t266103; });
(void)({ const Value t266104 = get(get(self, NM(3778), SITE(174412)), NM(1624), SITE(174413)); ({ const Value t266105[] = {TX(14675), get(self, NM(1272), SITE(174414))}; invoke(t266104, NM(200), SITE(174415), t266105, uint32_t(2)); }); });
if (truthy(({ const Value t266106 = get(self, NM(2425), SITE(174416)); !truthy(t266106) ? t266106 : Value(!looseEqual(get(self, NM(133), SITE(174417)), null)); }))) {
(void)({ const Value t266107 = get(get(self, NM(3778), SITE(174418)), NM(1624), SITE(174419)); ({ const Value t266108[] = {TX(14681), made(SHAPE(2647), {({ const Value t266109 = global(NM(550), SITE(174420)); invoke(t266109, NM(586), SITE(174421), nullptr, uint32_t(0)); }), get(self, NM(293), SITE(174422)), Value((Jround((Jmod(num(get(self, NM(133), SITE(174423))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(200), SITE(174424)), NM(454), SITE(174425)), get(get(self, NM(2425), SITE(174426)), NM(586), SITE(174427))})}; invoke(t266107, NM(200), SITE(174428), t266108, uint32_t(2)); }); });
}
return undefined;
}
// rnd 160570
Value w19084(const Call& c) { Globals& G = *now_; (void)c;   const Value o_108934 = c.fn->held_()[0]; Box* n3_108937 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t266139[] = {get(o_108934, NM(1087), SITE(174493)), Value(77.0), (n3_108937->v = Value((num(n3_108937->v) + 1.0)))}; call(G.hash_264, undefined, t266139, uint32_t(3)); });
}
// guests 160818
Value w19117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(150), SITE(174821))) ? ({ const Value t266405 = ({ Value t266402; t266402 = ({ const Value t266404 = get(({ const Value t266403[] = {get(self, NM(150), SITE(174818))}; call(G.liveOf_2204, undefined, t266403, uint32_t(1)); }), NM(1512), SITE(174819)); if (t266404.none()) goto L266401; get(t266404, NM(204), SITE(174820)); }); L266401: t266402; }); truthy(t266405) ? t266405 : Value(array()); }) : Value(array()));
}
// function 161041
Value w19126(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109067 = c[0]; Value v2_109068 = c[1]; 
return ({ const Value t266842 = get(self, NM(3778), SITE(175335)); ({ const Value t266843[] = {TX(2972), made(SHAPE(1179), {k_109067, v2_109068})}; invoke(t266842, NM(2494), SITE(175336), t266843, uint32_t(2)); }); });
}
// word_ 161131
Value w19137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109115 = c[0]; 
Value f3_109116 = get(self, NM(478), SITE(175511)); Value d_109117 = Value(function(w19138, "d", 1, {}, 2)); bool full_109118 = ({ Value t267006 = get(t_109115, NM(2552), SITE(175512)); less(t267006, Value((num(({ const Value t267005 = get(self, NM(3778), SITE(175513)); invoke(t267005, NM(557), SITE(175514), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_109119 = add(({ const Value t267007 = get(f3_109116, NM(1060), SITE(175515)); !t267007.none() ? t267007 : Value(0.0); }), Value(1.0));
Value self2_109121 = ({ const bool t267011 = !!truthy(({ Value t267009; t267009 = ({ const Value t267010 = get(self, NM(4103), SITE(175516)); if (t267010.none()) goto L267008; get(t267010, NM(128), SITE(175517)); }); L267008: t267009; })); !t267011 ? Value(t267011) : get(get(self, NM(1060), SITE(175518)), NM(419), SITE(175519)); }); Value quiet4_109122 = get(self, NM(421), SITE(175520));
if (truthy(({ const Value t267015 = ({ const Value t267014 = ({ const Value t267013 = ({ const Value t267012 = self2_109121; !truthy(t267012) ? t267012 : Value(!equal(get(f3_109116, NM(559), SITE(175521)), TX(42))); }); !truthy(t267013) ? t267013 : Value(!equal(get(f3_109116, NM(559), SITE(175522)), TX(107))); }); !truthy(t267014) ? t267014 : Value(!equal(get(f3_109116, NM(559), SITE(175523)), TX(1007))); }); !truthy(t267015) ? t267015 : Value((std::fabs(num(get(t_109115, NM(1959), SITE(175524)))) > 0.5)); }))) {
return (truthy(quiet4_109122) ? null : listed({(less(get(({ const Value t267016 = get(self, NM(3778), SITE(175525)); invoke(t267016, NM(4077), SITE(175526), nullptr, uint32_t(0)); }), NM(1994), SITE(175527)), Value(0.05), 1) ? TX(14715) : TX(14716)), TX(3024)}));
}
{
Value w_109129 = ({ const Value t267020 = ({ const bool t267017 = !truthy(get(self, NM(590), SITE(175528))); !t267017 ? Value(t267017) : get(self, NM(150), SITE(175529)); }); !truthy(t267020) ? t267020 : ({ const Value t267019 = get(get(({ const Value t267018[] = {get(self, NM(150), SITE(175530))}; call(G.liveOf_2204, undefined, t267018, uint32_t(1)); }), NM(785), SITE(175531)), NM(1147), SITE(175532)); invoke(t267019, NM(1621), SITE(175533), nullptr, uint32_t(0)); }); });
if (truthy(w_109129)) {
return w_109129;
}
}
{
Value w_109130 = ({ const Value t267025 = ({ const bool t267021 = !truthy(get(self, NM(590), SITE(175534))); !t267021 ? Value(t267021) : get(self, NM(150), SITE(175535)); }); !truthy(t267025) ? t267025 : ({ const Value t267023 = get(get(({ const Value t267022[] = {get(self, NM(150), SITE(175536))}; call(G.liveOf_2204, undefined, t267022, uint32_t(1)); }), NM(785), SITE(175537)), NM(1508), SITE(175538)); ({ const Value t267024[] = {d_109117, (truthy(get(self, NM(1428), SITE(175540))) ? (truthy(get(self, NM(2584), SITE(175539))) ? TX(13) : TX(9)) : TX(2))}; invoke(t267023, NM(1621), SITE(175541), t267024, uint32_t(2)); }); }); });
if (truthy(w_109130)) {
return w_109130;
}
}
bool rest5_109123 = equal(({ Value t267027; t267027 = ({ const Value t267028 = get(f3_109116, NM(561), SITE(175542)); if (t267028.none()) goto L267026; get(t267028, NM(57), SITE(175543)); }); L267026: t267027; }), TX(42)); bool low__109124 = less(get(t_109115, NM(2570), SITE(175544)), Value(30.0), 0);
if (truthy(get(self, NM(590), SITE(175545)))) {
return (equal(get(get(self, NM(590), SITE(175551)), NM(57), SITE(175552)), TX(1015)) ? listed({TX(14717), TX(2)}) : (truthy(get(get(self, NM(590), SITE(175549)), NM(1129), SITE(175550))) ? listed({glue({TX(14718), (truthy(get(({ const Value t267029 = get(self, NM(3778), SITE(175546)); invoke(t267029, NM(4077), SITE(175547), nullptr, uint32_t(0)); }), NM(1858), SITE(175548))) ? TX(675) : TX(2649))}), TX(2)}) : listed({TX(14719), TX(3024)})));
}
if ((rest5_109123 && !equal(get(f3_109116, NM(559), SITE(175553)), TX(241)))) {
{
if (equal(get(f3_109116, NM(559), SITE(175554)), TX(42))) {
return listed({TX(14720), TX(3024)});
}
if (equal(get(f3_109116, NM(559), SITE(175555)), TX(27))) {
return ((less(get(f3_109116, NM(3835), SITE(175560)), Value((-3.0)), 0) && less(get(t_109115, NM(1959), SITE(175561)), Value(12.0), 1)) ? null : (less(get(f3_109116, NM(3835), SITE(175559)), Value(0.0), 1) ? listed({glue({TX(14721), f19139(get(f3_109116, NM(3835), SITE(175556)))}), TX(3024)}) : (less(get(f3_109116, NM(3835), SITE(175558)), Value((-3.0)), 0) ? listed({glue({TX(14722), f19139(get(f3_109116, NM(3835), SITE(175557))), TX(14723)}), TX(5238)}) : listed({TX(14724), TX(3024)}))));
}
if (equal(get(f3_109116, NM(559), SITE(175562)), TX(2987))) {
return listed({TX(14705), TX(3024)});
}
if ((equal(get(f3_109116, NM(559), SITE(175563)), TX(14405)) && less(get(t_109115, NM(1959), SITE(175564)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t267030 = get(self, NM(3778), SITE(175565)); invoke(t267030, NM(4077), SITE(175566), nullptr, uint32_t(0)); }), NM(1858), SITE(175567))) ? TX(14725) : TX(14726)), TX(2)});
}
if (truthy(({ const Value t267031 = get(get(self, NM(1060), SITE(175568)), NM(419), SITE(175569)); truthy(t267031) ? t267031 : Value(less(get(f3_109116, NM(3835), SITE(175570)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(1060), SITE(175571)), NM(391), SITE(175572)))) {
return null;
}
if ((((less(get(t_109115, NM(2552), SITE(175573)), Value(0.0), 1) && !low__109124) && !truthy(({ Value t267033; t267033 = ({ const Value t267034 = get(get(self, NM(150), SITE(175574)), NM(1502), SITE(175575)); if (t267034.none()) goto L267032; ({ const Value t267035[] = {get(self, NM(1864), SITE(175576)), d_109117}; invoke(t267034, NM(1621), SITE(175577), t267035, uint32_t(2)); }); }); L267032: t267033; }))) && (equal(get(f3_109116, NM(559), SITE(175578)), TX(243)) || equal(get(f3_109116, NM(559), SITE(175579)), TX(50))))) {
return listed({glue({TX(14727), (less(get(f3_109116, NM(3835), SITE(175581)), Value(15.0), 0) ? TX(4808) : f19138(get(f3_109116, NM(3835), SITE(175580)))), TX(14728)}), TX(2)});
}
}
}
if ((rest5_109123 && !equal(get(f3_109116, NM(559), SITE(175582)), TX(241)))) {
{
if (less(get(t_109115, NM(2552), SITE(175583)), Value(0.0), 2)) {
return (less(get(t_109115, NM(1959), SITE(175584)), Value(2.0), 0) ? listed({TX(14729), TX(2993)}) : listed({TX(14730), TX(2993)}));
}
Value h4_109131 = ({ Value t267037; t267037 = ({ const Value t267038 = get(get(self, NM(150), SITE(175585)), NM(1502), SITE(175586)); if (t267038.none()) goto L267036; ({ const Value t267039[] = {get(self, NM(1864), SITE(175587)), d_109117}; invoke(t267038, NM(1621), SITE(175588), t267039, uint32_t(2)); }); }); L267036: t267037; });
if (truthy(h4_109131)) {
return h4_109131;
}
if (low__109124) {
return ({ const Value t267040 = self; ({ const Value t267041[] = {d_109117}; invoke(t267040, NM(4114), SITE(175589), t267041, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t267042 = get(get(self, NM(1060), SITE(175590)), NM(419), SITE(175591)); !truthy(t267042) ? t267042 : get(f3_109116, NM(363), SITE(175592)); }))) {
return ((less(get(get(self, NM(1060), SITE(175595)), NM(2196), SITE(175596)), Value(0.0), 1) || less(get(t_109115, NM(1959), SITE(175597)), Value(1.0), 0)) ? listed({glue({TX(14731), (({ bool t267043 = less(get(f3_109116, NM(363), SITE(175593)), Value(0.0), 1); equal(Value(t267043), get(self, NM(2584), SITE(175594))); }) ? TX(13) : TX(9))}), TX(5238)}) : null);
}
if (truthy(({ const Value t267045 = ({ const Value t267044 = get(get(self, NM(1060), SITE(175598)), NM(391), SITE(175599)); !truthy(t267044) ? t267044 : Value(!truthy(get(get(self, NM(1060), SITE(175600)), NM(419), SITE(175601)))); }); !truthy(t267045) ? t267045 : Value((equal(get(f3_109116, NM(559), SITE(175602)), TX(243)) || equal(get(f3_109116, NM(559), SITE(175603)), TX(50)))); }))) {
return null;
}
if (equal(get(f3_109116, NM(559), SITE(175604)), TX(1006))) {
return listed({TX(14732), TX(3024)});
}
if (truthy(({ const Value t267051 = ({ const bool t267046 = equal(get(f3_109116, NM(559), SITE(175605)), TX(27)); !t267046 ? Value(t267046) : get(get(self, NM(1060), SITE(175606)), NM(419), SITE(175607)); }); !truthy(t267051) ? t267051 : ({ Value t267048; t267048 = ({ const Value t267050 = get(({ const Value t267049 = get(self, NM(3778), SITE(175608)); invoke(t267049, NM(4077), SITE(175609), nullptr, uint32_t(0)); }), NM(2503), SITE(175610)); if (t267050.none()) goto L267047; get(t267050, NM(1060), SITE(175611)); }); L267047: t267048; }); }))) {
return (less(get(f3_109116, NM(3835), SITE(175615)), Value(1.5), 1) ? listed({glue({TX(14733), n3_109119, TX(3752), f19139(get(f3_109116, NM(3835), SITE(175612)))}), TX(3024)}) : (less(get(f3_109116, NM(3835), SITE(175614)), Value((-1.5)), 0) ? listed({glue({TX(14722), f19139(get(f3_109116, NM(3835), SITE(175613))), TX(14734), n3_109119}), TX(5238)}) : listed({glue({TX(14735), n3_109119}), TX(3024)})));
}
if (equal(get(f3_109116, NM(559), SITE(175616)), TX(2987))) {
return listed({TX(14736), TX(3024)});
}
if (truthy(({ const bool t267053 = equal(get(f3_109116, NM(559), SITE(175617)), TX(1007)); t267053 ? Value(t267053) : ({ const bool t267052 = equal(get(f3_109116, NM(559), SITE(175618)), TX(242)); !t267052 ? Value(t267052) : get(self, NM(4094), SITE(175619)); }); }))) {
return listed({TX(14737), TX(3024)});
}
double flown_109125 = ({ Value t267057 = ({ const Value t267054 = get(self, NM(2214), SITE(175620)); truthy(t267054) ? t267054 : Value(0.0); }); Jmin(num(t267057), ({ Value t267056 = get(t_109115, NM(2552), SITE(175621)); (num(t267056) - num(({ const Value t267055 = get(self, NM(2930), SITE(175622)); !t267055.none() ? t267055 : get(t_109115, NM(2552), SITE(175623)); }))); })); });
if (truthy(({ const bool t267059 = equal(get(f3_109116, NM(559), SITE(175624)), TX(107)); t267059 ? Value(t267059) : ({ const bool t267058 = equal(get(f3_109116, NM(559), SITE(175625)), TX(242)); !t267058 ? Value(t267058) : get(get(self, NM(1060), SITE(175626)), NM(419), SITE(175627)); }); }))) {
return ((flown_109125 < 1.0) ? listed({TX(5328), TX(3024)}) : listed({glue({({ const Value t267060 = G.U_21; ({ const Value t267061[] = {TX(5261), Value(flown_109125)}; invoke(t267060, NM(78), SITE(175628), t267061, uint32_t(2)); }); }), TX(14164)}), TX(3024)}));
}
if ((equal(get(f3_109116, NM(559), SITE(175629)), TX(14405)) && less(get(t_109115, NM(1959), SITE(175630)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t267062 = get(self, NM(3778), SITE(175631)); invoke(t267062, NM(4077), SITE(175632), nullptr, uint32_t(0)); }), NM(1858), SITE(175633))) ? TX(14725) : TX(14726)), TX(2)});
}
if (less(get(t_109115, NM(2552), SITE(175634)), Value(0.0), 2)) {
return (less(get(t_109115, NM(1959), SITE(175635)), Value(2.0), 0) ? listed({TX(14729), TX(2993)}) : listed({TX(14730), TX(2993)}));
}
{
Value h4_109132 = ({ Value t267064; t267064 = ({ const Value t267065 = get(get(self, NM(150), SITE(175636)), NM(1502), SITE(175637)); if (t267065.none()) goto L267063; ({ const Value t267066[] = {get(self, NM(1864), SITE(175638)), d_109117}; invoke(t267065, NM(1621), SITE(175639), t267066, uint32_t(2)); }); }); L267063: t267064; });
if (truthy(h4_109132)) {
return h4_109132;
}
Value l_109133 = ({ Value t267068; t267068 = ({ const Value t267069 = get(get(self, NM(150), SITE(175640)), NM(79), SITE(175641)); const Value t267070 = get(t267069, NM(4115), SITE(175642)); if (t267070.none()) goto L267067; ({ const Value t267071[] = {get(self, NM(150), SITE(175643)), get(self, NM(1864), SITE(175644))}; call(t267070, t267069, t267071, uint32_t(2)); }); }); L267067: t267068; });
if (truthy(l_109133)) {
return listed({l_109133, TX(2)});
}
}
if (full_109118) {
return null;
}
bool low9_109126 = (less(get(t_109115, NM(2570), SITE(175645)), Value(30.0), 0) || !!truthy(get(t_109115, NM(2651), SITE(175646))));
if (truthy(({ const Value t267076 = ({ Value t267073; t267073 = ({ const Value t267075 = get(({ const Value t267074 = get(self, NM(3778), SITE(175647)); invoke(t267074, NM(4077), SITE(175648), nullptr, uint32_t(0)); }), NM(2503), SITE(175649)); if (t267075.none()) goto L267072; get(t267075, NM(1060), SITE(175650)); }); L267072: t267073; }); !truthy(t267076) ? t267076 : Value((equal(get(f3_109116, NM(559), SITE(175651)), TX(243)) || equal(get(f3_109116, NM(559), SITE(175652)), TX(50)))); }))) {
return listed({glue({TX(14738), (less(get(f3_109116, NM(3835), SITE(175654)), Value(15.0), 0) ? TX(4808) : f19138(get(f3_109116, NM(3835), SITE(175653)))), TX(14739), (truthy(get(self, NM(1428), SITE(175656))) ? glue({TX(14740), (truthy(get(self, NM(2584), SITE(175655))) ? TX(13) : TX(9))}) : TX(2))}), (low9_109126 ? TX(5238) : TX(2))});
}
if (((equal(get(f3_109116, NM(559), SITE(175657)), TX(243)) || equal(get(f3_109116, NM(559), SITE(175658)), TX(27))) || equal(get(f3_109116, NM(559), SITE(175659)), TX(242)))) {
return (truthy(get(get(self, NM(1060), SITE(175665)), NM(419), SITE(175666))) ? (full_109118 ? null : listed({TX(14736), TX(3024)})) : (equal(get(f3_109116, NM(559), SITE(175664)), TX(243)) ? listed({glue({TX(14738), (less(get(f3_109116, NM(3835), SITE(175661)), Value(15.0), 0) ? TX(4808) : f19138(get(f3_109116, NM(3835), SITE(175660)))), TX(14739), (truthy(get(self, NM(1428), SITE(175663))) ? glue({TX(14740), (truthy(get(self, NM(2584), SITE(175662))) ? TX(13) : TX(9))}) : TX(2))}), (low9_109126 ? TX(5238) : TX(2))}) : null));
}
if (equal(get(f3_109116, NM(559), SITE(175667)), TX(50))) {
return listed({glue({TX(14738), (less(get(f3_109116, NM(3835), SITE(175669)), Value(15.0), 0) ? TX(4808) : f19138(get(f3_109116, NM(3835), SITE(175668)))), TX(14739), (truthy(get(self, NM(1428), SITE(175671))) ? glue({TX(14740), (truthy(get(self, NM(2584), SITE(175670))) ? TX(13) : TX(9))}) : TX(2))}), (low9_109126 ? TX(5238) : TX(2))});
}
if (low9_109126) {
return ({ const Value t267077 = self; ({ const Value t267078[] = {d_109117}; invoke(t267077, NM(4114), SITE(175672), t267078, uint32_t(1)); }); });
}
return null;
}
// board 161285
Value w19150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109194 = c[0]; const Value t267241 = c[1]; needObject(t267241); Value f3_109195 = get(t267241, NM(202), SITE(175893)); Value w_109196 = get(t267241, NM(4), SITE(175894)); Value h4_109197 = get(t267241, NM(203), SITE(175895)); Value H6_109198 = get(t267241, NM(221), SITE(175896)); Value y_109199 = get(t267241, NM(8), SITE(175897)); Value l_109200 = get(t267241, NM(204), SITE(175898)); Value e_109201 = get(t267241, NM(247), SITE(175899)); Value t_109202 = get(t267241, NM(153), SITE(175900)); Value i_109203 = get(t267241, NM(141), SITE(175901)); Value much2_109204 = get(t267241, NM(249), SITE(175902)); Value prof_109205 = get(t267241, NM(211), SITE(175903)); Value inside12_109206 = get(t267241, NM(1150), SITE(175904)); Value inCab_109207 = get(t267241, NM(4119), SITE(175905)); Value swift_109208 = get(t267241, NM(790), SITE(175906)); Value L0_109209 = get(t267241, NM(4120), SITE(175907)); Value narrow2_109210 = get(t267241, NM(3435), SITE(175908)); Value over24_109211 = get(t267241, NM(520), SITE(175909)); Value lie2_109212 = get(t267241, NM(3114), SITE(175910)); 
Value Q6_109213 = get(self, NM(2495), SITE(175911)); Value grey2_109214 = (truthy(get(f3_109195, NM(326), SITE(175912))) ? call(G.pastel_110, undefined, nullptr, uint32_t(0)) : TX(2889)); Value cabUp_109215 = ({ const Value t267242 = inside12_109206; !truthy(t267242) ? t267242 : Value(!truthy(get(f3_109195, NM(326), SITE(175913)))); }); Value R_2_109216 = get(self, NM(4086), SITE(175914));
(void)({ const Value t267243 = get(self, NM(2584), SITE(175915)); set(Q6_109213, NM(707), t267243, SITE(175916)); t267243; });
(void)({ const Value t267248 = (truthy(({ const Value t267247 = ({ Value t267245; t267245 = ({ const Value t267246 = R_2_109216; if (t267246.none()) goto L267244; get(t267246, NM(163), SITE(175917)); }); L267244: t267245; }); !truthy(t267247) ? t267247 : get(R_2_109216, NM(1987), SITE(175918)); })) ? Value(function(w19151, "", 1, {R_2_109216}, 2)) : null); set(Q6_109213, NM(2003), t267248, SITE(175919)); t267248; });
(void)({ const Value t267251 = ({ const Value t267250 = ({ const Value t267249 = cabUp_109215; !truthy(t267249) ? t267249 : Value(!truthy(much2_109204)); }); !truthy(t267250) ? t267250 : Value(less(global(NM(10), SITE(175920)), Value(680.0), 2)); }); set(Q6_109213, NM(2015), t267251, SITE(175921)); t267251; });
(void)({ const Value t267259 = ({ double t267256 = (num(w_109196) / 2.0); double t267257 = (truthy(get(f3_109195, NM(13), SITE(175924))) ? ({ Value t267254 = get(f3_109195, NM(13), SITE(175922)); (num(t267254) - (truthy(get(f3_109195, NM(326), SITE(175923))) ? (truthy(({ const Value t267252 = inside12_109206; !truthy(t267252) ? t267252 : Value(less(w_109196, Value(700.0), 0)); })) ? 34.0 : 6.0) : (truthy(({ const Value t267253 = cabUp_109215; !truthy(t267253) ? t267253 : Value(!truthy(much2_109204)); })) ? 47.0 : 42.0))); }) : 12.0); Value t267258 = get(Q6_109213, NM(586), SITE(175925)); f5317(x_109194, t267256, t267257, t267258, (truthy(get(Q6_109213, NM(2015), SITE(175926))) ? 0.8 : (truthy(({ const Value t267255 = cabUp_109215; !truthy(t267255) ? t267255 : Value(!truthy(much2_109204)); })) ? 0.86 : 1.0))); }); set(Q6_109213, NM(4121), t267259, SITE(175927)); t267259; });
if (less(much2_109204, Value(2.0), 1)) {
return undefined;
}
Value L5_109217 = ({ Value t267262 = G.HUD_70; ({ const Value t267261 = f5286(Q6_109213, std::fabs(num(({ const Value t267260 = get(t_109202, NM(1515), SITE(175928)); !t267260.none() ? t267260 : Value((num(get(t_109202, NM(1959), SITE(175929))) / 3.6)); })))); set(t267262, NM(2495), t267261, SITE(175930)); t267261; }); });
if (truthy(({ const Value t267263 = get(f3_109195, NM(326), SITE(175931)); !truthy(t267263) ? t267263 : get(Q6_109213, NM(2562), SITE(175932)); }))) {
return undefined;
}
if (truthy(call(G.few_81, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_109195, NM(326), SITE(175933)))) {
{
(void)f19152(1.0, x_109194);
(void)({ double t267264 = (num(e_109201) - 166.0); f5295(x_109194, L5_109217, t267264, e_109201, add(y_109199, Value(18.0)), grey2_109214, undefined); });
(void)f19152(0.0, x_109194);
}
} else {
if (truthy(({ const Value t267268 = prof_109205; !truthy(t267268) ? t267268 : ({ const Value t267267 = get(self, NM(199), SITE(175934)); truthy(t267267) ? t267267 : Value(!truthy(({ const Value t267265 = get(get(global(NM(5), SITE(175935)), NM(6), SITE(175936)), NM(18), SITE(175937)); ({ const Value t267266[] = {TX(1852)}; invoke(t267265, NM(2520), SITE(175938), t267266, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t267269 = self; ({ const Value t267270[] = {x_109194, made(SHAPE(2146), {Value(0.0), Value(({ double t267271 = (num(h4_109197) - num(get(f3_109195, NM(736), SITE(175939)))); (t267271 - num((less(prof_109205, Value(30.0), 0) ? prof_109205 : Value((truthy(get(f3_109195, NM(736), SITE(175940))) ? 70.0 : 62.0))))); })), w_109196, (less(prof_109205, Value(30.0), 0) ? prof_109205 : Value(62.0))}), get(self, NM(150), SITE(175941)), made(SHAPE(331), {(truthy(get(f3_109195, NM(736), SITE(175942))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t267269, NM(4122), SITE(175943), t267270, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(get(f3_109195, NM(326), SITE(175944)))) {
{
(void)call(swift_109208, undefined, nullptr, uint32_t(0));
(void)f19152(1.0, x_109194);
if (truthy(inCab_109207)) {
(void)({ const Value t267272[] = {x_109194, L5_109217, L0_109209, e_109201, add(y_109199, Value(17.0)), grey2_109214}; call(G.three_5180, undefined, t267272, uint32_t(6)); });
} else {
if (truthy(get(f3_109195, NM(399), SITE(175945)))) {
(void)({ const Value t267273[] = {x_109194, L5_109217, L0_109209, e_109201, add(y_109199, Value(18.0)), grey2_109214}; call(G.three_5180, undefined, t267273, uint32_t(6)); });
} else {
if (truthy(({ const Value t267274 = self; ({ const Value t267275[] = {f3_109195}; invoke(t267274, NM(2493), SITE(175946), t267275, uint32_t(1)); }); }))) {
(void)({ double t267276 = (num(e_109201) - 166.0); f5295(x_109194, L5_109217, t267276, e_109201, add(y_109199, Value(18.0)), grey2_109214, Value(1.0)); });
} else {
(void)({ const Value t267277[] = {x_109194, L5_109217, L0_109209, e_109201, add(y_109199, Value(17.0)), grey2_109214}; call(G.three_5180, undefined, t267277, uint32_t(6)); });
}
}
}
(void)f19152(0.0, x_109194);
return undefined;
}
}
Value hid_109219 = ({ const bool t267280 = !truthy(get(self, NM(199), SITE(175947))); !t267280 ? Value(t267280) : ({ const Value t267278 = get(get(global(NM(5), SITE(175948)), NM(6), SITE(175949)), NM(18), SITE(175950)); ({ const Value t267279[] = {TX(1852)}; invoke(t267278, NM(2520), SITE(175951), t267279, uint32_t(1)); }); }); }); Value strip6_109220 = Value(function(w19153, "strip6", 2, {prof_109205, x_109194, w_109196, self}, 2));
if (truthy(({ const Value t267282 = ({ const Value t267281 = cabUp_109215; !truthy(t267281) ? t267281 : much2_109204; }); !truthy(t267282) ? t267282 : get(G.HUD_70, NM(216), SITE(175952)); }))) {
{
Value says_109226 = (equal(({ Value t267287; t267287 = ({ const Value t267288 = get(self, NM(2286), SITE(175955)); if (t267288.none()) goto L267286; get(t267288, NM(141), SITE(175956)); }); L267286: t267287; }), i_109203) ? get(self, NM(2286), SITE(175953)) : ({ const Value t267285 = ({ Obj* t267283 = object(2); t267283->put(NM(141), i_109203); copyInto(t267283, ({ const Value t267284[] = {i_109203}; call(G.saying_219, undefined, t267284, uint32_t(1)); })); Value{t267283}; }); set(self, NM(2286), t267285, SITE(175954)); t267285; })); Value blind_109227 = ({ const Value t267289 = hid_109219; !truthy(t267289) ? t267289 : Value(less(global(NM(10), SITE(175957)), Value(680.0), 2)); }); double Y_109228 = ((num(h4_109197) - num(get(f3_109195, NM(736), SITE(175958)))) - 10.0);
(void)({ const Value t267290[] = {x_109194, w_109196, Value((((num(h4_109197) - num(get(f3_109195, NM(736), SITE(175959)))) - num(prof_109205)) - 40.0)), h4_109197, Value(0.35)}; call(G.dusk_98, undefined, t267290, uint32_t(5)); });
if (!truthy(blind_109227)) {
{
(void)({ const Value t267291[] = {x_109194, t_109202, l_109200, e_109201, Value(Y_109228), says_109226, Value(array()), Value(0.0), Value(false), Value(0.0), Value(true)}; call(G.footing_95, undefined, t267291, uint32_t(11)); });
(void)({ const Value t267293 = ({ const Value t267292[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t267292, uint32_t(2)); }); set(x_109194, NM(26), t267293, SITE(175960)); t267293; });
Value X2_109229 = ({ Value t267296 = add(l_109200, Value((truthy(get(says_109226, NM(38), SITE(175961))) ? 0.0 : 30.0))); add(t267296, (truthy(get(says_109226, NM(1072), SITE(175964))) ? Value(0.0) : add(get(({ const Value t267294 = x_109194; ({ const Value t267295[] = {TX(5378)}; invoke(t267294, NM(28), SITE(175962), t267295, uint32_t(1)); }); }), NM(29), SITE(175963)), Value(38.0)))); });
(void)f19152(1.0, x_109194);
(void)({ const Value t267297[] = {x_109194, L5_109217, l_109200, X2_109229, e_109201, Value(Y_109228), made(SHAPE(784), {grey2_109214})}; call(G.two9_7858, undefined, t267297, uint32_t(7)); });
(void)f19152(0.0, x_109194);
if (truthy(get(G.HUD_70, NM(1720), SITE(175965)))) {
(void)({ const Value t267298[] = {x_109194, t_109202, l_109200, e_109201, Value(((num(h4_109197) - num(get(f3_109195, NM(736), SITE(175966)))) + 25.0)), ({ const Value t267300 = self; Value t267299 = get(t267300, NM(4123), SITE(175967)); if (!truthy(t267299)) { t267299 = construct(G.Calm_58, nullptr, uint32_t(0)); set(t267300, NM(4123), t267299, SITE(175968)); } t267299; }), ({ Arr* t267301 = array(1); spread(t267301, get(says_109226, NM(479), SITE(175969))); Value{t267301}; })}; call(G.second_96, undefined, t267298, uint32_t(7)); });
}
}
}
if (!truthy(hid_109219)) {
(void)({ const Value t267302[] = {Value(({ double t267303 = ((num(h4_109197) - num(get(f3_109195, NM(736), SITE(175970)))) - num(prof_109205)); (t267303 - (less(prof_109205, Value(30.0), 0) ? 74.0 : 0.0)); })), Value(1.0)}; call(strip6_109220, undefined, t267302, uint32_t(2)); });
}
return undefined;
}
}
if (truthy(({ const Value t267304 = hid_109219; !truthy(t267304) ? t267304 : much2_109204; }))) {
return undefined;
}
Value X_109221 = l_109200;
if (truthy(({ const Value t267305 = cabUp_109215; !truthy(t267305) ? t267305 : much2_109204; }))) {
{
if (!truthy(prof_109205)) {
{
Value q2_109230 = ({ const Value t267306 = x_109194; ({ const Value t267307[] = {Value(0.0), Value((num(h4_109197) - 56.0)), Value(0.0), Value((num(h4_109197) - 30.0))}; invoke(t267306, NM(295), SITE(175971), t267307, uint32_t(4)); }); });
(void)({ const Value t267308 = q2_109230; ({ const Value t267309[] = {Value(0.0), TX(5379)}; invoke(t267308, NM(45), SITE(175972), t267309, uint32_t(2)); }); });
(void)({ const Value t267310 = q2_109230; ({ const Value t267311[] = {Value(1.0), glue({TX(21), Value((truthy(get(self, NM(1428), SITE(175973))) ? 0.84 : 0.5)), TX(22)})}; invoke(t267310, NM(45), SITE(175974), t267311, uint32_t(2)); }); });
(void)({ const Value t267312 = q2_109230; set(x_109194, NM(27), t267312, SITE(175975)); t267312; });
(void)({ const Value t267313 = x_109194; ({ const Value t267314[] = {Value(0.0), Value((num(h4_109197) - 56.0)), w_109196, Value(56.0)}; invoke(t267313, NM(46), SITE(175976), t267314, uint32_t(4)); }); });
}
}
if (!truthy(({ const Value t267317 = hid_109219; !truthy(t267317) ? t267317 : ({ const Value t267315 = get(get(global(NM(5), SITE(175977)), NM(6), SITE(175978)), NM(18), SITE(175979)); ({ const Value t267316[] = {TX(2978)}; invoke(t267315, NM(2520), SITE(175980), t267316, uint32_t(1)); }); }); }))) {
(void)(X_109221 = add(({ const Value t267318[] = {x_109194, t_109202, l_109200, Value((num(h4_109197) - 9.0)), narrow2_109210, Value(1.0)}; call(G.bigSpeed_91, undefined, t267318, uint32_t(6)); }), Value(14.0)));
}
(void)({ const Value t267319[] = {x_109194, L5_109217, l_109200, X_109221, e_109201, Value((num(h4_109197) - 9.0)), made(SHAPE(784), {grey2_109214})}; call(G.two9_7858, undefined, t267319, uint32_t(7)); });
(void)({ const Value t267320[] = {Value((num(h4_109197) - num(prof_109205))), Value(0.0)}; call(strip6_109220, undefined, t267320, uint32_t(2)); });
return undefined;
}
}
if (!truthy(cabUp_109215)) {
{
(void)({ const Value t267321[] = {x_109194, t_109202, l_109200, add(y_109199, Value(14.5)), narrow2_109210}; call(G.bigSpeed_91, undefined, t267321, uint32_t(5)); });
(void)(X_109221 = add(l_109200, Value((truthy(narrow2_109210) ? 72.0 : 80.0))));
}
}
(void)({ const Value t267322[] = {x_109194, L5_109217, l_109200, X_109221, e_109201, add(y_109199, Value(17.0)), made(SHAPE(2673), {grey2_109214, Value((truthy(cabUp_109215) ? 18.0 : 19.0))})}; call(G.two9_7858, undefined, t267322, uint32_t(7)); });
(void)({ const Value t267323[] = {Value((num(h4_109197) - num(prof_109205))), Value(0.0)}; call(strip6_109220, undefined, t267323, uint32_t(2)); });
return undefined;
}
// function 161686
Value w19205(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_109258 = c.fn->held_()[0]; const Value x_109233 = c.fn->held_()[1]; const double n3_109472 = num(c.fn->held_()[2]); const Value range3_109293 = c.fn->held_()[3]; const double e_109260 = num(c.fn->held_()[4]); const double y2_109465 = num(c.fn->held_()[5]); Box* X_109474 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_109275 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_109276 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_109278 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L5_109466 = c.fn->held_()[10]; const double gap3_109473 = num(c.fn->held_()[11]);  const Value t268181 = listOf(c[0]); Value s2_109483 = element(t268181, 0.0); Value c2_109484 = element(t268181, 3.0); Value sign4_109485 = element(t268181, 4.0); Value k_109486 = c[1]; 
(void)({ const Value t268183 = ({ const Value t268182 = c2_109484; truthy(t268182) ? t268182 : soft9_109258; }); set(x_109233, NM(27), t268183, SITE(176978)); t268183; });
if (truthy(({ const bool t268185 = equal(k_109486, Value(n3_109472)); !t268185 ? Value(t268185) : ({ const double t268184 = n3_109472; truthy(t268184) ? Value(t268184) : Value(equal(s2_109483, range3_109293)); }); }))) {
{
(void)({ const Value t268186 = TX(9); set(x_109233, NM(31), t268186, SITE(176979)); t268186; });
(void)({ const Value t268187[] = {x_109233, s2_109483, Value(e_109260), Value(y2_109465), Value((equal(c2_109484, get(G.C_30, NM(32), SITE(176980))) ? 4.0 : 1.0))}; call(G.ink_54, undefined, t268187, uint32_t(5)); });
(void)({ const Value t268188 = TX(13); set(x_109233, NM(31), t268188, SITE(176981)); t268188; });
}
} else {
{
if (truthy(({ const Value t268189 = sign4_109485; !truthy(t268189) ? t268189 : s2_109483; }))) {
(void)({ const Value t268190[] = {X_109474->v, Value(y2_109465)}; call(sign4_109485, undefined, t268190, uint32_t(2)); });
}
if (truthy(({ const Value t268191 = pour_109275->v; !truthy(t268191) ? t268191 : Value(equal(s2_109483, fuel2_109276->v)); }))) {
{
(void)({ const Value t268192[] = {X_109474->v, Value(y2_109465)}; call(level2_109278->v, undefined, t268192, uint32_t(2)); });
(void)({ const Value t268193 = TX(12); set(x_109233, NM(27), t268193, SITE(176982)); t268193; });
}
}
(void)({ const Value t268194[] = {x_109233, s2_109483, ({ Value t268195 = X_109474->v; add(t268195, Value((truthy(sign4_109485) ? 16.0 : 0.0))); }), Value(y2_109465), Value((equal(c2_109484, get(G.C_30, NM(32), SITE(176983))) ? 4.0 : 1.0))}; call(G.ink_54, undefined, t268194, uint32_t(5)); });
}
}
(void)(X_109474->v = ({ Value t268196 = X_109474->v; add(t268196, add(f19200(element(L5_109466, k_109486), x_109233), Value(gap3_109473))); }));
return undefined;
}
// side8 162794
bool f19313(Value c2_109948, Value p_109940) { 
return (!equal(element(c2_109948, 0.0), TX(248)) || ({ double t269370 = std::fabs(num(({ const Value t269365 = ({ Value t269364 = get(p_109940, NM(4157), SITE(178010)); element(t269364, num(({ const Value t269362 = c2_109948; ({ const Value t269363[] = {Value(1.0), Value((-1.0))}; invoke(t269362, NM(232), SITE(178011), t269363, uint32_t(2)); }); }))); }); !t269365.none() ? t269365 : Value(0.0); }))); (t269370 >= std::fabs(num(({ const Value t269369 = ({ Value t269368 = get(p_109940, NM(4157), SITE(178012)); element(t269368, double(i32(num(({ const Value t269366 = c2_109948; ({ const Value t269367[] = {Value(1.0), Value((-1.0))}; invoke(t269366, NM(232), SITE(178013), t269367, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t269369.none() ? t269369 : Value(0.0); })))); }));
}
Value w19313(const Call& c) { (void)c; const Value p_109940 = c.fn->held_()[0]; return Value(f19313(c[0], p_109940)); }
// k 163268
Value w19352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110087 = c[0]; 
return Value((less(x_110087, Value(0.0), 2) ? 0.0 : ({ Value t269783 = get(self, NM(146), SITE(178340)); Jmin(num(t269783), double(i32((num(x_110087) / G.STEP16_5322)) | i32(0.0))); })));
}
// halfWide 163305
Value w19359(const Call& c) { (void)c;     Value o_110111 = c[0]; 
double a2_110112 = Jmin(0.5, std::fabs(num(({ const Value t269822 = get(o_110111, NM(805), SITE(178351)); truthy(t269822) ? t269822 : Value(0.0); }))));
return Value(({ double t269823 = ((num(get(o_110111, NM(4), SITE(178352))) / 2.0) * std::cos(a2_110112)); (t269823 + ((Jmin(num(get(o_110111, NM(59), SITE(178353))), 5.0) / 2.0) * std::sin(a2_110112))); }));
}
// sideOf2 163590
Value w19366(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110121 = c[0]; Value t269833 = c[1]; if (t269833.undef()) t269833 = Value(0.0); Value v_110122 = t269833; Value t269834 = c[2]; if (t269834.undef()) t269834 = Value(1.0); Value mu_110123 = t269834; Value t269835 = c[3]; if (t269835.undef()) t269835 = get(q2_110121, NM(1978), SITE(178358)); Value kg_110124 = t269835; 
return Value(({ double t269838 = (num(({ const Value t269836[] = {q2_110121}; call(G.acrossOf_5352, undefined, t269836, uint32_t(1)); })) * num(mu_110123)); (t269838 * (1.0 + ({ double t269837 = (((0.5 * num(get(q2_110121, NM(953), SITE(178359)))) * num(v_110122)) * num(v_110122)); (t269837 / (num(kg_110124) * G.G20_5343)); }))); }));
}
// function 164361
Value w19408(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_110483 = c[0]; Value b_110484 = c[1]; Value u_110485 = c[2]; Value side8_110486 = c[3]; Value fresh5_110487 = c[4]; 
return ({ const Value t270792 = self; ({ const Value t270793[] = {a2_110483, b_110484, u_110485, side8_110486, fresh5_110487}; invoke(t270792, NM(2170), SITE(179368), t270793, uint32_t(5)); }); });
}
// none 165356
Value w19497(const Call& c) { (void)c;      
return TX(15136);
}
// tease 165611
Value w19581(const Call& c) { (void)c;      
return TX(15443);
}
// then 165803
Value w19624(const Call& c) { (void)c;     Value x_110780 = c[0]; Value k_110781 = c[1]; 
return ({ Arr* t271266 = array(2); spread(t271266, (equal(k_110781, TX(2335)) ? listed({listed({TX(2), TX(15662), TX(15663)})}) : listed({listed({TX(2), TX(15646)}), listed({TX(2557), TX(15664), TX(15665)})}))); t271266->push(listed({TX(2), TX(15666)})); Value{t271266}; });
}
// log 165964
Value w19677(const Call& c) { (void)c;      
return TX(15869);
}
// sum3 166533
Value w19733(const Call& c) { (void)c;     Value a2_110896 = c[0]; 
return ({ const Value t271365 = a2_110896; ({ const Value t271366[] = {Value(function(w19734, "", 2, {}, 2)), Value(0.0)}; invoke(t271365, NM(429), SITE(180239), t271366, uint32_t(2)); }); });
}
// he 166758
Value w19773(const Call& c) { (void)c;     Value r_110976 = c[0]; 
return (equal(get(r_110976, NM(4202), SITE(180286)), TX(344)) ? TX(15912) : TX(15913));
}
// function 167484
Value w19952(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111247 = c.fn->held_()[0];  Value c2_111248 = c[0]; 
return ({ const Value t271979[] = {s2_111247, c2_111248}; call(G.fit2_5631, undefined, t271979, uint32_t(2)); });
}
// advertise 167752
Value w20025(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111357 = c[0]; Value id_111358 = c[1]; 
(void)({ const Value t272300[] = {s2_111357}; call(G.free2_5640, undefined, t272300, uint32_t(1)); });
Value c2_111359 = ({ const Value t272301[] = {s2_111357, id_111358}; call(G.own8_5567, undefined, t272301, uint32_t(2)); });
(void)({ const Value t272302[] = {Value(!truthy(({ Value t272304; t272304 = ({ const Value t272305 = c2_111359; if (t272305.none()) goto L272303; get(t272305, NM(2105), SITE(180908)); }); L272303: t272304; }))), TX(16033)}; call(G.need2_5639, undefined, t272302, uint32_t(2)); });
(void)({ const Value t272306[] = {({ const Value t272311 = ({ const Value t272310 = ({ const Value t272307 = c2_111359; !truthy(t272307) ? t272307 : Value(!truthy(get(c2_111359, NM(2092), SITE(180909)))); }); !truthy(t272310) ? t272310 : Value(({ Value t272309 = get(c2_111359, NM(590), SITE(180910)); less(t272309, ({ const Value t272308[] = {s2_111357}; call(G.stamp2_5566, undefined, t272308, uint32_t(1)); }), 2); })); }); !truthy(t272311) ? t272311 : Value(!truthy(get(c2_111359, NM(2133), SITE(180911)))); }), TX(16039)}; call(G.need2_5639, undefined, t272306, uint32_t(2)); });
(void)({ const Value t272312[] = {Value(!truthy(get(c2_111359, NM(2285), SITE(180912)))), ({ const Value t272313[] = {c2_111359}; call(G.NOTYOURS_5688, undefined, t272313, uint32_t(1)); })}; call(G.need2_5639, undefined, t272312, uint32_t(2)); });
(void)({ const Value t272314[] = {s2_111357, Value(40.0)}; call(G.cash_5642, undefined, t272314, uint32_t(2)); });
(void)f5589(s2_111357, Value((-40.0)), TX(3536));
(void)({ const Value t272316 = add(({ const Value t272315[] = {s2_111357}; call(G.stamp2_5566, undefined, t272315, uint32_t(1)); }), Value(1.0)); set(c2_111359, NM(2133), t272316, SITE(180913)); t272316; });
return undefined;
}
// function 168433
Value w20108(const Call& c) { (void)c;   const Value s2_111593 = c.fn->held_()[0];  Value v_111594 = c[0]; 
return Value(less(v_111594, Value((1500.0 + (num(get(s2_111593, NM(65), SITE(181652))) * 90.0))), 2));
}
// buildPrice 169340
Value w20142(const Call& c) { Globals& G = *now_; (void)c;     Value c2_111668 = c[0]; 
return ({ const Value t273418[] = {Value(({ double t273423 = ({ double t273421 = (num(get(({ Value t273419 = G.CARS6_5463; element(t273419, get(c2_111668, NM(141), SITE(181773))); }), NM(2093), SITE(181774))) * 0.18); (t273421 + (num(get(({ Value t273420 = G.CARS6_5463; element(t273420, get(c2_111668, NM(141), SITE(181775))); }), NM(113), SITE(181776))) * 0.1)); }); (t273423 + (num(get(({ Value t273422 = G.CARS6_5463; element(t273422, get(c2_111668, NM(141), SITE(181777))); }), NM(2224), SITE(181778))) * 0.25)); }))}; call(G.round52_5453, undefined, t273418, uint32_t(1)); });
}
// function 169424
Value w20147(const Call& c) { (void)c;     Value t_111680 = c[0]; const Value t273456 = listOf(c[1]); Value a2_111681 = element(t273456, 0.0); Value b_111682 = element(t273456, 1.0); 
return ({ const Value t273457 = t_111680; ({ const Value t273458[] = {a2_111681, b_111682}; invoke(t273457, NM(1642), SITE(181803), t273458, uint32_t(2)); }); });
}
// line 169642
Value w20204(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111811 = c[0]; 
Value r_111812 = f5731(s2_111811);
return made(SHAPE(2780), {TX(868), (truthy(get(r_111812, NM(2155), SITE(182461))) ? glue({get(get(r_111812, NM(2155), SITE(182459)), NM(65), SITE(182460))}) : TX(16438)), (truthy(get(r_111812, NM(2254), SITE(182475))) ? glue({TX(16439), ({ const Value t274037[] = {get(r_111812, NM(2254), SITE(182462))}; call(G.sec5_5454, undefined, t274037, uint32_t(1)); }), TX(16440), ({ const Value t274038[] = {get(get(r_111812, NM(2155), SITE(182463)), NM(2254), SITE(182464))}; call(G.sec5_5454, undefined, t274038, uint32_t(1)); }), TX(3001), (({ Value t274041 = get(get(r_111812, NM(1030), SITE(182471)), NM(2259), SITE(182472)); less(t274041, get(get(r_111812, NM(1030), SITE(182473)), NM(2155), SITE(182474)), 1); }) ? glue({TX(16441), ({ const Value t274039[] = {get(get(r_111812, NM(1030), SITE(182465)), NM(2259), SITE(182466))}; call(G.sec5_5454, undefined, t274039, uint32_t(1)); }), TX(16442)}) : (truthy(get(get(r_111812, NM(1030), SITE(182469)), NM(2155), SITE(182470))) ? glue({TX(16443), ({ const Value t274040[] = {get(get(r_111812, NM(1030), SITE(182467)), NM(2155), SITE(182468))}; call(G.sec5_5454, undefined, t274040, uint32_t(1)); }), TX(16410)}) : TX(16444)))}) : TX(2)), Value(array()), Value(array()), r_111812});
}
// pass 169981
Value w20364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_112117 = c[0]; Value res_112118 = c[1]; 
(void)({ const bool t275209 = true; set(r_112117, NM(2196), Value(t275209), SITE(183693)); t275209; });
(void)({ const Value t275212 = ({ const Value t275210 = r_112117; ({ const Value t275211[] = {res_112118}; invoke(t275210, NM(1033), SITE(183694), t275211, uint32_t(1)); }); }); set(r_112117, NM(1295), t275212, SITE(183695)); t275212; });
return undefined;
}
// DEEP 170232
Value w20401(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_5744);
}
// mixc14 170409
Value w20410(const Call& c) { (void)c;     Value a2_112234 = c[0]; Value b_112235 = c[1]; Value u_112236 = c[2]; 
return ({ const Value t275588 = a2_112234; ({ const Value t275589[] = {Value(function(w20411, "", 2, {b_112235, u_112236}, 2))}; invoke(t275588, NM(16), SITE(184224), t275589, uint32_t(1)); }); });
}
// function 171326
Value w20510(const Call& c) { (void)c;   const Value c2_112502 = c.fn->held_()[0];  Value p_112503 = c[0]; 
(void)({ const Value t276268 = p_112503; ({ const Value t276269[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1845), Value(1.0), Value(0.02)}; invoke(t276268, NM(158), SITE(184922), t276269, uint32_t(7)); }); });
(void)({ const Value t276270 = p_112503; ({ const Value t276271[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1845), Value(0.02)}; invoke(t276270, NM(285), SITE(184923), t276271, uint32_t(3)); }); });
double u_112504 = Jmod(num(get(c2_112502, NM(153), SITE(184924))), 6.0);
if ((u_112504 < 0.5)) {
(void)({ const Value t276272 = p_112503; ({ const Value t276273[] = {Value(0.2), Value((0.15 - ((u_112504 * u_112504) * 0.6))), Value(0.006), Value(0.01), TX(4002), Value(0.0)}; invoke(t276272, NM(247), SITE(184925), t276273, uint32_t(6)); }); });
}
return undefined;
}
// mixc 172707
Value w20768(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc16_5873;
}
// function 175900
Value w21105(const Call& c) { Globals& G = *now_; (void)c;     Value t_113892 = c[0]; 
return Value((num(t_113892) - G.HALF9_6011));
}
// at 176332
Value w21155(const Call& c) { (void)c;   const Value w_113999 = c.fn->held_()[0]; const Value c2_113998 = c.fn->held_()[1];  Value t_114000 = c[0]; 
Value m3_114001 = ({ const Value t280059 = w_113999; ({ const Value t280060[] = {t_114000}; invoke(t280059, NM(54), SITE(187524), t280060, uint32_t(1)); }); });
if (less(t_114000, Value(7.0), 0)) {
(void)({ Value t280062 = get(m3_114001, NM(832), SITE(187525)); ({ const double t280061 = (0.55 + (0.2 * std::sin((num(t_114000) * 1.6)))); set(t280062, NM(807), Value(t280061), SITE(187526)); t280061; }); });
}
return made(SHAPE(2899), {m3_114001, made(SHAPE(2900), {Value(less(t_114000, Value(6.6), 1))}), (less(t_114000, Value(6.6), 0) ? listed({add(get(get(c2_113998, NM(832), SITE(187527)), NM(485), SITE(187528)), Value(0.2)), Value(1.75)}) : null)});
}
// function 176595
Value w21239(const Call& c) { (void)c;     Value c2_114233 = c[0]; 
return Value(!looseEqual(get(c2_114233, NM(495), SITE(187998)), null));
}
// function 176600
Value w21244(const Call& c) { (void)c;     Value c2_114235 = c[0]; 
return Value((less(get(c2_114235, NM(133), SITE(188000)), Value(1.0), 3) && less(get(c2_114235, NM(133), SITE(188001)), Value(4.0), 0)));
}
// function 176874
Value w21275(const Call& c) { (void)c;   const Value b_114323 = c.fn->held_()[0];  Value v_114325 = c[0]; Value i_114326 = c[1]; 
return ({ const Value t280925 = ({ const Value t280923 = b_114323; ({ const Value t280924[] = {i_114326}; invoke(t280923, NM(4028), SITE(188258), t280924, uint32_t(1)); }); }); ({ const Value t280926[] = {v_114325}; invoke(t280925, NM(200), SITE(188259), t280926, uint32_t(1)); }); });
}
// play 177164
Value w21312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_114417 = c[0]; Value t281188 = c[1]; if (t281188.undef()) t281188 = Value(0.0); Value dB_114418 = t281188; Value t281189 = c[2]; if (t281189.undef()) t281189 = Value(0.5); Value at18_114419 = t281189; Value t281190 = c[3]; if (t281190.undef()) t281190 = Value(function(w21313, "due2", 0, {}, 2)); Value due2_114420 = t281190; Value t281191 = c[4]; if (t281191.undef()) t281191 = null; Value end2_114421 = t281191; Value t281192 = c[5]; if (t281192.undef()) t281192 = Value(object()); Value o_114422 = t281192; 
Value c2_114423 = get(self, NM(2164), SITE(188477));
if ((!truthy(c2_114423) || !truthy(get(self, NM(828), SITE(188478))))) {
return null;
}
Value mine6_114424 = ({ const Value t281193[] = {({ const Value t281194 = get(self, NM(4287), SITE(188479)); truthy(t281194) ? t281194 : Value(object()); }), k_114417}; call(G.takes_6059, undefined, t281193, uint32_t(2)); }); Value all6_114425 = ({ const Value t281197 = (truthy(lengthOf(mine6_114424, SITE(188482))) ? mine6_114424 : ({ const Value t281195[] = {({ const Value t281196 = get(get(self, NM(152), SITE(188480)), NM(3863), SITE(188481)); truthy(t281196) ? t281196 : Value(object()); }), k_114417}; call(G.takes_6059, undefined, t281195, uint32_t(2)); })); ({ const Value t281198[] = {Value(function(w21314, "", 1, {self}, 2))}; invoke(t281197, NM(53), SITE(188483), t281198, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_114425, SITE(188484)))) {
return null;
}
Value n3_114426 = element(all6_114425, double(i32(({ Value t281200 = ({ const Value t281199 = self; invoke(t281199, NM(1347), SITE(188485), nullptr, uint32_t(0)); }); (num(t281200) * num(lengthOf(all6_114425, SITE(188486)))); })) | i32(0.0)));
if ((less(lengthOf(all6_114425, SITE(188487)), Value(1.0), 1) && ({ Value t281201 = n3_114426; equal(t281201, element(get(self, NM(1250), SITE(188488)), k_114417)); }))) {
(void)(n3_114426 = element(all6_114425, ({ Value t281204 = add(({ const Value t281202 = all6_114425; ({ const Value t281203[] = {n3_114426}; invoke(t281202, NM(383), SITE(188489), t281203, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t281204), num(lengthOf(all6_114425, SITE(188490)))); })));
}
(void)({ Value t281206 = get(self, NM(1250), SITE(188491)); ({ const Value t281205 = n3_114426; put(t281206, k_114417, t281205); t281205; }); });
Value q2_114427 = ({ const Value t281207 = self; ({ const Value t281208[] = {n3_114426}; invoke(t281207, NM(2219), SITE(188492), t281208, uint32_t(1)); }); }); Value v_114428 = made(SHAPE(2922), {k_114417, n3_114426, q2_114427, due2_114420, end2_114421, o_114422, ({ const Value t281209[] = {add(Value(({ Value t281211 = ({ const Value t281210 = element(G.LEVEL11_6054, k_114417); !t281210.none() ? t281210 : Value((-34.0)); }); (num(t281211) - num(get(q2_114427, NM(204), SITE(188493)))); })), dB_114418)}; call(G.db4_6049, undefined, t281209, uint32_t(1)); }), ({ const Value t281212[] = {Value(((num(at18_114419) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_6050, undefined, t281212, uint32_t(3)); }), ({ const Value t281213 = element(G.SOFT8_6058, k_114417); truthy(t281213) ? t281213 : Value(0.03); })});
(void)({ const Value t281214 = self; ({ const Value t281215[] = {c2_114423, v_114428}; invoke(t281214, NM(1249), SITE(188494), t281215, uint32_t(2)); }); });
(void)({ const Value t281216 = get(self, NM(1470), SITE(188495)); ({ const Value t281217[] = {v_114428}; invoke(t281216, NM(241), SITE(188496), t281217, uint32_t(1)); }); });
return v_114428;
}
// ends 177448
Value w21341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_114504 = c[0]; 
Value r_114505 = get(self, NM(362), SITE(188901)); Value w_114506 = ({ const Value t281585[] = {get(self, NM(430), SITE(188902))}; call(G.HOST_6069, undefined, t281585, uint32_t(1)); });
if (truthy(get(r_114505, NM(1101), SITE(188903)))) {
(void)({ Value t281587; t281587 = ({ const Value t281588 = get(r_114505, NM(143), SITE(188904)); const Value t281589 = get(t281588, NM(1968), SITE(188905)); if (t281589.none()) goto L281586; ({ const Value t281590[] = {Value(false)}; call(t281589, t281588, t281590, uint32_t(1)); }); }); L281586: t281587; });
}
if (truthy(({ const Value t281591 = get(r_114505, NM(12), SITE(188906)); !truthy(t281591) ? t281591 : get(self, NM(2540), SITE(188907)); }))) {
{
(void)({ const Value t281592 = null; set(self, NM(362), t281592, SITE(188908)); t281592; });
(void)({ const Value t281597 = made(SHAPE(2928), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(3121), ({ const Value t281596 = ({ Value t281595 = ({ const Value t281594 = get(self, NM(2795), SITE(188911)); Value t281593 = get(t281594, NM(2198), SITE(188909)); if (!truthy(t281593)) { t281593 = Value(object()); set(t281594, NM(2198), t281593, SITE(188910)); } t281593; }); f6470(t281595, TX(3121), TX(13), get(get(self, NM(188), SITE(188912)), NM(146), SITE(188913)), undefined); }); truthy(t281596) ? t281596 : TX(17276); })})}), Value(array()), Value(function(w21342, "view", 0, {self}, 2)), Value(function(w21343, "at", 1, {self}, 2))}); set(self, NM(2306), t281597, SITE(188914)); t281597; });
}
} else {
{
(void)({ const Value t281598 = null; set(self, NM(2306), t281598, SITE(188915)); t281598; });
Value l_114510 = (truthy(({ const Value t281602 = get(r_114505, NM(34), SITE(188921)); truthy(t281602) ? t281602 : get(get(r_114505, NM(143), SITE(188922)), NM(3016), SITE(188923)); })) ? null : ({ Value t281601 = ({ const Value t281600 = get(self, NM(2795), SITE(188918)); Value t281599 = get(t281600, NM(2198), SITE(188916)); if (!truthy(t281599)) { t281599 = Value(object()); set(t281600, NM(2198), t281599, SITE(188917)); } t281599; }); f6470(t281601, w_114506, TX(2864), get(get(self, NM(188), SITE(188919)), NM(146), SITE(188920)), undefined); }));
if (truthy(({ const Value t281603 = l_114510; !truthy(t281603) ? t281603 : Value(!truthy(cut3_114504)); }))) {
(void)({ const Value t281604 = self; ({ const Value t281605[] = {w_114506, l_114510, Value(0.3)}; invoke(t281604, NM(4262), SITE(188924), t281605, uint32_t(3)); }); });
}
}
}
(void)({ const Value t281606 = get(self, NM(153), SITE(188925)); set(self, NM(3875), t281606, SITE(188926)); t281606; });
(void)({ const Value t281607 = self; invoke(t281607, NM(35), SITE(188927), nullptr, uint32_t(0)); });
(void)({ const Value t281608 = r_114505; invoke(t281608, NM(1089), SITE(188928), nullptr, uint32_t(0)); });
return undefined;
}
// view 177562
Value w21359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_114545 = get(self, NM(362), SITE(189142));
return (equal(Value(kindOf(get(r_114545, NM(348), SITE(189146)))), TX(125)) ? ({ const Value t281818 = r_114545; ({ const Value t281819[] = {get(r_114545, NM(578), SITE(189143))}; invoke(t281818, NM(348), SITE(189144), t281819, uint32_t(1)); }); }) : get(r_114545, NM(348), SITE(189145)));
}
// function 178073
Value w21467(const Call& c) { (void)c;   const Value id_114855 = c.fn->held_()[0];  Value q2_114861 = c[0]; 
return Value(({ Value t282875 = get(q2_114861, NM(50), SITE(190195)); equal(t282875, Value(num(id_114855))); }));
}
// function 178284
Value w21500(const Call& c) { Globals& G = *now_; (void)c;     Value p2_114954 = c[0]; 
(void)({ const Value t283100 = p2_114954; ({ const Value t283101[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4587), G.INK15_6081, Value(0.02)}; invoke(t283100, NM(158), SITE(190396), t283101, uint32_t(7)); }); });
(void)({ const Value t283102 = p2_114954; ({ const Value t283103[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(17348), G.INK15_6081, Value(0.01)}; invoke(t283102, NM(158), SITE(190397), t283103, uint32_t(7)); }); });
return undefined;
}
// function 178303
Value w21507(const Call& c) { (void)c;     Value p3_114976 = c[0]; 
(void)({ const Value t283135 = p3_114976; ({ const Value t283136[] = {Value(0.0), Value(0.1), Value(0.13), TX(1820)}; invoke(t283135, NM(143), SITE(190426), t283136, uint32_t(4)); }); });
(void)({ const Value t283137 = p3_114976; ({ const Value t283138[] = {Value(0.0), Value(0.1), Value(0.06), TX(1807)}; invoke(t283137, NM(143), SITE(190427), t283138, uint32_t(4)); }); });
return undefined;
}
// scene2 178334
Value w21514(const Call& c) { Globals& G = *now_; (void)c;     Value d_114994 = c[0]; Value play_114995 = c[1]; Value t283168 = c[2]; if (t283168.undef()) t283168 = Value(15.4); Value hour_114996 = t283168; 
return made(SHAPE(2953), {TX(2335), (equal(get(d_114994, NM(76), SITE(190453)), TX(4826)) ? TX(2107) : get(({ Value t283169 = G.SELLERS_6090; element(t283169, get(d_114994, NM(131), SITE(190451))); }), NM(1098), SITE(190452))), get(d_114994, NM(141), SITE(190454)), get(d_114994, NM(1185), SITE(190455)), get(d_114994, NM(2079), SITE(190456)), get(d_114994, NM(1454), SITE(190457)), Value(0.0), hour_114996, play_114995});
}
// all 179554
Value w21682(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115598 = c[0]; 
return Value((num(({ Value t284649 = ({ const Value t284645 = G.bank6_6184; ({ const Value t284646[] = {c2_115598, Value(0.0)}; invoke(t284645, NM(407), SITE(191354), t284646, uint32_t(2)); }); }); add(t284649, ({ const Value t284647 = G.bank6_6184; ({ const Value t284648[] = {c2_115598, Value(3.0)}; invoke(t284647, NM(407), SITE(191355), t284648, uint32_t(2)); }); })); })) / 2.0));
}
// function 179578
Value w21690(const Call& c) { Globals& G = *now_; (void)c;   const Value o_115622 = c.fn->held_()[0];  Value v_115624 = c[0]; Value i_115625 = c[1]; 
return Value(double(i32(num(({ const Value t284718[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_115625), v_115624, o_115622}; call(G.mix34_6136, undefined, t284718, uint32_t(3)); }))) | i32(0.0)));
}
// sleep 179791
Value w21719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(191598)))) {
return Value(false);
}
(void)({ const Value t284927 = null; set(self, NM(1390), t284927, SITE(191599)); t284927; });
(void)({ const Value t284928 = self; invoke(t284928, NM(2298), SITE(191600), nullptr, uint32_t(0)); });
(void)({ const Value t284929 = null; set(self, NM(132), t284929, SITE(191601)); t284929; });
(void)({ const Value t284930 = self; ({ const Value t284931[] = {TX(17580)}; invoke(t284930, NM(594), SITE(191602), t284931, uint32_t(1)); }); });
(void)({ const bool t284932 = true; set(self, NM(1354), Value(t284932), SITE(191603)); t284932; });
(void)({ const Value t284933 = self; invoke(t284933, NM(2128), SITE(191604), nullptr, uint32_t(0)); });
return Value(true);
}
// function 180495
Value w21798(const Call& c) { (void)c;   const double w_116073 = num(c.fn->held_()[0]);  Value p_116112 = c[0]; 
(void)({ const Value t286080 = p_116112; ({ const Value t286081[] = {Value((((-w_116073) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17692), Value(0.0062)}; invoke(t286080, NM(247), SITE(192622), t286081, uint32_t(7)); }); });
(void)({ const Value t286082 = p_116112; ({ const Value t286083[] = {Value((((-w_116073) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17693), Value(0.004)}; invoke(t286082, NM(247), SITE(192623), t286083, uint32_t(7)); }); });
return undefined;
}
// heapOf 180574
Value w21815(const Call& c) { Globals& G = *now_; (void)c;     Value v_116184 = c[0]; 
double n3_116185 = Jmax(0.0, std::floor((num(v_116184) / G.PACK_6221)));
return made(SHAPE(2985), {Value(n3_116185), Value(Jmax(0.0, (num(v_116184) - (n3_116185 * G.PACK_6221)))), v_116184});
}
// still 180671
Value w21826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t286216 = ({ Value t286213; t286213 = ({ const Value t286214 = get(self, NM(3778), SITE(192697)); const Value t286215 = get(t286214, NM(2540), SITE(192698)); if (t286215.none()) goto L286212; call(t286215, t286214, nullptr, uint32_t(0)); }); L286212: t286213; }); !t286216.none() ? t286216 : Value(2.0); })));
}
// function 180826
Value w21845(const Call& c) { (void)c;   const Value d_116267 = c.fn->held_()[0];  const Value t286418 = listOf(c[0]); Value k_116269 = element(t286418, 0.0); Value v_116270 = element(t286418, 1.0); 
return glue({({ const Value t286419 = d_116267; ({ const Value t286420[] = {k_116269}; invoke(t286419, NM(261), SITE(192889), t286420, uint32_t(1)); }); }), TX(235), (less(v_116270, Value(0.0), 1) ? TX(24) : TX(25)), TX(235), ({ const Value t286421 = d_116267; ({ const Value t286422[] = {Value(std::fabs(num(v_116270)))}; invoke(t286421, NM(2064), SITE(192890), t286422, uint32_t(1)); }); })});
}
// slips 180928
Value w21857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116306 = c[0]; 
Value l_116307 = (truthy(lengthOf(get(get(self, NM(832), SITE(193017)), NM(2166), SITE(193018)), SITE(193019))) ? get(get(self, NM(832), SITE(193011)), NM(2166), SITE(193012)) : (truthy(get(get(self, NM(248), SITE(193015)), NM(4106), SITE(193016))) ? listed({listed({Value((-9.0)), TX(17748), Value((-num(get(get(self, NM(248), SITE(193013)), NM(4106), SITE(193014)))))})}) : Value(array()))); Value n3_116308 = lengthOf(l_116307, SITE(193020)); double gap3_116309 = Jmin(0.185, ((G.WIDE15_6222 - 0.03) / Jmax(1.0, num(n3_116308)))); Value size2_116310 = ({ const Value t286578[] = {Value(({ double t286580 = (14.0 * Jmin(2.0, num(({ const Value t286579 = get(self, NM(2765), SITE(193021)); truthy(t286579) ? t286579 : Value(1.0); })))); (t286580 / num(get(self, NM(164), SITE(193022)))); })), Value(0.03), Value(0.042)}; call(G.clamp58_6217, undefined, t286578, uint32_t(3)); });
(void)({ const Value t286581 = l_116307; ({ const Value t286582[] = {Value(function(w21858, "", 2, {n3_116308, Value(gap3_116309), p_116306, size2_116310, self}, 2))}; invoke(t286581, NM(21), SITE(193023), t286582, uint32_t(1)); }); });
return undefined;
}
// tarmac2 181466
Value w21935(const Call& c) { Globals& G = *now_; (void)c;     Value p_116673 = c[0]; Value w_116674 = c[1]; Value t287349 = c[2]; if (t287349.undef()) t287349 = TX(17806); Value c2_116675 = t287349; Value t287350 = c[3]; if (t287350.undef()) t287350 = Value(G.BACK8_6267); Value y_116676 = t287350; 
(void)({ const Value t287351 = p_116673; ({ const Value t287352[] = {Value((-0.1)), Value((-2.0)), add(w_116674, Value(0.2)), add(Value(2.0), y_116676), ({ const Value t287353 = p_116673; ({ const Value t287354[] = {Value(0.0), y_116676, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17807)}), listed({Value(1.0), c2_116675})}; invoke(t287353, NM(266), SITE(193494), t287354, uint32_t(6)); }); }), Value(0.0)}; invoke(t287351, NM(158), SITE(193495), t287352, uint32_t(6)); }); });
{ double i_116677 = 0.0;
for (; ({ double t287356 = i_116677; (t287356 < (num(w_116674) * 26.0)); }); (i_116677 = (i_116677 + 1.0))) {
(void)({ const Value t287357 = p_116673; ({ const Value t287358[] = {Value((num(({ const Value t287359[] = {Value(3.0), Value(i_116677)}; call(G.hash_264, undefined, t287359, uint32_t(2)); })) * num(w_116674))), Value((num(y_116676) - ({ Value t287361 = ({ const Value t287360[] = {Value(4.0), Value(i_116677)}; call(G.hash_264, undefined, t287360, uint32_t(2)); }); (num(t287361) * num(add(y_116676, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_116677, 2.0)) ? TX(17808) : TX(17809)), Value(0.0)}; invoke(t287357, NM(158), SITE(193496), t287358, uint32_t(6)); }); });
} }
return undefined;
}
// pumpAt 181481
Value w21937(const Call& c) { Globals& G = *now_; (void)c;     Value p_116689 = c[0]; Value a2_116690 = c[1]; Value n3_116691 = c[2]; Value t287378 = c[3]; if (t287378.undef()) t287378 = Value((G.BACK8_6267 - 0.06)); Value y_116692 = t287378; 
return ({ const Value t287379 = p_116689; ({ const Value t287380[] = {a2_116690, y_116692, Value(function(w21938, "", 1, {n3_116691}, 2))}; invoke(t287379, NM(419), SITE(193501), t287380, uint32_t(3)); }); });
}
// function 182394
Value w22080(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117086 = c.fn->held_()[0];  Value p2_117094 = c[0]; 
(void)({ const Value t288558 = p2_117094; ({ const Value t288559[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t288558, NM(341), SITE(193971), t288559, uint32_t(3)); }); });
(void)({ const Value t288560 = p2_117094; ({ const Value t288561[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1747), G.INK21_6263, Value(0.03)}; invoke(t288560, NM(158), SITE(193972), t288561, uint32_t(7)); }); });
(void)({ const Value t288562 = p2_117094; ({ const Value t288563[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1746)}; invoke(t288562, NM(158), SITE(193973), t288563, uint32_t(5)); }); });
(void)({ const Value t288564 = p2_117094; ({ const Value t288565[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1746), Value(0.03)}; invoke(t288564, NM(196), SITE(193974), t288565, uint32_t(7)); }); });
(void)({ const Value t288566 = p2_117094; ({ const Value t288567[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_117086, Value(2.3), 1) ? TX(17886) : TX(4342)), Value(0.0)}; invoke(t288566, NM(143), SITE(193975), t288567, uint32_t(5)); }); });
(void)({ const Value t288568 = p2_117094; ({ const Value t288569[] = {TX(17986), Value(0.0), TX(5473), Value(0.03)}; invoke(t288568, NM(248), SITE(193976), t288569, uint32_t(4)); }); });
return undefined;
}
// back 182535
Value w22103(const Call& c) { Globals& G = *now_; (void)c;     Value p_117161 = c[0]; Value w_117162 = c[1]; Value h4_117163 = c[2]; 
(void)({ const Value t288749[] = {p_117161, Value((-0.1)), add(w_117162, Value(0.2)), h4_117163, TX(18020)}; call(G.block6_6285, undefined, t288749, uint32_t(5)); });
(void)({ const Value t288750 = p_117161; ({ const Value t288751[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t288752 = p_117161; ({ const Value t288753[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(18021)}), listed({Value(0.45), TX(18022)}), listed({Value(1.0), TX(1840)})}; invoke(t288752, NM(266), SITE(194031), t288753, uint32_t(7)); }); }), G.INK21_6263}; invoke(t288750, NM(158), SITE(194032), t288751, uint32_t(6)); }); });
(void)({ const Value t288754 = p_117161; ({ const Value t288755[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(18023), Value(0.0)}; invoke(t288754, NM(254), SITE(194033), t288755, uint32_t(3)); }); });
(void)({ const Value t288756 = p_117161; ({ const Value t288757[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(18024), Value(0.0)}; invoke(t288756, NM(158), SITE(194034), t288757, uint32_t(6)); }); });
(void)({ const Value t288758 = p_117161; ({ const Value t288759[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4402)}; invoke(t288758, NM(158), SITE(194035), t288759, uint32_t(5)); }); });
(void)({ const Value t288760 = p_117161; ({ const Value t288761[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4402)}; invoke(t288760, NM(158), SITE(194036), t288761, uint32_t(5)); }); });
(void)({ const Value t288762[] = {p_117161, Value(0.2), Value(1.16), Value(2.05), TX(4887), Value(0.23), Value(0.02)}; call(G.planks3_6294, undefined, t288762, uint32_t(7)); });
(void)({ const Value t288763 = p_117161; ({ const Value t288764[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(18025), Value(0.1)}; invoke(t288763, NM(204), SITE(194037), t288764, uint32_t(3)); }); });
(void)({ const Value t288765[] = {p_117161, w_117162, TX(17962), Value(0.08)}; call(G.tarmac2_6284, undefined, t288765, uint32_t(4)); });
(void)({ const Value t288766 = p_117161; ({ const Value t288767[] = {Value(4.0), Value(1.08), Value(function(w22104, "", 1, {}, 2))}; invoke(t288766, NM(419), SITE(194038), t288767, uint32_t(3)); }); });
return undefined;
}
// back 182567
Value w22108(const Call& c) { Globals& G = *now_; (void)c;   const bool T6_117171 = truthy(c.fn->held_()[0]);  Value p_117178 = c[0]; Value w_117179 = c[1]; Value h4_117180 = c[2]; 
(void)({ const Value t288789 = p_117178; ({ const Value t288790[] = {Value((-0.1)), Value((-0.1)), add(w_117179, Value(0.2)), add(h4_117180, Value(0.2)), TX(18026), Value(0.0)}; invoke(t288789, NM(158), SITE(194047), t288790, uint32_t(6)); }); });
{ double a2_117181 = 0.0; double n3_117182 = 0.0;
for (; less(Value(a2_117181), w_117179, 0); (n3_117182 = (n3_117182 + 1.0))) {
{
double b_117183 = (0.15 + (num(({ const Value t288792[] = {Value(n3_117182), Value(1.0)}; call(G.hash_264, undefined, t288792, uint32_t(2)); })) * 0.06));
(void)({ const Value t288793 = p_117178; ({ const Value t288794[] = {Value(a2_117181), Value(0.0), Value((b_117183 - 0.008)), h4_117180, glue({TX(1892), Value(double(i32((92.0 + (num(({ const Value t288795[] = {Value(n3_117182), Value(2.0)}; call(G.hash_264, undefined, t288795, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t288796[] = {Value(n3_117182), Value(2.0)}; call(G.hash_264, undefined, t288796, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t288797[] = {Value(n3_117182), Value(2.0)}; call(G.hash_264, undefined, t288797, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t288793, NM(158), SITE(194048), t288794, uint32_t(6)); }); });
(void)(a2_117181 = (a2_117181 + b_117183));
}
} }
(void)({ const Value t288798 = p_117178; ({ const Value t288799[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_117180, TX(4284), Value(0.0)}; invoke(t288798, NM(158), SITE(194049), t288799, uint32_t(6)); }); });
for (Walk t288800(listed({Value(0.5), Value(1.5)})); t288800.next();) { Value y_117184 = t288800.now();
(void)({ const Value t288801 = p_117178; ({ const Value t288802[] = {Value((-0.1)), y_117184, add(w_117179, Value(0.2)), Value(0.08), TX(18027), Value(0.0)}; invoke(t288801, NM(158), SITE(194050), t288802, uint32_t(6)); }); });
}
if (T6_117171) {
{
(void)({ const Value t288803 = p_117178; ({ const Value t288804[] = {Value(0.25), Value(0.0), Value(1.5), h4_117180, TX(18028), G.INK21_6263}; invoke(t288803, NM(158), SITE(194051), t288804, uint32_t(6)); }); });
(void)({ const Value t288805 = p_117178; ({ const Value t288806[] = {Value(0.25), Value(0.7), Value(1.5), h4_117180, TX(18029), Value(0.0)}; invoke(t288805, NM(158), SITE(194052), t288806, uint32_t(6)); }); });
(void)({ const Value t288807 = p_117178; ({ const Value t288808[] = {Value(0.2), Value(0.0), Value(0.1), h4_117180, TX(7388)}; invoke(t288807, NM(158), SITE(194053), t288808, uint32_t(5)); }); });
(void)({ const Value t288809 = p_117178; ({ const Value t288810[] = {Value(1.72), Value(0.0), Value(0.1), h4_117180, TX(7388)}; invoke(t288809, NM(158), SITE(194054), t288810, uint32_t(5)); }); });
{ double i_117185 = 0.0;
for (; (i_117185 < 26.0); (i_117185 = (i_117185 + 1.0))) {
(void)({ const Value t288812 = p_117178; ({ const Value t288813[] = {listed({listed({Value((0.3 + (num(({ const Value t288814[] = {Value(i_117185), Value(3.0)}; call(G.hash_264, undefined, t288814, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t288815[] = {Value(i_117185), Value(3.0)}; call(G.hash_264, undefined, t288815, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t288816[] = {Value(i_117185), Value(4.0)}; call(G.hash_264, undefined, t288816, uint32_t(2)); })))))})}), TX(17112), Value(0.012)}; invoke(t288812, NM(204), SITE(194055), t288813, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t288817 = p_117178; ({ const Value t288818[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(7388)}; invoke(t288817, NM(158), SITE(194056), t288818, uint32_t(5)); }); });
{ double i_117186 = 0.0;
for (; (i_117186 < 6.0); (i_117186 = (i_117186 + 1.0))) {
{
(void)({ const Value t288820 = p_117178; ({ const Value t288821[] = {Value((4.76 + (i_117186 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4610), G.INK21_6263, Value(0.01)}; invoke(t288820, NM(158), SITE(194057), t288821, uint32_t(7)); }); });
(void)({ const Value t288822 = p_117178; ({ const Value t288823[] = {Value((4.8 + (i_117186 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(17121), Value(0.0)}; invoke(t288822, NM(158), SITE(194058), t288823, uint32_t(6)); }); });
}
} }
(void)({ const Value t288824[] = {p_117178, w_117179, TX(18030), Value(0.06)}; call(G.tarmac2_6284, undefined, t288824, uint32_t(4)); });
return undefined;
}
// back 183276
Value w22193(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_117510 = c.fn->held_()[0]; const Value stop2_117509 = c.fn->held_()[1];  Value p_117511 = c[0]; Value w_117512 = c[1]; Value h4_117513 = c[2]; 
(void)({ const Value t289474[] = {p_117511, w_117512, h4_117513, listed({TX(18129), TX(18130)}), made(SHAPE(2261), {TX(18131)})}; call(G.room7_6347, undefined, t289474, uint32_t(5)); });
(void)({ const Value t289475[] = {p_117511, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_117510) ? TX(18132) : TX(18133)), (truthy(morning_117510) ? TX(18134) : TX(17866))}; call(G.window_2_6345, undefined, t289475, uint32_t(7)); });
if (!truthy(morning_117510)) {
{ double i_117514 = 0.0;
for (; (i_117514 < 5.0); (i_117514 = (i_117514 + 1.0))) {
(void)({ const Value t289477 = p_117511; ({ const Value t289478[] = {Value((0.5 + (num(({ const Value t289479[] = {Value(i_117514), Value(1.0)}; call(G.hash_264, undefined, t289479, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t289480[] = {Value(i_117514), Value(2.0)}; call(G.hash_264, undefined, t289480, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4383), Value(0.0)}; invoke(t289477, NM(158), SITE(194434), t289478, uint32_t(6)); }); });
} }
}
(void)({ const Value t289481 = p_117511; ({ const Value t289482[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t289483 = p_117511; ({ const Value t289484[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(18135)}), listed({Value(0.3), TX(18136)}), listed({Value(1.0), TX(18137)})}; invoke(t289483, NM(266), SITE(194435), t289484, uint32_t(7)); }); }), G.INK22_6318, Value(0.05)}; invoke(t289481, NM(158), SITE(194436), t289482, uint32_t(7)); }); });
(void)({ const Value t289485 = p_117511; ({ const Value t289486[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4385), Value(0.0)}; invoke(t289485, NM(158), SITE(194437), t289486, uint32_t(6)); }); });
for (Walk t289487(listed({Value(0.8), Value(1.26)})); t289487.next();) { Value y_117515 = t289487.now();
(void)({ const Value t289488 = p_117511; ({ const Value t289489[] = {Value(3.7), y_117515, Value(0.035), Value(0.26), TX(4435)}; invoke(t289488, NM(158), SITE(194438), t289489, uint32_t(5)); }); });
}
(void)({ const Value t289490 = p_117511; ({ const Value t289491[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(18138), G.INK22_6318, Value(0.003), Value(0.006)}; invoke(t289490, NM(158), SITE(194439), t289491, uint32_t(8)); }); });
{ double i_117516 = 0.0;
for (; (i_117516 < 4.0); (i_117516 = (i_117516 + 1.0))) {
(void)({ const Value t289493 = p_117511; ({ const Value t289494[] = {Value(3.96), Value((1.58 - (i_117516 * 0.065))), ({ Value t289495 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t289495, i_117516); }), Value(0.014), TX(1747), Value(0.0)}; invoke(t289493, NM(158), SITE(194440), t289494, uint32_t(6)); }); });
} }
(void)({ const Value t289496 = p_117511; ({ const Value t289497[] = {Value(4.06), Value(1.645), Value(0.018), TX(699)}; invoke(t289496, NM(143), SITE(194441), t289497, uint32_t(4)); }); });
(void)({ const Value t289498[] = {p_117511, Value(1.25), Value(1.9)}; call(G.table9_6344, undefined, t289498, uint32_t(3)); });
(void)({ const Value t289499 = p_117511; ({ const Value t289500[] = {Value(1.5), Value(0.74), Value(function(w22194, "", 1, {}, 2))}; invoke(t289499, NM(419), SITE(194442), t289500, uint32_t(3)); }); });
(void)({ const Value t289501 = p_117511; ({ const Value t289502[] = {TX(18139), Value(1.71), Value(0.84), Value(0.085), TX(6568)}; invoke(t289501, NM(153), SITE(194443), t289502, uint32_t(5)); }); });
(void)({ const Value t289503 = p_117511; ({ const Value t289504[] = {TX(18140), TX(18141)}; invoke(t289503, NM(248), SITE(194444), t289504, uint32_t(2)); }); });
(void)({ const Value t289505 = p_117511; ({ const Value t289506[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(18142), Value(0.02)}; invoke(t289505, NM(204), SITE(194445), t289506, uint32_t(3)); }); });
(void)({ const Value t289507 = p_117511; ({ const Value t289508[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(18143), G.INK22_6318, Value(0.02)}; invoke(t289507, NM(158), SITE(194446), t289508, uint32_t(7)); }); });
(void)({ const Value t289509 = p_117511; ({ const Value t289510[] = {Value(3.05), Value(1.37), Value(0.062), TX(18035)}; invoke(t289509, NM(143), SITE(194447), t289510, uint32_t(4)); }); });
{ double i_117518 = 0.0;
for (; (i_117518 < 8.0); (i_117518 = (i_117518 + 1.0))) {
(void)({ const Value t289512 = p_117511; ({ const Value t289513[] = {Value((3.05 + (num(({ const Value t289514[] = {Value((i_117518 * 0.7))}; call(G.cos10_6322, undefined, t289514, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t289515[] = {Value((i_117518 * 0.7))}; call(G.sin11_6321, undefined, t289515, uint32_t(1)); })) * 0.04))), Value(0.008), TX(3997), Value(0.0)}; invoke(t289512, NM(143), SITE(194448), t289513, uint32_t(5)); }); });
} }
(void)({ const Value t289516 = p_117511; ({ const Value t289517[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(18144)}; invoke(t289516, NM(158), SITE(194449), t289517, uint32_t(5)); }); });
if (!truthy(stop2_117509)) {
{
(void)({ const Value t289518 = p_117511; ({ const Value t289519[] = {({ const Value t289520 = global(NM(175), SITE(194450)); ({ const Value t289521[] = {made(SHAPE(12), {Value(60.0)}), Value(function(w22195, "", 2, {}, 2))}; invoke(t289520, NM(131), SITE(194451), t289521, uint32_t(2)); }); }), TX(18144), Value(0.012)}; invoke(t289518, NM(204), SITE(194452), t289519, uint32_t(3)); }); });
}
} else {
(void)({ const Value t289522 = p_117511; ({ const Value t289523[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(18144), Value(0.05)}; invoke(t289522, NM(285), SITE(194453), t289523, uint32_t(3)); }); });
}
return undefined;
}
// function 183530
Value w22238(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117624 = c[0]; 
(void)({ const Value t289823 = p2_117624; ({ const Value t289824[] = {Value(0.0), Value(0.0), Value(0.085), TX(17714), G.INK22_6318, Value(0.002)}; invoke(t289823, NM(143), SITE(194618), t289824, uint32_t(6)); }); });
(void)({ const Value t289825 = p2_117624; ({ const Value t289826[] = {Value(0.0), Value(0.0), Value(0.068), TX(17850), G.INK22_6318, Value(0.001)}; invoke(t289825, NM(143), SITE(194619), t289826, uint32_t(6)); }); });
(void)({ const Value t289827 = p2_117624; ({ const Value t289828[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4750), G.INK22_6318, Value(0.002)}; invoke(t289827, NM(158), SITE(194620), t289828, uint32_t(7)); }); });
(void)({ const Value t289829 = p2_117624; ({ const Value t289830[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(17430), Value(0.0)}; invoke(t289829, NM(158), SITE(194621), t289830, uint32_t(6)); }); });
return undefined;
}
// function 183577
Value w22246(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117632 = c.fn->held_()[0];  Value p2_117642 = c[0]; 
(void)({ const Value t289898 = p2_117642; ({ const Value t289899[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4665), G.INK22_6318, Value(0.002), Value(0.0015)}; invoke(t289898, NM(158), SITE(194652), t289899, uint32_t(8)); }); });
(void)({ const Value t289900 = p2_117642; ({ const Value t289901[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t289902 = p2_117642; ({ const Value t289903[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(18156)}), listed({Value(0.4), TX(18209)}), listed({Value(1.0), TX(18210)})}; invoke(t289902, NM(266), SITE(194653), t289903, uint32_t(7)); }); }), Value(0.0)}; invoke(t289900, NM(158), SITE(194654), t289901, uint32_t(6)); }); });
(void)({ const Value t289904 = p2_117642; ({ const Value t289905[] = {Value(0.15), Value(0.055), Value(function(w22247, "", 1, {q2_117632}, 2))}; invoke(t289904, NM(419), SITE(194655), t289905, uint32_t(3)); }); });
(void)({ const Value t289906[] = {p2_117642, Value(0.15), Value(0.225), TX(18117)}; call(G.magnet_6363, undefined, t289906, uint32_t(4)); });
return undefined;
}
// live 184680
Value w22440(const Call& c) { (void)c;     Value p_118168 = c[0]; Value t_118169 = c[1]; Value q3_118170 = c[2]; 
double a2_118171 = (0.1 + (0.32 * Jmod((num(t_118169) * 0.03), 1.6)));
(void)({ const Value t291461 = p_118168; ({ const Value t291462[] = {listed({listed({Value(a2_118171), Value(0.0)}), listed({Value((a2_118171 + 0.05)), Value(0.0)}), listed({Value((a2_118171 + 0.16)), get(q3_118170, NM(221), SITE(195331))}), listed({Value((a2_118171 + 0.11)), get(q3_118170, NM(221), SITE(195332))})}), TX(577), Value(0.0)}; invoke(t291461, NM(254), SITE(195333), t291462, uint32_t(3)); }); });
return undefined;
}
// what 184786
Value w22467(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118255 = c[0]; Value h4_118256 = c[1]; 
(void)({ const Value t291635 = p2_118255; ({ const Value t291636[] = {TX(18510), TX(18145), G.INK22_6318, Value(0.003)}; invoke(t291635, NM(248), SITE(195414), t291636, uint32_t(4)); }); });
{ double i_118257 = 0.0;
for (; (i_118257 < 4.0); (i_118257 = (i_118257 + 1.0))) {
(void)({ const Value t291638 = p2_118255; ({ const Value t291639[] = {listed({listed({Value((0.12 + (i_118257 * 0.01))), Value(((-0.58) + (i_118257 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_118257 * 0.06)))})}), TX(18511), Value(0.004)}; invoke(t291638, NM(204), SITE(195415), t291639, uint32_t(3)); }); });
} }
(void)({ const Value t291640 = p2_118255; ({ const Value t291641[] = {listed({listed({add(element(h4_118256, 0.0), Value(0.02)), Value((num(element(h4_118256, 1.0)) - 0.06))}), listed({add(element(h4_118256, 0.0), Value(0.24)), add(element(h4_118256, 1.0), Value(0.1))})}), TX(1771), Value(0.008)}; invoke(t291640, NM(285), SITE(195416), t291641, uint32_t(3)); }); });
(void)({ const Value t291642 = p2_118255; ({ const Value t291643[] = {listed({listed({add(element(h4_118256, 0.0), Value(0.06)), add(element(h4_118256, 1.0), Value(0.08))}), listed({add(element(h4_118256, 0.0), Value(0.28)), Value((num(element(h4_118256, 1.0)) - 0.04))})}), TX(1771), Value(0.008)}; invoke(t291642, NM(285), SITE(195417), t291643, uint32_t(3)); }); });
return undefined;
}
// what 185119
Value w22538(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118467 = c[0]; 
(void)({ const Value t292146 = get(p2_118467, NM(7), SITE(195651)); invoke(t292146, NM(35), SITE(195652), nullptr, uint32_t(0)); });
(void)({ const Value t292147 = get(p2_118467, NM(7), SITE(195653)); ({ const Value t292148[] = {Value(0.56), Value((-0.3))}; invoke(t292147, NM(201), SITE(195654), t292148, uint32_t(2)); }); });
(void)({ const Value t292149 = get(p2_118467, NM(7), SITE(195655)); ({ const Value t292150[] = {Value((-0.35))}; invoke(t292149, NM(629), SITE(195656), t292150, uint32_t(1)); }); });
(void)({ const Value t292151 = p2_118467; ({ const Value t292152[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK22_6318, Value(0.034)}; invoke(t292151, NM(247), SITE(195657), t292152, uint32_t(7)); }); });
(void)({ const Value t292153 = p2_118467; ({ const Value t292154[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18594), Value(0.024)}; invoke(t292153, NM(247), SITE(195658), t292154, uint32_t(7)); }); });
(void)({ const Value t292155 = get(p2_118467, NM(7), SITE(195659)); invoke(t292155, NM(40), SITE(195660), nullptr, uint32_t(0)); });
return undefined;
}
// back 185942
Value w22678(const Call& c) { Globals& G = *now_; (void)c;     Value p_118939 = c[0]; Value w_118940 = c[1]; Value h4_118941 = c[2]; Value o_118942 = c[3]; 
(void)({ const Value t293462 = p_118939; ({ const Value t293463[] = {Value((-0.1)), Value(0.4), add(w_118940, Value(0.2)), Value(0.62), ({ const Value t293464 = p_118939; ({ const Value t293465[] = {Value(0.0), Value(1.02), Value(0.0), Value(0.4), listed({Value(0.0), TX(18780)}), listed({Value(1.0), TX(18781)})}; invoke(t293464, NM(266), SITE(196795), t293465, uint32_t(6)); }); }), Value(0.0)}; invoke(t293462, NM(158), SITE(196796), t293463, uint32_t(6)); }); });
(void)({ const Value t293466[] = {p_118939, w_118940, Value(0.96), Value(0.22), TX(18782), Value(41.0), Value(14.0)}; call(G.ridge8_6431, undefined, t293466, uint32_t(7)); });
(void)({ const Value t293467 = p_118939; ({ const Value t293468[] = {Value((-0.1)), Value(0.4), add(w_118940, Value(0.2)), Value(0.2), TX(18783), Value(0.0)}; invoke(t293467, NM(158), SITE(196797), t293468, uint32_t(6)); }); });
for (Walk t293469(listed({listed({Value((num(w_118940) * 0.36)), Value(1.05)}), listed({Value((num(w_118940) * 0.62)), Value(0.85)}), listed({Value((num(w_118940) * 0.93)), Value(1.25)}), listed({Value(0.45), Value(0.95)})})); t293469.next();) { const Value t293470 = listOf(t293469.now()); Value a2_118943 = element(t293470, 0.0); Value s2_118944 = element(t293470, 1.0);
(void)({ const Value t293471[] = {p_118939, a2_118943, Value(0.48), s2_118944, a2_118943}; call(G.palm6_6436, undefined, t293471, uint32_t(5)); });
}
return undefined;
}
// back 186219
Value w22739(const Call& c) { Globals& G = *now_; (void)c;     Value p_119126 = c[0]; 
(void)({ const Value t293827[] = {p_119126, Value(0.7), Value(0.02)}; call(G.cone5_6444, undefined, t293827, uint32_t(3)); });
return undefined;
}
// seen 186722
Value w22828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_119305 = c[0]; Value was_119306 = c[1]; Value next3_119307 = c[2]; Value show4_119308 = c[3]; 
Value l_119309 = f6579(a2_119305, was_119306, next3_119307, show4_119308);
for (Walk t294470(l_119309); t294470.next();) { Value f3_119310 = t294470.now();
(void)f6585(get(get(self, NM(3778), SITE(197429)), NM(1624), SITE(197430)), next3_119307, f3_119310);
}
if (truthy(lengthOf(l_119309, SITE(197431)))) {
(void)({ const Value t294471 = l_119309; set(self, NM(535), t294471, SITE(197432)); t294471; });
}
return l_119309;
}
// function 187206
Value w22987(const Call& c) { (void)c;     Value g_119659 = c[0]; 
return Value(equal(get(g_119659, NM(82), SITE(198831)), TX(16452)));
}
// function 187214
Value w22991(const Call& c) { (void)c;     Value a2_119666 = c[0]; Value b_119667 = c[1]; 
return Value(({ const double t295773 = ({ bool t295771 = !!truthy(get(a2_119666, NM(742), SITE(198840))); (double(t295771) - double(!!truthy(get(b_119667, NM(742), SITE(198841))))); }); truthy(t295773) ? t295773 : ({ bool t295772 = equal(element(get(b_119667, NM(1093), SITE(198842)), 0.0), TX(3102)); (double(t295772) - double(equal(element(get(a2_119666, NM(1093), SITE(198843)), 0.0), TX(3102)))); }); }));
}
// hall4 187271
Value w23006(const Call& c) { (void)c;     Value t295921 = c[0]; if (t295921.undef()) t295921 = TX(2); Value where_119690 = t295921; 
return (truthy(({ const Value t295924 = regex(TX(19147), ""); ({ const Value t295925[] = {where_119690}; invoke(t295924, NM(231), SITE(198987), t295925, uint32_t(1)); }); })) ? TX(3123) : (truthy(({ const Value t295922 = regex(TX(19146), ""); ({ const Value t295923[] = {where_119690}; invoke(t295922, NM(231), SITE(198986), t295923, uint32_t(1)); }); })) ? TX(3121) : TX(3085)));
}
// takes2 188462
Value w23124(const Call& c) { Globals& G = *now_; (void)c;     Value v_119870 = c[0]; 
if (!equal(G.latch_6606, v_119870)) {
(void)({ const Value t296757 = G.host4_6487; ({ const Value t296758[] = {TX(2972), made(SHAPE(1179), {Value(142.0), Value(num((G.latch_6606 = v_119870)))})}; invoke(t296757, NM(2494), SITE(199789), t296758, uint32_t(2)); }); });
}
return undefined;
}
// setHand 188465
Value w23125(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_6602 = equal(get(G.S36_6506, NM(1183), SITE(199790)), TX(3025)));
(void)(G.heldIn_6619 = get(get(G.host4_6487, NM(586), SITE(199791)), NM(38), SITE(199792)));
(void)({ const Value t296759[] = {Value(true)}; call(G.hand6_6603, undefined, t296759, uint32_t(1)); });
(void)({ const Value t296760[] = {glue({call(G.handName_6598, undefined, nullptr, uint32_t(0)), TX(19230)}), (truthy(call(G.easy_6663, undefined, nullptr, uint32_t(0))) ? TX(19231) : (G.handSelf_6602 ? TX(19232) : TX(19233))), Value(1800.0)}; call(G.say4_8108, undefined, t296760, uint32_t(3)); });
return undefined;
}
// function 188698
Value w23161(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t296936 = G.holdA_6646; truthy(t296936) ? Value(t296936) : Value(!truthy(call(G.live2_6597, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_6649, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 188703
Value w23162(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t296937 = G.host4_6487; ({ const Value t296938[] = {TX(2972), made(SHAPE(1179), {Value(6.0), Value(1.0)})}; invoke(t296937, NM(2494), SITE(199944), t296938, uint32_t(2)); }); });
}
// walks 188715
Value w23165(const Call& c) { Globals& G = *now_; (void)c;     Value v_119899 = c[0]; 
if (truthy(({ const Value t296946 = ({ const Value t296945 = v_119899; !truthy(t296945) ? t296945 : Value(G.handSelf_6602); }); !truthy(t296946) ? t296946 : G.handOn_6599; }))) {
{
(void)(G.handSelf_6602 = false);
(void)({ const Value t296947[] = {Value(false)}; call(G.hand6_6603, undefined, t296947, uint32_t(1)); });
}
}
if (!equal(G.back5_6654, v_119899)) {
(void)({ const Value t296948 = G.host4_6487; ({ const Value t296949[] = {TX(2972), made(SHAPE(1179), {Value(130.0), Value(num((G.back5_6654 = v_119899)))})}; invoke(t296948, NM(2494), SITE(199951), t296949, uint32_t(2)); }); });
}
return undefined;
}
// reach8 188729
Value w23168(const Call& c) { Globals& G = *now_; (void)c;     Value t_119901 = c[0]; 
double v_119902 = (num(get(t_119901, NM(1959), SITE(199958))) / 3.6);
if (truthy(({ const Value t296960 = ({ const Value t296959 = ({ const Value t296958 = G.back5_6654; !truthy(t296958) ? t296958 : Value(equal(get(G.S36_6506, NM(1183), SITE(199959)), TX(39))); }); !truthy(t296959) ? t296959 : Value(equal(get(t_119901, NM(1865), SITE(199960)), Value(0.0))); }); !truthy(t296960) ? t296960 : Value(((num(get(t_119901, NM(2577), SITE(199961))) - ((v_119902 * v_119902) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t296961[] = {G.backT_6656}; call(global(NM(1291), SITE(199962)), undefined, t296961, uint32_t(1)); });
(void)({ const Value t296962[] = {Value(false)}; call(G.walks_6658, undefined, t296962, uint32_t(1)); });
}
}
return undefined;
}
// talks 189227
Value w23273(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t297404[] = {TX(19312), TX(19313), G.TALK_5111, get(get(G.S36_6506, NM(2467), SITE(200358)), NM(2467), SITE(200359))}; call(G.ask_6733, undefined, t297404, uint32_t(4)); }), (truthy(get(get(G.S36_6506, NM(2467), SITE(200366)), NM(2467), SITE(200367))) ? ({ Value t297407 = (truthy(lengthOf(get(G.pa_6488, NM(1148), SITE(200362)), SITE(200363))) ? ({ const Value t297405[] = {TX(19314), TX(19315), G.WHO_5113, get(get(G.S36_6506, NM(2467), SITE(200360)), NM(731), SITE(200361))}; call(G.ask_6733, undefined, t297405, uint32_t(4)); }) : TX(2)); add(t297407, ({ const Value t297406[] = {TX(19316), TX(19317), G.WILD4_5112, get(get(G.S36_6506, NM(2467), SITE(200364)), NM(604), SITE(200365))}; call(G.ask_6733, undefined, t297406, uint32_t(4)); })); }) : TX(2)), ({ const Value t297408[] = {TX(19318), TX(19319), listed({TX(19320), TX(19321), TX(19322), TX(19323)}), get(get(G.S36_6506, NM(2467), SITE(200368)), NM(1414), SITE(200369))}; call(G.ask_6733, undefined, t297408, uint32_t(4)); })});
}
// car 189945
Value w23420(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6506, NM(141), SITE(201225));
}
// open 190046
Value w23456(const Call& c) { Globals& G = *now_; (void)c;     Value car3_120246 = c[0]; 
if (!truthy(get(G.S36_6506, NM(2513), SITE(201294)))) {
return Value(false);
}
(void)({ const Value t298486 = G.host4_6487; ({ const Value t298487[] = {f6478(TX(3085), ({ const Value t298491 = ({ Value t298489; t298489 = ({ const Value t298490 = get(G.host4_6487, NM(2164), SITE(201295)); if (t298490.none()) goto L298488; get(t298490, NM(4026), SITE(201296)); }); L298488: t298489; }); truthy(t298491) ? t298491 : Value(48000.0); }), undefined)}; invoke(t298486, NM(1494), SITE(201297), t298487, uint32_t(1)); }); });
if (truthy(({ const Value t298492 = G.runs4_6808; ({ const Value t298493[] = {car3_120246, null, Value(true)}; invoke(t298492, NM(2142), SITE(201298), t298493, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t298494 = G.host4_6487; ({ const Value t298495[] = {null}; invoke(t298494, NM(1494), SITE(201299), t298495, uint32_t(1)); }); });
return Value(false);
}
// alive 190052
Value w23459(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t298502; t298502 = ({ const Value t298503 = get(G.host4_6487, NM(2164), SITE(201305)); if (t298503.none()) goto L298501; get(t298503, NM(559), SITE(201306)); }); L298501: t298502; }), TX(14437)));
}
// wheelKey 190223
Value w23493(const Call& c) { Globals& G = *now_; (void)c;     Value k_120287 = c[0]; 
return ({ const Value t298621 = ({ const Value t298616 = ({ const Value t298615 = get(G.tour_6800, NM(2495), SITE(201423)); !truthy(t298615) ? t298615 : element(G.HANDS2_6829, k_120287); }); !truthy(t298616) ? t298616 : Value(equal(get(G.S36_6506, NM(348), SITE(201424)), TX(3025))); }); !truthy(t298621) ? t298621 : ({ const Value t298617 = G.tour_6800; ({ const Value t298618[] = {k_120287, (truthy(({ const Value t298619 = G.held5_6831; ({ const Value t298620[] = {k_120287}; invoke(t298619, NM(58), SITE(201425), t298620, uint32_t(1)); }); })) ? element(G.HANDS2_6829, k_120287) : Value(0.0))}; invoke(t298617, NM(539), SITE(201426), t298618, uint32_t(2)); }); }); });
}
// say5 191401
Value w23609(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120397 = restArgs(c, 0); 
(void)({ const Value t299096 = G.buf_6885; ({ const Value t299097[] = {q2_120397}; invoke(t299096, NM(2), SITE(201842), t299097, uint32_t(1)); }); });
for (Walk t299098(q2_120397); t299098.next();) { Value d_120398 = t299098.now();
if (truthy(({ Value t299100; t299100 = ({ const Value t299101 = d_120398; if (t299101.none()) goto L299099; get(t299101, NM(1761), SITE(201843)); }); L299099: t299100; }))) {
{
(void)({ const Value t299102 = G.move2_6886; ({ const Value t299103[] = {get(d_120398, NM(1761), SITE(201844))}; invoke(t299102, NM(2), SITE(201845), t299103, uint32_t(1)); }); });
(void)(G.open10_6883 = ({ Value t299104 = G.open10_6883; add(t299104, get(d_120398, NM(3348), SITE(201846))); }));
}
}
}
return undefined;
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)f24, "shelter.js:9 lampsFor"},
{(const void*)f192, "waterface.js:27 hold"},
{(const void*)w355, "road.js:122 function"},
{(const void*)f456, "road.js:184 across3"}, {(const void*)w456, "road.js:184 across3"},
{(const void*)w516, "loads.js:50 function"},
{(const void*)f540, "carforms.js:389 cast"},
{(const void*)f624, "carart.js:1217 windows"},
{(const void*)w659, "carart.js:1297 function"},
{(const void*)f759, "roadcars.js:96 ink2"},
{(const void*)f782, "roadkit.js:45 bendOf"},
{(const void*)f784, "roadkit.js:54 postsIn"},
{(const void*)f789, "roadkit.js:86 stonesIn"},
{(const void*)f793, "roadsolid.js:20 bodies"},
{(const void*)w794, "roadsolid.js:22 function"},
{(const void*)f799, "roadlife.js:24 sketch"}, {(const void*)w799, "roadlife.js:24 sketch"},
{(const void*)w835, "figure.js:164 function"},
{(const void*)w966, "fauna.js:189 function"},
{(const void*)f1021, "wildkin.js:104 at22"},
{(const void*)w1086, "stationroom.js:100 function"},
{(const void*)g1352, "stationlocal.js:134 function"}, {(const void*)w1352, "stationlocal.js:134 function"},
{(const void*)g1382, "stationlocal.js:159 function"}, {(const void*)w1382, "stationlocal.js:159 function"},
{(const void*)g1392, "stationlocal.js:163 function"}, {(const void*)w1392, "stationlocal.js:163 function"},
{(const void*)w1448, "stationwild.js:30 function"},
{(const void*)w1530, "stationwild.js:61 function"},
{(const void*)w1748, "stationmoon.js:30 function"},
{(const void*)w1793, "stationway.js:57 function"},
{(const void*)f1812, "africabeasts.js:95 head6"},
{(const void*)w1907, "weather.js:257 startAt"},
{(const void*)w1936, "shopwrecks.js:42 function"},
{(const void*)w2184, "sites.js:329 function"},
{(const void*)f2295, "roadview.js:394 drifts"},
{(const void*)f2335, "roadview.js:450 dim15"},
{(const void*)w2454, "roadview.js:687 function"},
{(const void*)w2555, "roadview.js:215 keep"},
{(const void*)f2569, "roadview.js:227 turn8"}, {(const void*)w2569, "roadview.js:227 turn8"},
{(const void*)w2570, "roadview.js:229 function"},
{(const void*)w2638, "roadview.js:780 tone"},
{(const void*)f2756, "nevadaview.js:313 fronts4"}, {(const void*)w2756, "nevadaview.js:313 fronts4"},
{(const void*)w2830, "nevadaland.js:140 function"},
{(const void*)f2889, "nevadacity.js:153 on13"},
{(const void*)w2979, "stalls.js:27 function"},
{(const void*)w2984, "stalls.js:31 function"},
{(const void*)f2994, "stalls.js:48 stallRow"},
{(const void*)f3018, "asiaview.js:95 hi"},
{(const void*)f3062, "asiaview.js:161 r"},
{(const void*)f3072, "asiaview.js:172 either3"},
{(const void*)f3131, "asiaplaces.js:110 block4"},
{(const void*)f3166, "africaplaces.js:61 over13"}, {(const void*)w3166, "africaplaces.js:61 over13"},
{(const void*)f3241, "floridaview.js:317 r"}, {(const void*)w3241, "floridaview.js:317 r"},
{(const void*)w3444, "mooncity.js:128 function"},
{(const void*)f3480, "mooncity.js:177 r"},
{(const void*)w3652, "dreamview.js:51 function"},
{(const void*)w3758, "japantokyo.js:95 function"},
{(const void*)f4101, "earth.js:64 patch3"},
{(const void*)w4147, "earth.js:88 function"},
{(const void*)f4168, "earth.js:124 near14"},
{(const void*)f4235, "portal.js:53 pt"},
{(const void*)f4264, "borewall.js:41 g"},
{(const void*)f4276, "mend.js:11 mend"},
{(const void*)f4316, "canyon.js:39 r"},
{(const void*)w4423, "form3.js:156 ring7"},
{(const void*)w4455, "form3.js:134 function"},
{(const void*)w4464, "form3.js:137 function"},
{(const void*)f4635, "meet.js:17 fr"},
{(const void*)f4658, "meet.js:103 paint4"},
{(const void*)f4775, "skin.js:18 sx"},
{(const void*)w4799, "skin.js:35 function"},
{(const void*)w4819, "solid.js:13 tone"},
{(const void*)f4850, "solid.js:44 up6"},
{(const void*)w4873, "solid.js:65 function"},
{(const void*)f5129, "marks.js:21 traces"},
{(const void*)w5176, "fork.js:14 function"},
{(const void*)w5214, "crash.js:143 function"},
{(const void*)w5241, "garage.js:12 function"},
{(const void*)f5361, "heat.js:23 far8"},
{(const void*)f5373, "builder.js:30 on13"},
{(const void*)w5398, "builder.js:111 function"},
{(const void*)f5413, "builder.js:14 shelf"},
{(const void*)w5442, "builder.js:40 engine"},
{(const void*)w5448, "builder.js:45 function"},
{(const void*)w5554, "careerroad.js:37 enter"},
{(const void*)w5626, "career.js:363 pjob"},
{(const void*)f5669, "career.js:471 tell2"},
{(const void*)f5685, "career.js:661 u"},
{(const void*)f5720, "career.js:744 pairOff"},
{(const void*)w5747, "career.js:841 function"},
{(const void*)w5791, "career.js:927 function"},
{(const void*)w5792, "career.js:927 function"},
{(const void*)w5876, "shoprudy.js:37 function"},
{(const void*)w5952, "shopunder.js:37 at"},
{(const void*)w6084, "shopdrive.js:49 function"},
{(const void*)f6102, "shophome.js:53 at18"},
{(const void*)w6126, "shophome.js:64 function"},
{(const void*)w6129, "shophome.js:64 function"},
{(const void*)w6230, "shopshed.js:193 function"},
{(const void*)w6254, "shopshed.js:219 function"},
{(const void*)w6442, "shopacts.js:121 at"},
{(const void*)f6465, "shopacts.js:175 make5"},
{(const void*)w6506, "shopdeal.js:77 function"},
{(const void*)f6579, "shopfilm.js:50 filmsFor"},
{(const void*)f6666, "main.js:209 lowAt"},
{(const void*)w6816, "draw.js:124 function"},
{(const void*)f6922, "draw.js:304 pos"},
{(const void*)w6990, "dials2.js:57 function"},
{(const void*)f7004, "dials2.js:98 part3"},
{(const void*)w7031, "dials2.js:176 back"},
{(const void*)w7150, "swaps.js:420 doomOf"},
{(const void*)w7153, "dials.js:6 clk"},
{(const void*)w7311, "dials.js:323 live"},
{(const void*)w7372, "dials.js:418 back"},
{(const void*)w7415, "dials.js:463 arc"},
{(const void*)w7427, "dials.js:504 small"},
{(const void*)w7715, "motion.js:101 line"},
{(const void*)w7779, "townfolk.js:29 function"},
{(const void*)w7803, "shadows.js:10 function"},
{(const void*)w7838, "form.js:38 moveTo"},
{(const void*)w7845, "form.js:41 fill"},
{(const void*)w7883, "water.js:85 view"},
{(const void*)w7924, "germanyview.js:87 function"},
{(const void*)w8072, "pumproofs.js:40 function"},
{(const void*)w8090, "pumproofs.js:72 plane"},
{(const void*)w8100, "germanystation.js:37 function"},
{(const void*)w8157, "alpsview.js:40 alphut"},
{(const void*)w8207, "alpsview.js:102 fences"},
{(const void*)w8396, "germanyland.js:67 sure"},
{(const void*)w8480, "germanylittles.js:41 pickers"},
{(const void*)w8518, "germanylittles.js:103 function"},
{(const void*)w8537, "europe.js:23 birch"},
{(const void*)w8725, "dusk.js:32 function"},
{(const void*)w8759, "carart.js:1268 bezierCurveTo"},
{(const void*)w9000, "roadclose.js:77 back"},
{(const void*)w9105, "roadhand.js:84 want"},
{(const void*)w9173, "roadcount.js:12 kinOf"},
{(const void*)w9206, "traffic.js:66 takes"},
{(const void*)w9221, "traffic.js:101 near14"},
{(const void*)w9295, "figure.js:37 kneel"},
{(const void*)w9321, "figure.js:64 flute"},
{(const void*)w9333, "figure.js:76 cuffed"},
{(const void*)w9369, "figure.js:112 scratch"},
{(const void*)w9404, "fauna.js:14 P5"},
{(const void*)w9424, "wildkin.js:9 between"},
{(const void*)w9474, "roadside.js:49 cell"},
{(const void*)w9500, "roadside.js:90 function"},
{(const void*)w9521, "roadyard.js:33 box3"},
{(const void*)w9597, "stationkinds.js:51 passhotel"},
{(const void*)w9657, "roadstop.js:125 row"},
{(const void*)w9736, "stationlocal.js:38 function"},
{(const void*)g9787, "stationplays.js:87 function"}, {(const void*)w9787, "stationplays.js:87 function"},
{(const void*)g9795, "stationplays.js:92 function"}, {(const void*)w9795, "stationplays.js:92 function"},
{(const void*)w9912, "stationlife.js:95 leave"},
{(const void*)w9962, "stationlife.js:151 stories"},
{(const void*)w10018, "stationlife.js:217 indoors"},
{(const void*)w10049, "stationlife.js:249 wheel3"},
{(const void*)w10056, "stationlife.js:257 covered"},
{(const void*)w10136, "africabeasts.js:78 ready3"},
{(const void*)w10276, "roadage.js:78 function"},
{(const void*)w10345, "roadage.js:168 loose"},
{(const void*)w10464, "clouds.js:190 next"},
{(const void*)w10623, "weatherview.js:58 veilOver"},
{(const void*)w10632, "weatherview.js:69 function"},
{(const void*)w10735, "shopthings.js:103 function"},
{(const void*)w10939, "stills.js:20 clear"},
{(const void*)w11002, "sites.js:79 tree"},
{(const void*)w11030, "sites.js:127 blocks"},
{(const void*)w11036, "sites.js:135 cones"},
{(const void*)w11047, "sites.js:142 drums"},
{(const void*)w11082, "sites.js:206 build"},
{(const void*)w11096, "sites.js:229 function"},
{(const void*)w11169, "roadview.js:147 scrub"},
{(const void*)w11181, "roadview.js:157 function"},
{(const void*)w11200, "alpssights.js:8 wake3"},
{(const void*)w11227, "alpssights.js:46 function"},
{(const void*)w11235, "alpssights.js:62 icefall"},
{(const void*)f11253, "alpssights.js:92 ink2"},
{(const void*)f11303, "alpsvillage.js:67 X"},
{(const void*)f11332, "alpsland.js:22 mat5"}, {(const void*)w11332, "alpsland.js:22 mat5"},
{(const void*)w11438, "alpslittles.js:64 passdogs"},
{(const void*)w11477, "alps.js:81 roof"},
{(const void*)w11544, "nevadaview.js:167 function"},
{(const void*)w11613, "nevadaview.js:279 hitcher"},
{(const void*)w11623, "nevadaview.js:290 devil"},
{(const void*)w11747, "nevadaregions.js:60 species"},
{(const void*)w11811, "nevadasights.js:42 function"},
{(const void*)w11921, "nevadasights.js:163 function"},
{(const void*)w11977, "nevadalittles.js:74 balloons"},
{(const void*)w12091, "nevadacity.js:19 blackpyramid"},
{(const void*)w12146, "nevada.js:7 function"},
{(const void*)w12164, "africaplants.js:7 cushion"},
{(const void*)w12171, "africaplants.js:16 thorn"},
{(const void*)w12214, "africaplants.js:35 maize"},
{(const void*)w12253, "africalittles.js:33 function"},
{(const void*)w12343, "africaview.js:6 inside5"},
{(const void*)w12349, "africaview.js:12 rocks2"},
{(const void*)w12378, "africaview.js:38 pan"},
{(const void*)f12438, "africaview.js:162 mat5"},
{(const void*)w12528, "africamarket.js:47 function"},
{(const void*)w12713, "asiaview.js:380 lantern"},
{(const void*)w12799, "asiaplaces.js:199 function"},
{(const void*)f12812, "asiaplaces.js:214 g"},
{(const void*)w12888, "africaplaces.js:138 function"},
{(const void*)w13056, "asiabazaar.js:23 function"},
{(const void*)w13091, "asiabazaar.js:58 function"},
{(const void*)w13095, "asiabazaar.js:66 phsar"},
{(const void*)w13146, "asia.js:74 species"},
{(const void*)w13154, "asia.js:109 species"},
{(const void*)w13186, "floridaview.js:31 royal"},
{(const void*)w13233, "floridaview.js:172 function"},
{(const void*)w13269, "floridaview.js:214 function"},
{(const void*)w13458, "floridaplaces.js:209 function"},
{(const void*)w13498, "floridaplaces.js:251 S0"},
{(const void*)w13516, "floridaplaces.js:272 function"},
{(const void*)w13629, "florida.js:109 function"},
{(const void*)w13698, "moonstamp.js:35 step2"},
{(const void*)w13718, "moonstamp.js:68 hang"},
{(const void*)w13735, "moontown.js:11 charHall"},
{(const void*)w13787, "moontown.js:75 ball3"},
{(const void*)w13913, "moonlockview.js:10 tone"},
{(const void*)w13955, "moonlockview.js:123 function"},
{(const void*)w13962, "moonsights.js:5 standing"},
{(const void*)w14057, "dreamview.js:116 habitat"},
{(const void*)w14122, "japankit.js:15 nanohana"},
{(const void*)w14330, "japanplaces.js:62 fishharbour"},
{(const void*)w14380, "japanlittles.js:18 tint"},
{(const void*)w14387, "japanlittles.js:27 stand4"},
{(const void*)w14592, "track.js:32 at"},
{(const void*)w14649, "stamps.js:39 function"},
{(const void*)w14661, "stamps.js:57 function"},
{(const void*)w14688, "gorge.js:63 function"},
{(const void*)w14794, "rails.js:15 function"},
{(const void*)w14917, "close.js:41 function"},
{(const void*)w15026, "moon.js:116 function"},
{(const void*)w15164, "moon.js:213 pack"},
{(const void*)w15378, "scene.js:62 lowAt"},
{(const void*)w15526, "scene.js:251 rills"},
{(const void*)w15534, "scene.js:262 post"},
{(const void*)f15582, "scene.js:298 W9"},
{(const void*)w15617, "scene.js:353 function"},
{(const void*)w15743, "pen.js:28 lb"},
{(const void*)w15965, "traffic.js:274 back"},
{(const void*)w15988, "traffic.js:295 function"},
{(const void*)w16015, "traffic.js:360 nose"},
{(const void*)w16165, "traffic.js:628 dust"},
{(const void*)w16194, "traffic.js:660 nose"},
{(const void*)w16202, "traffic.js:666 face"},
{(const void*)w16241, "eight.js:201 bonnet"},
{(const void*)w16249, "eight.js:276 function"},
{(const void*)w16274, "eight.js:565 dash"},
{(const void*)w16303, "young.js:13 function"},
{(const void*)w16380, "young.js:577 front"},
{(const void*)w16449, "street.js:316 draw"},
{(const void*)w16508, "icons.js:158 dash"},
{(const void*)w16518, "icons.js:307 draw"},
{(const void*)w16608, "cars3.js:379 dash"},
{(const void*)w16703, "hoods.js:20 function"},
{(const void*)w16745, "hoods.js:84 draw"},
{(const void*)w16757, "hoods.js:97 draw"},
{(const void*)w16867, "mirror.js:8 lean3"},
{(const void*)w16903, "ride.js:1 Ride"},
{(const void*)w16931, "moonview.js:11 run9"},
{(const void*)w17021, "others.js:4 unlit"},
{(const void*)w17227, "room.js:32 strip"},
{(const void*)w17230, "room.js:34 function"},
{(const void*)w17256, "room.js:68 function"},
{(const void*)w17360, "cab.js:26 quiet"},
{(const void*)w17546, "scene.js:428 body"},
{(const void*)w17743, "carbook.js:13 esc"},
{(const void*)w17759, "order.js:7 headOf2"},
{(const void*)w17856, "rival.js:18 add"},
{(const void*)w17857, "rival.js:19 crossing"},
{(const void*)w17859, "together.js:6 friend"},
{(const void*)w17956, "crowd.js:230 function"},
{(const void*)w18030, "surroundlife.js:29 function"},
{(const void*)w18160, "surroundlife.js:166 function"},
{(const void*)w18195, "surroundlife.js:200 function"},
{(const void*)w18228, "surroundlife.js:211 function"},
{(const void*)w18268, "surround.js:68 function"},
{(const void*)w18273, "surround.js:74 function"},
{(const void*)w18302, "surround.js:104 function"},
{(const void*)w18425, "surround.js:245 scare"},
{(const void*)w18440, "surround.js:262 function"},
{(const void*)f18537, "station.js:162 D10"},
{(const void*)w18605, "announcer.js:27 function"},
{(const void*)w18653, "announcer.js:79 function"},
{(const void*)w18670, "announcer.js:95 function"},
{(const void*)w18672, "announcer.js:95 function"},
{(const void*)w18714, "stage.js:22 X"},
{(const void*)w18718, "stage.js:27 rolls"},
{(const void*)w18735, "stage.js:75 function"},
{(const void*)f18879, "venue.js:156 Y"},
{(const void*)w18944, "board.js:132 ways"},
{(const void*)w19012, "plume.js:10 step"},
{(const void*)w19064, "roadfeel.js:11 say6"},
{(const void*)w19081, "tour.js:36 save"},
{(const void*)w19084, "tour.js:43 rnd"},
{(const void*)w19117, "tour.js:95 guests"},
{(const void*)w19126, "tour.js:127 function"},
{(const void*)w19137, "tour.js:159 word_"},
{(const void*)w19150, "tour.js:210 board"},
{(const void*)w19205, "tour.js:296 function"},
{(const void*)f19313, "pad.js:45 side8"}, {(const void*)w19313, "pad.js:45 side8"},
{(const void*)w19352, "track.js:19 k"},
{(const void*)w19359, "body.js:8 halfWide"},
{(const void*)w19366, "pace.js:20 sideOf2"},
{(const void*)w19408, "heat.js:36 function"},
{(const void*)w19497, "story.js:136 none"},
{(const void*)w19581, "story.js:285 tease"},
{(const void*)w19624, "story.js:360 then"},
{(const void*)w19677, "story.js:442 log"},
{(const void*)w19733, "career.js:14 sum3"},
{(const void*)w19773, "career.js:170 he"},
{(const void*)w19952, "career.js:496 function"},
{(const void*)w20025, "career.js:563 advertise"},
{(const void*)w20108, "career.js:652 function"},
{(const void*)w20142, "career.js:885 buildPrice"},
{(const void*)w20147, "career.js:899 function"},
{(const void*)w20204, "career.js:1002 line"},
{(const void*)w20364, "careerrun.js:66 pass"},
{(const void*)w20401, "shoprudy.js:1 DEEP"},
{(const void*)w20410, "shopyard.js:4 mixc14"},
{(const void*)w20510, "shopmarta.js:45 function"},
{(const void*)w20768, "shopdrive.js:1 mixc"},
{(const void*)w21105, "shopacts.js:169 function"},
{(const void*)w21155, "shoplife.js:27 at"},
{(const void*)w21239, "shoplife.js:56 function"},
{(const void*)w21244, "shoplife.js:57 function"},
{(const void*)w21275, "shopvoice.js:68 function"},
{(const void*)w21312, "shopsound.js:45 play"},
{(const void*)w21341, "shop.js:33 ends"},
{(const void*)w21359, "shop.js:54 view"},
{(const void*)w21467, "shopview.js:40 function"},
{(const void*)w21500, "shopdeal.js:48 function"},
{(const void*)w21507, "shopdeal.js:54 function"},
{(const void*)w21514, "shopdeal.js:59 scene2"},
{(const void*)w21682, "firstplaces.js:155 all"},
{(const void*)w21690, "firstplaces.js:162 function"},
{(const void*)w21719, "firstevening.js:53 sleep"},
{(const void*)w21798, "firstevening.js:181 function"},
{(const void*)w21815, "tin.js:14 heapOf"},
{(const void*)w21826, "tin.js:42 still"},
{(const void*)w21845, "tin.js:71 function"},
{(const void*)w21857, "tin.js:95 slips"},
{(const void*)w21935, "weekcard.js:34 tarmac2"},
{(const void*)w21937, "weekcard.js:37 pumpAt"},
{(const void*)w22080, "weekcard.js:160 function"},
{(const void*)w22103, "weekcard.js:178 back"},
{(const void*)w22108, "weekcard.js:181 back"},
{(const void*)w22193, "storyart.js:52 back"},
{(const void*)w22238, "storyart.js:91 function"},
{(const void*)w22246, "storyart.js:94 function"},
{(const void*)w22440, "storyart.js:190 live"},
{(const void*)w22467, "storyart.js:199 what"},
{(const void*)w22538, "storyart.js:224 what"},
{(const void*)w22678, "roadcards.js:39 back"},
{(const void*)w22739, "roadcards.js:82 back"},
{(const void*)w22828, "careerview.js:103 seen"},
{(const void*)w22987, "careerview.js:268 function"},
{(const void*)w22991, "careerview.js:270 function"},
{(const void*)w23006, "storyvoice.js:13 hall4"},
{(const void*)w23124, "main.js:266 takes2"},
{(const void*)w23125, "main.js:266 setHand"},
{(const void*)w23161, "main.js:291 function"},
{(const void*)w23162, "main.js:291 function"},
{(const void*)w23165, "main.js:292 walks"},
{(const void*)w23168, "main.js:293 reach8"},
{(const void*)w23273, "main.js:390 talks"},
{(const void*)w23420, "main.js:522 car"},
{(const void*)w23456, "main.js:536 open"},
{(const void*)w23459, "main.js:536 alive"},
{(const void*)w23493, "main.js:566 wheelKey"},
{(const void*)w23609, "makerwork.js:3 say5"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
