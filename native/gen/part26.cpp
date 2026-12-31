#include "game.hpp"
// function 9033
Value w21(const Call& c) { (void)c;   const double a2_7670 = num(c.fn->held_()[0]); const double b_7671 = num(c.fn->held_()[1]);  Value o_7680 = c[0]; 
return Value((less(get(o_7680, NM(7), SITE(147)), Value(a2_7670), 2) || less(get(o_7680, NM(7), SITE(148)), Value(b_7671), 1)));
}
// wear2 9736
Value f27(Value o_7705, Value name_7706, Value r_7707, Value who4_7708, Value bright3_7709) { Globals& G = *now_; 
Value W9_7710 = element(G.WEAR_354, name_7706);
if (!truthy(W9_7710)) {
return o_7705;
}
const Value t273 = who4_7708; needObject(t273); Value she_7711 = get(t273, NM(84), SITE(179)); Value kid3_7712 = get(t273, NM(85), SITE(180)); Value old3_7713 = get(t273, NM(86), SITE(181)); Value hot3_7714 = get(t273, NM(87), SITE(182)); Value cold3_7715 = get(t273, NM(88), SITE(183)); bool man4_7717 = (!truthy(she_7711) && !truthy(kid3_7712));
if (truthy(get(W9_7710, NM(89), SITE(184)))) {
(void)({ const Value t274 = f28(get(W9_7710, NM(89), SITE(185)), 41.0, r_7707); set(o_7705, NM(89), t274, SITE(186)); t274; });
}
if (truthy(({ const Value t275 = get(W9_7710, NM(90), SITE(187)); !truthy(t275) ? t275 : Value(!truthy(kid3_7712)); }))) {
(void)({ const Value t276 = f28(get(W9_7710, NM(90), SITE(188)), 42.0, r_7707); set(o_7705, NM(91), t276, SITE(189)); t276; });
}
if (truthy(hot3_7714)) {
(void)({ const double t281 = ((!truthy(old3_7713) && ({ Value t280 = ({ const Value t277[] = {Value(43.0)}; call(r_7707, undefined, t277, uint32_t(1)); }); less(t280, (truthy(kid3_7712) ? ({ const Value t278 = get(W9_7710, NM(92), SITE(190)); !t278.none() ? t278 : Value(0.45); }) : ({ const Value t279 = get(W9_7710, NM(93), SITE(191)); !t279.none() ? t279 : Value(0.45); })), 0); })) ? 1.0 : 0.0); set(o_7705, NM(93), Value(t281), SITE(192)); t281; });
}
if (truthy(({ const Value t284 = ({ const Value t282 = she_7711; !truthy(t282) ? t282 : Value(!truthy(kid3_7712)); }); !truthy(t284) ? t284 : Value(({ Value t283 = get(W9_7710, NM(94), SITE(193)); !equal(t283, ({ 0.0; undefined; })); })); }))) {
{
Value was_7721 = get(o_7705, NM(94), SITE(194));
(void)({ const Value t292 = (({ Value t291 = ({ const Value t290[] = {Value(44.0)}; call(r_7707, undefined, t290, uint32_t(1)); }); less(t291, get(W9_7710, NM(94), SITE(198)), 0); }) ? (truthy(get(W9_7710, NM(95), SITE(197))) ? ({ Value t287 = element(get(W9_7710, NM(95), SITE(195)), 0.0); add(t287, Value(({ Value t286 = element(get(W9_7710, NM(95), SITE(196)), 1.0); (num(t286) * num(({ const Value t285[] = {Value(45.0)}; call(r_7707, undefined, t285, uint32_t(1)); }))); }))); }) : ({ const Value t289 = was_7721; truthy(t289) ? t289 : Value((0.6 + (0.35 * num(({ const Value t288[] = {Value(45.0)}; call(r_7707, undefined, t288, uint32_t(1)); }))))); })) : Value(0.0)); set(o_7705, NM(94), t292, SITE(199)); t292; });
if (truthy(get(o_7705, NM(94), SITE(200)))) {
{
(void)({ const double t293 = 0.0; set(o_7705, NM(93), Value(t293), SITE(201)); t293; });
if (truthy(({ const bool t294 = !truthy(was_7721); t294 ? Value(t294) : get(W9_7710, NM(95), SITE(202)); }))) {
(void)({ const Value t296 = f28(({ const Value t295 = get(W9_7710, NM(96), SITE(203)); truthy(t295) ? t295 : bright3_7709; }), 46.0, r_7707); set(o_7705, NM(97), t296, SITE(204)); t296; });
}
}
}
}
}
if (truthy(({ const Value t300 = ({ const bool t297 = man4_7717; !t297 ? Value(t297) : get(W9_7710, NM(98), SITE(205)); }); !truthy(t300) ? t300 : Value(({ Value t299 = ({ const Value t298[] = {Value(47.0)}; call(r_7707, undefined, t298, uint32_t(1)); }); less(t299, get(W9_7710, NM(98), SITE(206)), 0); })); }))) {
{
(void)({ const Value t302 = ({ const Value t301 = f28(get(W9_7710, NM(99), SITE(207)), 48.0, r_7707); set(o_7705, NM(97), t301, SITE(208)); t301; }); set(o_7705, NM(91), t302, SITE(209)); t302; });
(void)({ const double t303 = 0.97; set(o_7705, NM(94), Value(t303), SITE(210)); t303; });
(void)({ const double t304 = 0.0; set(o_7705, NM(93), Value(t304), SITE(211)); t304; });
(void)({ const double t305 = 0.0; set(o_7705, NM(100), Value(t305), SITE(212)); t305; });
}
} else {
if (truthy(({ const Value t309 = ({ const bool t306 = man4_7717; !t306 ? Value(t306) : get(W9_7710, NM(101), SITE(213)); }); !truthy(t309) ? t309 : Value(({ Value t308 = ({ const Value t307[] = {Value(47.0)}; call(r_7707, undefined, t307, uint32_t(1)); }); less(t308, get(W9_7710, NM(101), SITE(214)), 0); })); }))) {
{
(void)({ const Value t310 = f28(get(W9_7710, NM(96), SITE(215)), 48.0, r_7707); set(o_7705, NM(97), t310, SITE(216)); t310; });
(void)({ const double t311 = 0.94; set(o_7705, NM(94), Value(t311), SITE(217)); t311; });
(void)({ const double t312 = 0.0; set(o_7705, NM(93), Value(t312), SITE(218)); t312; });
}
}
}
if (truthy(cold3_7715)) {
return o_7705;
}
Value field4_7718 = ({ const bool t314 = !truthy(kid3_7712); !t314 ? Value(t314) : ({ const Value t313 = she_7711; truthy(t313) ? t313 : old3_7713; }); });
if (({ Value t315 = get(W9_7710, NM(102), SITE(219)); !equal(t315, ({ 0.0; undefined; })); })) {
{
if (equal(get(o_7705, NM(103), SITE(220)), Value(5.0))) {
(void)({ const double t316 = 0.0; set(o_7705, NM(103), Value(t316), SITE(221)); t316; });
}
if ((man4_7717 && ({ Value t318 = ({ const Value t317[] = {Value(49.0)}; call(r_7707, undefined, t317, uint32_t(1)); }); less(t318, get(W9_7710, NM(102), SITE(222)), 0); }))) {
{
(void)({ const double t319 = 5.0; set(o_7705, NM(103), Value(t319), SITE(223)); t319; });
(void)({ const Value t320 = f28(listed({TX(54), TX(55), TX(56), TX(57)}), 50.0, r_7707); set(o_7705, NM(104), t320, SITE(224)); t320; });
}
}
return o_7705;
}
}
if (truthy(({ const Value t325 = ({ const Value t322 = ({ const Value t321 = she_7711; !truthy(t321) ? t321 : Value(!truthy(kid3_7712)); }); !truthy(t322) ? t322 : get(W9_7710, NM(105), SITE(225)); }); !truthy(t325) ? t325 : Value(({ Value t324 = ({ const Value t323[] = {Value(51.0)}; call(r_7707, undefined, t323, uint32_t(1)); }); less(t324, get(W9_7710, NM(105), SITE(226)), 0); })); }))) {
{
(void)({ const double t326 = 8.0; set(o_7705, NM(103), Value(t326), SITE(227)); t326; });
(void)({ const Value t327 = f28(bright3_7709, 52.0, r_7707); set(o_7705, NM(104), t327, SITE(228)); t327; });
return o_7705;
}
}
if (truthy(({ const Value t331 = ({ const Value t328 = field4_7718; !truthy(t328) ? t328 : get(W9_7710, NM(106), SITE(229)); }); !truthy(t331) ? t331 : Value(({ Value t330 = ({ const Value t329[] = {Value(53.0)}; call(r_7707, undefined, t329, uint32_t(1)); }); less(t330, get(W9_7710, NM(106), SITE(230)), 0); })); }))) {
{
(void)({ const double t332 = 6.0; set(o_7705, NM(103), Value(t332), SITE(231)); t332; });
(void)({ const Value t333 = G.PALM_352; set(o_7705, NM(104), t333, SITE(232)); t333; });
return o_7705;
}
}
if (({ Value t334 = get(W9_7710, NM(107), SITE(233)); !equal(t334, ({ 0.0; undefined; })); })) {
{
(void)({ const double t340 = (({ Value t339 = ({ const Value t338[] = {Value(54.0)}; call(r_7707, undefined, t338, uint32_t(1)); }); less(t339, get(W9_7710, NM(107), SITE(235)), 0); }) ? (({ Value t337 = ({ const Value t335[] = {Value(55.0)}; call(r_7707, undefined, t335, uint32_t(1)); }); less(t337, ({ const Value t336 = get(W9_7710, NM(108), SITE(234)); !t336.none() ? t336 : Value(0.7); }), 0); }) ? 1.0 : 2.0) : 0.0); set(o_7705, NM(103), Value(t340), SITE(236)); t340; });
if (truthy(get(o_7705, NM(103), SITE(237)))) {
(void)({ const Value t341 = f28(bright3_7709, 56.0, r_7707); set(o_7705, NM(104), t341, SITE(238)); t341; });
}
}
} else {
if ((equal(get(o_7705, NM(103), SITE(239)), Value(6.0)) || equal(get(o_7705, NM(103), SITE(240)), Value(8.0)))) {
{
(void)({ const double t342 = 1.0; set(o_7705, NM(103), Value(t342), SITE(241)); t342; });
(void)({ const Value t343 = f28(bright3_7709, 56.0, r_7707); set(o_7705, NM(104), t343, SITE(242)); t343; });
}
}
}
return o_7705;
}
// function 10639
Value w96(const Call& c) { (void)c;   const Value cx_8163 = c.fn->held_()[0]; const Value cy_8164 = c.fn->held_()[1]; Box* y02_8148 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_8144 = c.fn->held_()[3];  const Value t1017 = listOf(c[0]); Value x_8166 = element(t1017, 0.0); Value y_8167 = element(t1017, 1.0); 
{ double q2_8168 = 1.0;
for (; (q2_8168 > 0.3); (void)(q2_8168 = (q2_8168 - 0.22))) {
{
Value u_8169 = add(cx_8163, Value(({ double t1019 = (num(x_8166) - num(cx_8163)); (t1019 * q2_8168); }))); Value v_8170 = add(cy_8164, Value(({ double t1020 = (num(y_8167) - num(cy_8164)); (t1020 * q2_8168); })));
if (truthy(f92(u_8169, v_8170, y02_8148, leafy_8144))) {
return listed({u_8169, v_8170});
}
}
} }
return listed({cx_8163, cy_8164});
}
// area 11117
Value w145(const Call& c) { (void)c;   Box* P15_8511 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_8509 = c.fn->held_()[1]; const Value c2_8493 = c.fn->held_()[2]; const bool edge5_8507 = truthy(c.fn->held_()[3]); const Value ink2_8502 = c.fn->held_()[4]; const double w0_8506 = num(c.fn->held_()[5]); const Value mat5_8503 = c.fn->held_()[6];  Value l_8519 = c[0]; Value q2_8520 = c[1]; Value t1339 = c[2]; if (t1339.undef()) t1339 = Value(true); Value s2_8521 = t1339; 
(void)({ const Value t1340 = P15_8511->v; ({ const Value t1341[] = {l_8519}; invoke(t1340, NM(273), SITE(917), t1341, uint32_t(1)); }); });
if (truthy(q2_8520)) {
{
(void)({ const Value t1342 = f142(q2_8520, mat5_8503); set(c2_8493, NM(27), t1342, SITE(918)); t1342; });
(void)({ const Value t1343 = c2_8493; invoke(t1343, NM(181), SITE(919), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1344 = s2_8521; !truthy(t1344) ? t1344 : Value((edge5_8507 || !truthy(q2_8520))); }))) {
{
(void)({ const Value t1345 = ink2_8502; set(c2_8493, NM(178), t1345, SITE(920)); t1345; });
(void)({ const double t1346 = w0_8506; set(c2_8493, NM(182), Value(t1346), SITE(921)); t1346; });
(void)({ const Value t1347 = c2_8493; invoke(t1347, NM(183), SITE(922), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lines 11132
Value w147(const Call& c) { (void)c;   const Value ink2_8502 = c.fn->held_()[0]; const double w0_8506 = num(c.fn->held_()[1]); const Value c2_8493 = c.fn->held_()[2]; const Value X_8504 = c.fn->held_()[3]; const Value Y_8505 = c.fn->held_()[4]; const Value col_8509 = c.fn->held_()[5]; const Value x_8500 = c.fn->held_()[6]; Box* ox_8510 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_8498 = num(c.fn->held_()[8]); const Value dir_8499 = c.fn->held_()[9]; const double y_8501 = num(c.fn->held_()[10]); const Value mat5_8503 = c.fn->held_()[11];  Value l_8528 = c[0]; Value t1351 = c[1]; if (t1351.undef()) t1351 = ink2_8502; Value q2_8529 = t1351; Value t1352 = c[2]; if (t1352.undef()) t1352 = Value(w0_8506); Value w_8530 = t1352; 
(void)({ const Value t1353 = c2_8493; invoke(t1353, NM(179), SITE(924), nullptr, uint32_t(0)); });
for (Walk t1354(l_8528); t1354.next();) { Value p_8531 = t1354.now();
{ double i_8532 = 0.0;
for (; ({ double t1356 = i_8532; less(Value(t1356), lengthOf(p_8531, SITE(925)), 0); }); (i_8532 = (i_8532 + 1.0))) {
(void)({ const Value t1357 = c2_8493; const Value t1358 = element(t1357, (truthy(i_8532) ? TX(116) : TX(117))); ({ const Value t1359[] = {f140(element(element(p_8531, i_8532), 0.0), x_8500, ox_8510, m3_8498, dir_8499), Value(f141(element(element(p_8531, i_8532), 1.0), y_8501, m3_8498))}; call(t1358, t1357, t1359, uint32_t(2)); }); });
} }
}
(void)({ const Value t1360 = f142(q2_8529, mat5_8503); set(c2_8493, NM(178), t1360, SITE(926)); t1360; });
(void)({ const Value t1361 = w_8530; set(c2_8493, NM(182), t1361, SITE(927)); t1361; });
(void)({ const Value t1362 = c2_8493; invoke(t1362, NM(183), SITE(928), nullptr, uint32_t(0)); });
return undefined;
}
// body3 12221
Value f200(double u_9054, Value mixc17_8982, Value L3_8983, Value own9_9013, Value see3_9016, Value far7_9008, double w_9010, Value f3_8988, double el2_9014, Value here3_8992) { 
return ({ const Value t2407[] = {({ const Value t2408[] = {f199(u_9054, w_9010, f3_8988, L3_8983, el2_9014, mixc17_8982, here3_8992), ({ const Value t2409[] = {get(L3_8983, NM(79), SITE(1626)), own9_9013, get(L3_8983, NM(292), SITE(1627))}; call(mixc17_8982, undefined, t2409, uint32_t(3)); }), see3_9016}; call(mixc17_8982, undefined, t2408, uint32_t(3)); }), ({ const Value t2410 = L3_8983; ({ const Value t2411[] = {Value(u_9054)}; invoke(t2410, NM(373), SITE(1628), t2411, uint32_t(1)); }); }), Value((num(far7_9008) * 0.75))}; call(mixc17_8982, undefined, t2407, uint32_t(3)); });
}
// X 14651
Value f258(double a2_9532, Value x_9509, Value m3_9511) { 
return add(x_9509, Value((a2_9532 * num(m3_9511))));
}
// function 20655
Value w367(const Call& c) { (void)c;   const Value high4_10128 = c.fn->held_()[0]; const Value e_10348 = c.fn->held_()[1]; const Value humps_10126 = c.fn->held_()[2]; const double m3_10117 = num(c.fn->held_()[3]); const Value X_10115 = c.fn->held_()[4]; const Value E2_10123 = c.fn->held_()[5]; const Value H6_10121 = c.fn->held_()[6]; const Value G17_10122 = c.fn->held_()[7];  Value u_10350 = c[0]; 
return Value(std::fabs(num(element(f337(add(e_10348, u_10350), humps_10126, m3_10117, X_10115, E2_10123, H6_10121, G17_10122), 1.0))));
}
// find2 20765
Value f436(Value s2_10545, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028, Box* N8_10046, Box* chapters_10040, Box* build9_10064) { Globals& G = *now_; 
if (truthy(({ const Value t5462 = ({ const Value t5461 = here3_10068->v; !truthy(t5461) ? t5461 : Value(less(s2_10545, get(here3_10068->v, NM(128), SITE(3499)), 3)); }); !truthy(t5462) ? t5462 : Value(less(s2_10545, get(here3_10068->v, NM(76), SITE(3500)), 0)); }))) {
return here3_10068->v;
}
double j_10546 = std::floor((num(s2_10545) / G.J2_801)); Value l_10547 = f399(Value(j_10546), journeys9_10038, JOURNEYS_10032, seed2_10028);
double i_10548 = (num(lengthOf(l_10547, SITE(3501))) - 1.0);
while (((i_10548 > 0.0) && less(get(element(l_10547, i_10548), NM(128), SITE(3502)), s2_10545, 1))) {
(i_10548 = (i_10548 - 1.0));
}
return (here3_10068->v = f435(f404(j_10546, i_10548, N8_10046), chapters_10040, build9_10064));
}
Value w436(const Call& c) { (void)c; Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f436(c[0], here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064)); }
// haul 21384
Value w493(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_10861 = c[0]; Value put7_10862 = c[1]; const Value t5865 = listOf(c[2]); Value x02_10863 = element(t5865, 0.0); Value y02_10864 = element(t5865, 1.0); Value size2_10865 = element(t5865, 2.0); Value S37_10866 = element(t5865, 3.0); Value TT_10867 = element(t5865, 4.0); 
double k_10868 = (num(size2_10865) / 340.0); Value uv_10869 = Value(function(w494, "uv", 3, {kind3_10861, x02_10863, Value(k_10868), S37_10866, y02_10864, TT_10867}, 2));


if (equal(kind3_10861, TX(243))) {
{
(void)f496((-38.0), 78.0, (-14.0), 38.0, 128.0, 46.0, listed({TX(244), TX(244), TX(245)}), 0.02, put7_10862, uv_10869);
(void)f496((-32.0), 128.0, (-8.0), 32.0, 170.0, 40.0, listed({TX(246), TX(247), TX(245)}), (-0.07), put7_10862, uv_10869);
(void)f496((-26.0), 170.0, (-6.0), 26.0, 206.0, 38.0, listed({TX(248), TX(248), TX(245)}), 0.09, put7_10862, uv_10869);
}
} else {
if (equal(kind3_10861, TX(249))) {
(void)f496((-31.0), 78.0, (-12.0), 31.0, 230.0, 52.0, listed({TX(250), TX(251), TX(252)}), 0.03, put7_10862, uv_10869);
} else {
if (equal(kind3_10861, TX(253))) {
{
(void)f496((-41.0), 68.0, 4.0, 41.0, 72.0, 9.0, listed({TX(254), TX(254), TX(254)}), MISSING, put7_10862, uv_10869);
(void)f496((-41.0), 68.0, 38.0, 41.0, 72.0, 43.0, listed({TX(254), TX(254), TX(254)}), MISSING, put7_10862, uv_10869);
double N8_10906 = 8.0; double z0_10907 = (-24.0); double z1_10908 = 53.0;
for (Walk t5866(listed({Value((-22.5)), Value(22.5)})); t5866.next();) { Value m3_10909 = t5866.now();
{
Value ring7_10910 = ({ const Value t5867 = global(NM(174), SITE(3843)); ({ const Value t5868[] = {made(SHAPE(12), {Value((N8_10906 + 1.0))}), Value(function(w499, "", 2, {Value(N8_10906)}, 2))}; invoke(t5867, NM(130), SITE(3844), t5868, uint32_t(2)); }); }); double Y_10911 = 98.0;
{ double i_10917 = 0.0;
for (; (i_10917 < N8_10906); (i_10917 = (i_10917 + 1.0))) {
{
const Value t5870 = listOf(element(ring7_10910, i_10917)); Value a2_10918 = element(t5870, 0.0); Value b_10919 = element(t5870, 1.0); const Value t5871 = listOf(element(ring7_10910, (i_10917 + 1.0))); Value c2_10920 = element(t5871, 0.0); Value d_10921 = element(t5871, 1.0); Value nn_10922 = ({ const Value t5872[] = {listed({Value((num(add(a2_10918, c2_10920)) / 2.0)), Value((num(add(b_10919, d_10921)) / 2.0)), Value(0.0)})}; call(G.n1_870, undefined, t5872, uint32_t(1)); });
Value l_10923 = listed({listed({a2_10918, b_10919, Value(z0_10907)}), listed({a2_10918, b_10919, Value(z1_10908)}), listed({c2_10920, d_10921, Value(z1_10908)}), listed({c2_10920, d_10921, Value(z0_10907)})});
for (Walk t5873(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t5873.next();) { Value q2_10924 = t5873.now();
{
const Value t5874 = listOf(element(l_10923, q2_10924)); Value x_10925 = element(t5874, 0.0); Value y_10926 = element(t5874, 1.0); Value z_10927 = element(t5874, 2.0);
(void)({ const Value t5875[] = {listed({add(m3_10909, x_10925), add(Value(Y_10911), y_10926), z_10927}), ({ const Value t5876[] = {TX(251), Value(((num(z_10927) - z0_10907) / (z1_10908 - z0_10907))), Value(f500(y_10926))}; call(uv_10869, undefined, t5876, uint32_t(3)); }), Value(0.0), Value(0.0), nn_10922}; call(put7_10862, undefined, t5875, uint32_t(5)); });
}
}
}
} }
for (Walk t5877(listed({listed({Value(z0_10907), Value(1.0)}), listed({Value(z1_10908), Value((-1.0))})})); t5877.next();) { const Value t5878 = listOf(t5877.now()); Value z_10928 = element(t5878, 0.0); Value s2_10929 = element(t5878, 1.0);
{ double i_10930 = 1.0;
for (; (i_10930 < (N8_10906 - 1.0)); (i_10930 = (i_10930 + 1.0))) {
for (Walk t5880(listed({Value(0.0), Value(i_10930), Value((i_10930 + 1.0))})); t5880.next();) { Value q2_10931 = t5880.now();
{
const Value t5881 = listOf(element(ring7_10910, q2_10931)); Value x_10932 = element(t5881, 0.0); Value y_10933 = element(t5881, 1.0);
(void)({ const Value t5882[] = {listed({add(m3_10909, x_10932), add(Value(Y_10911), y_10933), z_10928}), ({ const Value t5883[] = {TX(255), Value(((((num(s2_10929) * num(x_10932)) / 22.5) + 1.0) / 2.0)), Value(f500(y_10933))}; call(uv_10869, undefined, t5883, uint32_t(3)); }), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-num(s2_10929)))})}; call(put7_10862, undefined, t5882, uint32_t(5)); });
}
}
} }
}
}
}
}
} else {
if (equal(kind3_10861, TX(256))) {
{
double N8_10934 = 8.0; double M7_10935 = 4.0;
for (Walk t5884(listed({Value((-1.0)), Value(1.0)})); t5884.next();) { Value m3_10936 = t5884.now();
{

{ double i_10946 = 0.0;
for (; (i_10946 < N8_10934); (i_10946 = (i_10946 + 1.0))) {
{ double j_10947 = 0.0;
for (; (j_10947 < M7_10935); (j_10947 = (j_10947 + 1.0))) {
{
Value a2_10948 = ({ double t5887 = i_10946; f501(t5887, j_10947, N8_10934, M7_10935, m3_10936); }); Value b_10949 = ({ double t5888 = (i_10946 + 1.0); f501(t5888, j_10947, N8_10934, M7_10935, m3_10936); }); Value c2_10950 = ({ double t5889 = (i_10946 + 1.0); f501(t5889, (j_10947 + 1.0), N8_10934, M7_10935, m3_10936); }); Value d_10951 = ({ double t5890 = i_10946; f501(t5890, (j_10947 + 1.0), N8_10934, M7_10935, m3_10936); });
for (Walk t5891(listed({(truthy(j_10947) ? listed({a2_10948, b_10949, c2_10950}) : null), ((j_10947 < (M7_10935 - 1.0)) ? listed({a2_10948, c2_10950, d_10951}) : null)})); t5891.next();) { Value t_10952 = t5891.now();
for (Walk t5892(({ const Value t5893 = t_10952; truthy(t5893) ? t5893 : Value(array()); })); t5892.next();) { Value q2_10953 = t5892.now();
(void)({ const Value t5894[] = {get(q2_10953, NM(253), SITE(3845)), ({ Arr* t5895 = array(2); t5895->push(TX(99)); spread(t5895, get(q2_10953, NM(568), SITE(3846))); const Value t5895r = call(uv_10869, undefined, t5895->a, uint32_t(t5895->n)); keep(t5895); t5895r; }), Value(0.0), Value(0.0), get(q2_10953, NM(145), SITE(3847))}; call(put7_10862, undefined, t5894, uint32_t(5)); });
}
}
}
} }
} }
{ double e_10954 = 0.0;
for (; (e_10954 < 12.0); (e_10954 = (e_10954 + 1.0))) {
{
double z_10955 = ((-20.0) + ((72.0 * Jmod(e_10954, 6.0)) / 5.0)); double y_10956 = ((e_10954 < 6.0) ? (122.0 + (8.0 * num(({ const Value t5897[] = {Value(e_10954), Value(4.0)}; call(G.hash_259, undefined, t5897, uint32_t(2)); })))) : (92.0 + (12.0 * num(({ const Value t5898[] = {Value(e_10954), Value(4.0)}; call(G.hash_259, undefined, t5898, uint32_t(2)); }))))); double o_10957 = ((e_10954 < 6.0) ? 24.0 : 38.0); double w_10958 = 17.0; double h4_10959 = (30.0 + (5.0 * num(({ const Value t5899[] = {Value(e_10954), Value(9.0)}; call(G.hash_259, undefined, t5899, uint32_t(2)); })))); double out10_10960 = ((e_10954 < 6.0) ? 5.0 : 6.0); double t_10961 = ({ double t5901 = (0.5 * (num(({ const Value t5900[] = {Value(e_10954), add(m3_10936, Value(2.0))}; call(G.hash_259, undefined, t5900, uint32_t(2)); })) - 0.5)); (t5901 + ((Jmod(e_10954, 6.0) == 0.0) ? (-0.9) : ((Jmod(e_10954, 6.0) == 5.0) ? 0.9 : 0.0))); }); double X_10962 = (num(m3_10936) * (o_10957 - ((w_10958 * std::fabs(std::sin(t_10961))) * 0.4))); double dx_10963 = ((num(m3_10936) * w_10958) * std::sin(t_10961)); double dz_10964 = (w_10958 * std::cos(t_10961));
(void)({ Value t5905 = (truthy(Jmod(e_10954, 3.0)) ? TX(257) : TX(185)); Value t5906 = ({ const Value t5902 = listed({listed({Value((X_10962 - dx_10963)), Value(y_10956), Value((z_10955 - dz_10964))}), listed({Value((X_10962 + dx_10963)), Value(y_10956), Value((z_10955 + dz_10964))}), listed({Value(((X_10962 + dx_10963) + ((num(m3_10936) * out10_10960) * 0.6))), Value((y_10956 + h4_10959)), Value((z_10955 + dz_10964))}), listed({Value(((X_10962 - dx_10963) + ((num(m3_10936) * out10_10960) * 0.6))), Value((y_10956 + h4_10959)), Value((z_10955 - dz_10964))})}); ({ const Value t5903[] = {Value(function(w502, "", 1, {}, 2))}; invoke(t5902, NM(16), SITE(3848), t5903, uint32_t(1)); }); }); f495(t5905, t5906, ({ const Value t5904[] = {listed({m3_10936, Value(0.6), Value(0.0)})}; call(G.n1_870, undefined, t5904, uint32_t(1)); }), MISSING, MISSING, put7_10862, uv_10869); });
}
} }
}
}
}
} else {
if (equal(kind3_10861, TX(258))) {
{
double R4_10966 = 20.0;
for (Walk t5907(({ const Value t5909 = G.BUNCH_868; invoke(t5909, NM(52), SITE(3849), nullptr, uint32_t(0)); })); t5907.next();) { const Value t5908 = listOf(t5907.now()); Value n3_10977 = element(t5908, 0.0); Value q2_10978 = element(t5908, 1.0);
{
double z_10979 = (13.0 - (num(element(q2_10978, 0.0)) * 0.62)); Value y_10980 = element(q2_10978, 1.0); double x_10981 = (num(element(q2_10978, 2.0)) * 0.96);
(void)f504(add(TX(246), Value(Jmod(num(n3_10977), 7.0))), x_10981, y_10980, z_10979, R4_10966, R4_10966, put7_10862, uv_10869);
(void)({ Value t5910 = add(TX(246), Value(Jmod(num(n3_10977), 7.0))); Value t5911 = listed({listed({Value(x_10981), Value((num(y_10980) - R4_10966)), Value((z_10979 - R4_10966))}), listed({Value(x_10981), Value((num(y_10980) - R4_10966)), Value((z_10979 + R4_10966))}), listed({Value(x_10981), add(y_10980, Value(R4_10966)), Value((z_10979 + R4_10966))}), listed({Value(x_10981), add(y_10980, Value(R4_10966)), Value((z_10979 - R4_10966))})}); f495(t5910, t5911, listed({Value(1.0), Value(0.0), Value(0.0)}), 7.0, MISSING, put7_10862, uv_10869); });
}
}
for (Walk t5912(listed({listed({Value(1.8), Value(0.0), Value(6.0)}), listed({Value(0.0), Value(1.8), Value(7.0)})})); t5912.next();) { const Value t5913 = listOf(t5912.now()); Value a2_10982 = element(t5913, 0.0); Value b_10983 = element(t5913, 1.0); Value c2_10984 = element(t5913, 2.0);
for (Walk t5914(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t5914.next();) { Value i_10985 = t5914.now();
{
double s2_10986 = ((equal(i_10985, Value(1.0)) || equal(i_10985, Value(2.0))) ? 1.0 : (-1.0)); bool top3_10987 = less(i_10985, Value(1.0), 1);
(void)({ const Value t5915[] = {listed({Value((s2_10986 * num(a2_10982))), Value((top3_10987 ? 268.0 : 74.0)), Value(((top3_10987 ? 14.0 : 30.0) + (s2_10986 * num(b_10983))))}), ({ const Value t5916[] = {TX(254), Value(0.5), Value(0.5)}; call(uv_10869, undefined, t5916, uint32_t(3)); }), c2_10984, Value(0.0), (equal(c2_10984, Value(6.0)) ? listed({Value((s2_10986 * 0.45)), Value(0.0), Value((-0.89))}) : listed({Value(0.89), Value(0.0), Value((s2_10986 * 0.45))}))}; call(put7_10862, undefined, t5915, uint32_t(5)); });
}
}
}
}
}
}
}
}
}
return undefined;
}
// uv 21385
Value w494(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_10861 = c.fn->held_()[0]; const Value x02_10863 = c.fn->held_()[1]; const double k_10868 = num(c.fn->held_()[2]); const Value S37_10866 = c.fn->held_()[3]; const Value y02_10864 = c.fn->held_()[4]; const Value TT_10867 = c.fn->held_()[5];  Value n3_10872 = c[0]; Value u_10873 = c[1]; Value v_10874 = c[2]; 
const Value t5917 = listOf(element(element(G.AT_861, kind3_10861), n3_10872)); Value x_10875 = element(t5917, 0.0); Value y_10876 = element(t5917, 1.0); Value w_10877 = element(t5917, 2.0); Value h4_10878 = element(t5917, 3.0); Value s2_10879 = element(t5917, 4.0);
return listed({Value((num(add(add(x02_10863, Value((num(add(x_10875, Value(((num(u_10873) * num(w_10877)) * num(s2_10879))))) * k_10868))), Value(4.0))) / num(S37_10866))), Value((num(add(add(y02_10864, Value((num(add(y_10876, Value((((1.0 - num(v_10874)) * num(h4_10878)) * num(s2_10879))))) * k_10868))), Value(4.0))) / num(TT_10867)))});
}
// function 22191
Value w539(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11213 = c.fn->held_()[0]; const Value o_11214 = c.fn->held_()[1]; const double m3_11217 = num(c.fn->held_()[2]); const double w_11228 = num(c.fn->held_()[3]); const Value night_2_11232 = c.fn->held_()[4];  Value e_11249 = c[0]; Value i_11250 = c[1]; 
return ({ const Value t6754[] = {c2_11213, o_11214, e_11249, i_11250, Value(m3_11217), Value(w_11228), night_2_11232}; call(G.carried2_6442, undefined, t6754, uint32_t(7)); });
}
// dipped 26858
double f582(double a2_11687, double b_11688, double v_11689, Value gap3_11690) { Globals& G = *now_; if (missing(gap3_11690)) gap3_11690 = Value(0.55); 
if ((a2_11687 < 0.1)) {
return 0.0;
}
double c2_11691 = (b_11688 - (0.05 * a2_11687)); Value w_11692 = add(add(gap3_11690, Value(0.55)), Value((((c2_11691 > 0.0) ? 0.2 : 0.15) * a2_11687))); Value k_11693 = add(add(gap3_11690, Value(1.3)), Value((0.42 * a2_11687))); double e_11694 = ({ double t7713 = (0.76 * std::exp((((-c2_11691) * c2_11691) / (num(w_11692) * num(w_11692))))); (t7713 + (0.24 * std::exp((((-b_11688) * b_11688) / (num(k_11693) * num(k_11693)))))); }); double u_11695 = ((v_11689 + (0.01 * a2_11687)) - (0.1 * num(({ const Value t7714[] = {Value((b_11688 - (0.02 * a2_11687))), Value(0.0), Value((0.1 * a2_11687))}; call(G.clamp4_255, undefined, t7714, uint32_t(3)); }))));
return ({ double t7721 = ({ double t7719 = (e_11694 * ({ double t7717 = (0.64 * num(({ const Value t7715[] = {Value(a2_11687), Value(0.0), Value(2.2)}; call(G.ease_258, undefined, t7715, uint32_t(3)); }))); (t7717 + (0.36 * num(({ const Value t7716[] = {Value(a2_11687), Value(3.0), Value(15.0)}; call(G.ease_258, undefined, t7716, uint32_t(3)); })))); })); (t7719 * std::exp(((-Jmax(0.0, (a2_11687 - 10.0))) / (30.0 + (14.0 * num(({ const Value t7718[] = {Value((b_11688 / a2_11687)), Value(0.0), Value(0.1)}; call(G.ease_258, undefined, t7718, uint32_t(3)); }))))))); }); (t7721 * (1.0 - num(({ const Value t7720[] = {Value(u_11695), Value((-0.03)), Value((0.12 + (0.012 * a2_11687)))}; call(G.ease_258, undefined, t7720, uint32_t(3)); })))); });
}
// function 27234
Value w595(const Call& c) { (void)c;   const Value q2_11824 = c.fn->held_()[0];  Value e_11825 = c[0]; 
return Value(equal(element(e_11825, 2.0), q2_11824));
}
// cone 27738
Value w631(const Call& c) { (void)c;   const Value area5_11918 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3]; const Value disc_11919 = c.fn->held_()[4]; const Value o_11921 = c.fn->held_()[5];   
(void)({ const Value t8544[] = {listed({listed({Value((num(x_11923) - 0.03)), add(y_11924, Value(0.06))}), listed({add(x_11923, Value(0.045)), add(y_11924, Value(0.06))}), listed({add(x_11923, Value(0.008)), Value((num(y_11924) - 0.08))})}), ({ const Value t8545[] = {TX(447)}; call(tint4_11915, undefined, t8545, uint32_t(1)); })}; call(area5_11918, undefined, t8544, uint32_t(2)); });
(void)({ const Value t8546[] = {add(x_11923, Value(0.008)), add(y_11924, Value(0.1)), Value(0.055), ({ const Value t8547[] = {({ const Value t8548 = get(o_11921, NM(170), SITE(5833)); truthy(t8548) ? t8548 : TX(448); })}; call(tint4_11915, undefined, t8547, uint32_t(1)); })}; call(disc_11919, undefined, t8546, uint32_t(4)); });
return undefined;
}
// ratchet 27897
Value w675(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value disc_11919 = c.fn->held_()[3]; const Value line8_11916 = c.fn->held_()[4]; const Value c2_11912 = c.fn->held_()[5]; const Value w_11913 = c.fn->held_()[6];   
(void)({ Value t8719 = listed({listed({Value((num(x_11923) - 0.05)), Value((num(y_11924) - 0.012))}), listed({add(x_11923, Value(0.06)), add(y_11924, Value(0.008))})}); f619(t8719, 0.034, ({ const Value t8718[] = {TX(84)}; call(tint4_11915, undefined, t8718, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ Value t8721 = listed({listed({add(x_11923, Value(0.05)), add(y_11924, Value(0.006))}), listed({add(x_11923, Value(0.17)), add(y_11924, Value(0.028))})}); f619(t8721, 0.02, ({ const Value t8720[] = {TX(491)}; call(tint4_11915, undefined, t8720, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ const Value t8722[] = {add(x_11923, Value(0.185)), add(y_11924, Value(0.032)), Value(0.026), ({ const Value t8723[] = {TX(490)}; call(tint4_11915, undefined, t8723, uint32_t(1)); })}; call(disc_11919, undefined, t8722, uint32_t(4)); });
return undefined;
}
// limb2 28221
Value f715(Value c2_11987, Value p_11988, Value w_11989) { Globals& G = *now_; 
Value n3_11990 = lengthOf(p_11988, SITE(5894)); Value L3_11991 = Value(array()); Value R4_11992 = Value(array());
{ double i_11995 = 0.0;
for (; less(Value(i_11995), n3_11990, 0); (i_11995 = (i_11995 + 1.0))) {
{
Value a2_11996 = element(p_11988, ({ const Value t8931[] = {Value(0.0), Value((i_11995 - 1.0))}; call(G.max3_1090, undefined, t8931, uint32_t(2)); })); Value b_11997 = element(p_11988, ({ const Value t8932[] = {Value((num(n3_11990) - 1.0)), Value((i_11995 + 1.0))}; call(G.min3_1089, undefined, t8932, uint32_t(2)); })); Value d_11998 = ({ const Value t8936 = ({ const Value t8933[] = {Value(({ Value t8934 = element(b_11997, 0.0); (num(t8934) - num(element(a2_11996, 0.0))); })), Value(({ Value t8935 = element(b_11997, 1.0); (num(t8935) - num(element(a2_11996, 1.0))); }))}; call(G.hypot3_1094, undefined, t8933, uint32_t(2)); }); truthy(t8936) ? t8936 : Value(0.000001); }); double u_11999 = ({ double t8938 = ((-({ Value t8937 = element(b_11997, 1.0); (num(t8937) - num(element(a2_11996, 1.0))); })) / num(d_11998)); (t8938 * num(element(w_11989, i_11995))); }); double v_12000 = ({ double t8940 = (({ Value t8939 = element(b_11997, 0.0); (num(t8939) - num(element(a2_11996, 0.0))); }) / num(d_11998)); (t8940 * num(element(w_11989, i_11995))); });
(void)({ const Value t8941 = L3_11991; ({ const Value t8942[] = {listed({add(element(element(p_11988, i_11995), 0.0), Value(u_11999)), add(element(element(p_11988, i_11995), 1.0), Value(v_12000))})}; invoke(t8941, NM(2), SITE(5895), t8942, uint32_t(1)); }); });
(void)({ const Value t8943 = R4_11992; ({ const Value t8944[] = {listed({Value((num(element(element(p_11988, i_11995), 0.0)) - u_11999)), Value((num(element(element(p_11988, i_11995), 1.0)) - v_12000))})}; invoke(t8943, NM(2), SITE(5896), t8944, uint32_t(1)); }); });
}
} }
Value q2_11993 = ({ Arr* t8945 = array(2); spread(t8945, L3_11991); spread(t8945, ({ const Value t8946 = R4_11992; invoke(t8946, NM(221), SITE(5897), nullptr, uint32_t(0)); })); Value{t8945}; }); Value k_11994 = lengthOf(q2_11993, SITE(5898));
(void)({ const Value t8947 = c2_11987; ({ const Value t8948[] = {Value((num(({ Value t8949 = element(element(q2_11993, 0.0), 0.0); add(t8949, element(element(q2_11993, (num(k_11994) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t8950 = element(element(q2_11993, 0.0), 1.0); add(t8950, element(element(q2_11993, (num(k_11994) - 1.0)), 1.0)); })) / 2.0))}; invoke(t8947, NM(186), SITE(5899), t8948, uint32_t(2)); }); });
{ double i_12001 = 0.0;
for (; less(Value(i_12001), k_11994, 0); (i_12001 = (i_12001 + 1.0))) {
{
Value a2_12002 = element(q2_11993, i_12001); Value b_12003 = element(q2_11993, Jmod((i_12001 + 1.0), num(k_11994)));
(void)({ const Value t8952 = c2_11987; ({ const Value t8953[] = {element(a2_12002, 0.0), element(a2_12002, 1.0), Value((num(({ Value t8954 = element(a2_12002, 0.0); add(t8954, element(b_12003, 0.0)); })) / 2.0)), Value((num(({ Value t8955 = element(a2_12002, 1.0); add(t8955, element(b_12003, 1.0)); })) / 2.0))}; invoke(t8952, NM(242), SITE(5900), t8953, uint32_t(4)); }); });
}
} }
(void)({ const Value t8956 = c2_11987; invoke(t8956, NM(184), SITE(5901), nullptr, uint32_t(0)); });
return undefined;
}
// look 31479
Value f820(Value o_13012, Value U2_13013, Value mid5_13014, Value things21_13015, Value far7_13016, double back5_13017, Value tightest_13018, Value rec_13019, Value thin2_13020) { Globals& G = *now_; if (missing(far7_13016)) far7_13016 = Value(60.0); if (missing(back5_13017)) back5_13017 = 0.0; if (missing(rec_13019)) rec_13019 = null; if (missing(thin2_13020)) thin2_13020 = Value(false); 
Value q2_13021 = G.probe_1239; Value w_13022 = ({ const Value t12698[] = {o_13012}; call(G.width_1232, undefined, t12698, uint32_t(1)); }); Value me_13023 = made(SHAPE(102), {Value(0.0), Value(0.0), Value((num(get(o_13012, NM(59), SITE(8190))) / 2.0)), Value((num(w_13022) / 2.0)), Value(1.0), Value(0.0)});
Value u0_13025 = ({ const Value t12699 = get(o_13012, NM(568), SITE(8191)); !t12699.none() ? t12699 : get(o_13012, NM(892), SITE(8192)); });
(void)({ const Value t12700 = get(o_13012, NM(78), SITE(8193)); set(q2_13021, NM(78), t12700, SITE(8194)); t12700; });
(void)({ const Value t12701 = u0_13025; set(q2_13021, NM(568), t12701, SITE(8195)); t12701; });
(void)({ const Value t12703 = ({ const Value t12702 = get(o_13012, NM(646), SITE(8196)); truthy(t12702) ? t12702 : Value(0.0); }); set(q2_13021, NM(646), t12703, SITE(8197)); t12703; });
if (truthy(back5_13017)) {
(void)f819(q2_13021, u0_13025, Value((-back5_13017)), Value(1.0), get(o_13012, NM(59), SITE(8198)), undefined, undefined);
}
Value from3_13026 = get(q2_13021, NM(78), SITE(8199));
(void)f821(q2_13021, me_13023, mid5_13014);
Value l_13027 = Value(array());
for (Walk t12704(things21_13015); t12704.next();) { Value t_13031 = t12704.now();
{
if ((({ Value t12706 = add(({ Value t12705 = get(get(t_13031, NM(112), SITE(8200)), NM(7), SITE(8201)); add(t12705, get(get(t_13031, NM(112), SITE(8202)), NM(125), SITE(8203))); }), Value(1.0)); less(t12706, Value(((num(from3_13026) - (num(get(o_13012, NM(59), SITE(8204))) / 2.0)) - 0.5)), 0); }) || ({ double t12709 = ({ Value t12707 = get(get(t_13031, NM(112), SITE(8205)), NM(7), SITE(8206)); (num(t12707) - num(get(get(t_13031, NM(112), SITE(8207)), NM(125), SITE(8208)))); }); less(Value(t12709), ({ Value t12708 = add(from3_13026, far7_13016); add(t12708, get(o_13012, NM(59), SITE(8209))); }), 1); }))) {
continue;
}
for (Walk t12710((truthy(get(t_13031, NM(895), SITE(8213))) ? (truthy(({ const bool t12715 = less(({ const Value t12714 = get(o_13012, NM(893), SITE(8211)); truthy(t12714) ? t12714 : get(o_13012, NM(894), SITE(8212)); }), Value(7.0), 1); t12715 ? Value(t12715) : thin2_13020; })) ? ({ const Value t12712 = G.SOFT3_1238; ({ const Value t12713[] = {Value(1.0)}; invoke(t12712, NM(231), SITE(8210), t12713, uint32_t(1)); }); }) : G.SOFT3_1238) : (truthy(thin2_13020) ? G.THIN3_1236 : G.HARD2_1237))); t12710.next();) { const Value t12711 = listOf(t12710.now()); Value m3_13032 = element(t12711, 0.0); Value n3_13033 = element(t12711, 1.0);
if (!f818(me_13023, get(t_13031, NM(112), SITE(8214)), m3_13032, n3_13033)) {
{
(void)({ const Value t12716 = l_13027; ({ const Value t12717[] = {listed({t_13031, m3_13032, n3_13033})}; invoke(t12716, NM(2), SITE(8215), t12717, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_13028 = 0.0; Value done2_13029 = undefined;
if (truthy(rec_13019)) {
(void)({ const Value t12718 = rec_13019; ({ const Value t12719[] = {made(SHAPE(103), {({ Obj* t12720 = object(1); copyInto(t12720, me_13023); Value{t12720}; }), Value(0.0)})}; invoke(t12718, NM(2), SITE(8216), t12719, uint32_t(1)); }); });
}
while (less(Value(gone2_13028), far7_13016, 0)) {
{
double ds_13034 = ((gone2_13028 < 12.0) ? 0.15 : ((gone2_13028 < 20.0) ? 0.4 : 1.0));
(void)({ Value t12722 = ({ const Value t12721[] = {Value(1.5), get(o_13012, NM(187), SITE(8217))}; call(G.max5_1217, undefined, t12721, uint32_t(2)); }); f819(q2_13021, U2_13013, Value(ds_13034), t12722, get(o_13012, NM(59), SITE(8218)), Value(2.5), tightest_13018); });
(void)(gone2_13028 = (gone2_13028 + ds_13034));
(void)f821(q2_13021, me_13023, mid5_13014);
for (Walk t12723(l_13027); t12723.next();) { const Value t12724 = listOf(t12723.now()); Value t_13035 = element(t12724, 0.0); Value m3_13036 = element(t12724, 1.0); Value n3_13037 = element(t12724, 2.0);
if (f818(me_13023, get(t_13035, NM(112), SITE(8219)), m3_13036, n3_13037)) {
return made(SHAPE(104), {Value((gone2_13028 - ds_13034)), t_13035, get(q2_13021, NM(568), SITE(8220)), U2_13013, done2_13029, get(q2_13021, NM(78), SITE(8221))});
}
}
if (({ Value t12725 = done2_13029; equal(t12725, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t12729 = rec_13019; !truthy(t12729) ? t12729 : Value(({ double t12728 = gone2_13028; less(Value(t12728), add(get(({ const Value t12726 = rec_13019; ({ const Value t12727[] = {Value((-1.0))}; invoke(t12726, NM(54), SITE(8222), t12727, uint32_t(1)); }); }), NM(54), SITE(8223)), Value(0.7)), 1); })); }))) {
(void)({ const Value t12730 = rec_13019; ({ const Value t12731[] = {made(SHAPE(103), {({ Obj* t12732 = object(1); copyInto(t12732, me_13023); Value{t12732}; }), Value(gone2_13028)})}; invoke(t12730, NM(2), SITE(8224), t12731, uint32_t(1)); }); });
}
if (truthy(({ const Value t12733[] = {Value((num(get(q2_13021, NM(568), SITE(8225))) - num(U2_13013))), get(q2_13021, NM(646), SITE(8226))}; call(G.inLane_1240, undefined, t12733, uint32_t(2)); }))) {
{
(void)(done2_13029 = Value(gone2_13028));
if (truthy(rec_13019)) {
{
(void)({ const Value t12734 = rec_13019; ({ const Value t12735[] = {made(SHAPE(103), {({ Obj* t12736 = object(1); copyInto(t12736, me_13023); Value{t12736}; }), Value(gone2_13028)})}; invoke(t12734, NM(2), SITE(8227), t12735, uint32_t(1)); }); });
(void)({ const Value t12737 = get(q2_13021, NM(78), SITE(8228)); set(rec_13019, NM(76), t12737, SITE(8229)); t12737; });
}
}
}
}
}
}
}
}
return made(SHAPE(104), {far7_13016, null, get(q2_13021, NM(568), SITE(8230)), U2_13013, done2_13029, get(q2_13021, NM(78), SITE(8231))});
}
// slab3 33555
Value f928(Value xa_13663, Value xb_13664, Value za_13665, Value zb_13666, Value q2_13667, Value al_13668, Value X02_13636, Value X12_13637, Value c2_13629, Value css12_13631, Value PX_13634, Value PY_13635, Value world_13630) { Globals& G = *now_; if (missing(al_13668)) al_13668 = Value(1.0); 
if ((less(xb_13664, X02_13636, 0) || less(xa_13663, X12_13637, 1))) {
return undefined;
}
(void)({ const Value t14235 = c2_13629; invoke(t14235, NM(179), SITE(9227), nullptr, uint32_t(0)); });
(void)({ const Value t14236 = c2_13629; ({ Arr* t14237 = array(1); spread(t14237, f925(xa_13663, za_13665, PX_13634, PY_13635, world_13630)); const Value t14237r = invoke(t14236, NM(186), SITE(9228), t14237->a, uint32_t(t14237->n)); keep(t14237); t14237r; }); });
(void)({ const Value t14238 = c2_13629; ({ Arr* t14239 = array(1); spread(t14239, f925(xb_13664, za_13665, PX_13634, PY_13635, world_13630)); const Value t14239r = invoke(t14238, NM(185), SITE(9229), t14239->a, uint32_t(t14239->n)); keep(t14239); t14239r; }); });
(void)({ const Value t14240 = c2_13629; ({ Arr* t14241 = array(1); spread(t14241, f925(xb_13664, zb_13666, PX_13634, PY_13635, world_13630)); const Value t14241r = invoke(t14240, NM(185), SITE(9230), t14241->a, uint32_t(t14241->n)); keep(t14241); t14241r; }); });
(void)({ const Value t14242 = c2_13629; ({ Arr* t14243 = array(1); spread(t14243, f925(xa_13663, zb_13666, PX_13634, PY_13635, world_13630)); const Value t14243r = invoke(t14242, NM(185), SITE(9231), t14243->a, uint32_t(t14243->n)); keep(t14243); t14243r; }); });
(void)({ const Value t14244 = c2_13629; invoke(t14244, NM(184), SITE(9232), nullptr, uint32_t(0)); });
(void)({ const Value t14246 = ({ const Value t14245[] = {q2_13667, al_13668}; call(css12_13631, undefined, t14245, uint32_t(2)); }); set(c2_13629, NM(27), t14246, SITE(9233)); t14246; });
(void)({ const Value t14247[] = {Value(function(w929, "", 0, {c2_13629}, 2))}; call(G.plain_505, undefined, t14247, uint32_t(1)); });
return undefined;
}
Value w928(const Call& c) { (void)c; const Value X02_13636 = c.fn->held_()[0]; const Value X12_13637 = c.fn->held_()[1]; const Value c2_13629 = c.fn->held_()[2]; const Value css12_13631 = c.fn->held_()[3]; const Value PX_13634 = c.fn->held_()[4]; const Value PY_13635 = c.fn->held_()[5]; const Value world_13630 = c.fn->held_()[6]; return Value(f928(c[0], c[1], c[2], c[3], c[4], c[5], X02_13636, X12_13637, c2_13629, css12_13631, PX_13634, PY_13635, world_13630)); }
// function 33623
Value w945(const Call& c) { (void)c;   const Value look7_13695 = c.fn->held_()[0]; const Value P15_13696 = c.fn->held_()[1]; const Value x_13725 = c.fn->held_()[2];  Value K2_13731 = c[0]; Value B13_13732 = c[1]; 
return (truthy(get(look7_13695, NM(935), SITE(9289))) ? ({ const Value t14336 = look7_13695; ({ const Value t14337[] = {K2_13731, B13_13732, look7_13695, P15_13696, x_13725, Value(1.0)}; invoke(t14336, NM(935), SITE(9288), t14337, uint32_t(6)); }); }) : f971(B13_13732, look7_13695, P15_13696, x_13725, 1.0));
}
// function 34293
static Sleeper g1007(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13987 = c[0]; 
Value v_13988 = (co_await Each{({ const Value t15360 = S37_13987; ({ const Value t15361[] = {made(SHAPE(220), {TX(1036), TX(1050), Value((num(({ const Value t15362 = get(get(S37_13987, NM(969), SITE(9833)), NM(899), SITE(9834)); !t15362.none() ? t15362 : Value(0.0); })) - 5.0)), TX(1051), TX(1052)})}; invoke(t15360, NM(970), SITE(9835), t15361, uint32_t(1)); }); })});
if (!truthy(v_13988)) {
co_return undefined;
}
(void)({ const Value t15363 = S37_13987; ({ const Value t15364[] = {TX(1053), Value((-14.0)), v_13988}; invoke(t15363, NM(943), SITE(9836), t15364, uint32_t(3)); }); });
Value l_13989 = ({ const Value t15365[] = {S37_13987, listed({TX(1048), TX(815), TX(1048), TX(991)}), ({ const Value t15366 = S37_13987; ({ const Value t15367[] = {Value(3.0), Value(4.0)}; invoke(t15366, NM(959), SITE(9837), t15367, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group2_1348, undefined, t15365, uint32_t(5)); });
(void)(co_await Each{({ const Value t15368 = S37_13987; ({ Arr* t15369 = array(1); spread(t15369, ({ const Value t15370 = l_13989; ({ const Value t15371[] = {Value(function(w1008, "", 2, {v_13988, S37_13987}, 2))}; invoke(t15370, NM(16), SITE(9838), t15371, uint32_t(1)); }); })); const Value t15369r = invoke(t15368, NM(299), SITE(9839), t15369->a, uint32_t(t15369->n)); keep(t15369); t15369r; }); })});
(void)({ const Value t15372 = l_13989; ({ const Value t15373[] = {Value(function(w1009, "", 1, {}, 2))}; invoke(t15372, NM(21), SITE(9840), t15373, uint32_t(1)); }); });
for (Walk t15374(l_13989); t15374.next();) { Value a2_13993 = t15374.now();
{
(void)(co_await Each{({ const Value t15375 = a2_13993; ({ const Value t15376[] = {({ const Value t15377 = S37_13987; ({ const Value t15378[] = {TX(1054), TX(565), TX(69)}; invoke(t15377, NM(959), SITE(9841), t15378, uint32_t(3)); }); }), ({ const Value t15379 = S37_13987; ({ const Value t15380[] = {Value(2.0), Value(3.0)}; invoke(t15379, NM(145), SITE(9842), t15380, uint32_t(2)); }); })}; invoke(t15375, NM(962), SITE(9843), t15376, uint32_t(2)); }); })});
(void)({ const Value t15381 = S37_13987; ({ const Value t15382[] = {TX(1055), Value((-24.0)), a2_13993}; invoke(t15381, NM(943), SITE(9844), t15382, uint32_t(3)); }); });
(void)({ const Value t15383 = TX(641); set(a2_13993, NM(58), t15383, SITE(9845)); t15383; });
(void)({ const Value t15386 = ({ const Value t15384 = S37_13987; ({ const Value t15385[] = {TX(448), TX(1056), TX(1057), TX(1058)}; invoke(t15384, NM(959), SITE(9846), t15385, uint32_t(4)); }); }); set(a2_13993, NM(170), t15386, SITE(9847)); t15386; });
(void)({ const Value t15387 = S37_13987; ({ const Value t15388[] = {({ const Value t15389 = Value(function(w1010, "", 0, {a2_13993, S37_13987}, 0)); call(t15389, undefined, nullptr, uint32_t(0)); })}; invoke(t15387, NM(342), SITE(9848), t15388, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t15390 = S37_13987; ({ const Value t15391[] = {Value(function(w1011, "", 0, {S37_13987}, 2)), Value(40.0)}; invoke(t15390, NM(975), SITE(9849), t15391, uint32_t(2)); }); })});
(void)({ const Value t15392 = v_13988; invoke(t15392, NM(972), SITE(9850), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15393 = S37_13987; ({ const Value t15394[] = {Value(1.0)}; invoke(t15393, NM(894), SITE(9851), t15394, uint32_t(1)); }); })});
(void)({ const Value t15395 = v_13988; invoke(t15395, NM(973), SITE(9852), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1007(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1007(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34477
Value w1046(const Call& c) { (void)c;   const Value S37_14056 = c.fn->held_()[0];  Value a2_14058 = c[0]; Value i_14059 = c[1]; 
return ({ const Value t15773 = a2_14058; ({ const Value t15774[] = {add(Value((num(get(S37_14056, NM(7), SITE(10106))) - 1.0)), i_14059), get(S37_14056, NM(138), SITE(10107))}; invoke(t15773, NM(958), SITE(10108), t15774, uint32_t(2)); }); });
}
// function 34977
static Sleeper g1133(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14235 = c[0]; 
Value c2_14236 = listed({({ const Value t16839 = S37_14235; ({ const Value t16840[] = {TX(1033), Value((num(get(S37_14235, NM(7), SITE(10863))) - 0.4)), get(S37_14235, NM(138), SITE(10864))}; invoke(t16839, NM(967), SITE(10865), t16840, uint32_t(3)); }); }), ({ const Value t16841 = S37_14235; ({ const Value t16842[] = {TX(1033), add(get(S37_14235, NM(7), SITE(10866)), Value(0.5)), get(S37_14235, NM(138), SITE(10867)), made(SHAPE(217), {TX(502)})}; invoke(t16841, NM(967), SITE(10868), t16842, uint32_t(4)); }); }), ({ const Value t16843 = S37_14235; ({ const Value t16844[] = {TX(1149), get(S37_14235, NM(7), SITE(10869)), add(get(S37_14235, NM(138), SITE(10870)), Value(0.1)), made(SHAPE(217), {({ const Value t16845 = S37_14235; ({ const Value t16846[] = {TX(933), TX(931), TX(932)}; invoke(t16845, NM(959), SITE(10871), t16846, uint32_t(3)); }); })})}; invoke(t16843, NM(967), SITE(10872), t16844, uint32_t(4)); }); })}); Value a2_14237 = ({ const Value t16847 = S37_14235; ({ const Value t16848[] = {TX(991), TX(13)}; invoke(t16847, NM(960), SITE(10873), t16848, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16849 = a2_14237; ({ const Value t16850[] = {Value((num(get(S37_14235, NM(7), SITE(10874))) - 1.0)), get(S37_14235, NM(138), SITE(10875))}; invoke(t16849, NM(958), SITE(10876), t16850, uint32_t(2)); }); })});
(void)({ const double t16851 = 1.0; set(a2_14237, NM(144), Value(t16851), SITE(10877)); t16851; });
(void)({ const Value t16852 = TX(969); set(a2_14237, NM(486), t16852, SITE(10878)); t16852; });
Value st4_14238 = ({ const Value t16853 = S37_14235; ({ const Value t16854[] = {TX(1147), Value((num(get(S37_14235, NM(7), SITE(10879))) - 1.0)), add(get(S37_14235, NM(138), SITE(10880)), Value(0.02)), made(SHAPE(217), {TX(57)})}; invoke(t16853, NM(967), SITE(10881), t16854, uint32_t(4)); }); });
{ double i_14239 = 0.0;
for (; (i_14239 < 3.0); (i_14239 = (i_14239 + 1.0))) {
{
Value b_14240 = ({ const Value t16856 = S37_14235; ({ const Value t16857[] = {TX(778), TX(9)}; invoke(t16856, NM(960), SITE(10882), t16857, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16858 = S37_14235; ({ const Value t16859[] = {({ const Value t16860 = b_14240; ({ const Value t16861[] = {add(get(S37_14235, NM(7), SITE(10883)), Value(1.2)), get(S37_14235, NM(138), SITE(10884))}; invoke(t16860, NM(958), SITE(10885), t16861, uint32_t(2)); }); }), ({ const Value t16862 = a2_14237; ({ const Value t16863[] = {({ const Value t16864 = S37_14235; ({ const Value t16865[] = {TX(969), TX(1114), TX(1115)}; invoke(t16864, NM(959), SITE(10886), t16865, uint32_t(3)); }); }), Value(7.0)}; invoke(t16862, NM(962), SITE(10887), t16863, uint32_t(2)); }); })}; invoke(t16858, NM(299), SITE(10888), t16859, uint32_t(2)); }); })});
(void)({ const double t16866 = (-1.0); set(b_14240, NM(144), Value(t16866), SITE(10889)); t16866; });
(void)(co_await Each{({ const Value t16867 = b_14240; ({ const Value t16868[] = {TX(565), Value(1.5)}; invoke(t16867, NM(962), SITE(10890), t16868, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16869 = b_14240; ({ const Value t16870[] = {TX(212), Value(1.5)}; invoke(t16869, NM(962), SITE(10891), t16870, uint32_t(2)); }); })});
(void)({ const Value t16871 = S37_14235; ({ const Value t16872[] = {TX(1055), Value((-24.0)), b_14240}; invoke(t16871, NM(943), SITE(10892), t16872, uint32_t(3)); }); });
(void)({ const Value t16873 = TX(935); set(b_14240, NM(58), t16873, SITE(10893)); t16873; });
(void)({ const Value t16874 = TX(1150); set(b_14240, NM(170), t16874, SITE(10894)); t16874; });
(void)(co_await Each{({ const Value t16875 = b_14240; ({ const Value t16876[] = {TX(769), ({ const Value t16877 = S37_14235; ({ const Value t16878[] = {Value(4.0), Value(8.0)}; invoke(t16877, NM(145), SITE(10895), t16878, uint32_t(2)); }); })}; invoke(t16875, NM(962), SITE(10896), t16876, uint32_t(2)); }); })});
(void)({ const Value t16879 = S37_14235; ({ const Value t16880[] = {({ const Value t16881 = b_14240; ({ const Value t16882[] = {Value(1.0)}; invoke(t16881, NM(964), SITE(10897), t16882, uint32_t(1)); }); })}; invoke(t16879, NM(342), SITE(10898), t16880, uint32_t(1)); }); });
}
} }
(void)({ const double t16883 = 0.0; set(a2_14237, NM(486), Value(t16883), SITE(10899)); t16883; });
(void)(co_await Each{({ const Value t16884 = a2_14237; ({ const Value t16885[] = {TX(825), Value(3.0)}; invoke(t16884, NM(962), SITE(10900), t16885, uint32_t(2)); }); })});
(void)({ const Value t16886 = c2_14236; ({ const Value t16887[] = {Value(function(w1134, "", 1, {}, 2))}; invoke(t16886, NM(21), SITE(10901), t16887, uint32_t(1)); }); });
(void)({ const bool t16888 = true; set(st4_14238, NM(968), Value(t16888), SITE(10902)); t16888; });
(void)(co_await Each{({ const Value t16889 = a2_14237; ({ const Value t16890[] = {Value((-1.0))}; invoke(t16889, NM(964), SITE(10903), t16890, uint32_t(1)); }); })});
co_return undefined;
}
Value w1133(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1133(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35036
static Sleeper g1146(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14257 = c[0]; 
Value v_14258 = (co_await Each{({ const Value t16975 = S37_14257; ({ const Value t16976[] = {made(SHAPE(216), {TX(1036), TX(1154), Value((num(({ const Value t16977 = get(get(S37_14257, NM(969), SITE(10961)), NM(899), SITE(10962)); !t16977.none() ? t16977 : Value(0.0); })) - 5.0))})}; invoke(t16975, NM(970), SITE(10963), t16976, uint32_t(1)); }); })});
if (!truthy(v_14258)) {
co_return undefined;
}
(void)({ const Value t16978 = S37_14257; ({ const Value t16979[] = {TX(1155), Value((-14.0)), v_14258}; invoke(t16978, NM(943), SITE(10964), t16979, uint32_t(3)); }); });
Value l_14259 = Value(array());
{ Box* i_14260 = box(Value(0.0));
for (bool t16980 = false;; t16980 = true) { if (t16980) { i_14260 = box(i_14260->v); (i_14260->v = Value((num(i_14260->v) + 1.0)));
 } if (!less(i_14260->v, Value(6.0), 0)) break;
{
(void)({ const Value t16981 = l_14259; ({ const Value t16982[] = {({ const Value t16983 = v_14258; ({ const Value t16984[] = {({ const Value t16985 = S37_14257; ({ const Value t16986[] = {TX(766), TX(991), TX(991), TX(812), TX(40)}; invoke(t16985, NM(959), SITE(10965), t16986, uint32_t(5)); }); }), Value((0.4 + (num(i_14260->v) * 0.15)))}; invoke(t16983, NM(964), SITE(10966), t16984, uint32_t(2)); }); })}; invoke(t16981, NM(2), SITE(10967), t16982, uint32_t(1)); }); });
Value a2_14261 = element(l_14259, i_14260->v);
(void)({ const Value t16987 = S37_14257; ({ const Value t16988[] = {({ const Value t16989 = Value(function(w1147, "", 0, {a2_14261, v_14258, Value(reinterpret_cast<uint64_t>(i_14260), 0), S37_14257}, 0)); call(t16989, undefined, nullptr, uint32_t(0)); })}; invoke(t16987, NM(342), SITE(10968), t16988, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16990 = S37_14257; ({ const Value t16991[] = {Value(0.9)}; invoke(t16990, NM(894), SITE(10969), t16991, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t16992 = S37_14257; ({ const Value t16993[] = {Value(24.0)}; invoke(t16992, NM(894), SITE(10970), t16993, uint32_t(1)); }); })});
(void)({ const Value t16994 = S37_14257; ({ const Value t16995[] = {TX(1156), Value((-14.0)), v_14258}; invoke(t16994, NM(943), SITE(10971), t16995, uint32_t(3)); }); });
for (Walk t16996(l_14259); t16996.next();) { Value a2_14262 = t16996.now();
(void)({ const Value t16997 = S37_14257; ({ const Value t16998[] = {({ const Value t16999 = v_14258; ({ const Value t17000[] = {a2_14262, Value(0.6)}; invoke(t16999, NM(971), SITE(10972), t17000, uint32_t(2)); }); })}; invoke(t16997, NM(342), SITE(10973), t16998, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t17001 = S37_14257; ({ const Value t17002[] = {Value(function(w1148, "", 0, {l_14259}, 2)), Value(60.0)}; invoke(t17001, NM(975), SITE(10974), t17002, uint32_t(2)); }); })});
(void)({ const Value t17003 = v_14258; invoke(t17003, NM(972), SITE(10975), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17004 = S37_14257; ({ const Value t17005[] = {Value(1.4)}; invoke(t17004, NM(894), SITE(10976), t17005, uint32_t(1)); }); })});
(void)({ const Value t17006 = v_14258; invoke(t17006, NM(973), SITE(10977), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1146(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1146(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cuff 35267
static Sleeper g1178(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14333 = c[0]; Value c2_14334 = c[1]; Value r_14335 = c[2]; 
(void)(co_await Each{({ const Value t17458 = c2_14334; ({ const Value t17459[] = {Value(({ Value t17460 = get(r_14335, NM(7), SITE(11260)); (num(t17460) - (num(get(r_14335, NM(144), SITE(11261))) * 0.55)); })), get(r_14335, NM(138), SITE(11262)), made(SHAPE(219), {Value(true)})}; invoke(t17458, NM(958), SITE(11263), t17459, uint32_t(3)); }); })});
(void)({ const double t17462 = (({ Value t17461 = get(r_14335, NM(7), SITE(11264)); less(t17461, get(c2_14334, NM(7), SITE(11265)), 1); }) ? 1.0 : (-1.0)); set(c2_14334, NM(144), Value(t17462), SITE(11266)); t17462; });
(void)({ const Value t17463 = get(c2_14334, NM(144), SITE(11267)); set(r_14335, NM(144), t17463, SITE(11268)); t17463; });
(void)({ const Value t17464 = S37_14333; ({ const Value t17465[] = {TX(1166), Value((-16.0)), r_14335}; invoke(t17464, NM(943), SITE(11269), t17465, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17466 = S37_14333; ({ const Value t17467[] = {({ const Value t17468 = c2_14334; ({ const Value t17469[] = {TX(1167), Value(3.0)}; invoke(t17468, NM(962), SITE(11270), t17469, uint32_t(2)); }); }), ({ const Value t17470 = r_14335; ({ const Value t17471[] = {TX(1168), Value(3.0)}; invoke(t17470, NM(962), SITE(11271), t17471, uint32_t(2)); }); })}; invoke(t17466, NM(299), SITE(11272), t17467, uint32_t(2)); }); })});
(void)({ const Value t17473 = ({ const Value t17472 = TX(1168); set(r_14335, NM(143), t17472, SITE(11273)); t17472; }); set(r_14335, NM(486), t17473, SITE(11274)); t17473; });
(void)({ const double t17474 = 0.0; set(r_14335, NM(706), Value(t17474), SITE(11275)); t17474; });
co_return undefined;
}
Value w1178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36219
Value w1288(const Call& c) { (void)c;   const Value g_14581 = c.fn->held_()[0];   
return Value(({ Value t19616 = get(g_14581, NM(141), SITE(12741)); equal(t19616, ({ 0.0; undefined; })); }));
}
// wc2 37252
Value f1410(Value S37_14920) { Globals& G = *now_; 
return made(SHAPE(225), {get(G.WC_1321, NM(899), SITE(14035)), Value(24.2)});
}
// function 39142
static Sleeper g1492(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15211 = c[0]; 
Value r_15212 = ({ const Value t23483 = S37_15211; ({ const Value t23484[] = {TX(1378), Value((num(element(get(S37_15211, NM(347), SITE(15234)), 0.0)) - 2.0)), get(S37_15211, NM(138), SITE(15235)), made(SHAPE(210), {Value(1.0)})}; invoke(t23483, NM(967), SITE(15236), t23484, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23485 = S37_15211; ({ const Value t23486[] = {r_15212, get(S37_15211, NM(7), SITE(15237)), Value(0.9)}; invoke(t23485, NM(1009), SITE(15238), t23486, uint32_t(3)); }); })});
Box* t_15213 = box(Value(0.0));
(void)({ const Value t23487 = S37_15211; ({ const Value t23488[] = {({ const Value t23489 = Value(function(w1493, "", 0, {r_15212, Value(reinterpret_cast<uint64_t>(t_15213), 0), S37_15211}, 0)); call(t23489, undefined, nullptr, uint32_t(0)); })}; invoke(t23487, NM(342), SITE(15239), t23488, uint32_t(1)); }); });
Value a2_15214 = ({ const Value t23490 = S37_15211; ({ const Value t23491[] = {TX(773), TX(9)}; invoke(t23490, NM(960), SITE(15240), t23491, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23492 = a2_15214; ({ const Value t23493[] = {add(get(S37_15211, NM(7), SITE(15241)), Value(0.9)), get(S37_15211, NM(138), SITE(15242)), G.slow3_1378}; invoke(t23492, NM(958), SITE(15243), t23493, uint32_t(3)); }); })});
(void)({ const double t23494 = (-1.0); set(a2_15214, NM(144), Value(t23494), SITE(15244)); t23494; });
(void)(co_await Each{({ const Value t23495 = a2_15214; ({ const Value t23496[] = {TX(856), Value(2.5)}; invoke(t23495, NM(962), SITE(15245), t23496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23497 = a2_15214; ({ const Value t23498[] = {TX(1218), Value(5.0)}; invoke(t23497, NM(962), SITE(15246), t23498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23499 = a2_15214; ({ const Value t23500[] = {TX(1092), Value(2.0)}; invoke(t23499, NM(962), SITE(15247), t23500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23501 = a2_15214; ({ const Value t23502[] = {TX(1250), Value(1.6)}; invoke(t23501, NM(962), SITE(15248), t23502, uint32_t(2)); }); })});
(void)({ const bool t23503 = true; set(r_15212, NM(498), Value(t23503), SITE(15249)); t23503; });
(void)(co_await Each{({ const Value t23504 = S37_15211; ({ const Value t23505[] = {({ const Value t23506 = S37_15211; ({ const Value t23507[] = {r_15212, add(element(get(S37_15211, NM(347), SITE(15250)), 1.0), Value(2.0)), Value(1.5)}; invoke(t23506, NM(1009), SITE(15251), t23507, uint32_t(3)); }); }), ({ const Value t23508 = Value(function(w1494, "", 0, {a2_15214}, 0)); call(t23508, undefined, nullptr, uint32_t(0)); })}; invoke(t23504, NM(299), SITE(15252), t23505, uint32_t(2)); }); })});
(void)({ const bool t23509 = true; set(r_15212, NM(968), Value(t23509), SITE(15253)); t23509; });
co_return undefined;
}
Value w1492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39422
Value w1542(const Call& c) { (void)c;     Value a2_15320 = c[0]; 
return ({ const Value t24157 = a2_15320; ({ const Value t24158[] = {TX(776), Value(4.0)}; invoke(t24157, NM(962), SITE(15689), t24158, uint32_t(2)); }); });
}
// function 40768
Value w1573(const Call& c) { (void)c;      
return undefined;
}
// function 42081
Value w1585(const Call& c) { (void)c;   const Value c2_15564 = c.fn->held_()[0]; const Value q2_15570 = c.fn->held_()[1]; const double turn6_15589 = num(c.fn->held_()[2]); const Value f3_15621 = c.fn->held_()[3];   
(void)({ const Value t24835 = c2_15564; ({ Arr* t24836 = array(1); spread(t24836, get(q2_15570, NM(253), SITE(16284))); const Value t24836r = invoke(t24835, NM(200), SITE(16285), t24836->a, uint32_t(t24836->n)); keep(t24836); t24836r; }); });
(void)({ const Value t24837 = c2_15564; ({ const Value t24838[] = {Value(turn6_15589)}; invoke(t24837, NM(597), SITE(16286), t24838, uint32_t(1)); }); });
(void)call(f3_15621, undefined, nullptr, uint32_t(0));
return undefined;
}
// pic4 44037
Value f1640(Value q3_16157, double w_16127, double h4_16128) { 
Value c3_16158 = ({ const Value t25977 = global(NM(5), SITE(17075)); ({ const Value t25978[] = {TX(19)}; invoke(t25977, NM(41), SITE(17076), t25978, uint32_t(1)); }); });
(void)({ const double t25979 = w_16127; set(c3_16158, NM(29), Value(t25979), SITE(17077)); t25979; });
(void)({ const double t25980 = h4_16128; set(c3_16158, NM(42), Value(t25980), SITE(17078)); t25980; });
(void)({ const Value t25983 = ({ const Value t25981 = c3_16158; ({ const Value t25982[] = {TX(20)}; invoke(t25981, NM(43), SITE(17079), t25982, uint32_t(1)); }); }); ({ const Value t25984[] = {q3_16157, Value(0.0), Value(0.0)}; invoke(t25983, NM(674), SITE(17080), t25984, uint32_t(3)); }); });
return c3_16158;
}
// meet2 47138
double f1678(Value P15_16454, Value Q5_16455, Value U2_16456, Value V4_16457) { 
double ux_16458 = ({ Value t26577 = element(Q5_16455, 0.0); (num(t26577) - num(element(P15_16454, 0.0))); }); double uy_16459 = ({ Value t26578 = element(Q5_16455, 1.0); (num(t26578) - num(element(P15_16454, 1.0))); }); double vx_16460 = ({ Value t26579 = element(V4_16457, 0.0); (num(t26579) - num(element(U2_16456, 0.0))); }); double vy_16461 = ({ Value t26580 = element(V4_16457, 1.0); (num(t26580) - num(element(U2_16456, 1.0))); });
return (({ double t26583 = (({ Value t26581 = element(U2_16456, 0.0); (num(t26581) - num(element(P15_16454, 0.0))); }) * vy_16461); (t26583 - (({ Value t26582 = element(U2_16456, 1.0); (num(t26582) - num(element(P15_16454, 1.0))); }) * vx_16460)); }) / ((ux_16458 * vy_16461) - (uy_16459 * vx_16460)));
}
// function 47492
Value w1714(const Call& c) { (void)c;     Value t_16687 = c[0]; 
return ({ const Value t27030 = t_16687; invoke(t27030, NM(1097), SITE(17768), nullptr, uint32_t(0)); });
}
// function 47753
Value w1741(const Call& c) { (void)c;     Value h4_16849 = c[0]; 
return ({ const Value t27562[] = {h4_16849, Value(16.0)}; call(global(NM(1145), SITE(18259)), undefined, t27562, uint32_t(2)); });
}
// h4 50663
double f1814(double a2_17751, double b_17752, Value seed2_17740, Value r_17741, double i_17742, Box* n3_17746) { Globals& G = *now_; 
return (a2_17751 + ((b_17752 - a2_17751) * num(({ const Value t29812[] = {seed2_17740, add(Value(3260.0), get(r_17741, NM(1223), SITE(19455))), Value(i_17742), (n3_17746->v = Value((num(n3_17746->v) + 1.0)))}; call(G.hash_259, undefined, t29812, uint32_t(4)); }))));
}
// function 55237
Value w1887(const Call& c) { Globals& G = *now_; (void)c;   const double v_18339 = num(c.fn->held_()[0]); const Value sd_18314 = c.fn->held_()[1]; const Value m3_18304 = c.fn->held_()[2];  Value p_18342 = c[0]; 
return Value(({ Value t31103 = element(p_18342, 1.0); (num(t31103) - (((v_18339 + 1.7) + (0.5 * num(({ const Value t31102[] = {sd_18314, Value(1012.0), Value((num(element(p_18342, 3.0)) / 15.0))}; call(G.noise_260, undefined, t31102, uint32_t(3)); })))) * num(m3_18304))); }));
}
// mean 56761
Value f2041(double ve_19442) { Globals& G = *now_; 
double l_19443 = 0.0; double a2_19444 = 0.0; double b_19445 = 0.0;
{ double k_19446 = 0.0;
for (; (k_19446 < 9.0); (k_19446 = (k_19446 + 1.0))) {
{
Value p_19447 = f2040((({ double t32862 = Jround(({ double t32861 = ((k_19446 + 0.5) / 9.0); (t32861 * (G.TX_1906 - 1.0)); })); (t32862 * num(G.NV_1880)); }) * 3.0), Value(ve_19442), undefined);
(void)(l_19443 = ({ double t32863 = l_19443; (t32863 + (num(element(p_19447, 0.0)) / 9.0)); }));
(void)(a2_19444 = ({ double t32864 = a2_19444; (t32864 + (num(element(p_19447, 1.0)) / 9.0)); }));
(void)(b_19445 = ({ double t32865 = b_19445; (t32865 + (num(element(p_19447, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_19443), Value(a2_19444), Value(b_19445)});
}
// beams 57176
Value f2064(Value K_19621, double wood4_19622) { Globals& G = *now_; 
const Value t33121 = K_19621; needObject(t33121); Value c2_19623 = get(t33121, NM(159), SITE(21340)); Value css12_19624 = get(t33121, NM(262), SITE(21341)); Value L3_19625 = get(t33121, NM(191), SITE(21342)); Value here3_19626 = get(t33121, NM(150), SITE(21343)); Value PX_19627 = get(t33121, NM(322), SITE(21344)); Value PY_19628 = get(t33121, NM(323), SITE(21345)); Value s2_19629 = get(t33121, NM(78), SITE(21346)); Value f3_19630 = get(t33121, NM(201), SITE(21347)); Value dz_19631 = get(t33121, NM(313), SITE(21348)); Value box10_19632 = get(t33121, NM(112), SITE(21349)); Value right_19633 = get(t33121, NM(326), SITE(21350)); Value world_19634 = get(t33121, NM(149), SITE(21351)); double thick_19635 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_19626, NM(204), SITE(21352))))) * 260.0))); double a2_19636 = ({ double t33132 = ({ double t33130 = ({ double t33128 = ({ double t33125 = ({ double t33123 = (wood4_19622 * num(get(L3_19625, NM(310), SITE(21353)))); (t33123 * num(({ const Value t33122[] = {get(L3_19625, NM(349), SITE(21354)), Value((-0.2)), Value(3.5)}; call(G.ease_258, undefined, t33122, uint32_t(3)); }))); }); (t33125 * (1.0 - num(({ const Value t33124[] = {get(L3_19625, NM(349), SITE(21355)), Value(26.0), Value(42.0)}; call(G.ease_258, undefined, t33124, uint32_t(3)); })))); }); (t33128 * num(({ const Value t33126[] = {Value((((thick_19635 - 0.03) * 2.2) + (0.5 * num(({ const Value t33127 = get(K_19621, NM(1362), SITE(21356)); truthy(t33127) ? t33127 : Value(0.0); })))))}; call(G.clamp4_255, undefined, t33126, uint32_t(1)); }))); }); (t33130 * (1.0 - num(({ const Value t33129[] = {get(L3_19625, NM(1185), SITE(21357)), Value(0.5), Value(0.85)}; call(G.ease_258, undefined, t33129, uint32_t(3)); })))); }); (t33132 * (1.0 - num(({ const Value t33131[] = {get(K_19621, NM(187), SITE(21358)), Value(45.0), Value(80.0)}; call(G.ease_258, undefined, t33131, uint32_t(3)); })))); });
if ((a2_19636 < 0.02)) {
return undefined;
}
if (truthy(get(K_19621, NM(1318), SITE(21359)))) {
return undefined;
}
Value V4_19637 = f2063(K_19621); double z_19638 = 64.0; Value Z6_19639 = add(Value(z_19638), dz_19631); double m3_19640 = (num(f3_19630) / num(Z6_19639)); double G17_19641 = 13.0; double i0_19642 = (std::floor(((num(s2_19629) - (({ Value t33134 = ({ const Value t33133[] = {s2_19629, Value(z_19638)}; call(PX_19627, undefined, t33133, uint32_t(2)); }); (num(t33134) - num(get(box10_19632, NM(7), SITE(21360)))); }) / m3_19640)) / G17_19641)) - 9.0); double i1_19643 = (std::ceil((num(add(s2_19629, Value(((num(right_19633) - num(({ const Value t33135[] = {s2_19629, Value(z_19638)}; call(PX_19627, undefined, t33135, uint32_t(2)); }))) / m3_19640)))) / G17_19641)) + 9.0); double si_19644 = std::sin(Jmax(num(get(V4_19637, NM(349), SITE(21361))), 0.02)); bool toward2_19645 = less(get(V4_19637, NM(958), SITE(21362)), Value(0.0), 1); double wide4_19646 = ((num(right_19633) - num(get(box10_19632, NM(7), SITE(21363)))) * 0.75);
{ double i_19647 = i0_19642;
for (; (i_19647 <= i1_19643); (i_19647 = (i_19647 + 1.0))) {
{
Value r_19648 = ({ const Value t33137[] = {get(world_19634, NM(136), SITE(21364)), Value(891.0), Value(i_19647)}; call(G.hash_259, undefined, t33137, uint32_t(3)); });
if (less(r_19648, Value(0.62), 1)) {
continue;
}
double X_19649 = (num(({ double t33139 = i_19647; add(Value(t33139), ({ const Value t33138[] = {get(world_19634, NM(136), SITE(21365)), Value(892.0), Value(i_19647)}; call(G.hash_259, undefined, t33138, uint32_t(3)); })); })) * G17_19641); double high4_19650 = (4.0 + (6.0 * num(({ const Value t33140[] = {get(world_19634, NM(136), SITE(21366)), Value(893.0), Value(i_19647)}; call(G.hash_259, undefined, t33140, uint32_t(3)); }))));
if (less(({ Value t33142; t33142 = ({ const Value t33143 = get(K_19621, NM(79), SITE(21367)); if (t33143.none()) goto L33141; const Value t33144 = get(t33143, NM(332), SITE(21368)); if (t33144.none()) goto L33141; ({ const Value t33145[] = {Value(X_19649), Value(z_19638)}; call(t33144, t33143, t33145, uint32_t(2)); }); }); L33141: t33142; }), Value(3.0), 1)) {
continue;
}
Value x02_19651 = ({ const Value t33146[] = {Value(X_19649), Value(z_19638)}; call(PX_19627, undefined, t33146, uint32_t(2)); }); Value y02_19652 = ({ const Value t33147[] = {add(({ const Value t33148 = world_19634; ({ const Value t33149[] = {Value(X_19649)}; invoke(t33148, NM(42), SITE(21369), t33149, uint32_t(1)); }); }), Value(high4_19650)), Value(z_19638)}; call(PY_19628, undefined, t33147, uint32_t(2)); }); double t_19653 = Jmin(Jmin((high4_19650 / si_19644), 75.0), (toward2_19645 ? ({ double t33150 = (num(Z6_19639) - 24.0); (t33150 / num(get(V4_19637, NM(958), SITE(21370)))); }) : 75.0)); double k_19654 = (num(Z6_19639) / (num(Z6_19639) - (t_19653 * num(get(V4_19637, NM(958), SITE(21371)))))); Value x12_19655 = ({ Value t33151 = get(V4_19637, NM(7), SITE(21372)); add(t33151, Value(((num(x02_19651) - num(get(V4_19637, NM(7), SITE(21373)))) * k_19654))); }); Value y12_19656 = ({ Value t33152 = get(V4_19637, NM(8), SITE(21374)); add(t33152, Value(((num(y02_19652) - num(get(V4_19637, NM(8), SITE(21375)))) * k_19654))); }); double w_19657 = ((0.5 + (1.9 * num(r_19648))) * m3_19640);
if (((Jmax(num(x02_19651), num(x12_19655)) < (num(get(box10_19632, NM(7), SITE(21376))) - 40.0)) || less(Value(Jmin(num(x02_19651), num(x12_19655))), add(right_19633, Value(40.0)), 1))) {
continue;
}
double dx_19658 = (num(x12_19655) - num(x02_19651)); double dy_19659 = (num(y12_19656) - num(y02_19652)); double len2_19660 = Jhypot(dx_19658, dy_19659);
if ((len2_19660 < 6.0)) {
continue;
}
double nx_19661 = ((-dy_19659) / len2_19660); double ny_19662 = (dx_19658 / len2_19660); double far7_19663 = (({ double t33153 = (num(x02_19651) - num(get(V4_19637, NM(7), SITE(21377)))); Jhypot(t33153, (num(y02_19652) - num(get(V4_19637, NM(8), SITE(21378))))); }) / wide4_19646); double al_19664 = (a2_19636 * (toward2_19645 ? (0.35 + (0.65 * std::exp(((-far7_19663) * far7_19663)))) : 0.3)); Value g_19665 = ({ const Value t33154 = c2_19623; ({ const Value t33155[] = {x02_19651, y02_19652, x12_19655, y12_19656}; invoke(t33154, NM(294), SITE(21379), t33155, uint32_t(4)); }); });
for (Walk t33156(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t33156.next();) { const Value t33157 = listOf(t33156.now()); Value u_19666 = element(t33157, 0.0); Value q2_19667 = element(t33157, 1.0);
(void)({ const Value t33158 = g_19665; ({ const Value t33159[] = {u_19666, ({ const Value t33160[] = {get(L3_19625, NM(261), SITE(21380)), Value((num(q2_19667) * al_19664))}; call(css12_19624, undefined, t33160, uint32_t(2)); })}; invoke(t33158, NM(45), SITE(21381), t33159, uint32_t(2)); }); });
}
(void)({ const Value t33161 = g_19665; set(c2_19623, NM(27), t33161, SITE(21382)); t33161; });
for (Walk t33162(listed({Value(1.0), Value(0.55)})); t33162.next();) { Value e_19668 = t33162.now();
{
double p_19669 = (w_19657 * num(e_19668)); double q2_19670 = (p_19669 * k_19654);
(void)({ const Value t33163 = c2_19623; invoke(t33163, NM(179), SITE(21383), nullptr, uint32_t(0)); });
(void)({ const Value t33164 = c2_19623; ({ const Value t33165[] = {Value((num(x02_19651) - (nx_19661 * p_19669))), Value((num(y02_19652) - (ny_19662 * p_19669)))}; invoke(t33164, NM(186), SITE(21384), t33165, uint32_t(2)); }); });
(void)({ const Value t33166 = c2_19623; ({ const Value t33167[] = {add(x02_19651, Value((nx_19661 * p_19669))), add(y02_19652, Value((ny_19662 * p_19669)))}; invoke(t33166, NM(185), SITE(21385), t33167, uint32_t(2)); }); });
(void)({ const Value t33168 = c2_19623; ({ const Value t33169[] = {add(x12_19655, Value((nx_19661 * q2_19670))), add(y12_19656, Value((ny_19662 * q2_19670)))}; invoke(t33168, NM(185), SITE(21386), t33169, uint32_t(2)); }); });
(void)({ const Value t33170 = c2_19623; ({ const Value t33171[] = {Value((num(x12_19655) - (nx_19661 * q2_19670))), Value((num(y12_19656) - (ny_19662 * q2_19670)))}; invoke(t33170, NM(185), SITE(21387), t33171, uint32_t(2)); }); });
(void)({ const Value t33172 = c2_19623; invoke(t33172, NM(184), SITE(21388), nullptr, uint32_t(0)); });
(void)({ const Value t33173 = c2_19623; invoke(t33173, NM(181), SITE(21389), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// rainbow 58428
Value f2086(Value turn7_20127, Box* sky2_19794, Box* here3_19783, Box* L3_19812, Box* sunEl_19795, Value world_19757, Box* s2_19778, Value st4_19758, Box* f3_19776, Box* c2_19755) { Globals& G = *now_; 
Value el2_20128 = get(get(sky2_19794->v, NM(291), SITE(22640)), NM(349), SITE(22641)); double a2_20129 = ({ double t34927 = ({ double t34923 = ({ double t34921 = ({ double t34919 = ({ double t34917 = (1.3 * num(get(here3_19783->v, NM(519), SITE(22642)))); (t34917 * (1.0 - (0.93 * num(({ const Value t34916[] = {get(L3_19812->v, NM(1185), SITE(22643)), Value(0.08), Value(0.5)}; call(G.ease_258, undefined, t34916, uint32_t(3)); }))))); }); (t34919 * (1.0 - num(({ const Value t34918[] = {get(here3_19783->v, NM(133), SITE(22644)), Value(0.25), Value(0.6)}; call(G.ease_258, undefined, t34918, uint32_t(3)); })))); }); (t34921 * num(({ const Value t34920[] = {sunEl_19795->v, Value(1.0), Value(5.0)}; call(G.ease_258, undefined, t34920, uint32_t(3)); }))); }); (t34923 * (1.0 - num(({ const Value t34922[] = {sunEl_19795->v, Value(36.0), Value(41.0)}; call(G.ease_258, undefined, t34922, uint32_t(3)); })))); }); (t34927 * num(({ const Value t34924[] = {({ const Value t34925[] = {get(world_19757, NM(136), SITE(22645)), Value(880.0), Value(({ double t34926 = (num(s2_19778->v) / 60000.0); (t34926 + (num(get(st4_19758, NM(152), SITE(22646))) * 0.1)); }))}; call(G.noise_260, undefined, t34925, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_258, undefined, t34924, uint32_t(3)); }))); });
if ((a2_20129 < 0.03)) {
return undefined;
}
Value az_20130 = add(get(get(sky2_19794->v, NM(291), SITE(22647)), NM(352), SITE(22648)), Value(M_PI)); Value band7_20131 = listed({listed({Value(42.4), TX(1858)}), listed({Value(41.9), TX(1859)}), listed({Value(41.4), TX(1860)}), listed({Value(40.9), TX(1861)}), listed({Value(40.4), TX(1862)}), listed({Value(39.9), TX(1863)})});
double N8_20132 = 24.0;
(void)({ Value t34929 = c2_19755->v; ({ const double t34928 = Jmax(1.0, ((((num(f3_19776->v) * G.RAD7_1939) * 2.5) / N8_20132) * 1.9)); set(t34929, NM(182), Value(t34928), SITE(22649)); t34928; }); });
{ double n3_20139 = 0.0;
for (; (n3_20139 <= N8_20132); (n3_20139 = (n3_20139 + 1.0))) {
{
const Value t34931 = listOf(f2087(n3_20139, N8_20132, band7_20131)); Value r_20140 = element(t34931, 0.0); Value q2_20141 = element(t34931, 1.0); Value dim15_20142 = element(t34931, 2.0);
(void)({ const Value t34932 = c2_19755->v; invoke(t34932, NM(179), SITE(22650), nullptr, uint32_t(0)); });
bool pen7_20143 = false;
{ double i_20144 = 0.0;
for (; (i_20144 <= 40.0); (i_20144 = (i_20144 + 1.0))) {
{
double t_20145 = ((-1.6) + ((3.2 * i_20144) / 40.0)); double R4_20146 = (num(r_20140) * G.RAD7_1939); double e_20147 = std::asin(num(({ const Value t34934[] = {Value((((-std::sin(num(el2_20128))) * std::cos(R4_20146)) + ((std::cos(num(el2_20128)) * std::sin(R4_20146)) * std::cos(t_20145)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t34934, uint32_t(3)); }))); double da_20148 = std::atan2((std::sin(R4_20146) * std::sin(t_20145)), ((std::cos(R4_20146) * std::cos(num(el2_20128))) + ((std::sin(R4_20146) * std::sin(num(el2_20128))) * std::cos(t_20145)))); Value p_20149 = ((e_20147 > (-0.01)) ? ({ const Value t34935[] = {add(az_20130, Value(da_20148)), Value(e_20147)}; call(turn7_20127, undefined, t34935, uint32_t(2)); }) : null);
if (!truthy(p_20149)) {
{
(void)(pen7_20143 = false);
continue;
}
}
if (pen7_20143) { (void)({ const Value t34936 = c2_19755->v; ({ const Value t34937[] = {element(p_20149, 0.0), element(p_20149, 1.0)}; invoke(t34936, NM(185), SITE(22651), t34937, uint32_t(2)); }); });
 } else { (void)({ const Value t34938 = c2_19755->v; ({ const Value t34939[] = {element(p_20149, 0.0), element(p_20149, 1.0)}; invoke(t34938, NM(186), SITE(22652), t34939, uint32_t(2)); }); });
 }
(void)(pen7_20143 = true);
}
} }
(void)({ Value t34942 = c2_19755->v; ({ const Value t34941 = ({ const Value t34940[] = {q2_20141, Value(((0.22 * a2_20129) * num(dim15_20142)))}; call(G.css2_1875, undefined, t34940, uint32_t(2)); }); set(t34942, NM(178), t34941, SITE(22653)); t34941; }); });
(void)({ const Value t34943 = c2_19755->v; invoke(t34943, NM(183), SITE(22654), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// veh_ 61826
Value f2321(Value o_21880, Value z_21881, Value H6_21882, Value beam2_21883, Box* f3_19776, Box* dz_19768, Value world_19757, Box* tone3_19855, Box* L3_19812, Box* airy2_19853, Box* pale2_19850, Box* time_19770, Box* c2_19755, Box* PX_19791, Box* PY_19792, Box* mo_19762, Box* need3_19820, Box* carX_19786, Box* s2_19778, Box* yh_19788, Box* H0_19785, Box* facing_19799, Box* sunX_19797, Box* w_19760, Box* near13_19899, Value st4_19758, Box* keep4_19866, Box* big3_19859, Box* turn6_19772, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Value box10_19756, Box* right_19790, Box* land2_19773, Box* v_19765, Box* vel_19764, Box* k_19775, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* line8_19851, Box* white2_19806, Box* here3_19783, Box* here__19810, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* RG_19769, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* across3_19931, Box* frost_19845, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* smear_19856, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* clearOf_19906, Box* kit__19862) { Globals& G = *now_; if (missing(beam2_21883)) beam2_21883 = Value(less(f2368(o_21880, L3_19812, world_19757, need3_19820), Value(0.5), 1)); 
double m3_21884 = (num(f3_19776->v) / num(add(z_21881, dz_19768->v))); double kin5_21885 = (less(z_21881, Value(52.0), 1) ? 0.0 : f25(world_19757, get(o_21880, NM(78), SITE(25221)))); Value own__21887 = f2322(get(o_21880, NM(296), SITE(25222)), kin5_21885, tone3_19855, z_21881, L3_19812, o_21880, ground5_19848, airy2_19853, st4_19758, here3_19783); Value ink2_21889 = ({ const Value t39479[] = {f2323(({ const Value t39480[] = {own__21887, f2322(TX(1663), kin5_21885, tone3_19855, z_21881, L3_19812, o_21880, ground5_19848, airy2_19853, st4_19758, here3_19783)}; call(G.edgeOf_2002, undefined, t39480, uint32_t(2)); }), L3_19812, z_21881, airy2_19853, st4_19758, here3_19783), Value(0.95)}; call(G.css2_1875, undefined, t39479, uint32_t(2)); }); Value metal_21890 = ({ const Value t39481[] = {f2323(({ const Value t39482[] = {f2322(TX(1657), kin5_21885, tone3_19855, z_21881, L3_19812, o_21880, ground5_19848, airy2_19853, st4_19758, here3_19783), G.WHITE9_1951, Value((0.22 * num(get(L3_19812->v, NM(292), SITE(25223)))))}; call(G.mixc2_1876, undefined, t39482, uint32_t(3)); }), L3_19812, z_21881, airy2_19853, st4_19758, here3_19783), Value(0.9)}; call(G.css2_1875, undefined, t39481, uint32_t(2)); }); Value foot8_21891 = ({ const Value t39483[] = {f2323(({ const Value t39484[] = {own__21887, G.BLACK7_1954, Value(0.72)}; call(G.mixc2_1876, undefined, t39484, uint32_t(3)); }), L3_19812, z_21881, airy2_19853, st4_19758, here3_19783), Value(0.95)}; call(G.css2_1875, undefined, t39483, uint32_t(2)); }); Value pen7_21892 = ({ const Value t39485[] = {f2323(({ const Value t39486[] = {({ const Value t39487[] = {pale2_19850->v, G.WHITE9_1951, Value(0.3)}; call(G.mixc2_1876, undefined, t39487, uint32_t(3)); }), get(L3_19812->v, NM(79), SITE(25224)), Value((0.5 * num(get(L3_19812->v, NM(223), SITE(25225)))))}; call(G.mixc2_1876, undefined, t39486, uint32_t(3)); }), L3_19812, z_21881, airy2_19853, st4_19758, here3_19783), Value(0.95)}; call(G.css2_1875, undefined, t39485, uint32_t(2)); }); Value body3_21893 = ({ const Value t39488[] = {own__21887}; call(G.css2_1875, undefined, t39488, uint32_t(1)); }); bool on13_21894 = less(get(o_21880, NM(578), SITE(25226)), Value(0.3), 1); Value wink_21895 = ({ const Value t39491 = get(o_21880, NM(613), SITE(25227)); truthy(t39491) ? t39491 : ({ const Value t39490 = get(o_21880, NM(406), SITE(25228)); !truthy(t39490) ? t39490 : Value((Jmod(num(add(time_19770->v, Value((num(({ const Value t39489 = get(o_21880, NM(50), SITE(25229)); truthy(t39489) ? t39489 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_21896 = ({ const Value t39492 = get(o_21880, NM(615), SITE(25230)); !truthy(t39492) ? t39492 : Value((Jmod((num(time_19770->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_21880, NM(1429), SITE(25231)))) {
{
Value q2_21905 = ({ Value t39493 = G.ART_1559; element(t39493, get(o_21880, NM(163), SITE(25232))); }); Value x_21906 = f2357(get(o_21880, NM(78), SITE(25233)), z_21881, carX_19786, s2_19778, f3_19776, dz_19768); double y_21907 = f2358(({ const Value t39494[] = {get(o_21880, NM(78), SITE(25234))}; call(H6_21882, undefined, t39494, uint32_t(1)); }), z_21881, yh_19788, H0_19785, f3_19776, dz_19768); double g_21908 = (({ Value t39497 = ({ const Value t39495[] = {add(get(o_21880, NM(78), SITE(25235)), Value(1.0))}; call(H6_21882, undefined, t39495, uint32_t(1)); }); (num(t39497) - num(({ const Value t39496[] = {Value((num(get(o_21880, NM(78), SITE(25236))) - 1.0))}; call(H6_21882, undefined, t39496, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t39498 = c2_19755->v; invoke(t39498, NM(35), SITE(25237), nullptr, uint32_t(0)); });
(void)({ const Value t39499 = c2_19755->v; ({ const Value t39500[] = {x_21906, Value(y_21907)}; invoke(t39499, NM(200), SITE(25238), t39500, uint32_t(2)); }); });
(void)({ const Value t39501 = c2_19755->v; ({ const Value t39502[] = {Value((-std::atan(g_21908)))}; invoke(t39501, NM(597), SITE(25239), t39502, uint32_t(1)); }); });
double sh3_21909 = ((({ double t39504 = (-num(get(o_21880, NM(144), SITE(25240)))); (t39504 * num(({ Value t39503 = get(q2_21905, NM(575), SITE(25241)); add(t39503, get(q2_21905, NM(577), SITE(25242))); }))); }) / 2.0) * m3_21884);
(void)({ Value t39508 = c2_19755->v; Value t39509 = get(o_21880, NM(163), SITE(25243)); f1879(t39508, t39509, Value(sh3_21909), Value(0.0), Value(m3_21884), made(SHAPE(429), {get(o_21880, NM(144), SITE(25244)), ({ Value t39506; t39506 = ({ const Value t39507 = get(o_21880, NM(1062), SITE(25245)); if (t39507.none()) goto L39505; get(t39507, NM(159), SITE(25246)); }); L39505: t39506; })})); });
(void)({ Value t39519 = c2_19755->v; Value t39520 = get(o_21880, NM(163), SITE(25247)); f1724(t39519, t39520, Value(sh3_21909), Value(0.0), Value(m3_21884), made(SHAPE(430), {get(o_21880, NM(144), SITE(25248)), f2318(get(o_21880, NM(78), SITE(25249)), x_21906, undefined, world_19757, L3_19812, facing_19799, sunX_19797, w_19760, near13_19899), pen7_21892, ({ const Value t39511 = o_21880; Value t39510 = get(t39511, NM(1062), SITE(25250)); if (!truthy(t39510)) { t39510 = ({ const Value t39512[] = {get(o_21880, NM(163), SITE(25252)), ({ const Value t39513 = get(o_21880, NM(50), SITE(25253)); truthy(t39513) ? t39513 : Value(0.0); })}; call(G.other_1516, undefined, t39512, uint32_t(2)); }); set(t39511, NM(1062), t39510, SITE(25251)); } t39510; }), Value(function(w2326, "tone", 1, {Value(kin5_21885), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), z_21881, Value(reinterpret_cast<uint64_t>(L3_19812), 0), o_21880, Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), st4_19758, Value(reinterpret_cast<uint64_t>(here3_19783), 0)}, 2)), Value(({ Value t39515 = get(o_21880, NM(564), SITE(25254)); (num(t39515) / num(({ const Value t39514 = get(element(get(q2_21905, NM(624), SITE(25255)), 0.0), NM(157), SITE(25256)); truthy(t39514) ? t39514 : Value(0.33); }))); })), (truthy(mo_19762->v) ? ({ const Value t39516 = mo_19762->v; ({ const Value t39517[] = {get(o_21880, NM(187), SITE(25257)), get(element(get(q2_21905, NM(624), SITE(25258)), 0.0), NM(157), SITE(25259))}; invoke(t39516, NM(1494), SITE(25260), t39517, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t39518 = beam2_21883; truthy(t39518) ? t39518 : flash4_21896; }), Value(on13_21894), Value(!truthy(get(o_21880, NM(583), SITE(25261)))), Value(1.0)})); });
if (truthy(wink_21895)) {
for (Walk t39521(listed({get(q2_21905, NM(575), SITE(25262)), get(q2_21905, NM(577), SITE(25263))})); t39521.next();) { Value e_21911 = t39521.now();
{
double X_21912 = ({ double t39522 = (sh3_21909 + ((num(get(o_21880, NM(144), SITE(25264))) * num(e_21911)) * m3_21884)); (t39522 - (num((less(e_21911, Value(0.0), 1) ? get(o_21880, NM(144), SITE(25265)) : Value((-num(get(o_21880, NM(144), SITE(25266))))))) * 2.0)); });
(void)f535(c2_19755->v, Value(X_21912), Value(((-0.68) * m3_21884)), Jmax((0.22 * m3_21884), 6.0), TX(339));
(void)({ const Value t39523 = TX(340); set(c2_19755->v, NM(27), t39523, SITE(25267)); t39523; });
(void)({ const Value t39524 = c2_19755->v; ({ const Value t39525[] = {Value((X_21912 - 1.5)), Value((((-0.68) * m3_21884) - 1.4)), Value(3.0), Value(2.8)}; invoke(t39524, NM(46), SITE(25268), t39525, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_21896)) {
{
(void)({ Value t39528 = c2_19755->v; f535(t39528, Value(({ double t39527 = (sh3_21909 + (({ Value t39526 = get(o_21880, NM(144), SITE(25269)); (num(t39526) * num(get(q2_21905, NM(575), SITE(25270)))); }) * m3_21884)); (t39527 - num(get(o_21880, NM(144), SITE(25271)))); })), Value(((-0.7) * m3_21884)), Jmax((0.55 * m3_21884), 13.0), TX(341)); });
(void)({ const Value t39529 = TX(342); set(c2_19755->v, NM(27), t39529, SITE(25272)); t39529; });
(void)({ const Value t39530 = c2_19755->v; ({ const Value t39531[] = {Value(({ double t39533 = ((sh3_21909 + (({ Value t39532 = get(o_21880, NM(144), SITE(25273)); (num(t39532) * num(get(q2_21905, NM(575), SITE(25274)))); }) * m3_21884)) - 2.0); (t39533 - num(get(o_21880, NM(144), SITE(25275)))); })), Value(((-0.72) * m3_21884)), Value(4.0), Value(4.0)}; invoke(t39530, NM(46), SITE(25276), t39531, uint32_t(4)); }); });
}
}
(void)({ const Value t39534 = c2_19755->v; invoke(t39534, NM(40), SITE(25277), nullptr, uint32_t(0)); });
(void)f2324(q2_21905, c2_19755, o_21880, PX_19791, z_21881, PY_19792, H6_21882, m3_21884, L3_19812, time_19770, ink2_21889, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785, kin5_21885, tone3_19855, ground5_19848, airy2_19853, st4_19758, here3_19783);
return undefined;
}
}
Value T_2_21898 = (less(z_21881, Value(52.0), 1) ? null : ({ Value t39535 = get(o_21880, NM(78), SITE(25278)); f2318(t39535, f2357(get(o_21880, NM(78), SITE(25279)), z_21881, carX_19786, s2_19778, f3_19776, dz_19768), undefined, world_19757, L3_19812, facing_19799, sunX_19797, w_19760, near13_19899); }));
(void)({ Value t39551 = c2_19755->v; Value t39552 = ({ Obj* t39536 = object(20); copyInto(t39536, o_21880); t39536->put(NM(346), ({ const Value t39539 = ({ const Value t39537 = f2323(f2322(TX(1941), kin5_21885, tone3_19855, z_21881, L3_19812, o_21880, ground5_19848, airy2_19853, st4_19758, here3_19783), L3_19812, z_21881, airy2_19853, st4_19758, here3_19783); ({ const Value t39538[] = {Value(function(w2328, "", 1, {}, 2))}; invoke(t39537, NM(16), SITE(25280), t39538, uint32_t(1)); }); }); ({ const Value t39540[] = {TX(1)}; invoke(t39539, NM(17), SITE(25281), t39540, uint32_t(1)); }); })); t39536->put(NM(603), f2327(own__21887, T_2_21898, L3_19812, z_21881, airy2_19853, st4_19758, here3_19783, kin5_21885, tone3_19855, o_21880, ground5_19848)); t39536->put(NM(604), (truthy(get(o_21880, NM(974), SITE(25283))) ? f2327(f2322(get(o_21880, NM(974), SITE(25282)), kin5_21885, tone3_19855, z_21881, L3_19812, o_21880, ground5_19848, airy2_19853, st4_19758, here3_19783), T_2_21898, L3_19812, z_21881, airy2_19853, st4_19758, here3_19783, kin5_21885, tone3_19855, o_21880, ground5_19848) : null)); t39536->put(NM(351), get(L3_19812->v, NM(223), SITE(25284))); t39536->put(NM(312), Value(function(w2329, "tone", 1, {Value(kin5_21885), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), z_21881, Value(reinterpret_cast<uint64_t>(L3_19812), 0), o_21880, Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), st4_19758, Value(reinterpret_cast<uint64_t>(here3_19783), 0)}, 2))); t39536->put(NM(49), ink2_21889); t39536->put(NM(599), metal_21890); t39536->put(NM(208), foot8_21891); t39536->put(NM(181), body3_21893); t39536->put(NM(602), ({ const Value t39541[] = {f2322(({ const Value t39542 = get(o_21880, NM(974), SITE(25285)); truthy(t39542) ? t39542 : get(o_21880, NM(296), SITE(25286)); }), kin5_21885, tone3_19855, z_21881, L3_19812, o_21880, ground5_19848, airy2_19853, st4_19758, here3_19783)}; call(G.css2_1875, undefined, t39541, uint32_t(1)); })); t39536->put(NM(223), ({ const Value t39543[] = {({ const Value t39544[] = {({ const Value t39545 = L3_19812->v; ({ const Value t39546[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t39545, NM(296), SITE(25287), t39546, uint32_t(1)); }); }), G.BLACK7_1954, Value(0.3)}; call(G.mixc2_1876, undefined, t39544, uint32_t(3)); })}; call(G.css2_1875, undefined, t39543, uint32_t(1)); })); t39536->put(NM(295), ({ const Value t39547[] = {({ const Value t39548[] = {G.BLACK7_1954, get(L3_19812->v, NM(302), SITE(25288)), Value(({ double t39550 = (0.12 + (0.1 * num(get(L3_19812->v, NM(292), SITE(25289))))); (t39550 + (truthy(({ const Value t39549 = beam2_21883; !truthy(t39549) ? t39549 : Value(equal(get(o_21880, NM(163), SITE(25290)), TX(1942))); })) ? 0.3 : 0.0)); }))}; call(G.mixc2_1876, undefined, t39548, uint32_t(3)); })}; call(G.css2_1875, undefined, t39547, uint32_t(1)); })); t39536->put(NM(4), Value((less(z_21881, Value(52.0), 1) ? 0.8 : 1.1))); t39536->put(NM(276), beam2_21883); t39536->put(NM(578), Value(on13_21894)); t39536->put(NM(615), flash4_21896); t39536->put(NM(613), wink_21895); t39536->put(NM(573), Value((std::fabs(num(get(o_21880, NM(187), SITE(25291)))) * 0.03))); t39536->put(NM(153), time_19770->v); Value{t39536}; }); Value t39553 = Value(function(w2330, "", 1, {Value(reinterpret_cast<uint64_t>(PX_19791), 0), z_21881, Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0)}, 2)); f536(t39551, t39552, t39553, Value(function(w2331, "", 1, {Value(reinterpret_cast<uint64_t>(PY_19792), 0), z_21881, Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0)}, 2)), m3_21884, H6_21882); });
(void)f2324(null, c2_19755, o_21880, PX_19791, z_21881, PY_19792, H6_21882, m3_21884, L3_19812, time_19770, ink2_21889, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785, kin5_21885, tone3_19855, ground5_19848, airy2_19853, st4_19758, here3_19783);
(void)({ Value t39555; t39555 = ({ const Value t39556 = get(world_19757, NM(79), SITE(25292)); const Value t39557 = get(t39556, NM(1478), SITE(25293)); if (t39557.none()) goto L39554; ({ const Value t39558[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), o_21880, z_21881, H6_21882}; call(t39557, t39556, t39558, uint32_t(4)); }); }); L39554: t39555; });
return undefined;
}
// function 58110
Value w2394(const Call& c) { (void)c;   const Value mk_22253 = c.fn->held_()[0]; const Value st4_19758 = c.fn->held_()[1]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19756 = c.fn->held_()[10]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19757 = c.fn->held_()[12]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_22257 = c[0]; 
Value K_22258 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); Value P16_22259 = ({ Value t40307; t40307 = ({ const Value t40308 = mk_22253; if (t40308.none()) goto L40306; ({ const Value t40309[] = {K_22258}; call(t40308, undefined, t40309, uint32_t(1)); }); }); L40306: t40307; });
for (Walk t40310(l_22257); t40310.next();) { Value f4_22260 = t40310.now();
(void)({ const Value t40311[] = {K_22258, P16_22259}; call(f4_22260, undefined, t40311, uint32_t(2)); });
}
return undefined;
}
// function 67106
Value w2594(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23373 = c.fn->held_()[0]; const Value P15_23374 = c.fn->held_()[1]; const double a2_23425 = num(c.fn->held_()[2]); const double H6_23421 = num(c.fn->held_()[3]); const double i_23377 = num(c.fn->held_()[4]); const Value on13_23426 = c.fn->held_()[5];  Value q2_23428 = c[0]; Value e_23429 = c[1]; 
return ({ const Value t42481[] = {K_23373, P15_23374, q2_23428, Value((a2_23425 + 0.57)), Value(((H6_23421 - 0.75) - (num(e_23429) * 0.9))), Value(0.86), ({ Value t42482 = G.NEON2_2141; element(t42482, element(G.COLS2_2174, (truthy(double(i32(i_23377) & i32(3.0))) ? double(i32((Jmod(i_23377, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_23426}; call(G.neonText_2147, undefined, t42481, uint32_t(8)); });
}
// function 67399
Value w2601(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23468 = c.fn->held_()[0]; const Value x02_23460 = c.fn->held_()[1]; const Value SP_23462 = c.fn->held_()[2]; const Value Y_23463 = c.fn->held_()[3]; const Value K_23456 = c.fn->held_()[4]; const Value bands_23465 = c.fn->held_()[5]; const Value z_23457 = c.fn->held_()[6]; const double wave_23467 = num(c.fn->held_()[7]); const double m3_23472 = num(c.fn->held_()[8]); const Value sd_23470 = c.fn->held_()[9]; const Value i0_23458 = c.fn->held_()[10]; const Value dx_23461 = c.fn->held_()[11]; const Value css12_23469 = c.fn->held_()[12]; const double al_23466 = num(c.fn->held_()[13]);  Value a2_23474 = c[0]; Value b_23475 = c[1]; 
(void)({ const Value t42506 = c2_23468; invoke(t42506, NM(35), SITE(27166), nullptr, uint32_t(0)); });
(void)({ const Value t42507 = c2_23468; invoke(t42507, NM(179), SITE(27167), nullptr, uint32_t(0)); });
(void)({ const Value t42508 = c2_23468; ({ const Value t42509[] = {add(x02_23460, Value((num(a2_23474) * num(SP_23462)))), element(Y_23463, a2_23474)}; invoke(t42508, NM(186), SITE(27168), t42509, uint32_t(2)); }); });
{ Value i_23476 = add(a2_23474, Value(1.0));
for (; less(i_23476, b_23475, 2); (i_23476 = Value((num(i_23476) + 1.0)))) {
(void)({ const Value t42511 = c2_23468; ({ const Value t42512[] = {add(x02_23460, Value((num(i_23476) * num(SP_23462)))), element(Y_23463, i_23476)}; invoke(t42511, NM(185), SITE(27169), t42512, uint32_t(2)); }); });
} }
(void)({ const Value t42513 = c2_23468; ({ const Value t42514[] = {add(x02_23460, Value((num(b_23475) * num(SP_23462)))), add(get(K_23456, NM(320), SITE(27170)), Value(4.0))}; invoke(t42513, NM(185), SITE(27171), t42514, uint32_t(2)); }); });
(void)({ const Value t42515 = c2_23468; ({ const Value t42516[] = {add(x02_23460, Value((num(a2_23474) * num(SP_23462)))), add(get(K_23456, NM(320), SITE(27172)), Value(4.0))}; invoke(t42515, NM(185), SITE(27173), t42516, uint32_t(2)); }); });
(void)({ const Value t42517 = c2_23468; invoke(t42517, NM(184), SITE(27174), nullptr, uint32_t(0)); });
(void)({ const Value t42518 = c2_23468; invoke(t42518, NM(316), SITE(27175), nullptr, uint32_t(0)); });
for (Walk t42519(bands_23465); t42519.next();) { const Value t42520 = listOf(t42519.now()); Value h0_23477 = element(t42520, 0.0); Value h1_23478 = element(t42520, 1.0); Value q2_23479 = element(t42520, 2.0); Value key7_23480 = element(t42520, 3.0);
{
Value y02_23481 = ({ const Value t42521 = K_23456; ({ const Value t42522[] = {h0_23477, z_23457}; invoke(t42521, NM(323), SITE(27176), t42522, uint32_t(2)); }); }); Value y12_23482 = ({ const Value t42523 = K_23456; ({ const Value t42524[] = {h1_23478, z_23457}; invoke(t42523, NM(323), SITE(27177), t42524, uint32_t(2)); }); });
if (((((num(y02_23481) - num(y12_23482)) < 0.5) || less(y12_23482, get(K_23456, NM(320), SITE(27178)), 1)) || less(y02_23481, Value((num(get(K_23456, NM(656), SITE(27179))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t42525 = c2_23468; invoke(t42525, NM(179), SITE(27180), nullptr, uint32_t(0)); });
double st4_23483 = 3.0;
{ Value i_23484 = a2_23474;
for (; ({ Value t42527 = i_23484; less(t42527, add(b_23475, Value(st4_23483)), 2); }); (void)(i_23484 = add(i_23484, Value(st4_23483)))) {
{
double e_23485 = Jmin(num(i_23484), num(b_23475));
(void)({ const Value t42528 = c2_23468; ({ const Value t42529[] = {add(x02_23460, Value((e_23485 * num(SP_23462)))), add(y12_23482, Value((((wave_23467 * m3_23472) * 3.0) * num(({ const Value t42530[] = {sd_23470, add(Value(1780.0), key7_23480), Value(({ double t42531 = (num(add(i0_23458, Value(e_23485))) * num(dx_23461)); (t42531 / ((num(z_23457) * 0.1) + 20.0)); }))}; call(G.noise_260, undefined, t42530, uint32_t(3)); })))))}; invoke(t42528, NM(185), SITE(27181), t42529, uint32_t(2)); }); });
}
} }
{ Value i_23486 = b_23475;
for (; ({ Value t42533 = i_23486; less(t42533, Value((num(a2_23474) - st4_23483)), 3); }); (void)(i_23486 = Value((num(i_23486) - st4_23483)))) {
{
double e_23487 = Jmax(num(i_23486), num(a2_23474));
(void)({ const Value t42534 = c2_23468; ({ const Value t42535[] = {add(x02_23460, Value((e_23487 * num(SP_23462)))), add(y02_23481, Value((((wave_23467 * m3_23472) * 3.0) * num(({ const Value t42536[] = {sd_23470, add(Value(1781.0), key7_23480), Value(({ double t42537 = (num(add(i0_23458, Value(e_23487))) * num(dx_23461)); (t42537 / ((num(z_23457) * 0.1) + 20.0)); }))}; call(G.noise_260, undefined, t42536, uint32_t(3)); })))))}; invoke(t42534, NM(185), SITE(27182), t42535, uint32_t(2)); }); });
}
} }
(void)({ const Value t42538 = c2_23468; invoke(t42538, NM(184), SITE(27183), nullptr, uint32_t(0)); });
(void)({ const Value t42546 = ({ const Value t42539[] = {({ const Value t42540 = K_23456; ({ const Value t42541[] = {z_23457, ({ const Value t42542 = K_23456; ({ const Value t42543[] = {({ const Value t42544 = get(K_23456, NM(191), SITE(27184)); ({ const Value t42545[] = {q2_23479}; invoke(t42544, NM(296), SITE(27185), t42545, uint32_t(1)); }); }), Value(0.8)}; invoke(t42542, NM(309), SITE(27186), t42543, uint32_t(2)); }); })}; invoke(t42540, NM(312), SITE(27187), t42541, uint32_t(2)); }); }), Value(al_23466)}; call(css12_23469, undefined, t42539, uint32_t(2)); }); set(c2_23468, NM(27), t42546, SITE(27188)); t42546; });
(void)({ const Value t42547 = c2_23468; invoke(t42547, NM(181), SITE(27189), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42548 = c2_23468; invoke(t42548, NM(40), SITE(27190), nullptr, uint32_t(0)); });
return undefined;
}
// stucco 68067
Value f2670(Value P15_23951, double w_23952, double s2_23953, bool big3_23954) { Globals& G = *now_; 
Value q2_23956 = ({ Value t43490 = G.STUCCO_2250; element(t43490, double(i32((num(f2671(1.0, s2_23953)) * 5.0)) | i32(0.0))); }); Value t_23957 = ({ Value t43491 = G.ROOFS3_2251; element(t43491, double(i32((num(f2671(2.0, s2_23953)) * 4.0)) | i32(0.0))); }); bool two8_23958 = (big3_23954 || less(f2671(3.0, s2_23953), Value(0.5), 0)); double H6_23959 = (two8_23958 ? 6.0 : 3.1); double g_23960 = 5.6;
(void)({ const Value t43492 = P15_23951; ({ const Value t43493[] = {Value(0.0), Value((-0.3)), Value((w_23952 - g_23960)), Value((H6_23959 + 0.3)), q2_23956}; invoke(t43492, NM(112), SITE(27752), t43493, uint32_t(5)); }); });
(void)f2672(0.0, H6_23959, (w_23952 - g_23960), 1.5, 2.0, P15_23951, t_23957);
(void)({ const Value t43494 = P15_23951; ({ const Value t43495[] = {Value((w_23952 - g_23960)), Value((-0.3)), Value(g_23960), Value(3.2), q2_23956}; invoke(t43494, NM(112), SITE(27753), t43495, uint32_t(5)); }); });
(void)f2672(((w_23952 - g_23960) - 0.2), 2.9, (g_23960 + 0.2), 1.2, 1.5, P15_23951, t_23957);
(void)({ const Value t43496 = P15_23951; ({ const Value t43497[] = {Value(((w_23952 - g_23960) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t43496, NM(112), SITE(27754), t43497, uint32_t(5)); }); });
(void)({ const Value t43498 = P15_23951; ({ const Value t43499[] = {({ const Value t43500 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t43501[] = {Value(function(w2675, "", 1, {Value(w_23952), Value(g_23960)}, 2))}; invoke(t43500, NM(16), SITE(27755), t43501, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t43498, NM(275), SITE(27756), t43499, uint32_t(3)); }); });
(void)({ const Value t43502 = P15_23951; ({ const Value t43503[] = {Value((w_23952 - 0.4)), Value(2.4), Value(2.0)}; invoke(t43502, NM(286), SITE(27757), t43503, uint32_t(3)); }); });
double n3_23962 = Jmax(1.0, double(i32((((w_23952 - g_23960) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_23973 = 0.0;
for (; (f3_23973 < (two8_23958 ? 2.0 : 1.0)); (f3_23973 = (f3_23973 + 1.0))) {
(void)({ const Value t43505 = P15_23951; ({ const Value t43506[] = {Value((0.9 + (truthy(f3_23973) ? 0.0 : 2.2))), Value((0.9 + (f3_23973 * 2.9))), Value((truthy(f3_23973) ? (n3_23962 + 1.0) : n3_23962)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_23953 * 3.0) + f3_23973)), made(SHAPE(31), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t43505, NM(283), SITE(27758), t43506, uint32_t(10)); }); });
} }
(void)({ const Value t43507 = P15_23951; ({ const Value t43508[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t43509 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t43509, double(i32((num(f2671(5.0, s2_23953)) * 2.0)) | i32(0.0))); })}; invoke(t43507, NM(274), SITE(27759), t43508, uint32_t(2)); }); });
if (less(f2671(6.0, s2_23953), Value(0.4), 0)) {
(void)({ const Value t43510 = P15_23951; ({ const Value t43511[] = {listed({listed({listed({Value(((w_23952 - g_23960) - 1.2)), Value((H6_23959 + 1.4))}), listed({Value(((w_23952 - g_23960) - 1.2)), Value((H6_23959 + 2.0))})})}), get(P15_23951, NM(268), SITE(27760)), Value(1.0)}; invoke(t43510, NM(275), SITE(27761), t43511, uint32_t(3)); }); });
}
return undefined;
}
// shops 79414
Value f2962(double a2_26225, double w_26226, double h4_26227, double i_26198, Value P15_26195, Value K_26194, Value L3_26201, bool big3_26204, double X_26200) { Globals& G = *now_; if (missing(h4_26227)) h4_26227 = 3.4; 
double n3_26228 = Jmax(2.0, double(i32((w_26226 / 4.6)) | i32(0.0)));
{ double e_26229 = 0.0;
for (; (e_26229 < n3_26228); (e_26229 = (e_26229 + 1.0))) {
{
double x_26230 = (a2_26225 + ((w_26226 * e_26229) / n3_26228)); double ww_26231 = ((w_26226 / n3_26228) - 0.15); Value q2_26232 = ({ Value t48484 = G.NEON3_2487; element(t48484, ({ Value t48483 = G.COLS3_2488; element(t48483, Jmod(double(i32((i_26198 + e_26229)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t48485 = P15_26195; ({ const Value t48486[] = {Value(x_26230), Value(0.0), Value(ww_26231), Value(h4_26227), ({ const Value t48487 = K_26194; ({ const Value t48488[] = {({ const Value t48489 = K_26194; ({ const Value t48490[] = {({ const Value t48491 = L3_26201; ({ const Value t48492[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t48491, NM(296), SITE(30692), t48492, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t48495 = (0.8 * num(get(L3_26201, NM(223), SITE(30693)))); (t48495 * num(({ const Value t48493 = L3_26201; ({ const Value t48494[] = {Value(0.3), Value(0.6)}; invoke(t48493, NM(298), SITE(30694), t48494, uint32_t(2)); }); }))); }))}; invoke(t48489, NM(263), SITE(30695), t48490, uint32_t(3)); }); })}; invoke(t48487, NM(262), SITE(30696), t48488, uint32_t(1)); }); })}; invoke(t48485, NM(112), SITE(30697), t48486, uint32_t(5)); }); });
(void)({ const Value t48496 = P15_26195; ({ const Value t48497[] = {Value(x_26230), Value((h4_26227 - 0.75)), Value(ww_26231), Value(0.75), ({ const Value t48498 = K_26194; ({ const Value t48499[] = {({ const Value t48500 = K_26194; ({ const Value t48501[] = {({ const Value t48502 = L3_26201; ({ const Value t48503[] = {({ const Value t48504 = K_26194; ({ const Value t48505[] = {q2_26232, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t48504, NM(263), SITE(30698), t48505, uint32_t(3)); }); })}; invoke(t48502, NM(296), SITE(30699), t48503, uint32_t(1)); }); }), q2_26232, Value((0.55 * num(get(L3_26201, NM(223), SITE(30700)))))}; invoke(t48500, NM(263), SITE(30701), t48501, uint32_t(3)); }); })}; invoke(t48498, NM(262), SITE(30702), t48499, uint32_t(1)); }); })}; invoke(t48496, NM(112), SITE(30703), t48497, uint32_t(5)); }); });
if (big3_26204) {
{
Value name_26233 = ({ const Value t48506[] = {K_26194, Value((X_26200 + x_26230)), Value(((i_26198 * 3.0) + e_26229))}; call(G.shopAt_2532, undefined, t48506, uint32_t(3)); });
(void)({ const Value t48507 = P15_26195; ({ const Value t48508[] = {name_26233, Value((x_26230 + (ww_26231 / 2.0))), Value((h4_26227 - 0.58)), ({ const Value t48509[] = {name_26233, Value((ww_26231 - 0.4)), Value(0.44)}; call(G.fitOf_351, undefined, t48509, uint32_t(3)); }), ({ const Value t48510 = K_26194; ({ const Value t48511[] = {G.WHITE14_2564, Value(0.95)}; invoke(t48510, NM(262), SITE(30704), t48511, uint32_t(2)); }); })}; invoke(t48507, NM(39), SITE(30705), t48508, uint32_t(5)); }); });
if (less(({ const Value t48512[] = {Value(i_26198), Value(e_26229), Value(4.0)}; call(G.hash_259, undefined, t48512, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t48513 = K_26194; ({ const Value t48514[] = {Value(((X_26200 + x_26230) + (ww_26231 * 0.5))), Value(60.0), ({ Obj* t48515 = object(3); copyInto(t48515, ({ const Value t48516 = K_26194; ({ const Value t48517[] = {Value(((i_26198 * 5.0) + e_26229))}; invoke(t48516, NM(378), SITE(30706), t48517, uint32_t(1)); }); })); t48515->put(NM(143), (less(({ const Value t48518[] = {Value(i_26198), Value(e_26229), Value(5.0)}; call(G.hash_259, undefined, t48518, uint32_t(3)); }), Value(0.4), 0) ? TX(68) : TX(70))); t48515->put(NM(144), Value((truthy(double(i32(e_26229) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t48515}; })}; invoke(t48513, NM(156), SITE(30707), t48514, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// r 83721
Value f3030(double n3_26814, Value sd_26795, Value i_26792) { Globals& G = *now_; 
return ({ const Value t49719[] = {sd_26795, Value((3320.0 + n3_26814)), i_26792}; call(G.hash_259, undefined, t49719, uint32_t(3)); });
}
// flush2 87498
Value f3101(Box* l_27520, Value run9_27519, Box* what_27521) { 
if (less(lengthOf(l_27520->v, SITE(32180)), Value(1.0), 1)) {
(void)({ const Value t51068 = run9_27519; ({ const Value t51069[] = {listed({what_27521->v, l_27520->v})}; invoke(t51068, NM(2), SITE(32181), t51069, uint32_t(1)); }); });
}
(void)(l_27520->v = Value(array()));
return undefined;
}
// stepLocks 90750
Value f3144(Value w_27948, Value dt_27949, Value me_27950, Value cars6_27951) { Globals& G = *now_; if (missing(cars6_27951)) cars6_27951 = Value(array()); 
Box* A3_27952 = box(({ const Value t52151 = G.all3_2911; ({ const Value t52152[] = {w_27948}; invoke(t52151, NM(196), SITE(32689), t52152, uint32_t(1)); }); }));
if (!truthy(A3_27952->v)) {
(void)({ const Value t52153 = G.all3_2911; ({ const Value t52154[] = {w_27948, (A3_27952->v = made(SHAPE(484), {construct(global(NM(422), SITE(32690)), nullptr, uint32_t(0)), get(me_27950, NM(78), SITE(32691)), get(me_27950, NM(187), SITE(32692)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t52153, NM(199), SITE(32693), t52154, uint32_t(2)); }); });
}
bool jump_27953 = ({ double t52156 = std::fabs(({ Value t52155 = get(me_27950, NM(78), SITE(32694)); (num(t52155) - num(get(A3_27952->v, NM(78), SITE(32695)))); })); (t52156 > (30.0 + (std::fabs(num(get(me_27950, NM(187), SITE(32696)))) * 0.6))); });
if (less(dt_27949, Value(0.0), 1)) {
(void)({ Value t52161 = A3_27952->v; ({ const Value t52160 = (jump_27953 ? Value(0.0) : ({ const Value t52157[] = {get(A3_27952->v, NM(125), SITE(32697)), ({ const Value t52158[] = {Value((({ Value t52159 = get(me_27950, NM(187), SITE(32698)); (num(t52159) - num(get(A3_27952->v, NM(187), SITE(32699)))); }) / num(dt_27949))), Value((-40.0)), Value(40.0)}; call(G.clamp4_255, undefined, t52158, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_27949) * 12.0)))}; call(G.mix3_256, undefined, t52157, uint32_t(3)); })); set(t52161, NM(125), t52160, SITE(32700)); t52160; }); });
}
(void)({ Value t52163 = A3_27952->v; ({ const Value t52162 = get(me_27950, NM(78), SITE(32701)); set(t52163, NM(78), t52162, SITE(32702)); t52162; }); });
(void)({ Value t52165 = A3_27952->v; ({ const Value t52164 = get(me_27950, NM(187), SITE(32703)); set(t52165, NM(187), t52164, SITE(32704)); t52164; }); });
(void)({ const Value t52166 = A3_27952->v; const Value t52168 = get(t52166, NM(152), SITE(32705)); const Value t52169 = add(t52168, dt_27949); set(t52166, NM(152), t52169, SITE(32706)); t52169; });
if (less(get(me_27950, NM(187), SITE(32707)), Value(0.25), 1)) {
(void)({ const double t52170 = 1.0; set(A3_27952->v, NM(144), Value(t52170), SITE(32708)); t52170; });
} else {
if (less(get(me_27950, NM(187), SITE(32709)), Value((-0.25)), 0)) {
(void)({ const double t52171 = (-1.0); set(A3_27952->v, NM(144), Value(t52171), SITE(32710)); t52171; });
}
}
Value near13_27954 = ({ const Value t52172[] = {w_27948, Value((num(get(me_27950, NM(78), SITE(32711))) - 1300.0)), add(get(me_27950, NM(78), SITE(32712)), Value(1300.0))}; call(G.locksNear_2907, undefined, t52172, uint32_t(3)); }); Value shut3_27955 = Value(array());
for (Walk t52173(({ const Value t52174 = get(A3_27952->v, NM(645), SITE(32713)); invoke(t52174, NM(468), SITE(32714), nullptr, uint32_t(0)); })); t52173.next();) { Value id_27956 = t52173.now();
if (!truthy(({ const Value t52175 = near13_27954; ({ const Value t52176[] = {Value(function(w3145, "", 1, {id_27956}, 2))}; invoke(t52175, NM(56), SITE(32715), t52176, uint32_t(1)); }); }))) {
(void)({ const Value t52177 = get(A3_27952->v, NM(645), SITE(32716)); ({ const Value t52178[] = {id_27956}; invoke(t52177, NM(527), SITE(32717), t52178, uint32_t(1)); }); });
}
}
for (Walk t52179(near13_27954); t52179.next();) { Value q2_27958 = t52179.now();
{
Box* S37_27959 = box(({ const Value t52180 = get(A3_27952->v, NM(645), SITE(32718)); ({ const Value t52181[] = {get(q2_27958, NM(50), SITE(32719))}; invoke(t52180, NM(196), SITE(32720), t52181, uint32_t(1)); }); })); bool settle3_27960 = jump_27953;
if (!truthy(S37_27959->v)) {
{
(void)({ const Value t52182 = get(A3_27952->v, NM(645), SITE(32721)); ({ const Value t52183[] = {get(q2_27958, NM(50), SITE(32722)), (S37_27959->v = ({ const Value t52184[] = {q2_27958}; call(G.fresh2_2912, undefined, t52184, uint32_t(1)); }))}; invoke(t52182, NM(199), SITE(32723), t52183, uint32_t(2)); }); });
(void)(settle3_27960 = true);
}
}
Value n3_27961 = lengthOf(get(q2_27958, NM(1619), SITE(32724)), SITE(32725)); Value eager_27962 = ({ const Value t52186 = ({ const Value t52185[] = {n3_27961}; construct(global(NM(539), SITE(32726)), t52185, uint32_t(1)); }); ({ const Value t52187[] = {Value(99.0)}; invoke(t52186, NM(181), SITE(32727), t52187, uint32_t(1)); }); }); Value mine5_27963 = ({ const Value t52188[] = {n3_27961}; construct(global(NM(1175), SITE(32728)), t52188, uint32_t(1)); }); Value held6_27964 = ({ const Value t52189[] = {n3_27961}; construct(global(NM(1175), SITE(32729)), t52189, uint32_t(1)); }); Value asks_27965 = Value(array()); Value under14_27966 = ({ const Value t52190 = global(NM(174), SITE(32730)); ({ const Value t52191[] = {made(SHAPE(12), {n3_27961}), Value(function(w3146, "", 0, {}, 2))}; invoke(t52190, NM(130), SITE(32731), t52191, uint32_t(2)); }); });

if ((({ Value t52192 = get(me_27950, NM(78), SITE(32732)); less(t52192, Value((num(get(q2_27958, NM(125), SITE(32733))) - 600.0)), 1); }) && ({ Value t52193 = get(me_27950, NM(78), SITE(32734)); less(t52193, add(get(q2_27958, NM(126), SITE(32735)), Value(600.0)), 0); }))) {
(void)({ Value t52194 = get(me_27950, NM(78), SITE(32736)); Value t52195 = get(me_27950, NM(187), SITE(32737)); f3149(t52194, t52195, get(me_27950, NM(59), SITE(32738)), true, undefined, A3_27952, n3_27961, q2_27958, S37_27959, held6_27964, eager_27962, mine5_27963, under14_27966, asks_27965); });
}
Value there2_27969 = ({ const Value t52196 = cars6_27951; ({ const Value t52197[] = {Value(function(w3150, "", 1, {q2_27958}, 2))}; invoke(t52196, NM(53), SITE(32739), t52197, uint32_t(1)); }); });
for (Walk t52198(there2_27969); t52198.next();) { Value o_28012 = t52198.now();
{
if (less(get(o_28012, NM(1174), SITE(32740)), Value(0.3), 0)) {
{ double k_28013 = 0.0;
for (; less(Value(k_28013), n3_27961, 0); (k_28013 = (k_28013 + 1.0))) {
{
double x_28014 = ({ double t52203 = ({ double t52202 = ({ Value t52201 = ({ Value t52200 = get(q2_27958, NM(1619), SITE(32741)); element(t52200, k_28013); }); (num(t52201) - num(get(o_28012, NM(78), SITE(32742)))); }); (t52202 * num(get(o_28012, NM(144), SITE(32743)))); }); (t52203 - (num(get(o_28012, NM(59), SITE(32744))) / 2.0)); });
if ((((x_28014 > 0.0) && (x_28014 < 140.0)) && less(({ Value t52204 = get(S37_27959->v, NM(142), SITE(32745)); element(t52204, k_28013); }), Value(0.5), 0))) {
(void)({ const double t52205 = Jmin(num(get(o_28012, NM(187), SITE(32746))), std::sqrt((3.0 * Jmax(0.0, (x_28014 - 8.0))))); set(o_28012, NM(187), Value(t52205), SITE(32747)); t52205; });
}
}
} }
}
(void)({ Value t52207 = get(o_28012, NM(78), SITE(32748)); double t52208 = ({ Value t52206 = get(o_28012, NM(187), SITE(32749)); (num(t52206) * num(get(o_28012, NM(144), SITE(32750)))); }); f3149(t52207, Value(t52208), get(o_28012, NM(59), SITE(32751)), false, o_28012, A3_27952, n3_27961, q2_27958, S37_27959, held6_27964, eager_27962, mine5_27963, under14_27966, asks_27965); });
}
}
Box* tail3_27970 = box(Value(0.0));
if (less(get(me_27950, NM(187), SITE(32752)), Value((-0.3)), 0)) {
for (Walk t52209(({ const Value t52212 = ({ const Value t52210 = there2_27969; ({ const Value t52211[] = {Value(function(w3151, "", 1, {me_27950}, 2))}; invoke(t52210, NM(53), SITE(32753), t52211, uint32_t(1)); }); }); ({ const Value t52213[] = {Value(function(w3152, "", 2, {}, 2))}; invoke(t52212, NM(68), SITE(32754), t52213, uint32_t(1)); }); })); t52209.next();) { Value o_28018 = t52209.now();
{
double x_28019 = ({ Value t52214 = get(me_27950, NM(78), SITE(32755)); (num(t52214) - num(get(o_28018, NM(78), SITE(32756)))); });
if (({ double t52216 = (x_28019 - (num(get(o_28018, NM(59), SITE(32757))) / 2.0)); less(Value(t52216), add(({ const Value t52215 = tail3_27970->v; truthy(t52215) ? t52215 : Value((num(get(me_27950, NM(59), SITE(32758))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail3_27970->v = Value(({ Value t52217 = tail3_27970->v; Jmax(num(t52217), (x_28019 + (num(get(o_28018, NM(59), SITE(32759))) / 2.0))); })));
}
}
}
if (truthy(tail3_27970->v)) {
(void)({ Value t52221 = ({ Value t52219 = get(me_27950, NM(78), SITE(32760)); add(t52219, Value((({ double t52218 = (num(get(me_27950, NM(59), SITE(32761))) / 2.0); (t52218 - num(tail3_27970->v)); }) / 2.0))); }); Value t52222 = get(me_27950, NM(187), SITE(32762)); f3149(t52221, t52222, ({ Value t52220 = tail3_27970->v; add(t52220, Value((num(get(me_27950, NM(59), SITE(32763))) / 2.0))); }), true, undefined, A3_27952, n3_27961, q2_27958, S37_27959, held6_27964, eager_27962, mine5_27963, under14_27966, asks_27965); });
}
double u_27971 = std::fabs(num(get(me_27950, NM(187), SITE(32764)))); bool close3_27972 = (({ Value t52223 = get(me_27950, NM(78), SITE(32765)); less(t52223, Value(((num(get(q2_27958, NM(125), SITE(32766))) - 60.0) - (u_27971 * 7.0))), 1); }) && ({ Value t52224 = get(me_27950, NM(78), SITE(32767)); less(t52224, add(add(get(q2_27958, NM(126), SITE(32768)), Value(60.0)), Value((u_27971 * 7.0))), 0); })); bool idle5_27973 = (((u_27971 < 0.7) && ({ Value t52225 = get(me_27950, NM(78), SITE(32769)); less(t52225, get(q2_27958, NM(125), SITE(32770)), 1); })) && ({ Value t52226 = get(me_27950, NM(78), SITE(32771)); less(t52226, get(q2_27958, NM(126), SITE(32772)), 0); })); Value open11_27975 = ({ const Value t52227[] = {n3_27961}; construct(global(NM(1175), SITE(32773)), t52227, uint32_t(1)); });
double given3_27976 = 0.0;
{ double k_28022 = 0.0;
for (; less(Value(k_28022), n3_27961, 0); (k_28022 = (k_28022 + 1.0))) {
{
Value g_28023 = ({ Value t52229 = get(S37_27959->v, NM(1621), SITE(32774)); element(t52229, k_28022); });
for (Walk t52230(g_28023); t52230.next();) { Value o_28024 = t52230.now();
{
double x_28025 = ({ double t52233 = ({ Value t52232 = ({ Value t52231 = get(q2_27958, NM(1619), SITE(32775)); element(t52231, k_28022); }); (num(t52232) - num(get(o_28024, NM(78), SITE(32776)))); }); (t52233 * num(get(o_28024, NM(144), SITE(32777)))); });
if ((((x_28025 < (((-num(get(o_28024, NM(59), SITE(32778)))) / 2.0) - 2.0)) || !truthy(({ const Value t52234 = there2_27969; ({ const Value t52235[] = {o_28024}; invoke(t52234, NM(305), SITE(32779), t52235, uint32_t(1)); }); }))) || (less(get(o_28024, NM(187), SITE(32780)), Value(0.2), 0) && (x_28025 > 26.0)))) {
(void)({ const Value t52236 = g_28023; ({ const Value t52237[] = {o_28024}; invoke(t52236, NM(527), SITE(32781), t52237, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_28023, NM(197), SITE(32782)))) {
(given3_27976 = (given3_27976 + 1.0));
}
if (truthy(({ const Value t52240 = ({ const Value t52239 = ({ const Value t52238 = element(mine5_27963, k_28022); !truthy(t52238) ? t52238 : Value(less(element(eager_27962, k_28022), Value(98.0), 0)); }); truthy(t52239) ? t52239 : element(held6_27964, k_28022); }); truthy(t52240) ? t52240 : get(g_28023, NM(197), SITE(32783)); }))) {
(void)({ const double t52241 = 1.0; put(open11_27975, Value(k_28022), Value(t52241)); t52241; });
} else {
if ((less(({ Value t52242 = get(S37_27959->v, NM(142), SITE(32784)); element(t52242, k_28022); }), Value(0.0), 1) || less(({ Value t52243 = get(S37_27959->v, NM(187), SITE(32785)); element(t52243, k_28022); }), Value(0.0), 1))) {
(void)({ const double t52244 = 2.0; put(open11_27975, Value(k_28022), Value(t52244)); t52244; });
}
}
}
} }
Value W9_27977 = get(S37_27959->v, NM(1622), SITE(32786)); Value now4_27978 = get(A3_27952->v, NM(152), SITE(32787));
for (Walk t52245(({ const Value t52246 = W9_27977; invoke(t52246, NM(468), SITE(32788), nullptr, uint32_t(0)); })); t52245.next();) { Value o_28027 = t52245.now();
if (!truthy(({ const Value t52247 = there2_27969; ({ const Value t52248[] = {o_28027}; invoke(t52247, NM(305), SITE(32789), t52248, uint32_t(1)); }); }))) {
(void)({ const Value t52249 = W9_27977; ({ const Value t52250[] = {o_28027}; invoke(t52249, NM(527), SITE(32790), t52250, uint32_t(1)); }); });
}
}
(void)({ const Value t52251 = asks_27965; ({ const Value t52252[] = {Value(function(w3155, "", 2, {W9_27977, now4_27978}, 2))}; invoke(t52251, NM(68), SITE(32791), t52252, uint32_t(1)); }); });
bool refused_27980 = false; double long5_27981 = (truthy(lengthOf(asks_27965, SITE(32792))) ? f3154(element(element(asks_27965, 0.0), 2.0), W9_27977, now4_27978) : 0.0); Value whose2_27982 = ({ Value t52254; t52254 = ({ const Value t52255 = element(asks_27965, 0.0); if (t52255.none()) goto L52253; element(t52255, 1.0); }); L52253: t52254; });
for (Walk t52256(asks_27965); t52256.next();) { const Value t52257 = listOf(t52256.now()); Value t_28030 = element(t52257, 0.0); Value k_28031 = element(t52257, 1.0); Value o_28032 = element(t52257, 2.0);
{
Value g_28033 = element(get(S37_27959->v, NM(1621), SITE(32793)), k_28031);
if (!truthy(({ const Value t52258 = g_28033; ({ const Value t52259[] = {o_28032}; invoke(t52258, NM(58), SITE(32794), t52259, uint32_t(1)); }); }))) {
{
double left_28034 = 0.0; bool full_28035 = false;
{ double j_28038 = 0.0;
for (; less(Value(j_28038), n3_27961, 0); (j_28038 = (j_28038 + 1.0))) {
if (((!equal(Value(j_28038), k_28031) && !truthy(element(open11_27975, j_28038))) && !(close3_27972 && f3153(Value(j_28038), q2_27958, me_27950, A3_27952, idle5_27973, tail3_27970, u_27971)))) {
(left_28034 = (left_28034 + 1.0));
}
} }
for (Walk t52261(there2_27969); t52261.next();) { Value r_28039 = t52261.now();
if (((!equal(r_28039, o_28032) && ({ Value t52262 = get(r_28039, NM(144), SITE(32795)); equal(t52262, get(o_28032, NM(144), SITE(32796))); })) && less(get(r_28039, NM(187), SITE(32797)), Value(3.0), 0))) {
{
double x_28040 = ({ double t52265 = ({ double t52264 = ({ Value t52263 = get(r_28039, NM(78), SITE(32798)); (num(t52263) - num(element(get(q2_27958, NM(1619), SITE(32799)), k_28031))); }); (t52264 * num(get(o_28032, NM(144), SITE(32800)))); }); (t52265 - (num(get(r_28039, NM(59), SITE(32801))) / 2.0)); });
if (((x_28040 > ((-num(get(r_28039, NM(59), SITE(32802)))) - 1.0)) && less(Value(x_28040), add(get(o_28032, NM(59), SITE(32803)), Value(5.0)), 0))) {
(void)(full_28035 = true);
}
}
}
}
if (((({ Value t52266 = get(o_28032, NM(144), SITE(32804)); equal(t52266, get(A3_27952->v, NM(144), SITE(32805))); }) && (u_27971 > 0.5)) && (u_27971 < 3.0))) {
{
double x_28041 = ({ double t52269 = ({ double t52268 = ({ Value t52267 = get(me_27950, NM(78), SITE(32806)); (num(t52267) - num(element(get(q2_27958, NM(1619), SITE(32807)), k_28031))); }); (t52268 * num(get(o_28032, NM(144), SITE(32808)))); }); (t52269 - (num(get(me_27950, NM(59), SITE(32809))) / 2.0)); });
if (((x_28041 > ((-num(get(me_27950, NM(59), SITE(32810)))) - 1.0)) && less(Value(x_28041), add(get(o_28032, NM(59), SITE(32811)), Value(5.0)), 0))) {
(void)(full_28035 = true);
}
}
}
double most_28036 = (less(n3_27961, Value(4.0), 0) ? 1.0 : ({ double t52270 = ((close3_27972 && (u_27971 > 3.0)) ? 1.0 : (close3_27972 ? 2.0 : (num(n3_27961) - 2.0))); (t52270 + (((f3154(o_28032, W9_27977, now4_27978) > 8.0) && (left_28034 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_28037 = ({ const Value t52276 = ({ const Value t52275 = ({ const bool t52272 = (!full_28035 && (left_28034 > 0.0)); !t52272 ? Value(t52272) : ({ const Value t52271 = get(g_28033, NM(197), SITE(32812)); truthy(t52271) ? t52271 : Value((given3_27976 < most_28036)); }); }); !truthy(t52275) ? t52275 : Value(((((long5_27981 < 8.0) || equal(k_28031, whose2_27982)) || (f3154(o_28032, W9_27977, now4_27978) > 7.0)) || (({ double t52274 = ({ Value t52273 = element(get(q2_27958, NM(1619), SITE(32813)), k_28031); (num(t52273) - num(get(o_28032, NM(78), SITE(32814)))); }); (t52274 * num(get(o_28032, NM(144), SITE(32815)))); }) < 0.0))); }); !truthy(t52276) ? t52276 : Value(!((((close3_27972 && f3153(k_28031, q2_27958, me_27950, A3_27952, idle5_27973, tail3_27970, u_27971)) && !truthy(element(mine5_27963, k_28031))) && equal(element(get(S37_27959->v, NM(142), SITE(32816)), k_28031), Value(0.0))) && (u_27971 > 8.0))); });
if ((!truthy(ok2_28037) && !(less(get(S37_27959->v, NM(894), SITE(32817)), Value(40.0), 1) && !full_28035))) {
{
(void)(refused_27980 = true);
if ((less(get(o_28032, NM(187), SITE(32818)), Value(1.0), 0) && !truthy(({ const Value t52277 = W9_27977; ({ const Value t52278[] = {o_28032}; invoke(t52277, NM(58), SITE(32819), t52278, uint32_t(1)); }); })))) {
(void)({ const Value t52279 = W9_27977; ({ const Value t52280[] = {o_28032, now4_27978}; invoke(t52279, NM(199), SITE(32820), t52280, uint32_t(2)); }); });
}
(void)f3147(k_28031, get(o_28032, NM(144), SITE(32821)), g_28033, shut3_27955, q2_27958, S37_27959, under14_27966);
continue;
}
}
if (truthy(({ const Value t52282 = ({ const bool t52281 = !truthy(ok2_28037); !t52281 ? Value(t52281) : get(q2_27958, NM(114), SITE(32822)); }); !truthy(t52282) ? t52282 : Value(!truthy(left_28034)); }))) {
({ const Value t52283 = S37_27959->v; const Value t52285 = get(t52283, NM(1623), SITE(32823)); const double t52286 = (num(t52285) + 1.0); set(t52283, NM(1623), Value(t52286), SITE(32824)); t52286; });
}
if (!truthy(get(g_28033, NM(197), SITE(32825)))) {
(given3_27976 = (given3_27976 + 1.0));
}
(void)({ const Value t52287 = g_28033; ({ const Value t52288[] = {o_28032}; invoke(t52287, NM(240), SITE(32826), t52288, uint32_t(1)); }); });
(void)({ const double t52289 = 1.0; put(open11_27975, k_28031, Value(t52289)); t52289; });
(void)({ const double t52290 = 0.0; set(S37_27959->v, NM(894), Value(t52290), SITE(32827)); t52290; });
(void)({ const Value t52291 = W9_27977; ({ const Value t52292[] = {o_28032}; invoke(t52291, NM(527), SITE(32828), t52292, uint32_t(1)); }); });
}
}
(void)({ const double t52293 = Jmin(num(element(eager_27962, k_28031)), Jmax(0.2, num(t_28030))); put(eager_27962, k_28031, Value(t52293)); t52293; });
}
}
(void)({ Value t52295 = S37_27959->v; ({ const Value t52294 = (refused_27980 ? add(get(S37_27959->v, NM(894), SITE(32829)), dt_27949) : Value(0.0)); set(t52295, NM(894), t52294, SITE(32830)); t52294; }); });
bool sealed_27983 = false;

{ double k_28046 = 0.0;
for (; less(Value(k_28046), n3_27961, 0); (k_28046 = (k_28046 + 1.0))) {
if ((!truthy(get(({ Value t52297 = get(S37_27959->v, NM(1621), SITE(32831)); element(t52297, k_28046); }), NM(197), SITE(32832))) || less(({ Value t52298 = get(S37_27959->v, NM(142), SITE(32833)); element(t52298, k_28046); }), Value(0.0), 1))) {
(void)({ Value t52300 = get(S37_27959->v, NM(327), SITE(32834)); ({ const double t52299 = 0.0; put(t52300, Value(k_28046), Value(t52299)); t52299; }); });
}
} }
{ Box* k_28047 = box(Value(0.0));
for (bool t52301 = false;; t52301 = true) { if (t52301) { k_28047 = box(k_28047->v); (k_28047->v = Value((num(k_28047->v) + 1.0)));
 } if (!less(k_28047->v, n3_27961, 0)) break;
if (truthy(({ const Value t52309 = ({ const Value t52304 = ({ const bool t52303 = ((f3156(k_28047->v, S37_27959) && !truthy(element(mine5_27963, k_28047->v))) && !truthy(element(held6_27964, k_28047->v))); !t52303 ? Value(t52303) : get(({ Value t52302 = get(S37_27959->v, NM(1621), SITE(32835)); element(t52302, k_28047->v); }), NM(197), SITE(32836)); }); !truthy(t52304) ? t52304 : Value((less(f3157(S37_27959), Value(1.0), 1) || !truthy(get(q2_27958, NM(114), SITE(32837))))); }); !truthy(t52309) ? t52309 : ({ const Value t52307 = ({ Arr* t52305 = array(1); spread(t52305, ({ Value t52306 = get(S37_27959->v, NM(1621), SITE(32838)); element(t52306, k_28047->v); })); Value{t52305}; }); ({ const Value t52308[] = {Value(function(w3159, "", 1, {q2_27958, Value(reinterpret_cast<uint64_t>(k_28047), 0)}, 2))}; invoke(t52307, NM(56), SITE(32839), t52308, uint32_t(1)); }); }); }))) {
(void)({ Value t52311 = get(S37_27959->v, NM(327), SITE(32840)); ({ const double t52310 = 1.0; put(t52311, k_28047->v, Value(t52310)); t52310; }); });
}
} }
bool few2_27986 = less(f3157(S37_27959), Value(2.0), 0);
if (truthy(({ const Value t52316 = ({ const Value t52313 = ({ const bool t52312 = few2_27986; !t52312 ? Value(t52312) : get(q2_27958, NM(114), SITE(32841)); }); !truthy(t52313) ? t52313 : Value(!settle3_27960); }); !truthy(t52316) ? t52316 : ({ const Value t52314 = mine5_27963; ({ const Value t52315[] = {Value(function(w3160, "", 2, {eager_27962, Value(reinterpret_cast<uint64_t>(S37_27959), 0)}, 2))}; invoke(t52314, NM(56), SITE(32842), t52315, uint32_t(1)); }); }); }))) {
{
{ Box* k_28051 = box(Value(0.0));
for (bool t52317 = false;; t52317 = true) { if (t52317) { k_28051 = box(k_28051->v); (k_28051->v = Value((num(k_28051->v) + 1.0)));
 } if (!less(k_28051->v, n3_27961, 0)) break;
if (truthy(({ const Value t52324 = ({ const bool t52319 = (!truthy(element(mine5_27963, k_28051->v)) && !truthy(element(held6_27964, k_28051->v))); !t52319 ? Value(t52319) : get(({ Value t52318 = get(S37_27959->v, NM(1621), SITE(32843)); element(t52318, k_28051->v); }), NM(197), SITE(32844)); }); !truthy(t52324) ? t52324 : Value(!truthy(({ const Value t52322 = ({ Arr* t52320 = array(1); spread(t52320, ({ Value t52321 = get(S37_27959->v, NM(1621), SITE(32845)); element(t52321, k_28051->v); })); Value{t52320}; }); ({ const Value t52323[] = {Value(function(w3161, "", 1, {q2_27958, Value(reinterpret_cast<uint64_t>(k_28051), 0)}, 2))}; invoke(t52322, NM(56), SITE(32846), t52323, uint32_t(1)); }); }))); }))) {
{
for (Walk t52325(({ Value t52326 = get(S37_27959->v, NM(1621), SITE(32847)); element(t52326, k_28051->v); })); t52325.next();) { Value o_28054 = t52325.now();
if (!truthy(({ const Value t52327 = W9_27977; ({ const Value t52328[] = {o_28054}; invoke(t52327, NM(58), SITE(32848), t52328, uint32_t(1)); }); }))) {
(void)({ const Value t52329 = W9_27977; ({ const Value t52330[] = {o_28054, now4_27978}; invoke(t52329, NM(199), SITE(32849), t52330, uint32_t(2)); }); });
}
}
(void)({ const Value t52332 = ({ Value t52331 = get(S37_27959->v, NM(1621), SITE(32850)); element(t52331, k_28051->v); }); invoke(t52332, NM(198), SITE(32851), nullptr, uint32_t(0)); });
(void)({ Value t52334 = get(S37_27959->v, NM(327), SITE(32852)); ({ const double t52333 = 0.0; put(t52334, k_28051->v, Value(t52333)); t52333; }); });
(void)({ const double t52335 = 2.0; put(open11_27975, k_28051->v, Value(t52335)); t52335; });
(void)f3147(k_28051->v, Value(1.0), undefined, shut3_27955, q2_27958, S37_27959, under14_27966);
(void)f3147(k_28051->v, Value((-1.0)), undefined, shut3_27955, q2_27958, S37_27959, under14_27966);
}
}
} }
}
}
if (truthy(({ const Value t52337 = ({ const bool t52336 = few2_27986; !t52336 ? Value(t52336) : get(q2_27958, NM(114), SITE(32853)); }); !truthy(t52337) ? t52337 : Value(!settle3_27960); }))) {
{
{ double k_28055 = 0.0;
for (; less(Value(k_28055), n3_27961, 0); (k_28055 = (k_28055 + 1.0))) {
if ((((f3156(Value(k_28055), S37_27959) && equal(element(open11_27975, k_28055), Value(1.0))) && !truthy(element(held6_27964, k_28055))) && (!truthy(element(mine5_27963, k_28055)) || less(element(eager_27962, k_28055), Value(0.95), 1)))) {
{
(void)({ const double t52339 = 0.0; put(open11_27975, Value(k_28055), Value(t52339)); t52339; });
if (!truthy(element(mine5_27963, k_28055))) {
for (Walk t52340(({ Value t52341 = get(S37_27959->v, NM(1621), SITE(32854)); element(t52341, k_28055); })); t52340.next();) { Value o_28056 = t52340.now();
(void)({ double t52342 = k_28055; f3147(Value(t52342), get(o_28056, NM(144), SITE(32855)), undefined, shut3_27955, q2_27958, S37_27959, under14_27966); });
}
}
}
}
} }
}
}
for (Walk t52343(asks_27965); t52343.next();) { const Value t52344 = listOf(t52343.now()); Value t_28057 = element(t52344, 0.0); Value k_28058 = element(t52344, 1.0); Value o_28059 = element(t52344, 2.0);
if (truthy(({ const Value t52349 = ({ const Value t52348 = ({ const Value t52347 = ({ const Value t52345 = element(get(S37_27959->v, NM(1621), SITE(32856)), k_28058); ({ const Value t52346[] = {o_28059}; invoke(t52345, NM(58), SITE(32857), t52346, uint32_t(1)); }); }); !truthy(t52347) ? t52347 : Value(less(element(get(S37_27959->v, NM(142), SITE(32858)), k_28058), Value(0.97), 0)); }); !truthy(t52348) ? t52348 : Value(!truthy(element(get(S37_27959->v, NM(327), SITE(32859)), k_28058))); }); !truthy(t52349) ? t52349 : Value(less(t_28057, Value((((1.0 - num(element(get(S37_27959->v, NM(142), SITE(32860)), k_28058))) * 1.1) + 0.35)), 0)); }))) {
(void)f3147(k_28058, get(o_28059, NM(144), SITE(32861)), undefined, shut3_27955, q2_27958, S37_27959, under14_27966);
}
}
{ double k_28060 = 0.0;
for (; less(Value(k_28060), n3_27961, 0); (k_28060 = (k_28060 + 1.0))) {
{
double want_28061 = (equal(element(open11_27975, k_28060), Value(1.0)) ? 1.0 : 0.0);
if (settle3_27960) {
{
(void)({ Value t52352 = get(S37_27959->v, NM(142), SITE(32862)); ({ const double t52351 = want_28061; put(t52352, Value(k_28060), Value(t52351)); t52351; }); });
(void)({ Value t52354 = get(S37_27959->v, NM(187), SITE(32863)); ({ const double t52353 = 0.0; put(t52354, Value(k_28060), Value(t52353)); t52353; }); });
}
} else {
{
Value T5_28064 = (truthy(want_28061) ? ({ const Value t52355[] = {Value(((num(element(eager_27962, k_28060)) - 0.3) * 0.86)), Value((truthy(element(held6_27964, k_28060)) ? 0.7 : (less(element(eager_27962, k_28060), Value(1.3), 0) ? 0.8 : G.QUICK_2901))), Value(G.CALM3_2902)}; call(G.clamp4_255, undefined, t52355, uint32_t(3)); }) : (truthy(({ const bool t52357 = few2_27986; !t52357 ? Value(t52357) : get(q2_27958, NM(114), SITE(32864)); })) ? Value(0.85) : ({ const Value t52356[] = {Value((17.0 / Jmax(5.0, u_27971))), Value(1.0), Value(2.6)}; call(G.clamp4_255, undefined, t52356, uint32_t(3)); }))); double a2_28065 = (4.6 / (num(T5_28064) * num(T5_28064))); double d_28066 = (want_28061 - num(({ Value t52358 = get(S37_27959->v, NM(142), SITE(32865)); element(t52358, k_28060); }))); double to_28067 = (Jsign(d_28066) * Jmin(std::sqrt(((2.0 * a2_28065) * std::fabs(d_28066))), (2.1 / num(T5_28064))));
(void)({ const Value t52359 = get(S37_27959->v, NM(187), SITE(32866)); const Value t52360 = Value(k_28060); const Value t52361 = element(t52359, t52360); const Value t52362 = add(t52361, ({ const Value t52363[] = {Value((to_28067 - num(({ Value t52364 = get(S37_27959->v, NM(187), SITE(32867)); element(t52364, k_28060); })))), Value((((-a2_28065) * num(dt_27949)) * 1.6)), Value(((a2_28065 * num(dt_27949)) * 1.6))}; call(G.clamp4_255, undefined, t52363, uint32_t(3)); })); put(t52359, t52360, t52362); t52362; });
Value x_28068 = ({ Value t52367 = ({ Value t52365 = get(S37_27959->v, NM(142), SITE(32868)); element(t52365, k_28060); }); add(t52367, Value((num(({ Value t52366 = get(S37_27959->v, NM(187), SITE(32869)); element(t52366, k_28060); })) * num(dt_27949)))); });
if ((truthy(want_28061) ? less(x_28068, Value(0.996), 1) : less(x_28068, Value(0.004), 0))) {
{
(void)(x_28068 = Value(want_28061));
(void)({ Value t52369 = get(S37_27959->v, NM(187), SITE(32870)); ({ const double t52368 = 0.0; put(t52369, Value(k_28060), Value(t52368)); t52368; }); });
}
}
(void)({ Value t52372 = get(S37_27959->v, NM(142), SITE(32871)); double t52373 = k_28060; ({ const Value t52371 = ({ const Value t52370[] = {x_28068}; call(G.clamp4_255, undefined, t52370, uint32_t(1)); }); put(t52372, Value(t52373), t52371); t52371; }); });
}
}
Value at15_28062 = ({ Value t52374 = get(q2_27958, NM(1619), SITE(32872)); element(t52374, k_28060); }); bool here3_28063 = (!settle3_27960 && (std::fabs((num(at15_28062) - num(get(me_27950, NM(78), SITE(32873))))) < 45.0));
if (((here3_28063 && !equal(({ Value t52375 = get(S37_27959->v, NM(187), SITE(32874)); element(t52375, k_28060); }), Value(0.0))) && !truthy(({ Value t52376 = get(S37_27959->v, NM(958), SITE(32875)); element(t52376, k_28060); })))) {
(void)({ const Value t52377 = get(S37_27959->v, NM(964), SITE(32876)); ({ const Value t52378[] = {made(SHAPE(485), {TX(1155), Value((-13.0)), Value(0.5), at15_28062})}; invoke(t52377, NM(2), SITE(32877), t52378, uint32_t(1)); }); });
}
if (truthy(({ const Value t52382 = ({ const bool t52380 = here3_28063; !t52380 ? Value(t52380) : ({ Value t52379 = get(S37_27959->v, NM(958), SITE(32878)); element(t52379, k_28060); }); }); !truthy(t52382) ? t52382 : Value(equal(({ Value t52381 = get(S37_27959->v, NM(187), SITE(32879)); element(t52381, k_28060); }), Value(0.0))); }))) {
(void)({ const Value t52383 = get(S37_27959->v, NM(964), SITE(32880)); ({ const Value t52384[] = {made(SHAPE(485), {TX(1088), Value((truthy(want_28061) ? (-20.0) : (-12.0))), Value(0.62), at15_28062})}; invoke(t52383, NM(2), SITE(32881), t52384, uint32_t(1)); }); });
}
(void)({ Value t52387 = get(S37_27959->v, NM(958), SITE(32883)); double t52388 = k_28060; ({ const double t52386 = (!equal(({ Value t52385 = get(S37_27959->v, NM(187), SITE(32882)); element(t52385, k_28060); }), Value(0.0)) ? 1.0 : 0.0); put(t52387, Value(t52388), Value(t52386)); t52386; }); });
if ((equal(({ Value t52389 = get(S37_27959->v, NM(142), SITE(32884)); element(t52389, k_28060); }), Value(0.0)) && equal(({ Value t52390 = get(S37_27959->v, NM(187), SITE(32885)); element(t52390, k_28060); }), Value(0.0)))) {
(void)(sealed_27983 = true);
}
}
} }
if (less(dt_27949, Value(0.0), 1)) {
for (Walk t52391(there2_27969); t52391.next();) { Value o_28069 = t52391.now();
{ double k_28070 = 0.0;
for (; less(Value(k_28070), n3_27961, 0); (k_28070 = (k_28070 + 1.0))) {
{
double x_28071 = ({ double t52396 = ({ double t52395 = ({ Value t52394 = ({ Value t52393 = get(q2_27958, NM(1619), SITE(32886)); element(t52393, k_28070); }); (num(t52394) - num(get(o_28069, NM(78), SITE(32887)))); }); (t52395 * num(get(o_28069, NM(144), SITE(32888)))); }); (t52396 - (num(get(o_28069, NM(59), SITE(32889))) / 2.0)); });
if ((((x_28071 < (-0.2)) || (x_28071 > 30.0)) || less(({ Value t52397 = get(S37_27959->v, NM(142), SITE(32890)); element(t52397, k_28070); }), Value(0.97), 3))) {
continue;
}
double left_28072 = (less(({ Value t52401 = get(S37_27959->v, NM(187), SITE(32893)); element(t52401, k_28070); }), Value(0.0), 1) ? ({ double t52400 = (0.99 - num(({ Value t52398 = get(S37_27959->v, NM(142), SITE(32891)); element(t52398, k_28070); }))); (t52400 / num(({ Value t52399 = get(S37_27959->v, NM(187), SITE(32892)); element(t52399, k_28070); }))); }) : 99.0);
if ((x_28071 < (num(get(o_28069, NM(187), SITE(32894))) * left_28072))) {
(void)({ const double t52402 = Jmin(num(get(o_28069, NM(187), SITE(32895))), Jmax((x_28071 / (left_28072 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_28071 - 0.5)))))); set(o_28069, NM(187), Value(t52402), SITE(32896)); t52402; });
}
}
} }
}
}
if (truthy(({ const Value t52404 = ({ const bool t52403 = !sealed_27983; !t52403 ? Value(t52403) : get(q2_27958, NM(114), SITE(32897)); }); !truthy(t52404) ? t52404 : Value(!settle3_27960); }))) {
(void)({ Value t52407 = S37_27959->v; ({ const Value t52406 = add(({ const Value t52405 = get(S37_27959->v, NM(1625), SITE(32898)); truthy(t52405) ? t52405 : Value(0.0); }), dt_27949); set(t52407, NM(1625), t52406, SITE(32899)); t52406; }); });
}
const Value t52409 = listOf(({ const Value t52408[] = {q2_27958}; call(G.ends3_2909, undefined, t52408, uint32_t(1)); })); Value lo_27987 = element(t52409, 0.0); Value hi_27988 = element(t52409, 1.0); Value flow2_27990 = ({ const Value t52410[] = {get(q2_27958, NM(1620), SITE(32900))}; construct(global(NM(539), SITE(32901)), t52410, uint32_t(1)); });
(void)({ const Value t52411 = get(S37_27959->v, NM(949), SITE(32902)); ({ const Value t52412[] = {Value(0.0)}; invoke(t52411, NM(181), SITE(32903), t52412, uint32_t(1)); }); });
for (Walk t52413(cars6_27951); t52413.next();) { Value o_28074 = t52413.now();
{
if (truthy(get(o_28074, NM(552), SITE(32904)))) {
continue;
}
Value i_28075 = ({ const Value t52414[] = {q2_27958, get(o_28074, NM(78), SITE(32905))}; call(G.roomAt_2910, undefined, t52414, uint32_t(2)); });
if ((less(i_28075, Value(0.0), 3) && less(i_28075, get(q2_27958, NM(1620), SITE(32906)), 0))) {
(void)({ Value t52417 = get(S37_27959->v, NM(949), SITE(32911)); ({ const Value t52416 = (less(get(o_28074, NM(187), SITE(32910)), Value(0.3), 1) ? get(o_28074, NM(144), SITE(32907)) : ({ const Value t52415 = element(get(S37_27959->v, NM(949), SITE(32908)), i_28075); truthy(t52415) ? t52415 : get(o_28074, NM(144), SITE(32909)); })); put(t52417, i_28075, t52416); t52416; }); });
}
}
}
{
Value i_28076 = ({ const Value t52418[] = {q2_27958, get(me_27950, NM(78), SITE(32912))}; call(G.roomAt_2910, undefined, t52418, uint32_t(2)); });
if ((less(i_28076, Value(0.0), 3) && less(i_28076, get(q2_27958, NM(1620), SITE(32913)), 0))) {
(void)({ Value t52420 = get(S37_27959->v, NM(949), SITE(32915)); ({ const Value t52419 = get(A3_27952->v, NM(144), SITE(32914)); put(t52420, i_28076, t52419); t52419; }); });
}
}
{ double k_28077 = 0.0;
for (; less(Value(k_28077), n3_27961, 0); (k_28077 = (k_28077 + 1.0))) {
if (less(({ Value t52422 = get(S37_27959->v, NM(142), SITE(32916)); element(t52422, k_28077); }), Value(0.0), 1)) {
{
double f3_28078 = (({ double t52425 = ({ Value t52423 = f3162(Value((k_28077 - 1.0)), lo_27987, q2_27958, hi_27988, S37_27959); (num(t52423) - num(f3162(Value(k_28077), lo_27987, q2_27958, hi_27988, S37_27959))); }); (t52425 * (1.0 - std::exp((((-2.6) * num(({ Value t52424 = get(S37_27959->v, NM(142), SITE(32917)); element(t52424, k_28077); }))) * num(dt_27949))))); }) * 0.5);
if ((k_28077 > 0.0)) {
(void)({ const Value t52426 = flow2_27990; const Value t52427 = Value((k_28077 - 1.0)); const Value t52428 = element(t52426, t52427); const double t52429 = (num(t52428) - f3_28078); put(t52426, t52427, Value(t52429)); t52429; });
}
if (({ double t52430 = k_28077; less(Value(t52430), get(q2_27958, NM(1620), SITE(32918)), 0); })) {
(void)({ const Value t52431 = flow2_27990; const Value t52432 = Value(k_28077); const Value t52433 = element(t52431, t52432); const Value t52434 = add(t52433, Value(f3_28078)); put(t52431, t52432, t52434); t52434; });
}
}
}
} }
{ double i_28079 = 0.0;
for (; ({ double t52436 = i_28079; less(Value(t52436), get(q2_27958, NM(1620), SITE(32919)), 0); }); (i_28079 = (i_28079 + 1.0))) {
{
bool calm2_28080 = (!truthy(({ Value t52437 = get(S37_27959->v, NM(142), SITE(32920)); element(t52437, i_28079); })) && !truthy(({ Value t52438 = get(S37_27959->v, NM(142), SITE(32921)); element(t52438, (i_28079 + 1.0)); }))); Value goal_28081 = (truthy(({ const Value t52444 = ({ const Value t52443 = ({ Value t52442 = get(S37_27959->v, NM(949), SITE(32923)); element(t52442, i_28079); }); !truthy(t52443) ? t52443 : Value(calm2_28080); }); !truthy(t52444) ? t52444 : get(q2_27958, NM(114), SITE(32924)); })) ? f3162(({ double t52440 = i_28079; add(Value(t52440), ({ Value t52439 = get(S37_27959->v, NM(949), SITE(32922)); element(t52439, i_28079); })); }), lo_27987, q2_27958, hi_27988, S37_27959) : ({ const Value t52441[] = {q2_27958, Value(i_28079)}; call(G.rest_2908, undefined, t52441, uint32_t(2)); })); Value was_28082 = ({ Value t52445 = get(S37_27959->v, NM(253), SITE(32925)); element(t52445, i_28079); }); Value pump_28083 = (settle3_27960 ? Value(0.0) : ({ const Value t52446[] = {Value((num(goal_28081) - num(({ Value t52447 = get(S37_27959->v, NM(253), SITE(32926)); element(t52447, i_28079); })))), Value(((-0.15) * num(dt_27949))), Value((0.15 * num(dt_27949)))}; call(G.clamp4_255, undefined, t52446, uint32_t(3)); }));
(void)({ Value t52453 = get(S37_27959->v, NM(253), SITE(32928)); double t52454 = i_28079; ({ const Value t52452 = (settle3_27960 ? ({ const Value t52448[] = {q2_27958, Value(i_28079)}; call(G.rest_2908, undefined, t52448, uint32_t(2)); }) : ({ const Value t52449[] = {add(({ Value t52451 = ({ Value t52450 = get(S37_27959->v, NM(253), SITE(32927)); element(t52450, i_28079); }); add(t52451, element(flow2_27990, i_28079)); }), pump_28083)}; call(G.clamp4_255, undefined, t52449, uint32_t(1)); })); put(t52453, Value(t52454), t52452); t52452; }); });
if (less(dt_27949, Value(0.0), 1)) {
(void)({ Value t52459 = get(S37_27959->v, NM(247), SITE(32931)); double t52460 = i_28079; ({ const Value t52458 = ({ const Value t52455[] = {({ Value t52456 = get(S37_27959->v, NM(247), SITE(32929)); element(t52456, i_28079); }), Value(((num(({ Value t52457 = get(S37_27959->v, NM(253), SITE(32930)); element(t52457, i_28079); })) - num(was_28082)) / num(dt_27949))), Value(Jmin(1.0, (num(dt_27949) * 6.0)))}; call(G.mix3_256, undefined, t52455, uint32_t(3)); }); put(t52459, Value(t52460), t52458); t52458; }); });
}
(void)({ Value t52467 = get(S37_27959->v, NM(1626), SITE(32935)); double t52468 = i_28079; ({ const Value t52466 = ({ const Value t52461[] = {({ Value t52465 = ({ Value t52462 = get(S37_27959->v, NM(1626), SITE(32932)); element(t52462, i_28079); }); add(t52465, Value((truthy(({ const Value t52464 = ({ Value t52463 = get(S37_27959->v, NM(949), SITE(32933)); element(t52463, i_28079); }); !truthy(t52464) ? t52464 : Value(!truthy(get(q2_27958, NM(114), SITE(32934)))); })) ? (num(dt_27949) / 0.5) : ((-num(dt_27949)) / 1.2)))); })}; call(G.clamp4_255, undefined, t52461, uint32_t(1)); }); put(t52467, Value(t52468), t52466); t52466; }); });
}
} }
{
Value i_28084 = ({ const Value t52469[] = {q2_27958, get(me_27950, NM(78), SITE(32936))}; call(G.roomAt_2910, undefined, t52469, uint32_t(2)); }); double d_28085 = ({ double t52472 = std::fabs(num(({ const Value t52470 = element(get(S37_27959->v, NM(247), SITE(32937)), i_28084); truthy(t52470) ? t52470 : Value(0.0); }))); (t52472 + (num(({ const Value t52471 = element(get(S37_27959->v, NM(1626), SITE(32938)), i_28084); truthy(t52471) ? t52471 : Value(0.0); })) * 0.1)); });
if ((((less(i_28084, Value(0.0), 3) && less(i_28084, get(q2_27958, NM(1620), SITE(32939)), 0)) && (d_28085 > 0.025)) && ({ Value t52473 = get(A3_27952->v, NM(152), SITE(32940)); less(t52473, get(S37_27959->v, NM(1627), SITE(32941)), 1); }))) {
{
(void)({ Value t52475 = S37_27959->v; ({ const Value t52474 = add(get(A3_27952->v, NM(152), SITE(32942)), Value(1.5)); set(t52475, NM(1627), t52474, SITE(32943)); t52474; }); });
(void)({ const Value t52476 = get(S37_27959->v, NM(964), SITE(32944)); ({ const Value t52477[] = {made(SHAPE(485), {TX(2184), Value(((-27.0) + (60.0 * Jmin(0.2, d_28085)))), Value((0.55 + (0.1 * Jmod(num(get(A3_27952->v, NM(152), SITE(32945))), 1.0)))), add(get(me_27950, NM(78), SITE(32946)), Value(6.0))})}; invoke(t52476, NM(2), SITE(32947), t52477, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_27959->v, NM(964), SITE(32948)), SITE(32949)), Value(6.0), 1)) {
(void)({ const Value t52478 = get(S37_27959->v, NM(964), SITE(32950)); ({ const Value t52479[] = {Value(0.0), Value((num(lengthOf(get(S37_27959->v, NM(964), SITE(32951)), SITE(32952))) - 6.0))}; invoke(t52478, NM(343), SITE(32953), t52479, uint32_t(2)); }); });
}
}
}
}
return shut3_27955;
}
Value w3144(const Call& c) { (void)c;  return Value(f3144(c[0], c[1], c[2], c[3])); }
// dog2 92747
Value f3215(Value K_28488, double X_28489, double z_28490, double dir_28491, double walk6_28492, Value r_28493) { Globals& G = *now_; 
Value k_28494 = ({ Value t53373 = G.dogs_3018; element(t53373, double(i32((num(r_28493) * num(lengthOf(G.dogs_3018, SITE(33589))))) | i32(0.0))); });
if (!truthy(k_28494)) {
return undefined;
}
Value x_28495 = ({ const Value t53374 = K_28488; ({ const Value t53375[] = {Value(X_28489), Value(z_28490)}; invoke(t53374, NM(322), SITE(33590), t53375, uint32_t(2)); }); }); double m3_28496 = ({ Value t53376 = get(K_28488, NM(201), SITE(33591)); (num(t53376) / num(add(Value(z_28490), get(K_28488, NM(313), SITE(33592))))); }); Value B13_28498 = element(G.BEASTS_1171, k_28494); Value o_28499 = made(SHAPE(498), {Value(dir_28491), Value((walk6_28492 * 1.8)), Value((num(get(K_28488, NM(153), SITE(33593))) * 6.0)), Value(0.75), ({ const Value t53377 = K_28488; ({ const Value t53378[] = {get(K_28488, NM(49), SITE(33594)), Value(0.6)}; invoke(t53377, NM(262), SITE(33595), t53378, uint32_t(2)); }); }), get(K_28488, NM(153), SITE(33596))});
if (truthy(get(B13_28498, NM(333), SITE(33597)))) {
(void)({ const Value t53379 = B13_28498; ({ const Value t53380[] = {get(K_28488, NM(159), SITE(33598)), x_28495, ({ const Value t53381 = K_28488; ({ const Value t53382[] = {({ const Value t53383 = get(K_28488, NM(149), SITE(33599)); ({ const Value t53384[] = {Value(X_28489)}; invoke(t53383, NM(42), SITE(33600), t53384, uint32_t(1)); }); }), Value(z_28490)}; invoke(t53381, NM(323), SITE(33601), t53382, uint32_t(2)); }); }), Value(m3_28496), ({ Obj* t53385 = object(2); copyInto(t53385, o_28499); t53385->put(NM(312), Value(function(w3217, "tone", 1, {K_28488}, 2))); Value{t53385}; })}; invoke(t53379, NM(333), SITE(33602), t53380, uint32_t(5)); }); });
} else {
(void)({ Value t53391 = get(K_28488, NM(159), SITE(33603)); Value t53392 = ({ const Value t53386 = K_28488; ({ const Value t53387[] = {({ const Value t53388 = get(K_28488, NM(149), SITE(33604)); ({ const Value t53389[] = {Value(X_28489)}; invoke(t53388, NM(42), SITE(33605), t53389, uint32_t(1)); }); }), Value(z_28490)}; invoke(t53386, NM(323), SITE(33606), t53387, uint32_t(2)); }); }); f800(t53391, k_28494, x_28495, t53392, Value(m3_28496), ({ Obj* t53390 = object(4); copyInto(t53390, o_28499); t53390->put(NM(181), f3216(listed({Value(138.0), Value(106.0), Value(72.0)}), K_28488)); t53390->put(NM(340), f3216(listed({Value(90.0), Value(70.0), Value(50.0)}), K_28488)); t53390->put(NM(829), f3216(listed({Value(200.0), Value(188.0), Value(164.0)}), K_28488)); Value{t53390}; })); });
}
return undefined;
}
// rails 93125
Value f3270(Value K_28734, Value Q5_28735, double z_28736, Value U2_28737) { 
if (truthy(get(K_28734, NM(1629), SITE(33924)))) {
{
(void)({ const Value t53945 = K_28734; ({ const Value t53946[] = {TX(2082), made(SHAPE(501), {Value(z_28736)})}; invoke(t53945, NM(1629), SITE(33925), t53946, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_28736), Value(function(w3271, "", 0, {K_28734, Value(z_28736), Q5_28735, U2_28737}, 2))})});
}
// F6 93356
Value f3298(double z_28911, Value q2_28912, double u_28913, Value mixc17_28891, Value fog_28903, Value L3_28889) { 
return ({ const Value t54522[] = {f3297(q2_28912, mixc17_28891, L3_28889), fog_28903, Value(u_28913)}; call(mixc17_28891, undefined, t54522, uint32_t(3)); });
}
// at15 94032
double f3359(double n3_29375, Box* i_29366, Value Q5_29361) { 
return Jmod(({ double t55607 = f3358(num(i_29366->v), n3_29375, Q5_29361); (t55607 + (({ double t55606 = f3358(num(i_29366->v), n3_29375, Q5_29361); (t55606 == f3358((num(i_29366->v) - 1.0), n3_29375, Q5_29361)); }) ? 1.0 : 0.0)); }), n3_29375);
}
// picture2 94164
Value f3389(Value E2_29465, Value key7_29466, double w_29467, double h4_29468, Value draw4_29469) { Globals& G = *now_; 
Value q2_29470 = ({ const Value t55749 = G.pics2_3053; ({ const Value t55750[] = {key7_29466}; invoke(t55749, NM(196), SITE(35034), t55750, uint32_t(1)); }); });
if (!truthy(q2_29470)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_3053, NM(197), SITE(35035)), Value(14.0), 1)) {
(void)({ const Value t55751 = G.pics2_3053; ({ const Value t55752[] = {get(({ const Value t55754 = ({ const Value t55753 = G.pics2_3053; invoke(t55753, NM(468), SITE(35036), nullptr, uint32_t(0)); }); invoke(t55754, NM(525), SITE(35037), nullptr, uint32_t(0)); }), NM(526), SITE(35038))}; invoke(t55751, NM(527), SITE(35039), t55752, uint32_t(1)); }); });
}
double D10_29471 = Jmin(3.0, Jmax(1.0, num(({ const Value t55755 = get(global(NM(1150), SITE(35040)), NM(1151), SITE(35041)); truthy(t55755) ? t55755 : Value(1.0); })))); Value el2_29472 = ({ const Value t55756 = global(NM(5), SITE(35042)); ({ const Value t55757[] = {TX(19)}; invoke(t55756, NM(41), SITE(35043), t55757, uint32_t(1)); }); });
(void)({ const double t55758 = std::ceil((w_29467 * D10_29471)); set(el2_29472, NM(29), Value(t55758), SITE(35044)); t55758; });
(void)({ const double t55759 = std::ceil((h4_29468 * D10_29471)); set(el2_29472, NM(42), Value(t55759), SITE(35045)); t55759; });
Value g_29473 = ({ const Value t55760 = el2_29472; ({ const Value t55761[] = {TX(20)}; invoke(t55760, NM(43), SITE(35046), t55761, uint32_t(1)); }); });
if (!truthy(g_29473)) {
return null;
}
(void)({ const Value t55762 = g_29473; ({ const Value t55763[] = {Value(D10_29471), Value(D10_29471)}; invoke(t55762, NM(175), SITE(35047), t55763, uint32_t(2)); }); });
(void)({ const Value t55764 = g_29473; ({ const Value t55765[] = {Value((w_29467 / 2.0)), Value((h4_29468 / 2.0))}; invoke(t55764, NM(200), SITE(35048), t55765, uint32_t(2)); }); });
(void)({ const Value t55766 = TX(91); set(g_29473, NM(176), t55766, SITE(35049)); t55766; });
(void)({ const Value t55767[] = {g_29473}; call(draw4_29469, undefined, t55767, uint32_t(1)); });
(void)({ const Value t55768 = G.pics2_3053; ({ const Value t55769[] = {key7_29466, (q2_29470 = el2_29472)}; invoke(t55768, NM(199), SITE(35050), t55769, uint32_t(2)); }); });
}
}
return q2_29470;
}
// stands 95166
Value f3438(Value K_29981, Value w_29982) { Globals& G = *now_; 
double m3_29983 = ({ Value t56843 = get(K_29981, NM(201), SITE(35647)); (num(t56843) / num(({ Value t56842 = get(w_29982, NM(138), SITE(35648)); add(t56842, get(K_29981, NM(313), SITE(35649))); }))); }); Value x_29984 = ({ const Value t56844 = K_29981; ({ const Value t56845[] = {get(w_29982, NM(113), SITE(35650)), get(w_29982, NM(138), SITE(35651))}; invoke(t56844, NM(322), SITE(35652), t56845, uint32_t(2)); }); });
if ((less(x_29984, Value((num(get(get(K_29981, NM(112), SITE(35653)), NM(7), SITE(35654))) - 20.0)), 0) || less(x_29984, add(get(K_29981, NM(326), SITE(35655)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_29982, NM(685), SITE(35656)))) {
(void)({ Value t56852 = ({ const Value t56846 = K_29981; ({ const Value t56847[] = {add(({ const Value t56848 = get(K_29981, NM(149), SITE(35657)); ({ const Value t56849[] = {get(w_29982, NM(113), SITE(35658))}; invoke(t56848, NM(42), SITE(35659), t56849, uint32_t(1)); }); }), Value(0.22)), get(w_29982, NM(138), SITE(35660))}; invoke(t56846, NM(323), SITE(35661), t56847, uint32_t(2)); }); }); f3466(K_29981, x_29984, t56852, m3_29983, made(SHAPE(535), {get(w_29982, NM(50), SITE(35662)), get(w_29982, NM(144), SITE(35663)), get(w_29982, NM(143), SITE(35664)), ({ const Value t56850 = K_29981; ({ const Value t56851[] = {G.BLACK17_3069, Value(0.55)}; invoke(t56850, NM(262), SITE(35665), t56851, uint32_t(2)); }); }), Value(function(w3439, "tone", 1, {K_29981}, 2))})); });
} else {
(void)({ Value t56854 = get(w_29982, NM(113), SITE(35666)); Value t56855 = get(w_29982, NM(138), SITE(35667)); f3213(K_29981, t56854, t56855, ({ Obj* t56853 = object(7); copyInto(t56853, f3210(get(w_29982, NM(50), SITE(35668)))); copyInto(t56853, (truthy(get(w_29982, NM(85), SITE(35669))) ? made(SHAPE(536), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t56853, (truthy(get(w_29982, NM(591), SITE(35670))) ? made(SHAPE(537), {Value(4.0), TX(2273), TX(1431)}) : Value(0.0))); t56853->put(NM(144), get(w_29982, NM(144), SITE(35671))); t56853->put(NM(143), get(w_29982, NM(143), SITE(35672))); t56853->put(NM(50), Value(Jmod(num(get(w_29982, NM(50), SITE(35673))), 97.0))); t56853->put(NM(1096), Value(0.8)); Value{t56853}; }), 0.22); });
}
return undefined;
}
// function 98793
Value w3596(const Call& c) { (void)c;     Value v_31216 = c[0]; 
return Value((num(v_31216) * 0.7));
}
// function 99196
Value w3649(const Call& c) { (void)c;   const Value c2_31452 = c.fn->held_()[0]; const Value PX_31457 = c.fn->held_()[1]; const Value zn_31477 = c.fn->held_()[2]; const double Zn_31449 = num(c.fn->held_()[3]); const double H6_31451 = num(c.fn->held_()[4]); const Value a0_31474 = c.fn->held_()[5]; const Value b0_31475 = c.fn->held_()[6]; const Value PY_31458 = c.fn->held_()[7]; const Value world_31456 = c.fn->held_()[8];  Value X_31519 = c[0]; Value i_31520 = c[1]; 
return ({ const Value t60328 = c2_31452; const Value t60329 = element(t60328, (truthy(i_31520) ? TX(116) : TX(117))); ({ const Value t60330[] = {({ const Value t60331[] = {X_31519, Value(f3639(X_31519, Zn_31449, H6_31451, a0_31474, b0_31475))}; call(PX_31457, undefined, t60331, uint32_t(2)); }), ({ double t60332 = f3639(X_31519, Zn_31449, H6_31451, a0_31474, b0_31475); f3640(X_31519, Value(t60332), Value((f3638(X_31519, H6_31451, a0_31474, b0_31475) - 0.1)), PY_31458, world_31456); })}; call(t60329, t60328, t60330, uint32_t(2)); }); });
}
// rails2 99240
Value f3651(Value K_31541, Value ahead3_31542) { Globals& G = *now_; if (missing(ahead3_31542)) ahead3_31542 = Value(false); 
const Value t60362 = K_31541; needObject(t60362); Value c2_31543 = get(t60362, NM(159), SITE(37615)); Value L3_31544 = get(t60362, NM(191), SITE(37616)); Value css12_31545 = get(t60362, NM(262), SITE(37617)); Value world_31546 = get(t60362, NM(149), SITE(37618)); Value PX_31547 = get(t60362, NM(322), SITE(37619)); Value PY_31548 = get(t60362, NM(323), SITE(37620)); Value f3_31549 = get(t60362, NM(201), SITE(37621)); Value dz_31550 = get(t60362, NM(313), SITE(37622)); Value time_31551 = get(t60362, NM(153), SITE(37623)); double z_31552 = G.FZ_3277; double m3_31553 = (num(f3_31549) / num(add(Value(z_31552), dz_31550))); double G17_31554 = 9.0; Value H6_31555 = get(G.METRO_402, NM(454), SITE(37624)); double a2_31556 = (std::floor(((num(get(K_31541, NM(147), SITE(37625))) - 14.0) / G17_31554)) - 1.0); double b_31557 = std::ceil((num(add(get(K_31541, NM(148), SITE(37626)), Value(14.0))) / G17_31554)); Value brick2_31559 = ({ const Value t60363[] = {K_31541}; call(G.near6_2489, undefined, t60363, uint32_t(1)); }); Value ink2_31560 = ({ const Value t60364[] = {get(K_31541, NM(49), SITE(37627)), Value(0.5)}; call(css12_31545, undefined, t60364, uint32_t(2)); });
(void)({ const double t60365 = 0.8; set(c2_31543, NM(182), Value(t60365), SITE(37628)); t60365; });
{ double i_31565 = a2_31556;
for (; (i_31565 <= b_31557); (i_31565 = (i_31565 + 1.0))) {
{
double X_31566 = (i_31565 * G17_31554);
if (!f3652(Value((X_31566 + (G17_31554 / 2.0))), K_31541)) {
continue;
}
double s2_31567 = std::fabs(i_31565); Value P15_31568 = ({ const Value t60367[] = {K_31541, ({ const Value t60368[] = {Value(X_31566), Value(z_31552)}; call(PX_31547, undefined, t60368, uint32_t(2)); }), add(({ const Value t60369[] = {({ const Value t60370 = world_31546; ({ const Value t60371[] = {Value((X_31566 + (G17_31554 / 2.0)))}; invoke(t60370, NM(42), SITE(37629), t60371, uint32_t(1)); }); }), Value(z_31552)}; call(PY_31548, undefined, t60369, uint32_t(2)); }), Value(1.0)), Value(m3_31553), ink2_31560}; call(G.pen6_3215, undefined, t60367, uint32_t(5)); }); Value wall5_31569 = ({ const Value t60372[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_31559, undefined, t60372, uint32_t(1)); });
if (!truthy(({ const Value t60373 = K_31541; ({ const Value t60374[] = {Value((X_31566 + (G17_31554 / 2.0))), Value(13.0)}; invoke(t60373, NM(331), SITE(37630), t60374, uint32_t(2)); }); }))) {
{
(void)({ const Value t60375 = P15_31568; ({ const Value t60376[] = {Value(0.0), Value((num(H6_31555) - 1.4)), Value(G17_31554), Value(2.4), ({ const Value t60377[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_31559, undefined, t60377, uint32_t(1)); })}; invoke(t60375, NM(112), SITE(37631), t60376, uint32_t(5)); }); });
if (truthy(({ const Value t60381 = ({ const Value t60378[] = {get(K_31541, NM(217), SITE(37632)), Value(i_31565)}; call(G.pierAt_3312, undefined, t60378, uint32_t(2)); }); !truthy(t60381) ? t60381 : Value(!truthy(({ const Value t60379 = K_31541; ({ const Value t60380[] = {Value((X_31566 - (G17_31554 / 2.0))), Value(13.0)}; invoke(t60379, NM(331), SITE(37633), t60380, uint32_t(2)); }); }))); }))) {
(void)({ const Value t60382 = P15_31568; ({ const Value t60383[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H6_31555) - 1.4)), ({ const Value t60384[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_31559, undefined, t60384, uint32_t(1)); })}; invoke(t60382, NM(112), SITE(37634), t60383, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t60385 = P15_31568; ({ const Value t60386[] = {Value(0.0), Value(0.0), Value(G17_31554), H6_31555, wall5_31569}; invoke(t60385, NM(112), SITE(37635), t60386, uint32_t(5)); }); });
(void)({ const Value t60387 = P15_31568; ({ const Value t60388[] = {({ const Value t60389 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t60390[] = {Value(function(w3654, "", 1, {Value(G17_31554)}, 2))}; invoke(t60389, NM(16), SITE(37636), t60390, uint32_t(1)); }); }), ({ const Value t60391[] = {K_31541, Value(0.1)}; call(G.shade7_3232, undefined, t60391, uint32_t(2)); }), Value(0.6)}; invoke(t60387, NM(275), SITE(37637), t60388, uint32_t(3)); }); });
Value u_31571 = f3653(1.0, s2_31567); Value arch4_31572 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G17_31554 / 2.0)), Value(4.7)}), listed({Value((G17_31554 - 1.2)), Value(4.6), Value((G17_31554 - 1.1)), Value(2.9)}), listed({Value((G17_31554 - 1.1)), Value(0.0)})});
(void)({ const Value t60392 = P15_31568; ({ const Value t60393[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G17_31554 / 2.0)), Value(5.1)}), listed({Value((G17_31554 - 0.9)), Value(5.0), Value((G17_31554 - 0.75)), Value(2.9)}), listed({Value((G17_31554 - 0.75)), Value(0.0)})}), ({ const Value t60394[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_31559, undefined, t60394, uint32_t(1)); })}; invoke(t60392, NM(512), SITE(37638), t60393, uint32_t(2)); }); });
(void)({ const Value t60395 = P15_31568; ({ const Value t60396[] = {arch4_31572, ({ const Value t60397[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_31559, undefined, t60397, uint32_t(1)); })}; invoke(t60395, NM(512), SITE(37639), t60396, uint32_t(2)); }); });
if (less(u_31571, Value(0.8), 0)) {
{
(void)({ const Value t60398 = P15_31568; ({ const Value t60399[] = {Value(1.2), Value(0.0), Value((G17_31554 - 2.4)), Value(2.7), ({ const Value t60400[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_31559, undefined, t60400, uint32_t(1)); })}; invoke(t60398, NM(112), SITE(37640), t60399, uint32_t(5)); }); });
(void)({ const Value t60401 = P15_31568; ({ const Value t60402[] = {Value(1.5), Value(0.8), Value(((G17_31554 - 3.0) * 0.55)), Value(1.5), ({ const Value t60403[] = {({ const Value t60404 = K_31541; ({ const Value t60405[] = {({ const Value t60406 = L3_31544; ({ const Value t60407[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t60406, NM(296), SITE(37641), t60407, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t60408[] = {K_31541}; call(G.eve3_3224, undefined, t60408, uint32_t(1)); }))) + 0.1))}; invoke(t60404, NM(263), SITE(37642), t60405, uint32_t(3)); }); })}; call(css12_31545, undefined, t60403, uint32_t(1)); })}; invoke(t60401, NM(112), SITE(37643), t60402, uint32_t(5)); }); });
(void)({ const Value t60409 = P15_31568; ({ const Value t60410[] = {Value((1.6 + ((G17_31554 - 3.0) * 0.6))), Value(0.0), Value(((G17_31554 - 3.0) * 0.34)), Value(2.1), ({ const Value t60411[] = {({ const Value t60412 = K_31541; ({ const Value t60413[] = {({ const Value t60414 = L3_31544; ({ const Value t60415[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t60414, NM(296), SITE(37644), t60415, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t60416[] = {K_31541}; call(G.eve3_3224, undefined, t60416, uint32_t(1)); }))) + 0.1))}; invoke(t60412, NM(263), SITE(37645), t60413, uint32_t(3)); }); })}; call(css12_31545, undefined, t60411, uint32_t(1)); })}; invoke(t60409, NM(112), SITE(37646), t60410, uint32_t(5)); }); });
(void)({ const Value t60417[] = {K_31541, P15_31568, Value((1.5 + ((G17_31554 - 3.0) * 0.58))), Value(2.3), Value(((G17_31554 - 3.0) * 0.4)), Value(0.8), ({ const Value t60418[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3653(2.0, s2_31567)}; call(G.pickOf3_3279, undefined, t60418, uint32_t(2)); }), ({ const Value t60419[] = {listed({TX(2302), TX(2303), TX(2303), TX(2341), TX(2303), TX(2303)}), Value(s2_31567)}; call(G.turnOf_3276, undefined, t60419, uint32_t(2)); })}; call(G.noren_3238, undefined, t60417, uint32_t(8)); });
(void)({ const Value t60420[] = {K_31541, P15_31568, Value(1.4), Value(2.75), Value((G17_31554 - 2.8)), Value(0.85), ({ const Value t60421[] = {listed({TX(2321), TX(2322), TX(2323), TX(2341), TX(2342), TX(2298)}), Value(s2_31567)}; call(G.turnOf_3276, undefined, t60421, uint32_t(2)); }), ({ const Value t60422[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3653(5.0, s2_31567)}; call(G.pickOf3_3279, undefined, t60422, uint32_t(2)); }), made(SHAPE(555), {Value(1.0)})}; call(G.plate4_3230, undefined, t60420, uint32_t(9)); });
{ double e_31575 = 0.0;
for (; (e_31575 < 4.0); (e_31575 = (e_31575 + 1.0))) {
(void)({ const Value t60424[] = {K_31541, P15_31568, Value((1.7 + (e_31575 * 1.85))), Value((2.4 - (0.1 * double(i32(e_31575) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_31575) & i32(1.0))) ? TX(2) : TX(2324)), ((e_31575 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_31575 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_3237, undefined, t60424, uint32_t(9)); });
} }
if ((less(({ const Value t60425[] = {K_31541}; call(G.hourOf_3213, undefined, t60425, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t60426[] = {K_31541}; call(G.hourOf_3213, undefined, t60426, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_31576 = 0.0;
for (; (e_31576 < 3.0); (e_31576 = (e_31576 + 1.0))) {
if (less(f3653((10.0 + e_31576), s2_31567), Value(0.7), 0)) {
{
(void)({ const Value t60428 = P15_31568; ({ const Value t60429[] = {Value(((2.0 + (e_31576 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t60430[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_31559, undefined, t60430, uint32_t(1)); })}; invoke(t60428, NM(112), SITE(37647), t60429, uint32_t(5)); }); });
(void)({ const Value t60431 = K_31541; ({ const Value t60432[] = {Value(((X_31566 + 2.0) + (e_31576 * 2.0))), Value((z_31552 - 1.0)), ({ Obj* t60433 = object(3); copyInto(t60433, ({ const Value t60434 = K_31541; ({ const Value t60435[] = {Value(((s2_31567 * 7.0) + e_31576))}; invoke(t60434, NM(378), SITE(37648), t60435, uint32_t(1)); }); })); t60433->put(NM(143), (less(f3653((14.0 + e_31576), s2_31567), Value(0.5), 0) ? TX(969) : TX(70))); t60433->put(NM(144), Value((truthy(double(i32(e_31576) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t60433}; })}; invoke(t60431, NM(156), SITE(37649), t60432, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t60436[] = {K_31541}; call(G.eve3_3224, undefined, t60436, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60437[] = {K_31541, P15_31568, Value(1.2), Value(0.0), Value((G17_31554 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_3229, undefined, t60437, uint32_t(8)); });
}
}
} else {
if (less(u_31571, Value(0.9), 0)) {
{
{ double e_31577 = 0.0;
for (; (e_31577 < 3.0); (e_31577 = (e_31577 + 1.0))) {
if (truthy(get(K_31541, NM(1510), SITE(37650)))) { (void)({ const Value t60439 = P15_31568; ({ const Value t60440[] = {listed({listed({listed({Value((2.0 + (e_31577 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_31577 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_31577 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_31577 * 1.8))), Value(0.0)})})}), ({ const Value t60441[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_31559, undefined, t60441, uint32_t(1)); }), Value(1.2)}; invoke(t60439, NM(275), SITE(37651), t60440, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t60442 = P15_31568; ({ const Value t60443[] = {Value(1.3), Value(0.0), Value((G17_31554 - 2.6)), Value(2.6), ({ const Value t60444[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_31559, undefined, t60444, uint32_t(1)); })}; invoke(t60442, NM(112), SITE(37652), t60443, uint32_t(5)); }); });
(void)f3597(K_31541, P15_31568, Value(2.0), Value(s2_31567), MISSING);
(void)f3597(K_31541, P15_31568, Value(3.1), Value((s2_31567 + 1.0)), MISSING);
}
}
}
(void)({ const Value t60445 = P15_31568; ({ const Value t60446[] = {Value((-0.05)), Value((num(H6_31555) - 0.5)), Value((G17_31554 + 0.1)), Value(0.5), ({ const Value t60447[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_31559, undefined, t60447, uint32_t(1)); })}; invoke(t60445, NM(112), SITE(37653), t60446, uint32_t(5)); }); });
}
} }
Value run9_31561 = (truthy(ahead3_31542) ? Value(array()) : ({ Arr* t60448 = array(1); spread(t60448, ({ const Value t60449[] = {({ const Value t60452 = ({ const Value t60450 = listed({Value((num(get(K_31541, NM(147), SITE(37654))) - 60.0)), get(K_31541, NM(78), SITE(37655)), add(get(K_31541, NM(148), SITE(37656)), Value(60.0))}); ({ const Value t60451[] = {Value(function(w3655, "", 1, {K_31541}, 2))}; invoke(t60450, NM(16), SITE(37657), t60451, uint32_t(1)); }); }); ({ const Value t60453[] = {Value(function(w3656, "", 1, {}, 2))}; invoke(t60452, NM(53), SITE(37658), t60453, uint32_t(1)); }); })}; construct(global(NM(482), SITE(37659)), t60449, uint32_t(1)); })); Value{t60448}; }));
for (Walk t60454(run9_31561); t60454.next();) { Value t_31580 = t60454.now();
for (Walk t60455(listed({Value(0.0), Value(1.0)})); t60455.next();) { Value k_31581 = t60455.now();
{
Value A3_31582 = get(t_31580, NM(125), SITE(37660)); Value T5_31583 = f68(A3_31582, get(t_31580, NM(126), SITE(37661)), k_31581, time_31551);
if (!truthy(T5_31583)) {
continue;
}
const Value t60456 = T5_31583; needObject(t60456); Value dir_31584 = get(t60456, NM(144), SITE(37662)); Value X_31585 = get(t60456, NM(7), SITE(37663)); Value q2_31586 = get(t60456, NM(193), SITE(37664));
{ double e_31587 = 0.0;
for (; ({ double t60458 = e_31587; less(Value(t60458), get(G.METRO_402, NM(192), SITE(37665)), 0); }); (e_31587 = (e_31587 + 1.0))) {
{
Value Xc_31588 = add(X_31585, Value(({ double t60459 = (e_31587 + 0.5); (t60459 * num(get(G.METRO_402, NM(191), SITE(37666)))); }))); Value x_31589 = ({ const Value t60460[] = {Xc_31588, Value(((z_31552 + 1.0) + (num(k_31581) * 4.0)))}; call(PX_31547, undefined, t60460, uint32_t(2)); }); double mm_31590 = (num(f3_31549) / num(add(Value(((z_31552 + 1.0) + (num(k_31581) * 4.0))), dz_31550)));
if ((((less(x_31589, Value((num(get(get(K_31541, NM(112), SITE(37667)), NM(7), SITE(37668))) - (12.0 * mm_31590))), 0) || less(x_31589, add(get(K_31541, NM(326), SITE(37669)), Value((12.0 * mm_31590))), 1)) || less(Xc_31588, A3_31582, 0)) || less(Xc_31588, get(t_31580, NM(126), SITE(37670)), 1))) {
continue;
}
(void)({ Value t60466 = ({ const Value t60461[] = {add(add(({ const Value t60462 = world_31546; ({ const Value t60463[] = {Xc_31588}; invoke(t60462, NM(42), SITE(37671), t60463, uint32_t(1)); }); }), H6_31555), Value(0.5)), Value(((z_31552 + 1.0) + (num(k_31581) * 4.0)))}; call(PY_31548, undefined, t60461, uint32_t(2)); }); double t60467 = ((less(dir_31584, Value(0.0), 1) ? ({ double t60465 = e_31587; (t60465 == (num(get(G.METRO_402, NM(192), SITE(37673))) - 1.0)); }) : (e_31587 == 0.0)) ? 1.0 : ((less(dir_31584, Value(0.0), 1) ? (e_31587 == 0.0) : ({ double t60464 = e_31587; (t60464 == (num(get(G.METRO_402, NM(192), SITE(37672))) - 1.0)); })) ? (-1.0) : 0.0)); f3657(K_31541, x_31589, t60466, mm_31590, q2_31586, dir_31584, t60467, e_31587, undefined); });
}
} }
}
}
}
(void)({ const Value t60468 = c2_31543; invoke(t60468, NM(179), SITE(37674), nullptr, uint32_t(0)); });
bool p_31562 = false;
Value l_31563 = Value(array());
{ double X_31591 = (num(get(K_31541, NM(147), SITE(37675))) - 20.0);
for (; ({ double t60470 = X_31591; less(Value(t60470), add(get(K_31541, NM(148), SITE(37676)), Value(20.0)), 2); }); (void)(X_31591 = (X_31591 + 6.0))) {
(void)({ const Value t60471 = l_31563; ({ const Value t60472[] = {Value(X_31591)}; invoke(t60471, NM(2), SITE(37677), t60472, uint32_t(1)); }); });
} }
for (Walk t60473(listed({Value(1.2), Value(0.0)})); t60473.next();) { Value h4_31592 = t60473.now();
{
(void)(p_31562 = false);
(void)({ const Value t60474 = c2_31543; invoke(t60474, NM(179), SITE(37678), nullptr, uint32_t(0)); });
for (Walk t60475(l_31563); t60475.next();) { Value X_31593 = t60475.now();
{
if (!f3652(X_31593, K_31541)) {
{
(void)(p_31562 = false);
continue;
}
}
(void)({ const Value t60476 = c2_31543; const Value t60477 = element(t60476, (p_31562 ? TX(116) : TX(117))); ({ const Value t60478[] = {({ const Value t60479[] = {X_31593, Value(z_31552)}; call(PX_31547, undefined, t60479, uint32_t(2)); }), ({ const Value t60480[] = {add(add(({ const Value t60481 = world_31546; ({ const Value t60482[] = {X_31593}; invoke(t60481, NM(42), SITE(37679), t60482, uint32_t(1)); }); }), H6_31555), h4_31592), Value(z_31552)}; call(PY_31548, undefined, t60480, uint32_t(2)); })}; call(t60477, t60476, t60478, uint32_t(2)); }); });
(void)(p_31562 = true);
}
}
(void)({ const Value t60486 = ({ const Value t60484 = ({ const Value t60483[] = {K_31541}; call(G.near6_2489, undefined, t60483, uint32_t(1)); }); ({ const Value t60485[] = {(truthy(h4_31592) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t60484, undefined, t60485, uint32_t(1)); }); }); set(c2_31543, NM(178), t60486, SITE(37680)); t60486; });
(void)({ const double t60487 = (truthy(h4_31592) ? 1.4 : Jmax(2.0, (0.9 * m3_31553))); set(c2_31543, NM(182), Value(t60487), SITE(37681)); t60487; });
(void)({ const Value t60488 = c2_31543; invoke(t60488, NM(183), SITE(37682), nullptr, uint32_t(0)); });
}
}
{ double X_31594 = (std::ceil(((num(get(K_31541, NM(147), SITE(37683))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t60490 = X_31594; less(Value(t60490), add(get(K_31541, NM(148), SITE(37684)), Value(20.0)), 0); }); (void)(X_31594 = (X_31594 + 2.2))) {
if (f3652(Value(X_31594), K_31541)) {
{
(void)({ const Value t60491 = c2_31543; ({ const Value t60492[] = {({ const Value t60493[] = {Value(X_31594), Value(z_31552)}; call(PX_31547, undefined, t60493, uint32_t(2)); }), ({ const Value t60494[] = {add(({ const Value t60495 = world_31546; ({ const Value t60496[] = {Value(X_31594)}; invoke(t60495, NM(42), SITE(37685), t60496, uint32_t(1)); }); }), H6_31555), Value(z_31552)}; call(PY_31548, undefined, t60494, uint32_t(2)); })}; invoke(t60491, NM(186), SITE(37686), t60492, uint32_t(2)); }); });
(void)({ const Value t60497 = c2_31543; ({ const Value t60498[] = {({ const Value t60499[] = {Value(X_31594), Value(z_31552)}; call(PX_31547, undefined, t60499, uint32_t(2)); }), ({ const Value t60500[] = {add(add(({ const Value t60501 = world_31546; ({ const Value t60502[] = {Value(X_31594)}; invoke(t60501, NM(42), SITE(37687), t60502, uint32_t(1)); }); }), H6_31555), Value(1.2)), Value(z_31552)}; call(PY_31548, undefined, t60500, uint32_t(2)); })}; invoke(t60497, NM(185), SITE(37688), t60498, uint32_t(2)); }); });
}
}
} }
(void)({ const double t60503 = 0.8; set(c2_31543, NM(182), Value(t60503), SITE(37689)); t60503; });
(void)({ const Value t60507 = ({ const Value t60505 = ({ const Value t60504[] = {K_31541}; call(G.near6_2489, undefined, t60504, uint32_t(1)); }); ({ const Value t60506[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t60505, undefined, t60506, uint32_t(1)); }); }); set(c2_31543, NM(178), t60507, SITE(37690)); t60507; });
(void)({ const Value t60508 = c2_31543; invoke(t60508, NM(183), SITE(37691), nullptr, uint32_t(0)); });
if (truthy(ahead3_31542)) {
return undefined;
}
{ double X_31595 = (std::ceil(((num(get(K_31541, NM(147), SITE(37692))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t60510 = X_31595; less(Value(t60510), add(get(K_31541, NM(148), SITE(37693)), Value(30.0)), 0); }); (void)(X_31595 = (X_31595 + 36.0))) {
if (f3652(Value(X_31595), K_31541)) {
{
Value P15_31596 = ({ const Value t60511[] = {K_31541, ({ const Value t60512[] = {Value(X_31595), Value(z_31552)}; call(PX_31547, undefined, t60512, uint32_t(2)); }), ({ const Value t60513[] = {add(({ const Value t60514 = world_31546; ({ const Value t60515[] = {Value(X_31595)}; invoke(t60514, NM(42), SITE(37694), t60515, uint32_t(1)); }); }), H6_31555), Value(z_31552)}; call(PY_31548, undefined, t60513, uint32_t(2)); }), Value(m3_31553), ink2_31560}; call(G.pen6_3215, undefined, t60511, uint32_t(5)); });
(void)({ const Value t60516 = P15_31596; ({ const Value t60517[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t60519 = ({ const Value t60518[] = {K_31541}; call(G.near6_2489, undefined, t60518, uint32_t(1)); }); ({ const Value t60520[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t60519, undefined, t60520, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_31553)))}; invoke(t60516, NM(275), SITE(37695), t60517, uint32_t(3)); }); });
if (f3652(Value((X_31595 + 36.0)), K_31541)) {
(void)({ const Value t60521 = P15_31596; ({ const Value t60522[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t60523[] = {get(K_31541, NM(49), SITE(37696)), Value(0.5)}; call(css12_31545, undefined, t60523, uint32_t(2)); }), Value(0.7)}; invoke(t60521, NM(275), SITE(37697), t60522, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// q2 105255
Value f3912(Value a2_33677, Value b_33678, Value c2_33679, Value d_33680, Value k_33681, Value L3_33661, Value col_33668) { Globals& G = *now_; 
return ({ const Value t64962 = L3_33661; ({ const Value t64963[] = {a2_33677, b_33678, c2_33679, d_33680, ({ const Value t64964[] = {col_33668, k_33681}; call(G.dim2_3511, undefined, t64964, uint32_t(2)); }), Value(3.0), G.DECK2_3510, G.DECK2_3510, G.DECK2_3510, G.DECK2_3510}; invoke(t64962, NM(1660), SITE(40027), t64963, uint32_t(10)); }); });
}
// function 105468
Value w3936(const Call& c) { (void)c;   const Value o_33865 = c.fn->held_()[0];   
return get(o_33865, NM(487), SITE(40346));
}
// function 105556
Value w3966(const Call& c) { (void)c;   const Value o_33878 = c.fn->held_()[0]; const Value F6_33887 = c.fn->held_()[1];  Value e_33945 = c[0]; 
return listed({get(e_33945, NM(138), SITE(40566)), Value(({ Value t65563 = ({ const Value t65561 = o_33878; ({ const Value t65562[] = {e_33945}; invoke(t65561, NM(7), SITE(40567), t65562, uint32_t(1)); }); }); (num(t65563) / num(get(F6_33887, NM(655), SITE(40568)))); }))});
}
// function 105560
Value w3971(const Call& c) { (void)c;     Value e_33950 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_33950, NM(1029), SITE(40584)), NM(157), SITE(40585)))));
}
// function 106294
Value w4032(const Call& c) { Globals& G = *now_; (void)c;   const Value lit7_34379 = c.fn->held_()[0];  Value v_34390 = c[0]; Value k2_34391 = c[1]; 
return ({ const Value t66250[] = {Value((num(v_34390) / Jmax(0.04, num(element(lit7_34379, k2_34391))))), Value(0.4), Value(2.5)}; call(G.clamp4_255, undefined, t66250, uint32_t(3)); });
}
// frost 106371
Value f4039(Value c2_34443, Value sc_34415) { 
return ({ const Value t66350 = sc_34415; ({ const Value t66351[] = {c2_34443, Value(0.9)}; invoke(t66350, NM(309), SITE(41116), t66351, uint32_t(2)); }); });
}
// function 112142
Value w4258(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36232 = c.fn->held_()[0];  Value s3_36243 = c[0]; 
return Value(((((((!truthy(get(s3_36243, NM(278), SITE(42700))) && ({ Value t69299 = get(s3_36243, NM(13), SITE(42701)); less(t69299, Value((0.3 * num(get(s3_36243, NM(478), SITE(42702))))), 0); })) && ({ Value t69301 = ({ const Value t69300[] = {get(s3_36243, NM(254), SITE(42703)), get(s3_36243, NM(255), SITE(42704)), get(q2_36232, NM(254), SITE(42705)), get(q2_36232, NM(255), SITE(42706))}; call(G.cross3_3775, undefined, t69300, uint32_t(4)); }); less(t69301, Value((0.92 * num(get(s3_36243, NM(4), SITE(42707))))), 1); })) && ({ Value t69302 = get(q2_36232, NM(257), SITE(42708)); less(t69302, Value((num(get(s3_36243, NM(257), SITE(42709))) - 0.2)), 1); })) && ({ Value t69303 = get(q2_36232, NM(257), SITE(42710)); less(t69303, add(get(s3_36243, NM(257), SITE(42711)), Value(1.6)), 0); })) && ({ Value t69304 = get(q2_36232, NM(254), SITE(42712)); less(t69304, Value((num(get(s3_36243, NM(254), SITE(42713))) - 2.5)), 1); })) && ({ Value t69305 = get(q2_36232, NM(255), SITE(42714)); less(t69305, add(get(s3_36243, NM(255), SITE(42715)), Value(2.5)), 0); })));
}
// above2 112751
Value f4345(Value q2_36665, Value h4_36666, double up6_36667) { Globals& G = *now_; 
Value out10_36668 = Value(array());
{ double i_36669 = 0.0; double j_36670 = (num(lengthOf(q2_36665, SITE(43462))) - 1.0);
for (; ({ double t70076 = i_36669; less(Value(t70076), lengthOf(q2_36665, SITE(43463)), 0); }); (void)(j_36670 = ({ const double t70074 = i_36669; i_36669 = (t70074 + 1.0); t70074; }))) {
{
double e2_36671 = ((num(element(element(q2_36665, j_36670), 1.0)) - num(h4_36666)) * up6_36667); double g_36672 = ((num(element(element(q2_36665, i_36669), 1.0)) - num(h4_36666)) * up6_36667);
if (!((e2_36671 >= 0.0) == (g_36672 >= 0.0))) {
{
double t_36673 = (e2_36671 / (e2_36671 - g_36672));
(void)({ const Value t70077 = out10_36668; ({ const Value t70078[] = {listed({element(element(q2_36665, i_36669), 0.0), h4_36666, ({ const Value t70079[] = {element(element(q2_36665, j_36670), 2.0), element(element(q2_36665, i_36669), 2.0), Value(t_36673)}; call(G.mix3_256, undefined, t70079, uint32_t(3)); })})}; invoke(t70077, NM(2), SITE(43464), t70078, uint32_t(1)); }); });
}
}
if ((g_36672 >= 0.0)) {
(void)({ const Value t70080 = out10_36668; ({ const Value t70081[] = {element(q2_36665, i_36669)}; invoke(t70080, NM(2), SITE(43465), t70081, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_36668, SITE(43466)), Value(2.0), 1) ? out10_36668 : null);
}
// wall22 112778
Value f4350(Value q2_36689, Value x_36690, Value sx_36691, Value n3_36692, Value col2_36693, bool tall2_36646, Box* B13_36434, Value s2_36422, Value U2_36412, Value c0_36406, Value c1_36407, Box* D10_36435, Value win3_36647, Value nc_36650, Value y02_36648, Value dy_36649, Value V4_36404, Box* at15_36428, Value card4_36401, double W9_36410, double T5_36411) { Globals& G = *now_; 
if (tall2_36646) {
{
Value uv_36694 = Value(function(w4351, "uv", 3, {Value(reinterpret_cast<uint64_t>(B13_36434), 0), s2_36422, U2_36412, sx_36691, c0_36406, c1_36407, card4_36401, Value(W9_36410), Value(T5_36411)}, 2)); double k_36695 = std::ceil(((num(D10_36435->v) / num(get(s2_36422, NM(4), SITE(43477)))) - 0.05));
if ((k_36695 < 2.0)) {
(void)f4336(q2_36689, G.SKIN7_3793, col2_36693, n3_36692, uv_36694, undefined, V4_36404, at15_36428);
} else {
{ double i_36700 = 0.0;
for (; (i_36700 < k_36695); (i_36700 = (i_36700 + 1.0))) {
{
Value b0_36701 = add(B13_36434->v, Value(((num(D10_36435->v) * i_36700) / k_36695))); Value b1_36702 = add(B13_36434->v, Value(((num(D10_36435->v) * (i_36700 + 1.0)) / k_36695))); Value ys_36703 = ({ const Value t70102 = q2_36689; ({ const Value t70103[] = {Value(function(w4352, "", 1, {}, 2))}; invoke(t70102, NM(16), SITE(43478), t70103, uint32_t(1)); }); }); double lo_36704 = num(({ const Value t70104 = global(NM(14), SITE(43479)); ({ Arr* t70105 = array(1); spread(t70105, ys_36703); const Value t70105r = invoke(t70104, NM(251), SITE(43480), t70105->a, uint32_t(t70105->n)); keep(t70105); t70105r; }); })); double hi_36705 = num(({ const Value t70106 = global(NM(14), SITE(43481)); ({ Arr* t70107 = array(1); spread(t70107, ys_36703); const Value t70107r = invoke(t70106, NM(250), SITE(43482), t70107->a, uint32_t(t70107->n)); keep(t70107); t70107r; }); }));
(void)({ Value t70108 = listed({listed({x_36690, Value(lo_36704), b0_36701}), listed({x_36690, Value(lo_36704), b1_36702}), listed({x_36690, Value(hi_36705), b1_36702}), listed({x_36690, Value(hi_36705), b0_36701})}); double t70109 = G.SKIN7_3793; f4336(t70108, t70109, col2_36693, n3_36692, Value(function(w4353, "", 3, {U2_36412, s2_36422, c0_36406, c1_36407, b0_36701, b1_36702, card4_36401, Value(W9_36410), Value(T5_36411)}, 2)), undefined, V4_36404, at15_36428); });
}
} }
}
}
} else {
(void)({ double t70110 = (truthy(win3_36647) ? G.WALL4_3794 : G.PLAIN5_3796); f4336(q2_36689, t70110, col2_36693, n3_36692, Value(function(w4354, "", 3, {sx_36691, Value(reinterpret_cast<uint64_t>(B13_36434), 0), Value(reinterpret_cast<uint64_t>(D10_36435), 0), nc_36650, y02_36648, dy_36649}, 2)), win3_36647, V4_36404, at15_36428); });
}
return undefined;
}
// tone3 113607
Value w4463(const Call& c) { (void)c;     Value q2_37370 = c[0]; 
return q2_37370;
}
// own9 114486
bool f4531(Value X_37746, double a2_37623, Value b_37624) { 
return (less(X_37746, Value(a2_37623), 3) && less(X_37746, b_37624, 0));
}
// hall5 114517
double f4536(double n3_37780, Value s2_37781) { Globals& G = *now_; 
return ((less(s2_37781, Value(0.0), 0) && (n3_37780 == 1.0)) ? 0.0 : ((less(s2_37781, Value(0.0), 0) && (n3_37780 == 0.0)) ? 1.0 : ((less(({ const Value t72120[] = {Value(5.0), Value(n3_37780), add(s2_37781, Value(2.0))}; call(G.hash_259, undefined, t72120, uint32_t(3)); }), Value(0.3), 0) && ((n3_37780 * G.G13_3878) < 330.0)) ? 2.0 : 1.0)));
}
// on13 114812
Value f4549(Value e_37933, double i_37934, Value c2_37935, Value A3_37916, double X_37921) { 
Value p_37936 = f4548(e_37933, i_37934, A3_37916, X_37921);
(void)({ const Value t72267 = A3_37916; ({ const Value t72268[] = {p_37936, Value(0.38), c2_37935, Value(0.95)}; invoke(t72267, NM(867), SITE(45008), t72268, uint32_t(4)); }); });
(void)({ const Value t72269 = A3_37916; ({ const Value t72270[] = {p_37936, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t72269, NM(867), SITE(45009), t72270, uint32_t(4)); }); });
return undefined;
}
// function 118661
Value w4730(const Call& c) { (void)c;     Value v_38962 = c[0]; 
return ({ const Value t73697 = v_38962; ({ const Value t73698[] = {Value(1.0)}; invoke(t73697, NM(194), SITE(45936), t73698, uint32_t(1)); }); });
}
// function 118722
Value w4736(const Call& c) { (void)c;     Value v_39034 = c[0]; 
return Value((num(v_39034) * 0.3));
}
// put_ 118858
Value f4754(double X_39123, double Y_39124, double a3_39125, double b_39126, double wN_39106, Value D10_39112) { Globals& G = *now_; 
double q2_39127 = (((Y_39124 * wN_39106) + X_39123) * 4.0);
(void)({ const Value t74691 = ({ const Value t74690[] = {Value((128.0 + (a3_39125 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t74690, uint32_t(3)); }); put(D10_39112, Value(q2_39127), t74691); t74691; });
(void)({ const Value t74693 = ({ const Value t74692[] = {Value((128.0 + (b_39126 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_255, undefined, t74692, uint32_t(3)); }); put(D10_39112, Value((q2_39127 + 1.0)), t74693); t74693; });
return undefined;
}
// f3 119012
Value w4787(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// f3 119015
Value w4789(const Call& c) { (void)c;   const double tw_38983 = num(c.fn->held_()[0]); const double kE_38985 = num(c.fn->held_()[1]); const double S37_38973 = num(c.fn->held_()[2]); const double sideY_38982 = num(c.fn->held_()[3]); const double th2_38984 = num(c.fn->held_()[4]); const double TT_38975 = num(c.fn->held_()[5]);  Value p_39330 = c[0]; 
return ({ Value t74885 = element(p_39330, 0.0); f4763(t74885, element(p_39330, 1.0), Value(0.0), tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975); });
}
// function 119094
Value w4807(const Call& c) { (void)c;   const Value skin3_39237 = c.fn->held_()[0];  Value p_39396 = c[0]; 
return Value(({ Value t74973 = ({ const Value t74971 = skin3_39237; ({ const Value t74972[] = {element(p_39396, 1.0)}; invoke(t74971, NM(386), SITE(46623), t74972, uint32_t(1)); }); }); (num(t74973) - num(element(p_39396, 2.0))); }));
}
// at15 119593
Value f4902(double u_39973, double v_39974, Value a2_39956, Value b_39957, Value d_39959, Value c2_39958) { Globals& G = *now_; 
return listed({({ const Value t75299[] = {({ const Value t75300[] = {element(a2_39956, 0.0), element(b_39957, 0.0), Value(u_39973)}; call(G.I_4001, undefined, t75300, uint32_t(3)); }), ({ const Value t75301[] = {element(d_39959, 0.0), element(c2_39958, 0.0), Value(u_39973)}; call(G.I_4001, undefined, t75301, uint32_t(3)); }), Value(v_39974)}; call(G.I_4001, undefined, t75299, uint32_t(3)); }), ({ const Value t75302[] = {({ const Value t75303[] = {element(a2_39956, 1.0), element(b_39957, 1.0), Value(u_39973)}; call(G.I_4001, undefined, t75303, uint32_t(3)); }), ({ const Value t75304[] = {element(d_39959, 1.0), element(c2_39958, 1.0), Value(u_39973)}; call(G.I_4001, undefined, t75304, uint32_t(3)); }), Value(v_39974)}; call(G.I_4001, undefined, t75302, uint32_t(3)); })});
}
// P15 146951
Value w5069(const Call& c) { (void)c;   const Value cx_41164 = c.fn->held_()[0]; const Value k_41163 = c.fn->held_()[1]; const Value cy_41165 = c.fn->held_()[2];  Value X_41179 = c[0]; Value Y_41180 = c[1]; 
return listed({add(cx_41164, Value((num(X_41179) * num(k_41163)))), Value((num(cy_41165) - (num(Y_41180) * num(k_41163))))});
}
// function 159630
Value w5297(const Call& c) { (void)c;   const Value q2_42127 = c.fn->held_()[0];  Value k2_42135 = c[0]; 
return Value(!truthy(({ const Value t80161 = q2_42127; ({ const Value t80162[] = {k2_42135}; invoke(t80161, NM(305), SITE(50153), t80162, uint32_t(1)); }); })));
}
// heard 159622
Value f5314(Value s2_42184) { Globals& G = *now_; 
Value t_42185 = ({ const Value t80251 = ({ Value t80247; t80247 = ({ const Value t80248 = get(s2_42184, NM(2060), SITE(50261)); if (t80248.none()) goto L80246; get(t80248, NM(1007), SITE(50262)); }); L80246: t80247; }); !truthy(t80251) ? t80251 : ({ const Value t80249 = G.TALK2_5015; ({ const Value t80250[] = {Value(function(w5315, "", 1, {s2_42184}, 2))}; invoke(t80249, NM(380), SITE(50263), t80250, uint32_t(1)); }); }); });
return (truthy(t_42185) ? made(SHAPE(787), {element(t_42185, 0.0), element(t_42185, 3.0), element(t_42185, 4.0)}) : null);
}
Value w5314(const Call& c) { (void)c;  return Value(f5314(c[0])); }
// function 162325
Value w5493(const Call& c) { (void)c;     Value x_42850 = c[0]; 
return ({ const Value t82831 = regex(TX(3583), ""); ({ const Value t82832[] = {x_42850}; invoke(t82831, NM(230), SITE(52747), t82832, uint32_t(1)); }); });
}
// function 162452
Value w5508(const Call& c) { (void)c;     Value x_42910 = c[0]; 
return get(x_42910, NM(2135), SITE(52988));
}
// function 162653
Value w5557(const Call& c) { (void)c;   const Value s2_42952 = c.fn->held_()[0];  Value g_43007 = c[0]; 
return ({ Obj* t83462 = object(2); copyInto(t83462, g_43007); t83462->put(NM(2029), ({ const Value t83463 = get(g_43007, NM(2029), SITE(53340)); ({ const Value t83464[] = {Value(function(w5558, "", 1, {s2_42952}, 2))}; invoke(t83463, NM(16), SITE(53341), t83464, uint32_t(1)); }); })); Value{t83462}; });
}
// function 162665
Value w5561(const Call& c) { Globals& G = *now_; (void)c;     Value k_43016 = c[0]; 
return get(element(G.GEAR_5144, k_43016), NM(507), SITE(53357));
}
// plan4 163561
Value f5593(Value i_43181, Value wide4_43182, Value G17_43183) { Globals& G = *now_; if (missing(wide4_43182)) wide4_43182 = Value(0.0); 
Value A3_43184 = element(G.ART_1559, i_43181); double c2_43185 = (num(({ Value t83899 = get(A3_43184, NM(577), SITE(53640)); add(t83899, get(A3_43184, NM(575), SITE(53641))); })) / 2.0); double h4_43186 = Jmax(1.95, (num(lengthOf(A3_43184, SITE(53642))) / 2.0)); double l_43187 = ((c2_43185 - h4_43186) - 0.22); double r_43188 = ((c2_43185 + h4_43186) + 0.2); Value W9_43189 = Value(array());
(void)f5594(TX(1905), (l_43187 - 1.66), 0.0, TX(2494), undefined, W9_43189);
(void)f5594(TX(3861), (l_43187 - 1.42), 0.155, TX(1905), undefined, W9_43189);
(void)f5594(TX(3862), (l_43187 - 0.52), 0.88, TX(1905), undefined, W9_43189);
(void)f5594(TX(3863), (l_43187 - 1.6), 0.88, TX(1905), undefined, W9_43189);
(void)f5594(TX(3864), (l_43187 - 1.2), 0.88, TX(1905), undefined, W9_43189);
(void)f5594(TX(3865), (l_43187 - 0.98), 0.88, TX(1905), made(SHAPE(224), {listed({Value(0.36), Value(0.15)})}), W9_43189);
(void)f5594(TX(3866), (l_43187 - 1.62), 1.3, TX(1181), undefined, W9_43189);
(void)f5594(TX(3867), (c2_43185 - 2.2), 1.62, TX(1181), undefined, W9_43189);
(void)f5594(TX(3868), (c2_43185 - 0.68), 1.7, TX(1181), undefined, W9_43189);
(void)f5594(TX(1330), (c2_43185 - 0.08), 2.28, TX(1181), undefined, W9_43189);
(void)f5594(TX(3869), (c2_43185 - 0.02), 1.78, TX(1181), made(SHAPE(224), {listed({Value(0.62), Value(0.36)})}), W9_43189);
(void)f5594(TX(182), (c2_43185 + 0.92), 2.02, TX(1181), undefined, W9_43189);
(void)f5594(TX(3870), (c2_43185 + 0.96), 2.05, TX(182), made(SHAPE(224), {listed({Value(0.42), Value(0.27)})}), W9_43189);
(void)f5594(TX(3871), (c2_43185 + 1.44), 2.05, TX(182), made(SHAPE(224), {listed({Value(0.62), Value(0.2)})}), W9_43189);
(void)f5594(TX(3872), (c2_43185 + 1.12), 1.52, TX(1181), made(SHAPE(224), {listed({Value(0.38), Value(0.38)})}), W9_43189);
(void)f5594(TX(3873), (c2_43185 + 1.72), 1.52, TX(1181), made(SHAPE(224), {listed({Value(0.42), Value(0.3)})}), W9_43189);
(void)f5594(TX(749), r_43188, 0.0, TX(2494), undefined, W9_43189);
(void)f5594(TX(3874), (r_43188 - 0.01), 0.88, TX(749), undefined, W9_43189);
(void)f5594(TX(891), (r_43188 + 0.1), 2.2, TX(1181), undefined, W9_43189);
(void)f5594(TX(3875), (r_43188 + 0.78), 1.12, TX(1181), undefined, W9_43189);
(void)f5594(TX(3876), (r_43188 + 0.74), 1.0, TX(1181), made(SHAPE(224), {listed({Value(0.34), Value(0.03)})}), W9_43189);
(void)f5594(TX(3877), (r_43188 + 0.87), 1.03, TX(3876), made(SHAPE(224), {listed({Value(0.082), Value(0.095)})}), W9_43189);
(void)f5594(TX(3878), (r_43188 + 0.68), 0.0, TX(2494), undefined, W9_43189);
(void)f5594(TX(2234), (r_43188 + 1.5), 0.0, TX(2494), made(SHAPE(224), {listed({Value(0.65), Value(0.41)})}), W9_43189);
(void)f5594(TX(3879), (r_43188 + 1.55), 0.41, TX(2234), undefined, W9_43189);
(void)f5594(TX(3880), (r_43188 + 1.97), 0.41, TX(2234), made(SHAPE(880), {TX(787)}), W9_43189);
(void)f5594(TX(3881), (r_43188 + 1.44), 1.1, TX(1181), undefined, W9_43189);
if (less(wide4_43182, Value(0.7), 1)) {
{
(void)f5594(TX(3882), (l_43187 - 2.42), 0.0, TX(2494), made(SHAPE(224), {listed({Value(0.65), Value(1.03)})}), W9_43189);
(void)f5594(TX(3883), (l_43187 - 2.36), 1.55, TX(1181), made(SHAPE(224), {listed({Value(0.52), Value(0.72)})}), W9_43189);
}
}
if (less(wide4_43182, Value(1.6), 1)) {
(void)f5594(TX(3884), (r_43188 + 2.5), 0.0, TX(2494), undefined, W9_43189);
}
if (less(wide4_43182, Value(2.6), 1)) {
(void)f5594(TX(250), (r_43188 + 2.95), 0.0, TX(2494), made(SHAPE(224), {listed({Value(0.92), Value(2.05)})}), W9_43189);
}
return made(SHAPE(881), {W9_43189, ({ const Value t83900 = global(NM(51), SITE(53643)); ({ const Value t83901[] = {({ const Value t83902 = W9_43189; ({ const Value t83903[] = {Value(function(w5595, "", 1, {}, 2))}; invoke(t83902, NM(16), SITE(53644), t83903, uint32_t(1)); }); })}; invoke(t83900, NM(1122), SITE(53645), t83901, uint32_t(1)); }); }), Value(l_43187), Value(r_43188), Value(c2_43185), listed({Value(Jmin((c2_43185 - 1.65), (truthy(({ const Value t83907 = ({ Value t83905; t83905 = ({ const Value t83906 = G17_43183; if (t83906.none()) goto L83904; get(t83906, NM(2244), SITE(53647)); }); L83904: t83905; }); !truthy(t83907) ? t83907 : get(G17_43183, NM(970), SITE(53648)); })) ? (num(get(G17_43183, NM(1993), SITE(53646))) - 0.75) : 9000000000.0))), Value(Jmax((c2_43185 + 1.65), num((truthy(({ const Value t83911 = ({ Value t83909; t83909 = ({ const Value t83910 = G17_43183; if (t83910.none()) goto L83908; get(t83910, NM(2244), SITE(53650)); }); L83908: t83909; }); !truthy(t83911) ? t83911 : get(G17_43183, NM(970), SITE(53651)); })) ? add(get(G17_43183, NM(1993), SITE(53649)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_43185 - 1.35)), Value((c2_43185 + 1.15))}), Value((r_43188 + 0.4))});
}
Value w5593(const Call& c) { (void)c;  return Value(f5593(c[0], c[1], c[2])); }
// function 164616
Value w5685(const Call& c) { (void)c;   const Value X_43495 = c.fn->held_()[0]; const Value G17_43494 = c.fn->held_()[1]; const Value mx_43497 = c.fn->held_()[2]; const bool clu_43496 = truthy(c.fn->held_()[3]); const Value t_43498 = c.fn->held_()[4];  Value p_43501 = c[0]; 
(void)({ const Value t84569 = p_43501; ({ const Value t84570[] = {X_43495, Value(0.0), Value(function(w5686, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t84569, NM(457), SITE(54089), t84570, uint32_t(6)); }); });
(void)({ const Value t84571 = p_43501; ({ const Value t84572[] = {X_43495, Value(0.195), Value(function(w5687, "", 1, {G17_43494}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t84571, NM(457), SITE(54090), t84572, uint32_t(6)); }); });
(void)({ const Value t84573 = p_43501; ({ const Value t84574[] = {Value((num(mx_43497) - 0.44)), Value(0.76), Value(function(w5688, "", 1, {Value(clu_43496), t_43498}, 2)), Value((clu_43496 ? 0.0 : (0.1 * std::sin((num(t_43498) * 2.0))))), Value(1.4)}; invoke(t84573, NM(457), SITE(54091), t84574, uint32_t(5)); }); });
return undefined;
}
// function 164623
Value w5688(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_43496 = truthy(c.fn->held_()[0]); const Value t_43498 = c.fn->held_()[1];  Value p2_43504 = c[0]; 
return (clu_43496 ? ({ const Value t84580[] = {p2_43504, made(SHAPE(894), {Value(less(t_43498, Value(2.5), 1))})}; call(G.clutch_1766, undefined, t84580, uint32_t(2)); }) : ({ const Value t84581[] = {p2_43504}; call(G.gears_1803, undefined, t84581, uint32_t(1)); }));
}
// at 164629
Value w5692(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_43510 = num(c.fn->held_()[0]); const Value a2_43507 = c.fn->held_()[1]; const Value c2_43505 = c.fn->held_()[2]; const Value x_43513 = c.fn->held_()[3]; const double d_43512 = num(c.fn->held_()[4]); const Value ex_43511 = c.fn->held_()[5]; const Value y02_43514 = c.fn->held_()[6]; const Value up6_43509 = c.fn->held_()[7];  Value t_43518 = c[0]; 
if (less(t_43518, Value(cut3_43510), 3)) {
{
Value q2_43521 = ({ const Value t84595 = a2_43507; ({ const Value t84596[] = {t_43518}; invoke(t84595, NM(54), SITE(54106), t84596, uint32_t(1)); }); });
for (Walk t84597(get(q2_43521, NM(2264), SITE(54107))); t84597.next();) { Value m4_43522 = t84597.now();
(void)({ const Value t84598 = get(c2_43505, NM(949), SITE(54108)); set(m4_43522, NM(949), t84598, SITE(54109)); t84598; });
}
return q2_43521;
}
}
double run9_43519 = ({ Value t84601 = ({ const Value t84599[] = {t_43518, Value(0.6), Value(0.75)}; call(G.S16_5359, undefined, t84599, uint32_t(3)); }); (num(t84601) * (1.0 - (0.55 * num(({ const Value t84600[] = {t_43518, Value(1.5), Value(cut3_43510)}; call(G.S16_5359, undefined, t84600, uint32_t(3)); }))))); }); Value m3_43520 = ({ const Value t84602[] = {t_43518, get(c2_43505, NM(949), SITE(54110)), x_43513, Value(d_43512), made(SHAPE(119), {(less(t_43518, Value(0.7), 0) ? TX(4013) : ({ 0.0; undefined; }))})}; call(G.lies2_5366, undefined, t84602, uint32_t(5)); });
if (less(t_43518, Value(0.7), 0)) {
(void)({ const Value t84603[] = {m3_43520, add(ex_43511, Value((d_43512 * 0.12))), add(y02_43514, Value((0.03 * num(({ const Value t84604[] = {Value(Jmin(num(t_43518), 0.6)), Value(0.02)}; call(G.swing2_5347, undefined, t84604, uint32_t(2)); })))))}; call(G.reach5_5362, undefined, t84603, uint32_t(3)); });
} else {
(void)({ const Value t84605[] = {m3_43520, add(ex_43511, Value((d_43512 * 0.5))), Value((G.LIE_5361 + 0.34))}; call(G.reach5_5362, undefined, t84605, uint32_t(3)); });
}
return made(SHAPE(892), {made(SHAPE(273), {up6_43509}), listed({m3_43520}), listed({({ const Value t84606[] = {x_43513, Value(d_43512)}; call(G.board8_5363, undefined, t84606, uint32_t(2)); })}), listed({Value(function(w5693, "", 1, {ex_43511, t_43518, Value(run9_43519), y02_43514}, 2))})});
}
// function 167067
Value w5898(const Call& c) { (void)c;   const Value t_44174 = c.fn->held_()[0];  Value p2_44183 = c[0]; 
(void)({ const Value t86573 = p2_44183; ({ const Value t86574[] = {Value(0.0), Value(0.0), Value(function(w5899, "", 1, {t_44174}, 2)), Value((0.06 * std::sin((num(t_44174) * 1.4))))}; invoke(t86573, NM(457), SITE(55147), t86574, uint32_t(4)); }); });
return undefined;
}
// hot3 168116
double f5990(Value t_44472, double dies_44467) { Globals& G = *now_; 
return ({ double t87236 = (0.9 * num(({ const Value t87234[] = {t_44472, Value(2.6), Value(dies_44467)}; call(G.S19_5512, undefined, t87234, uint32_t(3)); }))); (t87236 * (1.0 - (0.75 * num(({ const Value t87235[] = {t_44472, Value(dies_44467), Value((dies_44467 + 5.0))}; call(G.S19_5512, undefined, t87235, uint32_t(3)); }))))); });
}
// function 168235
Value w6043(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44621 = c[0]; 
return ({ const Value t87481[] = {p2_44621, Value(0.5)}; call(G.sack_1827, undefined, t87481, uint32_t(2)); });
}
// function 168476
Value w6097(const Call& c) { (void)c;     Value v_44813 = c[0]; 
return Value(double(i32((num(v_44813) * 0.52)) | i32(0.0)));
}
// function 168556
Value w6110(const Call& c) { (void)c;   const Value wx_44874 = c.fn->held_()[0];  Value p3_44892 = c[0]; 
(void)({ const Value t88007 = p3_44892; ({ const Value t88008[] = {wx_44874, Value(1.12), Value(0.8), Value(0.82), ({ const Value t88009 = p3_44892; ({ const Value t88010[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4569)}), listed({Value(1.0), TX(4570)})}; invoke(t88009, NM(265), SITE(56058), t88010, uint32_t(6)); }); }), Value(0.0)}; invoke(t88007, NM(157), SITE(56059), t88008, uint32_t(6)); }); });
return undefined;
}
// on52 168614
Value f6116(double n4_44934, bool one9_44913) { Globals& G = *now_; 
return (one9_44913 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t88079[] = {({ Value t88081 = G.STAR2_5575; element(t88081, double(i32(num(({ const Value t88080[] = {Value(n4_44934), Value(0.0), Value(4.0)}; call(G.clamp42_5567, undefined, t88080, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_5574, undefined, t88079, uint32_t(1)); }));
}
// at 168904
Value w6189(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_45174 = c.fn->held_()[0]; const Value c2_45172 = c.fn->held_()[1]; const double mx_45176 = num(c.fn->held_()[2]); const Value wy_45175 = c.fn->held_()[3];  Value t_45177 = c[0]; 
Value arc2_45178 = ({ const Value t88493 = ({ const Value t88491[] = {t_45177, Value(0.5), Value(1.5)}; call(G.on8_5571, undefined, t88491, uint32_t(3)); }); truthy(t88493) ? t88493 : ({ const Value t88492[] = {t_45177, Value(1.8), Value(3.0)}; call(G.on8_5571, undefined, t88492, uint32_t(3)); }); }); double f3_45179 = (truthy(arc2_45178) ? (0.55 + (0.45 * std::fabs(({ double t88494 = std::sin((num(t_45177) * 91.0)); (t88494 * std::sin(((num(t_45177) * 57.0) + 1.0))); })))) : 0.0); Value wux_45180 = add(wx_45174, Value((0.2 * num(({ const Value t88495[] = {Value(((num(t_45177) - 0.5) / 2.5))}; call(G.clamp42_5567, undefined, t88495, uint32_t(1)); }))))); Value m3_45181 = ({ Value t88496 = get(c2_45172, NM(949), SITE(56314)); Value t88497 = listed({listed({Value(0.0), Value(mx_45176), TX(2222), made(SHAPE(1025), {TX(4597), Value(1.0)})}), listed({Value(3.15), Value(mx_45176), TX(2222), made(SHAPE(1025), {TX(4603), Value(1.0)})})}); f5674(t_45177, t88496, t88497, made(SHAPE(210), {Value(1.0)})); }); Value gr_45182 = ({ const Value t88498[] = {t_45177, Value(3.4), Value(4.3)}; call(G.on8_5571, undefined, t88498, uint32_t(3)); }); Value gx_45183 = ({ Value t88500 = add(wx_45174, Value(0.02)); add(t88500, Value((0.17 * num(({ const Value t88499[] = {t_45177, Value(3.4), Value(4.3)}; call(G.S21_5570, undefined, t88499, uint32_t(3)); }))))); }); double lift6_45184 = ({ double t88503 = (0.1 * (1.0 - num(({ const Value t88501[] = {t_45177, Value(3.15), Value(3.4)}; call(G.S21_5570, undefined, t88501, uint32_t(3)); })))); (t88503 + (0.12 * num(({ const Value t88502[] = {t_45177, Value(4.3), Value(4.5)}; call(G.S21_5570, undefined, t88502, uint32_t(3)); })))); });
if (less(t_45177, Value(3.15), 0)) {
(void)({ double t88505 = (num(wux_45180) - 0.16); f5675(m3_45181, Value(t88505), ({ Value t88504 = add(wy_45175, Value(0.05)); add(t88504, Value((0.008 * std::sin((num(t_45177) * 21.0))))); }), undefined); });
} else {
(void)({ double t88506 = (num(gx_45183) - 0.19); Value t88507 = add(add(wy_45175, Value(0.1)), Value(lift6_45184)); f5675(m3_45181, Value(t88506), t88507, made(SHAPE(987), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(1029), {Value(object()), listed({m3_45181}), listed({Value(function(w6190, "", 1, {wx_45174, wy_45175, t_45177, wux_45180, arc2_45178, gx_45183}, 2))}), made(SHAPE(1028), {wux_45180, wy_45175, Value(f3_45179)}), gr_45182, Value(function(w6191, "fx", 3, {arc2_45178, wux_45180, wy_45175, t_45177, gr_45182, gx_45183}, 2))});
}
// function 171275
Value w6242(const Call& c) { (void)c;     Value l_45430 = c[0]; 
return ({ const Value t88949 = global(NM(14), SITE(56621)); ({ Arr* t88950 = array(1); spread(t88950, ({ const Value t88951 = l_45430; ({ const Value t88952[] = {Value(function(w6243, "", 1, {}, 2))}; invoke(t88951, NM(16), SITE(56622), t88952, uint32_t(1)); }); })); const Value t88950r = invoke(t88949, NM(251), SITE(56623), t88950->a, uint32_t(t88950->n)); keep(t88950); t88950r; }); });
}
// function 171632
Value w6306(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45682 = c.fn->held_()[0]; const double B13_45679 = num(c.fn->held_()[1]); const Value a2_45676 = c.fn->held_()[2];  Value p_45686 = c[0]; 
double u_45687 = ((num(t_45682) - B13_45679) - 0.5);
if (truthy(({ const Value t89366[] = {Value(u_45687), Value(0.0), Value(1.2)}; call(G.on11_5683, undefined, t89366, uint32_t(3)); }))) {
{ double n3_45688 = 0.0;
for (; (n3_45688 < 6.0); (n3_45688 = (n3_45688 + 1.0))) {
(void)({ const Value t89368 = p_45686; ({ const Value t89369[] = {({ Value t89370 = add(a2_45676, Value(0.6)); add(t89370, Value((((n3_45688 - 2.5) * 0.05) * (1.0 + (u_45687 * 2.0))))); }), Value(((1.2 + (u_45687 * 0.12)) + (0.02 * Jmod(n3_45688, 3.0)))), Value((0.02 + (0.03 * u_45687))), glue({TX(4682), Value((0.35 * (1.0 - (u_45687 / 1.2)))), TX(22)}), Value(0.0)}; invoke(t89368, NM(142), SITE(56948), t89369, uint32_t(5)); }); });
} }
}
return undefined;
}
// party 171660
Value f6307(Value c2_45689, Value d_45690) { Globals& G = *now_; 
const Value t89371 = c2_45689; needObject(t89371); Value P15_45691 = get(t89371, NM(677), SITE(56949)); Value G17_45692 = get(t89371, NM(451), SITE(56950)); Value a2_45693 = ({ const Value t89372[] = {P15_45691, Value(2.2)}; call(G.spot5_5688, undefined, t89372, uint32_t(2)); }); double tall2_45694 = (((less(get(G17_45692, NM(2256), SITE(56951)), Value(1.3), 1) || less(get(G17_45692, NM(454), SITE(56952)), Value(1.6), 1)) || equal(get(G17_45692, NM(454), SITE(56953)), Value(true))) ? 0.0 : 1.0); double len2_45695 = 13.8; double A3_45696 = 5.3; double B13_45697 = 8.3; Value table10_45698 = add(a2_45693, Value(0.98)); Value view10_45699 = listed({Value((num(add(add(get(G17_45692, NM(577), SITE(56954)), a2_45693), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(929), {Value(len2_45695), listed({Value(A3_45696), Value(B13_45697)}), Value(function(w6308, "view", 1, {Value(A3_45696), Value(B13_45697), P15_45691, view10_45699}, 2)), listed({listed({Value(0.6), TX(2967), TX(4676)}), listed({Value(2.2), TX(2969), TX(4683)}), listed({Value((B13_45697 + 0.8)), TX(2968), TX(4684)})}), listed({listed({Value(0.2), TX(4671), Value((-2.0))}), listed({Value((B13_45697 + 0.9)), TX(1307), Value(3.0), Value(0.7), Value((B13_45697 + 3.0))}), listed({Value(11.8), TX(827), Value(0.0), Value(0.6)})}), Value(function(w6309, "at", 1, {Value(B13_45697), G17_45692, Value(tall2_45694), a2_45693, Value(A3_45696), table10_45698, P15_45691, d_45690}, 0))});
}
// CRASH 177394
Value f6350(double held6_45911) { 
return made(SHAPE(1080), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(4018), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4494), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4795), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w6351, "back", 3, {Value(held6_45911)}, 2)), Value(function(w6354, "live", 3, {Value(held6_45911)}, 2)), Value(function(w6356, "over", 1, {Value(held6_45911)}, 2))});
}
// keepBest 179872
bool f6384(Value t_45990) { Globals& G = *now_; if (missing(t_45990)) t_45990 = get(G.host3_5989, NM(979), SITE(57737)); 
Value r_45991 = get(G.S36_6008, NM(361), SITE(57738));
if (truthy(({ const Value t90224 = ({ const Value t90223 = ({ const Value t90222 = ({ const Value t90221 = ({ const Value t90220 = get(G.S36_6008, NM(1847), SITE(57739)); truthy(t90220) ? t90220 : Value(!truthy(r_45991)); }); truthy(t90221) ? t90221 : Value(looseEqual(get(r_45991, NM(2128), SITE(57740)), null)); }); truthy(t90222) ? t90222 : get(r_45991, NM(519), SITE(57741)); }); truthy(t90223) ? t90223 : get(r_45991, NM(1413), SITE(57742)); }); truthy(t90224) ? t90224 : Value(less(get(t_45990, NM(1818), SITE(57743)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t90225 = true; set(r_45991, NM(1413), Value(t90225), SITE(57744)); t90225; });
Value b_45992 = ({ const Value t90226 = G.store4_4747; ({ const Value t90227[] = {get(r_45991, NM(213), SITE(57745)), null}; invoke(t90226, NM(196), SITE(57746), t90227, uint32_t(2)); }); });
if (truthy(({ const Value t90229 = b_45992; !truthy(t90229) ? t90229 : Value(({ Value t90228 = get(b_45992, NM(2128), SITE(57747)); less(t90228, get(r_45991, NM(2128), SITE(57748)), 2); })); }))) {
return false;
}
(void)({ const Value t90230 = G.store4_4747; ({ const Value t90231[] = {get(r_45991, NM(213), SITE(57749)), made(SHAPE(1103), {get(r_45991, NM(2128), SITE(57750)), get(r_45991, NM(1936), SITE(57751)), get(t_45990, NM(1505), SITE(57752)), get(r_45991, NM(2407), SITE(57753)), get(r_45991, NM(1023), SITE(57754)), get(r_45991, NM(0), SITE(57755)), get(r_45991, NM(1940), SITE(57756))})}; invoke(t90230, NM(199), SITE(57757), t90231, uint32_t(2)); }); });
return true;
}
// getOut 181833
Value f6424(Value kind3_46134) { Globals& G = *now_; 
(void)(G.holdOut_6262 = Value(0.0));
if (truthy(({ const Value t90901 = ({ const Value t90900 = ({ const Value t90899 = get(G.tour_6259, NM(2447), SITE(58453)); !truthy(t90899) ? t90899 : Value(!truthy(get(G.tour_6259, NM(964), SITE(58454)))); }); !truthy(t90900) ? t90900 : get(get(G.host3_5989, NM(979), SITE(58455)), NM(38), SITE(58456)); }); !truthy(t90901) ? t90901 : Value(!truthy(get(get(G.S36_6008, NM(970), SITE(58457)), NM(967), SITE(58458)))); }))) {
{
(void)(G.inD_6263 = ({ const Value t90902 = call(G.auto2_6166, undefined, nullptr, uint32_t(0)); !truthy(t90902) ? t90902 : Value(less(get(get(G.host3_5989, NM(979), SITE(58459)), NM(38), SITE(58460)), Value(0.0), 1)); }));
(void)({ const Value t90903 = G.host3_5989; ({ const Value t90904[] = {TX(4969), made(SHAPE(67), {Value(0.0)})}; invoke(t90903, NM(2386), SITE(58461), t90904, uint32_t(2)); }); });
}
}
(void)({ const Value t90905[] = {Value(0.0)}; call(G.setGas_6067, undefined, t90905, uint32_t(1)); });
(void)({ const Value t90906[] = {Value(0.0)}; call(G.setBrake_6068, undefined, t90906, uint32_t(1)); });
(void)(G.byUp_6088 = (G.byDown_6089 = num((G.byPad_6090 = Value((G.byKey2_6091 = 0.0))))));
(void)(G.downFoot_6163 = Value(false));
(void)call(G.foot7_6092, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_6098)) {
{
(void)(G.handSelf_6101 = true);
(void)({ const Value t90907[] = {Value(true)}; call(G.hand6_6102, undefined, t90907, uint32_t(1)); });
}
}
(void)call(G.aUp_6148, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6169, undefined, nullptr, uint32_t(0));
(void)f6404(Value(false));
(void)({ const Value t90908[] = {Value(false)}; call(G.horn2_6125, undefined, t90908, uint32_t(1)); });
if (truthy(({ const Value t90909 = G.tour_6259; ({ const Value t90910[] = {kind3_46134}; invoke(t90909, NM(141), SITE(58462), t90910, uint32_t(1)); }); }))) {
(void)({ const Value t90911[] = {Value(15.0)}; call(G.buzz_6046, undefined, t90911, uint32_t(1)); });
}
return undefined;
}
// bare5 182150
Value f6430() { Globals& G = *now_; 
bool h4_46138 = ((!!truthy(get(G.pad2_6284, NM(131), SITE(58479))) && !!truthy(get(get(G.S36_6008, NM(2426), SITE(58480)), NM(1480), SITE(58481)))) && !truthy(call(G.away2_6258, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t90932 = get(G.body2_5982, NM(18), SITE(58482)); ({ const Value t90933[] = {TX(4832)}; invoke(t90932, NM(2413), SITE(58483), t90933, uint32_t(1)); }); }), Value(h4_46138))) {
{
(void)({ const Value t90934 = get(G.body2_5982, NM(18), SITE(58484)); ({ const Value t90935[] = {TX(4832), Value(h4_46138)}; invoke(t90934, NM(19), SITE(58485), t90935, uint32_t(2)); }); });
if (truthy(get(G.S36_6008, NM(970), SITE(58486)))) {
{
(void)({ Value t90937 = G.mini_5996; ({ const Value t90936 = call(G.sideWant_6202, undefined, nullptr, uint32_t(0)); set(t90937, NM(2383), t90936, SITE(58487)); t90936; }); });
(void)({ const Value t90938 = G.mini_5996; ({ const Value t90939[] = {get(G.S36_6008, NM(970), SITE(58488)), get(get(get(G.S36_6008, NM(970), SITE(58489)), NM(2193), SITE(58490)), NM(1920), SITE(58491))}; invoke(t90938, NM(2384), SITE(58492), t90939, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t90942 = G.tour_6259; ({ const double t90941 = ({ const double t90940 = 0.0; set(G.strip4_6000, NM(1733), Value(t90940), SITE(58493)); t90940; }); set(t90942, NM(1733), Value(t90941), SITE(58494)); t90941; }); });
return undefined;
}
// function 703
Value w6558(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46509 = c[0]; 
Value o_46510 = ({ Arr* t92584 = array(1); spread(t92584, c2_46509); Value{t92584}; });
(void)({ const Value t92589 = ({ const Value t92588 = ({ const Value t92587 = ({ Value t92585 = G.NAMES_80; element(t92585, element(c2_46509, 0.0)); }); truthy(t92587) ? t92587 : ({ Value t92586 = G.SIDE_107; element(t92586, element(c2_46509, 0.0)); }); }); truthy(t92588) ? t92588 : element(c2_46509, 1.0); }); put(o_46510, Value(1.0), t92589); t92589; });
return o_46510;
}
// function 730
Value w6566(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46519 = c.fn->held_()[0]; const Value calm2_46520 = c.fn->held_()[1];  Value c2_46528 = c[0]; 
return ({ const Value t92637[] = {c2_46528, t_46519, calm2_46520}; call(G.value_97, undefined, t92637, uint32_t(3)); });
}
// bend 1561
Value w6690(const Call& c) { (void)c;     Value r_47171 = c[0]; 
double m3_47172 = ((std::ceil(((num(r_47171) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_47172), Value(118.0)})});
}
// function 1582
Value w6693(const Call& c) { (void)c;   const Value p_47177 = c.fn->held_()[0]; const Value clamp54_47037 = c.fn->held_()[1];  const Value t93914 = listOf(c[0]); Value n3_47184 = element(t93914, 0.0); Value s2_47185 = element(t93914, 1.0); Value f3_47186 = element(t93914, 2.0); Value c2_47187 = element(t93914, 3.0); Value i_47188 = c[1]; 
double y_47189 = ((-53.0) + (num(i_47188) * 21.5));
(void)({ const Value t93915 = p_47177; ({ const Value t93916[] = {n3_47184, Value(60.0), Value(y_47189), Value(8.0), TX(5313), made(SHAPE(1168), {TX(13), Value(40.0), Value(1.0)})}; invoke(t93915, NM(39), SITE(61436), t93916, uint32_t(6)); }); });
(void)({ const Value t93917 = p_47177; ({ const Value t93918[] = {s2_47185, Value(138.0), Value(y_47189), Value(9.6), TX(5314), made(SHAPE(1169), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t93917, NM(39), SITE(61437), t93918, uint32_t(6)); }); });
(void)({ const Value t93919 = p_47177; ({ const Value t93920[] = {Value(60.0), Value((y_47189 + 6.0)), Value(78.0), Value(6.0), TX(5315)}; invoke(t93919, NM(244), SITE(61438), t93920, uint32_t(5)); }); });
(void)({ const Value t93921 = p_47177; ({ const Value t93922[] = {Value(60.0), Value((y_47189 + 6.0)), Value((78.0 * num(({ const Value t93923[] = {f3_47186}; call(clamp54_47037, undefined, t93923, uint32_t(1)); })))), Value(6.0), c2_47187}; invoke(t93921, NM(244), SITE(61439), t93922, uint32_t(5)); }); });
return undefined;
}
// live 2482
Value w6757(const Call& c) { (void)c; Value self = c.self;  const Value water5_47040 = c.fn->held_()[0]; const Value fuel2_47041 = c.fn->held_()[1]; const Value oilP2_47038 = c.fn->held_()[2]; const Value clk2_47035 = c.fn->held_()[3]; const Value clamp54_47037 = c.fn->held_()[4]; const Value SANS3_47049 = c.fn->held_()[5]; const Value SOFT9_47053 = c.fn->held_()[6]; const Value U2_47046 = c.fn->held_()[7];  Value p_47638 = c[0]; Value S37_47639 = c[1]; Value D10_47640 = c[2]; Value v_47641 = c[3]; 
Value t_47642 = get(v_47641, NM(152), SITE(62179)); Value N8_47643 = TX(5616); const Value t95193 = listOf(get(self, NM(191), SITE(62180))); Value l_47644 = element(t95193, 0.0); Value m3_47645 = element(t95193, 1.0); Value q2_47646 = element(t95193, 2.0); const Value t95194 = listOf(get(self, NM(120), SITE(62181))); Value a2_47647 = element(t95194, 0.0); Value b_47648 = element(t95194, 1.0); Value r_47649 = element(t95194, 2.0);
(void)({ const Value t95200 = listed({listed({TX(5575), ({ const Value t95195 = get(v_47641, NM(131), SITE(62182)); !truthy(t95195) ? t95195 : Value(!truthy(get(t_47642, NM(2390), SITE(62183)))); })}), listed({TX(5575), ({ const Value t95198 = ({ const Value t95196 = get(v_47641, NM(131), SITE(62184)); !truthy(t95196) ? t95196 : get(t_47642, NM(2390), SITE(62185)); }); !truthy(t95198) ? t95198 : Value(less(({ const Value t95197 = get(t_47642, NM(2539), SITE(62186)); truthy(t95197) ? t95197 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5300), ({ const Value t95199 = get(v_47641, NM(131), SITE(62187)); !truthy(t95199) ? t95199 : Value(!!truthy(get(t_47642, NM(2540), SITE(62188)))); })}), listed({TX(5575), Value(!!truthy(get(t_47642, NM(593), SITE(62189))))})}); ({ const Value t95201[] = {Value(function(w6758, "", 2, {p_47638}, 2))}; invoke(t95200, NM(21), SITE(62190), t95201, uint32_t(1)); }); });
(void)({ const Value t95205 = listed({listed({({ const Value t95202[] = {t_47642}; call(water5_47040, undefined, t95202, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t95203[] = {t_47642, D10_47640}; call(fuel2_47041, undefined, t95203, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t95204[] = {t_47642}; call(oilP2_47038, undefined, t95204, uint32_t(1)); }), Value(72.0)})}); ({ const Value t95206[] = {Value(function(w6759, "", 1, {clk2_47035, clamp54_47037, p_47638, N8_47643, l_47644, q2_47646, m3_47645}, 2))}; invoke(t95205, NM(21), SITE(62191), t95206, uint32_t(1)); }); });
(void)({ Value t95207 = get(v_47641, NM(940), SITE(62192)); f6672(p_47638, t95207, a2_47647, add(b_47648, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT9_47053); });
(void)({ const Value t95208 = p_47638; ({ const Value t95209[] = {get(v_47641, NM(38), SITE(62193)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t95210 = v_47641; ({ const Value t95211[] = {TX(5606), TX(5617)}; invoke(t95210, NM(268), SITE(62194), t95211, uint32_t(2)); }); }), ({ Obj* t95212 = object(2); copyInto(t95212, SANS3_47049); t95212->put(NM(2432), Value(18.0)); Value{t95212}; })}; invoke(t95208, NM(2580), SITE(62195), t95209, uint32_t(6)); }); });
for (Walk t95213(listed({listed({a2_47647, b_47648, ({ const Value t95215[] = {Value(((-132.0) + (264.0 * num(f6677(v_47641, Value(400.0), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t95215, uint32_t(1)); }), Value((num(r_47649) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t95216 = p_47638; ({ const Value t95217[] = {S37_47639, get(v_47641, NM(0), SITE(62196))}; invoke(t95216, NM(1421), SITE(62197), t95217, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t95213.next();) { const Value t95214 = listOf(t95213.now()); Value X_47656 = element(t95214, 0.0); Value y_47657 = element(t95214, 1.0); Value w_47658 = element(t95214, 2.0); Value n3_47659 = element(t95214, 3.0); Value h4_47660 = element(t95214, 4.0);
{
(void)({ const Value t95218 = p_47638; ({ const Value t95219[] = {X_47656, y_47657, w_47658, TX(5280), n3_47659, Value(3.6), N8_47643, Value(10.0)}; invoke(t95218, NM(593), SITE(62198), t95219, uint32_t(8)); }); });
(void)({ const Value t95220 = p_47638; ({ const Value t95221[] = {X_47656, y_47657, h4_47660, TX(322)}; invoke(t95220, NM(261), SITE(62199), t95221, uint32_t(4)); }); });
(void)({ const Value t95222 = p_47638; ({ const Value t95223[] = {X_47656, y_47657, h4_47660, Value(1.0), TX(4188)}; invoke(t95222, NM(48), SITE(62200), t95223, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3408
Value w6842(const Call& c) { (void)c; Value self = c.self;  const Value figured_47065 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value TOP13_47057 = c.fn->held_()[2]; const Value bodyOf3_47047 = c.fn->held_()[3]; const Value U2_47046 = c.fn->held_()[4];  Value p_48228 = c[0]; Value S37_48229 = c[1]; Value D10_48230 = c[2]; 
Value W9_48231 = TX(5833); Value R4_48232 = TX(5834); Value Y_48233 = TX(5835); Value st4_48234 = made(SHAPE(1135), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t96635 = p_48228; ({ const Value t96636[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t96637 = p_48228; ({ const Value t96638[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5836), TX(5837), TX(5467)}; invoke(t96637, NM(1103), SITE(63006), t96638, uint32_t(7)); }); }), TX(5287), Value(1.4)}; invoke(t96635, NM(112), SITE(63007), t96636, uint32_t(8)); }); });
(void)({ const Value t96639 = p_48228; ({ const Value t96640[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5441), TX(5260), Value(1.2)}; invoke(t96639, NM(112), SITE(63008), t96640, uint32_t(8)); }); });
for (Walk t96641(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t96641.next();) { const Value t96642 = listOf(t96641.now()); Value l_48236 = element(t96642, 0.0); Value w_48237 = element(t96642, 1.0);
(void)({ const Value t96643 = p_48228; ({ const Value t96644[] = {l_48236, Value((-75.0)), w_48237, Value(150.0), Value(2.0), (equal(l_48236, Value((-5.0))) ? TX(5339) : ({ const Value t96645 = p_48228; ({ const Value t96646[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5838), TX(5647)}; invoke(t96645, NM(1103), SITE(63009), t96646, uint32_t(6)); }); })), TX(1803), Value(0.8)}; invoke(t96643, NM(112), SITE(63010), t96644, uint32_t(8)); }); });
}
(void)({ const Value t96647 = p_48228; ({ const Value t96648[] = {S37_48229, Value(58.0), made(SHAPE(1164), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W9_48231, W9_48231, W9_48231})})}; invoke(t96647, NM(2581), SITE(63011), t96648, uint32_t(3)); }); });

(void)({ double t96649 = (num(get(S37_48229, NM(24), SITE(63012))) - 1000.0); f6843(Value(t96649), get(S37_48229, NM(24), SITE(63013)), Y_48233, p_48228, S37_48229); });
(void)({ Value t96650 = get(S37_48229, NM(24), SITE(63014)); f6843(t96650, get(S37_48229, NM(250), SITE(63015)), R4_48232, p_48228, S37_48229); });
(void)({ const Value t96651 = p_48228; ({ const Value t96652[] = {S37_48229, Value(42.5), Value(10.0), W9_48231, made(SHAPE(1175), {st4_48234})}; invoke(t96651, NM(2582), SITE(63016), t96652, uint32_t(5)); }); });
(void)({ const Value t96653 = p_48228; ({ const Value t96654[] = {TX(5275), Value((-67.0)), Value((-15.0)), Value(6.8), W9_48231}; invoke(t96653, NM(108), SITE(63017), t96654, uint32_t(5)); }); });
(void)({ const Value t96655 = p_48228; ({ const Value t96656[] = {add(TX(5277), get(S37_48229, NM(2583), SITE(63018))), Value((-67.0)), Value((-7.0)), Value(6.2), W9_48231}; invoke(t96655, NM(108), SITE(63019), t96656, uint32_t(5)); }); });
(void)({ const Value t96657 = p_48228; ({ const Value t96658[] = {TX(5839), Value((-67.0)), Value(56.0), Value(5.4), W9_48231, made(SHAPE(1178), {Value(62.0), Value(5.0)})}; invoke(t96657, NM(108), SITE(63020), t96658, uint32_t(6)); }); });
(void)({ const Value t96659[] = {p_48228, Value(67.0), Value(6.0), Value(58.0), f6673(D10_48230, TOP13_47057, bodyOf3_47047), made(SHAPE(1186), {Value((-118.0)), Value(118.0), Value(8.8), st4_48234, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_47065, undefined, t96659, uint32_t(6)); });
if (f6675(U2_47046)) {
{
Value a2_48242 = ({ const Value t96660[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f6676(f6673(D10_48230, TOP13_47057, bodyOf3_47047), U2_47046)))))}; call(clk2_47035, undefined, t96660, uint32_t(1)); }); double c2_48243 = std::cos(num(a2_48242)); double s2_48244 = std::sin(num(a2_48242));
(void)({ const Value t96661 = p_48228; ({ const Value t96662[] = {R4_48232, Value(3.0), Value((67.0 + (c2_48243 * 58.0))), Value((6.0 + (s2_48244 * 58.0))), Value((67.0 + (c2_48243 * 50.0))), Value((6.0 + (s2_48244 * 50.0)))}; invoke(t96661, NM(49), SITE(63021), t96662, uint32_t(6)); }); });
}
}
(void)({ const Value t96663 = p_48228; ({ const Value t96664[] = {(f6675(U2_47046) ? TX(5840) : TX(5841)), Value(67.0), Value(29.0), Value(6.8), W9_48231}; invoke(t96663, NM(108), SITE(63022), t96664, uint32_t(5)); }); });
for (Walk t96665(get(self, NM(1192), SITE(63023))); t96665.next();) { const Value t96666 = listOf(t96665.now()); Value X_48245 = element(t96666, 0.0); Value y_48246 = element(t96666, 1.0); Value d_48247 = element(t96666, 2.0); Value hi_48248 = element(t96666, 3.0); Value lo_48249 = element(t96666, 4.0); Value n3_48250 = element(t96666, 5.0);
{
{ double k_48251 = 0.0;
for (; (k_48251 <= 8.0); (k_48251 = (k_48251 + 1.0))) {
{
Value w_48252 = ({ const Value t96668[] = {Value((num(d_48247) * (46.0 + (11.0 * k_48251))))}; call(clk2_47035, undefined, t96668, uint32_t(1)); }); double c2_48253 = std::cos(num(w_48252)); double s2_48254 = std::sin(num(w_48252)); bool e_48255 = ((k_48251 == 0.0) || (k_48251 == 8.0)); bool hot3_48256 = (equal(n3_48250, TX(1716)) ? ((k_48251 == 8.0) || (k_48251 == 0.0)) : (equal(n3_48250, TX(5257)) ? (k_48251 == 0.0) : (k_48251 == 8.0)));
(void)({ const Value t96669 = p_48228; ({ const Value t96670[] = {(hot3_48256 ? R4_48232 : W9_48231), Value((e_48255 ? 2.4 : 1.2)), add(X_48245, Value((c2_48253 * 33.0))), add(y_48246, Value((s2_48254 * 33.0))), add(X_48245, Value((c2_48253 * (e_48255 ? 27.5 : (truthy(Jmod(k_48251, 4.0)) ? 30.5 : 28.5))))), add(y_48246, Value((s2_48254 * (e_48255 ? 27.5 : (truthy(Jmod(k_48251, 4.0)) ? 30.5 : 28.5)))))}; invoke(t96669, NM(49), SITE(63024), t96670, uint32_t(6)); }); });
}
} }
(void)({ const Value t96671 = p_48228; ({ const Value t96672[] = {hi_48248, add(X_48245, Value((num(d_48247) * 32.0))), Value((num(y_48246) - 29.0)), Value(5.2), W9_48231, st4_48234}; invoke(t96671, NM(2580), SITE(63025), t96672, uint32_t(6)); }); });
(void)({ const Value t96673 = p_48228; ({ const Value t96674[] = {lo_48249, add(X_48245, Value((num(d_48247) * 32.0))), add(y_48246, Value(29.0)), Value(5.2), W9_48231, st4_48234}; invoke(t96673, NM(2580), SITE(63026), t96674, uint32_t(6)); }); });
(void)({ const Value t96675 = p_48228; ({ const Value t96676[] = {n3_48250, add(X_48245, Value((num(d_48247) * 40.0))), add(y_48246, Value(2.0)), Value(5.2), TX(5842), made(SHAPE(1178), {Value(12.0), Value(5.0)})}; invoke(t96675, NM(108), SITE(63027), t96676, uint32_t(6)); }); });
}
}
return undefined;
}
// has10 4407
double f6886(Value k_48547, Value ch2_48538) { Globals& G = *now_; 
return (truthy(({ Value t97194; t97194 = ({ const Value t97195 = element(G.STAR_134, ch2_48538); if (t97195.none()) goto L97193; ({ const Value t97196[] = {k_48547}; invoke(t97195, NM(305), SITE(63355), t97196, uint32_t(1)); }); }); L97193: t97194; })) ? 1.0 : 0.0);
}
// function 4721
Value w6920(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_48759 = c.fn->held_()[0]; const Value py2_48760 = c.fn->held_()[1]; const Value r_48761 = c.fn->held_()[2]; const Value c2_48762 = c.fn->held_()[3]; const Value on13_48763 = c.fn->held_()[4]; Box* rim4_48764 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t97597 = self; ({ const Value t97598[] = {px3_48759, py2_48760, r_48761, c2_48762, on13_48763, rim4_48764->v}; invoke(t97597, NM(286), SITE(63640), t97598, uint32_t(6)); }); });
}
// two6 4757
Value w6926(const Call& c) { Globals& G = *now_; (void)c;     Value n3_48796 = c[0]; 
return ({ const Value t97652 = ({ const Value t97650 = Value(Jround(num(({ const Value t97649[] = {n3_48796, Value(0.0), Value(255.0)}; call(G.clamp2_127, undefined, t97649, uint32_t(3)); })))); ({ const Value t97651[] = {Value(16.0)}; invoke(t97650, NM(1027), SITE(63670), t97651, uint32_t(1)); }); }); ({ const Value t97653[] = {Value(2.0), TX(10)}; invoke(t97652, NM(1028), SITE(63671), t97653, uint32_t(2)); }); });
}
// disc 4821
Value w6943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_48867 = c[0]; Value py2_48868 = c[1]; Value r_48869 = c[2]; Value c2_48870 = c[3]; 
if (truthy(({ const Value t97748 = c2_48870; !truthy(t97748) ? t97748 : Value(equal(get(self, NM(743), SITE(63729)), c2_48870)); }))) {
{
(void)({ const Value t97749 = self; ({ const Value t97750[] = {px3_48867, py2_48868, r_48869, TX(5507), TX(5508)}; invoke(t97749, NM(726), SITE(63730), t97750, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t97758 = ({ const Value t97754 = get(self, NM(2606), SITE(63731)); truthy(t97754) ? t97754 : ({ const Value t97753 = get(self, NM(36), SITE(63732)); !truthy(t97753) ? t97753 : ({ const Value t97751 = self; ({ const Value t97752[] = {px3_48867, py2_48868}; invoke(t97751, NM(510), SITE(63733), t97752, uint32_t(2)); }); }); }); }); truthy(t97758) ? t97758 : Value(((equal(Value(kindOf(c2_48870)), TX(112)) && less(r_48869, Value(4.0), 0)) && (less(get(({ const Value t97755[] = {c2_48870}; call(G.hue_140, undefined, t97755, uint32_t(1)); }), NM(203), SITE(63734)), Value(0.88), 1) || (less(get(({ const Value t97756[] = {c2_48870}; call(G.hue_140, undefined, t97756, uint32_t(1)); }), NM(78), SITE(63735)), Value(0.5), 1) && less(get(({ const Value t97757[] = {c2_48870}; call(G.hue_140, undefined, t97757, uint32_t(1)); }), NM(203), SITE(63736)), Value(0.3), 1))))); }))) {
(void)({ const Value t97759[] = {px3_48867, py2_48868, r_48869, (equal(Value(kindOf(c2_48870)), TX(112)) ? ({ const Value t97760 = self; ({ const Value t97761[] = {c2_48870}; invoke(t97760, NM(159), SITE(63737), t97761, uint32_t(1)); }); }) : c2_48870)}; call(superGet(HOMECLASS, NM(261), false, self), self, t97759, uint32_t(4)); });
}
return undefined;
}
// bowl 4828
Value w6944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_48871 = c[0]; Value py2_48872 = c[1]; Value r_48873 = c[2]; Value c0_48874 = c[3]; Value c1_48875 = c[4]; 
Value h4_48876 = ({ const Value t97762[] = {c0_48874}; call(G.hue_140, undefined, t97762, uint32_t(1)); });
if ((less(get(h4_48876, NM(203), SITE(63738)), Value(0.5), 0) && !truthy(({ const Value t97765 = ({ const Value t97764 = ({ const Value t97763 = get(self, NM(201), SITE(63739)); !truthy(t97763) ? t97763 : Value(less(get(h4_48876, NM(78), SITE(63740)), Value(0.5), 1)); }); !truthy(t97764) ? t97764 : Value(less(get(h4_48876, NM(203), SITE(63741)), Value(0.1), 1)); }); !truthy(t97765) ? t97765 : Value(less(r_48873, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t97768 = ({ const Value t97767 = self; Value t97766 = get(t97767, NM(36), SITE(63742)); if (!truthy(t97766)) { t97766 = Value(array()); set(t97767, NM(36), t97766, SITE(63743)); } t97766; }); ({ const Value t97769[] = {listed({px3_48871, py2_48872, r_48873})}; invoke(t97768, NM(2), SITE(63744), t97769, uint32_t(1)); }); });
(void)({ const bool t97770 = true; set(self, NM(2606), Value(t97770), SITE(63745)); t97770; });
Value n3_48877 = ({ const Value t97774 = get(self, NM(201), SITE(63746)); truthy(t97774) ? t97774 : ({ const Value t97771[] = {({ const Value t97772[] = {c0_48874, ({ const Value t97773 = get(self, NM(145), SITE(63747)); truthy(t97773) ? t97773 : TX(5883); }), Value((less(get(h4_48876, NM(78), SITE(63748)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_143, undefined, t97772, uint32_t(3)); }), TX(1590), Value(0.2)}; call(G.toward_143, undefined, t97771, uint32_t(3)); }); });
(void)({ const Value t97775[] = {px3_48871, py2_48872, r_48873, n3_48877, ({ const Value t97776[] = {n3_48877, TX(1590), Value(0.17)}; call(G.toward_143, undefined, t97776, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(726), false, self), self, t97775, uint32_t(5)); });
(void)({ const bool t97777 = false; set(self, NM(2606), Value(t97777), SITE(63749)); t97777; });
return undefined;
}
// function 6279
Value w7072(const Call& c) { (void)c;   const Value p_49486 = c.fn->held_()[0]; const Value f3_49490 = c.fn->held_()[1]; const Value v_49489 = c.fn->held_()[2];  Value i_49493 = c[0]; Value q2_49494 = c[1]; 
return ({ const Value t99932 = p_49486; ({ const Value t99933[] = {Value(104.0), Value((80.0 - (num(i_49493) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t99934 = less(q2_49494, f3_49490, 0); t99934 ? Value(t99934) : get(v_49489, NM(230), SITE(65119)); })) ? TX(6296) : TX(6293))}; invoke(t99932, NM(244), SITE(65120), t99933, uint32_t(5)); }); });
}
// lit 6996
Value w7148(const Call& c) { (void)c;   const bool on13_49826 = truthy(c.fn->held_()[0]); const bool test_49839 = truthy(c.fn->held_()[1]); const double rpm_49840 = num(c.fn->held_()[2]);  Value f3_49870 = c[0]; 
return Value((on13_49826 && (test_49839 || less(Value(rpm_49840), f3_49870, 3))));
}
// function 8331
Value w7303(const Call& c) { (void)c;     Value d_50628 = c[0]; 
return ({ Value t102637 = ({ const Value t102635 = d_50628; invoke(t102635, NM(1303), SITE(67629), nullptr, uint32_t(0)); }); add(t102637, Value((num(({ const Value t102636 = d_50628; invoke(t102636, NM(1304), SITE(67630), nullptr, uint32_t(0)); })) / 60.0))); });
}
// digits 8379
Value w7304(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50637 = c[0]; Value c2_50638 = c[1]; 
double h4_50639 = (truthy(get(c2_50638, NM(913), SITE(67634))) ? 1.15 : (truthy(get(c2_50638, NM(151), SITE(67633))) ? (num(get(c2_50638, NM(202), SITE(67631))) * 0.66) : Jmin((num(get(c2_50638, NM(202), SITE(67632))) * 0.5), 1.25)));
(void)({ const Value t102638 = self; ({ const Value t102639[] = {p_50637, get(c2_50638, NM(115), SITE(67635)), get(c2_50638, NM(7), SITE(67636)), (truthy(get(c2_50638, NM(913), SITE(67640))) ? Value(({ Value t102640 = get(c2_50638, NM(270), SITE(67637)); (num(t102640) - (num(get(c2_50638, NM(202), SITE(67638))) * 0.2)); })) : get(c2_50638, NM(270), SITE(67639))), Value(h4_50639), get(c2_50638, NM(193), SITE(67641))}; invoke(t102638, NM(1077), SITE(67642), t102639, uint32_t(6)); }); });
if (truthy(get(c2_50638, NM(913), SITE(67643)))) {
(void)({ const Value t102641 = self; ({ const Value t102642[] = {p_50637, get(c2_50638, NM(913), SITE(67644)), get(c2_50638, NM(7), SITE(67645)), ({ Value t102643 = get(c2_50638, NM(270), SITE(67646)); add(t102643, Value((num(get(c2_50638, NM(202), SITE(67647))) * 0.22))); }), Value(h4_50639), get(c2_50638, NM(193), SITE(67648))}; invoke(t102641, NM(1077), SITE(67649), t102642, uint32_t(6)); }); });
}
return undefined;
}
// function 10355
Value w7509(const Call& c) { (void)c;   const Value l_51515 = c.fn->held_()[0];  Value c2_51516 = c[0]; 
(void)({ const Value t104455 = c2_51516; invoke(t104455, NM(179), SITE(69122), nullptr, uint32_t(0)); });
for (Walk t104456(l_51515); t104456.next();) { Value p_51517 = t104456.now();
(void)({ const Value t104457 = p_51517; ({ const Value t104458[] = {Value(function(w7510, "", 2, {c2_51516}, 2))}; invoke(t104457, NM(21), SITE(69123), t104458, uint32_t(1)); }); });
}
return undefined;
}
// stroke 11689
Value w7555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_51692 = c[0]; 
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
if (equal(q2_51692, ({ 0.0; undefined; }))) { (void)({ const Value t104681 = get(G.P2_471, NM(183), SITE(69252)); ({ const Value t104682[] = {self}; invoke(t104681, NM(236), SITE(69253), t104682, uint32_t(1)); }); });
 } else { (void)({ const Value t104683 = get(G.P2_471, NM(183), SITE(69254)); ({ const Value t104684[] = {self, q2_51692}; invoke(t104683, NM(236), SITE(69255), t104684, uint32_t(2)); }); });
 }
return undefined;
}
// clip 11698
Value w7557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_51693 = restArgs(c, 0); 
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t104687 = get(G.P2_471, NM(316), SITE(69258)); ({ const Value t104688[] = {self, l_51693}; invoke(t104687, NM(238), SITE(69259), t104688, uint32_t(2)); }); });
return undefined;
}
// function 11987
Value w7584(const Call& c) { (void)c;     Value p_51794 = c[0]; Value q2_51795 = c[1]; 
return Value(({ Value t104866 = get(p_51794, NM(140), SITE(69430)); (num(t104866) - num(get(q2_51795, NM(140), SITE(69431)))); }));
}
// shores 11994
Value w7588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_51802 = c[0]; Value X_51803 = c[1]; Value t104875 = c[2]; if (t104875.undef()) t104875 = Value(false); Value on13_51804 = t104875; 
double u_51805 = ({ double t104876 = (num(X_51803) - num(get(b_51802, NM(78), SITE(69443)))); (t104876 / num(get(b_51802, NM(370), SITE(69444)))); }); double a2_51806 = Jmin(1.0, std::fabs(u_51805));
if (((a2_51806 >= 1.0) && !truthy(on13_51804))) {
return null;
}
Value sd_51807 = get(get(self, NM(4), SITE(69445)), NM(136), SITE(69446)); double n3_51808 = double(i32(num(get(b_51802, NM(140), SITE(69447)))) & i32(65535.0));
if (truthy(get(get(b_51802, NM(163), SITE(69448)), NM(361), SITE(69449)))) {
{
double away3_51813 = (1.0 + (4.5 * Jpow(num(({ const Value t104877[] = {Value(a2_51806), Value(0.55), Value(1.0)}; call(G.ease_258, undefined, t104877, uint32_t(3)); })), 2.0))); double bend3_51814 = (truthy(get(get(b_51802, NM(163), SITE(69452)), NM(463), SITE(69453))) ? 1.0 : ({ double t104880 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t104878[] = {sd_51807, Value((2640.0 + n3_51808)), Value((num(X_51803) / (num(get(b_51802, NM(217), SITE(69450))) * 1.9)))}; call(G.noise_260, undefined, t104878, uint32_t(3)); }))))); (t104880 + (0.05 * num(({ const Value t104879[] = {sd_51807, Value((2641.0 + n3_51808)), Value((num(X_51803) / (num(get(b_51802, NM(217), SITE(69451))) * 0.5)))}; call(G.noise_260, undefined, t104879, uint32_t(3)); })))); })); double z_51815 = ((num(get(b_51802, NM(217), SITE(69454))) * away3_51813) * bend3_51814);
return listed({Value(z_51815), Value((z_51815 + ({ double t104885 = ({ double t104883 = ({ Value t104881 = get(b_51802, NM(362), SITE(69455)); (num(t104881) - num(get(b_51802, NM(217), SITE(69456)))); }); (t104883 * (truthy(get(get(b_51802, NM(163), SITE(69458)), NM(463), SITE(69459))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t104882[] = {sd_51807, Value((2642.0 + n3_51808)), Value((num(X_51803) / (num(get(b_51802, NM(217), SITE(69457))) * 0.8)))}; call(G.noise_260, undefined, t104882, uint32_t(3)); })))))); }); (t104885 * (1.0 - num(({ const Value t104884[] = {Value(a2_51806), Value(0.8), Value(1.0)}; call(G.ease_258, undefined, t104884, uint32_t(3)); })))); })))});
}
}
double v_51809 = (truthy(get(get(b_51802, NM(163), SITE(69460)), NM(463), SITE(69461))) ? (1.0 - num(({ const Value t104886[] = {Value(a2_51806), Value(0.86), Value(1.0)}; call(G.ease_258, undefined, t104886, uint32_t(3)); }))) : Jpow((1.0 - (a2_51806 * a2_51806)), 0.42)); double s1_51810 = (90.0 + (num(get(b_51802, NM(217), SITE(69462))) * 0.5)); double p_51811 = (v_51809 * num(({ const Value t104887[] = {Value(({ double t104890 = (0.86 + (0.14 * num(({ const Value t104888[] = {sd_51807, Value((2643.0 + n3_51808)), Value((num(X_51803) / s1_51810))}; call(G.noise_260, undefined, t104888, uint32_t(3)); })))); (t104890 - (0.05 * std::fabs(num(({ const Value t104889[] = {sd_51807, Value((2645.0 + n3_51808)), Value(((num(X_51803) / s1_51810) * 3.3))}; call(G.noise_260, undefined, t104889, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_255, undefined, t104887, uint32_t(3)); }))); double q2_51812 = (v_51809 * num(({ const Value t104891[] = {Value(({ double t104894 = (0.8 + (0.24 * num(({ const Value t104892[] = {sd_51807, Value((2644.0 + n3_51808)), Value((num(X_51803) / (s1_51810 * 1.3)))}; call(G.noise_260, undefined, t104892, uint32_t(3)); })))); (t104894 + (0.07 * num(({ const Value t104893[] = {sd_51807, Value((2646.0 + n3_51808)), Value(((num(X_51803) / s1_51810) * 3.1))}; call(G.noise_260, undefined, t104893, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_255, undefined, t104891, uint32_t(3)); })));
return listed({Value(({ Value t104896 = get(b_51802, NM(594), SITE(69463)); (num(t104896) * std::exp(({ double t104895 = (-num(get(b_51802, NM(120), SITE(69464)))); (t104895 * (truthy(get(get(b_51802, NM(163), SITE(69465)), NM(463), SITE(69466))) ? v_51809 : p_51811)); }))); })), Value(({ Value t104898 = get(b_51802, NM(594), SITE(69467)); (num(t104898) * std::exp(({ Value t104897 = get(b_51802, NM(120), SITE(69468)); (num(t104897) * (truthy(get(get(b_51802, NM(163), SITE(69469)), NM(463), SITE(69470))) ? v_51809 : q2_51812)); }))); }))});
}
// barge 12434
Value w7614(const Call& c) { Globals& G = *now_; (void)c;     Value K_51940 = c[0]; Value i_51941 = c[1]; Value T5_51942 = c[2]; 
const Value t105170 = T5_51942; needObject(t105170); Value r_51943 = get(t105170, NM(157), SITE(69666)); Value R4_51944 = ({ const Value t105171[] = {K_51940}; call(G.river_534, undefined, t105171, uint32_t(1)); });
if (!truthy(R4_51944)) {
return undefined;
}
double len2_51945 = (less(({ const Value t105172[] = {Value(1.0)}; call(r_51943, undefined, t105172, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_51946 = (less(({ const Value t105173[] = {Value(2.0)}; call(r_51943, undefined, t105173, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_51947 = ({ Value t105176 = get(i_51941, NM(78), SITE(69667)); add(t105176, ({ const Value t105174[] = {K_51940, Value(520.0), Value(3.4), ({ const Value t105175[] = {Value(3.0)}; call(r_51943, undefined, t105175, uint32_t(1)); }), Value(dir_51946)}; call(G.run2_535, undefined, t105174, uint32_t(5)); })); }); Value z_51948 = get(i_51941, NM(138), SITE(69668)); double m3_51949 = ({ Value t105177 = get(K_51940, NM(201), SITE(69669)); (num(t105177) / num(add(z_51948, get(K_51940, NM(313), SITE(69670))))); }); Value X_51950 = ({ const Value t105178 = K_51940; ({ const Value t105179[] = {x_51947, z_51948}; invoke(t105178, NM(322), SITE(69671), t105179, uint32_t(2)); }); });
if ((less(X_51950, Value((num(get(get(K_51940, NM(112), SITE(69672)), NM(7), SITE(69673))) - (130.0 * m3_51949))), 0) || less(X_51950, add(get(K_51940, NM(326), SITE(69674)), Value((130.0 * m3_51949))), 1))) {
return undefined;
}
Value y_51951 = ({ const Value t105180 = K_51940; ({ const Value t105181[] = {get(R4_51944, NM(448), SITE(69675)), z_51948}; invoke(t105180, NM(323), SITE(69676), t105181, uint32_t(2)); }); }); Value P15_51952 = ({ const Value t105182[] = {K_51940, X_51950, y_51951, Value(m3_51949), get(T5_51942, NM(49), SITE(69677)), Value(dir_51946)}; call(G.pen_530, undefined, t105182, uint32_t(6)); }); Value load_51953 = ({ const Value t105183[] = {Value(4.0)}; call(r_51943, undefined, t105183, uint32_t(1)); }); double up6_51954 = (less(load_51953, Value(0.25), 0) ? 3.0 : 1.5); double h4_51955 = (len2_51945 / 2.0);
(void)({ const double t105184 = 0.9; set(get(K_51940, NM(159), SITE(69678)), NM(182), Value(t105184), SITE(69679)); t105184; });
(void)({ const Value t105185[] = {K_51940, Value((num(X_51950) - ((dir_51946 * h4_51955) * m3_51949))), y_51951, Value(m3_51949), Value(dir_51946), Value(26.0)}; call(G.wake_536, undefined, t105185, uint32_t(6)); });
(void)({ const Value t105186 = P15_51952; ({ const Value t105187[] = {listed({listed({Value((-h4_51955)), Value(0.0)}), listed({Value((-h4_51955)), Value((up6_51954 + 0.7))}), listed({Value(((-h4_51955) + 14.0)), Value((up6_51954 + 0.5))}), listed({Value((h4_51955 - 9.0)), Value(up6_51954)}), listed({Value((h4_51955 - 0.5)), Value((up6_51954 + 1.3))}), listed({Value((h4_51955 - 3.0)), Value(0.0)})}), ({ const Value t105188 = T5_51942; ({ const Value t105189[] = {({ Value t105191 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t105191, double(i32((num(({ const Value t105190[] = {Value(5.0)}; call(r_51943, undefined, t105190, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t105188, NM(269), SITE(69680), t105189, uint32_t(1)); }); })}; invoke(t105186, NM(274), SITE(69681), t105187, uint32_t(2)); }); });
(void)({ const Value t105192 = P15_51952; ({ const Value t105193[] = {listed({listed({Value((-h4_51955)), Value((up6_51954 + 0.35))}), listed({Value((-h4_51955)), Value((up6_51954 + 0.7))}), listed({Value(((-h4_51955) + 14.0)), Value((up6_51954 + 0.5))}), listed({Value((h4_51955 - 9.0)), Value(up6_51954)}), listed({Value((h4_51955 - 0.5)), Value((up6_51954 + 1.3))}), listed({Value((h4_51955 - 0.7)), Value((up6_51954 + 0.9))}), listed({Value((h4_51955 - 9.0)), Value((up6_51954 - 0.3))}), listed({Value(((-h4_51955) + 14.0)), Value((up6_51954 + 0.2))})}), ({ const Value t105194 = T5_51942; ({ const Value t105195[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t105194, NM(269), SITE(69682), t105195, uint32_t(1)); }); }), Value(false)}; invoke(t105192, NM(274), SITE(69683), t105193, uint32_t(3)); }); });
if ((less(load_51953, Value(0.25), 3) && less(load_51953, Value(0.62), 0))) {
{
Value l_51958 = listed({listed({Value(((-h4_51955) + 17.0)), Value(up6_51954)})});
{ double a2_51959 = ((-h4_51955) + 19.0);
for (; (a2_51959 < (h4_51955 - 13.0)); (void)(a2_51959 = (a2_51959 + 6.0))) {
(void)({ const Value t105197 = l_51958; ({ const Value t105198[] = {listed({Value(a2_51959), Value(((up6_51954 + 1.4) + (0.9 * num(({ const Value t105199[] = {Value(6.0), Value(double(i32(a2_51959) | i32(0.0)))}; call(r_51943, undefined, t105199, uint32_t(2)); })))))}), listed({Value((a2_51959 + 3.0)), Value((up6_51954 + 1.9))})}; invoke(t105197, NM(2), SITE(69684), t105198, uint32_t(2)); }); });
} }
(void)({ const Value t105200 = l_51958; ({ const Value t105201[] = {listed({Value((h4_51955 - 11.0)), Value(up6_51954)})}; invoke(t105200, NM(2), SITE(69685), t105201, uint32_t(1)); }); });
(void)({ const Value t105202 = P15_51952; ({ const Value t105203[] = {l_51958, ({ const Value t105204 = T5_51942; ({ const Value t105205[] = {(less(load_51953, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t105204, NM(269), SITE(69686), t105205, uint32_t(1)); }); })}; invoke(t105202, NM(274), SITE(69687), t105203, uint32_t(2)); }); });
}
} else {
if (less(load_51953, Value(0.62), 3)) {
{ double a2_51960 = ((-h4_51955) + 17.0);
for (; (a2_51960 < (h4_51955 - 14.0)); (void)(a2_51960 = (a2_51960 + 6.3))) {
{ double q2_51961 = 0.0;
for (; (q2_51961 < 2.0); (q2_51961 = (q2_51961 + 1.0))) {
if (less(({ const Value t105208[] = {Value(7.0), Value(double(i32(({ double t105209 = (a2_51960 * 2.0); (t105209 + q2_51961); })) | i32(0.0)))}; call(r_51943, undefined, t105208, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t105210 = P15_51952; ({ const Value t105211[] = {Value(a2_51960), Value((up6_51954 + (q2_51961 * 2.5))), Value(6.1), Value(2.5), ({ const Value t105212 = T5_51942; ({ const Value t105213[] = {({ Value t105216 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t105216, double(i32((num(({ const Value t105214[] = {Value(8.0), Value(double(i32(({ double t105215 = (a2_51960 * 2.0); (t105215 + q2_51961); })) | i32(0.0)))}; call(r_51943, undefined, t105214, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t105212, NM(269), SITE(69688), t105213, uint32_t(1)); }); })}; invoke(t105210, NM(112), SITE(69689), t105211, uint32_t(5)); }); });
} else {
(void)({ const Value t105217 = P15_51952; ({ const Value t105218[] = {Value(((-h4_51955) + 17.0)), Value(up6_51954), Value((len2_51945 - 31.0)), Value(0.9), ({ const Value t105219 = T5_51942; ({ const Value t105220[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t105219, NM(269), SITE(69690), t105220, uint32_t(1)); }); })}; invoke(t105217, NM(112), SITE(69691), t105218, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t105221 = P15_51952; ({ const Value t105222[] = {Value(((-h4_51955) + 17.0)), Value(up6_51954), Value((len2_51945 - 31.0)), Value(1.2), ({ const Value t105223 = T5_51942; ({ const Value t105224[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t105223, NM(269), SITE(69692), t105224, uint32_t(1)); }); })}; invoke(t105221, NM(112), SITE(69693), t105222, uint32_t(5)); }); });
}
}
(void)({ const Value t105225 = P15_51952; ({ const Value t105226[] = {Value(((-h4_51955) + 2.0)), Value((up6_51954 + 0.6)), Value(11.0), Value(2.7), ({ const Value t105227 = T5_51942; ({ const Value t105228[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t105227, NM(269), SITE(69694), t105228, uint32_t(1)); }); })}; invoke(t105225, NM(112), SITE(69695), t105226, uint32_t(5)); }); });
(void)({ const Value t105229 = P15_51952; ({ const Value t105230[] = {Value(((-h4_51955) + 7.0)), Value((up6_51954 + 3.3)), Value(4.6), Value(2.3), ({ const Value t105231 = T5_51942; ({ const Value t105232[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t105231, NM(269), SITE(69696), t105232, uint32_t(1)); }); })}; invoke(t105229, NM(112), SITE(69697), t105230, uint32_t(5)); }); });
(void)({ const Value t105233 = P15_51952; ({ const Value t105234[] = {Value(((-h4_51955) + 7.3)), Value((up6_51954 + 4.0)), Value(4.0), Value(1.1), ({ const Value t105235[] = {K_51940, Value(0.1)}; call(G.pane_531, undefined, t105235, uint32_t(2)); })}; invoke(t105233, NM(112), SITE(69698), t105234, uint32_t(5)); }); });
(void)({ const Value t105236 = P15_51952; ({ const Value t105237[] = {listed({listed({listed({Value(((-h4_51955) + 0.6)), Value((up6_51954 + 0.7))}), listed({Value(((-h4_51955) + 0.6)), Value((up6_51954 + 4.4))})}), listed({listed({Value((h4_51955 - 4.0)), Value((up6_51954 + 0.8))}), listed({Value((h4_51955 - 4.0)), Value((up6_51954 + 4.8))})})}), get(T5_51942, NM(49), SITE(69699)), Value(0.8)}; invoke(t105236, NM(275), SITE(69700), t105237, uint32_t(3)); }); });
const Value t105238 = K_51940; needObject(t105238); Value c2_51956 = get(t105238, NM(159), SITE(69701)); double t_51957 = (num(get(K_51940, NM(153), SITE(69702))) * 3.0);
(void)({ const Value t105239 = c2_51956; invoke(t105239, NM(179), SITE(69703), nullptr, uint32_t(0)); });
(void)({ const Value t105240 = c2_51956; ({ const Value t105241[] = {({ const Value t105242 = P15_51952; ({ const Value t105243[] = {Value(((-h4_51955) + 0.6))}; invoke(t105242, NM(113), SITE(69704), t105243, uint32_t(1)); }); }), ({ const Value t105244 = P15_51952; ({ const Value t105245[] = {Value((up6_51954 + 4.4))}; invoke(t105244, NM(270), SITE(69705), t105245, uint32_t(1)); }); })}; invoke(t105240, NM(186), SITE(69706), t105241, uint32_t(2)); }); });
(void)({ const Value t105246 = c2_51956; ({ const Value t105247[] = {({ const Value t105248 = P15_51952; ({ const Value t105249[] = {Value(((-h4_51955) - 2.2))}; invoke(t105248, NM(113), SITE(69707), t105249, uint32_t(1)); }); }), ({ const Value t105250 = P15_51952; ({ const Value t105251[] = {Value(((up6_51954 + 4.2) + (0.3 * std::sin(t_51957))))}; invoke(t105250, NM(270), SITE(69708), t105251, uint32_t(1)); }); })}; invoke(t105246, NM(185), SITE(69709), t105247, uint32_t(2)); }); });
(void)({ const Value t105252 = c2_51956; ({ const Value t105253[] = {({ const Value t105254 = P15_51952; ({ const Value t105255[] = {Value(((-h4_51955) - 2.2))}; invoke(t105254, NM(113), SITE(69710), t105255, uint32_t(1)); }); }), ({ const Value t105256 = P15_51952; ({ const Value t105257[] = {Value(((up6_51954 + 2.9) + (0.3 * std::sin(t_51957))))}; invoke(t105256, NM(270), SITE(69711), t105257, uint32_t(1)); }); })}; invoke(t105252, NM(185), SITE(69712), t105253, uint32_t(2)); }); });
(void)({ const Value t105258 = c2_51956; ({ const Value t105259[] = {({ const Value t105260 = P15_51952; ({ const Value t105261[] = {Value(((-h4_51955) + 0.6))}; invoke(t105260, NM(113), SITE(69713), t105261, uint32_t(1)); }); }), ({ const Value t105262 = P15_51952; ({ const Value t105263[] = {Value((up6_51954 + 3.0))}; invoke(t105262, NM(270), SITE(69714), t105263, uint32_t(1)); }); })}; invoke(t105258, NM(185), SITE(69715), t105259, uint32_t(2)); }); });
(void)({ const Value t105266 = ({ const Value t105264 = T5_51942; ({ const Value t105265[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t105264, NM(269), SITE(69716), t105265, uint32_t(1)); }); }); set(c2_51956, NM(27), t105266, SITE(69717)); t105266; });
(void)({ const Value t105267 = c2_51956; invoke(t105267, NM(181), SITE(69718), nullptr, uint32_t(0)); });
if (less(get(get(K_51940, NM(191), SITE(69719)), NM(223), SITE(69720)), Value(0.01), 1)) {
{
(void)({ const Value t105273 = ({ const Value t105268 = K_51940; ({ const Value t105269[] = {G.WHITE4_526, ({ const Value t105270 = get(K_51940, NM(191), SITE(69721)); ({ const Value t105271[] = {({ const Value t105272[] = {Value(9.0)}; call(r_51943, undefined, t105272, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t105270, NM(131), SITE(69722), t105271, uint32_t(4)); }); })}; invoke(t105268, NM(262), SITE(69723), t105269, uint32_t(2)); }); }); set(c2_51956, NM(27), t105273, SITE(69724)); t105273; });
(void)({ const Value t105274 = c2_51956; ({ const Value t105275[] = {Value((num(({ const Value t105276 = P15_51952; ({ const Value t105277[] = {Value((h4_51955 - 4.0))}; invoke(t105276, NM(113), SITE(69725), t105277, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t105278 = P15_51952; ({ const Value t105279[] = {Value((up6_51954 + 5.0))}; invoke(t105278, NM(270), SITE(69726), t105279, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t105274, NM(46), SITE(69727), t105275, uint32_t(4)); }); });
}
}
(void)({ const Value t105280[] = {K_51940, Value((num(X_51950) - (h4_51955 * m3_51949))), add(X_51950, Value((h4_51955 * m3_51949))), y_51951, Value(((0.7 * up6_51954) * m3_51949))}; call(G.mirror2_537, undefined, t105280, uint32_t(5)); });
return undefined;
}
// function 12638
Value w7629(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_52096 = c.fn->held_()[0]; const Value b_52097 = c.fn->held_()[1]; const Value go4_52090 = c.fn->held_()[2];  Value q2_52100 = c[0]; 
return ({ const Value t105669[] = {element(a2_52096, q2_52100), element(b_52097, q2_52100), go4_52090}; call(G.mix3_256, undefined, t105669, uint32_t(3)); });
}
// roof 14301
Value w7823(const Call& c) { Globals& G = *now_; (void)c;     Value K_53025 = c[0]; Value i_53026 = c[1]; Value B13_53027 = c[2]; Value T5_53028 = c[3]; Value box10_53029 = c[4]; 
Value W9_53030 = G.FAMILY_627; Value P15_53031 = get(T5_53028, NM(677), SITE(71467)); Value N8_53032 = ({ const Value t108044[] = {add(get(W9_53030, NM(911), SITE(71468)), Value(6.4))}; call(box10_53029, undefined, t108044, uint32_t(1)); }); Value F6_53033 = ({ const Value t108045[] = {add(get(W9_53030, NM(912), SITE(71469)), Value(6.4))}; call(box10_53029, undefined, t108045, uint32_t(1)); }); Value y_53034 = ({ const Value t108046 = W9_53030; ({ const Value t108047[] = {get(W9_53030, NM(911), SITE(71470))}; invoke(t108046, NM(202), SITE(71471), t108047, uint32_t(1)); }); }); Value v_53035 = ({ const Value t108048 = W9_53030; ({ const Value t108049[] = {get(W9_53030, NM(912), SITE(71472))}; invoke(t108048, NM(202), SITE(71473), t108049, uint32_t(1)); }); }); const Value t108050 = K_53025; needObject(t108050); Value c2_53036 = get(t108050, NM(159), SITE(71474));
(void)f7824(y_53034, v_53035, ({ const Value t108051 = K_53025; ({ const Value t108052[] = {({ const Value t108053 = K_53025; ({ const Value t108054[] = {({ const Value t108055 = T5_53028; ({ const Value t108056[] = {listed({Value(190.0), Value(186.0), Value(172.0)})}; invoke(t108055, NM(677), SITE(71475), t108056, uint32_t(1)); }); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.6 * num(get(get(K_53025, NM(191), SITE(71476)), NM(223), SITE(71477)))))}; invoke(t108053, NM(263), SITE(71478), t108054, uint32_t(3)); }); })}; invoke(t108051, NM(262), SITE(71479), t108052, uint32_t(1)); }); }), c2_53036, N8_53032, W9_53030, F6_53033);
if (({ Value t108061 = ({ const Value t108057 = N8_53032; ({ const Value t108058[] = {add(y_53034, get(W9_53030, NM(152), SITE(71480)))}; invoke(t108057, NM(270), SITE(71481), t108058, uint32_t(1)); }); }); less(t108061, ({ const Value t108059 = F6_53033; ({ const Value t108060[] = {add(v_53035, get(W9_53030, NM(152), SITE(71482)))}; invoke(t108059, NM(270), SITE(71483), t108060, uint32_t(1)); }); }), 1); })) {
(void)({ Value t108065 = add(y_53034, get(W9_53030, NM(152), SITE(71484))); Value t108066 = add(v_53035, get(W9_53030, NM(152), SITE(71485))); f7824(t108065, t108066, ({ const Value t108062 = K_53025; ({ const Value t108063[] = {({ const Value t108064[] = {listed({Value(214.0), Value(208.0), Value(190.0)})}; call(P15_53031, undefined, t108064, uint32_t(1)); })}; invoke(t108062, NM(262), SITE(71486), t108063, uint32_t(1)); }); }), c2_53036, N8_53032, W9_53030, F6_53033); });
}
(void)({ const Value t108067 = N8_53032; ({ const Value t108068[] = {get(W9_53030, NM(125), SITE(71487)), y_53034, Value(({ Value t108069 = get(W9_53030, NM(126), SITE(71488)); (num(t108069) - num(get(W9_53030, NM(125), SITE(71489)))); })), get(W9_53030, NM(152), SITE(71490)), ({ const Value t108070[] = {get(T5_53028, NM(905), SITE(71491))}; call(P15_53031, undefined, t108070, uint32_t(1)); })}; invoke(t108067, NM(244), SITE(71492), t108068, uint32_t(5)); }); });
(void)({ const Value t108071[] = {K_53025, N8_53032, T5_53028, add(get(W9_53030, NM(125), SITE(71493)), Value(0.3)), Value((num(y_53034) - 0.1)), Value(3.7), Value(0.44)}; call(G.shine_668, undefined, t108071, uint32_t(7)); });
(void)({ const Value t108072 = N8_53032; ({ const Value t108073[] = {TX(138), add(get(W9_53030, NM(125), SITE(71494)), Value(2.15)), add(y_53034, Value(0.01)), ({ const Value t108074[] = {TX(138), Value(3.4), Value(0.34)}; call(G.fitOf_351, undefined, t108074, uint32_t(3)); }), ({ const Value t108075 = K_53025; ({ const Value t108076[] = {(less(get(get(K_53025, NM(191), SITE(71497)), NM(223), SITE(71498)), Value(0.3), 1) ? get(T5_53028, NM(905), SITE(71495)) : ({ const Value t108077[] = {get(T5_53028, NM(905), SITE(71496))}; call(P15_53031, undefined, t108077, uint32_t(1)); }))}; invoke(t108075, NM(262), SITE(71499), t108076, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108072, NM(39), SITE(71500), t108073, uint32_t(7)); }); });
return undefined;
}
// rim4 15085
Value f7906(Value q2_53466, double d_53467, double n3_53453, Value c2_53441, Value X_53445, double w_53449, Value m3_53444, Value y_53446) { 
{ double e_53468 = 0.0;
for (; (e_53468 <= n3_53453); (e_53468 = (e_53468 + 1.0))) {
{
double u_53469 = (((((d_53467 > 0.0) ? e_53468 : (n3_53453 - e_53468)) / n3_53453) * 2.0) - 1.0);
(void)({ const Value t109240 = c2_53441; ({ const Value t109241[] = {add(X_53445, Value(((u_53469 * w_53449) * num(m3_53444)))), Value((num(y_53446) - (num(({ const Value t109242[] = {Value(u_53469)}; call(q2_53466, undefined, t109242, uint32_t(1)); })) * num(m3_53444))))}; invoke(t109240, NM(185), SITE(72284), t109241, uint32_t(2)); }); });
}
} }
return undefined;
}
// fences 15250
Value w7914(const Call& c) { (void)c;     Value K_53529 = c[0]; Value i_53530 = c[1]; Value T5_53531 = c[2]; 
const Value t109344 = K_53529; needObject(t109344); Value c2_53532 = get(t109344, NM(159), SITE(72351)); const Value t109345 = T5_53531; needObject(t109345); Value m3_53533 = get(t109345, NM(264), SITE(72352)); Value X_53534 = get(t109345, NM(113), SITE(72353)); Value y_53535 = get(t109345, NM(8), SITE(72354)); double W9_53536 = 210.0;
(void)({ const Value t109346 = c2_53532; invoke(t109346, NM(179), SITE(72355), nullptr, uint32_t(0)); });
{ double e_53539 = 0.0;
for (; (e_53539 <= 30.0); (e_53539 = (e_53539 + 1.0))) {
{
double u_53540 = ((e_53539 / 15.0) - 1.0);
(void)({ const Value t109348 = c2_53532; ({ const Value t109349[] = {add(X_53534, Value(((u_53540 * W9_53536) * num(m3_53533)))), Value((num(y_53535) - ((f7915(u_53540, i_53530) - 2.0) * num(m3_53533))))}; invoke(t109348, NM(185), SITE(72356), t109349, uint32_t(2)); }); });
}
} }
(void)({ const Value t109350 = c2_53532; ({ const Value t109351[] = {add(X_53534, Value((W9_53536 * num(m3_53533)))), add(y_53535, Value((12.0 * num(m3_53533))))}; invoke(t109350, NM(185), SITE(72357), t109351, uint32_t(2)); }); });
(void)({ const Value t109352 = c2_53532; ({ const Value t109353[] = {Value((num(X_53534) - (W9_53536 * num(m3_53533)))), add(y_53535, Value((12.0 * num(m3_53533))))}; invoke(t109352, NM(185), SITE(72358), t109353, uint32_t(2)); }); });
(void)({ const Value t109354 = c2_53532; invoke(t109354, NM(184), SITE(72359), nullptr, uint32_t(0)); });
(void)({ const Value t109359 = ({ const Value t109355 = K_53529; ({ const Value t109356[] = {({ const Value t109357 = K_53529; ({ const Value t109358[] = {get(K_53529, NM(391), SITE(72360)), get(get(K_53529, NM(191), SITE(72361)), NM(302), SITE(72362)), get(T5_53531, NM(392), SITE(72363))}; invoke(t109357, NM(263), SITE(72364), t109358, uint32_t(3)); }); })}; invoke(t109355, NM(262), SITE(72365), t109356, uint32_t(1)); }); }); set(c2_53532, NM(27), t109359, SITE(72366)); t109359; });
(void)({ const Value t109360 = c2_53532; invoke(t109360, NM(181), SITE(72367), nullptr, uint32_t(0)); });
(void)({ const Value t109361 = get(T5_53531, NM(49), SITE(72368)); set(c2_53532, NM(178), t109361, SITE(72369)); t109361; });
(void)({ const double t109362 = 0.7; set(c2_53532, NM(182), Value(t109362), SITE(72370)); t109362; });
(void)({ const Value t109363 = c2_53532; invoke(t109363, NM(183), SITE(72371), nullptr, uint32_t(0)); });
(void)({ const Value t109364 = get(T5_53531, NM(49), SITE(72372)); set(c2_53532, NM(178), t109364, SITE(72373)); t109364; });
(void)({ const double t109365 = Jmax(0.7, (0.3 * num(m3_53533))); set(c2_53532, NM(182), Value(t109365), SITE(72374)); t109365; });
(void)({ const Value t109366 = c2_53532; invoke(t109366, NM(179), SITE(72375), nullptr, uint32_t(0)); });
{ double j_53541 = 0.0;
for (; (j_53541 < 7.0); (j_53541 = (j_53541 + 1.0))) {
{
double a2_53542 = ((num(({ const Value t109368 = T5_53531; ({ const Value t109369[] = {Value(1.0), Value(j_53541)}; invoke(t109368, NM(157), SITE(72376), t109369, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_53543 = add(X_53534, Value((a2_53542 * num(m3_53533)))); double Y02_53544 = (num(y_53535) - (({ double t109370 = (f7915(((a2_53542 + 12.0) / W9_53536), i_53530) - 8.0); Jmin(t109370, (10.0 + (j_53541 * 5.0))); }) * num(m3_53533)));
{ double e_53545 = 0.0;
for (; (e_53545 < 7.0); (e_53545 = (e_53545 + 1.0))) {
{
(void)({ const Value t109372 = c2_53532; ({ const Value t109373[] = {add(x_53543, Value(((e_53545 * 4.0) * num(m3_53533)))), Value(Y02_53544)}; invoke(t109372, NM(186), SITE(72377), t109373, uint32_t(2)); }); });
(void)({ const Value t109374 = c2_53532; ({ const Value t109375[] = {add(x_53543, Value((((e_53545 * 4.0) - 0.8) * num(m3_53533)))), Value((Y02_53544 - (3.6 * num(m3_53533))))}; invoke(t109374, NM(185), SITE(72378), t109375, uint32_t(2)); }); });
}
} }
for (Walk t109376(listed({Value(1.2), Value(2.4), Value(3.4)})); t109376.next();) { Value b_53546 = t109376.now();
{
(void)({ const Value t109377 = c2_53532; ({ const Value t109378[] = {Value((num(x_53543) - (0.8 * num(m3_53533)))), Value((Y02_53544 - (num(b_53546) * num(m3_53533))))}; invoke(t109377, NM(186), SITE(72379), t109378, uint32_t(2)); }); });
(void)({ const Value t109379 = c2_53532; ({ const Value t109380[] = {add(x_53543, Value((24.0 * num(m3_53533)))), Value((Y02_53544 - (num(b_53546) * num(m3_53533))))}; invoke(t109379, NM(185), SITE(72380), t109380, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t109387 = ({ const Value t109381 = K_53529; ({ const Value t109382[] = {({ const Value t109383 = K_53529; ({ const Value t109384[] = {({ const Value t109385 = get(K_53529, NM(191), SITE(72381)); ({ const Value t109386[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t109385, NM(296), SITE(72382), t109386, uint32_t(1)); }); }), get(get(K_53529, NM(191), SITE(72383)), NM(302), SITE(72384)), get(T5_53531, NM(392), SITE(72385))}; invoke(t109383, NM(263), SITE(72386), t109384, uint32_t(3)); }); })}; invoke(t109381, NM(262), SITE(72387), t109382, uint32_t(1)); }); }); set(c2_53532, NM(178), t109387, SITE(72388)); t109387; });
(void)({ const Value t109388 = c2_53532; invoke(t109388, NM(183), SITE(72389), nullptr, uint32_t(0)); });
return undefined;
}
// stadel 15561
Value w7929(const Call& c) { Globals& G = *now_; (void)c;     Value K_53621 = c[0]; Value q2_53622 = c[1]; Value T5_53623 = c[2]; 
Value w_53624 = ({ const Value t109616[] = {K_53621, get(T5_53623, NM(7), SITE(72567)), get(T5_53623, NM(8), SITE(72568)), get(T5_53623, NM(264), SITE(72569)), get(q2_53622, NM(140), SITE(72570)), Value(function(w7930, "", 1, {T5_53623}, 2))}; call(G.hut_686, undefined, t109616, uint32_t(6)); });
(void)({ const Value t109617 = T5_53623; ({ const Value t109618[] = {({ Value t109620 = get(T5_53623, NM(7), SITE(72571)); add(t109620, Value(({ double t109619 = (num(w_53624) / 2.0); (t109619 * num(get(T5_53623, NM(264), SITE(72572)))); }))); }), get(T5_53623, NM(8), SITE(72573)), Value((num(w_53624) * 0.55))}; invoke(t109617, NM(340), SITE(72574), t109618, uint32_t(3)); }); });
return undefined;
}
// rhine 17749
Value w8058(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54710 = c[0]; Value X_54711 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t113228[] = {sd_54710, Value(1425.0), Value((num(X_54711) / 2400.0))}; call(G.noise_260, undefined, t113228, uint32_t(3)); })))));
}
// function 18479
Value w8125(const Call& c) { Globals& G = *now_; (void)c;   const Value world_55108 = c.fn->held_()[0]; const double G17_55110 = num(c.fn->held_()[1]);  Value g_55113 = c[0]; 
return ({ const bool t113976 = equal(({ const Value t113972[] = {world_55108, Value((num(add(g_55113, Value(0.5))) * G17_55110)), g_55113}; call(G.lookOf2_744, undefined, t113972, uint32_t(3)); }), TX(40)); !t113976 ? Value(t113976) : ({ const Value t113973[] = {({ const Value t113974 = world_55108; ({ const Value t113975[] = {Value(((num(g_55113) * G17_55110) - 3000.0)), Value(((num(g_55113) * G17_55110) + 3000.0))}; invoke(t113974, NM(75), SITE(75385), t113975, uint32_t(2)); }); }), Value((num(add(g_55113, Value(0.5))) * G17_55110)), Value(46.0)}; call(G.clear_376, undefined, t113973, uint32_t(3)); }); });
}
// coaltub 19201
Value w8180(const Call& c) { Globals& G = *now_; (void)c;     Value K_55287 = c[0]; Value q2_55288 = c[1]; Value T5_55289 = c[2]; 
Value P15_55290 = f139(K_55287, T5_55289, undefined);
(void)({ const Value t114333 = T5_55289; ({ const Value t114334[] = {get(T5_55289, NM(7), SITE(75634)), get(T5_55289, NM(8), SITE(75635)), Value(1.4)}; invoke(t114333, NM(340), SITE(75636), t114334, uint32_t(3)); }); });
(void)({ const Value t114335 = P15_55290; ({ const Value t114336[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t114335, NM(112), SITE(75637), t114336, uint32_t(5)); }); });
(void)({ const Value t114337 = P15_55290; ({ const Value t114338[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t114337, NM(274), SITE(75638), t114338, uint32_t(2)); }); });
for (Walk t114339(listed({Value((-0.7)), Value(0.7)})); t114339.next();) { Value a2_55291 = t114339.now();
(void)({ const Value t114340 = P15_55290; ({ const Value t114341[] = {a2_55291, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t114340, NM(261), SITE(75639), t114341, uint32_t(4)); }); });
}
if (less(get(K_55287, NM(304), SITE(75640)), Value(0.4), 0)) {
(void)({ const Value t114342[] = {P15_55290, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_786, undefined, t114342, uint32_t(7)); });
}
(void)({ const Value t114343 = P15_55290; ({ const Value t114344[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t114343, NM(275), SITE(75641), t114344, uint32_t(3)); }); });
return undefined;
}
// maytree 19337
Value w8191(const Call& c) { Globals& G = *now_; (void)c;     Value K_55357 = c[0]; Value q2_55358 = c[1]; Value T5_55359 = c[2]; 
Value P15_55360 = f139(K_55357, T5_55359, undefined); double h4_55361 = 17.0;
{ double e_55362 = 0.0;
for (; (e_55362 < 17.0); (e_55362 = (e_55362 + 1.0))) {
(void)({ const Value t114537 = P15_55360; ({ const Value t114538[] = {listed({listed({listed({Value(0.0), Value(((e_55362 * h4_55361) / 17.0))}), listed({Value(0.0), Value((((e_55362 + 1.0) * h4_55361) / 17.0))})})}), (truthy(double(i32(e_55362) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T5_55359, NM(264), SITE(75770))))))}; invoke(t114537, NM(275), SITE(75771), t114538, uint32_t(3)); }); });
} }
for (Walk t114539(listed({listed({Value((h4_55361 - 1.4)), Value(0.9)}), listed({Value((h4_55361 - 3.4)), Value(1.3)})})); t114539.next();) { const Value t114540 = listOf(t114539.now()); Value b_55363 = element(t114540, 0.0); Value r_55364 = element(t114540, 1.0);
{
(void)({ const Value t114541 = get(P15_55360, NM(159), SITE(75772)); invoke(t114541, NM(179), SITE(75773), nullptr, uint32_t(0)); });
(void)({ const Value t114542 = get(P15_55360, NM(159), SITE(75774)); ({ const Value t114543[] = {({ const Value t114544 = P15_55360; ({ const Value t114545[] = {Value(0.0)}; invoke(t114544, NM(113), SITE(75775), t114545, uint32_t(1)); }); }), ({ const Value t114546 = P15_55360; ({ const Value t114547[] = {b_55363}; invoke(t114546, NM(270), SITE(75776), t114547, uint32_t(1)); }); }), Value((num(r_55364) * num(get(T5_55359, NM(264), SITE(75777))))), Value((0.3 * num(get(T5_55359, NM(264), SITE(75778))))), Value(0.0), Value(0.0), Value(G.TAU7_457)}; invoke(t114542, NM(180), SITE(75779), t114543, uint32_t(7)); }); });
(void)({ Value t114551 = get(P15_55360, NM(159), SITE(75781)); ({ const Value t114550 = ({ const Value t114548 = T5_55359; ({ const Value t114549[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t114548, NM(181), SITE(75780), t114549, uint32_t(1)); }); }); set(t114551, NM(178), t114550, SITE(75782)); t114550; }); });
(void)({ Value t114553 = get(P15_55360, NM(159), SITE(75784)); ({ const double t114552 = Jmax(1.4, (0.26 * num(get(T5_55359, NM(264), SITE(75783))))); set(t114553, NM(182), Value(t114552), SITE(75785)); t114552; }); });
(void)({ const Value t114554 = get(P15_55360, NM(159), SITE(75786)); invoke(t114554, NM(183), SITE(75787), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t114555 = P15_55360; ({ const Value t114556[] = {Value(0.0), Value((h4_55361 - 0.4)), Value(2.4), TX(119), Value(1.0)}; invoke(t114555, NM(290), SITE(75788), t114556, uint32_t(5)); }); });
{ double e_55365 = 0.0;
for (; (e_55365 < 5.0); (e_55365 = (e_55365 + 1.0))) {
for (Walk t114558(listed({Value((-1.0)), Value(1.0)})); t114558.next();) { Value d_55366 = t114558.now();
{
(void)({ const Value t114559 = P15_55360; ({ const Value t114560[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_55365 * 1.7)))}), listed({Value((num(d_55366) * 1.5)), Value((4.6 + (e_55365 * 1.7)))})})}), get(P15_55360, NM(268), SITE(75789)), Value(0.8)}; invoke(t114559, NM(275), SITE(75790), t114560, uint32_t(3)); }); });
(void)({ const Value t114561 = P15_55360; ({ const Value t114562[] = {Value((less(d_55366, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_55365 * 1.7))), Value(0.85), Value(0.9), ({ Value t114564 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t114564, Jmod(({ double t114563 = (e_55365 * 2.0); (t114563 + (less(d_55366, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t114561, NM(112), SITE(75791), t114562, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// busker 19587
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value K_55502 = c[0]; Value q2_55503 = c[1]; Value T5_55504 = c[2]; 
if (!truthy(({ const Value t114925[] = {K_55502}; call(G.out_779, undefined, t114925, uint32_t(1)); }))) {
return undefined;
}
Value P15_55505 = f139(K_55502, T5_55504, undefined); double t_55506 = (num(get(K_55502, NM(153), SITE(76008))) * 5.0);
(void)({ const Value t114926[] = {K_55502, q2_55503, Value(0.0), made(SHAPE(1346), {TX(107), Value(1.0), Value(2.0), TX(6743)})}; call(G.one2_781, undefined, t114926, uint32_t(4)); });
(void)({ const Value t114927 = P15_55505; ({ const Value t114928[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t114927, NM(277), SITE(76009), t114928, uint32_t(5)); }); });
(void)({ const Value t114929 = P15_55505; ({ const Value t114930[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_55506))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t114929, NM(275), SITE(76010), t114930, uint32_t(3)); }); });
(void)({ const Value t114931 = P15_55505; ({ const Value t114932[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t114931, NM(277), SITE(76011), t114932, uint32_t(5)); }); });
{ double e_55507 = 0.0;
for (; (e_55507 < 5.0); (e_55507 = (e_55507 + 1.0))) {
(void)({ const Value t114934[] = {K_55502, q2_55503, Value((2.6 + (e_55507 * 0.85))), made(SHAPE(1343), {Value((-1.0)), ((e_55507 == 2.0) ? TX(1063) : TX(70))}), Value((e_55507 + 1.0))}; call(G.one2_781, undefined, t114934, uint32_t(5)); });
} }
(void)({ const Value t114935 = K_55502; ({ const Value t114936[] = {add(get(q2_55503, NM(78), SITE(76012)), Value(2.0)), get(q2_55503, NM(138), SITE(76013)), ({ const Value t114937[] = {K_55502, add(get(q2_55503, NM(140), SITE(76014)), Value(9.0)), made(SHAPE(210), {Value((-1.0))})}; call(G.kids_468, undefined, t114937, uint32_t(3)); })}; invoke(t114935, NM(156), SITE(76015), t114936, uint32_t(3)); }); });
return undefined;
}
// rvtow 22020
Value w8345(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_915, NM(2410), SITE(76552)), get(G.TOW_916, NM(2749), SITE(76553))});
}
// bags 22120
Value w8353(const Call& c) { (void)c;     Value c2_56051 = c[0]; Value a2_56052 = c[1]; Value b_56053 = c[2]; Value y_56054 = c[3]; 
(void)({ const Value t116090 = c2_56051; ({ const Value t116091[] = {add(a2_56052, Value(0.1)), add(y_56054, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t116090, NM(244), SITE(76600), t116091, uint32_t(4)); }); });
(void)({ const Value t116092 = c2_56051; ({ const Value t116093[] = {add(a2_56052, Value(0.65)), add(y_56054, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t116092, NM(244), SITE(76601), t116093, uint32_t(4)); }); });
(void)({ const Value t116094 = c2_56051; ({ const Value t116095[] = {Value((num(b_56053) - 0.5)), add(y_56054, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t116094, NM(244), SITE(76602), t116095, uint32_t(4)); }); });
return Value(true);
}
// sway 24321
Value w8506(const Call& c) { Globals& G = *now_; (void)c;     Value o_56742 = c[0]; Value kind3_56743 = c[1]; 
return Value(({ double t117948 = ({ Value t117947 = element(G.DARE_1019, kind3_56743); (num(t117947) * Jmin(1.0, (0.24 + (num(get(o_56742, NM(187), SITE(78591))) * 0.042)))); }); (t117948 * (truthy(get(o_56742, NM(634), SITE(78592))) ? 0.72 : 1.0)); }));
}
// y 24601
Value w8548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_56939 = c[0]; Value t118343 = c[1]; if (t118343.undef()) t118343 = get(get(self, NM(561), SITE(78914)), NM(495), SITE(78915)); Value q2_56940 = t118343; 
return Value(({ Value t118345 = ({ const Value t118344[] = {q2_56940, out10_56939}; call(G.oursAt_272, undefined, t118344, uint32_t(2)); }); (num(t118345) / G.LANE_263); }));
}
// third 26012
Value w8658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57608 = c[0]; Value v_57609 = c[1]; 
bool over22_57610 = less(get(self, NM(964), SITE(81228)), Value(1.6), 1);
bool slow5_57611 = false; bool block7_57612 = false;
for (Walk t120418(get(self, NM(203), SITE(81229))); t120418.next();) { Value q2_57613 = t120418.now();
{
if (truthy(({ const bool t120419 = less(get(q2_57613, NM(144), SITE(81230)), Value(0.0), 0); t120419 ? Value(t120419) : get(q2_57613, NM(552), SITE(81231)); }))) {
continue;
}
double d_57614 = (num(get(q2_57613, NM(78), SITE(81232))) - num(s2_57608)); double g_57615 = (std::fabs(d_57614) - (num(({ Value t120420 = get(q2_57613, NM(59), SITE(81233)); add(t120420, get(self, NM(59), SITE(81234))); })) / 2.0)); double dv3_57616 = ((d_57614 > 0.0) ? (num(v_57609) - num(get(q2_57613, NM(187), SITE(81235)))) : (num(get(q2_57613, NM(187), SITE(81236))) - num(v_57609)));
if (((less(get(q2_57613, NM(54), SITE(81237)), Value(0.5), 1) && less(get(q2_57613, NM(54), SITE(81238)), Value(1.5), 0)) || equal(get(q2_57613, NM(548), SITE(81239)), Value(1.0)))) {
{
if (((((d_57614 > 0.0) && (dv3_57616 > 0.4)) && (g_57615 < Jmax(13.0, (dv3_57616 * 2.8)))) || (less(get(self, NM(964), SITE(81240)), Value(1.2), 1) && (g_57615 < (3.0 + ((d_57614 < 0.0) ? (0.06 * num(v_57609)) : 0.0)))))) {
(void)(slow5_57611 = true);
}
}
}
if ((less(get(q2_57613, NM(54), SITE(81241)), Value(1.45), 1) || equal(get(q2_57613, NM(548), SITE(81242)), Value(2.0)))) {
{
if ((over22_57610 ? (((d_57614 > 0.0) && (dv3_57616 > 0.0)) && ((g_57615 / dv3_57616) < 1.2)) : ((g_57615 < 2.5) || ((dv3_57616 > 0.0) && ((g_57615 / dv3_57616) < ((d_57614 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_57612 = true);
}
}
}
}
}
return Value(((slow5_57611 && !block7_57612) ? 2.0 : 1.0));
}
// function 26468
Value w8668(const Call& c) { (void)c;   const Value o_57754 = c.fn->held_()[0];  Value x_57793 = c[0]; 
return Value(((((less(get(x_57793, NM(144), SITE(82310)), Value(0.0), 1) && !truthy(get(x_57793, NM(552), SITE(82311)))) && less(get(x_57793, NM(54), SITE(82312)), Value(0.4), 1)) && (({ Value t121304 = get(o_57754, NM(78), SITE(82313)); (num(t121304) - num(get(x_57793, NM(78), SITE(82314)))); }) > (-8.0))) && ({ double t121307 = ({ Value t121305 = get(o_57754, NM(78), SITE(82315)); (num(t121305) - num(get(x_57793, NM(78), SITE(82316)))); }); (t121307 < (60.0 + (num(({ Value t121306 = get(o_57754, NM(187), SITE(82317)); add(t121306, get(x_57793, NM(187), SITE(82318))); })) * 5.0))); })));
}
// up 27054
Value w8745(const Call& c) { Globals& G = *now_; (void)c;     Value t_57963 = c[0]; 
return made(SHAPE(934), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t121629[] = {Value((num(t_57963) * 20.0))}; call(G.sin2_1065, undefined, t121629, uint32_t(1)); })))))});
}
// pushup 27097
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value t_57995 = c[0]; 
double u_57996 = (0.5 + (0.5 * num(({ const Value t121670[] = {Value((num(t_57995) * 3.4))}; call(G.sin2_1065, undefined, t121670, uint32_t(1)); }))));
return made(SHAPE(1432), {({ const Value t121671[] = {Value(0.22), Value(0.36), Value(u_57996)}; call(G.mix4_1074, undefined, t121671, uint32_t(3)); }), ({ const Value t121672[] = {Value(1.5), Value(1.32), Value(u_57996)}; call(G.mix4_1074, undefined, t121672, uint32_t(3)); }), listed({Value(0.04), ({ const Value t121673[] = {Value((-0.2)), Value((-0.45)), Value(u_57996)}; call(G.mix4_1074, undefined, t121673, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t121674[] = {Value((-0.2)), Value((-0.45)), Value(u_57996)}; call(G.mix4_1074, undefined, t121674, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// postOff 31160
Value w8875(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58322 = c[0]; Value side7_58323 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t122214[] = {q2_58322, side7_58323}; call(G.paved_1201, undefined, t122214, uint32_t(2)); })))));
}
// step 31713
Value w8960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58639 = c[0]; 
Value D10_58640 = get(get(self, NM(253), SITE(83228)), NM(900), SITE(83229)); Value near13_58641 = (truthy(get(get(self, NM(909), SITE(83236)), NM(957), SITE(83237))) ? ({ const Value t122851 = ({ const Value t122850 = get(self, NM(909), SITE(83230)); invoke(t122850, NM(299), SITE(83231), nullptr, uint32_t(0)); }); ({ const Value t122852[] = {Value(function(w8961, "", 1, {}, 2))}; invoke(t122851, NM(56), SITE(83232), t122852, uint32_t(1)); }); }) : ({ const Value t122854 = ({ const Value t122853 = get(self, NM(909), SITE(83233)); invoke(t122853, NM(299), SITE(83234), nullptr, uint32_t(0)); }); ({ const Value t122855[] = {Value(function(w8962, "", 1, {D10_58640}, 2))}; invoke(t122854, NM(56), SITE(83235), t122855, uint32_t(1)); }); }));
(void)({ const Value t122858 = ({ const Value t122856[] = {({ Value t122857 = get(self, NM(398), SITE(83238)); add(t122857, Value((truthy(near13_58641) ? (num(dt_58639) / 0.45) : ((-num(dt_58639)) / 0.7)))); })}; call(G.clamp5_1268, undefined, t122856, uint32_t(1)); }); set(self, NM(398), t122858, SITE(83239)); t122858; });
(void)({ const Value t122861 = ({ const Value t122859 = get(self, NM(595), SITE(83240)); ({ const Value t122860[] = {Value(function(w8963, "", 1, {}, 2))}; invoke(t122859, NM(53), SITE(83241), t122860, uint32_t(1)); }); }); set(self, NM(595), t122861, SITE(83242)); t122861; });
if (truthy(({ Value t122863; t122863 = ({ const Value t122864 = get(self, NM(2895), SITE(83243)); if (t122864.none()) goto L122862; get(t122864, NM(968), SITE(83244)); }); L122862: t122863; }))) {
(void)({ const Value t122865 = null; set(self, NM(2895), t122865, SITE(83245)); t122865; });
}
(void)({ const Value t122868 = ({ const Value t122866 = get(self, NM(999), SITE(83246)); ({ const Value t122867[] = {Value(function(w8964, "", 1, {}, 2))}; invoke(t122866, NM(16), SITE(83247), t122867, uint32_t(1)); }); }); set(self, NM(999), t122868, SITE(83248)); t122868; });
(void)({ const Value t122871 = ({ const Value t122869[] = {Value(0.0), Value((num(({ const Value t122870 = get(self, NM(2896), SITE(83249)); truthy(t122870) ? t122870 : Value(0.0); })) - num(dt_58639)))}; call(G.max6_1262, undefined, t122869, uint32_t(2)); }); set(self, NM(2896), t122871, SITE(83250)); t122871; });
return undefined;
}
// function 32296
Value w8996(const Call& c) { (void)c;   const Value k_58785 = c.fn->held_()[0];  Value v_58786 = c[0]; 
return Value((num(v_58786) * num(k_58785)));
}
// lookOf3 33523
Value w9097(const Call& c) { Globals& G = *now_; (void)c;     Value world_59279 = c[0]; Value i_59280 = c[1]; 
return ({ const Value t125119 = ({ const Value t125118 = ({ const Value t125116 = ({ Value t125110; t125110 = ({ const Value t125111 = get(world_59279, NM(79), SITE(84919)); const Value t125112 = get(t125111, NM(2447), SITE(84920)); if (t125112.none()) goto L125109; ({ const Value t125113[] = {world_59279, i_59280}; call(t125112, t125111, t125113, uint32_t(2)); }); }); L125109: t125110; }); truthy(t125116) ? t125116 : ({ Value t125115 = G.HERE_1329; element(t125115, ({ const Value t125114[] = {world_59279, get(i_59280, NM(78), SITE(84921))}; call(G.peopleAt_337, undefined, t125114, uint32_t(2)); })); }); }); truthy(t125118) ? t125118 : ({ Value t125117 = G.LOOK4_1326; element(t125117, get(get(world_59279, NM(79), SITE(84922)), NM(50), SITE(84923))); }); }); truthy(t125119) ? t125119 : get(G.LOOK4_1326, NM(579), SITE(84924)); });
}
// oddPet 34001
Value w9128(const Call& c) { (void)c;     Value kind3_59384 = c[0]; Value t125553 = c[1]; if (t125553.undef()) t125553 = Value(object()); Value o_59385 = t125553; 
return Value(function(w9129, "", 1, {o_59385, kind3_59384}, 0));
}
// function 38247
static Sleeper g9189(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_59555 = c[0]; 
Value o_59556 = ({ const Value t126410 = S37_59555; ({ const Value t126411[] = {TX(778)}; invoke(t126410, NM(960), SITE(85874), t126411, uint32_t(1)); }); }); Value d_59557 = ({ const Value t126412 = S37_59555; ({ const Value t126413[] = {({ const Value t126414[] = {S37_59555}; call(G.breed_1369, undefined, t126414, uint32_t(1)); }), o_59556}; invoke(t126412, NM(961), SITE(85875), t126413, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126415 = o_59556; ({ const Value t126416[] = {get(S37_59555, NM(7), SITE(85876)), get(S37_59555, NM(138), SITE(85877))}; invoke(t126415, NM(958), SITE(85878), t126416, uint32_t(2)); }); })});
Value b_59558 = ({ const Value t126417 = S37_59555; ({ const Value t126418[] = {TX(928), add(get(S37_59555, NM(7), SITE(85879)), Value(0.8)), Value((num(get(S37_59555, NM(138), SITE(85880))) - 0.05))}; invoke(t126417, NM(967), SITE(85881), t126418, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126419 = o_59556; ({ const Value t126420[] = {TX(883), Value(1.6), made(SHAPE(236), {TX(908), Value(1.0)})}; invoke(t126419, NM(962), SITE(85882), t126420, uint32_t(3)); }); })});
(void)({ const bool t126421 = true; set(d_59557, NM(963), Value(t126421), SITE(85883)); t126421; });
(void)(co_await Each{({ const Value t126422 = d_59557; ({ const Value t126423[] = {add(get(S37_59555, NM(7), SITE(85884)), Value(0.35)), Value((num(get(S37_59555, NM(138), SITE(85885))) - 0.06))}; invoke(t126422, NM(958), SITE(85886), t126423, uint32_t(2)); }); })});
(void)({ const double t126424 = 1.0; set(d_59557, NM(144), Value(t126424), SITE(85887)); t126424; });
(void)({ const double t126425 = 0.9; set(d_59557, NM(804), Value(t126425), SITE(85888)); t126425; });
(void)({ const Value t126426 = S37_59555; ({ const Value t126427[] = {TX(1018), Value((-24.0)), d_59557}; invoke(t126426, NM(943), SITE(85889), t126427, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126428 = o_59556; ({ const Value t126429[] = {TX(856), ({ const Value t126430 = S37_59555; ({ const Value t126431[] = {Value(5.0), Value(9.0)}; invoke(t126430, NM(145), SITE(85890), t126431, uint32_t(2)); }); })}; invoke(t126428, NM(962), SITE(85891), t126429, uint32_t(2)); }); })});
(void)({ const double t126432 = 0.0; set(d_59557, NM(804), Value(t126432), SITE(85892)); t126432; });
(void)(co_await Each{({ const Value t126433 = o_59556; ({ const Value t126434[] = {TX(882), Value(1.4)}; invoke(t126433, NM(962), SITE(85893), t126434, uint32_t(2)); }); })});
(void)({ const bool t126435 = true; set(b_59558, NM(968), Value(t126435), SITE(85894)); t126435; });
(void)({ const bool t126436 = false; set(d_59557, NM(963), Value(t126436), SITE(85895)); t126436; });
(void)(co_await Each{({ const Value t126437 = o_59556; invoke(t126437, NM(964), SITE(85896), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9189(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9189(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38774
static Sleeper g9239(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_59694 = c[0]; 
Value a2_59695 = ({ const Value t127481 = S37_59694; ({ const Value t127482[] = {TX(778), ({ const Value t127483 = S37_59694; ({ const Value t127484[] = {TX(13), TX(9)}; invoke(t127483, NM(959), SITE(86621), t127484, uint32_t(2)); }); })}; invoke(t127481, NM(960), SITE(86622), t127482, uint32_t(2)); }); });
(void)({ const Value t127485 = TX(874); set(a2_59695, NM(486), t127485, SITE(86623)); t127485; });
(void)({ const Value t127486 = TX(874); set(a2_59695, NM(143), t127486, SITE(86624)); t127486; });
(void)({ const Value t127489 = (truthy(({ const Value t127487 = S37_59694; ({ const Value t127488[] = {Value(0.5)}; invoke(t127487, NM(253), SITE(86625), t127488, uint32_t(1)); }); })) ? TX(786) : ({ 0.0; undefined; })); set(a2_59695, NM(58), t127489, SITE(86626)); t127489; });
(void)({ const Value t127490 = S37_59694; ({ const Value t127491[] = {TX(1266), Value((-24.0)), a2_59695}; invoke(t127490, NM(943), SITE(86627), t127491, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127492 = a2_59695; ({ const Value t127493[] = {get(get(S37_59694, NM(969), SITE(86628)), NM(899), SITE(86629)), get(G.Z_1366, NM(366), SITE(86630)), made(SHAPE(242), {Value(true), Value(true)})}; invoke(t127492, NM(958), SITE(86631), t127493, uint32_t(3)); }); })});
(void)({ const double t127494 = 0.0; set(a2_59695, NM(486), Value(t127494), SITE(86632)); t127494; });
(void)(co_await Each{({ const Value t127495 = a2_59695; ({ const Value t127496[] = {TX(780), Value(2.6)}; invoke(t127495, NM(962), SITE(86633), t127496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127497 = a2_59695; invoke(t127497, NM(475), SITE(86634), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9239(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9239(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// q2 40011
Value w9303(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_59926 = c[0]; 
return element(l_59926, double(i32(({ Value t128519 = ({ const Value t128518 = self; invoke(t128518, NM(157), SITE(87423), nullptr, uint32_t(0)); }); (num(t128519) * num(lengthOf(l_59926, SITE(87424)))); })) | i32(0.0)));
}
// start 40475
Value w9369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R4_60111 = get(self, NM(1305), SITE(88048));
(void)({ const Value t129155 = self; Value t129154 = get(t129155, NM(525), SITE(88049)); if (!truthy(t129154)) { t129154 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R4_60111, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R4_60111, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R4_60111, undefined, nullptr, uint32_t(0))))))}); set(t129155, NM(525), t129154, SITE(88050)); } t129154; });
(void)({ const double t129156 = (5.0 + (12.0 * num(call(R4_60111, undefined, nullptr, uint32_t(0))))); set(self, NM(329), Value(t129156), SITE(88051)); t129156; });
(void)({ const Value t129157 = null; set(self, NM(2118), t129157, SITE(88052)); t129157; });
Value P15_60112 = get(self, NM(969), SITE(88053));
(void)({ const Value t129160 = (equal(get(P15_60112, NM(57), SITE(88055)), TX(42)) ? ({ const Value t129158 = G.TABLES_1318; ({ const Value t129159[] = {Value(function(w9370, "", 1, {}, 2))}; invoke(t129158, NM(16), SITE(88054), t129159, uint32_t(1)); }); }) : Value(array())); set(self, NM(1580), t129160, SITE(88056)); t129160; });
if (truthy(get(P15_60112, NM(445), SITE(88057)))) {
{
(void)({ const Value t129163 = ({ const Value t129161[] = {self, get(P15_60112, NM(445), SITE(88058)), ({ const Value t129162 = get(P15_60112, NM(136), SITE(88059)); truthy(t129162) ? t129162 : Value(1.0); })}; construct(G.Room_1272, t129161, uint32_t(3)); }); set(self, NM(445), t129163, SITE(88060)); t129163; });
Value S37_60115 = ({ const Value t129165 = ({ const Value t129164[] = {self, made(SHAPE(1524), {TX(1239), Value((-1.0)), Value(true)}), made(SHAPE(225), {get(P15_60112, NM(899), SITE(88061)), Value(24.0)})}; construct(G.Scene_1419, t129164, uint32_t(3)); }); set(self, NM(2929), t129165, SITE(88062)); t129165; });
(void)({ const Value t129166 = S37_60115; ({ const Value t129167[] = {({ const Value t129168 = get(self, NM(445), SITE(88063)); ({ const Value t129169[] = {S37_60115}; invoke(t129168, NM(1225), SITE(88064), t129169, uint32_t(1)); }); })}; invoke(t129166, NM(342), SITE(88065), t129167, uint32_t(1)); }); });
}
}
Value E2_60113 = get(self, NM(511), SITE(88066));
if (({ Value t129170 = call(R4_60111, undefined, nullptr, uint32_t(0)); less(t129170, Value((0.5 + (0.45 * num(E2_60113)))), 0); })) {
(void)({ const Value t129171 = self; invoke(t129171, NM(1349), SITE(88067), nullptr, uint32_t(0)); });
}
if (({ Value t129172 = call(R4_60111, undefined, nullptr, uint32_t(0)); less(t129172, Value(((0.4 * num(E2_60113)) - 0.1)), 0); })) {
(void)({ const Value t129173 = self; invoke(t129173, NM(1349), SITE(88068), nullptr, uint32_t(0)); });
}
return undefined;
}
// cooler 40996
Value w9470(const Call& c) { Globals& G = *now_; (void)c;     Value K_60565 = c[0]; Value a2_60566 = c[1]; Value x_60567 = c[2]; Value y_60568 = c[3]; Value m3_60569 = c[4]; Value t_60570 = c[5]; Value line8_60571 = c[6]; 
Value P15_60572 = ({ const Value t130020[] = {K_60565, a2_60566, x_60567, y_60568, m3_60569, line8_60571}; call(G.pen2_1427, undefined, t130020, uint32_t(6)); });
(void)({ const Value t130021 = P15_60572; ({ const Value t130022[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t130023[] = {({ const Value t130024 = get(a2_60566, NM(170), SITE(88708)); truthy(t130024) ? t130024 : TX(926); })}; call(t_60570, undefined, t130023, uint32_t(1)); })}; invoke(t130021, NM(112), SITE(88709), t130022, uint32_t(5)); }); });
(void)({ const Value t130025 = P15_60572; ({ const Value t130026[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t130027[] = {TX(1097)}; call(t_60570, undefined, t130027, uint32_t(1)); })}; invoke(t130025, NM(112), SITE(88710), t130026, uint32_t(5)); }); });
return undefined;
}
// handcart 41116
Value w9494(const Call& c) { Globals& G = *now_; (void)c;     Value K_60752 = c[0]; Value a2_60753 = c[1]; Value x_60754 = c[2]; Value y_60755 = c[3]; Value m3_60756 = c[4]; Value t_60757 = c[5]; Value line8_60758 = c[6]; 
Value P15_60759 = ({ const Value t130252[] = {K_60752, a2_60753, x_60754, y_60755, m3_60756, line8_60758}; call(G.pen2_1427, undefined, t130252, uint32_t(6)); });
(void)({ const Value t130253 = P15_60759; ({ const Value t130254[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t130255[] = {TX(805)}; call(t_60757, undefined, t130255, uint32_t(1)); }), Value(0.045)}; invoke(t130253, NM(49), SITE(88812), t130254, uint32_t(3)); }); });
(void)({ const Value t130256[] = {P15_60759, t_60757, Value((-0.08)), Value(0.12)}; call(G.wheel3_1428, undefined, t130256, uint32_t(4)); });
{ double i_60760 = 0.0;
for (; ({ double t130259 = i_60760; less(Value(t130259), ({ const Value t130258 = get(a2_60753, NM(145), SITE(88813)); truthy(t130258) ? t130258 : Value(3.0); }), 0); }); (i_60760 = (i_60760 + 1.0))) {
(void)({ const Value t130260 = P15_60759; ({ const Value t130261[] = {Value(((-0.08) + (i_60760 * 0.02))), Value((0.1 + (i_60760 * 0.31))), Value(0.4), Value(0.3), ({ const Value t130262[] = {({ Value t130263 = listed({TX(524), TX(54), TX(6974)}); element(t130263, Jmod(i_60760, 3.0)); })}; call(t_60757, undefined, t130262, uint32_t(1)); })}; invoke(t130260, NM(112), SITE(88814), t130261, uint32_t(5)); }); });
} }
return undefined;
}
// function 41335
Value w9518(const Call& c) { (void)c;     Value q2_60933 = c[0]; Value r_60934 = c[1]; 
return add(q2_60933, element(r_60934, 1.0));
}
// dots2 41711
Value w9533(const Call& c) { Globals& G = *now_; (void)c;     Value x02_61017 = c[0]; Value x12_61018 = c[1]; Value y02_61019 = c[2]; Value y12_61020 = c[3]; Value g_61021 = c[4]; Value sd_61022 = c[5]; 
Value t_61023 = TX(2);
{ double j_61024 = 0.0; Value y_61025 = y02_61019;
for (; less(y_61025, y12_61020, 0); (void)(y_61025 = ({ Value t131108 = y_61025; add(t131108, Value((num(g_61021) * 0.8))); })), (j_61024 = (j_61024 + 1.0))) {
{ double i_61026 = 0.0; Value x_61027 = add(x02_61017, Value(((double(i32(j_61024) & i32(1.0)) * num(g_61021)) / 2.0)));
for (; less(x_61027, x12_61018, 0); (void)(x_61027 = add(x_61027, g_61021)), (i_61026 = (i_61026 + 1.0))) {
{
Value X_61028 = ({ Value t131113 = x_61027; add(t131113, Value(({ double t131112 = (num(g_61021) * 0.4); (t131112 * (num(({ const Value t131111[] = {sd_61022, Value(i_61026), Value(j_61024)}; call(G.hash_259, undefined, t131111, uint32_t(3)); })) - 0.5)); }))); }); Value Y_61029 = ({ Value t131116 = y_61025; add(t131116, Value(({ double t131115 = (num(g_61021) * 0.3); (t131115 * (num(({ const Value t131114[] = {sd_61022, Value(i_61026), Value(j_61024), Value(2.0)}; call(G.hash_259, undefined, t131114, uint32_t(4)); })) - 0.5)); }))); }); double r_61030 = (num(g_61021) * (0.2 + (0.1 * num(({ const Value t131117[] = {sd_61022, Value(i_61026), Value(j_61024), Value(3.0)}; call(G.hash_259, undefined, t131117, uint32_t(4)); })))));
(void)(t_61023 = ({ Value t131134 = t_61023; add(t131134, glue({TX(260), ({ const Value t131118 = add(X_61028, Value(r_61030)); ({ const Value t131119[] = {Value(3.0)}; invoke(t131118, NM(194), SITE(89437), t131119, uint32_t(1)); }); }), TX(231), ({ const Value t131120 = Y_61029; ({ const Value t131121[] = {Value(3.0)}; invoke(t131120, NM(194), SITE(89438), t131121, uint32_t(1)); }); }), TX(1982), ({ const Value t131122 = X_61028; ({ const Value t131123[] = {Value(3.0)}; invoke(t131122, NM(194), SITE(89439), t131123, uint32_t(1)); }); }), TX(231), ({ const Value t131124 = add(Y_61029, Value((r_61030 * 0.8))); ({ const Value t131125[] = {Value(3.0)}; invoke(t131124, NM(194), SITE(89440), t131125, uint32_t(1)); }); }), TX(1982), ({ const Value t131126 = Value((num(X_61028) - r_61030)); ({ const Value t131127[] = {Value(3.0)}; invoke(t131126, NM(194), SITE(89441), t131127, uint32_t(1)); }); }), TX(231), ({ const Value t131128 = Y_61029; ({ const Value t131129[] = {Value(3.0)}; invoke(t131128, NM(194), SITE(89442), t131129, uint32_t(1)); }); }), TX(1982), ({ const Value t131130 = X_61028; ({ const Value t131131[] = {Value(3.0)}; invoke(t131130, NM(194), SITE(89443), t131131, uint32_t(1)); }); }), TX(231), ({ const Value t131132 = Value((num(Y_61029) - (r_61030 * 0.8))); ({ const Value t131133[] = {Value(3.0)}; invoke(t131132, NM(194), SITE(89444), t131133, uint32_t(1)); }); }), TX(3777)})); }));
}
} }
} }
return t_61023;
}
// function 42451
Value w9545(const Call& c) { (void)c;   const Value w_61067 = c.fn->held_()[0]; const double s2_61073 = num(c.fn->held_()[1]);  Value d_61076 = c[0]; 
Value q3_61077 = ({ const Value t131215 = w_61067; ({ const Value t131216[] = {add(Value(s2_61073), d_61076)}; invoke(t131215, NM(146), SITE(89521), t131216, uint32_t(1)); }); });
return Value(((equal(get(q3_61077, NM(145), SITE(89522)), Value(1.0)) && equal(get(q3_61077, NM(264), SITE(89523)), Value(1.0))) && less(get(q3_61077, NM(1341), SITE(89524)), Value(0.1), 0)));
}
// function 49492
Value w9883(const Call& c) { (void)c;     Value m3_62170 = c[0]; 
return element(element(get(m3_62170, NM(253), SITE(90703)), 0.0), 0.0);
}
// tileRow 49568
Value w9892(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G7_1615)) {
(void)({ const Value t133388 = ({ Value t133387 = G.going_1619; if (!truthy(t133387)) { t133387 = call(G.tiles_6587, undefined, nullptr, uint32_t(0)); G.going_1619 = t133387; } t133387; }); invoke(t133388, NM(525), SITE(90708), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 49719
Value w9900(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_62239 = c.fn->held_()[0]; const Value ox_62251 = c.fn->held_()[1]; const Value oy_62252 = c.fn->held_()[2]; const Value foot8_62244 = c.fn->held_()[3]; const Value torn_62246 = c.fn->held_()[4]; const Value crisp_62245 = c.fn->held_()[5]; const Value base10_62249 = c.fn->held_()[6]; const Value hazy2_62250 = c.fn->held_()[7]; const Value Z6_62240 = c.fn->held_()[8]; const Value dark5_62247 = c.fn->held_()[9]; const Value high4_62248 = c.fn->held_()[10]; const Value C6_62241 = c.fn->held_()[11];  Value x_62253 = c[0]; Value y_62254 = c[1]; Value o_62255 = c[2]; 
Value s2_62256 = element(S37_62239, o_62255);
if (less(s2_62256, Value((-0.075)), 0)) {
{
(void)(G.A_1624 = (G.H2_1625 = (G.O_1626 = Value(0.0))));
(void)(G.F__1627 = Value(0.0));
return undefined;
}
}
(void)(G.F__1627 = ({ const Value t133414[] = {s2_62256, Value((-0.012)), Value(0.035)}; call(G.ease_258, undefined, t133414, uint32_t(3)); }));
Value g_62257 = ({ const Value t133415[] = {add(Value((num(x_62253) * 0.95)), ox_62251), add(Value((num(y_62254) * 0.95)), oy_62252)}; call(G.wo_1623, undefined, t133415, uint32_t(2)); }); Value f3_62258 = ({ const Value t133416[] = {add(Value((num(x_62253) * 1.3)), ox_62251), add(Value((num(y_62254) * 1.3)), oy_62252)}; call(G.fb_1622, undefined, t133416, uint32_t(2)); }); Value f22_62259 = ({ const Value t133417[] = {add(Value((num(x_62253) * 4.3)), oy_62252), add(Value((num(y_62254) * 4.3)), ox_62251)}; call(G.fb_1622, undefined, t133417, uint32_t(2)); }); Value f32_62260 = ({ const Value t133418[] = {add(Value((num(x_62253) * 9.1)), ox_62251), add(Value((num(y_62254) * 9.1)), oy_62252)}; call(G.fb_1622, undefined, t133418, uint32_t(2)); }); double low9_62261 = (1.0 - num(({ const Value t133419[] = {y_62254, foot8_62244, add(foot8_62244, Value(0.22))}; call(G.ease_258, undefined, t133419, uint32_t(3)); }))); Value t_62262 = ({ const Value t133420[] = {add(torn_62246, Value((0.5 * low9_62261)))}; call(G.clamp4_255, undefined, t133420, uint32_t(1)); }); double q2_62263 = (num(({ Value t133423 = ({ Value t133422 = ({ Value t133421 = add(s2_62256, Value((0.012 * (num(g_62257) - 0.52)))); add(t133421, Value(((0.012 + (0.022 * num(t_62262))) * num(f22_62259)))); }); add(t133422, Value(((0.008 + (0.008 * num(t_62262))) * num(f32_62260)))); }); add(t133423, Value((num(torn_62246) * ((0.05 * num(f3_62258)) - 0.012)))); })) - (0.01 * low9_62261)); double e_62264 = ({ double t133424 = ((0.022 + (0.035 * (1.0 - num(crisp_62245)))) + (0.055 * low9_62261)); (t133424 + (0.045 * num(torn_62246))); });
(void)(G.A_1624 = Value(({ double t133438 = ({ double t133435 = ({ Value t133431 = ({ const Value t133425[] = {Value(q2_62263), Value((-0.004)), Value(e_62264)}; call(G.ease_258, undefined, t133425, uint32_t(3)); }); Jmax(num(t133431), ({ double t133430 = (0.42 * num(({ const Value t133426[] = {({ Value t133427 = add(s2_62256, Value((0.03 * num(f3_62258)))); add(t133427, Value((0.034 * num(f22_62259)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_258, undefined, t133426, uint32_t(3)); }))); (t133430 * num(({ const Value t133428[] = {({ Value t133429 = add(Value(0.55), f3_62258); add(t133429, Value((0.8 * num(f22_62259)))); })}; call(G.clamp4_255, undefined, t133428, uint32_t(1)); }))); })); }); (t133435 * num(({ const Value t133432[] = {y_62254, Value(({ double t133433 = (num(foot8_62244) - 0.016); (t133433 + (num(base10_62249) * num(f3_62258))); })), ({ Value t133434 = add(foot8_62244, Value(0.03)); add(t133434, Value((num(base10_62249) * num(add(Value(1.4), f3_62258))))); })}; call(G.ease_258, undefined, t133432, uint32_t(3)); }))); }); (t133438 * num(({ const Value t133436[] = {Value((1.0 - num(hazy2_62250))), Value(1.0), ({ const Value t133437[] = {y_62254, foot8_62244, add(foot8_62244, Value(0.3))}; call(G.ease_258, undefined, t133437, uint32_t(3)); })}; call(G.mix3_256, undefined, t133436, uint32_t(3)); }))); })));
(void)(G.H2_1625 = ({ Value t133440 = ({ Value t133439 = element(Z6_62240, o_62255); add(t133439, Value((0.004 * num(g_62257)))); }); add(t133440, Value((0.01 * num(f3_62258)))); }));
(void)(G.O_1626 = ({ const Value t133441[] = {({ Value t133447 = ({ Value t133446 = ({ Value t133445 = ({ double t133444 = (num(dark5_62247) * (1.0 - num(({ const Value t133442[] = {y_62254, foot8_62244, add(foot8_62244, high4_62248)}; call(G.ease_258, undefined, t133442, uint32_t(3)); })))); add(Value(t133444), ({ const Value t133443[] = {element(C6_62241, o_62255)}; call(G.clamp4_255, undefined, t133443, uint32_t(1)); })); }); add(t133445, Value((0.5 * Jmin(0.0, num(element(C6_62241, o_62255)))))); }); add(t133446, Value((0.05 * (1.0 - num(g_62257))))); }); add(t133447, Value((0.1 * num(f3_62258)))); })}; call(G.clamp4_255, undefined, t133441, uint32_t(1)); }));
return undefined;
}
// cu 49783
Value w9904(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62294 = c[0]; Value seed2_62295 = c[1]; Value r_62296 = c[2]; Value p_62297 = c[3]; 
Value l_62298 = Value(array()); Value look7_62299 = call(r_62296, undefined, nullptr, uint32_t(0)); double n3_62300 = (1.0 + double(i32(({ Value t133495 = call(r_62296, undefined, nullptr, uint32_t(0)); (num(t133495) * Jmax(2.4, (num(W9_62294) * 0.9))); })) | i32(0.0))); double foot8_62301 = 0.1;
if (truthy(({ Value t133497; t133497 = ({ const Value t133498 = p_62297; if (t133498.none()) goto L133496; get(t133498, NM(362), SITE(90721)); }); L133496: t133497; }))) {
{
double at15_62302 = (num(W9_62294) * 0.05);
while (({ double t133499 = at15_62302; (t133499 < (num(W9_62294) * 0.9)); })) {
{
double z_62303 = (0.16 / (1.0 - (num(call(r_62296, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_62304 = (z_62303 * num(({ const Value t133500[] = {Value(0.9), Value(1.5)}; call(r_62296, undefined, t133500, uint32_t(2)); }))); double x_62305 = (at15_62302 + wa_62304);
if (((x_62305 + wa_62304) > (num(W9_62294) * 0.96))) {
break;
}
(void)({ double t133504 = (z_62303 * num(({ const Value t133501[] = {Value(0.55), Value(0.95)}; call(r_62296, undefined, t133501, uint32_t(2)); }))); Value t133505 = ({ const Value t133502[] = {Value(1.6), Value(2.4)}; call(r_62296, undefined, t133502, uint32_t(2)); }); f1796(l_62298, r_62296, Value(x_62305), Value(foot8_62301), Value(t133504), wa_62304, t133505, ({ const Value t133503[] = {Value((-0.2)), Value(0.04)}; call(r_62296, undefined, t133503, uint32_t(2)); }), undefined); });
(void)({ const Value t133506[] = {l_62298, r_62296, Value((x_62305 - (wa_62304 * 1.1))), Value((x_62305 + (wa_62304 * 1.1))), Value(foot8_62301), Value((z_62303 * 0.22)), Value(5.0)}; call(G.bank2_1632, undefined, t133506, uint32_t(7)); });
(void)(at15_62302 = ((x_62305 + wa_62304) + (Jpow(num(({ const Value t133507[] = {Value(0.05), Value(1.0)}; call(r_62296, undefined, t133507, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_62298, made(SHAPE(1579), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_62301), Value(1.1)}), made(SHAPE(1581), {Value(foot8_62301), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_62306 = 0.0;
for (; (i_62306 < n3_62300); (i_62306 = (i_62306 + 1.0))) {
{
double u_62307 = (num(({ double t133510 = i_62306; add(Value(t133510), ({ const Value t133509[] = {Value(0.0), Value(1.0)}; call(r_62296, undefined, t133509, uint32_t(2)); })); })) / n3_62300); double k_62308 = ((i_62306 == double(i32(n3_62300) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t133511[] = {Value(0.22), Value(0.8)}; call(r_62296, undefined, t133511, uint32_t(2)); })), 1.3) + 0.1));
{
double at15_62309 = (num(W9_62294) * num(({ const Value t133512[] = {Value(0.18), Value(0.82), ((n3_62300 > 1.0) ? Value(u_62307) : ({ const Value t133513[] = {Value(0.42), Value(0.58)}; call(r_62296, undefined, t133513, uint32_t(2)); }))}; call(G.mix3_256, undefined, t133512, uint32_t(3)); }))); double t_62310 = (num(({ const Value t133514[] = {Value(0.34), Value(0.62)}; call(r_62296, undefined, t133514, uint32_t(2)); })) * k_62308); double wa_62311 = (({ double t133517 = ((num(W9_62294) * num(({ const Value t133515[] = {Value(0.2), Value(0.3)}; call(r_62296, undefined, t133515, uint32_t(2)); }))) / std::sqrt(n3_62300)); Jmin(t133517, num(({ const Value t133516[] = {Value(0.42), Value(0.62)}; call(r_62296, undefined, t133516, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_62308)));
(void)({ Value t133521 = ({ const Value t133518[] = {W9_62294, Value(at15_62309), Value(wa_62311)}; call(G.within2_1631, undefined, t133518, uint32_t(3)); }); Value t133522 = ({ const Value t133519[] = {Value(1.6), Value(2.4)}; call(r_62296, undefined, t133519, uint32_t(2)); }); f1796(l_62298, r_62296, t133521, Value(foot8_62301), Value(t_62310), wa_62311, t133522, ({ const Value t133520[] = {Value((-0.3)), Value(0.05)}; call(r_62296, undefined, t133520, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t133523[] = {l_62298, r_62296, Value((num(W9_62294) * num(({ const Value t133524[] = {Value(0.1), Value(0.2)}; call(r_62296, undefined, t133524, uint32_t(2)); })))), Value((num(W9_62294) * num(({ const Value t133525[] = {Value(0.8), Value(0.9)}; call(r_62296, undefined, t133525, uint32_t(2)); })))), Value(foot8_62301), ({ const Value t133526[] = {Value(0.12), Value(0.21)}; call(r_62296, undefined, t133526, uint32_t(2)); }), Value((std::ceil((num(W9_62294) * 7.0)) + 2.0))}; call(G.bank2_1632, undefined, t133523, uint32_t(7)); });
if (less(look7_62299, Value(0.5), 0)) {
{ double i_62312 = 0.0;
for (; (i_62312 < 3.0); (i_62312 = (i_62312 + 1.0))) {
(void)({ const Value t133528 = l_62298; ({ const Value t133529[] = {listed({Value((num(W9_62294) * num(({ const Value t133530[] = {Value(0.06), Value(0.94)}; call(r_62296, undefined, t133530, uint32_t(2)); })))), add(Value(foot8_62301), ({ const Value t133531[] = {Value(0.02), Value(0.12)}; call(r_62296, undefined, t133531, uint32_t(2)); })), Value(0.0), ({ const Value t133532[] = {Value(0.02), Value(0.045)}; call(r_62296, undefined, t133532, uint32_t(2)); })})}; invoke(t133528, NM(2), SITE(90722), t133529, uint32_t(1)); }); });
} }
}
return listed({l_62298, made(SHAPE(1579), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_62301), Value(1.35)}), made(SHAPE(1581), {Value(foot8_62301), Value(0.6), Value((0.6 + (0.5 * num(look7_62299)))), Value(0.5), Value(0.5)})});
}
// len 49921
Value w9914(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62411 = c[0]; Value seed2_62412 = c[1]; Value ph_62413 = c[2]; 
Value r_62414 = ({ const Value t133697[] = {seed2_62412, Value(16.0)}; call(G.dice3_1628, undefined, t133697, uint32_t(2)); }); Value s2_62415 = ({ const Value t133698[] = {seed2_62412, Value(3.0)}; call(G.hash_259, undefined, t133698, uint32_t(2)); }); Value tilt2_62416 = ({ const Value t133699[] = {Value((-0.07)), Value(0.07)}; call(r_62414, undefined, t133699, uint32_t(2)); }); Value lay3_62417 = ({ const Value t133700[] = {Value(5.0), Value(8.0)}; call(r_62414, undefined, t133700, uint32_t(2)); }); bool cap4_62418 = less(call(r_62414, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_62419 = (num(W9_62411) * num(({ const Value t133701[] = {Value(0.46), Value(0.54)}; call(r_62414, undefined, t133701, uint32_t(2)); }))); double rx_62420 = (num(W9_62411) * num(({ const Value t133702[] = {Value(0.38), Value(0.43)}; call(r_62414, undefined, t133702, uint32_t(2)); }))); Value hi_62421 = ({ const Value t133703[] = {Value(0.24), Value(0.32)}; call(r_62414, undefined, t133703, uint32_t(2)); }); Value lo_62422 = ({ const Value t133704[] = {Value(0.13), Value(0.2)}; call(r_62414, undefined, t133704, uint32_t(2)); }); double off3_62423 = (num(({ const Value t133705[] = {Value((-0.1)), Value(0.1)}; call(r_62414, undefined, t133705, uint32_t(2)); })) * num(W9_62411));
return Value(function(w9915, "", 2, {s2_62415, ph_62413, Value(cx_62419), Value(rx_62420), tilt2_62416, hi_62421, lo_62422, lay3_62417, Value(cap4_62418), Value(off3_62423)}, 2));
}
// con 50019
Value w9924(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62562 = c[0]; Value seed2_62563 = c[1]; Value ph_62564 = c[2]; 
Value r_62565 = ({ const Value t133874[] = {seed2_62563, Value(22.0)}; call(G.dice3_1628, undefined, t133874, uint32_t(2)); }); Value a2_62566 = ({ const Value t133875[] = {Value((-0.13)), Value(0.13)}; call(r_62565, undefined, t133875, uint32_t(2)); }); Value w_62567 = ({ const Value t133876[] = {Value(0.05), Value(0.13)}; call(r_62565, undefined, t133876, uint32_t(2)); }); Value s2_62568 = ({ const Value t133877[] = {Value(0.0), Value(9.0)}; call(r_62565, undefined, t133877, uint32_t(2)); }); Value old3_62569 = ({ const Value t133878[] = {Value(0.3), Value(1.0)}; call(r_62565, undefined, t133878, uint32_t(2)); });
return Value(function(w9925, "", 2, {W9_62562, a2_62566, s2_62568, w_62567, ph_62564, old3_62569}, 2));
}
// function 50651
Value w9960(const Call& c) { (void)c;     const Value t134156 = listOf(c[0]); Value z_62812 = element(t134156, 0.0); Value gap3_62813 = element(t134156, 1.0); Value share8_62814 = element(t134156, 2.0); Value i_62815 = c[1]; 
return made(SHAPE(1592), {TX(7087), z_62812, gap3_62813, listed({Value((420.0 + (num(z_62812) * 0.12))), Value((900.0 + (num(z_62812) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share8_62814, Value(0.0), Value(0.74), Value(1.7), i_62815});
}
// film 51382
Value w9984(const Call& c) { (void)c;     Value i_62958 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_62958))));
}
// cone 52361
Value w10064(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63358 = c[0]; Value e_63359 = c[1]; Value c2_63360 = c[2]; Value P15_63361 = c[3]; Value t_63362 = c[4]; 
(void)({ const Value t136101 = c2_63360; ({ const Value t136102[] = {Value(0.0), Value(0.28)}; invoke(t136101, NM(200), SITE(92561), t136102, uint32_t(2)); }); });
(void)({ const Value t136103 = c2_63360; ({ const Value t136104[] = {Value(({ double t136105 = ((-num(t_63362)) * 5.0); (t136105 * Jsign(num(get(e_63359, NM(2993), SITE(92562))))); }))}; invoke(t136103, NM(597), SITE(92563), t136104, uint32_t(1)); }); });
(void)({ const Value t136107 = ({ const Value t136106[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P15_63361, undefined, t136106, uint32_t(1)); }); set(c2_63360, NM(27), t136107, SITE(92564)); t136107; });
(void)({ const Value t136108 = c2_63360; invoke(t136108, NM(179), SITE(92565), nullptr, uint32_t(0)); });
(void)({ const Value t136109 = c2_63360; ({ const Value t136110[] = {Value((-0.3)), Value((-0.35))}; invoke(t136109, NM(186), SITE(92566), t136110, uint32_t(2)); }); });
(void)({ const Value t136111 = c2_63360; ({ const Value t136112[] = {Value(0.3), Value((-0.35))}; invoke(t136111, NM(185), SITE(92567), t136112, uint32_t(2)); }); });
(void)({ const Value t136113 = c2_63360; ({ const Value t136114[] = {Value(0.3), Value((-0.28))}; invoke(t136113, NM(185), SITE(92568), t136114, uint32_t(2)); }); });
(void)({ const Value t136115 = c2_63360; ({ const Value t136116[] = {Value(0.2), Value((-0.28))}; invoke(t136115, NM(185), SITE(92569), t136116, uint32_t(2)); }); });
(void)({ const Value t136117 = c2_63360; ({ const Value t136118[] = {Value(0.05), Value(0.4)}; invoke(t136117, NM(185), SITE(92570), t136118, uint32_t(2)); }); });
(void)({ const Value t136119 = c2_63360; ({ const Value t136120[] = {Value((-0.05)), Value(0.4)}; invoke(t136119, NM(185), SITE(92571), t136120, uint32_t(2)); }); });
(void)({ const Value t136121 = c2_63360; ({ const Value t136122[] = {Value((-0.2)), Value((-0.28))}; invoke(t136121, NM(185), SITE(92572), t136122, uint32_t(2)); }); });
(void)({ const Value t136123 = c2_63360; ({ const Value t136124[] = {Value((-0.3)), Value((-0.28))}; invoke(t136123, NM(185), SITE(92573), t136124, uint32_t(2)); }); });
(void)({ const Value t136125 = c2_63360; invoke(t136125, NM(184), SITE(92574), nullptr, uint32_t(0)); });
(void)({ const Value t136126 = c2_63360; invoke(t136126, NM(181), SITE(92575), nullptr, uint32_t(0)); });
(void)({ const Value t136128 = ({ const Value t136127[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P15_63361, undefined, t136127, uint32_t(1)); }); set(c2_63360, NM(27), t136128, SITE(92576)); t136128; });
(void)({ const Value t136129 = c2_63360; ({ const Value t136130[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t136129, NM(46), SITE(92577), t136130, uint32_t(4)); }); });
return undefined;
}
// wide4 52927
double f10110(Value h4_63612, Value q2_63579, double slim4_63594, double H6_63590, Value time_63585, double tip2_63593) { Globals& G = *now_; 
return ({ double t137066 = ({ double t137064 = ({ double t137061 = ({ double t137060 = ({ double t137059 = (num(get(q2_63579, NM(157), SITE(93319))) * slim4_63594); (t137059 * (0.55 + (0.45 * num(get(q2_63579, NM(568), SITE(93320)))))); }); (t137060 + (95.0 * Jpow((num(h4_63612) / H6_63590), 3.1))); }); (t137061 + (26.0 * Jpow((num(h4_63612) / H6_63590), 1.2))); }); (t137064 * (1.0 + (0.07 * num(({ const Value t137062[] = {Value(8.0), Value(2.0), Value(({ double t137063 = (num(h4_63612) / 24.0); (t137063 - (num(time_63585) * 1.8)); }))}; call(G.noise_260, undefined, t137062, uint32_t(3)); }))))); }); (t137066 * num(({ const Value t137065[] = {Value((num(h4_63612) - tip2_63593)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_63579, NM(568), SITE(93321))))) + 8.0))}; call(G.ease_258, undefined, t137065, uint32_t(3)); }))); });
}
// g 54073
Value w10201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64604 = c[0]; Value b_64605 = c[1]; Value c2_64606 = c[2]; Value d_64607 = c[3]; Value s2_64608 = restArgs(c, 4); 
Value q2_64609 = ({ const Value t138719 = get(self, NM(7), SITE(94720)); ({ const Value t138720[] = {a2_64604, b_64605, c2_64606, d_64607}; invoke(t138719, NM(294), SITE(94721), t138720, uint32_t(4)); }); });
(void)({ const Value t138721 = s2_64608; ({ const Value t138722[] = {Value(function(w10202, "", 1, {q2_64609}, 2))}; invoke(t138721, NM(21), SITE(94722), t138722, uint32_t(1)); }); });
return q2_64609;
}
// function 54176
Value w10216(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_64673 = c.fn->held_()[0]; const Value R4_64671 = c.fn->held_()[1]; const Value s2_64670 = c.fn->held_()[2];   
(void)({ const Value t138849 = p2_64673; ({ const Value t138850[] = {Value(0.0), Value(0.0), R4_64671, (truthy(get(s2_64670, NM(1309), SITE(94813))) ? ({ const Value t138851 = p2_64673; ({ const Value t138852[] = {Value((-num(R4_64671))), R4_64671, R4_64671, Value((-num(R4_64671))), listed({Value(0.0), TX(7139)}), listed({Value(0.45), TX(4125)}), listed({Value(1.0), TX(7140)})}; invoke(t138851, NM(265), SITE(94811), t138852, uint32_t(7)); }); }) : ({ const Value t138853 = p2_64673; ({ const Value t138854[] = {Value((-num(R4_64671))), R4_64671, R4_64671, Value((-num(R4_64671))), listed({Value(0.0), TX(7141)}), listed({Value(0.5), TX(7142)}), listed({Value(1.0), TX(7143)})}; invoke(t138853, NM(265), SITE(94812), t138854, uint32_t(7)); }); }))}; invoke(t138849, NM(142), SITE(94814), t138850, uint32_t(4)); }); });
(void)({ const Value t138855 = p2_64673; ({ const Value t138856[] = {Value(0.0), Value(0.0), Value((num(R4_64671) * 0.62)), TX(1730)}; invoke(t138855, NM(142), SITE(94815), t138856, uint32_t(4)); }); });
if (!truthy(get(s2_64670, NM(1309), SITE(94816)))) {
for (Walk t138857(listed({Value(0.72), Value(0.8), Value(0.9)})); t138857.next();) { Value q2_64674 = t138857.now();
(void)({ const Value t138858 = p2_64673; ({ const Value t138859[] = {Value(0.0), Value(0.0), Value((num(R4_64671) * num(q2_64674))), Value(0.0), Value(G.TAU29_1736), TX(7144), Value(0.003)}; invoke(t138858, NM(195), SITE(94817), t138859, uint32_t(7)); }); });
}
} else {
{ double n3_64675 = 0.0;
for (; (n3_64675 < 10.0); (n3_64675 = (n3_64675 + 1.0))) {
(void)({ const Value t138861 = p2_64673; ({ const Value t138862[] = {Value(((std::cos(((({ double t138863 = n3_64675; (t138863 * G.TAU29_1736); }) / 10.0) + 0.3)) * num(R4_64671)) * 0.82)), Value(((std::sin(((({ double t138864 = n3_64675; (t138864 * G.TAU29_1736); }) / 10.0) + 0.3)) * num(R4_64671)) * 0.82)), Value(0.006), TX(7145), Value(0.0)}; invoke(t138861, NM(142), SITE(94818), t138862, uint32_t(5)); }); });
} }
}
return undefined;
}
// rgb5 56448
Value w10394(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65349 = c[0]; Value a2_65350 = c[1]; Value b_65351 = c[2]; 
double l_65352 = Jpow(num(({ Value t140457 = add(L3_65349, Value((0.3963377774 * num(a2_65350)))); add(t140457, Value((0.2158037573 * num(b_65351)))); })), 3.0); double m3_65353 = Jpow(({ double t140458 = (num(L3_65349) - (0.1055613458 * num(a2_65350))); (t140458 - (0.0638541728 * num(b_65351))); }), 3.0); double s2_65354 = Jpow(({ double t140459 = (num(L3_65349) - (0.0894841775 * num(a2_65350))); (t140459 - (1.291485548 * num(b_65351))); }), 3.0);
return listed({({ const Value t140460[] = {Value((((4.0767416621 * l_65352) - (3.3077115913 * m3_65353)) + (0.2309699292 * s2_65354)))}; call(G.s8_1885, undefined, t140460, uint32_t(1)); }), ({ const Value t140461[] = {Value(((((-1.2684380046) * l_65352) + (2.6097574011 * m3_65353)) - (0.3413193965 * s2_65354)))}; call(G.s8_1885, undefined, t140461, uint32_t(1)); }), ({ const Value t140462[] = {Value(((((-0.0041960863) * l_65352) - (0.7034186147 * m3_65353)) + (1.707614701 * s2_65354)))}; call(G.s8_1885, undefined, t140462, uint32_t(1)); })});
}
// function 56532
Value w10403(const Call& c) { (void)c;     Value r_65407 = c[0]; 
return element(r_65407, 0.0);
}
// front6 57474
double f10447(double q2_65621, Value free4_65615) { 
return ((q2_65621 > 0.0) ? ((q2_65621 * q2_65621) / (q2_65621 + (2.5 * num(free4_65615)))) : 0.0);
}
// marble 63430
Value w10574(const Call& c) { Globals& G = *now_; (void)c;     Value K_66546 = c[0]; Value i_66547 = c[1]; Value T5_66548 = c[2]; 
Value g_66549 = ({ const Value t143330 = K_66546; ({ const Value t143331[] = {Value(0.5), get(T5_66548, NM(264), SITE(97491))}; invoke(t143330, NM(34), SITE(97492), t143331, uint32_t(2)); }); }); Value P15_66550 = f139(K_66546, T5_66548, made(SHAPE(1329), {g_66549, Value((less(({ const Value t143332 = T5_66548; ({ const Value t143333[] = {Value(1.0)}; invoke(t143332, NM(157), SITE(97493), t143333, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_66551 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__66552 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_66553 = 0.0;
for (; (e_66553 <= 26.0); (e_66553 = (e_66553 + 1.0))) {
{
double u_66554 = (e_66553 / 26.0);
(void)({ const Value t143335 = hill__66552; ({ const Value t143336[] = {listed({Value(((-116.0) + (236.0 * u_66554))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_66554)))), 0.8)) + (14.0 * num(({ const Value t143337[] = {get(i_66547, NM(136), SITE(97494)), Value(6.0), Value((u_66554 * 7.0))}; call(G.noise_260, undefined, t143337, uint32_t(3)); })))) - 4.0))})}; invoke(t143335, NM(2), SITE(97495), t143336, uint32_t(1)); }); });
}
} }
(void)({ const Value t143338 = hill__66552; ({ const Value t143339[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t143338, NM(2), SITE(97496), t143339, uint32_t(1)); }); });
(void)({ const Value t143340 = P15_66550; ({ const Value t143341[] = {hill__66552, ({ const Value t143342[] = {K_66546, get(i_66547, NM(138), SITE(97497)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__688, undefined, t143342, uint32_t(4)); })}; invoke(t143340, NM(274), SITE(97498), t143341, uint32_t(2)); }); });
{ double e_66555 = 0.0;
for (; (e_66555 < 16.0); (e_66555 = (e_66555 + 1.0))) {
{
double a2_66556 = (less(({ const Value t143348 = T5_66548; ({ const Value t143349[] = {Value(20.0), Value(e_66555)}; invoke(t143348, NM(157), SITE(97501), t143349, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t143344 = T5_66548; ({ const Value t143345[] = {Value(21.0), Value(e_66555)}; invoke(t143344, NM(157), SITE(97499), t143345, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t143346 = T5_66548; ({ const Value t143347[] = {Value(21.0), Value(e_66555)}; invoke(t143346, NM(157), SITE(97500), t143347, uint32_t(2)); }); })))));
(void)({ const Value t143350 = P15_66550; ({ const Value t143351[] = {Value(a2_66556), Value(((-4.0) + ((26.0 * num(({ const Value t143352 = T5_66548; ({ const Value t143353[] = {Value(22.0), Value(e_66555)}; invoke(t143352, NM(157), SITE(97502), t143353, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_66556) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t143354 = T5_66548; ({ const Value t143355[] = {Value(23.0), Value(e_66555)}; invoke(t143354, NM(157), SITE(97503), t143355, uint32_t(2)); }); }))))), TX(119), Value(e_66555)}; invoke(t143350, NM(290), SITE(97504), t143351, uint32_t(5)); }); });
}
} }
{ Box* e_66557 = box(Value(0.0));
for (bool t143356 = false;; t143356 = true) { if (t143356) { e_66557 = box(e_66557->v); (e_66557->v = Value((num(e_66557->v) + 1.0)));
 } if (!less(e_66557->v, Value(6.0), 0)) break;
{
double a2_66558 = ({ double t143359 = ((-62.0) + (num(e_66557->v) * 9.0)); (t143359 + (6.0 * num(({ const Value t143357 = T5_66548; ({ const Value t143358[] = {Value(1.0), e_66557->v}; invoke(t143357, NM(157), SITE(97505), t143358, uint32_t(2)); }); })))); }); double W9_66559 = (128.0 - (num(e_66557->v) * 15.0));
(void)({ const Value t143360 = P15_66550; ({ const Value t143361[] = {Value(a2_66558), Value(((num(e_66557->v) * 13.0) - 4.0)), Value(W9_66559), Value(13.4), (truthy(double(i32(num(e_66557->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_66551)}; invoke(t143360, NM(112), SITE(97506), t143361, uint32_t(5)); }); });
(void)({ const Value t143362 = P15_66550; ({ const Value t143363[] = {({ const Value t143364 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t143365[] = {Value(function(w10575, "", 1, {Value(a2_66558), Value(W9_66559), Value(reinterpret_cast<uint64_t>(e_66557), 0)}, 2))}; invoke(t143364, NM(16), SITE(97507), t143365, uint32_t(1)); }); }), ({ const Value t143366 = K_66546; ({ const Value t143367[] = {G.BLACK2_460, Value(0.18)}; invoke(t143366, NM(262), SITE(97508), t143367, uint32_t(2)); }); }), Value(0.7)}; invoke(t143362, NM(275), SITE(97509), t143363, uint32_t(3)); }); });
}
} }
(void)({ const Value t143368 = P15_66550; ({ const Value t143369[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P15_66550, NM(264), SITE(97510))))))}; invoke(t143368, NM(275), SITE(97511), t143369, uint32_t(3)); }); });
(void)({ const Value t143370 = P15_66550; ({ const Value t143371[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_66551}; invoke(t143370, NM(112), SITE(97512), t143371, uint32_t(5)); }); });
{ double e_66561 = 0.0;
for (; (e_66561 < 5.0); (e_66561 = (e_66561 + 1.0))) {
(void)({ const Value t143373 = P15_66550; ({ const Value t143374[] = {Value(((-104.0) + (e_66561 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t143375 = T5_66548; ({ const Value t143376[] = {Value(3.0), Value(e_66561)}; invoke(t143375, NM(157), SITE(97513), t143376, uint32_t(2)); }); }))))), w_66551}; invoke(t143373, NM(112), SITE(97514), t143374, uint32_t(5)); }); });
} }
return undefined;
}
// function 63579
Value w10604(const Call& c) { (void)c;     Value a2_66685 = c[0]; 
return listed({listed({a2_66685, Value((-2.9))}), listed({add(a2_66685, Value(0.04)), Value((-1.75))})});
}
// species 64479
Value w10704(const Call& c) { (void)c;     Value r_67091 = c[0]; 
return (less(r_67091, Value(0.8), 0) ? listed({TX(1865), Value(10.0), Value(21.0)}) : (less(r_67091, Value(0.88), 0) ? listed({TX(119), Value(8.0), Value(16.0)}) : (less(r_67091, Value(0.94), 0) ? listed({TX(7514), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(2.4)}))));
}
// shop 65332
Value w10792(const Call& c) { Globals& G = *now_; (void)c;     Value K_67456 = c[0]; Value i_67457 = c[1]; Value B13_67458 = c[2]; Value T5_67459 = c[3]; 
const Value t145217 = K_67456; needObject(t145217); Value c2_67460 = get(t145217, NM(159), SITE(98675)); Value css12_67461 = get(t145217, NM(262), SITE(98676));
(void)({ Value t145222 = ({ const Value t145218 = B13_67458; ({ const Value t145219[] = {Value((-9.4))}; invoke(t145218, NM(113), SITE(98677), t145219, uint32_t(1)); }); }); Value t145223 = ({ const Value t145220 = B13_67458; ({ const Value t145221[] = {Value(0.0)}; invoke(t145220, NM(270), SITE(98678), t145221, uint32_t(1)); }); }); Value t145224 = get(B13_67458, NM(264), SITE(98679)); f250(K_67456, t145222, t145223, t145224, made(SHAPE(1673), {Value(13.0), Value(2.0), get(i_67457, NM(136), SITE(98680)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t145225 = B13_67458; ({ const Value t145226[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t145227 = T5_67459; ({ const Value t145228[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t145227, NM(677), SITE(98681), t145228, uint32_t(1)); }); })}; invoke(t145225, NM(244), SITE(98682), t145226, uint32_t(5)); }); });
(void)({ const Value t145229 = T5_67459; ({ const Value t145230[] = {B13_67458}; invoke(t145229, NM(445), SITE(98683), t145230, uint32_t(1)); }); });
(void)({ const Value t145231 = c2_67460; invoke(t145231, NM(35), SITE(98684), nullptr, uint32_t(0)); });
(void)({ const Value t145232 = B13_67458; ({ const Value t145233[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t145234 = T5_67459; ({ const Value t145235[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t145234, NM(677), SITE(98685), t145235, uint32_t(1)); }); })}; invoke(t145232, NM(244), SITE(98686), t145233, uint32_t(5)); }); });
(void)({ const Value t145236 = B13_67458; ({ const Value t145237[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t145238 = T5_67459; ({ const Value t145239[] = {(less(get(K_67456, NM(357), SITE(98687)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t145238, NM(677), SITE(98688), t145239, uint32_t(1)); }); })}; invoke(t145236, NM(306), SITE(98689), t145237, uint32_t(2)); }); });
for (Walk t145240(listed({Value(5.0), Value(7.4)})); t145240.next();) { Value x_67462 = t145240.now();
{
(void)({ const Value t145241 = B13_67458; ({ const Value t145242[] = {x_67462, Value(0.9), Value(1.7), Value(1.3), ({ const Value t145243 = T5_67459; ({ const Value t145244[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t145243, NM(677), SITE(98690), t145244, uint32_t(1)); }); })}; invoke(t145241, NM(244), SITE(98691), t145242, uint32_t(5)); }); });
(void)({ const Value t145245 = B13_67458; ({ const Value t145246[] = {x_67462, Value(0.9), Value(1.7), Value(1.3), ({ const Value t145247 = T5_67459; ({ const Value t145248[] = {Value(0.9)}; invoke(t145247, NM(239), SITE(98692), t145248, uint32_t(1)); }); }), Value(false)}; invoke(t145245, NM(244), SITE(98693), t145246, uint32_t(6)); }); });
(void)({ const Value t145249 = B13_67458; ({ const Value t145250[] = {listed({listed({listed({add(x_67462, Value(0.85)), Value(0.9)}), listed({add(x_67462, Value(0.85)), Value(2.2)})}), listed({listed({x_67462, Value(1.6)}), listed({add(x_67462, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t145249, NM(275), SITE(98694), t145250, uint32_t(3)); }); });
for (Walk t145251(listed({Value(0.0), Value(1.0)})); t145251.next();) { Value s2_67463 = t145251.now();
(void)({ const Value t145252 = B13_67458; ({ const Value t145253[] = {listed({listed({add(x_67462, Value((num(s2_67463) * 1.7))), Value(0.9)}), listed({add(x_67462, Value((num(s2_67463) * 1.7))), Value(2.2)}), listed({add(x_67462, Value((truthy(s2_67463) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_67462, Value((truthy(s2_67463) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t145254 = T5_67459; ({ const Value t145255[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t145254, NM(677), SITE(98695), t145255, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t145252, NM(306), SITE(98696), t145253, uint32_t(4)); }); });
}
(void)({ const Value t145256 = B13_67458; ({ const Value t145257[] = {Value((num(x_67462) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t145258 = T5_67459; ({ const Value t145259[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t145258, NM(677), SITE(98697), t145259, uint32_t(1)); }); })}; invoke(t145256, NM(244), SITE(98698), t145257, uint32_t(5)); }); });
(void)({ const Value t145260 = B13_67458; ({ const Value t145261[] = {add(x_67462, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t145262 = T5_67459; ({ const Value t145263[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t145262, NM(677), SITE(98699), t145263, uint32_t(1)); }); })}; invoke(t145260, NM(244), SITE(98700), t145261, uint32_t(5)); }); });
}
}
(void)({ const Value t145264 = B13_67458; ({ const Value t145265[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t145266 = T5_67459; ({ const Value t145267[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t145266, NM(677), SITE(98701), t145267, uint32_t(1)); }); })}; invoke(t145264, NM(244), SITE(98702), t145265, uint32_t(5)); }); });
(void)({ const Value t145268 = B13_67458; ({ const Value t145269[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t145270 = T5_67459; ({ const Value t145271[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t145270, NM(677), SITE(98703), t145271, uint32_t(1)); }); })}; invoke(t145268, NM(244), SITE(98704), t145269, uint32_t(5)); }); });
(void)({ const Value t145272 = B13_67458; ({ const Value t145273[] = {(truthy(({ const bool t145279 = (Jmod(num(get(i_67457, NM(136), SITE(98707))), 3.0) == 2.0); !t145279 ? Value(t145279) : ({ const Value t145276 = listed({TX(405), TX(804), TX(761)}); ({ const Value t145277[] = {({ const Value t145278[] = {get(K_67456, NM(149), SITE(98708)), get(i_67457, NM(78), SITE(98709))}; call(G.peopleAt_337, undefined, t145278, uint32_t(2)); })}; invoke(t145276, NM(305), SITE(98710), t145277, uint32_t(1)); }); }); })) ? TX(7554) : ({ const Value t145275 = ({ const Value t145274[] = {get(K_67456, NM(149), SITE(98705)), get(i_67457, NM(78), SITE(98706)), TX(41)}; call(G.wordAt_342, undefined, t145274, uint32_t(3)); }); truthy(t145275) ? t145275 : TX(137); })), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t145280[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_67461, undefined, t145280, uint32_t(2)); }), Value(700.0)}; invoke(t145272, NM(39), SITE(98711), t145273, uint32_t(6)); }); });
{ double e_67464 = 0.0;
for (; (e_67464 < 5.0); (e_67464 = (e_67464 + 1.0))) {
{ double q2_67465 = 0.0;
for (; ({ double t145283 = q2_67465; (t145283 < (3.0 - double(i32(e_67464) & i32(1.0)))); }); (q2_67465 = (q2_67465 + 1.0))) {
{
(void)({ const Value t145284 = c2_67460; invoke(t145284, NM(179), SITE(98712), nullptr, uint32_t(0)); });
(void)({ const Value t145285 = c2_67460; ({ const Value t145286[] = {({ const Value t145287 = B13_67458; ({ const Value t145288[] = {Value((12.4 + (e_67464 * 0.32)))}; invoke(t145287, NM(113), SITE(98713), t145288, uint32_t(1)); }); }), ({ const Value t145289 = B13_67458; ({ const Value t145290[] = {Value((0.16 + (q2_67465 * 0.3)))}; invoke(t145289, NM(270), SITE(98714), t145290, uint32_t(1)); }); }), Value((0.15 * num(get(B13_67458, NM(264), SITE(98715))))), Value(0.0), Value(7.0)}; invoke(t145285, NM(195), SITE(98716), t145286, uint32_t(5)); }); });
(void)({ const Value t145294 = ({ const Value t145291[] = {({ const Value t145292 = T5_67459; ({ const Value t145293[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t145292, NM(677), SITE(98717), t145293, uint32_t(1)); }); })}; call(css12_67461, undefined, t145291, uint32_t(1)); }); set(c2_67460, NM(27), t145294, SITE(98718)); t145294; });
(void)({ const Value t145295 = c2_67460; invoke(t145295, NM(181), SITE(98719), nullptr, uint32_t(0)); });
(void)({ const Value t145296 = get(T5_67459, NM(268), SITE(98720)); set(c2_67460, NM(178), t145296, SITE(98721)); t145296; });
(void)({ const double t145297 = 0.6; set(c2_67460, NM(182), Value(t145297), SITE(98722)); t145297; });
(void)({ const Value t145298 = c2_67460; invoke(t145298, NM(183), SITE(98723), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t145303 = ({ const Value t145299 = B13_67458; ({ const Value t145300[] = {Value((-11.4))}; invoke(t145299, NM(113), SITE(98724), t145300, uint32_t(1)); }); }); Value t145304 = ({ const Value t145301 = B13_67458; ({ const Value t145302[] = {Value(0.0)}; invoke(t145301, NM(270), SITE(98725), t145302, uint32_t(1)); }); }); Value t145305 = get(B13_67458, NM(264), SITE(98726)); f249(K_67456, t145303, t145304, t145305, 7.0, get(i_67457, NM(136), SITE(98727))); });
(void)({ const Value t145306 = c2_67460; invoke(t145306, NM(40), SITE(98728), nullptr, uint32_t(0)); });
return undefined;
}
// glow2 65506
Value w10814(const Call& c) { (void)c;     Value K_67542 = c[0]; Value x_67543 = c[1]; Value y_67544 = c[2]; Value r_67545 = c[3]; Value col_67546 = c[4]; Value a2_67547 = c[5]; 
if (less(a2_67547, Value(0.02), 0)) {
return undefined;
}
const Value t145464 = K_67542; needObject(t145464); Value c2_67548 = get(t145464, NM(159), SITE(98828)); Value g_67549 = ({ const Value t145465 = c2_67548; ({ const Value t145466[] = {x_67543, y_67544, Value(0.0), x_67543, y_67544, r_67545}; invoke(t145465, NM(44), SITE(98829), t145466, uint32_t(6)); }); });
(void)({ const Value t145467 = g_67549; ({ const Value t145468[] = {Value(0.0), ({ const Value t145469 = K_67542; ({ const Value t145470[] = {col_67546, a2_67547}; invoke(t145469, NM(262), SITE(98830), t145470, uint32_t(2)); }); })}; invoke(t145467, NM(45), SITE(98831), t145468, uint32_t(2)); }); });
(void)({ const Value t145471 = g_67549; ({ const Value t145472[] = {Value(0.4), ({ const Value t145473 = K_67542; ({ const Value t145474[] = {col_67546, Value((num(a2_67547) * 0.34))}; invoke(t145473, NM(262), SITE(98832), t145474, uint32_t(2)); }); })}; invoke(t145471, NM(45), SITE(98833), t145472, uint32_t(2)); }); });
(void)({ const Value t145475 = g_67549; ({ const Value t145476[] = {Value(1.0), ({ const Value t145477 = K_67542; ({ const Value t145478[] = {col_67546, Value(0.0)}; invoke(t145477, NM(262), SITE(98834), t145478, uint32_t(2)); }); })}; invoke(t145475, NM(45), SITE(98835), t145476, uint32_t(2)); }); });
(void)({ const Value t145479 = g_67549; set(c2_67548, NM(27), t145479, SITE(98836)); t145479; });
(void)({ const Value t145480 = c2_67548; ({ const Value t145481[] = {Value((num(x_67543) - num(r_67545))), Value((num(y_67544) - num(r_67545))), Value((num(r_67545) * 2.0)), Value((num(r_67545) * 2.0))}; invoke(t145480, NM(46), SITE(98837), t145481, uint32_t(4)); }); });
return undefined;
}
// shoetree 66917
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value K_68289 = c[0]; Value q2_68290 = c[1]; Value T5_68291 = c[2]; 
Value P15_68292 = ({ const Value t147728[] = {K_68289, q2_68290, T5_68291}; call(G.straight_2181, undefined, t147728, uint32_t(3)); }); const Value t147729 = K_68289; needObject(t147729); Value c2_68293 = get(t147729, NM(159), SITE(100254)); Value wood4_68294 = ({ const Value t147730 = T5_68291; ({ const Value t147731[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t147730, NM(181), SITE(100255), t147731, uint32_t(1)); }); });
(void)({ const Value t147732 = T5_68291; ({ const Value t147733[] = {get(T5_68291, NM(7), SITE(100256)), get(T5_68291, NM(8), SITE(100257)), Value(3.4)}; invoke(t147732, NM(340), SITE(100258), t147733, uint32_t(3)); }); });
Value B13_68295 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t147734 = TX(91); set(c2_68293, NM(177), t147734, SITE(100259)); t147734; });
(void)({ const Value t147735 = P15_68292; ({ const Value t147736[] = {listed({({ const Value t147737 = element(B13_68295, 0.0); ({ const Value t147738[] = {Value(0.0), Value(3.0)}; invoke(t147737, NM(231), SITE(100260), t147738, uint32_t(2)); }); })}), wood4_68294, Value(Jmax(3.0, (0.5 * num(get(T5_68291, NM(264), SITE(100261))))))}; invoke(t147735, NM(275), SITE(100262), t147736, uint32_t(3)); }); });
(void)({ const Value t147739 = P15_68292; ({ const Value t147740[] = {B13_68295, wood4_68294, Value(Jmax(1.5, (0.16 * num(get(T5_68291, NM(264), SITE(100263))))))}; invoke(t147739, NM(275), SITE(100264), t147740, uint32_t(3)); }); });
(void)({ const Value t147741 = TX(757); set(c2_68293, NM(177), t147741, SITE(100265)); t147741; });
{ double j_68296 = 0.0;
for (; (j_68296 < 34.0); (j_68296 = (j_68296 + 1.0))) {
{
Value b_68297 = element(B13_68295, Jmod(j_68296, 7.0)); double e_68298 = double(i32((1.0 + ({ Value t147745 = ({ const Value t147743 = T5_68291; ({ const Value t147744[] = {Value((10.0 + j_68296))}; invoke(t147743, NM(157), SITE(100266), t147744, uint32_t(1)); }); }); (num(t147745) * (num(lengthOf(b_68297, SITE(100267))) - 1.0)); }))) | i32(0.0)); Value u_68299 = ({ const Value t147746 = T5_68291; ({ const Value t147747[] = {Value((50.0 + j_68296))}; invoke(t147746, NM(157), SITE(100268), t147747, uint32_t(1)); }); }); Value a2_68300 = ({ const Value t147748[] = {element(element(b_68297, (e_68298 - 1.0)), 0.0), element(({ const Value t147749 = element(b_68297, e_68298); truthy(t147749) ? t147749 : element(b_68297, (e_68298 - 1.0)); }), 0.0), u_68299}; call(G.mix3_256, undefined, t147748, uint32_t(3)); }); Value h4_68301 = ({ const Value t147750[] = {element(element(b_68297, (e_68298 - 1.0)), 1.0), element(({ const Value t147751 = element(b_68297, e_68298); truthy(t147751) ? t147751 : element(b_68297, (e_68298 - 1.0)); }), 1.0), u_68299}; call(G.mix3_256, undefined, t147750, uint32_t(3)); }); double l_68302 = (0.25 + (0.5 * num(({ const Value t147752 = T5_68291; ({ const Value t147753[] = {Value((90.0 + j_68296))}; invoke(t147752, NM(157), SITE(100269), t147753, uint32_t(1)); }); }))));
if (less(h4_68301, Value(1.8), 0)) {
continue;
}
double sw_68303 = (0.06 * std::sin(({ double t147754 = (num(get(K_68289, NM(153), SITE(100270))) * 1.3); (t147754 + j_68296); })));
(void)({ const Value t147755 = P15_68292; ({ const Value t147756[] = {listed({listed({listed({a2_68300, h4_68301}), listed({add(a2_68300, Value(sw_68303)), Value((num(h4_68301) - l_68302))})})}), ({ const Value t147757 = K_68289; ({ const Value t147758[] = {G.BLACK8_2139, Value(0.4)}; invoke(t147757, NM(262), SITE(100271), t147758, uint32_t(2)); }); }), Value(0.6)}; invoke(t147755, NM(275), SITE(100272), t147756, uint32_t(3)); }); });
(void)({ const Value t147759 = P15_68292; ({ const Value t147760[] = {listed({listed({Value((num(add(a2_68300, Value(sw_68303))) - 0.07)), Value((num(h4_68301) - l_68302))}), listed({Value((num(add(a2_68300, Value(sw_68303))) - 0.07)), Value(((num(h4_68301) - l_68302) - 0.2))}), listed({add(add(a2_68300, Value(sw_68303)), Value(0.22)), Value(((num(h4_68301) - l_68302) - 0.2))}), listed({add(add(a2_68300, Value(sw_68303)), Value(0.2)), Value(((num(h4_68301) - l_68302) - 0.12))}), listed({add(add(a2_68300, Value(sw_68303)), Value(0.06)), Value((num(h4_68301) - l_68302))})}), ({ const Value t147761 = T5_68291; ({ const Value t147762[] = {({ Value t147765 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t147765, double(i32((num(({ const Value t147763 = T5_68291; ({ const Value t147764[] = {Value((130.0 + j_68296))}; invoke(t147763, NM(157), SITE(100273), t147764, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t147761, NM(181), SITE(100274), t147762, uint32_t(1)); }); }), Value(false)}; invoke(t147759, NM(274), SITE(100275), t147760, uint32_t(3)); }); });
}
} }
return undefined;
}
// wagons 66961
Value w10946(const Call& c) { Globals& G = *now_; (void)c;     Value K_68332 = c[0]; Value q2_68333 = c[1]; Value T5_68334 = c[2]; 
{ double j_68335 = 0.0;
for (; (j_68335 < 3.0); (j_68335 = (j_68335 + 1.0))) {
{
Value X_68336 = ({ Value t147825 = ({ Value t147824 = get(q2_68333, NM(78), SITE(100308)); add(t147824, Value((j_68335 * 9.0))); }); add(t147825, Value((3.0 * std::sin((num(get(K_68332, NM(153), SITE(100309))) * 0.01))))); }); const Value t147828 = listOf(({ const Value t147826 = T5_68334; ({ const Value t147827[] = {X_68336}; invoke(t147826, NM(54), SITE(100310), t147827, uint32_t(1)); }); })); Value x_68337 = element(t147828, 0.0); Value y_68338 = element(t147828, 1.0); Value P15_68339 = ({ const Value t147829[] = {K_68332, x_68337, y_68338, get(T5_68334, NM(264), SITE(100311)), get(T5_68334, NM(268), SITE(100312))}; call(G.pen4_2144, undefined, t147829, uint32_t(5)); });
(void)({ const Value t147830 = P15_68339; ({ const Value t147831[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t147832 = T5_68334; ({ const Value t147833[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t147832, NM(181), SITE(100313), t147833, uint32_t(1)); }); })}; invoke(t147830, NM(274), SITE(100314), t147831, uint32_t(2)); }); });
(void)({ const Value t147834 = P15_68339; ({ const Value t147835[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t147836 = T5_68334; ({ const Value t147837[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t147836, NM(181), SITE(100315), t147837, uint32_t(1)); }); })}; invoke(t147834, NM(274), SITE(100316), t147835, uint32_t(2)); }); });
(void)({ const Value t147838 = P15_68339; ({ const Value t147839[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t147840 = K_68332; ({ const Value t147841[] = {G.BLACK8_2139, Value(0.25)}; invoke(t147840, NM(262), SITE(100317), t147841, uint32_t(2)); }); }), Value(0.8)}; invoke(t147838, NM(275), SITE(100318), t147839, uint32_t(3)); }); });
for (Walk t147842(listed({Value((-1.3)), Value(1.2)})); t147842.next();) { Value a2_68340 = t147842.now();
{
(void)({ const Value t147843 = P15_68339; ({ const Value t147844[] = {a2_68340, Value(0.6), Value(0.6), null, Value(true)}; invoke(t147843, NM(261), SITE(100319), t147844, uint32_t(5)); }); });
(void)({ const Value t147845 = P15_68339; ({ const Value t147846[] = {({ const Value t147847 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t147848[] = {Value(function(w10947, "", 1, {a2_68340}, 2))}; invoke(t147847, NM(16), SITE(100320), t147848, uint32_t(1)); }); }), get(T5_68334, NM(268), SITE(100321)), Value(0.7)}; invoke(t147845, NM(275), SITE(100322), t147846, uint32_t(3)); }); });
}
}
(void)({ const Value t147849 = K_68332; ({ const Value t147850[] = {TX(1081), add(X_68336, Value(3.9)), get(q2_68333, NM(138), SITE(100323)), made(SHAPE(1679), {Value(1.0), Value((truthy(j_68335) ? 1.0 : 0.0)), TX(7594), TX(665), ({ Value t147851 = get(K_68332, NM(153), SITE(100324)); add(t147851, Value(j_68335)); })})}; invoke(t147849, NM(986), SITE(100325), t147850, uint32_t(4)); }); });
(void)({ const Value t147852 = P15_68339; ({ const Value t147853[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t147854 = T5_68334; ({ const Value t147855[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t147854, NM(181), SITE(100326), t147855, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T5_68334, NM(264), SITE(100327))))))}; invoke(t147852, NM(275), SITE(100328), t147853, uint32_t(3)); }); });
}
} }
(void)({ const Value t147856 = K_68332; ({ const Value t147857[] = {Value((num(get(q2_68333, NM(78), SITE(100329))) - 4.0)), Value((num(get(q2_68333, NM(138), SITE(100330))) - 1.0)), ({ Obj* t147858 = object(2); copyInto(t147858, ({ const Value t147859[] = {K_68332, Value(Jmod(num(get(q2_68333, NM(140), SITE(100331))), 50.0))}; call(G.cowboy_2183, undefined, t147859, uint32_t(2)); })); t147858->put(NM(143), TX(1063)); Value{t147858}; })}; invoke(t147856, NM(156), SITE(100332), t147857, uint32_t(3)); }); });
return undefined;
}
// duster 69097
Value w11088(const Call& c) { Globals& G = *now_; (void)c;     Value t_68836 = c[0]; 
double V4_68837 = 46.0; double L3_68838 = 190.0; double R4_68839 = 85.0; const Value t148646 = listOf(({ const Value t148645[] = {t_68836, Value(V4_68837), Value(L3_68838), Value(R4_68839)}; call(G.lap_2290, undefined, t148645, uint32_t(4)); })); Value x_68840 = element(t148646, 0.0); Value off3_68841 = element(t148646, 1.0); Value h4_68842 = element(t148646, 2.0); double up6_68844 = f11089(x_68840, L3_68838, R4_68839); double dir_68845 = (less(h4_68842, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1698), {x_68840, off3_68841, h4_68842, Value(up6_68844), Value((std::atan((f11089(add(x_68840, Value(dir_68845)), L3_68838, R4_68839) - up6_68844)) * std::fabs(num(h4_68842)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_68840))) / 14.0))))});
}
// manAt 70639
Value w11248(const Call& c) { (void)c;     Value K_69826 = c[0]; Value z_69827 = c[1]; Value x_69828 = c[2]; Value y_69829 = c[3]; Value seed2_69830 = c[4]; Value o_69831 = c[5]; 
Value l_69832 = ({ Obj* t151375 = object(2); copyInto(t151375, ({ const Value t151376 = K_69826; ({ const Value t151377[] = {seed2_69830}; invoke(t151376, NM(378), SITE(102398), t151377, uint32_t(1)); }); })); copyInto(t151375, o_69831); Value{t151375}; });
(void)({ Value t151385 = get(K_69826, NM(159), SITE(102399)); double t151386 = ({ Value t151378 = get(K_69826, NM(201), SITE(102400)); (num(t151378) / num(add(z_69827, get(K_69826, NM(313), SITE(102401))))); }); f586(t151385, x_69828, y_69829, Value(t151386), ({ Obj* t151379 = object(6); copyInto(t151379, l_69832); t151379->put(NM(153), get(K_69826, NM(153), SITE(102402))); t151379->put(NM(89), ({ const Value t151380 = get(l_69832, NM(89), SITE(102403)); truthy(t151380) ? t151380 : TX(393); })); t151379->put(NM(168), get(o_69831, NM(168), SITE(102404))); t151379->put(NM(317), Value(function(w11249, "tint", 1, {K_69826, z_69827}, 2))); t151379->put(NM(49), ({ const Value t151381 = K_69826; ({ const Value t151382[] = {get(K_69826, NM(49), SITE(102405)), Value((0.7 * (1.0 - num(({ const Value t151383 = K_69826; ({ const Value t151384[] = {z_69827}; invoke(t151383, NM(318), SITE(102406), t151384, uint32_t(1)); }); })))))}; invoke(t151381, NM(262), SITE(102407), t151382, uint32_t(2)); }); })); Value{t151379}; })); });
return undefined;
}
// species 72921
Value w11466(const Call& c) { (void)c;     Value r_71096 = c[0]; 
return (less(r_71096, Value(0.66), 0) ? listed({TX(1920), Value(0.4), Value(1.1)}) : (less(r_71096, Value(0.84), 0) ? listed({TX(7869), Value(2.0), Value(4.4)}) : listed({TX(124), Value(0.6), Value(2.2)})));
}
// h4 73210
Value f11485(double n4_71173, Value s2_71158) { Globals& G = *now_; 
return ({ const Value t154646[] = {s2_71158, Value(n4_71173)}; call(G.hash_259, undefined, t154646, uint32_t(2)); });
}
// straight2 73650
Value w11551(const Call& c) { Globals& G = *now_; (void)c;     Value K_71436 = c[0]; Value q2_71437 = c[1]; Value T5_71438 = c[2]; 
return ({ const Value t154989[] = {K_71436, get(T5_71438, NM(7), SITE(104509)), get(T5_71438, NM(8), SITE(104510)), get(T5_71438, NM(264), SITE(104511)), get(T5_71438, NM(268), SITE(104512))}; call(G.pen4_2144, undefined, t154989, uint32_t(5)); });
}
// buffalos 73754
Value w11577(const Call& c) { Globals& G = *now_; (void)c;     Value K_71531 = c[0]; Value q2_71532 = c[1]; Value T5_71533 = c[2]; 
(void)f2751(K_71531, q2_71532, T5_71533, TX(1209), ({ const Value t155081[] = {T5_71533, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2416, undefined, t155081, uint32_t(4)); }), 24.0, undefined);
{ double j_71534 = 0.0;
for (; (j_71534 < 2.0); (j_71534 = (j_71534 + 1.0))) {
(void)({ const Value t155083 = K_71531; ({ const Value t155084[] = {TX(8093), Value(({ double t155085 = (num(get(q2_71532, NM(78), SITE(104567))) - 3.0); (t155085 + (j_71534 * 6.0)); })), Value((num(get(q2_71532, NM(138), SITE(104568))) - 1.5)), made(SHAPE(1773), {Value((truthy(j_71534) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t155083, NM(986), SITE(104569), t155084, uint32_t(4)); }); });
} }
return undefined;
}
// pumpkids 74037
Value w11629(const Call& c) { Globals& G = *now_; (void)c;     Value K_71774 = c[0]; Value q2_71775 = c[1]; Value T5_71776 = c[2]; 
Value P15_71777 = ({ const Value t155721[] = {K_71774, q2_71775, T5_71776}; call(G.straight2_2415, undefined, t155721, uint32_t(3)); }); Value iron_71778 = ({ const Value t155722 = T5_71776; ({ const Value t155723[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t155722, NM(181), SITE(104960), t155723, uint32_t(1)); }); }); double a2_71779 = (std::sin((num(get(K_71774, NM(153), SITE(104961))) * 3.0)) * 0.3);
(void)({ const Value t155724 = P15_71777; ({ const Value t155725[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t155726 = T5_71776; ({ const Value t155727[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t155726, NM(181), SITE(104962), t155727, uint32_t(1)); }); })}; invoke(t155724, NM(112), SITE(104963), t155725, uint32_t(5)); }); });
(void)({ const Value t155728 = P15_71777; ({ const Value t155729[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_71778}; invoke(t155728, NM(112), SITE(104964), t155729, uint32_t(5)); }); });
(void)({ const Value t155730 = P15_71777; ({ const Value t155731[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_71779))})})}), iron_71778, Value(Jmax(1.8, (0.08 * num(get(P15_71777, NM(264), SITE(104965))))))}; invoke(t155730, NM(275), SITE(104966), t155731, uint32_t(3)); }); });
if (less(get(get(K_71774, NM(191), SITE(104967)), NM(292), SITE(104968)), Value(0.2), 1)) {
(void)({ const Value t155732 = P15_71777; ({ const Value t155733[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t155734 = K_71774; ({ const Value t155735[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t155734, NM(262), SITE(104969), t155735, uint32_t(2)); }); }), Value(1.4)}; invoke(t155732, NM(275), SITE(104970), t155733, uint32_t(3)); }); });
}
(void)({ const Value t155736[] = {P15_71777, ({ const Value t155737 = T5_71776; ({ const Value t155738[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t155737, NM(181), SITE(104971), t155738, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_2421, undefined, t155736, uint32_t(3)); });
(void)({ const Value t155739 = P15_71777; ({ const Value t155740[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t155741 = T5_71776; ({ const Value t155742[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t155741, NM(181), SITE(104972), t155742, uint32_t(1)); }); })}; invoke(t155739, NM(274), SITE(104973), t155740, uint32_t(2)); }); });
(void)({ const Value t155743 = K_71774; ({ const Value t155744[] = {Value((num(get(q2_71775, NM(78), SITE(104974))) - 1.25)), get(q2_71775, NM(138), SITE(104975)), ({ Obj* t155745 = object(4); copyInto(t155745, ({ const Value t155746 = K_71774; ({ const Value t155747[] = {get(q2_71775, NM(140), SITE(104976))}; invoke(t155746, NM(378), SITE(104977), t155747, uint32_t(1)); }); })); t155745->put(NM(163), Value(0.74)); t155745->put(NM(143), TX(719)); t155745->put(NM(144), Value(1.0)); Value{t155745}; })}; invoke(t155743, NM(156), SITE(104978), t155744, uint32_t(3)); }); });
{ double j_71780 = 0.0;
for (; ({ double t155750 = j_71780; less(Value(t155750), ({ const Value t155749[] = {T5_71776, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2416, undefined, t155749, uint32_t(4)); }), 0); }); (j_71780 = (j_71780 + 1.0))) {
(void)({ const Value t155751 = K_71774; ({ const Value t155752[] = {({ Value t155753 = add(get(q2_71775, NM(78), SITE(104979)), Value(1.5)); add(t155753, Value((j_71780 * 0.8))); }), ({ Value t155754 = get(q2_71775, NM(138), SITE(104980)); add(t155754, Value((0.2 * j_71780))); }), ({ Obj* t155755 = object(4); copyInto(t155755, ({ const Value t155756 = K_71774; ({ const Value t155757[] = {add(({ Value t155758 = get(q2_71775, NM(140), SITE(104981)); add(t155758, Value(j_71780)); }), Value(1.0))}; invoke(t155756, NM(378), SITE(104982), t155757, uint32_t(1)); }); })); t155755->put(NM(163), Value((0.6 + (0.2 * num(({ const Value t155759 = T5_71776; ({ const Value t155760[] = {Value((9.0 + j_71780))}; invoke(t155759, NM(157), SITE(104983), t155760, uint32_t(1)); }); })))))); t155755->put(NM(143), ((j_71780 == 1.0) ? TX(1063) : TX(70))); t155755->put(NM(144), Value((-1.0))); Value{t155755}; })}; invoke(t155751, NM(156), SITE(104984), t155752, uint32_t(3)); }); });
} }
return undefined;
}
// arm3 74386
Value f11671(double x_72021, double y_72022, Value a2_72023, double L3_72024, double t_72025, double d_72026, Value P15_72014, Value bark2_72017, Value T5_72013, Value ends4_72019) { 
double X_72027 = (x_72021 + (std::sin(num(a2_72023)) * L3_72024)); double Y_72028 = (y_72022 + (std::cos(num(a2_72023)) * L3_72024));
(void)({ const Value t156442 = P15_72014; ({ const Value t156443[] = {listed({listed({Value((x_72021 - t_72025)), Value((y_72022 - 0.2))}), listed({Value((x_72021 + t_72025)), Value((y_72022 - 0.2))}), listed({Value((X_72027 + (t_72025 * 0.45))), Value(Y_72028)}), listed({Value((X_72027 - (t_72025 * 0.45))), Value(Y_72028)})}), bark2_72017, Value(false)}; invoke(t156442, NM(274), SITE(105430), t156443, uint32_t(3)); }); });
(void)({ const Value t156444 = P15_72014; ({ const Value t156445[] = {listed({listed({listed({Value((x_72021 - t_72025)), Value(y_72022)}), listed({Value((X_72027 - (t_72025 * 0.45))), Value(Y_72028)})}), listed({listed({Value((x_72021 + t_72025)), Value(y_72022)}), listed({Value((X_72027 + (t_72025 * 0.45))), Value(Y_72028)})})}), get(T5_72013, NM(49), SITE(105431)), Value(0.7)}; invoke(t156444, NM(275), SITE(105432), t156445, uint32_t(3)); }); });
(void)({ const Value t156446 = ends4_72019; ({ const Value t156447[] = {listed({Value(X_72027), Value(Y_72028)})}; invoke(t156446, NM(2), SITE(105433), t156447, uint32_t(1)); }); });
if (truthy(d_72026)) {
for (Walk t156448(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t156448.next();) { Value e_72029 = t156448.now();
(void)f11671(X_72027, (Y_72028 - 0.05), Value(({ double t156451 = (num(a2_72023) * 0.7); (t156451 + (num(e_72029) * (0.55 + (0.2 * num(({ const Value t156449 = T5_72013; ({ const Value t156450[] = {lengthOf(ends4_72019, SITE(105434))}; invoke(t156449, NM(157), SITE(105435), t156450, uint32_t(1)); }); })))))); })), (L3_72024 * 0.56), (t_72025 * 0.46), (d_72026 - 1.0), P15_72014, bark2_72017, T5_72013, ends4_72019);
}
}
return undefined;
}
// function 74458
Value w11682(const Call& c) { (void)c;   const Value T5_72058 = c.fn->held_()[0]; const Value K_72056 = c.fn->held_()[1]; const Value i_72057 = c.fn->held_()[2];   
return f11679(listed({listed({TX(1254), Value((-27.0)), Value(1.0)}), listed({TX(1255), Value((-22.0)), Value(1.0)}), listed({TX(1446), Value(22.0), Value((-1.0))}), listed({TX(1446), Value(25.0), Value((-1.0))}), listed({TX(1446), Value(29.0), Value((-1.0))}), listed({TX(8104), Value(12.0), Value((-1.0))}), listed({TX(8104), Value(14.5), Value((-1.0))}), listed({TX(1445), Value(36.0), Value((-1.0))}), listed({TX(8103), Value((-13.0)), Value(1.0)}), listed({TX(8103), Value((-10.0)), Value(1.0)}), listed({TX(978), Value(3.0), Value(1.0)}), listed({TX(980), Value((-38.0)), Value(1.0)})}), T5_72058, K_72056, i_72057);
}
// mat5 75413
Value f11745(Value q2_72466, Value K_72456, Value T5_72459) { 
return ({ const Value t158029 = K_72456; ({ const Value t158030[] = {({ const Value t158031 = T5_72459; ({ const Value t158032[] = {q2_72466}; invoke(t158031, NM(677), SITE(106524), t158032, uint32_t(1)); }); })}; invoke(t158029, NM(262), SITE(106525), t158030, uint32_t(1)); }); });
}
Value w11745(const Call& c) { (void)c; const Value K_72456 = c.fn->held_()[0]; const Value T5_72459 = c.fn->held_()[1]; return Value(f11745(c[0], K_72456, T5_72459)); }
// lines 76264
Value w11864(const Call& c) { (void)c;   const Value c2_72846 = c.fn->held_()[0]; const Value X_72847 = c.fn->held_()[1]; const Value Y_72848 = c.fn->held_()[2]; const Value ink2_72844 = c.fn->held_()[3]; const Value x_72841 = c.fn->held_()[4]; const Value m3_72843 = c.fn->held_()[5]; const Value dir_72845 = c.fn->held_()[6]; const Value y_72842 = c.fn->held_()[7];  Value l_72855 = c[0]; Value col_72856 = c[1]; Value w_72857 = c[2]; 
(void)({ const Value t159097 = c2_72846; invoke(t159097, NM(179), SITE(107174), nullptr, uint32_t(0)); });
for (Walk t159098(l_72855); t159098.next();) { Value q2_72859 = t159098.now();
{ double i_72860 = 0.0;
for (; ({ double t159100 = i_72860; less(Value(t159100), lengthOf(q2_72859, SITE(107175)), 0); }); (i_72860 = (i_72860 + 1.0))) {
(void)({ const Value t159101 = c2_72846; const Value t159102 = element(t159101, (truthy(i_72860) ? TX(116) : TX(117))); ({ const Value t159103[] = {f11861(element(element(q2_72859, i_72860), 0.0), x_72841, m3_72843, dir_72845), Value(f11862(element(element(q2_72859, i_72860), 1.0), y_72842, m3_72843))}; call(t159102, t159101, t159103, uint32_t(2)); }); });
} }
}
(void)({ const Value t159105 = ({ const Value t159104 = col_72856; truthy(t159104) ? t159104 : ink2_72844; }); set(c2_72846, NM(178), t159105, SITE(107176)); t159105; });
Value o_72858 = get(c2_72846, NM(182), SITE(107177));
(void)({ const Value t159107 = ({ const Value t159106 = w_72857; truthy(t159106) ? t159106 : o_72858; }); set(c2_72846, NM(182), t159107, SITE(107178)); t159107; });
(void)({ const Value t159108 = c2_72846; invoke(t159108, NM(183), SITE(107179), nullptr, uint32_t(0)); });
(void)({ const Value t159109 = o_72858; set(c2_72846, NM(182), t159109, SITE(107180)); t159109; });
return undefined;
}
// taro 76512
Value w11894(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73057 = c[0]; 
Value m3_73058 = Value(array()); double n3_73059 = 5.0;
{ double i_73060 = 0.0;
for (; (i_73060 < n3_73059); (i_73060 = (i_73060 + 1.0))) {
{
double u_73061 = (((i_73060 / (n3_73059 - 1.0)) * 2.0) - 1.0); double y_73062 = (0.5 + ((0.42 * num(({ const Value t159436[] = {s2_73057, Value(i_73060)}; call(G.hash_259, undefined, t159436, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_73061))))); double x_73063 = (u_73061 * 0.52); double d_73064 = ((u_73061 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t159437 = m3_73058; ({ const Value t159438[] = {({ const Value t159439[] = {Value(0.0), Value(0.0), Value((x_73063 * 0.9)), Value(y_73062), Value(0.014), Value(0.01)}; call(G.stick3_2503, undefined, t159439, uint32_t(6)); })}; invoke(t159437, NM(2), SITE(107320), t159438, uint32_t(1)); }); });
(void)({ const Value t159440 = m3_73058; ({ const Value t159441[] = {listed({listed({Value((x_73063 - (0.02 * d_73064))), Value((y_73062 + 0.1))}), listed({Value((x_73063 + (0.13 * d_73064))), Value((y_73062 + 0.11))}), listed({Value((x_73063 + (0.27 * d_73064))), Value((y_73062 - 0.04))}), listed({Value((x_73063 + (0.33 * d_73064))), Value((y_73062 - 0.24))}), listed({Value((x_73063 + (0.16 * d_73064))), Value((y_73062 - 0.14))}), listed({Value((x_73063 - (0.02 * d_73064))), Value((y_73062 - 0.1))}), listed({Value((x_73063 + (0.01 * d_73064))), Value(y_73062)})})}; invoke(t159440, NM(2), SITE(107321), t159441, uint32_t(1)); }); });
}
} }
return ({ const Value t159442[] = {m3_73058}; call(G.many3_2502, undefined, t159442, uint32_t(1)); });
}
// monkeybridge 80276
Value w12125(const Call& c) { Globals& G = *now_; (void)c;     Value K_74821 = c[0]; Value i_74822 = c[1]; Value T5_74823 = c[2]; 
const Value t164555 = T5_74823; needObject(t164555); Value r_74824 = get(t164555, NM(157), SITE(110547)); Value y_74825 = add(({ const Value t164556 = K_74821; ({ const Value t164557[] = {Value(3.0), get(i_74822, NM(138), SITE(110548))}; invoke(t164556, NM(323), SITE(110549), t164557, uint32_t(2)); }); }), Value(1.0)); Value P15_74826 = ({ const Value t164558[] = {K_74821, get(T5_74823, NM(113), SITE(110550)), y_74825, get(T5_74823, NM(264), SITE(110551)), get(T5_74823, NM(49), SITE(110552))}; call(G.pen5_2492, undefined, t164558, uint32_t(5)); }); const Value t164559 = K_74821; needObject(t164559); Value c2_74827 = get(t164559, NM(159), SITE(110553));
(void)({ const double t164560 = 0.9; set(c2_74827, NM(182), Value(t164560), SITE(110554)); t164560; });

for (Walk t164561(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t164561.next();) { Value a2_74838 = t164561.now();
(void)f12126(add(a2_74838, Value((2.0 * num(({ const Value t164562[] = {Value(double(i32(std::fabs(num(a2_74838))) | i32(0.0)))}; call(r_74824, undefined, t164562, uint32_t(1)); }))))), i_74822, P15_74826, T5_74823);
}
for (Walk t164563(listed({Value((-12.4)), Value(12.2)})); t164563.next();) { Value a2_74839 = t164563.now();
(void)f12126(a2_74839, i_74822, P15_74826, T5_74823);
}
Value wood4_74829 = ({ const Value t164564 = T5_74823; ({ const Value t164565[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t164564, NM(269), SITE(110555), t164565, uint32_t(1)); }); }); Value l_74830 = Value(array());
{ double e_74840 = 0.0;
for (; (e_74840 <= 10.0); (e_74840 = (e_74840 + 1.0))) {
(void)({ const Value t164567 = l_74830; ({ const Value t164568[] = {listed({Value(((-11.0) + (e_74840 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_74840 / 10.0) * M_PI)))))})}; invoke(t164567, NM(2), SITE(110556), t164568, uint32_t(1)); }); });
} }
(void)({ const Value t164569 = P15_74826; ({ const Value t164570[] = {listed({l_74830}), wood4_74829, Value(Jmax(1.3, (0.22 * num(get(T5_74823, NM(264), SITE(110557))))))}; invoke(t164569, NM(275), SITE(110558), t164570, uint32_t(3)); }); });
(void)({ const Value t164571 = P15_74826; ({ const Value t164572[] = {({ Arr* t164573 = array(2); t164573->push(({ const Value t164574 = l_74830; ({ const Value t164575[] = {Value(function(w12128, "", 1, {}, 2))}; invoke(t164574, NM(16), SITE(110559), t164575, uint32_t(1)); }); })); spread(t164573, ({ const Value t164576 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t164577[] = {Value(function(w12129, "", 1, {l_74830}, 2))}; invoke(t164576, NM(500), SITE(110560), t164577, uint32_t(1)); }); })); Value{t164573}; }), wood4_74829, Value(Jmax(1.0, (0.1 * num(get(T5_74823, NM(264), SITE(110561))))))}; invoke(t164571, NM(275), SITE(110562), t164572, uint32_t(3)); }); });
if ((less(get(get(K_74821, NM(191), SITE(110563)), NM(223), SITE(110564)), Value(0.75), 0) && less(get(T5_74823, NM(264), SITE(110565)), Value(1.6), 1))) {
{
double u_74844 = (0.5 + (0.42 * std::sin((num(get(K_74821, NM(153), SITE(110566))) * 0.12)))); double a2_74845 = ((-11.0) + (22.0 * u_74844)); double b_74846 = (1.4 + (2.0 * std::sin((u_74844 * M_PI)))); Value Q5_74847 = ({ const Value t164578[] = {K_74821, ({ const Value t164579 = P15_74826; ({ const Value t164580[] = {Value(a2_74845)}; invoke(t164579, NM(113), SITE(110567), t164580, uint32_t(1)); }); }), ({ const Value t164581 = P15_74826; ({ const Value t164582[] = {Value(b_74846)}; invoke(t164581, NM(270), SITE(110568), t164582, uint32_t(1)); }); }), get(T5_74823, NM(264), SITE(110569)), get(T5_74823, NM(49), SITE(110570)), Value(((std::cos((num(get(K_74821, NM(153), SITE(110571))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_2492, undefined, t164578, uint32_t(6)); }); double s2_74848 = (std::sin((num(get(K_74821, NM(153), SITE(110572))) * 3.0)) * 0.2);
(void)({ const Value t164583 = Q5_74847; ({ const Value t164584[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_74848), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_74848)), Value(0.0)})})}), ({ const Value t164585 = T5_74823; ({ const Value t164586[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t164585, NM(269), SITE(110573), t164586, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T5_74823, NM(264), SITE(110574))))))}; invoke(t164583, NM(275), SITE(110575), t164584, uint32_t(3)); }); });
(void)({ const Value t164587 = Q5_74847; ({ const Value t164588[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t164589 = T5_74823; ({ const Value t164590[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t164589, NM(269), SITE(110576), t164590, uint32_t(1)); }); })}; invoke(t164587, NM(274), SITE(110577), t164588, uint32_t(2)); }); });
(void)({ const Value t164591[] = {K_74821, ({ const Value t164592 = Q5_74847; ({ const Value t164593[] = {Value(0.0)}; invoke(t164592, NM(113), SITE(110578), t164593, uint32_t(1)); }); }), ({ const Value t164594 = Q5_74847; ({ const Value t164595[] = {Value(0.0)}; invoke(t164594, NM(270), SITE(110579), t164595, uint32_t(1)); }); }), get(T5_74823, NM(264), SITE(110580)), Value(1.66), Value(0.27), get(i_74822, NM(138), SITE(110581))}; call(G.cone4_2537, undefined, t164591, uint32_t(7)); });
}
}
(void)({ const Value t164596[] = {K_74821, P15_74826, Value((2.0 + (3.0 * std::sin((num(get(K_74821, NM(153), SITE(110582))) * 0.06))))), Value(5.0), ({ const Value t164597 = T5_74823; ({ const Value t164598[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t164597, NM(269), SITE(110583), t164598, uint32_t(1)); }); })}; call(G.boat_2544, undefined, t164596, uint32_t(5)); });
if (less(get(get(K_74821, NM(191), SITE(110584)), NM(223), SITE(110585)), Value(0.01), 1)) {
(void)({ const Value t164599[] = {K_74821, P15_74826, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_2533, Value(0.8), Value(2.4)}; call(G.lampRow_2548, undefined, t164599, uint32_t(6)); });
}
return undefined;
}
// B4 80658
Value w12157(const Call& c) { (void)c;     Value w_75106 = c[0]; Value d_75107 = c[1]; Value h4_75108 = c[2]; Value m3_75109 = restArgs(c, 3); 
return made(SHAPE(1844), {listed({w_75106, d_75107, h4_75108}), m3_75109});
}
// function 81785
Value w12241(const Call& c) { (void)c;     Value __75670 = c[0]; Value e_75671 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_75671) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_75671) * 3.44))), Value(14.6)})});
}
// clovemats 82082
Value w12275(const Call& c) { Globals& G = *now_; (void)c;     Value K_75875 = c[0]; Value q2_75876 = c[1]; Value T5_75877 = c[2]; 
Value P15_75878 = ({ const Value t167543[] = {K_75875, get(T5_75877, NM(7), SITE(112373)), get(T5_75877, NM(8), SITE(112374)), get(T5_75877, NM(264), SITE(112375)), get(T5_75877, NM(268), SITE(112376))}; call(G.pen5_2492, undefined, t167543, uint32_t(5)); }); Value f3_75879 = get(T5_75877, NM(181), SITE(112377));
{ double e_75880 = 0.0;
for (; (e_75880 < 4.0); (e_75880 = (e_75880 + 1.0))) {
{
double a2_75881 = ((-5.0) + (e_75880 * 2.7));
(void)({ const Value t167545 = P15_75878; ({ const Value t167546[] = {listed({listed({Value(a2_75881), Value(0.0)}), listed({Value((a2_75881 + 0.5)), Value(0.34)}), listed({Value((a2_75881 + 2.7)), Value(0.34)}), listed({Value((a2_75881 + 2.3)), Value(0.0)})}), ({ const Value t167547[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_75879, undefined, t167547, uint32_t(1)); })}; invoke(t167545, NM(274), SITE(112378), t167546, uint32_t(2)); }); });
(void)({ const Value t167548 = P15_75878; ({ const Value t167549[] = {listed({listed({Value((a2_75881 + 0.3)), Value(0.06)}), listed({Value((a2_75881 + 0.62)), Value(0.28)}), listed({Value((a2_75881 + 2.4)), Value(0.28)}), listed({Value((a2_75881 + 2.1)), Value(0.06)})}), ({ const Value t167550[] = {({ Value t167552 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t167552, Jmod(double(i32(num(({ double t167551 = e_75880; add(Value(t167551), get(q2_75876, NM(140), SITE(112379))); }))) & i32(255.0)), 4.0)); })}; call(f3_75879, undefined, t167550, uint32_t(1)); }), Value(false)}; invoke(t167548, NM(274), SITE(112380), t167549, uint32_t(3)); }); });
}
} }
(void)({ const Value t167553 = K_75875; ({ const Value t167554[] = {Value((num(get(q2_75876, NM(78), SITE(112381))) - 2.4)), Value((num(get(q2_75876, NM(138), SITE(112382))) - 0.3)), ({ Obj* t167555 = object(3); copyInto(t167555, ({ const Value t167556 = K_75875; ({ const Value t167557[] = {get(q2_75876, NM(140), SITE(112383))}; invoke(t167556, NM(378), SITE(112384), t167557, uint32_t(1)); }); })); t167555->put(NM(143), TX(719)); t167555->put(NM(144), Value(1.0)); Value{t167555}; })}; invoke(t167553, NM(156), SITE(112385), t167554, uint32_t(3)); }); });
{ double e_75882 = 0.0;
for (; (e_75882 < 7.0); (e_75882 = (e_75882 + 1.0))) {
(void)({ const Value t167559 = P15_75878; ({ const Value t167560[] = {Value((6.6 + (Jmod(e_75882, 4.0) * 0.34))), Value((0.17 + (double(i32(e_75882) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t167561[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_75879, undefined, t167561, uint32_t(1)); })}; invoke(t167559, NM(261), SITE(112386), t167560, uint32_t(4)); }); });
} }
(void)({ const Value t167562 = K_75875; ({ const Value t167563[] = {add(get(q2_75876, NM(78), SITE(112387)), Value(8.6)), get(q2_75876, NM(138), SITE(112388)), ({ Obj* t167564 = object(4); copyInto(t167564, ({ const Value t167565 = K_75875; ({ const Value t167566[] = {add(get(q2_75876, NM(140), SITE(112389)), Value(1.0))}; invoke(t167565, NM(378), SITE(112390), t167566, uint32_t(1)); }); })); t167564->put(NM(143), TX(969)); t167564->put(NM(581), TX(1033)); t167564->put(NM(144), Value((-1.0))); Value{t167564}; })}; invoke(t167562, NM(156), SITE(112391), t167563, uint32_t(3)); }); });
return undefined;
}
// species 82452
Value w12318(const Call& c) { (void)c;     Value r_76074 = c[0]; 
return (less(r_76074, Value(0.8), 0) ? listed({TX(8275), Value(0.4), Value(1.0)}) : (less(r_76074, Value(0.9), 0) ? listed({TX(257), Value(0.4), Value(0.9)}) : (less(r_76074, Value(0.94), 0) ? listed({TX(8136), Value(1.2), Value(2.6)}) : (less(r_76074, Value(0.98), 0) ? listed({TX(2120), Value(1.8), Value(3.6)}) : listed({TX(8161), Value(3.0), Value(5.5)})))));
}
// species 84096
Value w12452(const Call& c) { (void)c;     Value r_76460 = c[0]; 
return (less(r_76460, Value(0.34), 0) ? listed({TX(7669), Value(7.0), Value(13.0)}) : (less(r_76460, Value(0.5), 0) ? listed({TX(8379), Value(7.0), Value(12.0)}) : (less(r_76460, Value(0.72), 0) ? listed({TX(1140), Value(2.6), Value(4.6)}) : (less(r_76460, Value(0.84), 0) ? listed({TX(8380), Value(6.0), Value(11.0)}) : listed({TX(8381), Value(8.0), Value(14.0)})))));
}
// function 85923
Value w12563(const Call& c) { (void)c;     Value x_77057 = c[0]; 
return listed({listed({x_77057, Value(19.6)}), listed({x_77057, Value(22.0)})});
}
// mailbox 86622
Value w12625(const Call& c) { Globals& G = *now_; (void)c;     Value K_77555 = c[0]; Value q2_77556 = c[1]; Value T5_77557 = c[2]; 
Value P15_77558 = ({ const Value t171905[] = {K_77555, T5_77557}; call(G.small6_2738, undefined, t171905, uint32_t(2)); }); Value f3_77559 = get(T5_77557, NM(181), SITE(114902)); double k_77560 = (truthy(({ const Value t171912 = get(({ Value t171910 = get(K_77555, NM(399), SITE(114905)); element(t171910, get(K_77555, NM(400), SITE(114906))); }), NM(487), SITE(114907)); truthy(t171912) ? t171912 : get(({ Value t171911 = get(K_77555, NM(399), SITE(114908)); element(t171911, get(K_77555, NM(400), SITE(114909))); }), NM(3110), SITE(114910)); })) ? double(i32((num(({ const Value t171906 = T5_77557; ({ const Value t171907[] = {Value(1.0)}; invoke(t171906, NM(157), SITE(114903), t171907, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t171908 = T5_77557; ({ const Value t171909[] = {Value(1.0)}; invoke(t171908, NM(157), SITE(114904), t171909, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t171913 = P15_77558; ({ const Value t171914[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t171915[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_77559, undefined, t171915, uint32_t(1)); }), Value(1.8)}; invoke(t171913, NM(275), SITE(114911), t171914, uint32_t(3)); }); });
if ((k_77560 == 0.0)) {
{
Value g_77561 = ({ const Value t171916[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_77559, undefined, t171916, uint32_t(1)); });
(void)({ const Value t171917 = P15_77558; ({ const Value t171918[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_77561}; invoke(t171917, NM(274), SITE(114912), t171918, uint32_t(2)); }); });
(void)({ const Value t171919 = P15_77558; ({ const Value t171920[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_77561}; invoke(t171919, NM(512), SITE(114913), t171920, uint32_t(2)); }); });
(void)({ const Value t171921 = P15_77558; ({ const Value t171922[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t171923 = K_77555; ({ const Value t171924[] = {G.BLACK14_2728}; invoke(t171923, NM(262), SITE(114914), t171924, uint32_t(1)); }); }), Value(false)}; invoke(t171921, NM(261), SITE(114915), t171922, uint32_t(5)); }); });
}
} else {
if ((k_77560 == 1.0)) {
{
(void)({ const Value t171925 = P15_77558; ({ const Value t171926[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t171927[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_77559, undefined, t171927, uint32_t(1)); })}; invoke(t171925, NM(261), SITE(114916), t171926, uint32_t(4)); }); });
(void)({ const Value t171928 = P15_77558; ({ const Value t171929[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t171930[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_77559, undefined, t171930, uint32_t(1)); })}; invoke(t171928, NM(274), SITE(114917), t171929, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t171931 = P15_77558; ({ const Value t171932[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t171933[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_77559, undefined, t171933, uint32_t(1)); })}; invoke(t171931, NM(512), SITE(114918), t171932, uint32_t(2)); }); });
(void)({ const Value t171934 = P15_77558; ({ const Value t171935[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t171936[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_77559, undefined, t171936, uint32_t(1)); }), Value(false)}; invoke(t171934, NM(112), SITE(114919), t171935, uint32_t(6)); }); });
}
}
}
return undefined;
}
// folkAt 87264
Value w12679(const Call& c) { Globals& G = *now_; (void)c;     Value K_77835 = c[0]; Value P15_77836 = c[1]; Value X_77837 = c[2]; Value z_77838 = c[3]; Value o_77839 = c[4]; 
const Value t172745 = K_77835; needObject(t172745); Value c2_77840 = get(t172745, NM(159), SITE(115500));
(void)({ const Value t172746 = c2_77840; invoke(t172746, NM(35), SITE(115501), nullptr, uint32_t(0)); });
(void)({ const Value t172747 = c2_77840; ({ const Value t172748[] = {Value(0.0), Value(({ Value t172752 = ({ const Value t172749 = P15_77836; ({ const Value t172750[] = {Value(0.0)}; invoke(t172749, NM(270), SITE(115502), t172750, uint32_t(1)); }); }); (num(t172752) - num(element(({ const Value t172751[] = {K_77835, X_77837, z_77838}; call(G.foot4_2539, undefined, t172751, uint32_t(3)); }), 1.0))); }))}; invoke(t172747, NM(200), SITE(115503), t172748, uint32_t(2)); }); });
(void)({ const Value t172753 = K_77835; ({ const Value t172754[] = {X_77837, z_77838, o_77839}; invoke(t172753, NM(156), SITE(115504), t172754, uint32_t(3)); }); });
(void)({ const Value t172755 = c2_77840; invoke(t172755, NM(40), SITE(115505), nullptr, uint32_t(0)); });
return undefined;
}
// function 87315
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value i_77898 = c[0]; 
return listed({get(i_77898, NM(78), SITE(115551)), ({ Value t172853 = G.SHORES2_2816; element(t172853, get(i_77898, NM(115), SITE(115552))); })});
}
// oysterdock 88349
Value w12742(const Call& c) { Globals& G = *now_; (void)c;     Value K_78271 = c[0]; Value i_78272 = c[1]; Value T5_78273 = c[2]; 
Value F6_78274 = ({ const Value t173969[] = {K_78271, i_78272, T5_78273}; call(G.float_2739, undefined, t173969, uint32_t(3)); }); Value P15_78275 = ({ const Value t173970[] = {K_78271, ({ const Value t173971 = F6_78274; ({ const Value t173972[] = {Value(0.0)}; invoke(t173971, NM(113), SITE(116110), t173972, uint32_t(1)); }); }), ({ const Value t173973 = F6_78274; ({ const Value t173974[] = {Value(1.2)}; invoke(t173973, NM(270), SITE(116111), t173974, uint32_t(1)); }); }), get(F6_78274, NM(264), SITE(116112)), get(T5_78273, NM(49), SITE(116113))}; call(G.pen5_2492, undefined, t173970, uint32_t(5)); }); const Value t173975 = T5_78273; needObject(t173975); Value mat5_78276 = get(t173975, NM(269), SITE(116114)); Value r_78277 = get(t173975, NM(157), SITE(116115)); Value wood4_78278 = ({ const Value t173976[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_78276, undefined, t173976, uint32_t(1)); }); Value Q5_78279 = ({ const Value t173977[] = {K_78271, i_78272, T5_78273, add(get(i_78272, NM(138), SITE(116116)), Value(6.0))}; call(G.float_2739, undefined, t173977, uint32_t(4)); });
(void)({ const Value t173978 = P15_78275; ({ const Value t173979[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_78278}; invoke(t173978, NM(112), SITE(116117), t173979, uint32_t(5)); }); });
(void)({ const Value t173980 = P15_78275; ({ const Value t173981[] = {({ const Value t173982[] = {P15_78275, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2841, undefined, t173982, uint32_t(6)); }), wood4_78278, Value(Jmax(1.3, (0.24 * num(get(P15_78275, NM(264), SITE(116118))))))}; invoke(t173980, NM(275), SITE(116119), t173981, uint32_t(3)); }); });
(void)({ const Value t173983[] = {K_78271, P15_78275, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t173984[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_78276, undefined, t173984, uint32_t(1)); }), ({ const Value t173985[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_78276, undefined, t173985, uint32_t(1)); }), Value(double(i32(num(get(i_78272, NM(136), SITE(116120)))) & i32(1023.0))), made(SHAPE(1881), {Value(3.0), Value(2.0)})}; call(G.cabin_2840, undefined, t173983, uint32_t(10)); });
(void)({ const Value t173986 = P15_78275; ({ const Value t173987[] = {({ Value t173988 = listed({TX(8535), TX(8536), TX(8537)}); element(t173988, Jmod(num(get(i_78272, NM(136), SITE(116121))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t173989[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_78276, undefined, t173989, uint32_t(1)); })}; invoke(t173986, NM(39), SITE(116122), t173987, uint32_t(5)); }); });
(void)({ const Value t173990 = P15_78275; ({ const Value t173991[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t173992[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_78276, undefined, t173992, uint32_t(1)); })}; invoke(t173990, NM(274), SITE(116123), t173991, uint32_t(2)); }); });
{ double e_78280 = 0.0;
for (; (e_78280 < 14.0); (e_78280 = (e_78280 + 1.0))) {
(void)({ const Value t173994 = P15_78275; ({ const Value t173995[] = {Value(((-2.6) + (7.0 * num(({ const Value t173996[] = {Value(e_78280)}; call(r_78277, undefined, t173996, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t173997[] = {Value((e_78280 + 20.0))}; call(r_78277, undefined, t173997, uint32_t(1)); }))))), Value(0.2), ({ const Value t173998[] = {(truthy(double(i32(e_78280) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_78276, undefined, t173998, uint32_t(1)); }), Value(false)}; invoke(t173994, NM(261), SITE(116124), t173995, uint32_t(5)); }); });
} }
{ double e_78281 = 0.0;
for (; (e_78281 < 3.0); (e_78281 = (e_78281 + 1.0))) {
{
double x_78282 = (10.0 + (e_78281 * 9.0)); double b_78283 = (0.06 * std::sin(num(({ Value t174000 = get(K_78271, NM(153), SITE(116125)); add(t174000, Value((e_78281 * 2.0))); })))); Value B13_78284 = ({ const Value t174001[] = {K_78271, ({ const Value t174002 = Q5_78279; ({ const Value t174003[] = {Value(0.0)}; invoke(t174002, NM(113), SITE(116126), t174003, uint32_t(1)); }); }), ({ const Value t174004 = Q5_78279; ({ const Value t174005[] = {Value(b_78283)}; invoke(t174004, NM(270), SITE(116127), t174005, uint32_t(1)); }); }), get(Q5_78279, NM(264), SITE(116128)), get(Q5_78279, NM(268), SITE(116129))}; call(G.pen5_2492, undefined, t174001, uint32_t(5)); });
(void)({ const Value t174006[] = {K_78271, B13_78284, Value(x_78282), Value(6.6), ({ const Value t174007[] = {(truthy(double(i32(e_78281) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_78276, undefined, t174007, uint32_t(1)); }), made(SHAPE(516), {Value(0.6)})}; call(G.boat2_2724, undefined, t174006, uint32_t(6)); });
(void)({ const Value t174008 = B13_78284; ({ const Value t174009[] = {Value((x_78282 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t174010[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_78276, undefined, t174010, uint32_t(1)); })}; invoke(t174008, NM(112), SITE(116130), t174009, uint32_t(5)); }); });
if (truthy(({ const bool t174012 = !(e_78281 == 1.0); !t174012 ? Value(t174012) : ({ const Value t174011[] = {K_78271}; call(G.day13_2806, undefined, t174011, uint32_t(1)); }); }))) {
{
(void)({ const Value t174013[] = {K_78271, B13_78284, Value((x_78282 - 1.6)), Value(0.7), ({ const Value t174014[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_78276, undefined, t174014, uint32_t(1)); }), ({ const Value t174015[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_78276, undefined, t174015, uint32_t(1)); }), Value(0.0)}; call(G.body_2811, undefined, t174013, uint32_t(7)); });
double s2_78285 = (0.4 * std::sin(({ double t174016 = (num(get(K_78271, NM(153), SITE(116131))) * 1.4); (t174016 + e_78281); })));
(void)({ const Value t174017 = B13_78284; ({ const Value t174018[] = {listed({listed({listed({Value((x_78282 - 1.5)), Value(1.6)}), listed({Value((x_78282 - 4.6)), Value(((-0.3) + (s2_78285 * 0.2)))})}), listed({listed({Value((x_78282 - 1.7)), Value((3.6 + s2_78285))}), listed({Value((x_78282 - 3.9)), Value((-0.3))})})}), ({ const Value t174019[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_78276, undefined, t174019, uint32_t(1)); }), Value(1.2)}; invoke(t174017, NM(275), SITE(116132), t174018, uint32_t(3)); }); });
}
} else {
(void)({ const Value t174020 = B13_78284; ({ const Value t174021[] = {listed({listed({listed({Value((x_78282 - 3.0)), Value(1.0)}), listed({Value((x_78282 + 1.0)), Value(3.4)})})}), ({ const Value t174022[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_78276, undefined, t174022, uint32_t(1)); }), Value(1.2)}; invoke(t174020, NM(275), SITE(116133), t174021, uint32_t(3)); }); });
}
}
} }
for (Walk t174023(listed({Value(7.0), Value(13.0)})); t174023.next();) { Value a2_78286 = t174023.now();
(void)({ const Value t174024 = K_78271; ({ const Value t174025[] = {TX(896), add(get(i_78272, NM(78), SITE(116134)), a2_78286), get(i_78272, NM(138), SITE(116135)), made(SHAPE(1868), {({ const Value t174026 = P15_78275; ({ const Value t174027[] = {Value(1.05)}; invoke(t174026, NM(270), SITE(116136), t174027, uint32_t(1)); }); }), Value(1.0), TX(8486)})}; invoke(t174024, NM(986), SITE(116137), t174025, uint32_t(4)); }); });
}
(void)({ const Value t174028[] = {K_78271, P15_78275, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM18_2794, Value(1.0), Value(3.0)}; call(G.lampRow_2548, undefined, t174028, uint32_t(6)); });
return undefined;
}
// function 89534
Value w12863(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79077 = c.fn->held_()[0];  Value i_79079 = c[0]; Value X_79080 = c[1]; Value m3_79081 = c[2]; 
double b_79082 = std::floor(({ Value t176459 = add(X_79080, Value(18.0)); (num(t176459) / G.BLOCK_2856); })); Value kind3_79083 = ({ const Value t176460[] = {get(get(K_79077, NM(149), SITE(117465)), NM(136), SITE(117466)), Value(b_79082)}; call(G.kindOf5_2858, undefined, t176460, uint32_t(2)); });
if (((((!truthy(({ const Value t176461[] = {K_79077, add(X_79080, Value(18.0))}; call(G.isCity_2860, undefined, t176461, uint32_t(2)); })) || !truthy(({ const Value t176462[] = {K_79077, add(X_79080, Value(18.0)), Value(130.0)}; call(G.inTown_2859, undefined, t176462, uint32_t(3)); }))) || equal(kind3_79083, TX(8561))) || ({ Value t176463 = f12864(1.0, K_79077, i_79079); less(t176463, Value((equal(kind3_79083, TX(103)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t176464[] = {K_79077, add(X_79080, Value(18.0)), Value(10.0)}; call(G.free_2862, undefined, t176464, uint32_t(3)); })))) {
return undefined;
}
double w_79085 = (17.0 + (10.0 * num(f12864(2.0, K_79077, i_79079))));
(void)({ const double t176465 = 0.9; set(get(K_79077, NM(159), SITE(117467)), NM(182), Value(t176465), SITE(117468)); t176465; });
(void)({ Value t176478 = ({ const Value t176466[] = {K_79077, ({ const Value t176467 = K_79077; ({ const Value t176468[] = {add(X_79080, Value((4.0 * num(f12864(3.0, K_79077, i_79079))))), Value(88.0)}; invoke(t176467, NM(322), SITE(117469), t176468, uint32_t(2)); }); }), add(({ const Value t176469 = K_79077; ({ const Value t176470[] = {({ const Value t176471 = get(K_79077, NM(79), SITE(117470)); ({ const Value t176472[] = {add(X_79080, Value(18.0)), Value(88.0)}; invoke(t176471, NM(54), SITE(117471), t176472, uint32_t(2)); }); }), Value(88.0)}; invoke(t176469, NM(323), SITE(117472), t176470, uint32_t(2)); }); }), Value(1.0)), m3_79081, ({ const Value t176473 = K_79077; ({ const Value t176474[] = {({ const Value t176475 = K_79077; ({ const Value t176476[] = {get(K_79077, NM(49), SITE(117473)), get(get(K_79077, NM(191), SITE(117474)), NM(302), SITE(117475)), Value(0.12)}; invoke(t176475, NM(263), SITE(117476), t176476, uint32_t(3)); }); }), Value(0.6)}; invoke(t176473, NM(262), SITE(117477), t176474, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t176466, uint32_t(5)); }); double t176479 = double(i32(num(i_79079)) & i32(4095.0)); f3131(K_79077, t176478, t176479, w_79085, (8.0 + double(i32(({ double t176477 = Jpow(num(f12864(4.0, K_79077, i_79079)), 1.3); (t176477 * (equal(kind3_79083, TX(103)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// species 90030
Value w12913(const Call& c) { (void)c;     Value r_79226 = c[0]; 
return (less(r_79226, Value(0.4), 0) ? listed({TX(2131), Value(7.0), Value(12.0)}) : (less(r_79226, Value(0.6), 0) ? listed({TX(2133), Value(8.0), Value(12.0)}) : (less(r_79226, Value(0.8), 0) ? listed({TX(2178), Value(2.0), Value(4.0)}) : listed({TX(2142), Value(5.0), Value(9.0)}))));
}
// function 91022
Value w12982(const Call& c) { (void)c;   const Value s2_79385 = c.fn->held_()[0];  Value h4_79386 = c[0]; 
return Value((less(s2_79385, get(h4_79386, NM(125), SITE(117856)), 3) && less(s2_79385, get(h4_79386, NM(126), SITE(117857)), 2)));
}
// feels 91047
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value w_79407 = c[0]; Value s2_79408 = c[1]; Value hour_79409 = c[2]; 
double h4_79410 = Jmod((Jmod(num(hour_79409), 24.0) + 24.0), 24.0); double day17_79411 = (Jpow(Jmax(0.0, std::sin((((h4_79410 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_79410 > 6.2) && (h4_79410 < 17.8)) ? 1.0 : 0.0)); Value cool_79412 = ({ const Value t177013[] = {Value((((h4_79410 > 12.0) ? (h4_79410 - 17.8) : (h4_79410 + 6.2)) / 12.0))}; call(G.clamp4_255, undefined, t177013, uint32_t(1)); }); const Value t177016 = listOf(({ const Value t177014 = w_79407; ({ const Value t177015[] = {s2_79408}; invoke(t177014, NM(426), SITE(117875), t177015, uint32_t(1)); }); })); Value a2_79414 = element(t177016, 0.0); Value b_79415 = element(t177016, 1.0); Value t_79416 = element(t177016, 2.0); Value dome3_79417 = get(({ const Value t177017[] = {w_79407, s2_79408}; call(G.chapter_2922, undefined, t177017, uint32_t(2)); }), NM(884), SITE(117876)); Value L3_79418 = ({ Value t177019; t177019 = ({ const Value t177020 = dome3_79417; if (t177020.none()) goto L177018; get(t177020, NM(3116), SITE(117877)); }); L177018: t177019; }); double air_79419 = ({ Value t177033 = ({ const Value t177021[] = {w_79407, s2_79408}; call(G.depthAt_2932, undefined, t177021, uint32_t(2)); }); Jmax(num(t177033), (truthy(L3_79418) ? ({ Value t177032 = ({ const Value t177022[] = {s2_79408, element(get(element(L3_79418, 0.0), NM(1619), SITE(117878)), 0.0), Value((num(({ const Value t177023 = get(element(L3_79418, 0.0), NM(1619), SITE(117879)); ({ const Value t177024[] = {Value((-1.0))}; invoke(t177023, NM(54), SITE(117880), t177024, uint32_t(1)); }); })) - 30.0))}; call(G.ease_258, undefined, t177022, uint32_t(3)); }); (num(t177032) * (1.0 - num(({ const Value t177025[] = {s2_79408, add(element(get(({ const Value t177026 = L3_79418; ({ const Value t177027[] = {Value((-1.0))}; invoke(t177026, NM(54), SITE(117881), t177027, uint32_t(1)); }); }), NM(1619), SITE(117882)), 0.0), Value(30.0)), ({ const Value t177030 = get(({ const Value t177028 = L3_79418; ({ const Value t177029[] = {Value((-1.0))}; invoke(t177028, NM(54), SITE(117883), t177029, uint32_t(1)); }); }), NM(1619), SITE(117884)); ({ const Value t177031[] = {Value((-1.0))}; invoke(t177030, NM(54), SITE(117885), t177031, uint32_t(1)); }); })}; call(G.ease_258, undefined, t177025, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t177034[] = {({ const Value t177035[] = {f12990(a2_79414, cool_79412, day17_79411), f12990(b_79415, cool_79412, day17_79411), t_79416}; call(G.mix3_256, undefined, t177035, uint32_t(3)); }), Value(21.0), Value(air_79419)}; call(G.mix3_256, undefined, t177034, uint32_t(3)); }))));
}
// get 94076
Value w13215(const Call& c) { Globals& G = *now_; (void)c;     Value t_80367 = c[0]; Value k_80368 = c[1]; 
return (equal(k_80368, get(global(NM(2373), SITE(118987)), NM(3119), SITE(118988))) ? Value(function(w13216, "", 0, {}, 2)) : G.NOTHING_3041);
}
// racks 94698
Value w13243(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80471 = c[0]; Value w_80472 = c[1]; Value h4_80473 = c[2]; Value sd_80474 = c[3]; 
(void)({ const Value t179237[] = {B13_80471, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3080, undefined, t179237, uint32_t(3)); });
(void)({ const Value t179238 = B13_80471; ({ const Value t179239[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179238, NM(112), SITE(119100), t179239, uint32_t(5)); }); });
(void)({ const Value t179240 = B13_80471; ({ const Value t179241[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179240, NM(112), SITE(119101), t179241, uint32_t(5)); }); });
(void)({ const Value t179242 = B13_80471; ({ const Value t179243[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t179242, NM(49), SITE(119102), t179243, uint32_t(3)); }); });
Value C6_80475 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_80476 = 0.0;
for (; (i_80476 < 9.0); (i_80476 = (i_80476 + 1.0))) {
{
if (less(({ const Value t179245[] = {sd_80474, Value(7.0), Value(i_80476)}; call(G.hash_259, undefined, t179245, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_80477 = ((-4.7) + (i_80476 * 1.16)); Value q2_80478 = element(C6_80475, Jmod(num(add(sd_80474, Value((i_80476 * 3.0)))), 7.0)); double k_80479 = (less(({ const Value t179246[] = {sd_80474, Value(9.0), Value(i_80476)}; call(G.hash_259, undefined, t179246, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t179247 = B13_80471; ({ const Value t179248[] = {listed({listed({Value(x_80477), Value(3.5)}), listed({Value(x_80477), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t179247, NM(49), SITE(119103), t179248, uint32_t(3)); }); });
(void)({ const Value t179249 = B13_80471; ({ const Value t179250[] = {listed({listed({Value((x_80477 - (0.3 * k_80479))), Value(3.3)}), listed({Value((x_80477 - (0.4 * k_80479))), Value((3.3 - (0.8 * k_80479)))}), listed({Value((x_80477 - (0.24 * k_80479))), Value((3.3 - (0.8 * k_80479)))}), listed({Value((x_80477 - (0.2 * k_80479))), Value((3.3 - (0.7 * k_80479)))}), listed({Value((x_80477 - (0.2 * k_80479))), Value((3.3 - (1.9 * k_80479)))}), listed({Value((x_80477 - 0.02)), Value((3.3 - (1.9 * k_80479)))}), listed({Value(x_80477), Value((3.3 - (1.1 * k_80479)))}), listed({Value((x_80477 + 0.02)), Value((3.3 - (1.9 * k_80479)))}), listed({Value((x_80477 + (0.2 * k_80479))), Value((3.3 - (1.9 * k_80479)))}), listed({Value((x_80477 + (0.2 * k_80479))), Value((3.3 - (0.7 * k_80479)))}), listed({Value((x_80477 + (0.24 * k_80479))), Value((3.3 - (0.8 * k_80479)))}), listed({Value((x_80477 + (0.4 * k_80479))), Value((3.3 - (0.8 * k_80479)))}), listed({Value((x_80477 + (0.3 * k_80479))), Value(3.3)})}), q2_80478, Value(0.3)}; invoke(t179249, NM(274), SITE(119104), t179250, uint32_t(3)); }); });
(void)({ const Value t179251 = B13_80471; ({ const Value t179252[] = {Value(x_80477), Value(1.3), Value(0.19), (truthy(get(B13_80471, NM(145), SITE(119105))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t179251, NM(261), SITE(119106), t179252, uint32_t(5)); }); });
(void)({ const Value t179253 = B13_80471; ({ const Value t179254[] = {Value((x_80477 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t179253, NM(112), SITE(119107), t179254, uint32_t(5)); }); });
(void)({ const Value t179255 = B13_80471; ({ const Value t179256[] = {Value((x_80477 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t179255, NM(112), SITE(119108), t179256, uint32_t(5)); }); });
}
} }
(void)({ const Value t179257 = B13_80471; ({ const Value t179258[] = {(less(sd_80474, Value(15.0), 1) ? TX(8703) : (less(sd_80474, Value(7.0), 1) ? TX(8704) : TX(8705))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t179257, NM(39), SITE(119109), t179258, uint32_t(5)); }); });
(void)({ const Value t179259 = B13_80471; ({ const Value t179260[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_80474, Value(0.8)}; invoke(t179259, NM(72), SITE(119110), t179260, uint32_t(6)); }); });
(void)({ const Value t179261[] = {B13_80471, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3079, undefined, t179261, uint32_t(2)); });
return undefined;
}
// lockHull 95228
Value w13267(const Call& c) { Globals& G = *now_; (void)c;     Value i_80569 = c[0]; Value B13_80570 = c[1]; 
return ({ const Value t179446[] = {B13_80570, Value(12.0), Value(3.2), i_80569}; call(G.ROOF2_3091, undefined, t179446, uint32_t(4)); });
}
// open 95926
Value w13315(const Call& c) { Globals& G = *now_; (void)c;     Value K_80912 = c[0]; Value i_80913 = c[1]; Value B13_80914 = c[2]; Value T5_80915 = c[3]; Value P15_80916 = c[4]; Value mat5_80917 = c[5]; Value F6_80918 = c[6]; 
const Value t180585 = K_80912; needObject(t180585); Value c2_80919 = get(t180585, NM(159), SITE(119857)); Value L3_80920 = get(t180585, NM(191), SITE(119858)); Value H6_80921 = Value(function(w13316, "H6", 1, {}, 2));
for (Walk t180586(listed({Value((-9.0)), Value(9.0)})); t180586.next();) { Value a2_80923 = t180586.now();
{
(void)({ const Value t180587 = P15_80916; ({ const Value t180588[] = {Value((num(a2_80923) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_80923)) / 14.0))), ({ const Value t180589[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_80917, undefined, t180589, uint32_t(1)); })}; invoke(t180587, NM(112), SITE(119859), t180588, uint32_t(5)); }); });
(void)({ const Value t180590 = P15_80916; ({ const Value t180591[] = {listed({listed({listed({a2_80923, Value(3.7)}), listed({Value((num(a2_80923) - 3.0)), Value(f13316(Value(((num(a2_80923) - 3.0) / 14.0))))})}), listed({listed({a2_80923, Value(3.7)}), listed({add(a2_80923, Value(3.0)), Value(f13316(Value((num(add(a2_80923, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t180590, NM(275), SITE(119860), t180591, uint32_t(3)); }); });
}
}
(void)({ const Value t180592 = c2_80919; invoke(t180592, NM(179), SITE(119861), nullptr, uint32_t(0)); });
(void)({ const Value t180593 = c2_80919; ({ const Value t180594[] = {({ const Value t180595 = B13_80914; ({ const Value t180596[] = {Value((-14.0))}; invoke(t180595, NM(113), SITE(119862), t180596, uint32_t(1)); }); }), ({ const Value t180597 = B13_80914; ({ const Value t180598[] = {Value(f13316(Value((-1.0))))}; invoke(t180597, NM(270), SITE(119863), t180598, uint32_t(1)); }); })}; invoke(t180593, NM(186), SITE(119864), t180594, uint32_t(2)); }); });
(void)({ const Value t180599 = c2_80919; ({ const Value t180600[] = {({ const Value t180601 = B13_80914; ({ const Value t180602[] = {Value(14.0)}; invoke(t180601, NM(113), SITE(119865), t180602, uint32_t(1)); }); }), ({ const Value t180603 = B13_80914; ({ const Value t180604[] = {Value(f13316(Value(1.0)))}; invoke(t180603, NM(270), SITE(119866), t180604, uint32_t(1)); }); })}; invoke(t180599, NM(185), SITE(119867), t180600, uint32_t(2)); }); });
(void)({ const Value t180605 = c2_80919; ({ const Value t180606[] = {({ const Value t180607 = F6_80918; ({ const Value t180608[] = {Value(14.0)}; invoke(t180607, NM(113), SITE(119868), t180608, uint32_t(1)); }); }), ({ const Value t180609 = F6_80918; ({ const Value t180610[] = {Value(f13316(Value(1.0)))}; invoke(t180609, NM(270), SITE(119869), t180610, uint32_t(1)); }); })}; invoke(t180605, NM(185), SITE(119870), t180606, uint32_t(2)); }); });
(void)({ const Value t180611 = c2_80919; ({ const Value t180612[] = {({ const Value t180613 = F6_80918; ({ const Value t180614[] = {Value((-14.0))}; invoke(t180613, NM(113), SITE(119871), t180614, uint32_t(1)); }); }), ({ const Value t180615 = F6_80918; ({ const Value t180616[] = {Value(f13316(Value((-1.0))))}; invoke(t180615, NM(270), SITE(119872), t180616, uint32_t(1)); }); })}; invoke(t180611, NM(185), SITE(119873), t180612, uint32_t(2)); }); });
(void)({ const Value t180617 = c2_80919; invoke(t180617, NM(184), SITE(119874), nullptr, uint32_t(0)); });
(void)({ const Value t180624 = ({ const Value t180618 = K_80912; ({ const Value t180619[] = {({ const Value t180620 = K_80912; ({ const Value t180621[] = {({ const Value t180622 = T5_80915; ({ const Value t180623[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t180622, NM(677), SITE(119875), t180623, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L3_80920, NM(223), SITE(119876)))))}; invoke(t180620, NM(263), SITE(119877), t180621, uint32_t(3)); }); })}; invoke(t180618, NM(262), SITE(119878), t180619, uint32_t(1)); }); }); set(c2_80919, NM(27), t180624, SITE(119879)); t180624; });
(void)({ const Value t180625 = c2_80919; invoke(t180625, NM(181), SITE(119880), nullptr, uint32_t(0)); });
(void)({ const Value t180626 = P15_80916; ({ const Value t180627[] = {listed({listed({Value((-14.4)), Value((f13316(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f13316(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f13316(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f13316(Value((-1.0))) + 0.62))})}), ({ const Value t180628[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_80917, undefined, t180628, uint32_t(1)); })}; invoke(t180626, NM(274), SITE(119881), t180627, uint32_t(2)); }); });
(void)({ const Value t180629 = P15_80916; ({ const Value t180630[] = {listed({listed({Value((-14.4)), Value((f13316(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f13316(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f13316(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f13316(Value((-1.0))) + 0.38))})}), ({ const Value t180631[] = {get(T5_80915, NM(905), SITE(119882))}; call(mat5_80917, undefined, t180631, uint32_t(1)); })}; invoke(t180629, NM(274), SITE(119883), t180630, uint32_t(2)); }); });
{ double e_80924 = (-7.0);
for (; (e_80924 < 7.0); (e_80924 = (e_80924 + 1.0))) {
(void)({ const Value t180633 = P15_80916; ({ const Value t180634[] = {listed({listed({Value(((e_80924 * 2.0) + 0.1)), Value((f13316(Value((e_80924 / 7.0))) + 0.66))}), listed({Value(((e_80924 * 2.0) + 1.9)), Value((f13316(Value(((e_80924 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_80924 * 2.0) + 2.2)), Value((f13316(Value(((e_80924 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_80924 * 2.0) + 0.4)), Value((f13316(Value((e_80924 / 7.0))) + 1.15))})}), ({ const Value t180635[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_80917, undefined, t180635, uint32_t(1)); })}; invoke(t180633, NM(274), SITE(119884), t180634, uint32_t(2)); }); });
} }
(void)({ const Value t180636[] = {K_80912, B13_80914, H6_80921, Value(14.0)}; call(G.lampsUnder_3132, undefined, t180636, uint32_t(4)); });
return undefined;
}
// blinker 96569
Value w13357(const Call& c) { Globals& G = *now_; (void)c;     Value K_81086 = c[0]; Value P15_81087 = c[1]; Value x_81088 = c[2]; Value y_81089 = c[3]; Value t180935 = c[4]; if (t180935.undef()) t180935 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_81090 = t180935; Value t180936 = c[5]; if (t180936.undef()) t180936 = Value(2.6); Value per_81091 = t180936; Value t180937 = c[6]; if (t180937.undef()) t180937 = Value(0.0); Value off3_81092 = t180937; 
double on__81093 = ((Jmod((num(add(get(K_81086, NM(153), SITE(120089)), off3_81092)) / num(per_81091)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t180938[] = {K_81086, P15_81087, x_81088, y_81089, col_81090, Value(on__81093)}; call(G.c4_3177, undefined, t180938, uint32_t(6)); });
return undefined;
}
// function 96644
Value w13364(const Call& c) { (void)c;   const double x_81133 = num(c.fn->held_()[0]); const double w_81135 = num(c.fn->held_()[1]); const double y_81134 = num(c.fn->held_()[2]); const double h4_81136 = num(c.fn->held_()[3]); const double k_81137 = num(c.fn->held_()[4]);  Value u_81138 = c[0]; 
return listed({listed({Value((x_81133 + (num(u_81138) * w_81135))), Value(((y_81134 - h4_81136) - ((num(u_81138) * k_81137) * 0.5)))}), listed({Value((x_81133 + (num(u_81138) * w_81135))), Value(((y_81134 + h4_81136) - ((num(u_81138) * k_81137) * 0.5)))})});
}
// noren 97707
Value w13477(const Call& c) { Globals& G = *now_; (void)c;     Value K_81757 = c[0]; Value P15_81758 = c[1]; Value o_81759 = restArgs(c, 2); 
return ({ const Value t182463[] = {K_81757, P15_81758, Value(function(w13478, "", 2, {o_81759}, 2))}; call(G.alive_1929, undefined, t182463, uint32_t(3)); });
}
// bays 99604
Value w13575(const Call& c) { Globals& G = *now_; (void)c;     Value K_82258 = c[0]; Value P15_82259 = c[1]; Value x_82260 = c[2]; Value w_82261 = c[3]; Value b_82262 = c[4]; Value h4_82263 = c[5]; Value n3_82264 = c[6]; Value red_82265 = c[7]; Value s2_82266 = c[8]; Value t183224 = c[9]; if (t183224.undef()) t183224 = Value(1.0); Value open11_82267 = t183224; 
Value f3_82268 = ({ const Value t183225[] = {K_82258}; call(G.near6_2489, undefined, t183225, uint32_t(1)); }); Value wood4_82269 = ({ const Value t183226[] = {(truthy(red_82265) ? G.VERM_3209 : element(G.WOOD4_3320, 1.0))}; call(f3_82268, undefined, t183226, uint32_t(1)); }); double W9_82270 = (num(w_82261) / num(n3_82264));
(void)({ const Value t183227 = P15_82259; ({ const Value t183228[] = {Value((num(x_82260) - (num(w_82261) / 2.0))), b_82262, w_82261, h4_82263, ({ const Value t183229[] = {G.PLASTER4_3321}; call(f3_82268, undefined, t183229, uint32_t(1)); })}; invoke(t183227, NM(112), SITE(121282), t183228, uint32_t(5)); }); });
{ double e_82271 = 0.0;
for (; less(Value(e_82271), n3_82264, 0); (e_82271 = (e_82271 + 1.0))) {
{
double a2_82272 = ({ double t183231 = (num(x_82260) - (num(w_82261) / 2.0)); (t183231 + (e_82271 * W9_82270)); }); bool mid5_82273 = less(Value(std::fabs(({ double t183232 = e_82271; (t183232 - ((num(n3_82264) - 1.0) / 2.0)); }))), open11_82267, 2);
if (mid5_82273) {
(void)({ const Value t183233[] = {K_82258, P15_82259, Value((a2_82272 + 0.1)), b_82262, Value((W9_82270 - 0.2)), Value((num(h4_82263) * 0.72)), Value(4.0), s2_82266, wood4_82269}; call(G.shoji_3323, undefined, t183233, uint32_t(9)); });
} else {
{
(void)({ const Value t183234 = P15_82259; ({ const Value t183235[] = {Value((a2_82272 + 0.1)), b_82262, Value((W9_82270 - 0.2)), Value((num(h4_82263) * 0.34)), ({ const Value t183236[] = {(truthy(red_82265) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_82268, undefined, t183236, uint32_t(1)); })}; invoke(t183234, NM(112), SITE(121283), t183235, uint32_t(5)); }); });
if (less(get(P15_82259, NM(264), SITE(121284)), Value(3.0), 1)) {
(void)({ const Value t183237 = P15_82259; ({ const Value t183238[] = {({ const Value t183239 = global(NM(174), SITE(121285)); ({ const Value t183240[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13576, "", 2, {Value(a2_82272), Value(W9_82270), b_82262, h4_82263}, 2))}; invoke(t183239, NM(130), SITE(121286), t183240, uint32_t(2)); }); }), ({ const Value t183241[] = {(truthy(red_82265) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_82268, undefined, t183241, uint32_t(1)); }), Value(1.0)}; invoke(t183237, NM(275), SITE(121287), t183238, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t183242 = P15_82259; ({ const Value t183243[] = {({ const Value t183244 = global(NM(174), SITE(121288)); ({ const Value t183245[] = {made(SHAPE(12), {add(n3_82264, Value(1.0))}), Value(function(w13577, "", 2, {x_82260, w_82261, Value(W9_82270), b_82262, h4_82263}, 2))}; invoke(t183244, NM(130), SITE(121289), t183245, uint32_t(2)); }); }), wood4_82269, Value(Jmax(1.2, (0.34 * num(get(P15_82259, NM(264), SITE(121290))))))}; invoke(t183242, NM(275), SITE(121291), t183243, uint32_t(3)); }); });
(void)({ const Value t183246 = P15_82259; ({ const Value t183247[] = {Value(((num(x_82260) - (num(w_82261) / 2.0)) - 0.2)), add(b_82262, Value((num(h4_82263) * 0.74))), add(w_82261, Value(0.4)), Value(0.26), wood4_82269, Value(false)}; invoke(t183246, NM(112), SITE(121292), t183247, uint32_t(6)); }); });
(void)({ const Value t183248 = P15_82259; ({ const Value t183249[] = {Value(((num(x_82260) - (num(w_82261) / 2.0)) - 0.2)), Value((num(add(b_82262, h4_82263)) - 0.3)), add(w_82261, Value(0.4)), Value(0.3), wood4_82269, Value(false)}; invoke(t183248, NM(112), SITE(121293), t183249, uint32_t(6)); }); });
return undefined;
}
// g 100834
Value f13623(Value u_82609, double dir_82607) { 
return listed({Value((dir_82607 * ({ double t184110 = ((-15.0) + (33.0 * num(u_82609))); (t184110 - ((7.0 * std::sin((num(u_82609) * 3.2))) * num(u_82609))); }))), Value(({ double t184111 = ((9.4 * num(u_82609)) * num(u_82609)); (t184111 + (1.2 * num(u_82609))); }))});
}
// function 100835
Value w13624(const Call& c) { (void)c;   const double dir_82607 = num(c.fn->held_()[0]);  Value __82610 = c[0]; Value e_82611 = c[1]; 
return f13623(Value((num(e_82611) / 12.0)), dir_82607);
}
// runs2 101529
Value w13685(const Call& c) { (void)c;     Value K_83102 = c[0]; Value S37_83103 = c[1]; Value ok2_83104 = c[2]; 
Value l_83105 = Value(array());
Value a2_83106 = null;
{ Value X_83107 = Value((std::floor(((num(get(K_83102, NM(147), SITE(122499))) - 30.0) / num(S37_83103))) * num(S37_83103)));
for (; ({ Value t185587 = X_83107; less(t185587, add(add(get(K_83102, NM(148), SITE(122500)), Value(30.0)), S37_83103), 2); }); (void)(X_83107 = add(X_83107, S37_83103))) {
{
Value q2_83108 = ({ const bool t185591 = ({ Value t185588 = X_83107; less(t185588, add(get(K_83102, NM(148), SITE(122501)), Value(30.0)), 2); }); !t185591 ? Value(t185591) : ({ const Value t185589[] = {({ Value t185590 = X_83107; add(t185590, Value((num(S37_83103) / 2.0))); })}; call(ok2_83104, undefined, t185589, uint32_t(1)); }); });
if (truthy(({ const Value t185592 = q2_83108; !truthy(t185592) ? t185592 : Value(equal(a2_83106, null)); }))) {
(void)(a2_83106 = X_83107);
}
if ((!truthy(q2_83108) && !equal(a2_83106, null))) {
{
(void)({ const Value t185593 = l_83105; ({ const Value t185594[] = {listed({a2_83106, X_83107})}; invoke(t185593, NM(2), SITE(122502), t185594, uint32_t(1)); }); });
(void)(a2_83106 = null);
}
}
}
} }
return l_83105;
}
// jizo 101812
Value w13715(const Call& c) { Globals& G = *now_; (void)c;     Value K_83240 = c[0]; Value q2_83241 = c[1]; Value T5_83242 = c[2]; 
Value P15_83243 = ({ const Value t185868[] = {K_83240, T5_83242}; call(G.at8_3370, undefined, t185868, uint32_t(2)); }); Value f3_83244 = ({ const Value t185869[] = {K_83240}; call(G.near6_2489, undefined, t185869, uint32_t(1)); }); double n3_83245 = (1.0 + double(i32((num(({ const Value t185870 = T5_83242; ({ const Value t185871[] = {Value(1.0)}; invoke(t185870, NM(157), SITE(122646), t185871, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_83246 = ({ const Value t185872[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_83244, undefined, t185872, uint32_t(1)); });
(void)({ const Value t185873 = T5_83242; ({ const Value t185874[] = {get(T5_83242, NM(7), SITE(122647)), get(T5_83242, NM(8), SITE(122648)), Value((n3_83245 * 0.4))}; invoke(t185873, NM(340), SITE(122649), t185874, uint32_t(3)); }); });
{ double e_83247 = 0.0;
for (; (e_83247 < n3_83245); (e_83247 = (e_83247 + 1.0))) {
{
double a2_83248 = ((e_83247 - ((n3_83245 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t185876 = P15_83243; ({ const Value t185877[] = {Value((a2_83248 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_83246}; invoke(t185876, NM(112), SITE(122650), t185877, uint32_t(5)); }); });
(void)({ const Value t185878 = P15_83243; ({ const Value t185879[] = {listed({listed({Value((a2_83248 - 0.2)), Value(0.2)}), listed({Value((a2_83248 - 0.26)), Value(0.5), Value((a2_83248 - 0.15)), Value(0.72)}), listed({Value((a2_83248 + 0.15)), Value(0.72)}), listed({Value((a2_83248 + 0.26)), Value(0.5), Value((a2_83248 + 0.2)), Value(0.2)})}), st4_83246}; invoke(t185878, NM(512), SITE(122651), t185879, uint32_t(2)); }); });
(void)({ const Value t185880 = P15_83243; ({ const Value t185881[] = {Value(a2_83248), Value(0.86), Value(0.15), st4_83246}; invoke(t185880, NM(261), SITE(122652), t185881, uint32_t(4)); }); });
if (less(get(P15_83243, NM(264), SITE(122653)), Value(14.0), 1)) {
(void)({ const Value t185882 = P15_83243; ({ const Value t185883[] = {listed({listed({listed({Value((a2_83248 - 0.09)), Value(0.87)}), listed({Value((a2_83248 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_83248 + 0.03)), Value(0.855)}), listed({Value((a2_83248 + 0.09)), Value(0.87)})})}), ({ const Value t185884[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_83244, undefined, t185884, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P15_83243, NM(264), SITE(122654))))))}; invoke(t185882, NM(275), SITE(122655), t185883, uint32_t(3)); }); });
}
(void)({ const Value t185885 = P15_83243; ({ const Value t185886[] = {listed({listed({Value((a2_83248 - 0.17)), Value(0.72)}), listed({Value((a2_83248 - 0.15)), Value(0.44)}), listed({Value((a2_83248 + 0.15)), Value(0.44)}), listed({Value((a2_83248 + 0.17)), Value(0.72)})}), ({ const Value t185887[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_83244, undefined, t185887, uint32_t(1)); }), Value(false)}; invoke(t185885, NM(274), SITE(122656), t185886, uint32_t(3)); }); });
if (less(({ const Value t185888[] = {get(q2_83241, NM(140), SITE(122657)), Value(e_83247)}; call(G.hash_259, undefined, t185888, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t185889 = P15_83243; ({ const Value t185890[] = {listed({listed({Value((a2_83248 - 0.16)), Value(0.9)}), listed({Value((a2_83248 - 0.13)), Value(1.1), Value(a2_83248), Value(1.08)}), listed({Value((a2_83248 + 0.13)), Value(1.1), Value((a2_83248 + 0.16)), Value(0.9)})}), ({ const Value t185891[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_83244, undefined, t185891, uint32_t(1)); }), null}; invoke(t185889, NM(512), SITE(122658), t185890, uint32_t(3)); }); });
}
}
} }
{
double v_83249 = ((n3_83245 * 0.36) + 0.34);
(void)({ const Value t185892 = P15_83243; ({ const Value t185893[] = {listed({listed({listed({Value(v_83249), Value(0.16)}), listed({Value((v_83249 - 0.05)), Value(0.32)})}), listed({listed({Value(v_83249), Value(0.16)}), listed({Value((v_83249 + 0.07)), Value(0.36)})})}), ({ const Value t185894[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_83244, undefined, t185894, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P15_83243, NM(264), SITE(122659))))))}; invoke(t185892, NM(275), SITE(122660), t185893, uint32_t(3)); }); });
(void)({ const Value t185895 = P15_83243; ({ const Value t185896[] = {listed({listed({Value((v_83249 - 0.06)), Value(0.0)}), listed({Value((v_83249 - 0.05)), Value(0.18)}), listed({Value((v_83249 + 0.05)), Value(0.18)}), listed({Value((v_83249 + 0.06)), Value(0.0)})}), ({ const Value t185897[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_83244, undefined, t185897, uint32_t(1)); })}; invoke(t185895, NM(274), SITE(122661), t185896, uint32_t(2)); }); });
(void)({ const Value t185898 = P15_83243; ({ const Value t185899[] = {Value((v_83249 - 0.05)), Value(0.34), Value(0.06), ({ const Value t185900[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_83244, undefined, t185900, uint32_t(1)); }), Value(false)}; invoke(t185898, NM(261), SITE(122662), t185899, uint32_t(5)); }); });
(void)({ const Value t185901 = P15_83243; ({ const Value t185902[] = {Value((v_83249 + 0.07)), Value(0.38), Value(0.055), ({ const Value t185903[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_83244, undefined, t185903, uint32_t(1)); }), Value(false)}; invoke(t185901, NM(261), SITE(122663), t185902, uint32_t(5)); }); });
}
if (less(({ const Value t185904 = T5_83242; ({ const Value t185905[] = {Value(2.0)}; invoke(t185904, NM(157), SITE(122664), t185905, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t185906 = P15_83243; ({ const Value t185907[] = {listed({listed({listed({Value((((-n3_83245) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_83245) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_83245 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_83245 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t185908[] = {element(G.WOOD4_3320, 0.0)}; call(f3_83244, undefined, t185908, uint32_t(1)); }), Value(1.6)}; invoke(t185906, NM(275), SITE(122665), t185907, uint32_t(3)); }); });
(void)({ const Value t185909 = P15_83243; ({ const Value t185910[] = {listed({listed({Value((((-n3_83245) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_83245 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t185911[] = {element(G.TILE5_3319, 1.0)}; call(f3_83244, undefined, t185911, uint32_t(1)); })}; invoke(t185909, NM(274), SITE(122666), t185910, uint32_t(2)); }); });
}
}
return undefined;
}
// kiosk 102194
Value w13753(const Call& c) { Globals& G = *now_; (void)c;     Value K_83527 = c[0]; Value q2_83528 = c[1]; Value T5_83529 = c[2]; 
(void)({ const Value t186747[] = {K_83527, ({ const Value t186748[] = {K_83527, T5_83529}; call(G.at8_3370, undefined, t186748, uint32_t(2)); }), Value(3.0), TX(8839), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_83528, NM(140), SITE(123162))}; call(G.stand4_3377, undefined, t186747, uint32_t(7)); });
return undefined;
}
// netpile 102498
Value w13787(const Call& c) { Globals& G = *now_; (void)c;     Value K_83748 = c[0]; Value q2_83749 = c[1]; Value T5_83750 = c[2]; 
Value P15_83751 = ({ const Value t187444[] = {K_83748, T5_83750}; call(G.at8_3370, undefined, t187444, uint32_t(2)); }); Value f3_83752 = ({ const Value t187445[] = {K_83748}; call(G.near6_2489, undefined, t187445, uint32_t(1)); });
(void)({ const Value t187446 = T5_83750; ({ const Value t187447[] = {get(T5_83750, NM(7), SITE(123598)), get(T5_83750, NM(8), SITE(123599)), Value(1.6)}; invoke(t187446, NM(340), SITE(123600), t187447, uint32_t(3)); }); });
(void)({ const Value t187448 = P15_83751; ({ const Value t187449[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t187450[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_83752, undefined, t187450, uint32_t(1)); })}; invoke(t187448, NM(512), SITE(123601), t187449, uint32_t(2)); }); });
(void)({ const Value t187451 = P15_83751; ({ const Value t187452[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t187453[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_83752, undefined, t187453, uint32_t(1)); }), Value(0.8)}; invoke(t187451, NM(275), SITE(123602), t187452, uint32_t(3)); }); });
{ double e_83753 = 0.0;
for (; (e_83753 < 5.0); (e_83753 = (e_83753 + 1.0))) {
(void)({ const Value t187455 = P15_83751; ({ const Value t187456[] = {Value(((-1.0) + (e_83753 * 0.5))), Value((0.5 + (0.2 * double(i32(e_83753) & i32(1.0))))), Value(0.13), ({ const Value t187457[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_83752, undefined, t187457, uint32_t(1)); }), Value(false)}; invoke(t187455, NM(261), SITE(123603), t187456, uint32_t(5)); }); });
} }
{ double e_83754 = 0.0;
for (; (e_83754 < 3.0); (e_83754 = (e_83754 + 1.0))) {
(void)({ const Value t187459 = P15_83751; ({ const Value t187460[] = {Value((1.8 + (e_83754 * 0.1))), Value((e_83754 * 0.3)), Value(0.8), Value(0.28), ({ const Value t187461[] = {({ Value t187462 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t187462, e_83754); })}; call(f3_83752, undefined, t187461, uint32_t(1)); })}; invoke(t187459, NM(112), SITE(123604), t187460, uint32_t(5)); }); });
} }
(void)({ const Value t187463 = P15_83751; ({ const Value t187464[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t187465[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_83752, undefined, t187465, uint32_t(1)); })}; invoke(t187463, NM(261), SITE(123605), t187464, uint32_t(4)); }); });
return undefined;
}
// mat5 102954
Value f13835(Value q2_84036, Value K_84027, Value T5_84030) { 
return ({ const Value t188232 = K_84027; ({ const Value t188233[] = {({ const Value t188234 = T5_84030; ({ const Value t188235[] = {q2_84036}; invoke(t188234, NM(677), SITE(123998), t188235, uint32_t(1)); }); })}; invoke(t188232, NM(262), SITE(123999), t188233, uint32_t(1)); }); });
}
// lake3 103220
Value w13866(const Call& c) { Globals& G = *now_; (void)c;     Value X_84138 = c[0]; Value z_84139 = c[1]; Value base10_84140 = c[2]; Value k_84141 = c[3]; Value sd_84142 = c[4]; 
Value n3_84143 = ({ const Value t188319[] = {sd_84142, k_84141, X_84138, Value(((num(z_84139) * 0.42) + 230.0)), Value(((num(z_84139) * 0.15) + 70.0)), Value(((num(z_84139) * 0.05) + 22.0))}; call(G.N34_3419, undefined, t188319, uint32_t(6)); }); double S37_84144 = (84.0 + (16.0 * num(({ const Value t188320[] = {sd_84142, Value(620.0), Value((num(X_84138) / 700.0))}; call(G.noise_260, undefined, t188320, uint32_t(3)); }))));
if (less(z_84139, Value(S37_84144), 0)) {
return ({ Value t188323 = ({ const Value t188321[] = {Value((num(base10_84140) - 0.6)), Value(0.7), ({ const Value t188322[] = {z_84139, Value(66.0), Value((S37_84144 + 4.0))}; call(G.ease_258, undefined, t188322, uint32_t(3)); })}; call(G.mix3_256, undefined, t188321, uint32_t(3)); }); add(t188323, Value((0.2 * num(n3_84143)))); });
}
if (less(z_84139, Value(1500.0), 0)) {
{
double cape2_84145 = (less(z_84139, Value(400.0), 1) ? (num(({ const Value t188324[] = {sd_84142, add(k_84141, Value(200.0)), Value((num(X_84138) / ((num(z_84139) * 0.5) + 420.0)))}; call(G.noise_260, undefined, t188324, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_84145 > 0.0) ? (((1.0 - std::exp(((-cape2_84145) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_84143)))) : (-8.0)));
}
}
return Value(({ double t188327 = (14.0 + ({ double t188326 = (less(z_84139, Value(3000.0), 1) ? 150.0 : 90.0); (t188326 * num(({ const Value t188325[] = {sd_84142, add(k_84141, Value(100.0)), X_84138, Value(((num(z_84139) * 0.3) + 300.0))}; call(G.ribs2_3421, undefined, t188325, uint32_t(4)); }))); })); (t188327 + (less(z_84139, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// atanh 104096
Value w13911(const Call& c) { (void)c;     Value x_84304 = c[0]; 
return Value((0.5 * std::log(({ Value t188637 = add(Value(1.0), x_84304); (num(t188637) / (1.0 - num(x_84304))); }))));
}
// dim2 105077
Value w13985(const Call& c) { (void)c;     Value c2_84589 = c[0]; Value k_84590 = c[1]; 
return listed({Value((num(element(c2_84589, 0.0)) * num(k_84590))), Value((num(element(c2_84589, 1.0)) * num(k_84590))), Value((num(element(c2_84589, 2.0)) * num(k_84590)))});
}
// near9 106330
Value w14071(const Call& c) { Globals& G = *now_; (void)c;     Value w_85101 = c[0]; Value X_85102 = c[1]; 
if (truthy(({ const bool t189882 = !equal(get(get(w_85101, NM(79), SITE(125012)), NM(50), SITE(125013)), TX(43)); t189882 ? Value(t189882) : get(w_85101, NM(122), SITE(125014)); }))) {
return G.NONE4_3583;
}
Value m3_85103 = ({ const Value t189883 = G.M4_3582; ({ const Value t189884[] = {w_85101}; invoke(t189883, NM(196), SITE(125015), t189884, uint32_t(1)); }); });
if (!truthy(m3_85103)) {
(void)({ const Value t189885 = G.M4_3582; ({ const Value t189886[] = {w_85101, (m3_85103 = construct(global(NM(422), SITE(125016)), nullptr, uint32_t(0)))}; invoke(t189885, NM(199), SITE(125017), t189886, uint32_t(2)); }); });
}
double k_85104 = std::floor((num(X_85102) / G.CELL11_3575));
Value l_85105 = ({ const Value t189887 = m3_85103; ({ const Value t189888[] = {Value(k_85104)}; invoke(t189887, NM(196), SITE(125018), t189888, uint32_t(1)); }); });
if (!truthy(l_85105)) {
{
if (less(get(m3_85103, NM(197), SITE(125019)), Value(400.0), 1)) {
(void)({ const Value t189889 = m3_85103; invoke(t189889, NM(198), SITE(125020), nullptr, uint32_t(0)); });
}
(void)({ const Value t189890 = m3_85103; ({ const Value t189891[] = {Value(k_85104), (l_85105 = ({ const Value t189892 = w_85101; ({ const Value t189893[] = {Value((({ double t189894 = (k_85104 * G.CELL11_3575); (t189894 - G.REACH5_3576); }) - 2.0)), Value((({ double t189895 = ((k_85104 + 1.0) * G.CELL11_3575); (t189895 + G.REACH5_3576); }) + 2.0)), TX(49)}; invoke(t189892, NM(75), SITE(125021), t189893, uint32_t(3)); }); }))}; invoke(t189890, NM(199), SITE(125022), t189891, uint32_t(2)); }); });
}
}
return l_85105;
}
// at 106488
Value w14087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85171 = c[0]; Value X_85172 = c[1]; Value t190021 = c[2]; if (t190021.undef()) t190021 = TX(1979); Value what_85173 = t190021; 
Value u_85174 = ({ const Value t190022[] = {({ double t190024 = ({ double t190023 = (num(X_85172) - num(get(l_85171, NM(78), SITE(125118)))); (t190023 / G.GAP2_3594); }); add(Value(t190024), get(l_85171, NM(145), SITE(125119))); }), Value(0.0), Value((num(lengthOf(get(l_85171, NM(220), SITE(125120)), SITE(125121))) - 1.001))}; call(G.clamp4_255, undefined, t190022, uint32_t(3)); }); double i_85175 = std::floor(num(u_85174));
return ({ const Value t190025[] = {element(element(l_85171, what_85173), i_85175), element(element(l_85171, what_85173), (i_85175 + 1.0)), Value((num(u_85174) - i_85175))}; call(G.mix3_256, undefined, t190025, uint32_t(3)); });
}
// function 107614
Value w14139(const Call& c) { Globals& G = *now_; (void)c;     Value a2_85497 = c[0]; Value q2_85498 = c[1]; 
return add(add(a2_85497, ({ const Value t190397 = element(G.NARROW_3655, q2_85498); !t190397.none() ? t190397 : Value(4.0); })), Value(1.4));
}
// P15 107978
Value w14188(const Call& c) { (void)c;   const Value X_85810 = c.fn->held_()[0]; const Value r_85813 = c.fn->held_()[1]; const Value y_85811 = c.fn->held_()[2]; const Value flat11_85815 = c.fn->held_()[3]; const Value d_85812 = c.fn->held_()[4];  const Value t190960 = listOf(c[0]); Value w_85825 = element(t190960, 0.0); Value h4_85826 = element(t190960, 1.0); Value t_85827 = c[1]; 
return listed({add(X_85810, Value(((std::cos(num(t_85827)) * num(r_85813)) * num(w_85825)))), add(y_85811, Value(((num(h4_85826) * num(r_85813)) * num(flat11_85815)))), add(d_85812, Value(((std::sin(num(t_85827)) * num(r_85813)) * num(w_85825))))});
}
// drums 108399
Value w14222(const Call& c) { Globals& G = *now_; (void)c;     Value K_86117 = c[0]; Value a2_86118 = c[1]; Value b_86119 = c[2]; 
{ double X_86120 = (std::ceil((num(a2_86118) / 6.0)) * 6.0);
for (; less(Value(X_86120), b_86119, 0); (void)(X_86120 = (X_86120 + 6.0))) {
{
bool w_86121 = less(({ const Value t191631[] = {Value(80.0), Value(X_86120), add(get(K_86117, NM(78), SITE(125960)), Value(2.0))}; call(G.hash_259, undefined, t191631, uint32_t(3)); }), Value(0.5), 0);
for (Walk t191632(listed({listed({Value(0.0), Value(0.3), (w_86121 ? get(G.C2_3649, NM(357), SITE(125961)) : get(G.C2_3649, NM(2330), SITE(125962)))}), listed({Value(0.3), Value(0.6), (w_86121 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_3649, NM(357), SITE(125963)))}), listed({Value(0.6), Value(0.88), (w_86121 ? get(G.C2_3649, NM(357), SITE(125964)) : get(G.C2_3649, NM(2330), SITE(125965)))})})); t191632.next();) { const Value t191633 = listOf(t191632.now()); Value y02_86122 = element(t191633, 0.0); Value y12_86123 = element(t191633, 1.0); Value c2_86124 = element(t191633, 2.0);
(void)({ const Value t191634 = K_86117; ({ const Value t191635[] = {Value(X_86120), Value((X_86120 + 0.58)), Value(0.05), Value(0.63), y02_86122, y12_86123, ({ const Value t191636[] = {c2_86124, Value(0.95)}; call(G.dim8_3648, undefined, t191636, uint32_t(2)); })}; invoke(t191634, NM(112), SITE(125966), t191635, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// cell 110539
Value w14346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_86714 = c[0]; Value pick7_86715 = c[1]; Value draw4_86716 = c[2]; Value t193339 = c[3]; if (t193339.undef()) t193339 = Value(1.0); Value wide4_86717 = t193339; 
Value key7_86718 = add(name_86714, pick7_86715);
Value q2_86719 = ({ const Value t193340 = get(self, NM(1645), SITE(126872)); ({ const Value t193341[] = {key7_86718}; invoke(t193340, NM(196), SITE(126873), t193341, uint32_t(1)); }); });
if (truthy(q2_86719)) {
return q2_86719;
}
Value n3_86720 = get(get(self, NM(1645), SITE(126874)), NM(197), SITE(126875));
if (less(n3_86720, Value(({ double t193342 = G.ROW4_3737; (t193342 * G.ROW4_3737); })), 3)) {
return get(({ const Value t193344 = ({ const Value t193343 = get(self, NM(1645), SITE(126876)); invoke(t193343, NM(1329), SITE(126877), nullptr, uint32_t(0)); }); invoke(t193344, NM(525), SITE(126878), nullptr, uint32_t(0)); }), NM(526), SITE(126879));
}
Value c2_86721 = get(self, NM(159), SITE(126880)); double k_86722 = ((G.CELL15_3736 / Jmax(num(wide4_86717), 1.02)) * 0.97);
(void)({ const Value t193345 = c2_86721; ({ const Value t193346[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t193345, NM(567), SITE(126881), t193346, uint32_t(6)); }); });
(void)({ const Value t193347 = c2_86721; ({ const Value t193348[] = {Value(0.0), Value(0.0), Value(G.CELL15_3736), Value(G.CELL15_3736)}; invoke(t193347, NM(1835), SITE(126882), t193348, uint32_t(4)); }); });
(void)({ const Value t193349 = c2_86721; ({ const Value t193350[] = {Value(k_86722), Value(0.0), Value(0.0), Value((-k_86722)), Value((G.CELL15_3736 / 2.0)), Value((G.CELL15_3736 - 1.0))}; invoke(t193349, NM(567), SITE(126883), t193350, uint32_t(6)); }); });
(void)({ const Value t193352 = ({ const Value t193351 = TX(91); set(c2_86721, NM(177), t193351, SITE(126884)); t193351; }); set(c2_86721, NM(176), t193352, SITE(126885)); t193352; });
(void)({ const Value t193353[] = {c2_86721, pick7_86715}; call(draw4_86716, undefined, t193353, uint32_t(2)); });
(void)(q2_86719 = made(SHAPE(2027), {Value(({ double t193354 = Jmod(num(n3_86720), G.ROW4_3737); (t193354 / G.ROW4_3737); })), Value(({ double t193355 = double(i32((num(n3_86720) / G.ROW4_3737)) | i32(0.0)); (t193355 / G.ROW4_3737); })), Value((G.CELL15_3736 / k_86722)), Value((G.CELL15_3736 / k_86722))}));
(void)({ const Value t193356 = get(self, NM(1645), SITE(126886)); ({ const Value t193357[] = {key7_86718, q2_86719}; invoke(t193356, NM(199), SITE(126887), t193357, uint32_t(2)); }); });
(void)({ const Value t193358 = get(self, NM(338), SITE(126888)); ({ const Value t193359[] = {get(self, NM(1354), SITE(126889)), get(c2_86721, NM(1532), SITE(126890)), Value(({ double t193360 = Jmod(num(n3_86720), G.ROW4_3737); (t193360 * G.CELL15_3736); })), Value(({ double t193361 = double(i32((num(n3_86720) / G.ROW4_3737)) | i32(0.0)); (t193361 * G.CELL15_3736); })), Value(false)}; invoke(t193358, NM(181), SITE(126891), t193359, uint32_t(5)); }); });
(void)({ const bool t193362 = true; set(self, NM(1386), Value(t193362), SITE(126892)); t193362; });
return q2_86719;
}
// function 110701
Value w14367(const Call& c) { (void)c;   const Value s2_86822 = c.fn->held_()[0];  Value i_86824 = c[0]; 
return Value((less(s2_86822, Value((num(get(i_86824, NM(78), SITE(127110))) - 2.0)), 1) && less(s2_86822, add(get(i_86824, NM(76), SITE(127111)), Value(2.0)), 0)));
}
// at15 110708
Value f14370(Value d_86850, double f3_86851, Value bay4_86846, Value cut3_86845, Value side7_86828, Value sc_86803, Value s2_86830, Value out10_86804, Box* p_86844) { Globals& G = *now_; 
if ((less(bay4_86846, Value(0.0), 1) && less(d_86850, add(bay4_86846, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_86845, null) && less(d_86850, Value(0.9), 1)) && less(d_86850, add(({ const Value t193685[] = {cut3_86845}; call(G.wing_3613, undefined, t193685, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side7_86828, Value(0.0), 0) && less(d_86850, Value(1.4), 1)) && less(d_86850, Value(4.5), 0)) && less(({ const Value t193686 = sc_86803; ({ const Value t193687[] = {s2_86830}; invoke(t193686, NM(366), SITE(127119), t193687, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t193688 = p_86844->v; if (!truthy(t193688)) { t193688 = ({ const Value t193689 = sc_86803; ({ const Value t193690[] = {s2_86830, out10_86804}; invoke(t193689, NM(193), SITE(127120), t193690, uint32_t(2)); }); }); p_86844->v = t193688; } t193688; });
if ((less(side7_86828, Value(0.0), 1) && less(get(p_86844->v, NM(1699), SITE(127121)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_86852 = add(s2_86830, Value(f3_86851)); Value h4_86853 = f14368(p_86844->v, side7_86828, d_86850, sc_86803);
if ((less(side7_86828, Value(0.0), 0) && !equal(({ const Value t193691 = sc_86803; ({ const Value t193692[] = {X_86852, add(add(Value(30.0), get(p_86844->v, NM(1698), SITE(127122))), d_86850), h4_86853}; invoke(t193691, NM(1506), SITE(127123), t193692, uint32_t(3)); }); }), null))) {
return null;
}
Value o_86854 = ({ const Value t193693[] = {p_86844->v, Value((num(side7_86828) * num(add((less(side7_86828, Value(0.0), 0) ? get(p_86844->v, NM(1698), SITE(127124)) : get(p_86844->v, NM(1699), SITE(127125))), d_86850))))}; call(G.bow2_3457, undefined, t193693, uint32_t(2)); });
return listed({({ Value t193695 = ({ Value t193694 = get(p_86844->v, NM(7), SITE(127126)); add(t193694, Value((num(get(p_86844->v, NM(159), SITE(127127))) * num(o_86854)))); }); add(t193695, Value((num(get(p_86844->v, NM(145), SITE(127128))) * f3_86851))); }), Value(((num(h4_86853) - num(get(out10_86804, NM(8), SITE(127129)))) - 0.03)), Value(({ Value t193697 = ({ Value t193696 = get(p_86844->v, NM(138), SITE(127130)); add(t193696, Value((num(get(p_86844->v, NM(145), SITE(127131))) * num(o_86854)))); }); (num(t193697) - (num(get(p_86844->v, NM(159), SITE(127132))) * f3_86851)); })), d_86850});
}
// function 111122
Value w14452(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_87251 = c.fn->held_()[0];  Value i_87252 = c[0]; 
return Value(({ double t194413 = std::fabs((num(get(i_87252, NM(78), SITE(127567))) - num(s2_87251))); less(Value(t194413), add(get(G.STOP_811, NM(130), SITE(127568)), Value(30.0)), 0); }));
}
// lock 111215
Value w14469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_86924 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_87383 = c[0]; Value q2_87384 = c[1]; 
const Value t194481 = k_87383; needObject(t194481); Value sc_87385 = get(t194481, NM(1184), SITE(127593)); Value L3_87386 = get(t194481, NM(191), SITE(127594)); Value F6_87387 = get(t194481, NM(311), SITE(127595)); Value pt_87388 = get(t194481, NM(3210), SITE(127596)); Value band7_87389 = get(t194481, NM(609), SITE(127597)); Value across3_87390 = get(t194481, NM(146), SITE(127598)); Value line8_87391 = get(t194481, NM(49), SITE(127599)); Value fine_87392 = get(t194481, NM(872), SITE(127600)); Value out10_87393 = get(t194481, NM(964), SITE(127601)); Value S03_87394 = get(t194481, NM(3211), SITE(127602)); Value S110_87395 = get(t194481, NM(3212), SITE(127603)); double a2_87396 = Jmax(num(get(q2_87384, NM(125), SITE(127604))), num(S03_87394)); double b_87397 = Jmin(num(get(q2_87384, NM(126), SITE(127605))), num(S110_87395)); double H6_87398 = 6.2; Value l_87399 = ({ const Value t194482[] = {Value(a2_87396), Value(b_87397), Value((truthy(fine_87392) ? 12.0 : 36.0))}; call(line8_87391, undefined, t194482, uint32_t(3)); }); bool glass3_87400 = equal(get(q2_87384, NM(57), SITE(127606)), TX(1511)); double l0_87401 = (-8.2); Value r0_87402 = Value(function(w14470, "r0", 1, {}, 2)); Value at15_87403 = Value(function(w14471, "at15", 3, {pt_87388}, 2));
if ((b_87397 <= a2_87396)) {
return undefined;
}
(void)({ const Value t194483[] = {l_87399, Value(l0_87401), Value(H6_87398), r0_87402, Value(H6_87398), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band7_87389, undefined, t194483, uint32_t(7)); });
(void)({ const Value t194484[] = {l_87399, Value(function(w14472, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_87389, undefined, t194484, uint32_t(7)); });
(void)({ const Value t194485[] = {l_87399, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_87389, undefined, t194485, uint32_t(7)); });
(void)({ const Value t194486[] = {l_87399, Value((-6.3)), Value(0.22), Value(l0_87401), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_87389, undefined, t194486, uint32_t(7)); });
(void)({ const Value t194487[] = {l_87399, Value(function(w14473, "", 1, {}, 2)), Value(0.02), Value(function(w14474, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_87389, undefined, t194487, uint32_t(7)); });
(void)({ const Value t194488[] = {l_87399, Value(function(w14475, "", 1, {}, 2)), Value(0.0), Value(function(w14476, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_87389, undefined, t194488, uint32_t(7)); });
(void)({ const Value t194489[] = {l_87399, Value(function(w14477, "", 1, {}, 2)), Value(0.2), r0_87402, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_87389, undefined, t194489, uint32_t(7)); });
if (truthy(fine_87392)) {
{
Value G17_87414 = get(q2_87384, NM(1619), SITE(127607));
{ double i_87415 = 0.0;
for (; ({ double t194491 = (i_87415 + 1.0); less(Value(t194491), lengthOf(G17_87414, SITE(127608)), 0); }); (i_87415 = (i_87415 + 1.0))) {
{
double x_87416 = Jmax(a2_87396, num(add(element(G17_87414, i_87415), Value(1.1)))); double y_87417 = Jmin(b_87397, (num(element(G17_87414, (i_87415 + 1.0))) - 1.1));
if (((y_87417 - x_87416) > 0.5)) {
for (Walk t194492(listed({Value(1.02), Value(1.47)})); t194492.next();) { Value h4_87418 = t194492.now();
(void)({ const Value t194493[] = {({ const Value t194494[] = {Value(x_87416), Value(y_87417), Value(12.0)}; call(line8_87391, undefined, t194494, uint32_t(3)); }), Value((-6.4)), h4_87418, Value((-6.4)), add(h4_87418, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band7_87389, undefined, t194493, uint32_t(7)); });
}
}
}
} }
{ Box* s2_87419 = box(Value((std::ceil((a2_87396 / 2.4)) * 2.4)));
for (bool t194495 = false;; t194495 = true) { if (t194495) { s2_87419 = box(s2_87419->v); (void)(s2_87419->v = add(s2_87419->v, Value(2.4)));
 } if (!less(s2_87419->v, Value(b_87397), 0)) break;
if (((({ Value t194496 = s2_87419->v; less(t194496, element(G17_87414, 0.0), 1); }) && ({ Value t194499 = s2_87419->v; less(t194499, ({ const Value t194497 = G17_87414; ({ const Value t194498[] = {Value((-1.0))}; invoke(t194497, NM(54), SITE(127609), t194498, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t194500 = G17_87414; ({ const Value t194501[] = {Value(function(w14478, "", 1, {Value(reinterpret_cast<uint64_t>(s2_87419), 0)}, 2))}; invoke(t194500, NM(56), SITE(127610), t194501, uint32_t(1)); }); })))) {
(void)({ const Value t194502 = sc_87385; ({ const Value t194503[] = {L3_87386, ({ const Value t194504[] = {s2_87419->v}; call(F6_87387, undefined, t194504, uint32_t(1)); }), at15_87403, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t194502, NM(926), SITE(127611), t194503, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_87400) {
{
(void)({ const Value t194505[] = {l_87399, Value((l0_87401 - 0.06)), Value(0.0), Value((l0_87401 - 0.06)), Value(H6_87398), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_87389, undefined, t194505, uint32_t(7)); });
(void)({ const Value t194506[] = {l_87399, Value(function(w14479, "", 1, {r0_87402}, 2)), Value(0.0), Value(function(w14480, "", 1, {r0_87402}, 2)), Value(H6_87398), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_87389, undefined, t194506, uint32_t(7)); });
for (Walk t194507(listed({get(q2_87384, NM(125), SITE(127612)), get(q2_87384, NM(126), SITE(127613))})); t194507.next();) { Value s2_87423 = t194507.now();
if ((less(s2_87423, S03_87394, 3) && less(s2_87423, S110_87395, 0))) {
{
Value f3_87424 = ({ const Value t194508[] = {s2_87423}; call(F6_87387, undefined, t194508, uint32_t(1)); }); Value c2_87425 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t194509[] = {s2_87423, Value((-8.7)), add(f14470(f3_87424), Value(0.5)), Value(6.04), Value(7.2), c2_87425, Value(18.0)}; call(across3_87390, undefined, t194509, uint32_t(7)); });
(void)({ const Value t194510[] = {s2_87423, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_87425, Value(18.0)}; call(across3_87390, undefined, t194510, uint32_t(7)); });
(void)({ const Value t194511[] = {s2_87423, Value((num(f14470(f3_87424)) - 0.04)), add(f14470(f3_87424), Value(0.5)), Value((-0.1)), Value(6.1), c2_87425, Value(18.0)}; call(across3_87390, undefined, t194511, uint32_t(7)); });
(void)({ const Value t194512 = _Moon_86924->v; ({ const Value t194513[] = {({ const Value t194514 = _Moon_86924->v; ({ const Value t194515[] = {f3_87424}; invoke(t194514, NM(3214), SITE(127614), t194515, uint32_t(1)); }); }), Value(7.2), Value(function(w14481, "", 4, {L3_87386, pt_87388, f3_87424, c2_87425}, 2))}; invoke(t194512, NM(3217), SITE(127615), t194513, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W9_87430 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_87431 = (-8.55); Value ro_87432 = Value(function(w14482, "ro", 1, {}, 2)); double roof5_87433 = 7.7;
for (Walk t194516(listed({Value(lo_87431), ro_87432})); t194516.next();) { Value o_87435 = t194516.now();
{
(void)({ const Value t194517[] = {l_87399, o_87435, Value((H6_87398 - 0.1)), o_87435, Value(roof5_87433), W9_87430, Value(3.0)}; call(band7_87389, undefined, t194517, uint32_t(7)); });
(void)({ const Value t194518[] = {l_87399, o_87435, Value((-1.6)), o_87435, Value(1.75), ({ const Value t194519[] = {W9_87430, Value(0.84)}; call(G.dim10_3746, undefined, t194519, uint32_t(2)); }), Value(3.0)}; call(band7_87389, undefined, t194518, uint32_t(7)); });
for (Walk t194520(f3442(q2_87384)); t194520.next();) { Value e_87436 = t194520.now();
{
if ((less(get(e_87436, NM(113), SITE(127616)), S03_87394, 0) || less(get(e_87436, NM(113), SITE(127617)), S110_87395, 3))) {
continue;
}
double x_87437 = ({ Value t194521 = get(e_87436, NM(113), SITE(127618)); (num(t194521) - (num(get(e_87436, NM(813), SITE(127619))) / 2.0)); });
for (Walk t194522((equal(get(e_87436, NM(163), SITE(127620)), TX(198)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H6_87398)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H6_87398)})}))); t194522.next();) { const Value t194523 = listOf(t194522.now()); Value v0_87440 = element(t194523, 0.0); Value v1_87441 = element(t194523, 1.0); Value y02_87442 = element(t194523, 2.0); Value y12_87443 = element(t194523, 3.0);
(void)({ const Value t194524[] = {listed({Value(f14483(v0_87440, x_87437, e_87436)), Value(f14483(v1_87441, x_87437, e_87436))}), o_87435, y02_87442, o_87435, y12_87443, W9_87430, Value(3.0)}; call(band7_87389, undefined, t194524, uint32_t(7)); });
}
if (truthy(({ const bool t194525 = equal(get(e_87436, NM(163), SITE(127621)), TX(198)); !t194525 ? Value(t194525) : fine_87392; }))) {
for (Walk t194526(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t194526.next();) { const Value t194527 = listOf(t194526.now()); Value v_87444 = element(t194527, 0.0); Value i_87445 = element(t194527, 1.0);
{
Value f3_87446 = ({ const Value t194528[] = {Value(f14483(v_87444, x_87437, e_87436))}; call(F6_87387, undefined, t194528, uint32_t(1)); }); Value z_87447 = (equal(Value(kindOf(o_87435)), TX(125)) ? ({ const Value t194529[] = {f3_87446}; call(o_87435, undefined, t194529, uint32_t(1)); }) : o_87435); double n3_87448 = (less(z_87447, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_87445; undefined; });
(void)({ const Value t194530 = L3_87386; ({ const Value t194531[] = {({ const Value t194532[] = {f3_87446, z_87447, Value(1.75)}; call(pt_87388, undefined, t194532, uint32_t(3)); }), ({ const Value t194533[] = {f3_87446, add(z_87447, Value(n3_87448)), Value(1.75)}; call(pt_87388, undefined, t194533, uint32_t(3)); }), ({ const Value t194534[] = {f3_87446, add(z_87447, Value(n3_87448)), Value(4.75)}; call(pt_87388, undefined, t194534, uint32_t(3)); }), ({ const Value t194535[] = {f3_87446, z_87447, Value(4.75)}; call(pt_87388, undefined, t194535, uint32_t(3)); }), ({ const Value t194536[] = {W9_87430, Value(0.6)}; call(G.dim10_3746, undefined, t194536, uint32_t(2)); }), Value(3.0)}; invoke(t194530, NM(1660), SITE(127622), t194531, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t194537[] = {l_87399, Value(lo_87431), Value(roof5_87433), ro_87432, Value(roof5_87433), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band7_87389, undefined, t194537, uint32_t(7)); });
for (Walk t194538(listed({get(q2_87384, NM(125), SITE(127623)), get(q2_87384, NM(126), SITE(127624))})); t194538.next();) { Value s2_87449 = t194538.now();
if ((less(s2_87449, S03_87394, 3) && less(s2_87449, S110_87395, 0))) {
{
Value f3_87450 = ({ const Value t194539[] = {s2_87449}; call(F6_87387, undefined, t194539, uint32_t(1)); });
(void)({ const Value t194540[] = {s2_87449, Value(lo_87431), f14482(f3_87450), Value(H6_87398), Value(roof5_87433), W9_87430, Value(3.0)}; call(across3_87390, undefined, t194540, uint32_t(7)); });
(void)({ const Value t194541[] = {s2_87449, Value(lo_87431), Value(l0_87401), Value((-1.0)), Value(H6_87398), W9_87430, Value(3.0)}; call(across3_87390, undefined, t194541, uint32_t(7)); });
(void)({ const Value t194542[] = {s2_87449, f14470(f3_87450), f14482(f3_87450), Value((-1.0)), Value(H6_87398), W9_87430, Value(3.0)}; call(across3_87390, undefined, t194542, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t194543 = get(q2_87384, NM(1619), SITE(127625)); ({ const Value t194544[] = {Value(function(w14484, "", 2, {S03_87394, S110_87395, F6_87387, r0_87402, L3_87386, pt_87388, Value(l0_87401), Value(H6_87398), fine_87392, sc_87385, at15_87403, Value(glass3_87400), q2_87384}, 2))}; invoke(t194543, NM(21), SITE(127626), t194544, uint32_t(1)); }); });
return undefined;
}
// rib 111342
Value f14504(Value p_87570, Value q2_87571, double wd_87572, Value col_87573, Value C6_87519, Value d_87498, Value L3_87500) { Globals& G = *now_; 
Value m3_87574 = listed({Value((num(({ Value t194759 = element(p_87570, 0.0); add(t194759, element(q2_87571, 0.0)); })) / 2.0)), Value((num(({ Value t194760 = element(p_87570, 1.0); add(t194760, element(q2_87571, 1.0)); })) / 2.0)), Value((num(({ Value t194761 = element(p_87570, 2.0); add(t194761, element(q2_87571, 2.0)); })) / 2.0))}); Value n3_87575 = f14499(f14497(m3_87574, listed({element(C6_87519, 0.0), Value(({ Value t194762 = element(C6_87519, 1.0); (num(t194762) - (num(get(d_87498, NM(454), SITE(127733))) * 0.4)); })), element(C6_87519, 2.0)}))); Value t_87576 = f14499(f14498(f14497(q2_87571, p_87570), n3_87575)); double h4_87577 = (wd_87572 / 2.0);
(void)f14505(t_87576, col_87573, L3_87500, p_87570, h4_87577, q2_87571);
(void)({ Value t194764 = f14501(n3_87575, t_87576, 0.001); f14505(t194764, ({ const Value t194763[] = {col_87573, Value(0.74)}; call(G.dim10_3746, undefined, t194763, uint32_t(2)); }), L3_87500, p_87570, h4_87577, q2_87571); });
return undefined;
}
// o 111473
Value w14536(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q5_87747 = c.fn->held_()[0]; const Value z_87749 = c.fn->held_()[1];  Value f3_87763 = c[0]; 
return ({ const Value t194991 = self; ({ const Value t194992[] = {get(Q5_87747, NM(114), SITE(127906)), f3_87763, z_87749}; invoke(t194991, NM(420), SITE(127907), t194992, uint32_t(3)); }); });
}
// isle 111610
Value w14595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87999 = c[0]; Value h4_88000 = c[1]; Value Q5_88001 = c[2]; Value l_88002 = c[3]; const Value t195231 = c[4]; needObject(t195231); Value X_88003 = get(t195231, NM(113), SITE(128062)); Value z_88004 = get(t195231, NM(138), SITE(128063)); Value wd_88005 = get(t195231, NM(4), SITE(128064)); Value a2_88006 = c[5]; Value b_88007 = c[6]; 
Value s2_88008 = ({ const Value t195232 = Q5_88001; ({ const Value t195233[] = {X_88003}; invoke(t195232, NM(78), SITE(128065), t195233, uint32_t(1)); }); }); const Value t195234 = k_87999; needObject(t195234); Value L3_88009 = get(t195234, NM(191), SITE(128066)); Value F6_88010 = get(t195234, NM(311), SITE(128067)); Value pt_88011 = get(t195234, NM(3210), SITE(128068));
if ((less(s2_88008, a2_88006, 0) || less(s2_88008, b_88007, 3))) {
return undefined;
}
Value f3_88012 = ({ const Value t195235[] = {s2_88008}; call(F6_88010, undefined, t195235, uint32_t(1)); }); Value o_88013 = ({ const Value t195236 = self; ({ const Value t195237[] = {get(Q5_88001, NM(114), SITE(128069)), f3_88012, z_88004}; invoke(t195236, NM(420), SITE(128070), t195237, uint32_t(3)); }); }); double g_88015 = ({ Value t195240 = ({ const Value t195238 = Q5_88001; ({ const Value t195239[] = {X_88003}; invoke(t195238, NM(391), SITE(128071), t195239, uint32_t(1)); }); }); (num(t195240) - num(get(f3_88012, NM(220), SITE(128072)))); });
{ double e_88021 = 0.0;
for (; (e_88021 < 20.0); (e_88021 = (e_88021 + 1.0))) {
{
double p_88022 = ((e_88021 / 20.0) * 6.2832); double q2_88023 = (((e_88021 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t195242 = L3_88009; ({ const Value t195243[] = {f14596(p_88022, 1.0, (g_88015 - 2.8), pt_88011, f3_88012, o_88013, Q5_88001, wd_88005), f14596(q2_88023, 1.0, (g_88015 - 2.8), pt_88011, f3_88012, o_88013, Q5_88001, wd_88005), f14596(q2_88023, 0.93, (g_88015 + 0.2), pt_88011, f3_88012, o_88013, Q5_88001, wd_88005), f14596(p_88022, 0.93, (g_88015 + 0.2), pt_88011, f3_88012, o_88013, Q5_88001, wd_88005), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3216), SITE(128073))}; invoke(t195242, NM(1660), SITE(128074), t195243, uint32_t(6)); }); });
(void)({ const Value t195244 = L3_88009; ({ const Value t195245[] = {f14596(p_88022, 0.93, (g_88015 + 0.2), pt_88011, f3_88012, o_88013, Q5_88001, wd_88005), f14596(q2_88023, 0.93, (g_88015 + 0.2), pt_88011, f3_88012, o_88013, Q5_88001, wd_88005), f14596(q2_88023, 0.86, (g_88015 + 0.4), pt_88011, f3_88012, o_88013, Q5_88001, wd_88005), f14596(p_88022, 0.86, (g_88015 + 0.4), pt_88011, f3_88012, o_88013, Q5_88001, wd_88005), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3216), SITE(128075))}; invoke(t195244, NM(1660), SITE(128076), t195245, uint32_t(6)); }); });
(void)({ const Value t195246 = L3_88009; ({ const Value t195247[] = {f14596(p_88022, 0.86, (g_88015 + 0.4), pt_88011, f3_88012, o_88013, Q5_88001, wd_88005), f14596(q2_88023, 0.86, (g_88015 + 0.4), pt_88011, f3_88012, o_88013, Q5_88001, wd_88005), f14596(0.0, 0.0, (g_88015 + 0.4), pt_88011, f3_88012, o_88013, Q5_88001, wd_88005), f14596(0.0, 0.0, (g_88015 + 0.4), pt_88011, f3_88012, o_88013, Q5_88001, wd_88005), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t195246, NM(1660), SITE(128077), t195247, uint32_t(6)); }); });
}
} }
return undefined;
}
// half 112484
Value w14672(const Call& c) { Globals& G = *now_; (void)c;     Value p_88386 = c[0]; Value a2_88387 = c[1]; Value b_88388 = c[2]; Value keep4_88389 = c[3]; 
Value out10_88390 = Value(array());
{ double i_88393 = 0.0; double j_88394 = (num(lengthOf(p_88386, SITE(128688))) - 1.0);
for (; ({ double t195858 = i_88393; less(Value(t195858), lengthOf(p_88386, SITE(128689)), 0); }); (void)(j_88394 = ({ const double t195856 = i_88393; i_88393 = (t195856 + 1.0); t195856; }))) {
{
double e_88395 = f14673(element(p_88386, j_88394), b_88388, a2_88387, keep4_88389); double f3_88396 = f14673(element(p_88386, i_88393), b_88388, a2_88387, keep4_88389);
if (!((e_88395 >= 0.0) == (f3_88396 >= 0.0))) {
{
double t_88397 = (e_88395 / (e_88395 - f3_88396));
(void)({ const Value t195859 = out10_88390; ({ const Value t195860[] = {listed({({ const Value t195861[] = {element(element(p_88386, j_88394), 0.0), element(element(p_88386, i_88393), 0.0), Value(t_88397)}; call(G.mix3_256, undefined, t195861, uint32_t(3)); }), ({ const Value t195862[] = {element(element(p_88386, j_88394), 1.0), element(element(p_88386, i_88393), 1.0), Value(t_88397)}; call(G.mix3_256, undefined, t195862, uint32_t(3)); })})}; invoke(t195859, NM(2), SITE(128690), t195860, uint32_t(1)); }); });
}
}
if ((f3_88396 >= 0.0)) {
(void)({ const Value t195863 = out10_88390; ({ const Value t195864[] = {element(p_88386, i_88393)}; invoke(t195863, NM(2), SITE(128691), t195864, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_88390, SITE(128692)), Value(2.0), 1) && less(({ const Value t195865[] = {({ const Value t195866[] = {out10_88390}; call(G.area4_3767, undefined, t195866, uint32_t(1)); })}; call(G.abs10_3766, undefined, t195865, uint32_t(1)); }), Value(0.001), 1)) ? out10_88390 : null);
}
// flank3 112565
Value w14682(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88431 = c[0]; Value col_88432 = c[1]; Value tone3_88433 = c[2]; 
if (truthy(({ const Value t195947 = ({ const Value t195946 = ({ const Value t195945 = ({ const bool t195944 = !truthy(get(s2_88431, NM(159), SITE(128757))); t195944 ? Value(t195944) : get(tone3_88433, NM(351), SITE(128758)); }); truthy(t195945) ? t195945 : Value(!truthy(get(tone3_88433, NM(959), SITE(128759)))); }); truthy(t195946) ? t195946 : Value(less(get(s2_88431, NM(4), SITE(128760)), Value(2.5), 0)); }); truthy(t195947) ? t195947 : Value(!equal(get(s2_88431, NM(57), SITE(128761)), TX(2503))); }))) {
return col_88432;
}
Value l_88434 = Value(array());
for (Walk t195948(listed({Value(0.04), Value(0.96)})); t195948.next();) { Value u_88436 = t195948.now();
for (Walk t195949(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t195949.next();) { Value v_88437 = t195949.now();
{
Value x_88438 = ({ Value t195950 = get(s2_88431, NM(254), SITE(128762)); add(t195950, Value((num(u_88436) * num(get(s2_88431, NM(4), SITE(128763)))))); }); Value y_88439 = ({ Value t195951 = get(s2_88431, NM(256), SITE(128764)); add(t195951, Value((num(v_88437) * num(get(s2_88431, NM(202), SITE(128765)))))); });
if (truthy(({ const Value t195952[] = {get(s2_88431, NM(253), SITE(128766)), x_88438, y_88439}; call(G.inside9_3770, undefined, t195952, uint32_t(3)); }))) {
(void)({ const Value t195953 = l_88434; ({ const Value t195954[] = {({ const Value t195955 = tone3_88433; ({ const Value t195956[] = {x_88438, y_88439}; invoke(t195955, NM(959), SITE(128767), t195956, uint32_t(2)); }); })}; invoke(t195953, NM(2), SITE(128768), t195954, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_88434, SITE(128769)), Value(5.0), 0)) {
return col_88432;
}
(void)({ const Value t195957 = l_88434; ({ const Value t195958[] = {Value(function(w14683, "", 2, {}, 2))}; invoke(t195957, NM(68), SITE(128770), t195958, uint32_t(1)); }); });
Value m3_88435 = element(l_88434, std::floor((num(lengthOf(l_88434, SITE(128771))) * 0.6)));
return (({ Value t195961 = ({ const Value t195959[] = {m3_88435}; call(G.lum_3771, undefined, t195959, uint32_t(1)); }); less(t195961, add(({ const Value t195960[] = {col_88432}; call(G.lum_3771, undefined, t195960, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_88435 : col_88432);
}
// function 114211
Value w14761(const Call& c) { (void)c;   const Value which_88658 = c.fn->held_()[0];  Value q2_88662 = c[0]; 
return Value(equal(get(q2_88662, NM(65), SITE(129061)), which_88658));
}
// inBri 116173
Value f14899(Value s2_89376, Value bri_89350) { 
return ({ const Value t198322 = bri_89350; ({ const Value t198323[] = {Value(function(w14900, "", 1, {s2_89376}, 2))}; invoke(t198322, NM(380), SITE(130607), t198323, uint32_t(1)); }); });
}
// function 116711
Value w14998(const Call& c) { (void)c;   Box* X_89823 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_89826 = c[0]; 
return Value((({ Value t198990 = X_89823->v; less(t198990, Value((num(get(i_89826, NM(78), SITE(131202))) - 5.0)), 1); }) && ({ Value t198991 = X_89823->v; less(t198991, add(get(i_89826, NM(76), SITE(131203)), Value(5.0)), 0); })));
}
// W9 116858
Value f15033(Value X_89984, double k_89985, Value side7_89883) { Globals& G = *now_; 
return listed({({ const Value t199215[] = {X_89984}; call(G.toFro3_3964, undefined, t199215, uint32_t(1)); }), Value((num(side7_89883) * (3.0 + (3.4 * k_89985))))});
}
// function 116891
Value w15043(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_90025 = c.fn->held_()[0]; const Value out10_89986 = c.fn->held_()[1]; const Value p_90026 = c.fn->held_()[2]; const Value side7_90012 = c.fn->held_()[3]; const Value lat2_90029 = c.fn->held_()[4]; const Value h4_90031 = c.fn->held_()[5]; const Value w_89992 = c.fn->held_()[6];  const Value t199356 = listOf(c[0]); Value a3_90054 = element(t199356, 0.0); Value b2_90055 = element(t199356, 1.0); 
return Value(({ double t199361 = std::fabs((num(({ const Value t199357 = self; ({ const Value t199358[] = {(truthy(b2_90055) ? ({ const Value t199359 = self; ({ const Value t199360[] = {add(X_90025, b2_90055), out10_89986}; invoke(t199359, NM(193), SITE(131531), t199360, uint32_t(2)); }); }) : p_90026), side7_90012, add(Value(std::fabs(num(lat2_90029))), a3_90054), add(X_90025, b2_90055)}; invoke(t199357, NM(1204), SITE(131532), t199358, uint32_t(4)); }); })) - num(h4_90031))); (t199361 > (equal(get(get(w_89992, NM(79), SITE(131533)), NM(50), SITE(131534)), TX(35)) ? 4.0 : 7.0)); }));
}
// over 116922
Value w15045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_90067 = c[0]; Value X_90068 = c[1]; 
return Value(({ Value t199367 = ({ const Value t199363 = self; ({ const Value t199364[] = {p_90067, Value((-1.0)), add(get(p_90067, NM(1698), SITE(131536)), Value(0.01)), X_90068}; invoke(t199363, NM(1204), SITE(131537), t199364, uint32_t(4)); }); }); Jmin(num(t199367), num(({ const Value t199365 = self; ({ const Value t199366[] = {p_90067, Value(1.0), add(get(p_90067, NM(1699), SITE(131538)), Value(0.01)), X_90068}; invoke(t199365, NM(1204), SITE(131539), t199366, uint32_t(4)); }); }))); }));
}
// W9 117477
Value w15111(const Call& c) { Globals& G = *now_; (void)c;     Value X_90567 = c[0]; Value o_90568 = c[1]; 
return listed({({ const Value t200482[] = {X_90567}; call(G.toFro3_3964, undefined, t200482, uint32_t(1)); }), o_90568});
}
// lb 118220
Value w15192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91054 = c[0]; Value t201670 = c[1]; if (t201670.undef()) t201670 = Value(0.5); Value w_91055 = t201670; Value t201671 = c[2]; if (t201671.undef()) t201671 = TX(2589); Value col_91056 = t201671; Value t201672 = c[3]; if (t201672.undef()) t201672 = Value(0.8); Value a2_91057 = t201672; 
(void)({ const Value t201673 = self; ({ const Value t201674[] = {element(({ const Value t201675[] = {d_91054}; call(G.path3_3981, undefined, t201675, uint32_t(1)); }), 1.0), w_91055, col_91056, a2_91057}; invoke(t201673, NM(49), SITE(134058), t201674, uint32_t(4)); }); });
return undefined;
}
// function 119510
Value w15228(const Call& c) { (void)c;   const double cr_91190 = num(c.fn->held_()[0]); const Value x02_91193 = c.fn->held_()[1]; const double sr_91191 = num(c.fn->held_()[2]);  Value v_91199 = c[0]; Value i_91200 = c[1]; 
return Value(({ double t201900 = (num(v_91199) * cr_91190); (t201900 - (num(element(x02_91193, i_91200)) * sr_91191)); }));
}
// vents2 120665
Value w15321(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91472 = c[0]; Value x02_91473 = c[1]; Value x12_91474 = c[2]; Value y02_91475 = c[3]; Value y12_91476 = c[4]; Value n3_91477 = c[5]; Value t202941 = c[6]; if (t202941.undef()) t202941 = TX(242); Value col_91478 = t202941; 
Value d_91479 = ({ const Value t202942[] = {x02_91473, y02_91475, x12_91474, y12_91476, Value(1.5)}; call(G.bx2_4003, undefined, t202942, uint32_t(5)); });
(void)({ const Value t202943 = P15_91472; ({ const Value t202944[] = {d_91479, TX(2594), Value(0.55)}; invoke(t202943, NM(201), SITE(134497), t202944, uint32_t(3)); }); });
{ double i_91480 = 0.0;
for (; less(Value(i_91480), n3_91477, 0); (i_91480 = (i_91480 + 1.0))) {
{
Value y_91481 = ({ const Value t202946[] = {({ const Value t202947[] = {y02_91475, y12_91476, Value(((i_91480 + 0.5) / num(n3_91477)))}; call(G.I_4001, undefined, t202947, uint32_t(3)); })}; call(G.N4_4000, undefined, t202946, uint32_t(1)); });
(void)({ const Value t202948 = P15_91472; ({ const Value t202949[] = {glue({TX(260), add(x02_91473, Value(1.5)), TX(1), y_91481, TX(241), Value((num(x12_91474) - 1.5)), TX(1), y_91481}), Value(1.3), col_91478, Value(0.9)}; invoke(t202948, NM(203), SITE(134498), t202949, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 121370
Value w15374(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91588 = c[0]; 
Value v_91589 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4927(P15_91588, v_91589, TX(9), made(SHAPE(703), {Value(186.0), Value(64.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t203834 = P15_91588; ({ const Value t203835[] = {TX(9132), Value(2.4), TX(242), Value(1.0)}; invoke(t203834, NM(203), SITE(134747), t203835, uint32_t(4)); }); });
(void)({ const Value t203836[] = {P15_91588, Value(131.0), Value(108.0)}; call(G.wipe2_4020, undefined, t203836, uint32_t(3)); });
(void)({ const Value t203837 = P15_91588; ({ const Value t203838[] = {({ const Value t203839[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_4005, undefined, t203839, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t203837, NM(201), SITE(134748), t203838, uint32_t(2)); }); });
(void)({ const Value t203840 = P15_91588; ({ const Value t203841[] = {({ const Value t203842[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx2_4003, undefined, t203842, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t203840, NM(201), SITE(134749), t203841, uint32_t(3)); }); });
for (Walk t203843(listed({Value(80.0), Value(102.0)})); t203843.next();) { Value x_91590 = t203843.now();
{
(void)({ const Value t203844 = P15_91588; ({ const Value t203845[] = {TX(212), ({ const Value t203846[] = {x_91590, Value(86.0), Value(8.6)}; call(G.ov2_4004, undefined, t203846, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t203844, NM(286), SITE(134750), t203845, uint32_t(3)); }); });
(void)({ const Value t203847 = P15_91588; ({ const Value t203848[] = {({ const Value t203849[] = {x_91590, Value(86.0), Value(9.4)}; call(G.ov2_4004, undefined, t203849, uint32_t(3)); }), Value(1.6), TX(1523), Value(0.9)}; invoke(t203847, NM(569), SITE(134751), t203848, uint32_t(4)); }); });
}
}
(void)({ const Value t203850 = P15_91588; ({ const Value t203851[] = {TX(1946), ({ const Value t203852[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx2_4003, undefined, t203852, uint32_t(5)); })}; invoke(t203850, NM(286), SITE(134752), t203851, uint32_t(2)); }); });
(void)({ const Value t203853 = P15_91588; ({ const Value t203854[] = {({ const Value t203855[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx2_4003, undefined, t203855, uint32_t(5)); }), TX(242), Value(0.1)}; invoke(t203853, NM(126), SITE(134753), t203854, uint32_t(3)); }); });
(void)({ const Value t203856[] = {P15_91588, ({ const Value t203857[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx2_4003, undefined, t203857, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_4028, undefined, t203856, uint32_t(4)); });
(void)({ const Value t203858[] = {P15_91588, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_4027, undefined, t203858, uint32_t(6)); });
(void)({ const Value t203859[] = {P15_91588, Value(38.0), Value(62.0), TX(2594), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_7179, undefined, t203859, uint32_t(7)); });
(void)({ const Value t203860 = P15_91588; ({ const Value t203861[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t203860, NM(614), SITE(134754), t203861, uint32_t(4)); }); });
(void)({ const Value t203862 = P15_91588; ({ const Value t203863[] = {({ const Value t203864[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx2_4003, undefined, t203864, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t203862, NM(201), SITE(134755), t203863, uint32_t(2)); }); });
(void)({ const Value t203865 = P15_91588; ({ const Value t203866[] = {({ const Value t203867[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx2_4003, undefined, t203867, uint32_t(5)); }), TX(1525)}; invoke(t203865, NM(126), SITE(134756), t203866, uint32_t(2)); }); });
return undefined;
}
// nose 121987
Value w15428(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91693 = c[0]; 
(void)f4941(P15_91693, 0.0);
(void)({ const Value t204426 = P15_91693; ({ const Value t204427[] = {({ const Value t204428[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx2_4003, undefined, t204428, uint32_t(4)); }), TX(2594)}; invoke(t204426, NM(126), SITE(134909), t204427, uint32_t(2)); }); });
return undefined;
}
// first 122406
Value w15452(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91757 = c[0]; Value back5_91758 = c[1]; 
if (truthy(back5_91758)) {
{
(void)({ const Value t204765 = P15_91757; ({ const Value t204766[] = {({ const Value t204767[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx2_4003, undefined, t204767, uint32_t(5)); }), TX(2645)}; invoke(t204765, NM(201), SITE(135015), t204766, uint32_t(2)); }); });
(void)({ const Value t204768 = P15_91757; ({ const Value t204769[] = {({ const Value t204770[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx2_4003, undefined, t204770, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t204768, NM(265), SITE(135016), t204769, uint32_t(4)); }); });
}
}
(void)({ const Value t204771[] = {P15_91757, Value(92.0), Value(118.0)}; call(G.deck3_4087, undefined, t204771, uint32_t(3)); });
(void)({ const Value t204772 = P15_91757; ({ const Value t204773[] = {({ const Value t204774[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx2_4003, undefined, t204774, uint32_t(5)); }), TX(2645)}; invoke(t204772, NM(126), SITE(135017), t204773, uint32_t(2)); }); });
return undefined;
}
// front 123352
Value w15529(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91974 = c[0]; 
Value c2_91975 = ({ const Value t205909[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx2_4003, undefined, t205909, uint32_t(5)); });
(void)({ const Value t205910 = P15_91974; ({ const Value t205911[] = {c2_91975, TX(1544)}; invoke(t205910, NM(126), SITE(135396), t205911, uint32_t(2)); }); });
(void)({ const Value t205912 = P15_91974; ({ const Value t205913[] = {c2_91975, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.15)})})}; invoke(t205912, NM(1869), SITE(135397), t205913, uint32_t(4)); }); });
(void)({ const Value t205914[] = {P15_91974, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_4105}; call(G.arm_4108, undefined, t205914, uint32_t(5)); });
(void)({ const Value t205915[] = {P15_91974, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_4105}; call(G.leg_4107, undefined, t205915, uint32_t(5)); });
(void)({ const Value t205916[] = {P15_91974, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_4105}; call(G.trunk2_4109, undefined, t205916, uint32_t(6)); });
(void)({ const Value t205917 = P15_91974; ({ const Value t205918[] = {TX(9250), Value(0.8), TX(242), Value(0.7)}; invoke(t205917, NM(203), SITE(135398), t205918, uint32_t(4)); }); });
(void)({ const Value t205919 = P15_91974; ({ const Value t205920[] = {({ const Value t205921[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov2_4004, undefined, t205921, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t205919, NM(126), SITE(135399), t205920, uint32_t(2)); }); });
(void)({ const Value t205922 = P15_91974; ({ const Value t205923[] = {({ const Value t205924[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov2_4004, undefined, t205924, uint32_t(4)); }), Value(1.0), TX(242), Value(0.7)}; invoke(t205922, NM(569), SITE(135400), t205923, uint32_t(4)); }); });
(void)({ const Value t205925[] = {P15_91974, Value(33.0), Value(13.0)}; call(G.tyre_4104, undefined, t205925, uint32_t(3)); });
(void)({ const Value t205926 = P15_91974; ({ const Value t205927[] = {TX(9251), Value(4.8), TX(2615), Value(1.0)}; invoke(t205926, NM(569), SITE(135401), t205927, uint32_t(4)); }); });
(void)({ const Value t205928 = P15_91974; ({ const Value t205929[] = {TX(9252), Value(1.2), TX(242), Value(0.4)}; invoke(t205928, NM(569), SITE(135402), t205929, uint32_t(4)); }); });
(void)({ const Value t205930 = P15_91974; ({ const Value t205931[] = {({ const Value t205932[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx2_4003, undefined, t205932, uint32_t(5)); }), TX(2632)}; invoke(t205930, NM(126), SITE(135403), t205931, uint32_t(2)); }); });
(void)({ const Value t205933 = P15_91974; ({ const Value t205934[] = {({ const Value t205935[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx2_4003, undefined, t205935, uint32_t(5)); }), TX(2594)}; invoke(t205933, NM(126), SITE(135404), t205934, uint32_t(2)); }); });
(void)({ const Value t205936 = P15_91974; ({ const Value t205937[] = {TX(9253), TX(1544)}; invoke(t205936, NM(201), SITE(135405), t205937, uint32_t(2)); }); });
(void)({ const Value t205938[] = {P15_91974, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars3_4115, undefined, t205938, uint32_t(4)); });
Value f3_91976 = ({ const Value t205939[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_4002, undefined, t205939, uint32_t(6)); });
(void)({ const Value t205940 = P15_91974; ({ const Value t205941[] = {f3_91976, TX(1544)}; invoke(t205940, NM(201), SITE(135406), t205941, uint32_t(2)); }); });
(void)({ const Value t205942 = P15_91974; ({ const Value t205943[] = {f3_91976, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_4011, Value(0.4)}), listed({Value(0.5), G.SH_4011, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t205942, NM(265), SITE(135407), t205943, uint32_t(4)); }); });
(void)({ const Value t205944 = P15_91974; ({ const Value t205945[] = {f3_91976, Value(0.6), TX(2589), Value(0.7)}; invoke(t205944, NM(203), SITE(135408), t205945, uint32_t(4)); }); });
(void)({ const Value t205946 = P15_91974; ({ const Value t205947[] = {({ const Value t205948[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4005, undefined, t205948, uint32_t(7)); }), G.SKY3_4013, Value(0.55)}; invoke(t205946, NM(201), SITE(135409), t205947, uint32_t(3)); }); });
(void)({ const Value t205949 = P15_91974; ({ const Value t205950[] = {({ const Value t205951[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4005, undefined, t205951, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t205949, NM(265), SITE(135410), t205950, uint32_t(4)); }); });
(void)({ const Value t205952 = P15_91974; ({ const Value t205953[] = {({ const Value t205954[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4005, undefined, t205954, uint32_t(7)); }), Value(0.8), TX(2594), Value(0.9)}; invoke(t205952, NM(203), SITE(135411), t205953, uint32_t(4)); }); });
(void)({ const Value t205955 = P15_91974; ({ const Value t205956[] = {({ const Value t205957[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov2_4004, undefined, t205957, uint32_t(4)); }), TX(242)}; invoke(t205955, NM(201), SITE(135412), t205956, uint32_t(2)); }); });
(void)({ const Value t205958 = P15_91974; ({ const Value t205959[] = {TX(212), ({ const Value t205960[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_4002, undefined, t205960, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t205958, NM(286), SITE(135413), t205959, uint32_t(3)); }); });
(void)({ const Value t205961 = P15_91974; ({ const Value t205962[] = {TX(1946), ({ const Value t205963[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_4002, undefined, t205963, uint32_t(4)); })}; invoke(t205961, NM(286), SITE(135414), t205962, uint32_t(2)); }); });
Value g_91977 = ({ const Value t205964[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx2_4003, undefined, t205964, uint32_t(5)); });
(void)({ const Value t205965 = P15_91974; ({ const Value t205966[] = {g_91977, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t205965, NM(126), SITE(135415), t205966, uint32_t(2)); }); });
(void)({ const Value t205967 = P15_91974; ({ const Value t205968[] = {g_91977, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t205967, NM(1869), SITE(135416), t205968, uint32_t(4)); }); });
(void)({ const Value t205969[] = {P15_91974, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_4110, undefined, t205969, uint32_t(4)); });
return undefined;
}
// function 124361
Value w15603(const Call& c) { (void)c;   const Value P15_92161 = c.fn->held_()[0];   
return f4945(P15_92161, 134.0, 144.0, 70.0);
}
// function 126730
Value w15699(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_92741 = c.fn->held_()[0]; const Value f3_92742 = c.fn->held_()[1];  Value s2_92743 = c[0]; 
Value k_92744 = add(n3_92741, s2_92743);
Value v_92745 = ({ const Value t211729 = G.kept12_4153; ({ const Value t211730[] = {k_92744}; invoke(t211729, NM(196), SITE(137388), t211730, uint32_t(1)); }); });
if (({ Value t211731 = v_92745; equal(t211731, ({ 0.0; undefined; })); })) {
(void)({ const Value t211732 = G.kept12_4153; ({ const Value t211733[] = {k_92744, (v_92745 = ({ const Value t211734[] = {s2_92743}; call(f3_92742, undefined, t211734, uint32_t(1)); }))}; invoke(t211732, NM(199), SITE(137389), t211733, uint32_t(2)); }); });
}
return v_92745;
}
// function 126762
Value w15710(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92782 = c[0]; 
Value a2_92783 = ({ const Value t211795[] = {s2_92782}; call(G.list2_4156, undefined, t211795, uint32_t(1)); }); Value m3_92784 = ({ const Value t211796[] = {a2_92783}; call(G.flip2_4158, undefined, t211796, uint32_t(1)); });
if (equal(element(element(a2_92783, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t211797 = m3_92784; invoke(t211797, NM(222), SITE(137404), nullptr, uint32_t(0)); });
}
return ({ const Value t211798[] = {({ Arr* t211799 = array(2); spread(t211799, m3_92784); spread(t211799, a2_92783); Value{t211799}; }), Value(false)}; call(G.curve3_4157, undefined, t211798, uint32_t(2)); });
}
// h4 126779
double f15718(double j_92820, double k3_92818, double k2_92817, Value p_92801, Value k_92816, Value A3_92808, Value q2_92802, Value B13_92809) { 
return ({ double t211835 = ({ double t211834 = ({ double t211833 = ((((2.0 * k3_92818) - (3.0 * k2_92817)) + 1.0) * num(element(p_92801, j_92820))); (t211833 + ({ Value t211832 = add(Value((k3_92818 - (2.0 * k2_92817))), k_92816); (num(t211832) * num(element(A3_92808, j_92820))); })); }); (t211834 + (((3.0 * k2_92817) - (2.0 * k3_92818)) * num(element(q2_92802, j_92820)))); }); (t211835 + ((k3_92818 - k2_92817) * num(element(B13_92809, j_92820)))); });
}
// bonnet 127078
Value w15743(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92955 = c[0]; 
Value b_92956 = ({ const Value t212383[] = {TX(10330)}; call(G.shut_4161, undefined, t212383, uint32_t(1)); });
(void)({ const Value t212384 = P15_92955; ({ const Value t212385[] = {b_92956, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t212384, NM(265), SITE(137608), t212385, uint32_t(4)); }); });
(void)({ const Value t212386 = P15_92955; ({ const Value t212387[] = {({ const Value t212388[] = {TX(10331)}; call(G.run4_4162, undefined, t212388, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t212386, NM(203), SITE(137609), t212387, uint32_t(4)); }); });
for (Walk t212389(listed({Value(22.0), Value(45.0)})); t212389.next();) { Value x_92957 = t212389.now();
(void)({ const Value t212390 = P15_92955; ({ const Value t212391[] = {({ const Value t212392[] = {glue({x_92957, TX(10332), add(x_92957, Value((less(x_92957, Value(33.0), 0) ? (-1.6) : 1.6))), TX(10333)})}; call(G.run4_4162, undefined, t212392, uint32_t(1)); }), Value(1.4), TX(1456), Value(0.5)}; invoke(t212390, NM(203), SITE(137610), t212391, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 132915
Value w15988(const Call& c) { (void)c;     Value P15_94320 = c[0]; 
Value N8_94321 = TX(12447);
(void)({ const Value t222982 = P15_94320; ({ const Value t222983[] = {N8_94321, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.55), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t222982, NM(265), SITE(141517), t222983, uint32_t(4)); }); });
(void)({ const Value t222984 = P15_94320; ({ const Value t222985[] = {TX(12448), Value(0.4), TX(2589), Value(0.6)}; invoke(t222984, NM(203), SITE(141518), t222985, uint32_t(4)); }); });
Value H6_94322 = TX(12449);
(void)({ const Value t222986 = P15_94320; ({ const Value t222987[] = {H6_94322, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(1544)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t222986, NM(265), SITE(141519), t222987, uint32_t(4)); }); });
(void)({ const Value t222988 = P15_94320; ({ const Value t222989[] = {TX(12450), Value(0.35), TX(2589), Value(0.4)}; invoke(t222988, NM(203), SITE(141520), t222989, uint32_t(4)); }); });
(void)({ const Value t222990 = P15_94320; ({ const Value t222991[] = {TX(12451), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t222990, NM(201), SITE(141521), t222991, uint32_t(2)); }); });
{ double x_94323 = 16.0;
for (; (x_94323 < 37.0); (void)(x_94323 = (x_94323 + 1.6))) {
(void)({ const Value t222993 = P15_94320; ({ const Value t222994[] = {glue({TX(260), Value(x_94323), TX(12452), Value((26.0 + ((x_94323 - 26.0) * 0.8))), TX(12453)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t222993, NM(203), SITE(141522), t222994, uint32_t(4)); }); });
} }
(void)({ const Value t222995 = P15_94320; ({ const Value t222996[] = {TX(12454), TX(242), Value(0.85)}; invoke(t222995, NM(201), SITE(141523), t222996, uint32_t(3)); }); });
(void)({ const Value t222997 = P15_94320; ({ const Value t222998[] = {TX(12455), Value(0.9), TX(242), Value(0.95)}; invoke(t222997, NM(203), SITE(141524), t222998, uint32_t(4)); }); });
return undefined;
}
// rear 133678
Value w16010(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94522 = c[0]; 
Value D10_94523 = ({ const Value t224344[] = {G.B42_4292}; call(G.sym_4210, undefined, t224344, uint32_t(1)); });
(void)({ const Value t224345 = P15_94522; ({ const Value t224346[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t224345, NM(582), SITE(142051), t224346, uint32_t(3)); }); });
(void)({ const Value t224347[] = {P15_94522, Value(122.0), Value(13.0), Value(34.0)}; call(G.under9_4216, undefined, t224347, uint32_t(4)); });
(void)({ const Value t224348 = P15_94522; ({ const Value t224349[] = {D10_94523}; invoke(t224348, NM(201), SITE(142052), t224349, uint32_t(1)); }); });
(void)({ const Value t224350[] = {P15_94522, D10_94523, Value(91.0), Value(21.0), Value(113.6)}; call(G.round12_4214, undefined, t224350, uint32_t(5)); });
(void)({ const Value t224351[] = {P15_94522, D10_94523, Value(76.0), Value(84.0), Value(90.0), TX(1456), Value(0.4)}; call(G.band6_4215, undefined, t224351, uint32_t(7)); });
(void)({ const Value t224352 = P15_94522; ({ const Value t224353[] = {TX(12703), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t224352, NM(126), SITE(142053), t224353, uint32_t(2)); }); });
(void)({ const Value t224354 = P15_94522; ({ const Value t224355[] = {TX(12704), Value(0.5), TX(2589), Value(0.5)}; invoke(t224354, NM(569), SITE(142054), t224355, uint32_t(4)); }); });
Value V4_94524 = TX(12705);
(void)({ const Value t224356 = P15_94522; ({ const Value t224357[] = {V4_94524, TX(242)}; invoke(t224356, NM(126), SITE(142055), t224357, uint32_t(2)); }); });
(void)({ const Value t224358 = P15_94522; ({ const Value t224359[] = {V4_94524, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t224358, NM(1869), SITE(142056), t224359, uint32_t(4)); }); });
(void)({ const Value t224360 = P15_94522; ({ const Value t224361[] = {V4_94524, Value(0.7), TX(242), Value(0.95)}; invoke(t224360, NM(569), SITE(142057), t224361, uint32_t(4)); }); });
{ double y_94529 = 91.0;
for (; (y_94529 < 107.0); (void)(y_94529 = (y_94529 + 2.6))) {
(void)({ const Value t224363 = P15_94522; ({ const Value t224364[] = {glue({TX(260), Value((12.0 - ((y_94529 - 89.0) * 0.16))), TX(1), Value(y_94529), TX(241), Value((53.0 - ((y_94529 - 90.0) * 0.62))), TX(1), Value((y_94529 + 0.3))}), Value(0.2), TX(242), Value(0.5)}; invoke(t224363, NM(569), SITE(142058), t224364, uint32_t(4)); }); });
} }
Value K_94525 = TX(12706);
(void)({ const Value t224365 = P15_94522; ({ const Value t224366[] = {K_94525}; invoke(t224365, NM(201), SITE(142059), t224366, uint32_t(1)); }); });
(void)({ const Value t224367 = P15_94522; ({ const Value t224368[] = {K_94525, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t224367, NM(265), SITE(142060), t224368, uint32_t(4)); }); });
(void)({ const Value t224369 = P15_94522; ({ const Value t224370[] = {TX(12707), Value(0.4), TX(2589), Value(0.6)}; invoke(t224369, NM(203), SITE(142061), t224370, uint32_t(4)); }); });
for (Walk t224371(listed({Value(95.0), Value(102.4)})); t224371.next();) { Value y_94530 = t224371.now();
(void)({ const Value t224372 = P15_94522; ({ const Value t224373[] = {glue({TX(12708), y_94530, TX(12709), y_94530, TX(12710), add(y_94530, Value(4.6)), TX(12711), add(y_94530, Value(4.6)), TX(262)}), TX(242), Value(0.92)}; invoke(t224372, NM(201), SITE(142062), t224373, uint32_t(3)); }); });
}
Value J4_94526 = TX(12712);
(void)({ const Value t224374 = P15_94522; ({ const Value t224375[] = {J4_94526, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t224374, NM(201), SITE(142063), t224375, uint32_t(2)); }); });
{ double x_94531 = (-23.0);
for (; (x_94531 < 24.0); (void)(x_94531 = (x_94531 + 1.8))) {
(void)({ const Value t224377 = P15_94522; ({ const Value t224378[] = {glue({TX(260), Value(x_94531), TX(12713), Value((x_94531 * 1.03)), TX(12714)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t224377, NM(203), SITE(142064), t224378, uint32_t(4)); }); });
} }
(void)({ const Value t224379 = P15_94522; ({ const Value t224380[] = {J4_94526, Value(0.4), TX(2589), Value(0.7)}; invoke(t224379, NM(203), SITE(142065), t224380, uint32_t(4)); }); });
for (Walk t224381(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t224381.next();) { const Value t224382 = listOf(t224381.now()); Value a2_94532 = element(t224382, 0.0); Value b_94533 = element(t224382, 1.0);
(void)({ const Value t224383 = P15_94522; ({ const Value t224384[] = {glue({TX(260), a2_94532, TX(12715), b_94533, TX(12716), Value((num(b_94533) - 1.0)), TX(12717), add(a2_94532, Value(1.0)), TX(12718)}), TX(242), Value(0.85)}; invoke(t224383, NM(126), SITE(142066), t224384, uint32_t(3)); }); });
}
(void)({ const Value t224385 = P15_94522; ({ const Value t224386[] = {TX(12719), Value(0.55), TX(2589), Value(0.7)}; invoke(t224385, NM(203), SITE(142067), t224386, uint32_t(4)); }); });
Value G17_94527 = ({ const Value t224387[] = {TX(12720)}; call(G.sym_4210, undefined, t224387, uint32_t(1)); });
(void)({ const Value t224388 = P15_94522; ({ const Value t224389[] = {G17_94527, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t224388, NM(201), SITE(142068), t224389, uint32_t(2)); }); });
(void)({ const Value t224390 = P15_94522; ({ const Value t224391[] = {G17_94527, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(1.0)})})}; invoke(t224390, NM(265), SITE(142069), t224391, uint32_t(4)); }); });
{ double y_94534 = 64.0;
for (; (y_94534 < 80.0); (void)(y_94534 = (y_94534 + 1.5))) {
(void)({ const Value t224393 = P15_94522; ({ const Value t224394[] = {glue({TX(12721), Value(y_94534), TX(12055), Value(y_94534)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t224393, NM(203), SITE(142070), t224394, uint32_t(4)); }); });
} }
{ double x_94535 = 6.0;
for (; (x_94535 < 47.0); (void)(x_94535 = (x_94535 + 8.0))) {
(void)({ const Value t224396 = P15_94522; ({ const Value t224397[] = {glue({TX(260), Value(x_94535), TX(12722), Value(x_94535), TX(12723)}), Value(0.4), TX(242), Value(0.8)}; invoke(t224396, NM(569), SITE(142071), t224397, uint32_t(4)); }); });
} }
(void)({ const Value t224398 = P15_94522; ({ const Value t224399[] = {G17_94527, Value(0.5), TX(2589), Value(0.8)}; invoke(t224398, NM(203), SITE(142072), t224399, uint32_t(4)); }); });
for (Walk t224400(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(47)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1946)})})); t224400.next();) { const Value t224401 = listOf(t224400.now()); Value x_94536 = element(t224401, 0.0); Value col_94537 = element(t224401, 1.0); Value on13_94538 = element(t224401, 2.0);
{
(void)({ const Value t224402 = P15_94522; ({ const Value t224403[] = {({ const Value t224404[] = {x_94536, Value(71.6), Value(7.9)}; call(G.ell_4212, undefined, t224404, uint32_t(3)); }), TX(242)}; invoke(t224402, NM(126), SITE(142073), t224403, uint32_t(2)); }); });
(void)({ const Value t224405 = P15_94522; ({ const Value t224406[] = {on13_94538, ({ const Value t224407[] = {x_94536, Value(71.6), Value(7.3)}; call(G.ell_4212, undefined, t224407, uint32_t(3)); }), col_94537}; invoke(t224405, NM(286), SITE(142074), t224406, uint32_t(3)); }); });
if (equal(on13_94538, TX(1946))) {
(void)({ const Value t224408 = P15_94522; ({ const Value t224409[] = {TX(47), ({ const Value t224410[] = {x_94536, Value(71.6), Value(3.4)}; call(G.ell_4212, undefined, t224410, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t224408, NM(286), SITE(142075), t224409, uint32_t(3)); }); });
}
(void)({ const Value t224411 = P15_94522; ({ const Value t224412[] = {({ const Value t224413[] = {x_94536, Value(71.6), Value(7.3)}; call(G.ell_4212, undefined, t224413, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.55), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t224411, NM(1869), SITE(142076), t224412, uint32_t(4)); }); });
(void)({ const Value t224414 = P15_94522; ({ const Value t224415[] = {({ const Value t224416[] = {x_94536, Value(71.6), Value(7.3)}; call(G.ell_4212, undefined, t224416, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t224414, NM(569), SITE(142077), t224415, uint32_t(4)); }); });
(void)({ const Value t224417 = P15_94522; ({ const Value t224418[] = {({ const Value t224419[] = {x_94536, Value(71.6), Value(4.6)}; call(G.ell_4212, undefined, t224419, uint32_t(3)); }), Value(0.25), TX(242), Value(0.4)}; invoke(t224417, NM(569), SITE(142078), t224418, uint32_t(4)); }); });
(void)({ const Value t224420 = P15_94522; ({ const Value t224421[] = {({ const Value t224422[] = {Value((num(x_94536) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_4212, undefined, t224422, uint32_t(4)); }), TX(263), Value(0.3)}; invoke(t224420, NM(126), SITE(142079), t224421, uint32_t(3)); }); });
}
}
(void)({ const Value t224423 = P15_94522; ({ const Value t224424[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t224423, NM(614), SITE(142080), t224424, uint32_t(4)); }); });
for (Walk t224425(listed({Value(57.6), Value(52.0)})); t224425.next();) { Value y_94539 = t224425.now();
{
for (Walk t224426(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t224426.next();) { const Value t224427 = listOf(t224426.now()); Value a2_94540 = element(t224427, 0.0); Value b_94541 = element(t224427, 1.0);
{
(void)({ const Value t224428 = P15_94522; ({ const Value t224429[] = {glue({TX(260), add(a2_94540, Value(1.0)), TX(1), Value((num(y_94539) - 1.5)), TX(241), Value((num(b_94541) - (less(y_94539, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_94539) - 1.5)), TX(2610), add(b_94541, Value(0.6)), TX(1), Value((num(y_94539) - 0.6)), TX(231), add(b_94541, Value(0.6)), TX(1), add(y_94539, Value(0.8)), TX(231), Value((num(b_94541) - 0.4)), TX(1), add(y_94539, Value(1.5)), TX(241), add(a2_94540, Value(1.0)), TX(1), add(y_94539, Value(1.5)), TX(2610), Value((num(a2_94540) - 0.4)), TX(1), add(y_94539, Value(0.8)), TX(231), Value((num(a2_94540) - 0.4)), TX(1), Value((num(y_94539) - 0.8)), TX(231), add(a2_94540, Value(1.0)), TX(1), Value((num(y_94539) - 1.5)), TX(262)}), TX(242), Value(0.94)}; invoke(t224428, NM(126), SITE(142081), t224429, uint32_t(3)); }); });
(void)({ const Value t224430 = P15_94522; ({ const Value t224431[] = {glue({TX(260), add(a2_94540, Value(1.0)), TX(1), Value((num(y_94539) - 1.7)), TX(241), Value((num(b_94541) - 1.0)), TX(1), Value((num(y_94539) - 1.7))}), Value(0.35), TX(1456), Value(0.7)}; invoke(t224430, NM(569), SITE(142082), t224431, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t224432 = P15_94522; ({ const Value t224433[] = {TX(2608), ({ const Value t224434[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_4213, undefined, t224434, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t224432, NM(286), SITE(142083), t224433, uint32_t(3)); }); });
(void)({ const Value t224435 = P15_94522; ({ const Value t224436[] = {({ const Value t224437[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_4213, undefined, t224437, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t224435, NM(201), SITE(142084), t224436, uint32_t(2)); }); });
(void)({ const Value t224438 = P15_94522; ({ const Value t224439[] = {({ const Value t224440[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box7_4213, undefined, t224440, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t224438, NM(126), SITE(142085), t224439, uint32_t(2)); }); });
(void)({ const Value t224441 = P15_94522; ({ const Value t224442[] = {({ const Value t224443[] = {TX(12724)}; call(G.sym_4210, undefined, t224443, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t224441, NM(265), SITE(142086), t224442, uint32_t(4)); }); });
Value U2_94528 = ({ const Value t224444[] = {TX(12725)}; call(G.sym_4210, undefined, t224444, uint32_t(1)); });
(void)({ const Value t224445 = P15_94522; ({ const Value t224446[] = {U2_94528, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t224445, NM(201), SITE(142087), t224446, uint32_t(2)); }); });
(void)({ const Value t224447 = P15_94522; ({ const Value t224448[] = {U2_94528, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.9)})})}; invoke(t224447, NM(265), SITE(142088), t224448, uint32_t(4)); }); });
(void)({ const Value t224449 = P15_94522; ({ const Value t224450[] = {U2_94528, Value(0.5), TX(2589), Value(0.8)}; invoke(t224449, NM(203), SITE(142089), t224450, uint32_t(4)); }); });
for (Walk t224451(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t224451.next();) { Value x_94542 = t224451.now();
(void)({ const Value t224452 = P15_94522; ({ const Value t224453[] = {x_94542, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t224452, NM(786), SITE(142090), t224453, uint32_t(5)); }); });
}
for (Walk t224454(listed({Value(6.0), Value(38.0)})); t224454.next();) { Value x_94543 = t224454.now();
(void)({ const Value t224455 = P15_94522; ({ const Value t224456[] = {glue({TX(260), x_94543, TX(12145), x_94543, TX(12726)}), Value(0.8), TX(242), Value(0.9)}; invoke(t224455, NM(569), SITE(142091), t224456, uint32_t(4)); }); });
}
(void)({ const Value t224457 = P15_94522; ({ const Value t224458[] = {TX(12727), Value(0.4), TX(2589), Value(0.28)}; invoke(t224457, NM(569), SITE(142092), t224458, uint32_t(4)); }); });
return undefined;
}
// dash 134284
Value w16029(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94695 = c[0]; 
(void)({ const Value t225397 = P15_94695; ({ const Value t225398[] = {({ const Value t225399[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box6_4164, undefined, t225399, uint32_t(5)); }), TX(242)}; invoke(t225397, NM(201), SITE(142451), t225398, uint32_t(2)); }); });
(void)({ const Value t225400 = P15_94695; ({ const Value t225401[] = {({ const Value t225402[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box6_4164, undefined, t225402, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t225400, NM(265), SITE(142452), t225401, uint32_t(4)); }); });
(void)({ const Value t225403 = P15_94695; ({ const Value t225404[] = {({ const Value t225405[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box6_4164, undefined, t225405, uint32_t(4)); }), TX(242)}; invoke(t225403, NM(201), SITE(142453), t225404, uint32_t(2)); }); });
(void)({ const Value t225406 = P15_94695; ({ const Value t225407[] = {({ const Value t225408[] = {TX(12910)}; call(G.run4_4162, undefined, t225408, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t225406, NM(203), SITE(142454), t225407, uint32_t(4)); }); });
Value d_94696 = ({ const Value t225409[] = {TX(12911)}; call(G.shut_4161, undefined, t225409, uint32_t(1)); });
(void)({ const Value t225410 = P15_94695; ({ const Value t225411[] = {d_94696, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t225410, NM(201), SITE(142455), t225411, uint32_t(2)); }); });
(void)({ const Value t225412 = P15_94695; ({ const Value t225413[] = {d_94696, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t225412, NM(265), SITE(142456), t225413, uint32_t(4)); }); });
for (Walk t225414(listed({Value(46.0), Value(86.0)})); t225414.next();) { Value x_94698 = t225414.now();
{
(void)({ const Value t225415 = P15_94695; ({ const Value t225416[] = {({ const Value t225417[] = {x_94698, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov3_4163, undefined, t225417, uint32_t(4)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t225415, NM(203), SITE(142457), t225416, uint32_t(4)); }); });
(void)({ const Value t225418 = P15_94695; ({ const Value t225419[] = {({ const Value t225420[] = {x_94698, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov3_4163, undefined, t225420, uint32_t(4)); }), TX(242), Value(0.4)}; invoke(t225418, NM(201), SITE(142458), t225419, uint32_t(3)); }); });
}
}
(void)({ const Value t225421 = P15_94695; ({ const Value t225422[] = {({ const Value t225423[] = {TX(12912)}; call(G.shut_4161, undefined, t225423, uint32_t(1)); }), TX(242)}; invoke(t225421, NM(201), SITE(142459), t225422, uint32_t(2)); }); });
(void)({ const Value t225424 = P15_94695; ({ const Value t225425[] = {({ const Value t225426[] = {TX(12913)}; call(G.shut_4161, undefined, t225426, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t225424, NM(265), SITE(142460), t225425, uint32_t(4)); }); });
(void)({ const Value t225427 = P15_94695; ({ const Value t225428[] = {TX(12914), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t225427, NM(203), SITE(142461), t225428, uint32_t(4)); }); });
(void)({ const Value t225429 = P15_94695; ({ const Value t225430[] = {TX(12915), Value(0.6), TX(242), Value(0.7)}; invoke(t225429, NM(203), SITE(142462), t225430, uint32_t(4)); }); });
(void)({ const Value t225431 = P15_94695; ({ const Value t225432[] = {({ const Value t225433[] = {TX(12916)}; call(G.shut_4161, undefined, t225433, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t225431, NM(265), SITE(142463), t225432, uint32_t(4)); }); });
(void)({ const Value t225434 = P15_94695; ({ const Value t225435[] = {({ const Value t225436[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_4164, undefined, t225436, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t225434, NM(201), SITE(142464), t225435, uint32_t(2)); }); });
(void)({ const Value t225437 = P15_94695; ({ const Value t225438[] = {({ const Value t225439[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_4164, undefined, t225439, uint32_t(5)); }), Value(0.4), TX(2616), Value(0.8)}; invoke(t225437, NM(203), SITE(142465), t225438, uint32_t(4)); }); });
(void)({ const Value t225440 = P15_94695; ({ const Value t225441[] = {({ const Value t225442[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box6_4164, undefined, t225442, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t225440, NM(201), SITE(142466), t225441, uint32_t(2)); }); });
for (Walk t225443(listed({Value(40.4), Value(54.8)})); t225443.next();) { Value x_94699 = t225443.now();
(void)({ const Value t225444 = P15_94695; ({ const Value t225445[] = {({ const Value t225446[] = {x_94699, Value((-41.6)), Value(1.3)}; call(G.ov3_4163, undefined, t225446, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t225444, NM(201), SITE(142467), t225445, uint32_t(2)); }); });
}
(void)({ const Value t225447 = P15_94695; ({ const Value t225448[] = {({ const Value t225449[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box6_4164, undefined, t225449, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225447, NM(201), SITE(142468), t225448, uint32_t(2)); }); });
for (Walk t225450(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t225450.next();) { const Value t225451 = listOf(t225450.now()); Value y_94700 = element(t225451, 0.0); Value x_94701 = element(t225451, 1.0);
{
(void)({ const Value t225452 = P15_94695; ({ const Value t225453[] = {glue({TX(12917), y_94700, TX(12918)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t225452, NM(203), SITE(142469), t225453, uint32_t(3)); }); });
(void)({ const Value t225454 = P15_94695; ({ const Value t225455[] = {({ const Value t225456[] = {x_94701, Value((num(y_94700) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box6_4164, undefined, t225456, uint32_t(5)); }), TX(2632)}; invoke(t225454, NM(201), SITE(142470), t225455, uint32_t(2)); }); });
}
}
for (Walk t225457(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t225457.next();) { Value x_94702 = t225457.now();
{
(void)({ const Value t225458 = P15_94695; ({ const Value t225459[] = {({ const Value t225460[] = {x_94702, Value((-41.4)), Value(2.1)}; call(G.ov3_4163, undefined, t225460, uint32_t(3)); }), TX(242)}; invoke(t225458, NM(201), SITE(142471), t225459, uint32_t(2)); }); });
(void)({ const Value t225461 = P15_94695; ({ const Value t225462[] = {({ const Value t225463[] = {x_94702, Value((-41.4)), Value(1.9)}; call(G.ov3_4163, undefined, t225463, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t225461, NM(203), SITE(142472), t225462, uint32_t(3)); }); });
(void)({ const Value t225464 = P15_94695; ({ const Value t225465[] = {({ const Value t225466[] = {x_94702, Value((-41.4)), Value(0.7)}; call(G.ov3_4163, undefined, t225466, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t225464, NM(201), SITE(142473), t225465, uint32_t(3)); }); });
}
}
(void)({ const Value t225467[] = {P15_94695, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_4172, undefined, t225467, uint32_t(7)); });
(void)({ const Value t225468[] = {P15_94695, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_4172, undefined, t225468, uint32_t(7)); });
Value h4_94697 = ({ const Value t225469[] = {TX(12919)}; call(G.shut_4161, undefined, t225469, uint32_t(1)); });
(void)({ const Value t225470 = P15_94695; ({ const Value t225471[] = {h4_94697, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t225470, NM(201), SITE(142474), t225471, uint32_t(2)); }); });
(void)({ const Value t225472 = P15_94695; ({ const Value t225473[] = {h4_94697, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t225472, NM(265), SITE(142475), t225473, uint32_t(4)); }); });
(void)({ const Value t225474 = P15_94695; ({ const Value t225475[] = {({ const Value t225476[] = {TX(12920)}; call(G.shut_4161, undefined, t225476, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t225474, NM(265), SITE(142476), t225475, uint32_t(4)); }); });
(void)({ const Value t225477 = P15_94695; ({ const Value t225478[] = {({ const Value t225479[] = {TX(12921)}; call(G.run4_4162, undefined, t225479, uint32_t(1)); }), Value(0.7), TX(242), Value(0.8)}; invoke(t225477, NM(203), SITE(142477), t225478, uint32_t(4)); }); });
(void)({ const Value t225480 = P15_94695; ({ const Value t225481[] = {({ const Value t225482[] = {TX(12922)}; call(G.shut_4161, undefined, t225482, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t225480, NM(265), SITE(142478), t225481, uint32_t(4)); }); });
(void)({ const Value t225483 = P15_94695; ({ const Value t225484[] = {({ const Value t225485[] = {TX(12923)}; call(G.run4_4162, undefined, t225485, uint32_t(1)); }), Value(1.3), TX(2615), Value(1.0)}; invoke(t225483, NM(203), SITE(142479), t225484, uint32_t(4)); }); });
(void)({ const Value t225486 = P15_94695; ({ const Value t225487[] = {({ const Value t225488[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov3_4163, undefined, t225488, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t225486, NM(265), SITE(142480), t225487, uint32_t(4)); }); });
(void)({ const Value t225489 = P15_94695; ({ const Value t225490[] = {({ const Value t225491[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov3_4163, undefined, t225491, uint32_t(4)); }), TX(263), Value(0.7)}; invoke(t225489, NM(201), SITE(142481), t225490, uint32_t(3)); }); });
return undefined;
}
// function 137710
Value w16333(const Call& c) { (void)c;     Value d_96098 = c[0]; 
return listed({d_96098, Value(false)});
}
// sheet 137895
Value w16358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1354), SITE(145181)))) {
return get(self, NM(1354), SITE(145182));
}
Value c2_96253 = ({ const Value t231351 = ({ const Value t231349 = ({ const Value t231347 = global(NM(5), SITE(145183)); ({ const Value t231348[] = {TX(19)}; invoke(t231347, NM(41), SITE(145184), t231348, uint32_t(1)); }); }); ({ const Value t231350[] = {TX(20)}; invoke(t231349, NM(43), SITE(145185), t231350, uint32_t(1)); }); }); set(self, NM(159), t231351, SITE(145186)); t231351; });
(void)({ const Value t231354 = ({ const Value t231352 = get(self, NM(338), SITE(145187)); ({ const Value t231353[] = {Value(1024.0), Value(1024.0)}; invoke(t231352, NM(1354), SITE(145188), t231353, uint32_t(2)); }); }); set(self, NM(1354), t231354, SITE(145189)); t231354; });
for (Walk t231355(listed({Value(0.0), Value(1.0)})); t231355.next();) { Value inner2_96254 = t231355.now();
{
(void)({ const double t231356 = 512.0; set(get(c2_96253, NM(1532), SITE(145190)), NM(29), Value(t231356), SITE(145191)); t231356; });
(void)({ const double t231357 = 280.0; set(get(c2_96253, NM(1532), SITE(145192)), NM(42), Value(t231357), SITE(145193)); t231357; });
(void)({ const Value t231358 = c2_96253; ({ const Value t231359[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t231358, NM(567), SITE(145194), t231359, uint32_t(6)); }); });
(void)f3445(({ const Value t231360[] = {c2_96253, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2951, t231360, uint32_t(3)); }), 10.3, 5.6, inner2_96254);
(void)({ const Value t231361 = get(self, NM(338), SITE(145195)); ({ const Value t231362[] = {get(self, NM(1354), SITE(145196)), get(c2_96253, NM(1532), SITE(145197)), Value((num(inner2_96254) * 512.0)), Value(744.0), Value(false)}; invoke(t231361, NM(181), SITE(145198), t231362, uint32_t(5)); }); });
}
}
(void)({ const Value t231363 = get(self, NM(338), SITE(145199)); ({ const Value t231364[] = {get(self, NM(1354), SITE(145200))}; invoke(t231363, NM(3167), SITE(145201), t231364, uint32_t(1)); }); });
return get(self, NM(1354), SITE(145202));
}
// look 138683
Value w16402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96638 = c[0]; Value K_96639 = c[1]; Value L3_96640 = c[2]; Value s2_96641 = c[3]; Value off3_96642 = c[4]; 
Value u_96643 = get(self, NM(3382), SITE(145939)); Value sun_96644 = get(get(K_96639, NM(346), SITE(145940)), NM(291), SITE(145941)); double up6_96645 = std::sin(num(get(sun_96644, NM(349), SITE(145942)))); Value space2_96646 = ({ const Value t232291 = get(L3_96640, NM(1383), SITE(145943)); truthy(t232291) ? t232291 : Value(0.0); }); Value air_96647 = f72(get(K_96639, NM(150), SITE(145944)), space2_96646); double k_96648 = (truthy(off3_96642) ? 0.0 : ({ double t232296 = ({ Value t232294 = ({ const Value t232292[] = {Value((0.46 + (0.14 * num(({ const Value t232293[] = {Value(up6_96645), Value(0.2), Value(0.6)}; call(G.ease_258, undefined, t232293, uint32_t(3)); }))))), Value(0.9), space2_96646}; call(G.mix3_256, undefined, t232292, uint32_t(3)); }); (num(t232294) * num(get(L3_96640, NM(310), SITE(145945)))); }); (t232296 * num(({ const Value t232295[] = {Value(up6_96645), Value(0.03), Value(0.14)}; call(G.ease_258, undefined, t232295, uint32_t(3)); }))); }));
(void)({ const bool t232297 = (k_96648 > 0.02); set(self, NM(131), Value(t232297), SITE(145946)); t232297; });
(void)({ const Value t232298 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_96643, NM(3380), t232298, SITE(145947)); t232298; });
if (!truthy(get(self, NM(131), SITE(145948)))) {
return undefined;
}
const Value t232299 = self; needObject(t232299); Value gl_96649 = get(t232299, NM(338), SITE(145949)); Value g_96650 = get(gl_96649, NM(265), SITE(145950)); double n3_96651 = ({ double t232300 = G.LONG7_4436; Jmin(t232300, (1.0 / std::tan(Jmax(0.02, num(get(sun_96644, NM(349), SITE(145951))))))); }); Value S37_96652 = listed({Value(((-std::sin(num(get(sun_96644, NM(352), SITE(145952))))) * n3_96651)), Value((std::cos(num(get(sun_96644, NM(352), SITE(145953)))) * n3_96651))}); Value e_96653 = get(A3_96638, NM(846), SITE(145954)); Value T5_96654 = get(A3_96638, NM(1468), SITE(145955)); Value W9_96655 = get(A3_96638, NM(4), SITE(145956));
(void)({ const Value t232301 = S37_96652; set(self, NM(645), t232301, SITE(145957)); t232301; });
Value soft9_96656 = get(gl_96649, NM(370), SITE(145958)); const Value t232302 = listOf((truthy(soft9_96656) ? G.SOFT5_4437 : G.HARD3_4438)); Value near13_96657 = element(t232302, 0.0); Value wide4_96658 = element(t232302, 1.0);
(void)({ const Value t232303 = listed({element(S37_96652, 0.0), element(S37_96652, 1.0), Value((k_96648 * num((truthy(soft9_96656) ? get(air_96647, NM(36), SITE(145959)) : Value(1.0))))), Value((truthy(soft9_96656) ? (num(get(air_96647, NM(207), SITE(145960))) * Jhypot(1.0, n3_96651)) : (truthy(space2_96646) ? 1.0 : 3.0)))}); set(u_96643, NM(3380), t232303, SITE(145961)); t232303; });
(void)({ Value t232305 = get(u_96643, NM(3381), SITE(145963)); ({ const Value t232304 = get(air_96647, NM(208), SITE(145962)); put(t232305, Value(2.0), t232304); t232304; }); });
if (!truthy(get(self, NM(125), SITE(145964)))) {
{
(void)({ const Value t232310 = (truthy(soft9_96656) ? ({ const Value t232306 = gl_96649; ({ const Value t232307[] = {get(near13_96657, NM(145), SITE(145965))}; invoke(t232306, NM(887), SITE(145966), t232307, uint32_t(1)); }); }) : ({ const Value t232308 = gl_96649; ({ const Value t232309[] = {get(near13_96657, NM(145), SITE(145967))}; invoke(t232308, NM(479), SITE(145968), t232309, uint32_t(1)); }); })); set(self, NM(125), t232310, SITE(145969)); t232310; });
(void)({ const Value t232315 = (truthy(soft9_96656) ? ({ const Value t232311 = gl_96649; ({ const Value t232312[] = {get(wide4_96658, NM(145), SITE(145970))}; invoke(t232311, NM(887), SITE(145971), t232312, uint32_t(1)); }); }) : ({ const Value t232313 = gl_96649; ({ const Value t232314[] = {get(wide4_96658, NM(145), SITE(145972))}; invoke(t232313, NM(479), SITE(145973), t232314, uint32_t(1)); }); })); set(self, NM(126), t232315, SITE(145974)); t232315; });
}
}
(void)({ const Value t232316 = g_96650; ({ const Value t232317[] = {get(g_96650, NM(1736), SITE(145975))}; invoke(t232316, NM(1896), SITE(145976), t232317, uint32_t(1)); }); });
(void)({ const Value t232318 = g_96650; ({ const Value t232319[] = {get(g_96650, NM(3367), SITE(145977))}; invoke(t232318, NM(1896), SITE(145978), t232319, uint32_t(1)); }); });
(void)({ const Value t232320 = g_96650; ({ const Value t232321[] = {get(g_96650, NM(3383), SITE(145979))}; invoke(t232320, NM(1896), SITE(145980), t232321, uint32_t(1)); }); });
(void)({ const Value t232322 = g_96650; ({ const Value t232323[] = {get(g_96650, NM(3312), SITE(145981))}; invoke(t232322, NM(1896), SITE(145982), t232323, uint32_t(1)); }); });
(void)({ const Value t232324 = g_96650; ({ const Value t232325[] = {get(g_96650, NM(3314), SITE(145983))}; invoke(t232324, NM(1737), SITE(145984), t232325, uint32_t(1)); }); });
(void)({ const Value t232326 = g_96650; ({ const Value t232327[] = {get(g_96650, NM(3384), SITE(145985))}; invoke(t232326, NM(3385), SITE(145986), t232327, uint32_t(1)); }); });
(void)({ const Value t232328 = g_96650; ({ const Value t232329[] = {Value(true)}; invoke(t232328, NM(1738), SITE(145987), t232329, uint32_t(1)); }); });
(void)({ const Value t232330 = g_96650; ({ const Value t232331[] = {Value(1.0)}; invoke(t232330, NM(3386), SITE(145988), t232331, uint32_t(1)); }); });
(void)({ const Value t232332 = g_96650; ({ const Value t232333[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232332, NM(3387), SITE(145989), t232333, uint32_t(4)); }); });
double y02_96659 = (Jround((num(({ const Value t232334 = W9_96655; ({ const Value t232335[] = {s2_96641}; invoke(t232334, NM(42), SITE(145990), t232335, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t232336(listed({listed({get(self, NM(126), SITE(145991)), wide4_96658, TX(13595)}), listed({get(self, NM(125), SITE(145992)), near13_96657, TX(13596)})})); t232336.next();) { const Value t232337 = listOf(t232336.now()); Value t_96660 = element(t232337, 0.0); Value q2_96661 = element(t232337, 1.0); Value name_96662 = element(t232337, 2.0);
{
Value p_96663 = ({ const Value t232338 = T5_96654; ({ const Value t232339[] = {add(s2_96641, get(q2_96661, NM(424), SITE(145993))), Value(object())}; invoke(t232338, NM(54), SITE(145994), t232339, uint32_t(2)); }); }); double y_96664 = (num(get(p_96663, NM(8), SITE(145995))) - y02_96659); double cell3_96665 = ({ double t232341 = ({ Value t232340 = get(q2_96661, NM(197), SITE(145996)); (num(t232340) / num(get(q2_96661, NM(145), SITE(145997)))); }); (t232341 * (truthy(soft9_96656) ? 16.0 : 1.0)); }); double cx_96666 = (Jround((num(({ Value t232342 = get(p_96663, NM(7), SITE(145998)); add(t232342, Value((num(element(S37_96652, 0.0)) * y_96664))); })) / cell3_96665)) * cell3_96665); double cz_96667 = (Jround((num(({ Value t232343 = get(p_96663, NM(138), SITE(145999)); add(t232343, Value((num(element(S37_96652, 1.0)) * y_96664))); })) / cell3_96665)) * cell3_96665); Value box10_96668 = ({ const Value t232350 = listed({Value((({ double t232346 = (num(({ Value t232345 = element(e_96653, 0.0); add(t232345, Value(({ Value t232344 = element(S37_96652, 0.0); (num(t232344) * (num(element(e_96653, 1.0)) - y02_96659)); }))); })) - cx_96666); (t232346 / num(get(q2_96661, NM(197), SITE(146000)))); }) + 0.5)), Value((({ double t232349 = (num(({ Value t232348 = element(e_96653, 2.0); add(t232348, Value(({ Value t232347 = element(S37_96652, 1.0); (num(t232347) * (num(element(e_96653, 1.0)) - y02_96659)); }))); })) - cz_96667); (t232349 / num(get(q2_96661, NM(197), SITE(146001)))); }) + 0.5)), Value((1.0 / num(get(q2_96661, NM(197), SITE(146002))))), Value((num(element(e_96653, 1.0)) - y02_96659))}); put(u_96643, name_96662, t232350); t232350; });
(void)({ const Value t232351 = gl_96649; ({ const Value t232352[] = {t_96660, Value((equal(name_96662, TX(13596)) ? 6.0 : 7.0))}; invoke(t232351, NM(959), SITE(146003), t232352, uint32_t(2)); }); });
(void)({ const Value t232353 = g_96650; ({ const Value t232354[] = {get(g_96650, NM(3388), SITE(146004)), null}; invoke(t232353, NM(3389), SITE(146005), t232354, uint32_t(2)); }); });
(void)({ const Value t232355 = g_96650; ({ const Value t232356[] = {get(g_96650, NM(3390), SITE(146006))}; invoke(t232355, NM(3391), SITE(146007), t232356, uint32_t(1)); }); });
(void)({ const Value t232357 = g_96650; ({ const Value t232358[] = {get(g_96650, NM(3309), SITE(146008)), get(t_96660, NM(201), SITE(146009))}; invoke(t232357, NM(3310), SITE(146010), t232358, uint32_t(2)); }); });
(void)({ const Value t232359 = g_96650; ({ const Value t232360[] = {Value(0.0), Value(0.0), get(q2_96661, NM(145), SITE(146011)), get(q2_96661, NM(145), SITE(146012))}; invoke(t232359, NM(3311), SITE(146013), t232360, uint32_t(4)); }); });
(void)({ const Value t232361 = g_96650; ({ const Value t232362[] = {Value(({ Value t232363 = get(g_96650, NM(3392), SITE(146014)); double(i32(num(t232363)) | i32(num((truthy(soft9_96656) ? get(g_96650, NM(3393), SITE(146015)) : Value(0.0))))); }))}; invoke(t232361, NM(198), SITE(146016), t232362, uint32_t(1)); }); });
(void)({ const double t232364 = (num(element(box10_96668, 3.0)) - y_96664); set(self, NM(478), Value(t232364), SITE(146017)); t232364; });
(void)({ Value t232366 = get(u_96643, NM(3381), SITE(146018)); ({ const double t232365 = y_96664; put(t232366, Value((equal(q2_96661, wide4_96658) ? 1.0 : 0.0)), Value(t232365)); t232365; }); });
(void)({ const Value t232367 = self; ({ const Value t232368[] = {A3_96638, s2_96641, box10_96668, Value((num(s2_96641) - 85.0)), add(({ Value t232369 = add(s2_96641, get(q2_96661, NM(424), SITE(146019))); add(t232369, Value((num(get(q2_96661, NM(197), SITE(146020))) * 0.5))); }), Value(30.0)), Value(equal(q2_96661, wide4_96658)), get(q2_96661, NM(369), SITE(146021))}; invoke(t232367, NM(299), SITE(146022), t232368, uint32_t(7)); }); });
if (truthy(soft9_96656)) {
(void)({ const Value t232370 = gl_96649; ({ const Value t232371[] = {t_96660}; invoke(t232370, NM(3167), SITE(146023), t232371, uint32_t(1)); }); });
}
}
}
(void)({ const Value t232372 = g_96650; ({ const Value t232373[] = {get(g_96650, NM(3309), SITE(146024)), null}; invoke(t232372, NM(3310), SITE(146025), t232373, uint32_t(2)); }); });
(void)({ const Value t232374 = g_96650; ({ const Value t232375[] = {null}; invoke(t232374, NM(3315), SITE(146026), t232375, uint32_t(1)); }); });
(void)({ const Value t232376 = gl_96649; ({ const Value t232377[] = {get(self, NM(125), SITE(146027)), Value(6.0)}; invoke(t232376, NM(959), SITE(146028), t232377, uint32_t(2)); }); });
(void)({ const Value t232378 = gl_96649; ({ const Value t232379[] = {get(self, NM(126), SITE(146029)), Value(7.0)}; invoke(t232378, NM(959), SITE(146030), t232379, uint32_t(2)); }); });
(void)({ const Value t232380 = g_96650; ({ const Value t232381[] = {get(g_96650, NM(3390), SITE(146031))}; invoke(t232380, NM(3391), SITE(146032), t232381, uint32_t(1)); }); });
return undefined;
}
// function 138727
Value w16406(const Call& c) { (void)c;   const Value from3_96672 = c.fn->held_()[0]; const Value to_96673 = c.fn->held_()[1];  Value q2_96688 = c[0]; 
return Value((less(add(get(q2_96688, NM(78), SITE(146157)), Value(100.0)), from3_96672, 1) && less(get(q2_96688, NM(78), SITE(146158)), to_96673, 0)));
}
// function 139942
Value w16487(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4513;
}
// function 142719
Value w16741(const Call& c) { (void)c;   const Value q2_98380 = c.fn->held_()[0];  Value i_98381 = c[0]; 
return ({ const Value t238007[] = {({ const Value t238008 = element(q2_98380, 1.0); ({ const Value t238009[] = {i_98381, add(i_98381, Value(2.0))}; invoke(t238008, NM(231), SITE(150055), t238009, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(150054)), undefined, t238007, uint32_t(2)); });
}
// step 143142
Value w16796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98617 = c[0]; 
const Value t238642 = self; needObject(t238642); Value D10_98618 = get(t238642, NM(900), SITE(150711)); double dt_98619 = Jmin(0.1, num(get(q2_98617, NM(2479), SITE(150712)))); double v_98620 = std::fabs(num(({ const Value t238643 = get(q2_98617, NM(187), SITE(150713)); truthy(t238643) ? t238643 : Value(0.0); }))); Value fall3_98621 = ({ const Value t238644[] = {({ Value t238647 = ({ const Value t238645 = get(q2_98617, NM(133), SITE(150714)); truthy(t238645) ? t238645 : Value(0.0); }); add(t238647, Value((0.55 * num(({ const Value t238646 = get(q2_98617, NM(272), SITE(150715)); truthy(t238646) ? t238646 : Value(0.0); }))))); })}; call(G.clamp16_4580, undefined, t238644, uint32_t(1)); }); double much2_98622 = (num(fall3_98621) * (0.45 + (v_98620 / 24.0)));
(void)({ const Value t238648 = self; const Value t238650 = get(t238648, NM(519), SITE(150716)); const Value t238651 = add(t238650, Value(({ double t238652 = (num(fall3_98621) - num(get(self, NM(519), SITE(150717)))); (t238652 * (1.0 - std::exp(((-dt_98619) / (less(fall3_98621, get(self, NM(519), SITE(150718)), 1) ? 0.8 : 2.5))))); }))); set(t238648, NM(519), t238651, SITE(150719)); t238651; });
(void)({ const Value t238653 = self; const Value t238655 = get(t238653, NM(2782), SITE(150720)); const Value t238656 = add(t238655, Value(((dt_98619 * much2_98622) * 420.0))); set(t238653, NM(2782), t238656, SITE(150721)); t238656; });
while (less(get(self, NM(2782), SITE(150722)), Value(1.0), 3)) {
{
({ const Value t238657 = self; const Value t238659 = get(t238657, NM(2782), SITE(150723)); const double t238660 = (num(t238659) - 1.0); set(t238657, NM(2782), Value(t238660), SITE(150724)); t238660; });
double i_98625 = (num(get(self, NM(145), SITE(150725))) * 6.0);
(void)({ const double t238662 = ({ Value t238661 = add(get(self, NM(145), SITE(150726)), Value(1.0)); Jmod(num(t238661), G.N6_4582); }); set(self, NM(145), Value(t238662), SITE(150727)); t238662; });
double r_98626 = chance();
(void)({ const double t238666 = ({ double t238665 = G.X0_4583; (t238665 + ({ double t238664 = chance(); (t238664 * ({ double t238663 = G.X1_4584; (t238663 - G.X0_4583); })); })); }); put(D10_98618, Value(i_98625), Value(t238666)); t238666; });
(void)({ const double t238670 = ({ double t238669 = G.Y0_4585; (t238669 + ({ double t238668 = chance(); (t238668 * ({ double t238667 = G.Y1_4586; (t238667 - G.Y0_4585); })); })); }); put(D10_98618, Value((i_98625 + 1.0)), Value(t238670)); t238670; });
(void)({ const double t238671 = ((0.19 + ((((0.4 * r_98626) * r_98626) * r_98626) * r_98626)) + (0.15 * chance())); put(D10_98618, Value((i_98625 + 2.0)), Value(t238671)); t238671; });
(void)({ const double t238672 = chance(); put(D10_98618, Value((i_98625 + 3.0)), Value(t238672)); t238672; });
(void)({ const double t238673 = 0.001; put(D10_98618, Value((i_98625 + 4.0)), Value(t238673)); t238673; });
(void)({ const double t238674 = 0.0; put(D10_98618, Value((i_98625 + 5.0)), Value(t238674)); t238674; });
}
}
if (less(get(self, NM(2782), SITE(150728)), Value(40.0), 1)) {
(void)({ const double t238675 = 0.0; set(self, NM(2782), Value(t238675), SITE(150729)); t238675; });
}
double up6_98623 = ((30.0 * Jpow((v_98620 / 25.0), 2.0)) - 9.0);
{ double i_98627 = 0.0;
for (; ({ double t238677 = i_98627; (t238677 < (G.N6_4582 * 6.0)); }); (void)(i_98627 = (i_98627 + 6.0))) {
if (less(element(D10_98618, (i_98627 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t238678 = D10_98618; const Value t238679 = Value((i_98627 + 4.0)); const Value t238680 = element(t238678, t238679); const Value t238681 = add(t238680, Value(dt_98619)); put(t238678, t238679, t238681); t238681; });
Value r_98628 = element(D10_98618, (i_98627 + 2.0)); Value loose3_98629 = ({ const Value t238682[] = {Value((num(r_98628) * (1.0 + (std::fabs(up6_98623) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease7_4581, undefined, t238682, uint32_t(3)); });
if (less(loose3_98629, Value(0.0), 1)) {
{
double w_98630 = ({ double t238684 = (({ double t238683 = (up6_98623 * num(loose3_98629)); (t238683 * (1.0 + (0.7 * num(element(D10_98618, (i_98627 + 3.0)))))); }) * dt_98619); (t238684 * (1.0 + (2.2 * num(r_98628)))); });
(void)({ const Value t238685 = D10_98618; const Value t238686 = Value((i_98627 + 1.0)); const Value t238687 = element(t238685, t238686); const Value t238688 = add(t238687, Value(w_98630)); put(t238685, t238686, t238688); t238688; });
(void)({ const Value t238689 = D10_98618; const Value t238690 = Value(i_98627); const Value t238691 = element(t238689, t238690); const Value t238692 = add(t238691, Value(({ double t238694 = ((std::sin(({ double t238693 = (num(element(D10_98618, (i_98627 + 1.0))) * 1.3); (t238693 + (num(element(D10_98618, (i_98627 + 3.0))) * 40.0)); })) * std::fabs(w_98630)) * 0.22); (t238694 + ((num(element(D10_98618, i_98627)) * 0.006) * Jmax(0.0, w_98630))); }))); put(t238689, t238690, t238692); t238692; });
(void)({ double t238697 = (i_98627 + 5.0); ({ const Value t238696 = ({ const Value t238695[] = {Value(((w_98630 / Jmax(dt_98619, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp16_4580, undefined, t238695, uint32_t(3)); }); put(D10_98618, Value(t238697), t238696); t238696; }); });
(void)({ const Value t238698 = D10_98618; const Value t238699 = Value((i_98627 + 2.0)); const Value t238700 = element(t238698, t238699); const double t238701 = (num(t238700) - (std::fabs(w_98630) * 0.0035)); put(t238698, t238699, Value(t238701)); t238701; });
}
} else {
(void)({ const double t238702 = 0.0; put(D10_98618, Value((i_98627 + 5.0)), Value(t238702)); t238702; });
}
if ((((({ Value t238703 = element(D10_98618, (i_98627 + 1.0)); less(t238703, Value((G.Y1_4586 + 2.0)), 1); }) || ({ Value t238704 = element(D10_98618, (i_98627 + 1.0)); less(t238704, Value((G.Y0_4585 - 3.0)), 0); })) || less(element(D10_98618, (i_98627 + 4.0)), Value(26.0), 1)) || (less(element(D10_98618, (i_98627 + 2.0)), Value(0.1), 0) && less(element(D10_98618, (i_98627 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t238705 = 0.0; put(D10_98618, Value((i_98627 + 2.0)), Value(t238705)); t238705; });
}
}
}
} }
if (!truthy(get(self, NM(958), SITE(150730)))) {
{
(void)({ const Value t238706 = self; const Value t238708 = get(t238706, NM(486), SITE(150731)); const double t238709 = (num(t238708) - dt_98619); set(t238706, NM(486), Value(t238709), SITE(150732)); t238709; });
if ((less(get(self, NM(519), SITE(150733)), Value(0.03), 1) && less(get(self, NM(486), SITE(150734)), Value(0.0), 2))) {
(void)({ const double t238710 = 1.0; set(self, NM(958), Value(t238710), SITE(150735)); t238710; });
}
}
}
Value was_98624 = get(self, NM(54), SITE(150736));
if (truthy(get(self, NM(958), SITE(150737)))) {
{
double T5_98631 = (less(get(self, NM(519), SITE(150738)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t238712 = add(({ const Value t238711 = get(self, NM(152), SITE(150739)); truthy(t238711) ? t238711 : Value(0.0); }), Value((dt_98619 / T5_98631))); set(self, NM(152), t238712, SITE(150740)); t238712; });
if (less(get(self, NM(152), SITE(150741)), Value(1.0), 3)) {
{
(void)({ const double t238713 = 0.0; set(self, NM(152), Value(t238713), SITE(150742)); t238713; });
(void)({ const double t238714 = 0.0; set(self, NM(54), Value(t238714), SITE(150743)); t238714; });
(void)({ const double t238715 = 0.0; set(self, NM(958), Value(t238715), SITE(150744)); t238715; });
(void)({ const double t238716 = (less(get(self, NM(519), SITE(150746)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(519), SITE(150745))))))); set(self, NM(486), Value(t238716), SITE(150747)); t238716; });
}
} else {
(void)({ const double t238718 = (0.5 - (0.5 * std::cos(({ Value t238717 = get(self, NM(152), SITE(150748)); (num(t238717) * G.TAU61_4587); })))); set(self, NM(54), Value(t238718), SITE(150749)); t238718; });
}
}
}
if (!equal(get(self, NM(54), SITE(150750)), was_98624)) {
{
double a2_98632 = (Jmin(num(get(self, NM(54), SITE(150751))), num(was_98624)) - 0.004); double b_98633 = (Jmax(num(get(self, NM(54), SITE(150752))), num(was_98624)) + 0.004);
for (Walk t238719(({ const Value t238721 = self; ({ const Value t238722[] = {get(q2_98617, NM(114), SITE(150753))}; invoke(t238721, NM(1144), SITE(150754), t238722, uint32_t(1)); }); })); t238719.next();) { const Value t238720 = listOf(t238719.now()); Value fx2_98634 = element(t238720, 0.0); Value fy2_98635 = element(t238720, 1.0); Value r0_98636 = element(t238720, 2.0); Value r12_98637 = element(t238720, 3.0); Value dir_98638 = element(t238720, 4.0); Value u0_98639 = element(t238720, 5.0); Value u1_98640 = element(t238720, 6.0);
{
double lo_98641 = ({ Value t238723 = add(u0_98639, Value(((num(u1_98640) - num(u0_98639)) * a2_98632))); (num(t238723) * G.RAD9_4588); }); double hi_98642 = ({ Value t238724 = add(u0_98639, Value(((num(u1_98640) - num(u0_98639)) * b_98633))); (num(t238724) * G.RAD9_4588); });
{ double i_98643 = 0.0;
for (; ({ double t238726 = i_98643; (t238726 < (G.N6_4582 * 6.0)); }); (void)(i_98643 = (i_98643 + 6.0))) {
if (less(element(D10_98618, (i_98643 + 2.0)), Value(0.0), 1)) {
{
double x_98644 = ((num(element(D10_98618, i_98643)) - num(fx2_98634)) * num(dir_98638)); double y_98645 = (num(element(D10_98618, (i_98643 + 1.0))) - num(fy2_98635)); double d_98646 = Jhypot(x_98644, y_98645);
if ((less(Value(d_98646), r0_98636, 0) || less(Value(d_98646), r12_98637, 1))) {
continue;
}
double w_98647 = std::atan2(y_98645, x_98644);
if (((w_98647 >= lo_98641) && (w_98647 <= hi_98642))) {
(void)({ const double t238727 = 0.0; put(D10_98618, Value((i_98643 + 2.0)), Value(t238727)); t238727; });
}
}
}
} }
}
}
}
}
return undefined;
}
// draw 143200
Value w16797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98648 = c[0]; Value box10_98649 = c[1]; Value q2_98650 = c[2]; 
if (({ Value t238728 = get(self, NM(114), SITE(150755)); !equal(t238728, get(q2_98650, NM(114), SITE(150756))); })) {
{
(void)({ const Value t238729 = get(q2_98650, NM(114), SITE(150757)); set(self, NM(114), t238729, SITE(150758)); t238729; });
(void)({ const Value t238730 = get(self, NM(900), SITE(150759)); ({ const Value t238731[] = {Value(0.0)}; invoke(t238730, NM(181), SITE(150760), t238731, uint32_t(1)); }); });
(void)({ const double t238734 = ({ const double t238733 = ({ const double t238732 = 0.0; set(self, NM(958), Value(t238732), SITE(150761)); t238732; }); set(self, NM(152), Value(t238733), SITE(150762)); t238733; }); set(self, NM(54), Value(t238734), SITE(150763)); t238734; });
}
}
(void)({ const Value t238735 = self; ({ const Value t238736[] = {q2_98650}; invoke(t238735, NM(423), SITE(150764), t238736, uint32_t(1)); }); });
Value D10_98651 = get(self, NM(900), SITE(150765)); Value k_98652 = get(q2_98650, NM(163), SITE(150766)); Value cx_98653 = ({ Value t238738 = get(box10_98649, NM(7), SITE(150767)); add(t238738, ({ const Value t238737 = get(q2_98650, NM(594), SITE(150768)); !t238737.none() ? t238737 : Value((num(get(box10_98649, NM(4), SITE(150769))) / 2.0)); })); }); Value cy_98654 = ({ Value t238739 = get(box10_98649, NM(8), SITE(150770)); add(t238739, get(q2_98650, NM(651), SITE(150771))); }); Value L3_98655 = get(q2_98650, NM(241), SITE(150772)); Value sky2_98656 = ({ const Value t238740[] = {get(L3_98655, NM(302), SITE(150773)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L3_98655, NM(292), SITE(150774)))))}; call(G.mix12_4589, undefined, t238740, uint32_t(3)); }); Value lamp8_98657 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_98658 = ({ const Value t238741 = sky2_98656; ({ const Value t238742[] = {Value(function(w16798, "", 2, {lamp8_98657, q2_98650}, 2))}; invoke(t238741, NM(16), SITE(150775), t238742, uint32_t(1)); }); }); Value low9_98659 = ({ const Value t238743 = L3_98655; ({ const Value t238744[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t238743, NM(296), SITE(150776), t238744, uint32_t(1)); }); });
(void)({ const Value t238745 = x_98648; invoke(t238745, NM(35), SITE(150777), nullptr, uint32_t(0)); });
(void)({ const Value t238746 = x_98648; invoke(t238746, NM(179), SITE(150778), nullptr, uint32_t(0)); });
(void)({ const Value t238747 = x_98648; ({ const Value t238748[] = {get(box10_98649, NM(7), SITE(150779)), get(box10_98649, NM(8), SITE(150780)), get(box10_98649, NM(4), SITE(150781)), get(box10_98649, NM(202), SITE(150782))}; invoke(t238747, NM(244), SITE(150783), t238748, uint32_t(4)); }); });
(void)({ const Value t238749 = x_98648; invoke(t238749, NM(316), SITE(150784), nullptr, uint32_t(0)); });

(void)f16799(Value(function(w16800, "", 4, {x_98648}, 2)), x_98648, D10_98651, cx_98653, k_98652, cy_98654);
(void)({ const Value t238751 = ({ const Value t238750[] = {low9_98659, Value(0.26)}; call(G.css7_4590, undefined, t238750, uint32_t(2)); }); set(x_98648, NM(27), t238751, SITE(150785)); t238751; });
(void)({ const Value t238752 = x_98648; invoke(t238752, NM(181), SITE(150786), nullptr, uint32_t(0)); });
(void)f16799(Value(function(w16801, "", 4, {x_98648}, 2)), x_98648, D10_98651, cx_98653, k_98652, cy_98654);
(void)({ const Value t238754 = ({ const Value t238753[] = {hi_98658, Value(0.56)}; call(G.css7_4590, undefined, t238753, uint32_t(2)); }); set(x_98648, NM(27), t238754, SITE(150787)); t238754; });
(void)({ const Value t238755 = x_98648; invoke(t238755, NM(181), SITE(150788), nullptr, uint32_t(0)); });
(void)f16799(Value(function(w16802, "", 4, {x_98648}, 2)), x_98648, D10_98651, cx_98653, k_98652, cy_98654);
(void)({ const Value t238759 = ({ const Value t238756[] = {({ const Value t238757 = low9_98659; ({ const Value t238758[] = {Value(function(w16803, "", 1, {}, 2))}; invoke(t238757, NM(16), SITE(150789), t238758, uint32_t(1)); }); }), Value(0.42)}; call(G.css7_4590, undefined, t238756, uint32_t(2)); }); set(x_98648, NM(178), t238759, SITE(150790)); t238759; });
(void)({ const double t238760 = 0.7; set(x_98648, NM(182), Value(t238760), SITE(150791)); t238760; });
(void)({ const Value t238761 = x_98648; invoke(t238761, NM(183), SITE(150792), nullptr, uint32_t(0)); });
if (truthy(({ const Value t238762 = get(self, NM(958), SITE(150793)); truthy(t238762) ? t238762 : Value(less(get(self, NM(519), SITE(150794)), Value(0.02), 1)); }))) {
for (Walk t238763(({ const Value t238765 = self; ({ const Value t238766[] = {get(q2_98650, NM(114), SITE(150795))}; invoke(t238765, NM(1144), SITE(150796), t238766, uint32_t(1)); }); })); t238763.next();) { const Value t238764 = listOf(t238763.now()); Value fx2_98679 = element(t238764, 0.0); Value fy2_98680 = element(t238764, 1.0); Value r0_98681 = element(t238764, 2.0); Value r12_98682 = element(t238764, 3.0); Value dir_98683 = element(t238764, 4.0); Value u0_98684 = element(t238764, 5.0); Value u1_98685 = element(t238764, 6.0);
{
double w_98686 = ({ Value t238768 = add(u0_98684, Value(({ double t238767 = (num(u1_98685) - num(u0_98684)); (t238767 * num(get(self, NM(54), SITE(150797)))); }))); (num(t238768) * G.RAD9_4588); });
(void)({ const Value t238769 = TX(91); set(x_98648, NM(177), t238769, SITE(150798)); t238769; });
(void)({ const Value t238770 = TX(13900); set(x_98648, NM(178), t238770, SITE(150799)); t238770; });
(void)({ const double t238771 = Jmax(1.2, (0.95 * num(k_98652))); set(x_98648, NM(182), Value(t238771), SITE(150800)); t238771; });
(void)({ const Value t238772 = x_98648; invoke(t238772, NM(179), SITE(150801), nullptr, uint32_t(0)); });
(void)({ const Value t238773 = x_98648; ({ const Value t238774[] = {f16804(r0_98681, cx_98653, fx2_98679, w_98686, dir_98683, k_98652), Value(f16805(r0_98681, cy_98654, fy2_98680, w_98686, k_98652))}; invoke(t238773, NM(186), SITE(150802), t238774, uint32_t(2)); }); });
(void)({ const Value t238775 = x_98648; ({ const Value t238776[] = {f16804(r12_98682, cx_98653, fx2_98679, w_98686, dir_98683, k_98652), Value(f16805(r12_98682, cy_98654, fy2_98680, w_98686, k_98652))}; invoke(t238775, NM(185), SITE(150803), t238776, uint32_t(2)); }); });
(void)({ const Value t238777 = x_98648; invoke(t238777, NM(183), SITE(150804), nullptr, uint32_t(0)); });
(void)({ const double t238778 = Jmax(1.6, (1.5 * num(k_98652))); set(x_98648, NM(182), Value(t238778), SITE(150805)); t238778; });
(void)({ const Value t238779 = x_98648; invoke(t238779, NM(179), SITE(150806), nullptr, uint32_t(0)); });
(void)({ const Value t238780 = x_98648; ({ const Value t238781[] = {f16804(Value(0.0), cx_98653, fx2_98679, w_98686, dir_98683, k_98652), Value(f16805(Value(0.0), cy_98654, fy2_98680, w_98686, k_98652))}; invoke(t238780, NM(186), SITE(150807), t238781, uint32_t(2)); }); });
(void)({ const Value t238782 = x_98648; ({ const Value t238783[] = {f16804(Value((num(add(r0_98681, r12_98682)) / 2.0)), cx_98653, fx2_98679, w_98686, dir_98683, k_98652), Value(f16805(Value((num(add(r0_98681, r12_98682)) / 2.0)), cy_98654, fy2_98680, w_98686, k_98652))}; invoke(t238782, NM(185), SITE(150808), t238783, uint32_t(2)); }); });
(void)({ const Value t238784 = x_98648; invoke(t238784, NM(183), SITE(150809), nullptr, uint32_t(0)); });
(void)({ const Value t238786 = ({ const Value t238785[] = {hi_98658, Value(0.16)}; call(G.css7_4590, undefined, t238785, uint32_t(2)); }); set(x_98648, NM(178), t238786, SITE(150810)); t238786; });
(void)({ const double t238787 = 0.7; set(x_98648, NM(182), Value(t238787), SITE(150811)); t238787; });
(void)({ const Value t238788 = x_98648; invoke(t238788, NM(179), SITE(150812), nullptr, uint32_t(0)); });
(void)({ const Value t238789 = x_98648; ({ const Value t238790[] = {f16804(Value(2.0), cx_98653, fx2_98679, w_98686, dir_98683, k_98652), Value(({ double t238791 = f16805(Value(2.0), cy_98654, fy2_98680, w_98686, k_98652); (t238791 - (0.45 * num(k_98652))); }))}; invoke(t238789, NM(186), SITE(150813), t238790, uint32_t(2)); }); });
(void)({ const Value t238792 = x_98648; ({ const Value t238793[] = {f16804(Value((num(add(r0_98681, r12_98682)) / 2.0)), cx_98653, fx2_98679, w_98686, dir_98683, k_98652), Value(({ double t238794 = f16805(Value((num(add(r0_98681, r12_98682)) / 2.0)), cy_98654, fy2_98680, w_98686, k_98652); (t238794 - (0.45 * num(k_98652))); }))}; invoke(t238792, NM(185), SITE(150814), t238793, uint32_t(2)); }); });
(void)({ const Value t238795 = x_98648; invoke(t238795, NM(183), SITE(150815), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t238796 = x_98648; invoke(t238796, NM(40), SITE(150816), nullptr, uint32_t(0)); });
return undefined;
}
// SOFT6 143508
Value w16816(const Call& c) { (void)c;     Value v_98708 = c[0]; 
return Value((less(v_98708, Value(0.35), 0) ? ((num(v_98708) / 0.35) * 0.9) : (less(v_98708, Value(0.9), 0) ? (0.9 + (((num(v_98708) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_98708)) * 10.0))));
}
// crossed 143845
Value w16854(const Call& c) { Globals& G = *now_; (void)c;     Value o_98885 = c[0]; Value u_98886 = c[1]; 
(void)({ const Value t239133[] = {o_98885, Value(G.STAND2_4635), Value((-3.0)), Value(8.0), TX(1045), TX(1045)}; call(G.pose2_4651, undefined, t239133, uint32_t(6)); });
(void)({ const Value t239134 = o_98885; const Value t239135 = Value(2.0); const Value t239136 = element(t239134, t239135); const Value t239137 = add(t239136, Value(({ double t239138 = (std::sin((num(u_98886) * 3.0)) * 2.0); (t239138 * G.D6_4609); }))); put(t239134, t239135, t239137); t239137; });
return undefined;
}
// function 144898
Value w16932(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_99237 = c[0]; 
return ({ const Value t240365 = self; ({ const Value t240366[] = {s2_99237}; invoke(t240365, NM(3559), SITE(151856), t240366, uint32_t(1)); }); });
}
// broken 145165
Value w16951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99375 = c[0]; Value dt_99376 = c[1]; Value v_99377 = c[2]; 
Value g_99378 = get(self, NM(3231), SITE(152324)); Value x_99379 = get(self, NM(254), SITE(152325)); Value e_99380 = add(x_99379, get(get(self, NM(159), SITE(152326)), NM(1993), SITE(152327))); Value c2_99381 = get(self, NM(2058), SITE(152328));
if (truthy(get(self, NM(2097), SITE(152329)))) {
{
Value b_99383 = get(self, NM(2097), SITE(152330));
(void)({ const Value t240885 = b_99383; const Value t240887 = get(t240885, NM(152), SITE(152331)); const Value t240888 = add(t240887, dt_99376); set(t240885, NM(152), t240888, SITE(152332)); t240888; });
double s3_99384 = std::exp(({ double t240889 = (-num(get(b_99383, NM(152), SITE(152333)))); (t240889 * (equal(get(b_99383, NM(1060), SITE(152334)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_99384 > 0.04)) {
{ Value n3_99385 = ({ const Value t240891 = self; ({ const Value t240892[] = {Value(0.0), Value(((equal(get(b_99383, NM(1060), SITE(152335)), Value(3.0)) ? 12.0 : 34.0) * s3_99384)), dt_99376}; invoke(t240891, NM(2872), SITE(152336), t240892, uint32_t(3)); }); });
for (; truthy(({ const double t240893 = num(n3_99385); n3_99385 = Value((t240893 - 1.0)); t240893; })); ) {
(void)({ const Value t240894 = self; ({ const Value t240895[] = {Value((less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_99380, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t240897 = get(g_99378, NM(454), SITE(152337)); (num(t240897) * num(({ const Value t240896[] = {Value(0.3), Value(0.7)}; call(G.between3_3835, undefined, t240896, uint32_t(2)); }))); })), Value(({ double t240898 = (num(v_99377) * 0.8); (t240898 + (num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t240899[] = {Value(0.6), Value(1.8)}; call(G.between3_3835, undefined, t240899, uint32_t(2)); }), ({ const Value t240900[] = {Value(1.2), Value(2.6)}; call(G.between3_3835, undefined, t240900, uint32_t(2)); }), Value((0.8 + (s3_99384 * 0.5)))}; invoke(t240894, NM(836), SITE(152338), t240895, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_99383, NM(1060), SITE(152339)), Value(1.0)) && less(v_99377, Value(2.0), 1)) && less(get(b_99383, NM(152), SITE(152340)), Value(0.15), 1)) && less(get(b_99383, NM(152), SITE(152341)), Value(2.6), 0)) && ({ Value t240901 = call(G.rnd2_3833, undefined, nullptr, uint32_t(0)); less(t240901, Value(((16.0 * std::exp(((-num(get(b_99383, NM(152), SITE(152342)))) * 0.9))) * num(dt_99376))), 0); }))) {
(void)({ const Value t240902 = self; ({ const Value t240903[] = {get(G.BIT_3841, NM(3233), SITE(152343)), e_99380, Value(0.25), Value((num(v_99377) * num(({ const Value t240904[] = {Value(0.7), Value(1.0)}; call(G.between3_3835, undefined, t240904, uint32_t(2)); })))), ({ const Value t240905[] = {Value((-0.5)), Value(1.5)}; call(G.between3_3835, undefined, t240905, uint32_t(2)); }), ({ const Value t240906[] = {Value(0.02), Value(0.05)}; call(G.between3_3835, undefined, t240906, uint32_t(2)); }), Value(0.03)}; invoke(t240902, NM(3232), SITE(152344), t240903, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2270), SITE(152345)), Value(0.0), 1) && less(v_99377, Value(0.5), 1))) {
{
(void)({ const Value t240909 = ({ const Value t240907 = self; ({ const Value t240908[] = {get(self, NM(3532), SITE(152346)), e_99380, Value((0.35 + (0.5 * num(get(self, NM(2270), SITE(152347)))))), Value(1.0)}; invoke(t240907, NM(800), SITE(152348), t240908, uint32_t(4)); }); }); set(self, NM(3532), t240909, SITE(152349)); t240909; });
(void)({ const double t240911 = Jmax(0.0, ({ Value t240910 = get(self, NM(2270), SITE(152350)); (num(t240910) - (num(dt_99376) * 0.12)); })); set(self, NM(2270), Value(t240911), SITE(152351)); t240911; });
if ((less(get(self, NM(2270), SITE(152352)), Value(0.3), 1) && ({ Value t240912 = call(G.rnd2_3833, undefined, nullptr, uint32_t(0)); less(t240912, Value((num(dt_99376) * 20.0)), 0); }))) {
(void)({ const Value t240913 = self; ({ const Value t240914[] = {Value(3.0), Value((num(e_99380) - 0.5)), Value(0.1), Value((num(v_99377) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t240913, NM(836), SITE(152353), t240914, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(112), SITE(152354)))) {
{
Value b_99386 = get(self, NM(112), SITE(152355));
(void)({ const Value t240915 = b_99386; const Value t240917 = get(t240915, NM(152), SITE(152356)); const Value t240918 = add(t240917, dt_99376); set(t240915, NM(152), t240918, SITE(152357)); t240918; });
if ((((equal(get(b_99386, NM(1060), SITE(152358)), Value(2.0)) && !truthy(get(b_99386, NM(3544), SITE(152359)))) && less(get(b_99386, NM(152), SITE(152360)), Value(3.0), 0)) && less(v_99377, Value(1.5), 1))) {
{
double a2_99387 = (num(get(self, NM(153), SITE(152361))) * 26.0);
(void)({ const double t240919 = (0.06 + (0.1 * std::fabs(std::sin(a2_99387)))); set(b_99386, NM(8), Value(t240919), SITE(152362)); t240919; });
if ((std::sin(a2_99387) < 0.3)) {
{ Value n3_99388 = ({ const Value t240921 = self; ({ const Value t240922[] = {Value(1.0), Value(90.0), dt_99376}; invoke(t240921, NM(2872), SITE(152363), t240922, uint32_t(3)); }); });
for (; truthy(({ const double t240923 = num(n3_99388); n3_99388 = Value((t240923 - 1.0)); t240923; })); ) {
(void)({ const Value t240924 = self; ({ const Value t240925[] = {add(x_99379, Value((num(get(self, NM(1157), SITE(152364))) * 0.62))), Value(0.03), Value((num(v_99377) * num(({ const Value t240926[] = {Value(0.5), Value(0.9)}; call(G.between3_3835, undefined, t240926, uint32_t(2)); })))), ({ const Value t240927[] = {Value(0.5), Value(3.2)}; call(G.between3_3835, undefined, t240927, uint32_t(2)); }), ({ const Value t240928[] = {Value(0.2), Value(0.5)}; call(G.between3_3835, undefined, t240928, uint32_t(2)); })}; invoke(t240924, NM(3236), SITE(152365), t240925, uint32_t(5)); }); });
} }
}
(void)({ const Value t240931 = ({ const Value t240929 = self; ({ const Value t240930[] = {get(self, NM(1874), SITE(152366)), add(x_99379, Value((num(get(self, NM(1157), SITE(152367))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t240929, NM(800), SITE(152368), t240930, uint32_t(4)); }); }); set(self, NM(1874), t240931, SITE(152369)); t240931; });
}
} else {
(void)({ const double t240932 = 0.05; set(b_99386, NM(8), Value(t240932), SITE(152370)); t240932; });
}
}
}
if (less(get(self, NM(3519), SITE(152371)), Value(0.0), 1)) {
{
(void)({ const Value t240933 = self; const Value t240935 = get(t240933, NM(3519), SITE(152372)); const double t240936 = (num(t240935) - (num(dt_99376) * 0.5)); set(t240933, NM(3519), Value(t240936), SITE(152373)); t240936; });
{ Value n3_99389 = ({ const Value t240938 = self; ({ const Value t240939[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3519), SITE(152374)))))), dt_99376}; invoke(t240938, NM(2872), SITE(152375), t240939, uint32_t(3)); }); });
for (; truthy(({ const double t240940 = num(n3_99389); n3_99389 = Value((t240940 - 1.0)); t240940; })); ) {
(void)({ const Value t240941 = self; ({ const Value t240942[] = {Value((less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t240944 = add(x_99379, Value(({ Value t240943 = get(self, NM(1157), SITE(152376)); (num(t240943) * (equal(get(self, NM(1922), SITE(152377)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t240944, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t240945 = (num(v_99377) * 0.7); (t240945 + (num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t240946[] = {Value(0.1), Value(0.9)}; call(G.between3_3835, undefined, t240946, uint32_t(2)); }), ({ const Value t240947[] = {Value(1.2), Value(2.2)}; call(G.between3_3835, undefined, t240947, uint32_t(2)); }), Value(1.1)}; invoke(t240941, NM(836), SITE(152378), t240942, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2147), SITE(152379)))) {
{
Value b_99390 = get(self, NM(2147), SITE(152380));
(void)({ const Value t240948 = b_99390; const Value t240950 = get(t240948, NM(152), SITE(152381)); const Value t240951 = add(t240950, dt_99376); set(t240948, NM(152), t240951, SITE(152382)); t240951; });
if ((less(v_99377, Value(1.5), 1) && !truthy(c2_99381))) {
{
Value wx_99391 = add(x_99379, (truthy(get(b_99390, NM(54), SITE(152385))) ? get(g_99378, NM(386), SITE(152383)) : get(g_99378, NM(596), SITE(152384))));
{ Value n3_99392 = ({ const Value t240953 = self; ({ const Value t240954[] = {Value(2.0), Value((num(({ const Value t240955[] = {Value((num(v_99377) / 25.0))}; call(G.clamp19_4613, undefined, t240955, uint32_t(1)); })) * 70.0)), dt_99376}; invoke(t240953, NM(2872), SITE(152386), t240954, uint32_t(3)); }); });
for (; truthy(({ const double t240956 = num(n3_99392); n3_99392 = Value((t240956 - 1.0)); t240956; })); ) {
(void)({ const Value t240957 = self; ({ const Value t240958[] = {Value((num(wx_99391) - 0.05)), Value(0.03), Value((num(v_99377) * num(({ const Value t240959[] = {Value(0.4), Value(0.85)}; call(G.between3_3835, undefined, t240959, uint32_t(2)); })))), ({ const Value t240960[] = {Value(0.4), Value(4.0)}; call(G.between3_3835, undefined, t240960, uint32_t(2)); }), ({ const Value t240961[] = {Value(0.2), Value(0.55)}; call(G.between3_3835, undefined, t240961, uint32_t(2)); })}; invoke(t240957, NM(3236), SITE(152387), t240958, uint32_t(5)); }); });
} }
if (({ Value t240963 = call(G.rnd2_3833, undefined, nullptr, uint32_t(0)); less(t240963, Value(((num(dt_99376) * num(({ const Value t240962[] = {Value((num(v_99377) / 15.0))}; call(G.clamp19_4613, undefined, t240962, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t240964 = self; ({ const Value t240965[] = {get(G.BIT_3841, NM(1206), SITE(152388)), wx_99391, Value(0.3), Value((num(v_99377) * num(({ const Value t240966[] = {Value(0.4), Value(0.9)}; call(G.between3_3835, undefined, t240966, uint32_t(2)); })))), ({ const Value t240967[] = {Value(1.0), Value(4.0)}; call(G.between3_3835, undefined, t240967, uint32_t(2)); }), ({ const Value t240968[] = {Value(0.06), Value(0.26)}; call(G.between3_3835, undefined, t240968, uint32_t(2)); }), Value(0.045)}; invoke(t240964, NM(3232), SITE(152389), t240965, uint32_t(7)); }); });
}
{ Value n3_99393 = ({ const Value t240970 = self; ({ const Value t240971[] = {Value(3.0), Value(14.0), dt_99376}; invoke(t240970, NM(2872), SITE(152390), t240971, uint32_t(3)); }); });
for (; truthy(({ const double t240972 = num(n3_99393); n3_99393 = Value((t240972 - 1.0)); t240972; })); ) {
(void)({ const Value t240973 = self; ({ const Value t240974[] = {Value(0.0), wx_99391, Value(0.08), Value((num(v_99377) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t240973, NM(836), SITE(152391), t240974, uint32_t(7)); }); });
} }
(void)({ const Value t240977 = ({ const Value t240975 = self; ({ const Value t240976[] = {get(self, NM(3531), SITE(152392)), wx_99391, Value(0.7), Value(2.0)}; invoke(t240975, NM(800), SITE(152393), t240976, uint32_t(4)); }); }); set(self, NM(3531), t240977, SITE(152394)); t240977; });
}
}
}
}
if (less(get(self, NM(3517), SITE(152395)), Value(0.0), 3)) {
{
(void)({ const Value t240978 = self; const Value t240980 = get(t240978, NM(3517), SITE(152396)); const Value t240981 = add(t240980, dt_99376); set(t240978, NM(3517), t240981, SITE(152397)); t240981; });
double s3_99394 = std::exp(((-num(get(self, NM(3517), SITE(152398)))) * 0.3));
if (((s3_99394 > 0.08) && less(get(t_99375, NM(2390), SITE(152399)), Value(0.0), 1))) {
{ Value n3_99395 = ({ const Value t240983 = self; ({ const Value t240984[] = {Value(6.0), Value((42.0 * s3_99394)), dt_99376}; invoke(t240983, NM(2872), SITE(152400), t240984, uint32_t(3)); }); });
for (; truthy(({ const double t240985 = num(n3_99395); n3_99395 = Value((t240985 - 1.0)); t240985; })); ) {
(void)({ const Value t240986 = self; ({ const Value t240987[] = {Value(3.0), Value((1.6 + s3_99394)), Value(1.1), Value(1.3)}; invoke(t240986, NM(3541), SITE(152401), t240987, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_99375, NM(2538), SITE(152402)), Value(114.0), 1) && !truthy(({ const Value t240988 = G.AIR_4; ({ const Value t240989[] = {get(self, NM(140), SITE(152403))}; invoke(t240988, NM(58), SITE(152404), t240989, uint32_t(1)); }); }))) && !truthy(c2_99381))) {
{ Value n3_99396 = ({ const Value t240991 = self; ({ const Value t240992[] = {Value(6.0), Value((10.0 + ((num(get(t_99375, NM(2538), SITE(152405))) - 114.0) * 2.0))), dt_99376}; invoke(t240991, NM(2872), SITE(152406), t240992, uint32_t(3)); }); });
for (; truthy(({ const double t240993 = num(n3_99396); n3_99396 = Value((t240993 - 1.0)); t240993; })); ) {
(void)({ const Value t240994 = self; ({ const Value t240995[] = {Value(1.0), add(x_99379, (({ Value t240996 = get(get(self, NM(159), SITE(152410)), NM(1993), SITE(152411)); less(t240996, Value((num(get(self, NM(1157), SITE(152412))) * 0.45)), 1); }) ? Value((num(get(g_99378, NM(575), SITE(152407))) - 0.35)) : get(get(self, NM(159), SITE(152408)), NM(1993), SITE(152409)))), Value((num(get(g_99378, NM(454), SITE(152413))) * 0.55)), add(v_99377, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t240997[] = {Value(1.5), Value(3.0)}; call(G.between3_3835, undefined, t240997, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t240994, NM(836), SITE(152414), t240995, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(951), SITE(152415)), Value(0.0), 1)) {
{
(void)({ const Value t240998 = self; const Value t241000 = get(t240998, NM(951), SITE(152416)); const double t241001 = (num(t241000) - (num(dt_99376) * 0.3)); set(t240998, NM(951), Value(t241001), SITE(152417)); t241001; });
{ Value n3_99397 = ({ const Value t241003 = self; ({ const Value t241004[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(951), SITE(152418)))))), dt_99376}; invoke(t241003, NM(2872), SITE(152419), t241004, uint32_t(3)); }); });
for (; truthy(({ const double t241005 = num(n3_99397); n3_99397 = Value((t241005 - 1.0)); t241005; })); ) {
(void)({ const Value t241006 = self; ({ const Value t241007[] = {Value((less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_99380, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_99378, NM(454), SITE(152420))) * 0.6)), Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t241008[] = {Value(1.5), Value(3.0)}; call(G.between3_3835, undefined, t241008, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t241006, NM(836), SITE(152421), t241007, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3528), SITE(152422)))) {
(void)({ const Value t241010 = ({ const Value t241009 = get(t_99375, NM(1242), SITE(152423)); truthy(t241009) ? t241009 : Value(0.0); }); set(self, NM(1351), t241010, SITE(152424)); t241010; });
}
double s2_99382 = ({ const double t241014 = ({ Value t241013 = ({ const Value t241011 = get(t_99375, NM(1242), SITE(152425)); truthy(t241011) ? t241011 : Value(0.0); }); Jmin(num(t241013), ({ Value t241012 = get(self, NM(1351), SITE(152426)); (num(t241012) * (1.0 - num(get(self, NM(3528), SITE(152427))))); })); }); set(self, NM(1242), Value(t241014), SITE(152428)); t241014; });
if ((s2_99382 > 0.02)) {
{
{ Value n3_99398 = ({ const Value t241016 = self; ({ const Value t241017[] = {Value(7.0), Value((8.0 + (34.0 * s2_99382))), dt_99376}; invoke(t241016, NM(2872), SITE(152429), t241017, uint32_t(3)); }); });
for (; truthy(({ const double t241018 = num(n3_99398); n3_99398 = Value((t241018 - 1.0)); t241018; })); ) {
(void)({ const Value t241019 = self; ({ const Value t241020[] = {Value(2.0), add(e_99380, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_99382))))), Value((num(get(g_99378, NM(454), SITE(152430))) * (0.5 + (0.4 * s2_99382)))), Value(({ double t241021 = (num(v_99377) * 0.6); (t241021 + (num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t241022[] = {Value(1.6), Value(3.2)}; call(G.between3_3835, undefined, t241022, uint32_t(2)); }), ({ const Value t241023[] = {Value(1.6), Value(3.0)}; call(G.between3_3835, undefined, t241023, uint32_t(2)); }), Value((0.7 + s2_99382))}; invoke(t241019, NM(836), SITE(152431), t241020, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(741), SITE(152432))) && less(v_99377, Value(0.5), 0)) && less(get(t_99375, NM(1820), SITE(152433)), Value(4.0), 3))) {
(void)({ const Value t241024 = self; ({ const Value t241025[] = {x_99379}; invoke(t241024, NM(3551), SITE(152434), t241025, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t241031 = ({ const bool t241026 = less(get(self, NM(3528), SITE(152435)), Value(0.9), 1); !t241026 ? Value(t241026) : get(self, NM(741), SITE(152436)); }); !truthy(t241031) ? t241031 : Value(less(({ const Value t241027 = self; const Value t241029 = get(t241027, NM(3527), SITE(152437)); const Value t241030 = add(t241029, dt_99376); set(t241027, NM(3527), t241030, SITE(152438)); t241030; }), Value(14.0), 0)); }))) {
{ Value n3_99399 = ({ const Value t241033 = self; ({ const Value t241034[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3527), SITE(152439)))) / 4.5)))), dt_99376}; invoke(t241033, NM(2872), SITE(152440), t241034, uint32_t(3)); }); });
for (; truthy(({ const double t241035 = num(n3_99399); n3_99399 = Value((t241035 - 1.0)); t241035; })); ) {
(void)({ const Value t241036 = self; ({ const Value t241037[] = {Value(1.0), add(e_99380, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_99378, NM(454), SITE(152441))) * 0.6)), Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t241038[] = {Value(0.8), Value(1.6)}; call(G.between3_3835, undefined, t241038, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t241036, NM(836), SITE(152442), t241037, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// seam 145852
Value w16977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_99701 = ({ const Value t241859 = get(self, NM(1062), SITE(153285)); truthy(t241859) ? t241859 : G.FILL2_4611; }); double l_99702 = (equal(element(c2_99701, 0.0), TX(1442)) ? (({ double t241870 = ({ double t241866 = (num(({ const Value t241860[] = {({ const Value t241861 = c2_99701; ({ const Value t241862[] = {Value(1.0), Value(3.0)}; invoke(t241861, NM(231), SITE(153287), t241862, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(153286)), undefined, t241860, uint32_t(2)); })) * 0.3); (t241866 + (num(({ const Value t241863[] = {({ const Value t241864 = c2_99701; ({ const Value t241865[] = {Value(3.0), Value(5.0)}; invoke(t241864, NM(231), SITE(153289), t241865, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(153288)), undefined, t241863, uint32_t(2)); })) * 0.59)); }); (t241870 + (num(({ const Value t241867[] = {({ const Value t241868 = c2_99701; ({ const Value t241869[] = {Value(5.0), Value(7.0)}; invoke(t241868, NM(231), SITE(153291), t241869, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(153290)), undefined, t241867, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_99702 < 0.15) ? TX(13934) : TX(2713));
}
// mix14 146352
Value w17017(const Call& c) { (void)c;     Value a2_99955 = c[0]; Value b_99956 = c[1]; Value f3_99957 = c[2]; 
return add(a2_99955, Value(((num(b_99956) - num(a2_99955)) * num(f3_99957))));
}
// F6 149723
Value f17354(Value type_101385, double f3_101386, Value c2_101368) { 
Value b2_101387 = ({ const Value t247210 = c2_101368; invoke(t247210, NM(3743), SITE(158399), nullptr, uint32_t(0)); });
(void)({ const Value t247211 = type_101385; set(b2_101387, NM(119), t247211, SITE(158400)); t247211; });
(void)({ const double t247212 = f3_101386; set(get(b2_101387, NM(3744), SITE(158401)), NM(526), Value(t247212), SITE(158402)); t247212; });
return b2_101387;
}
// decode 149766
Value w17355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_101388 = c[0]; 
return ({ const Value t247217 = ({ const Value t247215 = ({ const Value t247213 = self; ({ const Value t247214[] = {id_101388}; invoke(t247213, NM(1244), SITE(158403), t247214, uint32_t(1)); }); }); ({ const Value t247216[] = {Value(function(w17356, "", 1, {self}, 2))}; invoke(t247215, NM(1255), SITE(158404), t247216, uint32_t(1)); }); }); ({ const Value t247218[] = {Value(function(w17358, "", 0, {}, 2))}; invoke(t247217, NM(2664), SITE(158405), t247218, uint32_t(1)); }); });
}
// function 149990
Value w17422(const Call& c) { Globals& G = *now_; (void)c;     Value e_101507 = c[0]; 
return Value((({ Value t247857 = ({ const Value t247854[] = {e_101507, TX(1997), TX(1996), TX(904)}; call(G.at13_4799, undefined, t247854, uint32_t(4)); }); (num(t247857) * num(({ const Value t247855 = e_101507; ({ const Value t247856[] = {Value(0.0), Value(5.0)}; invoke(t247855, NM(404), SITE(158855), t247856, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150009
Value w17439(const Call& c) { Globals& G = *now_; (void)c;     Value e_101524 = c[0]; 
return Value((({ Value t247975 = ({ const Value t247972[] = {e_101524, TX(14207), TX(14209), TX(2138), TX(63)}; call(G.at13_4799, undefined, t247972, uint32_t(5)); }); (num(t247975) * num(({ const Value t247973 = e_101524; ({ const Value t247974[] = {Value(0.0), Value(5.0)}; invoke(t247973, NM(404), SITE(158911), t247974, uint32_t(2)); }); }))); }) * 0.9));
}
// big2 150134
Value w17554(const Call& c) { Globals& G = *now_; (void)c;     Value e_101639 = c[0]; 
return ({ const Value t248782[] = {e_101639, TX(188), TX(131), TX(132), TX(6703), TX(198), TX(39), TX(14202), TX(1994), TX(2010), TX(6560), TX(14220), TX(14207), TX(14209), TX(2138), TX(63), TX(1999), TX(411), TX(14231), TX(14224), TX(2168), TX(1994)}; call(G.at13_4799, undefined, t248782, uint32_t(22)); });
}
// function 150178
Value w17590(const Call& c) { (void)c;     Value e_101678 = c[0]; 
return ({ const Value t248921 = e_101678; ({ const Value t248922[] = {Value(285.0), Value(110.0)}; invoke(t248921, NM(421), SITE(159354), t248922, uint32_t(2)); }); });
}
// clear 150386
Value w17747(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t249969 = 0.0; set(self, NM(152), Value(t249969), SITE(159925)); t249969; });
(void)({ const Value t249970 = Value(array()); set(self, NM(832), t249970, SITE(159926)); t249970; });
(void)({ const Value t249971 = Value(array()); set(self, NM(2023), t249971, SITE(159927)); t249971; });
(void)({ const Value t249972 = construct(global(NM(422), SITE(159928)), nullptr, uint32_t(0)); set(self, NM(2953), t249972, SITE(159929)); t249972; });
(void)({ const Value t249973 = construct(global(NM(422), SITE(159930)), nullptr, uint32_t(0)); set(self, NM(12), t249973, SITE(159931)); t249973; });
(void)({ const Value t249974 = construct(global(NM(422), SITE(159932)), nullptr, uint32_t(0)); set(self, NM(3766), t249974, SITE(159933)); t249974; });
(void)({ const Value t249975 = Value(array()); set(self, NM(3767), t249975, SITE(159934)); t249975; });
(void)({ const double t249976 = 0.0; set(self, NM(3440), Value(t249976), SITE(159935)); t249976; });
(void)({ const double t249977 = 0.0; set(self, NM(525), Value(t249977), SITE(159936)); t249977; });
(void)({ const double t249979 = (8.0 + (20.0 * num(({ const Value t249978 = self; invoke(t249978, NM(1305), SITE(159937), nullptr, uint32_t(0)); })))); set(self, NM(486), Value(t249979), SITE(159938)); t249979; });
(void)({ const double t249980 = 0.0; set(self, NM(552), Value(t249980), SITE(159939)); t249980; });
(void)({ const double t249981 = (-9.0); set(self, NM(121), Value(t249981), SITE(159940)); t249981; });
(void)({ const double t249982 = (-1000000000.0); set(self, NM(3264), Value(t249982), SITE(159941)); t249982; });
(void)({ const bool t249983 = false; set(self, NM(3768), Value(t249983), SITE(159942)); t249983; });
(void)({ const Value t249984 = null; set(self, NM(1680), t249984, SITE(159943)); t249984; });
(void)({ const double t249985 = (-1000000000.0); set(self, NM(1371), Value(t249985), SITE(159944)); t249985; });
(void)({ const double t249986 = (-1000000000.0); set(self, NM(2896), Value(t249986), SITE(159945)); t249986; });
(void)({ const Value t249987 = Value(array()); set(self, NM(116), t249987, SITE(159946)); t249987; });
(void)({ const Value t249988 = null; set(self, NM(246), t249988, SITE(159947)); t249988; });
(void)({ const double t249989 = 0.0; set(self, NM(838), Value(t249989), SITE(159948)); t249989; });
(void)({ const double t249990 = 0.0; set(self, NM(3759), Value(t249990), SITE(159949)); t249990; });
(void)({ const Value t249991 = Value(object()); set(self, NM(2053), t249991, SITE(159950)); t249991; });
(void)({ const Value t249992 = Value(object()); set(self, NM(3769), t249992, SITE(159951)); t249992; });
(void)({ const double t249993 = 0.0; set(self, NM(3770), Value(t249993), SITE(159952)); t249993; });
(void)({ const Value t249994 = null; set(self, NM(3771), t249994, SITE(159953)); t249994; });
(void)({ const Value t249995 = null; set(self, NM(406), t249995, SITE(159954)); t249995; });
(void)({ const double t249997 = (70.0 + (90.0 * num(({ const Value t249996 = self; invoke(t249996, NM(1305), SITE(159955), nullptr, uint32_t(0)); })))); set(self, NM(414), Value(t249997), SITE(159956)); t249997; });
(void)({ const Value t249998 = Value(array()); set(self, NM(228), t249998, SITE(159957)); t249998; });
(void)({ const double t249999 = 3.0; set(self, NM(895), Value(t249999), SITE(159958)); t249999; });
(void)({ const Value t250001 = ({ const Value t250000 = get(self, NM(1819), SITE(159959)); !t250000.none() ? t250000 : Value(0.0); }); set(self, NM(1819), t250001, SITE(159960)); t250001; });
return undefined;
}
// function 151191
Value w17843(const Call& c) { (void)c;     Value v_102224 = c[0]; 
return Value((less(get(v_102224, NM(57), SITE(161284)), Value(10.0), 3) && less(get(v_102224, NM(57), SITE(161285)), Value(13.0), 2)));
}
// filter 152047
Value f17931(Value type_102605, double f3_102606, Value c2_102574) { 
Value q2_102607 = ({ const Value t252758 = c2_102574; invoke(t252758, NM(3743), SITE(162562), nullptr, uint32_t(0)); });
(void)({ const Value t252759 = type_102605; set(q2_102607, NM(119), t252759, SITE(162563)); t252759; });
(void)({ const double t252760 = f3_102606; set(get(q2_102607, NM(3744), SITE(162564)), NM(526), Value(t252760), SITE(162565)); t252760; });
(void)({ const double t252761 = (-6.0); set(get(q2_102607, NM(1192), SITE(162566)), NM(526), Value(t252761), SITE(162567)); t252761; });
return q2_102607;
}
// pick 152605
Value w18015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102870 = c[0]; Box* g_102871 = box(c[1]); 
if (truthy(({ Value t253566; t253566 = ({ const Value t253567 = get(self, NM(677), SITE(163274)); if (t253567.none()) goto L253565; get(t253567, NM(124), SITE(163275)); }); L253565: t253566; }))) {
return ({ const Value t253577 = ({ const Value t253568 = self; ({ const Value t253569[] = {g_102871->v}; invoke(t253568, NM(3352), SITE(163276), t253569, uint32_t(1)); }); }); truthy(t253577) ? t253577 : (truthy(({ const Value t253576 = ({ Value t253573 = G.ELSE_4865; element(t253573, g_102871->v); }); !truthy(t253576) ? t253576 : Value(!truthy(({ const Value t253574 = G.NOELSE_4871; ({ const Value t253575[] = {g_102871->v}; invoke(t253574, NM(58), SITE(163278), t253575, uint32_t(1)); }); }))); })) ? ({ const Value t253570 = self; ({ const Value t253571[] = {({ Value t253572 = G.ELSE_4865; element(t253572, g_102871->v); })}; invoke(t253570, NM(3352), SITE(163277), t253571, uint32_t(1)); }); }) : null); });
}
Value V4_102872 = element(get(self, NM(187), SITE(163279)), who4_102870);
if (!truthy(V4_102872)) {
return null;
}
if (truthy(({ const Value t253578 = g_102871->v; ({ const Value t253579[] = {TX(2884)}; invoke(t253578, NM(305), SITE(163280), t253579, uint32_t(1)); }); }))) {
{
const Value t253582 = listOf(({ const Value t253580 = g_102871->v; ({ const Value t253581[] = {TX(2884)}; invoke(t253580, NM(20), SITE(163281), t253581, uint32_t(1)); }); })); Value grp_102887 = element(t253582, 0.0); Value c2_102888 = ({ Value t253584; t253584 = ({ const Value t253585 = element(V4_102872, grp_102887); if (t253585.none()) goto L253583; ({ const Value t253586[] = {Value(function(w18016, "", 1, {Value(reinterpret_cast<uint64_t>(g_102871), 0)}, 2))}; invoke(t253585, NM(380), SITE(163282), t253586, uint32_t(1)); }); }); L253583: t253584; });
if (truthy(c2_102888)) {
return c2_102888;
}
(void)(g_102871->v = grp_102887);
}
}
Value l_102873 = element(V4_102872, g_102871->v);
if (!truthy(l_102873)) {
return (truthy(({ Value t253590 = G.ELSE_4865; element(t253590, g_102871->v); })) ? ({ const Value t253587 = self; ({ const Value t253588[] = {who4_102870, ({ Value t253589 = G.ELSE_4865; element(t253589, g_102871->v); })}; invoke(t253587, NM(959), SITE(163283), t253588, uint32_t(2)); }); }) : null);
}
{
Value q2_102890 = ({ const Value t253591 = l_102873; ({ const Value t253592[] = {Value(function(w18017, "", 1, {who4_102870, self}, 2))}; invoke(t253591, NM(53), SITE(163284), t253592, uint32_t(1)); }); });
if (truthy(lengthOf(q2_102890, SITE(163285)))) {
(void)(l_102873 = q2_102890);
}
}
Value lim9_102874 = ({ Value t253593 = G.LIMIT_4864; element(t253593, get(get(self, NM(199), SITE(163286)), NM(1083), SITE(163287))); }); Value tame2_102875 = ({ const Value t253594 = l_102873; ({ const Value t253595[] = {Value(function(w18018, "", 1, {lim9_102874}, 2))}; invoke(t253594, NM(53), SITE(163288), t253595, uint32_t(1)); }); }); double low9_102876 = num(({ const Value t253596 = global(NM(14), SITE(163289)); ({ Arr* t253597 = array(1); spread(t253597, ({ const Value t253598 = l_102873; ({ const Value t253599[] = {Value(function(w18019, "", 1, {}, 2))}; invoke(t253598, NM(16), SITE(163290), t253599, uint32_t(1)); }); })); const Value t253597r = invoke(t253596, NM(251), SITE(163291), t253597->a, uint32_t(t253597->n)); keep(t253597); t253597r; }); }));
(void)(l_102873 = (truthy(lengthOf(tame2_102875, SITE(163293))) ? tame2_102875 : ({ const Value t253600 = l_102873; ({ const Value t253601[] = {Value(function(w18020, "", 1, {Value(low9_102876)}, 2))}; invoke(t253600, NM(53), SITE(163292), t253601, uint32_t(1)); }); })));
Value past_102877 = ({ const Value t253603 = get(self, NM(2828), SITE(163294)); const Value t253604 = add(who4_102870, g_102871->v); Value t253602 = element(t253603, t253604); if (!truthy(t253602)) { t253602 = Value(array()); put(t253603, t253604, t253602); } t253602; }); double rare4_102878 = Jmin(1.0, ({ Value t253611 = lengthOf(l_102873, SITE(163295)); (num(t253611) / num(({ const Value t253610 = ({ Value t253606; t253606 = lengthOf(({ const Value t253608 = ({ const Value t253607 = get(self, NM(299), SITE(163296)); if (t253607.none()) goto L253605; element(t253607, add(who4_102870, g_102871->v)); }); if (t253608.none()) goto L253605; ({ const Value t253609[] = {Value(function(w18021, "", 1, {lim9_102874}, 2))}; invoke(t253608, NM(53), SITE(163297), t253609, uint32_t(1)); }); }), SITE(163298)); L253605: t253606; }); truthy(t253610) ? t253610 : Value(1.0); }))); })); Value ago_102879 = Value(function(w18022, "ago", 1, {past_102877, Value(rare4_102878)}, 2)); Value old3_102880 = ({ Value t253616 = ({ const Value t253614 = ({ const Value t253612 = l_102873; ({ const Value t253613[] = {ago_102879}; invoke(t253612, NM(16), SITE(163299), t253613, uint32_t(1)); }); }); ({ const Value t253615[] = {Value(function(w18023, "", 2, {}, 2))}; invoke(t253614, NM(68), SITE(163300), t253615, uint32_t(1)); }); }); element(t253616, Jmax(0.0, (std::ceil((num(lengthOf(l_102873, SITE(163301))) * 0.3)) - 1.0))); }); Value pool4_102881 = ({ const Value t253617 = l_102873; ({ const Value t253618[] = {Value(function(w18024, "", 1, {ago_102879, old3_102880, past_102877, Value(rare4_102878)}, 2))}; invoke(t253617, NM(53), SITE(163302), t253618, uint32_t(1)); }); }); Value w_102882 = ({ const Value t253619 = pool4_102881; ({ const Value t253620[] = {Value(function(w18025, "", 1, {self}, 2))}; invoke(t253619, NM(16), SITE(163303), t253620, uint32_t(1)); }); });
double r_102883 = ({ Value t253624 = ({ const Value t253621 = self; invoke(t253621, NM(1305), SITE(163304), nullptr, uint32_t(0)); }); (num(t253624) * num(({ const Value t253622 = w_102882; ({ const Value t253623[] = {Value(function(w18026, "", 2, {}, 2)), Value(0.0)}; invoke(t253622, NM(469), SITE(163305), t253623, uint32_t(2)); }); }))); }); double k_102884 = 0.0;
while ((({ double t253625 = k_102884; (t253625 < (num(lengthOf(pool4_102881, SITE(163306))) - 1.0)); }) && ((r_102883 = ({ double t253626 = r_102883; (t253626 - num(element(w_102882, k_102884))); })) > 0.0))) {
(k_102884 = (k_102884 + 1.0));
}
Value id_102885 = get(element(pool4_102881, k_102884), NM(50), SITE(163307)); Value n3_102886 = ({ const Value t253627 = past_102877; ({ const Value t253628[] = {id_102885}; invoke(t253627, NM(382), SITE(163308), t253628, uint32_t(1)); }); });
if (less(n3_102886, Value(0.0), 3)) {
(void)({ const Value t253629 = past_102877; ({ const Value t253630[] = {n3_102886, Value(1.0)}; invoke(t253629, NM(343), SITE(163309), t253630, uint32_t(2)); }); });
}
(void)({ const Value t253631 = past_102877; ({ const Value t253632[] = {id_102885}; invoke(t253631, NM(1015), SITE(163310), t253632, uint32_t(1)); }); });
(void)({ const double t253633 = Jmin(num(lengthOf(past_102877, SITE(163311))), 40.0); set(past_102877, NM(55), Value(t253633), SITE(163312)); t253633; });
(void)({ const Value t253634 = self; invoke(t253634, NM(682), SITE(163313), nullptr, uint32_t(0)); });
return element(pool4_102881, k_102884);
}
// function 152928
Value w18087(const Call& c) { (void)c;     Value q2_103057 = c[0]; 
return q2_103057;
}
// function 154133
Value w18166(const Call& c) { (void)c;     Value v_103552 = c[0]; 
return ({ const Value t255769 = ({ const Value t255767 = Value(num(v_103552)); ({ const Value t255768[] = {Value(16.0)}; invoke(t255767, NM(1027), SITE(165104), t255768, uint32_t(1)); }); }); ({ const Value t255770[] = {Value(2.0), TX(10)}; invoke(t255769, NM(1028), SITE(165105), t255770, uint32_t(2)); }); });
}
// height 154158
Value f18172(Value X_103563, Value s2_103559, Value H6_103560, Value w_103558) { Globals& G = *now_; 
Value u_103564 = ({ const Value t255803[] = {Value((less(X_103563, s2_103559, 0) ? ((num(s2_103559) - 500.0) - num(X_103563)) : ((num(X_103563) - num(s2_103559)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_258, undefined, t255803, uint32_t(3)); });
return (less(u_103564, Value(0.0), 2) ? H6_103560 : ({ const Value t255804[] = {H6_103560, ({ const Value t255805 = w_103558; ({ const Value t255806[] = {X_103563}; invoke(t255805, NM(42), SITE(165136), t255806, uint32_t(1)); }); }), u_103564}; call(G.mix3_256, undefined, t255804, uint32_t(3)); }));
}
Value w18172(const Call& c) { (void)c; const Value s2_103559 = c.fn->held_()[0]; const Value H6_103560 = c.fn->held_()[1]; const Value w_103558 = c.fn->held_()[2]; return Value(f18172(c[0], s2_103559, H6_103560, w_103558)); }
// function 154642
Value w18241(const Call& c) { (void)c;   const Value far7_103990 = c.fn->held_()[0];  Value q2_104003 = c[0]; 
return Value((truthy(far7_103990) ? less(get(q2_104003, NM(142), SITE(165920)), Value((-7.15)), 0) : less(get(q2_104003, NM(142), SITE(165921)), Value((-7.15)), 3)));
}
// note2 156085
Value w18374(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_104588 = c[0]; Value long5_104589 = c[1]; 
(void)({ const Value t258677 = made(SHAPE(2502), {k_104588, get(self, NM(153), SITE(168032)), long5_104589}); set(self, NM(109), t258677, SITE(168033)); t258677; });
return undefined;
}
// function 157160
Value w18502(const Call& c) { (void)c;   const Value on13_105153 = c.fn->held_()[0]; const Value a2_105152 = c.fn->held_()[1];  Value p_105155 = c[0]; Value i_105156 = c[1]; 
Value s2_105157 = ({ const Value t260249[] = {i_105156}; call(on13_105153, undefined, t260249, uint32_t(1)); });
if (equal(get(p_105155, NM(992), SITE(169767)), s2_105157)) {
(void)({ const bool t260250 = !truthy(s2_105157); set(p_105155, NM(992), Value(t260250), SITE(169768)); t260250; });
}
if (!truthy(s2_105157)) {
return undefined;
}
Value t_105158 = ((std::fabs((num(i_105156) - num(a2_105152))) < 0.0001) ? TX(237) : glue({TX(14032), ({ const Value t260251 = Value(((num(i_105156) - num(a2_105152)) * 100.0)); ({ const Value t260252[] = {Value(3.0)}; invoke(t260251, NM(194), SITE(169769), t260252, uint32_t(1)); }); }), TX(14542)}));
if (!equal(get(get(p_105155, NM(80), SITE(169770)), NM(152), SITE(169771)), t_105158)) {
{
(void)({ const Value t260253 = t_105158; set(get(p_105155, NM(80), SITE(169772)), NM(152), t260253, SITE(169773)); t260253; });
(void)({ const Value t260254 = t_105158; set(get(p_105155, NM(22), SITE(169774)), NM(1533), t260254, SITE(169775)); t260254; });
}
}
return undefined;
}
// none 158643
Value w18612(const Call& c) { (void)c;      
return TX(14715);
}
// tease 158870
Value w18680(const Call& c) { (void)c;      
return TX(15001);
}
// none 159091
Value w18755(const Call& c) { (void)c;     Value x_105637 = c[0]; 
(void)({ const Value t261281 = TX(2866); set(get(x_105637, NM(201), SITE(170750)), NM(473), t261281, SITE(170751)); t261281; });
return TX(15273);
}
// log 159364
Value w18826(const Call& c) { (void)c;      
return TX(15576);
}
// function 160147
Value w18979(const Call& c) { (void)c;     Value x_105977 = c[0]; Value y_105978 = c[1]; 
return Value((num(y_105978) - num(x_105977)));
}
// short 160264
Value w19013(const Call& c) { (void)c;     Value n3_106033 = c[0]; 
return ({ const Value t261882 = ({ const Value t261878 = ({ const Value t261876 = ({ const Value t261875 = n3_106033; truthy(t261875) ? t261875 : TX(2); }); ({ const Value t261877[] = {TX(231)}; invoke(t261876, NM(20), SITE(171285), t261877, uint32_t(1)); }); }); ({ const Value t261879[] = {Value(0.0), Value((truthy(({ const Value t261880 = regex(TX(15640), ""); ({ const Value t261881[] = {n3_106033}; invoke(t261880, NM(230), SITE(171286), t261881, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t261878, NM(231), SITE(171287), t261879, uint32_t(2)); }); }); ({ const Value t261883[] = {TX(231)}; invoke(t261882, NM(17), SITE(171288), t261883, uint32_t(1)); }); });
}
// function 160856
Value w19160(const Call& c) { (void)c;   const Value v_106204 = c.fn->held_()[0];  Value p2_106208 = c[0]; 
return Value(equal(get(p2_106208, NM(159), SITE(171611)), v_106204));
}
// finance 160880
Value w19162(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106214 = c[0]; Value id_106215 = c[1]; 
(void)({ const Value t262289[] = {s2_106214}; call(G.free2_5216, undefined, t262289, uint32_t(1)); });
Value l_106216 = ({ const Value t262290 = get(s2_106214, NM(1793), SITE(171628)); ({ const Value t262291[] = {Value(function(w19163, "", 1, {id_106215}, 2))}; invoke(t262290, NM(380), SITE(171629), t262291, uint32_t(1)); }); });
(void)({ const Value t262292[] = {l_106216, TX(15702)}; call(G.need2_5215, undefined, t262292, uint32_t(2)); });
(void)({ const Value t262293[] = {Value((((less(get(l_106216, NM(546), SITE(171630)), Value(12000.0), 3) && less(get(s2_106214, NM(65), SITE(171631)), Value(40.0), 3)) && !truthy(get(s2_106214, NM(2036), SITE(171632)))) && !({ Value t262295 = get(get(s2_106214, NM(2003), SITE(171633)), NM(4004), SITE(171634)); less(t262295, ({ const Value t262294[] = {s2_106214}; call(G.stamp2_5142, undefined, t262294, uint32_t(1)); }), 1); }))), TX(15735)}; call(G.need2_5215, undefined, t262293, uint32_t(2)); });
(void)({ const Value t262296[] = {Value(less(lengthOf(get(s2_106214, NM(1427), SITE(171635)), SITE(171636)), Value(4.0), 0)), TX(15710)}; call(G.need2_5215, undefined, t262296, uint32_t(2)); });
Value down5_106217 = ({ const Value t262297[] = {Value((num(get(l_106216, NM(546), SITE(171637))) * 0.35))}; call(G.round52_5029, undefined, t262297, uint32_t(1)); }); double rest5_106218 = (num(get(l_106216, NM(546), SITE(171638))) - num(down5_106217));
(void)({ const Value t262298[] = {s2_106214, down5_106217}; call(G.cash_5218, undefined, t262298, uint32_t(2)); });
(void)({ const Value t262299 = made(SHAPE(2554), {Value(Jround((rest5_106218 * 1.12))), Value(rest5_106218), Value(Jround((rest5_106218 * 0.006))), get(get(l_106216, NM(970), SITE(171639)), NM(50), SITE(171640))}); set(s2_106214, NM(2036), t262299, SITE(171641)); t262299; });
(void)f5333(s2_106214, Value(rest5_106218), TX(3106));
(void)({ const Value t262300 = G.A2_5219; ({ const Value t262301[] = {s2_106214, id_106215}; invoke(t262300, NM(2168), SITE(171642), t262301, uint32_t(2)); }); });
(void)({ const Value t262302[] = {s2_106214, glue({({ const Value t262303[] = {Value(rest5_106218)}; call(G.money_5028, undefined, t262303, uint32_t(1)); }), TX(15736), ({ const Value t262304[] = {get(get(s2_106214, NM(2036), SITE(171643)), NM(1978), SITE(171644))}; call(G.money_5028, undefined, t262304, uint32_t(1)); }), TX(15737)})}; call(G.note_5105, undefined, t262302, uint32_t(2)); });
return undefined;
}
// mixture 161104
Value w19183(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106303 = c[0]; Value id_106304 = c[1]; Value k_106305 = c[2]; Value who4_106306 = c[3]; 
(void)({ const Value t262649[] = {s2_106303}; call(G.free2_5216, undefined, t262649, uint32_t(1)); });
Value c2_106307 = ({ const Value t262650[] = {s2_106303, id_106304}; call(G.own8_5143, undefined, t262650, uint32_t(2)); }); Value q2_106308 = ({ const Value t262651[] = {s2_106303, c2_106307, who4_106306}; call(G.mixJob_5223, undefined, t262651, uint32_t(3)); });
(void)({ const Value t262652[] = {Value(!truthy(({ Value t262654; t262654 = ({ const Value t262655 = c2_106307; if (t262655.none()) goto L262653; get(t262655, NM(2006), SITE(171874)); }); L262653: t262654; }))), TX(15784)}; call(G.need2_5215, undefined, t262652, uint32_t(2)); });
(void)({ const Value t262656[] = {({ const Value t262667 = ({ const Value t262661 = ({ const Value t262658 = c2_106307; !truthy(t262658) ? t262658 : ({ const Value t262657[] = {s2_106303, c2_106307}; call(G.ready6_5140, undefined, t262657, uint32_t(2)); }); }); !truthy(t262661) ? t262661 : ({ const Value t262659 = listed({TX(14847), TX(14181)}); ({ const Value t262660[] = {k_106305}; invoke(t262659, NM(305), SITE(171875), t262660, uint32_t(1)); }); }); }); !truthy(t262667) ? t262667 : Value(!truthy(({ const Value t262666 = ({ const bool t262665 = equal(({ Value t262663; t262663 = ({ const Value t262664 = get(c2_106307, NM(629), SITE(171876)); if (t262664.none()) goto L262662; get(t262664, NM(163), SITE(171877)); }); L262662: t262663; }), k_106305); !t262665 ? Value(t262665) : get(get(c2_106307, NM(629), SITE(171878)), NM(1251), SITE(171879)); }); !truthy(t262666) ? t262666 : get(get(c2_106307, NM(629), SITE(171880)), NM(2408), SITE(171881)); }))); }), TX(15785)}; call(G.need2_5215, undefined, t262656, uint32_t(2)); });
(void)({ const Value t262668[] = {s2_106303, get(q2_106308, NM(554), SITE(171882))}; call(G.cash_5218, undefined, t262668, uint32_t(2)); });
if (equal(who4_106306, TX(2963))) {
{
(void)({ const Value t262669[] = {s2_106303}; call(G.evening_5217, undefined, t262669, uint32_t(1)); });
(void)({ const Value t262672 = ({ const Value t262670[] = {({ Value t262671 = get(s2_106303, NM(2048), SITE(171883)); add(t262671, Value(((100.0 - num(get(s2_106303, NM(2048), SITE(171884)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp31_5024, undefined, t262670, uint32_t(3)); }); set(s2_106303, NM(2048), t262672, SITE(171885)); t262672; });
}
}
if (truthy(get(q2_106308, NM(554), SITE(171886)))) {
(void)f5333(s2_106303, Value((-num(get(q2_106308, NM(554), SITE(171887))))), TX(3014));
}
(void)({ const Value t262674 = made(SHAPE(2556), {k_106305, Value(!truthy(({ const Value t262673[] = {s2_106303, get(q2_106308, NM(956), SITE(171888))}; call(G.hit_5035, undefined, t262673, uint32_t(2)); }))), Value((equal(who4_106306, TX(2969)) || !!truthy(get(c2_106307, NM(2000), SITE(171889)))))}); set(c2_106307, NM(629), t262674, SITE(171890)); t262674; });
return undefined;
}
// finalName 161561
Value w19238(const Call& c) { Globals& G = *now_; (void)c;     Value i_106442 = c[0]; Value f3_106443 = c[1]; 
Value w_106444 = (truthy(({ const Value t263279[] = {i_106442}; call(G.bikey_5053, undefined, t263279, uint32_t(1)); })) ? (equal(({ const Value t263278[] = {i_106442}; call(G.bodyOf_118, undefined, t263278, uint32_t(1)); }), Value(12.0)) ? TX(15912) : TX(15913)) : TX(2));
return (truthy(w_106444) ? element(made(SHAPE(2558), {add(TX(15914), w_106444), add(TX(15915), w_106444), add(TX(15916), w_106444)}), f3_106443) : element(made(SHAPE(2558), {TX(15917), TX(15918), TX(15919)}), f3_106443));
}
// function 162799
Value w19362(const Call& c) { (void)c;   const Value p_106706 = c.fn->held_()[0];  const Value t264216 = listOf(c[0]); Value k_106709 = element(t264216, 0.0); Value n3_106710 = element(t264216, 1.0); 
return listed({n3_106710, ({ const Value t264217 = get(p_106706, NM(1980), SITE(173332)); ({ const Value t264218[] = {k_106709}; invoke(t264217, NM(305), SITE(173333), t264218, uint32_t(1)); }); })});
}
// trap 162906
Value w19452(const Call& c) { Globals& G = *now_; (void)c;     Value i_106865 = c[0]; 
return element(get(element(G.T4_5044, i_106865), NM(1936), SITE(174053)), 2.0);
}
// function 163016
Value w19484(const Call& c) { Globals& G = *now_; (void)c;   const Value land2_106924 = c.fn->held_()[0];  Value l_106926 = c[0]; 
return Value(equal(({ const Value t265062[] = {get(l_106926, NM(50), SITE(174201))}; call(G.landOf3_5175, undefined, t265062, uint32_t(1)); }), land2_106924));
}
// function 163871
Value w19557(const Call& c) { (void)c;     Value c2_107108 = c[0]; 
return ({ const Value t265605 = c2_107108; ({ const Value t265606[] = {TX(891), Value(function(w19558, "", 1, {c2_107108}, 2))}; invoke(t265605, NM(2285), SITE(174911), t265606, uint32_t(2)); }); });
}
// function 164514
Value w19656(const Call& c) { (void)c;     Value q2_107382 = c[0]; 
return get(q2_107382, NM(152), SITE(175591));
}
// on4 164689
Value w19704(const Call& c) { (void)c;     Value t_107422 = c[0]; Value a2_107423 = c[1]; Value b_107424 = c[2]; 
return Value((less(t_107422, a2_107423, 3) && less(t_107422, b_107424, 0)));
}
// function 165131
Value w19727(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107499 = c.fn->held_()[0]; const Value id_107500 = c.fn->held_()[1];  Value p2_107504 = c[0]; 
return ({ const Value t266597[] = {p2_107504, made(SHAPE(921), {({ Value t266600 = listed({TX(3937), TX(3912), TX(4360), TX(16575), TX(16576)}); element(t266600, ({ const Value t266598 = q2_107499; ({ const Value t266599[] = {Value(function(w19728, "", 1, {id_107500}, 2))}; invoke(t266598, NM(470), SITE(175754), t266599, uint32_t(1)); }); })); })})}; call(G.mug_1780, undefined, t266597, uint32_t(2)); });
}
// function 165381
Value w19777(const Call& c) { (void)c;     Value c2_107628 = c[0]; 
double u_107629 = (0.5 + (0.5 * std::sin((num(get(c2_107628, NM(152), SITE(176018))) * 0.23)))); Value q2_107630 = get(get(get(c2_107628, NM(677), SITE(176019)), NM(54), SITE(176020)), NM(2076), SITE(176021));
(void)({ const Value t266935 = get(c2_107628, NM(253), SITE(176022)); ({ const Value t266936[] = {({ const Value t266937 = c2_107628; ({ const Value t266938[] = {add(get(q2_107630, NM(7), SITE(176023)), Value(0.93))}; invoke(t266937, NM(113), SITE(176024), t266938, uint32_t(1)); }); }), Value(({ Value t266939 = get(get(c2_107628, NM(560), SITE(176025)), NM(118), SITE(176026)); (num(t266939) - (2.95 * num(get(get(c2_107628, NM(560), SITE(176027)), NM(163), SITE(176028))))); })), Value(function(w19778, "", 1, {Value(u_107629)}, 2))}; invoke(t266935, NM(54), SITE(176029), t266936, uint32_t(3)); }); });
return undefined;
}
// function 165383
Value w19778(const Call& c) { (void)c;   const double u_107629 = num(c.fn->held_()[0]);  Value p_107631 = c[0]; 
double L3_107632 = (0.25 + (0.75 * u_107629));
(void)({ const Value t266940 = p_107631; ({ const Value t266941[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_107632))})}), TX(16623), Value(0.003)}; invoke(t266940, NM(203), SITE(176030), t266941, uint32_t(3)); }); });
(void)({ const Value t266942 = p_107631; ({ const Value t266943[] = {Value(0.0), Value((-L3_107632)), Value(0.012), TX(16624), Value(0.0)}; invoke(t266942, NM(142), SITE(176031), t266943, uint32_t(5)); }); });
for (Walk t266944(listed({Value((-1.0)), Value(1.0)})); t266944.next();) { Value d_107633 = t266944.now();
{ double n3_107634 = 0.0;
for (; (n3_107634 < 3.0); (n3_107634 = (n3_107634 + 1.0))) {
(void)({ const Value t266946 = p_107631; ({ const Value t266947[] = {listed({listed({Value(0.0), Value((-L3_107632))}), listed({Value((num(d_107633) * 0.02)), Value((((-L3_107632) + 0.012) - (n3_107634 * 0.01)))}), listed({Value((num(d_107633) * 0.028)), Value((((-L3_107632) - 0.008) - (n3_107634 * 0.01)))})}), TX(16624), Value(0.003)}; invoke(t266946, NM(203), SITE(176032), t266947, uint32_t(3)); }); });
} }
}
return undefined;
}
// at 165641
Value w19821(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_107764 = c.fn->held_()[0]; const Value w_107763 = c.fn->held_()[1]; const Value P15_107761 = c.fn->held_()[2];  Value t_107765 = c[0]; 
double u_107766 = ({ Value t267224 = ({ const Value t267222[] = {t_107765, add(t0_107764, Value(0.2)), add(t0_107764, Value(0.9))}; call(G.S17_5375, undefined, t267222, uint32_t(3)); }); (num(t267224) * (1.0 - num(({ const Value t267223[] = {t_107765, add(t0_107764, Value(2.4)), add(t0_107764, Value(3.0))}; call(G.S17_5375, undefined, t267223, uint32_t(3)); })))); });
return made(SHAPE(2661), {({ const Value t267225 = w_107763; ({ const Value t267226[] = {t_107765}; invoke(t267225, NM(54), SITE(176236), t267226, uint32_t(1)); }); }), ((u_107766 > 0.02) ? listed({Value(function(w19822, "", 1, {P15_107761, Value(u_107766)}, 2))}) : Value(array()))});
}
// function 165661
Value w19829(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107779 = c[0]; 
const Value t267262 = c2_107779; needObject(t267262); Value P15_107780 = get(t267262, NM(677), SITE(176263)); Value x_107781 = add(get(get(get(P15_107780, NM(54), SITE(176264)), NM(2282), SITE(176265)), NM(7), SITE(176266)), Value(0.1)); Value w_107782 = ({ const Value t267263[] = {TX(2968), get(P15_107780, NM(475), SITE(176267)), made(SHAPE(935), {made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t267263, uint32_t(3)); });
(void)({ const Value t267266 = ({ const Value t267264 = w_107782; ({ const Value t267265[] = {x_107781, Value(1.0)}; invoke(t267264, NM(958), SITE(176268), t267265, uint32_t(2)); }); }); ({ const Value t267267[] = {Value(1.0)}; invoke(t267266, NM(688), SITE(176269), t267267, uint32_t(1)); }); });
Value t0_107783 = get(w_107782, NM(152), SITE(176270));
(void)({ const Value t267272 = ({ const Value t267270 = ({ const Value t267268 = w_107782; ({ const Value t267269[] = {TX(4163), Value(1.5), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.2), Value(0.24)})})})}; invoke(t267268, NM(962), SITE(176271), t267269, uint32_t(3)); }); }); ({ const Value t267271[] = {add(x_107781, Value(0.5)), Value(0.8)}; invoke(t267270, NM(958), SITE(176272), t267271, uint32_t(2)); }); }); ({ const Value t267273[] = {Value(1.0)}; invoke(t267272, NM(688), SITE(176273), t267273, uint32_t(1)); }); });
Value t2_107784 = get(w_107782, NM(152), SITE(176274));
(void)({ const Value t267278 = ({ const Value t267276 = ({ const Value t267274 = w_107782; ({ const Value t267275[] = {TX(4163), Value(1.5), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.2), Value(0.1)})})})}; invoke(t267274, NM(962), SITE(176275), t267275, uint32_t(3)); }); }); ({ const Value t267277[] = {add(x_107781, Value(0.95)), Value(0.8)}; invoke(t267276, NM(958), SITE(176276), t267277, uint32_t(2)); }); }); ({ const Value t267279[] = {Value(1.0)}; invoke(t267278, NM(688), SITE(176277), t267279, uint32_t(1)); }); });
Value t3_107785 = get(w_107782, NM(152), SITE(176278));
(void)({ const Value t267280 = w_107782; ({ const Value t267281[] = {TX(4163), Value(1.4), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.2), Value(0.3)})})})}; invoke(t267280, NM(962), SITE(176279), t267281, uint32_t(3)); }); });
Value t1_107786 = get(w_107782, NM(152), SITE(176280));
(void)({ const Value t267286 = ({ const Value t267284 = ({ const Value t267282 = w_107782; ({ const Value t267283[] = {TX(910), Value(1.6)}; invoke(t267282, NM(962), SITE(176281), t267283, uint32_t(2)); }); }); ({ const Value t267285[] = {get(P15_107780, NM(475), SITE(176282)), Value(1.0)}; invoke(t267284, NM(958), SITE(176283), t267285, uint32_t(2)); }); }); invoke(t267286, NM(76), SITE(176284), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_107782, NM(152), SITE(176285)), listed({listed({Value((num(t1_107786) - 3.2)), TX(2968), TX(16648)})}), ({ const Value t267287 = listed({add(t0_107783, Value(0.02)), add(t0_107783, Value(1.5)), t2_107784, add(t2_107784, Value(1.5)), t3_107785, t1_107786}); ({ const Value t267288[] = {Value(function(w19830, "", 2, {}, 2))}; invoke(t267287, NM(16), SITE(176286), t267288, uint32_t(1)); }); }), Value(function(w19831, "at", 1, {w_107782, t0_107783, t1_107786}, 2))});
}
// function 165683
Value w19838(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107797 = c.fn->held_()[0];  Value p2_107799 = c[0]; 
double f3_107800 = (less(t_107797, element(G.RING_5431, 0.0), 0) ? 9.0 : (less(t_107797, element(G.RING_5431, 1.0), 0) ? (num(t_107797) - num(element(G.RING_5431, 0.0))) : (num(t_107797) - num(element(G.RING_5431, 1.0)))));
(void)({ const Value t267320 = p2_107799; ({ const Value t267321[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(7237), Value(0.004)}; invoke(t267320, NM(203), SITE(176305), t267321, uint32_t(3)); }); });
{ double q2_107801 = 0.0;
for (; (q2_107801 < 14.0); (q2_107801 = (q2_107801 + 1.0))) {
(void)({ const Value t267323 = p2_107799; ({ const Value t267324[] = {Value(0.0), Value(0.0), Value(function(w19839, "", 1, {}, 2)), Value(({ double t267326 = (({ double t267325 = q2_107801; (t267325 * num(G.TAU72_5369)); }) / 14.0); (t267326 + (0.02 * std::sin((num(t_107797) * 40.0)))); }))}; invoke(t267323, NM(457), SITE(176306), t267324, uint32_t(4)); }); });
} }
(void)({ const Value t267327 = p2_107799; ({ const Value t267328[] = {Value(0.0), Value(0.0), Value(0.052), TX(4125)}; invoke(t267327, NM(142), SITE(176307), t267328, uint32_t(4)); }); });
(void)({ const Value t267329 = p2_107799; ({ const Value t267330[] = {Value(0.0), Value(0.0), Value(0.015), TX(4091), Value(0.0)}; invoke(t267329, NM(142), SITE(176308), t267330, uint32_t(5)); }); });
if ((f3_107800 < 0.6)) {
for (Walk t267331(listed({Value(0.09), Value(0.13), Value(0.17)})); t267331.next();) { Value e_107803 = t267331.now();
(void)({ const Value t267332 = p2_107799; ({ const Value t267333[] = {Value(0.0), Value(0.0), add(e_107803, Value((f3_107800 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16650), Value((0.7 - f3_107800)), TX(22)}), Value(0.006)}; invoke(t267332, NM(195), SITE(176309), t267333, uint32_t(7)); }); });
}
}
return undefined;
}
// plan 165759
Value w19876(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan8_7377;
}
// function 166308
Value w19941(const Call& c) { (void)c;   Box* s2_107953 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_107953->v = Value(Jmod((num(s2_107953->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 167263
Value w20072(const Call& c) { (void)c;      
return Value(1.0);
}
// z 168423
Value f20212(double a2_108656, Value c2_108649) { 
return glue({TX(94), c2_108649, TX(1), Value(a2_108656), TX(22)});
}
// function 169652
Value w20352(const Call& c) { (void)c;     Value q2_109052 = c[0]; 
return listed({q2_109052, TX(4013), Value((-3.0)), Value(0.15)});
}
// function 169663
Value w20358(const Call& c) { (void)c;     Value c2_109059 = c[0]; 
return Value((less(get(c2_109059, NM(132), SITE(178593)), Value(1.0), 3) && less(get(c2_109059, NM(132), SITE(178594)), Value(4.0), 0)));
}
// echoOf 169766
Value w20380(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_109079 = c[0]; 
return (truthy(element(G.ROOMS4_5614, kind3_109079)) ? kind3_109079 : ({ const Value t270568 = element(G.SAME2_5612, kind3_109079); truthy(t270568) ? t270568 : TX(2931); }));
}
// save 170474
Value w20457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t271424; t271424 = ({ const Value t271425 = get(self, NM(2266), SITE(179412)); const Value t271426 = get(t271425, NM(35), SITE(179413)); if (t271426.none()) goto L271423; ({ const Value t271427[] = {get(self, NM(2692), SITE(179414))}; call(t271426, t271425, t271427, uint32_t(1)); }); }); L271423: t271424; });
return undefined;
}
// person 170954
Value w20538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109563 = c[0]; Value m3_109564 = c[1]; Value s2_109565 = c[2]; 
Value V4_109566 = get(self, NM(560), SITE(180423)); double y_109567 = ({ double t272429 = ({ Value t272427 = get(V4_109566, NM(8), SITE(180424)); (num(t272427) - ({ Value t272426 = ({ const Value t272425 = get(m3_109564, NM(8), SITE(180425)); truthy(t272425) ? t272425 : Value(0.0); }); (num(t272426) * num(get(V4_109566, NM(163), SITE(180426)))); })); }); (t272429 - (truthy(get(m3_109564, NM(138), SITE(180429))) ? ({ double t272428 = (equal(get(self, NM(445), SITE(180427)), TX(2969)) ? 0.13 : 0.2); (t272428 * num(get(V4_109566, NM(163), SITE(180428)))); }) : 0.0)); }); Value a2_109568 = ({ const Value t272430 = V4_109566; ({ const Value t272431[] = {get(m3_109564, NM(7), SITE(180430))}; invoke(t272430, NM(113), SITE(180431), t272431, uint32_t(1)); }); }); Value L3_109569 = ({ const Value t272434 = ({ Value t272433 = G.LOOKS5_5599; element(t272433, ({ const Value t272432 = get(m3_109564, NM(121), SITE(180432)); truthy(t272432) ? t272432 : get(m3_109564, NM(949), SITE(180433)); })); }); truthy(t272434) ? t272434 : get(G.LOOKS5_5599, NM(950), SITE(180434)); });
(void)({ double t272435 = (0.3 * num(get(V4_109566, NM(163), SITE(180435)))); double t272436 = Jmax(2.0, (0.055 * num(get(V4_109566, NM(163), SITE(180436))))); f1852(x_109563, a2_109568, Value(y_109567), Value(t272435), Value(t272436), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_109570 = ({ Obj* t272437 = object(4); copyInto(t272437, L3_109569); copyInto(t272437, m3_109564); t272437->put(NM(163), ({ const Value t272438 = get(L3_109569, NM(163), SITE(180437)); truthy(t272438) ? t272438 : Value(1.0); })); t272437->put(NM(153), get(self, NM(152), SITE(180438))); Value{t272437}; });
if (truthy(({ const bool t272441 = ({ Value t272439 = get(o_109570, NM(141), SITE(180439)); !equal(t272439, ({ 0.0; undefined; })); }); !t272441 ? Value(t272441) : ({ const Value t272440 = get(o_109570, NM(58), SITE(180440)); truthy(t272440) ? t272440 : get(o_109570, NM(677), SITE(180441)); }); }))) {
(void)({ const double t272442 = 1.0; set(o_109570, NM(682), Value(t272442), SITE(180442)); t272442; });
}
(void)eraseName(o_109570, NM(7));
(void)eraseName(o_109570, NM(8));
(void)f586(x_109563, a2_109568, Value(y_109567), get(V4_109566, NM(163), SITE(180443)), o_109570);
if (truthy(({ const Value t272448 = ({ const Value t272446 = ({ Value t272444; t272444 = ({ const Value t272445 = get(self, NM(2188), SITE(180444)); if (t272445.none()) goto L272443; get(t272445, NM(2030), SITE(180445)); }); L272443: t272444; }); !truthy(t272446) ? t272446 : Value(equal(get(m3_109564, NM(58), SITE(180446)), TX(60))); }); !truthy(t272448) ? t272448 : Value((({ Value t272447 = get(V4_109566, NM(163), SITE(180447)); (num(t272447) * num(get(G.Pen2_1744, NM(138), SITE(180448)))); }) > 30.0)); }))) {
{
Value d_109571 = ({ const Value t272449 = get(m3_109564, NM(144), SITE(180449)); truthy(t272449) ? t272449 : Value(1.0); });
(void)({ const Value t272451 = ({ const Value t272450[] = {x_109563, get(V4_109566, NM(163), SITE(180450))}; construct(G.Pen2_1744, t272450, uint32_t(2)); }); ({ const Value t272452[] = {add(a2_109568, Value(({ double t272453 = (num(d_109571) * 0.33); (t272453 * num(get(V4_109566, NM(163), SITE(180451)))); }))), Value((y_109567 - ({ double t272455 = (({ Value t272454 = get(m3_109564, NM(141), SITE(180452)); equal(t272454, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t272455 * num(get(V4_109566, NM(163), SITE(180453)))); }))), Value(function(w20539, "", 1, {self}, 2))}; invoke(t272451, NM(54), SITE(180454), t272452, uint32_t(3)); }); });
}
}
return undefined;
}
// back 171336
Value w20619(const Call& c) { (void)c;     Value p_109773 = c[0]; Value P15_109774 = c[1]; 
(void)({ const Value t273002 = p_109773; ({ const Value t273003[] = {add(get(P15_109774, NM(157), SITE(180981)), Value(0.1)), Value(0.02), Value(function(w20620, "", 1, {}, 2))}; invoke(t273002, NM(457), SITE(180982), t273003, uint32_t(3)); }); });
return undefined;
}
// function 171859
Value w20702(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_109966 = c.fn->held_()[0];  Value id_109973 = c[0]; 
(void)({ Value t273410 = get(self, NM(2164), SITE(181295)); ({ const Value t273409 = ({ const Value t273408 = ({ Value t273406; t273406 = ({ const Value t273407 = element(G.BY_5591, id_109973); if (t273407.none()) goto L273405; element(t273407, 3.0); }); L273405: t273406; }); truthy(t273408) ? t273408 : TX(2); }); set(t273410, NM(83), t273409, SITE(181296)); t273409; }); });
(void)({ Value t273412; t273412 = ({ const Value t273413 = app_109966; const Value t273414 = get(t273413, NM(2356), SITE(181297)); if (t273414.none()) goto L273411; ({ const Value t273415[] = {get(self, NM(538), SITE(181298)), id_109973}; call(t273414, t273413, t273415, uint32_t(2)); }); }); L273411: t273412; });
return undefined;
}
// walkRound 171953
Value w20715(const Call& c) { Globals& G = *now_; (void)c;     Value s2_109989 = c[0]; Value id_109990 = c[1]; 
Value l_109991 = ({ const Value t273566 = get(s2_109989, NM(1793), SITE(181433)); ({ const Value t273567[] = {Value(function(w20716, "", 1, {id_109990}, 2))}; invoke(t273566, NM(380), SITE(181434), t273567, uint32_t(1)); }); });
return (truthy(l_109991) ? made(SHAPE(982), {TX(91), ({ const Value t273568[] = {s2_109989, l_109991, G.coatOf_5118}; call(G.dataOf_5676, undefined, t273568, uint32_t(3)); })}) : null);
}
// function 171986
Value w20724(const Call& c) { (void)c;   const Value o_110010 = c.fn->held_()[0];  Value x_110011 = c[0]; Value k_110012 = c[1]; 
return f755(x_110011, TX(1132), Value(0.0), Value(0.0), k_110012, ({ Obj* t273589 = object(2); t273589->put(NM(4), Value(1.0)); copyInto(t273589, o_110010); Value{t273589}; }));
}
// topAt 172096
Value w20744(const Call& c) { Globals& G = *now_; (void)c;     Value a2_110102 = c[0]; 
double i_110103 = 0.0;
while ((({ double t273745 = i_110103; (t273745 < (num(lengthOf(G.TOP10_5730, SITE(181513))) - 2.0)); }) && less(element(({ Value t273746 = G.TOP10_5730; element(t273746, (i_110103 + 1.0)); }), 0.0), a2_110102, 0))) {
(i_110103 = (i_110103 + 1.0));
}
const Value t273749 = listOf(listed({({ Value t273747 = G.TOP10_5730; element(t273747, i_110103); }), ({ Value t273748 = G.TOP10_5730; element(t273748, (i_110103 + 1.0)); })})); Value p_110104 = element(t273749, 0.0); Value q2_110105 = element(t273749, 1.0);
return ({ const Value t273750[] = {element(p_110104, 1.0), element(q2_110105, 1.0), ({ const Value t273751[] = {Value(({ double t273753 = (num(a2_110102) - num(element(p_110104, 0.0))); (t273753 / ({ Value t273752 = element(q2_110105, 0.0); (num(t273752) - num(element(p_110104, 0.0))); })); }))}; call(G.clamp48_5709, undefined, t273751, uint32_t(1)); })}; call(G.mix34_5710, undefined, t273750, uint32_t(3)); });
}
// lamps 172435
Value w20787(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110331 = c[0]; 
Value l_110332 = ({ const Value t274249 = G.lot3_5749; ({ const Value t274250[] = {c2_110331}; invoke(t274249, NM(842), SITE(181764), t274250, uint32_t(1)); }); }); Value P15_110333 = ({ const Value t274251 = G.lot3_5749; ({ const Value t274252[] = {l_110332}; invoke(t274251, NM(916), SITE(181765), t274252, uint32_t(1)); }); }); Value X_110334 = ({ const Value t274253 = G.lot3_5749; ({ const Value t274254[] = {l_110332}; invoke(t274253, NM(406), SITE(181766), t274254, uint32_t(1)); }); }); Value G17_110335 = ({ const Value t274255 = G.lot3_5749; ({ const Value t274256[] = {c2_110331}; invoke(t274255, NM(224), SITE(181767), t274256, uint32_t(1)); }); });
return ({ Arr* t274257 = array(2); spread(t274257, ({ const Value t274258 = P15_110333; ({ const Value t274259[] = {Value(function(w20788, "", 2, {c2_110331}, 2))}; invoke(t274258, NM(500), SITE(181768), t274259, uint32_t(1)); }); })); t274257->push(listed({X_110334, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G17_110335)))})); Value{t274257}; });
}
// function 172636
Value w20808(const Call& c) { Globals& G = *now_; (void)c;   const Value w_110429 = c.fn->held_()[0]; const double rear2_110432 = num(c.fn->held_()[1]); const Value r_110433 = c.fn->held_()[2]; const double a2_110431 = num(c.fn->held_()[3]); const Value c2_110428 = c.fn->held_()[4];  Value p2_110435 = c[0]; 
if (truthy(get(w_110429, NM(1164), SITE(181973)))) {
(void)({ const Value t274591 = p2_110435; ({ const Value t274592[] = {get(w_110429, NM(113), SITE(181974)), Value(0.0), Value(function(w20809, "", 1, {w_110429}, 2))}; invoke(t274591, NM(457), SITE(181975), t274592, uint32_t(3)); }); });
}
(void)({ const Value t274593 = p2_110435; ({ const Value t274594[] = {Value((rear2_110432 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t274593, NM(340), SITE(181976), t274594, uint32_t(4)); }); });
(void)({ const Value t274595[] = {p2_110435, Value(rear2_110432), Value(0.0), Value(function(w20810, "", 2, {r_110433, Value(a2_110431), c2_110428, w_110429}, 2))}; call(G.px2_5719, undefined, t274595, uint32_t(4)); });
return undefined;
}
// function 173492
Value w20898(const Call& c) { (void)c;   const Value e_110874 = c.fn->held_()[0]; const Value q2_110872 = c.fn->held_()[1];  Value p_110875 = c[0]; 
return ({ const Value t275861 = p_110875; ({ const Value t275862[] = {Value((-0.078)), Value((-0.045)), Value(function(w20899, "", 1, {e_110874}, 2)), Value((0.1 - (0.05 * num(q2_110872)))), Value(0.0262)}; invoke(t275861, NM(457), SITE(183162), t275862, uint32_t(5)); }); });
}
// function 174276
Value w21021(const Call& c) { (void)c;     Value m3_111288 = c[0]; Value n3_111289 = c[1]; 
return Value((num(m3_111288) - num(n3_111289)));
}
// phorn 175180
Value w21150(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111803 = c[0]; 
return (truthy(get(q2_111803, NM(2144), SITE(184442))) ? made(SHAPE(2814), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6854), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(1037), Value((-13.0)), Value(0.5)})}), Value(function(w21151, "back", 1, {}, 2)), Value(function(w21152, "live", 2, {}, 2))}) : made(SHAPE(2817), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5864, listed({listed({Value(0.4), TX(14292), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14293), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14294), Value((-7.0)), Value(0.6)})}), Value(function(w21154, "back", 3, {}, 2)), Value(function(w21155, "live", 2, {}, 2))}));
}
// car3 175281
Value f21169(Value q2_111837, Value p_111838, double a2_111840) { Globals& G = *now_; 
return ({ const Value t278205 = get(q2_111837, NM(1798), SITE(184478)); truthy(t278205) ? t278205 : ({ const Value t278204[] = {p_111838, get(q2_111837, NM(886), SITE(184479)), Value(a2_111840)}; call(G.auto_5851, undefined, t278204, uint32_t(3)); }); });
}
// back 176694
Value w21379(const Call& c) { Globals& G = *now_; (void)c;     Value p_112489 = c[0]; Value w_112490 = c[1]; Value h4_112491 = c[2]; 
(void)({ const Value t279911[] = {p_112489, w_112490, h4_112491, made(SHAPE(2858), {listed({TX(4807), TX(17941)}), listed({TX(17942), TX(17943)}), TX(17944), TX(17945), Value(0.7), Value(0.2)})}; call(G.strip3_5929, undefined, t279911, uint32_t(4)); });
(void)({ const Value t279912[] = {p_112489, Value(4.5), Value(0.42)}; call(G.eye3_5906, undefined, t279912, uint32_t(3)); });
(void)({ const Value t279913[] = {p_112489, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_5907, undefined, t279913, uint32_t(4)); });
(void)({ const Value t279914[] = {p_112489, w_112490, Value((-0.42)), TX(17893), TX(17894), Value(30.0)}; call(G.grass2_5900, undefined, t279914, uint32_t(6)); });
return undefined;
}
// ruled 177478
Value w21502(const Call& c) { Globals& G = *now_; (void)c;     Value p_112785 = c[0]; Value w_112786 = c[1]; Value h4_112787 = c[2]; Value n3_112788 = c[3]; Value t280875 = c[4]; if (t280875.undef()) t280875 = TX(17910); Value c2_112789 = t280875; 
(void)({ const Value t280876 = p_112785; ({ const Value t280877[] = {Value(0.0), Value(0.0), w_112786, h4_112787, TX(17909), G.INK22_5892, Value(0.002), Value(0.0016)}; invoke(t280876, NM(157), SITE(185700), t280877, uint32_t(8)); }); });
{ double i_112790 = 1.0;
for (; less(Value(i_112790), n3_112788, 0); (i_112790 = (i_112790 + 1.0))) {
(void)({ const Value t280879 = p_112785; ({ const Value t280880[] = {listed({listed({Value(0.008), Value(((i_112790 * num(h4_112787)) / num(n3_112788)))}), listed({Value((num(w_112786) - 0.008)), Value(((i_112790 * num(h4_112787)) / num(n3_112788)))})}), c2_112789, Value(0.0008)}; invoke(t280879, NM(203), SITE(185701), t280880, uint32_t(3)); }); });
} }
return undefined;
}
// function 178189
Value w21660(const Call& c) { Globals& G = *now_; (void)c;     Value p_113288 = c[0]; Value w_113289 = c[1]; Value h4_113290 = c[2]; 
(void)({ const Value t282059[] = {p_113288, w_113289, h4_113290, made(SHAPE(2930), {Value(0.46), listed({TX(18310), TX(18311)}), listed({TX(18312), TX(18313)}), TX(18314), TX(18315), listed({Value(0.8), Value(0.14)})})}; call(G.FAR13_5943, undefined, t282059, uint32_t(4)); });
(void)({ const Value t282060 = p_113288; ({ const Value t282061[] = {Value((-0.1)), Value((num(h4_113290) * 0.9)), add(w_113289, Value(0.2)), Value((num(h4_113290) * 0.2)), TX(18179), G.INK22_5892, Value(0.0), Value(0.005)}; invoke(t282060, NM(157), SITE(186243), t282061, uint32_t(8)); }); });
(void)({ const Value t282062 = p_113288; ({ const Value t282063[] = {listed({listed({Value(1.42), Value((num(h4_113290) * 0.9))}), listed({Value(1.52), Value((num(h4_113290) * 0.9))}), listed({Value(1.8), Value((num(h4_113290) * 0.24))}), listed({Value(1.7), Value((num(h4_113290) * 0.24))})}), TX(18179), G.INK22_5892, Value(0.005)}; invoke(t282062, NM(253), SITE(186244), t282063, uint32_t(4)); }); });
(void)({ const Value t282064 = p_113288; ({ const Value t282065[] = {Value((-0.1)), Value((num(h4_113290) * 0.86)), add(w_113289, Value(0.2)), Value((num(h4_113290) * 0.045)), TX(311), Value(0.0)}; invoke(t282064, NM(157), SITE(186245), t282065, uint32_t(6)); }); });
return undefined;
}
// low8 178764
Value w21752(const Call& c) { (void)c;     Value v_113523 = c[0]; 
return (less(v_113523, Value(15.0), 0) ? TX(2826) : (less(v_113523, Value(38.0), 0) ? TX(212) : TX(2)));
}
// function 179252
Value w21854(const Call& c) { Globals& G = *now_; (void)c;     const Value t283781 = listOf(c[0]); Value to_113720 = element(t283781, 0.0); Value a2_113721 = element(t283781, 1.0); Value b_113722 = element(t283781, 2.0); 
return glue({TX(18490), to_113720, TX(18491), ({ const Value t283782[] = {b_113722}; call(G.h3_5968, undefined, t283782, uint32_t(1)); }), TX(6559), ({ const Value t283783[] = {a2_113721}; call(G.h3_5968, undefined, t283783, uint32_t(1)); }), TX(4920)});
}
// function 179286
Value w21873(const Call& c) { (void)c;     Value c2_113759 = c[0]; 
return Value(equal(({ Value t283946; t283946 = ({ const Value t283947 = get(c2_113759, NM(962), SITE(188149)); if (t283947.none()) goto L283945; element(t283947, 0.0); }); L283945: t283946; }), TX(3417)));
}
// function 179333
Value w21889(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_113794 = c.fn->held_()[0]; const Value c2_113791 = c.fn->held_()[1]; const bool shift_113797 = truthy(c.fn->held_()[2]);  const Value t284025 = listOf(c[0]); Value n3_113801 = element(t284025, 0.0); Value t_113802 = element(t284025, 1.0); 
return glue({TX(14536), (truthy(keys4_113794) ? TX(2) : ({ const Value t284026 = self; ({ const Value t284027[] = {n3_113801, c2_113791, Value(shift_113797)}; invoke(t284026, NM(4151), SITE(188229), t284027, uint32_t(3)); }); })), TX(2791), t_113802, TX(18501)});
}
// stands4 180606
Value w22057(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_6008, NM(1060), SITE(189430)), TX(2870)) && !G.shut2_6023) && (std::fabs(num(({ const Value t285246 = get(get(G.host3_5989, NM(979), SITE(189431)), NM(1904), SITE(189432)); truthy(t285246) ? t285246 : Value(0.0); }))) < 1.0)));
}
// bUp 180903
Value w22111(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_6165, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t285481 = G.cranking_6151; !truthy(t285481) ? t285481 : Value(!truthy(call(G.easy_6162, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t285482[] = {Value(false)}; call(G.crank6_6152, undefined, t285482, uint32_t(1)); });
}
if (truthy(G.spraying_6066)) {
(void)f6404(Value(false));
}
return undefined;
}
// nextMuch 181037
Value w22142(const Call& c) { Globals& G = *now_; (void)c;      
Value k_114156 = call(G.muchKey_6184, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t285635 = !truthy(k_114156); t285635 ? Value(t285635) : call(G.away2_6258, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t285637 = get(G.S36_6008, NM(1077), SITE(189795)); ({ const double t285636 = Jmod(num(add(element(get(G.S36_6008, NM(1077), SITE(189794)), k_114156), Value(1.0))), 4.0); put(t285637, k_114156, Value(t285636)); t285636; }); });
(void)({ const Value t285638 = G.store4_4747; ({ const Value t285639[] = {TX(3254), get(G.S36_6008, NM(1077), SITE(189796))}; invoke(t285638, NM(199), SITE(189797), t285639, uint32_t(2)); }); });
(void)f6405();
(void)({ const Value t285640[] = {({ Value t285641 = G.MUCH_6183; element(t285641, element(get(G.S36_6008, NM(1077), SITE(189798)), k_114156)); }), TX(18768)}; call(G.showEar_6179, undefined, t285640, uint32_t(2)); });
if ((equal(G.sheet9_6210, TX(18769)) || equal(G.sheet9_6210, TX(4868)))) {
(void)f6414(G.sheet9_6210, Value(true));
}
return undefined;
}
// function 181165
Value w22158(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycBox_6191, undefined, nullptr, uint32_t(0));
(void)({ const Value t285683[] = {({ const Value t285686 = ({ Value t285684 = G.BOXES4_6196; element(t285684, get(call(G.ruled2_6083, undefined, nullptr, uint32_t(0)), NM(112), SITE(189858))); }); truthy(t285686) ? t285686 : ({ Value t285685 = G.AUTOS_6197; element(t285685, get(call(G.ruled2_6083, undefined, nullptr, uint32_t(0)), NM(1406), SITE(189859))); }); })}; call(G.spellOut_6198, undefined, t285683, uint32_t(1)); });
return undefined;
}
// sound 181330
Value w22201(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t285923[] = {TX(1098), TX(18758), call(G.ears3_6176, undefined, nullptr, uint32_t(0)), get(G.S36_6008, NM(769), SITE(190107))}; call(G.ask_6222, undefined, t285923, uint32_t(4)); }), ({ const Value t285924[] = {TX(5069), TX(18929), get(G.S36_6008, NM(2398), SITE(190108)), Value(1.4)}; call(G.slide3_6226, undefined, t285924, uint32_t(4)); }), ({ const Value t285927 = ({ const Value t285925 = listed({listed({TX(1452), TX(18930)}), listed({TX(3054), TX(18920)}), listed({TX(2870), TX(18931)}), listed({TX(3176), TX(18932)}), listed({TX(2714), TX(18933)}), listed({TX(891), TX(18934)}), listed({TX(2885), TX(18935)}), listed({TX(18936), TX(18937)}), listed({TX(4671), TX(18938)}), listed({TX(14184), TX(18939)}), listed({TX(207), TX(18940)}), listed({TX(412), TX(18941)}), listed({TX(839), TX(18942)}), listed({TX(3863), TX(18943)}), listed({TX(18944), TX(18945)}), listed({TX(1239), TX(18946)})}); ({ const Value t285926[] = {Value(function(w22202, "", 1, {}, 2))}; invoke(t285925, NM(16), SITE(190109), t285926, uint32_t(1)); }); }); ({ const Value t285928[] = {TX(2)}; invoke(t285927, NM(17), SITE(190110), t285928, uint32_t(1)); }); }), ({ const Value t285929[] = {TX(18947), TX(18948), listed({TX(18903), TX(18949)}), get(G.S36_6008, NM(2404), SITE(190111)), TX(18950)}; call(G.ask_6222, undefined, t285929, uint32_t(5)); }), call(G.talks_6224, undefined, nullptr, uint32_t(0))});
}
// function 181340
Value w22211(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_114234 = c.fn->held_()[0];  const Value t285986 = listOf(c[0]); Value a2_114235 = element(t285986, 0.0); 
return ({ const Value t285988 = ({ const Value t285987[] = {element(get(G.pad2_6284, NM(16), SITE(190184)), a2_114235)}; call(G.codes_4975, undefined, t285987, uint32_t(1)); }); ({ const Value t285989[] = {c2_114234}; invoke(t285988, NM(305), SITE(190185), t285989, uint32_t(1)); }); });
}
// display 181422
Value w22242(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t286168[] = {made(SHAPE(2981), {({ Obj* t286169 = object(1); copyInto(t286169, G.DISPLAY_6005); Value{t286169}; }), ({ Obj* t286170 = object(2); copyInto(t286170, get(G.S36_6008, NM(2426), SITE(190313))); copyInto(t286170, ({ const Value t286171[] = {G.CONTROLS_6006, G.TOUCH_6249}; call(G.only_6250, undefined, t286171, uint32_t(2)); })); Value{t286170}; })})}; call(G.put6_6246, undefined, t286168, uint32_t(1)); });
(void)f6413();
return undefined;
}
// function 181499
Value w22270(const Call& c) { Globals& G = *now_; (void)c;     Value code_114314 = c[0]; 
Value m3_114315 = ({ Obj* t286464 = object(1); copyInto(t286464, get(G.pad2_6284, NM(16), SITE(190570))); Value{t286464}; }); Value other2_114316 = ({ const Value t286467 = ({ const Value t286465 = global(NM(51), SITE(190571)); ({ const Value t286466[] = {m3_114315}; invoke(t286465, NM(468), SITE(190572), t286466, uint32_t(1)); }); }); ({ const Value t286468[] = {Value(function(w22271, "", 1, {m3_114315, code_114314}, 2))}; invoke(t286467, NM(380), SITE(190573), t286468, uint32_t(1)); }); });
if (truthy(other2_114316)) {
(void)({ const Value t286475 = ({ const Value t286474 = ({ Arr* t286469 = array(2); spread(t286469, ({ const Value t286471 = ({ const Value t286470[] = {element(m3_114315, other2_114316)}; call(G.codes_4975, undefined, t286470, uint32_t(1)); }); ({ const Value t286472[] = {Value(function(w22272, "", 1, {code_114314}, 2))}; invoke(t286471, NM(53), SITE(190574), t286472, uint32_t(1)); }); })); spread(t286469, ({ const Value t286473[] = {element(m3_114315, G.asking_6228)}; call(G.codes_4975, undefined, t286473, uint32_t(1)); })); Value{t286469}; }); invoke(t286474, NM(17), SITE(190575), nullptr, uint32_t(0)); }); put(m3_114315, other2_114316, t286475); t286475; });
}
(void)({ const Value t286476 = code_114314; put(m3_114315, G.asking_6228, t286476); t286476; });
(void)(G.asking_6228 = null);
(void)({ const Value t286477[] = {made(SHAPE(2983), {m3_114315})}; call(G.padPut_6245, undefined, t286477, uint32_t(1)); });
if (equal(G.sheet9_6210, TX(18781))) {
(void)f6414(G.sheet9_6210, Value(true));
}
return undefined;
}
// function 181713
Value w22289(const Call& c) { Globals& G = *now_; (void)c;     Value e_114334 = c[0]; 
if (truthy(get(get(get(e_114334, NM(3647), SITE(190610)), NM(80), SITE(190611)), NM(2438), SITE(190612)))) {
{
(void)({ Value t286512 = G.S36_6008; ({ const Value t286511 = get(get(get(e_114334, NM(3647), SITE(190613)), NM(80), SITE(190614)), NM(2438), SITE(190615)); set(t286512, NM(2438), t286511, SITE(190616)); t286511; }); });
(void)({ const Value t286513 = G.store4_4747; ({ const Value t286514[] = {TX(19181), get(G.S36_6008, NM(2438), SITE(190617))}; invoke(t286513, NM(199), SITE(190618), t286514, uint32_t(2)); }); });
(void)f6417();
}
}
return undefined;
}
// pick 181884
Value w22304(const Call& c) { Globals& G = *now_; (void)c;     Value i_114345 = c[0]; 
(void)({ const Value t286543 = i_114345; set(G.S36_6008, NM(140), t286543, SITE(190648)); t286543; });
(void)f6369(undefined);
(void)f6382();
return undefined;
}
// rebuild 181897
Value w22311(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6376();
if (equal(get(G.S36_6008, NM(1060), SITE(190657)), TX(39))) {
(void)f6396();
}
return undefined;
}
// function 181988
Value w22338(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t286655 = G.held5_6269; invoke(t286655, NM(198), SITE(190750), nullptr, uint32_t(0)); });
(void)({ const Value t286656[] = {Value(0.0)}; call(G.setGas_6067, undefined, t286656, uint32_t(1)); });
(void)({ const Value t286657[] = {Value(0.0)}; call(G.setBrake_6068, undefined, t286657, uint32_t(1)); });
(void)call(G.aUp_6148, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6169, undefined, nullptr, uint32_t(0));
(void)f6404(Value(false));
(void)({ const Value t286658[] = {Value(false)}; call(G.horn2_6125, undefined, t286658, uint32_t(1)); });
(void)call(G.lampUp_6132, undefined, nullptr, uint32_t(0));
return undefined;
}
// first2 182016
Value w22346(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114373 = call(G.things20_6273, undefined, nullptr, uint32_t(0));
return ({ const Value t286692 = ({ const Value t286690 = l_114373; ({ const Value t286691[] = {Value(function(w22347, "", 1, {}, 2))}; invoke(t286690, NM(380), SITE(190768), t286691, uint32_t(1)); }); }); truthy(t286692) ? t286692 : element(l_114373, 0.0); });
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)w21, "roadshape.js:68 function"},
{(const void*)f27, "peoples.js:70 wear2"},
{(const void*)w96, "leafwork.js:18 function"},
{(const void*)w145, "germanykit.js:10 area"},
{(const void*)w147, "germanykit.js:12 lines"},
{(const void*)f200, "waterface.js:40 body3"},
{(const void*)f258, "alpsview.js:27 X"},
{(const void*)w367, "road.js:142 function"},
{(const void*)f436, "road.js:173 find2"}, {(const void*)w436, "road.js:173 find2"},
{(const void*)w493, "loads.js:36 haul"},
{(const void*)w494, "loads.js:37 uv"},
{(const void*)w539, "roadcars.js:99 function"},
{(const void*)f582, "lampmap.js:6 dipped"},
{(const void*)w595, "figure.js:156 function"},
{(const void*)w631, "figure.js:207 cone"},
{(const void*)w675, "figure.js:212 ratchet"},
{(const void*)f715, "fauna.js:101 limb2"},
{(const void*)f820, "roadyard.js:42 look"},
{(const void*)f928, "restplace.js:25 slab3"}, {(const void*)w928, "restplace.js:25 slab3"},
{(const void*)w945, "restplace.js:43 function"},
{(const void*)g1007, "stationlocal.js:65 function"}, {(const void*)w1007, "stationlocal.js:65 function"},
{(const void*)w1046, "stationlocal.js:92 function"},
{(const void*)g1133, "stationlocal.js:141 function"}, {(const void*)w1133, "stationlocal.js:141 function"},
{(const void*)g1146, "stationlocal.js:151 function"}, {(const void*)w1146, "stationlocal.js:151 function"},
{(const void*)g1178, "stationwild.js:11 cuff"}, {(const void*)w1178, "stationwild.js:11 cuff"},
{(const void*)w1288, "stationwild.js:57 function"},
{(const void*)f1410, "stationmoonrest.js:13 wc2"},
{(const void*)g1492, "stationmoon.js:19 function"}, {(const void*)w1492, "stationmoon.js:19 function"},
{(const void*)w1542, "stationmoon.js:35 function"},
{(const void*)w1573, "stationlife.js:237 function"},
{(const void*)w1585, "africabeasts.js:95 function"},
{(const void*)f1640, "bodylight.js:68 pic4"},
{(const void*)f1678, "carart.js:1221 meet2"},
{(const void*)w1714, "carart.js:1300 function"},
{(const void*)w1741, "carart.js:1375 function"},
{(const void*)f1814, "clouds.js:100 h4"},
{(const void*)w1887, "roadcut.js:18 function"},
{(const void*)f2041, "light.js:109 mean"},
{(const void*)f2064, "lightview.js:17 beams"},
{(const void*)f2086, "roadview.js:268 rainbow"},
{(const void*)f2321, "roadview.js:761 veh_"},
{(const void*)w2394, "roadview.js:217 function"},
{(const void*)w2594, "nevadaview.js:326 function"},
{(const void*)w2601, "nevadaland.js:41 function"},
{(const void*)f2670, "nevadaland.js:168 stucco"},
{(const void*)f2962, "asiaplaces.js:112 shops"},
{(const void*)f3030, "asiabazaar.js:44 r"},
{(const void*)f3101, "floridaplaces.js:71 flush2"},
{(const void*)f3144, "moonlock.js:38 stepLocks"}, {(const void*)w3144, "moonlock.js:38 stepLocks"},
{(const void*)f3215, "mooncity.js:66 dog2"},
{(const void*)f3270, "mooncity.js:125 rails"},
{(const void*)f3298, "mooncity.js:147 F6"},
{(const void*)f3359, "mooncity.js:231 at15"},
{(const void*)f3389, "moonsky.js:30 picture2"},
{(const void*)f3438, "moonlockview.js:108 stands"},
{(const void*)w3596, "japantokyo.js:105 function"},
{(const void*)w3649, "japantokyo.js:180 function"},
{(const void*)f3651, "japantokyo.js:191 rails2"},
{(const void*)f3912, "bridges.js:53 q2"},
{(const void*)w3936, "earth.js:66 function"},
{(const void*)w3966, "earth.js:84 function"},
{(const void*)w3971, "earth.js:85 function"},
{(const void*)w4032, "steam.js:9 function"},
{(const void*)f4039, "gallery.js:15 frost"},
{(const void*)w4258, "form3.js:28 function"},
{(const void*)f4345, "form3.js:132 above2"},
{(const void*)f4350, "form3.js:134 wall22"},
{(const void*)w4463, "lineup.js:41 tone3"},
{(const void*)f4531, "meet.js:17 own9"},
{(const void*)f4536, "meet.js:27 hall5"},
{(const void*)f4549, "meet.js:93 on13"},
{(const void*)w4730, "solid.js:23 function"},
{(const void*)w4736, "solid.js:35 function"},
{(const void*)f4754, "solid.js:48 put_"},
{(const void*)w4787, "solid.js:70 f3"},
{(const void*)w4789, "solid.js:70 f3"},
{(const void*)w4807, "solid.js:77 function"},
{(const void*)f4902, "traffic.js:28 at15"},
{(const void*)w5069, "crash.js:129 P15"},
{(const void*)w5297, "story.js:573 function"},
{(const void*)f5314, "story.js:570 heard"}, {(const void*)w5314, "story.js:570 heard"},
{(const void*)w5493, "career.js:839 function"},
{(const void*)w5508, "career.js:873 function"},
{(const void*)w5557, "career.js:931 function"},
{(const void*)w5561, "career.js:936 function"},
{(const void*)f5593, "shoprudy.js:9 plan4"}, {(const void*)w5593, "shoprudy.js:9 plan4"},
{(const void*)w5685, "shopunder.js:28 function"},
{(const void*)w5688, "shopunder.js:28 function"},
{(const void*)w5692, "shopunder.js:33 at"},
{(const void*)w5898, "shophome.js:111 function"},
{(const void*)f5990, "shopshed.js:215 hot3"},
{(const void*)w6043, "shopshed.js:263 function"},
{(const void*)w6097, "shoppaint.js:35 function"},
{(const void*)w6110, "shoppaint.js:65 function"},
{(const void*)f6116, "shopacts.js:20 on52"},
{(const void*)w6189, "shopacts.js:131 at"},
{(const void*)w6242, "shopdeal.js:27 function"},
{(const void*)w6306, "shopbig.js:43 function"},
{(const void*)f6307, "shopbig.js:50 party"},
{(const void*)f6350, "storyart.js:152 CRASH"},
{(const void*)f6384, "main.js:107 keepBest"},
{(const void*)f6424, "main.js:472 getOut"},
{(const void*)f6430, "main.js:517 bare5"},
{(const void*)w6558, "draw.js:187 function"},
{(const void*)w6566, "draw.js:195 function"},
{(const void*)w6690, "dials2.js:32 bend"},
{(const void*)w6693, "dials2.js:38 function"},
{(const void*)w6757, "dials2.js:220 live"},
{(const void*)w6842, "dials2.js:418 back"},
{(const void*)f6886, "dials.js:68 has10"},
{(const void*)w6920, "dials.js:122 function"},
{(const void*)w6926, "dials.js:129 two6"},
{(const void*)w6943, "dials.js:146 disc"},
{(const void*)w6944, "dials.js:147 bowl"},
{(const void*)w7072, "dials.js:408 function"},
{(const void*)w7148, "dials.js:549 lit"},
{(const void*)w7303, "clocks.js:324 function"},
{(const void*)w7304, "clocks.js:334 digits"},
{(const void*)w7509, "sightnames.js:48 function"},
{(const void*)w7555, "form.js:42 stroke"},
{(const void*)w7557, "form.js:42 clip"},
{(const void*)w7584, "water.js:64 function"},
{(const void*)w7588, "water.js:66 shores"},
{(const void*)w7614, "germanyview.js:45 barge"},
{(const void*)w7629, "germanyview.js:86 function"},
{(const void*)w7823, "germanystation.js:65 roof"},
{(const void*)f7906, "alpsview.js:85 rim4"},
{(const void*)w7914, "alpsview.js:102 fences"},
{(const void*)w7929, "alpsview.js:137 stadel"},
{(const void*)w8058, "germanyland.js:6 rhine"},
{(const void*)w8125, "germanyland.js:145 function"},
{(const void*)w8180, "germanylittles.js:24 coaltub"},
{(const void*)w8191, "germanylittles.js:48 maytree"},
{(const void*)w8211, "germanylittles.js:85 busker"},
{(const void*)w8345, "roadcars.js:68 rvtow"},
{(const void*)w8353, "roadcars.js:86 bags"},
{(const void*)w8506, "roadroom.js:10 sway"},
{(const void*)w8548, "roadhand.js:15 y"},
{(const void*)w8658, "traffic.js:142 third"},
{(const void*)w8668, "traffic.js:222 function"},
{(const void*)w8745, "figure.js:74 up"},
{(const void*)w8779, "figure.js:108 pushup"},
{(const void*)w8875, "roadside.js:14 postOff"},
{(const void*)w8960, "stationroom.js:24 step"},
{(const void*)w8996, "stationkinds.js:44 function"},
{(const void*)w9097, "restplace.js:16 lookOf3"},
{(const void*)w9128, "stationlocal.js:30 oddPet"},
{(const void*)g9189, "stationplays.js:88 function"}, {(const void*)w9189, "stationplays.js:88 function"},
{(const void*)g9239, "stationplays.js:115 function"}, {(const void*)w9239, "stationplays.js:115 function"},
{(const void*)w9303, "stationlife.js:76 q2"},
{(const void*)w9369, "stationlife.js:159 start"},
{(const void*)w9470, "stationlife.js:263 cooler"},
{(const void*)w9494, "stationlife.js:264 handcart"},
{(const void*)w9518, "roadsky.js:42 function"},
{(const void*)w9533, "africabeasts.js:9 dots2"},
{(const void*)w9545, "roadherd.js:17 function"},
{(const void*)w9883, "roadage.js:157 function"},
{(const void*)w9892, "cloudpaint.js:16 tileRow"},
{(const void*)w9900, "cloudpaint.js:64 function"},
{(const void*)w9904, "cloudpaint.js:86 cu"},
{(const void*)w9914, "cloudpaint.js:125 len"},
{(const void*)w9924, "cloudpaint.js:153 con"},
{(const void*)w9960, "clouds.js:93 function"},
{(const void*)w9984, "weather.js:53 film"},
{(const void*)w10064, "wild.js:71 cone"},
{(const void*)f10110, "wild.js:145 wide4"},
{(const void*)w10201, "shopthings.js:33 g"},
{(const void*)w10216, "shopthings.js:54 function"},
{(const void*)w10394, "light.js:18 rgb5"},
{(const void*)w10403, "light.js:47 function"},
{(const void*)f10447, "roadview.js:65 front6"},
{(const void*)w10574, "alpssights.js:102 marble"},
{(const void*)w10604, "alpsvillage.js:26 function"},
{(const void*)w10704, "alpsregions.js:36 species"},
{(const void*)w10792, "alps.js:80 shop"},
{(const void*)w10814, "nevadaview.js:18 glow2"},
{(const void*)w10941, "nevadaview.js:295 shoetree"},
{(const void*)w10946, "nevadaview.js:298 wagons"},
{(const void*)w11088, "lap.js:13 duster"},
{(const void*)w11248, "nevadalittles.js:14 manAt"},
{(const void*)w11466, "nevada.js:37 species"},
{(const void*)f11485, "africaplants.js:12 h4"},
{(const void*)w11551, "africalittles.js:4 straight2"},
{(const void*)w11577, "africalittles.js:37 buffalos"},
{(const void*)w11629, "africalittles.js:75 pumpkids"},
{(const void*)f11671, "africaview.js:20 arm3"},
{(const void*)w11682, "africaview.js:30 function"},
{(const void*)f11745, "africaview.js:152 mat5"}, {(const void*)w11745, "africaview.js:152 mat5"},
{(const void*)w11864, "asiaview.js:13 lines"},
{(const void*)w11894, "asiaview.js:50 taro"},
{(const void*)w12125, "asiaplaces.js:214 monkeybridge"},
{(const void*)w12157, "asiaplaces.js:260 B4"},
{(const void*)w12241, "africaplaces.js:182 function"},
{(const void*)w12275, "africaplaces.js:227 clovemats"},
{(const void*)w12318, "africa.js:65 species"},
{(const void*)w12452, "asia.js:44 species"},
{(const void*)w12563, "floridaview.js:189 function"},
{(const void*)w12625, "floridaview.js:261 mailbox"},
{(const void*)w12679, "floridaplaces.js:13 folkAt"},
{(const void*)w12688, "floridaplaces.js:29 function"},
{(const void*)w12742, "floridaplaces.js:185 oysterdock"},
{(const void*)w12863, "floridacity.js:23 function"},
{(const void*)w12913, "florida.js:53 species"},
{(const void*)w12982, "moonplace.js:28 function"},
{(const void*)w12989, "moonplace.js:42 feels"},
{(const void*)w13215, "mooncity.js:244 get"},
{(const void*)w13243, "moonlockview.js:27 racks"},
{(const void*)w13267, "moonlockview.js:122 lockHull"},
{(const void*)w13315, "moonstation.js:62 open"},
{(const void*)w13357, "dreamview.js:99 blinker"},
{(const void*)w13364, "dreamview.js:109 function"},
{(const void*)w13477, "japankit.js:84 noren"},
{(const void*)w13575, "japantowns.js:12 bays"},
{(const void*)f13623, "japanplaces.js:40 g"},
{(const void*)w13624, "japanplaces.js:40 function"},
{(const void*)w13685, "japanroad.js:11 runs2"},
{(const void*)w13715, "japanlittles.js:52 jizo"},
{(const void*)w13753, "japanlittles.js:88 kiosk"},
{(const void*)w13787, "japanlittles.js:121 netpile"},
{(const void*)f13835, "japancars.js:44 mat5"},
{(const void*)w13866, "japan.js:23 lake3"},
{(const void*)w13911, "track.js:46 atanh"},
{(const void*)w13985, "bridges.js:5 dim2"},
{(const void*)w14071, "gallery.js:5 near9"},
{(const void*)w14087, "rails.js:23 at"},
{(const void*)w14139, "sites.js:16 function"},
{(const void*)w14188, "sites.js:78 P15"},
{(const void*)w14222, "sites.js:134 drums"},
{(const void*)w14346, "close.js:9 cell"},
{(const void*)w14367, "close.js:23 function"},
{(const void*)f14370, "close.js:27 at15"},
{(const void*)w14452, "moon.js:89 function"},
{(const void*)w14469, "moon.js:110 lock"},
{(const void*)f14504, "moon.js:131 rib"},
{(const void*)w14536, "moon.js:155 o"},
{(const void*)w14595, "moon.js:170 isle"},
{(const void*)w14672, "form3.js:90 half"},
{(const void*)w14682, "form3.js:105 flank3"},
{(const void*)w14761, "cast.js:17 function"},
{(const void*)f14899, "scene.js:178 inBri"},
{(const void*)w14998, "scene.js:261 function"},
{(const void*)f15033, "scene.js:286 W9"},
{(const void*)w15043, "scene.js:294 function"},
{(const void*)w15045, "scene.js:304 over"},
{(const void*)w15111, "scene.js:400 W9"},
{(const void*)w15192, "pen.js:28 lb"},
{(const void*)w15228, "solid.js:158 function"},
{(const void*)w15321, "traffic.js:211 vents2"},
{(const void*)w15374, "traffic.js:286 nose"},
{(const void*)w15428, "traffic.js:375 nose"},
{(const void*)w15452, "traffic.js:430 first"},
{(const void*)w15529, "traffic.js:556 front"},
{(const void*)w15603, "traffic.js:666 function"},
{(const void*)w15699, "young.js:5 function"},
{(const void*)w15710, "young.js:12 function"},
{(const void*)f15718, "young.js:17 h4"},
{(const void*)w15743, "young.js:115 bonnet"},
{(const void*)w15988, "cars3.js:143 bonnet"},
{(const void*)w16010, "cars3.js:338 rear"},
{(const void*)w16029, "cars2.js:61 dash"},
{(const void*)w16333, "moonview.js:10 function"},
{(const void*)w16358, "moonview.js:66 sheet"},
{(const void*)w16402, "sunmap.js:9 look"},
{(const void*)w16406, "sunmap.js:22 function"},
{(const void*)w16487, "hall.js:9 function"},
{(const void*)w16741, "cab.js:7 function"},
{(const void*)w16796, "glass.js:8 step"},
{(const void*)w16797, "glass.js:17 draw"},
{(const void*)w16816, "heat.js:5 SOFT6"},
{(const void*)w16854, "scene.js:135 crossed"},
{(const void*)w16932, "scene.js:394 function"},
{(const void*)w16951, "scene.js:470 broken"},
{(const void*)w16977, "scene.js:603 seam"},
{(const void*)w17017, "crash.js:9 mix14"},
{(const void*)f17354, "crowd.js:271 F6"},
{(const void*)w17355, "crowd.js:278 decode"},
{(const void*)w17422, "surroundlife.js:56 function"},
{(const void*)w17439, "surroundlife.js:74 function"},
{(const void*)w17554, "surroundlife.js:197 big2"},
{(const void*)w17590, "surroundlife.js:210 function"},
{(const void*)w17747, "surround.js:177 clear"},
{(const void*)w17843, "station.js:62 function"},
{(const void*)f17931, "station.js:226 filter"},
{(const void*)w18015, "announcer.js:76 pick"},
{(const void*)w18087, "stage.js:35 function"},
{(const void*)w18166, "venue.js:43 function"},
{(const void*)f18172, "venue.js:53 height"}, {(const void*)w18172, "venue.js:53 height"},
{(const void*)w18241, "venue.js:151 function"},
{(const void*)w18374, "tour.js:118 note2"},
{(const void*)w18502, "hello.js:43 function"},
{(const void*)w18612, "story.js:70 none"},
{(const void*)w18680, "story.js:199 tease"},
{(const void*)w18755, "story.js:322 none"},
{(const void*)w18826, "story.js:437 log"},
{(const void*)w18979, "career.js:287 function"},
{(const void*)w19013, "career.js:354 short"},
{(const void*)w19160, "career.js:559 function"},
{(const void*)w19162, "career.js:561 finance"},
{(const void*)w19183, "career.js:582 mixture"},
{(const void*)w19238, "career.js:642 finalName"},
{(const void*)w19362, "career.js:1006 function"},
{(const void*)w19452, "career.js:1052 trap"},
{(const void*)w19484, "careerrun.js:38 function"},
{(const void*)w19557, "shoprudy.js:67 function"},
{(const void*)w19656, "shopway.js:28 function"},
{(const void*)w19704, "shopollie.js:5 on4"},
{(const void*)w19727, "shopollie.js:77 function"},
{(const void*)w19777, "shopollie.js:112 function"},
{(const void*)w19778, "shopollie.js:112 function"},
{(const void*)w19821, "shopollie.js:181 at"},
{(const void*)w19829, "shopollie.js:183 function"},
{(const void*)w19838, "shopollie.js:184 function"},
{(const void*)w19876, "shophome.js:1 plan"},
{(const void*)w19941, "shophome.js:5 function"},
{(const void*)w20072, "shophome.js:146 function"},
{(const void*)f20212, "shoppaint.js:22 z"},
{(const void*)w20352, "shoplife.js:49 function"},
{(const void*)w20358, "shoplife.js:55 function"},
{(const void*)w20380, "shopvoice.js:28 echoOf"},
{(const void*)w20457, "shop.js:24 save"},
{(const void*)w20538, "shop.js:106 person"},
{(const void*)w20619, "shopdeal.js:43 back"},
{(const void*)w20702, "shopfilm.js:37 function"},
{(const void*)w20715, "shopfilm.js:55 walkRound"},
{(const void*)w20724, "firstplaces.js:12 function"},
{(const void*)w20744, "firstplaces.js:43 topAt"},
{(const void*)w20787, "firstplaces.js:119 lamps"},
{(const void*)w20808, "firstplaces.js:158 function"},
{(const void*)w20898, "firstevening.js:168 function"},
{(const void*)w21021, "lastweek.js:54 function"},
{(const void*)w21150, "weekcard.js:126 phorn"},
{(const void*)f21169, "weekcard.js:138 car3"},
{(const void*)w21379, "storyart.js:95 back"},
{(const void*)w21502, "storyart.js:161 ruled"},
{(const void*)w21660, "storyart.js:223 function"},
{(const void*)w21752, "careerview.js:65 low8"},
{(const void*)w21854, "careerview.js:186 function"},
{(const void*)w21873, "careerview.js:199 function"},
{(const void*)w21889, "careerview.js:224 function"},
{(const void*)w22057, "main.js:261 stands4"},
{(const void*)w22111, "main.js:296 bUp"},
{(const void*)w22142, "main.js:313 nextMuch"},
{(const void*)w22158, "main.js:329 function"},
{(const void*)w22201, "main.js:378 sound"},
{(const void*)w22211, "main.js:383 function"},
{(const void*)w22242, "main.js:413 display"},
{(const void*)w22270, "main.js:429 function"},
{(const void*)w22289, "main.js:453 function"},
{(const void*)w22304, "main.js:478 pick"},
{(const void*)w22311, "main.js:478 rebuild"},
{(const void*)w22338, "main.js:492 function"},
{(const void*)w22346, "main.js:498 first2"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
