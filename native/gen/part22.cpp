#include "game.hpp"
// wear2 9297
Value f26(Value o_7566, Value name_7567, Value r_7568, Value who4_7569, Value bright3_7570) { Globals& G = *now_; 
Value W9_7571 = element(G.WEAR_319, name_7567);
if (!truthy(W9_7571)) {
return o_7566;
}
const Value t258 = who4_7569; needObject(t258); Value she_7572 = get(t258, NM(79), SITE(165)); Value kid3_7573 = get(t258, NM(80), SITE(166)); Value old3_7574 = get(t258, NM(81), SITE(167)); Value hot3_7575 = get(t258, NM(82), SITE(168)); Value cold3_7576 = get(t258, NM(83), SITE(169)); bool man4_7578 = (!truthy(she_7572) && !truthy(kid3_7573));
if (truthy(get(W9_7571, NM(84), SITE(170)))) {
(void)({ const Value t259 = f27(get(W9_7571, NM(84), SITE(171)), 41.0, r_7568); set(o_7566, NM(84), t259, SITE(172)); t259; });
}
if (truthy(({ const Value t260 = get(W9_7571, NM(85), SITE(173)); !truthy(t260) ? t260 : Value(!truthy(kid3_7573)); }))) {
(void)({ const Value t261 = f27(get(W9_7571, NM(85), SITE(174)), 42.0, r_7568); set(o_7566, NM(86), t261, SITE(175)); t261; });
}
if (truthy(hot3_7575)) {
(void)({ const double t266 = ((!truthy(old3_7574) && ({ Value t265 = ({ const Value t262[] = {Value(43.0)}; call(r_7568, undefined, t262, uint32_t(1)); }); less(t265, (truthy(kid3_7573) ? ({ const Value t263 = get(W9_7571, NM(87), SITE(176)); !t263.none() ? t263 : Value(0.45); }) : ({ const Value t264 = get(W9_7571, NM(88), SITE(177)); !t264.none() ? t264 : Value(0.45); })), 0); })) ? 1.0 : 0.0); set(o_7566, NM(88), Value(t266), SITE(178)); t266; });
}
if (truthy(({ const Value t269 = ({ const Value t267 = she_7572; !truthy(t267) ? t267 : Value(!truthy(kid3_7573)); }); !truthy(t269) ? t269 : Value(({ Value t268 = get(W9_7571, NM(89), SITE(179)); !equal(t268, ({ 0.0; undefined; })); })); }))) {
{
Value was_7582 = get(o_7566, NM(89), SITE(180));
(void)({ const Value t277 = (({ Value t276 = ({ const Value t275[] = {Value(44.0)}; call(r_7568, undefined, t275, uint32_t(1)); }); less(t276, get(W9_7571, NM(89), SITE(184)), 0); }) ? (truthy(get(W9_7571, NM(90), SITE(183))) ? ({ Value t272 = element(get(W9_7571, NM(90), SITE(181)), 0.0); add(t272, Value(({ Value t271 = element(get(W9_7571, NM(90), SITE(182)), 1.0); (num(t271) * num(({ const Value t270[] = {Value(45.0)}; call(r_7568, undefined, t270, uint32_t(1)); }))); }))); }) : ({ const Value t274 = was_7582; truthy(t274) ? t274 : Value((0.6 + (0.35 * num(({ const Value t273[] = {Value(45.0)}; call(r_7568, undefined, t273, uint32_t(1)); }))))); })) : Value(0.0)); set(o_7566, NM(89), t277, SITE(185)); t277; });
if (truthy(get(o_7566, NM(89), SITE(186)))) {
{
(void)({ const double t278 = 0.0; set(o_7566, NM(88), Value(t278), SITE(187)); t278; });
if (truthy(({ const bool t279 = !truthy(was_7582); t279 ? Value(t279) : get(W9_7571, NM(90), SITE(188)); }))) {
(void)({ const Value t281 = f27(({ const Value t280 = get(W9_7571, NM(91), SITE(189)); truthy(t280) ? t280 : bright3_7570; }), 46.0, r_7568); set(o_7566, NM(92), t281, SITE(190)); t281; });
}
}
}
}
}
if (truthy(({ const Value t285 = ({ const bool t282 = man4_7578; !t282 ? Value(t282) : get(W9_7571, NM(93), SITE(191)); }); !truthy(t285) ? t285 : Value(({ Value t284 = ({ const Value t283[] = {Value(47.0)}; call(r_7568, undefined, t283, uint32_t(1)); }); less(t284, get(W9_7571, NM(93), SITE(192)), 0); })); }))) {
{
(void)({ const Value t287 = ({ const Value t286 = f27(get(W9_7571, NM(94), SITE(193)), 48.0, r_7568); set(o_7566, NM(92), t286, SITE(194)); t286; }); set(o_7566, NM(86), t287, SITE(195)); t287; });
(void)({ const double t288 = 0.97; set(o_7566, NM(89), Value(t288), SITE(196)); t288; });
(void)({ const double t289 = 0.0; set(o_7566, NM(88), Value(t289), SITE(197)); t289; });
(void)({ const double t290 = 0.0; set(o_7566, NM(95), Value(t290), SITE(198)); t290; });
}
} else {
if (truthy(({ const Value t294 = ({ const bool t291 = man4_7578; !t291 ? Value(t291) : get(W9_7571, NM(96), SITE(199)); }); !truthy(t294) ? t294 : Value(({ Value t293 = ({ const Value t292[] = {Value(47.0)}; call(r_7568, undefined, t292, uint32_t(1)); }); less(t293, get(W9_7571, NM(96), SITE(200)), 0); })); }))) {
{
(void)({ const Value t295 = f27(get(W9_7571, NM(91), SITE(201)), 48.0, r_7568); set(o_7566, NM(92), t295, SITE(202)); t295; });
(void)({ const double t296 = 0.94; set(o_7566, NM(89), Value(t296), SITE(203)); t296; });
(void)({ const double t297 = 0.0; set(o_7566, NM(88), Value(t297), SITE(204)); t297; });
}
}
}
if (truthy(cold3_7576)) {
return o_7566;
}
Value field4_7579 = ({ const bool t299 = !truthy(kid3_7573); !t299 ? Value(t299) : ({ const Value t298 = she_7572; truthy(t298) ? t298 : old3_7574; }); });
if (({ Value t300 = get(W9_7571, NM(97), SITE(205)); !equal(t300, ({ 0.0; undefined; })); })) {
{
if (equal(get(o_7566, NM(98), SITE(206)), Value(5.0))) {
(void)({ const double t301 = 0.0; set(o_7566, NM(98), Value(t301), SITE(207)); t301; });
}
if ((man4_7578 && ({ Value t303 = ({ const Value t302[] = {Value(49.0)}; call(r_7568, undefined, t302, uint32_t(1)); }); less(t303, get(W9_7571, NM(97), SITE(208)), 0); }))) {
{
(void)({ const double t304 = 5.0; set(o_7566, NM(98), Value(t304), SITE(209)); t304; });
(void)({ const Value t305 = f27(listed({TX(49), TX(50), TX(51), TX(52)}), 50.0, r_7568); set(o_7566, NM(99), t305, SITE(210)); t305; });
}
}
return o_7566;
}
}
if (truthy(({ const Value t310 = ({ const Value t307 = ({ const Value t306 = she_7572; !truthy(t306) ? t306 : Value(!truthy(kid3_7573)); }); !truthy(t307) ? t307 : get(W9_7571, NM(100), SITE(211)); }); !truthy(t310) ? t310 : Value(({ Value t309 = ({ const Value t308[] = {Value(51.0)}; call(r_7568, undefined, t308, uint32_t(1)); }); less(t309, get(W9_7571, NM(100), SITE(212)), 0); })); }))) {
{
(void)({ const double t311 = 8.0; set(o_7566, NM(98), Value(t311), SITE(213)); t311; });
(void)({ const Value t312 = f27(bright3_7570, 52.0, r_7568); set(o_7566, NM(99), t312, SITE(214)); t312; });
return o_7566;
}
}
if (truthy(({ const Value t316 = ({ const Value t313 = field4_7579; !truthy(t313) ? t313 : get(W9_7571, NM(101), SITE(215)); }); !truthy(t316) ? t316 : Value(({ Value t315 = ({ const Value t314[] = {Value(53.0)}; call(r_7568, undefined, t314, uint32_t(1)); }); less(t315, get(W9_7571, NM(101), SITE(216)), 0); })); }))) {
{
(void)({ const double t317 = 6.0; set(o_7566, NM(98), Value(t317), SITE(217)); t317; });
(void)({ const Value t318 = G.PALM_317; set(o_7566, NM(99), t318, SITE(218)); t318; });
return o_7566;
}
}
if (({ Value t319 = get(W9_7571, NM(102), SITE(219)); !equal(t319, ({ 0.0; undefined; })); })) {
{
(void)({ const double t325 = (({ Value t324 = ({ const Value t323[] = {Value(54.0)}; call(r_7568, undefined, t323, uint32_t(1)); }); less(t324, get(W9_7571, NM(102), SITE(221)), 0); }) ? (({ Value t322 = ({ const Value t320[] = {Value(55.0)}; call(r_7568, undefined, t320, uint32_t(1)); }); less(t322, ({ const Value t321 = get(W9_7571, NM(103), SITE(220)); !t321.none() ? t321 : Value(0.7); }), 0); }) ? 1.0 : 2.0) : 0.0); set(o_7566, NM(98), Value(t325), SITE(222)); t325; });
if (truthy(get(o_7566, NM(98), SITE(223)))) {
(void)({ const Value t326 = f27(bright3_7570, 56.0, r_7568); set(o_7566, NM(99), t326, SITE(224)); t326; });
}
}
} else {
if ((equal(get(o_7566, NM(98), SITE(225)), Value(6.0)) || equal(get(o_7566, NM(98), SITE(226)), Value(8.0)))) {
{
(void)({ const double t327 = 1.0; set(o_7566, NM(98), Value(t327), SITE(227)); t327; });
(void)({ const Value t328 = f27(bright3_7570, 56.0, r_7568); set(o_7566, NM(99), t328, SITE(228)); t328; });
}
}
}
return o_7566;
}
// one 9512
Value f36(Value w_7651, Value c2_7652, double f3_7653, double j_7654, Value side7_7655, Value time_7656, Value a2_7657, Value b_7658, Value q2_7659, Value out10_7660, Value built3_7661) { Globals& G = *now_; 
Value T5_7663 = ({ const Value t436[] = {c2_7652}; call(G.townOf_354, undefined, t436, uint32_t(1)); }); double s0_7664 = (f3_7653 * G.FIELD2_343); double L3_7665 = (50.0 + (110.0 * Jpow(num(f37(0.0, w_7651, side7_7655, f3_7653, j_7654)), 2.0))); double x02_7666 = ((s0_7664 + ({ double t437 = G.FIELD2_343; (t437 * num(f37(1.0, w_7651, side7_7655, f3_7653, j_7654))); })) - (L3_7665 / 2.0)); double x12_7667 = (x02_7666 + L3_7665);
if ((less(Value(x12_7667), a2_7657, 0) || less(Value(x02_7666), b_7658, 1))) {
return undefined;
}
if (truthy(({ const Value t444 = ({ const Value t438 = T5_7663; !truthy(t438) ? t438 : Value((less(Value(x02_7666), add(get(T5_7663, NM(77), SITE(338)), Value(8.0)), 0) || (x12_7667 > (num(get(T5_7663, NM(75), SITE(339))) - 8.0)))); }); truthy(t444) ? t444 : Value((!truthy(({ Value t440; t440 = ({ const Value t441 = T5_7663; if (t441.none()) goto L439; get(t441, NM(119), SITE(340)); }); L439: t440; })) && !truthy(({ const Value t442 = built3_7661; ({ const Value t443[] = {Value(function(w38, "", 1, {Value(x02_7666), Value(x12_7667)}, 2))}; invoke(t442, NM(55), SITE(341), t443, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t446 = less(side7_7655, Value(0.0), 1); !t446 ? Value(t446) : ({ const Value t445[] = {w_7651, Value(x02_7666), Value(x12_7667)}; call(G.placeNear_352, undefined, t445, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t447(({ const Value t448 = w_7651; ({ const Value t449[] = {Value((x02_7666 - 150.0)), Value((x12_7667 + 150.0))}; invoke(t448, NM(74), SITE(342), t449, uint32_t(2)); }); })); t447.next();) { Value i_7686 = t447.now();
{
if ((((((equal(get(i_7686, NM(56), SITE(343)), TX(60)) || equal(get(i_7686, NM(56), SITE(344)), TX(47))) || equal(get(i_7686, NM(56), SITE(345)), TX(48))) || equal(get(i_7686, NM(56), SITE(346)), TX(61))) && less(get(i_7686, NM(77), SITE(347)), Value((x12_7667 + 6.0)), 0)) && less(({ const Value t452 = get(i_7686, NM(75), SITE(348)); !t452.none() ? t452 : ({ Value t451 = get(i_7686, NM(77), SITE(349)); add(t451, ({ const Value t450 = get(i_7686, NM(58), SITE(350)); truthy(t450) ? t450 : Value(0.0); })); }); }), Value((x02_7666 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_7668 = f37(2.0, w_7651, side7_7655, f3_7653, j_7654); bool front6_7669 = less(f37(3.0, w_7651, side7_7655, f3_7653, j_7654), Value(0.5), 0); double id_7670 = (((f3_7653 * 16.0) + j_7654) + (less(side7_7655, Value(0.0), 1) ? 8.0 : 0.0)); double n3_7671 = std::floor(({ Value t453 = f37(4.0, w_7651, side7_7655, f3_7653, j_7654); (num(t453) * G.KINDS_342); })); bool kid3_7672 = (Jmod(n3_7671, 8.0) == 7.0);


if (less(what_7668, Value(0.2), 0)) {
{
double X2_7695 = (x02_7666 + (L3_7665 * num(f37(5.0, w_7651, side7_7655, f3_7653, j_7654))));
if ((less(Value(X2_7695), a2_7657, 0) || less(Value(X2_7695), b_7658, 1))) {
return undefined;
}
bool pair3_7696 = less(f37(6.0, w_7651, side7_7655, f3_7653, j_7654), Value(0.62), 0); Value m4_7697 = f37(7.0, w_7651, side7_7655, f3_7653, j_7654);
(void)f40(X2_7695, m4_7697, made(SHAPE(4), {(pair3_7696 ? TX(62) : ({ Value t454 = listed({TX(63), TX(64), TX(65)}); element(t454, double(i32((num(f37(8.0, w_7651, side7_7655, f3_7653, j_7654)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_7660, side7_7655, n3_7671, id_7670, w_7651, front6_7669, q2_7659);
if (pair3_7696) {
(void)f40((X2_7695 + 0.95), m4_7697, made(SHAPE(5), {TX(64), Value((-1.0)), Value(({ double t455 = ((n3_7671 + 3.0) + double(i32((num(f37(9.0, w_7651, side7_7655, f3_7653, j_7654)) * 9.0)) | i32(0.0))); Jmod(t455, G.KINDS_342); })), Value((id_7670 + 0.5))}), out10_7660, side7_7655, n3_7671, id_7670, w_7651, front6_7669, q2_7659);
}
return undefined;
}
}
Value v_7675 = (kid3_7672 ? Value(1.15) : ({ const Value t456[] = {Value(1.05), Value(1.6), f37(5.0, w_7651, side7_7655, f3_7653, j_7654)}; call(G.mix3_225, undefined, t456, uint32_t(3)); })); double trip4_7676 = (L3_7665 / num(v_7675)); double u_7677 = Jmod(({ double t457 = (num(time_7656) / trip4_7676); (t457 + (num(f37(6.0, w_7651, side7_7655, f3_7653, j_7654)) * 2.0)); }), 2.0); double dir_7678 = ((u_7677 < 1.0) ? 1.0 : (-1.0)); double k_7679 = ((u_7677 < 1.0) ? u_7677 : (2.0 - u_7677)); double X_7680 = (x02_7666 + (L3_7665 * k_7679));
if ((less(Value(X_7680), a2_7657, 0) || less(Value(X_7680), b_7658, 1))) {
return undefined;
}
double kk_7681 = (kid3_7672 ? 0.66 : 1.0); Value m3_7682 = f37(8.0, w_7651, side7_7655, f3_7653, j_7654); double walk6_7683 = ((((Jmod(u_7677, 1.0) * L3_7665) / (0.72 * kk_7681)) * M_PI) + (num(f37(9.0, w_7651, side7_7655, f3_7653, j_7654)) * 6.0));
(void)f40(X_7680, m3_7682, made(SHAPE(6), {Value(dir_7678), Value(walk6_7683), TX(66)}), out10_7660, side7_7655, n3_7671, id_7670, w_7651, front6_7669, q2_7659);
if (less(what_7668, Value(0.86), 1)) {
(void)({ Value t458 = (less(m3_7682, Value(0.5), 1) ? Value((num(m3_7682) - 0.17)) : add(m3_7682, Value(0.17))); f40((X_7680 - (dir_7678 * 0.25)), t458, made(SHAPE(7), {Value(dir_7678), Value((walk6_7683 + 1.1)), TX(66), Value(Jmod((n3_7671 + 5.0), G.KINDS_342)), Value((id_7670 + 0.5))}), out10_7660, side7_7655, n3_7671, id_7670, w_7651, front6_7669, q2_7659); });
}
return undefined;
}
// h4 9560
Value f46(double e_7722, Value w_7705, Value side7_7719, Box* i_7713) { Globals& G = *now_; 
return ({ const Value t522[] = {get(w_7705, NM(131), SITE(397)), Value(((5600.0 + e_7722) + (less(side7_7719, Value(0.0), 1) ? 40.0 : 0.0))), i_7713->v}; call(G.hash_228, undefined, t522, uint32_t(3)); });
}
// path4 11697
Value f185(Value c2_8805, Value P15_8827) { 
(void)({ const Value t2314 = c2_8805; invoke(t2314, NM(174), SITE(1565), nullptr, uint32_t(0)); });
(void)({ const Value t2315 = P15_8827; ({ const Value t2316[] = {Value(function(w186, "", 2, {c2_8805}, 2))}; invoke(t2315, NM(21), SITE(1566), t2316, uint32_t(1)); }); });
{ Value i_8866 = lengthOf(P15_8827, SITE(1567));
for (; truthy(({ const double t2318 = num(i_8866); i_8866 = Value((t2318 - 1.0)); t2318; })); ) {
(void)({ const Value t2319 = c2_8805; ({ const Value t2320[] = {element(element(P15_8827, i_8866), 0.0), element(element(P15_8827, i_8866), 1.0)}; invoke(t2319, NM(180), SITE(1568), t2320, uint32_t(2)); }); });
} }
(void)({ const Value t2321 = c2_8805; invoke(t2321, NM(179), SITE(1569), nullptr, uint32_t(0)); });
return undefined;
}
// chalet 14034
Value f239(Value K_9272, Value x_9273, Value y_9274, Value m3_9275, Value o_9276) { Globals& G = *now_; 
const Value t3118 = K_9272; needObject(t3118); Value c2_9277 = get(t3118, NM(154), SITE(2023)); Value css12_9278 = get(t3118, NM(248), SITE(2024)); Value mixc17_9279 = get(t3118, NM(249), SITE(2025)); Value L3_9280 = get(t3118, NM(186), SITE(2026)); Value mat5_9282 = ({ const Value t3120 = get(o_9276, NM(255), SITE(2027)); truthy(t3120) ? t3120 : ({ const Value t3119[] = {K_9272}; call(G.near2_644, undefined, t3119, uint32_t(1)); }); }); Value w_9283 = ({ const Value t3121 = get(o_9276, NM(4), SITE(2028)); truthy(t3121) ? t3121 : Value(10.0); }); Value fl_9284 = ({ const Value t3122 = get(o_9276, NM(279), SITE(2029)); truthy(t3122) ? t3122 : Value(1.0); }); Value front6_9285 = ({ const Value t3123 = get(o_9276, NM(376), SITE(2030)); !t3123.none() ? t3123 : Value(less(f240(1.0, o_9276), Value(0.6), 0)); }); bool all6_9286 = less(m3_9275, Value(3.2), 1); Value wood4_9287 = ({ Value t3124 = G.WOOD_640; element(t3124, double(i32((num(f240(2.0, o_9276)) * 4.0)) | i32(0.0))); }); Value plaster_9288 = ({ Value t3125 = G.PLASTER2_641; element(t3125, double(i32((num(f240(3.0, o_9276)) * 4.0)) | i32(0.0))); }); double H1_9289 = ((!truthy(get(o_9276, NM(377), SITE(2031))) && less(f240(4.0, o_9276), Value(0.2), 0)) ? 0.7 : 2.7); double H6_9290 = (H1_9289 + (num(fl_9284) * 2.55)); double ov3_9291 = (truthy(front6_9285) ? 1.15 : 0.9); double rise_9292 = (truthy(front6_9285) ? (num(w_9283) * (0.21 + (0.04 * num(f240(5.0, o_9276))))) : (2.3 + (0.6 * num(f240(5.0, o_9276))))); Value white2_9295 = get(K_9272, NM(347), SITE(2032)); Value ink_9296 = ({ const Value t3126 = get(o_9276, NM(254), SITE(2033)); truthy(t3126) ? t3126 : get(K_9272, NM(254), SITE(2034)); });
(void)({ const Value t3127 = ink_9296; set(c2_9277, NM(173), t3127, SITE(2035)); t3127; });
(void)({ const double t3128 = (less(m3_9275, Value(3.0), 1) ? 1.0 : 0.7); set(c2_9277, NM(177), Value(t3128), SITE(2036)); t3128; });
(void)({ const Value t3129 = TX(86); set(c2_9277, NM(171), t3129, SITE(2037)); t3129; });
(void)({ Value t3131 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_9289)}), listed({w_9283, Value(H1_9289)}), listed({w_9283, Value((-0.3))})}); f243(t3131, ({ const Value t3130[] = {plaster_9288}; call(mat5_9282, undefined, t3130, uint32_t(1)); }), undefined, c2_9277, x_9273, m3_9275, y_9274); });
if (truthy(front6_9285)) {
(void)({ Value t3133 = listed({listed({Value(0.0), Value(H1_9289)}), listed({Value(0.0), Value(H6_9290)}), listed({Value((num(w_9283) / 2.0)), Value((H6_9290 + (rise_9292 * 1.02)))}), listed({w_9283, Value(H6_9290)}), listed({w_9283, Value(H1_9289)})}); f243(t3133, ({ const Value t3132[] = {wood4_9287}; call(mat5_9282, undefined, t3132, uint32_t(1)); }), undefined, c2_9277, x_9273, m3_9275, y_9274); });
} else {
(void)({ Value t3135 = listed({listed({Value(0.0), Value(H1_9289)}), listed({Value(0.0), Value(H6_9290)}), listed({w_9283, Value(H6_9290)}), listed({w_9283, Value(H1_9289)})}); f243(t3135, ({ const Value t3134[] = {wood4_9287}; call(mat5_9282, undefined, t3134, uint32_t(1)); }), undefined, c2_9277, x_9273, m3_9275, y_9274); });
}
if (all6_9286) {
{
(void)({ const Value t3140 = ({ const Value t3136[] = {({ const Value t3137[] = {({ const Value t3138 = L3_9280; ({ const Value t3139[] = {wood4_9287}; invoke(t3138, NM(282), SITE(2038), t3139, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc17_9279, undefined, t3137, uint32_t(3)); }), Value(0.5)}; call(css12_9278, undefined, t3136, uint32_t(2)); }); set(c2_9277, NM(173), t3140, SITE(2039)); t3140; });
(void)({ const double t3141 = 0.6; set(c2_9277, NM(177), Value(t3141), SITE(2040)); t3141; });
(void)({ const Value t3142 = c2_9277; invoke(t3142, NM(174), SITE(2041), nullptr, uint32_t(0)); });
{ double b_9316 = (H1_9289 + 0.42);
for (; (b_9316 < H6_9290); (void)(b_9316 = (b_9316 + 0.42))) {
{
(void)({ const Value t3144 = c2_9277; ({ const Value t3145[] = {f241(Value(0.0), x_9273, m3_9275), Value(f242(Value(b_9316), y_9274, m3_9275))}; invoke(t3144, NM(181), SITE(2042), t3145, uint32_t(2)); }); });
(void)({ const Value t3146 = c2_9277; ({ const Value t3147[] = {f241(w_9283, x_9273, m3_9275), Value(f242(Value(b_9316), y_9274, m3_9275))}; invoke(t3146, NM(180), SITE(2043), t3147, uint32_t(2)); }); });
}
} }
(void)({ const Value t3148 = c2_9277; invoke(t3148, NM(178), SITE(2044), nullptr, uint32_t(0)); });
(void)({ const Value t3149 = ink_9296; set(c2_9277, NM(173), t3149, SITE(2045)); t3149; });
}
}
double nw_9298 = Jmax(1.0, Jround((num(w_9283) / 2.5))); Value pane9_9299 = ({ const Value t3150[] = {({ const Value t3151 = L3_9280; ({ const Value t3152[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t3151, NM(282), SITE(2046), t3152, uint32_t(1)); }); }), get(L3_9280, NM(78), SITE(2047)), Value(0.3)}; call(mixc17_9279, undefined, t3150, uint32_t(3)); }); Value shut3_9300 = ({ const Value t3153[] = {(less(f240(6.0, o_9276), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_9282, undefined, t3153, uint32_t(1)); }); Value hung3_9301 = Value(array());
if (less(m3_9275, Value(0.9), 1)) {
{ double f3_9317 = 0.0;
for (; less(Value(f3_9317), fl_9284, 2); (f3_9317 = (f3_9317 + 1.0))) {
{
double b_9318 = (truthy(f3_9317) ? ((H1_9289 + ((f3_9317 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_9317) && (H1_9289 < 2.0))) {
continue;
}
{ double e_9319 = 0.0;
for (; (e_9319 < nw_9298); (e_9319 = (e_9319 + 1.0))) {
{
double a2_9320 = (((num(w_9283) * (e_9319 + 0.5)) / nw_9298) - 0.45); Value on13_9321 = ({ const Value t3156 = L3_9280; ({ const Value t3157[] = {({ const Value t3158[] = {get(o_9276, NM(131), SITE(2048)), Value((20.0 + f3_9317)), Value(e_9319)}; call(G.hash_228, undefined, t3158, uint32_t(3)); }), ({ const Value t3159[] = {get(o_9276, NM(131), SITE(2049)), Value((30.0 + f3_9317)), Value(e_9319)}; call(G.hash_228, undefined, t3159, uint32_t(3)); })}; invoke(t3156, NM(284), SITE(2050), t3157, uint32_t(2)); }); });
if ((((f3_9317 == ((H1_9289 < 2.0) ? 1.0 : 0.0)) && (e_9319 == double(i32(nw_9298) >> (u32(1.0) & 31)))) && all6_9286)) {
{
double b1_9322 = ((H1_9289 < 2.0) ? H1_9289 : 0.0);
if (truthy(b1_9322)) {
{
(void)({ const Value t3161 = ({ const Value t3160[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_9282, undefined, t3160, uint32_t(1)); }); set(c2_9277, NM(25), t3161, SITE(2051)); t3161; });
(void)({ const Value t3162 = c2_9277; ({ const Value t3163[] = {f241(Value((a2_9320 - 0.3)), x_9273, m3_9275), Value(f242(Value(0.35), y_9274, m3_9275)), Value((1.55 * num(m3_9275))), Value((0.35 * num(m3_9275)))}; invoke(t3162, NM(44), SITE(2052), t3163, uint32_t(4)); }); });
(void)({ const Value t3164 = c2_9277; ({ const Value t3165[] = {f241(Value((a2_9320 - 0.1)), x_9273, m3_9275), Value(f242(Value(b1_9322), y_9274, m3_9275)), Value((1.15 * num(m3_9275))), Value(((b1_9322 - 0.3) * num(m3_9275)))}; invoke(t3164, NM(44), SITE(2053), t3165, uint32_t(4)); }); });
}
}
(void)({ const Value t3167 = ({ const Value t3166[] = {((H1_9289 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_9282, undefined, t3166, uint32_t(1)); }); set(c2_9277, NM(25), t3167, SITE(2054)); t3167; });
(void)({ const Value t3168 = c2_9277; ({ const Value t3169[] = {f241(Value(a2_9320), x_9273, m3_9275), Value(f242(Value((b1_9322 + 2.0)), y_9274, m3_9275)), Value((0.95 * num(m3_9275))), Value((2.0 * num(m3_9275)))}; invoke(t3168, NM(44), SITE(2055), t3169, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t3172 = ({ const Value t3170[] = {({ const Value t3171[] = {pane9_9299, G.WARM7_639, Value((0.92 * num(on13_9321)))}; call(mixc17_9279, undefined, t3171, uint32_t(3)); })}; call(css12_9278, undefined, t3170, uint32_t(1)); }); set(c2_9277, NM(25), t3172, SITE(2056)); t3172; });
(void)({ const Value t3173 = c2_9277; ({ const Value t3174[] = {f241(Value(a2_9320), x_9273, m3_9275), Value(f242(Value((b_9318 + 1.05)), y_9274, m3_9275)), Value(Jmax(1.0, (0.9 * num(m3_9275)))), Value(Jmax(1.1, (1.05 * num(m3_9275))))}; invoke(t3173, NM(44), SITE(2057), t3174, uint32_t(4)); }); });
if (all6_9286) {
(void)({ const Value t3175 = hung3_9301; ({ const Value t3176[] = {f241(Value(a2_9320), x_9273, m3_9275), Value(f242(Value((b_9318 + 1.05)), y_9274, m3_9275))}; invoke(t3175, NM(2), SITE(2058), t3176, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_9301, SITE(2059)))) {
{
(void)({ const Value t3177 = c2_9277; invoke(t3177, NM(174), SITE(2060), nullptr, uint32_t(0)); });
{ double e_9323 = 0.0;
for (; ({ double t3179 = e_9323; less(Value(t3179), lengthOf(hung3_9301, SITE(2061)), 0); }); (void)(e_9323 = (e_9323 + 2.0))) {
{
(void)({ const Value t3180 = c2_9277; ({ const Value t3181[] = {Value(({ Value t3182 = element(hung3_9301, e_9323); (num(t3182) - (0.42 * num(m3_9275))); })), element(hung3_9301, (e_9323 + 1.0)), Value((0.36 * num(m3_9275))), Value((1.05 * num(m3_9275)))}; invoke(t3180, NM(229), SITE(2062), t3181, uint32_t(4)); }); });
(void)({ const Value t3183 = c2_9277; ({ const Value t3184[] = {({ Value t3185 = element(hung3_9301, e_9323); add(t3185, Value((0.96 * num(m3_9275)))); }), element(hung3_9301, (e_9323 + 1.0)), Value((0.36 * num(m3_9275))), Value((1.05 * num(m3_9275)))}; invoke(t3183, NM(229), SITE(2063), t3184, uint32_t(4)); }); });
}
} }
(void)({ const Value t3186 = shut3_9300; set(c2_9277, NM(25), t3186, SITE(2064)); t3186; });
(void)({ const Value t3187 = c2_9277; invoke(t3187, NM(176), SITE(2065), nullptr, uint32_t(0)); });
(void)({ const Value t3188 = c2_9277; invoke(t3188, NM(174), SITE(2066), nullptr, uint32_t(0)); });
{ double e_9324 = 0.0;
for (; ({ double t3190 = e_9324; less(Value(t3190), lengthOf(hung3_9301, SITE(2067)), 0); }); (void)(e_9324 = (e_9324 + 2.0))) {
(void)({ const Value t3191 = c2_9277; ({ const Value t3192[] = {element(hung3_9301, e_9324), element(hung3_9301, (e_9324 + 1.0)), Value((0.9 * num(m3_9275))), Value((1.05 * num(m3_9275)))}; invoke(t3191, NM(229), SITE(2068), t3192, uint32_t(4)); }); });
} }
(void)({ const double t3193 = 0.7; set(c2_9277, NM(177), Value(t3193), SITE(2069)); t3193; });
(void)({ const Value t3194 = c2_9277; invoke(t3194, NM(178), SITE(2070), nullptr, uint32_t(0)); });
}
}
if ((all6_9286 || less(m3_9275, Value(1.6), 1))) {
{
{ double f3_9325 = ((H1_9289 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_9325), fl_9284, 2); (f3_9325 = (f3_9325 + 1.0))) {
if (({ Value t3197 = ({ const Value t3196[] = {get(o_9276, NM(131), SITE(2071)), Value(40.0), Value(f3_9325)}; call(G.hash_228, undefined, t3196, uint32_t(3)); }); less(t3197, Value((truthy(front6_9285) ? 0.9 : 0.5)), 0); })) {
{
double b_9326 = ((H1_9289 + ((f3_9325 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t3199 = ({ const Value t3198[] = {listed({Value((num(element(wood4_9287, 0.0)) * 0.8)), Value((num(element(wood4_9287, 1.0)) * 0.78)), Value((num(element(wood4_9287, 2.0)) * 0.76))})}; call(mat5_9282, undefined, t3198, uint32_t(1)); }); set(c2_9277, NM(25), t3199, SITE(2072)); t3199; });
(void)({ const Value t3200 = c2_9277; ({ const Value t3201[] = {f241(Value((-0.35)), x_9273, m3_9275), Value(f242(Value((b_9326 + 0.82)), y_9274, m3_9275)), Value((num(add(w_9283, Value(0.7))) * num(m3_9275))), Value((0.82 * num(m3_9275)))}; invoke(t3200, NM(44), SITE(2073), t3201, uint32_t(4)); }); });
if (all6_9286) {
{
(void)({ const double t3202 = 0.8; set(c2_9277, NM(177), Value(t3202), SITE(2074)); t3202; });
(void)({ const Value t3203 = c2_9277; ({ const Value t3204[] = {f241(Value((-0.35)), x_9273, m3_9275), Value(f242(Value((b_9326 + 0.82)), y_9274, m3_9275)), Value((num(add(w_9283, Value(0.7))) * num(m3_9275))), Value((0.82 * num(m3_9275)))}; invoke(t3203, NM(378), SITE(2075), t3204, uint32_t(4)); }); });
}
}
if ((less(white2_9295, Value(0.3), 0) && less(get(L3_9280, NM(278), SITE(2076)), Value(0.1), 1))) {
{
double s2_9327 = 0.34;
(void)({ const Value t3207 = ({ const Value t3205[] = {({ Value t3206 = G.FLOWER_643; element(t3206, double(i32((num(f240(7.0, o_9276)) * 3.0)) | i32(0.0))); })}; call(mat5_9282, undefined, t3205, uint32_t(1)); }); set(c2_9277, NM(25), t3207, SITE(2077)); t3207; });
(void)({ const Value t3208 = c2_9277; invoke(t3208, NM(174), SITE(2078), nullptr, uint32_t(0)); });
{ double a2_9328 = (-0.2);
for (; ({ double t3210 = a2_9328; less(Value(t3210), add(w_9283, Value(0.2)), 0); }); (void)(a2_9328 = (a2_9328 + s2_9327))) {
if (less(({ const Value t3211[] = {get(o_9276, NM(131), SITE(2079)), Value(double(i32((a2_9328 * 10.0)) | i32(0.0))), Value(f3_9325)}; call(G.hash_228, undefined, t3211, uint32_t(3)); }), Value(0.8), 0)) {
{
double R4_9329 = Jmax(0.6, (0.16 * num(m3_9275)));
(void)({ const Value t3212 = c2_9277; ({ const Value t3213[] = {add(f241(Value(a2_9328), x_9273, m3_9275), Value(R4_9329)), Value(f242(Value((b_9326 + 0.92)), y_9274, m3_9275))}; invoke(t3212, NM(181), SITE(2080), t3213, uint32_t(2)); }); });
(void)({ const Value t3214 = c2_9277; ({ const Value t3215[] = {f241(Value(a2_9328), x_9273, m3_9275), Value(f242(Value(((b_9326 + 0.92) + (0.1 * num(({ const Value t3216[] = {Value(double(i32((a2_9328 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_228, undefined, t3216, uint32_t(2)); }))))), y_9274, m3_9275)), Value(R4_9329), Value(0.0), Value(G.TAU11_637)}; invoke(t3214, NM(190), SITE(2081), t3215, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t3217 = c2_9277; invoke(t3217, NM(176), SITE(2082), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t3218 = (less(m3_9275, Value(3.0), 1) ? 1.0 : 0.7); set(c2_9277, NM(177), Value(t3218), SITE(2083)); t3218; });
Value roof5_9302 = ({ const Value t3220 = ({ const Value t3219 = get(mat5_9282, NM(277), SITE(2084)); truthy(t3219) ? t3219 : mat5_9282; }); ({ const Value t3221[] = {({ Value t3222 = G.ROOFS_642; element(t3222, double(i32((num(f240(8.0, o_9276)) * 4.0)) | i32(0.0))); })}; call(t3220, undefined, t3221, uint32_t(1)); }); }); double th2_9303 = 0.34; double k_9304 = (rise_9292 / (num(w_9283) / 2.0));
if (truthy(front6_9285)) {
{
(void)f243(listed({listed({Value((-ov3_9291)), Value((H6_9290 - (ov3_9291 * k_9304)))}), listed({Value((num(w_9283) / 2.0)), Value((H6_9290 + rise_9292))}), listed({add(w_9283, Value(ov3_9291)), Value((H6_9290 - (ov3_9291 * k_9304)))}), listed({add(w_9283, Value(ov3_9291)), Value(((H6_9290 - (ov3_9291 * k_9304)) + th2_9303))}), listed({Value((num(w_9283) / 2.0)), Value(((H6_9290 + rise_9292) + (th2_9303 * 1.2)))}), listed({Value((-ov3_9291)), Value(((H6_9290 - (ov3_9291 * k_9304)) + th2_9303))})}), roof5_9302, undefined, c2_9277, x_9273, m3_9275, y_9274);
if (less(white2_9295, Value(0.25), 1)) {
{
double s2_9330 = (0.62 * num(white2_9295));
(void)({ Value t3226 = listed({listed({Value(((-ov3_9291) - 0.1)), Value(((H6_9290 - (ov3_9291 * k_9304)) + th2_9303))}), listed({Value((num(w_9283) / 2.0)), Value(((H6_9290 + rise_9292) + (th2_9303 * 1.2)))}), listed({add(add(w_9283, Value(ov3_9291)), Value(0.1)), Value(((H6_9290 - (ov3_9291 * k_9304)) + th2_9303))}), listed({add(add(w_9283, Value(ov3_9291)), Value(0.05)), Value((((H6_9290 - (ov3_9291 * k_9304)) + th2_9303) + (s2_9330 * 0.8)))}), listed({Value(((num(w_9283) / 2.0) + 0.5)), Value((((H6_9290 + rise_9292) + th2_9303) + s2_9330))}), listed({Value(((num(w_9283) / 2.0) - 0.5)), Value((((H6_9290 + rise_9292) + th2_9303) + s2_9330))}), listed({Value(((-ov3_9291) - 0.05)), Value((((H6_9290 - (ov3_9291 * k_9304)) + th2_9303) + (s2_9330 * 0.8)))})}); Value t3227 = ({ const Value t3223[] = {({ const Value t3224[] = {get(L3_9280, NM(78), SITE(2085)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3225 = (0.16 + (0.16 * num(get(L3_9280, NM(340), SITE(2086))))); (t3225 + (0.7 * num(get(L3_9280, NM(278), SITE(2087))))); }))}; call(mixc17_9279, undefined, t3224, uint32_t(3)); })}; call(css12_9278, undefined, t3223, uint32_t(1)); }); f243(t3226, t3227, Value(less(m3_9275, Value(2.0), 1)), c2_9277, x_9273, m3_9275, y_9274); });
}
}
}
} else {
{
(void)f243(listed({listed({Value((-ov3_9291)), Value((H6_9290 - 0.25))}), listed({Value(((-ov3_9291) + 0.5)), Value((H6_9290 + rise_9292))}), listed({Value((num(add(w_9283, Value(ov3_9291))) - 0.5)), Value((H6_9290 + rise_9292))}), listed({add(w_9283, Value(ov3_9291)), Value((H6_9290 - 0.25))})}), roof5_9302, undefined, c2_9277, x_9273, m3_9275, y_9274);
if ((all6_9286 && less(white2_9295, Value(0.4), 0))) {
{
(void)({ const Value t3228 = c2_9277; invoke(t3228, NM(174), SITE(2088), nullptr, uint32_t(0)); });
{ double e_9331 = 1.0;
for (; (e_9331 < 5.0); (e_9331 = (e_9331 + 1.0))) {
{
double b_9332 = ((H6_9290 - 0.25) + (((rise_9292 + 0.25) * e_9331) / 5.0));
(void)({ const Value t3230 = c2_9277; ({ const Value t3231[] = {f241(Value(((-ov3_9291) + ((0.5 * e_9331) / 5.0))), x_9273, m3_9275), Value(f242(Value(b_9332), y_9274, m3_9275))}; invoke(t3230, NM(181), SITE(2089), t3231, uint32_t(2)); }); });
(void)({ const Value t3232 = c2_9277; ({ const Value t3233[] = {f241(Value(({ Value t3234 = add(w_9283, Value(ov3_9291)); (num(t3234) - ((0.5 * e_9331) / 5.0)); })), x_9273, m3_9275), Value(f242(Value(b_9332), y_9274, m3_9275))}; invoke(t3232, NM(180), SITE(2090), t3233, uint32_t(2)); }); });
}
} }
(void)({ const Value t3235 = c2_9277; const Value t3237 = get(t3235, NM(45), SITE(2091)); const double t3238 = (num(t3237) * 0.4); set(t3235, NM(45), Value(t3238), SITE(2092)); t3238; });
(void)({ const double t3239 = 0.6; set(c2_9277, NM(177), Value(t3239), SITE(2093)); t3239; });
(void)({ const Value t3240 = c2_9277; invoke(t3240, NM(178), SITE(2094), nullptr, uint32_t(0)); });
(void)({ const Value t3241 = c2_9277; const Value t3243 = get(t3241, NM(45), SITE(2095)); const double t3244 = (num(t3243) / 0.4); set(t3241, NM(45), Value(t3244), SITE(2096)); t3244; });
(void)({ const double t3245 = 1.0; set(c2_9277, NM(177), Value(t3245), SITE(2097)); t3245; });
}
}
if (less(white2_9295, Value(0.25), 1)) {
(void)({ Value t3249 = listed({listed({Value((-ov3_9291)), Value((H6_9290 - 0.1))}), listed({Value(((-ov3_9291) + 0.45)), Value((H6_9290 + rise_9292))}), listed({Value(((-ov3_9291) + 0.8)), Value(((H6_9290 + rise_9292) + (0.5 * num(white2_9295))))}), listed({Value((num(add(w_9283, Value(ov3_9291))) - 0.8)), Value(((H6_9290 + rise_9292) + (0.5 * num(white2_9295))))}), listed({Value((num(add(w_9283, Value(ov3_9291))) - 0.45)), Value((H6_9290 + rise_9292))}), listed({add(w_9283, Value(ov3_9291)), Value((H6_9290 - 0.1))}), listed({Value((num(w_9283) * 0.72)), Value((H6_9290 + 0.25))}), listed({Value((num(w_9283) * 0.4)), Value((H6_9290 - 0.05))})}); Value t3250 = ({ const Value t3246[] = {({ const Value t3247[] = {get(L3_9280, NM(78), SITE(2098)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3248 = (0.16 + (0.16 * num(get(L3_9280, NM(340), SITE(2099))))); (t3248 + (0.7 * num(get(L3_9280, NM(278), SITE(2100))))); }))}; call(mixc17_9279, undefined, t3247, uint32_t(3)); })}; call(css12_9278, undefined, t3246, uint32_t(1)); }); f243(t3249, t3250, Value(less(m3_9275, Value(2.0), 1)), c2_9277, x_9273, m3_9275, y_9274); });
}
}
}
double cx_9305 = (num(w_9283) * (0.62 + (0.2 * num(f240(9.0, o_9276))))); double cb_9306 = (truthy(front6_9285) ? (H6_9290 + (rise_9292 * (1.0 - ({ double t3251 = std::fabs((cx_9305 - (num(w_9283) / 2.0))); (t3251 / (num(w_9283) / 2.0)); })))) : (H6_9290 + (rise_9292 * 0.7)));
if (less(m3_9275, Value(1.2), 1)) {
{
(void)({ const Value t3253 = ({ const Value t3252[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_9282, undefined, t3252, uint32_t(1)); }); set(c2_9277, NM(25), t3253, SITE(2101)); t3253; });
(void)({ const Value t3254 = c2_9277; invoke(t3254, NM(174), SITE(2102), nullptr, uint32_t(0)); });
(void)({ const Value t3255 = c2_9277; ({ const Value t3256[] = {f241(Value(cx_9305), x_9273, m3_9275), Value(f242(Value((cb_9306 + 1.5)), y_9274, m3_9275)), Value((0.7 * num(m3_9275))), Value((1.6 * num(m3_9275)))}; invoke(t3255, NM(229), SITE(2103), t3256, uint32_t(4)); }); });
(void)({ const Value t3257 = c2_9277; invoke(t3257, NM(176), SITE(2104), nullptr, uint32_t(0)); });
(void)({ const Value t3258 = c2_9277; invoke(t3258, NM(178), SITE(2105), nullptr, uint32_t(0)); });
}
}
if ((less(m3_9275, Value(1.0), 1) && ({ Value t3261 = f240(10.0, o_9276); less(t3261, Value((0.6 * ({ Value t3260 = ({ const Value t3259[] = {get(get(K_9272, NM(145), SITE(2106)), NM(129), SITE(2107)), Value(14.0), Value(6.0)}; call(G.ease_227, undefined, t3259, uint32_t(3)); }); Jmax(num(t3260), num(get(L3_9280, NM(218), SITE(2108)))); }))), 0); }))) {
(void)({ const Value t3262[] = {K_9272, f241(Value((cx_9305 + 0.35)), x_9273, m3_9275), Value(f242(Value((cb_9306 + 1.6)), y_9274, m3_9275)), m3_9275, f240(11.0, o_9276)}; call(G.smoke_648, undefined, t3262, uint32_t(5)); });
}
return undefined;
}
// hut2 17651
Value f278(Value K_9624, Value x_9625, Value y_9626, Value m3_9627, Value o_9628) { Globals& G = *now_; 
if (truthy(({ const Value t3966 = ({ const Value t3961 = get(({ Value t3959 = get(K_9624, NM(389), SITE(2519)); element(t3959, get(K_9624, NM(390), SITE(2520))); }), NM(391), SITE(2521)); truthy(t3961) ? t3961 : get(({ Value t3960 = get(K_9624, NM(389), SITE(2522)); element(t3960, get(K_9624, NM(392), SITE(2523))); }), NM(391), SITE(2524)); }); !truthy(t3966) ? t3966 : Value((({ Value t3965 = ({ const Value t3962[] = {get(get(K_9624, NM(144), SITE(2525)), NM(131), SITE(2526)), get(o_9628, NM(108), SITE(2527))}; call(G.pit_686, undefined, t3962, uint32_t(2)); }); (num(t3965) * num(({ const Value t3963 = get(K_9624, NM(144), SITE(2528)); ({ const Value t3964[] = {get(o_9628, NM(108), SITE(2529)), Value(function(w279, "", 1, {}, 2))}; invoke(t3963, NM(317), SITE(2530), t3964, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t3967 = K_9624; needObject(t3967); Value c2_9629 = get(t3967, NM(154), SITE(2531)); Value css12_9630 = get(t3967, NM(248), SITE(2532)); Value mixc17_9631 = get(t3967, NM(249), SITE(2533)); Value L3_9632 = get(t3967, NM(186), SITE(2534)); Value sd_9633 = get(get(K_9624, NM(144), SITE(2535)), NM(131), SITE(2536)); Value type_9635 = get(({ const Value t3968 = get(K_9624, NM(144), SITE(2537)); ({ const Value t3969[] = {get(o_9628, NM(108), SITE(2538)), Value(12.0)}; invoke(t3968, NM(53), SITE(2539), t3969, uint32_t(2)); }); }), NM(393), SITE(2540));
if ((equal(type_9635, TX(177)) && (less(({ const Value t3970 = get(K_9624, NM(78), SITE(2541)); ({ const Value t3971[] = {get(o_9628, NM(108), SITE(2542)), get(o_9628, NM(133), SITE(2543))}; invoke(t3970, NM(53), SITE(2544), t3971, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_9628, NM(133), SITE(2545)), Value(150.0), 1) && less(({ const Value t3972 = get(K_9624, NM(78), SITE(2546)); ({ const Value t3973[] = {get(o_9628, NM(108), SITE(2547))}; invoke(t3972, NM(63), SITE(2548), t3973, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_9636 = ({ const Value t3974 = element(G.FARM_704, type_9635); !t3974.none() ? t3974 : Value(0.0); });
if (less(f280(1.0, sd_9633, o_9628), Value(0.14), 0)) {
(void)(k_9636 = ({ Value t3975 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t3975, k_9636); }));
}
Value dim15_9637 = Value(function(w281, "dim15", 1, {css12_9630, mixc17_9631, K_9624, o_9628, L3_9632}, 2)); Value X_9639 = Value(function(w283, "X", 1, {x_9625, m3_9627}, 2)); Value Yb_9640 = Value(function(w284, "Yb", 1, {y_9626, m3_9627}, 2)); Value ink_9641 = ({ const Value t3976[] = {({ const Value t3977[] = {get(K_9624, NM(48), SITE(2549)), get(L3_9632, NM(289), SITE(2550)), ({ const Value t3978 = K_9624; ({ const Value t3979[] = {get(o_9628, NM(133), SITE(2551))}; invoke(t3978, NM(307), SITE(2552), t3979, uint32_t(1)); }); })}; call(mixc17_9631, undefined, t3977, uint32_t(3)); }), Value((less(get(o_9628, NM(133), SITE(2553)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_9630, undefined, t3976, uint32_t(2)); });
(void)({ const Value t3980 = ink_9641; set(c2_9629, NM(173), t3980, SITE(2554)); t3980; });
(void)({ const double t3981 = 0.7; set(c2_9629, NM(177), Value(t3981), SITE(2555)); t3981; });
Value walls2_9643 = Value(array()); double w_9646 = (9.0 + (5.0 * num(f280(2.0, sd_9633, o_9628)))); Value TI_9647 = ({ Value t3982 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t3982, double(i32((num(f280(3.0, sd_9633, o_9628)) * 3.0)) | i32(0.0))); });
double W9_9648 = w_9646;
if (equal(k_9636, Value(0.0))) {
{
if (less(f280(4.0, sd_9633, o_9628), Value(0.5), 0)) {
(void)({ double t3984 = (W9_9648 = (w_9646 + 4.0)); Value t3985 = ({ Value t3983 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t3983, double(i32((num(f280(5.0, sd_9633, o_9628)) * 3.0)) | i32(0.0))); }); f286(0.0, t3984, 5.0, 4.6, t3985, TI_9647, (less(f280(6.0, sd_9633, o_9628), Value(0.5), 0) ? 2.4 : 0.0), walls2_9643, dim15_9637, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632, c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
} else {
(void)f287(0.0, w_9646, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_9647, walls2_9643, dim15_9637, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632, c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626);
}
if (truthy(get(o_9628, NM(30), SITE(2556)))) {
(void)({ double t3986 = (W9_9648 + 3.0); f286(t3986, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_9647, MISSING, walls2_9643, dim15_9637, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632, c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
}
}
} else {
if (equal(k_9636, Value(1.0))) {
{
(void)f287(0.0, w_9646, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_9647, walls2_9643, dim15_9637, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632, c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626);
if (less(m3_9627, Value(0.9), 1)) {
{
(void)({ const Value t3987 = c2_9629; invoke(t3987, NM(174), SITE(2557), nullptr, uint32_t(0)); });
for (Walk t3988(listed({Value(2.8), Value(5.4)})); t3988.next();) { Value b_9671 = t3988.now();
{
(void)({ const Value t3989 = c2_9629; ({ const Value t3990[] = {f283(Value(0.0), x_9625, m3_9627), Value(f284(b_9671, y_9626, m3_9627))}; invoke(t3989, NM(181), SITE(2558), t3990, uint32_t(2)); }); });
(void)({ const Value t3991 = c2_9629; ({ const Value t3992[] = {f283(Value(w_9646), x_9625, m3_9627), Value(f284(b_9671, y_9626, m3_9627))}; invoke(t3991, NM(180), SITE(2559), t3992, uint32_t(2)); }); });
}
}
{ double e_9672 = 0.0;
for (; (e_9672 <= 4.0); (e_9672 = (e_9672 + 1.0))) {
{
(void)({ const Value t3994 = c2_9629; ({ const Value t3995[] = {f283(Value(((w_9646 * e_9672) / 4.0)), x_9625, m3_9627), Value(f284(Value(2.8), y_9626, m3_9627))}; invoke(t3994, NM(181), SITE(2560), t3995, uint32_t(2)); }); });
(void)({ const Value t3996 = c2_9629; ({ const Value t3997[] = {f283(Value(((w_9646 * e_9672) / 4.0)), x_9625, m3_9627), Value(f284(Value(5.4), y_9626, m3_9627))}; invoke(t3996, NM(180), SITE(2561), t3997, uint32_t(2)); }); });
}
} }
(void)({ const Value t3998 = f281(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_9630, mixc17_9631, K_9624, o_9628, L3_9632); set(c2_9629, NM(173), t3998, SITE(2562)); t3998; });
(void)({ const double t3999 = 0.8; set(c2_9629, NM(177), Value(t3999), SITE(2563)); t3999; });
(void)({ const Value t4000 = c2_9629; invoke(t4000, NM(178), SITE(2564), nullptr, uint32_t(0)); });
(void)({ const Value t4001 = ink_9641; set(c2_9629, NM(173), t4001, SITE(2565)); t4001; });
}
}
if (truthy(get(o_9628, NM(30), SITE(2566)))) {
(void)f286((w_9646 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_9647, 1.0, walls2_9643, dim15_9637, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632, c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626);
}
}
} else {
if (equal(k_9636, Value(2.0))) {
{
(void)({ Value t4002 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W9_9648 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f285(t4002, f281(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_9630, mixc17_9631, K_9624, o_9628, L3_9632), c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
(void)({ Value t4003 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f285(t4003, f281(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_9630, mixc17_9631, K_9624, o_9628, L3_9632), c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
(void)({ Value t4004 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f285(t4004, f282(listed({Value(104.0), Value(86.0), Value(76.0)}), K_9624, dim15_9637, css12_9630, mixc17_9631, o_9628, L3_9632), c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
}
} else {
if (equal(k_9636, Value(3.0))) {
{
(void)({ double t4005 = (W9_9648 = (w_9646 + 7.0)); Value t4006 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t4007 = (less(f280(4.0, sd_9633, o_9628), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_9647); f286(0.0, t4005, 2.9, 6.2, t4006, t4007, (less(f280(5.0, sd_9633, o_9628), Value(0.6), 0) ? 3.0 : 0.0), walls2_9643, dim15_9637, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632, c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
if (truthy(get(o_9628, NM(30), SITE(2567)))) {
(void)({ double t4008 = (W9_9648 + 4.0); Value t4009 = listed({Value(140.0), Value(80.0), Value(64.0)}); f286(t4008, 17.0, 3.4, 6.6, t4009, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_9643, dim15_9637, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632, c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
}
}
} else {
if (equal(k_9636, Value(4.0))) {
{
(void)({ Value t4010 = listed({Value(218.0), Value(210.0), Value(192.0)}); f287(0.0, (w_9646 * 0.9), 6.4, 5.0, t4010, G.SLATE_425, walls2_9643, dim15_9637, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632, c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
if (truthy(get(o_9628, NM(30), SITE(2568)))) {
(void)({ Value t4011 = listed({Value(200.0), Value(188.0), Value(166.0)}); f286(w_9646, 10.0, 5.0, 4.0, t4011, G.SLATE_425, 1.0, walls2_9643, dim15_9637, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632, c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
}
}
} else {
if (equal(k_9636, Value(5.0))) {
{
(void)({ double t4012 = (W9_9648 = (w_9646 + 3.0)); Value t4013 = listed({Value(226.0), Value(220.0), Value(204.0)}); f287(0.0, t4012, 5.8, 3.0, t4013, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_9643, dim15_9637, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632, c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
(void)({ Value t4014 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W9_9648 / 2.0)), Value(8.4)}), listed({Value(W9_9648), Value(5.8)}), listed({Value(W9_9648), Value(3.2)})}); f285(t4014, f281(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_9630, mixc17_9631, K_9624, o_9628, L3_9632), c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
if (truthy(get(o_9628, NM(30), SITE(2569)))) {
{
(void)({ double t4015 = W9_9648; Value t4016 = listed({Value(112.0), Value(82.0), Value(60.0)}); f286(t4015, 15.0, 5.0, 3.4, t4016, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_9643, dim15_9637, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632, c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
}
}
}
} else {
if (equal(k_9636, Value(6.0))) {
{
double n3_9673 = (truthy(get(o_9628, NM(30), SITE(2570))) ? 4.0 : 2.0);
{ double e_9674 = 0.0;
for (; (e_9674 < n3_9673); (e_9674 = (e_9674 + 1.0))) {
(void)({ double t4020 = (e_9674 * 9.4); f286(t4020, 8.6, 5.4, 3.6, ({ Value t4019 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t4019, Jmod(double(i32(({ double t4018 = (num(f280(4.0, sd_9633, o_9628)) * 3.0); (t4018 + e_9674); })) | i32(0.0)), 3.0)); }), TI_9647, 0.6, walls2_9643, dim15_9637, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632, c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
} }
(void)(W9_9648 = (n3_9673 * 9.4));
}
} else {
if (equal(k_9636, Value(7.0))) {
{
(void)f287(0.0, w_9646, 5.4, 5.4, ({ Value t4021 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t4021, double(i32((num(f280(5.0, sd_9633, o_9628)) * 3.0)) | i32(0.0))); }), TI_9647, walls2_9643, dim15_9637, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632, c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626);
if (truthy(get(o_9628, NM(30), SITE(2571)))) {
(void)f286((w_9646 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_9647, MISSING, walls2_9643, dim15_9637, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632, c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626);
}
}
} else {
if (equal(k_9636, Value(8.0))) {
{
(void)({ double t4022 = (W9_9648 = (w_9646 + 3.0)); Value t4023 = listed({Value(150.0), Value(132.0), Value(112.0)}); f286(0.0, t4022, 5.4, 5.0, t4023, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_9643, dim15_9637, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632, c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
(void)({ Value t4024 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W9_9648), Value(2.6)}), listed({Value(W9_9648), Value(0.0)})}); f285(t4024, f281(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_9630, mixc17_9631, K_9624, o_9628, L3_9632), c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
}
} else {
{
(void)({ double t4025 = (W9_9648 = (w_9646 + 3.0)); Value t4026 = listed({Value(228.0), Value(226.0), Value(218.0)}); f286(0.0, t4025, 6.4, 3.6, t4026, (less(f280(4.0, sd_9633, o_9628), Value(0.5), 0) ? TI_9647 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_9643, dim15_9637, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632, c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
(void)({ Value t4027 = listed({listed({Value((W9_9648 * 0.34)), Value(0.0)}), listed({Value((W9_9648 * 0.34)), Value(7.4)}), listed({Value((W9_9648 * 0.5)), Value(9.6)}), listed({Value((W9_9648 * 0.66)), Value(7.4)}), listed({Value((W9_9648 * 0.66)), Value(0.0)})}); f285(t4027, f281(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_9630, mixc17_9631, K_9624, o_9628, L3_9632), c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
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
if (equal(k_9636, Value(2.0))) {
(void)({ const Value t4028 = walls2_9643; ({ const Value t4029[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t4028, NM(2), SITE(2572), t4029, uint32_t(1)); }); });
}
if (less(m3_9627, Value(0.6), 1)) {
(void)({ const Value t4030[] = {c2_9629, walls2_9643, X_9639, Yb_9640, m3_9627, dim15_9637, Value(!equal(k_9636, Value(6.0)))}; call(G.panes_705, undefined, t4030, uint32_t(7)); });
}
if (less(get(o_9628, NM(219), SITE(2573)), Value(0.01), 1)) {
{
Value s2_9675 = ({ const Value t4031[] = {Value((1.5 * num(m3_9627))), Value(1.0), Value(2.2)}; call(G.clamp4_224, undefined, t4031, uint32_t(3)); });
(void)({ const Value t4033 = ({ const Value t4032[] = {G.WARM4_422, get(o_9628, NM(219), SITE(2574))}; call(css12_9630, undefined, t4032, uint32_t(2)); }); set(c2_9629, NM(25), t4033, SITE(2575)); t4033; });
(void)({ const Value t4034 = c2_9629; ({ const Value t4035[] = {f283(Value((W9_9648 * 0.2)), x_9625, m3_9627), Value(f284(Value(2.6), y_9626, m3_9627)), s2_9675, Value((num(s2_9675) * 1.1))}; invoke(t4034, NM(44), SITE(2576), t4035, uint32_t(4)); }); });
if (less(f280(8.0, sd_9633, o_9628), Value(0.6), 0)) {
(void)({ const Value t4036 = c2_9629; ({ const Value t4037[] = {f283(Value((W9_9648 * 0.62)), x_9625, m3_9627), Value(f284(Value(2.6), y_9626, m3_9627)), s2_9675, Value((num(s2_9675) * 1.1))}; invoke(t4036, NM(44), SITE(2577), t4037, uint32_t(4)); }); });
}
if (less(f280(9.0, sd_9633, o_9628), Value(0.3), 0)) {
(void)({ const Value t4038 = c2_9629; ({ const Value t4039[] = {f283(Value((W9_9648 * 0.4)), x_9625, m3_9627), Value(f284(Value(5.0), y_9626, m3_9627)), s2_9675, s2_9675}; invoke(t4038, NM(44), SITE(2578), t4039, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w278(const Call& c) { (void)c;  return Value(f278(c[0], c[1], c[2], c[3], c[4])); }
// high4 19971
Value f326(Value x2_10044, Value humps_9950, double m3_9941, Value X_9939, Value E2_9947, Value H6_9945, Value G17_9946) { Globals& G = *now_; 
Value q2_10045 = f325(x2_10044, m3_9941, X_9939, E2_9947, H6_9945, G17_9946);
for (Walk t5017(humps_9950); t5017.next();) { const Value t5018 = listOf(t5017.now()); Value c0_10046 = element(t5018, 0.0); Value half5_10047 = element(t5018, 1.0); Value H7_10048 = element(t5018, 2.0);
{
double u_10049 = ((num(x2_10044) - num(c0_10046)) / num(half5_10047));
if ((std::fabs(u_10049) < 1.0)) {
{
double w_10050 = (G.PI2_759 / num(half5_10047));
(void)({ const Value t5019 = q2_10045; const Value t5020 = Value(0.0); const Value t5021 = element(t5019, t5020); const Value t5022 = add(t5021, Value(((num(H7_10048) * (1.0 + std::cos((G.PI2_759 * u_10049)))) / 2.0))); put(t5019, t5020, t5022); t5022; });
(void)({ const Value t5023 = q2_10045; const Value t5024 = Value(1.0); const Value t5025 = element(t5023, t5024); const double t5026 = (num(t5025) - (({ double t5027 = (num(H7_10048) * w_10050); (t5027 * std::sin((G.PI2_759 * u_10049))); }) / 2.0)); put(t5023, t5024, Value(t5026)); t5026; });
(void)({ const Value t5028 = q2_10045; const Value t5029 = Value(2.0); const Value t5030 = element(t5028, t5029); const double t5031 = (num(t5030) - (({ double t5032 = ((num(H7_10048) * w_10050) * w_10050); (t5032 * std::cos((G.PI2_759 * u_10049))); }) / 2.0)); put(t5028, t5029, Value(t5031)); t5031; });
}
}
}
}
return q2_10045;
}
Value w326(const Call& c) { (void)c; const Value humps_9950 = c.fn->held_()[0]; const double m3_9941 = num(c.fn->held_()[1]); const Value X_9939 = c.fn->held_()[2]; const Value E2_9947 = c.fn->held_()[3]; const Value H6_9945 = c.fn->held_()[4]; const Value G17_9946 = c.fn->held_()[5]; return Value(f326(c[0], humps_9950, m3_9941, X_9939, E2_9947, H6_9945, G17_9946)); }
// has9 19800
Value f374(Value c2_10244, Value k_10245, Box* REG_9856) { 
return element(element(REG_9856->v, get(c2_10244, NM(114), SITE(3326))), k_10245);
}
// function 19861
Value w406(const Call& c) { (void)c;   Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_10322 = c.fn->held_()[1];  Value c2_10323 = c[0]; 
return ({ const Value t5333 = ({ const Value t5332 = get(element(REG_9856->v, get(c2_10323, NM(114), SITE(3406))), NM(473), SITE(3407)); truthy(t5332) ? t5332 : Value(array()); }); ({ const Value t5334[] = {Value(function(w407, "", 1, {key7_10322}, 2))}; invoke(t5333, NM(55), SITE(3408), t5334, uint32_t(1)); }); });
}
// sky 20444
Value w459(const Call& c) { (void)c;   const Value year_9862 = c.fn->held_()[0]; Box* day0_9861 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_9860 = num(c.fn->held_()[2]);  Value t_10493 = c[0]; 
return f460(year_9862, day0_9861->v, t_10493, lat2_9860, MISSING, MISSING);
}
// function 20992
Value w480(const Call& c) { Globals& G = *now_; (void)c;   const double id_10731 = num(c.fn->held_()[0]); const Value c2_10724 = c.fn->held_()[1]; const Value T5_10728 = c.fn->held_()[2]; const Value look7_10730 = c.fn->held_()[3];  Value p_10736 = c[0]; Value i_10737 = c[1]; 
if (less(({ const Value t6083[] = {Value(id_10731), Value(56.0), i_10737}; call(G.hash_228, undefined, t6083, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t6085 = element(p_10736, 0.0); Value t6086 = element(p_10736, 1.0); Value t6087 = add(Value((id_10731 * 7.0)), i_10737); f478(c2_10724, T5_10728, t6085, t6086, t6087, look7_10730, made(SHAPE(83), {({ const Value t6084 = element(p_10736, 2.0); !t6084.none() ? t6084 : Value(2.0); })})); });
}
return undefined;
}
// rect 26791
Value f579(Value a2_11557, Value b_11558, double W9_11559, double H6_11560, Value col_11561, Value ink_11562, Value area5_11545) { if (missing(ink_11562)) ink_11562 = Value(true); 
return ({ const Value t8181[] = {listed({listed({a2_11557, b_11558}), listed({add(a2_11557, Value(W9_11559)), b_11558}), listed({add(a2_11557, Value(W9_11559)), add(b_11558, Value(H6_11560))}), listed({a2_11557, add(b_11558, Value(H6_11560))})}), col_11561, ink_11562}; call(area5_11545, undefined, t8181, uint32_t(3)); });
}
// function 27800
Value w691(const Call& c) { (void)c;     Value l_11849 = c[0]; 
return get(l_11849, NM(352), SITE(6225));
}
// ring 29145
Value w732(const Call& c) { (void)c;   const bool fine_12183 = truthy(c.fn->held_()[0]); const Value al_12180 = c.fn->held_()[1]; const double edge5_12184 = num(c.fn->held_()[2]); Box* c2_12170 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_12174 = c.fn->held_()[4]; const double lw_12181 = num(c.fn->held_()[5]);   
if (!fine_12183) {
return undefined;
}
(void)({ Value t10998 = c2_12170->v; ({ const double t10997 = (num(al_12180) * edge5_12184); set(t10998, NM(45), Value(t10997), SITE(7188)); t10997; }); });
(void)({ Value t11001 = c2_12170->v; ({ const Value t11000 = ({ const Value t10999 = get(o_12174, NM(48), SITE(7189)); truthy(t10999) ? t10999 : TX(606); }); set(t11001, NM(173), t11000, SITE(7190)); t11000; }); });
(void)({ const double t11002 = (lw_12181 * 2.0); set(c2_12170->v, NM(177), Value(t11002), SITE(7191)); t11002; });
(void)({ const Value t11003 = c2_12170->v; invoke(t11003, NM(178), SITE(7192), nullptr, uint32_t(0)); });
(void)({ const Value t11004 = al_12180; set(c2_12170->v, NM(45), t11004, SITE(7193)); t11004; });
return undefined;
}
// go4 29227
Value f738(double off3_12254, double S37_12255, double up6_12256, Value going2_12225, Value f3_12242, double ph_12224) { Globals& G = *now_; 
if (!truthy(going2_12225)) {
return listed({Value((truthy(f3_12242) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_12257 = Jmod((ph_12224 + off3_12254), 1.0); double d_12258 = 0.62;
if ((p_12257 < d_12258)) {
return listed({Value((S37_12255 * (1.0 - ((2.0 * p_12257) / d_12258)))), Value(0.0)});
}
double u_12259 = ((p_12257 - d_12258) / (1.0 - d_12258)); double v_12260 = ((u_12259 * u_12259) * (3.0 - (2.0 * u_12259)));
return listed({Value((S37_12255 * ((-1.0) + (2.0 * v_12260)))), Value((up6_12256 * Jpow(num(({ const Value t11262[] = {Value((u_12259 * num(G.PI5_1083)))}; call(G.sin4_1078, undefined, t11262, uint32_t(1)); })), 1.2)))});
}
// r 31064
Value w793(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_12718 = c.fn->held_()[0];  Value l_12743 = restArgs(c, 0); 
return ({ Arr* t12998 = array(2); t12998->push(seed2_12718); spread(t12998, l_12743); const Value t12998r = call(G.hash2_1210, undefined, t12998->a, uint32_t(t12998->n)); keep(t12998); t12998r; });
}
// function 32754
Value w908(const Call& c) { (void)c;   const Value x_13360 = c.fn->held_()[0]; const Value P15_13323 = c.fn->held_()[1]; const Value q2_13361 = c.fn->held_()[2]; const Value css12_13314 = c.fn->held_()[3]; const Value mixc17_13315 = c.fn->held_()[4]; const Value n3_13325 = c.fn->held_()[5]; const Value c2_13312 = c.fn->held_()[6]; const Value look7_13322 = c.fn->held_()[7]; const Value K_13310 = c.fn->held_()[8];  Value B13_13362 = c[0]; 
Value m3_13363 = get(B13_13362, NM(250), SITE(9162));
(void)({ const Value t14066 = B13_13362; ({ const Value t14067[] = {Value((num(x_13360) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t14068[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_13323, undefined, t14068, uint32_t(1)); })}; invoke(t14066, NM(229), SITE(9163), t14067, uint32_t(5)); }); });
(void)({ const Value t14069 = B13_13362; ({ const Value t14070[] = {listed({listed({listed({x_13360, Value(4.3)}), listed({add(x_13360, Value((truthy(q2_13361) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_13363)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t14069, NM(261), SITE(9164), t14070, uint32_t(4)); }); });
Value xl_13364 = add(x_13360, Value((truthy(q2_13361) ? 0.75 : (-0.75)))); Value X_13365 = ({ const Value t14071 = B13_13362; ({ const Value t14072[] = {xl_13364}; invoke(t14071, NM(108), SITE(9165), t14072, uint32_t(1)); }); }); Value Y_13366 = ({ const Value t14073 = B13_13362; ({ const Value t14074[] = {Value(4.42), xl_13364}; invoke(t14073, NM(256), SITE(9166), t14074, uint32_t(2)); }); });
(void)({ const Value t14078 = ({ const Value t14075[] = {({ const Value t14076[] = {({ const Value t14077[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P15_13323, undefined, t14077, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_13325}; call(mixc17_13315, undefined, t14076, uint32_t(3)); })}; call(css12_13314, undefined, t14075, uint32_t(1)); }); set(c2_13312, NM(25), t14078, SITE(9167)); t14078; });
(void)({ const Value t14079 = c2_13312; ({ const Value t14080[] = {Value((num(X_13365) - (0.24 * num(m3_13363)))), Y_13366, Value((0.48 * num(m3_13363))), Value((0.1 * num(m3_13363)))}; invoke(t14079, NM(44), SITE(9168), t14080, uint32_t(4)); }); });
if (less(n3_13325, Value(0.01), 1)) {
{
Value g_13367 = ({ const Value t14081 = c2_13312; ({ const Value t14082[] = {X_13365, Y_13366, Value(0.0), X_13365, Y_13366, Value((3.0 * num(m3_13363)))}; invoke(t14081, NM(42), SITE(9169), t14082, uint32_t(6)); }); });
(void)({ const Value t14083 = g_13367; ({ const Value t14084[] = {Value(0.0), ({ const Value t14085[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_13325)))}; call(css12_13314, undefined, t14085, uint32_t(2)); })}; invoke(t14083, NM(43), SITE(9170), t14084, uint32_t(2)); }); });
(void)({ const Value t14086 = g_13367; ({ const Value t14087[] = {Value(1.0), ({ const Value t14088[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_13314, undefined, t14088, uint32_t(2)); })}; invoke(t14086, NM(43), SITE(9171), t14087, uint32_t(2)); }); });
(void)({ const Value t14089 = g_13367; set(c2_13312, NM(25), t14089, SITE(9172)); t14089; });
(void)({ const Value t14090 = c2_13312; ({ const Value t14091[] = {Value((num(X_13365) - (3.0 * num(m3_13363)))), Value((num(Y_13366) - (3.0 * num(m3_13363)))), Value((6.0 * num(m3_13363))), Value((6.0 * num(m3_13363)))}; invoke(t14090, NM(44), SITE(9173), t14091, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t14092 = q2_13361; !truthy(t14092) ? t14092 : get(look7_13322, NM(498), SITE(9174)); }))) {
(void)({ const Value t14093 = look7_13322; ({ const Value t14094[] = {K_13310, B13_13362, P15_13323, x_13360}; invoke(t14093, NM(498), SITE(9175), t14094, uint32_t(4)); }); });
} else {
if (truthy(q2_13361)) {
{
(void)({ const Value t14095 = B13_13362; ({ const Value t14096[] = {listed({listed({Value((num(x_13360) - 0.06)), Value(3.2)}), listed({Value((num(x_13360) - 0.62)), Value(3.44)}), listed({Value((num(x_13360) - 0.62)), Value(2.94)})}), ({ const Value t14097[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_13323, undefined, t14097, uint32_t(1)); })}; invoke(t14095, NM(293), SITE(9176), t14096, uint32_t(2)); }); });
(void)({ const Value t14098 = B13_13362; ({ const Value t14099[] = {Value((num(x_13360) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t14100[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P15_13323, undefined, t14100, uint32_t(1)); })}; invoke(t14098, NM(229), SITE(9177), t14099, uint32_t(5)); }); });
}
}
}
return undefined;
}
// tree 32822
Value f922(Value K_13406, Value B13_13407, Value name_13408, Value x_13409, Value h4_13410, Value n3_13411) { Globals& G = *now_; 
const Value t14167 = K_13406; needObject(t14167); Value c2_13412 = get(t14167, NM(154), SITE(9212)); Value css12_13413 = get(t14167, NM(248), SITE(9213)); Value mixc17_13414 = get(t14167, NM(249), SITE(9214)); Value L3_13415 = get(t14167, NM(186), SITE(9215)); Value land2_13416 = get(t14167, NM(78), SITE(9216)); double T5_13417 = (num(h4_13410) * num(get(B13_13407, NM(250), SITE(9217)))); Value l_13418 = ({ const Value t14170 = ({ const bool t14169 = (T5_13417 > 40.0); !t14169 ? Value(t14169) : ({ Value t14168 = get(K_13406, NM(290), SITE(9218)); element(t14168, add(name_13408, TX(108))); }); }); truthy(t14170) ? t14170 : element(get(K_13406, NM(290), SITE(9219)), name_13408); }); Value g_13419 = element(l_13418, Jmod(num(n3_13411), num(lengthOf(l_13418, SITE(9220))))); Value X_13420 = ({ const Value t14171 = B13_13407; ({ const Value t14172[] = {x_13409}; invoke(t14171, NM(108), SITE(9221), t14172, uint32_t(1)); }); }); Value Y_13421 = ({ const Value t14173 = B13_13407; ({ const Value t14174[] = {Value(0.0), x_13409}; invoke(t14173, NM(256), SITE(9222), t14174, uint32_t(2)); }); }); Value gold2_13422 = ({ Value t14176; t14176 = ({ const Value t14177 = get(land2_13416, NM(924), SITE(9223)); if (t14177.none()) goto L14175; element(t14177, name_13408); }); L14175: t14176; }); Value stem2_13425 = ({ const Value t14185 = ({ const Value t14184 = ({ Value t14179; t14179 = ({ const Value t14180 = get(get(get(K_13406, NM(144), SITE(9224)), NM(78), SITE(9225)), NM(925), SITE(9226)); if (t14180.none()) goto L14178; element(t14180, name_13408); }); L14178: t14179; }); truthy(t14184) ? t14184 : ({ Value t14182; t14182 = ({ const Value t14183 = get(get(get(K_13406, NM(144), SITE(9227)), NM(78), SITE(9228)), NM(926), SITE(9229)); if (t14183.none()) goto L14181; element(t14183, name_13408); }); L14181: t14182; }); }); truthy(t14185) ? t14185 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t14186 = gold2_13422; !truthy(t14186) ? t14186 : Value(less(get(K_13406, NM(291), SITE(9230)), Value(0.5), 1)); }))) {
{
Value wood4_13437 = f924(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_13413, L3_13415, mixc17_13414); Value q2_13438 = ({ Value t14187 = get(get(K_13406, NM(290), SITE(9231)), NM(291), SITE(9232)); element(t14187, Jmod(num(n3_13411), num(lengthOf(get(get(K_13406, NM(290), SITE(9233)), NM(291), SITE(9234)), SITE(9235))))); });
for (Walk t14188(listed({Value(0.0), Value(1.0)})); t14188.next();) { Value pass2_13439 = t14188.now();
{
(void)({ const Value t14189 = c2_13412; invoke(t14189, NM(174), SITE(9236), nullptr, uint32_t(0)); });
for (Walk t14190(q2_13438); t14190.next();) { const Value t14191 = listOf(t14190.now()); Value a2_13440 = element(t14191, 0.0); Value b_13441 = element(t14191, 1.0); Value e_13442 = element(t14191, 2.0); Value f3_13443 = element(t14191, 3.0); Value deep4_13444 = element(t14191, 4.0);
{
if (!equal(Value((less(deep4_13444, Value(2.0), 1) ? 0.0 : 1.0)), pass2_13439)) {
continue;
}
(void)({ const Value t14192 = c2_13412; ({ const Value t14193[] = {add(X_13420, Value((num(a2_13440) * T5_13417))), Value((num(Y_13421) - (num(b_13441) * T5_13417)))}; invoke(t14192, NM(181), SITE(9237), t14193, uint32_t(2)); }); });
(void)({ const Value t14194 = c2_13412; ({ const Value t14195[] = {add(X_13420, Value((num(e_13442) * T5_13417))), Value((num(Y_13421) - (num(f3_13443) * T5_13417)))}; invoke(t14194, NM(180), SITE(9238), t14195, uint32_t(2)); }); });
}
}
(void)({ const Value t14196 = TX(86); set(c2_13412, NM(172), t14196, SITE(9239)); t14196; });
(void)({ const Value t14197 = wood4_13437; set(c2_13412, NM(173), t14197, SITE(9240)); t14197; });
(void)({ const Value t14200 = (truthy(pass2_13439) ? ({ const Value t14198[] = {Value((T5_13417 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_224, undefined, t14198, uint32_t(3)); }) : ({ const Value t14199[] = {Value((T5_13417 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_224, undefined, t14199, uint32_t(3)); })); set(c2_13412, NM(177), t14200, SITE(9241)); t14200; });
(void)({ const Value t14201 = c2_13412; invoke(t14201, NM(178), SITE(9242), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14202 = c2_13412; invoke(t14202, NM(174), SITE(9243), nullptr, uint32_t(0)); });
(void)({ const Value t14203 = q2_13438; ({ const Value t14204[] = {Value(function(w925, "", 2, {c2_13412, X_13420, Value(T5_13417), Y_13421}, 2))}; invoke(t14203, NM(21), SITE(9244), t14204, uint32_t(1)); }); });
(void)({ const Value t14206 = ({ const Value t14205[] = {Value((T5_13417 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_224, undefined, t14205, uint32_t(3)); }); set(c2_13412, NM(177), t14206, SITE(9245)); t14206; });
(void)({ const Value t14207 = c2_13412; invoke(t14207, NM(178), SITE(9246), nullptr, uint32_t(0)); });
(void)({ const Value t14208 = TX(706); set(c2_13412, NM(172), t14208, SITE(9247)); t14208; });
return undefined;
}
}
Value leaf4_13426 = ({ const Value t14210 = ({ const Value t14209 = element(get(land2_13416, NM(877), SITE(9248)), name_13408); truthy(t14209) ? t14209 : get(get(land2_13416, NM(877), SITE(9249)), NM(15), SITE(9250)); }); truthy(t14210) ? t14210 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold2_13422)) {
(void)(leaf4_13426 = ({ const Value t14211[] = {leaf4_13426, gold2_13422, Value((0.5 * num(get(K_13406, NM(295), SITE(9251)))))}; call(mixc17_13414, undefined, t14211, uint32_t(3)); }));
}
Value paint4_13427 = f923(({ const Value t14212 = K_13406; ({ const Value t14213[] = {({ const Value t14214 = L3_13415; ({ const Value t14215[] = {leaf4_13426}; invoke(t14214, NM(282), SITE(9252), t14215, uint32_t(1)); }); }), Value(0.45)}; invoke(t14212, NM(296), SITE(9253), t14213, uint32_t(2)); }); }), mixc17_13414, L3_13415);
(void)f926(listed({g_13419}), paint4_13427, MISSING, c2_13412, K_13406, X_13420, Y_13421, T5_13417, css12_13413);
if (truthy(({ const bool t14216 = less(get(K_13406, NM(347), SITE(9254)), Value(0.2), 1); !t14216 ? Value(t14216) : get(g_13419, NM(258), SITE(9255)); }))) {
(void)({ Value t14219 = get(g_13419, NM(258), SITE(9256)); Value t14220 = ({ const Value t14217[] = {get(L3_13415, NM(78), SITE(9257)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t14218 = (0.2 + (0.16 * num(get(L3_13415, NM(340), SITE(9258))))); (t14218 + (0.64 * num(get(L3_13415, NM(278), SITE(9259))))); }))}; call(mixc17_13414, undefined, t14217, uint32_t(3)); }); f926(t14219, t14220, (0.85 * num(get(K_13406, NM(347), SITE(9260)))), c2_13412, K_13406, X_13420, Y_13421, T5_13417, css12_13413); });
}
(void)({ Value t14227 = ({ const Value t14224 = get(g_13419, NM(651), SITE(9261)); truthy(t14224) ? t14224 : (truthy(get(g_13419, NM(224), SITE(9263))) ? listed({get(g_13419, NM(224), SITE(9262))}) : (less(({ const Value t14223[] = {g_13419}; call(G.low2_1274, undefined, t14223, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t14221[] = {g_13419}; call(G.low2_1274, undefined, t14221, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t14222[] = {g_13419}; call(G.low2_1274, undefined, t14222, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f926(t14227, f923(({ const Value t14225 = L3_13415; ({ const Value t14226[] = {stem2_13425}; invoke(t14225, NM(282), SITE(9264), t14226, uint32_t(1)); }); }), mixc17_13414, L3_13415), MISSING, c2_13412, K_13406, X_13420, Y_13421, T5_13417, css12_13413); });
(void)({ const Value t14228 = c2_13412; invoke(t14228, NM(174), SITE(9265), nullptr, uint32_t(0)); });
(void)({ const Value t14229 = K_13406; ({ const Value t14230[] = {c2_13412, g_13419, X_13420, Y_13421, Value(T5_13417)}; invoke(t14229, NM(293), SITE(9266), t14230, uint32_t(5)); }); });
(void)({ const Value t14231 = get(K_13406, NM(254), SITE(9267)); set(c2_13412, NM(173), t14231, SITE(9268)); t14231; });
(void)({ const double t14232 = 0.7; set(c2_13412, NM(177), Value(t14232), SITE(9269)); t14232; });
(void)({ const Value t14233 = c2_13412; invoke(t14233, NM(31), SITE(9270), nullptr, uint32_t(0)); });
(void)({ const Value t14234 = c2_13412; const Value t14236 = get(t14234, NM(45), SITE(9271)); const double t14237 = (num(t14236) * 0.35); set(t14234, NM(45), Value(t14237), SITE(9272)); t14237; });
(void)({ const Value t14238 = c2_13412; invoke(t14238, NM(178), SITE(9273), nullptr, uint32_t(0)); });
(void)({ const Value t14239 = c2_13412; invoke(t14239, NM(38), SITE(9274), nullptr, uint32_t(0)); });
Value w_13429 = ({ const Value t14240[] = {name_13408, g_13419}; call(G.workOf_406, undefined, t14240, uint32_t(2)); });
if (!truthy(w_13429)) {
return undefined;
}
double day17_13430 = (0.28 + (0.72 * num(get(L3_13415, NM(278), SITE(9275))))); double k_13431 = (less(get(L3_13415, NM(109), SITE(9276)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_13432 = ({ const Value t14241[] = {Value((0.45 + (0.55 * ({ Value t14243 = get(L3_13415, NM(277), SITE(9277)); Jmax(num(t14243), ({ const double t14242 = (0.7 * num(get(L3_13415, NM(297), SITE(9278)))); truthy(t14242) ? t14242 : 0.0; })); }))))}; call(G.clamp4_224, undefined, t14241, uint32_t(1)); }); Value BLACK22_13433 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light5_13434 = ({ const Value t14244[] = {paint4_13427, ({ const Value t14245[] = {({ const Value t14246 = L3_13415; ({ const Value t14247[] = {leaf4_13426}; invoke(t14246, NM(219), SITE(9279), t14247, uint32_t(1)); }); }), get(L3_13415, NM(246), SITE(9280)), Value(0.22)}; call(mixc17_13414, undefined, t14245, uint32_t(3)); }), Value(0.62)}; call(mixc17_13414, undefined, t14244, uint32_t(3)); });
(void)f926(get(w_13429, NM(221), SITE(9281)), paint4_13427, MISSING, c2_13412, K_13406, X_13420, Y_13421, T5_13417, css12_13413);
(void)({ Value t14249 = get(w_13429, NM(218), SITE(9282)); f926(t14249, ({ const Value t14248[] = {paint4_13427, BLACK22_13433, Value(0.36)}; call(mixc17_13414, undefined, t14248, uint32_t(3)); }), (0.6 * day17_13430), c2_13412, K_13406, X_13420, Y_13421, T5_13417, css12_13413); });
(void)({ Value t14250 = element(get(w_13429, NM(219), SITE(9283)), k_13431); f926(t14250, light5_13434, ((0.72 * day17_13430) * num(sun_13432)), c2_13412, K_13406, X_13420, Y_13421, T5_13417, css12_13413); });
(void)({ Value t14251 = element(get(w_13429, NM(220), SITE(9284)), k_13431); f926(t14251, light5_13434, ((0.8 * day17_13430) * num(sun_13432)), c2_13412, K_13406, X_13420, Y_13421, T5_13417, css12_13413); });
(void)({ Value t14253 = get(w_13429, NM(222), SITE(9285)); f926(t14253, ({ const Value t14252[] = {paint4_13427, BLACK22_13433, Value(0.72)}; call(mixc17_13414, undefined, t14252, uint32_t(3)); }), (0.6 * day17_13430), c2_13412, K_13406, X_13420, Y_13421, T5_13417, css12_13413); });
return undefined;
}
// when 33421
Value w967(const Call& c) { (void)c;     Value N8_13613 = c[0]; 
return Value((less(get(N8_13613, NM(278), SITE(9703)), Value(325.0), 1) || less(get(N8_13613, NM(278), SITE(9704)), Value(10.0), 0)));
}
// function 33439
Value w973(const Call& c) { (void)c;     Value a2_13621 = c[0]; 
return ({ const Value t15135 = get(a2_13621, NM(963), SITE(9737)); truthy(t15135) ? t15135 : get(a2_13621, NM(955), SITE(9738)); });
}
// function 33491
Value w988(const Call& c) { (void)c;     Value S37_13645 = c[0]; 
return ({ Obj* t15258 = object(5); copyInto(t15258, ({ const Value t15259 = S37_13645; ({ const Value t15260[] = {TX(715)}; invoke(t15259, NM(936), SITE(9811), t15260, uint32_t(1)); }); })); t15258->put(NM(98), Value(2.0)); t15258->put(NM(99), TX(1020)); t15258->put(NM(88), Value(1.0)); t15258->put(NM(683), TX(360)); Value{t15258}; });
}
// function 33604
static Sleeper g1006(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13683 = c[0]; 
Value l_13684 = ({ const Value t15459[] = {S37_13683, listed({TX(804), TX(1043), TX(39)}), Value(3.0)}; call(G.group_1287, undefined, t15459, uint32_t(3)); });
(void)(co_await Each{({ const Value t15460 = S37_13683; ({ Arr* t15461 = array(1); spread(t15461, ({ const Value t15462 = l_13684; ({ const Value t15463[] = {Value(function(w1007, "", 2, {S37_13683}, 2))}; invoke(t15462, NM(16), SITE(9958), t15463, uint32_t(1)); }); })); const Value t15461r = invoke(t15460, NM(285), SITE(9959), t15461->a, uint32_t(t15461->n)); keep(t15461); t15461r; }); })});
(void)({ const double t15464 = 1.0; set(element(l_13684, 0.0), NM(139), Value(t15464), SITE(9960)); t15464; });
(void)({ Value t15467 = element(l_13684, 1.0); ({ const double t15466 = ({ const double t15465 = (-1.0); set(element(l_13684, 2.0), NM(139), Value(t15465), SITE(9961)); t15465; }); set(t15467, NM(139), Value(t15466), SITE(9962)); t15466; }); });
{ double i_13687 = 0.0;
for (; (i_13687 < 4.0); (i_13687 = (i_13687 + 1.0))) {
{
(void)(co_await Each{({ const Value t15469 = S37_13683; ({ const Value t15470[] = {({ const Value t15471 = element(l_13684, 0.0); ({ const Value t15472[] = {TX(807), ({ const Value t15473 = S37_13683; ({ const Value t15474[] = {Value(3.0), Value(6.0)}; invoke(t15473, NM(140), SITE(9963), t15474, uint32_t(2)); }); })}; invoke(t15471, NM(949), SITE(9964), t15472, uint32_t(2)); }); }), ({ const Value t15475 = element(l_13684, 1.0); ({ const Value t15476[] = {({ const Value t15477 = S37_13683; ({ const Value t15478[] = {TX(511), TX(62), TX(997)}; invoke(t15477, NM(946), SITE(9965), t15478, uint32_t(3)); }); }), ({ const Value t15479 = S37_13683; ({ const Value t15480[] = {Value(3.0), Value(6.0)}; invoke(t15479, NM(140), SITE(9966), t15480, uint32_t(2)); }); })}; invoke(t15475, NM(949), SITE(9967), t15476, uint32_t(2)); }); }), ({ const Value t15481 = element(l_13684, 2.0); ({ const Value t15482[] = {({ const Value t15483 = S37_13683; ({ const Value t15484[] = {TX(1044), TX(997), TX(717)}; invoke(t15483, NM(946), SITE(9968), t15484, uint32_t(3)); }); }), ({ const Value t15485 = S37_13683; ({ const Value t15486[] = {Value(3.0), Value(6.0)}; invoke(t15485, NM(140), SITE(9969), t15486, uint32_t(2)); }); }), made(SHAPE(118), {(truthy(({ const Value t15487 = S37_13683; ({ const Value t15488[] = {Value(0.4)}; invoke(t15487, NM(236), SITE(9970), t15488, uint32_t(1)); }); })) ? TX(664) : ({ 0.0; undefined; }))})}; invoke(t15481, NM(949), SITE(9971), t15482, uint32_t(3)); }); })}; invoke(t15469, NM(285), SITE(9972), t15470, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t15489 = S37_13683; ({ Arr* t15490 = array(1); spread(t15490, ({ const Value t15491 = l_13684; ({ const Value t15492[] = {Value(function(w1008, "", 1, {}, 2))}; invoke(t15491, NM(16), SITE(9973), t15492, uint32_t(1)); }); })); const Value t15490r = invoke(t15489, NM(285), SITE(9974), t15490->a, uint32_t(t15490->n)); keep(t15490); t15490r; }); })});
(void)({ const Value t15493 = S37_13683; ({ const Value t15494[] = {TX(777), Value((-18.0)), element(l_13684, 0.0)}; invoke(t15493, NM(930), SITE(9975), t15494, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15495 = S37_13683; ({ Arr* t15496 = array(1); spread(t15496, ({ const Value t15497 = l_13684; ({ const Value t15498[] = {Value(function(w1009, "", 1, {}, 2))}; invoke(t15497, NM(16), SITE(9976), t15498, uint32_t(1)); }); })); const Value t15496r = invoke(t15495, NM(285), SITE(9977), t15496->a, uint32_t(t15496->n)); keep(t15496); t15496r; }); })});
co_return undefined;
}
Value w1006(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1006(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33900
Value w1056(const Call& c) { (void)c;   const Value S37_13779 = c.fn->held_()[0]; const Value T5_13781 = c.fn->held_()[1];  Value i_13785 = c[0]; 
return ({ const Value t16149 = S37_13779; ({ const Value t16150[] = {element(T5_13781, 0.0), null, made(SHAPE(224), {({ Value t16151 = add(get(S37_13779, NM(7), SITE(10442)), Value(1.2)); add(t16151, Value((num(i_13785) * 0.3))); }), Value((num(get(S37_13779, NM(133), SITE(10443))) - 0.06))})}; invoke(t16149, NM(948), SITE(10444), t16150, uint32_t(3)); }); });
}
// function 34052
static Sleeper g1086(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13842 = c[0]; 
Value a2_13843 = ({ const Value t16442 = S37_13842; ({ const Value t16443[] = {TX(714), ({ const Value t16444 = S37_13842; ({ const Value t16445[] = {TX(12), TX(9)}; invoke(t16444, NM(946), SITE(10649), t16445, uint32_t(2)); }); })}; invoke(t16442, NM(947), SITE(10650), t16443, uint32_t(2)); }); });
(void)({ const Value t16446 = TX(1097); set(a2_13843, NM(57), t16446, SITE(10651)); t16446; });
(void)({ const Value t16448 = ({ const Value t16447 = TX(976); set(a2_13843, NM(138), t16447, SITE(10652)); t16447; }); set(a2_13843, NM(476), t16448, SITE(10653)); t16448; });
(void)(co_await Each{({ const Value t16449 = a2_13843; ({ const Value t16450[] = {get(S37_13842, NM(7), SITE(10654)), get(S37_13842, NM(133), SITE(10655)), made(SHAPE(212), {Value(true), Value(0.8)})}; invoke(t16449, NM(945), SITE(10656), t16450, uint32_t(3)); }); })});
Value b_13844 = ({ const Value t16451 = S37_13842; ({ const Value t16452[] = {TX(727)}; invoke(t16451, NM(947), SITE(10657), t16452, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16453 = b_13844; ({ const Value t16454[] = {add(get(S37_13842, NM(7), SITE(10658)), Value(1.0)), get(S37_13842, NM(133), SITE(10659))}; invoke(t16453, NM(945), SITE(10660), t16454, uint32_t(2)); }); })});
(void)({ const double t16455 = 1.0; set(a2_13843, NM(139), Value(t16455), SITE(10661)); t16455; });
(void)({ const double t16456 = (-1.0); set(b_13844, NM(139), Value(t16456), SITE(10662)); t16456; });
(void)(co_await Each{({ const Value t16457 = b_13844; ({ const Value t16458[] = {TX(511), Value(2.0)}; invoke(t16457, NM(949), SITE(10663), t16458, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16459 = b_13844; ({ const Value t16460[] = {TX(1044), Value(3.0)}; invoke(t16459, NM(949), SITE(10664), t16460, uint32_t(2)); }); })});
(void)({ const Value t16461 = S37_13842; ({ const Value t16462[] = {TX(1007), Value((-24.0)), b_13844}; invoke(t16461, NM(930), SITE(10665), t16462, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16463 = b_13844; ({ const Value t16464[] = {TX(976), Value(1.5), made(SHAPE(118), {TX(1098)})}; invoke(t16463, NM(949), SITE(10666), t16464, uint32_t(3)); }); })});
Value hi_13845 = (equal(get(get(S37_13842, NM(896), SITE(10667)), NM(155), SITE(10668)), TX(874)) ? TX(861) : TX(1082));
(void)(co_await Each{({ const Value t16465 = S37_13842; ({ const Value t16466[] = {({ const Value t16467 = a2_13843; ({ const Value t16468[] = {hi_13845, Value(2.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t16467, NM(949), SITE(10669), t16468, uint32_t(3)); }); }), ({ const Value t16469 = b_13844; ({ const Value t16470[] = {hi_13845, Value(2.0)}; invoke(t16469, NM(949), SITE(10670), t16470, uint32_t(2)); }); })}; invoke(t16465, NM(285), SITE(10671), t16466, uint32_t(2)); }); })});
(void)({ const Value t16471 = S37_13842; ({ const Value t16472[] = {({ const Value t16473 = b_13844; invoke(t16473, NM(951), SITE(10672), nullptr, uint32_t(0)); })}; invoke(t16471, NM(332), SITE(10673), t16472, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16474 = a2_13843; ({ const Value t16475[] = {Value(0.0), made(SHAPE(212), {Value(true), Value(0.8)})}; invoke(t16474, NM(951), SITE(10674), t16475, uint32_t(2)); }); })});
co_return undefined;
}
Value w1086(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1086(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34410
static Sleeper g1143(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_13964 = c.fn->held_()[0]; const Value v_13966 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17229 = c2_13964; ({ const Value t17230[] = {Value((num(get(v_13966, NM(7), SITE(11165))) - 1.2)), get(v_13966, NM(109), SITE(11166)), made(SHAPE(207), {Value(1.1)})}; invoke(t17229, NM(945), SITE(11167), t17230, uint32_t(3)); }); })});
co_return undefined;
}
Value w1143(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1143(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34457
Value w1150(const Call& c) { (void)c;     Value a2_13983 = c[0]; 
return ({ const Value t17391 = a2_13983; ({ const Value t17392[] = {TX(1029), Value(6.0)}; invoke(t17391, NM(949), SITE(11245), t17392, uint32_t(2)); }); });
}
// function 34597
static Sleeper g1169(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14024 = c[0]; 
Value a2_14025 = ({ const Value t17715 = S37_14024; ({ const Value t17716[] = {TX(762), TX(12)}; invoke(t17715, NM(947), SITE(11463), t17716, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17717 = a2_14025; ({ const Value t17718[] = {get(S37_14024, NM(7), SITE(11464)), get(S37_14024, NM(133), SITE(11465))}; invoke(t17717, NM(945), SITE(11466), t17718, uint32_t(2)); }); })});
(void)({ const Value t17719 = S37_14024; ({ const Value t17720[] = {({ const Value t17721 = a2_14025; ({ const Value t17722[] = {TX(1029), Value(26.0)}; invoke(t17721, NM(949), SITE(11467), t17722, uint32_t(2)); }); })}; invoke(t17719, NM(332), SITE(11468), t17720, uint32_t(1)); }); });
Value l_14026 = Value(array());
{ double i_14027 = 0.0;
for (; (i_14027 < 5.0); (i_14027 = (i_14027 + 1.0))) {
{
Value b_14028 = ({ const Value t17724 = S37_14024; ({ const Value t17725[] = {TX(727), ({ const Value t17726 = S37_14024; ({ const Value t17727[] = {TX(12), TX(9)}; invoke(t17726, NM(946), SITE(11469), t17727, uint32_t(2)); }); })}; invoke(t17724, NM(947), SITE(11470), t17725, uint32_t(2)); }); });
(void)({ const Value t17728 = l_14026; ({ const Value t17729[] = {b_14028}; invoke(t17728, NM(2), SITE(11471), t17729, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17730 = b_14028; ({ const Value t17731[] = {({ Value t17733 = get(S37_14024, NM(7), SITE(11472)); add(t17733, Value(({ double t17732 = (truthy(double(i32(i_14027) & i32(1.0))) ? 1.0 : (-1.0)); (t17732 * (0.9 + (double(i32(i_14027) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_14024, NM(133), SITE(11473))}; invoke(t17730, NM(945), SITE(11474), t17731, uint32_t(2)); }); })});
(void)({ const double t17734 = 1.0; set(b_14028, NM(139), Value(t17734), SITE(11475)); t17734; });
(void)({ const Value t17735 = S37_14024; ({ const Value t17736[] = {({ const Value t17737 = b_14028; ({ const Value t17738[] = {TX(1029), Value((26.0 - (i_14027 * 3.0)))}; invoke(t17737, NM(949), SITE(11476), t17738, uint32_t(2)); }); })}; invoke(t17735, NM(332), SITE(11477), t17736, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t17739 = S37_14024; ({ const Value t17740[] = {Value(4.0)}; invoke(t17739, NM(881), SITE(11478), t17740, uint32_t(1)); }); })});
for (Walk t17741(listed({TX(1031), TX(1030), TX(835)})); t17741.next();) { Value p_14029 = t17741.now();
(void)(co_await Each{({ const Value t17742 = S37_14024; ({ Arr* t17743 = array(1); spread(t17743, ({ const Value t17744 = l_14026; ({ const Value t17745[] = {Value(function(w1170, "", 1, {p_14029}, 2))}; invoke(t17744, NM(16), SITE(11479), t17745, uint32_t(1)); }); })); const Value t17743r = invoke(t17742, NM(285), SITE(11480), t17743->a, uint32_t(t17743->n)); keep(t17743); t17743r; }); })});
}
(void)({ const Value t17746 = S37_14024; ({ const Value t17747[] = {TX(836), Value((-14.0)), a2_14025}; invoke(t17746, NM(930), SITE(11481), t17747, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17748 = S37_14024; ({ Arr* t17749 = array(2); t17749->push(({ const Value t17750 = a2_14025; ({ const Value t17751[] = {TX(965), Value(2.0)}; invoke(t17750, NM(949), SITE(11482), t17751, uint32_t(2)); }); })); spread(t17749, ({ const Value t17752 = l_14026; ({ const Value t17753[] = {Value(function(w1171, "", 1, {}, 2))}; invoke(t17752, NM(16), SITE(11483), t17753, uint32_t(1)); }); })); const Value t17749r = invoke(t17748, NM(285), SITE(11484), t17749->a, uint32_t(t17749->n)); keep(t17749); t17749r; }); })});
(void)(co_await Each{({ const Value t17754 = S37_14024; ({ Arr* t17755 = array(2); t17755->push(({ const Value t17756 = a2_14025; ({ const Value t17757[] = {Value(1.0)}; invoke(t17756, NM(951), SITE(11485), t17757, uint32_t(1)); }); })); spread(t17755, ({ const Value t17758 = l_14026; ({ const Value t17759[] = {Value(function(w1172, "", 1, {}, 2))}; invoke(t17758, NM(16), SITE(11486), t17759, uint32_t(1)); }); })); const Value t17755r = invoke(t17754, NM(285), SITE(11487), t17755->a, uint32_t(t17755->n)); keep(t17755); t17755r; }); })});
co_return undefined;
}
Value w1169(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1169(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34852
Value w1200(const Call& c) { (void)c;     Value a2_14109 = c[0]; Value i_14110 = c[1]; 
return ({ const Value t18409 = a2_14109; ({ const Value t18410[] = {(truthy(i_14110) ? TX(997) : TX(64)), Value(2.0), made(SHAPE(209), {Value((truthy(i_14110) ? (-1.0) : 1.0))})}; invoke(t18409, NM(949), SITE(11937), t18410, uint32_t(3)); }); });
}
// function 34881
Value w1209(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_14096 = c.fn->held_()[0]; const Value n3_14100 = c.fn->held_()[1];  Value a2_14120 = c[0]; Value i_14121 = c[1]; 
(void)({ const bool t18431 = false; set(a2_14120, NM(979), Value(t18431), SITE(11966)); t18431; });
(void)({ const double t18432 = (num(D10_14096) - (num(i_14121) * 0.6)); set(a2_14120, NM(7), Value(t18432), SITE(11967)); t18432; });
(void)({ const Value t18433 = get(G.Z_1305, NM(136), SITE(11968)); set(a2_14120, NM(133), t18433, SITE(11969)); t18433; });
(void)({ const Value t18435 = (truthy(({ const Value t18434 = i_14121; truthy(t18434) ? t18434 : Value(equal(n3_14100, Value(1.0))); })) ? TX(1197) : TX(1193)); set(a2_14120, NM(57), t18435, SITE(11970)); t18435; });
(void)({ const double t18436 = (-1.0); set(a2_14120, NM(139), Value(t18436), SITE(11971)); t18436; });
return undefined;
}
// function 34987
Value w1218(const Call& c) { (void)c;   const Value a2_14133 = c.fn->held_()[0];  Value q2_14138 = c[0]; 
return Value(!equal(q2_14138, a2_14133));
}
// function 35558
static Sleeper g1273(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14253 = c.fn->held_()[0]; const Value k_14255 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19695 = S37_14253; ({ const Value t19696[] = {Value(1.6)}; invoke(t19695, NM(881), SITE(12875), t19696, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19697 = k_14255; ({ const Value t19698[] = {Value(1.0), made(SHAPE(207), {Value(1.2)})}; invoke(t19697, NM(951), SITE(12876), t19698, uint32_t(2)); }); })});
co_return undefined;
}
Value w1273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35832
static Sleeper g1301(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14341 = c[0]; 
Value a2_14342 = ({ const Value t20161 = S37_14341; ({ const Value t20162[] = {({ const Value t20163 = S37_14341; ({ const Value t20164[] = {TX(732), TX(715), TX(943)}; invoke(t20163, NM(946), SITE(13138), t20164, uint32_t(3)); }); }), ({ const Value t20165 = S37_14341; ({ const Value t20166[] = {TX(12), TX(9)}; invoke(t20165, NM(946), SITE(13139), t20166, uint32_t(2)); }); })}; invoke(t20161, NM(947), SITE(13140), t20162, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20167 = a2_14342; ({ const Value t20168[] = {add(get(G.WC_1260, NM(121), SITE(13141)), Value(0.85)), get(G.Z_1305, NM(356), SITE(13142))}; invoke(t20167, NM(945), SITE(13143), t20168, uint32_t(2)); }); })});
(void)({ const double t20169 = (-1.0); set(a2_14342, NM(139), Value(t20169), SITE(13144)); t20169; });
(void)(co_await Each{({ const Value t20170 = a2_14342; ({ const Value t20171[] = {TX(202), Value(2.0)}; invoke(t20170, NM(949), SITE(13145), t20171, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20172 = a2_14342; ({ const Value t20173[] = {TX(718), ({ const Value t20174 = S37_14341; ({ const Value t20175[] = {Value(7.0), Value(12.0)}; invoke(t20174, NM(140), SITE(13146), t20175, uint32_t(2)); }); }), made(SHAPE(118), {TX(809)})}; invoke(t20172, NM(949), SITE(13147), t20173, uint32_t(3)); }); })});
(void)({ const Value t20176 = S37_14341; ({ const Value t20177[] = {TX(1039), Value((-26.0)), a2_14342}; invoke(t20176, NM(930), SITE(13148), t20177, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20178 = a2_14342; ({ const Value t20179[] = {TX(833), Value(1.8)}; invoke(t20178, NM(949), SITE(13149), t20179, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20180 = a2_14342; ({ const Value t20181[] = {TX(735), Value(1.6), made(SHAPE(118), {TX(826)})}; invoke(t20180, NM(949), SITE(13150), t20181, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20182 = a2_14342; invoke(t20182, NM(951), SITE(13151), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pickup 36860
static Sleeper g1420(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14693 = c[0]; Value o_14694 = c[1]; Value p_14695 = c[2]; Value t22382 = c[3]; if (t22382.undef()) t22382 = ({ const Value t22383 = S37_14693; ({ const Value t22384[] = {Value(0.8)}; invoke(t22383, NM(236), SITE(14575), t22384, uint32_t(1)); }); }); Value polite_14696 = t22382; 
if (!truthy(polite_14696)) {
{
(void)(co_await Each{({ const Value t22385 = o_14694; ({ const Value t22386[] = {TX(64), Value(1.2), made(SHAPE(209), {Value((-num(get(o_14694, NM(139), SITE(14576)))))})}; invoke(t22385, NM(949), SITE(14577), t22386, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t22387 = o_14694; ({ const Value t22388[] = {Value(({ Value t22389 = get(p_14695, NM(7), SITE(14578)); (num(t22389) - (0.3 * num(get(o_14694, NM(139), SITE(14579))))); })), add(get(p_14695, NM(133), SITE(14580)), Value(0.05))}; invoke(t22387, NM(945), SITE(14581), t22388, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22390 = o_14694; ({ const Value t22391[] = {TX(834), Value(1.8), made(SHAPE(297), {TX(364), TX(414)})}; invoke(t22390, NM(949), SITE(14582), t22391, uint32_t(3)); }); })});
(void)({ const double t22392 = 0.0; set(p_14695, NM(962), Value(t22392), SITE(14583)); t22392; });
(void)({ const double t22393 = 1.0; set(o_14694, NM(161), Value(t22393), SITE(14584)); t22393; });
(void)({ const Value t22394 = TX(414); set(o_14694, NM(162), t22394, SITE(14585)); t22394; });
co_return Value(true);
}
Value w1420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42751
Value w1580(const Call& c) { (void)c;   const double x02_15483 = num(c.fn->held_()[0]); const double s2_15482 = num(c.fn->held_()[1]); const Value high4_15484 = c.fn->held_()[2];  Value l_15498 = c[0]; 
return ({ const Value t25253 = l_15498; ({ const Value t25254[] = {Value(function(w1581, "", 1, {Value(x02_15483), Value(s2_15482), high4_15484}, 2))}; invoke(t25253, NM(16), SITE(16767), t25254, uint32_t(1)); }); });
}
// wash4 46812
Value f1698(Value q2_16436, double al_16437, Value ctx_16340, Value topL_16371, Value footL_16372, Value P15_16357, Value o_16345, Value rgb10_16378, Value lum2_16361, Value base10_16368) { if (missing(al_16437)) al_16437 = 1.0; 
Value g_16438 = ({ const Value t27120 = ctx_16340; ({ const Value t27121[] = {Value(0.0), topL_16371, Value(0.0), footL_16372}; invoke(t27120, NM(280), SITE(17985), t27121, uint32_t(4)); }); }); double z_16439 = (truthy(get(P15_16357, NM(1136), SITE(17986))) ? 0.55 : 1.0);
for (Walk t27122(({ Arr* t27124 = array(8); spread(t27124, (truthy(get(o_16345, NM(1064), SITE(17987))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t27124->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t27124->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t27124->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t27124->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t27124->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t27124->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t27124->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t27124}; })); t27122.next();) { const Value t27123 = listOf(t27122.now()); Value t_16440 = element(t27123, 0.0); Value w_16441 = element(t27123, 1.0); Value v_16442 = element(t27123, 2.0);
(void)({ const Value t27125 = g_16438; ({ const Value t27126[] = {t_16440, (truthy(w_16441) ? glue({TX(89), rgb10_16378, TX(1), Value(({ double t27127 = (num(v_16442) * z_16439); (t27127 * (less(lum2_16361, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(21)}) : glue({TX(274), v_16442, TX(21)}))}; invoke(t27125, NM(43), SITE(17988), t27126, uint32_t(2)); }); });
}
(void)({ const double t27128 = (num(base10_16368) * al_16437); set(ctx_16340, NM(45), Value(t27128), SITE(17989)); t27128; });
(void)({ const Value t27129 = g_16438; set(ctx_16340, NM(25), t27129, SITE(17990)); t27129; });
(void)({ const Value t27130 = ctx_16340; ({ const Value t27131[] = {q2_16436}; invoke(t27130, NM(176), SITE(17991), t27131, uint32_t(1)); }); });
return undefined;
}
// function 48961
Value w1760(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_16954 = c.fn->held_()[0]; const Value cx_16959 = c.fn->held_()[1]; const double ar_16970 = num(c.fn->held_()[2]); const double al_16969 = num(c.fn->held_()[3]); const Value ice_16967 = c.fn->held_()[4]; const Value s1_16965 = c.fn->held_()[5]; const Value s2_16966 = c.fn->held_()[6]; const Value k_16961 = c.fn->held_()[7]; const Value gone2_16968 = c.fn->held_()[8]; const Value ph_16957 = c.fn->held_()[9]; const Value wa_16960 = c.fn->held_()[10]; const Value top0_16971 = c.fn->held_()[11]; const double dome3_16972 = num(c.fn->held_()[12]); const Value thin2_16974 = c.fn->held_()[13]; const Value droop_16973 = c.fn->held_()[14]; const Value foot8_16962 = c.fn->held_()[15]; const double rain2_16975 = num(c.fn->held_()[16]); const double rx_16976 = num(c.fn->held_()[17]); const double rw_16977 = num(c.fn->held_()[18]);  Value X_16978 = c[0]; Value Y_16979 = c[1]; Value o_16980 = c[2]; 
(void)({ const Value t28689[] = {X_16978, Y_16979, o_16980}; call(body3_16954, undefined, t28689, uint32_t(3)); });
Value a2_16981 = G.A_1562; Value h4_16982 = G.H2_1563; Value q2_16983 = G.O_1564; Value v__16984 = G.F__1565;
double d_16985 = (num(X_16978) - num(cx_16959)); double D10_16986 = std::sqrt(((d_16985 * d_16985) + 0.0025)); double lee_16987 = (0.5 - (0.5 * std::tanh((d_16985 / 0.07)))); Value reach7_16988 = ({ const Value t28690[] = {Value(ar_16970), Value(al_16969), Value(lee_16987)}; call(G.mix3_225, undefined, t28690, uint32_t(3)); }); double side7_16989 = (D10_16986 / num(reach7_16988)); double soft9_16990 = (num(({ const Value t28691[] = {Y_16979, Value(0.46), Value(0.8)}; call(G.ease_227, undefined, t28691, uint32_t(3)); })) * num(ice_16967));
if (((soft9_16990 > 0.0) && less(a2_16981, Value(0.0), 1))) {
{
Value v_16991 = ({ const Value t28692[] = {({ Value t28694 = add(Value((num(X_16978) * 1.5)), s1_16965); add(t28694, Value((0.1 * num(({ const Value t28693[] = {Value((num(X_16978) * 3.0)), Value((num(Y_16979) * 2.0))}; call(G.fb_1560, undefined, t28693, uint32_t(2)); }))))); }), add(Value((num(Y_16979) * 0.42)), s2_16966)}; call(G.fb_1560, undefined, t28692, uint32_t(2)); });
(void)(h4_16982 = ({ const Value t28695[] = {h4_16982, Value(({ double t28696 = ((0.5 * num(h4_16982)) + 0.1); (t28696 + (0.05 * num(v_16991))); })), Value((0.8 * soft9_16990))}; call(G.mix3_225, undefined, t28695, uint32_t(3)); }));
(void)(q2_16983 = ({ const Value t28697[] = {q2_16983, Value((0.1 + (0.22 * num(({ const Value t28698[] = {Value((0.4 - num(v_16991)))}; call(G.clamp4_224, undefined, t28698, uint32_t(1)); }))))), Value((0.55 * soft9_16990))}; call(G.mix3_225, undefined, t28697, uint32_t(3)); }));
(void)(a2_16981 = Value(({ Value t28700 = a2_16981; (num(t28700) * (1.0 - ((0.25 * soft9_16990) * num(({ const Value t28699[] = {Value((0.16 - num(v_16991))), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t28699, uint32_t(3)); }))))); })));
(void)(v__16984 = Value((num(v__16984) * (1.0 - (0.72 * soft9_16990)))));
(void)(a2_16981 = Value(({ Value t28702 = a2_16981; (num(t28702) * (1.0 - (num(ice_16967) * num(({ const Value t28701[] = {Y_16979, Value((num(k_16961) - 0.13)), add(k_16961, Value(0.01))}; call(G.ease_227, undefined, t28701, uint32_t(3)); }))))); })));
}
}
if (less(gone2_16968, Value(0.0), 1)) {
(void)(a2_16981 = Value(({ Value t28706 = a2_16981; (num(t28706) * (1.0 - (num(gone2_16968) * num(({ const Value t28703[] = {Value(({ double t28705 = (1.12 - num(Y_16979)); (t28705 + (0.5 * num(({ const Value t28704[] = {add(Value((num(X_16978) * 0.8)), s1_16965), add(Value((num(Y_16979) * 0.8)), s2_16966)}; call(G.fb_1560, undefined, t28704, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_227, undefined, t28703, uint32_t(3)); }))))); })));
}
if (((less(ice_16967, Value(0.0), 1) && less(Y_16979, Value(0.5), 1)) && (side7_16989 < 1.4))) {
{
Value m3_16992 = ({ const Value t28707[] = {add(Value((num(X_16978) * 0.22)), s1_16965), Value(({ double t28708 = (num(Y_16979) * 0.5); (t28708 + (num(ph_16957) * 0.01)); }))}; call(G.fb_1560, undefined, t28707, uint32_t(2)); }); Value m22_16993 = ({ const Value t28709[] = {add(Value((num(X_16978) * 0.8)), s2_16966), add(Value((num(Y_16979) * 1.1)), s1_16965)}; call(G.fb_1560, undefined, t28709, uint32_t(2)); }); double up6_16994 = std::exp((-Jpow((d_16985 / (num(wa_16960) * 0.6)), 2.0))); double top3_16995 = ({ double t28714 = ({ double t28712 = ({ double t28711 = (num(top0_16971) - ((num(({ const Value t28710[] = {Value(0.05), Value(0.022), Value(lee_16987)}; call(G.mix3_225, undefined, t28710, uint32_t(3)); })) * side7_16989) * side7_16989)); (t28711 - (0.016 * num(m3_16992))); }); (t28712 + (0.012 * num(m22_16993))); }); (t28714 + ((dome3_16972 * up6_16994) * (0.7 + (0.9 * num(({ const Value t28713[] = {add(Value((num(X_16978) * 1.2)), s1_16965), Value((num(Y_16979) * 1.2))}; call(G.wo_1561, undefined, t28713, uint32_t(2)); })))))); }); double bell5_16996 = std::exp(({ double t28716 = (-Jmax(0.0, (D10_16986 - (num(wa_16960) * 0.62)))); (t28716 / num(({ const Value t28715[] = {Value(0.05), Value(0.1), Value(lee_16987)}; call(G.mix3_225, undefined, t28715, uint32_t(3)); }))); })); double thick_16997 = ({ Value t28717 = add(add(thin2_16974, Value((0.055 * (1.0 - Jmin(1.0, side7_16989))))), Value((0.16 * bell5_16996))); (num(t28717) * (1.0 - (0.35 * num(gone2_16968)))); }); double low9_16998 = ({ double t28719 = ({ double t28718 = ((top3_16995 - thick_16997) - ((num(droop_16973) * side7_16989) * lee_16987)); (t28718 + (0.034 * num(m22_16993))); }); (t28719 + (0.02 * num(m3_16992))); }); Value t_16999 = ({ const Value t28720[] = {Value(((num(Y_16979) - low9_16998) / Jmax(0.01, thick_16997)))}; call(G.clamp4_224, undefined, t28720, uint32_t(1)); });
Value fan3_17000 = ({ const Value t28721[] = {add(Value((d_16985 * 0.2)), s1_16965), add(Value((({ double t28722 = (num(t_16999) * 0.22); (t28722 + (0.1 * num(m3_16992))); }) * (1.0 + (0.4 * side7_16989)))), s2_16966)}; call(G.fb_1560, undefined, t28721, uint32_t(2)); }); Value fine_17001 = ({ const Value t28723[] = {add(Value((d_16985 * 0.42)), s2_16966), add(Value(({ double t28724 = (num(t_16999) * 0.62); (t28724 + (0.08 * num(m22_16993))); })), s1_16965)}; call(G.fb_1560, undefined, t28723, uint32_t(2)); }); double rag_17002 = ({ double t28726 = ({ double t28725 = (side7_16989 + (0.34 * num(m3_16992))); (t28725 + (0.3 * num(fan3_17000))); }); (t28726 + (0.12 * num(m22_16993))); }); double e_17003 = (({ double t28736 = ({ double t28731 = ({ Value t28729 = ({ const Value t28727[] = {Y_16979, Value(((low9_16998 - 0.03) - (0.045 * side7_16989))), Value((low9_16998 + 0.06))}; call(G.ease_227, undefined, t28727, uint32_t(3)); }); (num(t28729) * (1.0 - num(({ const Value t28728[] = {Y_16979, Value((top3_16995 - 0.022)), Value((top3_16995 + 0.014))}; call(G.ease_227, undefined, t28728, uint32_t(3)); })))); }); (t28731 * (1.0 - num(({ const Value t28730[] = {Value(rag_17002), Value(0.42), Value(1.12)}; call(G.ease_227, undefined, t28730, uint32_t(3)); })))); }); (t28736 * num(({ const Value t28732[] = {Value((1.02 + ({ double t28735 = ({ double t28733 = (0.7 * num(fan3_17000)); (t28733 + (0.55 * num(fine_17001))); }); (t28735 * num(({ const Value t28734[] = {Value(side7_16989), Value(0.05), Value(0.8)}; call(G.ease_227, undefined, t28734, uint32_t(3)); }))); })))}; call(G.clamp4_224, undefined, t28732, uint32_t(1)); }))); }) * num(ice_16967));
if ((e_17003 > 0.004)) {
{
double e__17004 = ({ Value t28738 = ({ const Value t28737[] = {Value(e_17003), Value(0.0), Value(0.9)}; call(G.ease_227, undefined, t28737, uint32_t(3)); }); (num(t28738) * (1.0 - ((0.55 * up6_16994) * num(a2_16981)))); }); double w_17005 = (e__17004 / ((e__17004 + (num(a2_16981) * (1.0 - e__17004))) + 0.001)); Value a0_17006 = a2_16981;
(void)(v__16984 = ({ const Value t28739[] = {v__16984, Value(0.3), ({ const Value t28740[] = {Value(e_17003), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t28740, uint32_t(3)); })}; call(G.mix3_225, undefined, t28739, uint32_t(3)); }));
(void)(h4_16982 = ({ const Value t28741[] = {h4_16982, Value(({ double t28743 = ({ double t28742 = (0.26 + (0.07 * num(t_16999))); (t28742 + (0.018 * num(fan3_17000))); }); (t28743 + (0.005 * num(fine_17001))); })), Value(w_17005)}; call(G.mix3_225, undefined, t28741, uint32_t(3)); }));
(void)(q2_16983 = ({ const Value t28744[] = {q2_16983, Value(({ double t28750 = ({ double t28748 = (({ double t28746 = (0.5 * (1.0 - (0.9 * num(a0_17006)))); (t28746 * (1.0 - num(({ const Value t28745[] = {t_16999, Value(0.02), Value(0.75)}; call(G.ease_227, undefined, t28745, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_16989)))); (t28748 + (0.26 * num(({ const Value t28747[] = {Value((0.35 - num(fan3_17000)))}; call(G.clamp4_224, undefined, t28747, uint32_t(1)); })))); }); (t28750 + (0.2 * num(({ const Value t28749[] = {Value((0.3 - num(fine_17001)))}; call(G.clamp4_224, undefined, t28749, uint32_t(1)); })))); })), Value(w_17005)}; call(G.mix3_225, undefined, t28744, uint32_t(3)); }));
(void)(a2_16981 = Value((1.0 - ({ double t28753 = (1.0 - num(a2_16981)); (t28753 * (1.0 - ({ Value t28752 = ({ const Value t28751[] = {Value(e_17003)}; call(G.clamp4_224, undefined, t28751, uint32_t(1)); }); (num(t28752) * ((0.96 - (0.34 * Jmin(1.0, side7_16989))) - (0.28 * num(gone2_16968)))); }))); }))));
}
}
}
}
if ((less(Y_16979, add(foot8_16962, Value(0.05)), 0) && (rain2_16975 > 0.0))) {
{
double u_17007 = (({ double t28754 = (num(X_16978) - rx_16976); (t28754 + ((num(Y_16979) - num(foot8_16962)) * 0.5)); }) / rw_16977); Value st4_17008 = ({ const Value t28755[] = {add(Value(({ double t28756 = (num(X_16978) * 1.1); (t28756 + (num(Y_16979) * 0.55)); })), s1_16965), Value((num(Y_16979) * 0.05))}; call(G.fb_1560, undefined, t28755, uint32_t(2)); }); double v_17009 = ({ double t28761 = ({ double t28759 = (((std::exp((((-u_17007) * u_17007) * 1.3)) * num(({ const Value t28757[] = {Value((0.7 + (0.7 * num(st4_17008))))}; call(G.clamp4_224, undefined, t28757, uint32_t(1)); }))) * rain2_16975) * 0.78); (t28759 * num(({ const Value t28758[] = {Y_16979, Value((-0.05)), Value(0.05)}; call(G.ease_227, undefined, t28758, uint32_t(3)); }))); }); (t28761 * (1.0 - num(({ const Value t28760[] = {Y_16979, Value((num(foot8_16962) - 0.02)), add(foot8_16962, Value(0.05))}; call(G.ease_227, undefined, t28760, uint32_t(3)); })))); });
if ((v_17009 > 0.003)) {
{
(void)(v__16984 = Value(({ Value t28763 = v__16984; (num(t28763) * (1.0 - ({ double t28762 = (v_17009 * (1.0 - num(a2_16981))); (t28762 / (1.0 - ((1.0 - num(a2_16981)) * (1.0 - v_17009)))); }))); })));
(void)(h4_16982 = ({ const Value t28764[] = {h4_16982, Value(0.2), Value((v_17009 * (1.0 - num(a2_16981))))}; call(G.mix3_225, undefined, t28764, uint32_t(3)); }));
(void)(q2_16983 = ({ const Value t28765[] = {q2_16983, Value(0.62), Value((v_17009 * (1.0 - num(a2_16981))))}; call(G.mix3_225, undefined, t28765, uint32_t(3)); }));
(void)(a2_16981 = Value((1.0 - ((1.0 - num(a2_16981)) * (1.0 - v_17009)))));
}
}
}
}
(void)(G.A_1562 = Value(({ Value t28768 = a2_16981; (num(t28768) * num(({ const Value t28766[] = {Value(0.62), Value(1.0), ({ const Value t28767[] = {Y_16979, Value(0.06), Value(0.34)}; call(G.ease_227, undefined, t28767, uint32_t(3)); })}; call(G.mix3_225, undefined, t28766, uint32_t(3)); }))); })));
(void)(G.H2_1563 = h4_16982);
(void)(G.O_1564 = ({ const Value t28769[] = {q2_16983}; call(G.clamp4_224, undefined, t28769, uint32_t(1)); }));
(void)(G.F__1565 = v__16984);
return undefined;
}
// guards 60304
Value f2226(Value world_19384, Box* land2_19400, Box* X02_19517, Box* X12_19518, Value rail3_19616, Box* f3_19403, Box* dz_19395, Box* smear_19483, Box* PX_19418, Box* PY_19419, Box* c2_19382, Box* along3_19600, Box* L3_19439, Box* pale2_19477, Box* carX_19413, Box* s2_19405, Box* yh_19415, Box* H0_19412) { 
Value zf_21137 = Value(function(w2227, "zf", 1, {world_19384}, 2));
for (Walk t38194(({ const Value t38195 = get(land2_19400->v, NM(109), SITE(24473)); ({ const Value t38196[] = {Value((num(X02_19517->v) - 20.0)), add(X12_19518->v, Value(20.0)), Value((-1.0))}; invoke(t38195, NM(1476), SITE(24474), t38196, uint32_t(3)); }); })); t38194.next();) { Value g_21140 = t38194.now();
if (truthy(get(g_21140, NM(56), SITE(24475)))) { (void)f2228(g_21140, zf_21137, X02_19517, X12_19518, f3_19403, dz_19395, smear_19483, PX_19418, PY_19419, world_19384, c2_19382, along3_19600, L3_19439, carX_19413, s2_19405, yh_19415, H0_19412);
 } else { (void)({ Value t38197 = get(g_21140, NM(120), SITE(24476)); Value t38198 = get(g_21140, NM(121), SITE(24477)); f2240(t38197, t38198, zf_21137, Value(0.75), Value(1.0), get(g_21140, NM(665), SITE(24478)), X02_19517, X12_19518, f3_19403, dz_19395, c2_19382, along3_19600, PX_19418, PY_19419, world_19384, L3_19439, pale2_19477, smear_19483, carX_19413, s2_19405, yh_19415, H0_19412); });
 }
}
return undefined;
}
// function 60318
Value w2231(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_21142 = c.fn->held_()[2]; Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19384 = c.fn->held_()[4]; Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_21141 = c.fn->held_()[11]; const double m3_21145 = num(c.fn->held_()[12]);  Value X_21153 = c[0]; Value i_21154 = c[1]; 
const Value t38256 = listOf(f2229(X_21153, PX_19418, zf_21142, PY_19419, world_19384, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412)); Value x_21155 = element(t38256, 0.0); Value y_21156 = element(t38256, 1.0);
(void)({ const Value t38257 = c2_19382->v; const Value t38258 = element(t38257, (truthy(i_21154) ? TX(106) : TX(107))); ({ const Value t38259[] = {x_21155, Value((num(y_21156) - f2230(X_21153, g_21141, m3_21145)))}; call(t38258, t38257, t38259, uint32_t(2)); }); });
return undefined;
}
// fronts4 66094
Value f2544(Value K_22970) { Globals& G = *now_; 
const Value t41880 = K_22970; needObject(t41880); Value c2_22971 = get(t41880, NM(154), SITE(26855)); Value world_22972 = get(t41880, NM(144), SITE(26856)); Value right_22973 = get(t41880, NM(315), SITE(26857)); Value box10_22974 = get(t41880, NM(107), SITE(26858)); Value PX_22975 = get(t41880, NM(311), SITE(26859)); Value PY_22976 = get(t41880, NM(312), SITE(26860)); Value f3_22977 = get(t41880, NM(196), SITE(26861)); Value dz_22978 = get(t41880, NM(300), SITE(26862)); Value L3_22979 = get(t41880, NM(186), SITE(26863)); Value s2_22980 = get(t41880, NM(77), SITE(26864)); Value around_22981 = get(t41880, NM(212), SITE(26865)); Value clearOf_22982 = get(t41880, NM(320), SITE(26866)); double z_22983 = 60.0; double m3_22984 = (num(f3_22977) / num(add(Value(z_22983), dz_22978))); double G17_22985 = 15.5; double a2_22986 = std::floor(((num(s2_22980) - ((({ Value t41882 = ({ const Value t41881[] = {s2_22980, Value(z_22983)}; call(PX_22975, undefined, t41881, uint32_t(2)); }); (num(t41882) - num(get(box10_22974, NM(7), SITE(26867)))); }) + 90.0) / m3_22984)) / G17_22985)); double b_22987 = std::ceil((num(add(s2_22980, Value((((num(right_22973) - num(({ const Value t41883[] = {s2_22980, Value(z_22983)}; call(PX_22975, undefined, t41883, uint32_t(2)); }))) + 20.0) / m3_22984)))) / G17_22985)); Value mat5_22988 = ({ const Value t41884[] = {K_22970}; call(G.near5_2077, undefined, t41884, uint32_t(1)); }); Value ink_22989 = ({ const Value t41885 = K_22970; ({ const Value t41886[] = {get(K_22970, NM(48), SITE(26868)), Value(0.75)}; invoke(t41885, NM(248), SITE(26869), t41886, uint32_t(2)); }); });
(void)({ const double t41887 = 1.0; set(c2_22971, NM(177), Value(t41887), SITE(26870)); t41887; });
(void)({ const Value t41888 = ink_22989; set(c2_22971, NM(173), t41888, SITE(26871)); t41888; });
{ Box* i_22990 = box(Value(a2_22986));
for (bool t41889 = false;; t41889 = true) { if (t41889) { i_22990 = box(i_22990->v); (i_22990->v = Value((num(i_22990->v) + 1.0)));
 } if (!less(i_22990->v, Value(b_22987), 2)) break;
{
double X_22991 = (num(i_22990->v) * G17_22985); Value t_22993 = ({ const Value t41890[] = {K_22970, Value(X_22991)}; call(G.homeAt_338, undefined, t41890, uint32_t(2)); });
if (truthy(({ const bool t41896 = ((!truthy(t_22993) || (less(f2545(Value(0.0), world_22972, i_22990), Value(0.84), 1) && ({ Value t41892 = i_22990->v; !equal(t41892, element(({ const Value t41891[] = {world_22972, t_22993, Value(G17_22985), Value(1.0), Value(1.0)}; call(G.once_396, undefined, t41891, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t41893[] = {Value((X_22991 + 8.0)), Value(26.0)}; call(clearOf_22982, undefined, t41893, uint32_t(2)); }))); t41896 ? Value(t41896) : ({ const Value t41894 = around_22981; ({ const Value t41895[] = {Value(function(w2546, "", 1, {Value(X_22991)}, 2))}; invoke(t41894, NM(55), SITE(26872), t41895, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_22994 = element(({ const Value t41897[] = {world_22972, t_22993, Value(G17_22985), Value(1.0), Value(1.0)}; call(G.once_396, undefined, t41897, uint32_t(5)); }), 0.0);
Value q2_22995 = ({ const Value t41898[] = {get(world_22972, NM(131), SITE(26873)), i_22990->v}; call(G.plot_2129, undefined, t41898, uint32_t(2)); });
(void)({ Value t41904 = ({ const Value t41899[] = {K_22970, ({ const Value t41900[] = {Value(X_22991), Value(z_22983)}; call(PX_22975, undefined, t41900, uint32_t(2)); }), add(({ const Value t41901[] = {({ const Value t41902 = world_22972; ({ const Value t41903[] = {Value((X_22991 + 7.0))}; invoke(t41902, NM(40), SITE(26874), t41903, uint32_t(1)); }); }), Value(z_22983)}; call(PY_22976, undefined, t41901, uint32_t(2)); }), Value(2.0)), Value(m3_22984), ink_22989}; call(G.pen4_2079, undefined, t41899, uint32_t(5)); }); Value t41905 = Value(function(w2547, "", 1, {Value(reinterpret_cast<uint64_t>(i_22990), 0), chapel_22994, q2_22995, world_22972}, 2)); f2548(K_22970, t41904, t41905, mat5_22988, num(i_22990->v)); });
}
} }
return undefined;
}
Value w2544(const Call& c) { (void)c;  return Value(f2544(c[0])); }
// whitering 66495
Value f2563(Value K_23114) { Globals& G = *now_; 
const Value t42254 = K_23114; needObject(t42254); Value c2_23115 = get(t42254, NM(154), SITE(27047)); Value css12_23116 = get(t42254, NM(248), SITE(27048)); Value PX_23117 = get(t42254, NM(311), SITE(27049)); Value PY_23118 = get(t42254, NM(312), SITE(27050)); Value W9_23119 = get(K_23114, NM(144), SITE(27051)); Value top3_23120 = get(G.LEVEL5_2134, NM(1548), SITE(27052)); double st4_23121 = 6.0; Value up6_23122 = Value(array()); Value low9_23123 = Value(array()); Value mid5_23124 = Value(array());

{ Box* x_23134 = box(Value((num(get(get(K_23114, NM(107), SITE(27053)), NM(7), SITE(27054))) - 20.0)));
for (bool t42255 = false;; t42255 = true) { if (t42255) { x_23134 = box(x_23134->v); (void)(x_23134->v = add(x_23134->v, Value(st4_23121)));
 } if (!({ Value t42256 = x_23134->v; less(t42256, add(get(K_23114, NM(315), SITE(27055)), Value(20.0)), 2); })) break;
{
Value z_23135 = Value(300.0);

{ double e_23141 = 0.0;
for (; (e_23141 < 3.0); (e_23141 = (e_23141 + 1.0))) {
(void)(z_23135 = ({ const Value t42258[] = {W9_23119, f2567(z_23135, K_23114, x_23134, PX_23117)}; call(G.far2_505, undefined, t42258, uint32_t(2)); }));
} }
Value X_23137 = f2567(z_23135, K_23114, x_23134, PX_23117); Value on13_23138 = ({ const Value t42259 = W9_23119; ({ const Value t42260[] = {X_23137, Value(function(w2568, "", 1, {}, 2))}; invoke(t42259, NM(317), SITE(27056), t42260, uint32_t(2)); }); }); double h4_23139 = ({ double t42273 = ({ double t42269 = ({ double t42267 = ({ double t42265 = (num(({ const Value t42261 = get(K_23114, NM(78), SITE(27057)); ({ const Value t42262[] = {X_23137, add(z_23135, Value(90.0))}; invoke(t42261, NM(53), SITE(27058), t42262, uint32_t(2)); }); })) - num(top3_23120)); Jmin(Jmin(10.0, t42265), ((num(({ const Value t42263 = get(K_23114, NM(78), SITE(27059)); ({ const Value t42264[] = {X_23137, add(z_23135, Value(200.0))}; invoke(t42263, NM(53), SITE(27060), t42264, uint32_t(2)); }); })) - num(top3_23120)) + 3.0)); }); (t42267 * num(({ const Value t42266[] = {on13_23138, Value(0.3), Value(0.8)}; call(G.ease_227, undefined, t42266, uint32_t(3)); }))); }); (t42269 * num(({ const Value t42268[] = {z_23135, Value(90.0), Value(160.0)}; call(G.ease_227, undefined, t42268, uint32_t(3)); }))); }); (t42273 * ({ double t42272 = (0.8 + (0.25 * num(({ const Value t42270[] = {get(W9_23119, NM(131), SITE(27061)), Value(1782.0), Value((num(X_23137) / 60.0))}; call(G.noise_229, undefined, t42270, uint32_t(3)); })))); (t42272 + (0.14 * num(({ const Value t42271[] = {get(W9_23119, NM(131), SITE(27062)), Value(1783.0), Value((num(X_23137) / 17.0))}; call(G.noise_229, undefined, t42271, uint32_t(3)); })))); })); });
if ((h4_23139 < 0.4)) {
{
(void)f2564(up6_23122, c2_23115, low9_23123, css12_23116, K_23114, mid5_23124);
continue;
}
}
(void)({ const Value t42274 = up6_23122; ({ const Value t42275[] = {listed({x_23134->v, ({ const Value t42276[] = {add(top3_23120, Value(h4_23139)), z_23135}; call(PY_23118, undefined, t42276, uint32_t(2)); })})}; invoke(t42274, NM(2), SITE(27063), t42275, uint32_t(1)); }); });
(void)({ const Value t42277 = mid5_23124; ({ const Value t42278[] = {listed({x_23134->v, ({ const Value t42279[] = {add(top3_23120, Value((h4_23139 * 0.5))), z_23135}; call(PY_23118, undefined, t42279, uint32_t(2)); })})}; invoke(t42277, NM(2), SITE(27064), t42278, uint32_t(1)); }); });
(void)({ const Value t42280 = low9_23123; ({ const Value t42281[] = {listed({x_23134->v, ({ const Value t42282[] = {Value((num(top3_23120) - 2.0)), z_23135}; call(PY_23118, undefined, t42282, uint32_t(2)); })})}; invoke(t42280, NM(2), SITE(27065), t42281, uint32_t(1)); }); });
}
} }
(void)f2564(up6_23122, c2_23115, low9_23123, css12_23116, K_23114, mid5_23124);
return undefined;
}
// crust 66529
Value f2569(Value K_23143) { Globals& G = *now_; 
const Value t42329 = K_23143; needObject(t42329); Value c2_23144 = get(t42329, NM(154), SITE(27095)); Value css12_23145 = get(t42329, NM(248), SITE(27096)); Value L3_23146 = get(t42329, NM(186), SITE(27097)); Value mixc17_23147 = get(t42329, NM(249), SITE(27098)); Value sd_23148 = get(get(K_23143, NM(144), SITE(27099)), NM(131), SITE(27100)); Value zs_23149 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_23150 = ({ const Value t42330[] = {K_23143, TX(1947)}; call(G.share2_2145, undefined, t42330, uint32_t(2)); }); Value land2_23151 = get(K_23143, NM(78), SITE(27101)); Value edge5_23152 = ({ const Value t42331[] = {({ const Value t42332 = L3_23146; ({ const Value t42333[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t42332, NM(282), SITE(27102), t42333, uint32_t(1)); }); }), get(L3_23146, NM(78), SITE(27103)), Value(0.3)}; call(mixc17_23147, undefined, t42331, uint32_t(3)); }); Value l_23153 = Value(array());

{ double e_23159 = 0.0;
for (; (e_23159 < 13.0); (e_23159 = (e_23159 + 1.0))) {
{
Value z_23160 = element(zs_23149, e_23159); double G17_23161 = (5.6 + (num(z_23160) * 0.034)); double m3_23162 = ({ Value t42335 = get(K_23143, NM(196), SITE(27104)); (num(t42335) / num(add(z_23160, get(K_23143, NM(300), SITE(27105))))); }); Value xl_23163 = ({ const Value t42336 = K_23143; ({ const Value t42337[] = {get(K_23143, NM(77), SITE(27106)), z_23160}; invoke(t42336, NM(311), SITE(27107), t42337, uint32_t(2)); }); }); double j0_23164 = (std::floor((({ Value t42338 = get(K_23143, NM(77), SITE(27108)); (num(t42338) - (((num(xl_23163) - num(get(get(K_23143, NM(107), SITE(27109)), NM(7), SITE(27110)))) + 20.0) / m3_23162)); }) / G17_23161)) - 1.0); double j1_23165 = (std::ceil((num(({ Value t42339 = get(K_23143, NM(77), SITE(27111)); add(t42339, Value(((num(add(get(K_23143, NM(315), SITE(27112)), Value(20.0))) - num(xl_23163)) / m3_23162))); })) / G17_23161)) + 1.0);
(void)({ const Value t42340 = c2_23144; invoke(t42340, NM(174), SITE(27113), nullptr, uint32_t(0)); });
double any2_23167 = 0.0;
{ double j_23170 = j0_23164;
for (; (j_23170 <= j1_23165); (j_23170 = (j_23170 + 1.0))) {
{
const Value t42343 = listOf(({ double t42342 = e_23159; f2570(t42342, j_23170, z_23160, sd_23148, zs_23149); })); Value X_23171 = element(t42343, 0.0); Value z1_23172 = element(t42343, 1.0);
if ((less(({ const Value t42344[] = {X_23171}; call(on13_23150, undefined, t42344, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_23171) - num(get(K_23143, NM(77), SITE(27114))))) > 1500.0))) {
continue;
}
const Value t42346 = listOf(({ double t42345 = e_23159; f2570(t42345, (j_23170 + 1.0), z_23160, sd_23148, zs_23149); })); Value Xb_23173 = element(t42346, 0.0); Value zb_23174 = element(t42346, 1.0); double G22_23175 = (5.6 + (num(element(zs_23149, (e_23159 + 1.0))) * 0.034)); double k_23176 = Jround(({ double t42347 = (num(X_23171) / G22_23175); (t42347 - (0.5 * double(i32((e_23159 + 1.0)) & i32(1.0)))); })); const Value t42349 = listOf(({ double t42348 = (e_23159 + 1.0); f2570(t42348, k_23176, element(zs_23149, (e_23159 + 1.0)), sd_23148, zs_23149); })); Value Xc_23177 = element(t42349, 0.0); Value zc_23178 = element(t42349, 1.0); Value x_23179 = ({ const Value t42350 = K_23143; ({ const Value t42351[] = {X_23171, z1_23172}; invoke(t42350, NM(311), SITE(27115), t42351, uint32_t(2)); }); }); Value yy_23180 = f2571(X_23171, z1_23172, K_23143, land2_23151);
(void)({ const Value t42352 = c2_23144; ({ const Value t42353[] = {({ const Value t42354 = K_23143; ({ const Value t42355[] = {Xb_23173, zb_23174}; invoke(t42354, NM(311), SITE(27116), t42355, uint32_t(2)); }); }), f2571(Xb_23173, zb_23174, K_23143, land2_23151)}; invoke(t42352, NM(181), SITE(27117), t42353, uint32_t(2)); }); });
(void)({ const Value t42356 = c2_23144; ({ const Value t42357[] = {x_23179, yy_23180}; invoke(t42356, NM(180), SITE(27118), t42357, uint32_t(2)); }); });
if ((e_23159 < 12.0)) {
(void)({ const Value t42358 = c2_23144; ({ const Value t42359[] = {({ const Value t42360 = K_23143; ({ const Value t42361[] = {Xc_23177, zc_23178}; invoke(t42360, NM(311), SITE(27119), t42361, uint32_t(2)); }); }), f2571(Xc_23177, zc_23178, K_23143, land2_23151)}; invoke(t42358, NM(180), SITE(27120), t42359, uint32_t(2)); }); });
}
(void)(any2_23167 = 1.0);
}
} }
if (!truthy(any2_23167)) {
continue;
}
(void)({ const Value t42364 = ({ const Value t42362[] = {edge5_23152, Value(({ double t42363 = (0.5 * (1.0 - (e_23159 / 17.0))); (t42363 * (1.0 - (num(get(K_23143, NM(387), SITE(27121))) * 0.5))); }))}; call(css12_23145, undefined, t42362, uint32_t(2)); }); set(c2_23144, NM(173), t42364, SITE(27122)); t42364; });
(void)({ const double t42365 = Jmax(0.7, (0.12 * m3_23162)); set(c2_23144, NM(177), Value(t42365), SITE(27123)); t42365; });
(void)({ const Value t42366 = c2_23144; invoke(t42366, NM(178), SITE(27124), nullptr, uint32_t(0)); });
}
} }
(void)({ l_23153; undefined; });
return undefined;
}
// tinhouse 72507
Value w2701(const Call& c) { Globals& G = *now_; (void)c;     Value K_24037 = c[0]; Value P15_24038 = c[1]; Value mat5_24039 = c[2]; Value s2_24040 = c[3]; Value t44231 = c[4]; if (t44231.undef()) t44231 = Value(object()); const Value t44232 = t44231; needObject(t44232); Value t44233 = get(t44232, NM(7), SITE(28260)); if (t44233.undef()) t44233 = Value(0.0); Value x_24041 = t44233; Value t44234 = get(t44232, NM(4), SITE(28261)); if (t44234.undef()) t44234 = Value(7.0); Value w_24042 = t44234; Value t44235 = get(t44232, NM(197), SITE(28262)); if (t44235.undef()) t44235 = Value(2.6); Value h4_24043 = t44235; Value t44236 = get(t44232, NM(356), SITE(28263)); if (t44236.undef()) t44236 = ({ Value t44238 = G.STRONG_2341; element(t44238, double(i32((num(({ const Value t44237[] = {s2_24040, Value(1.0)}; call(G.hash_228, undefined, t44237, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall5_24044 = t44236; Value roof5_24045 = get(t44232, NM(264), SITE(28264)); Value t44239 = get(t44232, NM(219), SITE(28265)); if (t44239.undef()) t44239 = Value(0.0); Value lit7_24046 = t44239; Value t44240 = get(t44232, NM(1568), SITE(28266)); if (t44240.undef()) t44240 = Value(less(({ const Value t44241[] = {s2_24040, Value(2.0)}; call(G.hash_228, undefined, t44241, uint32_t(2)); }), Value(0.5), 0)); Value veranda_24047 = t44240; 
Value rc_24049 = ({ const Value t44243 = roof5_24045; truthy(t44243) ? t44243 : ({ Value t44242 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t44242, double(i32((num(f2702(3.0, s2_24040)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t44244 = P15_24038; ({ const Value t44245[] = {x_24041, Value(0.0), w_24042, h4_24043, ({ const Value t44246[] = {wall5_24044}; call(mat5_24039, undefined, t44246, uint32_t(1)); })}; invoke(t44244, NM(107), SITE(28267), t44245, uint32_t(5)); }); });
if (truthy(({ const Value t44247[] = {P15_24038}; call(G.all2_2345, undefined, t44247, uint32_t(1)); }))) {
(void)({ const Value t44248 = P15_24038; ({ const Value t44249[] = {x_24041, Value(0.0), w_24042, Value(0.45), ({ const Value t44250 = K_24037; ({ const Value t44251[] = {G.BLACK9_2340, Value(0.16)}; invoke(t44250, NM(248), SITE(28268), t44251, uint32_t(2)); }); }), Value(false)}; invoke(t44248, NM(107), SITE(28269), t44249, uint32_t(6)); }); });
}
(void)f2703((num(w_24042) * 0.12), 11.0, K_24037, P15_24038, x_24041, mat5_24039, s2_24040, lit7_24046);
if (less(w_24042, Value(6.0), 1)) {
(void)f2703((num(w_24042) * 0.72), 12.0, K_24037, P15_24038, x_24041, mat5_24039, s2_24040, lit7_24046);
}
(void)({ const Value t44252 = P15_24038; ({ const Value t44253[] = {add(x_24041, Value((num(w_24042) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t44254[] = {({ Value t44255 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t44255, double(i32((num(f2702(5.0, s2_24040)) * 3.0)) | i32(0.0))); })}; call(mat5_24039, undefined, t44254, uint32_t(1)); })}; invoke(t44252, NM(107), SITE(28270), t44253, uint32_t(5)); }); });
(void)({ const Value t44256 = P15_24038; ({ const Value t44257[] = {listed({listed({Value((num(x_24041) - 0.4)), Value((num(h4_24043) - 0.05))}), listed({add(x_24041, Value(0.5)), add(h4_24043, Value(1.15))}), listed({Value((num(add(x_24041, w_24042)) - 0.5)), add(h4_24043, Value(1.15))}), listed({add(add(x_24041, w_24042), Value(0.4)), Value((num(h4_24043) - 0.05))})}), ({ const Value t44258[] = {rc_24049}; call(mat5_24039, undefined, t44258, uint32_t(1)); })}; invoke(t44256, NM(260), SITE(28271), t44257, uint32_t(2)); }); });
if (truthy(({ const Value t44259[] = {P15_24038}; call(G.all2_2345, undefined, t44259, uint32_t(1)); }))) {
{
Value l_24054 = Value(array());
{ double a2_24055 = 1.0;
for (; less(Value(a2_24055), w_24042, 0); (void)(a2_24055 = (a2_24055 + 0.7))) {
(void)({ const Value t44261 = l_24054; ({ const Value t44262[] = {listed({listed({add(x_24041, Value(a2_24055)), h4_24043}), listed({add(x_24041, ({ const Value t44263[] = {Value(0.5), Value((num(w_24042) - 0.5)), Value((a2_24055 / num(w_24042)))}; call(G.mix3_225, undefined, t44263, uint32_t(3)); })), add(h4_24043, Value(1.1))})})}; invoke(t44261, NM(2), SITE(28272), t44262, uint32_t(1)); }); });
} }
(void)({ const Value t44264 = P15_24038; ({ const Value t44265[] = {l_24054, ({ const Value t44266 = K_24037; ({ const Value t44267[] = {G.BLACK9_2340, Value(0.17)}; invoke(t44266, NM(248), SITE(28273), t44267, uint32_t(2)); }); }), Value(0.6)}; invoke(t44264, NM(261), SITE(28274), t44265, uint32_t(3)); }); });
if (less(f2702(6.0, s2_24040), Value(0.5), 0)) {
(void)({ const Value t44268 = P15_24038; ({ const Value t44269[] = {listed({listed({add(x_24041, Value((num(w_24042) * 0.3))), add(h4_24043, Value(0.5))}), listed({add(x_24041, Value((num(w_24042) * 0.34))), add(h4_24043, Value(0.85))}), listed({add(x_24041, Value((num(w_24042) * 0.46))), add(h4_24043, Value(0.8))}), listed({add(x_24041, Value((num(w_24042) * 0.42))), add(h4_24043, Value(0.45))})}), ({ const Value t44270 = K_24037; ({ const Value t44271[] = {G.BLACK9_2340, Value(0.14)}; invoke(t44270, NM(248), SITE(28275), t44271, uint32_t(2)); }); }), Value(false)}; invoke(t44268, NM(260), SITE(28276), t44269, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_24047)) {
{
(void)({ const Value t44272 = P15_24038; ({ const Value t44273[] = {listed({listed({Value((num(x_24041) - 0.3)), Value((num(h4_24043) - 0.3))}), listed({add(x_24041, Value(0.1)), add(h4_24043, Value(0.15))}), listed({Value((num(add(x_24041, w_24042)) - 0.1)), add(h4_24043, Value(0.15))}), listed({add(add(x_24041, w_24042), Value(0.3)), Value((num(h4_24043) - 0.3))})}), ({ const Value t44274[] = {rc_24049}; call(mat5_24039, undefined, t44274, uint32_t(1)); })}; invoke(t44272, NM(260), SITE(28277), t44273, uint32_t(2)); }); });
(void)({ const Value t44275 = P15_24038; ({ const Value t44276[] = {({ const Value t44277 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t44278[] = {Value(function(w2704, "", 1, {x_24041, w_24042, h4_24043}, 2))}; invoke(t44277, NM(16), SITE(28278), t44278, uint32_t(1)); }); }), ({ const Value t44279[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_24039, undefined, t44279, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_24038, NM(250), SITE(28279))))))}; invoke(t44275, NM(261), SITE(28280), t44276, uint32_t(3)); }); });
}
}
return undefined;
}
// function 74118
Value w2734(const Call& c) { (void)c;     Value __24259 = c[0]; Value e_24260 = c[1]; 
return listed({listed({Value((0.2 + (num(e_24260) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_24260) * 0.35))), Value(2.6)})});
}
// sack2 74751
Value f2780(Value S37_24668, double x_24669, Value col_24670, double w_24671, double h4_24672) { if (missing(w_24671)) w_24671 = 0.62; if (missing(h4_24672)) h4_24672 = 0.62; 
const Value t45506 = S37_24668; needObject(t45506); Value P15_24673 = get(t45506, NM(663), SITE(29055)); Value mat5_24674 = get(t45506, NM(255), SITE(29056));
(void)({ const Value t45507 = P15_24673; ({ const Value t45508[] = {listed({listed({Value((x_24669 - (w_24671 * 0.42))), Value(0.0)}), listed({Value((x_24669 - (w_24671 / 2.0))), Value((h4_24672 * 0.5))}), listed({Value((x_24669 - (w_24671 * 0.46))), Value(h4_24672)}), listed({Value((x_24669 + (w_24671 * 0.46))), Value(h4_24672)}), listed({Value((x_24669 + (w_24671 / 2.0))), Value((h4_24672 * 0.5))}), listed({Value((x_24669 + (w_24671 * 0.42))), Value(0.0)})}), ({ const Value t45509[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_24674, undefined, t45509, uint32_t(1)); })}; invoke(t45507, NM(260), SITE(29057), t45508, uint32_t(2)); }); });
(void)({ const Value t45510 = P15_24673; ({ const Value t45511[] = {listed({listed({Value((x_24669 - (w_24671 * 0.5))), Value((h4_24672 - 0.03))}), listed({Value((x_24669 - (w_24671 * 0.46))), Value((h4_24672 + 0.09))}), listed({Value((x_24669 + (w_24671 * 0.46))), Value((h4_24672 + 0.09))}), listed({Value((x_24669 + (w_24671 * 0.5))), Value((h4_24672 - 0.03))})}), ({ const Value t45512[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_24674, undefined, t45512, uint32_t(1)); })}; invoke(t45510, NM(260), SITE(29058), t45511, uint32_t(2)); }); });
(void)f2777(S37_24668, x_24669, (h4_24672 + 0.07), (w_24671 * 0.84), 0.2, col_24670, 3.0, MISSING);
return undefined;
}
// r 75303
Value f2802(Value e_24809, Value world_24796, Value n3_24795, Box* i_24804) { Globals& G = *now_; 
return ({ const Value t45819[] = {get(world_24796, NM(131), SITE(29250)), add(Value((2780.0 + (num(n3_24795) * 31.0))), e_24809), i_24804->v}; call(G.hash_228, undefined, t45819, uint32_t(3)); });
}
Value w2802(const Call& c) { (void)c; const Value world_24796 = c.fn->held_()[0]; const Value n3_24795 = c.fn->held_()[1]; Box* i_24804 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2802(c[0], world_24796, n3_24795, i_24804)); }
// function 76165
Value w2858(const Call& c) { (void)c;   const Value c2_25204 = c.fn->held_()[0];  Value p_25236 = c[0]; Value i_25237 = c[1]; 
return ({ const Value t46681 = c2_25204; const Value t46682 = element(t46681, (truthy(i_25237) ? TX(106) : TX(107))); ({ const Value t46683[] = {element(p_25236, 0.0), Value((num(element(p_25236, 1.0)) - 0.5))}; call(t46682, t46681, t46683, uint32_t(2)); }); });
}
// either3 78318
Value f2909(Value k_25749, Value A3_25746, Value B13_25747) { 
return ({ const Value t47810 = element(A3_25746, k_25749); truthy(t47810) ? t47810 : element(B13_25747, k_25749); });
}
// pools 84358
Value f3009(Value K_26699, Value n3_26700, Value z_26701, Value i0_26702, Value N8_26703, Value dx_26704) { Globals& G = *now_; 
const Value t49837 = K_26699; needObject(t49837); Value c2_26705 = get(t49837, NM(154), SITE(31512)); Value css12_26706 = get(t49837, NM(248), SITE(31513)); Value mixc17_26707 = get(t49837, NM(249), SITE(31514)); Value L3_26708 = get(t49837, NM(186), SITE(31515)); Value world_26709 = get(t49837, NM(144), SITE(31516)); Value PX_26710 = get(t49837, NM(311), SITE(31517)); Value PY_26711 = get(t49837, NM(312), SITE(31518)); Value land2_26712 = get(t49837, NM(78), SITE(31519)); Value f3_26713 = get(t49837, NM(196), SITE(31520)); Value dz_26714 = get(t49837, NM(300), SITE(31521)); Value G17_26715 = element(G.POOLS_2700, z_26701); double m3_26716 = (num(f3_26713) / num(add(z_26701, dz_26714))); double a2_26717 = (std::floor(((num(i0_26702) * num(dx_26704)) / num(G17_26715))) - 1.0); double b_26718 = (std::ceil(((num(add(i0_26702, N8_26703)) * num(dx_26704)) / num(G17_26715))) + 1.0); Value water5_26719 = (truthy(get(L3_26708, NM(336), SITE(31525))) ? ({ const Value t49838[] = {get(L3_26708, NM(289), SITE(31522)), get(L3_26708, NM(13), SITE(31523)), Value(0.3)}; call(mixc17_26707, undefined, t49838, uint32_t(3)); }) : get(L3_26708, NM(289), SITE(31524)));
{ Box* i_26720 = box(Value(a2_26717));
for (bool t49839 = false;; t49839 = true) { if (t49839) { i_26720 = box(i_26720->v); (i_26720->v = Value((num(i_26720->v) + 1.0)));
 } if (!less(i_26720->v, Value(b_26718), 2)) break;
{

if (less(f3010(0.0, world_26709, n3_26700, i_26720), Value(0.5), 1)) {
continue;
}
double X_26722 = (num(({ Value t49840 = i_26720->v; add(t49840, f3010(1.0, world_26709, n3_26700, i_26720)); })) * num(G17_26715));
if ((less(({ const Value t49841[] = {K_26699, Value(X_26722), TX(2088)}; call(G.share4_2696, undefined, t49841, uint32_t(3)); }), Value(0.8), 0) || (({ Value t49846 = ({ const Value t49842 = land2_26712; ({ const Value t49843[] = {Value(X_26722), z_26701}; invoke(t49842, NM(53), SITE(31526), t49843, uint32_t(2)); }); }); Jmin(num(t49846), num(({ const Value t49844 = land2_26712; ({ const Value t49845[] = {Value(X_26722), Value((num(z_26701) * 0.8))}; invoke(t49844, NM(53), SITE(31527), t49845, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_26723 = ({ const Value t49847[] = {({ Value t49850 = get(element(get(land2_26712, NM(641), SITE(31528)), n3_26700), NM(197), SITE(31529)); element(t49850, ({ const Value t49848 = land2_26712; ({ const Value t49849[] = {n3_26700, f3_26713, Value(Jround((X_26722 / num(dx_26704))))}; invoke(t49848, NM(1404), SITE(31530), t49849, uint32_t(3)); }); })); }), z_26701}; call(PY_26711, undefined, t49847, uint32_t(2)); }); double deep4_26724 = ({ Value t49853 = ({ const Value t49851[] = {Value(0.0), Value((num(z_26701) * 0.72))}; call(PY_26711, undefined, t49851, uint32_t(2)); }); (num(t49853) - num(({ const Value t49852[] = {Value(0.0), z_26701}; call(PY_26711, undefined, t49852, uint32_t(2)); }))); }); double w_26725 = ((num(G17_26715) * (0.22 + (0.3 * num(f3010(2.0, world_26709, n3_26700, i_26720))))) * m3_26716); double h4_26726 = Jmin((deep4_26724 * 0.34), (w_26725 * 0.12)); Value x_26727 = ({ const Value t49854[] = {Value(X_26722), z_26701}; call(PX_26710, undefined, t49854, uint32_t(2)); }); Value Y02_26728 = add(y_26723, Value((deep4_26724 * (0.3 + (0.35 * num(f3010(3.0, world_26709, n3_26700, i_26720)))))));
(void)({ const Value t49855 = c2_26705; invoke(t49855, NM(174), SITE(31531), nullptr, uint32_t(0)); });
(void)({ const Value t49856 = c2_26705; ({ const Value t49857[] = {x_26727, Y02_26728, Value(w_26725), Value(h4_26726), Value(0.0), Value(0.0), Value(G.TAU43_2659)}; invoke(t49856, NM(175), SITE(31532), t49857, uint32_t(7)); }); });
(void)({ const Value t49858 = c2_26705; ({ const Value t49859[] = {add(x_26727, Value((w_26725 * (0.5 - num(f3010(4.0, world_26709, n3_26700, i_26720)))))), add(Y02_26728, Value((h4_26726 * 0.5))), Value((w_26725 * 0.62)), Value((h4_26726 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU43_2659)}; invoke(t49858, NM(175), SITE(31533), t49859, uint32_t(7)); }); });
(void)({ const Value t49866 = ({ const Value t49860[] = {({ const Value t49861[] = {({ const Value t49862 = K_26699; ({ const Value t49863[] = {z_26701, ({ const Value t49864 = L3_26708; ({ const Value t49865[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t49864, NM(282), SITE(31534), t49865, uint32_t(1)); }); })}; invoke(t49862, NM(299), SITE(31535), t49863, uint32_t(2)); }); }), water5_26719, Value(0.35)}; call(mixc17_26707, undefined, t49861, uint32_t(3)); })}; call(css12_26706, undefined, t49860, uint32_t(1)); }); set(c2_26705, NM(25), t49866, SITE(31536)); t49866; });
(void)({ const Value t49867 = c2_26705; invoke(t49867, NM(176), SITE(31537), nullptr, uint32_t(0)); });
(void)({ const Value t49868 = c2_26705; invoke(t49868, NM(174), SITE(31538), nullptr, uint32_t(0)); });
(void)({ const Value t49869 = c2_26705; ({ const Value t49870[] = {x_26727, add(Y02_26728, Value((h4_26726 * 0.22))), Value((w_26725 * 0.95)), Value((h4_26726 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU43_2659)}; invoke(t49869, NM(175), SITE(31539), t49870, uint32_t(7)); }); });
(void)({ const Value t49873 = ({ const Value t49871[] = {({ const Value t49872[] = {water5_26719, get(L3_26708, NM(78), SITE(31540)), Value(0.16)}; call(mixc17_26707, undefined, t49872, uint32_t(3)); })}; call(css12_26706, undefined, t49871, uint32_t(1)); }); set(c2_26705, NM(25), t49873, SITE(31541)); t49873; });
(void)({ const Value t49874 = c2_26705; invoke(t49874, NM(176), SITE(31542), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 92144
Value w3222(const Call& c) { (void)c;   const Value Q4_28332 = c.fn->held_()[0];  Value q2_28347 = c[0]; 
return add(({ const Value t53599 = Q4_28332; ({ const Value t53600[] = {q2_28347}; invoke(t53599, NM(381), SITE(33766), t53600, uint32_t(1)); }); }), Value(0.3));
}
// works 92229
Value f3232(Value K_28394, Value Q4_28395, Value U2_28396) { 
const Value t53736 = K_28394; needObject(t53736); Value time_28397 = get(t53736, NM(148), SITE(33844)); Value out10_28398 = Value(array());
(void)({ const Value t53737 = U2_28396; ({ const Value t53738[] = {Value(56.0), Value(26.0), Value(function(w3233, "", 2, {U2_28396, out10_28398, K_28394, Q4_28395}, 2))}; invoke(t53737, NM(1635), SITE(33845), t53738, uint32_t(3)); }); });
(void)({ const Value t53739 = U2_28396; ({ const Value t53740[] = {Value(58.0), Value(34.0), Value(function(w3237, "", 2, {U2_28396, out10_28398, K_28394, Q4_28395}, 2))}; invoke(t53739, NM(1635), SITE(33846), t53740, uint32_t(3)); }); });
(void)({ const Value t53741 = out10_28398; ({ const Value t53742[] = {listed({Value(58.2), Value(function(w3239, "", 0, {K_28394, Q4_28395, U2_28396}, 2))}), listed({Value(48.0), Value(function(w3240, "", 0, {K_28394, Q4_28395}, 2))}), listed({Value(51.4), Value(function(w3241, "", 0, {K_28394, Q4_28395}, 2))})}; invoke(t53741, NM(2), SITE(33847), t53742, uint32_t(3)); }); });
return out10_28398;
}
Value w3232(const Call& c) { (void)c;  return Value(f3232(c[0], c[1], c[2])); }
// farWall 92799
Value f3285(Value B13_28782, double T5_28783, Value kind3_28784, Value sd_28785) { Globals& G = *now_; 
Value q2_28787 = element(made(SHAPE(505), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_28784);
double n3_28788 = (equal(kind3_28784, TX(2149)) ? 3.0 : 9.0);
{ double j_28790 = 0.0;
for (; (j_28790 < n3_28788); (j_28790 = (j_28790 + 1.0))) {
{
double y_28791 = ({ double t54817 = (6.0 + (j_28790 * 13.0)); (t54817 + (5.0 * num(f3286(j_28790, sd_28785)))); }); double x_28792 = (((-T5_28783) / 2.0) + ((T5_28783 * 0.04) * num(f3286((j_28790 + 9.0), sd_28785)))); double W9_28793 = (T5_28783 * (0.5 + (0.5 * num(f3286((j_28790 + 20.0), sd_28785)))));
(void)({ const Value t54818 = B13_28782; ({ const Value t54819[] = {Value((x_28792 + ((T5_28783 - W9_28793) * num(f3286((j_28790 + 30.0), sd_28785))))), Value(y_28791), Value(W9_28793), Value(7.4), ({ const Value t54820 = q2_28787; ({ const Value t54821[] = {Value(function(w3287, "", 1, {}, 2))}; invoke(t54820, NM(16), SITE(34439), t54821, uint32_t(1)); }); }), Value(0.0)}; invoke(t54818, NM(107), SITE(34440), t54819, uint32_t(6)); }); });
(void)({ const Value t54822 = B13_28782; ({ const Value t54823[] = {Value(((x_28792 + ((T5_28783 - W9_28793) * num(f3286((j_28790 + 30.0), sd_28785)))) + 1.0)), Value((((x_28792 + ((T5_28783 - W9_28793) * num(f3286((j_28790 + 30.0), sd_28785)))) + W9_28793) - 1.0)), Value((y_28791 + 1.0)), Value((y_28791 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_28785, Value(j_28790)), Value((equal(kind3_28784, TX(2149)) ? 0.3 : 0.6)), ((Jmod(j_28790, 3.0) == 1.0) ? G.COOL2_2876 : G.WARM20_2875)}; invoke(t54822, NM(1630), SITE(34441), t54823, uint32_t(11)); }); });
if (!equal(kind3_28784, TX(1834))) {
(void)({ const Value t54824 = B13_28782; ({ const Value t54825[] = {Value((x_28792 + ((T5_28783 - W9_28793) * num(f3286((j_28790 + 30.0), sd_28785))))), Value((y_28791 - 0.6)), Value(W9_28793), Value(1.9), add(sd_28785, Value(j_28790)), Value(0.5)}; invoke(t54824, NM(71), SITE(34442), t54825, uint32_t(6)); }); });
}
}
} }
{ double i_28795 = 0.0;
for (; (i_28795 < 4.0); (i_28795 = (i_28795 + 1.0))) {
{
double x_28796 = (((-T5_28783) / 2.0) + (T5_28783 * num(f3286((50.0 + i_28795), sd_28785))));
(void)({ const Value t54827 = B13_28782; ({ const Value t54828[] = {listed({listed({Value(x_28796), Value(0.0)}), listed({Value(x_28796), Value(120.0)})}), ({ const Value t54829 = B13_28782; ({ const Value t54830[] = {(truthy(double(i32(i_28795) & i32(1.0))) ? G.COOL2_2876 : G.WARM20_2875), Value(0.8), Value(0.3)}; invoke(t54829, NM(126), SITE(34443), t54830, uint32_t(3)); }); }), Value(0.7)}; invoke(t54827, NM(48), SITE(34444), t54828, uint32_t(3)); }); });
}
} }
if (equal(kind3_28784, TX(1834))) {
{ double i_28797 = 0.0;
for (; (i_28797 < 4.0); (i_28797 = (i_28797 + 1.0))) {
(void)({ const Value t54832 = B13_28782; ({ const Value t54833[] = {listed({listed({Value(((-T5_28783) / 2.0)), Value((20.0 + (i_28797 * 26.0)))}), listed({Value((T5_28783 / 2.0)), Value((20.0 + (i_28797 * 26.0)))})}), ({ Value t54834 = G.METAL2_2883; element(t54834, Jmod(i_28797, 3.0)); }), Value(3.0)}; invoke(t54832, NM(48), SITE(34445), t54833, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 92804
Value w3287(const Call& c) { (void)c;     Value v_28794 = c[0]; 
return Value((num(v_28794) * 0.5));
}
// census 93147
Value f3328(Value w_29044, Value Q4_29045, Value a2_29046, Value b_29047, Value rec_29048, Value st4_29049) { Globals& G = *now_; if (missing(st4_29049)) st4_29049 = Value(object()); 
double mid5_29050 = (num(add(a2_29046, b_29047)) / 2.0); Value K_29051 = ({ Obj* t55382 = object(25); t55382->put(NM(1619), rec_29048); t55382->put(NM(144), w_29044); t55382->put(NM(77), Value(mid5_29050)); t55382->put(NM(142), a2_29046); t55382->put(NM(143), b_29047); t55382->put(NM(107), made(SHAPE(88), {a2_29046, Value((-1000000.0))})); t55382->put(NM(315), b_29047); t55382->put(NM(309), Value(0.0)); t55382->put(NM(642), Value(0.0)); t55382->put(NM(196), Value(1.0)); t55382->put(NM(300), Value(0.0)); t55382->put(NM(643), Value(0.0)); t55382->put(NM(311), Value(function(w3329, "PX", 1, {}, 2))); t55382->put(NM(312), Value(function(w3330, "PY", 1, {}, 2))); t55382->put(NM(183), Value(function(w3331, "span", 2, {a2_29046, b_29047}, 2))); t55382->put(NM(154), G.NOTHING_2975); t55382->put(NM(248), Value(function(w3332, "css", 0, {}, 2))); t55382->put(NM(249), Value(function(w3333, "mixc", 1, {}, 2))); t55382->put(NM(48), listed({Value(0.0), Value(0.0), Value(0.0)})); t55382->put(NM(387), Value(0.0)); t55382->put(NM(127), Value(13.0)); t55382->put(NM(148), Value(20.0)); t55382->put(NM(212), Value(array())); t55382->put(NM(186), made(SHAPE(521), {Value(function(w3334, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t55382, st4_29049); Value{t55382}; });
if (truthy(get(Q4_29045, NM(354), SITE(34850)))) {
(void)f3254(K_29051, Q4_29045);
} else {
(void)({ Value t55383 = get(Q4_29045, NM(352), SITE(34851)); f3311(K_29051, Q4_29045, t55383, Value(1000000000.0), Value(0.0), Value(function(w3335, "", 1, {}, 2))); });
}
if (!truthy(get(st4_29049, NM(562), SITE(34852)))) {
(void)f3186(K_29051, Q4_29045);
}
return undefined;
}
// r 95427
Value f3439(double q2_29955, Value sd_29870, Value n3_29843, Box* e_29947, Box* i_29946) { Globals& G = *now_; 
return ({ const Value t57306[] = {sd_29870, add(({ double t57307 = (3030.0 + (num(n3_29843) * 4.0)); add(Value(t57307), e_29947->v); }), Value((q2_29955 * 50.0))), i_29946->v}; call(G.hash_228, undefined, t57306, uint32_t(3)); });
}
// fuji 97007
Value f3480(Value K_30207) { Globals& G = *now_; 
const Value t57808 = K_30207; needObject(t57808); Value c2_30208 = get(t57808, NM(154), SITE(36328)); Value L3_30209 = get(t57808, NM(186), SITE(36329)); Value css12_30210 = get(t57808, NM(248), SITE(36330)); Value mixc17_30211 = get(t57808, NM(249), SITE(36331)); Value world_30212 = get(t57808, NM(144), SITE(36332)); Value here3_30213 = get(t57808, NM(145), SITE(36333)); Value here__30214 = ({ const Value t57809 = world_30212; ({ const Value t57810[] = {get(K_30207, NM(77), SITE(36334))}; invoke(t57809, NM(112), SITE(36335), t57810, uint32_t(1)); }); }); Value far7_30215 = get(get(here__30214, NM(115), SITE(36336)), NM(1656), SITE(36337)); double on13_30216 = std::fabs(((2.0 * num(({ const Value t57811 = world_30212; ({ const Value t57812[] = {get(K_30207, NM(77), SITE(36338)), Value(function(w3481, "", 1, {}, 2))}; invoke(t57811, NM(317), SITE(36339), t57812, uint32_t(2)); }); }))) - 1.0));
Value X_30217 = null;
if ((on13_30216 < 0.02)) {
return undefined;
}
if (truthy(far7_30215)) {
{
Value a2_30237 = get(here__30214, NM(123), SITE(36340)); Value b_30238 = get(here__30214, NM(75), SITE(36341));
{ Value q2_30239 = undefined;
for (; truthy(({ const Value t57817 = get(get((q2_30239 = ({ const Value t57814 = world_30212; ({ const Value t57815[] = {Value((num(a2_30237) - 1.0))}; invoke(t57814, NM(112), SITE(36342), t57815, uint32_t(1)); }); })), NM(115), SITE(36343)), NM(1656), SITE(36344)); !truthy(t57817) ? t57817 : Value((({ Value t57816 = get(here__30214, NM(123), SITE(36345)); (num(t57816) - num(a2_30237)); }) < 60000.0)); })); ) {
(void)(a2_30237 = get(q2_30239, NM(123), SITE(36346)));
} }
{ Value q2_30240 = undefined;
for (; truthy(({ const Value t57822 = get(get((q2_30240 = ({ const Value t57819 = world_30212; ({ const Value t57820[] = {add(b_30238, Value(1.0))}; invoke(t57819, NM(112), SITE(36347), t57820, uint32_t(1)); }); })), NM(115), SITE(36348)), NM(1656), SITE(36349)); !truthy(t57822) ? t57822 : Value((({ Value t57821 = b_30238; (num(t57821) - num(get(here__30214, NM(75), SITE(36350)))); }) < 60000.0)); })); ) {
(void)(b_30238 = get(q2_30240, NM(75), SITE(36351)));
} }
(void)(X_30217 = Value((num(({ Value t57823 = a2_30237; add(t57823, b_30238); })) / 2.0)));
}
} else {
(void)(X_30217 = ({ const Value t57824[] = {world_30212, get(K_30207, NM(77), SITE(36352))}; call(G.placeOf_3202, undefined, t57824, uint32_t(2)); }));
}
if (looseEqual(X_30217, null)) {
return undefined;
}
double D10_30218 = (truthy(far7_30215) ? 98000.0 : 14500.0); Value x_30219 = ({ const Value t57825 = K_30207; ({ const Value t57826[] = {X_30217, Value(D10_30218)}; invoke(t57825, NM(311), SITE(36353), t57826, uint32_t(2)); }); }); double u_30220 = ((num(get(K_30207, NM(196), SITE(36354))) / D10_30218) * 1000.0);
if ((less(x_30219, Value((num(get(get(K_30207, NM(107), SITE(36355)), NM(7), SITE(36356))) - (26.0 * u_30220))), 0) || less(x_30219, add(get(K_30207, NM(315), SITE(36357)), Value((26.0 * u_30220))), 1))) {
return undefined;
}
double clear2_30221 = ({ double t57832 = ({ double t57829 = (1.0 - num(({ const Value t57827[] = {get(here3_30213, NM(201), SITE(36358)), Value(0.62), Value(0.93)}; call(G.ease_227, undefined, t57827, uint32_t(3)); }))); (t57829 * (1.0 - num(({ const Value t57828[] = {get(here3_30213, NM(128), SITE(36359)), Value(0.02), Value(0.2)}; call(G.ease_227, undefined, t57828, uint32_t(3)); })))); }); (t57832 * (1.0 - num(({ const Value t57830[] = {({ const Value t57831 = get(here3_30213, NM(1175), SITE(36360)); truthy(t57831) ? t57831 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_227, undefined, t57830, uint32_t(3)); })))); });
if ((clear2_30221 < 0.02)) {
return undefined;
}
Value d_30222 = ({ const Value t57833[] = {K_30207}; call(G.dayOf2_3145, undefined, t57833, uint32_t(1)); }); Value base10_30223 = ({ const Value t57834 = K_30207; ({ const Value t57835[] = {Value((truthy(far7_30215) ? 100.0 : 380.0)), Value(D10_30218)}; invoke(t57834, NM(312), SITE(36361), t57835, uint32_t(2)); }); }); double sun_30225 = ((std::sin(({ Value t57838 = get(get(get(K_30207, NM(336), SITE(36362)), NM(277), SITE(36363)), NM(342), SITE(36364)); (num(t57838) - (num(({ const Value t57836 = world_30212; ({ const Value t57837[] = {get(K_30207, NM(77), SITE(36365))}; invoke(t57836, NM(427), SITE(36366), t57837, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_30226 = ({ const Value t57839[] = {d_30222, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_3149, undefined, t57839, uint32_t(5)); }); double al_30227 = ((clear2_30221 * on13_30216) * (truthy(far7_30215) ? 0.75 : 1.0));
Value air_30228 = (truthy(far7_30215) ? Value(0.74) : ({ const Value t57840[] = {Value(0.56), Value(0.42), ({ const Value t57841[] = {get(get(get(K_30207, NM(336), SITE(36367)), NM(277), SITE(36368)), NM(339), SITE(36369)), Value(0.05), Value(0.5)}; call(G.ease_227, undefined, t57841, uint32_t(3)); })}; call(G.mix3_225, undefined, t57840, uint32_t(3)); })); Value rock3_30229 = ({ const Value t57842[] = {({ const Value t57843[] = {({ const Value t57844 = L3_30209; ({ const Value t57845[] = {({ const Value t57846[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_30226}; call(G.rgb7_3152, undefined, t57846, uint32_t(3)); })}; invoke(t57844, NM(219), SITE(36370), t57845, uint32_t(1)); }); }), get(L3_30209, NM(289), SITE(36371)), air_30228}; call(mixc17_30211, undefined, t57843, uint32_t(3)); }), get(L3_30209, NM(78), SITE(36372)), Value((0.25 * (1.0 - num(get(L3_30209, NM(278), SITE(36373))))))}; call(mixc17_30211, undefined, t57842, uint32_t(3)); }); Value snow2_30230 = ({ const Value t57847[] = {({ const Value t57848[] = {({ const Value t57849 = L3_30209; ({ const Value t57850[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t57849, NM(219), SITE(36374), t57850, uint32_t(1)); }); }), get(L3_30209, NM(289), SITE(36375)), Value((num(air_30228) * 0.42))}; call(mixc17_30211, undefined, t57848, uint32_t(3)); }), get(L3_30209, NM(78), SITE(36376)), Value((0.5 * (1.0 - num(get(L3_30209, NM(278), SITE(36377))))))}; call(mixc17_30211, undefined, t57847, uint32_t(3)); });
Value flat11_30232 = ({ const Value t57851 = K_30207; ({ const Value t57852[] = {Value(0.0), Value(D10_30218)}; invoke(t57851, NM(312), SITE(36378), t57852, uint32_t(2)); }); });
if (!truthy(get(K_30207, NM(1497), SITE(36379)))) {
return f3484(c2_30208, al_30227, x_30219, u_30220, base10_30223, css12_30210, rock3_30229, mixc17_30211, L3_30209, d_30222, snow2_30230, far7_30215, sun_30225);
}
double w_30234 = ({ Value t57853 = get(K_30207, NM(315), SITE(36380)); (num(t57853) - num(get(get(K_30207, NM(107), SITE(36381)), NM(7), SITE(36382)))); });
(void)({ const Value t57854 = c2_30208; invoke(t57854, NM(31), SITE(36383), nullptr, uint32_t(0)); });
(void)({ const Value t57855 = c2_30208; invoke(t57855, NM(174), SITE(36384), nullptr, uint32_t(0)); });
(void)({ const Value t57856 = c2_30208; ({ const Value t57857[] = {get(get(K_30207, NM(107), SITE(36385)), NM(7), SITE(36386)), get(get(K_30207, NM(107), SITE(36387)), NM(8), SITE(36388)), Value(w_30234), Value((({ Value t57858 = get(K_30207, NM(642), SITE(36389)); (num(t57858) - num(get(get(K_30207, NM(107), SITE(36390)), NM(8), SITE(36391)))); }) + 0.5))}; invoke(t57856, NM(229), SITE(36392), t57857, uint32_t(4)); }); });
(void)({ const Value t57859 = c2_30208; invoke(t57859, NM(305), SITE(36393), nullptr, uint32_t(0)); });
(void)f3484(c2_30208, al_30227, x_30219, u_30220, base10_30223, css12_30210, rock3_30229, mixc17_30211, L3_30209, d_30222, snow2_30230, far7_30215, sun_30225);
(void)({ const Value t57860 = c2_30208; invoke(t57860, NM(38), SITE(36394), nullptr, uint32_t(0)); });
double calm2_30235 = (0.5 * (1.0 - (1.15 * num(({ const Value t57861[] = {K_30207}; call(G.roughOf_483, undefined, t57861, uint32_t(1)); })))));
if (truthy(({ const bool t57865 = ((calm2_30235 > 0.04) && !truthy(far7_30215)); !t57865 ? Value(t57865) : ({ const Value t57864 = get(({ Value t57862 = get(K_30207, NM(389), SITE(36395)); element(t57862, get(K_30207, NM(390), SITE(36396))); }), NM(437), SITE(36397)); truthy(t57864) ? t57864 : get(({ Value t57863 = get(K_30207, NM(389), SITE(36398)); element(t57863, get(K_30207, NM(392), SITE(36399))); }), NM(437), SITE(36400)); }); }))) {
{
(void)({ const Value t57866 = c2_30208; invoke(t57866, NM(31), SITE(36401), nullptr, uint32_t(0)); });
(void)({ const Value t57867 = c2_30208; invoke(t57867, NM(174), SITE(36402), nullptr, uint32_t(0)); });
(void)({ const Value t57868 = c2_30208; ({ const Value t57869[] = {get(get(K_30207, NM(107), SITE(36403)), NM(7), SITE(36404)), get(K_30207, NM(642), SITE(36405)), Value(w_30234), Value(({ Value t57870 = get(K_30207, NM(309), SITE(36406)); (num(t57870) - num(get(K_30207, NM(642), SITE(36407)))); }))}; invoke(t57868, NM(229), SITE(36408), t57869, uint32_t(4)); }); });
(void)({ const Value t57871 = c2_30208; invoke(t57871, NM(305), SITE(36409), nullptr, uint32_t(0)); });
(void)({ const Value t57872 = c2_30208; ({ const Value t57873[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat11_30232)))}; invoke(t57872, NM(1524), SITE(36410), t57873, uint32_t(6)); }); });
(void)({ const Value t57874 = c2_30208; const Value t57876 = get(t57874, NM(45), SITE(36411)); const double t57877 = (num(t57876) * calm2_30235); set(t57874, NM(45), Value(t57877), SITE(36412)); t57877; });
(void)f3484(c2_30208, al_30227, x_30219, u_30220, base10_30223, css12_30210, rock3_30229, mixc17_30211, L3_30209, d_30222, snow2_30230, far7_30215, sun_30225);
(void)({ const Value t57878 = c2_30208; invoke(t57878, NM(38), SITE(36413), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wob 97215
double f3499(Value i_30390, Value sd_30354, Value n3_30337, Value i0_30339, Value dx_30342, Value z_30338) { Globals& G = *now_; 
return (0.35 * num(({ const Value t58210[] = {sd_30354, add(Value(3510.0), n3_30337), Value(({ double t58211 = (num(add(i0_30339, i_30390)) * num(dx_30342)); (t58211 / (30.0 + (num(z_30338) * 0.1))); }))}; call(G.noise_229, undefined, t58210, uint32_t(3)); })));
}
// wetlight 98548
Value f3633(Value K_31379) { Globals& G = *now_; 
Value l_31380 = get(K_31379, NM(1669), SITE(37771)); const Value t60564 = K_31379; needObject(t60564); Value c2_31381 = get(t60564, NM(154), SITE(37772)); Value L3_31382 = get(t60564, NM(186), SITE(37773)); Value PX_31383 = get(t60564, NM(311), SITE(37774)); Value PY_31384 = get(t60564, NM(312), SITE(37775)); Value world_31385 = get(t60564, NM(144), SITE(37776)); Value f3_31386 = get(t60564, NM(196), SITE(37777)); Value dz_31387 = get(t60564, NM(300), SITE(37778));
if ((!truthy(l_31380) || less(({ const Value t60565[] = {K_31379}; call(G.eve3_3157, undefined, t60565, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_31388 = ({ const Value t60566[] = {Value((num(get(get(K_31379, NM(145), SITE(37779)), NM(508), SITE(37780))) * 1.3))}; call(G.clamp4_224, undefined, t60566, uint32_t(1)); }); Value sm_31389 = ({ const Value t60567[] = {get(K_31379, NM(387), SITE(37781)), Value(0.0), Value(3.0)}; call(G.clamp4_224, undefined, t60567, uint32_t(3)); });
(void)({ const Value t60568 = c2_31381; invoke(t60568, NM(31), SITE(37782), nullptr, uint32_t(0)); });
(void)({ const Value t60569 = TX(332); set(c2_31381, NM(235), t60569, SITE(37783)); t60569; });
Value seen2_31391 = ({ const Value t60572 = ({ const Value t60570 = l_31380; ({ const Value t60571[] = {Value(function(w3635, "", 1, {PX_31383, K_31379}, 2))}; invoke(t60570, NM(52), SITE(37784), t60571, uint32_t(1)); }); }); ({ const Value t60573[] = {Value(0.0), Value(26.0)}; invoke(t60572, NM(226), SITE(37785), t60573, uint32_t(2)); }); });
for (Walk t60574(seen2_31391); t60574.next();) { const Value t60575 = listOf(t60574.now()); Value X_31395 = element(t60575, 0.0); Value q2_31396 = element(t60575, 1.0); Value k_31397 = element(t60575, 2.0);
{
double z_31398 = 40.5; double m3_31399 = (num(f3_31386) / num(add(Value(z_31398), dz_31387))); Value x_31400 = ({ const Value t60576[] = {X_31395, Value(z_31398)}; call(PX_31383, undefined, t60576, uint32_t(2)); }); Value y_31401 = ({ const Value t60577[] = {f3634(X_31395, world_31385), Value(z_31398)}; call(PY_31384, undefined, t60577, uint32_t(2)); }); double R4_31402 = (5.4 * m3_31399);
(void)({ const Value t60578 = c2_31381; invoke(t60578, NM(31), SITE(37786), nullptr, uint32_t(0)); });
(void)({ const Value t60579 = c2_31381; ({ const Value t60580[] = {x_31400, y_31401}; invoke(t60579, NM(195), SITE(37787), t60580, uint32_t(2)); }); });
(void)({ const Value t60581 = c2_31381; ({ const Value t60582[] = {Value((1.0 + (0.5 * num(sm_31389)))), Value(0.2)}; invoke(t60581, NM(170), SITE(37788), t60582, uint32_t(2)); }); });
(void)({ const Value t60583[] = {K_31379, Value(0.0), Value(0.0), Value(R4_31402), q2_31396, Value(({ double t60585 = (0.3 * num(k_31397)); (t60585 * num(({ const Value t60584[] = {K_31379}; call(G.eve3_3157, undefined, t60584, uint32_t(1)); }))); }))}; call(G.glow3_2428, undefined, t60583, uint32_t(6)); });
(void)({ const Value t60586 = c2_31381; invoke(t60586, NM(38), SITE(37789), nullptr, uint32_t(0)); });
if (less(wet7_31388, Value(0.08), 1)) {
{
Value y02_31403 = ({ const Value t60587[] = {f3634(X_31395, world_31385), Value(45.0)}; call(PY_31384, undefined, t60587, uint32_t(2)); }); Value y12_31404 = ({ const Value t60588[] = {f3634(X_31395, world_31385), Value(27.6)}; call(PY_31384, undefined, t60588, uint32_t(2)); }); double w_31405 = ({ double t60589 = ((1.5 * m3_31399) * (1.0 + (0.4 * num(sm_31389)))); (t60589 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_31379, NM(148), SITE(37790))) * 1.3)), X_31395)))))); }); Value xx_31406 = ({ const Value t60590[] = {X_31395, Value(34.0)}; call(PX_31383, undefined, t60590, uint32_t(2)); }); Value g_31407 = ({ const Value t60591 = c2_31381; ({ const Value t60592[] = {Value(0.0), y02_31403, Value(0.0), y12_31404}; invoke(t60591, NM(280), SITE(37791), t60592, uint32_t(4)); }); }); double a2_31408 = ({ double t60594 = ((0.5 * num(k_31397)) * num(wet7_31388)); (t60594 * num(({ const Value t60593[] = {K_31379}; call(G.eve3_3157, undefined, t60593, uint32_t(1)); }))); });
(void)({ const Value t60595 = g_31407; ({ const Value t60596[] = {Value(0.0), ({ const Value t60597 = K_31379; ({ const Value t60598[] = {q2_31396, Value(a2_31408)}; invoke(t60597, NM(248), SITE(37792), t60598, uint32_t(2)); }); })}; invoke(t60595, NM(43), SITE(37793), t60596, uint32_t(2)); }); });
(void)({ const Value t60599 = g_31407; ({ const Value t60600[] = {Value(0.5), ({ const Value t60601 = K_31379; ({ const Value t60602[] = {q2_31396, Value((a2_31408 * 0.55))}; invoke(t60601, NM(248), SITE(37794), t60602, uint32_t(2)); }); })}; invoke(t60599, NM(43), SITE(37795), t60600, uint32_t(2)); }); });
(void)({ const Value t60603 = g_31407; ({ const Value t60604[] = {Value(1.0), ({ const Value t60605 = K_31379; ({ const Value t60606[] = {q2_31396, Value(0.0)}; invoke(t60605, NM(248), SITE(37796), t60606, uint32_t(2)); }); })}; invoke(t60603, NM(43), SITE(37797), t60604, uint32_t(2)); }); });
(void)({ const Value t60607 = g_31407; set(c2_31381, NM(25), t60607, SITE(37798)); t60607; });
(void)({ const Value t60608 = c2_31381; invoke(t60608, NM(174), SITE(37799), nullptr, uint32_t(0)); });
(void)({ const Value t60609 = c2_31381; ({ const Value t60610[] = {Value((num(xx_31406) - (w_31405 * 0.5))), y02_31403}; invoke(t60609, NM(181), SITE(37800), t60610, uint32_t(2)); }); });
double n3_31409 = 7.0;
{ double e_31410 = 1.0;
for (; (e_31410 <= n3_31409); (e_31410 = (e_31410 + 1.0))) {
(void)({ const Value t60612 = c2_31381; ({ const Value t60613[] = {add(xx_31406, Value((w_31405 * (0.5 + (0.22 * std::sin(num(({ Value t60614 = add(Value((e_31410 * 2.3)), X_31395); add(t60614, Value((num(get(K_31379, NM(148), SITE(37801))) * 0.9))); })))))))), ({ const Value t60615[] = {y02_31403, y12_31404, Value((e_31410 / n3_31409))}; call(G.mix3_225, undefined, t60615, uint32_t(3)); })}; invoke(t60612, NM(180), SITE(37802), t60613, uint32_t(2)); }); });
} }
{ double e_31411 = n3_31409;
for (; (e_31411 >= 0.0); (e_31411 = (e_31411 - 1.0))) {
(void)({ const Value t60617 = c2_31381; ({ const Value t60618[] = {Value((num(xx_31406) - (w_31405 * (0.5 + (0.22 * std::sin(({ double t60620 = ({ double t60619 = (e_31411 * 1.9); (t60619 + (num(X_31395) * 2.0)); }); (t60620 + (num(get(K_31379, NM(148), SITE(37803))) * 0.8)); }))))))), ({ const Value t60621[] = {y02_31403, y12_31404, Value((e_31411 / n3_31409))}; call(G.mix3_225, undefined, t60621, uint32_t(3)); })}; invoke(t60617, NM(180), SITE(37804), t60618, uint32_t(2)); }); });
} }
(void)({ const Value t60622 = c2_31381; invoke(t60622, NM(179), SITE(37805), nullptr, uint32_t(0)); });
(void)({ const Value t60623 = c2_31381; invoke(t60623, NM(176), SITE(37806), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t60624 = c2_31381; invoke(t60624, NM(38), SITE(37807), nullptr, uint32_t(0)); });
return undefined;
}
// function 98589
Value w3641(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31412 = c.fn->held_()[0];  Value X_31421 = c[0]; 
return ({ const Value t60656[] = {K_31412, X_31421}; call(G.deckAt_3247, undefined, t60656, uint32_t(2)); });
}
// h4 103578
Value f3758(double q3_32388, Value sd_32379, bool asia2_32377, Box* i_32380, double k_32378, Value n3_32371) { Globals& G = *now_; 
return ({ const Value t63345[] = {sd_32379, Value(((asia2_32377 ? 1400.0 : 3400.0) + q3_32388)), add(i_32380->v, Value(k_32378)), n3_32371}; call(G.hash_228, undefined, t63345, uint32_t(4)); });
}
// W9 103660
Value f3777(double a2_32512, double y_32513, double wide4_32479, Value seed2_32480) { 
return listed({Value((((a2_32512 * wide4_32479) * 0.33) + Jmod(num(seed2_32480), 97.0))), Value((y_32513 * 1.6))});
}
// Q4 104111
Value f3845(Value a2_33126, Value b_33127, Value c2_33128, Value d_33129, Value col_33130, Value L3_33109) { Globals& G = *now_; 
return ({ const Value t64463 = L3_33109; ({ const Value t64464[] = {a2_33126, b_33127, c2_33128, d_33129, col_33130, Value(3.0), G.DECK2_3440, G.DECK2_3440, G.DECK2_3440, G.DECK2_3440}; invoke(t64463, NM(1650), SITE(39766), t64464, uint32_t(10)); }); });
}
// function 104196
Value w3857(const Call& c) { (void)c;     Value v_33249 = c[0]; Value i_33250 = c[1]; 
return Value((num(v_33249) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_33250))));
}
// function 104409
Value w3887(const Call& c) { (void)c;     Value e_33460 = c[0]; 
return get(get(e_33460, NM(1016), SITE(40175)), NM(1091), SITE(40176));
}
// function 104490
Value w3908(const Call& c) { Globals& G = *now_; (void)c;   const Value damp_33524 = c.fn->held_()[0]; const Value sc_33512 = c.fn->held_()[1];  Value e_33541 = c[0]; 
return (truthy(({ const Value t65192 = damp_33524; truthy(t65192) ? t65192 : Value(less(get(get(e_33541, NM(1016), SITE(40354)), NM(1091), SITE(40355)), Value(0.12), 1)); })) ? ({ const Value t65190[] = {sc_33512, get(e_33541, NM(1016), SITE(40352))}; call(G.E__3464, undefined, t65190, uint32_t(2)); }) : ({ const Value t65191[] = {sc_33512, get(e_33541, NM(1016), SITE(40353))}; call(G.G__3462, undefined, t65191, uint32_t(2)); }));
}
// function 105234
Value w3986(const Call& c) { Globals& G = *now_; (void)c;   const Value lit7_34001 = c.fn->held_()[0];  Value v_34012 = c[0]; Value k2_34013 = c[1]; 
return ({ const Value t65885[] = {Value((num(v_34012) / Jmax(0.04, num(element(lit7_34001, k2_34013))))), Value(0.4), Value(2.5)}; call(G.clamp4_224, undefined, t65885, uint32_t(3)); });
}
// function 105936
Value w4032(const Call& c) { Globals& G = *now_; (void)c;     Value q2_34344 = c[0]; 
return ({ const Value t66811[] = {q2_34344}; call(G.niche_328, undefined, t66811, uint32_t(1)); });
}
// bush2 108396
Value f4082(Value K_34812, Value X_34813, double d_34814) { Globals& G = *now_; 
Value c2_34815 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t67126 = K_34812; ({ const Value t67127[] = {listed({listed({X_34813, Value(1.05), Value(d_34814)}), listed({add(X_34813, Value(2.2)), Value(0.85), Value(d_34814)}), listed({add(X_34813, Value(2.2)), Value(1.75), Value(d_34814)}), listed({add(X_34813, Value(0.2)), Value(1.6), Value(d_34814)})}), c2_34815}; invoke(t67126, NM(674), SITE(41462), t67127, uint32_t(2)); }); });
(void)({ const Value t67128 = K_34812; ({ const Value t67129[] = {listed({listed({add(X_34813, Value(2.2)), Value(0.85), Value(d_34814)}), listed({add(X_34813, Value(7.6)), Value(1.45), Value(d_34814)}), listed({add(X_34813, Value(7.6)), Value(1.75), Value(d_34814)}), listed({add(X_34813, Value(2.2)), Value(1.75), Value(d_34814)})}), ({ const Value t67130[] = {c2_34815, Value(0.95)}; call(G.dim8_3568, undefined, t67130, uint32_t(2)); })}; invoke(t67128, NM(674), SITE(41463), t67129, uint32_t(2)); }); });
(void)({ const Value t67131 = K_34812; ({ const Value t67132[] = {add(X_34813, Value(0.3)), add(X_34813, Value(7.4)), Value(1.32), Value(1.42), Value((d_34814 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t67131, NM(356), SITE(41464), t67132, uint32_t(6)); }); });
(void)({ const Value t67133 = K_34812; ({ const Value t67134[] = {listed({listed({add(X_34813, Value(1.5)), Value(1.75), Value(d_34814)}), listed({add(X_34813, Value(3.7)), Value(1.7), Value(d_34814)}), listed({add(X_34813, Value(3.4)), Value(2.35), Value(d_34814)}), listed({add(X_34813, Value(1.9)), Value(2.35), Value(d_34814)})}), get(G.C2_3569, NM(281), SITE(41465))}; invoke(t67133, NM(674), SITE(41466), t67134, uint32_t(2)); }); });
(void)({ const Value t67135 = K_34812; ({ const Value t67136[] = {add(X_34813, Value(1.7)), add(X_34813, Value(3.3)), Value((d_34814 - 5.2)), Value((d_34814 + 5.2)), Value(2.5), Value(2.5), c2_34815}; invoke(t67135, NM(434), SITE(41467), t67136, uint32_t(7)); }); });
(void)({ const Value t67137 = K_34812; ({ const Value t67138[] = {add(X_34813, Value(1.7)), add(X_34813, Value(3.3)), Value(2.4), Value(2.52), Value((d_34814 - 5.2)), ({ const Value t67139[] = {c2_34815, Value(0.8)}; call(G.dim8_3568, undefined, t67139, uint32_t(2)); })}; invoke(t67137, NM(356), SITE(41468), t67138, uint32_t(6)); }); });
(void)({ const Value t67140 = K_34812; ({ const Value t67141[] = {listed({listed({add(X_34813, Value(6.7)), Value(1.6), Value(d_34814)}), listed({add(X_34813, Value(7.6)), Value(1.6), Value(d_34814)}), listed({add(X_34813, Value(7.8)), Value(2.9), Value(d_34814)}), listed({add(X_34813, Value(7.2)), Value(2.9), Value(d_34814)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t67140, NM(674), SITE(41469), t67141, uint32_t(2)); }); });
(void)({ const Value t67142 = K_34812; ({ const Value t67143[] = {add(X_34813, Value(1.5)), Value(0.35), Value(0.35), Value((d_34814 - 0.3)), get(G.C2_3569, NM(779), SITE(41470))}; invoke(t67142, NM(246), SITE(41471), t67143, uint32_t(5)); }); });
(void)({ const Value t67144 = K_34812; ({ const Value t67145[] = {add(X_34813, Value(1.5)), Value(0.5), Value((d_34814 - 0.28)), add(X_34813, Value(2.2)), Value(0.95), Value(d_34814), Value(0.08), get(G.C2_3569, NM(1745), SITE(41472))}; invoke(t67144, NM(603), SITE(41473), t67145, uint32_t(8)); }); });
(void)({ const Value t67146 = K_34812; ({ const Value t67147[] = {add(X_34813, Value(7.4)), Value(1.05), Value(0.14), Value(d_34814), get(G.C2_3569, NM(779), SITE(41474))}; invoke(t67146, NM(246), SITE(41475), t67147, uint32_t(5)); }); });
(void)({ const Value t67148 = K_34812; ({ const Value t67149[] = {Value((num(X_34813) - 0.12)), Value((num(X_34813) - 0.04)), Value(0.5), Value(2.2), Value(d_34814), get(G.C2_3569, NM(218), SITE(41476))}; invoke(t67148, NM(356), SITE(41477), t67149, uint32_t(6)); }); });
return undefined;
}
// function 110958
Value w4198(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35709 = c.fn->held_()[0];  Value s3_35720 = c[0]; 
return Value(((((((!truthy(get(s3_35720, NM(264), SITE(42383))) && ({ Value t68762 = get(s3_35720, NM(13), SITE(42384)); less(t68762, Value((0.3 * num(get(s3_35720, NM(468), SITE(42385))))), 0); })) && ({ Value t68764 = ({ const Value t68763[] = {get(s3_35720, NM(237), SITE(42386)), get(s3_35720, NM(238), SITE(42387)), get(q2_35709, NM(237), SITE(42388)), get(q2_35709, NM(238), SITE(42389))}; call(G.cross3_3679, undefined, t68763, uint32_t(4)); }); less(t68764, Value((0.92 * num(get(s3_35720, NM(4), SITE(42390))))), 1); })) && ({ Value t68765 = get(q2_35709, NM(240), SITE(42391)); less(t68765, Value((num(get(s3_35720, NM(240), SITE(42392))) - 0.2)), 1); })) && ({ Value t68766 = get(q2_35709, NM(240), SITE(42393)); less(t68766, add(get(s3_35720, NM(240), SITE(42394)), Value(1.6)), 0); })) && ({ Value t68767 = get(q2_35709, NM(237), SITE(42395)); less(t68767, Value((num(get(s3_35720, NM(237), SITE(42396))) - 2.5)), 1); })) && ({ Value t68768 = get(q2_35709, NM(238), SITE(42397)); less(t68768, add(get(s3_35720, NM(238), SITE(42398)), Value(2.5)), 0); })));
}
// order 111223
Value f4218(Value l_35814) { Globals& G = *now_; 
Value g_35815 = ({ const Value t69017 = l_35814; ({ const Value t69018[] = {Value(function(w4219, "", 1, {}, 2))}; invoke(t69017, NM(52), SITE(42709), t69018, uint32_t(1)); }); });
{ double i_35819 = (num(lengthOf(g_35815, SITE(42710))) - 1.0);
for (; (i_35819 >= 0.0); (i_35819 = (i_35819 - 1.0))) {
{
Value s2_35820 = element(g_35815, i_35819);
double b_35821 = 0.0;
{ double e_35822 = (i_35819 + 1.0);
for (; ({ double t69021 = e_35822; less(Value(t69021), lengthOf(g_35815, SITE(42711)), 0); }); (e_35822 = (e_35822 + 1.0))) {
{
Value q2_35823 = element(g_35815, e_35822); Value c2_35824 = ({ const Value t69022[] = {get(s2_35820, NM(237), SITE(42712)), get(s2_35820, NM(238), SITE(42713)), get(q2_35823, NM(237), SITE(42714)), get(q2_35823, NM(238), SITE(42715))}; call(G.cross3_3679, undefined, t69022, uint32_t(4)); });
if (less(c2_35824, Value(0.2), 2)) {
continue;
}
if ((less(c2_35824, Value((0.8 * ({ Value t69023 = get(s2_35820, NM(4), SITE(42716)); Jmin(num(t69023), num(get(q2_35823, NM(4), SITE(42717)))); }))), 1) && (((equal(get(q2_35823, NM(56), SITE(42718)), TX(1905)) && ({ Value t69024 = get(s2_35820, NM(197), SITE(42719)); less(t69024, Value((0.5 * num(get(q2_35823, NM(197), SITE(42720))))), 0); })) && ({ Value t69025 = get(s2_35820, NM(4), SITE(42721)); less(t69025, Value((num(get(q2_35823, NM(4), SITE(42722))) * 0.7)), 1); })) || ((equal(get(s2_35820, NM(56), SITE(42723)), TX(1905)) && ({ Value t69026 = get(q2_35823, NM(197), SITE(42724)); less(t69026, Value((0.5 * num(get(s2_35820, NM(197), SITE(42725))))), 0); })) && ({ Value t69027 = get(q2_35823, NM(4), SITE(42726)); less(t69027, Value((num(get(s2_35820, NM(4), SITE(42727))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_35823, NM(56), SITE(42728)), TX(1905))) {
{
(void)({ const double t69029 = ({ Value t69028 = get(s2_35820, NM(887), SITE(42729)); Jmax(num(t69028), (num(get(q2_35823, NM(887), SITE(42730))) * 0.8)); }); set(s2_35820, NM(887), Value(t69029), SITE(42731)); t69029; });
(void)(b_35821 = ({ double t69032 = b_35821; Jmax(t69032, num(({ Value t69031 = get(q2_35823, NM(121), SITE(42732)); add(t69031, Value((({ Value t69030 = get(q2_35823, NM(887), SITE(42733)); (num(t69030) - num(get(s2_35820, NM(887), SITE(42734)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t69034 = ({ Value t69033 = get(q2_35823, NM(887), SITE(42735)); Jmax(num(t69033), (num(get(s2_35820, NM(887), SITE(42736))) * 0.8)); }); set(q2_35823, NM(887), Value(t69034), SITE(42737)); t69034; });
(void)(b_35821 = ({ double t69037 = b_35821; Jmax(t69037, num(({ Value t69036 = get(q2_35823, NM(121), SITE(42738)); add(t69036, Value((({ Value t69035 = get(q2_35823, NM(887), SITE(42739)); (num(t69035) - num(get(s2_35820, NM(887), SITE(42740)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_35824, Value((0.45 * num(get(s2_35820, NM(4), SITE(42741))))), 1) && !(({ Value t69038 = get(q2_35823, NM(197), SITE(42742)); less(t69038, Value((0.55 * num(get(s2_35820, NM(197), SITE(42743))))), 0); }) && ({ Value t69039 = get(q2_35823, NM(4), SITE(42744)); less(t69039, Value((0.5 * num(get(s2_35820, NM(4), SITE(42745))))), 0); })))) {
(void)(b_35821 = ({ double t69041 = b_35821; Jmax(t69041, num(add(({ Value t69040 = get(q2_35823, NM(121), SITE(42746)); add(t69040, get(q2_35823, NM(887), SITE(42747))); }), Value(0.8)))); }));
} else {
if (((({ Value t69042 = get(q2_35823, NM(4), SITE(42748)); less(t69042, Value((0.6 * num(get(s2_35820, NM(4), SITE(42749))))), 0); }) && less(c2_35824, Value((0.8 * num(get(q2_35823, NM(4), SITE(42750))))), 1)) && ({ Value t69043 = get(q2_35823, NM(197), SITE(42751)); less(t69043, Value((0.8 * num(get(s2_35820, NM(197), SITE(42752))))), 0); }))) {
(void)({ const Value t69044 = s2_35820; set(q2_35823, NM(414), t69044, SITE(42753)); t69044; });
}
}
}
} }
(void)({ const double t69045 = b_35821; set(s2_35820, NM(121), Value(t69045), SITE(42754)); t69045; });
}
} }
for (Walk t69046(g_35815); t69046.next();) { Value q2_35825 = t69046.now();
if (truthy(({ const Value t69047 = get(q2_35825, NM(414), SITE(42755)); !truthy(t69047) ? t69047 : Value(equal(get(q2_35825, NM(121), SITE(42756)), Value(0.0))); }))) {
{
(void)({ const double t69049 = ({ Value t69048 = get(q2_35825, NM(887), SITE(42757)); Jmin(num(t69048), (less(get(q2_35825, NM(197), SITE(42759)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_35825, NM(4), SITE(42758)))) : 1.8)); }); set(q2_35825, NM(887), Value(t69049), SITE(42760)); t69049; });
(void)({ const double t69051 = ({ Value t69050 = get(get(q2_35825, NM(414), SITE(42761)), NM(121), SITE(42762)); (num(t69050) - num(get(q2_35825, NM(887), SITE(42763)))); }); set(q2_35825, NM(121), Value(t69051), SITE(42764)); t69051; });
}
}
}
double base10_35816 = num(({ const Value t69052 = global(NM(14), SITE(42765)); ({ Arr* t69053 = array(2); t69053->push(Value(0.0)); spread(t69053, ({ const Value t69054 = g_35815; ({ const Value t69055[] = {Value(function(w4220, "", 1, {}, 2))}; invoke(t69054, NM(16), SITE(42766), t69055, uint32_t(1)); }); })); const Value t69053r = invoke(t69052, NM(302), SITE(42767), t69053->a, uint32_t(t69053->n)); keep(t69053); t69053r; }); }));
for (Walk t69056(g_35815); t69056.next();) { Value s2_35827 = t69056.now();
(void)({ const Value t69057 = s2_35827; const Value t69059 = get(t69057, NM(121), SITE(42768)); const double t69060 = (num(t69059) - base10_35816); set(t69057, NM(121), Value(t69060), SITE(42769)); t69060; });
}

for (Walk t69061(l_35814); t69061.next();) { Value s2_35831 = t69061.now();
if (equal(get(s2_35831, NM(1759), SITE(42770)), TX(2461))) {
(void)f4221(s2_35831);
}
}
for (Walk t69062(l_35814); t69062.next();) { Value s2_35832 = t69062.now();
if (equal(get(s2_35832, NM(1759), SITE(42771)), TX(2460))) {
{
Value u_35833 = ({ const Value t69063 = g_35815; ({ const Value t69064[] = {Value(function(w4222, "", 1, {s2_35832}, 2))}; invoke(t69063, NM(370), SITE(42772), t69064, uint32_t(1)); }); });
(void)({ const double t69065 = (truthy(u_35833) ? (num(get(u_35833, NM(121), SITE(42773))) - 0.5) : 0.0); set(s2_35832, NM(121), Value(t69065), SITE(42774)); t69065; });
}
}
}
return undefined;
}
// hw 111425
double f4242(Value x_35945, Value s2_35867, Box* D10_35880) { Globals& G = *now_; 
Value u_35946 = ({ const Value t69409[] = {Value(({ double t69410 = (num(x_35945) - num(get(s2_35867, NM(237), SITE(43048)))); (t69410 / num(get(s2_35867, NM(4), SITE(43049)))); }))}; call(G.clamp4_224, undefined, t69409, uint32_t(1)); });
return ({ double t69411 = (num(D10_35880->v) / 2.0); (t69411 * Jmin(1.0, (Jpow((Jmin(num(u_35946), ((1.0 - num(u_35946)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// function 113412
Value w4466(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_37044 = c.fn->held_()[0]; const Value cache2_37049 = c.fn->held_()[1]; const Value sc_37042 = c.fn->held_()[2]; const Value S03_37046 = c.fn->held_()[3];  Value v_37235 = c[0]; 
return ({ Value t71494 = element(v_37235, 0.0); double t71495 = ({ double t71493 = (G.EL2_3770 - 0.15); (t71493 - num(element(v_37235, 2.0))); }); f4457(t71494, Value(t71495), element(v_37235, 1.0), out10_37044, cache2_37049, sc_37042, S03_37046); });
}
// function 113718
Value w4494(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_37448 = c.fn->held_()[0];  Value v_37473 = c[0]; 
return ({ const Value t71926[] = {add(v_37473, Value((0.25 * num(({ const Value t71927 = get(get(get(A3_37448, NM(1016), SITE(44796)), NM(186), SITE(44797)), NM(218), SITE(44798)); truthy(t71927) ? t71927 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_224, undefined, t71926, uint32_t(3)); });
}
// poles2 114005
Value f4536(Value sc_37719, Value L3_37720, Value at15_37721, Value out10_37722, Value q2_37723, Value V4_37724) { Globals& G = *now_; 
Value w_37725 = get(sc_37719, NM(4), SITE(45043)); double G17_37726 = 31.0; Value S03_37727 = get(out10_37722, NM(77), SITE(45044)); Value S110_37728 = add(S03_37727, get(out10_37722, NM(58), SITE(45045))); double H6_37729 = 10.4;
{ Box* i_37734 = box(Value((std::floor((num(S03_37727) / G17_37726)) - 1.0)));
for (bool t72262 = false;; t72262 = true) { if (t72262) { i_37734 = box(i_37734->v); (i_37734->v = Value((num(i_37734->v) + 1.0)));
 } if (!less(Value(((num(i_37734->v) * G17_37726) + 4.0)), S110_37728, 0)) break;
{
double X_37735 = ((num(i_37734->v) * G17_37726) + 4.0);
if ((less(Value(X_37735), S03_37727, 0) || !truthy(f4537(X_37735, q2_37723, out10_37722)))) {
continue;
}
Value p_37736 = ({ const Value t72263 = sc_37719; ({ const Value t72264[] = {Value(X_37735), out10_37722}; invoke(t72263, NM(188), SITE(45046), t72264, uint32_t(2)); }); }); double o_37737 = f4538(p_37736);
(void)({ const Value t72265 = sc_37719; ({ const Value t72266[] = {L3_37720, p_37736, at15_37721, Value(o_37737), Value(0.3), Value(H6_37729), Value(0.3), G.GREY4_3815}; invoke(t72265, NM(913), SITE(45047), t72266, uint32_t(8)); }); });
(void)({ const Value t72267 = sc_37719; ({ const Value t72268[] = {L3_37720, p_37736, at15_37721, Value(o_37737), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t72267, NM(913), SITE(45048), t72268, uint32_t(9)); }); });
(void)({ const Value t72269 = sc_37719; ({ const Value t72270[] = {L3_37720, p_37736, at15_37721, Value(o_37737), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t72269, NM(913), SITE(45049), t72270, uint32_t(9)); }); });
(void)({ const Value t72271 = sc_37719; ({ const Value t72272[] = {L3_37720, p_37736, at15_37721, Value(o_37737), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t72271, NM(913), SITE(45050), t72272, uint32_t(9)); }); });
(void)({ const Value t72273 = sc_37719; ({ const Value t72274[] = {L3_37720, p_37736, at15_37721, Value(o_37737), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t72273, NM(913), SITE(45051), t72274, uint32_t(9)); }); });
if (less(f4539(2.0, w_37725, i_37734), Value(0.55), 0)) {
for (Walk t72275(listed({Value((-0.52)), Value(0.52)})); t72275.next();) { Value d_37741 = t72275.now();
(void)({ const Value t72276 = sc_37719; ({ const Value t72277[] = {L3_37720, p_37736, at15_37721, add(Value(o_37737), d_37741), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t72276, NM(913), SITE(45052), t72277, uint32_t(9)); }); });
}
}
if (less(f4539(5.0, w_37725, i_37734), Value(0.6), 0)) {
{
(void)({ const Value t72278 = sc_37719; ({ const Value t72279[] = {L3_37720, p_37736, at15_37721, Value((o_37737 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_3815, Value(5.6)}; invoke(t72278, NM(913), SITE(45053), t72279, uint32_t(9)); }); });
(void)({ const Value t72280 = get(out10_37722, NM(273), SITE(45054)); ({ const Value t72281[] = {made(SHAPE(598), {({ const Value t72282[] = {p_37736, Value((o_37737 + 1.2)), add(get(p_37736, NM(215), SITE(45055)), Value(5.5))}; call(at15_37721, undefined, t72282, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t72280, NM(2), SITE(45056), t72281, uint32_t(1)); }); });
}
}
if (!truthy(f4537((X_37735 + G17_37726), q2_37723, out10_37722))) {
continue;
}
Value n3_37739 = ({ const Value t72283 = sc_37719; ({ const Value t72284[] = {Value((X_37735 + G17_37726)), out10_37722}; invoke(t72283, NM(188), SITE(45057), t72284, uint32_t(2)); }); });
for (Walk t72285(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t72285.next();) { const Value t72286 = listOf(t72285.now()); Value d_37742 = element(t72286, 0.0); Value h4_37743 = element(t72286, 1.0); Value sag_37744 = element(t72286, 2.0);
(void)({ Value t72289 = ({ const Value t72287[] = {sc_37719, out10_37722, Value(X_37735), add(Value(o_37737), d_37742), add(get(p_37736, NM(215), SITE(45058)), h4_37743)}; call(G.place5_3806, undefined, t72287, uint32_t(5)); }); f4511(V4_37724, t72289, ({ const Value t72288[] = {sc_37719, out10_37722, Value((X_37735 + G17_37726)), add(Value(f4538(n3_37739)), d_37742), add(get(n3_37739, NM(215), SITE(45059)), h4_37743)}; call(G.place5_3806, undefined, t72288, uint32_t(5)); }), sag_37744, 5.0); });
}
}
} }
return undefined;
}
// function 117017
Value w4620(const Call& c) { (void)c;   const Value q2_38194 = c.fn->held_()[0];  Value x_38220 = c[0]; 
return Value((Jround((num(x_38220) - num(element(get(q2_38194, NM(7), SITE(45379)), 0.0)))) * 4.0));
}
// function 117028
Value w4621(const Call& c) { (void)c;     Value l2_38231 = c[0]; 
return ({ const Value t72922 = l2_38231; ({ const Value t72923[] = {Value(function(w4622, "", 1, {}, 2))}; invoke(t72922, NM(16), SITE(45380), t72923, uint32_t(1)); }); });
}
// function 117190
Value w4658(const Call& c) { (void)c;     Value v_38386 = c[0]; 
return ({ const Value t73063 = v_38386; ({ const Value t73064[] = {Value(1.0)}; invoke(t73063, NM(189), SITE(45507), t73064, uint32_t(1)); }); });
}
// fore2 117570
bool f4724(double i2_38783, Value skin3_38660, Value kind3_38661, Value nor_38651, Value m3_38650, Value ring7_38648, Value E2_38391) { Globals& G = *now_; 
if (truthy(skin3_38660)) {
return equal(element(kind3_38661, i2_38783), Value(2.0));
}
Value a2_38784 = ({ Value t74235 = element(nor_38651, i2_38783); element(t74235, (num(m3_38650) - 1.0)); }); Value b_38785 = ({ Value t74236 = element(nor_38651, (i2_38783 + 1.0)); element(t74236, (num(m3_38650) - 1.0)); }); Value N8_38786 = ({ const Value t74237[] = {listed({Value(0.0), ({ Value t74238 = element(a2_38784, 1.0); add(t74238, element(b_38785, 1.0)); }), ({ Value t74239 = element(a2_38784, 2.0); add(t74239, element(b_38785, 2.0)); })})}; call(G.norm2_3894, undefined, t74237, uint32_t(1)); }); bool over21_38787 = ({ double t74244 = (num(({ Value t74242 = element(({ Value t74240 = element(ring7_38648, i2_38783); element(t74240, (num(m3_38650) - 1.0)); }), 1.0); add(t74242, element(({ Value t74241 = element(ring7_38648, (i2_38783 + 1.0)); element(t74241, (num(m3_38650) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t74244), add(({ const Value t74243 = get(E2_38391, NM(685), SITE(46140)); truthy(t74243) ? t74243 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_38786, 2.0), Value((over21_38787 ? 0.16 : 0.5)), 1) && (({ Value t74245 = element(N8_38786, 2.0); less(t74245, Value((num(element(N8_38786, 1.0)) * 0.9)), 1); }) || over21_38787));
}
// wide 117649
Value w4747(const Call& c) { (void)c;   const Value X__38659 = c.fn->held_()[0]; const Value skin3_38660 = c.fn->held_()[1]; const Value W9_38635 = c.fn->held_()[2]; const Value E2_38391 = c.fn->held_()[3]; const Value len2_38403 = c.fn->held_()[4];  Value y_38855 = c[0]; 
return f4722(y_38855, ({ const Value t74352 = skin3_38660; ({ const Value t74353[] = {y_38855}; invoke(t74352, NM(582), SITE(46202), t74353, uint32_t(1)); }); }), W9_38635, E2_38391, len2_38403);
}
// P15 117722
Value f4764(double t_38962, double x_38963, Value sx_38954, Value r_38952, Value a2_38937) { 
return listed({Value((num(sx_38954) * x_38963)), add(r_38952, Value((num(r_38952) * std::sin(t_38962)))), ({ Value t74414 = get(a2_38937, NM(7), SITE(46225)); add(t74414, Value((num(r_38952) * std::cos(t_38962)))); })});
}
// quad2 117730
Value f4766(Value q2_38981, Value f3_38982, double k_38983, double md_38984, Value n4_38985, Value put7_38443, Value V4_38442, Value len2_38403) { 
for (Walk t74415(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t74415.next();) { Value i_38986 = t74415.now();
(void)({ Value t74417 = element(q2_38981, i_38986); f4692(t74417, ({ const Value t74416[] = {element(q2_38981, i_38986)}; call(f3_38982, undefined, t74416, uint32_t(1)); }), Value(k_38983), Value(md_38984), n4_38985, V4_38442, len2_38403); });
}
return undefined;
}
// function 117859
Value w4784(const Call& c) { (void)c;   const Value roof5_38639 = c.fn->held_()[0]; const double H6_39153 = num(c.fn->held_()[1]); Box* run9_39154 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top3_39140 = c.fn->held_()[3]; const double dz_39144 = num(c.fn->held_()[4]); Box* best2_39155 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end_39156 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_39163 = c[0]; Value i_39164 = c[1]; 
(void)(run9_39154->v = (truthy(({ const Value t74475 = ({ const Value t74474 = t_39163; !truthy(t74474) ? t74474 : Value(less(t_39163, add(roof5_38639, Value(((H6_39153 - num(roof5_38639)) * 0.55))), 1)); }); !truthy(t74475) ? t74475 : Value((!truthy(run9_39154->v) || (std::fabs((num(t_39163) - num(element(top3_39140, (num(i_39164) - 1.0))))) < 9.0))); })) ? add(run9_39154->v, Value(dz_39144)) : Value(0.0)));
if (({ Value t74476 = run9_39154->v; less(t74476, best2_39155->v, 1); })) {
{
(void)(best2_39155->v = run9_39154->v);
(void)(end_39156->v = i_39164);
}
}
return undefined;
}
// rim4 117920
Value w4797(const Call& c) { (void)c;   const double N8_39244 = num(c.fn->held_()[0]); const Value M_2_39243 = c.fn->held_()[1];  Value f3_39251 = c[0]; Value dz_39252 = c[1]; Value t_39253 = c[2]; 
double a2_39254 = (((num(t_39253) / N8_39244) * 2.0) * M_PI); double c__39255 = std::cos(a2_39254); double i_39256 = std::sin(a2_39254);
return listed({({ Value t74507 = get(M_2_39243, NM(7), SITE(46256)); add(t74507, Value(((({ double t74506 = f4798(c__39255); (t74506 * num(get(M_2_39243, NM(4), SITE(46257)))); }) / 2.0) * num(f3_39251)))); }), ({ Value t74509 = get(M_2_39243, NM(8), SITE(46258)); add(t74509, Value(((({ double t74508 = f4798(i_39256); (t74508 * num(get(M_2_39243, NM(197), SITE(46259)))); }) / 2.0) * num(f3_39251)))); }), add(get(M_2_39243, NM(133), SITE(46260)), dz_39252)});
}
// function 139658
Value w4962(const Call& c) { (void)c;   const Value a2_40252 = c.fn->held_()[0]; const Value n3_40254 = c.fn->held_()[1]; const Value e_40253 = c.fn->held_()[2];  Value p_40255 = c[0]; Value i_40256 = c[1]; 
Value b_40257 = element(a2_40252, Jmod(num(add(i_40256, Value(1.0))), num(n3_40254))); Value c2_40258 = element(a2_40252, Jmod((num(add(i_40256, n3_40254)) - 1.0), num(n3_40254))); double x_40259 = ({ Value t76759 = element(b_40257, 0.0); (num(t76759) - num(element(c2_40258, 0.0))); }); double y_40260 = ({ Value t76760 = element(b_40257, 1.0); (num(t76760) - num(element(c2_40258, 1.0))); }); double l_40261 = ({ const double t76761 = Jhypot(x_40259, y_40260); truthy(t76761) ? t76761 : 1.0; });
return listed({Value(({ Value t76762 = element(p_40255, 0.0); (num(t76762) - ((y_40260 / l_40261) * num(e_40253))); })), ({ Value t76763 = element(p_40255, 1.0); add(t76763, Value(((x_40259 / l_40261) * num(e_40253)))); })});
}
// draw 141123
Value w4969(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_40268 = c.fn->held_()[0]; const Value far7_40269 = c.fn->held_()[1]; const Value q2_40266 = c.fn->held_()[2]; const Value P15_40264 = c.fn->held_()[3];  Value tall2_40283 = c[0]; 
(void)({ const Value t76793 = tall2_40283; set(near13_40268, NM(291), t76793, SITE(47557)); t76793; });
if (truthy(far7_40269)) {
(void)({ const Value t76794 = tall2_40283; set(far7_40269, NM(291), t76794, SITE(47558)); t76794; });
}
(void)({ Value t76796; t76796 = ({ const Value t76797 = q2_40266; const Value t76798 = get(t76797, NM(332), SITE(47559)); if (t76798.none()) goto L76795; ({ const Value t76799[] = {P15_40264, near13_40268, far7_40269}; call(t76798, t76797, t76799, uint32_t(3)); }); }); L76795: t76796; });
if (truthy(far7_40269)) {
(void)({ const Value t76800[] = {far7_40269, q2_40266, P15_40264, Value(true)}; call(G.wall4_4449, undefined, t76800, uint32_t(4)); });
}
(void)({ const Value t76801[] = {near13_40268, q2_40266, P15_40264, Value(false)}; call(G.wall4_4449, undefined, t76801, uint32_t(4)); });
return undefined;
}
// fell 156515
Value f5099(Value s2_41169, Value c2_41170, Value where_41171, Box* stamp3_41061, Box* note2_41054) { Globals& G = *now_; 
Value D10_41172 = ({ Value t78452 = G.DOOMED_95; element(t78452, get(c2_41170, NM(1985), SITE(48682))); });
(void)({ const double t78453 = 0.0; put(c2_41170, get(D10_41172, NM(521), SITE(48683)), Value(t78453)); t78453; });
Value d_41173 = get(get(s2_41169, NM(1982), SITE(48684)), NM(1985), SITE(48685));
if (truthy(d_41173)) {
(void)({ const Value t78454 = global(NM(50), SITE(48686)); ({ const Value t78455[] = {d_41173, made(SHAPE(734), {TX(2798), add(({ const Value t78456[] = {s2_41169}; call(stamp3_41061->v, undefined, t78456, uint32_t(1)); }), Value(1.0))})}; invoke(t78454, NM(443), SITE(48687), t78455, uint32_t(2)); }); });
}
(void)({ const Value t78457[] = {s2_41169, ({ const Value t78458 = element(get(D10_41172, NM(1710), SITE(48688)), where_41171); truthy(t78458) ? t78458 : get(get(D10_41172, NM(1710), SITE(48689)), NM(428), SITE(48690)); }), TX(2799)}; call(note2_41054->v, undefined, t78457, uint32_t(3)); });
return get(D10_41172, NM(1986), SITE(48691));
}
Value w5099(const Call& c) { (void)c; Box* stamp3_41061 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_41054 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f5099(c[0], c[1], c[2], stamp3_41061, note2_41054)); }
// seen2 156632
Value f5195(Value s2_41434, Value c2_41435, Box* cond2_41070) { 
if ((!truthy(get(c2_41435, NM(419), SITE(49465))) || less(get(c2_41435, NM(1893), SITE(49466)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_41435, NM(419));
return glue({TX(2992), ({ const Value t79246[] = {get(c2_41435, NM(1893), SITE(49467))}; call(cond2_41070->v, undefined, t79246, uint32_t(1)); }), TX(2846)});
}
Value w5195(const Call& c) { (void)c; Box* cond2_41070 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5195(c[0], c[1], cond2_41070)); }
// pjob 158474
Value w5298(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_41774 = c.fn->held_()[0];   
return (equal(get(get(q2_41774, NM(371), SITE(50259)), NM(158), SITE(50260)), TX(2570)) ? glue({get(get(q2_41774, NM(371), SITE(50246)), NM(936), SITE(50247)), TX(3127), ({ const Value t80137[] = {get(get(q2_41774, NM(371), SITE(50248)), NM(135), SITE(50249))}; call(G.a_4946, undefined, t80137, uint32_t(1)); }), TX(3128), ({ const Value t80138[] = {get(get(q2_41774, NM(371), SITE(50250)), NM(888), SITE(50251))}; call(G.money_4917, undefined, t80138, uint32_t(1)); }), TX(3129)}) : glue({get(({ Value t80139 = G.RIVALS_4981; element(t80139, get(get(q2_41774, NM(371), SITE(50252)), NM(1800), SITE(50253))); }), NM(140), SITE(50254)), TX(3130), get(get(q2_41774, NM(371), SITE(50255)), NM(110), SITE(50256)), TX(3131), ({ const Value t80140[] = {get(get(q2_41774, NM(371), SITE(50257)), NM(888), SITE(50258))}; call(G.money_4917, undefined, t80140, uint32_t(1)); }), TX(2846)}));
}
// function 159952
Value w5373(const Call& c) { (void)c;     Value x_42060 = c[0]; 
return get(x_42060, NM(140), SITE(51248));
}
// function 160757
Value w5451(const Call& c) { Globals& G = *now_; (void)c;     Value h4_42357 = c[0]; 
return Value(!truthy(({ const Value t82530 = G.GONE_4619; ({ const Value t82531[] = {get(h4_42357, NM(135), SITE(52661))}; invoke(t82530, NM(57), SITE(52662), t82531, uint32_t(1)); }); })));
}
// function 161872
Value w5540(const Call& c) { (void)c;     Value p2_42671 = c[0]; 
(void)({ const Value t83376 = p2_42671; ({ const Value t83377[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3878)}; invoke(t83376, NM(152), SITE(53284), t83377, uint32_t(5)); }); });
for (Walk t83378(listed({Value(0.12), Value(1.1)})); t83378.next();) { Value a2_42672 = t83378.now();
(void)({ const Value t83379 = p2_42671; ({ const Value t83380[] = {listed({listed({a2_42672, Value(0.0)}), listed({a2_42672, Value((-0.16))}), listed({add(a2_42672, Value(0.001)), Value(0.0)})}), TX(1687), Value(0.02)}; invoke(t83379, NM(198), SITE(53285), t83380, uint32_t(3)); }); });
}
return undefined;
}
// function 161944
Value w5569(const Call& c) { (void)c;     Value p2_42722 = c[0]; 
(void)({ const Value t83506 = p2_42722; ({ const Value t83507[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3913), Value(0.035)}; invoke(t83506, NM(198), SITE(53349), t83507, uint32_t(3)); }); });
for (Walk t83508(listed({Value((-0.12)), Value(0.12)})); t83508.next();) { Value q2_42723 = t83508.now();
for (Walk t83509(listed({Value((-0.022)), Value(0.022)})); t83509.next();) { Value e_42724 = t83509.now();
(void)({ const Value t83510 = p2_42722; ({ const Value t83511[] = {q2_42723, e_42724, Value(0.024), TX(3913), Value(0.0)}; invoke(t83510, NM(137), SITE(53350), t83511, uint32_t(5)); }); });
}
}
return undefined;
}
// at 162855
Value w5638(const Call& c) { (void)c;   const Value at15_42975 = c.fn->held_()[0]; const Value a2_42973 = c.fn->held_()[1]; const Value c2_42959 = c.fn->held_()[2]; const double T1_42974 = num(c.fn->held_()[3]); const Value y02_42969 = c.fn->held_()[4]; const double y12_42970 = num(c.fn->held_()[5]); const bool swap3_42965 = truthy(c.fn->held_()[6]); const Value X_42968 = c.fn->held_()[7]; const double end_42971 = num(c.fn->held_()[8]); const double mx_42972 = num(c.fn->held_()[9]); const Value up6_42967 = c.fn->held_()[10]; const Value i1_42963 = c.fn->held_()[11]; const Value i2_42964 = c.fn->held_()[12];  Value t_42991 = c[0]; 
if (less(t_42991, Value(8.7), 0)) {
return f5631(t_42991, T1_42974, y02_42969, y12_42970, swap3_42965, X_42968, end_42971, c2_42959, mx_42972, up6_42967, i1_42963, i2_42964);
}
Value q2_42992 = ({ const Value t84014 = a2_42973; ({ const Value t84015[] = {t_42991}; invoke(t84014, NM(53), SITE(53696), t84015, uint32_t(1)); }); });
for (Walk t84016(get(q2_42992, NM(2243), SITE(53697))); t84016.next();) { Value m3_42993 = t84016.now();
if (equal(get(m3_42993, NM(936), SITE(53698)), TX(2925))) {
(void)({ const Value t84017 = get(c2_42959, NM(936), SITE(53699)); set(m3_42993, NM(936), t84017, SITE(53700)); t84017; });
}
}
return q2_42992;
}
// function 163196
Value w5658(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43016 = c.fn->held_()[0];  Value p2_43079 = c[0]; 
(void)({ const Value t84228 = p2_43079; ({ const Value t84229[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(4038)}; invoke(t84228, NM(152), SITE(53811), t84229, uint32_t(5)); }); });
{ double r_43080 = 0.0;
for (; (r_43080 < 4.0); (r_43080 = (r_43080 + 1.0))) {
{ double c2_43081 = 0.0;
for (; (c2_43081 < 6.0); (c2_43081 = (c2_43081 + 1.0))) {
{
double n3_43082 = ({ double t84232 = (r_43080 * 6.0); (t84232 + c2_43081); }); double a2_43083 = (0.01 + (c2_43081 * 0.198)); double b_43084 = (0.5 - (r_43080 * 0.163)); bool out10_43085 = equal(Value(n3_43082), ({ const Value t84233 = get(s2_43016, NM(388), SITE(53812)); !t84233.none() ? t84233 : Value(9.0); }));
(void)({ const Value t84234 = p2_43079; ({ const Value t84235[] = {Value(a2_43083), Value(b_43084), Value(0.186), Value(0.15), ({ const Value t84236 = p2_43079; ({ const Value t84237[] = {Value(0.0), Value(b_43084), Value(0.0), Value((b_43084 + 0.15)), listed({Value(0.0), TX(4039)}), listed({Value(1.0), TX(4040)})}; invoke(t84236, NM(251), SITE(53813), t84237, uint32_t(6)); }); })}; invoke(t84234, NM(152), SITE(53814), t84235, uint32_t(5)); }); });
(void)({ const Value t84238 = p2_43079; ({ const Value t84239[] = {Value((a2_43083 + 0.025)), Value((b_43084 + 0.075)), Value(0.136), Value(0.048), TX(4041), TX(4042), Value(0.005)}; invoke(t84238, NM(152), SITE(53815), t84239, uint32_t(7)); }); });
(void)({ const Value t84240 = p2_43079; ({ const Value t84241[] = {element(G.LABEL_5293, n3_43082), Value((a2_43083 + 0.093)), Value((b_43084 + 0.087)), Value((less(lengthOf(element(G.LABEL_5293, n3_43082), SITE(53816)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4043)}; invoke(t84240, NM(147), SITE(53817), t84241, uint32_t(5)); }); });
(void)({ const Value t84242 = p2_43079; ({ const Value t84243[] = {Value((a2_43083 + 0.093)), Value((b_43084 + 0.035)), Value(0.012), G.BRASS_5275}; invoke(t84242, NM(137), SITE(53818), t84243, uint32_t(4)); }); });
if (out10_43085) {
{
(void)({ const Value t84244 = p2_43079; ({ const Value t84245[] = {Value((a2_43083 - 0.006)), Value((b_43084 - 0.012)), Value(0.198), Value(0.03), TX(4044)}; invoke(t84244, NM(152), SITE(53819), t84245, uint32_t(5)); }); });
(void)({ const Value t84246 = p2_43079; ({ const Value t84247[] = {Value(a2_43083), Value((b_43084 + 0.138)), Value(0.186), Value(0.02), TX(4045), Value(0.0)}; invoke(t84246, NM(152), SITE(53820), t84247, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// garden2 163401
Value f5676(Value p_43123, double w_43124, double h4_43125, Value s2_43126, Value t_43127) { Globals& G = *now_; 
Value d_43128 = ({ const Value t84396[] = {({ const Value t84397 = get(s2_43126, NM(127), SITE(53886)); !t84397.none() ? t84397 : Value(14.0); })}; call(G.dayOf4_5201, undefined, t84396, uint32_t(1)); }); Value wet7_43129 = ({ const Value t84398 = get(s2_43126, NM(508), SITE(53887)); truthy(t84398) ? t84398 : Value(0.0); }); Value up6_43131 = ({ const Value t84399[] = {({ const Value t84400[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_43128}; call(G.mixc15_5302, undefined, t84400, uint32_t(3)); }), ({ const Value t84401 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t84402[] = {Value(function(w5679, "", 1, {d_43128}, 2))}; invoke(t84401, NM(16), SITE(53888), t84402, uint32_t(1)); }); }), Value((truthy(wet7_43129) ? 0.7 : 0.0))}; call(G.mixc15_5302, undefined, t84399, uint32_t(3)); }); Value lo_43132 = ({ const Value t84403[] = {({ const Value t84404[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_43128}; call(G.mixc15_5302, undefined, t84404, uint32_t(3)); }), ({ const Value t84405 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t84406[] = {Value(function(w5680, "", 1, {d_43128}, 2))}; invoke(t84405, NM(16), SITE(53889), t84406, uint32_t(1)); }); }), Value((truthy(wet7_43129) ? 0.7 : 0.0))}; call(G.mixc15_5302, undefined, t84403, uint32_t(3)); }); Value z_43133 = get(s2_43126, NM(1370), SITE(53890));
(void)({ const Value t84407 = p_43123; ({ const Value t84408[] = {Value(0.0), Value(0.0), Value(w_43124), Value(h4_43125), Value(function(w5681, "", 1, {Value(w_43124), Value(h4_43125), lo_43132, up6_43131, wet7_43129, z_43133, t_43127, s2_43126, d_43128}, 2))}; invoke(t84407, NM(305), SITE(53891), t84408, uint32_t(5)); }); });
for (Walk t84409(listed({Value(1.0), Value(2.0)})); t84409.next();) { Value a2_43161 = t84409.now();
(void)({ const Value t84410 = p_43123; ({ const Value t84411[] = {Value((((w_43124 * num(a2_43161)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_43125), TX(4073), Value(0.0)}; invoke(t84410, NM(152), SITE(53892), t84411, uint32_t(6)); }); });
}
for (Walk t84412(listed({Value(1.0), Value(2.0), Value(3.0)})); t84412.next();) { Value b_43162 = t84412.now();
(void)({ const Value t84413 = p_43123; ({ const Value t84414[] = {Value(0.0), Value(({ double t84415 = ((h4_43125 * num(b_43162)) / 4.0); (t84415 - (equal(b_43162, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_43124), Value((equal(b_43162, Value(2.0)) ? 0.04 : 0.022)), TX(4073), Value(0.0)}; invoke(t84413, NM(152), SITE(53893), t84414, uint32_t(6)); }); });
}
(void)({ const Value t84416 = p_43123; ({ const Value t84417[] = {listed({listed({Value(0.05), Value((h4_43125 * 0.95))}), listed({Value(0.16), Value((h4_43125 * 0.6))})}), TX(4100), Value(0.04)}; invoke(t84416, NM(198), SITE(53894), t84417, uint32_t(3)); }); });
return undefined;
}
// function 164094
Value w5733(const Call& c) { (void)c;   const Value dim15_43303 = c.fn->held_()[0]; const Value D10_43301 = c.fn->held_()[1]; const Value d_43302 = c.fn->held_()[2];  Value p2_43356 = c[0]; 
(void)({ const Value t84947 = p2_43356; ({ const Value t84948[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t84949[] = {get(D10_43301, NM(1086), SITE(54208))}; call(dim15_43303, undefined, t84949, uint32_t(1)); })}; invoke(t84947, NM(152), SITE(54209), t84948, uint32_t(5)); }); });
(void)({ const Value t84950 = p2_43356; ({ const Value t84951[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t84952[] = {get(D10_43301, NM(886), SITE(54210))}; call(dim15_43303, undefined, t84952, uint32_t(1)); })}; invoke(t84950, NM(152), SITE(54211), t84951, uint32_t(5)); }); });
(void)({ const Value t84953 = p2_43356; ({ const Value t84954[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_43302, Value(0.5), 0) ? TX(4153) : ({ const Value t84955[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim15_43303, undefined, t84955, uint32_t(1)); }))}; invoke(t84953, NM(152), SITE(54212), t84954, uint32_t(5)); }); });
for (Walk t84956(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t84956.next();) { const Value t84957 = listOf(t84956.now()); Value a2_43357 = element(t84957, 0.0); Value b_43358 = element(t84957, 1.0);
(void)({ const Value t84958 = p2_43356; ({ const Value t84959[] = {a2_43357, b_43358, Value(0.25), Value(0.72), Value(0.0), TX(4154)}; invoke(t84958, NM(152), SITE(54213), t84959, uint32_t(6)); }); });
}
(void)({ const Value t84960 = p2_43356; ({ const Value t84961[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t84962[] = {TX(3895)}; call(dim15_43303, undefined, t84962, uint32_t(1)); })}; invoke(t84960, NM(137), SITE(54214), t84961, uint32_t(4)); }); });
(void)({ const Value t84963 = p2_43356; ({ const Value t84964[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t84965[] = {TX(3895)}; call(dim15_43303, undefined, t84965, uint32_t(1)); })}; invoke(t84963, NM(152), SITE(54215), t84964, uint32_t(5)); }); });
(void)({ const Value t84966 = p2_43356; ({ const Value t84967[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t84968[] = {TX(4155)}; call(dim15_43303, undefined, t84968, uint32_t(1)); })}; invoke(t84966, NM(152), SITE(54216), t84967, uint32_t(5)); }); });
return undefined;
}
// function 165551
Value w5846(const Call& c) { Globals& G = *now_; (void)c;   const Value Q4_43669 = c.fn->held_()[0]; const Value i_43676 = c.fn->held_()[1]; const Value j_43677 = c.fn->held_()[2];  Value q2_43679 = c[0]; Value k_43680 = c[1]; 
return (truthy(k_43680) ? ({ Value t86085 = ({ const Value t86084[] = {element(element(Q4_43669, i_43676), 1.0), element(element(Q4_43669, j_43677), 1.0), Value(0.3)}; call(G.mix25_5396, undefined, t86084, uint32_t(3)); }); add(t86085, Value((truthy(i_43676) ? 0.02 : 0.01))); }) : q2_43679);
}
// function 166482
Value w5995(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44103 = c[0]; 
return ({ const Value t86915[] = {p2_44103, Value(0.28)}; call(G.cheese_5406, undefined, t86915, uint32_t(2)); });
}
// mostly 166487
Value f5996(Value c2_44105, Value d_44106) { 
const Value t86916 = c2_44105; needObject(t86916); Value P15_44107 = get(t86916, NM(663), SITE(55320)); Value G17_44108 = get(t86916, NM(441), SITE(55321)); bool v_44109 = !equal(get(d_44106, NM(158), SITE(55322)), TX(1339)); Value X_44110 = add(get(P15_44107, NM(152), SITE(55323)), Value(0.15)); double len2_44111 = 11.2;
return made(SHAPE(923), {Value(len2_44111), (v_44109 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w5997, "view", 1, {Value(v_44109), X_44110}, 2)), ({ Arr* t86917 = array(3); t86917->push(listed({Value(0.4), TX(2821), TX(4480)})); spread(t86917, (v_44109 ? listed({listed({Value(4.5), TX(2821), TX(4481)})}) : Value(array()))); t86917->push(listed({Value((v_44109 ? 8.0 : 5.0)), TX(2840), TX(4482)})); Value{t86917}; }), listed({listed({Value(3.6), TX(1007), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(1007), Value(2.0), Value(0.6)})}), Value(function(w5998, "at", 1, {X_44110, Value(v_44109), d_44106, G17_44108}, 0))});
}
// function 166496
Value w6000(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44109 = truthy(c.fn->held_()[0]);  Value p2_44118 = c[0]; 
if (v_44109) {
{
(void)({ const Value t86932 = p2_44118; ({ const Value t86933[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4483), G.INK14_5400, Value(0.02)}; invoke(t86932, NM(152), SITE(55329), t86933, uint32_t(7)); }); });
(void)({ const Value t86934 = p2_44118; ({ const Value t86935[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4484)}; invoke(t86934, NM(152), SITE(55330), t86935, uint32_t(5)); }); });
(void)({ const Value t86936 = p2_44118; ({ const Value t86937[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1712)}; invoke(t86936, NM(137), SITE(55331), t86937, uint32_t(4)); }); });
(void)({ const Value t86938 = p2_44118; ({ const Value t86939[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1711), G.INK14_5400, Value(0.004)}; invoke(t86938, NM(152), SITE(55332), t86939, uint32_t(7)); }); });
(void)({ const Value t86940 = p2_44118; ({ const Value t86941[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1676), G.INK14_5400, Value(0.004)}; invoke(t86940, NM(236), SITE(55333), t86941, uint32_t(4)); }); });
(void)({ const Value t86942 = p2_44118; ({ const Value t86943[] = {TX(4485), Value(0.0), TX(1687), Value(0.009)}; invoke(t86942, NM(232), SITE(55334), t86943, uint32_t(4)); }); });
(void)({ const Value t86944 = p2_44118; ({ const Value t86945[] = {TX(4486), Value(0.0), Value(0.115), Value(0.026), TX(1761)}; invoke(t86944, NM(147), SITE(55335), t86945, uint32_t(5)); }); });
}
} else {
for (Walk t86946(listed({Value((-0.04)), Value(0.03)})); t86946.next();) { Value a2_44119 = t86946.now();
{
(void)({ const Value t86947 = p2_44118; ({ const Value t86948[] = {a2_44119, Value(0.0), Value(0.02), Value(0.09), TX(1748), G.INK14_5400, Value(0.004)}; invoke(t86947, NM(152), SITE(55336), t86948, uint32_t(7)); }); });
(void)({ const Value t86949 = p2_44118; ({ const Value t86950[] = {Value((num(a2_44119) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1712), G.INK14_5400, Value(0.004)}; invoke(t86949, NM(152), SITE(55337), t86950, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 167038
Value w6111(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_44559 = c.fn->held_()[0]; const double mx_44562 = num(c.fn->held_()[1]); const double wx_44563 = num(c.fn->held_()[2]); const double wy_44564 = num(c.fn->held_()[3]); const bool cage_44565 = truthy(c.fn->held_()[4]);  Value t_44566 = c[0]; 
Value arc2_44567 = ({ const Value t87781 = ({ const Value t87779[] = {t_44566, Value(0.5), Value(1.5)}; call(G.on8_5460, undefined, t87779, uint32_t(3)); }); truthy(t87781) ? t87781 : ({ const Value t87780[] = {t_44566, Value(1.8), Value(3.0)}; call(G.on8_5460, undefined, t87780, uint32_t(3)); }); }); double f3_44568 = (truthy(arc2_44567) ? (0.55 + (0.45 * std::fabs(({ double t87782 = std::sin((num(t_44566) * 91.0)); (t87782 * std::sin(((num(t_44566) * 57.0) + 1.0))); })))) : 0.0); Value m3_44569 = ({ Value t87783 = get(c2_44559, NM(936), SITE(55828)); Value t87784 = listed({listed({Value(0.0), Value(mx_44562), TX(2181), made(SHAPE(1019), {TX(4560), Value(1.0)})}), listed({Value(3.2), Value(mx_44562), TX(2181), made(SHAPE(118), {TX(3975)})}), listed({Value(4.1), Value(mx_44562), TX(3977)})}); f5602(t_44566, t87783, t87784, made(SHAPE(209), {Value(1.0)})); });
if (less(t_44566, Value(3.2), 0)) {
(void)f5603(m3_44569, Value((wx_44563 - 0.16)), Value(((wy_44564 + 0.02) + (0.012 * std::sin((num(t_44566) * 21.0))))), undefined);
} else {
(void)f5603(m3_44569, Value((wx_44563 - 0.14)), Value(((wy_44564 + 0.03) + (0.04 * num(({ const Value t87785[] = {Value(Jmin(num(t_44566), 4.1)), Value(3.27)}; call(G.swing2_5236, undefined, t87785, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(1020), {made(SHAPE(1021), {Value(1.0), ({ const Value t87786[] = {Value((num(t_44566) / 3.0))}; call(G.clamp42_5456, undefined, t87786, uint32_t(1)); }), Value(cage_44565), Value(f3_44568)}), listed({m3_44569}), made(SHAPE(1022), {Value(wx_44563), Value(wy_44564), Value(f3_44568)}), Value(function(w6112, "fx", 3, {arc2_44567, Value(wx_44563), Value(wy_44564), t_44566}, 2))});
}
// function 167055
Value w6115(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44576 = c.fn->held_()[0]; const double y_44577 = num(c.fn->held_()[1]); const Value t_44579 = c.fn->held_()[2]; const bool w_44582 = truthy(c.fn->held_()[3]); const Value a2_44581 = c.fn->held_()[4];  Value p_44583 = c[0]; 
(void)({ const Value t87795 = p_44583; ({ const Value t87796[] = {X_44576, Value(y_44577), Value(0.17), Value(0.1), glue({TX(4562), Value((0.85 * (1.0 - num(({ const Value t87797[] = {t_44579, Value(1.0), Value(3.2)}; call(G.S21_5459, undefined, t87797, uint32_t(3)); }))))), TX(21)}), Value(0.0)}; invoke(t87795, NM(231), SITE(55843), t87796, uint32_t(6)); }); });
if (w_44582) {
(void)({ const Value t87798 = p_44583; ({ const Value t87799[] = {Value((num(a2_44581) - 0.07)), Value((y_44577 - 0.035)), Value(0.14), Value(0.07), TX(4563), Value(1.0), Value(0.01)}; invoke(t87798, NM(152), SITE(55844), t87799, uint32_t(7)); }); });
}
if (w_44582) {
{ double n3_44584 = 0.0;
for (; (n3_44584 < 6.0); (n3_44584 = (n3_44584 + 1.0))) {
{
Value f3_44585 = f60(t_44579, 1.7, n3_44584, Value(6.0), undefined);
(void)({ const Value t87801 = p_44583; ({ const Value t87802[] = {add(X_44576, Value((0.2 * std::sin((n3_44584 * 7.0))))), Value((y_44577 - (num(f3_44585) * (y_44577 - 0.02)))), Value(0.007), glue({TX(4564), Value((0.8 * (1.0 - num(f3_44585)))), TX(21)}), Value(0.0)}; invoke(t87801, NM(137), SITE(55845), t87802, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// at 167081
Value w6117(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_44588 = c.fn->held_()[0]; const Value c2_44586 = c.fn->held_()[1]; const double mx_44590 = num(c.fn->held_()[2]); const Value wy_44589 = c.fn->held_()[3];  Value t_44591 = c[0]; 
Value arc2_44592 = ({ const Value t87810 = ({ const Value t87808[] = {t_44591, Value(0.5), Value(1.5)}; call(G.on8_5460, undefined, t87808, uint32_t(3)); }); truthy(t87810) ? t87810 : ({ const Value t87809[] = {t_44591, Value(1.8), Value(3.0)}; call(G.on8_5460, undefined, t87809, uint32_t(3)); }); }); double f3_44593 = (truthy(arc2_44592) ? (0.55 + (0.45 * std::fabs(({ double t87811 = std::sin((num(t_44591) * 91.0)); (t87811 * std::sin(((num(t_44591) * 57.0) + 1.0))); })))) : 0.0); Value wux_44594 = add(wx_44588, Value((0.2 * num(({ const Value t87812[] = {Value(((num(t_44591) - 0.5) / 2.5))}; call(G.clamp42_5456, undefined, t87812, uint32_t(1)); }))))); Value m3_44595 = ({ Value t87813 = get(c2_44586, NM(936), SITE(55855)); Value t87814 = listed({listed({Value(0.0), Value(mx_44590), TX(2181), made(SHAPE(1019), {TX(4560), Value(1.0)})}), listed({Value(3.15), Value(mx_44590), TX(2181), made(SHAPE(1019), {TX(4566), Value(1.0)})})}); f5602(t_44591, t87813, t87814, made(SHAPE(209), {Value(1.0)})); }); Value gr_44596 = ({ const Value t87815[] = {t_44591, Value(3.4), Value(4.3)}; call(G.on8_5460, undefined, t87815, uint32_t(3)); }); Value gx_44597 = ({ Value t87817 = add(wx_44588, Value(0.02)); add(t87817, Value((0.17 * num(({ const Value t87816[] = {t_44591, Value(3.4), Value(4.3)}; call(G.S21_5459, undefined, t87816, uint32_t(3)); }))))); }); double lift6_44598 = ({ double t87820 = (0.1 * (1.0 - num(({ const Value t87818[] = {t_44591, Value(3.15), Value(3.4)}; call(G.S21_5459, undefined, t87818, uint32_t(3)); })))); (t87820 + (0.12 * num(({ const Value t87819[] = {t_44591, Value(4.3), Value(4.5)}; call(G.S21_5459, undefined, t87819, uint32_t(3)); })))); });
if (less(t_44591, Value(3.15), 0)) {
(void)({ double t87822 = (num(wux_44594) - 0.16); f5603(m3_44595, Value(t87822), ({ Value t87821 = add(wy_44589, Value(0.05)); add(t87821, Value((0.008 * std::sin((num(t_44591) * 21.0))))); }), undefined); });
} else {
(void)({ double t87823 = (num(gx_44597) - 0.19); Value t87824 = add(add(wy_44589, Value(0.1)), Value(lift6_44598)); f5603(m3_44595, Value(t87823), t87824, made(SHAPE(981), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(1023), {Value(object()), listed({m3_44595}), listed({Value(function(w6118, "", 1, {wx_44588, wy_44589, t_44591, wux_44594, arc2_44592, gx_44597}, 2))}), made(SHAPE(1022), {wux_44594, wy_44589, Value(f3_44593)}), gr_44596, Value(function(w6119, "fx", 3, {arc2_44592, wux_44594, wy_44589, t_44591, gr_44596, gx_44597}, 2))});
}
// function 169452
Value w6170(const Call& c) { (void)c;     Value l_44844 = c[0]; 
return ({ const Value t88266 = global(NM(14), SITE(56162)); ({ Arr* t88267 = array(1); spread(t88267, ({ const Value t88268 = l_44844; ({ const Value t88269[] = {Value(function(w6171, "", 1, {}, 2))}; invoke(t88268, NM(16), SITE(56163), t88269, uint32_t(1)); }); })); const Value t88267r = invoke(t88266, NM(302), SITE(56164), t88267->a, uint32_t(t88267->n)); keep(t88267); t88267r; }); });
}
// function 169691
Value w6190(const Call& c) { (void)c;   const Value P15_44943 = c.fn->held_()[0];  Value p_44967 = c[0]; 
return ({ const Value t88500 = p_44967; ({ const Value t88501[] = {Value((num(get(P15_44943, NM(315), SITE(56357))) - 0.4)), Value(0.02), Value(function(w6191, "", 1, {}, 2))}; invoke(t88500, NM(447), SITE(56358), t88501, uint32_t(3)); }); });
}
// function 169714
Value w6205(const Call& c) { (void)c;     Value q2_44991 = c[0]; 
return get(q2_44991, NM(147), SITE(56413));
}
// function 174227
Value w6270(const Call& c) { (void)c;   const double W9_45274 = num(c.fn->held_()[0]); const Value fat_45273 = c.fn->held_()[1]; const Value c2_45275 = c.fn->held_()[2]; const double lw_45276 = num(c.fn->held_()[3]); const Value f3_45268 = c.fn->held_()[4];  Value p3_45288 = c[0]; 
(void)({ const Value t89153 = p3_45288; ({ const Value t89154[] = {glue({TX(4738), Value(((-0.225) * W9_45274)), TX(3963), Value(((-0.27) * W9_45274)), TX(4739), Value(((-0.25) * W9_45274)), TX(4740), Value(((0.2 * W9_45274) + (0.1 * num(fat_45273)))), TX(1578), Value(((0.21 * W9_45274) + (0.13 * num(fat_45273)))), TX(4741), Value(((0.17 * W9_45274) + (0.06 * num(fat_45273)))), TX(4742), Value((0.15 * W9_45274)), TX(4743)}), c2_45275, Value(1.0), Value(lw_45276)}; invoke(t89153, NM(232), SITE(56888), t89154, uint32_t(4)); }); });
(void)({ const Value t89155 = p3_45288; ({ const Value t89156[] = {glue({TX(4738), Value(((-0.225) * W9_45274)), TX(3963), Value(((-0.27) * W9_45274)), TX(4739), Value(((-0.25) * W9_45274)), TX(4740), Value(((-0.12) * W9_45274)), TX(1578), Value(((-0.13) * W9_45274)), TX(4739), Value(((-0.09) * W9_45274)), TX(4744)}), TX(4745), Value(0.0)}; invoke(t89155, NM(232), SITE(56889), t89156, uint32_t(3)); }); });
if (!equal(get(f3_45268, NM(900), SITE(56890)), c2_45275)) {
(void)({ const Value t89157 = p3_45288; ({ const Value t89158[] = {glue({TX(4746), Value(((0.18 * W9_45274) + (0.08 * num(fat_45273)))), TX(4747), Value(((0.18 * W9_45274) + (0.06 * num(fat_45273)))), TX(4748), Value((0.15 * W9_45274)), TX(4749)}), get(f3_45268, NM(900), SITE(56891)), TX(4750), Value(0.003)}; invoke(t89157, NM(232), SITE(56892), t89158, uint32_t(4)); }); });
}
if (truthy(get(f3_45268, NM(2345), SITE(56893)))) {
(void)({ const Value t89159 = p3_45288; ({ const Value t89160[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_45268, NM(2345), SITE(56894)), Value(0.022)}; invoke(t89159, NM(198), SITE(56895), t89160, uint32_t(3)); }); });
}
if (truthy(get(f3_45268, NM(686), SITE(56896)))) {
(void)({ const Value t89161 = p3_45288; ({ const Value t89162[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_45268, NM(686), SITE(56897)), Value(1.0), Value(0.003)}; invoke(t89161, NM(236), SITE(56898), t89162, uint32_t(4)); }); });
}
return undefined;
}
// newRun 178046
Value f6313() { Globals& G = *now_; 
(void)f6312(undefined);
(void)({ Value t89553 = G.S36_5897; ({ const Value t89552 = ({ Value t89550; t89550 = ({ const Value t89551 = G.place8_5900; if (t89551.none()) goto L89549; get(t89551, NM(381), SITE(57299)); }); L89549: t89550; }); set(t89553, NM(1429), t89552, SITE(57300)); t89552; }); });
(void)({ const bool t89554 = false; set(G.S36_5897, NM(1767), Value(t89554), SITE(57301)); t89554; });
(void)({ Value t89557 = G.S36_5897; ({ const Value t89556 = made(SHAPE(1098), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t89555[] = {get(G.S36_5897, NM(135), SITE(57302))}; call(G.bestKey_5903, undefined, t89555, uint32_t(1)); })}); set(t89557, NM(351), t89556, SITE(57303)); t89556; }); });
(void)f6318(false);
(void)({ const Value t89558[] = {TX(2)}; call(G.say4_7355, undefined, t89558, uint32_t(1)); });
(void)f6314();
(void)({ Value t89560 = G.S36_5897; ({ const Value t89559 = Value(object()); set(t89560, NM(2388), t89559, SITE(57304)); t89559; }); });
Value k_45407 = ({ const Value t89561[] = {get(G.S36_5897, NM(135), SITE(57305))}; call(G.track2_5902, undefined, t89561, uint32_t(1)); });
(void)({ const Value t89562 = G.stand7_5880; ({ const Value t89563[] = {made(SHAPE(1099), {get(G.S36_5897, NM(135), SITE(57306)), get(k_45407, NM(1750), SITE(57307)), ({ Value t89564 = get(k_45407, NM(1750), SITE(57308)); add(t89564, get(k_45407, NM(1916), SITE(57309))); })})}; invoke(t89562, NM(2044), SITE(57310), t89563, uint32_t(1)); }); });
(void)({ const Value t89565 = G.stand7_5880; ({ const Value t89566[] = {TX(4790)}; invoke(t89565, NM(126), SITE(57311), t89566, uint32_t(1)); }); });
return undefined;
}
// function 178405
Value w6323(const Call& c) { (void)c;     const Value t89751 = listOf(c[0]); Value q2_45467 = element(t89751, 0.0); Value n3_45468 = element(t89751, 1.0); Value k_45469 = c[1]; 
return glue({TX(4838), q2_45467, TX(4839), add(k_45469, Value(1.0)), TX(2874), add(k_45469, Value(2.0)), TX(2726), element(listed({TX(4840), TX(3275), TX(2831), TX(4841)}), q2_45467), TX(220), Value(double(i32(num(n3_45468)) | i32(0.0))), TX(4842)});
}
// function 179357
Value w6339(const Call& c) { Globals& G = *now_; (void)c;     Value k_45521 = c[0]; 
return listed({k_45521, element(get(G.S36_5897, NM(2375), SITE(57730)), k_45521)});
}
// tank 29
Value w6405(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_193;
}
// lens 656
Value w6472(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(59736)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(59737))) - 956.0)) > 0.4)));
}
// function 703
Value w6490(const Call& c) { Globals& G = *now_; (void)c;     Value a2_45918 = c[0]; Value b_45919 = c[1]; 
return Value(({ Value t91885 = ({ const Value t91881 = G.GROUPED_82; ({ const Value t91882[] = {a2_45918}; invoke(t91881, NM(372), SITE(59828), t91882, uint32_t(1)); }); }); (num(t91885) - num(({ const Value t91883 = G.GROUPED_82; ({ const Value t91884[] = {b_45919}; invoke(t91883, NM(372), SITE(59829), t91884, uint32_t(1)); }); }))); }));
}
// function 704
Value w6491(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_45912 = c.fn->held_()[0]; const Value all6_45913 = c.fn->held_()[1];  Value k_45920 = c[0]; 
bool na_45921 = (equal(k_45920, TX(2528)) && equal(get(car3_45912, NM(2076), SITE(59830)), TX(927))); Value c2_45922 = element(all6_45913, (equal(k_45920, TX(2528)) ? (na_45921 ? TX(1265) : TX(4943)) : k_45920));
if (!truthy(c2_45922)) {
return null;
}
Value o_45923 = ({ Arr* t91886 = array(1); spread(t91886, c2_45922); Value{t91886}; });
(void)({ const Value t91887 = (na_45921 ? TX(5102) : element(G.SIDE_80, k_45920)); put(o_45923, Value(1.0), t91887); t91887; });
return o_45923;
}
// live 1506
Value w6586(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_46203 = c.fn->held_()[0]; const Value water5_46202 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value clamp54_46199 = c.fn->held_()[3]; const Value num22_46206 = c.fn->held_()[4]; const Value DIN3_46210 = c.fn->held_()[5]; const Value TOP13_46219 = c.fn->held_()[6]; const Value bodyOf3_46209 = c.fn->held_()[7]; const Value U2_46208 = c.fn->held_()[8];  Value p_46453 = c[0]; Value S37_46454 = c[1]; Value D10_46455 = c[2]; Value v_46456 = c[3]; 
Value t_46457 = get(v_46456, NM(147), SITE(60689)); Value R4_46458 = TX(5376);
(void)({ const Value t93064 = p_46453; ({ const Value t93065[] = {element(get(self, NM(108), SITE(60690)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t93066[] = {t_46457, D10_46455}; call(fuel2_46203, undefined, t93066, uint32_t(2)); }), R4_46458}; invoke(t93064, NM(2563), SITE(60691), t93065, uint32_t(7)); }); });
(void)({ const Value t93067 = p_46453; ({ const Value t93068[] = {element(get(self, NM(108), SITE(60692)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t93069[] = {t_46457}; call(water5_46202, undefined, t93069, uint32_t(1)); }), R4_46458}; invoke(t93067, NM(2563), SITE(60693), t93068, uint32_t(7)); }); });
Value a2_46459 = ({ const Value t93070[] = {Value((218.0 - (76.0 * num(({ const Value t93071[] = {Value(((num(({ const Value t93072 = get(t_46457, NM(2371), SITE(60694)); !t93072.none() ? t93072 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp54_46199, undefined, t93071, uint32_t(1)); })))))}; call(clk2_46197, undefined, t93070, uint32_t(1)); }); double c2_46460 = std::cos(num(a2_46459)); double s2_46461 = std::sin(num(a2_46459));
(void)({ const Value t93073 = p_46453; ({ const Value t93074[] = {R4_46458, Value(2.4), Value((60.0 + (c2_46460 * 55.0))), Value(((-14.0) + (s2_46461 * 55.0))), Value((60.0 + (c2_46460 * 42.0))), Value(((-14.0) + (s2_46461 * 42.0)))}; invoke(t93073, NM(48), SITE(60695), t93074, uint32_t(6)); }); });
(void)({ const Value t93075[] = {p_46453, get(v_46456, NM(927), SITE(60696)), Value((-60.0)), Value(21.5), Value(16.0), TX(5364), Value(32.0)}; call(num22_46206, undefined, t93075, uint32_t(7)); });
(void)({ const Value t93076 = p_46453; ({ const Value t93077[] = {get(v_46456, NM(35), SITE(60697)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t93078 = v_46456; ({ const Value t93079[] = {TX(5364), TX(5377)}; invoke(t93078, NM(254), SITE(60698), t93079, uint32_t(2)); }); }), ({ Obj* t93080 = object(2); copyInto(t93080, DIN3_46210); t93080->put(NM(2510), Value(18.0)); Value{t93080}; })}; invoke(t93076, NM(2557), SITE(60699), t93077, uint32_t(6)); }); });
(void)({ const Value t93081 = p_46453; ({ const Value t93082[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5274), ({ const Value t93083 = get(v_46456, NM(126), SITE(60700)); !truthy(t93083) ? t93083 : Value(!truthy(get(t_46457, NM(2370), SITE(60701)))); }), TX(5275)}; invoke(t93081, NM(272), SITE(60702), t93082, uint32_t(6)); }); });
for (Walk t93084(listed({listed({Value((-60.0)), ({ const Value t93086[] = {Value(((-128.0) + (256.0 * num(f6551(v_46456, f6547(D10_46455, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t93086, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t93087 = p_46453; ({ const Value t93088[] = {S37_46454, get(v_46456, NM(0), SITE(60703))}; invoke(t93087, NM(1411), SITE(60704), t93088, uint32_t(2)); }); })})})); t93084.next();) { const Value t93085 = listOf(t93084.now()); Value x_46462 = element(t93085, 0.0); Value w_46463 = element(t93085, 1.0);
{
(void)({ const Value t93089 = p_46453; ({ const Value t93090[] = {x_46462, Value((-14.0)), w_46463, TX(990), Value(52.0), Value(3.0), R4_46458, Value(0.0)}; invoke(t93089, NM(579), SITE(60705), t93090, uint32_t(8)); }); });
(void)({ const Value t93091 = p_46453; ({ const Value t93092[] = {x_46462, Value((-14.0)), Value(10.5), TX(5378)}; invoke(t93091, NM(246), SITE(60706), t93092, uint32_t(4)); }); });
(void)({ const Value t93093 = p_46453; ({ const Value t93094[] = {x_46462, Value((-14.0)), Value(10.5), Value(1.0), TX(5379)}; invoke(t93093, NM(47), SITE(60707), t93094, uint32_t(5)); }); });
}
}
return undefined;
}
// live 1734
Value w6599(const Call& c) { (void)c;   const Value clk2_46197 = c.fn->held_()[0]; const Value clamp54_46199 = c.fn->held_()[1]; const Value water5_46202 = c.fn->held_()[2]; const Value fuel2_46203 = c.fn->held_()[3]; const Value LEAN4_46213 = c.fn->held_()[4]; const Value SOFT9_46215 = c.fn->held_()[5]; const Value TOP13_46219 = c.fn->held_()[6]; const Value bodyOf3_46209 = c.fn->held_()[7]; const Value U2_46208 = c.fn->held_()[8];  Value p_46564 = c[0]; Value S37_46565 = c[1]; Value D10_46566 = c[2]; Value v_46567 = c[3]; 
Value t_46568 = get(v_46567, NM(147), SITE(60867)); Value R4_46569 = TX(5452);
(void)({ const Value t93386 = p_46564; ({ const Value t93387[] = {Value(120.0), Value((-17.0)), ({ const Value t93388[] = {Value(((-52.0) + (104.0 * num(({ const Value t93389[] = {({ const Value t93390[] = {t_46568}; call(water5_46202, undefined, t93390, uint32_t(1)); })}; call(clamp54_46199, undefined, t93389, uint32_t(1)); })))))}; call(clk2_46197, undefined, t93388, uint32_t(1)); }), TX(990), Value(25.0), Value(2.0), R4_46569, Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t93386, NM(579), SITE(60868), t93387, uint32_t(9)); }); });
(void)({ const Value t93391 = p_46564; ({ const Value t93392[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5439)}; invoke(t93391, NM(246), SITE(60869), t93392, uint32_t(4)); }); });
(void)({ const Value t93393 = p_46564; ({ const Value t93394[] = {Value(120.0), Value(36.0), ({ const Value t93395[] = {Value(((-52.0) + (104.0 * num(({ const Value t93396[] = {t_46568, D10_46566}; call(fuel2_46203, undefined, t93396, uint32_t(2)); })))))}; call(clk2_46197, undefined, t93395, uint32_t(1)); }), TX(990), Value(25.0), Value(2.0), R4_46569, Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t93393, NM(579), SITE(60870), t93394, uint32_t(9)); }); });
(void)({ const Value t93397 = p_46564; ({ const Value t93398[] = {Value(120.0), Value(36.0), Value(4.6), TX(5439)}; invoke(t93397, NM(246), SITE(60871), t93398, uint32_t(4)); }); });
if (truthy(get(v_46567, NM(126), SITE(60872)))) {
{
(void)({ const Value t93399 = p_46564; ({ const Value t93400[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5453)}; invoke(t93399, NM(229), SITE(60873), t93400, uint32_t(5)); }); });
(void)({ const Value t93401 = get(p_46564, NM(7), SITE(60874)); invoke(t93401, NM(31), SITE(60875), nullptr, uint32_t(0)); });
(void)({ const Value t93402 = get(p_46564, NM(7), SITE(60876)); ({ const Value t93403[] = {Value((-118.0)), Value(80.5)}; invoke(t93402, NM(195), SITE(60877), t93403, uint32_t(2)); }); });
(void)({ const Value t93404 = get(p_46564, NM(7), SITE(60878)); ({ const Value t93405[] = {Value((-0.16))}; invoke(t93404, NM(583), SITE(60879), t93405, uint32_t(1)); }); });
(void)({ const Value t93406 = p_46564; ({ const Value t93407[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5454)}; invoke(t93406, NM(229), SITE(60880), t93407, uint32_t(5)); }); });
(void)({ const Value t93408 = get(p_46564, NM(7), SITE(60881)); invoke(t93408, NM(38), SITE(60882), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t93409 = p_46564; ({ const Value t93410[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5274), ({ const Value t93411 = get(v_46567, NM(126), SITE(60883)); !truthy(t93411) ? t93411 : Value(!truthy(get(t_46568, NM(2370), SITE(60884)))); }), TX(5275)}; invoke(t93409, NM(272), SITE(60885), t93410, uint32_t(6)); }); });
(void)f6546(p_46564, get(v_46567, NM(927), SITE(60886)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5201), TX(5208), SOFT9_46215);
(void)({ const Value t93412 = p_46564; ({ const Value t93413[] = {get(v_46567, NM(35), SITE(60887)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t93414 = v_46567; ({ const Value t93415[] = {TX(5439), TX(5455)}; invoke(t93414, NM(254), SITE(60888), t93415, uint32_t(2)); }); }), ({ Obj* t93416 = object(2); copyInto(t93416, LEAN4_46213); t93416->put(NM(2510), Value(20.0)); Value{t93416}; })}; invoke(t93412, NM(2557), SITE(60889), t93413, uint32_t(6)); }); });
for (Walk t93417(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t93419[] = {Value(((-126.0) + (252.0 * num(f6551(v_46567, f6547(D10_46566, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t93419, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t93420 = p_46564; ({ const Value t93421[] = {S37_46565, get(v_46567, NM(0), SITE(60890))}; invoke(t93420, NM(1411), SITE(60891), t93421, uint32_t(2)); }); })})})); t93417.next();) { const Value t93418 = listOf(t93417.now()); Value x_46570 = element(t93418, 0.0); Value y_46571 = element(t93418, 1.0); Value w_46572 = element(t93418, 2.0);
{
(void)({ const Value t93422 = p_46564; ({ const Value t93423[] = {x_46570, y_46571, w_46572, TX(5223), Value(51.0), Value(4.0), R4_46569, Value(0.0)}; invoke(t93422, NM(579), SITE(60892), t93423, uint32_t(8)); }); });
(void)({ const Value t93424 = p_46564; ({ const Value t93425[] = {x_46570, y_46571, Value(9.5), TX(1591)}; invoke(t93424, NM(246), SITE(60893), t93425, uint32_t(4)); }); });
(void)({ const Value t93426 = p_46564; ({ const Value t93427[] = {x_46570, y_46571, Value(9.5), Value(1.0), TX(5456)}; invoke(t93426, NM(47), SITE(60894), t93427, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3178
Value w6727(const Call& c) { (void)c;   const Value figured_46227 = c.fn->held_()[0]; const Value SOFT9_46215 = c.fn->held_()[1]; const Value U2_46208 = c.fn->held_()[2]; const double PI42_46223 = num(c.fn->held_()[3]); const Value TOP13_46219 = c.fn->held_()[4]; const Value bodyOf3_46209 = c.fn->held_()[5];  Value p_47485 = c[0]; Value S37_47486 = c[1]; Value D10_47487 = c[2]; 
Value W9_47488 = TX(5166); Value x_47489 = get(p_47485, NM(7), SITE(62139));
(void)({ const Value t95567 = p_47485; ({ const Value t95568[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t95569 = p_47485; ({ const Value t95570[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5791), TX(5764), TX(1742)}; invoke(t95569, NM(1092), SITE(62140), t95570, uint32_t(7)); }); }), TX(5484), Value(1.4)}; invoke(t95567, NM(293), SITE(62141), t95568, uint32_t(5)); }); });
(void)({ const Value t95571 = p_47485; ({ const Value t95572[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t95573 = p_47485; ({ const Value t95574[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5792), TX(5793), TX(5794)}; invoke(t95573, NM(1092), SITE(62142), t95574, uint32_t(7)); }); }), TX(5795), Value(1.2)}; invoke(t95571, NM(293), SITE(62143), t95572, uint32_t(5)); }); });
(void)({ const Value t95575 = p_47485; ({ const Value t95576[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4154)}; invoke(t95575, NM(229), SITE(62144), t95576, uint32_t(5)); }); });
(void)({ const Value t95577 = p_47485; ({ const Value t95578[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t95579 = p_47485; ({ const Value t95580[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5796), TX(5797), TX(5798)}; invoke(t95579, NM(1092), SITE(62145), t95580, uint32_t(7)); }); })}; invoke(t95577, NM(246), SITE(62146), t95578, uint32_t(4)); }); });
(void)({ const Value t95581 = p_47485; ({ const Value t95582[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5795)}; invoke(t95581, NM(47), SITE(62147), t95582, uint32_t(5)); }); });
(void)({ const Value t95583 = p_47485; ({ const Value t95584[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5230)}; invoke(t95583, NM(246), SITE(62148), t95584, uint32_t(4)); }); });
(void)({ const Value t95585 = p_47485; ({ const Value t95586[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(1591), TX(5476)}; invoke(t95585, NM(712), SITE(62149), t95586, uint32_t(5)); }); });
(void)({ const Value t95587 = p_47485; ({ const Value t95588[] = {Value(72.0), Value(8.0), Value(61.0), TX(5230)}; invoke(t95587, NM(246), SITE(62150), t95588, uint32_t(4)); }); });
(void)({ const Value t95589 = p_47485; ({ const Value t95590[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t95591 = p_47485; ({ const Value t95592[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t95591, NM(1077), SITE(62151), t95592, uint32_t(3)); }); })}; invoke(t95589, NM(47), SITE(62152), t95590, uint32_t(5)); }); });
(void)({ const Value t95593 = p_47485; ({ const Value t95594[] = {Value(72.0), Value(8.0), Value(58.0), TX(1591), TX(5476)}; invoke(t95593, NM(712), SITE(62153), t95594, uint32_t(5)); }); });
Value km_47490 = f6548(D10_47487, TOP13_46219, bodyOf3_46209);
(void)({ const Value t95595[] = {p_47485, Value((-64.0)), Value(8.0), Value(61.0), km_47490, made(SHAPE(1190), {Value((-132.0)), Value(132.0), Value(11.5), SOFT9_46215, Value((less(km_47490, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_46227, undefined, t95595, uint32_t(6)); });
(void)({ const Value t95596 = p_47485; ({ const Value t95597[] = {get(U2_46208, NM(140), SITE(62154)), Value((-64.0)), Value((-19.0)), Value(7.6), W9_47488}; invoke(t95596, NM(103), SITE(62155), t95597, uint32_t(5)); }); });
(void)({ const Value t95598 = p_47485; ({ const Value t95599[] = {S37_47486, Value(54.0), made(SHAPE(1155), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W9_47488, W9_47488, W9_47488})})}; invoke(t95598, NM(2558), SITE(62156), t95599, uint32_t(3)); }); });
(void)({ const Value t95600 = p_47485; ({ const Value t95601[] = {S37_47486, get(S37_47486, NM(1126), SITE(62157)), get(S37_47486, NM(303), SITE(62158)), Value(47.0), Value(2.6), TX(5750)}; invoke(t95600, NM(929), SITE(62159), t95601, uint32_t(6)); }); });
(void)({ const Value t95602 = p_47485; ({ const Value t95603[] = {S37_47486, Value(36.0), Value(11.5), W9_47488, made(SHAPE(1166), {SOFT9_46215})}; invoke(t95602, NM(2559), SITE(62160), t95603, uint32_t(5)); }); });
(void)({ const Value t95604 = p_47485; ({ const Value t95605[] = {TX(5626), Value(72.0), Value((-10.0)), Value(7.2), W9_47488}; invoke(t95604, NM(103), SITE(62161), t95605, uint32_t(5)); }); });
(void)({ const Value t95606 = p_47485; ({ const Value t95607[] = {add(TX(5220), get(S37_47486, NM(2560), SITE(62162))), Value(72.0), Value(30.0), Value(7.0), TX(5799)}; invoke(t95606, NM(103), SITE(62163), t95607, uint32_t(5)); }); });
(void)({ const Value t95608 = x_47489; invoke(t95608, NM(31), SITE(62164), nullptr, uint32_t(0)); });
(void)({ const Value t95609 = x_47489; ({ const Value t95610[] = {Value((-64.0)), Value(63.0)}; invoke(t95609, NM(195), SITE(62165), t95610, uint32_t(2)); }); });
(void)({ const Value t95611 = x_47489; ({ const Value t95612[] = {Value(PI42_46223)}; invoke(t95611, NM(583), SITE(62166), t95612, uint32_t(1)); }); });
(void)({ const Value t95613 = p_47485; ({ const Value t95614[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W9_47488}; invoke(t95613, NM(107), SITE(62167), t95614, uint32_t(6)); }); });
(void)({ const Value t95615 = x_47489; invoke(t95615, NM(38), SITE(62168), nullptr, uint32_t(0)); });
(void)({ const Value t95616 = p_47485; ({ const Value t95617[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5213), TX(5375)}; invoke(t95616, NM(107), SITE(62169), t95617, uint32_t(7)); }); });
(void)({ const Value t95618 = p_47485; ({ const Value t95619[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5375)}; invoke(t95618, NM(107), SITE(62170), t95619, uint32_t(6)); }); });
{ double i_47491 = 1.0;
for (; (i_47491 < 5.0); (i_47491 = (i_47491 + 1.0))) {
(void)({ const Value t95621 = p_47485; ({ const Value t95622[] = {TX(5800), Value(1.0), Value(137.0), Value((70.0 - (i_47491 * 17.0))), Value(142.0), Value((70.0 - (i_47491 * 17.0)))}; invoke(t95621, NM(48), SITE(62171), t95622, uint32_t(6)); }); });
} }
for (Walk t95623(listed({Value((-146.0))})); t95623.next();) { Value X_47492 = t95623.now();
{
(void)({ const Value t95624 = p_47485; ({ const Value t95625[] = {X_47492, Value(52.0), Value(9.6), TX(5213)}; invoke(t95624, NM(246), SITE(62172), t95625, uint32_t(4)); }); });
(void)({ const Value t95626 = p_47485; ({ const Value t95627[] = {X_47492, Value(52.0), Value(8.6), ({ const Value t95628 = p_47485; ({ const Value t95629[] = {X_47492, Value(43.0), X_47492, Value(61.0), TX(5801), TX(5802)}; invoke(t95628, NM(1092), SITE(62173), t95629, uint32_t(6)); }); })}; invoke(t95626, NM(246), SITE(62174), t95627, uint32_t(4)); }); });
(void)({ const Value t95630 = p_47485; ({ const Value t95631[] = {X_47492, Value(52.0), Value(4.6), TX(5803)}; invoke(t95630, NM(246), SITE(62175), t95631, uint32_t(4)); }); });
}
}
return undefined;
}
// function 4362
Value w6791(const Call& c) { (void)c;   const Value pitch_47891 = c.fn->held_()[0]; const double need3_47895 = num(c.fn->held_()[1]);  Value e_47896 = c[0]; 
return Value(((num(pitch_47891) * num(e_47896)) >= need3_47895));
}
// back 5643
Value w6910(const Call& c) { (void)c; Value self = c.self;    Value p_48520 = c[0]; Value S37_48521 = c[1]; 
Value x_48522 = get(p_48520, NM(7), SITE(63861));
(void)({ const Value t98272 = p_48520; ({ const Value t98273[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t98272, NM(107), SITE(63862), t98273, uint32_t(6)); }); });
(void)({ const Value t98274 = p_48520; ({ const Value t98275[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t98274, NM(2587), SITE(63863), t98275, uint32_t(5)); }); });
(void)({ const Value t98276 = p_48520; ({ const Value t98277[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(5959), Value(1.4)}; invoke(t98276, NM(107), SITE(63864), t98277, uint32_t(8)); }); });
for (Walk t98278(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t98278.next();) { const Value t98279 = listOf(t98278.now()); Value a2_48524 = element(t98279, 0.0); Value b_48525 = element(t98279, 1.0);
(void)({ const Value t98280 = p_48520; ({ const Value t98281[] = {a2_48524, b_48525, Value(4.4), Value((num(a2_48524) * num(b_48525)))}; invoke(t98280, NM(2572), SITE(63865), t98281, uint32_t(4)); }); });
}

(void)f6911(113.0, TX(5230), TX(6173), x_48522);
(void)({ const Value t98282 = x_48522; invoke(t98282, NM(31), SITE(63866), nullptr, uint32_t(0)); });
(void)({ const Value t98283 = x_48522; ({ const Value t98284[] = {Value(0.0), Value(2.0)}; invoke(t98283, NM(195), SITE(63867), t98284, uint32_t(2)); }); });
(void)({ const Value t98285 = x_48522; ({ const Value t98286[] = {Value(0.94), Value(0.94)}; invoke(t98285, NM(170), SITE(63868), t98286, uint32_t(2)); }); });
(void)f6911(113.0, ({ const Value t98287 = p_48520; ({ const Value t98288[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6174), TX(6175)}; invoke(t98287, NM(1092), SITE(63869), t98288, uint32_t(6)); }); }), undefined, x_48522);
(void)({ const Value t98289 = x_48522; invoke(t98289, NM(38), SITE(63870), nullptr, uint32_t(0)); });
(void)({ const Value t98290 = self; ({ const Value t98291[] = {p_48520, S37_48521, Value(function(w6912, "", 0, {}, 2))}; invoke(t98290, NM(190), SITE(63871), t98291, uint32_t(3)); }); });
(void)({ const Value t98292 = p_48520; ({ const Value t98293[] = {S37_48521, get(S37_48521, NM(1126), SITE(63872)), get(S37_48521, NM(303), SITE(63873)), Value(98.6), Value(2.0), TX(6176)}; invoke(t98292, NM(929), SITE(63874), t98293, uint32_t(6)); }); });
(void)({ const Value t98294 = p_48520; ({ const Value t98295[] = {S37_48521, Value(67.0), Value(14.0), TX(6176), made(SHAPE(1220), {made(SHAPE(1126), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t98296 = get(S37_48521, NM(303), SITE(63875)); (num(t98296) / num(get(S37_48521, NM(2583), SITE(63876)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t98294, NM(2559), SITE(63877), t98295, uint32_t(5)); }); });
for (Walk t98297(listed({Value((-1.0)), Value(1.0)})); t98297.next();) { Value m3_48529 = t98297.now();
(void)({ const Value t98298 = p_48520; ({ const Value t98299[] = {TX(6176), Value(1.2), Value((num(m3_48529) * 25.0)), Value(12.0), Value((num(m3_48529) * 25.0)), Value(47.0)}; invoke(t98298, NM(48), SITE(63878), t98299, uint32_t(6)); }); });
}
(void)({ const Value t98300 = p_48520; ({ const Value t98301[] = {TX(6176), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t98300, NM(48), SITE(63879), t98301, uint32_t(6)); }); });
(void)({ const Value t98302 = p_48520; ({ const Value t98303[] = {TX(6177), Value((-86.0)), Value(60.5), Value(8.0), TX(6176), made(SHAPE(1195), {TX(5663), Value(700.0)})}; invoke(t98302, NM(103), SITE(63880), t98303, uint32_t(6)); }); });
(void)({ const Value t98304 = p_48520; ({ const Value t98305[] = {TX(6178), Value(20.0), Value(60.5), Value(8.0), TX(6176), made(SHAPE(1195), {TX(5663), Value(700.0)})}; invoke(t98304, NM(103), SITE(63881), t98305, uint32_t(6)); }); });
for (Walk t98306(listed({listed({Value((-93.0)), TX(6179)}), listed({Value((-31.0)), TX(6180)}), listed({Value(31.0), TX(6181)}), listed({Value(93.0), TX(6182)})})); t98306.next();) { const Value t98307 = listOf(t98306.now()); Value px3_48530 = element(t98307, 0.0); Value s2_48531 = element(t98307, 1.0);
{
(void)({ const Value t98308 = p_48520; ({ const Value t98309[] = {Value((num(px3_48530) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6183)}; invoke(t98308, NM(107), SITE(63882), t98309, uint32_t(6)); }); });
(void)({ const double t98310 = 0.9; set(get(p_48520, NM(7), SITE(63883)), NM(45), Value(t98310), SITE(63884)); t98310; });
(void)({ const Value t98311 = p_48520; ({ const Value t98312[] = {s2_48531, px3_48530, Value(87.8), Value(8.0), TX(6184), made(SHAPE(1185), {TX(5663), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t98311, NM(103), SITE(63885), t98312, uint32_t(6)); }); });
(void)({ const double t98313 = 1.0; set(get(p_48520, NM(7), SITE(63886)), NM(45), Value(t98313), SITE(63887)); t98313; });
}
}
return undefined;
}
// function 5958
Value w6948(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_48657 = c.fn->held_()[0]; const Value S37_48658 = c.fn->held_()[1];  Value i_48663 = c[0]; Value f3_48664 = c[1]; 
(void)({ const Value t98735 = self; ({ const Value t98736[] = {p_48657, Value((-1.0)), f3_48664, (({ double t98737 = (num(f3_48664) * num(get(S37_48658, NM(303), SITE(64168)))); less(Value(t98737), get(S37_48658, NM(1126), SITE(64169)), 3); }) ? TX(6252) : TX(6253))}; invoke(t98735, NM(1626), SITE(64170), t98736, uint32_t(4)); }); });
return undefined;
}
// function 6094
Value w6971(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_48744 = c.fn->held_()[0]; const Value S37_48742 = c.fn->held_()[1]; const Value p_48741 = c.fn->held_()[2];  Value i_48745 = c[0]; Value f3_48746 = c[1]; 
if (truthy(({ const Value t98924 = v_48744; ({ const Value t98925[] = {Value((num(f3_48746) * num(get(S37_48742, NM(303), SITE(64299)))))}; invoke(t98924, NM(219), SITE(64300), t98925, uint32_t(1)); }); }))) {
(void)({ const Value t98926 = self; ({ const Value t98927[] = {p_48741, f3_48746, (({ double t98929 = (num(f3_48746) * num(get(S37_48742, NM(303), SITE(64303)))); less(Value(t98929), get(S37_48742, NM(1126), SITE(64304)), 3); }) ? TX(6289) : (({ double t98928 = (num(f3_48746) * num(get(S37_48742, NM(303), SITE(64301)))); (t98928 > (num(get(S37_48742, NM(1126), SITE(64302))) * 0.78)); }) ? TX(6284) : TX(6287)))}; invoke(t98926, NM(1626), SITE(64305), t98927, uint32_t(3)); }); });
}
return undefined;
}
// cell 6223
Value w6983(const Call& c) { (void)c; Value self = c.self;    Value p_48797 = c[0]; Value f3_48798 = c[1]; Value c2_48799 = c[2]; 
(void)({ const Value t99112 = p_48797; ({ const Value t99113[] = {Value((num(({ const Value t99114 = self; ({ const Value t99115[] = {f3_48798}; invoke(t99114, NM(108), SITE(64422), t99115, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_48799}; invoke(t99112, NM(229), SITE(64423), t99113, uint32_t(5)); }); });
return undefined;
}
// tick 8281
Value w7225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_49863 = c[0]; 
if (((equal(get(self, NM(147), SITE(66960)), null) || ((num(ts_49863) - num(get(self, NM(1297), SITE(66961)))) > 250.0)) || less(ts_49863, get(self, NM(1297), SITE(66962)), 0))) {
{
(void)({ const double t101747 = ((equal(get(self, NM(147), SITE(66964)), null) || less(ts_49863, get(self, NM(1297), SITE(66965)), 0)) ? 0.0 : (num(ts_49863) - num(get(self, NM(1297), SITE(66963))))); set(self, NM(2460), Value(t101747), SITE(66966)); t101747; });
(void)({ const Value t101749 = ({ const Value t101748 = ts_49863; set(self, NM(1297), t101748, SITE(66967)); t101748; }); set(self, NM(147), t101749, SITE(66968)); t101749; });
return get(self, NM(147), SITE(66969));
}
}
double d_49864 = (num(ts_49863) - num(get(self, NM(1297), SITE(66970))));
(void)({ const Value t101750 = ts_49863; set(self, NM(1297), t101750, SITE(66971)); t101750; });
Value P15_49865 = get(self, NM(663), SITE(66972));
if (!truthy(P15_49865)) {
{
(void)(P15_49865 = ({ const Value t101753 = ({ const Value t101751 = self; ({ const Value t101752[] = {Value(d_49864)}; invoke(t101751, NM(1933), SITE(66973), t101752, uint32_t(1)); }); }); set(self, NM(663), t101753, SITE(66974)); t101753; }));
if (!truthy(P15_49865)) {
{
double to2_49869 = Jmax(num(ts_49863), num(get(self, NM(147), SITE(66975))));
(void)({ const double t101754 = (to2_49869 - num(get(self, NM(147), SITE(66976)))); set(self, NM(2460), Value(t101754), SITE(66977)); t101754; });
return Value(({ const double t101755 = to2_49869; set(self, NM(147), Value(t101755), SITE(66978)); t101755; }));
}
}
}
}
double n3_49866 = Jround((d_49864 / num(P15_49865)));
if (((n3_49866 < 1.0) || ({ double t101757 = std::fabs((d_49864 - ({ double t101756 = n3_49866; (t101756 * num(P15_49865)); }))); (t101757 > ((0.22 * num(P15_49865)) + 0.6)); }))) {
{
({ const Value t101758 = self; const Value t101760 = get(t101758, NM(923), SITE(66979)); const double t101761 = (num(t101760) + 1.0); set(t101758, NM(923), Value(t101761), SITE(66980)); t101761; });
if (less(get(self, NM(923), SITE(66981)), Value(6.0), 1)) {
{
(void)({ const double t101762 = 0.0; set(self, NM(663), Value(t101762), SITE(66982)); t101762; });
(void)({ const Value t101763 = Value(array()); set(self, NM(475), t101763, SITE(66983)); t101763; });
(void)({ const double t101764 = 0.0; set(self, NM(923), Value(t101764), SITE(66984)); t101764; });
}
}
(void)(n3_49866 = Jmax(1.0, n3_49866));
}
} else {
{
(void)({ const double t101765 = Jmax(0.0, (num(get(self, NM(923), SITE(66985))) - 0.5)); set(self, NM(923), Value(t101765), SITE(66986)); t101765; });
(void)({ const Value t101766 = self; const Value t101768 = get(t101766, NM(663), SITE(66987)); const Value t101769 = add(t101768, Value(({ double t101771 = (({ double t101770 = (d_49864 / n3_49866); (t101770 - num(P15_49865)); }) * 0.03); (t101771 / n3_49866); }))); set(t101766, NM(663), t101769, SITE(66988)); t101769; });
}
}
Value to_49867 = ({ Value t101773 = get(self, NM(147), SITE(66989)); add(t101773, Value(({ double t101772 = n3_49866; (t101772 * num(P15_49865)); }))); }); double e_49868 = (num(ts_49863) - num(to_49867));
if ((std::fabs(e_49868) > Jmax(6.0, (0.8 * num(P15_49865))))) {
(void)(to_49867 = ts_49863);
} else {
(void)(to_49867 = add(to_49867, Value((e_49868 * 0.06))));
}
(void)({ const double t101775 = Jmax(0.0, ({ Value t101774 = to_49867; (num(t101774) - num(get(self, NM(147), SITE(66990)))); })); set(self, NM(2460), Value(t101775), SITE(66991)); t101775; });
return ({ const Value t101776 = to_49867; set(self, NM(147), t101776, SITE(66992)); t101776; });
}
// den 9176
Value w7309(const Call& c) { (void)c;     Value k_50426 = c[0]; Value v_50427 = c[1]; Value c2_50428 = c[2]; 
return (less(k_50426, Value(0.0), 1) ? ({ const Value t102837 = v_50427; ({ const Value t102838[] = {Value(function(w7310, "", 2, {c2_50428, k_50426}, 2))}; invoke(t102837, NM(16), SITE(67795), t102838, uint32_t(1)); }); }) : v_50427);
}
// glowOf2 9465
Value w7351(const Call& c) { Globals& G = *now_; (void)c;     Value w_50533 = c[0]; Value s2_50534 = c[1]; 
Value c2_50535 = ({ const Value t102967 = w_50533; ({ const Value t102968[] = {s2_50534}; invoke(t102967, NM(112), SITE(67905), t102968, uint32_t(1)); }); });
return Value((!truthy(({ Value t102974; t102974 = ({ const Value t102975 = get(c2_50535, NM(115), SITE(67909)); if (t102975.none()) goto L102973; get(t102975, NM(124), SITE(67910)); }); L102973: t102974; })) ? 0.0 : (truthy(({ const Value t102971 = G.LATE3_346; ({ const Value t102972[] = {get(c2_50535, NM(114), SITE(67907))}; invoke(t102971, NM(57), SITE(67908), t102972, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t102970 = ({ Value t102969 = G.MANY2_345; element(t102969, get(c2_50535, NM(114), SITE(67906))); }); !t102970.none() ? t102970 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// arc 11164
Value w7415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_50772 = c[0]; Value y_50773 = c[1]; Value r_50774 = c[2]; Value a2_50775 = c[3]; Value b_50776 = c[4]; Value q2_50777 = c[5]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103312[] = {Value((num(x_50772) - num(r_50774))), Value((num(y_50773) - num(r_50774)))}; call(G.see_447, undefined, t103312, uint32_t(2)); });
(void)({ const Value t103313[] = {add(x_50772, r_50774), add(y_50773, r_50774)}; call(G.see_447, undefined, t103313, uint32_t(2)); });
(void)({ const Value t103314 = get(G.P2_434, NM(190), SITE(68115)); ({ const Value t103315[] = {self, x_50772, y_50773, r_50774, a2_50775, b_50776, q2_50777}; invoke(t103314, NM(241), SITE(68116), t103315, uint32_t(7)); }); });
return undefined;
}
// whiteship 11972
Value w7479(const Call& c) { Globals& G = *now_; (void)c;     Value K_51062 = c[0]; Value i_51063 = c[1]; Value T5_51064 = c[2]; 
const Value t103931 = T5_51064; needObject(t103931); Value r_51065 = get(t103931, NM(152), SITE(68603)); Value R4_51066 = ({ const Value t103932[] = {K_51062}; call(G.river_497, undefined, t103932, uint32_t(1)); });
if (!truthy(R4_51066)) {
return undefined;
}
double dir_51067 = (less(({ const Value t103933[] = {Value(2.0)}; call(r_51065, undefined, t103933, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_51068 = ({ Value t103936 = get(i_51063, NM(77), SITE(68604)); add(t103936, ({ const Value t103934[] = {K_51062, Value(480.0), Value(4.4), ({ const Value t103935[] = {Value(3.0)}; call(r_51065, undefined, t103935, uint32_t(1)); }), Value(dir_51067)}; call(G.run2_498, undefined, t103934, uint32_t(5)); })); }); Value z_51069 = get(i_51063, NM(133), SITE(68605)); double m3_51070 = ({ Value t103937 = get(K_51062, NM(196), SITE(68606)); (num(t103937) / num(add(z_51069, get(K_51062, NM(300), SITE(68607))))); }); Value X_51071 = ({ const Value t103938 = K_51062; ({ const Value t103939[] = {x_51068, z_51069}; invoke(t103938, NM(311), SITE(68608), t103939, uint32_t(2)); }); });
if ((less(X_51071, Value((num(get(get(K_51062, NM(107), SITE(68609)), NM(7), SITE(68610))) - (60.0 * m3_51070))), 0) || less(X_51071, add(get(K_51062, NM(315), SITE(68611)), Value((60.0 * m3_51070))), 1))) {
return undefined;
}
Value y_51072 = ({ const Value t103940 = K_51062; ({ const Value t103941[] = {get(R4_51066, NM(438), SITE(68612)), z_51069}; invoke(t103940, NM(312), SITE(68613), t103941, uint32_t(2)); }); }); Value P15_51073 = ({ const Value t103942[] = {K_51062, X_51071, y_51072, Value(m3_51070), get(T5_51064, NM(48), SITE(68614)), Value(dir_51067)}; call(G.pen_493, undefined, t103942, uint32_t(6)); }); Value wh_51074 = ({ const Value t103943 = T5_51064; ({ const Value t103944[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t103943, NM(255), SITE(68615), t103944, uint32_t(1)); }); });
(void)({ const double t103945 = 0.9; set(get(K_51062, NM(154), SITE(68616)), NM(177), Value(t103945), SITE(68617)); t103945; });
(void)({ const Value t103946[] = {K_51062, Value((num(X_51071) - ((dir_51067 * 25.0) * m3_51070))), y_51072, Value(m3_51070), Value(dir_51067), Value(22.0)}; call(G.wake_499, undefined, t103946, uint32_t(6)); });
(void)({ const Value t103947 = P15_51073; ({ const Value t103948[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t103949 = T5_51064; ({ const Value t103950[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t103949, NM(255), SITE(68618), t103950, uint32_t(1)); }); })}; invoke(t103947, NM(260), SITE(68619), t103948, uint32_t(2)); }); });
(void)({ const Value t103951 = P15_51073; ({ const Value t103952[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_51074}; invoke(t103951, NM(260), SITE(68620), t103952, uint32_t(2)); }); });
(void)({ const Value t103953 = P15_51073; ({ const Value t103954[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_51074}; invoke(t103953, NM(260), SITE(68621), t103954, uint32_t(2)); }); });
{ double a2_51075 = (-22.6);
for (; (a2_51075 < 16.0); (void)(a2_51075 = (a2_51075 + 2.6))) {
(void)({ const Value t103956 = P15_51073; ({ const Value t103957[] = {Value(a2_51075), Value(2.6), Value(2.0), Value(1.1), ({ const Value t103958[] = {K_51062, Value(0.1)}; call(G.pane_494, undefined, t103958, uint32_t(2)); }), Value(false)}; invoke(t103956, NM(107), SITE(68622), t103957, uint32_t(6)); }); });
} }
{ double a2_51076 = (-20.6);
for (; (a2_51076 < 8.0); (void)(a2_51076 = (a2_51076 + 2.6))) {
(void)({ const Value t103960 = P15_51073; ({ const Value t103961[] = {Value(a2_51076), Value(5.1), Value(2.0), Value(1.1), ({ const Value t103962[] = {K_51062, Value(0.1)}; call(G.pane_494, undefined, t103962, uint32_t(2)); }), Value(false)}; invoke(t103960, NM(107), SITE(68623), t103961, uint32_t(6)); }); });
} }
(void)({ const Value t103963 = P15_51073; ({ const Value t103964[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T5_51064, NM(48), SITE(68624)), Value(0.7)}; invoke(t103963, NM(261), SITE(68625), t103964, uint32_t(3)); }); });
{ double e_51077 = 0.0;
for (; (e_51077 < 14.0); (e_51077 = (e_51077 + 1.0))) {
if (((less(({ const Value t103966[] = {Value(10.0), Value(e_51077)}; call(r_51065, undefined, t103966, uint32_t(2)); }), Value(0.7), 0) && ({ Value t103968 = get(get(K_51062, NM(186), SITE(68626)), NM(367), SITE(68627)); less(t103968, Value((1.0 - (5.0 * num(({ const Value t103967[] = {Value(12.0), Value(e_51077)}; call(r_51065, undefined, t103967, uint32_t(2)); }))))), 1); })) && ({ Value t103970 = get(get(K_51062, NM(145), SITE(68628)), NM(128), SITE(68629)); less(t103970, Value((0.05 + (0.1 * num(({ const Value t103969[] = {Value(13.0), Value(e_51077)}; call(r_51065, undefined, t103969, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t103976 = get(K_51062, NM(154), SITE(68631)); ({ const Value t103975 = ({ const Value t103971 = T5_51064; ({ const Value t103972[] = {({ Value t103974 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t103974, double(i32((num(({ const Value t103973[] = {Value(11.0), Value(e_51077)}; call(r_51065, undefined, t103973, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t103971, NM(255), SITE(68630), t103972, uint32_t(1)); }); }); set(t103976, NM(25), t103975, SITE(68632)); t103975; }); });
(void)({ const Value t103977 = get(K_51062, NM(154), SITE(68633)); ({ const Value t103978[] = {({ const Value t103979 = P15_51073; ({ const Value t103980[] = {Value(((-20.5) + (e_51077 * 2.1)))}; invoke(t103979, NM(108), SITE(68634), t103980, uint32_t(1)); }); }), ({ const Value t103981 = P15_51073; ({ const Value t103982[] = {Value(8.0)}; invoke(t103981, NM(256), SITE(68635), t103982, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_51070))), Value(Jmax(1.2, (1.1 * m3_51070)))}; invoke(t103977, NM(44), SITE(68636), t103978, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t103983 = P15_51073; ({ const Value t103984[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_51074}; invoke(t103983, NM(107), SITE(68637), t103984, uint32_t(5)); }); });
(void)({ const Value t103985[] = {K_51062, Value((num(X_51071) - (25.0 * m3_51070))), add(X_51071, Value((25.0 * m3_51070))), y_51072, Value((1.4 * m3_51070))}; call(G.mirror2_500, undefined, t103985, uint32_t(5)); });
return undefined;
}
// rowers 11993
Value w7480(const Call& c) { Globals& G = *now_; (void)c;     Value K_51078 = c[0]; Value i_51079 = c[1]; Value T5_51080 = c[2]; 
const Value t103986 = T5_51080; needObject(t103986); Value r_51081 = get(t103986, NM(152), SITE(68638)); Value R4_51082 = ({ const Value t103987[] = {K_51078}; call(G.river_497, undefined, t103987, uint32_t(1)); });
if (((!truthy(R4_51082) || less(get(get(K_51078, NM(186), SITE(68639)), NM(367), SITE(68640)), Value((-2.5)), 0)) || less(get(get(K_51078, NM(145), SITE(68641)), NM(129), SITE(68642)), Value(8.0), 0))) {
return undefined;
}
double z_51083 = (130.0 + (30.0 * num(({ const Value t103988[] = {Value(1.0)}; call(r_51081, undefined, t103988, uint32_t(1)); })))); double dir_51084 = (less(({ const Value t103989[] = {Value(2.0)}; call(r_51081, undefined, t103989, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_51085 = ({ Value t103990 = get(K_51078, NM(196), SITE(68643)); (num(t103990) / num(add(Value(z_51083), get(K_51078, NM(300), SITE(68644))))); }); Value y_51086 = ({ const Value t103991 = K_51078; ({ const Value t103992[] = {get(R4_51082, NM(438), SITE(68645)), Value(z_51083)}; invoke(t103991, NM(312), SITE(68646), t103992, uint32_t(2)); }); }); double h4_51087 = Jmod(num(get(get(K_51078, NM(146), SITE(68647)), NM(147), SITE(68648))), 24.0); bool eight_51088 = ((h4_51087 < 10.0) || (h4_51087 > 16.5)); Value x_51089 = ({ Value t103995 = get(i_51079, NM(77), SITE(68649)); add(t103995, ({ const Value t103993[] = {K_51078, Value(400.0), Value((eight_51088 ? 4.6 : 1.4)), ({ const Value t103994[] = {Value(3.0)}; call(r_51081, undefined, t103994, uint32_t(1)); }), Value(dir_51084)}; call(G.run2_498, undefined, t103993, uint32_t(5)); })); }); const Value t103996 = K_51078; needObject(t103996); Value c2_51090 = get(t103996, NM(154), SITE(68650));
{ double b_51091 = 0.0;
for (; (b_51091 < (eight_51088 ? 1.0 : 4.0)); (b_51091 = (b_51091 + 1.0))) {
{
Value X_51092 = ({ const Value t103998 = K_51078; ({ const Value t103999[] = {Value((num(add(x_51089, Value((b_51091 * 9.0)))) - 12.0)), Value((z_51083 + (b_51091 * 3.0)))}; invoke(t103998, NM(311), SITE(68651), t103999, uint32_t(2)); }); }); double L3_51093 = (eight_51088 ? 17.6 : 4.4); double n3_51094 = (eight_51088 ? 9.0 : 1.0);
if ((less(X_51092, Value((num(get(get(K_51078, NM(107), SITE(68652)), NM(7), SITE(68653))) - 40.0)), 0) || less(X_51092, add(get(K_51078, NM(315), SITE(68654)), Value(40.0)), 1))) {
continue;
}
Value P15_51095 = ({ const Value t104000[] = {K_51078, X_51092, y_51086, Value(m3_51085), get(T5_51080, NM(48), SITE(68655)), Value(dir_51084)}; call(G.pen_493, undefined, t104000, uint32_t(6)); });
(void)({ const double t104001 = 0.7; set(get(K_51078, NM(154), SITE(68656)), NM(177), Value(t104001), SITE(68657)); t104001; });
(void)({ const Value t104002 = P15_51095; ({ const Value t104003[] = {listed({listed({Value(((-L3_51093) / 2.0)), Value(0.05)}), listed({Value((((-L3_51093) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L3_51093 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L3_51093 / 2.0)), Value(0.05)})}), ({ const Value t104004 = T5_51080; ({ const Value t104005[] = {(eight_51088 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t104006 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t104006, Jmod(b_51091, 3.0)); }))}; invoke(t104004, NM(255), SITE(68658), t104005, uint32_t(1)); }); })}; invoke(t104002, NM(260), SITE(68659), t104003, uint32_t(2)); }); });
double beat3_51096 = (({ Value t104007 = get(K_51078, NM(148), SITE(68660)); (num(t104007) * G.TAU10_488); }) / (eight_51088 ? 2.0 : 2.6)); double lean5_51097 = (0.34 * std::sin(beat3_51096));
{ double e_51098 = 0.0;
for (; (e_51098 < n3_51094); (e_51098 = (e_51098 + 1.0))) {
{
double a2_51099 = (eight_51088 ? ((-6.6) + (e_51098 * 1.55)) : 0.0);
(void)({ const Value t104009 = P15_51095; ({ const Value t104010[] = {listed({listed({listed({Value(a2_51099), Value(0.3)}), listed({Value((a2_51099 + lean5_51097)), Value(1.1)})})}), ({ const Value t104011 = T5_51080; ({ const Value t104012[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t104011, NM(255), SITE(68661), t104012, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_51085)))}; invoke(t104009, NM(261), SITE(68662), t104010, uint32_t(3)); }); });
(void)({ const Value t104015 = ({ const Value t104013 = T5_51080; ({ const Value t104014[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t104013, NM(255), SITE(68663), t104014, uint32_t(1)); }); }); set(c2_51090, NM(25), t104015, SITE(68664)); t104015; });
(void)({ const Value t104016 = c2_51090; invoke(t104016, NM(174), SITE(68665), nullptr, uint32_t(0)); });
(void)({ const Value t104017 = c2_51090; ({ const Value t104018[] = {({ const Value t104019 = P15_51095; ({ const Value t104020[] = {Value((a2_51099 + (lean5_51097 * 1.1)))}; invoke(t104019, NM(108), SITE(68666), t104020, uint32_t(1)); }); }), ({ const Value t104021 = P15_51095; ({ const Value t104022[] = {Value(1.28)}; invoke(t104021, NM(256), SITE(68667), t104022, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_51085))), Value(0.0), Value(G.TAU10_488)}; invoke(t104017, NM(190), SITE(68668), t104018, uint32_t(5)); }); });
(void)({ const Value t104023 = c2_51090; invoke(t104023, NM(176), SITE(68669), nullptr, uint32_t(0)); });
if ((e_51098 < 8.0)) {
{
double q2_51100 = (std::cos(beat3_51096) * 1.3);
(void)({ const Value t104024 = P15_51095; ({ const Value t104025[] = {listed({listed({listed({Value((a2_51099 + lean5_51097)), Value(0.75)}), listed({Value((a2_51099 + q2_51100)), Value((0.02 + ((std::sin(beat3_51096) > 0.0) ? 0.5 : 0.0)))})})}), get(T5_51080, NM(48), SITE(68670)), Value(0.7)}; invoke(t104024, NM(261), SITE(68671), t104025, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// function 12139
Value w7492(const Call& c) { (void)c;   const Value l_51193 = c.fn->held_()[0]; const Value g_51194 = c.fn->held_()[1]; const Value go4_51190 = c.fn->held_()[2]; const double up6_51192 = num(c.fn->held_()[3]);  Value j_51195 = c[0]; 
Value a2_51196 = element(l_51193, j_51195); Value b_51197 = element(g_51194, j_51195); Value m3_51198 = ({ const Value t104315 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t104316[] = {Value(function(w7493, "", 1, {a2_51196, b_51197, go4_51190}, 2))}; invoke(t104315, NM(16), SITE(68864), t104316, uint32_t(1)); }); }); Value n3_51199 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t104317 = m3_51198; ({ const Value t104318[] = {Value(function(w7494, "", 2, {n3_51199, Value(up6_51192)}, 2))}; invoke(t104317, NM(16), SITE(68865), t104318, uint32_t(1)); }); });
}
// fill 12164
Value w7503(const Call& c) { (void)c;   const Value K_51213 = c.fn->held_()[0];  Value q2_51254 = c[0]; 
return ({ const Value t104509 = K_51213; ({ const Value t104510[] = {({ const Value t104511 = K_51213; ({ const Value t104512[] = {({ const Value t104513 = get(K_51213, NM(186), SITE(69005)); ({ const Value t104514[] = {q2_51254}; invoke(t104513, NM(282), SITE(69006), t104514, uint32_t(1)); }); }), get(get(K_51213, NM(186), SITE(69007)), NM(78), SITE(69008)), Value((0.35 * num(get(get(K_51213, NM(186), SITE(69009)), NM(218), SITE(69010)))))}; invoke(t104511, NM(249), SITE(69011), t104512, uint32_t(3)); }); })}; invoke(t104509, NM(248), SITE(69012), t104510, uint32_t(1)); }); });
}
// function 12239
Value w7511(const Call& c) { (void)c;   const Value c2_51223 = c.fn->held_()[0];  const Value t104530 = listOf(c[0]); Value x_51306 = element(t104530, 0.0); Value y_51307 = element(t104530, 1.0); Value e_51308 = c[1]; 
return ({ const Value t104531 = c2_51223; const Value t104532 = element(t104531, (truthy(e_51308) ? TX(106) : TX(107))); ({ const Value t104533[] = {x_51306, y_51307}; call(t104532, t104531, t104533, uint32_t(2)); }); });
}
// warm16 13556
Value f7653(Value q3_51943, Value K_51923, Value P15_51931, Value L3_51928) { 
return ({ const Value t106150 = K_51923; ({ const Value t106151[] = {({ const Value t106152[] = {q3_51943}; call(P15_51931, undefined, t106152, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.5 * num(get(L3_51928, NM(218), SITE(70034)))))}; invoke(t106150, NM(249), SITE(70035), t106151, uint32_t(3)); }); });
}
// rim4 13581
Value f7658(Value Q4_51962, Value l_51963, Value c2_51936, Value S37_51929, Value K_51923, Value P15_51931, Value L3_51928) { 
(void)({ const Value t106188 = c2_51936; invoke(t106188, NM(174), SITE(70054), nullptr, uint32_t(0)); });
(void)({ const Value t106189 = l_51963; ({ const Value t106190[] = {Value(function(w7659, "", 2, {c2_51936, Q4_51962}, 2))}; invoke(t106189, NM(21), SITE(70055), t106190, uint32_t(1)); }); });
for (Walk t106191(({ const Value t106194 = ({ Arr* t106193 = array(1); spread(t106193, l_51963); Value{t106193}; }); invoke(t106194, NM(216), SITE(70056), nullptr, uint32_t(0)); })); t106191.next();) { const Value t106192 = listOf(t106191.now()); Value x_51967 = element(t106192, 0.0); Value y2_51968 = element(t106192, 1.0);
(void)({ const Value t106195 = c2_51936; ({ const Value t106196[] = {({ const Value t106197 = Q4_51962; ({ const Value t106198[] = {x_51967}; invoke(t106197, NM(108), SITE(70057), t106198, uint32_t(1)); }); }), ({ const Value t106199 = Q4_51962; ({ const Value t106200[] = {add(y2_51968, get(S37_51929, NM(221), SITE(70058)))}; invoke(t106199, NM(256), SITE(70059), t106200, uint32_t(1)); }); })}; invoke(t106195, NM(180), SITE(70060), t106196, uint32_t(2)); }); });
}
(void)({ const Value t106201 = c2_51936; invoke(t106201, NM(179), SITE(70061), nullptr, uint32_t(0)); });
(void)({ const Value t106207 = ({ const Value t106202 = K_51923; ({ const Value t106203[] = {({ const Value t106204 = K_51923; ({ const Value t106205[] = {({ const Value t106206[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; call(P15_51931, undefined, t106206, uint32_t(1)); }), listed({Value(200.0), Value(84.0), Value(58.0)}), Value((0.55 * num(get(L3_51928, NM(218), SITE(70062)))))}; invoke(t106204, NM(249), SITE(70063), t106205, uint32_t(3)); }); })}; invoke(t106202, NM(248), SITE(70064), t106203, uint32_t(1)); }); }); set(c2_51936, NM(25), t106207, SITE(70065)); t106207; });
(void)({ const Value t106208 = c2_51936; invoke(t106208, NM(176), SITE(70066), nullptr, uint32_t(0)); });
(void)({ const Value t106209 = c2_51936; invoke(t106209, NM(178), SITE(70067), nullptr, uint32_t(0)); });
return undefined;
}
// function 13768
Value w7683(const Call& c) { (void)c;   const Value ridge7_52104 = c.fn->held_()[0];  Value y_52110 = c[0]; 
return Value(less(y_52110, ridge7_52104, 0));
}
// function 14577
Value w7763(const Call& c) { Globals& G = *now_; (void)c;   const Value i_52514 = c.fn->held_()[0]; const Value K_52513 = c.fn->held_()[1]; const double w_52524 = num(c.fn->held_()[2]); const double h4_52523 = num(c.fn->held_()[3]);  Value a2_52545 = c[0]; 
return Value(({ double t107853 = f7760(a2_52545, K_52513, i_52514, w_52524); Jmax(t107853, ({ double t107852 = f7759(a2_52545, h4_52523, i_52514); (t107852 + ({ double t107851 = (11.0 + (7.0 * std::fabs(num(({ const Value t107850[] = {get(i_52514, NM(131), SITE(71144)), Value(9.0), Value((num(a2_52545) * 9.0))}; call(G.noise_229, undefined, t107850, uint32_t(3)); }))))); (t107851 * (1.0 - (num(a2_52545) * num(a2_52545)))); })); })); }));
}
// tr 17441
Value f7933(double b0_53958, double b1_53959, double w_53948, Value c2_53939, Value p_53945, Value m3_53943) { 

(void)({ const Value t112179 = c2_53939; invoke(t112179, NM(174), SITE(74008), nullptr, uint32_t(0)); });
(void)({ const Value t112180 = c2_53939; ({ const Value t112181[] = {Value(({ Value t112182 = get(p_53945, NM(7), SITE(74009)); (num(t112182) - f7934(b0_53958, w_53948)); })), Value(({ Value t112183 = get(p_53945, NM(8), SITE(74010)); (num(t112183) - (b0_53958 * num(m3_53943))); }))}; invoke(t112180, NM(181), SITE(74011), t112181, uint32_t(2)); }); });
(void)({ const Value t112184 = c2_53939; ({ const Value t112185[] = {Value(({ Value t112186 = get(p_53945, NM(7), SITE(74012)); (num(t112186) - f7934(b1_53959, w_53948)); })), Value(({ Value t112187 = get(p_53945, NM(8), SITE(74013)); (num(t112187) - (b1_53959 * num(m3_53943))); }))}; invoke(t112184, NM(180), SITE(74014), t112185, uint32_t(2)); }); });
(void)({ const Value t112188 = c2_53939; ({ const Value t112189[] = {({ Value t112190 = get(p_53945, NM(7), SITE(74015)); add(t112190, Value(f7934(b1_53959, w_53948))); }), Value(({ Value t112191 = get(p_53945, NM(8), SITE(74016)); (num(t112191) - (b1_53959 * num(m3_53943))); }))}; invoke(t112188, NM(180), SITE(74017), t112189, uint32_t(2)); }); });
(void)({ const Value t112192 = c2_53939; ({ const Value t112193[] = {({ Value t112194 = get(p_53945, NM(7), SITE(74018)); add(t112194, Value(f7934(b0_53958, w_53948))); }), Value(({ Value t112195 = get(p_53945, NM(8), SITE(74019)); (num(t112195) - (b0_53958 * num(m3_53943))); }))}; invoke(t112192, NM(180), SITE(74020), t112193, uint32_t(2)); }); });
(void)({ const Value t112196 = c2_53939; invoke(t112196, NM(179), SITE(74021), nullptr, uint32_t(0)); });
(void)({ const Value t112197 = c2_53939; invoke(t112197, NM(176), SITE(74022), nullptr, uint32_t(0)); });
return undefined;
}
// W9 17442
double f7934(double b_53961, double w_53948) { 
return (w_53948 * (1.12 - (0.1 * b_53961)));
}
// function 18569
Value w8019(const Call& c) { (void)c;     Value e_54273 = c[0]; 
return Value((less(get(e_54273, NM(348), SITE(74395)), Value(250.0), 1) && less(get(e_54273, NM(348), SITE(74396)), Value(285.0), 0)));
}
// function 19784
Value w8118(const Call& c) { (void)c;   const Value r_54823 = c.fn->held_()[0]; const Value a2_54819 = c.fn->held_()[1]; const Value b_54820 = c.fn->held_()[2]; const Value c2_54821 = c.fn->held_()[3]; Box* n3_54822 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_54826 = c[0]; 
return element(l_54826, std::floor(({ Value t114197 = f8116(a2_54819, b_54820, c2_54821, n3_54822); (num(t114197) * num(lengthOf(l_54826, SITE(75261)))); })));
}
// limb 21011
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54941 = c[0]; Value b_54942 = c[1]; Value p_54943 = c[2]; Value q2_54944 = c[3]; Value s2_54945 = c[4]; 
double dx_54946 = ({ Value t114337 = element(b_54942, 0.0); (num(t114337) - num(element(a2_54941, 0.0))); }); double dy_54947 = ({ Value t114338 = element(b_54942, 1.0); (num(t114338) - num(element(a2_54941, 1.0))); }); Value d_54948 = ({ const Value t114339[] = {({ const Value t114341 = ({ const Value t114340[] = {Value(dx_54946), Value(dy_54947)}; call(G.hypot_819, undefined, t114340, uint32_t(2)); }); truthy(t114341) ? t114341 : Value(0.000001); }), Value((num(add(p_54943, q2_54944)) * 0.999))}; call(G.min_817, undefined, t114339, uint32_t(2)); }); Value D10_54949 = ({ const Value t114343 = ({ const Value t114342[] = {Value(dx_54946), Value(dy_54947)}; call(G.hypot_819, undefined, t114342, uint32_t(2)); }); truthy(t114343) ? t114343 : Value(0.000001); }); double u_54950 = ({ double t114346 = ({ double t114345 = ({ double t114344 = (num(p_54943) * num(p_54943)); (t114344 - (num(q2_54944) * num(q2_54944))); }); (t114345 + (num(d_54948) * num(d_54948))); }); (t114346 / (2.0 * num(d_54948))); }); Value v_54951 = ({ const Value t114347[] = {({ const Value t114348[] = {Value(0.0), Value(((num(p_54943) * num(p_54943)) - (u_54950 * u_54950)))}; call(G.max_818, undefined, t114348, uint32_t(2)); })}; call(G.sqrt_820, undefined, t114347, uint32_t(1)); });
return listed({a2_54941, listed({Value(({ Value t114350 = ({ Value t114349 = element(a2_54941, 0.0); add(t114349, Value(((dx_54946 / num(D10_54949)) * u_54950))); }); (num(t114350) - (((dy_54947 / num(D10_54949)) * num(v_54951)) * num(s2_54945))); })), ({ Value t114352 = ({ Value t114351 = element(a2_54941, 1.0); add(t114351, Value(((dy_54947 / num(D10_54949)) * u_54950))); }); add(t114352, Value((((dx_54946 / num(D10_54949)) * num(v_54951)) * num(s2_54945)))); })}), listed({({ Value t114353 = element(a2_54941, 0.0); add(t114353, Value(((dx_54946 / num(D10_54949)) * num(d_54948)))); }), ({ Value t114354 = element(a2_54941, 1.0); add(t114354, Value(((dy_54947 / num(D10_54949)) * num(d_54948)))); })})});
}
// function 22041
Value w8207(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_55131 = c[0]; 
return ({ const Value t114832 = self; ({ const Value t114833[] = {q2_55131, Value(G.TAP_880), TX(6725)}; invoke(t114832, NM(2731), SITE(75734), t114833, uint32_t(3)); }); });
}
// function 22739
Value w8262(const Call& c) { (void)c;     Value q2_55354 = c[0]; 
return Value(!truthy(get(q2_55354, NM(605), SITE(76395))));
}
// function 23218
Value w8310(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_55591 = c.fn->held_()[0]; Box* far7_55592 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_55593 = c[0]; Value i_55594 = c[1]; 
if (({ double t116076 = std::fabs((num(get(q2_55593, NM(77), SITE(77077))) - num(s2_55591))); (t116076 > std::fabs((num(get(({ Value t116075 = get(self, NM(198), SITE(77078)); element(t116075, far7_55592->v); }), NM(77), SITE(77079))) - num(s2_55591)))); })) {
(void)(far7_55592->v = i_55594);
}
return undefined;
}
// sees 24481
Value w8419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56244 = c[0]; Value dir_56245 = c[1]; Value far7_56246 = c[2]; 
Value m3_56247 = far7_56246;
{ double x_56248 = 0.0;
for (; ({ double t117757 = x_56248; (t117757 < Jmin(num(m3_56247), 260.0)); }); (void)(x_56248 = (x_56248 + 20.0))) {
{
Value p_56249 = ({ const Value t117758 = get(get(self, NM(550), SITE(78776)), NM(105), SITE(78777)); ({ const Value t117759[] = {add(s2_56244, Value((num(dir_56245) * x_56248)))}; invoke(t117758, NM(53), SITE(78778), t117759, uint32_t(1)); }); });
if (truthy(get(p_56249, NM(471), SITE(78779)))) {
return Value(x_56248);
}
if (less(get(p_56249, NM(501), SITE(78780)), Value((1.0 / 760.0)), 1)) {
(void)(m3_56247 = Value(({ Value t117761 = m3_56247; Jmin(num(t117761), ({ double t117760 = x_56248; (t117760 + (6.3 / std::sqrt(num(get(p_56249, NM(501), SITE(78781)))))); })); })));
} else {
if (truthy(get(p_56249, NM(419), SITE(78782)))) {
(void)(m3_56247 = Value(({ Value t117762 = m3_56247; Jmin(num(t117762), (x_56248 + 150.0)); })));
}
}
}
} }
return m3_56247;
}
// home 24690
Value w8442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56340 = c[0]; Value lane3_56341 = c[1]; Value q2_56342 = c[2]; 
double edge5_56343 = (equal(get(o_56340, NM(158), SITE(79134)), TX(2016)) ? 0.4 : 0.0);
return (less(get(o_56340, NM(139), SITE(79138)), Value(0.0), 1) ? ({ const Value t118096 = lane3_56341; truthy(t118096) ? t118096 : Value((-edge5_56343)); }) : Value(((truthy(get(o_56340, NM(2789), SITE(79137))) ? (num(lane3_56341) - num(get(q2_56342, NM(250), SITE(79135)))) : Jmin((-1.0), (num(lane3_56341) - num(get(q2_56342, NM(250), SITE(79136)))))) - edge5_56343)));
}
// heavy 26194
Value w8568(const Call& c) { (void)c;      
return made(SHAPE(928), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// slap 26238
Value w8600(const Call& c) { Globals& G = *now_; (void)c;     Value t_56944 = c[0]; 
Value u_56945 = ({ const Value t120011[] = {t_56944, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_1015, undefined, t120011, uint32_t(4)); });
return made(SHAPE(1412), {({ const Value t120012[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_56945}; call(G.mid2_1016, undefined, t120012, uint32_t(3)); }), ({ const Value t120013[] = {G.E_1018, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_56945)))}; call(G.mid2_1016, undefined, t120013, uint32_t(3)); }), Value((0.1 * num(u_56945)))});
}
// function 27393
Value w8645(const Call& c) { Globals& G = *now_; (void)c;     Value __57075 = c[0]; Value i_57076 = c[1]; 
double x_57077 = ((-0.8) + (1.45 * num(({ const Value t120233[] = {Value(5.0), i_57076}; call(G.hash_228, undefined, t120233, uint32_t(2)); })))); double y_57078 = (0.42 + (0.58 * num(({ const Value t120234[] = {Value(6.0), i_57076}; call(G.hash_228, undefined, t120234, uint32_t(2)); })))); double r_57079 = (0.016 + (0.05 * Jpow(num(({ const Value t120235[] = {Value(7.0), i_57076}; call(G.hash_228, undefined, t120235, uint32_t(2)); })), 2.0)));
return glue({TX(1694), Value((x_57077 - r_57079)), TX(220), Value(y_57078), TX(1486), Value(r_57079), TX(220), Value(r_57079), TX(2639), Value((2.0 * r_57079)), TX(6760), Value(r_57079), TX(220), Value(r_57079), TX(2639), Value(((-2.0) * r_57079)), TX(6761)});
}
// function 30718
Value w8756(const Call& c) { (void)c;     Value a2_57541 = c[0]; Value b_57542 = c[1]; 
return Value(({ Value t121101 = element(b_57542, 1.0); (num(t121101) - num(element(a2_57541, 1.0))); }));
}
// function 31589
Value w8825(const Call& c) { (void)c;   const Value B13_57817 = c.fn->held_()[0]; const Value P15_57819 = c.fn->held_()[1];  Value q2_57829 = c[0]; Value e_57830 = c[1]; 
{ double g_57831 = 0.0;
for (; (g_57831 < 3.0); (g_57831 = (g_57831 + 1.0))) {
(void)({ const Value t122111 = B13_57817; ({ const Value t122112[] = {Value(({ double t122113 = ((-6.0) + (num(e_57830) * 1.05)); (t122113 + (g_57831 * 0.24)); })), Value((0.9 + (0.1 * double(i32(g_57831) & i32(1.0))))), Value(0.15), ({ const Value t122114[] = {q2_57829}; call(P15_57819, undefined, t122114, uint32_t(1)); })}; invoke(t122111, NM(246), SITE(82533), t122112, uint32_t(4)); }); });
} }
return undefined;
}
// function 37493
static Sleeper g9012(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58523 = c[0]; 
Value a2_58524 = ({ const Value t124937 = S37_58523; ({ const Value t124938[] = {({ const Value t124939 = S37_58523; ({ const Value t124940[] = {TX(762), TX(715), TX(943)}; invoke(t124939, NM(946), SITE(84730), t124940, uint32_t(3)); }); }), ({ const Value t124941 = S37_58523; ({ const Value t124942[] = {TX(12), TX(9)}; invoke(t124941, NM(946), SITE(84731), t124942, uint32_t(2)); }); })}; invoke(t124937, NM(947), SITE(84732), t124938, uint32_t(2)); }); }); Value b_58525 = ({ const Value t124943 = S37_58523; ({ const Value t124944[] = {TX(1279), add(get(S37_58523, NM(7), SITE(84733)), Value(0.6)), add(get(S37_58523, NM(133), SITE(84734)), Value(0.05))}; invoke(t124943, NM(954), SITE(84735), t124944, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t124945 = a2_58524; ({ const Value t124946[] = {get(S37_58523, NM(7), SITE(84736)), get(S37_58523, NM(133), SITE(84737))}; invoke(t124945, NM(945), SITE(84738), t124946, uint32_t(2)); }); })});
(void)({ const Value t124947 = S37_58523; ({ const Value t124948[] = {TX(2143), Value((-20.0)), a2_58524}; invoke(t124947, NM(930), SITE(84739), t124948, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t124949 = a2_58524; ({ const Value t124950[] = {TX(1170), Value(6.0), made(SHAPE(209), {Value(1.0)})}; invoke(t124949, NM(949), SITE(84740), t124950, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t124951 = a2_58524; ({ const Value t124952[] = {TX(807), Value(2.0)}; invoke(t124951, NM(949), SITE(84741), t124952, uint32_t(2)); }); })});
(void)({ const Value t124953 = S37_58523; ({ const Value t124954[] = {TX(2143), Value((-20.0)), a2_58524}; invoke(t124953, NM(930), SITE(84742), t124954, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t124955 = a2_58524; ({ const Value t124956[] = {TX(1170), Value(5.0), made(SHAPE(209), {Value(1.0)})}; invoke(t124955, NM(949), SITE(84743), t124956, uint32_t(3)); }); })});
if (truthy(({ const Value t124957 = S37_58523; ({ const Value t124958[] = {Value(0.12)}; invoke(t124957, NM(236), SITE(84744), t124958, uint32_t(1)); }); }))) {
{
(void)({ const Value t124959 = S37_58523; ({ const Value t124960[] = {TX(6824), Value((-8.0)), a2_58524}; invoke(t124959, NM(930), SITE(84745), t124960, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t124961 = a2_58524; ({ const Value t124962[] = {TX(983), Value(3.0)}; invoke(t124961, NM(949), SITE(84746), t124962, uint32_t(2)); }); })});
}
}
(void)({ const Value t124963 = S37_58523; ({ const Value t124964[] = {({ const Value t124965 = Value(function(w9013, "", 0, {a2_58524, b_58525}, 0)); call(t124965, undefined, nullptr, uint32_t(0)); })}; invoke(t124963, NM(332), SITE(84747), t124964, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124966 = a2_58524; invoke(t124966, NM(951), SITE(84748), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9012(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9012(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39436
Value w9159(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(956), SITE(86443))) ? Value(array()) : ({ const Value t127212 = ({ const Value t127210 = ({ const Value t127209 = self; invoke(t127209, NM(285), SITE(86440), nullptr, uint32_t(0)); }); ({ const Value t127211[] = {Value(function(w9160, "", 1, {}, 2))}; invoke(t127210, NM(52), SITE(86441), t127211, uint32_t(1)); }); }); ({ const Value t127213[] = {Value(function(w9161, "", 1, {self}, 2))}; invoke(t127212, NM(16), SITE(86442), t127213, uint32_t(1)); }); }));
}
// function 39688
Value w9207(const Call& c) { (void)c;   const Value like_59095 = c.fn->held_()[0];  Value a2_59111 = c[0]; Value b_59112 = c[1]; 
return Value(({ Value t127669 = ({ const Value t127667[] = {a2_59111}; call(like_59095, undefined, t127667, uint32_t(1)); }); (num(t127669) - num(({ const Value t127668[] = {b_59112}; call(like_59095, undefined, t127668, uint32_t(1)); }))); }));
}
// can 40133
Value w9289(const Call& c) { Globals& G = *now_; (void)c;     Value K_59535 = c[0]; Value a2_59536 = c[1]; Value x_59537 = c[2]; Value y_59538 = c[3]; Value m3_59539 = c[4]; Value t_59540 = c[5]; Value line8_59541 = c[6]; 
return ({ const Value t128368 = ({ const Value t128367[] = {K_59535, a2_59536, x_59537, y_59538, m3_59539, line8_59541}; call(G.pen2_1366, undefined, t128367, uint32_t(6)); }); ({ const Value t128369[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t128370[] = {({ const Value t128371 = get(a2_59536, NM(165), SITE(87419)); truthy(t128371) ? t128371 : TX(878); })}; call(t_59540, undefined, t128370, uint32_t(1)); })}; invoke(t128368, NM(107), SITE(87420), t128369, uint32_t(5)); }); });
}
// function 43551
Value w9441(const Call& c) { (void)c;   const Value S37_60414 = c.fn->held_()[0];  Value q2_60415 = c[0]; Value n3_60416 = c[1]; 
return Value(!truthy(({ const Value t130295 = S37_60414; ({ const Value t130296[] = {n3_60416}; invoke(t130295, NM(57), SITE(88751), t130296, uint32_t(1)); }); })));
}
// function 46661
Value w9471(const Call& c) { (void)c;     const Value t130515 = listOf(c[0]); Value x_60528 = element(t130515, 0.0); Value y_60529 = element(t130515, 1.0); 
return made(SHAPE(88), {Value((num(x_60528) / 100.0)), Value((num(y_60529) / 100.0))});
}
// laptop 48127
Value w9573(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_1738;
}
// television 48142
Value w9588(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_1722;
}
// function 48844
Value w9714(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_61177 = c.fn->held_()[0]; const Value ox_61189 = c.fn->held_()[1]; const Value oy_61190 = c.fn->held_()[2]; const Value foot8_61182 = c.fn->held_()[3]; const Value torn_61184 = c.fn->held_()[4]; const Value crisp_61183 = c.fn->held_()[5]; const Value base10_61187 = c.fn->held_()[6]; const Value hazy2_61188 = c.fn->held_()[7]; const Value Z6_61178 = c.fn->held_()[8]; const Value dark5_61185 = c.fn->held_()[9]; const Value high4_61186 = c.fn->held_()[10]; const Value C6_61179 = c.fn->held_()[11];  Value x_61191 = c[0]; Value y_61192 = c[1]; Value o_61193 = c[2]; 
Value s2_61194 = element(S37_61177, o_61193);
if (less(s2_61194, Value((-0.075)), 0)) {
{
(void)(G.A_1562 = (G.H2_1563 = (G.O_1564 = Value(0.0))));
(void)(G.F__1565 = Value(0.0));
return undefined;
}
}
(void)(G.F__1565 = ({ const Value t131737[] = {s2_61194, Value((-0.012)), Value(0.035)}; call(G.ease_227, undefined, t131737, uint32_t(3)); }));
Value g_61195 = ({ const Value t131738[] = {add(Value((num(x_61191) * 0.95)), ox_61189), add(Value((num(y_61192) * 0.95)), oy_61190)}; call(G.wo_1561, undefined, t131738, uint32_t(2)); }); Value f3_61196 = ({ const Value t131739[] = {add(Value((num(x_61191) * 1.3)), ox_61189), add(Value((num(y_61192) * 1.3)), oy_61190)}; call(G.fb_1560, undefined, t131739, uint32_t(2)); }); Value f22_61197 = ({ const Value t131740[] = {add(Value((num(x_61191) * 4.3)), oy_61190), add(Value((num(y_61192) * 4.3)), ox_61189)}; call(G.fb_1560, undefined, t131740, uint32_t(2)); }); Value f32_61198 = ({ const Value t131741[] = {add(Value((num(x_61191) * 9.1)), ox_61189), add(Value((num(y_61192) * 9.1)), oy_61190)}; call(G.fb_1560, undefined, t131741, uint32_t(2)); }); double low9_61199 = (1.0 - num(({ const Value t131742[] = {y_61192, foot8_61182, add(foot8_61182, Value(0.22))}; call(G.ease_227, undefined, t131742, uint32_t(3)); }))); Value t_61200 = ({ const Value t131743[] = {add(torn_61184, Value((0.5 * low9_61199)))}; call(G.clamp4_224, undefined, t131743, uint32_t(1)); }); double q2_61201 = (num(({ Value t131746 = ({ Value t131745 = ({ Value t131744 = add(s2_61194, Value((0.012 * (num(g_61195) - 0.52)))); add(t131744, Value(((0.012 + (0.022 * num(t_61200))) * num(f22_61197)))); }); add(t131745, Value(((0.008 + (0.008 * num(t_61200))) * num(f32_61198)))); }); add(t131746, Value((num(torn_61184) * ((0.05 * num(f3_61196)) - 0.012)))); })) - (0.01 * low9_61199)); double e_61202 = ({ double t131747 = ((0.022 + (0.035 * (1.0 - num(crisp_61183)))) + (0.055 * low9_61199)); (t131747 + (0.045 * num(torn_61184))); });
(void)(G.A_1562 = Value(({ double t131761 = ({ double t131758 = ({ Value t131754 = ({ const Value t131748[] = {Value(q2_61201), Value((-0.004)), Value(e_61202)}; call(G.ease_227, undefined, t131748, uint32_t(3)); }); Jmax(num(t131754), ({ double t131753 = (0.42 * num(({ const Value t131749[] = {({ Value t131750 = add(s2_61194, Value((0.03 * num(f3_61196)))); add(t131750, Value((0.034 * num(f22_61197)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_227, undefined, t131749, uint32_t(3)); }))); (t131753 * num(({ const Value t131751[] = {({ Value t131752 = add(Value(0.55), f3_61196); add(t131752, Value((0.8 * num(f22_61197)))); })}; call(G.clamp4_224, undefined, t131751, uint32_t(1)); }))); })); }); (t131758 * num(({ const Value t131755[] = {y_61192, Value(({ double t131756 = (num(foot8_61182) - 0.016); (t131756 + (num(base10_61187) * num(f3_61196))); })), ({ Value t131757 = add(foot8_61182, Value(0.03)); add(t131757, Value((num(base10_61187) * num(add(Value(1.4), f3_61196))))); })}; call(G.ease_227, undefined, t131755, uint32_t(3)); }))); }); (t131761 * num(({ const Value t131759[] = {Value((1.0 - num(hazy2_61188))), Value(1.0), ({ const Value t131760[] = {y_61192, foot8_61182, add(foot8_61182, Value(0.3))}; call(G.ease_227, undefined, t131760, uint32_t(3)); })}; call(G.mix3_225, undefined, t131759, uint32_t(3)); }))); })));
(void)(G.H2_1563 = ({ Value t131763 = ({ Value t131762 = element(Z6_61178, o_61193); add(t131762, Value((0.004 * num(g_61195)))); }); add(t131763, Value((0.01 * num(f3_61196)))); }));
(void)(G.O_1564 = ({ const Value t131764[] = {({ Value t131770 = ({ Value t131769 = ({ Value t131768 = ({ double t131767 = (num(dark5_61185) * (1.0 - num(({ const Value t131765[] = {y_61192, foot8_61182, add(foot8_61182, high4_61186)}; call(G.ease_227, undefined, t131765, uint32_t(3)); })))); add(Value(t131767), ({ const Value t131766[] = {element(C6_61179, o_61193)}; call(G.clamp4_224, undefined, t131766, uint32_t(1)); })); }); add(t131768, Value((0.5 * Jmin(0.0, num(element(C6_61179, o_61193)))))); }); add(t131769, Value((0.05 * (1.0 - num(g_61195))))); }); add(t131770, Value((0.1 * num(f3_61196)))); })}; call(G.clamp4_224, undefined, t131764, uint32_t(1)); }));
return undefined;
}
// function 49279
Value w9761(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_61707 = c.fn->held_()[0]; const Value s1_61708 = c.fn->held_()[1]; const Value ph_61706 = c.fn->held_()[2];  Value U2_61709 = c[0]; Value Z6_61710 = c[1]; Value lod_61711 = c[2]; 
Value m3_61712 = ({ const Value t132416[] = {add(Value((num(U2_61709) * 0.035)), s0_61707), ({ Value t132417 = add(Value((num(Z6_61710) * 0.06)), s1_61708); add(t132417, Value((num(ph_61706) * 0.006))); })}; call(G.fb_1560, undefined, t132416, uint32_t(2)); }); Value n3_61713 = ({ const Value t132418[] = {add(Value((num(U2_61709) * 0.16)), s1_61708), Value(({ double t132419 = (num(Z6_61710) * 0.3); (t132419 + (0.2 * num(m3_61712))); }))}; call(G.fb_1560, undefined, t132418, uint32_t(2)); }); Value f3_61714 = ({ const Value t132420[] = {Value(({ double t132421 = (num(U2_61709) * 0.1); (t132421 + (0.3 * num(m3_61712))); })), add(Value((num(Z6_61710) * 1.5)), s0_61707)}; call(G.fb_1560, undefined, t132420, uint32_t(2)); }); Value band6_61715 = ({ const Value t132422[] = {({ const Value t132423[] = {add(Value((num(U2_61709) * 0.045)), s1_61708), add(Value(({ double t132424 = (num(Z6_61710) * 0.1); (t132424 + (0.25 * num(m3_61712))); })), s0_61707)}; call(G.fb_1560, undefined, t132423, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_227, undefined, t132422, uint32_t(3)); }); double y_61716 = ({ double t132426 = ({ double t132425 = (num(Z6_61710) * 1.0); (t132425 + (2.2 * num(m3_61712))); }); (t132426 + (0.22 * num(U2_61709))); }); double w_61717 = (0.5 + (0.5 * std::sin(((y_61716 * 13.0) + (3.5 * num(n3_61713)))))); double w2_61718 = (0.5 + (0.5 * std::sin(({ double t132428 = (({ double t132427 = (num(Z6_61710) * 0.8); (t132427 - (num(U2_61709) * 0.8)); }) * 15.0); (t132428 + (9.0 * num(m3_61712))); })))); Value side7_61719 = ({ const Value t132429[] = {({ const Value t132430[] = {Value(((num(U2_61709) * 0.08) - num(s0_61707))), Value((num(Z6_61710) * 0.08))}; call(G.fb_1560, undefined, t132430, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_227, undefined, t132429, uint32_t(3)); });
(void)(G.A_1562 = ({ const Value t132431[] = {Value(({ double t132437 = ((({ double t132435 = ({ double t132434 = ({ double t132433 = (0.16 + ({ double t132432 = ((0.42 * Jpow(w_61717, 1.6)) * num(lod_61711)); (t132432 * (1.0 - (0.6 * num(side7_61719)))); })); (t132433 + (((0.3 * Jpow(w2_61718, 2.0)) * num(lod_61711)) * num(side7_61719))); }); (t132434 + (0.55 * num(f3_61714))); }); (t132435 + (0.3 * num(n3_61713))); }) * num(band6_61715)) * 1.35); (t132437 * num(({ const Value t132436[] = {Z6_61710, Value(2.7), Value(5.5)}; call(G.ease_227, undefined, t132436, uint32_t(3)); }))); }))}; call(G.clamp4_224, undefined, t132431, uint32_t(1)); }));
(void)(G.H2_1563 = Value(0.0));
(void)(G.O_1564 = Value((0.45 * (1.0 - num(G.A_1562)))));
return undefined;
}
// parasol 51458
Value w9876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62285 = c[0]; Value e_62286 = c[1]; Value c2_62287 = c[2]; Value P15_62288 = c[3]; Value t_62289 = c[4]; 
(void)({ const Value t134383 = c2_62287; ({ const Value t134384[] = {Value(((num(t_62289) * num(get(e_62286, NM(559), SITE(91238)))) * 0.6))}; invoke(t134383, NM(583), SITE(91239), t134384, uint32_t(1)); }); });
(void)({ const Value t134385 = c2_62287; const Value t134387 = get(t134385, NM(177), SITE(91240)); const double t134388 = (num(t134387) * 1.5); set(t134385, NM(177), Value(t134388), SITE(91241)); t134388; });
(void)({ const Value t134389 = c2_62287; invoke(t134389, NM(174), SITE(91242), nullptr, uint32_t(0)); });
(void)({ const Value t134390 = c2_62287; ({ const Value t134391[] = {Value(0.0), Value(0.4)}; invoke(t134390, NM(181), SITE(91243), t134391, uint32_t(2)); }); });
(void)({ const Value t134392 = c2_62287; ({ const Value t134393[] = {Value(0.0), Value((-1.7))}; invoke(t134392, NM(180), SITE(91244), t134393, uint32_t(2)); }); });
(void)({ const Value t134394 = c2_62287; invoke(t134394, NM(178), SITE(91245), nullptr, uint32_t(0)); });
(void)({ const Value t134395[] = {c2_62287, Value(1.25), Value(0.55)}; call(G.awning_1661, undefined, t134395, uint32_t(3)); });
(void)({ const Value t134397 = ({ const Value t134396[] = {(less(get(e_62286, NM(1018), SITE(91246)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_62288, undefined, t134396, uint32_t(1)); }); set(c2_62287, NM(25), t134397, SITE(91247)); t134397; });
(void)({ const Value t134398 = c2_62287; invoke(t134398, NM(176), SITE(91248), nullptr, uint32_t(0)); });
(void)({ const Value t134399 = c2_62287; invoke(t134399, NM(178), SITE(91249), nullptr, uint32_t(0)); });
return undefined;
}
// can 53617
Value w10057(const Call& c) { (void)c;     Value p_63705 = c[0]; Value t137522 = c[1]; if (t137522.undef()) t137522 = TX(7115); Value c2_63706 = t137522; 
(void)({ const Value t137523 = p_63705; ({ const Value t137524[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_63706, Value(1.0), Value(0.01)}; invoke(t137523, NM(152), SITE(93687), t137524, uint32_t(7)); }); });
(void)({ const Value t137525 = p_63705; ({ const Value t137526[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1712), Value(0.0)}; invoke(t137525, NM(152), SITE(93688), t137526, uint32_t(6)); }); });
return undefined;
}
// extinguisher 53716
Value w10067(const Call& c) { Globals& G = *now_; (void)c;     Value p_63746 = c[0]; Value t137674 = c[1]; if (t137674.undef()) t137674 = Value(object()); Value s2_63747 = t137674; 
(void)({ const Value t137675 = p_63746; ({ const Value t137676[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3729), Value(1.0), Value(0.035)}; invoke(t137675, NM(152), SITE(93772), t137676, uint32_t(7)); }); });
(void)({ const Value t137677 = p_63746; ({ const Value t137678[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK5_1688}; invoke(t137677, NM(152), SITE(93773), t137678, uint32_t(5)); }); });
(void)({ const Value t137679 = p_63746; ({ const Value t137680[] = {TX(7152), Value(0.0), G.BLACK5_1688, Value(0.018)}; invoke(t137679, NM(232), SITE(93774), t137680, uint32_t(4)); }); });
(void)({ const Value t137681 = p_63746; ({ const Value t137682[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2491), Value(0.7)}; invoke(t137681, NM(152), SITE(93775), t137682, uint32_t(6)); }); });
(void)({ const Value t137683 = p_63746; ({ const Value t137684[] = {({ const Value t137685 = get(s2_63747, NM(37), SITE(93776)); truthy(t137685) ? t137685 : TX(7153); }), Value(0.078), Value(0.225), Value(0.02), TX(3868), TX(11), Value(600.0)}; invoke(t137683, NM(147), SITE(93777), t137684, uint32_t(7)); }); });
(void)({ const Value t137686 = p_63746; ({ const Value t137687[] = {({ const Value t137688 = get(s2_63747, NM(411), SITE(93778)); truthy(t137688) ? t137688 : TX(7154); }), Value(0.078), Value(0.18), Value(0.036), G.RED7_1689}; invoke(t137686, NM(147), SITE(93779), t137687, uint32_t(5)); }); });
return undefined;
}
// still 54219
Value w10148(const Call& c) { Globals& G = *now_; (void)c;     Value x_63969 = c[0]; Value V4_63970 = c[1]; Value P15_63971 = c[2]; Value s2_63972 = c[3]; 
const Value t138204 = V4_63970; needObject(t138204); Value k_63973 = get(t138204, NM(158), SITE(94073)); Value X_63974 = get(t138204, NM(108), SITE(94074)); Value g_63975 = get(t138204, NM(8), SITE(94075)); Value w_63976 = get(t138204, NM(4), SITE(94076)); Value h4_63977 = get(t138204, NM(197), SITE(94077)); Value B13_63978 = get(V4_63970, NM(113), SITE(94078)); Value R4_63979 = ({ const Value t138205[] = {Value(37.0)}; call(G.rng_1748, undefined, t138205, uint32_t(1)); }); Value p_63980 = ({ const Value t138206[] = {x_63969, k_63973}; construct(G.Pen2_1682, t138206, uint32_t(2)); }); double L3_63981 = (num(w_63976) / num(k_63973));
Value G17_63982 = ({ const Value t138207 = x_63969; ({ const Value t138208[] = {Value(0.0), Value(0.0), Value(0.0), B13_63978}; invoke(t138207, NM(280), SITE(94079), t138208, uint32_t(4)); }); });
(void)({ const Value t138209 = G17_63982; ({ const Value t138210[] = {Value(0.0), TX(7297)}; invoke(t138209, NM(43), SITE(94080), t138210, uint32_t(2)); }); });
(void)({ const Value t138211 = G17_63982; ({ const Value t138212[] = {Value(1.0), TX(7298)}; invoke(t138211, NM(43), SITE(94081), t138212, uint32_t(2)); }); });
(void)({ const Value t138213 = G17_63982; set(x_63969, NM(25), t138213, SITE(94082)); t138213; });
(void)({ const Value t138214 = x_63969; ({ const Value t138215[] = {Value(0.0), Value(0.0), w_63976, B13_63978}; invoke(t138214, NM(44), SITE(94083), t138215, uint32_t(4)); }); });
(void)({ const Value t138216 = p_63980; ({ const Value t138217[] = {Value(0.0), B13_63978, Value(function(w10149, "", 1, {Value(L3_63981), R4_63979}, 2))}; invoke(t138216, NM(53), SITE(94084), t138217, uint32_t(3)); }); });
(void)(G17_63982 = ({ const Value t138218 = x_63969; ({ const Value t138219[] = {Value(0.0), B13_63978, Value(0.0), g_63975}; invoke(t138218, NM(280), SITE(94085), t138219, uint32_t(4)); }); }));
(void)({ const Value t138220 = G17_63982; ({ const Value t138221[] = {Value(0.0), TX(7299)}; invoke(t138220, NM(43), SITE(94086), t138221, uint32_t(2)); }); });
(void)({ const Value t138222 = G17_63982; ({ const Value t138223[] = {Value(1.0), TX(7300)}; invoke(t138222, NM(43), SITE(94087), t138223, uint32_t(2)); }); });
(void)({ const Value t138224 = G17_63982; set(x_63969, NM(25), t138224, SITE(94088)); t138224; });
(void)({ const Value t138225 = x_63969; ({ const Value t138226[] = {Value(0.0), B13_63978, w_63976, Value((num(h4_63977) - num(B13_63978)))}; invoke(t138225, NM(44), SITE(94089), t138226, uint32_t(4)); }); });
{ double n3_63990 = 0.0;
for (; (n3_63990 < (L3_63981 * 110.0)); (n3_63990 = (n3_63990 + 1.0))) {
{
(void)({ const Value t138228 = (less(call(R4_63979, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(7301) : TX(7302)); set(x_63969, NM(25), t138228, SITE(94090)); t138228; });
(void)({ const Value t138229 = x_63969; ({ const Value t138230[] = {Value((num(call(R4_63979, undefined, nullptr, uint32_t(0))) * num(w_63976))), add(B13_63978, Value(({ Value t138231 = call(R4_63979, undefined, nullptr, uint32_t(0)); (num(t138231) * (num(h4_63977) - num(B13_63978))); }))), Value(2.0), Value(1.4)}; invoke(t138229, NM(44), SITE(94091), t138230, uint32_t(4)); }); });
}
} }
(void)({ const Value t138232 = TX(7303); set(x_63969, NM(173), t138232, SITE(94092)); t138232; });
for (Walk t138233(listed({Value(0.2), Value(0.04)})); t138233.next();) { Value y_63991 = t138233.now();
{
(void)({ const double t138234 = (0.1 * num(k_63973)); set(x_63969, NM(177), Value(t138234), SITE(94093)); t138234; });
(void)({ const Value t138235 = x_63969; invoke(t138235, NM(174), SITE(94094), nullptr, uint32_t(0)); });
(void)({ const Value t138236 = x_63969; ({ const Value t138237[] = {Value(0.0), Value((num(g_63975) - (num(y_63991) * num(k_63973))))}; invoke(t138236, NM(181), SITE(94095), t138237, uint32_t(2)); }); });
(void)({ const Value t138238 = x_63969; ({ const Value t138239[] = {({ const Value t138240[] = {Value((num(get(P15_63971, NM(356), SITE(94096))) - 0.5))}; call(X_63974, undefined, t138240, uint32_t(1)); }), Value((num(g_63975) - (num(y_63991) * num(k_63973))))}; invoke(t138238, NM(180), SITE(94097), t138239, uint32_t(2)); }); });
(void)({ const Value t138241 = x_63969; invoke(t138241, NM(178), SITE(94098), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 55645
Value w10213(const Call& c) { (void)c;     Value r_64328 = c[0]; 
return element(r_64328, 0.0);
}
// crown 56819
Value w10281(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64705 = c[0]; Value w_64706 = c[1]; Value lo_64707 = c[2]; 
Value l_64708 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_64707, Value(0.08))})}); Value cy_64709 = add(lo_64707, Value(((1.0 - num(lo_64707)) * 0.46))); double ry_64710 = ((1.0 - num(lo_64707)) * 0.54); double nb_64711 = (6.0 + Jmod(num(s2_64705), 3.0)); Value B13_64712 = Value(array());
{ double i_64713 = 0.0;
for (; (i_64713 < nb_64711); (i_64713 = (i_64713 + 1.0))) {
{
double a2_64714 = (({ double t139742 = G.TAU34_1876; (t139742 * ({ double t139741 = i_64713; (t139741 + (0.6 * num(({ const Value t139740[] = {s2_64705, Value(i_64713)}; call(G.hash_228, undefined, t139740, uint32_t(2)); })))); })); }) / nb_64711); double d_64715 = (0.42 + (0.16 * num(({ const Value t139743[] = {s2_64705, Value(i_64713), Value(2.0)}; call(G.hash_228, undefined, t139743, uint32_t(3)); }))));
(void)({ const Value t139744 = B13_64712; ({ const Value t139745[] = {listed({Value((std::cos(a2_64714) * d_64715)), Value(((std::sin(a2_64714) * d_64715) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t139746[] = {s2_64705, Value(i_64713), Value(3.0)}; call(G.hash_228, undefined, t139746, uint32_t(3)); })))))})}; invoke(t139744, NM(2), SITE(95095), t139745, uint32_t(1)); }); });
}
} }
{ double i_64716 = 0.0;
for (; (i_64716 <= 30.0); (i_64716 = (i_64716 + 1.0))) {
{
double a2_64717 = ((((-M_PI) / 2.0) - 0.16) - (({ double t139748 = (G.TAU34_1876 - 0.32); (t139748 * i_64716); }) / 30.0)); double u_64718 = std::cos(a2_64717); double v_64719 = std::sin(a2_64717);
double r_64720 = 0.5;
for (Walk t139749(B13_64712); t139749.next();) { const Value t139750 = listOf(t139749.now()); Value x_64721 = element(t139750, 0.0); Value y_64722 = element(t139750, 1.0); Value q2_64723 = element(t139750, 2.0);
{
double p_64724 = ({ double t139751 = (num(x_64721) * u_64718); (t139751 + (num(y_64722) * v_64719)); }); double e_64725 = ({ double t139753 = (num(q2_64723) * num(q2_64723)); (t139753 - (({ double t139752 = (num(x_64721) * num(x_64721)); (t139752 + (num(y_64722) * num(y_64722))); }) - (p_64724 * p_64724))); });
if ((e_64725 > 0.0)) {
(void)(r_64720 = Jmax(r_64720, (p_64724 + std::sqrt(e_64725))));
}
}
}
(void)({ const Value t139754 = l_64708; ({ const Value t139755[] = {listed({Value((({ double t139756 = (u_64718 * num(w_64706)); (t139756 * r_64720); }) * 1.05)), add(cy_64709, Value((((v_64719 * ry_64710) * r_64720) * ((v_64719 < 0.0) ? 0.86 : 1.0))))})}; invoke(t139754, NM(2), SITE(95096), t139755, uint32_t(1)); }); });
}
} }
(void)({ const Value t139757 = l_64708; ({ const Value t139758[] = {listed({Value(0.02), add(lo_64707, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t139757, NM(2), SITE(95097), t139758, uint32_t(3)); }); });
(void)({ const Value t139759 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_64707, Value(0.05))}), listed({Value(0.02), add(lo_64707, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_64708, NM(224), t139759, SITE(95098)); t139759; });
return l_64708;
}
// turning 56966
Value w10300(const Call& c) { (void)c;     Value l_64835 = c[0]; 
return ({ const Value t139891 = l_64835; ({ const Value t139892[] = {Value(function(w10301, "", 3, {l_64835}, 2)), Value(0.0)}; invoke(t139891, NM(459), SITE(95145), t139892, uint32_t(2)); }); });
}
// at15 63103
Value f10474(double X_65886, Value K_65823) { 
return ({ const Value t142603 = get(K_65823, NM(144), SITE(96767)); ({ const Value t142604[] = {Value(X_65886), Value(function(w10475, "", 1, {}, 2))}; invoke(t142603, NM(317), SITE(96768), t142604, uint32_t(2)); }); });
}
// function 64512
Value w10609(const Call& c) { (void)c;   const Value h4_66408 = c.fn->held_()[0];  Value i_66409 = c[0]; 
return ({ const Value t143675[] = {({ const Value t143676 = h4_66408; ({ const Value t143677[] = {i_66409, add(i_66409, Value(2.0))}; invoke(t143676, NM(226), SITE(97457), t143677, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(97456)), undefined, t143675, uint32_t(2)); });
}
// wagons 66028
Value w10752(const Call& c) { Globals& G = *now_; (void)c;     Value K_67238 = c[0]; Value q2_67239 = c[1]; Value T5_67240 = c[2]; 
{ double j_67241 = 0.0;
for (; (j_67241 < 3.0); (j_67241 = (j_67241 + 1.0))) {
{
Value X_67242 = ({ Value t146085 = ({ Value t146084 = get(q2_67239, NM(77), SITE(98975)); add(t146084, Value((j_67241 * 9.0))); }); add(t146085, Value((3.0 * std::sin((num(get(K_67238, NM(148), SITE(98976))) * 0.01))))); }); const Value t146088 = listOf(({ const Value t146086 = T5_67240; ({ const Value t146087[] = {X_67242}; invoke(t146086, NM(53), SITE(98977), t146087, uint32_t(1)); }); })); Value x_67243 = element(t146088, 0.0); Value y_67244 = element(t146088, 1.0); Value P15_67245 = ({ const Value t146089[] = {K_67238, x_67243, y_67244, get(T5_67240, NM(250), SITE(98978)), get(T5_67240, NM(254), SITE(98979))}; call(G.pen4_2079, undefined, t146089, uint32_t(5)); });
(void)({ const Value t146090 = P15_67245; ({ const Value t146091[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t146092 = T5_67240; ({ const Value t146093[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t146092, NM(176), SITE(98980), t146093, uint32_t(1)); }); })}; invoke(t146090, NM(260), SITE(98981), t146091, uint32_t(2)); }); });
(void)({ const Value t146094 = P15_67245; ({ const Value t146095[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t146096 = T5_67240; ({ const Value t146097[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t146096, NM(176), SITE(98982), t146097, uint32_t(1)); }); })}; invoke(t146094, NM(260), SITE(98983), t146095, uint32_t(2)); }); });
(void)({ const Value t146098 = P15_67245; ({ const Value t146099[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t146100 = K_67238; ({ const Value t146101[] = {G.BLACK8_2074, Value(0.25)}; invoke(t146100, NM(248), SITE(98984), t146101, uint32_t(2)); }); }), Value(0.8)}; invoke(t146098, NM(261), SITE(98985), t146099, uint32_t(3)); }); });
for (Walk t146102(listed({Value((-1.3)), Value(1.2)})); t146102.next();) { Value a2_67246 = t146102.now();
{
(void)({ const Value t146103 = P15_67245; ({ const Value t146104[] = {a2_67246, Value(0.6), Value(0.6), null, Value(true)}; invoke(t146103, NM(246), SITE(98986), t146104, uint32_t(5)); }); });
(void)({ const Value t146105 = P15_67245; ({ const Value t146106[] = {({ const Value t146107 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t146108[] = {Value(function(w10753, "", 1, {a2_67246}, 2))}; invoke(t146107, NM(16), SITE(98987), t146108, uint32_t(1)); }); }), get(T5_67240, NM(254), SITE(98988)), Value(0.7)}; invoke(t146105, NM(261), SITE(98989), t146106, uint32_t(3)); }); });
}
}
(void)({ const Value t146109 = K_67238; ({ const Value t146110[] = {TX(1033), add(X_67242, Value(3.9)), get(q2_67239, NM(133), SITE(98990)), made(SHAPE(1666), {Value(1.0), Value((truthy(j_67241) ? 1.0 : 0.0)), TX(7522), TX(611), ({ Value t146111 = get(K_67238, NM(148), SITE(98991)); add(t146111, Value(j_67241)); })})}; invoke(t146109, NM(973), SITE(98992), t146110, uint32_t(4)); }); });
(void)({ const Value t146112 = P15_67245; ({ const Value t146113[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t146114 = T5_67240; ({ const Value t146115[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t146114, NM(176), SITE(98993), t146115, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T5_67240, NM(250), SITE(98994))))))}; invoke(t146112, NM(261), SITE(98995), t146113, uint32_t(3)); }); });
}
} }
(void)({ const Value t146116 = K_67238; ({ const Value t146117[] = {Value((num(get(q2_67239, NM(77), SITE(98996))) - 4.0)), Value((num(get(q2_67239, NM(133), SITE(98997))) - 1.0)), ({ Obj* t146118 = object(2); copyInto(t146118, ({ const Value t146119[] = {K_67238, Value(Jmod(num(get(q2_67239, NM(135), SITE(98998))), 50.0))}; call(G.cowboy_2118, undefined, t146119, uint32_t(2)); })); t146118->put(NM(138), TX(1015)); Value{t146118}; })}; invoke(t146116, NM(151), SITE(98999), t146117, uint32_t(3)); }); });
return undefined;
}
// function 66322
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67330 = c[0]; Value i_67331 = c[1]; 
return ({ const Value t146370[] = {q2_67330, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_67331), Value(0.6)}; call(G.mix3_225, undefined, t146370, uint32_t(3)); });
}
// function 67203
Value w10842(const Call& c) { Globals& G = *now_; (void)c;     const Value t146748 = listOf(c[0]); Value k_67616 = element(t146748, 0.0); Value f3_67617 = element(t146748, 1.0); 
return listed({k_67616, (truthy(({ const Value t146751 = G.FLOAT2_2188; ({ const Value t146752[] = {k_67616}; invoke(t146751, NM(292), SITE(99347), t146752, uint32_t(1)); }); })) ? f3_67617 : ({ const Value t146749 = global(NM(50), SITE(99345)); ({ const Value t146750[] = {Value(function(w10843, "", 3, {f3_67617}, 2)), made(SHAPE(882), {f3_67617})}; invoke(t146749, NM(443), SITE(99346), t146750, uint32_t(2)); }); }))});
}
// function 68978
Value w10976(const Call& c) { (void)c;   const Value K_68262 = c.fn->held_()[0]; const Value P15_68265 = c.fn->held_()[1];  const Value t148347 = listOf(c[0]); Value a2_68281 = element(t148347, 0.0); Value b_68282 = element(t148347, 1.0); Value e_68283 = c[1]; 
return ({ const Value t148348 = get(K_68262, NM(154), SITE(100296)); const Value t148349 = element(t148348, (truthy(e_68283) ? TX(106) : TX(107))); ({ const Value t148350[] = {({ const Value t148351 = P15_68265; ({ const Value t148352[] = {a2_68281}; invoke(t148351, NM(108), SITE(100297), t148352, uint32_t(1)); }); }), ({ const Value t148353 = P15_68265; ({ const Value t148354[] = {b_68282}; invoke(t148353, NM(256), SITE(100298), t148354, uint32_t(1)); }); })}; call(t148349, t148348, t148350, uint32_t(2)); }); });
}
// function 69153
Value w10993(const Call& c) { (void)c;     Value __68380 = c[0]; Value e_68381 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_68381) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_68381) * 3.0))), Value(1.4)})});
}
// function 70720
Value w11173(const Call& c) { (void)c;   const double w_69400 = num(c.fn->held_()[0]);  Value e_69401 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_69400 + (num(e_69401) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_69400 + (num(e_69401) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_69400 + (num(e_69401) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_69400 + (num(e_69401) * 1.05))))))})});
}
// big3 71328
Value f11232(Value t_69797, double a2_69798, double b_69799, double h4_69800, Value q2_69801, double on13_69802, double tilt2_69803, Value K_69790, Value P15_69793, Value d_69794) { Globals& G = *now_; if (missing(tilt2_69803)) tilt2_69803 = 0.0; 
Value c2_69804 = get(K_69790, NM(154), SITE(102745));
(void)({ const Value t152328 = c2_69804; invoke(t152328, NM(31), SITE(102746), nullptr, uint32_t(0)); });
(void)({ const Value t152329 = c2_69804; ({ const Value t152330[] = {({ const Value t152331 = P15_69793; ({ const Value t152332[] = {Value(a2_69798)}; invoke(t152331, NM(108), SITE(102747), t152332, uint32_t(1)); }); }), ({ const Value t152333 = P15_69793; ({ const Value t152334[] = {Value(b_69799)}; invoke(t152333, NM(256), SITE(102748), t152334, uint32_t(1)); }); })}; invoke(t152329, NM(195), SITE(102749), t152330, uint32_t(2)); }); });
(void)({ const Value t152335 = c2_69804; ({ const Value t152336[] = {Value(tilt2_69803)}; invoke(t152335, NM(583), SITE(102750), t152336, uint32_t(1)); }); });
(void)({ const Value t152339 = ({ const Value t152337 = K_69790; ({ const Value t152338[] = {Value((h4_69800 * num(get(P15_69793, NM(250), SITE(102751))))), Value(700.0)}; invoke(t152337, NM(298), SITE(102752), t152338, uint32_t(2)); }); }); set(c2_69804, NM(24), t152339, SITE(102753)); t152339; });
(void)({ const Value t152340 = TX(11); set(c2_69804, NM(28), t152340, SITE(102754)); t152340; });
(void)({ const Value t152341 = TX(86); set(c2_69804, NM(171), t152341, SITE(102755)); t152341; });
(void)({ const Value t152344 = ({ const Value t152342 = P15_69793; ({ const Value t152343[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t152342, NM(188), SITE(102756), t152343, uint32_t(1)); }); }); set(c2_69804, NM(173), t152344, SITE(102757)); t152344; });
(void)({ const double t152345 = Jmax(2.0, (0.3 * num(get(P15_69793, NM(250), SITE(102758))))); set(c2_69804, NM(177), Value(t152345), SITE(102759)); t152345; });
(void)({ const Value t152346 = c2_69804; ({ const Value t152347[] = {t_69797, Value(0.0), Value(0.0)}; invoke(t152346, NM(1783), SITE(102760), t152347, uint32_t(3)); }); });
(void)({ const Value t152356 = ({ const Value t152348 = K_69790; ({ const Value t152349[] = {({ const Value t152350 = K_69790; ({ const Value t152351[] = {({ const Value t152352 = get(K_69790, NM(186), SITE(102761)); ({ const Value t152353[] = {q2_69801}; invoke(t152352, NM(282), SITE(102762), t152353, uint32_t(1)); }); }), ({ const Value t152354 = K_69790; ({ const Value t152355[] = {q2_69801, G.WHITE2_421, Value(0.4)}; invoke(t152354, NM(249), SITE(102763), t152355, uint32_t(3)); }); }), Value((num(d_69794) * on13_69802))}; invoke(t152350, NM(249), SITE(102764), t152351, uint32_t(3)); }); })}; invoke(t152348, NM(248), SITE(102765), t152349, uint32_t(1)); }); }); set(c2_69804, NM(25), t152356, SITE(102766)); t152356; });
(void)({ const Value t152357 = c2_69804; ({ const Value t152358[] = {t_69797, Value(0.0), Value(0.0)}; invoke(t152357, NM(29), SITE(102767), t152358, uint32_t(3)); }); });
(void)({ const Value t152359 = c2_69804; invoke(t152359, NM(38), SITE(102768), nullptr, uint32_t(0)); });
if (truthy(on13_69802)) {
(void)({ const Value t152360 = P15_69793; ({ const Value t152361[] = {Value(a2_69798), Value((b_69799 + (h4_69800 * 0.4))), Value((h4_69800 * 1.4)), q2_69801, Value(0.3)}; invoke(t152360, NM(274), SITE(102769), t152361, uint32_t(5)); }); });
}
return undefined;
}
// wing3 71440
Value f11243(double a2_69871, double w_69872, double f3_69873, Value P15_69866, Value st4_69868, Value log_69867, Value i_69864, Value rf_69869) { 
(void)({ const Value t152530 = P15_69866; ({ const Value t152531[] = {Value(a2_69871), Value(0.0), Value(w_69872), Value(2.6), st4_69868}; invoke(t152530, NM(107), SITE(102861), t152531, uint32_t(5)); }); });
(void)({ const Value t152532 = P15_69866; ({ const Value t152533[] = {Value(a2_69871), Value(2.6), Value(w_69872), Value((3.0 * f3_69873)), log_69867}; invoke(t152532, NM(107), SITE(102862), t152533, uint32_t(5)); }); });
if (less(get(P15_69866, NM(250), SITE(102863)), Value(5.0), 1)) {
(void)({ const Value t152534 = P15_69866; ({ const Value t152535[] = {({ const Value t152536 = global(NM(169), SITE(102864)); ({ const Value t152537[] = {made(SHAPE(12), {Value((6.0 * f3_69873))}), Value(function(w11244, "", 2, {Value(a2_69871), Value(w_69872)}, 2))}; invoke(t152536, NM(125), SITE(102865), t152537, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t152534, NM(261), SITE(102866), t152535, uint32_t(3)); }); });
}
{ double e_69876 = 0.0;
for (; (e_69876 < f3_69873); (e_69876 = (e_69876 + 1.0))) {
(void)({ const Value t152539 = P15_69866; ({ const Value t152540[] = {Value((a2_69871 + 1.3)), Value((3.3 + (e_69876 * 3.0))), Value(std::floor(((w_69872 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t152541 = add(get(i_69864, NM(131), SITE(102867)), Value(a2_69871)); add(t152541, Value(e_69876)); }), made(SHAPE(31), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t152539, NM(269), SITE(102868), t152540, uint32_t(10)); }); });
} }
(void)({ const Value t152542 = P15_69866; ({ const Value t152543[] = {Value((a2_69871 + 1.3)), Value(0.6), Value(std::floor(((w_69872 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_69864, NM(131), SITE(102869)), Value(a2_69871)), Value(9.0)), made(SHAPE(31), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t152542, NM(269), SITE(102870), t152543, uint32_t(10)); }); });
(void)({ const Value t152544 = P15_69866; ({ const Value t152545[] = {listed({listed({Value((a2_69871 - 1.1)), Value(((2.6 + (3.0 * f3_69873)) - 0.4))}), listed({Value((a2_69871 + 1.6)), Value(((2.6 + (3.0 * f3_69873)) + 3.2))}), listed({Value(((a2_69871 + w_69872) - 1.6)), Value(((2.6 + (3.0 * f3_69873)) + 3.2))}), listed({Value(((a2_69871 + w_69872) + 1.1)), Value(((2.6 + (3.0 * f3_69873)) - 0.4))})}), ({ const Value t152546 = P15_69866; ({ const Value t152547[] = {rf_69869}; invoke(t152546, NM(264), SITE(102871), t152547, uint32_t(1)); }); })}; invoke(t152544, NM(260), SITE(102872), t152545, uint32_t(2)); }); });
for (Walk t152548(listed({Value(0.22), Value(0.78)})); t152548.next();) { Value e_69877 = t152548.now();
(void)({ const Value t152549 = P15_69866; ({ const Value t152550[] = {Value(((a2_69871 + (num(e_69877) * w_69872)) - 1.2)), Value(((2.6 + (3.0 * f3_69873)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_69867, rf_69869, Value(0.3)}; invoke(t152549, NM(268), SITE(102873), t152550, uint32_t(8)); }); });
}
return undefined;
}
// rafts 71553
Value w11253(const Call& c) { Globals& G = *now_; (void)c;     Value K_69933 = c[0]; Value q2_69934 = c[1]; Value T5_69935 = c[2]; 
Value R4_69936 = ({ const Value t152705 = get(({ Value t152703 = get(K_69933, NM(389), SITE(102983)); element(t152703, get(K_69933, NM(390), SITE(102984))); }), NM(437), SITE(102985)); truthy(t152705) ? t152705 : get(({ Value t152704 = get(K_69933, NM(389), SITE(102986)); element(t152704, get(K_69933, NM(392), SITE(102987))); }), NM(437), SITE(102988)); });
if (!truthy(R4_69936)) {
return undefined;
}
{ double b_69937 = 0.0;
for (; (b_69937 < 2.0); (b_69937 = (b_69937 + 1.0))) {
{
Value x_69938 = ({ double t152711 = ({ double t152707 = (num(get(q2_69934, NM(77), SITE(102989))) - 60.0); (t152707 + (b_69937 * 13.0)); }); add(Value(t152711), ({ const Value t152708[] = {K_69933, Value(460.0), Value(2.2), ({ const Value t152709 = T5_69935; ({ const Value t152710[] = {Value(1.0)}; invoke(t152709, NM(152), SITE(102990), t152710, uint32_t(1)); }); }), Value(1.0)}; call(G.run_428, undefined, t152708, uint32_t(5)); })); }); Value z_69939 = ({ Value t152712 = get(q2_69934, NM(133), SITE(102991)); add(t152712, Value((b_69937 * 5.0))); }); double m3_69940 = ({ Value t152713 = get(K_69933, NM(196), SITE(102992)); (num(t152713) / num(add(z_69939, get(K_69933, NM(300), SITE(102993))))); }); Value X_69941 = ({ const Value t152714 = K_69933; ({ const Value t152715[] = {x_69938, z_69939}; invoke(t152714, NM(311), SITE(102994), t152715, uint32_t(2)); }); });
if (((({ Value t152718 = ({ const Value t152716 = get(K_69933, NM(78), SITE(102995)); ({ const Value t152717[] = {x_69938, z_69939}; invoke(t152716, NM(53), SITE(102996), t152717, uint32_t(2)); }); }); less(t152718, Value((num(get(R4_69936, NM(438), SITE(102997))) - 0.5)), 1); }) || less(X_69941, Value((num(get(get(K_69933, NM(107), SITE(102998)), NM(7), SITE(102999))) - 90.0)), 0)) || less(X_69941, add(get(K_69933, NM(315), SITE(103000)), Value(90.0)), 1))) {
continue;
}
double w_69942 = ({ double t152719 = (num(get(K_69933, NM(148), SITE(103001))) * 1.5); (t152719 + (b_69937 * 2.0)); }); Value P15_69943 = ({ const Value t152720 = global(NM(50), SITE(103002)); ({ const Value t152721[] = {f128(K_69933, ({ Obj* t152722 = object(4); copyInto(t152722, T5_69935); t152722->put(NM(7), X_69941); t152722->put(NM(8), ({ const Value t152723 = K_69933; ({ const Value t152724[] = {add(get(R4_69936, NM(438), SITE(103003)), Value((0.14 * std::sin(w_69942)))), z_69939}; invoke(t152723, NM(312), SITE(103004), t152724, uint32_t(2)); }); })); t152722->put(NM(250), Value(m3_69940)); Value{t152722}; }), undefined), made(SHAPE(447), {K_69933})}; invoke(t152720, NM(443), SITE(103005), t152721, uint32_t(2)); }); }); Value c2_69944 = ({ const Value t152727 = ({ Value t152726 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t152726, double(i32(Jmod(num(({ Value t152725 = get(q2_69934, NM(135), SITE(103006)); add(t152725, Value(b_69937)); })), 3.0)) & i32(3.0))); }); truthy(t152727) ? t152727 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t152728 = P15_69943; ({ const Value t152729[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_69944}; invoke(t152728, NM(260), SITE(103007), t152729, uint32_t(2)); }); });
(void)({ const Value t152730 = P15_69943; ({ const Value t152731[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t152730, NM(261), SITE(103008), t152731, uint32_t(3)); }); });
for (Walk t152732(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t152732.next();) { const Value t152733 = listOf(t152732.now()); Value a2_69945 = element(t152733, 0.0); Value o_69946 = element(t152733, 1.0);
{
(void)({ const Value t152734 = P15_69943; ({ const Value t152735[] = {Value((num(a2_69945) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_69946) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t152734, NM(107), SITE(103009), t152735, uint32_t(6)); }); });
(void)({ const Value t152736 = P15_69943; ({ const Value t152737[] = {a2_69945, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t152736, NM(246), SITE(103010), t152737, uint32_t(5)); }); });
(void)({ const Value t152738 = P15_69943; ({ const Value t152739[] = {Value((num(a2_69945) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_69946) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t152738, NM(107), SITE(103011), t152739, uint32_t(6)); }); });
}
}
(void)({ const Value t152740 = P15_69943; ({ const Value t152741[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t152742 = K_69933; ({ const Value t152743[] = {({ const Value t152744 = K_69933; ({ const Value t152745[] = {get(get(K_69933, NM(186), SITE(103012)), NM(78), SITE(103013)), G.WHITE2_421, Value((0.5 * num(get(get(K_69933, NM(186), SITE(103014)), NM(278), SITE(103015)))))}; invoke(t152744, NM(249), SITE(103016), t152745, uint32_t(3)); }); }), Value(0.5)}; invoke(t152742, NM(248), SITE(103017), t152743, uint32_t(2)); }); }), Value(1.0)}; invoke(t152740, NM(261), SITE(103018), t152741, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72225
Value w11276(const Call& c) { (void)c;      
return Value(0.0);
}
// zebras 72788
Value w11367(const Call& c) { Globals& G = *now_; (void)c;     Value K_70397 = c[0]; Value q2_70398 = c[1]; Value T5_70399 = c[2]; 
(void)f2712(K_70397, q2_70398, T5_70399, TX(1399), ({ const Value t153295[] = {T5_70399, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2351, undefined, t153295, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// function 73127
Value w11436(const Call& c) { (void)c;   const Value K_70692 = c.fn->held_()[0]; const Value q2_70693 = c.fn->held_()[1];   
(void)({ const Value t154056 = K_70692; ({ const Value t154057[] = {add(get(q2_70693, NM(77), SITE(103681)), Value(2.8)), get(q2_70693, NM(133), SITE(103682)), ({ Obj* t154058 = object(4); copyInto(t154058, ({ const Value t154059 = K_70692; ({ const Value t154060[] = {get(q2_70693, NM(135), SITE(103683))}; invoke(t154059, NM(368), SITE(103684), t154060, uint32_t(1)); }); })); t154058->put(NM(138), TX(921)); t154058->put(NM(567), TX(985)); t154058->put(NM(139), Value((-1.0))); Value{t154058}; })}; invoke(t154056, NM(151), SITE(103685), t154057, uint32_t(3)); }); });
return undefined;
}
// bigfive 73225
Value w11447(const Call& c) { (void)c;     Value K_70758 = c[0]; Value q2_70759 = c[1]; Value T5_70760 = c[2]; 
Value l_70761 = ({ Value t154327 = listed({listed({TX(1206), Value(1.0)}), listed({TX(1398), Value(1.0)}), listed({TX(1399), Value(3.0)}), listed({TX(932), Value(2.0)}), listed({TX(8026), Value(2.0)})}); element(t154327, double(i32((num(({ const Value t154325 = T5_70760; ({ const Value t154326[] = {Value(1.0)}; invoke(t154325, NM(152), SITE(103857), t154326, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t154329 = ({ Obj* t154328 = object(2); copyInto(t154328, q2_70759); t154328->put(NM(133), Value(Jmax(num(get(q2_70759, NM(133), SITE(103858))), 41.0))); Value{t154328}; }); Value t154330 = element(l_70761, 0.0); Value t154331 = element(l_70761, 1.0); f2712(K_70758, t154329, T5_70760, t154330, t154331, 9.0, made(SHAPE(1790), {Value(0.0), Value(1.0)})); });
return undefined;
}
// herd 73515
Value f11482(Value l_70961, Value T5_70956, Value K_70954, Value i_70955) { 
return ({ const Value t154809 = l_70961; ({ const Value t154810[] = {Value(function(w11483, "", 2, {T5_70956, K_70954, i_70955}, 2))}; invoke(t154809, NM(21), SITE(104179), t154810, uint32_t(1)); }); });
}
// function 74032
Value w11535(const Call& c) { (void)c;   const Value K_71274 = c.fn->held_()[0]; const Value i_71275 = c.fn->held_()[1];   
(void)({ const Value t155935 = K_71274; ({ const Value t155936[] = {TX(8032), add(get(i_71275, NM(77), SITE(104973)), Value(4.0)), Value((num(get(i_71275, NM(133), SITE(104974))) - 2.0)), made(SHAPE(1775), {Value((-1.0)), get(K_71274, NM(148), SITE(104975))})}; invoke(t155935, NM(973), SITE(104976), t155936, uint32_t(4)); }); });
return undefined;
}
// q2 74104
Value f11542(double a2_71343, double h4_71344, double x_71337, double d_71339, double k_71341, double b_71338) { 
return listed({Value((x_71337 + ((a2_71343 * d_71339) * k_71341))), Value((b_71338 + (h4_71344 * k_71341)))});
}
// set7 75439
Value w11679(const Call& c) { (void)c;     Value n3_71820 = c[0]; Value f3_71821 = c[1]; 
return ({ const Value t157485 = global(NM(169), SITE(105927)); ({ const Value t157486[] = {made(SHAPE(12), {n3_71820}), Value(function(w11680, "", 2, {f3_71821}, 2))}; invoke(t157485, NM(125), SITE(105928), t157486, uint32_t(2)); }); });
}
// bamboo 75669
Value w11709(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t157773[] = {Value(5.0), ({ const Value t157774[] = {G.bamboo_2446}; call(G.mid3_2456, undefined, t157774, uint32_t(1)); })}; call(G.set7_2435, undefined, t157773, uint32_t(2)); });
}
// washing 76368
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value K_72080 = c[0]; Value P15_72081 = c[1]; Value a2_72082 = c[2]; Value b_72083 = c[3]; Value h4_72084 = c[4]; Value seed2_72085 = c[5]; Value fill_72086 = c[6]; 
double n3_72087 = Jmax(3.0, double(i32(((num(b_72083) - num(a2_72082)) / 0.8)) | i32(0.0)));
(void)({ const Value t157931 = P15_72081; ({ const Value t157932[] = {listed({listed({listed({a2_72082, Value(0.0)}), listed({a2_72082, h4_72084})}), listed({listed({b_72083, Value(0.0)}), listed({b_72083, h4_72084})}), listed({listed({a2_72082, h4_72084}), listed({Value((num(add(a2_72082, b_72083)) / 2.0)), Value((num(h4_72084) - 0.2))}), listed({b_72083, h4_72084})})})}; invoke(t157931, NM(261), SITE(106117), t157932, uint32_t(1)); }); });
if (less(get(get(K_72080, NM(145), SITE(106118)), NM(128), SITE(106119)), Value(0.3), 1)) {
return undefined;
}
{ double e_72088 = 0.0;
for (; (e_72088 < n3_72087); (e_72088 = (e_72088 + 1.0))) {
{
Value x_72089 = ({ Value t157935 = add(a2_72082, Value(0.4)); add(t157935, Value((({ double t157934 = ((num(b_72083) - num(a2_72082)) - 0.8); (t157934 * e_72088); }) / n3_72087))); }); double s2_72090 = (0.06 * std::sin(({ double t157936 = (num(get(K_72080, NM(148), SITE(106120))) * 1.7); (t157936 + e_72088); })));
(void)({ const Value t157937 = P15_72081; ({ const Value t157938[] = {listed({listed({x_72089, Value((num(h4_72084) - 0.12))}), listed({add(x_72089, Value(0.5)), Value((num(h4_72084) - 0.12))}), listed({add(add(x_72089, Value(0.5)), Value(s2_72090)), Value(({ double t157940 = (num(h4_72084) - 0.8); (t157940 - (0.3 * num(({ const Value t157939[] = {seed2_72085, Value(e_72088)}; call(G.hash_228, undefined, t157939, uint32_t(2)); })))); }))}), listed({add(x_72089, Value(s2_72090)), Value(({ double t157942 = (num(h4_72084) - 0.8); (t157942 - (0.3 * num(({ const Value t157941[] = {seed2_72085, Value(e_72088)}; call(G.hash_228, undefined, t157941, uint32_t(2)); })))); }))})}), ({ const Value t157943[] = {({ Value t157945 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t157945, double(i32((num(({ const Value t157944[] = {seed2_72085, Value(e_72088), Value(3.0)}; call(G.hash_228, undefined, t157944, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_72086, undefined, t157943, uint32_t(1)); })}; invoke(t157937, NM(260), SITE(106121), t157938, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 77874
Value w11834(const Call& c) { (void)c;     const Value t160853 = listOf(c[0]); Value k_73051 = element(t160853, 0.0); Value g_73052 = element(t160853, 1.0); 
return listed({k_73051, Value(function(w11835, "", 0, {g_73052}, 2))});
}
// function 79016
Value w11897(const Call& c) { (void)c;     Value e_73463 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_73463) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_73463) * 3.0))), Value(3.5)})});
}
// viewstalls 80499
Value w12007(const Call& c) { Globals& G = *now_; (void)c;     Value K_74287 = c[0]; Value i_74288 = c[1]; Value T5_74289 = c[2]; 
const Value t164264 = T5_74289; needObject(t164264); Value r_74290 = get(t164264, NM(152), SITE(110100)); Value P15_74291 = ({ const Value t164265[] = {K_74287, T5_74289, ({ const Value t164266[] = {T5_74289}; call(G.flip_2543, undefined, t164266, uint32_t(1)); })}; call(G.P02_2540, undefined, t164265, uint32_t(3)); }); Value wood4_74292 = ({ const Value t164267 = T5_74289; ({ const Value t164268[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t164267, NM(255), SITE(110101), t164268, uint32_t(1)); }); });
{ double e_74293 = 0.0;
for (; (e_74293 < 4.0); (e_74293 = (e_74293 + 1.0))) {
{
double a2_74294 = ((-20.0) + (e_74293 * 7.0)); Value q2_74295 = ({ const Value t164270 = T5_74289; ({ const Value t164271[] = {({ Value t164273 = G.STRONG_2341; element(t164273, Jmod(num(({ double t164272 = (e_74293 * 2.0); add(Value(t164272), get(i_74288, NM(131), SITE(110102))); })), 9.0)); })}; invoke(t164270, NM(255), SITE(110103), t164271, uint32_t(1)); }); });
(void)({ const Value t164274 = P15_74291; ({ const Value t164275[] = {listed({listed({listed({Value(a2_74294), Value(0.0)}), listed({Value(a2_74294), Value(2.7)})}), listed({listed({Value((a2_74294 + 5.4)), Value(0.0)}), listed({Value((a2_74294 + 5.4)), Value(2.5)})})}), wood4_74292, Value(Jmax(1.1, (0.14 * num(get(T5_74289, NM(250), SITE(110104))))))}; invoke(t164274, NM(261), SITE(110105), t164275, uint32_t(3)); }); });
(void)({ const Value t164276 = P15_74291; ({ const Value t164277[] = {listed({listed({Value((a2_74294 - 0.5)), Value(2.6)}), listed({Value((a2_74294 - 0.1)), Value(3.1)}), listed({Value((a2_74294 + 5.6)), Value(2.9)}), listed({Value((a2_74294 + 6.0)), Value(2.4)})}), ({ const Value t164278 = T5_74289; ({ const Value t164279[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t164278, NM(255), SITE(110106), t164279, uint32_t(1)); }); })}; invoke(t164276, NM(260), SITE(110107), t164277, uint32_t(2)); }); });
{ double k_74296 = 0.0;
for (; (k_74296 < 5.0); (k_74296 = (k_74296 + 1.0))) {
(void)({ const Value t164281 = P15_74291; ({ const Value t164282[] = {Value(((a2_74294 + 0.3) + k_74296)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t164283 = T5_74289; ({ const Value t164284[] = {({ Value t164287 = G.STRONG_2341; element(t164287, Jmod(num(({ double t164286 = ({ double t164285 = e_74293; (t164285 + k_74296); }); add(Value(t164286), get(i_74288, NM(131), SITE(110108))); })), 9.0)); })}; invoke(t164283, NM(255), SITE(110109), t164284, uint32_t(1)); }); }), Value(less(get(T5_74289, NM(250), SITE(110110)), Value(4.0), 1))}; invoke(t164281, NM(107), SITE(110111), t164282, uint32_t(6)); }); });
} }
(void)({ const Value t164288 = P15_74291; ({ const Value t164289[] = {Value((a2_74294 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_74292}; invoke(t164288, NM(107), SITE(110112), t164289, uint32_t(5)); }); });
{ double k_74297 = 0.0;
for (; (k_74297 < 6.0); (k_74297 = (k_74297 + 1.0))) {
(void)({ const Value t164291 = P15_74291; ({ const Value t164292[] = {listed({listed({Value(((a2_74294 + 0.4) + (k_74297 * 0.8))), Value(0.9)}), listed({Value(((a2_74294 + 0.5) + (k_74297 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t164293[] = {Value(({ double t164294 = k_74297; (t164294 + (e_74293 * 7.0)); }))}; call(r_74290, undefined, t164293, uint32_t(1)); })))))}), listed({Value(((a2_74294 + 0.8) + (k_74297 * 0.8))), Value(0.9)})}), ({ const Value t164295 = T5_74289; ({ const Value t164296[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t164295, NM(255), SITE(110113), t164296, uint32_t(1)); }); }), Value(false)}; invoke(t164291, NM(260), SITE(110114), t164292, uint32_t(3)); }); });
} }
if (less(({ const Value t164297[] = {K_74287, ({ Value t164298 = get(i_74288, NM(131), SITE(110115)); add(t164298, Value(e_74293)); })}; call(G.day10_2333, undefined, t164297, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t164299 = K_74287; ({ const Value t164300[] = {({ Value t164301 = get(i_74288, NM(77), SITE(110116)); add(t164301, Value((num(get(P15_74291, NM(139), SITE(110117))) * (a2_74294 + 2.6)))); }), Value((num(get(i_74288, NM(133), SITE(110118))) - 0.8)), ({ Obj* t164302 = object(3); copyInto(t164302, ({ const Value t164303 = K_74287; ({ const Value t164304[] = {({ Value t164305 = get(i_74288, NM(131), SITE(110119)); add(t164305, Value(e_74293)); })}; invoke(t164303, NM(368), SITE(110120), t164304, uint32_t(1)); }); })); t164302->put(NM(138), (truthy(double(i32(e_74293) & i32(1.0))) ? TX(1015) : TX(65))); t164302->put(NM(139), Value((truthy(double(i32(e_74293) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t164302}; })}; invoke(t164299, NM(151), SITE(110121), t164300, uint32_t(3)); }); });
}
(void)({ q2_74295; undefined; });
}
} }
(void)({ const Value t164306 = P15_74291; ({ const Value t164307[] = {({ Arr* t164308 = array(3); t164308->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t164308->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t164308, ({ const Value t164309 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t164310[] = {Value(function(w12008, "", 1, {}, 2))}; invoke(t164309, NM(16), SITE(110122), t164310, uint32_t(1)); }); })); Value{t164308}; }), ({ const Value t164311 = T5_74289; ({ const Value t164312[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t164311, NM(255), SITE(110123), t164312, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_74289, NM(250), SITE(110124))))))}; invoke(t164306, NM(261), SITE(110125), t164307, uint32_t(3)); }); });
(void)({ const Value t164313 = P15_74291; ({ const Value t164314[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t164315 = T5_74289; ({ const Value t164316[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t164315, NM(255), SITE(110126), t164316, uint32_t(1)); }); })}; invoke(t164313, NM(107), SITE(110127), t164314, uint32_t(5)); }); });
(void)({ const Value t164317 = P15_74291; ({ const Value t164318[] = {TX(8181), Value(21.5), Value(2.3), Value(0.9), ({ const Value t164319 = K_74287; ({ const Value t164320[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t164319, NM(248), SITE(110128), t164320, uint32_t(2)); }); })}; invoke(t164317, NM(37), SITE(110129), t164318, uint32_t(5)); }); });
(void)({ const Value t164321 = P15_74291; ({ const Value t164322[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_74292, Value(1.4)}; invoke(t164321, NM(261), SITE(110130), t164322, uint32_t(3)); }); });
if (less(({ const Value t164323[] = {K_74287, get(i_74288, NM(131), SITE(110131))}; call(G.day10_2333, undefined, t164323, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t164324 = K_74287; ({ const Value t164325[] = {({ Value t164326 = get(i_74288, NM(77), SITE(110132)); add(t164326, Value((num(get(P15_74291, NM(139), SITE(110133))) * 12.0))); }), Value((num(get(i_74288, NM(133), SITE(110134))) - 0.6)), ({ Obj* t164327 = object(3); copyInto(t164327, ({ const Value t164328 = K_74287; ({ const Value t164329[] = {add(get(i_74288, NM(131), SITE(110135)), Value(11.0))}; invoke(t164328, NM(368), SITE(110136), t164329, uint32_t(1)); }); })); t164327->put(NM(57), TX(665)); t164327->put(NM(139), get(P15_74291, NM(139), SITE(110137))); Value{t164327}; })}; invoke(t164324, NM(151), SITE(110138), t164325, uint32_t(3)); }); });
(void)({ const Value t164330 = K_74287; ({ const Value t164331[] = {({ Value t164332 = get(i_74288, NM(77), SITE(110139)); add(t164332, Value((num(get(P15_74291, NM(139), SITE(110140))) * 13.4))); }), Value((num(get(i_74288, NM(133), SITE(110141))) - 0.6)), ({ Obj* t164333 = object(2); copyInto(t164333, ({ const Value t164334 = K_74287; ({ const Value t164335[] = {add(get(i_74288, NM(131), SITE(110142)), Value(12.0))}; invoke(t164334, NM(368), SITE(110143), t164335, uint32_t(1)); }); })); t164333->put(NM(139), get(P15_74291, NM(139), SITE(110144))); Value{t164333}; })}; invoke(t164330, NM(151), SITE(110145), t164331, uint32_t(3)); }); });
}
}
return undefined;
}
// squarefire 80658
Value w12023(const Call& c) { Globals& G = *now_; (void)c;     Value K_74409 = c[0]; Value i_74410 = c[1]; Value T5_74411 = c[2]; 
Value P15_74412 = ({ const Value t164661[] = {K_74409, i_74410, T5_74411}; call(G.PT2_2541, undefined, t164661, uint32_t(3)); }); const Value t164662 = K_74409; needObject(t164662); Value L3_74413 = get(t164662, NM(186), SITE(110313)); Value c2_74414 = get(t164662, NM(154), SITE(110314)); Value time_74415 = get(t164662, NM(148), SITE(110315)); double t_74416 = Jmod((Jmod(num(get(get(K_74409, NM(146), SITE(110316)), NM(147), SITE(110317))), 24.0) + 24.0), 24.0); Value eve6_74417 = ({ Value t164665 = ({ const Value t164663[] = {Value(t_74416), Value(16.5), Value(18.5)}; call(G.ease_227, undefined, t164663, uint32_t(3)); }); add(t164665, Value(((t_74416 < 6.0) ? (1.0 - num(({ const Value t164664[] = {Value(t_74416), Value(0.6), Value(2.0)}; call(G.ease_227, undefined, t164664, uint32_t(3)); }))) : 0.0))); });
{ double y_74418 = 1.0;
for (; (y_74418 >= 0.0); (y_74418 = (y_74418 - 1.0))) {
{ double e_74419 = 0.0;
for (; (e_74419 < 7.0); (e_74419 = (e_74419 + 1.0))) {
{
double a2_74420 = ({ double t164668 = ((-23.0) + (e_74419 * 6.6)); (t164668 + (y_74418 * 3.0)); }); double b_74421 = (y_74418 * 1.5);
(void)({ const Value t164669 = P15_74412; ({ const Value t164670[] = {listed({listed({listed({Value(a2_74420), Value(b_74421)}), listed({Value(a2_74420), Value((b_74421 + 2.4))})}), listed({listed({Value((a2_74420 + 5.0)), Value(b_74421)}), listed({Value((a2_74420 + 5.0)), Value((b_74421 + 2.4))})})}), ({ const Value t164671 = T5_74411; ({ const Value t164672[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t164671, NM(255), SITE(110318), t164672, uint32_t(1)); }); }), Value(1.0)}; invoke(t164669, NM(261), SITE(110319), t164670, uint32_t(3)); }); });
(void)({ const Value t164673 = P15_74412; ({ const Value t164674[] = {listed({listed({Value((a2_74420 - 0.3)), Value((b_74421 + 2.3))}), listed({Value(a2_74420), Value((b_74421 + 3.0))}), listed({Value((a2_74420 + 5.0)), Value((b_74421 + 3.0))}), listed({Value((a2_74420 + 5.3)), Value((b_74421 + 2.3))})}), ({ const Value t164675 = T5_74411; ({ const Value t164676[] = {({ Value t164678 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t164678, Jmod(({ double t164677 = e_74419; (t164677 + y_74418); }), 3.0)); })}; invoke(t164675, NM(255), SITE(110320), t164676, uint32_t(1)); }); })}; invoke(t164673, NM(260), SITE(110321), t164674, uint32_t(2)); }); });
(void)({ const Value t164679 = P15_74412; ({ const Value t164680[] = {Value((a2_74420 + 0.3)), Value(b_74421), Value(4.4), Value(0.9), ({ const Value t164681 = T5_74411; ({ const Value t164682[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t164681, NM(255), SITE(110322), t164682, uint32_t(1)); }); })}; invoke(t164679, NM(107), SITE(110323), t164680, uint32_t(5)); }); });
{ double k_74422 = 0.0;
for (; (k_74422 < 7.0); (k_74422 = (k_74422 + 1.0))) {
(void)({ const Value t164684 = P15_74412; ({ const Value t164685[] = {Value(((a2_74420 + 0.6) + (k_74422 * 0.62))), Value((b_74421 + 1.08)), Value(0.2), ({ const Value t164686 = T5_74411; ({ const Value t164687[] = {({ Value t164689 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t164689, Jmod(({ double t164688 = e_74419; (t164688 + double(i32(k_74422) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t164686, NM(255), SITE(110324), t164687, uint32_t(1)); }); }), Value(false)}; invoke(t164684, NM(246), SITE(110325), t164685, uint32_t(5)); }); });
} }
if (less(get(L3_74413, NM(218), SITE(110326)), Value(0.01), 1)) {
{
(void)({ const Value t164693 = ({ const Value t164690 = K_74409; ({ const Value t164691[] = {G.WARM16_2536, Value(({ double t164692 = (0.3 * num(eve6_74417)); (t164692 * num(get(L3_74413, NM(218), SITE(110327)))); }))}; invoke(t164690, NM(248), SITE(110328), t164691, uint32_t(2)); }); }); set(c2_74414, NM(25), t164693, SITE(110329)); t164693; });
(void)({ const Value t164694 = c2_74414; ({ const Value t164695[] = {({ const Value t164696 = P15_74412; ({ const Value t164697[] = {Value(a2_74420)}; invoke(t164696, NM(108), SITE(110330), t164697, uint32_t(1)); }); }), ({ const Value t164698 = P15_74412; ({ const Value t164699[] = {Value((b_74421 + 2.3))}; invoke(t164698, NM(256), SITE(110331), t164699, uint32_t(1)); }); }), Value((5.0 * num(get(T5_74411, NM(250), SITE(110332))))), Value((2.3 * num(get(T5_74411, NM(250), SITE(110333)))))}; invoke(t164694, NM(44), SITE(110334), t164695, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_74417, Value(0.05), 1)) {
{ double j_74423 = 0.0;
for (; (j_74423 < 4.0); (j_74423 = (j_74423 + 1.0))) {
{ double e_74424 = 0.0;
for (; (e_74424 < 6.0); (e_74424 = (e_74424 + 1.0))) {
{
Value u_74425 = ({ double t164702 = e_74424; f60(time_74415, 0.13, t164702, Value(6.0), Value((j_74423 * 0.1))); });
(void)({ Value t164712 = ({ const Value t164703 = P15_74412; ({ const Value t164704[] = {Value(({ double t164705 = ((-18.0) + (j_74423 * 12.0)); (t164705 + (3.0 * num(u_74425))); }))}; invoke(t164703, NM(108), SITE(110335), t164704, uint32_t(1)); }); }); Value t164713 = ({ const Value t164706 = P15_74412; ({ const Value t164707[] = {Value((2.6 + (9.0 * num(u_74425))))}; invoke(t164706, NM(256), SITE(110336), t164707, uint32_t(1)); }); }); double t164714 = ({ double t164708 = (0.6 + (2.8 * num(u_74425))); (t164708 * num(get(T5_74411, NM(250), SITE(110337)))); }); Value t164715 = ({ const Value t164709 = K_74409; ({ const Value t164710[] = {get(L3_74413, NM(289), SITE(110338)), G.WARM16_2536, Value((0.4 * num(get(L3_74413, NM(218), SITE(110339)))))}; invoke(t164709, NM(249), SITE(110340), t164710, uint32_t(3)); }); }); double t164716 = ({ double t164711 = (0.4 * num(eve6_74417)); (t164711 * (1.0 - num(u_74425))); }); f68(c2_74414, t164712, t164713, t164714, t164715, Value(t164716), Value(e_74424)); });
}
} }
} }
}
{ double e_74426 = 0.0;
for (; (e_74426 < 11.0); (e_74426 = (e_74426 + 1.0))) {
(void)({ double t164724 = ({ double t164720 = ({ double t164718 = (num(get(i_74410, NM(77), SITE(110341))) - 24.0); (t164718 + (e_74426 * 4.8)); }); (t164720 + (1.8 * std::sin(({ double t164719 = (num(time_74415) * 0.14); (t164719 + (e_74426 * 2.0)); })))); }); double t164725 = (num(get(i_74410, NM(133), SITE(110342))) - 2.0); Value t164726 = ({ Value t164721 = get(i_74410, NM(131), SITE(110343)); add(t164721, Value(e_74426)); }); double t164727 = ((std::cos(({ double t164722 = (num(time_74415) * 0.14); (t164722 + (e_74426 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2986(K_74409, Value(t164724), Value(t164725), t164726, Value(t164727), (truthy(Jmod(e_74426, 3.0)) ? Value(({ double t164723 = (num(time_74415) * 2.4); (t164723 + e_74426); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L3_74413, NM(218), SITE(110344)), Value(0.01), 1)) {
{
(void)({ const Value t164728[] = {K_74409, P15_74412, ({ const Value t164729 = global(NM(169), SITE(110345)); ({ const Value t164730[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12024, "", 2, {}, 2))}; invoke(t164729, NM(125), SITE(110346), t164730, uint32_t(2)); }); }), G.WARM16_2536, eve6_74417, Value(2.4)}; call(G.lampRow_2482, undefined, t164728, uint32_t(6)); });
(void)({ const Value t164731[] = {K_74409, ({ const Value t164732 = P15_74412; ({ const Value t164733[] = {Value(0.0)}; invoke(t164732, NM(108), SITE(110347), t164733, uint32_t(1)); }); }), ({ const Value t164734 = P15_74412; ({ const Value t164735[] = {Value(4.0)}; invoke(t164734, NM(256), SITE(110348), t164735, uint32_t(1)); }); }), Value((27.0 * num(get(T5_74411, NM(250), SITE(110349))))), G.WARM16_2536, Value(({ double t164736 = (0.3 * num(eve6_74417)); (t164736 * num(get(L3_74413, NM(218), SITE(110350)))); }))}; call(G.glow3_2428, undefined, t164731, uint32_t(6)); });
}
}
return undefined;
}
// function 81019
Value w12059(const Call& c) { (void)c;   const Value q2_74658 = c.fn->held_()[0]; const Value K_74657 = c.fn->held_()[1];  Value X_74664 = c[0]; 
return (less(get(q2_74658, NM(133), SITE(110834)), Value(52.0), 0) ? ({ const Value t165504 = get(K_74657, NM(144), SITE(110829)); ({ const Value t165505[] = {X_74664}; invoke(t165504, NM(40), SITE(110830), t165505, uint32_t(1)); }); }) : ({ const Value t165506 = get(K_74657, NM(78), SITE(110831)); ({ const Value t165507[] = {X_74664, get(q2_74658, NM(133), SITE(110832))}; invoke(t165506, NM(53), SITE(110833), t165507, uint32_t(2)); }); }));
}
// ground 83486
Value w12262(const Call& c) { Globals& G = *now_; (void)c;     Value d_75358 = c[0]; 
return ({ const Value t166988[] = {d_75358}; call(G.rice_2434, undefined, t166988, uint32_t(1)); });
}
// species 83635
Value w12266(const Call& c) { (void)c;     Value r_75362 = c[0]; 
return (less(r_75362, Value(0.4), 0) ? listed({TX(8313), Value(10.0), Value(20.0)}) : (less(r_75362, Value(0.6), 0) ? listed({TX(8314), Value(2.4), Value(4.6)}) : (less(r_75362, Value(0.8), 0) ? listed({TX(8310), Value(6.0), Value(11.0)}) : listed({TX(1092), Value(2.4), Value(4.0)}))));
}
// function 86328
Value w12479(const Call& c) { (void)c;   const Value K_76715 = c.fn->held_()[0]; const Value i_76717 = c.fn->held_()[1];  Value u_76722 = c[0]; 
return ({ const Value t170982 = get(K_76715, NM(78), SITE(114155)); ({ const Value t170983[] = {add(get(i_76717, NM(77), SITE(114156)), u_76722), get(i_76717, NM(133), SITE(114157))}; invoke(t170982, NM(53), SITE(114158), t170983, uint32_t(2)); }); });
}
// function 89069
Value w12713(const Call& c) { Globals& G = *now_; (void)c;     Value e_78113 = c[0]; 
return ({ const Value t175008 = ({ const Value t175007 = ({ const Value t175006[] = {e_78113}; call(G.night6_2811, undefined, t175006, uint32_t(1)); }); !truthy(t175007) ? t175007 : Value(less(get(e_78113, NM(348), SITE(116304)), Value(80.0), 1)); }); !truthy(t175008) ? t175008 : Value(less(get(e_78113, NM(348), SITE(116305)), Value(170.0), 0)); });
}
// windows 90251
Value w12808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_78377 = c[0]; Value x12_78378 = c[1]; Value y02_78379 = c[2]; Value y12_78380 = c[3]; Value dx_78381 = c[4]; Value dy_78382 = c[5]; Value fw_78383 = c[6]; Value fh_78384 = c[7]; Value sd_78385 = c[8]; Value t175416 = c[9]; if (t175416.undef()) t175416 = Value(0.62); Value share8_78386 = t175416; Value t175417 = c[10]; if (t175417.undef()) t175417 = G.WARM20_2875; Value tint4_78387 = t175417; 
const Value t175418 = self; needObject(t175418); Value c2_78388 = get(t175418, NM(154), SITE(116644)); Value px3_78389 = get(t175418, NM(1861), SITE(116645)); double nx_78390 = Jmax(1.0, std::floor(((num(x12_78378) - num(x02_78377)) / num(dx_78381)))); double ny_78391 = Jmax(1.0, std::floor(((num(y12_78380) - num(y02_78379)) / num(dy_78382)))); double gx_78392 = ((num(x12_78378) - num(x02_78377)) / nx_78390); double gy_78393 = ((num(y12_78380) - num(y02_78379)) / ny_78391); double w_78394 = ({ double t175419 = (gx_78392 * num(fw_78383)); Jmax(t175419, (0.9 * num(px3_78389))); }); double h4_78395 = ({ double t175420 = (gy_78393 * num(fh_78384)); Jmax(t175420, (0.8 * num(px3_78389))); }); Value sets2_78396 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_78395; undefined; });
{ double j_78397 = 0.0;
for (; (j_78397 < ny_78391); (j_78397 = (j_78397 + 1.0))) {
{
Value floor9_78398 = ({ const Value t175422[] = {sd_78385, Value(31.0), Value(j_78397)}; call(G.hash_228, undefined, t175422, uint32_t(3)); });
{ double i_78399 = 0.0;
for (; (i_78399 < nx_78390); (i_78399 = (i_78399 + 1.0))) {
{
Value r_78400 = ({ const Value t175424[] = {sd_78385, Value(i_78399), Value(j_78397)}; call(G.hash_228, undefined, t175424, uint32_t(3)); }); bool lit7_78401 = less(r_78400, Value((num(share8_78386) * (less(floor9_78398, Value(0.16), 0) ? 0.2 : (less(floor9_78398, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t175426 = element(sets2_78396, (lit7_78401 ? (less(({ const Value t175425[] = {sd_78385, Value((i_78399 + 90.0)), Value(j_78397)}; call(G.hash_228, undefined, t175425, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t175427[] = {Value(i_78399), Value(j_78397)}; invoke(t175426, NM(2), SITE(116646), t175427, uint32_t(2)); }); });
}
} }
}
} }
{ double k_78402 = 0.0;
for (; (k_78402 < 3.0); (k_78402 = (k_78402 + 1.0))) {
{
Value l_78403 = element(sets2_78396, k_78402);
if (!truthy(lengthOf(l_78403, SITE(116647)))) {
continue;
}
(void)({ const Value t175429 = c2_78388; invoke(t175429, NM(174), SITE(116648), nullptr, uint32_t(0)); });
{ double e_78404 = 0.0;
for (; ({ double t175431 = e_78404; less(Value(t175431), lengthOf(l_78403, SITE(116649)), 0); }); (void)(e_78404 = (e_78404 + 2.0))) {
(void)({ const Value t175432 = c2_78388; ({ const Value t175433[] = {Value((num(add(x02_78377, Value((num(add(element(l_78403, e_78404), Value(0.5))) * gx_78392)))) - (w_78394 / 2.0))), Value((num(add(y02_78379, Value((num(add(element(l_78403, (e_78404 + 1.0)), Value(0.5))) * gy_78393)))) - (h4_78395 / 2.0))), Value(w_78394), Value(h4_78395)}; invoke(t175432, NM(229), SITE(116650), t175433, uint32_t(4)); }); });
} }
(void)({ const Value t175437 = ((k_78402 == 2.0) ? ({ const Value t175434[] = {(truthy(get(self, NM(140), SITE(116651))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_2873, undefined, t175434, uint32_t(2)); }) : ({ const Value t175435 = self; ({ const Value t175436[] = {(truthy(k_78402) ? G.COOL2_2876 : tint4_78387), Value((truthy(get(self, NM(140), SITE(116652))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t175435, NM(126), SITE(116653), t175436, uint32_t(3)); }); })); set(c2_78388, NM(25), t175437, SITE(116654)); t175437; });
(void)({ const Value t175438 = c2_78388; invoke(t175438, NM(176), SITE(116655), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pipes 90563
Value w12840(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78575 = c[0]; Value w_78576 = c[1]; Value h4_78577 = c[2]; Value sd_78578 = c[3]; 
{ double i_78579 = 0.0;
for (; (i_78579 < 5.0); (i_78579 = (i_78579 + 1.0))) {
{
double y_78580 = (num(h4_78577) * (0.15 + (0.16 * i_78579))); Value q2_78581 = ({ Value t175761 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t175761, Jmod(num(add(sd_78578, Value(i_78579))), 3.0)); });
(void)({ const Value t175762 = B13_78575; ({ const Value t175763[] = {listed({listed({Value(((-num(w_78576)) / 2.0)), Value(y_78580)}), listed({Value((num(w_78576) / 2.0)), Value(y_78580)})}), q2_78581, Value((num(h4_78577) * 0.07))}; invoke(t175762, NM(48), SITE(116793), t175763, uint32_t(3)); }); });
(void)({ const Value t175764 = B13_78575; ({ const Value t175765[] = {listed({listed({Value(((-num(w_78576)) / 2.0)), Value((y_78580 + (num(h4_78577) * 0.02)))}), listed({Value((num(w_78576) / 2.0)), Value((y_78580 + (num(h4_78577) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_78577) * 0.012)), Value(0.6)}; invoke(t175764, NM(48), SITE(116794), t175765, uint32_t(4)); }); });
}
} }
{ double x_78582 = (((-num(w_78576)) / 2.0) + 3.0);
for (; ({ double t175768 = x_78582; (t175768 < (num(w_78576) / 2.0)); }); (void)(x_78582 = ({ double t175766 = x_78582; (t175766 + (num(w_78576) / 5.0)); }))) {
{
(void)({ const Value t175769 = B13_78575; ({ const Value t175770[] = {listed({listed({Value(x_78582), Value(0.0)}), listed({Value(x_78582), h4_78577})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t175769, NM(48), SITE(116795), t175770, uint32_t(3)); }); });
(void)({ const Value t175771 = B13_78575; ({ const Value t175772[] = {listed({listed({Value(x_78582), Value((num(h4_78577) * 0.9))}), listed({Value(({ double t175773 = x_78582; (t175773 + (num(w_78576) / 5.0)); })), Value((num(h4_78577) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t175771, NM(48), SITE(116796), t175772, uint32_t(3)); }); });
}
} }
(void)({ const Value t175774 = B13_78575; ({ const Value t175775[] = {Value(((-num(w_78576)) * 0.14)), Value((num(h4_78577) * 0.9)), Value((num(w_78576) * 0.3)), Value((num(h4_78577) * 0.16)), element(G.STONE3_2882, 3.0)}; invoke(t175774, NM(107), SITE(116797), t175775, uint32_t(5)); }); });
(void)({ const Value t175776 = B13_78575; ({ const Value t175777[] = {Value(((-num(w_78576)) * 0.12)), Value((num(h4_78577) * 0.93)), Value((num(w_78576) * 0.26)), Value((num(h4_78577) * 0.08)), ({ const Value t175778 = B13_78575; ({ const Value t175779[] = {G.WARM20_2875, Value(0.9), Value(0.3)}; invoke(t175778, NM(126), SITE(116798), t175779, uint32_t(3)); }); }), Value(0.0)}; invoke(t175776, NM(107), SITE(116799), t175777, uint32_t(6)); }); });
return undefined;
}
// sport 90826
Value w12869(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78782 = c[0]; Value w_78783 = c[1]; Value h4_78784 = c[2]; Value sd_78785 = c[3]; Value n3_78786 = c[4]; 
double t_78787 = Jmod((Jmod(num(n3_78786), 5.0) + 5.0), 5.0); double H6_78788 = Jmin(num(h4_78784), 10.0); Value st4_78789 = ({ Value t176172 = G.STONE3_2882; element(t176172, Jmod(num(sd_78785), 5.0)); }); double u_78790 = Jmod((Jmod(std::floor((num(n3_78786) / 5.0)), 3.0) + 3.0), 3.0); Value col_78791 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_78787 + (u_78790 * (truthy(t_78787) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t176173 = B13_78782; ({ const Value t176174[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_78788), st4_78789}; invoke(t176173, NM(107), SITE(116949), t176174, uint32_t(5)); }); });
(void)({ const Value t176175 = B13_78782; ({ const Value t176176[] = {listed({listed({Value((-7.2)), Value(H6_78788)}), listed({Value((-7.2)), Value((H6_78788 + 0.8))}), listed({Value(0.0), Value((H6_78788 + 2.0)), Value(7.2), Value((H6_78788 + 0.8))}), listed({Value(7.2), Value(H6_78788)})}), col_78791}; invoke(t176175, NM(260), SITE(116950), t176176, uint32_t(2)); }); });
(void)({ const Value t176177 = B13_78782; ({ const Value t176178[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H6_78788 - 2.2)), ({ const Value t176179 = B13_78782; ({ const Value t176180[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t176179, NM(126), SITE(116951), t176180, uint32_t(3)); }); }), Value(0.7)}; invoke(t176177, NM(107), SITE(116952), t176178, uint32_t(6)); }); });
Value F6_78792 = (truthy(get(B13_78782, NM(140), SITE(116953))) ? ({ const Value t176181[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_2900, undefined, t176181, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_78787 == 0.0)) {
{
(void)({ const Value t176182 = B13_78782; ({ const Value t176183[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t176184[] = {B13_78782, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2901, undefined, t176184, uint32_t(3)); }), Value(0.4)}; invoke(t176182, NM(107), SITE(116954), t176183, uint32_t(6)); }); });
for (Walk t176185(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t176185.next();) { Value x_78797 = t176185.now();
{
(void)({ const Value t176186 = B13_78782; ({ const Value t176187[] = {x_78797, Value(2.0), Value(0.15), F6_78792}; invoke(t176186, NM(246), SITE(116955), t176187, uint32_t(4)); }); });
(void)({ const Value t176188 = B13_78782; ({ const Value t176189[] = {listed({listed({Value((num(x_78797) - 0.2)), Value(1.95)}), listed({Value((num(x_78797) - 0.7)), Value(2.3)})}), F6_78792, Value(0.1)}; invoke(t176188, NM(48), SITE(116956), t176189, uint32_t(3)); }); });
}
}
(void)({ const Value t176190 = B13_78782; ({ const Value t176191[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t176190, NM(48), SITE(116957), t176191, uint32_t(3)); }); });
(void)({ const Value t176192 = B13_78782; ({ const Value t176193[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE18_2895}; invoke(t176192, NM(107), SITE(116958), t176193, uint32_t(5)); }); });
(void)f12870(Value(4.4), Value(4.75), 1.0, B13_78782, F6_78792);
}
} else {
if ((t_78787 == 1.0)) {
{
{ double i_78798 = 0.0;
for (; (i_78798 < 40.0); (i_78798 = (i_78798 + 1.0))) {
(void)({ const Value t176195 = B13_78782; ({ const Value t176196[] = {Value(((-6.2) + (12.4 * num(({ const Value t176197[] = {sd_78785, Value(i_78798)}; call(G.hash_228, undefined, t176197, uint32_t(2)); }))))), Value((1.0 + ((H6_78788 - 3.0) * num(({ const Value t176198[] = {sd_78785, Value(i_78798), Value(2.0)}; call(G.hash_228, undefined, t176198, uint32_t(3)); }))))), Value(0.12), ({ Value t176199 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t176199, double(i32(i_78798) & i32(3.0))); })}; invoke(t176195, NM(246), SITE(116959), t176196, uint32_t(4)); }); });
} }
for (Walk t176200(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t176200.next();) { const Value t176201 = listOf(t176200.now()); Value x_78799 = element(t176201, 0.0); Value y_78800 = element(t176201, 1.0);
{
(void)f12870(x_78799, y_78800, 1.0, B13_78782, F6_78792);
(void)({ const Value t176202 = B13_78782; ({ const Value t176203[] = {listed({listed({x_78799, add(y_78800, Value(1.2))}), listed({add(x_78799, Value(0.1)), Value((H6_78788 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t176202, NM(48), SITE(116960), t176203, uint32_t(3)); }); });
}
}
}
} else {
if ((t_78787 == 2.0)) {
{
for (Walk t176204(listed({Value((-5.6)), Value(4.0)})); t176204.next();) { Value x_78801 = t176204.now();
{
(void)({ const Value t176205 = B13_78782; ({ const Value t176206[] = {listed({listed({x_78801, Value(0.8)}), listed({x_78801, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t176205, NM(48), SITE(116961), t176206, uint32_t(3)); }); });
(void)({ const Value t176207 = B13_78782; ({ const Value t176208[] = {add(x_78801, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE18_2895, Value(0.5)}; invoke(t176207, NM(107), SITE(116962), t176208, uint32_t(6)); }); });
}
}
(void)f12870(Value((-2.8)), Value(2.6), 1.0, B13_78782, F6_78792);
(void)f12870(Value((-0.4)), Value(0.8), MISSING, B13_78782, F6_78792);
(void)f12870(Value(2.0), Value(1.4), 1.0, B13_78782, F6_78792);
(void)({ const Value t176209 = B13_78782; ({ const Value t176210[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t176209, NM(246), SITE(116963), t176210, uint32_t(4)); }); });
}
} else {
if ((t_78787 == 3.0)) {
{
for (Walk t176211(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t176211.next();) { Value x_78802 = t176211.now();
{
(void)f12870(x_78802, Value(0.8), 1.0, B13_78782, F6_78792);
(void)({ const Value t176212 = B13_78782; ({ const Value t176213[] = {listed({listed({Value((num(x_78802) - 0.5)), Value(0.85)}), listed({add(x_78802, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t176212, NM(48), SITE(116964), t176213, uint32_t(3)); }); });
(void)({ const Value t176214 = B13_78782; ({ const Value t176215[] = {listed({listed({add(x_78802, Value(0.9)), Value(1.0)}), listed({add(x_78802, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t176214, NM(48), SITE(116965), t176215, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t176216 = B13_78782; ({ const Value t176217[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t176216, NM(48), SITE(116966), t176217, uint32_t(3)); }); });
for (Walk t176218(listed({Value((-3.0)), Value(3.2)})); t176218.next();) { Value x_78803 = t176218.now();
(void)f12870(x_78803, Value(0.8), 1.0, B13_78782, F6_78792);
}
(void)({ const Value t176219 = B13_78782; ({ const Value t176220[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t176219, NM(48), SITE(116967), t176220, uint32_t(3)); }); });
}
}
}
}
}
{ double x_78804 = (-6.6);
for (; (x_78804 < 6.8); (void)(x_78804 = (x_78804 + 2.2))) {
(void)({ const Value t176222 = B13_78782; ({ const Value t176223[] = {listed({listed({Value(x_78804), Value(0.8)}), listed({Value(x_78804), Value((H6_78788 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t176222, NM(48), SITE(116968), t176223, uint32_t(3)); }); });
} }
(void)({ const Value t176224 = B13_78782; ({ const Value t176225[] = {Value((-3.4)), Value((H6_78788 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B13_78782, NM(140), SITE(116970))) ? ({ const Value t176226[] = {({ const Value t176227 = col_78791; ({ const Value t176228[] = {Value(function(w12871, "", 1, {}, 2))}; invoke(t176227, NM(16), SITE(116969), t176228, uint32_t(1)); }); })}; call(G.css4_2900, undefined, t176226, uint32_t(1)); }) : col_78791), Value(0.4)}; invoke(t176224, NM(107), SITE(116971), t176225, uint32_t(6)); }); });
(void)({ const Value t176229 = B13_78782; ({ const Value t176230[] = {element(element(G.HALLS2_2911, u_78790), t_78787), Value(0.0), Value((H6_78788 - 1.05)), Value(0.66), G.WHITE18_2895}; invoke(t176229, NM(37), SITE(116972), t176230, uint32_t(5)); }); });
(void)({ const Value t176231[] = {B13_78782, Value(5.3), Value(1.3), Value(2.3), col_78791}; call(G.door2_2903, undefined, t176231, uint32_t(5)); });
return undefined;
}
// ball3 91056
Value w12902(const Call& c) { (void)c;     Value E2_78910 = c[0]; Value x_78911 = c[1]; Value y_78912 = c[2]; Value t176499 = c[3]; if (t176499.undef()) t176499 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_78913 = t176499; Value t176500 = c[4]; if (t176500.undef()) t176500 = Value(0.11); Value R4_78914 = t176500; 
return ({ const Value t176501 = get(E2_78910, NM(663), SITE(117091)); ({ const Value t176502[] = {x_78911, y_78912, R4_78914, ({ const Value t176503 = E2_78910; ({ const Value t176504[] = {q2_78913}; invoke(t176503, NM(188), SITE(117092), t176504, uint32_t(1)); }); }), Value(true)}; invoke(t176501, NM(246), SITE(117093), t176502, uint32_t(5)); }); });
}
// span3 91477
Value w12946(const Call& c) { (void)c;     Value K_79070 = c[0]; Value z_79071 = c[1]; Value t176936 = c[2]; if (t176936.undef()) t176936 = Value(0.0); Value pad3_79072 = t176936; 
if (truthy(get(K_79070, NM(183), SITE(117409)))) {
return ({ const Value t176937 = K_79070; ({ const Value t176938[] = {z_79071, pad3_79072}; invoke(t176937, NM(183), SITE(117410), t176938, uint32_t(2)); }); });
}
double q2_79073 = ({ Value t176939 = add(z_79071, get(K_79070, NM(300), SITE(117411))); (num(t176939) / num(get(K_79070, NM(196), SITE(117412)))); }); Value c2_79074 = ({ const Value t176940 = K_79070; ({ const Value t176941[] = {get(K_79070, NM(77), SITE(117413)), z_79071}; invoke(t176940, NM(311), SITE(117414), t176941, uint32_t(2)); }); });
return listed({Value((({ Value t176942 = get(K_79070, NM(77), SITE(117415)); (num(t176942) - ((num(c2_79074) - num(get(get(K_79070, NM(107), SITE(117416)), NM(7), SITE(117417)))) * q2_79073)); }) - num(pad3_79072))), add(({ Value t176943 = get(K_79070, NM(77), SITE(117418)); add(t176943, Value(((num(get(K_79070, NM(315), SITE(117419))) - num(c2_79074)) * q2_79073))); }), pad3_79072)});
}
// function 91527
Value w12968(const Call& c) { (void)c;     Value a2_79130 = c[0]; Value e_79131 = c[1]; 
return add(a2_79130, element(e_79131, 1.0));
}
// glass 94946
Value w13114(const Call& c) { Globals& G = *now_; (void)c;     Value K_79773 = c[0]; Value i_79774 = c[1]; Value B13_79775 = c[2]; Value T5_79776 = c[3]; Value P15_79777 = c[4]; Value mat5_79778 = c[5]; 
const Value t178711 = K_79773; needObject(t178711); Value L3_79779 = get(t178711, NM(186), SITE(118468)); Value c2_79780 = get(t178711, NM(154), SITE(118469)); Value sd_79781 = ({ const Value t178712 = get(i_79774, NM(131), SITE(118470)); truthy(t178712) ? t178712 : Value(1.0); }); Value WOOD7_79782 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t178713(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t178715[] = {sd_79781, Value(1.0)}; call(G.hash_228, undefined, t178715, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t178716[] = {sd_79781, Value(2.0)}; call(G.hash_228, undefined, t178716, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t178713.next();) { const Value t178714 = listOf(t178713.now()); Value x_79783 = element(t178714, 0.0); Value h4_79784 = element(t178714, 1.0); Value r_79785 = element(t178714, 2.0);
{
(void)({ const Value t178717 = P15_79777; ({ const Value t178718[] = {listed({listed({listed({x_79783, Value(4.8)}), listed({add(x_79783, Value(0.1)), Value((num(h4_79784) - num(r_79785)))})}), listed({listed({x_79783, Value(6.0)}), listed({Value((num(x_79783) - (num(r_79785) * 0.5))), Value((num(h4_79784) - (num(r_79785) * 0.7)))})}), listed({listed({x_79783, Value(6.3)}), listed({add(x_79783, Value((num(r_79785) * 0.5))), Value((num(h4_79784) - (num(r_79785) * 0.5)))})})}), ({ const Value t178719[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_79778, undefined, t178719, uint32_t(1)); }), Value((0.16 * num(get(P15_79777, NM(250), SITE(118471)))))}; invoke(t178717, NM(261), SITE(118472), t178718, uint32_t(3)); }); });
{ double e_79786 = 0.0;
for (; (e_79786 < 3.0); (e_79786 = (e_79786 + 1.0))) {
{
(void)({ const Value t178721 = c2_79780; invoke(t178721, NM(174), SITE(118473), nullptr, uint32_t(0)); });
{ double q2_79787 = 0.0;
for (; (q2_79787 < 6.0); (q2_79787 = (q2_79787 + 1.0))) {
{
double a2_79788 = ({ double t178723 = (q2_79787 * 1.05); (t178723 + e_79786); }); double R4_79789 = (num(r_79785) * (0.42 + (0.16 * num(({ const Value t178724[] = {sd_79781, Value(q2_79787), Value(e_79786)}; call(G.hash_228, undefined, t178724, uint32_t(3)); }))))); Value u_79790 = add(x_79783, Value(((std::cos(a2_79788) * num(r_79785)) * 0.72))); double v_79791 = ({ double t178725 = (num(h4_79784) - 0.3); (t178725 + ((std::sin(a2_79788) * num(r_79785)) * 0.5)); });
(void)({ const Value t178726 = c2_79780; ({ const Value t178727[] = {({ Value t178730 = ({ const Value t178728 = P15_79777; ({ const Value t178729[] = {u_79790}; invoke(t178728, NM(108), SITE(118474), t178729, uint32_t(1)); }); }); add(t178730, Value((R4_79789 * num(get(P15_79777, NM(250), SITE(118475)))))); }), ({ const Value t178731 = P15_79777; ({ const Value t178732[] = {Value(v_79791)}; invoke(t178731, NM(256), SITE(118476), t178732, uint32_t(1)); }); })}; invoke(t178726, NM(181), SITE(118477), t178727, uint32_t(2)); }); });
(void)({ const Value t178733 = c2_79780; ({ const Value t178734[] = {({ const Value t178735 = P15_79777; ({ const Value t178736[] = {u_79790}; invoke(t178735, NM(108), SITE(118478), t178736, uint32_t(1)); }); }), ({ const Value t178737 = P15_79777; ({ const Value t178738[] = {Value(v_79791)}; invoke(t178737, NM(256), SITE(118479), t178738, uint32_t(1)); }); }), Value((R4_79789 * num(get(P15_79777, NM(250), SITE(118480))))), Value(0.0), Value(G.TAU52_3047)}; invoke(t178733, NM(190), SITE(118481), t178734, uint32_t(5)); }); });
}
} }
(void)({ const Value t178741 = ({ const Value t178739[] = {({ Value t178740 = G.LEAF4_3055; element(t178740, e_79786); })}; call(mat5_79778, undefined, t178739, uint32_t(1)); }); set(c2_79780, NM(25), t178741, SITE(118482)); t178741; });
(void)({ const Value t178742 = c2_79780; invoke(t178742, NM(176), SITE(118483), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t178743[] = {K_79773, P15_79777, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_79781, mat5_79778, Value(34.0)}; call(G.leaves_3062, undefined, t178743, uint32_t(9)); });
(void)({ const Value t178744 = P15_79777; ({ const Value t178745[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t178746[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_79778, undefined, t178746, uint32_t(1)); })}; invoke(t178744, NM(107), SITE(118484), t178745, uint32_t(5)); }); });
(void)({ const Value t178747 = T5_79776; ({ const Value t178748[] = {B13_79775}; invoke(t178747, NM(435), SITE(118485), t178748, uint32_t(1)); }); });
(void)({ const Value t178749 = P15_79777; ({ const Value t178750[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t178751[] = {WOOD7_79782}; call(mat5_79778, undefined, t178751, uint32_t(1)); })}; invoke(t178749, NM(107), SITE(118486), t178750, uint32_t(5)); }); });
(void)({ const Value t178752 = P15_79777; ({ const Value t178753[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t178752, NM(261), SITE(118487), t178753, uint32_t(3)); }); });
for (Walk t178754(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t178754.next();) { Value x_79792 = t178754.now();
(void)({ const Value t178755 = P15_79777; ({ const Value t178756[] = {Value((num(x_79792) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t178757[] = {({ const Value t178758 = WOOD7_79782; ({ const Value t178759[] = {Value(function(w13115, "", 1, {}, 2))}; invoke(t178758, NM(16), SITE(118488), t178759, uint32_t(1)); }); })}; call(mat5_79778, undefined, t178757, uint32_t(1)); })}; invoke(t178755, NM(107), SITE(118489), t178756, uint32_t(5)); }); });
}
{ double e_79794 = 0.0;
for (; (e_79794 < 7.0); (e_79794 = (e_79794 + 1.0))) {
(void)({ const Value t178761[] = {K_79773, P15_79777, ({ double t178763 = ((-10.2) + (e_79794 * 3.4)); add(Value(t178763), ({ const Value t178762[] = {sd_79781, Value(e_79794), Value(6.0)}; call(G.hash_228, undefined, t178762, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t178764[] = {sd_79781, Value(e_79794), Value(7.0)}; call(G.hash_228, undefined, t178764, uint32_t(3)); }))))), add(sd_79781, Value(e_79794)), mat5_79778}; call(G.vine_3063, undefined, t178761, uint32_t(7)); });
} }
(void)({ const Value t178765 = P15_79777; ({ const Value t178766[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t178767[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_79778, undefined, t178767, uint32_t(1)); })}; invoke(t178765, NM(107), SITE(118490), t178766, uint32_t(5)); }); });
(void)({ const Value t178768[] = {K_79773, P15_79777, ({ const Value t178769[] = {i_79774, get(G.NAMES7_3059, NM(281), SITE(118491))}; call(G.pickOf2_3058, undefined, t178769, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t178770[] = {i_79774, listed({G.MINT_3052, G.AMBER2_3051, G.CYAN_3050}), Value(2.0)}; call(G.pickOf2_3058, undefined, t178770, uint32_t(3)); })}; call(G.neonText2_2430, undefined, t178768, uint32_t(7)); });
(void)({ const Value t178771 = P15_79777; ({ const Value t178772[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t178773[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_79778, undefined, t178773, uint32_t(1)); })}; invoke(t178771, NM(107), SITE(118492), t178772, uint32_t(5)); }); });
(void)({ const Value t178774[] = {K_79773, P15_79777, TX(8653), Value(5.9), Value(3.6), Value(0.42), G.WARM21_3048}; call(G.neonText2_2430, undefined, t178774, uint32_t(7)); });
{ double e_79795 = 0.0;
for (; (e_79795 < 8.0); (e_79795 = (e_79795 + 1.0))) {
(void)({ const Value t178776 = P15_79777; ({ const Value t178777[] = {listed({listed({Value((10.4 + (e_79795 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_79795 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_79795 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_79795 * 0.8))), Value(2.7)})}), ({ const Value t178778[] = {(truthy(double(i32(e_79795) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T5_79776, NM(892), SITE(118493)))}; call(mat5_79778, undefined, t178778, uint32_t(1)); })}; invoke(t178776, NM(260), SITE(118494), t178777, uint32_t(2)); }); });
} }
for (Walk t178779(listed({Value(10.5), Value(16.3)})); t178779.next();) { Value x_79796 = t178779.now();
(void)({ const Value t178780 = P15_79777; ({ const Value t178781[] = {x_79796, Value(0.0), Value(0.12), Value(3.5), ({ const Value t178782[] = {WOOD7_79782}; call(mat5_79778, undefined, t178782, uint32_t(1)); })}; invoke(t178780, NM(107), SITE(118495), t178781, uint32_t(5)); }); });
}
(void)({ const Value t178783 = P15_79777; ({ const Value t178784[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t178785[] = {WOOD7_79782}; call(mat5_79778, undefined, t178785, uint32_t(1)); })}; invoke(t178783, NM(107), SITE(118496), t178784, uint32_t(5)); }); });
(void)({ const Value t178786 = P15_79777; ({ const Value t178787[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t178788[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_79778, undefined, t178788, uint32_t(1)); })}; invoke(t178786, NM(107), SITE(118497), t178787, uint32_t(5)); }); });
(void)({ const Value t178789 = P15_79777; ({ const Value t178790[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t178791[] = {WOOD7_79782}; call(mat5_79778, undefined, t178791, uint32_t(1)); })}; invoke(t178789, NM(107), SITE(118498), t178790, uint32_t(5)); }); });
(void)({ const Value t178792 = P15_79777; ({ const Value t178793[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t178794[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_79778, undefined, t178794, uint32_t(1)); })}; invoke(t178792, NM(107), SITE(118499), t178793, uint32_t(5)); }); });
(void)({ const Value t178795[] = {K_79773, P15_79777, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_79781, Value(3.0)), mat5_79778, Value(14.0)}; call(G.leaves_3062, undefined, t178795, uint32_t(9)); });
{
double x_79797 = (-13.6);
(void)({ const Value t178796 = P15_79777; ({ const Value t178797[] = {Value((x_79797 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t178798[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_79778, undefined, t178798, uint32_t(1)); })}; invoke(t178796, NM(107), SITE(118500), t178797, uint32_t(5)); }); });
(void)({ const Value t178801 = ({ const Value t178799 = K_79773; ({ const Value t178800[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t178799, NM(248), SITE(118501), t178800, uint32_t(2)); }); }); set(c2_79780, NM(173), t178801, SITE(118502)); t178801; });
(void)({ const double t178802 = Jmax(1.0, (0.05 * num(get(P15_79777, NM(250), SITE(118503))))); set(c2_79780, NM(177), Value(t178802), SITE(118504)); t178802; });
(void)({ const Value t178803 = c2_79780; invoke(t178803, NM(174), SITE(118505), nullptr, uint32_t(0)); });
for (Walk t178804(listed({Value((-1.0)), Value(1.0)})); t178804.next();) { Value s2_79798 = t178804.now();
for (Walk t178805(listed({Value(0.5), Value(1.1)})); t178805.next();) { Value w_79799 = t178805.now();
{
(void)({ const Value t178806 = c2_79780; ({ const Value t178807[] = {({ const Value t178808 = P15_79777; ({ const Value t178809[] = {Value(x_79797)}; invoke(t178808, NM(108), SITE(118506), t178809, uint32_t(1)); }); }), ({ const Value t178810 = P15_79777; ({ const Value t178811[] = {Value(1.9)}; invoke(t178810, NM(256), SITE(118507), t178811, uint32_t(1)); }); })}; invoke(t178806, NM(181), SITE(118508), t178807, uint32_t(2)); }); });
(void)({ const Value t178812 = c2_79780; ({ const Value t178813[] = {({ const Value t178814 = P15_79777; ({ const Value t178815[] = {Value((x_79797 + ((num(s2_79798) * num(w_79799)) * 0.6)))}; invoke(t178814, NM(108), SITE(118509), t178815, uint32_t(1)); }); }), ({ const Value t178816 = P15_79777; ({ const Value t178817[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_79773, NM(148), SITE(118510))) * 5.0)), w_79799))))))}; invoke(t178816, NM(256), SITE(118511), t178817, uint32_t(1)); }); }), ({ const Value t178818 = P15_79777; ({ const Value t178819[] = {Value((x_79797 + (num(s2_79798) * num(w_79799))))}; invoke(t178818, NM(108), SITE(118512), t178819, uint32_t(1)); }); }), ({ const Value t178820 = P15_79777; ({ const Value t178821[] = {Value(0.6)}; invoke(t178820, NM(256), SITE(118513), t178821, uint32_t(1)); }); })}; invoke(t178812, NM(227), SITE(118514), t178813, uint32_t(4)); }); });
}
}
}
(void)({ const Value t178822 = c2_79780; invoke(t178822, NM(178), SITE(118515), nullptr, uint32_t(0)); });
}
(void)({ const Value t178823[] = {K_79773, P15_79777, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM21_3048, Value(1.0), Value(1.5)}; call(G.lampRow_2482, undefined, t178823, uint32_t(6)); });
return undefined;
}
// function 95027
Value w13119(const Call& c) { (void)c;   const double y_79822 = num(c.fn->held_()[0]);  Value __79825 = c[0]; Value e_79826 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_79826) * 2.0))), Value((y_79822 + (truthy(double(i32(num(e_79826)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_79826) * 2.0))), Value((y_79822 + (truthy(double(i32(num(e_79826)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// room4 95267
Value w13137(const Call& c) { (void)c;     Value c2_79921 = c[0]; Value x_79922 = c[1]; 
Value s2_79923 = add(get(c2_79921, NM(123), SITE(118675)), x_79922); Value t_79924 = get(c2_79921, NM(900), SITE(118676)); Value d_79925 = get(c2_79921, NM(870), SITE(118677));
if (truthy(({ Value t179103; t179103 = ({ const Value t179106 = ({ const Value t179105 = ({ const Value t179104 = t_79924; truthy(t179104) ? t179104 : d_79925; }); if (t179105.none()) goto L179102; get(t179105, NM(3094), SITE(118678)); }); ({ const Value t179107[] = {Value(function(w13138, "", 1, {s2_79923}, 2))}; invoke(t179106, NM(55), SITE(118679), t179107, uint32_t(1)); }); }); L179102: t179103; }))) {
return Value(false);
}
if (truthy(({ const Value t179109 = ({ const Value t179108 = t_79924; !truthy(t179108) ? t179108 : Value(less(s2_79923, Value((num(get(t_79924, NM(77), SITE(118680))) - 300.0)), 1)); }); !truthy(t179109) ? t179109 : Value(less(s2_79923, add(get(t_79924, NM(75), SITE(118681)), Value(300.0)), 0)); }))) {
return ({ const Value t179110 = get(t_79924, NM(76), SITE(118682)); ({ const Value t179111[] = {Value(function(w13139, "", 1, {s2_79923}, 2))}; invoke(t179110, NM(55), SITE(118683), t179111, uint32_t(1)); }); });
}
if (truthy(({ const Value t179113 = ({ const Value t179112 = d_79925; !truthy(t179112) ? t179112 : Value(less(s2_79923, Value((num(get(d_79925, NM(77), SITE(118684))) - 300.0)), 1)); }); !truthy(t179113) ? t179113 : Value(less(s2_79923, add(get(d_79925, NM(75), SITE(118685)), Value(300.0)), 0)); }))) {
return Value((({ double t179114 = (num(s2_79923) - 190.0); less(Value(t179114), get(d_79925, NM(77), SITE(118686)), 1); }) && ({ Value t179115 = add(s2_79923, Value(190.0)); less(t179115, get(d_79925, NM(75), SITE(118687)), 0); })));
}
return Value(true);
}
// tone_ 95303
Value w13144(const Call& c) { (void)c;     Value K_79940 = c[0]; 
return Value(function(w13145, "", 1, {K_79940}, 2));
}
// behind5 95493
Value w13153(const Call& c) { (void)c;     Value K_79964 = c[0]; 
(void)f3314(K_79964);
(void)f3368(K_79964);
return undefined;
}
// higan 96557
Value w13235(const Call& c) { Globals& G = *now_; (void)c;     Value d_80431 = c[0]; 
return ({ const Value t180307[] = {d_80431, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_3149, undefined, t180307, uint32_t(5)); });
}
// function 96666
Value w13264(const Call& c) { (void)c;     Value s2_80521 = c[0]; Value q3_80522 = c[1]; 
return add(s2_80521, Value((less(({ const Value t180471 = q3_80522; ({ const Value t180472[] = {Value(0.0)}; invoke(t180471, NM(166), SITE(119506), t180472, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// curtain 96772
Value w13279(const Call& c) { Globals& G = *now_; (void)c;     Value K_80646 = c[0]; Value P15_80647 = c[1]; Value a2_80648 = c[2]; Value y_80649 = c[3]; Value w_80650 = c[4]; Value h4_80651 = c[5]; Value q2_80652 = c[6]; Value t_80653 = c[7]; 
Value f3_80654 = ({ const Value t180703[] = {K_80646}; call(G.near6_2424, undefined, t180703, uint32_t(1)); }); double n3_80655 = Jmax(2.0, Jround((num(w_80650) / 0.5)));
(void)({ const Value t180704 = P15_80647; ({ const Value t180705[] = {listed({listed({listed({Value((num(a2_80648) - 0.1)), y_80649}), listed({add(add(a2_80648, w_80650), Value(0.1)), y_80649})})}), ({ const Value t180706[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_80654, undefined, t180706, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_80647, NM(250), SITE(119618))))))}; invoke(t180704, NM(261), SITE(119619), t180705, uint32_t(3)); }); });
{ double i_80658 = 0.0;
for (; (i_80658 < n3_80655); (i_80658 = (i_80658 + 1.0))) {
(void)({ const Value t180708 = P15_80647; ({ const Value t180709[] = {listed({listed({add(add(a2_80648, Value(((num(w_80650) * i_80658) / n3_80655))), Value(0.02)), y_80649}), listed({Value((num(add(a2_80648, Value(((num(w_80650) * (i_80658 + 1.0)) / n3_80655)))) - 0.02)), y_80649}), listed({Value(({ double t180710 = (num(add(a2_80648, Value(((num(w_80650) * (i_80658 + 1.0)) / n3_80655)))) - 0.03); (t180710 + f13280(i_80658, K_80646, a2_80648)); })), Value((num(y_80649) - num(h4_80651)))}), listed({({ Value t180711 = add(add(a2_80648, Value(((num(w_80650) * i_80658) / n3_80655))), Value(0.03)); add(t180711, Value(f13280(i_80658, K_80646, a2_80648))); }), Value((num(y_80649) - num(h4_80651)))})}), ({ const Value t180712[] = {q2_80652}; call(f3_80654, undefined, t180712, uint32_t(1)); }), Value(false)}; invoke(t180708, NM(260), SITE(119620), t180709, uint32_t(3)); }); });
} }
if (truthy(({ const Value t180713 = t_80653; !truthy(t180713) ? t180713 : Value(((num(h4_80651) * num(get(P15_80647, NM(250), SITE(119621)))) > 5.0)); }))) {
(void)({ const Value t180714 = P15_80647; ({ const Value t180715[] = {t_80653, add(a2_80648, Value((num(w_80650) / 2.0))), Value((num(y_80649) - (num(h4_80651) * 0.82))), Value(({ double t180718 = (num(h4_80651) * 0.72); Jmin(t180718, ({ double t180717 = (num(w_80650) * 0.9); (t180717 / num(lengthOf(({ Arr* t180716 = array(1); spread(t180716, t_80653); Value{t180716}; }), SITE(119622)))); })); })), ({ const Value t180719 = K_80646; ({ const Value t180720[] = {({ const Value t180721 = get(K_80646, NM(186), SITE(119623)); ({ const Value t180722[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t180721, NM(282), SITE(119624), t180722, uint32_t(1)); }); })}; invoke(t180719, NM(248), SITE(119625), t180720, uint32_t(1)); }); })}; invoke(t180714, NM(37), SITE(119626), t180715, uint32_t(5)); }); });
}
return undefined;
}
// fadeAt 97416
Value w13316(const Call& c) { Globals& G = *now_; (void)c;     Value u_80876 = c[0]; Value a2_80877 = c[1]; Value b_80878 = c[2]; Value r_80879 = c[3]; 
return Value(({ Value t181133 = ({ const Value t181131[] = {Value(((num(u_80876) - num(a2_80877)) / num(r_80879)))}; call(G.clamp4_224, undefined, t181131, uint32_t(1)); }); (num(t181133) * num(({ const Value t181132[] = {Value(((num(b_80878) - num(u_80876)) / num(r_80879)))}; call(G.clamp4_224, undefined, t181132, uint32_t(1)); }))); }));
}
// lookAt2 97431
Value w13322(const Call& c) { Globals& G = *now_; (void)c;     Value K_80894 = c[0]; Value X_80895 = c[1]; 
return ({ const Value t181140[] = {get(K_80894, NM(144), SITE(119783)), X_80895}; call(G.lookOf_337, undefined, t181140, uint32_t(2)); });
}
// alley 98119
Value w13355(const Call& c) { Globals& G = *now_; (void)c;     Value K_81065 = c[0]; Value P15_81066 = c[1]; Value r_81067 = c[2]; Value i_81068 = c[3]; Value G17_81069 = c[4]; Value X_81070 = c[5]; 
Value u_81071 = ({ const Value t181357[] = {Value(1.0)}; call(r_81067, undefined, t181357, uint32_t(1)); }); double n3_81072 = ((std::fabs(num(i_81068)) * 4.0) + 5.0);
if (less(u_81071, Value(0.06), 0)) {
{
(void)({ const Value t181358[] = {K_81065, P15_81066, r_81067, i_81068, G17_81069, X_81070}; call(G.cornershrineOr_3241, undefined, t181358, uint32_t(6)); });
return undefined;
}
}
if (less(u_81071, Value(0.3), 0)) {
(void)({ const Value t181359[] = {K_81065, P15_81066, Value(0.3), Value((num(G17_81069) - 0.8)), Value(n3_81072), X_81070, Value((2.0 + double(i32((num(({ const Value t181360[] = {Value(2.0)}; call(r_81067, undefined, t181360, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3236, undefined, t181359, uint32_t(7)); });
} else {
if (less(u_81071, Value(0.6), 0)) {
(void)({ const Value t181361[] = {K_81065, X_81070, G17_81069, Value(function(w13356, "", 0, {K_81065, P15_81066, G17_81069, Value(n3_81072), X_81070}, 2)), Value(function(w13357, "", 0, {K_81065, P15_81066, G17_81069, Value(n3_81072), X_81070}, 2))}; call(G.pair_3239, undefined, t181361, uint32_t(5)); });
} else {
(void)({ const Value t181362[] = {K_81065, X_81070, G17_81069, Value(function(w13358, "", 0, {K_81065, P15_81066, G17_81069, Value(n3_81072), X_81070}, 2)), Value(function(w13359, "", 0, {K_81065, P15_81066, G17_81069, Value(n3_81072), X_81070}, 2))}; call(G.pair_3239, undefined, t181362, uint32_t(5)); });
}
}
return undefined;
}
// function 99826
Value w13414(const Call& c) { (void)c;   Box* q2_81432 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __81435 = c[0]; Value e_81436 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_81436)) / 12.0))), Value(f13413((num(e_81436) / 12.0), q2_81432))});
}
// toriipath 99895
Value w13422(const Call& c) { Globals& G = *now_; (void)c;     Value K_81484 = c[0]; Value i_81485 = c[1]; Value T5_81486 = c[2]; 
Value P15_81487 = ({ const Value t182311[] = {K_81484, T5_81486}; call(G.at7_3264, undefined, t182311, uint32_t(2)); }); Value s2_81488 = get(i_81485, NM(131), SITE(120379)); Value f3_81489 = ({ const Value t182312[] = {K_81484}; call(G.near6_2424, undefined, t182312, uint32_t(1)); }); double n3_81490 = 26.0; double dir_81491 = (less(({ const Value t182313 = T5_81486; ({ const Value t182314[] = {Value(1.0)}; invoke(t182313, NM(152), SITE(120380), t182314, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t182315[] = {K_81484, P15_81487, listed({listed({Value((-20.0)), Value(20.0), TX(2372)}), listed({Value((-13.0)), Value(24.0), TX(2372)}), listed({Value((-5.0)), Value(21.0), TX(2372)}), listed({Value(4.0), Value(25.0), TX(2372)}), listed({Value(12.0), Value(22.0), TX(2372)}), listed({Value(20.0), Value(19.0), TX(2372)})}), s2_81488}; call(G.trees_3269, undefined, t182315, uint32_t(4)); });

(void)({ const Value t182316 = P15_81487; ({ const Value t182317[] = {({ Arr* t182318 = array(4); t182318->push(listed({Value((num(element(f13423(Value(0.0), dir_81491), 0.0)) - (dir_81491 * 3.0))), Value((-1.0))})); spread(t182318, ({ const Value t182319 = global(NM(169), SITE(120381)); ({ const Value t182320[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13424, "", 2, {Value(dir_81491)}, 2))}; invoke(t182319, NM(125), SITE(120382), t182320, uint32_t(2)); }); })); t182318->push(listed({add(element(f13423(Value(1.0), dir_81491), 0.0), Value((dir_81491 * 4.0))), Value(10.6)})); t182318->push(listed({add(element(f13423(Value(1.0), dir_81491), 0.0), Value((dir_81491 * 9.0))), Value(8.0), add(element(f13423(Value(1.0), dir_81491), 0.0), Value((dir_81491 * 13.0))), Value((-1.0))})); Value{t182318}; }), ({ const Value t182321[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_81489, undefined, t182321, uint32_t(1)); })}; invoke(t182316, NM(501), SITE(120383), t182317, uint32_t(2)); }); });
(void)({ const Value t182322 = P15_81487; ({ const Value t182323[] = {listed({({ const Value t182324 = global(NM(169), SITE(120384)); ({ const Value t182325[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13425, "", 2, {Value(dir_81491)}, 2))}; invoke(t182324, NM(125), SITE(120385), t182325, uint32_t(2)); }); })}), ({ const Value t182326[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_81489, undefined, t182326, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P15_81487, NM(250), SITE(120386))))))}; invoke(t182322, NM(261), SITE(120387), t182323, uint32_t(3)); }); });
{ double e_81498 = n3_81490;
for (; (e_81498 >= 0.0); (e_81498 = (e_81498 - 1.0))) {
{
const Value t182328 = listOf(f13423(Value((e_81498 / n3_81490)), dir_81491)); Value x_81499 = element(t182328, 0.0); Value y_81500 = element(t182328, 1.0); Value h4_81501 = ({ const Value t182329[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_81498 / n3_81490)))}; call(G.mix3_225, undefined, t182329, uint32_t(3)); });
(void)({ const Value t182330 = get(K_81484, NM(154), SITE(120388)); invoke(t182330, NM(31), SITE(120389), nullptr, uint32_t(0)); });
(void)({ const Value t182331 = get(K_81484, NM(154), SITE(120390)); ({ const Value t182332[] = {Value(0.0), Value(({ double t182333 = (-num(y_81500)); (t182333 * num(get(P15_81487, NM(250), SITE(120391)))); }))}; invoke(t182331, NM(195), SITE(120392), t182332, uint32_t(2)); }); });
(void)({ const Value t182334[] = {K_81484, P15_81487, x_81499, h4_81501, ((Jmod(e_81498, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_3142), made(SHAPE(1955), {Value(1.0)})}; call(G.torii_3168, undefined, t182334, uint32_t(6)); });
(void)({ const Value t182335 = get(K_81484, NM(154), SITE(120393)); invoke(t182335, NM(38), SITE(120394), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t182336[] = {K_81484, P15_81487, Value((num(element(f13423(Value(0.0), dir_81491), 0.0)) - (dir_81491 * 4.4))), Value(1.0)}; call(G.foxes_3290, undefined, t182336, uint32_t(4)); });
if (less(({ const Value t182337[] = {K_81484}; call(G.eve3_3157, undefined, t182337, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t182338(listed({Value(0.1), Value(0.35), Value(0.6)})); t182338.next();) { Value u_81502 = t182338.now();
{
const Value t182339 = listOf(f13423(u_81502, dir_81491)); Value x_81503 = element(t182339, 0.0); Value y_81504 = element(t182339, 1.0);
(void)({ const Value t182340[] = {K_81484, ({ const Value t182341 = P15_81487; ({ const Value t182342[] = {x_81503}; invoke(t182341, NM(108), SITE(120395), t182342, uint32_t(1)); }); }), ({ const Value t182343 = P15_81487; ({ const Value t182344[] = {add(y_81504, Value(2.4))}; invoke(t182343, NM(256), SITE(120396), t182344, uint32_t(1)); }); }), Value((4.0 * num(get(P15_81487, NM(250), SITE(120397))))), G.WARM24_3138, Value((0.4 * num(({ const Value t182345[] = {K_81484}; call(G.eve3_3157, undefined, t182345, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t182340, uint32_t(6)); });
}
}
}
if (less(get(get(K_81484, NM(186), SITE(120398)), NM(278), SITE(120399)), Value(0.3), 1)) {
(void)({ const Value t182346[] = {K_81484, ({ Value t182347 = get(i_81485, NM(77), SITE(120400)); add(t182347, element(f13423(Value(0.0), dir_81491), 0.0)); }), Value((num(get(i_81485, NM(133), SITE(120401))) - 0.4)), Value(2.0), s2_81488, Value(5.0), made(SHAPE(118), {TX(665)})}; call(G.crowd_3266, undefined, t182346, uint32_t(7)); });
}
return undefined;
}
// swanboats 100067
Value w13436(const Call& c) { Globals& G = *now_; (void)c;     Value K_81614 = c[0]; Value i_81615 = c[1]; Value T5_81616 = c[2]; 
{ double e_81617 = 0.0;
for (; (e_81617 < 5.0); (e_81617 = (e_81617 + 1.0))) {
{
const Value t182679 = listOf(({ const Value t182677[] = {({ Value t182678 = get(K_81614, NM(148), SITE(120553)); add(t182678, Value((40.0 * e_81617))); }), Value((0.5 + (0.12 * e_81617))), Value(11.0), Value(2.0)}; call(G.lap_2225, undefined, t182677, uint32_t(4)); })); Value u_81618 = element(t182679, 0.0); Value off3_81619 = element(t182679, 1.0); Value h4_81620 = element(t182679, 2.0); Value z_81621 = add(({ Value t182680 = get(i_81615, NM(133), SITE(120554)); add(t182680, Value((3.0 * e_81617))); }), off3_81619); Value P15_81622 = ({ const Value t182681[] = {K_81614, ({ const Value t182682 = K_81614; ({ const Value t182683[] = {add(({ Value t182684 = get(i_81615, NM(77), SITE(120555)); add(t182684, Value(((e_81617 - 2.0) * 13.0))); }), u_81618), z_81621}; invoke(t182682, NM(311), SITE(120556), t182683, uint32_t(2)); }); }), ({ const Value t182685 = K_81614; ({ const Value t182686[] = {Value(0.0), z_81621}; invoke(t182685, NM(312), SITE(120557), t182686, uint32_t(2)); }); }), Value(({ Value t182687 = get(K_81614, NM(196), SITE(120558)); (num(t182687) / num(add(z_81621, get(K_81614, NM(300), SITE(120559))))); })), get(T5_81616, NM(48), SITE(120560)), ({ const Value t182688[] = {h4_81620, Value(0.5)}; call(G.broad_2227, undefined, t182688, uint32_t(2)); })}; call(G.pen6_3148, undefined, t182681, uint32_t(6)); });
Value q2_81623 = ({ const Value t182689 = T5_81616; ({ const Value t182690[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t182689, NM(255), SITE(120561), t182690, uint32_t(1)); }); });
(void)({ const Value t182691 = P15_81622; ({ const Value t182692[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_81623}; invoke(t182691, NM(501), SITE(120562), t182692, uint32_t(2)); }); });
(void)({ const Value t182693 = P15_81622; ({ const Value t182694[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t182695 = T5_81616; ({ const Value t182696[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t182695, NM(255), SITE(120563), t182696, uint32_t(1)); }); }), Value(false)}; invoke(t182693, NM(260), SITE(120564), t182694, uint32_t(3)); }); });
(void)({ const Value t182697 = P15_81622; ({ const Value t182698[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t182699 = T5_81616; ({ const Value t182700[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t182699, NM(255), SITE(120565), t182700, uint32_t(1)); }); })}; invoke(t182697, NM(107), SITE(120566), t182698, uint32_t(5)); }); });
}
} }
return undefined;
}
// egrets 101065
Value w13533(const Call& c) { (void)c;     Value K_82251 = c[0]; Value q2_82252 = c[1]; Value T5_82253 = c[2]; 
double n3_82254 = (2.0 + double(i32((num(({ const Value t184561 = T5_82253; ({ const Value t184562[] = {Value(1.0)}; invoke(t184561, NM(152), SITE(121574), t184562, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_82255 = 0.0;
for (; (j_82255 < n3_82254); (j_82255 = (j_82255 + 1.0))) {
(void)({ const Value t184564 = K_82251; ({ const Value t184565[] = {TX(8134), ({ Value t184568 = get(q2_82252, NM(77), SITE(121575)); add(t184568, Value(((num(({ const Value t184566 = T5_82253; ({ const Value t184567[] = {Value((3.0 + j_82255))}; invoke(t184566, NM(152), SITE(121576), t184567, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t184571 = get(q2_82252, NM(133), SITE(121577)); (num(t184571) - (2.0 * num(({ const Value t184569 = T5_82253; ({ const Value t184570[] = {Value((14.0 + j_82255))}; invoke(t184569, NM(152), SITE(121578), t184570, uint32_t(1)); }); })))); })), made(SHAPE(1297), {Value((less(({ const Value t184572 = T5_82253; ({ const Value t184573[] = {Value((20.0 + j_82255))}; invoke(t184572, NM(152), SITE(121579), t184573, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8755), ((std::sin(({ double t184574 = (num(get(K_82251, NM(148), SITE(121581))) * 0.23); (t184574 + (j_82255 * 2.1)); })) > 0.7) ? Value((num(get(K_82251, NM(148), SITE(121580))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t184564, NM(973), SITE(121582), t184565, uint32_t(4)); }); });
} }
return undefined;
}
// lake3 102284
Value w13666(const Call& c) { Globals& G = *now_; (void)c;     Value X_83022 = c[0]; Value z_83023 = c[1]; Value base10_83024 = c[2]; Value k_83025 = c[3]; Value sd_83026 = c[4]; 
Value n3_83027 = ({ const Value t186557[] = {sd_83026, k_83025, X_83022, Value(((num(z_83023) * 0.42) + 230.0)), Value(((num(z_83023) * 0.15) + 70.0)), Value(((num(z_83023) * 0.05) + 22.0))}; call(G.N34_3352, undefined, t186557, uint32_t(6)); }); double S37_83028 = (84.0 + (16.0 * num(({ const Value t186558[] = {sd_83026, Value(620.0), Value((num(X_83022) / 700.0))}; call(G.noise_229, undefined, t186558, uint32_t(3)); }))));
if (less(z_83023, Value(S37_83028), 0)) {
return ({ Value t186561 = ({ const Value t186559[] = {Value((num(base10_83024) - 0.6)), Value(0.7), ({ const Value t186560[] = {z_83023, Value(66.0), Value((S37_83028 + 4.0))}; call(G.ease_227, undefined, t186560, uint32_t(3)); })}; call(G.mix3_225, undefined, t186559, uint32_t(3)); }); add(t186561, Value((0.2 * num(n3_83027)))); });
}
if (less(z_83023, Value(1500.0), 0)) {
{
double cape2_83029 = (less(z_83023, Value(400.0), 1) ? (num(({ const Value t186562[] = {sd_83026, add(k_83025, Value(200.0)), Value((num(X_83022) / ((num(z_83023) * 0.5) + 420.0)))}; call(G.noise_229, undefined, t186562, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_83029 > 0.0) ? (((1.0 - std::exp(((-cape2_83029) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_83027)))) : (-8.0)));
}
}
return Value(({ double t186565 = (14.0 + ({ double t186564 = (less(z_83023, Value(3000.0), 1) ? 150.0 : 90.0); (t186564 * num(({ const Value t186563[] = {sd_83026, add(k_83025, Value(100.0)), X_83022, Value(((num(z_83023) * 0.3) + 300.0))}; call(G.ribs2_3354, undefined, t186563, uint32_t(4)); }))); })); (t186565 + (less(z_83023, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// species 102522
Value w13680(const Call& c) { (void)c;     Value r_83073 = c[0]; 
return (less(r_83073, Value(0.74), 0) ? listed({TX(2372), Value(15.0), Value(29.0)}) : (less(r_83073, Value(0.86), 0) ? listed({TX(8660), Value(8.0), Value(14.0)}) : (less(r_83073, Value(0.94), 0) ? listed({TX(2335), Value(5.0), Value(9.0)}) : listed({TX(8661), Value(9.0), Value(14.0)}))));
}
// function 102849
Value w13688(const Call& c) { Globals& G = *now_; (void)c;     Value e_83081 = c[0]; 
return ({ const Value t186619 = ({ const Value t186617[] = {e_83081}; call(G.white_3349, undefined, t186617, uint32_t(1)); }); !truthy(t186619) ? t186619 : ({ const Value t186618[] = {e_83081}; call(G.day16_3345, undefined, t186618, uint32_t(1)); }); });
}
// function 103211
Value w13727(const Call& c) { (void)c;   const Value k2_83258 = c.fn->held_()[0]; const Value ox2_83256 = c.fn->held_()[1]; const Value m4_83255 = c.fn->held_()[2];  Value X_83267 = c[0]; 
return Value((((num(X_83267) / num(k2_83258)) - num(ox2_83256)) / num(m4_83255)));
}
// function 103250
Value w13733(const Call& c) { (void)c;   Box* text2_83224 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_83279 = truthy(c.fn->held_()[1]); const Value own9_83278 = c.fn->held_()[2]; const Value n3_83281 = c.fn->held_()[3]; const Value out10_83220 = c.fn->held_()[4];  Value t3_83282 = c[0]; Value x_83283 = c[1]; Value y_83284 = c[2]; Value a2_83285 = restArgs(c, 3); 
(void)(text2_83224->v = Value(true));
if (!left_83279) {
{
(void)({ const Value t186993 = element(own9_83278, n3_83281); ({ Arr* t186994 = array(5); t186994->push(out10_83220); t186994->push(t3_83282); t186994->push(x_83283); t186994->push(y_83284); spread(t186994, a2_83285); const Value t186994r = invoke(t186993, NM(241), SITE(123004), t186994->a, uint32_t(t186994->n)); keep(t186994); t186994r; }); });
return undefined;
}
}
Value M7_83286 = ({ const Value t186995 = out10_83220; invoke(t186995, NM(230), SITE(123005), nullptr, uint32_t(0)); }); double wide4_83287 = ({ Value t186999 = get(({ const Value t186996 = out10_83220; ({ const Value t186997[] = {t3_83282}; invoke(t186996, NM(26), SITE(123006), t186997, uint32_t(1)); }); }), NM(27), SITE(123007)); Jmin(num(t186999), num(({ const Value t186998 = element(a2_83285, 0.0); !t186998.none() ? t186998 : Value(1000000000.0); }))); }); Value al_83288 = get(out10_83220, NM(28), SITE(123008)); Value cx_83289 = add(x_83283, Value((equal(al_83288, TX(11)) ? 0.0 : ((equal(al_83288, TX(9)) || equal(al_83288, TX(8827))) ? ((-wide4_83287) / 2.0) : (wide4_83287 / 2.0))))); Value X_83290 = ({ double t187001 = ({ double t187000 = (num(get(M7_83286, NM(120), SITE(123009))) * num(cx_83289)); (t187000 + (num(get(M7_83286, NM(154), SITE(123010))) * num(y_83284))); }); add(Value(t187001), get(M7_83286, NM(231), SITE(123011))); });
(void)({ const Value t187002 = out10_83220; ({ const Value t187003[] = {Value((-num(get(M7_83286, NM(120), SITE(123012))))), get(M7_83286, NM(121), SITE(123013)), Value((-num(get(M7_83286, NM(154), SITE(123014))))), get(M7_83286, NM(232), SITE(123015)), Value(({ double t187004 = (2.0 * num(X_83290)); (t187004 - num(get(M7_83286, NM(231), SITE(123016)))); })), get(M7_83286, NM(196), SITE(123017))}; invoke(t187002, NM(1069), SITE(123018), t187003, uint32_t(6)); }); });
(void)({ const Value t187005 = element(own9_83278, n3_83281); ({ Arr* t187006 = array(5); t187006->push(out10_83220); t187006->push(t3_83282); t187006->push(x_83283); t187006->push(y_83284); spread(t187006, a2_83285); const Value t187006r = invoke(t187005, NM(241), SITE(123019), t187006->a, uint32_t(t187006->n)); keep(t187006); t187006r; }); });
(void)({ const Value t187007 = out10_83220; ({ const Value t187008[] = {M7_83286}; invoke(t187007, NM(1069), SITE(123020), t187008, uint32_t(1)); }); });
return undefined;
}
// build 107929
Value w14056(const Call& c) { Globals& G = *now_; (void)c;     Value K_85253 = c[0]; Value X_85254 = c[1]; Value near13_85255 = c[2]; Value s2_85256 = c[3]; 
Value n3_85257 = get(K_85253, NM(140), SITE(124985)); bool L3_85258 = less(s2_85256, Value(0.0), 0); Value lime_85259 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_85260 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET4_85261 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_85262 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_85263 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_85264 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_85265 = get(get(K_85253, NM(1789), SITE(124986)), NM(318), SITE(124987)); Value h4_85267 = Value(function(w14058, "h4", 0, {n3_85257, s2_85256}, 2));
if (less(near13_85255, Value(0.1), 1)) {
{ Box* X02_85275 = box(Value((num(X_85254) - 3.4)));
for (bool t190644 = false;; t190644 = true) { if (t190644) { X02_85275 = box(X02_85275->v);  } if (!({ Value t190645 = X02_85275->v; less(t190645, add(X_85254, Value(30.0)), 0); })) break;
{
double w_85276 = (2.4 + ((5.5 * num(({ const Value t190646 = K_85253; invoke(t190646, NM(152), SITE(124988), nullptr, uint32_t(0)); }))) * num(near13_85255))); double e_85277 = ({ Value t190647 = add(X02_85275->v, Value(w_85276)); Jmin(num(t190647), num(add(X_85254, Value(30.4)))); }); Value kind3_85278 = element(({ const Value t190649 = ({ const Value t190648[] = {s2_85256}; call(G.runs3_3579, undefined, t190648, uint32_t(1)); }); ({ const Value t190650[] = {Value(function(w14059, "", 1, {Value(reinterpret_cast<uint64_t>(X02_85275), 0)}, 2))}; invoke(t190649, NM(370), SITE(124989), t190650, uint32_t(1)); }); }), 2.0); double d_85279 = ({ double t190652 = (equal(kind3_85278, TX(8855)) ? 1.7 : (equal(kind3_85278, TX(1215)) ? 3.0 : (equal(kind3_85278, TX(8309)) ? 1.1 : 0.95))); (t190652 + (0.5 * num(({ const Value t190651 = K_85253; invoke(t190651, NM(152), SITE(124990), nullptr, uint32_t(0)); })))); }); Value thick_85280 = ({ const Value t190653 = K_85253; invoke(t190653, NM(152), SITE(124991), nullptr, uint32_t(0)); });
if ((f14057(X02_85275->v, Value(e_85277), g_85265) && ({ Value t190655 = ({ const Value t190654 = K_85253; invoke(t190654, NM(152), SITE(124992), nullptr, uint32_t(0)); }); less(t190655, Value((0.35 + (0.65 * num(near13_85255)))), 0); }))) {
{
{ double x2_85282 = num(add(X02_85275->v, Value(0.3)));
for (; (x2_85282 < e_85277); (void)(x2_85282 = ({ double t190657 = x2_85282; (t190657 + (0.62 + (0.5 * num(({ const Value t190656 = K_85253; invoke(t190656, NM(152), SITE(124993), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_85278, TX(8855)) && less(({ const Value t190659 = K_85253; invoke(t190659, NM(152), SITE(124994), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t190660 = K_85253; ({ const Value t190661[] = {Value((x2_85282 - 0.3)), Value((x2_85282 + 0.3)), Value((d_85279 - 0.35)), Value(d_85279), Value(0.0), Value(0.42), ({ const Value t190662[] = {get(G.C2_3569, NM(3158), SITE(124995)), Value(0.9)}; call(G.dim8_3568, undefined, t190662, uint32_t(2)); })}; invoke(t190660, NM(107), SITE(124996), t190661, uint32_t(7)); }); });
(void)({ const Value t190663 = K_85253; ({ const Value t190664[] = {Value(x2_85282), Value((d_85279 - 0.2)), Value(0.44), Value(1.0)}; invoke(t190663, NM(1682), SITE(124997), t190664, uint32_t(4)); }); });
}
} else {
(void)({ const Value t190665 = K_85253; ({ const Value t190666[] = {Value(x2_85282), Value((d_85279 + (0.5 * num(({ const Value t190667 = K_85253; invoke(t190667, NM(152), SITE(124998), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t190665, NM(1682), SITE(124999), t190666, uint32_t(3)); }); });
}
if ((less(thick_85280, Value(0.4), 1) && less(({ const Value t190668 = K_85253; invoke(t190668, NM(152), SITE(125000), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t190669 = K_85253; ({ const Value t190670[] = {Value((x2_85282 + 0.3)), Value(((d_85279 + 0.85) + (0.3 * num(({ const Value t190671 = K_85253; invoke(t190671, NM(152), SITE(125001), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t190669, NM(1682), SITE(125002), t190670, uint32_t(3)); }); });
}
if ((less(thick_85280, Value(0.82), 1) && less(({ const Value t190672 = K_85253; invoke(t190672, NM(152), SITE(125003), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t190673 = K_85253; ({ const Value t190674[] = {Value(x2_85282), Value((d_85279 + 1.6)), Value(0.66)}; invoke(t190673, NM(1682), SITE(125004), t190674, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X02_85275->v = Value(((e_85277 + 0.7) + ({ double t190676 = (3.6 * num(({ const Value t190675 = K_85253; invoke(t190675, NM(152), SITE(125005), nullptr, uint32_t(0)); }))); (t190676 * (1.3 - num(near13_85255))); }))));
}
} }
}
for (Walk t190677(listed({listed({Value(0.0), TX(8865)}), listed({get(K_85253, NM(298), SITE(125006)), TX(8865)})})); t190677.next();) { const Value t190678 = listOf(t190677.now()); Value Q4_85283 = element(t190678, 0.0); Value t_85284 = element(t190678, 1.0);
if ((less(Q4_85283, Value((num(X_85254) - 4.0)), 3) && less(Q4_85283, add(X_85254, Value(30.0)), 0))) {
{
(void)({ const Value t190679 = K_85253; ({ const Value t190680[] = {Q4_85283, Value(0.7)}; invoke(t190679, NM(53), SITE(125007), t190680, uint32_t(2)); }); });
(void)({ const Value t190681 = K_85253; ({ const Value t190682[] = {Value((num(Q4_85283) - 0.3)), add(Q4_85283, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_85259}; invoke(t190681, NM(107), SITE(125008), t190682, uint32_t(7)); }); });
(void)({ const Value t190683 = K_85253; ({ const Value t190684[] = {Value((num(Q4_85283) - 0.3)), add(Q4_85283, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t190683, NM(356), SITE(125009), t190684, uint32_t(6)); }); });
(void)({ const Value t190685 = K_85253; ({ const Value t190686[] = {t_85284, Q4_85283, Value(0.5), Value(0.6), Value(0.1), get(G.C2_3569, NM(218), SITE(125010))}; invoke(t190685, NM(1787), SITE(125011), t190686, uint32_t(6)); }); });
(void)({ const Value t190687 = K_85253; ({ const Value t190688[] = {TX(8866), Q4_85283, Value(0.26), Value(0.6), Value(0.16), get(G.C2_3569, NM(218), SITE(125012))}; invoke(t190687, NM(1787), SITE(125013), t190688, uint32_t(6)); }); });
}
}
}
Box* x_85268 = box(X_85254); Value end_85269 = add(X_85254, Value(25.0));

if ((L3_85258 && equal(n3_85257, Value((-1.0))))) {
{
(void)({ const Value t190689 = K_85253; ({ const Value t190690[] = {add(X_85254, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t190689, NM(2048), SITE(125014), t190690, uint32_t(3)); }); });
(void)({ const Value t190691 = K_85253; ({ const Value t190692[] = {add(X_85254, Value(23.0)), Value(2.8)}; invoke(t190691, NM(2611), SITE(125015), t190692, uint32_t(2)); }); });
(void)({ const Value t190693 = K_85253; ({ const Value t190694[] = {add(X_85254, Value(27.4)), Value(2.6)}; invoke(t190693, NM(1420), SITE(125016), t190694, uint32_t(2)); }); });
(void)({ const Value t190695 = K_85253; ({ const Value t190696[] = {add(X_85254, Value(12.0)), Value(2.6)}; invoke(t190695, NM(3168), SITE(125017), t190696, uint32_t(2)); }); });
(void)({ const Value t190697 = K_85253; ({ const Value t190698[] = {add(X_85254, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET4_85261, 3.0)}; invoke(t190697, NM(1194), SITE(125018), t190698, uint32_t(5)); }); });
{ double i_85287 = 0.0;
for (; (i_85287 < 4.0); (i_85287 = (i_85287 + 1.0))) {
(void)({ const Value t190700 = K_85253; ({ const Value t190701[] = {({ Value t190702 = add(X_85254, Value(3.0)); add(t190702, Value((i_85287 * 1.5))); }), Value(4.4), element(CHAIR_85264, i_85287)}; invoke(t190700, NM(567), SITE(125019), t190701, uint32_t(3)); }); });
} }
(void)(end_85269 = X_85254);
}
} else {
if ((L3_85258 && equal(n3_85257, Value(0.0)))) {
{
(void)({ const Value t190703 = K_85253; ({ const Value t190704[] = {Value((num(x_85268->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t190703, NM(2728), SITE(125020), t190704, uint32_t(3)); }); });
(void)({ const Value t190705 = K_85253; ({ const Value t190706[] = {add(x_85268->v, Value(4.0)), Value(3.4)}; invoke(t190705, NM(53), SITE(125021), t190706, uint32_t(2)); }); });
(void)({ const Value t190707 = K_85253; ({ const Value t190708[] = {add(x_85268->v, Value(1.4)), add(x_85268->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_3569, NM(651), SITE(125022))}; invoke(t190707, NM(107), SITE(125023), t190708, uint32_t(7)); }); });
for (Walk t190709(listed({Value(1.02), Value(1.36)})); t190709.next();) { Value y_85288 = t190709.now();
(void)({ const Value t190710 = K_85253; ({ const Value t190711[] = {add(x_85268->v, Value(1.4)), add(y_85288, Value(0.12)), Value(3.38), add(x_85268->v, Value(6.4)), add(y_85288, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t190712[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_85288, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim8_3568, undefined, t190712, uint32_t(2)); })}; invoke(t190710, NM(603), SITE(125024), t190711, uint32_t(8)); }); });
}
(void)({ const Value t190713 = K_85253; ({ const Value t190714[] = {listed({add(x_85268->v, Value(3.4)), add(x_85268->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t190713, NM(1458), SITE(125025), t190714, uint32_t(3)); }); });
for (Walk t190715(listed({Value(1.5), Value(6.3)})); t190715.next();) { Value q2_85289 = t190715.now();
for (Walk t190716(listed({Value(3.45), Value(5.5)})); t190716.next();) { Value e_85290 = t190716.now();
(void)({ const Value t190717 = K_85253; ({ const Value t190718[] = {add(x_85268->v, q2_85289), e_85290, Value(1.0), Value(3.9), Value(0.08), bam_85260}; invoke(t190717, NM(478), SITE(125026), t190718, uint32_t(6)); }); });
}
}
(void)({ const Value t190719 = K_85253; ({ const Value t190720[] = {add(x_85268->v, Value(2.2)), add(x_85268->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_3569, NM(651), SITE(125027))}; invoke(t190719, NM(107), SITE(125028), t190720, uint32_t(7)); }); });
(void)({ const Value t190721 = K_85253; ({ const Value t190722[] = {add(x_85268->v, Value(2.4)), add(x_85268->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t190721, NM(107), SITE(125029), t190722, uint32_t(7)); }); });
(void)({ const Value t190723 = K_85253; ({ const Value t190724[] = {add(x_85268->v, Value(3.2)), add(x_85268->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t190723, NM(107), SITE(125030), t190724, uint32_t(7)); }); });
(void)({ const Value t190725 = K_85253; ({ const Value t190726[] = {add(x_85268->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t190725, NM(1682), SITE(125031), t190726, uint32_t(5)); }); });
(void)({ const Value t190727 = K_85253; ({ const Value t190728[] = {add(x_85268->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t190727, NM(1682), SITE(125032), t190728, uint32_t(5)); }); });
(void)({ const Value t190729 = K_85253; ({ const Value t190730[] = {add(x_85268->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET4_85261, 0.0), Value(3.8)}; invoke(t190729, NM(1194), SITE(125033), t190730, uint32_t(6)); }); });
(void)({ const Value t190731 = K_85253; ({ const Value t190732[] = {add(x_85268->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t190731, NM(3169), SITE(125034), t190732, uint32_t(4)); }); });
(void)({ const Value t190733 = K_85253; ({ const Value t190734[] = {add(x_85268->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t190733, NM(3168), SITE(125035), t190734, uint32_t(4)); }); });
(void)({ const Value t190735 = K_85253; ({ const Value t190736[] = {add(x_85268->v, Value(9.0)), Value(5.2), Value(3.0), add(x_85268->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_3569, NM(218), SITE(125036))}; invoke(t190735, NM(603), SITE(125037), t190736, uint32_t(8)); }); });
(void)({ const Value t190737 = K_85253; ({ const Value t190738[] = {add(x_85268->v, Value(15.0)), Value(4.6)}; invoke(t190737, NM(53), SITE(125038), t190738, uint32_t(2)); }); });
for (Walk t190739(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_85259}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t190739.next();) { const Value t190740 = listOf(t190739.now()); Value a2_85291 = element(t190740, 0.0); Value b_85292 = element(t190740, 1.0); Value y_85293 = element(t190740, 2.0); Value z_85294 = element(t190740, 3.0); Value q2_85295 = element(t190740, 4.0);
{
(void)({ const Value t190741 = K_85253; ({ const Value t190742[] = {listed({listed({add(x_85268->v, a2_85291), y_85293, Value(4.6)}), listed({add(x_85268->v, b_85292), add(y_85293, Value(0.07)), Value(4.6)}), listed({add(x_85268->v, b_85292), add(z_85294, Value(0.05)), Value(4.6)}), listed({add(x_85268->v, a2_85291), z_85294, Value(4.6)})}), q2_85295}; invoke(t190741, NM(674), SITE(125039), t190742, uint32_t(2)); }); });
(void)({ const Value t190743 = K_85253; ({ const Value t190744[] = {add(x_85268->v, a2_85291), add(x_85268->v, b_85292), add(y_85293, Value(0.8)), add(y_85293, Value(0.83)), Value(4.59), ({ const Value t190745[] = {q2_85295, Value(0.86)}; call(G.dim8_3568, undefined, t190745, uint32_t(2)); })}; invoke(t190743, NM(356), SITE(125040), t190744, uint32_t(6)); }); });
}
}
(void)({ const Value t190746 = K_85253; ({ const Value t190747[] = {TX(8867), add(x_85268->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t190746, NM(1787), SITE(125041), t190747, uint32_t(6)); }); });
(void)({ const Value t190748 = K_85253; ({ const Value t190749[] = {TX(8868), add(x_85268->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t190748, NM(1787), SITE(125042), t190749, uint32_t(6)); }); });
for (Walk t190750(listed({Value(10.9), Value(15.5), Value(19.9)})); t190750.next();) { Value q2_85296 = t190750.now();
(void)({ const Value t190751 = K_85253; ({ const Value t190752[] = {add(x_85268->v, q2_85296), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_85260}; invoke(t190751, NM(478), SITE(125043), t190752, uint32_t(6)); }); });
}
(void)({ const Value t190753 = K_85253; ({ const Value t190754[] = {add(x_85268->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t190753, NM(3169), SITE(125044), t190754, uint32_t(4)); }); });
(void)({ const Value t190755 = K_85253; ({ const Value t190756[] = {add(x_85268->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t190755, NM(1791), SITE(125045), t190756, uint32_t(4)); }); });
(void)(end_85269 = X_85254);
}
} else {
if ((!L3_85258 && equal(n3_85257, Value(0.0)))) {
{
(void)({ const Value t190757 = K_85253; ({ const Value t190758[] = {add(x_85268->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t190757, NM(3170), SITE(125046), t190758, uint32_t(4)); }); });
(void)({ const Value t190759 = K_85253; ({ const Value t190760[] = {x_85268->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET4_85261, 1.0), Value(4.2)}; invoke(t190759, NM(1194), SITE(125047), t190760, uint32_t(6)); }); });
(void)({ const Value t190761 = K_85253; ({ const Value t190762[] = {add(x_85268->v, Value(11.0)), Value(2.7)}; invoke(t190761, NM(3168), SITE(125048), t190762, uint32_t(2)); }); });
(void)({ const Value t190763 = K_85253; ({ const Value t190764[] = {add(x_85268->v, Value(12.0)), Value(3.4), element(PAINTS2_85263, 0.0), Value(9.0)}; invoke(t190763, NM(3171), SITE(125049), t190764, uint32_t(4)); }); });
(void)({ const Value t190765 = K_85253; ({ const Value t190766[] = {add(x_85268->v, Value(19.2)), Value(2.5)}; invoke(t190765, NM(2611), SITE(125050), t190766, uint32_t(2)); }); });
(void)(end_85269 = X_85254);
(void)(x_85268->v = add(X_85254, Value(29.6)));
(void)f14060(3.0, Value(function(w14061, "", 1, {K_85253, SHEET4_85261}, 2)), x_85268, g_85265);
}
} else {
if (equal(n3_85257, Value((L3_85258 ? 1.0 : 2.0)))) {
{
(void)f14060(7.0, Value(function(w14062, "", 1, {K_85253}, 2)), x_85268, g_85265);
(void)({ const Value t190767 = K_85253; ({ const Value t190768[] = {add(x_85268->v, Value(0.3)), Value(2.6), element(CHAIR_85264, 0.0)}; invoke(t190767, NM(567), SITE(125051), t190768, uint32_t(3)); }); });
(void)(x_85268->v = add(x_85268->v, Value(1.4)));
(void)({ const Value t190769 = K_85253; ({ const Value t190770[] = {x_85268->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t190769, NM(2728), SITE(125052), t190770, uint32_t(3)); }); });
(void)({ const Value t190771 = K_85253; ({ const Value t190772[] = {Value((num(x_85268->v) - 4.4)), Value((num(x_85268->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_3569, NM(651), SITE(125053))}; invoke(t190771, NM(107), SITE(125054), t190772, uint32_t(7)); }); });
(void)({ const Value t190773 = K_85253; ({ const Value t190774[] = {listed({Value((num(x_85268->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t190773, NM(1458), SITE(125055), t190774, uint32_t(3)); }); });
{ double i_85299 = 0.0;
for (; (i_85299 < 6.0); (i_85299 = (i_85299 + 1.0))) {
(void)({ const Value t190776 = K_85253; ({ const Value t190777[] = {Value(({ double t190778 = (num(x_85268->v) - 4.0); (t190778 + (i_85299 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t190776, NM(1682), SITE(125056), t190777, uint32_t(4)); }); });
} }
(void)(x_85268->v = add(x_85268->v, Value(4.0)));
(void)(end_85269 = add(X_85254, Value(25.0)));
}
} else {
if (equal(n3_85257, Value((L3_85258 ? 2.0 : 1.0)))) {
{
(void)f14060(3.4, Value(function(w14063, "", 1, {K_85253, SHEET4_85261}, 2)), x_85268, g_85265);
(void)f14060(3.6, Value(function(w14064, "", 1, {K_85253, SHEET4_85261, PAINTS2_85263}, 2)), x_85268, g_85265);
(void)f14060(3.0, Value(function(w14065, "", 1, {K_85253, PAINTS2_85263}, 2)), x_85268, g_85265);
(void)({ const Value t190779 = K_85253; ({ const Value t190780[] = {x_85268->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t190779, NM(1791), SITE(125057), t190780, uint32_t(4)); }); });
(void)({ const Value t190781 = K_85253; ({ const Value t190782[] = {add(x_85268->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t190781, NM(1791), SITE(125058), t190782, uint32_t(4)); }); });
(void)(x_85268->v = add(x_85268->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t190783 = x_85268->v; less(t190783, end_85269, 0); })) {
{
Value q2_85305 = ({ const Value t190784 = K_85253; invoke(t190784, NM(152), SITE(125059), nullptr, uint32_t(0)); });
if (({ Value t190786 = ({ const Value t190785 = K_85253; invoke(t190785, NM(152), SITE(125060), nullptr, uint32_t(0)); }); less(t190786, Value((0.25 + (0.75 * num(near13_85255)))), 1); })) {
{
(void)(x_85268->v = ({ Value t190788 = x_85268->v; add(t190788, Value((5.0 + (3.0 * num(({ const Value t190787 = K_85253; invoke(t190787, NM(152), SITE(125061), nullptr, uint32_t(0)); })))))); }));
continue;
}
}
if (less(q2_85305, Value(0.2), 0)) {
(void)f14060(8.0, Value(function(w14066, "", 1, {K_85253, PAINTS2_85263}, 2)), x_85268, g_85265);
} else {
if (less(q2_85305, Value(0.33), 0)) {
(void)f14060(6.4, Value(function(w14067, "", 1, {K_85253}, 2)), x_85268, g_85265);
} else {
if (less(q2_85305, Value(0.46), 0)) {
(void)f14060(6.0, Value(function(w14068, "", 1, {K_85253}, 2)), x_85268, g_85265);
} else {
if (less(q2_85305, Value(0.58), 0)) {
(void)f14060(5.0, Value(function(w14069, "", 1, {K_85253, SHEET4_85261, CHAIR_85264}, 2)), x_85268, g_85265);
} else {
if (less(q2_85305, Value(0.68), 0)) {
(void)f14060(3.4, Value(function(w14070, "", 1, {K_85253, SHEET4_85261}, 2)), x_85268, g_85265);
} else {
if (less(q2_85305, Value(0.78), 0)) {
(void)f14060(4.4, Value(function(w14071, "", 1, {K_85253, lime_85259}, 2)), x_85268, g_85265);
} else {
if (less(q2_85305, Value(0.88), 0)) {
(void)f14060(8.0, Value(function(w14072, "", 1, {K_85253}, 2)), x_85268, g_85265);
} else {
(void)f14060(4.0, Value(function(w14073, "", 1, {K_85253}, 2)), x_85268, g_85265);
}
}
}
}
}
}
}
}
}
if (less(X_85254, add(get(K_85253, NM(298), SITE(125062)), Value(90.0)), 0)) {
{

Value k_85320 = (L3_85258 ? n3_85257 : ({ Value t190790 = ({ Value t190789 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t190789, Jmod(num(add(n3_85257, Value(40.0))), 4.0)); }); add(t190790, Value((less(n3_85257, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_85320, Value((-1.0))) || equal(k_85320, Value((-2.0))))) {
{
(void)({ Value t190791 = add(X_85254, Value(1.0)); f14075(t190791, 9.5, 0.0, made(SHAPE(1995), {Value(0.8), Value(1.0)}), h4_85267, K_85253, WALLS_85262, n3_85257, L3_85258, PAINTS2_85263, near13_85255); });
(void)({ const Value t190792 = K_85253; ({ const Value t190793[] = {add(X_85254, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t190792, NM(276), SITE(125063), t190793, uint32_t(4)); }); });
(void)({ Value t190794 = add(X_85254, Value(18.0)); f14075(t190794, 15.0, 1.0, made(SHAPE(1996), {Value(1.0)}), h4_85267, K_85253, WALLS_85262, n3_85257, L3_85258, PAINTS2_85263, near13_85255); });
}
} else {
if (equal(k_85320, Value(0.0))) {
{
(void)({ Value t190795 = add(X_85254, Value(0.4)); f14075(t190795, 11.0, 0.0, made(SHAPE(1995), {Value(0.9), Value(1.0)}), h4_85267, K_85253, WALLS_85262, n3_85257, L3_85258, PAINTS2_85263, near13_85255); });
(void)({ const Value t190796 = K_85253; ({ const Value t190797[] = {add(X_85254, Value(15.0)), Value(19.0)}; invoke(t190796, NM(1467), SITE(125064), t190797, uint32_t(2)); }); });
(void)({ const Value t190798 = K_85253; ({ const Value t190799[] = {add(X_85254, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t190798, NM(276), SITE(125065), t190799, uint32_t(4)); }); });
(void)({ Value t190800 = add(X_85254, Value(23.5)); f14075(t190800, 12.5, 1.0, made(SHAPE(1996), {Value(1.0)}), h4_85267, K_85253, WALLS_85262, n3_85257, L3_85258, PAINTS2_85263, near13_85255); });
(void)({ const Value t190801 = K_85253; ({ const Value t190802[] = {add(X_85254, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t190801, NM(276), SITE(125066), t190802, uint32_t(4)); }); });
}
} else {
if (equal(k_85320, Value(1.0))) {
{
double w_85334 = ({ Value t190803 = add(X_85254, Value(1.0)); f14075(t190803, 7.6, 0.0, made(SHAPE(1997), {Value(1.0), Value(1.0), Value(1.0)}), h4_85267, K_85253, WALLS_85262, n3_85257, L3_85258, PAINTS2_85263, near13_85255); });
(void)({ Value t190804 = add(add(X_85254, Value(2.6)), Value(w_85334)); f14075(t190804, 8.6, 1.0, made(SHAPE(1998), {Value(0.7), Value(0.7)}), h4_85267, K_85253, WALLS_85262, n3_85257, L3_85258, PAINTS2_85263, near13_85255); });
(void)({ const Value t190805 = K_85253; ({ const Value t190806[] = {add(X_85254, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t190805, NM(276), SITE(125067), t190806, uint32_t(4)); }); });
(void)({ Value t190807 = add(X_85254, Value(22.0)); f14075(t190807, 13.0, 2.0, made(SHAPE(1996), {Value(1.0)}), h4_85267, K_85253, WALLS_85262, n3_85257, L3_85258, PAINTS2_85263, near13_85255); });
}
} else {
if (equal(k_85320, Value(2.0))) {
{
(void)({ const Value t190808 = K_85253; ({ const Value t190809[] = {add(X_85254, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t190808, NM(3172), SITE(125068), t190809, uint32_t(3)); }); });
(void)({ const Value t190810 = K_85253; ({ const Value t190811[] = {add(X_85254, Value(7.0)), add(X_85254, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t190812[] = {get(G.C2_3569, NM(3156), SITE(125069)), Value(0.95)}; call(G.dim8_3568, undefined, t190812, uint32_t(2)); })}; invoke(t190810, NM(107), SITE(125070), t190811, uint32_t(7)); }); });
(void)f14074(add(X_85254, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_85267, near13_85255, K_85253);
(void)({ Value t190813 = add(X_85254, Value(19.5)); f14075(t190813, 9.0, 0.0, made(SHAPE(1999), {Value(1.0), Value(0.6)}), h4_85267, K_85253, WALLS_85262, n3_85257, L3_85258, PAINTS2_85263, near13_85255); });
}
} else {
if (equal(k_85320, Value(3.0))) {
{
(void)({ const Value t190814 = K_85253; ({ const Value t190815[] = {add(X_85254, Value(17.0)), Value(22.0)}; invoke(t190814, NM(536), SITE(125071), t190815, uint32_t(2)); }); });
(void)({ Value t190816 = add(X_85254, Value(1.0)); f14075(t190816, 10.0, 0.0, made(SHAPE(1996), {Value(1.0)}), h4_85267, K_85253, WALLS_85262, n3_85257, L3_85258, PAINTS2_85263, near13_85255); });
(void)({ Value t190817 = add(X_85254, Value(9.0)); f14075(t190817, 12.5, 1.0, made(SHAPE(2000), {Value(1.0), Value(1.0), Value(0.6)}), h4_85267, K_85253, WALLS_85262, n3_85257, L3_85258, PAINTS2_85263, near13_85255); });
(void)({ const Value t190818 = K_85253; ({ const Value t190819[] = {add(X_85254, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t190818, NM(276), SITE(125072), t190819, uint32_t(4)); }); });
}
} else {
{
Value v_85335 = ({ const Value t190820[] = {Value(9.0)}; call(h4_85267, undefined, t190820, uint32_t(1)); });
if (less(v_85335, Value(0.55), 0)) {
(void)({ Value t190827 = ({ Value t190822 = add(X_85254, Value(2.0)); add(t190822, Value((6.0 * num(({ const Value t190821[] = {Value(10.0)}; call(h4_85267, undefined, t190821, uint32_t(1)); }))))); }); double t190828 = (9.0 + (5.0 * num(({ const Value t190823[] = {Value(11.0)}; call(h4_85267, undefined, t190823, uint32_t(1)); })))); f14075(t190827, t190828, 0.0, made(SHAPE(2001), {Value(0.5), Value(less(({ const Value t190824[] = {Value(12.0)}; call(h4_85267, undefined, t190824, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t190825[] = {Value(12.0)}; call(h4_85267, undefined, t190825, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t190826[] = {Value(13.0)}; call(h4_85267, undefined, t190826, uint32_t(1)); }), Value(0.4), 0))}), h4_85267, K_85253, WALLS_85262, n3_85257, L3_85258, PAINTS2_85263, near13_85255); });
}
if (less(v_85335, Value(0.4), 1)) {
(void)({ const Value t190829 = K_85253; ({ const Value t190830[] = {({ Value t190832 = add(X_85254, Value(16.0)); add(t190832, Value((4.0 * num(({ const Value t190831[] = {Value(14.0)}; call(h4_85267, undefined, t190831, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t190833[] = {Value(15.0)}; call(h4_85267, undefined, t190833, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t190834[] = {Value(16.0)}; call(h4_85267, undefined, t190834, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t190829, NM(276), SITE(125073), t190830, uint32_t(4)); }); });
}
if (less(v_85335, Value(0.3), 0)) {
(void)({ Value t190836 = add(X_85254, Value(21.0)); double t190837 = (13.0 + (4.0 * num(({ const Value t190835[] = {Value(17.0)}; call(h4_85267, undefined, t190835, uint32_t(1)); })))); f14075(t190836, t190837, 1.0, made(SHAPE(2002), {Value(1.0)}), h4_85267, K_85253, WALLS_85262, n3_85257, L3_85258, PAINTS2_85263, near13_85255); });
}
if ((Jmod(num(n3_85257), 5.0) == 2.0)) {
(void)({ const Value t190838 = K_85253; ({ const Value t190839[] = {add(X_85254, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t190838, NM(3172), SITE(125074), t190839, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value CROP_85321 = listed({listed({Value(1.0), listed({Value(178.0), Value(160.0), Value(62.0)})}), listed({Value(0.75), listed({Value(122.0), Value(142.0), Value(70.0)})}), listed({Value(2.5), listed({Value(112.0), Value(134.0), Value(70.0)})}), listed({Value(0.2), listed({Value(128.0), Value(100.0), Value(70.0)})}), listed({Value(0.8), listed({Value(168.0), Value(150.0), Value(88.0)})})});
{ double r_85336 = 0.0;
for (; (r_85336 < 3.0); (r_85336 = (r_85336 + 1.0))) {
{ double i_85337 = 0.0;
for (; (i_85337 < 2.0); (i_85337 = (i_85337 + 1.0))) {
{
Value c2_85338 = element(CROP_85321, double(i32((num(({ const Value t190842[] = {Value(20.0), Value(r_85336), Value(i_85337)}; call(h4_85267, undefined, t190842, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r_85336 == 0.0) && less(element(c2_85338, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t190843 = K_85253; ({ const Value t190844[] = {Value(({ double t190845 = (num(X_85254) - 3.6); (t190845 + (i_85337 * 17.0)); })), Value(({ double t190847 = (28.0 + (r_85336 * 13.0)); (t190847 + (2.0 * num(({ const Value t190846[] = {Value(21.0), Value(r_85336), Value(i_85337)}; call(h4_85267, undefined, t190846, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_85338, 0.0), ({ const Value t190848[] = {element(c2_85338, 1.0), Value((0.94 + (0.12 * num(({ const Value t190849[] = {Value(22.0), Value(r_85336), Value(i_85337)}; call(h4_85267, undefined, t190849, uint32_t(3)); })))))}; call(G.dim8_3568, undefined, t190848, uint32_t(2)); })}; invoke(t190843, NM(3173), SITE(125075), t190844, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t190850[] = {Value(23.0)}; call(h4_85267, undefined, t190850, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t190851 = K_85253; ({ const Value t190852[] = {add(X_85254, Value((26.0 * num(({ const Value t190853[] = {Value(24.0)}; call(h4_85267, undefined, t190853, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t190851, NM(276), SITE(125076), t190852, uint32_t(4)); }); });
}
}
}
if (less(X_85254, Value(330.0), 0)) {
{
for (Walk t190854(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t190854.next();) { Value a2_85339 = t190854.now();
{
(void)({ const Value t190855 = K_85253; ({ const Value t190856[] = {add(X_85254, a2_85339), Value(2.3)}; invoke(t190855, NM(53), SITE(125077), t190856, uint32_t(2)); }); });
double lean5_85340 = (0.3 * (num(({ const Value t190857[] = {Value(30.0), a2_85339}; call(h4_85267, undefined, t190857, uint32_t(2)); })) - 0.5));
(void)({ const Value t190858 = K_85253; ({ const Value t190859[] = {listed({listed({Value((num(add(X_85254, a2_85339)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_85254, a2_85339), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_85254, a2_85339), Value(0.04)), Value(lean5_85340)), Value((4.5 + (0.3 * num(({ const Value t190860 = K_85253; invoke(t190860, NM(152), SITE(125078), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_85254, a2_85339)) - 0.04) + lean5_85340)), Value(4.5), Value(2.3)})}), bam_85260}; invoke(t190858, NM(674), SITE(125079), t190859, uint32_t(2)); }); });
(void)({ const Value t190861 = K_85253; ({ const Value t190862[] = {listed({listed({add(X_85254, a2_85339), Value(0.0), Value(2.26)}), listed({add(X_85254, a2_85339), Value(0.0), Value(2.34)}), listed({add(add(X_85254, a2_85339), Value(lean5_85340)), Value(4.5), Value(2.34)}), listed({add(add(X_85254, a2_85339), Value(lean5_85340)), Value(4.5), Value(2.26)})}), ({ const Value t190863[] = {bam_85260, Value(0.8)}; call(G.dim8_3568, undefined, t190863, uint32_t(2)); })}; invoke(t190861, NM(674), SITE(125080), t190862, uint32_t(2)); }); });
if (less(({ const Value t190864[] = {Value(31.0), a2_85339}; call(h4_85267, undefined, t190864, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t190865 = K_85253; ({ const Value t190866[] = {add(X_85254, a2_85339), add(add(X_85254, a2_85339), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t190867 = K_85253; invoke(t190867, NM(152), SITE(125081), nullptr, uint32_t(0)); })))))}; invoke(t190865, NM(3165), SITE(125082), t190866, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_85257), 2.0) == 0.0)) {
(void)({ const Value t190868 = K_85253; ({ const Value t190869[] = {Value((num(X_85254) - 2.6)), Value(2.9)}; invoke(t190868, NM(3161), SITE(125083), t190869, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_85257), 3.0) == 1.0)) {
(void)({ const Value t190870 = K_85253; ({ const Value t190871[] = {add(X_85254, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t190872 = K_85253; ({ const Value t190873[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_3569, NM(347), SITE(125084)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t190872, NM(946), SITE(125085), t190873, uint32_t(1)); }); })}; invoke(t190870, NM(3162), SITE(125086), t190871, uint32_t(4)); }); });
}
if ((Jmod(num(n3_85257), 3.0) == 2.0)) {
(void)({ const Value t190874 = K_85253; ({ const Value t190875[] = {Value((num(X_85254) - 2.2)), Value(2.4), Value(4.4)}; invoke(t190874, NM(3168), SITE(125087), t190875, uint32_t(3)); }); });
}
double E2_85271 = (-0.62);
if (L3_85258) {
{
if (equal(n3_85257, Value(0.0))) {
{
(void)({ const Value t190876 = K_85253; ({ const Value t190877[] = {add(X_85254, Value(13.2)), Value((E2_85271 - 0.3)), element(CHAIR_85264, 0.0), Value(0.0)}; invoke(t190876, NM(567), SITE(125088), t190877, uint32_t(4)); }); });
}
}
if (equal(n3_85257, Value(1.0))) {
{
(void)({ const Value t190878 = K_85253; ({ const Value t190879[] = {add(X_85254, Value(1.2)), Value((E2_85271 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t190878, NM(1791), SITE(125089), t190879, uint32_t(4)); }); });
(void)({ const Value t190880 = K_85253; ({ const Value t190881[] = {add(X_85254, Value(15.0)), add(X_85254, Value(15.5)), Value(E2_85271), Value((E2_85271 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t190880, NM(107), SITE(125090), t190881, uint32_t(7)); }); });
}
}
if (equal(n3_85257, Value(2.0))) {
{
(void)({ const Value t190882 = K_85253; ({ const Value t190883[] = {add(X_85254, Value(6.0)), Value((E2_85271 - 0.3)), Value(0.9)}; invoke(t190882, NM(2611), SITE(125091), t190883, uint32_t(3)); }); });
(void)({ const Value t190884 = K_85253; ({ const Value t190885[] = {add(X_85254, Value(20.0)), Value((E2_85271 - 0.2)), element(CHAIR_85264, 1.0), Value(0.0)}; invoke(t190884, NM(567), SITE(125092), t190885, uint32_t(4)); }); });
}
}
if (equal(n3_85257, Value(4.0))) {
(void)({ const Value t190886 = K_85253; ({ const Value t190887[] = {add(X_85254, Value(9.0)), Value((E2_85271 - 0.2)), element(CHAIR_85264, 3.0), Value(0.0)}; invoke(t190886, NM(567), SITE(125093), t190887, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_85257, Value(0.0))) {
{
(void)({ const Value t190888 = K_85253; ({ const Value t190889[] = {add(X_85254, Value(7.2)), add(X_85254, Value(7.6)), Value((E2_85271 + 0.1)), Value((E2_85271 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t190888, NM(107), SITE(125094), t190889, uint32_t(7)); }); });
(void)({ const Value t190890 = K_85253; ({ const Value t190891[] = {add(X_85254, Value(7.24)), add(X_85254, Value(7.56)), Value(0.36), Value(0.4), Value((E2_85271 + 0.12)), ({ const Value t190892[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim8_3568, undefined, t190892, uint32_t(2)); })}; invoke(t190890, NM(356), SITE(125095), t190891, uint32_t(6)); }); });
}
}
if (equal(n3_85257, Value(1.0))) {
{
(void)({ const Value t190893 = K_85253; ({ const Value t190894[] = {add(X_85254, Value(7.0)), Value((E2_85271 - 0.1)), element(CHAIR_85264, 2.0), Value(0.0)}; invoke(t190893, NM(567), SITE(125096), t190894, uint32_t(4)); }); });
(void)({ const Value t190895 = K_85253; ({ const Value t190896[] = {add(X_85254, Value(21.0)), Value((E2_85271 - 0.2)), Value(1.0)}; invoke(t190895, NM(2611), SITE(125097), t190896, uint32_t(3)); }); });
}
}
if (equal(n3_85257, Value(2.0))) {
(void)({ const Value t190897 = K_85253; ({ const Value t190898[] = {add(X_85254, Value(11.0)), Value(E2_85271), Value(2.0), Value((E2_85271 + 0.75))}; invoke(t190897, NM(3169), SITE(125098), t190898, uint32_t(4)); }); });
}
if (equal(n3_85257, Value(3.0))) {
(void)({ const Value t190899 = K_85253; ({ const Value t190900[] = {add(X_85254, Value(8.0)), Value((E2_85271 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t190899, NM(1791), SITE(125099), t190900, uint32_t(4)); }); });
}
}
}
if ((less(near13_85255, Value(0.1), 1) && less(n3_85257, Value(1.0), 1))) {
{
Value a2_85341 = add(X_85254, Value((22.0 * num(({ const Value t190901[] = {Value(40.0)}; call(h4_85267, undefined, t190901, uint32_t(1)); })))));
if (f14057(a2_85341, add(a2_85341, Value(1.0)), g_85265)) {
{
(void)({ const Value t190902 = K_85253; ({ const Value t190903[] = {a2_85341, Value(0.8)}; invoke(t190902, NM(53), SITE(125100), t190903, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_85257)) & i32(1.0)))) {
{
(void)({ const Value t190904 = K_85253; ({ const Value t190905[] = {a2_85341, add(a2_85341, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t190904, NM(356), SITE(125101), t190905, uint32_t(6)); }); });
(void)({ const Value t190906 = K_85253; ({ const Value t190907[] = {add(a2_85341, Value(0.06)), add(a2_85341, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t190908[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim8_3568, undefined, t190908, uint32_t(2)); })}; invoke(t190906, NM(356), SITE(125102), t190907, uint32_t(6)); }); });
}
} else {
(void)({ const Value t190909 = K_85253; ({ const Value t190910[] = {a2_85341, add(a2_85341, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t190909, NM(107), SITE(125103), t190910, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// puffs3 108463
Value w14088(const Call& c) { Globals& G = *now_; (void)c;     Value e_85412 = c[0]; Value time_85413 = c[1]; Value t191265 = c[2]; if (t191265.undef()) t191265 = Value(0.0); Value wind_85414 = t191265; 
Value l_85415 = Value(array());
{ double i_85416 = 0.0;
for (; (i_85416 < 7.0); (i_85416 = (i_85416 + 1.0))) {
{
double u_85417 = Jmod(({ double t191268 = ({ double t191267 = (num(time_85413) * (0.32 + (0.04 * num(get(e_85412, NM(665), SITE(125303)))))); (t191267 + (i_85416 / 7.0)); }); (t191268 + (num(get(e_85412, NM(108), SITE(125304))) * 0.13)); }), 1.0);
(void)({ const Value t191269 = l_85415; ({ const Value t191270[] = {listed({Value(({ double t191276 = ({ double t191274 = (((({ double t191273 = (0.1 * std::sin(num(({ double t191271 = (i_85416 * 2.4); add(Value(t191271), get(e_85412, NM(108), SITE(125305))); })))); (t191273 + (num(({ const Value t191272[] = {wind_85414, Value((-5.0)), Value(5.0)}; call(G.clamp4_224, undefined, t191272, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_85417) * u_85417); (t191274 * num(get(e_85412, NM(665), SITE(125306)))); }); (t191276 + (0.04 * std::sin(({ double t191275 = (num(time_85413) * 1.7); (t191275 + i_85416); })))); })), ({ Value t191277 = get(e_85412, NM(8), SITE(125307)); add(t191277, Value((u_85417 * num(get(e_85412, NM(665), SITE(125308)))))); }), Value((num(get(e_85412, NM(152), SITE(125309))) * (0.6 + (3.2 * u_85417)))), Value(((num(get(e_85412, NM(120), SITE(125310))) * Jpow((1.0 - u_85417), 1.4)) * Jmin(1.0, (u_85417 * 9.0))))})}; invoke(t191269, NM(2), SITE(125311), t191270, uint32_t(1)); }); });
}
} }
return l_85415;
}
// E2 110005
Value f14244(Value q2_86180, Value pt_86052, Value o_86169, double R4_86170) { 
return Value(function(w14245, "", 2, {pt_86052, q2_86180, o_86169, Value(R4_86170)}, 2));
}
// function 110038
Value w14252(const Call& c) { (void)c;     Value f3_86228 = c[0]; 
return get(f3_86228, NM(1703), SITE(126213));
}
// function 110132
Value w14270(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_86348 = c.fn->held_()[0];  Value i_86349 = c[0]; 
return Value(({ double t192854 = std::fabs((num(get(i_86349, NM(77), SITE(126294))) - num(s2_86348))); less(Value(t192854), add(get(G.STOP_774, NM(125), SITE(126295)), Value(30.0)), 0); }));
}
// lake 110385
Value w14363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86745 = c[0]; Value l_86746 = c[1]; Value o_86747 = c[2]; Value z0_86748 = c[3]; Value z1_86749 = c[4]; Value U2_86750 = c[5]; 
const Value t193284 = k_86745; needObject(t193284); Value band6_86751 = get(t193284, NM(595), SITE(126599)); Value fine_86752 = get(t193284, NM(858), SITE(126600));
(void)({ const Value t193285[] = {l_86746, ({ const Value t193286[] = {z0_86748}; call(o_86747, undefined, t193286, uint32_t(1)); }), Value(0.02), ({ const Value t193287[] = {z0_86748}; call(o_86747, undefined, t193287, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_86750, Value(3.0))}; call(band6_86751, undefined, t193285, uint32_t(7)); });
Value n3_86753 = (truthy(fine_86752) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_86754 = 0.0;
for (; ({ double t193289 = (i_86754 + 1.0); less(Value(t193289), lengthOf(n3_86753, SITE(126601)), 0); }); (i_86754 = (i_86754 + 1.0))) {
(void)({ const Value t193290[] = {l_86746, ({ const Value t193291[] = {element(n3_86753, i_86754)}; call(o_86747, undefined, t193291, uint32_t(1)); }), Value((-2.6)), ({ const Value t193292[] = {element(n3_86753, (i_86754 + 1.0))}; call(o_86747, undefined, t193292, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_86750, Value(1.0))}; call(band6_86751, undefined, t193290, uint32_t(7)); });
} }
(void)({ const Value t193293[] = {l_86746, ({ const Value t193294[] = {z1_86749}; call(o_86747, undefined, t193294, uint32_t(1)); }), Value((-2.7)), ({ const Value t193295[] = {z1_86749}; call(o_86747, undefined, t193295, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_86750, Value(3.0))}; call(band6_86751, undefined, t193293, uint32_t(7)); });
return undefined;
}
// at15 110406
Value f14368(Value p_86798, Value o2_86799, Value y_86800, Value pt_86787) { 
return ({ const Value t193356[] = {p_86798, o2_86799, Value((num(y_86800) - num(get(p_86798, NM(215), SITE(126642)))))}; call(pt_86787, undefined, t193356, uint32_t(3)); });
}
Value w14368(const Call& c) { (void)c; const Value pt_86787 = c.fn->held_()[0]; return Value(f14368(c[0], c[1], c[2], pt_86787)); }
// calm 114484
Value w14610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87706 = c[0]; Value side7_87707 = c[1]; Value o_87708 = c[2]; Value z_87709 = c[3]; 
double d_87710 = (num(o_87708) - num((less(side7_87707, Value(0.0), 0) ? get(p_87706, NM(1688), SITE(128172)) : get(p_87706, NM(1689), SITE(128173))))); Value h4_87711 = ({ const Value t195218 = self; ({ const Value t195219[] = {p_87706, side7_87707, ({ const Value t195220 = self; ({ const Value t195221[] = {p_87706, side7_87707, o_87708, ({ const Value t195222 = self; ({ const Value t195223[] = {p_87706, side7_87707, o_87708, z_87709}; invoke(t195222, NM(3232), SITE(128174), t195223, uint32_t(4)); }); })}; invoke(t195220, NM(3233), SITE(128175), t195221, uint32_t(4)); }); }), Value(d_87710)}; invoke(t195218, NM(482), SITE(128176), t195219, uint32_t(4)); }); });
if ((less(side7_87707, Value(0.0), 1) || !((d_87710 > 1.8) && (d_87710 < 70.0)))) {
return h4_87711;
}
Value t_87712 = ({ const Value t195224 = self; ({ const Value t195225[] = {get(p_87706, NM(77), SITE(128177))}; invoke(t195224, NM(356), SITE(128178), t195225, uint32_t(1)); }); });
return (less(t_87712, Value(0.2), 1) ? Value(Jmax(num(h4_87711), ({ Value t195231 = ({ const Value t195226[] = {add(({ const Value t195227 = get(self, NM(4), SITE(128179)); ({ const Value t195228[] = {get(p_87706, NM(77), SITE(128180))}; invoke(t195227, NM(40), SITE(128181), t195228, uint32_t(1)); }); }), t_87712), h4_87711, ({ const Value t195229[] = {Value(d_87710), Value(12.0), Value(70.0)}; call(G.ease_227, undefined, t195229, uint32_t(3)); })}; call(G.mix3_225, undefined, t195226, uint32_t(3)); }); (num(t195231) - (num(t_87712) * (1.0 - num(({ const Value t195230[] = {Value(d_87710), Value(1.8), Value(3.4)}; call(G.ease_227, undefined, t195230, uint32_t(3)); }))))); }))) : h4_87711);
}
// function 115286
Value w14756(const Call& c) { (void)c;   const Value X_88477 = c.fn->held_()[0];  Value q2_88481 = c[0]; 
return Value((less(X_88477, Value((num(get(q2_88481, NM(120), SITE(129506))) - 5.0)), 1) && less(X_88477, add(get(q2_88481, NM(121), SITE(129507)), Value(5.0)), 0)));
}
// function 115333
Value w14771(const Call& c) { (void)c;   const Value d_88533 = c.fn->held_()[0]; const Value s2_88532 = c.fn->held_()[1];  Value g_88535 = c[0]; 
return Value((less(d_88533, Value(0.0), 0) ? (({ Value t196890 = get(g_88535, NM(121), SITE(129644)); less(t196890, Value((num(s2_88532) - 32.0)), 1); }) && less(get(g_88535, NM(120), SITE(129645)), s2_88532, 0)) : (({ Value t196891 = get(g_88535, NM(120), SITE(129646)); less(t196891, add(s2_88532, Value(32.0)), 0); }) && less(get(g_88535, NM(121), SITE(129647)), s2_88532, 1))));
}
// function 115337
Value w14775(const Call& c) { (void)c;     Value i_88550 = c[0]; 
return Value(equal(get(i_88550, NM(56), SITE(129653)), TX(60)));
}
// o 115344
Value w14777(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to_88542 = c.fn->held_()[0]; const Value side7_88525 = c.fn->held_()[1];  Value p_88553 = c[0]; 
double u_88554 = 0.0;
for (Walk t196897(to_88542); t196897.next();) { Value i_88555 = t196897.now();
(void)(u_88554 = ({ double t196903 = u_88554; Jmax(t196903, (1.0 - num(({ const Value t196898[] = {Value((({ Value t196902 = get(p_88553, NM(77), SITE(129665)); less(t196902, get(i_88555, NM(77), SITE(129666)), 0); }) ? ({ Value t196899 = get(i_88555, NM(77), SITE(129659)); (num(t196899) - num(get(p_88553, NM(77), SITE(129660)))); }) : (({ Value t196901 = get(p_88553, NM(77), SITE(129663)); less(t196901, get(i_88555, NM(75), SITE(129664)), 1); }) ? ({ Value t196900 = get(p_88553, NM(77), SITE(129661)); (num(t196900) - num(get(i_88555, NM(75), SITE(129662)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_227, undefined, t196898, uint32_t(3)); })))); }));
}
return Value((num(side7_88525) * num(({ Value t196910 = (less(side7_88525, Value(0.0), 0) ? get(p_88553, NM(1688), SITE(129667)) : get(p_88553, NM(1703), SITE(129668))); add(t196910, ({ const Value t196904[] = {({ const Value t196905[] = {({ const Value t196907 = p_88553; Value t196906 = get(t196907, NM(581), SITE(129669)); if (!truthy(t196906)) { t196906 = ({ const Value t196908 = get(self, NM(4), SITE(129671)); ({ const Value t196909[] = {get(p_88553, NM(77), SITE(129672))}; invoke(t196908, NM(141), SITE(129673), t196909, uint32_t(1)); }); }); set(t196907, NM(581), t196906, SITE(129670)); } t196906; }), side7_88525}; call(G.railOff_1141, undefined, t196905, uint32_t(2)); }), Value(0.24), Value(u_88554)}; call(G.mix3_225, undefined, t196904, uint32_t(3)); })); }))));
}
// function 115576
Value w14817(const Call& c) { Globals& G = *now_; (void)c;   const Value g_88844 = c.fn->held_()[0]; const Value ch2_88803 = c.fn->held_()[1];  Value e_88845 = c[0]; 
return Value(({ double t197394 = std::fabs(({ Value t197393 = get(e_88845, NM(77), SITE(130127)); (num(t197393) - f14815(g_88844, ch2_88803)); })); less(Value(t197394), add(get(G.STOP_774, NM(125), SITE(130128)), Value(30.0)), 0); }));
}
// function 115767
Value w14845(const Call& c) { (void)c;   const Value st4_88908 = c.fn->held_()[0];  Value K_88965 = c[0]; 
return ({ const Value t197899 = get(get(st4_88908, NM(4), SITE(130801)), NM(78), SITE(130802)); ({ const Value t197900[] = {K_88965}; invoke(t197899, NM(571), SITE(130803), t197900, uint32_t(1)); }); });
}
// land2 116000
Value w14863(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_89153 = c.fn->held_()[0]; const Value sg_89156 = c.fn->held_()[1];  Value X_89172 = c[0]; Value o_89173 = c[1]; 
Value p_89174 = ({ const Value t198152 = self; ({ const Value t198153[] = {X_89172, out10_89153}; invoke(t198152, NM(188), SITE(131132), t198153, uint32_t(2)); }); });
return (({ double t198156 = (num(o_89173) * num(sg_89156)); less(Value(t198156), add((less(sg_89156, Value(0.0), 0) ? get(p_89174, NM(1688), SITE(131135)) : get(p_89174, NM(1689), SITE(131136))), Value(1.0)), 0); }) ? get(p_89174, NM(215), SITE(131133)) : ({ const Value t198154 = self; ({ const Value t198155[] = {p_89174, sg_89156, Value(std::fabs(num(o_89173))), X_89172}; invoke(t198154, NM(1194), SITE(131134), t198155, uint32_t(4)); }); }));
}
// drv 118109
Value w15001(const Call& c) { (void)c;     Value P15_89888 = c[0]; Value q2_89889 = c[1]; 
return Value((equal(({ const Value t199712 = ({ const Value t199711 = get(get(P15_89888, NM(137), SITE(132497)), NM(109), SITE(132498)); truthy(t199711) ? t199711 : ({ const bool t199710 = !equal(get(get(P15_89888, NM(137), SITE(132499)), NM(591), SITE(132500)), TX(312)); !t199710 ? Value(t199710) : get(q2_89889, NM(109), SITE(132501)); }); }); truthy(t199712) ? t199712 : TX(12); }), TX(12)) ? (-1.0) : 1.0));
}
// lid 119866
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90198 = c[0]; 
(void)({ const Value t201470 = P15_90198; ({ const Value t201471[] = {({ const Value t201472[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3900, undefined, t201472, uint32_t(4)); }), TX(2607)}; invoke(t201470, NM(196), SITE(133004), t201471, uint32_t(2)); }); });
(void)({ const Value t201473 = P15_90198; ({ const Value t201474[] = {({ const Value t201475[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3900, undefined, t201475, uint32_t(4)); }), TX(2607), Value(0.8)}; invoke(t201473, NM(196), SITE(133005), t201474, uint32_t(3)); }); });
return undefined;
}
// nose 120488
Value w15180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90304 = c[0]; 
(void)f4868(P15_90304, 0.0);
(void)({ const Value t202102[] = {P15_90304, Value(100.0), Value(125.0)}; call(G.deck3_3984, undefined, t202102, uint32_t(3)); });
(void)({ const Value t202103 = P15_90304; ({ const Value t202104[] = {({ const Value t202105[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx_3900, undefined, t202105, uint32_t(4)); }), TX(2555)}; invoke(t202103, NM(121), SITE(133177), t202104, uint32_t(2)); }); });
return undefined;
}
// back 121414
Value w15250(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90481 = c[0]; 
(void)({ const Value t202969 = P15_90481; ({ const Value t202970[] = {({ const Value t202971[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx_3900, undefined, t202971, uint32_t(4)); }), TX(1477), Value(0.25)}; invoke(t202969, NM(196), SITE(133447), t202970, uint32_t(3)); }); });
Value b_90482 = ({ const Value t202972[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx_3900, undefined, t202972, uint32_t(5)); });
(void)({ const Value t202973 = P15_90481; ({ const Value t202974[] = {b_90482, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t202973, NM(196), SITE(133448), t202974, uint32_t(2)); }); });
(void)({ const Value t202975 = P15_90481; ({ const Value t202976[] = {b_90482, Value(0.6), TX(1477), Value(0.7)}; invoke(t202975, NM(198), SITE(133449), t202976, uint32_t(4)); }); });
{ double i_90483 = 0.0;
for (; (i_90483 < 3.0); (i_90483 = (i_90483 + 1.0))) {
(void)({ const Value t202978 = P15_90481; ({ const Value t202979[] = {({ const Value t202980[] = {listed({Value((44.0 + (i_90483 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_90483 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_90483 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_90483 * 9.0))), Value(83.0)})}; call(G.pp_3899, undefined, t202980, uint32_t(4)); }), TX(45), Value(0.85)}; invoke(t202978, NM(121), SITE(133450), t202979, uint32_t(3)); }); });
} }
(void)({ const Value t202981[] = {P15_90481, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(9141), Value(false), Value(1.4)}; call(G.lam_7046, undefined, t202981, uint32_t(5)); });
(void)({ const Value t202982 = P15_90481; ({ const Value t202983[] = {({ const Value t202984[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_3899, undefined, t202984, uint32_t(3)); }), TX(45)}; invoke(t202982, NM(121), SITE(133451), t202983, uint32_t(2)); }); });
(void)({ const Value t202985[] = {P15_90481, Value(75.0)}; call(G.plate5_7050, undefined, t202985, uint32_t(2)); });
(void)({ const Value t202986 = P15_90481; ({ const Value t202987[] = {({ const Value t202988[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx_3900, undefined, t202988, uint32_t(4)); }), TX(2555)}; invoke(t202986, NM(121), SITE(133452), t202987, uint32_t(2)); }); });
return undefined;
}
// bars2 121759
Value w15275(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90567 = c[0]; Value y_90568 = c[1]; Value w_90569 = c[2]; Value t203409 = c[3]; if (t203409.undef()) t203409 = Value(118.0); Value m3_90570 = t203409; 
(void)({ const Value t203410 = P15_90567; ({ const Value t203411[] = {glue({TX(1694), Value((-num(w_90569))), TX(1), y_90568, TX(9168), Value((num(y_90568) - 3.0)), TX(9169), Value((num(y_90568) - 3.0)), TX(2547), w_90569, TX(1), y_90568}), Value(3.0), TX(2555), Value(1.0)}; invoke(t203410, NM(198), SITE(133598), t203411, uint32_t(4)); }); });
if (truthy(m3_90570)) {
{
(void)({ const Value t203412 = P15_90567; ({ const Value t203413[] = {glue({TX(1694), Value((num(w_90569) * 0.74)), TX(1), y_90568, TX(2547), Value((num(w_90569) * 0.92)), TX(1), Value((num(m3_90570) - 4.0))}), Value(1.6), TX(2555), Value(1.0)}; invoke(t203412, NM(1847), SITE(133599), t203413, uint32_t(4)); }); });
(void)({ const Value t203414 = P15_90567; ({ const Value t203415[] = {({ const Value t203416[] = {Value((num(w_90569) * 0.98)), m3_90570, Value(6.4), Value(4.4)}; call(G.ov_3901, undefined, t203416, uint32_t(4)); }), TX(2555)}; invoke(t203414, NM(121), SITE(133600), t203415, uint32_t(2)); }); });
}
}
return undefined;
}
// once2 125243
Value w15449(const Call& c) { (void)c;     Value n3_91344 = c[0]; Value f3_91345 = c[1]; 
return Value(function(w15450, "", 1, {n3_91344, f3_91345}, 2));
}
// rear 129574
Value w15665(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92462 = c[0]; 
(void)({ const Value t217501 = P15_92462; ({ const Value t217502[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t217501, NM(568), SITE(138534), t217502, uint32_t(3)); }); });
(void)({ const Value t217503[] = {P15_92462, ({ const Value t217504[] = {G.S25_4157}; call(G.hull5_4137, undefined, t217504, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(2127), {Value(0.3)})}; call(G.shell3_4141, undefined, t217503, uint32_t(5)); });
(void)({ const Value t217505[] = {P15_92462, ({ const Value t217506[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_4137, undefined, t217506, uint32_t(1)); }), ({ const Value t217507[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_4137, undefined, t217507, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(18.0), Value(98.0), Value(22.0), Value(15.0)})})}; call(G.pane7_4142, undefined, t217505, uint32_t(6)); });
(void)({ const Value t217508 = P15_92462; ({ const Value t217509[] = {TX(11742), TX(1477)}; invoke(t217508, NM(196), SITE(138535), t217509, uint32_t(2)); }); });
(void)({ const Value t217510 = P15_92462; ({ const Value t217511[] = {TX(11743), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t217510, NM(198), SITE(138536), t217511, uint32_t(4)); }); });
Value lidd_92463 = ({ const Value t217512[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_4137, undefined, t217512, uint32_t(1)); });
(void)({ const Value t217513 = P15_92462; ({ const Value t217514[] = {({ const Value t217515[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_4137, undefined, t217515, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.6), TX(1409), Value(0.55)}), listed({Value(1.0), TX(1409), Value(0.2)})})}; invoke(t217513, NM(251), SITE(138537), t217514, uint32_t(4)); }); });
(void)({ const Value t217516 = P15_92462; ({ const Value t217517[] = {TX(11744), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1470), Value(0.55)})})}; invoke(t217516, NM(251), SITE(138538), t217517, uint32_t(4)); }); });
(void)({ const Value t217518 = P15_92462; ({ const Value t217519[] = {TX(11745), Value(0.4), TX(2550), Value(0.4)}; invoke(t217518, NM(198), SITE(138539), t217519, uint32_t(4)); }); });
(void)({ const Value t217520 = P15_92462; ({ const Value t217521[] = {TX(1475), ({ const Value t217522[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_4139, undefined, t217522, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t217520, NM(272), SITE(138540), t217521, uint32_t(3)); }); });
(void)({ const Value t217523 = P15_92462; ({ const Value t217524[] = {lidd_92463, Value(0.55), TX(2550), Value(0.85)}; invoke(t217523, NM(198), SITE(138541), t217524, uint32_t(4)); }); });
(void)({ const Value t217525 = P15_92462; ({ const Value t217526[] = {TX(11746), Value(0.55), TX(2550), Value(0.8)}; invoke(t217525, NM(1847), SITE(138542), t217526, uint32_t(4)); }); });
(void)({ const Value t217527 = P15_92462; ({ const Value t217528[] = {({ const Value t217529[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_4140, undefined, t217529, uint32_t(3)); }), TX(1477)}; invoke(t217527, NM(196), SITE(138543), t217528, uint32_t(2)); }); });
(void)({ const Value t217530 = P15_92462; ({ const Value t217531[] = {({ const Value t217532[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_4140, undefined, t217532, uint32_t(3)); }), TX(1476)}; invoke(t217530, NM(196), SITE(138544), t217531, uint32_t(2)); }); });
(void)({ const Value t217533 = P15_92462; ({ const Value t217534[] = {({ const Value t217535[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_4140, undefined, t217535, uint32_t(3)); }), TX(1477)}; invoke(t217533, NM(121), SITE(138545), t217534, uint32_t(2)); }); });
(void)({ const Value t217536 = P15_92462; ({ const Value t217537[] = {TX(46), ({ const Value t217538[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_4140, undefined, t217538, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t217536, NM(272), SITE(138546), t217537, uint32_t(3)); }); });
(void)({ const Value t217539 = P15_92462; ({ const Value t217540[] = {({ const Value t217541[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_4140, undefined, t217541, uint32_t(3)); }), TX(1477)}; invoke(t217539, NM(121), SITE(138547), t217540, uint32_t(2)); }); });
(void)({ const Value t217542 = P15_92462; ({ const Value t217543[] = {TX(182), ({ const Value t217544[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_4140, undefined, t217544, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t217542, NM(272), SITE(138548), t217543, uint32_t(3)); }); });
if (!truthy(({ const Value t217545[] = {P15_92462, TX(182)}; call(G.on2_4143, undefined, t217545, uint32_t(2)); }))) {
{
(void)({ const Value t217546 = P15_92462; ({ const Value t217547[] = {({ const Value t217548[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_4140, undefined, t217548, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t217546, NM(1848), SITE(138549), t217547, uint32_t(4)); }); });
(void)({ const Value t217549 = P15_92462; ({ const Value t217550[] = {({ const Value t217551[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_4140, undefined, t217551, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t217549, NM(121), SITE(138550), t217550, uint32_t(2)); }); });
(void)({ const Value t217552 = P15_92462; ({ const Value t217553[] = {({ const Value t217554[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_4140, undefined, t217554, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t217552, NM(1847), SITE(138551), t217553, uint32_t(4)); }); });
(void)({ const Value t217555 = P15_92462; ({ const Value t217556[] = {({ const Value t217557[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_4140, undefined, t217557, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t217555, NM(1848), SITE(138552), t217556, uint32_t(4)); }); });
}
}
(void)({ const Value t217558 = P15_92462; ({ const Value t217559[] = {({ const Value t217560[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_4140, undefined, t217560, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t217558, NM(121), SITE(138553), t217559, uint32_t(2)); }); });
(void)({ const Value t217561 = P15_92462; ({ const Value t217562[] = {TX(1905), ({ const Value t217563[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_4140, undefined, t217563, uint32_t(3)); })}; invoke(t217561, NM(272), SITE(138554), t217562, uint32_t(2)); }); });
(void)({ const Value t217564 = P15_92462; ({ const Value t217565[] = {TX(11747), TX(1628), Value(0.35)}; invoke(t217564, NM(121), SITE(138555), t217565, uint32_t(3)); }); });
(void)({ const Value t217566 = P15_92462; ({ const Value t217567[] = {TX(11748), TX(1628), Value(0.3)}; invoke(t217566, NM(121), SITE(138556), t217567, uint32_t(3)); }); });
(void)({ const Value t217568 = P15_92462; ({ const Value t217569[] = {({ const Value t217570[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_4137, undefined, t217570, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(0.3), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t217568, NM(251), SITE(138557), t217569, uint32_t(4)); }); });
(void)({ const Value t217571 = P15_92462; ({ const Value t217572[] = {({ const Value t217573[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_4137, undefined, t217573, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.85), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1470), Value(0.5)})})}; invoke(t217571, NM(251), SITE(138558), t217572, uint32_t(4)); }); });
(void)({ const Value t217574 = P15_92462; ({ const Value t217575[] = {TX(11749), Value(0.4), TX(2550), Value(0.45)}; invoke(t217574, NM(198), SITE(138559), t217575, uint32_t(4)); }); });
(void)({ const Value t217576 = P15_92462; ({ const Value t217577[] = {TX(11750), TX(1477)}; invoke(t217576, NM(196), SITE(138560), t217577, uint32_t(2)); }); });
(void)({ const Value t217578[] = {P15_92462, TX(2569), ({ const Value t217579[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4139, undefined, t217579, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one7_4146, undefined, t217578, uint32_t(4)); });
(void)({ const Value t217580 = P15_92462; ({ const Value t217581[] = {({ const Value t217582[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4139, undefined, t217582, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t217580, NM(196), SITE(138561), t217581, uint32_t(2)); }); });
(void)({ const Value t217583 = P15_92462; ({ const Value t217584[] = {({ const Value t217585[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4139, undefined, t217585, uint32_t(5)); }), Value(0.35), TX(1477), Value(0.55)}; invoke(t217583, NM(198), SITE(138562), t217584, uint32_t(4)); }); });
{ double x_92465 = 23.0;
for (; (x_92465 < 36.0); (void)(x_92465 = (x_92465 + 1.9))) {
(void)({ const Value t217587 = P15_92462; ({ const Value t217588[] = {glue({TX(1694), Value(x_92465), TX(11751), Value(x_92465), TX(11752)}), Value(0.2), TX(1477), Value(0.3)}; invoke(t217587, NM(1847), SITE(138563), t217588, uint32_t(4)); }); });
} }
for (Walk t217589(listed({Value(44.7), Value(46.4), Value(48.1)})); t217589.next();) { Value y_92466 = t217589.now();
(void)({ const Value t217590 = P15_92462; ({ const Value t217591[] = {glue({TX(11753), y_92466, TX(11754), y_92466}), Value(0.2), TX(1477), Value(0.3)}; invoke(t217590, NM(1847), SITE(138564), t217591, uint32_t(4)); }); });
}
(void)({ const Value t217592 = P15_92462; ({ const Value t217593[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t217592, NM(600), SITE(138565), t217593, uint32_t(4)); }); });
Value du_92464 = TX(11755);
(void)({ const Value t217594 = P15_92462; ({ const Value t217595[] = {TX(11756), TX(1477)}; invoke(t217594, NM(196), SITE(138566), t217595, uint32_t(2)); }); });
(void)({ const Value t217596 = P15_92462; ({ const Value t217597[] = {du_92464, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t217596, NM(196), SITE(138567), t217597, uint32_t(2)); }); });
(void)({ const Value t217598 = P15_92462; ({ const Value t217599[] = {du_92464, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(1477), Value(0.9)}), listed({Value(0.35), TX(1477), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t217598, NM(251), SITE(138568), t217599, uint32_t(4)); }); });
(void)({ const Value t217600 = P15_92462; ({ const Value t217601[] = {TX(11757), TX(1477)}; invoke(t217600, NM(196), SITE(138569), t217601, uint32_t(2)); }); });
(void)({ const Value t217602 = P15_92462; ({ const Value t217603[] = {TX(11758), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t217602, NM(121), SITE(138570), t217603, uint32_t(2)); }); });
(void)({ const Value t217604 = P15_92462; ({ const Value t217605[] = {TX(11759), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t217604, NM(1847), SITE(138571), t217605, uint32_t(4)); }); });
(void)({ const Value t217606 = P15_92462; ({ const Value t217607[] = {TX(11760), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t217606, NM(196), SITE(138572), t217607, uint32_t(2)); }); });
(void)({ const Value t217608 = P15_92462; ({ const Value t217609[] = {TX(11761), TX(1499)}; invoke(t217608, NM(121), SITE(138573), t217609, uint32_t(2)); }); });
(void)({ const Value t217610 = P15_92462; ({ const Value t217611[] = {TX(11761), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.6), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t217610, NM(1848), SITE(138574), t217611, uint32_t(4)); }); });
(void)({ const Value t217612 = P15_92462; ({ const Value t217613[] = {TX(11762), Value(0.5), TX(2550), Value(0.8)}; invoke(t217612, NM(1847), SITE(138575), t217613, uint32_t(4)); }); });
(void)({ const Value t217614 = P15_92462; ({ const Value t217615[] = {TX(11763), TX(1477)}; invoke(t217614, NM(196), SITE(138576), t217615, uint32_t(2)); }); });
for (Walk t217616(listed({Value((-48.0)), Value((-38.4))})); t217616.next();) { Value x_92467 = t217616.now();
{
(void)({ const Value t217617 = P15_92462; ({ const Value t217618[] = {x_92467, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t217617, NM(772), SITE(138577), t217618, uint32_t(5)); }); });
(void)({ const Value t217619 = P15_92462; ({ const Value t217620[] = {({ const Value t217621[] = {x_92467, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_4140, undefined, t217621, uint32_t(4)); }), Value(0.6), TX(1476), Value(0.7)}; invoke(t217619, NM(198), SITE(138578), t217620, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P15_92462, NM(137), SITE(138579)), NM(1006), SITE(138580)))) {
{
(void)({ const Value t217622 = P15_92462; ({ const Value t217623[] = {TX(11764), TX(1499)}; invoke(t217622, NM(121), SITE(138581), t217623, uint32_t(2)); }); });
(void)({ const Value t217624 = P15_92462; ({ const Value t217625[] = {TX(11764), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.8), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t217624, NM(1848), SITE(138582), t217625, uint32_t(4)); }); });
(void)({ const Value t217626 = P15_92462; ({ const Value t217627[] = {TX(11765), Value(0.4), TX(2550), Value(0.7)}; invoke(t217626, NM(1847), SITE(138583), t217627, uint32_t(4)); }); });
(void)({ const Value t217628 = P15_92462; ({ const Value t217629[] = {TX(11766), TX(1470)}; invoke(t217628, NM(196), SITE(138584), t217629, uint32_t(2)); }); });
(void)({ const Value t217630 = P15_92462; ({ const Value t217631[] = {TX(11767), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1816), Value(0.85)}), listed({Value(0.45), TX(1499), Value(0.8)}), listed({Value(1.0), TX(1470), Value(0.7)})})}; invoke(t217630, NM(251), SITE(138585), t217631, uint32_t(4)); }); });
(void)({ const Value t217632 = P15_92462; ({ const Value t217633[] = {TX(11768), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t217632, NM(251), SITE(138586), t217633, uint32_t(4)); }); });
(void)({ const Value t217634 = P15_92462; ({ const Value t217635[] = {TX(11769), Value(0.4), TX(2550), Value(0.8)}; invoke(t217634, NM(198), SITE(138587), t217635, uint32_t(4)); }); });
Value pl_92468 = TX(11770);
(void)({ const Value t217636 = P15_92462; ({ const Value t217637[] = {pl_92468, TX(1499)}; invoke(t217636, NM(121), SITE(138588), t217637, uint32_t(2)); }); });
(void)({ const Value t217638 = P15_92462; ({ const Value t217639[] = {pl_92468, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t217638, NM(1848), SITE(138589), t217639, uint32_t(4)); }); });
(void)({ const Value t217640 = P15_92462; ({ const Value t217641[] = {pl_92468, Value(0.4), TX(2550), Value(0.7)}; invoke(t217640, NM(1847), SITE(138590), t217641, uint32_t(4)); }); });
}
}
return undefined;
}
// front 131568
Value w15744(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92965 = c[0]; 
Value D10_92966 = ({ const Value t220899[] = {G.F38_4185}; call(G.sym_4105, undefined, t220899, uint32_t(1)); });
(void)({ const Value t220900 = P15_92965; ({ const Value t220901[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t220900, NM(568), SITE(139857), t220901, uint32_t(3)); }); });
(void)({ const Value t220902[] = {P15_92965, Value(100.0), Value(13.0), Value(26.0)}; call(G.under9_4111, undefined, t220902, uint32_t(4)); });
(void)({ const Value t220903 = P15_92965; ({ const Value t220904[] = {({ const Value t220905[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box7_4108, undefined, t220905, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t220903, NM(196), SITE(139858), t220904, uint32_t(2)); }); });
(void)({ const Value t220906 = P15_92965; ({ const Value t220907[] = {D10_92966}; invoke(t220906, NM(196), SITE(139859), t220907, uint32_t(1)); }); });
(void)({ const Value t220908[] = {P15_92965, D10_92966, Value(82.8), Value(24.0), Value(122.2)}; call(G.round11_4109, undefined, t220908, uint32_t(5)); });
Value W9_92967 = TX(12415);
(void)({ const Value t220909[] = {P15_92965, W9_92967, TX(12416), Value(86.0), Value(117.0), listed({listed({Value(33.0), Value(97.0), Value(18.0), Value(11.0)})})}; call(G.pane6_4112, undefined, t220909, uint32_t(6)); });
(void)({ const Value t220910 = P15_92965; ({ const Value t220911[] = {W9_92967, Value(0.9), TX(1476), Value(0.95)}; invoke(t220910, NM(198), SITE(139860), t220911, uint32_t(4)); }); });
(void)({ const Value t220912 = P15_92965; ({ const Value t220913[] = {W9_92967, Value(0.25), TX(2550), Value(0.45)}; invoke(t220912, NM(198), SITE(139861), t220913, uint32_t(4)); }); });
(void)({ const Value t220914 = P15_92965; ({ const Value t220915[] = {({ const Value t220916[] = {Value(0.0), Value(108.4), Value(16.0), Value(5.0), Value(1.4)}; call(G.box7_4108, undefined, t220916, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t220914, NM(196), SITE(139862), t220915, uint32_t(3)); }); });
for (Walk t220917(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t220917.next();) { Value x_92974 = t220917.now();
{
(void)({ const Value t220918 = P15_92965; ({ const Value t220919[] = {glue({TX(1694), x_92974, TX(12417), Value((num(x_92974) - 21.0)), TX(12418)}), Value(0.7), TX(2594), Value(1.0)}; invoke(t220918, NM(198), SITE(139863), t220919, uint32_t(4)); }); });
(void)({ const Value t220920 = P15_92965; ({ const Value t220921[] = {glue({TX(1694), Value((num(x_92974) - 24.0)), TX(12419), Value((num(x_92974) - 2.0)), TX(12420)}), Value(0.5), TX(1477), Value(0.8)}; invoke(t220920, NM(198), SITE(139864), t220921, uint32_t(4)); }); });
}
}
Value N8_92968 = TX(12421);
(void)({ const Value t220922 = P15_92965; ({ const Value t220923[] = {N8_92968}; invoke(t220922, NM(196), SITE(139865), t220923, uint32_t(1)); }); });
(void)({ const Value t220924 = P15_92965; ({ const Value t220925[] = {N8_92968, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t220924, NM(251), SITE(139866), t220925, uint32_t(4)); }); });
(void)({ const Value t220926 = P15_92965; ({ const Value t220927[] = {TX(12422), Value(0.45), TX(2550), Value(0.55)}; invoke(t220926, NM(198), SITE(139867), t220927, uint32_t(4)); }); });
(void)({ const Value t220928 = P15_92965; ({ const Value t220929[] = {TX(12423), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1470), Value(0.04)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t220928, NM(1848), SITE(139868), t220929, uint32_t(4)); }); });
(void)({ const Value t220930 = P15_92965; ({ const Value t220931[] = {TX(12424), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(1470), Value(0.04)}), listed({Value(1.0), TX(1470), Value(0.26)})})}; invoke(t220930, NM(1848), SITE(139869), t220931, uint32_t(4)); }); });
(void)({ const Value t220932 = P15_92965; ({ const Value t220933[] = {TX(12425), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t220932, NM(251), SITE(139870), t220933, uint32_t(4)); }); });
(void)({ const Value t220934 = P15_92965; ({ const Value t220935[] = {TX(12426), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t220934, NM(1848), SITE(139871), t220935, uint32_t(4)); }); });
{ double i_92975 = 0.0;
for (; (i_92975 < 5.0); (i_92975 = (i_92975 + 1.0))) {
(void)({ const Value t220937 = P15_92965; ({ const Value t220938[] = {glue({TX(12427), Value((80.0 + (i_92975 * 1.0))), TX(12428), Value((79.0 + (i_92975 * 0.95)))}), Value(0.4), TX(1470), Value(0.75)}; invoke(t220937, NM(1847), SITE(139872), t220938, uint32_t(4)); }); });
} }
(void)({ const Value t220939 = P15_92965; ({ const Value t220940[] = {TX(12429), Value(0.3), TX(1470), Value(0.3)}; invoke(t220939, NM(1847), SITE(139873), t220940, uint32_t(4)); }); });
Value M7_92969 = TX(12430);
(void)({ const Value t220941 = P15_92965; ({ const Value t220942[] = {TX(12431), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(1409), Value(0.4)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1470), Value(0.34)})})}; invoke(t220941, NM(251), SITE(139874), t220942, uint32_t(4)); }); });
(void)({ const Value t220943 = P15_92965; ({ const Value t220944[] = {M7_92969, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t220943, NM(196), SITE(139875), t220944, uint32_t(2)); }); });
(void)({ const Value t220945 = P15_92965; ({ const Value t220946[] = {M7_92969, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(1.0)})})}; invoke(t220945, NM(251), SITE(139876), t220946, uint32_t(4)); }); });
(void)({ const Value t220947 = P15_92965; ({ const Value t220948[] = {M7_92969, Value(0.5), TX(2550), Value(0.85)}; invoke(t220947, NM(198), SITE(139877), t220948, uint32_t(4)); }); });
(void)({ const Value t220949 = P15_92965; ({ const Value t220950[] = {TX(12432), TX(1476)}; invoke(t220949, NM(196), SITE(139878), t220950, uint32_t(2)); }); });
(void)({ const Value t220951 = P15_92965; ({ const Value t220952[] = {TX(12433), Value(0.3), TX(2550), Value(0.7)}; invoke(t220951, NM(198), SITE(139879), t220952, uint32_t(4)); }); });
(void)({ const Value t220953 = P15_92965; ({ const Value t220954[] = {({ const Value t220955[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_4107, undefined, t220955, uint32_t(3)); }), TX(1476)}; invoke(t220953, NM(196), SITE(139880), t220954, uint32_t(2)); }); });
(void)({ const Value t220956 = P15_92965; ({ const Value t220957[] = {({ const Value t220958[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_4107, undefined, t220958, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t220956, NM(196), SITE(139881), t220957, uint32_t(2)); }); });
(void)({ const Value t220959 = P15_92965; ({ const Value t220960[] = {({ const Value t220961[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_4107, undefined, t220961, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t220959, NM(198), SITE(139882), t220960, uint32_t(4)); }); });
Value G17_92970 = TX(12434);
(void)({ const Value t220962 = P15_92965; ({ const Value t220963[] = {G17_92970, TX(1476)}; invoke(t220962, NM(121), SITE(139883), t220963, uint32_t(2)); }); });
(void)({ const Value t220964 = P15_92965; ({ const Value t220965[] = {G17_92970, Value(0.4), TX(2550), Value(0.8)}; invoke(t220964, NM(1847), SITE(139884), t220965, uint32_t(4)); }); });
Value H6_92971 = TX(12435);
(void)({ const Value t220966 = P15_92965; ({ const Value t220967[] = {H6_92971, TX(1499)}; invoke(t220966, NM(121), SITE(139885), t220967, uint32_t(2)); }); });
(void)({ const Value t220968 = P15_92965; ({ const Value t220969[] = {H6_92971, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1470), Value(0.15)}), listed({Value(0.5), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t220968, NM(1848), SITE(139886), t220969, uint32_t(4)); }); });
(void)({ const Value t220970 = P15_92965; ({ const Value t220971[] = {({ const Value t220972[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_4107, undefined, t220972, uint32_t(3)); }), TX(1476)}; invoke(t220970, NM(121), SITE(139887), t220971, uint32_t(2)); }); });
(void)({ const Value t220973 = P15_92965; ({ const Value t220974[] = {({ const Value t220975[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_4107, undefined, t220975, uint32_t(3)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t220973, NM(1847), SITE(139888), t220974, uint32_t(4)); }); });
(void)({ const Value t220976 = P15_92965; ({ const Value t220977[] = {TX(202), ({ const Value t220978[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_4107, undefined, t220978, uint32_t(3)); })}; invoke(t220976, NM(272), SITE(139889), t220977, uint32_t(2)); }); });
{ double x_92976 = 52.0;
for (; (x_92976 < 64.0); (void)(x_92976 = (x_92976 + 1.7))) {
(void)({ const Value t220980 = P15_92965; ({ const Value t220981[] = {glue({TX(1694), Value(x_92976), TX(12436), Value(x_92976), TX(12437)}), Value(0.18), TX(2577), Value(0.55)}; invoke(t220980, NM(1847), SITE(139890), t220981, uint32_t(4)); }); });
} }
(void)({ const Value t220982 = P15_92965; ({ const Value t220983[] = {H6_92971, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(0.55), TX(1628), Value(0.06)}), listed({Value(0.6), TX(1628), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t220982, NM(1848), SITE(139891), t220983, uint32_t(4)); }); });
(void)({ const Value t220984 = P15_92965; ({ const Value t220985[] = {TX(12438), Value(0.5), TX(1628), Value(0.7)}; invoke(t220984, NM(1847), SITE(139892), t220985, uint32_t(4)); }); });
Value U2_92972 = TX(12439);
(void)({ const Value t220986 = P15_92965; ({ const Value t220987[] = {U2_92972, TX(1476)}; invoke(t220986, NM(121), SITE(139893), t220987, uint32_t(2)); }); });
(void)({ const Value t220988 = P15_92965; ({ const Value t220989[] = {U2_92972, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2550), Value(0.7)}), listed({Value(0.3), TX(2577), Value(0.5)}), listed({Value(0.6), TX(1628), Value(0.8)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t220988, NM(1848), SITE(139894), t220989, uint32_t(4)); }); });
(void)({ const Value t220990 = P15_92965; ({ const Value t220991[] = {U2_92972, Value(0.4), TX(2550), Value(0.7)}; invoke(t220990, NM(1847), SITE(139895), t220991, uint32_t(4)); }); });
Value I2_92973 = TX(12440);
(void)({ const Value t220992 = P15_92965; ({ const Value t220993[] = {I2_92973, TX(1476)}; invoke(t220992, NM(121), SITE(139896), t220993, uint32_t(2)); }); });
(void)({ const Value t220994 = P15_92965; ({ const Value t220995[] = {I2_92973, Value(0.35), TX(2550), Value(0.7)}; invoke(t220994, NM(1847), SITE(139897), t220995, uint32_t(4)); }); });
(void)({ const Value t220996 = P15_92965; ({ const Value t220997[] = {TX(1905), TX(12441), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t220996, NM(272), SITE(139898), t220997, uint32_t(3)); }); });
(void)({ const Value t220998 = P15_92965; ({ const Value t220999[] = {TX(8928), TX(12442)}; invoke(t220998, NM(272), SITE(139899), t220999, uint32_t(2)); }); });
(void)({ const Value t221000[] = {P15_92965, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_4186, undefined, t221000, uint32_t(4)); });
(void)({ const Value t221001 = P15_92965; ({ const Value t221002[] = {TX(12443), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1470), Value(0.05)})})}; invoke(t221001, NM(1848), SITE(139900), t221002, uint32_t(4)); }); });
(void)({ const Value t221003 = P15_92965; ({ const Value t221004[] = {({ const Value t221005[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box7_4108, undefined, t221005, uint32_t(5)); }), TX(1477)}; invoke(t221003, NM(196), SITE(139901), t221004, uint32_t(2)); }); });
(void)({ const Value t221006 = P15_92965; ({ const Value t221007[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t221006, NM(600), SITE(139902), t221007, uint32_t(4)); }); });
return undefined;
}
// dash 131642
Value w15746(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92984 = c[0]; 
Value T5_92985 = TX(12449);
(void)({ const Value t221026 = P15_92984; ({ const Value t221027[] = {T5_92985, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t221026, NM(196), SITE(139910), t221027, uint32_t(2)); }); });
(void)({ const Value t221028 = P15_92984; ({ const Value t221029[] = {TX(12450), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t221028, NM(251), SITE(139911), t221029, uint32_t(4)); }); });
(void)({ const Value t221030 = P15_92984; ({ const Value t221031[] = {TX(12451), Value(0.35), TX(1477), Value(0.8)}; invoke(t221030, NM(198), SITE(139912), t221031, uint32_t(4)); }); });
(void)({ const Value t221032 = P15_92984; ({ const Value t221033[] = {TX(12452), TX(2594)}; invoke(t221032, NM(196), SITE(139913), t221033, uint32_t(2)); }); });
for (Walk t221034(listed({Value((-1.0)), Value(1.0)})); t221034.next();) { Value s2_92988 = t221034.now();
(void)({ const Value t221035 = P15_92984; ({ const Value t221036[] = {glue({TX(1694), Value((num(s2_92988) * 2.2)), TX(12453), Value((num(s2_92988) * 5.4)), TX(12454), Value((num(s2_92988) * 2.2)), TX(12455)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t221035, NM(196), SITE(139914), t221036, uint32_t(2)); }); });
}
for (Walk t221037(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t221037.next();) { const Value t221038 = listOf(t221037.now()); Value x_92989 = element(t221038, 0.0); Value y_92990 = element(t221038, 1.0); Value c2_92991 = element(t221038, 2.0);
{
(void)({ const Value t221039 = P15_92984; ({ const Value t221040[] = {({ const Value t221041[] = {x_92989, y_92990, Value(1.9)}; call(G.ell_4107, undefined, t221041, uint32_t(3)); }), TX(1477)}; invoke(t221039, NM(196), SITE(139915), t221040, uint32_t(2)); }); });
(void)({ const Value t221042 = P15_92984; ({ const Value t221043[] = {({ const Value t221044[] = {x_92989, y_92990, Value(1.6)}; call(G.ell_4107, undefined, t221044, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.9)}; invoke(t221042, NM(198), SITE(139916), t221043, uint32_t(4)); }); });
(void)({ const Value t221045 = P15_92984; ({ const Value t221046[] = {({ const Value t221047[] = {x_92989, y_92990, Value(1.0)}; call(G.ell_4107, undefined, t221047, uint32_t(3)); }), c2_92991}; invoke(t221045, NM(196), SITE(139917), t221046, uint32_t(2)); }); });
}
}
Value A3_92986 = TX(12456);
(void)({ const Value t221048 = P15_92984; ({ const Value t221049[] = {A3_92986, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t221048, NM(251), SITE(139918), t221049, uint32_t(4)); }); });
{
Value c2_92992 = get(P15_92984, NM(154), SITE(139919));
(void)({ const Value t221050 = c2_92992; invoke(t221050, NM(31), SITE(139920), nullptr, uint32_t(0)); });
(void)({ const Value t221051 = c2_92992; ({ const Value t221052[] = {({ const Value t221053[] = {A3_92986}; construct(global(NM(386), SITE(139921)), t221053, uint32_t(1)); })}; invoke(t221051, NM(305), SITE(139922), t221052, uint32_t(1)); }); });
{ double y_92993 = (-36.6); double i_92994 = 0.0;
for (; (y_92993 < (-21.0)); (void)(y_92993 = (y_92993 + 0.8)), (i_92994 = (i_92994 + 1.0))) {
(void)({ const Value t221055 = P15_92984; ({ const Value t221056[] = {glue({TX(12457), Value(y_92993), TX(12458), Value(y_92993)}), Value(0.22), (truthy(Jmod(i_92994, 2.0)) ? TX(1628) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t221055, NM(198), SITE(139923), t221056, uint32_t(4)); }); });
} }
{ double x_92995 = 18.6;
for (; (x_92995 < 53.0); (void)(x_92995 = (x_92995 + 0.8))) {
(void)({ const Value t221058 = P15_92984; ({ const Value t221059[] = {glue({TX(1694), Value(x_92995), TX(12459), Value(x_92995), TX(12460)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t221058, NM(198), SITE(139924), t221059, uint32_t(4)); }); });
} }
(void)({ const Value t221060 = c2_92992; invoke(t221060, NM(38), SITE(139925), nullptr, uint32_t(0)); });
}
(void)({ const Value t221061 = P15_92984; ({ const Value t221062[] = {A3_92986, Value(0.4), TX(1477), Value(0.8)}; invoke(t221061, NM(198), SITE(139926), t221062, uint32_t(4)); }); });
(void)({ const Value t221063 = P15_92984; ({ const Value t221064[] = {({ const Value t221065[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_4107, undefined, t221065, uint32_t(3)); }), TX(1477)}; invoke(t221063, NM(196), SITE(139927), t221064, uint32_t(2)); }); });
(void)({ const Value t221066 = P15_92984; ({ const Value t221067[] = {({ const Value t221068[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_4107, undefined, t221068, uint32_t(3)); }), Value(0.3), TX(2594), Value(0.7)}; invoke(t221066, NM(198), SITE(139928), t221067, uint32_t(4)); }); });
(void)({ const Value t221069 = P15_92984; ({ const Value t221070[] = {({ const Value t221071[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_4107, undefined, t221071, uint32_t(3)); }), TX(2594)}; invoke(t221069, NM(196), SITE(139929), t221070, uint32_t(2)); }); });
(void)({ const Value t221072 = P15_92984; ({ const Value t221073[] = {TX(12461), Value(0.9), TX(2594), Value(1.0)}; invoke(t221072, NM(198), SITE(139930), t221073, uint32_t(4)); }); });
(void)({ const Value t221074 = P15_92984; ({ const Value t221075[] = {TX(12462), Value(0.25), TX(1628), Value(0.8)}; invoke(t221074, NM(198), SITE(139931), t221075, uint32_t(4)); }); });
for (Walk t221076(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t221076.next();) { Value x_92996 = t221076.now();
{
(void)({ const Value t221077 = P15_92984; ({ const Value t221078[] = {({ const Value t221079[] = {x_92996, Value((-32.2)), Value(1.05)}; call(G.ell_4107, undefined, t221079, uint32_t(3)); }), TX(2594)}; invoke(t221077, NM(196), SITE(139932), t221078, uint32_t(2)); }); });
(void)({ const Value t221080 = P15_92984; ({ const Value t221081[] = {({ const Value t221082[] = {x_92996, Value((-32.2)), Value(1.05)}; call(G.ell_4107, undefined, t221082, uint32_t(3)); }), Value(0.25), TX(2550), Value(0.8)}; invoke(t221080, NM(198), SITE(139933), t221081, uint32_t(4)); }); });
(void)({ const Value t221083 = P15_92984; ({ const Value t221084[] = {glue({TX(1694), Value((num(x_92996) - 0.5)), TX(12463), add(x_92996, Value(0.5)), TX(12463), add(x_92996, Value(0.9)), TX(12464), Value((num(x_92996) - 0.9)), TX(12465)}), TX(1477)}; invoke(t221083, NM(196), SITE(139934), t221084, uint32_t(2)); }); });
(void)({ const Value t221085 = P15_92984; ({ const Value t221086[] = {glue({TX(1694), Value((num(x_92996) - 0.3)), TX(12466), Value((num(x_92996) - 0.5)), TX(12467)}), Value(0.2), TX(2577), Value(0.8)}; invoke(t221085, NM(198), SITE(139935), t221086, uint32_t(4)); }); });
}
}
(void)({ const Value t221087 = P15_92984; ({ const Value t221088[] = {({ const Value t221089[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_4107, undefined, t221089, uint32_t(3)); }), TX(1477)}; invoke(t221087, NM(196), SITE(139936), t221088, uint32_t(2)); }); });
(void)({ const Value t221090 = P15_92984; ({ const Value t221091[] = {({ const Value t221092[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_4107, undefined, t221092, uint32_t(3)); }), Value(0.25), TX(2594), Value(0.9)}; invoke(t221090, NM(198), SITE(139937), t221091, uint32_t(4)); }); });
(void)({ const Value t221093 = P15_92984; ({ const Value t221094[] = {({ const Value t221095[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_4107, undefined, t221095, uint32_t(3)); }), TX(1477)}; invoke(t221093, NM(196), SITE(139938), t221094, uint32_t(2)); }); });
(void)({ const Value t221096 = P15_92984; ({ const Value t221097[] = {({ const Value t221098[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_4107, undefined, t221098, uint32_t(3)); }), Value(0.3), TX(2594), Value(0.9)}; invoke(t221096, NM(198), SITE(139939), t221097, uint32_t(4)); }); });
(void)({ const Value t221099 = P15_92984; ({ const Value t221100[] = {({ const Value t221101[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_4107, undefined, t221101, uint32_t(3)); }), TX(2594)}; invoke(t221099, NM(196), SITE(139940), t221100, uint32_t(2)); }); });
(void)({ const Value t221102 = P15_92984; ({ const Value t221103[] = {({ const Value t221104[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_4107, undefined, t221104, uint32_t(3)); }), Value(0.25), TX(2550), Value(0.8)}; invoke(t221102, NM(198), SITE(139941), t221103, uint32_t(4)); }); });
(void)({ const Value t221105 = P15_92984; ({ const Value t221106[] = {TX(12468), Value(0.35), TX(1477), Value(0.9)}; invoke(t221105, NM(198), SITE(139942), t221106, uint32_t(4)); }); });
(void)({ const Value t221107 = P15_92984; ({ const Value t221108[] = {TX(12469), TX(1477)}; invoke(t221107, NM(196), SITE(139943), t221108, uint32_t(2)); }); });
(void)({ const Value t221109 = P15_92984; ({ const Value t221110[] = {({ const Value t221111[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_4108, undefined, t221111, uint32_t(5)); }), TX(2594)}; invoke(t221109, NM(196), SITE(139944), t221110, uint32_t(2)); }); });
(void)({ const Value t221112 = P15_92984; ({ const Value t221113[] = {({ const Value t221114[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_4108, undefined, t221114, uint32_t(5)); }), Value(0.3), TX(2550), Value(0.8)}; invoke(t221112, NM(198), SITE(139945), t221113, uint32_t(4)); }); });
(void)({ const Value t221115 = P15_92984; ({ const Value t221116[] = {({ const Value t221117[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box7_4108, undefined, t221117, uint32_t(5)); }), TX(1477)}; invoke(t221115, NM(196), SITE(139946), t221116, uint32_t(2)); }); });
(void)({ const Value t221118 = P15_92984; ({ const Value t221119[] = {({ const Value t221120[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box7_4108, undefined, t221120, uint32_t(5)); }), TX(1476)}; invoke(t221118, NM(196), SITE(139947), t221119, uint32_t(2)); }); });
(void)({ const Value t221121 = P15_92984; ({ const Value t221122[] = {({ const Value t221123[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_4107, undefined, t221123, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t221121, NM(196), SITE(139948), t221122, uint32_t(2)); }); });
Value G17_92987 = TX(12470);
(void)({ const Value t221124 = P15_92984; ({ const Value t221125[] = {G17_92987, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t221124, NM(251), SITE(139949), t221125, uint32_t(4)); }); });
(void)({ const Value t221126 = P15_92984; ({ const Value t221127[] = {G17_92987, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t221126, NM(198), SITE(139950), t221127, uint32_t(4)); }); });
(void)({ const Value t221128 = P15_92984; ({ const Value t221129[] = {TX(12471), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t221128, NM(196), SITE(139951), t221129, uint32_t(2)); }); });
(void)({ const Value t221130 = P15_92984; ({ const Value t221131[] = {TX(12471), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.15)})})}; invoke(t221130, NM(251), SITE(139952), t221131, uint32_t(4)); }); });
(void)({ const Value t221132 = P15_92984; ({ const Value t221133[] = {({ const Value t221134[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_4108, undefined, t221134, uint32_t(5)); }), TX(1476)}; invoke(t221132, NM(196), SITE(139953), t221133, uint32_t(2)); }); });
(void)({ const Value t221135 = P15_92984; ({ const Value t221136[] = {({ const Value t221137[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_4108, undefined, t221137, uint32_t(5)); }), Value(0.3), TX(2550), Value(0.8)}; invoke(t221135, NM(198), SITE(139954), t221136, uint32_t(4)); }); });
(void)({ const Value t221138 = P15_92984; ({ const Value t221139[] = {({ const Value t221140[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_4108, undefined, t221140, uint32_t(5)); }), TX(1477)}; invoke(t221138, NM(196), SITE(139955), t221139, uint32_t(2)); }); });
(void)({ const Value t221141 = P15_92984; ({ const Value t221142[] = {({ const Value t221143[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_4108, undefined, t221143, uint32_t(5)); }), Value(0.4), TX(2594), Value(0.9)}; invoke(t221141, NM(198), SITE(139956), t221142, uint32_t(4)); }); });
(void)({ const Value t221144 = P15_92984; ({ const Value t221145[] = {({ const Value t221146[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box7_4108, undefined, t221146, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t221144, NM(196), SITE(139957), t221145, uint32_t(2)); }); });
for (Walk t221147(listed({Value(28.6), Value(42.2)})); t221147.next();) { Value x_92997 = t221147.now();
(void)({ const Value t221148 = P15_92984; ({ const Value t221149[] = {({ const Value t221150[] = {x_92997, Value((-48.8)), Value(1.3)}; call(G.ell_4107, undefined, t221150, uint32_t(3)); }), TX(2594)}; invoke(t221148, NM(196), SITE(139958), t221149, uint32_t(2)); }); });
}
(void)({ const Value t221151[] = {P15_92984, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_4113, undefined, t221151, uint32_t(5)); });
return undefined;
}
// X 132000
Value f15755(double y_93076, double f3_93077) { 
Value o_93078 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_93079 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_93080 = (truthy(f3_93077) ? o_93078 : i_93079);
double k_93081 = 0.0;
while ((({ double t221716 = k_93081; (t221716 < (num(lengthOf(t_93080, SITE(140189))) - 2.0)); }) && less(Value(y_93076), element(element(t_93080, (k_93081 + 1.0)), 0.0), 1))) {
(k_93081 = (k_93081 + 1.0));
}
const Value t221717 = listOf(listed({element(t_93080, k_93081), element(t_93080, (k_93081 + 1.0))})); Value a2_93082 = element(t221717, 0.0); Value b_93083 = element(t221717, 1.0);
return ({ Value t221722 = element(a2_93082, 1.0); add(t221722, Value(({ double t221721 = ({ double t221719 = ({ Value t221718 = element(b_93083, 1.0); (num(t221718) - num(element(a2_93082, 1.0))); }); (t221719 * (y_93076 - num(element(a2_93082, 0.0)))); }); (t221721 / ({ Value t221720 = element(b_93083, 0.0); (num(t221720) - num(element(a2_93082, 0.0))); })); }))); });
}
// bonnet 132108
Value w15758(const Call& c) { (void)c;     Value P15_93104 = c[0]; 
Value N8_93105 = TX(12613);
(void)({ const Value t221861 = P15_93104; ({ const Value t221862[] = {N8_93105, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.55), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t221861, NM(251), SITE(140246), t221862, uint32_t(4)); }); });
(void)({ const Value t221863 = P15_93104; ({ const Value t221864[] = {TX(12614), Value(0.4), TX(2550), Value(0.6)}; invoke(t221863, NM(198), SITE(140247), t221864, uint32_t(4)); }); });
(void)({ const Value t221865 = P15_93104; ({ const Value t221866[] = {TX(12615), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t221865, NM(251), SITE(140248), t221866, uint32_t(4)); }); });
(void)({ const Value t221867 = P15_93104; ({ const Value t221868[] = {TX(12616), Value(0.5), TX(1470), Value(0.5)}; invoke(t221867, NM(198), SITE(140249), t221868, uint32_t(4)); }); });
(void)({ const Value t221869 = P15_93104; ({ const Value t221870[] = {TX(12617), TX(1477), Value(0.85)}; invoke(t221869, NM(196), SITE(140250), t221870, uint32_t(3)); }); });
(void)({ const Value t221871 = P15_93104; ({ const Value t221872[] = {TX(12618), Value(1.0), TX(1477), Value(0.95)}; invoke(t221871, NM(198), SITE(140251), t221872, uint32_t(4)); }); });
return undefined;
}
// function 133073
Value w15791(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93337 = c.fn->held_()[0];   
(void)({ const Value t223699[] = {P15_93337, G.T55f_4201, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_4061, undefined, t223699, uint32_t(6)); });
(void)({ const Value t223700[] = {P15_93337, ({ const Value t223701[] = {TX(12961)}; call(G.half2_4054, undefined, t223701, uint32_t(1)); }), ({ const Value t223702[] = {TX(12962)}; call(G.half2_4054, undefined, t223702, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_4063, undefined, t223700, uint32_t(5)); });
(void)({ const Value t223703 = P15_93337; ({ const Value t223704[] = {({ const Value t223705[] = {TX(12963)}; call(G.shut_4056, undefined, t223705, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t223703, NM(121), SITE(140919), t223704, uint32_t(3)); }); });
(void)({ const Value t223706 = P15_93337; ({ const Value t223707[] = {({ const Value t223708[] = {TX(12964)}; call(G.shut_4056, undefined, t223708, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t223706, NM(121), SITE(140920), t223707, uint32_t(3)); }); });
(void)({ const Value t223709 = P15_93337; ({ const Value t223710[] = {({ const Value t223711[] = {Value((-11.0)), Value(115.4), Value(22.0), Value(5.6), Value(2.0)}; call(G.box6_4059, undefined, t223711, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t223709, NM(196), SITE(140921), t223710, uint32_t(3)); }); });
(void)({ const Value t223712 = P15_93337; ({ const Value t223713[] = {({ const Value t223714[] = {TX(12965)}; call(G.run4_4057, undefined, t223714, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.95)}; invoke(t223712, NM(198), SITE(140922), t223713, uint32_t(4)); }); });
(void)({ const Value t223715 = P15_93337; ({ const Value t223716[] = {({ const Value t223717[] = {TX(12966)}; call(G.run4_4057, undefined, t223717, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.95)}; invoke(t223715, NM(198), SITE(140923), t223716, uint32_t(4)); }); });
(void)({ const Value t223718 = P15_93337; ({ const Value t223719[] = {({ const Value t223720[] = {TX(12967)}; call(G.half2_4054, undefined, t223720, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(0.5), TX(1409), Value(0.24)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t223718, NM(251), SITE(140924), t223719, uint32_t(4)); }); });
(void)({ const Value t223721 = P15_93337; ({ const Value t223722[] = {({ const Value t223723[] = {TX(12968)}; call(G.run4_4057, undefined, t223723, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.75)}; invoke(t223721, NM(1847), SITE(140925), t223722, uint32_t(4)); }); });
(void)({ const Value t223724 = P15_93337; ({ const Value t223725[] = {({ const Value t223726[] = {TX(12969)}; call(G.shut_4056, undefined, t223726, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.36)})})}; invoke(t223724, NM(1848), SITE(140926), t223725, uint32_t(4)); }); });
(void)({ const Value t223727 = P15_93337; ({ const Value t223728[] = {({ const Value t223729[] = {TX(12970)}; call(G.run4_4057, undefined, t223729, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.75)}; invoke(t223727, NM(1847), SITE(140927), t223728, uint32_t(4)); }); });
(void)({ const Value t223730 = P15_93337; ({ const Value t223731[] = {({ const Value t223732[] = {TX(12971)}; call(G.half2_4054, undefined, t223732, uint32_t(1)); }), TX(2550), Value(0.55)}; invoke(t223730, NM(196), SITE(140928), t223731, uint32_t(3)); }); });
return undefined;
}
// bonnet 133308
Value w15801(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93377 = c[0]; 
Value d_93378 = ({ const Value t224126[] = {TX(13057)}; call(G.shut_4056, undefined, t224126, uint32_t(1)); });
(void)({ const Value t224127 = P15_93377; ({ const Value t224128[] = {d_93378}; invoke(t224127, NM(196), SITE(141060), t224128, uint32_t(1)); }); });
(void)({ const Value t224129 = P15_93377; ({ const Value t224130[] = {d_93378, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t224129, NM(251), SITE(141061), t224130, uint32_t(4)); }); });
(void)({ const Value t224131 = P15_93377; ({ const Value t224132[] = {({ const Value t224133[] = {TX(13058)}; call(G.run4_4057, undefined, t224133, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t224131, NM(198), SITE(141062), t224132, uint32_t(4)); }); });
(void)({ const Value t224134 = P15_93377; ({ const Value t224135[] = {({ const Value t224136[] = {TX(13059)}; call(G.run4_4057, undefined, t224136, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t224134, NM(198), SITE(141063), t224135, uint32_t(4)); }); });
return undefined;
}
// dim13 134572
Value w15849(const Call& c) { (void)c;     Value P15_93714 = c[0]; Value d_93715 = c[1]; Value w_93716 = c[2]; Value a2_93717 = c[3]; 
if (!truthy(get(get(P15_93714, NM(137), SITE(141893)), NM(398), SITE(141894)))) {
(void)({ const Value t226508 = P15_93714; ({ const Value t226509[] = {d_93715, w_93716, TX(1477), a2_93717}; invoke(t226508, NM(1847), SITE(141895), t226509, uint32_t(4)); }); });
}
return undefined;
}
// slits 134634
Value w15860(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93781 = c[0]; Value x_93782 = c[1]; Value y02_93783 = c[2]; Value y12_93784 = c[3]; Value w_93785 = c[4]; Value n3_93786 = c[5]; Value t226647 = c[6]; if (t226647.undef()) t226647 = Value(true); Value both_93787 = t226647; Value t226648 = c[7]; if (t226648.undef()) t226648 = Value(0.0); Value slant_93788 = t226648; 
double k_93789 = (((num(y12_93784) - num(y02_93783)) / num(n3_93786)) * 0.52);
{ double i_93790 = 0.0;
for (; less(Value(i_93790), n3_93786, 0); (i_93790 = (i_93790 + 1.0))) {
{
Value y_93791 = add(y02_93783, Value(({ double t226651 = ({ double t226650 = (num(y12_93784) - num(y02_93783)); (t226650 * i_93790); }); (t226651 / Jmax(1.0, (num(n3_93786) - 1.0))); })));
(void)({ const Value t226652[] = {P15_93781, listed({listed({Value((num(x_93782) - num(w_93785))), y_93791}), listed({add(x_93782, w_93785), add(y_93791, slant_93788)}), listed({Value((num(add(x_93782, w_93785)) - 0.8)), add(add(y_93791, slant_93788), Value(k_93789))}), listed({Value(((num(x_93782) - num(w_93785)) + 0.8)), add(y_93791, Value(k_93789))})}), made(SHAPE(2132), {Value(!truthy(both_93787)), Value(Jmin(1.5, (k_93789 * 0.8))), Value(0.5)})}; call(G.hole3_4232, undefined, t226652, uint32_t(3)); });
if (truthy(get(get(P15_93781, NM(137), SITE(141959)), NM(398), SITE(141960)))) {
(void)({ const Value t226653 = P15_93781; const Value t226654 = element(t226653, (truthy(both_93787) ? TX(8934) : TX(2421))); ({ const Value t226655[] = {glue({TX(1694), ({ const Value t226656[] = {Value(((num(x_93782) - num(w_93785)) + 0.8))}; call(G.N5_4224, undefined, t226656, uint32_t(1)); }), TX(1), ({ const Value t226657[] = {add(add(y_93791, Value(k_93789)), Value(0.5))}; call(G.N5_4224, undefined, t226657, uint32_t(1)); }), TX(2547), ({ const Value t226658[] = {Value((num(add(x_93782, w_93785)) - 0.8))}; call(G.N5_4224, undefined, t226658, uint32_t(1)); }), TX(1), ({ const Value t226659[] = {add(add(add(y_93791, slant_93788), Value(k_93789)), Value(0.5))}; call(G.N5_4224, undefined, t226659, uint32_t(1)); })}), Value(Jmin(1.0, (k_93789 * 0.4))), TX(1409), Value(0.8)}; call(t226654, t226653, t226655, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// draw 134912
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93990 = c[0]; Value L3_93991 = c[1]; Value X_93992 = c[2]; 
const Value t227115 = listOf(({ const Value t227114[] = {P15_93990, L3_93991, X_93992, made(SHAPE(2135), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_4228, undefined, t227114, uint32_t(4)); })); Value x_93993 = element(t227115, 0.0); Value y_93994 = element(t227115, 1.0);
(void)({ const Value t227116[] = {P15_93990, ({ const Value t227117[] = {Value((num(x_93993) * 0.84)), Value(0.0), Value((num(x_93993) * 0.36)), Value((num(y_93994) - 2.0))}; call(G.between4_4239, undefined, t227117, uint32_t(4)); }), Value(0.0), y_93994, Value(0.08)}; call(G.raise_4231, undefined, t227116, uint32_t(5)); });
(void)({ const Value t227118[] = {P15_93990, ({ const Value t227119[] = {Value((num(x_93993) * 0.84)), Value(0.0), Value((num(x_93993) * 0.36)), Value((num(y_93994) - 2.0))}; call(G.two7_4237, undefined, t227119, uint32_t(4)); }), Value(0.34)}; call(G.fold_4230, undefined, t227118, uint32_t(3)); });
for (Walk t227120(listed({Value((-1.0)), Value(1.0)})); t227120.next();) { Value s2_93995 = t227120.now();
(void)({ const Value t227121[] = {P15_93990, listed({listed({Value(((num(s2_93995) * num(x_93993)) * 0.05)), Value((num(L3_93991) * 0.42))}), listed({Value(((num(s2_93995) * num(x_93993)) * 0.46)), Value((num(L3_93991) * 0.36))}), listed({Value(((num(s2_93995) * num(x_93993)) * 0.4)), Value((num(L3_93991) * 0.56))}), listed({Value(((num(s2_93995) * num(x_93993)) * 0.05)), Value((num(L3_93991) * 0.6))})}), made(SHAPE(2154), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_4232, undefined, t227121, uint32_t(3)); });
}
(void)({ const Value t227122[] = {P15_93990, listed({listed({Value((num(x_93993) * 0.6)), Value((num(L3_93991) * 0.5))}), listed({Value((num(x_93993) * 0.8)), Value((num(L3_93991) * 0.42))}), listed({Value((num(x_93993) * 0.76)), Value((num(L3_93991) * 0.56))})}), made(SHAPE(2155), {Value(1.0), Value(0.3)})}; call(G.hole3_4232, undefined, t227122, uint32_t(3)); });
return undefined;
}
// at10 135266
Value w15963(const Call& c) { (void)c;     Value x_94259 = c[0]; Value tail3_94260 = c[1]; 
return Value(((num(x_94259) - num(tail3_94260)) * 100.0));
}
// rounded 135267
Value w15964(const Call& c) { (void)c;     Value w_94261 = c[0]; Value y02_94262 = c[1]; Value y12_94263 = c[2]; Value z_94264 = c[3]; Value t227648 = c[4]; if (t227648.undef()) t227648 = Value(0.3); Value r_94265 = t227648; 
return listed({listed({Value((-num(w_94261))), y02_94262, z_94264}), listed({w_94261, y02_94262, z_94264}), listed({w_94261, Value((num(y12_94263) - ((num(y12_94263) - num(y02_94262)) * num(r_94265)))), z_94264}), listed({Value((num(w_94261) * (1.0 - (num(r_94265) * 0.6)))), y12_94263, z_94264}), listed({Value(({ double t227649 = (-num(w_94261)); (t227649 * (1.0 - (num(r_94265) * 0.6))); })), y12_94263, z_94264}), listed({Value((-num(w_94261))), Value((num(y12_94263) - ((num(y12_94263) - num(y02_94262)) * num(r_94265)))), z_94264})});
}
// outline 136698
Value w16130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95061 = c[0]; Value l_95062 = c[1]; 
Value S37_95063 = ({ const Value t229481 = self; Value t229480 = get(t229481, NM(77), SITE(143739)); if (!truthy(t229480)) { t229480 = ({ const Value t229482[] = {Value((54.0 * G.MOST14_4306))}; construct(global(NM(528), SITE(143741)), t229482, uint32_t(1)); }); set(t229481, NM(77), t229480, SITE(143740)); } t229480; });
double j_95064 = 0.0;
for (Walk t229483(l_95062); t229483.next();) { Value p_95065 = t229483.now();
{
if (((less(get(p_95065, NM(352), SITE(143742)), Value(160.0), 1) || less(get(p_95065, NM(352), SITE(143743)), Value(1.4), 0)) || ({ Value t229484 = get(p_95065, NM(196), SITE(143744)); equal(t229484, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_95066 = ({ Value t229485 = add(get(p_95065, NM(196), SITE(143745)), Value(0.02)); (num(t229485) / G.COLS4_4305); }); double u1_95067 = ({ Value t229486 = add(get(p_95065, NM(196), SITE(143746)), Value(0.98)); (num(t229486) / G.COLS4_4305); });
for (Walk t229487(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t229487.next();) { const Value t229488 = listOf(t229487.now()); Value u_95068 = element(t229488, 0.0); Value v_95069 = element(t229488, 1.0);
{
(void)({ double t229491 = ({ const double t229489 = j_95064; j_95064 = (t229489 + 1.0); t229489; }); ({ const Value t229490 = get(p_95065, NM(7), SITE(143747)); put(S37_95063, Value(t229491), t229490); t229490; }); });
(void)({ double t229494 = ({ const double t229492 = j_95064; j_95064 = (t229492 + 1.0); t229492; }); ({ const Value t229493 = get(p_95065, NM(8), SITE(143748)); put(S37_95063, Value(t229494), t229493); t229493; }); });
(void)({ double t229497 = ({ const double t229495 = j_95064; j_95064 = (t229495 + 1.0); t229495; }); ({ const Value t229496 = get(p_95065, NM(4), SITE(143749)); put(S37_95063, Value(t229497), t229496); t229496; }); });
(void)({ double t229501 = ({ const double t229499 = j_95064; j_95064 = (t229499 + 1.0); t229499; }); ({ const double t229500 = (({ double t229498 = (truthy(u_95068) ? 1.0 : 0.0); (t229498 == (less(get(p_95065, NM(1013), SITE(143750)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_95067 : u0_95066); put(S37_95063, Value(t229501), Value(t229500)); t229500; }); });
(void)({ double t229506 = ({ const double t229504 = j_95064; j_95064 = (t229504 + 1.0); t229504; }); ({ const double t229505 = ({ Value t229503 = ({ Value t229502 = get(p_95065, NM(140), SITE(143751)); add(t229502, Value((truthy(v_95069) ? 0.96 : 0.0))); }); (num(t229503) / G.KINDS_342); }); put(S37_95063, Value(t229506), Value(t229505)); t229505; }); });
(void)({ double t229510 = ({ const double t229508 = j_95064; j_95064 = (t229508 + 1.0); t229508; }); ({ const double t229509 = ({ double t229507 = (num(u_95068) - 0.5); (t229507 * G.WIDE12_4304); }); put(S37_95063, Value(t229510), Value(t229509)); t229509; }); });
(void)({ double t229514 = ({ const double t229512 = j_95064; j_95064 = (t229512 + 1.0); t229512; }); ({ const double t229513 = (truthy(v_95069) ? 0.0 : ({ double t229511 = G.HIGH2_4303; (t229511 * (1.0 - (5.0 / G.H5_4302))); })); put(S37_95063, Value(t229514), Value(t229513)); t229513; }); });
(void)({ const double t229516 = 0.0; put(S37_95063, Value(({ const double t229515 = j_95064; j_95064 = (t229515 + 1.0); t229515; })), Value(t229516)); t229516; });
(void)({ const double t229518 = 0.0; put(S37_95063, Value(({ const double t229517 = j_95064; j_95064 = (t229517 + 1.0); t229517; })), Value(t229518)); t229518; });
}
}
}
}
(void)({ const double t229519 = j_95064; set(self, NM(3343), Value(t229519), SITE(143752)); t229519; });
(void)({ const Value t229521 = ({ Arr* t229520 = array(1); spread(t229520, get(A3_95061, NM(832), SITE(143753))); Value{t229520}; }); set(self, NM(3344), t229521, SITE(143754)); t229521; });
return undefined;
}
// clear 137332
Value w16160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t230177 = get(self, NM(549), SITE(144394)); ({ const Value t230178[] = {Value(0.0)}; invoke(t230177, NM(176), SITE(144395), t230178, uint32_t(1)); }); });
(void)({ Value t230181 = get(self, NM(126), SITE(144397)); ({ const double t230180 = ({ const double t230179 = (-1.0); put(get(self, NM(126), SITE(144396)), Value(1.0), Value(t230179)); t230179; }); put(t230181, Value(0.0), Value(t230180)); t230180; }); });
(void)({ Value t230184 = get(self, NM(232), SITE(144399)); ({ const double t230183 = ({ const double t230182 = 0.0; put(get(self, NM(232), SITE(144398)), Value(1.0), Value(t230182)); t230182; }); put(t230184, Value(0.0), Value(t230183)); t230183; }); });
(void)({ const double t230185 = (-1000000000.0); set(self, NM(1297), Value(t230185), SITE(144400)); t230185; });
(void)({ const double t230186 = 0.0; set(self, NM(1867), Value(t230186), SITE(144401)); t230186; });
return undefined;
}
// rolls 137719
Value w16183(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_95423 = c[0]; 
if (({ Value t230688 = get(o_95423, NM(1154), SITE(144818)); !equal(t230688, get(self, NM(148), SITE(144819))); })) {
{
double u_95424 = (less(get(o_95423, NM(139), SITE(144820)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t230695 = ((less(get(self, NM(2460), SITE(144826)), Value(0.0), 1) && (std::fabs(({ Value t230694 = get(o_95423, NM(77), SITE(144827)); (num(t230694) - num(({ const Value t230693 = get(o_95423, NM(123), SITE(144828)); !t230693.none() ? t230693 : get(o_95423, NM(77), SITE(144829)); }))); })) < 3.0)) ? Value(({ double t230691 = (({ Value t230690 = get(o_95423, NM(77), SITE(144821)); (num(t230690) - num(({ const Value t230689 = get(o_95423, NM(123), SITE(144822)); !t230689.none() ? t230689 : get(o_95423, NM(77), SITE(144823)); }))); }) * u_95424); (t230691 / num(get(self, NM(2460), SITE(144824)))); })) : ({ const Value t230692 = get(o_95423, NM(998), SITE(144825)); truthy(t230692) ? t230692 : Value(0.0); })); set(o_95423, NM(998), t230695, SITE(144830)); t230695; });
(void)({ const Value t230696 = get(o_95423, NM(77), SITE(144831)); set(o_95423, NM(123), t230696, SITE(144832)); t230696; });
(void)({ const Value t230697 = get(self, NM(148), SITE(144833)); set(o_95423, NM(1154), t230697, SITE(144834)); t230697; });
}
}
return undefined;
}
// put7 139189
Value w16320(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_96180 = c.fn->held_()[0]; const double sx_96182 = num(c.fn->held_()[1]); const double cx_96181 = num(c.fn->held_()[2]); const Value c2_96185 = c.fn->held_()[3];  Value z_96187 = c[0]; Value o_96188 = c[1]; Value y_96189 = c[2]; Value r_96190 = c[3]; Value a2_96191 = c[4]; 
return ({ const Value t232840 = self; ({ const Value t232841[] = {listed({({ Value t232843 = ({ Value t232842 = element(e_96180, 0.0); add(t232842, Value((sx_96182 * num(z_96187)))); }); add(t232843, Value((cx_96181 * num(o_96188)))); }), y_96189, Value(({ double t232845 = ({ Value t232844 = element(e_96180, 2.0); (num(t232844) - (cx_96181 * num(z_96187))); }); (t232845 + (sx_96182 * num(o_96188))); }))}), r_96190, c2_96185, a2_96191, listed({Value(0.0), Value(0.0)})}; invoke(t232840, NM(853), SITE(146762), t232841, uint32_t(5)); }); });
}
// high 139476
Value w16356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96429 = c[0]; Value o_96430 = c[1]; 
Value y_96431 = ({ const Value t233317 = (equal(Value(kindOf(t_96429)), TX(104)) ? ({ const Value t233316[] = {t_96429}; call(G.list3_4425, undefined, t233316, uint32_t(1)); }) : t_96429); ({ const Value t233318[] = {Value(function(w16357, "", 1, {o_96430, self}, 2))}; invoke(t233317, NM(16), SITE(147099), t233318, uint32_t(1)); }); });
return listed({({ const Value t233319 = global(NM(14), SITE(147100)); ({ Arr* t233320 = array(1); spread(t233320, y_96431); const Value t233320r = invoke(t233319, NM(302), SITE(147101), t233320->a, uint32_t(t233320->n)); keep(t233320); t233320r; }); }), ({ const Value t233321 = global(NM(14), SITE(147102)); ({ Arr* t233322 = array(1); spread(t233322, y_96431); const Value t233322r = invoke(t233321, NM(303), SITE(147103), t233322->a, uint32_t(t233322->n)); keep(t233322); t233322r; }); })});
}
// sail 139584
Value w16385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96563 = c[0]; Value b_96564 = c[1]; Value t233557 = c[2]; if (t233557.undef()) t233557 = TX(2555); Value col_96565 = t233557; 
const Value t233559 = listOf(({ const Value t233558 = get(get(self, NM(581), SITE(147221)), NM(314), SITE(147222)); truthy(t233558) ? t233558 : listed({Value(9.0)}); })); Value wf_96566 = element(t233559, 0.0); double u_96567 = (num(add(element(get(get(self, NM(581), SITE(147223)), NM(203), SITE(147224)), 0.0), wf_96566)) - 0.5); Value fr_96568 = (truthy(get(get(self, NM(581), SITE(147227)), NM(283), SITE(147228))) ? element(get(get(self, NM(581), SITE(147225)), NM(283), SITE(147226)), 0.0) : Value(0.0)); double t_96569 = (num(b_96564) / ({ Value t233560 = element(get(get(self, NM(581), SITE(147229)), NM(13), SITE(147230)), 1.0); (num(t233560) - num(element(get(get(self, NM(581), SITE(147231)), NM(203), SITE(147232)), 1.0))); })); Value e_96570 = ({ const Value t233561 = self; ({ const Value t233562[] = {Value(t_96569), Value(1.0)}; invoke(t233561, NM(884), SITE(147233), t233562, uint32_t(2)); }); }); Value q2_96571 = listed({listed({Value((num(add(Value(u_96567), fr_96568)) - 4.0)), Value((num(({ const Value t233563 = self; ({ const Value t233564[] = {Value((num(add(Value(u_96567), fr_96568)) - 4.0))}; invoke(t233563, NM(13), SITE(147234), t233564, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_96567), fr_96568), a2_96563), Value((num(({ const Value t233565 = self; ({ const Value t233566[] = {add(add(Value(u_96567), fr_96568), a2_96563)}; invoke(t233565, NM(13), SITE(147235), t233566, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_96570, 0.0), fr_96568), Value(0.3)), element(e_96570, 1.0), Value(true)}), listed({Value((num(add(element(e_96570, 0.0), fr_96568)) - 4.0)), element(e_96570, 1.0), Value(true)})}); Value d_96572 = ({ const Value t233567 = self; ({ const Value t233568[] = {q2_96571}; invoke(t233567, NM(236), SITE(147236), t233568, uint32_t(1)); }); });
(void)({ const Value t233569 = get(self, NM(663), SITE(147237)); ({ const Value t233570[] = {d_96572, col_96565}; invoke(t233569, NM(196), SITE(147238), t233570, uint32_t(2)); }); });
(void)({ const Value t233571 = get(self, NM(663), SITE(147239)); ({ const Value t233572[] = {d_96572, Value((num(get(self, NM(77), SITE(147240))) * u_96567)), Value(({ Value t233573 = get(self, NM(77), SITE(147241)); (num(t233573) * num(add(Value(u_96567), a2_96563))); })), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t233571, NM(1846), SITE(147242), t233572, uint32_t(4)); }); });
(void)({ const Value t233574 = get(self, NM(663), SITE(147243)); ({ const Value t233575[] = {d_96572, Value(0.35), TX(1477), Value(0.8)}; invoke(t233574, NM(198), SITE(147244), t233575, uint32_t(4)); }); });
return undefined;
}
// crank4 140669
Value w16457(const Call& c) { (void)c;     Value D10_96828 = c[0]; Value b_96829 = c[1]; Value h4_96830 = c[2]; Value x_96831 = c[3]; Value y_96832 = c[4]; Value t234952 = c[5]; if (t234952.undef()) t234952 = TX(2594); Value col_96833 = t234952; Value t234953 = c[6]; if (t234953.undef()) t234953 = TX(1477); Value tip2_96834 = t234953; 
(void)({ const Value t234954 = D10_96828; ({ const Value t234955[] = {({ const Value t234956 = D10_96828; ({ const Value t234957[] = {b_96829, h4_96830, Value(2.4)}; invoke(t234956, NM(15), SITE(147917), t234957, uint32_t(3)); }); }), TX(2555), Value(1.0), Value(1.0)}; invoke(t234954, NM(196), SITE(147918), t234955, uint32_t(4)); }); });
(void)({ const Value t234958 = D10_96828; ({ const Value t234959[] = {({ const Value t234960 = D10_96828; ({ const Value t234961[] = {b_96829, h4_96830, Value(2.4)}; invoke(t234960, NM(15), SITE(147919), t234961, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.8), Value(1.0)}; invoke(t234958, NM(47), SITE(147920), t234959, uint32_t(5)); }); });
(void)({ const Value t234962 = D10_96828; ({ const Value t234963[] = {listed({listed({b_96829, h4_96830}), listed({add(b_96829, x_96831), add(h4_96830, y_96832)})}), Value(1.7), col_96833, Value(1.0), Value(3.0)}; invoke(t234962, NM(198), SITE(147921), t234963, uint32_t(5)); }); });
(void)({ const Value t234964 = D10_96828; ({ const Value t234965[] = {listed({listed({Value((num(b_96829) - 0.3)), h4_96830}), listed({Value((num(add(b_96829, x_96831)) - 0.3)), add(h4_96830, y_96832)})}), Value(0.3), TX(1628), Value(0.3), Value(3.0)}; invoke(t234964, NM(198), SITE(147922), t234965, uint32_t(5)); }); });
(void)({ const Value t234966 = D10_96828; ({ const Value t234967[] = {({ const Value t234968 = D10_96828; ({ const Value t234969[] = {add(b_96829, x_96831), add(h4_96830, y_96832), Value(2.0)}; invoke(t234968, NM(15), SITE(147923), t234969, uint32_t(3)); }); }), tip2_96834, Value(1.0), Value(6.0)}; invoke(t234966, NM(196), SITE(147924), t234967, uint32_t(4)); }); });
(void)({ const Value t234970 = D10_96828; ({ const Value t234971[] = {({ const Value t234972 = D10_96828; ({ const Value t234973[] = {add(b_96829, x_96831), add(h4_96830, y_96832), Value(2.0)}; invoke(t234972, NM(15), SITE(147925), t234973, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.7), Value(6.0)}; invoke(t234970, NM(47), SITE(147926), t234971, uint32_t(5)); }); });
return undefined;
}
// upright3 141161
Value w16484(const Call& c) { (void)c;     Value box10_96916 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t235529 = get(box10_96916, NM(197), SITE(148207)); less(t235529, get(box10_96916, NM(4), SITE(148208)), 1); }) : ({ Value t235530 = global(NM(10), SITE(148209)); less(t235530, global(NM(9), SITE(148210)), 1); })));
}
// function 142138
Value w16581(const Call& c) { (void)c;     Value v_97374 = c[0]; 
return Value((num(v_97374) / 100.0));
}
// rings 144742
Value w16754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98461 = c[0]; Value v_98462 = c[1]; 
Value S37_98463 = get(self, NM(631), SITE(151929)); Value k_98464 = get(v_98462, NM(158), SITE(151930)); Value y_98465 = get(v_98462, NM(8), SITE(151931)); Value now4_98466 = ({ const Value t240012 = G.SM_3736; ({ const Value t240013[] = {Value(function(w16755, "", 2, {self}, 2))}; invoke(t240012, NM(16), SITE(151932), t240013, uint32_t(1)); }); });
{ double j_98472 = 0.0;
for (; ({ double t240015 = j_98472; (t240015 < G.NS2_3737); }); (j_98472 = (j_98472 + 1.0))) {
{
double i_98473 = (({ Value t240017 = ({ Value t240016 = get(self, NM(2601), SITE(151933)); add(t240016, Value(j_98472)); }); Jmod(num(t240017), G.NS2_3737); }) * 9.0);
if (!less(element(S37_98463, (i_98473 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_98474 = element(S37_98463, (i_98473 + 6.0)); Value m3_98475 = element(G.SM_3736, ty_98474); double f3_98476 = ({ Value t240018 = element(S37_98463, (i_98473 + 5.0)); (num(t240018) / num(element(S37_98463, (i_98473 + 4.0)))); }); double r_98477 = Jmax(0.9, (num(({ Value t240021 = element(m3_98475, 2.0); add(t240021, Value(({ double t240020 = (({ Value t240019 = element(m3_98475, 3.0); (num(t240019) - num(element(m3_98475, 2.0))); }) * std::sqrt(f3_98476)); (t240020 * num(element(S37_98463, (i_98473 + 7.0)))); }))); })) * num(k_98464))); Value X_98478 = ({ const Value t240022 = v_98462; ({ const Value t240023[] = {element(S37_98463, i_98473)}; invoke(t240022, NM(108), SITE(151934), t240023, uint32_t(1)); }); }); double Y_98479 = ({ double t240024 = (num(y_98465) - (r_98477 * 0.55)); Jmin(t240024, (num(y_98465) - (num(element(S37_98463, (i_98473 + 1.0))) * num(k_98464)))); });
if (((less(X_98478, Value(((-r_98477) * 1.4)), 0) || less(X_98478, add(get(v_98462, NM(4), SITE(151935)), Value((r_98477 * 1.4))), 1)) || (Y_98479 < ((-r_98477) * 1.4)))) {
continue;
}
double al_98480 = ({ double t240025 = ((Jpow((1.0 - f3_98476), 1.35) * Jmin(1.0, ((f3_98476 * 9.0) + 0.25))) * num(element(m3_98475, 6.0))); (t240025 * (truthy(element(m3_98475, 1.0)) ? 0.95 : 0.72)); }); Value pic3_98481 = ((r_98477 > 1.6) ? ({ const Value t240026[] = {ty_98474, Value(double(i32(num(({ double t240027 = j_98472; add(Value(t240027), get(self, NM(2601), SITE(151936))); }))) & i32(3.0))), element(now4_98466, ty_98474)}; call(G.billow2_4569, undefined, t240026, uint32_t(3)); }) : null);
if ((al_98480 < 0.01)) {
continue;
}
(void)({ const double t240028 = al_98480; set(x_98461, NM(45), Value(t240028), SITE(151937)); t240028; });
if (!truthy(pic3_98481)) {
{
(void)({ const Value t240029 = element(now4_98466, ty_98474); set(x_98461, NM(25), t240029, SITE(151938)); t240029; });
(void)({ const double t240030 = (al_98480 * 0.7); set(x_98461, NM(45), Value(t240030), SITE(151939)); t240030; });
(void)({ const Value t240031 = x_98461; invoke(t240031, NM(174), SITE(151940), nullptr, uint32_t(0)); });
(void)({ const Value t240032 = x_98461; ({ const Value t240033[] = {X_98478, Value(Y_98479), Value(r_98477), Value(0.0), Value(G.TAU63_4500)}; invoke(t240032, NM(190), SITE(151941), t240033, uint32_t(5)); }); });
(void)({ const Value t240034 = x_98461; invoke(t240034, NM(176), SITE(151942), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_98482 = add(element(S37_98463, (i_98473 + 8.0)), Value((f3_98476 * 1.3))); double R4_98483 = (r_98477 * 1.45);
(void)({ const Value t240035 = x_98461; ({ const Value t240036[] = {X_98478, Value(Y_98479)}; invoke(t240035, NM(195), SITE(151943), t240036, uint32_t(2)); }); });
(void)({ const Value t240037 = x_98461; ({ const Value t240038[] = {a2_98482}; invoke(t240037, NM(583), SITE(151944), t240038, uint32_t(1)); }); });
(void)({ const Value t240039 = x_98461; ({ const Value t240040[] = {pic3_98481, Value((-R4_98483)), Value((-R4_98483)), Value((2.0 * R4_98483)), Value((2.0 * R4_98483))}; invoke(t240039, NM(46), SITE(151945), t240040, uint32_t(5)); }); });
(void)({ const Value t240041 = x_98461; ({ const Value t240042[] = {Value((-num(a2_98482)))}; invoke(t240041, NM(583), SITE(151946), t240042, uint32_t(1)); }); });
(void)({ const Value t240043 = x_98461; ({ const Value t240044[] = {Value((-num(X_98478))), Value((-Y_98479))}; invoke(t240043, NM(195), SITE(151947), t240044, uint32_t(2)); }); });
}
} }
(void)({ const double t240045 = 1.0; set(x_98461, NM(45), Value(t240045), SITE(151948)); t240045; });
return undefined;
}
// on 144825
Value w16767(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(147), SITE(152018)), Value(0.0), 3));
}
// sh3 145216
Value f16790(Value v_98792, Value k_98793) { 
return ({ const Value t240818 = v_98792; ({ const Value t240819[] = {Value(function(w16791, "", 1, {k_98793}, 2))}; invoke(t240818, NM(16), SITE(152680), t240819, uint32_t(1)); }); });
}
// drop 147963
Value w17071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99822 = c[0]; Value t244365 = c[1]; if (t244365.undef()) t244365 = Value(0.4); Value s2_99823 = t244365; 
(void)({ const double t244367 = ({ Value t244366 = get(v_99822, NM(522), SITE(156174)); Jmin(num(t244366), num(add(get(self, NM(147), SITE(156175)), s2_99823))); }); set(v_99822, NM(522), Value(t244367), SITE(156176)); t244367; });
(void)({ const Value t244372 = ({ Arr* t244368 = array(2); spread(t244368, ({ const Value t244370 = ({ const Value t244369 = get(self, NM(988), SITE(156177)); truthy(t244369) ? t244369 : Value(array()); }); ({ const Value t244371[] = {Value(function(w17072, "", 1, {v_99822, self}, 2))}; invoke(t244370, NM(52), SITE(156178), t244371, uint32_t(1)); }); })); t244368->push(v_99822); Value{t244368}; }); set(self, NM(988), t244372, SITE(156179)); t244372; });
(void)({ Value t244374; t244374 = ({ const Value t244375 = self; const Value t244376 = get(t244375, NM(1969), SITE(156180)); if (t244376.none()) goto L244373; ({ const Value t244377[] = {made(SHAPE(2333), {get(self, NM(147), SITE(156181)), get(v_99822, NM(49), SITE(156182)), s2_99823})}; call(t244376, t244375, t244377, uint32_t(1)); }); }); L244373: t244374; });
Value g_99824 = get(v_99822, NM(657), SITE(156183));
if (truthy(g_99824)) {
{
Value c2_99827 = get(self, NM(2047), SITE(156184)); Value a2_99828 = get(c2_99827, NM(3686), SITE(156185));
{ try {
(void)({ const Value t244379 = get(g_99824, NM(657), SITE(156186)); ({ const Value t244380[] = {a2_99828}; invoke(t244379, NM(3687), SITE(156187), t244380, uint32_t(1)); }); });
(void)({ const Value t244381 = get(g_99824, NM(657), SITE(156188)); ({ const Value t244382[] = {Value(0.0), a2_99828, Value((num(s2_99823) / 4.0))}; invoke(t244381, NM(3688), SITE(156189), t244382, uint32_t(3)); }); });
(void)({ const Value t244383 = get(v_99822, NM(871), SITE(156190)); ({ const Value t244384[] = {add(a2_99828, Value((num(s2_99823) * 1.2)))}; invoke(t244383, NM(971), SITE(156191), t244384, uint32_t(1)); }); });
}
 catch (Thrown& t244378) { (void)t244378; 
} }
}
} else {
(void)({ const bool t244385 = true; set(v_99822, NM(2187), Value(t244385), SITE(156192)); t244385; });
}
Value i_99825 = ({ const Value t244386 = get(self, NM(1382), SITE(156193)); ({ const Value t244387[] = {v_99822}; invoke(t244386, NM(372), SITE(156194), t244387, uint32_t(1)); }); });
if (less(i_99825, Value(0.0), 3)) {
(void)({ const Value t244388 = get(self, NM(1382), SITE(156195)); ({ const Value t244389[] = {i_99825, Value(1.0)}; invoke(t244388, NM(333), SITE(156196), t244389, uint32_t(2)); }); });
}
return undefined;
}
// mix 148216
Value w17104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99919 = c[0]; Value dt_99920 = c[1]; 
if ((!truthy(({ const Value t244731 = self; invoke(t244731, NM(3690), SITE(156548), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(197), SITE(156549)), NM(2047), SITE(156550)), NM(538), SITE(156551)), TX(14115)))) {
return undefined;
}
(void)({ const Value t244732 = self; invoke(t244732, NM(3507), SITE(156552), nullptr, uint32_t(0)); });
Value here3_99921 = ({ const Value t244733 = self; invoke(t244733, NM(145), SITE(156553), nullptr, uint32_t(0)); }); Value S37_99922 = get(self, NM(3640), SITE(156554)); Value c2_99923 = get(self, NM(2047), SITE(156555)); Value a2_99924 = get(c2_99923, NM(3686), SITE(156556));
double x_99925 = (Jmax(0.0, (std::fabs((num(({ const Value t244734 = get(t_99919, NM(1798), SITE(156557)); truthy(t244734) ? t244734 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near13_99926 = Jmax(0.42, (1.0 / (1.0 + (x_99925 * x_99925)))); double loud_99927 = (truthy(get(t_99919, NM(2370), SITE(156561))) ? ({ Value t244741 = ({ const Value t244735[] = {Value(({ Value t244738 = ({ const Value t244736 = get(t_99919, NM(0), SITE(156558)); truthy(t244736) ? t244736 : Value(0.0); }); (num(t244738) / num(({ const Value t244737 = get(t_99919, NM(1898), SITE(156559)); truthy(t244737) ? t244737 : Value(7000.0); }))); }))}; call(G.lim2_4682, undefined, t244735, uint32_t(1)); }); (num(t244741) * (0.3 + (0.7 * num(({ const Value t244739[] = {({ const Value t244740 = get(t_99919, NM(2691), SITE(156560)); truthy(t244740) ? t244740 : Value(0.0); })}; call(G.lim2_4682, undefined, t244739, uint32_t(1)); }))))); }) : 0.0); bool talk3_99928 = less(({ const Value t244742 = get(t_99919, NM(2335), SITE(156562)); truthy(t244742) ? t244742 : Value(0.0); }), Value(0.0), 1); double open11_99929 = (equal(get(self, NM(755), SITE(156563)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t244744 = add(({ const Value t244743 = get(self, NM(395), SITE(156564)); truthy(t244743) ? t244743 : Value(0.0); }), dt_99920); set(self, NM(395), t244744, SITE(156565)); t244744; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t244745 = 0.0; set(self, NM(395), Value(t244745), SITE(156566)); t244745; });
(void)({ const double t244747 = (num(({ const Value t244746 = get(self, NM(425), SITE(156567)); !t244746.none() ? t244746 : Value(0.0); })) - 0.05); set(self, NM(425), Value(t244747), SITE(156568)); t244747; });
if (less(get(self, NM(425), SITE(156569)), Value(0.0), 2)) {
{
(void)({ const double t244748 = (1.5 + (3.0 * chance())); set(self, NM(425), Value(t244748), SITE(156570)); t244748; });
(void)({ const double t244749 = ((chance() * 2.0) - 1.0); set(self, NM(3722), Value(t244749), SITE(156571)); t244749; });
}
}
(void)({ const Value t244755 = ({ Value t244754 = ({ const Value t244750 = get(self, NM(1282), SITE(156572)); truthy(t244750) ? t244750 : Value(0.0); }); add(t244754, Value((({ Value t244753 = ({ const Value t244751 = get(self, NM(3722), SITE(156573)); truthy(t244751) ? t244751 : Value(0.0); }); (num(t244753) - num(({ const Value t244752 = get(self, NM(1282), SITE(156574)); truthy(t244752) ? t244752 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1282), t244755, SITE(156575)); t244755; });
Value w_99930 = get(self, NM(1282), SITE(156576));
(void)({ const Value t244756 = get(get(self, NM(951), SITE(156577)), NM(657), SITE(156578)); ({ const Value t244757[] = {Value(({ double t244759 = (((((num(get(self, NM(2377), SITE(156579))) * open11_99929) * (0.35 + (0.65 * near13_99926))) * (talk3_99928 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_99927))) * 1.4); (t244759 * num(({ const Value t244758[] = {Value((2.6 * num(w_99930)))}; call(G.db_4683, undefined, t244758, uint32_t(1)); }))); })), a2_99924, Value(0.12)}; invoke(t244756, NM(3688), SITE(156580), t244757, uint32_t(3)); }); });
(void)({ const Value t244760 = get(get(self, NM(299), SITE(156581)), NM(3706), SITE(156582)); ({ const Value t244761[] = {Value(({ double t244762 = ((equal(get(self, NM(755), SITE(156583)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near13_99926))); (t244762 * (1.0 + (0.3 * num(w_99930)))); })), a2_99924, Value(0.15)}; invoke(t244760, NM(3688), SITE(156584), t244761, uint32_t(3)); }); });
Value kind3_99931 = (truthy(here3_99921) ? element(listed({TX(2), TX(1069), TX(14116), TX(76)}), S37_99922) : TX(2));
if (truthy(({ const bool t244770 = !equal(({ const Value t244766 = ({ Value t244764; t244764 = ({ const Value t244765 = get(self, NM(598), SITE(156585)); if (t244765.none()) goto L244763; get(t244765, NM(56), SITE(156586)); }); L244763: t244764; }); truthy(t244766) ? t244766 : TX(2); }), kind3_99931); t244770 ? Value(t244770) : ({ Value t244768; t244768 = ({ const Value t244769 = get(self, NM(598), SITE(156587)); if (t244769.none()) goto L244767; get(t244769, NM(2187), SITE(156588)); }); L244767: t244768; }); }))) {
{
if (truthy(get(self, NM(598), SITE(156589)))) {
{
(void)({ const Value t244771 = self; ({ const Value t244772[] = {get(self, NM(598), SITE(156590)), Value(0.0), Value(2.0), Value(true)}; invoke(t244771, NM(1012), SITE(156591), t244772, uint32_t(4)); }); });
if (truthy(get(get(self, NM(598), SITE(156592)), NM(2187), SITE(156593)))) {
(void)({ const Value t244773 = add(get(self, NM(147), SITE(156594)), Value(20.0)); set(self, NM(3723), t244773, SITE(156595)); t244773; });
}
(void)({ const Value t244774 = null; set(self, NM(598), t244774, SITE(156596)); t244774; });
}
}
if (truthy(({ const Value t244778 = ({ const Value t244775 = kind3_99931; !truthy(t244775) ? t244775 : Value(!truthy(get(self, NM(3274), SITE(156597)))); }); !truthy(t244778) ? t244778 : Value(({ Value t244777 = get(self, NM(147), SITE(156598)); less(t244777, ({ const Value t244776 = get(self, NM(3723), SITE(156599)); truthy(t244776) ? t244776 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t244779 = true; set(self, NM(3274), Value(t244779), SITE(156600)); t244779; });
(void)({ const Value t244782 = ({ const Value t244780 = self; ({ const Value t244781[] = {kind3_99931}; invoke(t244780, NM(964), SITE(156601), t244781, uint32_t(1)); }); }); ({ const Value t244783[] = {Value(function(w17105, "", 1, {self}, 2))}; invoke(t244782, NM(1245), SITE(156602), t244783, uint32_t(1)); }); });
}
}
}
}
Value want_99932 = ({ const Value t244784 = self; invoke(t244784, NM(304), SITE(156603), nullptr, uint32_t(0)); });
if (truthy(({ Value t244786; t244786 = ({ const Value t244787 = get(self, NM(598), SITE(156604)); if (t244787.none()) goto L244785; get(t244787, NM(657), SITE(156605)); }); L244785: t244786; }))) {
(void)({ const Value t244788 = get(get(get(self, NM(598), SITE(156606)), NM(657), SITE(156607)), NM(657), SITE(156608)); ({ const Value t244789[] = {get(want_99932, NM(598), SITE(156609)), a2_99924, Value((less(get(self, NM(2193), SITE(156611)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3644), SITE(156610))) ? 0.5 : 0.6)))}; invoke(t244788, NM(3688), SITE(156612), t244789, uint32_t(3)); }); });
}
for (Keys t244790(G.LAYER_4684); t244790.next();) { Value k_99934 = t244790.now();
{
Value L3_99935 = ({ const Value t244792 = get(self, NM(510), SITE(156613)); const Value t244793 = k_99934; Value t244791 = element(t244792, t244793); if (!truthy(t244791)) { t244791 = made(SHAPE(2337), {null, Value(0.0), Value((-99.0))}); put(t244792, t244793, t244791); } t244791; }); Value up6_99936 = element(want_99932, k_99934); Value soon2_99937 = ({ const bool t244798 = less(up6_99936, Value(0.003), 1); t244798 ? Value(t244798) : ({ const Value t244797 = here3_99921; !truthy(t244797) ? t244797 : ({ const Value t244794 = G.LAYER_4684; const Value t244795 = element(t244794, k_99934); ({ const Value t244796[] = {self}; call(t244795, t244794, t244796, uint32_t(1)); }); }); }); });
if (truthy(({ Value t244800; t244800 = ({ const Value t244801 = get(L3_99935, NM(121), SITE(156614)); if (t244801.none()) goto L244799; get(t244801, NM(2187), SITE(156615)); }); L244799: t244800; }))) {
{
(void)({ const Value t244802 = null; set(L3_99935, NM(121), t244802, SITE(156616)); t244802; });
(void)({ const Value t244803 = add(get(self, NM(147), SITE(156617)), Value(20.0)); set(L3_99935, NM(1583), t244803, SITE(156618)); t244803; });
}
}
if (truthy(({ const Value t244807 = ({ const Value t244805 = ({ const Value t244804 = soon2_99937; !truthy(t244804) ? t244804 : Value(!truthy(get(L3_99935, NM(121), SITE(156619)))); }); !truthy(t244805) ? t244805 : Value(!truthy(get(L3_99935, NM(950), SITE(156620)))); }); !truthy(t244807) ? t244807 : Value(({ Value t244806 = get(self, NM(147), SITE(156621)); less(t244806, get(L3_99935, NM(1583), SITE(156622)), 1); })); }))) {
{
(void)({ const bool t244808 = true; set(L3_99935, NM(950), Value(t244808), SITE(156623)); t244808; });
(void)({ const Value t244811 = ({ const Value t244809 = self; ({ const Value t244810[] = {k_99934}; invoke(t244809, NM(964), SITE(156624), t244810, uint32_t(1)); }); }); ({ const Value t244812[] = {Value(function(w17106, "", 1, {L3_99935, self}, 2))}; invoke(t244811, NM(1245), SITE(156625), t244812, uint32_t(1)); }); });
}
}
if (truthy(({ Value t244814; t244814 = ({ const Value t244815 = get(L3_99935, NM(121), SITE(156626)); if (t244815.none()) goto L244813; get(t244815, NM(657), SITE(156627)); }); L244813: t244814; }))) {
{
(void)({ const Value t244816 = get(get(get(L3_99935, NM(121), SITE(156628)), NM(657), SITE(156629)), NM(657), SITE(156630)); ({ const Value t244817[] = {up6_99936, a2_99924, Value(0.5)}; invoke(t244816, NM(3688), SITE(156631), t244817, uint32_t(3)); }); });
if (truthy(soon2_99937)) {
(void)({ const Value t244818 = get(self, NM(147), SITE(156632)); set(L3_99935, NM(53), t244818, SITE(156633)); t244818; });
} else {
if ((({ Value t244819 = get(self, NM(147), SITE(156634)); (num(t244819) - num(get(L3_99935, NM(53), SITE(156635)))); }) > 25.0)) {
{
(void)({ const Value t244820 = self; ({ const Value t244821[] = {get(L3_99935, NM(121), SITE(156636)), Value(0.0), Value(0.5), Value(true)}; invoke(t244820, NM(1012), SITE(156637), t244821, uint32_t(4)); }); });
(void)({ const Value t244822 = null; set(L3_99935, NM(121), t244822, SITE(156638)); t244822; });
}
}
}
}
}
}
}
return undefined;
}
// function 148455
Value w17269(const Call& c) { Globals& G = *now_; (void)c;     Value e_100112 = c[0]; 
return Value((({ double t246041 = ({ Value t246038 = (equal(get(e_100112, NM(78), SITE(157207)), TX(57)) ? ({ const Value t246034[] = {e_100112, TX(2080), TX(8066), TX(14135), TX(14164), TX(8097), TX(14165)}; call(G.at13_4690, undefined, t246034, uint32_t(7)); }) : Value((0.5 * num(({ const Value t246035[] = {e_100112, TX(14140), TX(14142), TX(1950)}; call(G.at13_4690, undefined, t246035, uint32_t(4)); }))))); (num(t246038) * num(add(({ const Value t246036 = e_100112; ({ const Value t246037[] = {Value(1300.0)}; invoke(t246036, NM(212), SITE(157208), t246037, uint32_t(1)); }); }), Value(0.3)))); }); (t246041 * num(({ Value t246040 = ({ Value t246039 = get(e_100112, NM(3724), SITE(157209)); add(t246039, get(e_100112, NM(3725), SITE(157210))); }); add(t246040, Value((0.3 * num(get(e_100112, NM(278), SITE(157211)))))); }))); }) * 0.7));
}
// function 148457
Value w17271(const Call& c) { Globals& G = *now_; (void)c;     Value e_100114 = c[0]; 
return Value((({ Value t246058 = ({ const Value t246053 = ({ const Value t246046 = e_100114; ({ const Value t246047[] = {TX(14166), Value(800.0)}; invoke(t246046, NM(2246), SITE(157215), t246047, uint32_t(2)); }); }); truthy(t246053) ? t246053 : Value((0.5 * num(({ const Value t246052 = ({ const Value t246048 = e_100114; ({ const Value t246049[] = {TX(7670), Value(800.0)}; invoke(t246048, NM(2246), SITE(157216), t246049, uint32_t(2)); }); }); truthy(t246052) ? t246052 : ({ const Value t246050 = e_100114; ({ const Value t246051[] = {TX(1070), Value(800.0)}; invoke(t246050, NM(2246), SITE(157217), t246051, uint32_t(2)); }); }); })))); }); (num(t246058) * num(({ Value t246057 = get(e_100114, NM(278), SITE(157218)); add(t246057, (equal(get(e_100114, NM(78), SITE(157221)), TX(136)) ? ({ Value t246056 = get(e_100114, NM(3725), SITE(157219)); add(t246056, Value(({ double t246055 = (0.7 * num(get(e_100114, NM(341), SITE(157220)))); (t246055 * num(({ const Value t246054[] = {e_100114, Value(18.0), Value(21.5)}; call(G.hours_4691, undefined, t246054, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// open7 148492
Value w17304(const Call& c) { (void)c;     Value a2_100147 = c[0]; Value b_100148 = c[1]; Value t246255 = c[2]; if (t246255.undef()) t246255 = Value(8.0); Value t_100149 = t246255; 
return Value(function(w17305, "", 1, {a2_100147, b_100148, t_100149}, 2));
}
// function 148525
Value w17327(const Call& c) { (void)c;     Value e_100173 = c[0]; 
return Value(1.0);
}
// cast 148933
Value w17503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_100406 = c[0]; 
Value e_100407 = get(self, NM(231), SITE(158211)); Value t_100408 = get(self, NM(147), SITE(158212)); Value far7_100409 = Value(function(w17504, "far7", 1, {self}, 2));
(void)({ const Value t247683 = ({ const Value t247681 = get(self, NM(818), SITE(158213)); ({ const Value t247682[] = {Value(function(w17505, "", 1, {far7_100409, t_100408, self}, 2))}; invoke(t247681, NM(52), SITE(158214), t247682, uint32_t(1)); }); }); set(self, NM(818), t247683, SITE(158215)); t247683; });
double rich_100410 = (less(get(e_100407, NM(128), SITE(158219)), Value(0.25), 1) ? 2.0 : (less(get(e_100407, NM(341), SITE(158218)), Value(0.5), 1) ? 3.0 : ((less(get(e_100407, NM(3724), SITE(158216)), Value(0.5), 1) || less(get(e_100407, NM(3725), SITE(158217)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_100411 = Jround(({ double t247692 = ({ double t247691 = (rich_100410 * (truthy(({ const Value t247689 = ({ const Value t247688 = ({ const Value t247687 = ({ const Value t247686 = ({ const Value t247684 = e_100407; ({ const Value t247685[] = {Value(70.0), Value(200.0)}; invoke(t247684, NM(411), SITE(158220), t247685, uint32_t(2)); }); }); truthy(t247686) ? t247686 : Value(equal(get(e_100407, NM(78), SITE(158221)), TX(57))); }); truthy(t247687) ? t247687 : Value(equal(get(e_100407, NM(78), SITE(158222)), TX(2447))); }); truthy(t247688) ? t247688 : Value(equal(get(e_100407, NM(78), SITE(158223)), TX(136))); }); truthy(t247689) ? t247689 : Value(equal(get(e_100407, NM(78), SITE(158224)), TX(33))); })) ? 1.25 : 0.9)); (t247691 * (truthy(({ const Value t247690 = get(e_100407, NM(3147), SITE(158225)); !truthy(t247690) ? t247690 : Value(less(get(e_100407, NM(129), SITE(158226)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t247692 * (1.0 - (0.65 * num(get(e_100407, NM(569), SITE(158227)))))); }));
(void)({ const double t247693 = want_100411; set(self, NM(2362), Value(t247693), SITE(158228)); t247693; });
if (((less(lengthOf(get(self, NM(818), SITE(158229)), SITE(158230)), Value(want_100411), 3) || less(t_100408, get(self, NM(514), SITE(158231)), 0)) || less(kmh_100406, Value(62.0), 1))) {
return undefined;
}
Value W9_100412 = Value(array());
Value sum5_100413 = Value(0.0);
Value busy3_100414 = ({ const bool t247696 = less(t_100408, get(self, NM(3733), SITE(158232)), 0); t247696 ? Value(t247696) : ({ const Value t247694 = get(self, NM(818), SITE(158233)); ({ const Value t247695[] = {Value(function(w17506, "", 1, {}, 2))}; invoke(t247694, NM(55), SITE(158234), t247695, uint32_t(1)); }); }); });
for (Keys t247697(G.VOX_4716); t247697.next();) { Value v_100419 = t247697.now();
{
Value V4_100420 = element(G.VOX_4716, v_100419);
if (truthy(({ const Value t247699 = get(element(V4_100420, 7.0), NM(3746), SITE(158235)); truthy(t247699) ? t247699 : ({ const Value t247698 = get(element(V4_100420, 7.0), NM(1971), SITE(158236)); !truthy(t247698) ? t247698 : busy3_100414; }); }))) {
continue;
}
Value n3_100421 = lengthOf(({ const Value t247700 = get(self, NM(818), SITE(158237)); ({ const Value t247701[] = {Value(function(w17507, "", 1, {v_100419}, 2))}; invoke(t247700, NM(52), SITE(158238), t247701, uint32_t(1)); }); }), SITE(158239));
if (less(n3_100421, ({ const Value t247702 = get(element(V4_100420, 7.0), NM(3), SITE(158240)); !t247702.none() ? t247702 : Value(2.0); }), 3)) {
continue;
}
Value w_100422 = ({ const Value t247703 = self; ({ const Value t247704[] = {v_100419}; invoke(t247703, NM(1945), SITE(158241), t247704, uint32_t(1)); }); });
if (!truthy(w_100422)) {
continue;
}
double ago_100423 = (num(t_100408) - num(({ const Value t247707 = ({ const Value t247705 = get(self, NM(12), SITE(158242)); ({ const Value t247706[] = {v_100419}; invoke(t247705, NM(191), SITE(158243), t247706, uint32_t(1)); }); }); !t247707.none() ? t247707 : Value((-1000000000.0)); })));
if (truthy(({ const Value t247710 = ({ const Value t247708 = get(element(V4_100420, 7.0), NM(1457), SITE(158244)); !truthy(t247708) ? t247708 : Value(less(Value(ago_100423), get(element(V4_100420, 7.0), NM(1457), SITE(158245)), 0)); }); truthy(t247710) ? t247710 : ({ const Value t247709 = get(element(V4_100420, 7.0), NM(1457), SITE(158246)); !truthy(t247709) ? t247709 : Value(less(t_100408, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_100422 = Value(({ Value t247712 = w_100422; (num(t247712) * (0.06 + (0.94 * num(({ const Value t247711[] = {Value((ago_100423 / 260.0))}; call(G.lim4_4709, undefined, t247711, uint32_t(1)); }))))); })));
(void)(w_100422 = Value(({ Value t247713 = w_100422; (num(t247713) * (truthy(n3_100421) ? (truthy(get(element(V4_100420, 7.0), NM(3749), SITE(158247))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t247714 = W9_100412; ({ const Value t247715[] = {listed({v_100419, w_100422})}; invoke(t247714, NM(2), SITE(158248), t247715, uint32_t(1)); }); });
(void)(sum5_100413 = ({ Value t247716 = sum5_100413; add(t247716, w_100422); }));
}
}
(void)({ const Value t247718 = add(t_100408, Value((less(lengthOf(get(self, NM(818), SITE(158250)), SITE(158251)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t247717 = self; invoke(t247717, NM(1295), SITE(158249), nullptr, uint32_t(0)); }))))))); set(self, NM(514), t247718, SITE(158252)); t247718; });
if (less(sum5_100413, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t247721 = ({ Value t247720 = ({ const Value t247719 = self; invoke(t247719, NM(1295), SITE(158253), nullptr, uint32_t(0)); }); less(t247720, Value((num(sum5_100413) * 1.6)), 1); }); !t247721 ? Value(t247721) : lengthOf(get(self, NM(818), SITE(158254)), SITE(158255)); }))) {
return undefined;
}
double q2_100415 = ({ Value t247723 = ({ const Value t247722 = self; invoke(t247722, NM(1295), SITE(158256), nullptr, uint32_t(0)); }); (num(t247723) * num(sum5_100413)); });
for (Walk t247724(W9_100412); t247724.next();) { const Value t247725 = listOf(t247724.now()); Value v_100425 = element(t247725, 0.0); Value w_100426 = element(t247725, 1.0);
if (((q2_100415 = (q2_100415 - num(w_100426))) <= 0.0)) {
{
(void)({ const Value t247726 = self; ({ const Value t247727[] = {v_100425}; invoke(t247726, NM(17), SITE(158257), t247727, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// load 149463
static Sleeper g17574(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land2_100679 = c[0]; Value t248618 = c[1]; if (t248618.undef()) t248618 = null; Value index_100680 = t248618; 
(void)(land2_100679 = ({ const Value t248619[] = {land2_100679}; call(G.landOf2_4729, undefined, t248619, uint32_t(1)); }));
if (({ Value t248620 = get(self, NM(78), SITE(159124)); !equal(t248620, land2_100679); })) {
{
(void)({ const Value t248621 = self; ({ const Value t248622[] = {Value(0.4)}; invoke(t248621, NM(3773), SITE(159125), t248622, uint32_t(1)); }); });
for (Walk t248623(({ Arr* t248624 = array(1); spread(t248624, get(self, NM(1382), SITE(159126))); Value{t248624}; })); t248623.next();) { Value v_100681 = t248623.now();
(void)({ const Value t248625 = self; ({ const Value t248626[] = {v_100681, Value(0.4)}; invoke(t248625, NM(940), SITE(159127), t248626, uint32_t(2)); }); });
}
(void)({ const Value t248627 = Value(array()); set(self, NM(463), t248627, SITE(159128)); t248627; });
(void)({ const Value t248628 = get(self, NM(1417), SITE(159129)); invoke(t248628, NM(193), SITE(159130), nullptr, uint32_t(0)); });
(void)({ const Value t248629 = null; set(self, NM(3770), t248629, SITE(159131)); t248629; });
(void)({ const Value t248630 = get(self, NM(3005), SITE(159132)); invoke(t248630, NM(193), SITE(159133), nullptr, uint32_t(0)); });
(void)({ const Value t248631 = get(self, NM(3771), SITE(159134)); invoke(t248631, NM(193), SITE(159135), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t248632 = land2_100679; set(self, NM(78), t248632, SITE(159136)); t248632; });
if (truthy(get(self, NM(1934), SITE(159137)))) {
co_return undefined;
}
{ bool t248635 = false; Value t248634; try {
Value d_100682 = ({ const Value t248642 = index_100680; truthy(t248642) ? t248642 : (co_await Wait{({ const Value t248637 = self; Value t248636 = get(t248637, NM(2019), SITE(159138)); if (!truthy(t248636)) { t248636 = ({ const Value t248640 = ({ const Value t248638[] = {({ const Value t248639[] = {TX(14207), TX(13504)}; construct(global(NM(3320), SITE(159141)), t248639, uint32_t(2)); })}; call(global(NM(1234), SITE(159140)), undefined, t248638, uint32_t(1)); }); ({ const Value t248641[] = {Value(function(w17575, "", 1, {}, 2))}; invoke(t248640, NM(1245), SITE(159142), t248641, uint32_t(1)); }); }); set(t248637, NM(2019), t248636, SITE(159139)); } t248636; })}); });
(void)({ const Value t248643 = get(d_100682, NM(3638), SITE(159143)); set(self, NM(3638), t248643, SITE(159144)); t248643; });
(void)({ const Value t248644 = get(self, NM(3771), SITE(159145)); invoke(t248644, NM(193), SITE(159146), nullptr, uint32_t(0)); });
(void)({ const Value t248645 = get(d_100682, NM(2379), SITE(159147)); set(self, NM(3768), t248645, SITE(159148)); t248645; });
(void)({ const bool t248646 = true; set(self, NM(1934), Value(t248646), SITE(159149)); t248646; });
}
 catch (Thrown& t248633) { t248635 = true; t248634 = t248633.v; } if (t248635) { Value e_100684 = t248634;
(void)({ const Value t248647 = null; set(self, NM(2019), t248647, SITE(159150)); t248647; });
(void)({ const Value t248648 = global(NM(2330), SITE(159151)); ({ const Value t248649[] = {TX(14208), e_100684}; invoke(t248648, NM(36), SITE(159152), t248649, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17574(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17574(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// set 150561
Value w17680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t250313 = c[0]; if (t250313.undef()) t250313 = Value(object()); const Value t250314 = t250313; needObject(t250314); Value level2_101155 = get(t250314, NM(438), SITE(160744)); Value volume_101156 = get(t250314, NM(2377), SITE(160745)); Value mic_101157 = get(t250314, NM(755), SITE(160746)); 
if (!looseEqual(level2_101155, null)) {
(void)({ const Value t250316 = ({ const Value t250315[] = {Value(num(level2_101155)), Value(0.0), Value(1.6)}; call(G.lim6_4744, undefined, t250315, uint32_t(3)); }); set(self, NM(438), t250316, SITE(160747)); t250316; });
}
if (!looseEqual(volume_101156, null)) {
(void)({ const Value t250318 = ({ const Value t250317[] = {Value(num(volume_101156)), Value(0.0), Value(1.6)}; call(G.lim6_4744, undefined, t250317, uint32_t(3)); }); set(self, NM(2377), t250318, SITE(160748)); t250318; });
}
if (!looseEqual(mic_101157, null)) {
(void)({ const Value t250320 = ({ const Value t250319[] = {Value(double(i32(num(mic_101157)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4744, undefined, t250319, uint32_t(3)); }); set(self, NM(755), t250320, SITE(160749)); t250320; });
}
(void)({ const Value t250321 = self; invoke(t250321, NM(380), SITE(160750), nullptr, uint32_t(0)); });
return undefined;
}
// function 150778
Value w17710(const Call& c) { (void)c;     Value a2_101246 = c[0]; Value q2_101247 = c[1]; 
return add(a2_101246, element(q2_101247, 1.0));
}
// function 150928
Value w17744(const Call& c) { (void)c;   const Value w_101346 = c.fn->held_()[0];  Value q2_101350 = c[0]; 
return Value(equal(element(q2_101350, 0.0), w_101346));
}
// function 150997
Value w17768(const Call& c) { (void)c;     Value w_101417 = c[0]; 
return Value(equal(Value(kindOf(w_101417)), TX(104)));
}
// says 151442
Value w17834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101615 = c[0]; Value w_101616 = c[1]; 
Value T5_101617 = get(self, NM(2335), SITE(161991));
if (truthy(T5_101617)) {
(void)({ Value t251693 = get(T5_101617, NM(77), SITE(161992)); Value t251694 = ({ const Value t251687 = get(self, NM(182), SITE(161993)); ({ const Value t251688[] = {get(get(self, NM(1682), SITE(161994)), NM(7), SITE(161995))}; invoke(t251687, NM(108), SITE(161996), t251688, uint32_t(1)); }); }); double t251695 = ({ Value t251689 = get(get(self, NM(182), SITE(161997)), NM(8), SITE(161998)); (num(t251689) - (1.92 * num(get(get(self, NM(182), SITE(161999)), NM(158), SITE(162000))))); }); f5073(x_101615, t251693, t251694, t251695, w_101616, ({ Value t251692 = ({ const Value t251690[] = {Value((num(get(T5_101617, NM(147), SITE(162001))) * 4.0))}; call(G.clamp23_4765, undefined, t251690, uint32_t(1)); }); (num(t251692) * num(({ const Value t251691[] = {Value(((3.4 - num(get(T5_101617, NM(147), SITE(162002)))) * 6.0))}; call(G.clamp23_4765, undefined, t251691, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// only 152455
Value w17895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t253095 = ({ Value t253093; t253093 = ({ const Value t253094 = get(self, NM(3837), SITE(163059)); if (t253094.none()) goto L253092; get(t253094, NM(1360), SITE(163060)); }); L253092: t253093; }); !t253095.none() ? t253095 : null; });
}
// function 152724
Value w17941(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_102200 = c.fn->held_()[0]; const Value I2_102252 = c.fn->held_()[1]; const double w_102251 = num(c.fn->held_()[2]); const Value now4_102217 = c.fn->held_()[3]; const double W1_102253 = num(c.fn->held_()[4]); const double H1_102254 = num(c.fn->held_()[5]);  Value px3_102258 = c[0]; Value py2_102259 = c[1]; Value k__102260 = c[2]; Value die2_102261 = c[3]; 
return ({ const Value t253702 = c2_102200; ({ const Value t253703[] = {I2_102252, Value((num(k__102260) * w_102251)), Value(((f4078(now4_102217, die2_102261, ({ const Value t253704 = get(self, NM(1133), SITE(163593)); truthy(t253704) ? t253704 : Value(0.0); })) * 2.0) * w_102251)), Value(w_102251), Value((2.0 * w_102251)), Value((num(px3_102258) - (W1_102253 / 2.0))), Value((num(py2_102259) - H1_102254)), Value(W1_102253), Value(H1_102254)}; invoke(t253702, NM(46), SITE(163594), t253703, uint32_t(9)); }); });
}
// to 153408
double f18024(Value x_102749, Value goes2_102744) { Globals& G = *now_; 
return (truthy(goes2_102744) ? ({ Value t254709 = ({ const Value t254708[] = {x_102749}; call(G.slip_779, undefined, t254708, uint32_t(1)); }); (num(t254709) * num(get(G.STOP_774, NM(879), SITE(164506)))); }) : 0.0);
}
// constructor 153486
Value w18030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254725 = self; invoke(t254725, NM(193), SITE(164515), nullptr, uint32_t(0)); });
return self;
}
// filling 154724
Value f18152(Value X_103306, double Y_103307, Value x_103162, Box* fuel2_103202, Box* level2_103204) { 
(void)({ const Value t256766 = TX(14408); set(x_103162, NM(25), t256766, SITE(166962)); t256766; });
(void)({ const Value t256767 = x_103162; ({ const Value t256768[] = {fuel2_103202->v, X_103306, Value(Y_103307)}; invoke(t256767, NM(29), SITE(166963), t256768, uint32_t(3)); }); });
(void)({ const Value t256769[] = {X_103306, Value(Y_103307)}; call(level2_103204->v, undefined, t256769, uint32_t(2)); });
return undefined;
}
// function 154812
Value w18167(const Call& c) { (void)c;   const Value L3_103347 = c.fn->held_()[0]; Box* k_103359 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_103360 = c[0]; Value i2_103361 = c[1]; 
if (({ Value t256857 = element(q2_103360, 2.0); less(t256857, element(element(L3_103347, k_103359->v), 2.0), 1); })) {
(void)(k_103359->v = i2_103361);
}
return undefined;
}
// constructor 155785
Value w18255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_103777 = c[0]; Value t257852 = c[1]; if (t257852.undef()) t257852 = Value(function(w18256, "get", 0, {}, 2)); Value get_103778 = t257852; 
(void)({ const Value t257853 = h4_103777; set(self, NM(197), t257853, SITE(167891)); t257853; });
(void)({ const Value t257854 = get_103778; set(self, NM(191), t257854, SITE(167892)); t257854; });
(void)({ const Value t257856 = ({ Obj* t257855 = object(1); copyInto(t257855, G.STD_4866); Value{t257855}; }); set(self, NM(16), t257856, SITE(167893)); t257856; });
(void)({ const Value t257857 = TX(1495); set(self, NM(403), t257857, SITE(167894)); t257857; });
(void)({ const double t257858 = 1.0; set(self, NM(501), Value(t257858), SITE(167895)); t257858; });
(void)({ const double t257859 = 0.06; set(self, NM(2187), Value(t257859), SITE(167896)); t257859; });
(void)({ const Value t257860 = Value(object()); set(self, NM(1226), t257860, SITE(167897)); t257860; });
(void)({ const Value t257861 = Value(object()); set(self, NM(182), t257861, SITE(167898)); t257861; });
(void)({ const Value t257862 = Value(object()); set(self, NM(476), t257862, SITE(167899)); t257862; });
(void)({ const Value t257863 = made(SHAPE(2495), {Value(true), Value(true)}); set(self, NM(3916), t257863, SITE(167900)); t257863; });
(void)({ const double t257864 = 0.0; set(self, NM(3917), Value(t257864), SITE(167901)); t257864; });
return self;
}
// letGo 155945
Value w18280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t258061(listed({TX(4858), TX(4933), TX(4664), TX(2774)})); t258061.next();) { Value n3_103831 = t258061.now();
if (truthy(element(get(self, NM(182), SITE(168081)), n3_103831))) {
{
(void)({ const double t258062 = 0.0; put(get(self, NM(182), SITE(168082)), n3_103831, Value(t258062)); t258062; });
(void)({ const Value t258063 = get(self, NM(197), SITE(168083)); ({ const Value t258064[] = {n3_103831, Value(0.0)}; invoke(t258063, NM(574), SITE(168084), t258064, uint32_t(2)); }); });
}
}
}
for (Keys t258065(get(self, NM(1226), SITE(168085))); t258065.next();) { Value a2_103832 = t258065.now();
if (truthy(element(get(self, NM(1226), SITE(168086)), a2_103832))) {
(void)({ Value t258067; t258067 = ({ const Value t258068 = element(get(get(self, NM(197), SITE(168087)), NM(2032), SITE(168088)), a2_103832); if (t258068.none()) goto L258066; const Value t258069 = get(t258068, NM(665), SITE(168089)); if (t258069.none()) goto L258066; call(t258069, t258068, nullptr, uint32_t(0)); }); L258066: t258067; });
}
}
(void)({ const Value t258070 = Value(object()); set(self, NM(1226), t258070, SITE(168090)); t258070; });
return undefined;
}
// then 156765
Value w18317(const Call& c) { (void)c;     Value x_103914 = c[0]; Value k_103915 = c[1]; 
return (equal(k_103915, TX(9)) ? listed({listed({TX(1446), TX(14573)}), listed({TX(2), TX(14574)})}) : listed({listed({TX(1446), TX(14573)}), listed({TX(2), TX(14575)})}));
}
// none 156802
Value w18327(const Call& c) { (void)c;      
return TX(14611);
}
// tease 157047
Value w18401(const Call& c) { (void)c;      
return TX(14926);
}
// then 157103
Value w18418(const Call& c) { (void)c;     Value x_104008 = c[0]; Value k_104009 = c[1]; 
return (equal(k_104009, TX(2498)) ? listed({listed({TX(1446), TX(14948)}), listed({TX(2499), TX(15005), TX(14770)}), listed({TX(1446), TX(15006)}), listed({TX(2499), TX(15007), TX(13853)})}) : listed({listed({TX(2499), TX(15008), TX(13853)}), listed({TX(2), TX(15009)})}));
}
// then 157233
Value w18465(const Call& c) { (void)c;     Value x_104046 = c[0]; Value k_104047 = c[1]; 
return (equal(k_104047, TX(3002)) ? listed({listed({TX(1446), TX(15140)}), listed({TX(3018), TX(15141), TX(15142)}), listed({TX(3018), TX(15143), TX(15144)}), listed({TX(2), TX(15145)}), listed({TX(3018), TX(15146), TX(15147)})}) : ({ Arr* t258382 = array(4); t258382->push(listed({TX(1446), TX(15140)})); spread(t258382, (equal(k_104047, TX(15135)) ? listed({listed({TX(3018), TX(15148), TX(4801)}), listed({TX(2), TX(15149)})}) : Value(array()))); t258382->push(listed({TX(3018), TX(15150), TX(15151)})); t258382->push(listed({TX(2), TX(15152)})); Value{t258382}; }));
}
// log 157267
Value w18475(const Call& c) { (void)c;     Value x_104057 = c[0]; Value k_104058 = c[1]; 
return element(made(SHAPE(2505), {TX(15194), TX(15195), TX(15196), TX(15197)}), k_104058);
}
// log 157530
Value w18541(const Call& c) { (void)c;      
return TX(15486);
}
// die 158179
Value w18655(const Call& c) { (void)c;     Value a2_104299 = c[0]; Value b_104300 = c[1]; Value c2_104301 = c[2]; 
double h4_104302 = double(i32(({ double t258666 = ({ double t258665 = (num(a2_104299) * 374761393.0); (t258665 + (num(b_104300) * 668265263.0)); }); (t258666 + (num(c2_104301) * 2147483647.0)); })) | i32(0.0));
(void)(h4_104302 = Jimul(({ double t258667 = h4_104302; double(i32(t258667) ^ i32(double(u32(h4_104302) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t258668 = h4_104302; double(i32(t258668) ^ i32(double(u32(h4_104302) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// ready6 158259
Value w18685(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104370 = c[0]; Value car3_104371 = c[1]; 
return Value((((((({ Value t258804 = get(car3_104371, NM(951), SITE(168848)); less(t258804, ({ const Value t258803[] = {s2_104370}; call(G.stamp2_5031, undefined, t258803, uint32_t(1)); }), 2); }) && !truthy(get(car3_104371, NM(1971), SITE(168849)))) && less(get(car3_104371, NM(1893), SITE(168850)), Value(0.0), 1)) && less(get(car3_104371, NM(1900), SITE(168851)), Value(0.0), 1)) && less(get(car3_104371, NM(1975), SITE(168852)), Value(0.0), 1)) && less(get(car3_104371, NM(6), SITE(168853)), Value(25.0), 1)));
}
// function 158800
Value w18775(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104516 = c[0]; 
return Value((less(get(get(c2_104516, NM(1742), SITE(169054)), NM(12), SITE(169055)), Value(40.0), 1) && equal(get(({ Value t259082 = G.CARS4_4928; element(t259082, get(c2_104516, NM(135), SITE(169056))); }), NM(56), SITE(169057)), TX(2570))));
}
// text 158804
Value w18789(const Call& c) { Globals& G = *now_; (void)c;     Value r_104523 = c[0]; 
return glue({({ const Value t259087[] = {({ const Value t259088[] = {r_104523}; call(G.he_4989, undefined, t259088, uint32_t(1)); })}; call(G.cap3_4991, undefined, t259087, uint32_t(1)); }), TX(15588), ({ const Value t259089[] = {r_104523}; call(G.he_4989, undefined, t259089, uint32_t(1)); }), TX(15589)});
}
// function 159386
Value w18918(const Call& c) { (void)c;   const Value k_104762 = c.fn->held_()[0];  Value c3_104765 = c[0]; 
return Value(equal(get(c3_104765, NM(158), SITE(169656)), k_104762));
}
// mixJob 159737
Value w18958(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104861 = c[0]; Value c2_104862 = c[1]; Value who4_104863 = c[2]; 
return made(SHAPE(2535), {(equal(who4_104863, TX(2925)) ? Value(0.0) : ({ const Value t260381[] = {Value((1.6 * num(get(element(G.HANDS_4962, who4_104863), NM(1614), SITE(170044)))))}; call(G.round52_4918, undefined, t260381, uint32_t(1)); })), (equal(who4_104863, TX(2925)) ? (truthy(({ Value t260384; t260384 = ({ const Value t260385 = c2_104862; if (t260385.none()) goto L260383; get(t260385, NM(1979), SITE(170046)); }); L260383: t260384; })) ? Value(0.03) : ({ const Value t260382[] = {Value((0.4 * (1.0 - (num(get(s2_104861, NM(2027), SITE(170045))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp31_4913, undefined, t260382, uint32_t(3)); })) : Value((equal(who4_104863, TX(2931)) ? 0.01 : 0.2)))});
}
// function 160899
Value w19051(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105023 = c.fn->held_()[0];  Value c2_105049 = c[0]; 
return ({ const bool t260841 = less(get(c2_105049, NM(1526), SITE(170531)), Value(800.0), 0); !t260841 ? Value(t260841) : ({ const Value t260840[] = {s2_105023, c2_105049}; call(G.ready6_5029, undefined, t260840, uint32_t(2)); }); });
}
// function 161000
Value w19107(const Call& c) { (void)c;   const Value s2_105153 = c.fn->held_()[0]; const Value c2_105156 = c.fn->held_()[1]; const Value j_105175 = c.fn->held_()[2];  Value h4_105177 = c[0]; 
return made(SHAPE(2588), {h4_105177, f5346(s2_105153, c2_105156, j_105175, h4_105177)});
}
// function 161001
Value w19111(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105156 = c.fn->held_()[0]; const Value j_105175 = c.fn->held_()[1];  const Value t261673 = c[0]; needObject(t261673); Value h4_105181 = get(t261673, NM(197), SITE(171327)); Value q2_105182 = get(t261673, NM(581), SITE(171328)); 
return ({ const Value t261674[] = {get(element(G.HANDS_4962, h4_105181), NM(64), SITE(171329)), listed({TX(666), get(c2_105156, NM(49), SITE(171330)), j_105175, h4_105181}), made(SHAPE(754), {get(q2_105182, NM(543), SITE(171331)), get(q2_105182, NM(2013), SITE(171332)), Value(1.0), get(q2_105182, NM(879), SITE(171333)), (equal(h4_105181, TX(2925)) ? glue({get(q2_105182, NM(2013), SITE(171334)), TX(2993), (less(get(q2_105182, NM(2013), SITE(171335)), Value(1.0), 1) ? TX(535) : TX(2)), TX(2807), ({ const Value t261675[] = {get(q2_105182, NM(943), SITE(171336))}; call(G.oneIn_5145, undefined, t261675, uint32_t(1)); }), TX(16215)}) : glue({get(element(G.HANDS_4962, h4_105181), NM(48), SITE(171337)), (less(get(q2_105182, NM(2018), SITE(171338)), Value(1.0), 1) ? TX(16216) : TX(2))}))})}; call(G.ch_5174, undefined, t261674, uint32_t(3)); });
}
// function 161003
Value w19113(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105156 = c.fn->held_()[0];  Value t_105185 = c[0]; 
return ({ const Value t261678[] = {({ const Value t261679[] = {get(c2_105156, NM(135), SITE(171343)), t_105185}; call(G.tyreName_4948, undefined, t261679, uint32_t(2)); }), listed({TX(3138), get(c2_105156, NM(49), SITE(171344)), t_105185}), made(SHAPE(2589), {({ const Value t261680[] = {get(c2_105156, NM(135), SITE(171345)), t_105185, get(get(c2_105156, NM(560), SITE(171346)), NM(314), SITE(171347))}; call(G.tyrePrice_5110, undefined, t261680, uint32_t(3)); }), glue({get(element(G.TYRES2_4947, t_105185), NM(495), SITE(171348)), TX(16219), get(element(G.TYRES2_4947, t_105185), NM(896), SITE(171349)), TX(16220)})})}; call(G.ch_5174, undefined, t261678, uint32_t(3)); });
}
// first 161382
Value w19228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_105419 = c[0]; 
Value d_105420 = ({ const Value t262448 = self; ({ const Value t262449[] = {run9_105419}; invoke(t262448, NM(881), SITE(172242), t262449, uint32_t(1)); }); });
return ((std::fabs(num(d_105420)) < 0.05) ? TX(2) : (less(d_105420, Value(0.0), 1) ? glue({TX(16369), ({ const Value t262450 = d_105420; ({ const Value t262451[] = {Value(2.0)}; invoke(t262450, NM(189), SITE(172243), t262451, uint32_t(1)); }); }), TX(16370)}) : glue({TX(16371), ({ const Value t262452 = Value((-num(d_105420))); ({ const Value t262453[] = {Value(2.0)}; invoke(t262452, NM(189), SITE(172244), t262453, uint32_t(1)); }); }), TX(16370)})));
}
// function 162504
Value w19334(const Call& c) { (void)c;   const Value c2_105708 = c.fn->held_()[0];  Value p_105715 = c[0]; 
return ({ const Value t263201 = p_105715; ({ const Value t263202[] = {add(TX(16434), get(get(c2_105708, NM(77), SITE(173056)), NM(3998), SITE(173057))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_105708, NM(549), SITE(173058)), NM(158), SITE(173059))))), TX(3954)}; invoke(t263201, NM(147), SITE(173060), t263202, uint32_t(5)); }); });
}
// function 163327
Value w19454(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105937 = c[0]; 
for (Walk t263747(listed({Value((-1.12)), Value(1.16)})); t263747.next();) { Value a2_105938 = t263747.now();
{
(void)({ const Value t263748 = p3_105937; ({ const Value t263749[] = {a2_105938, Value(0.27), Value(0.27), TX(6338)}; invoke(t263748, NM(137), SITE(173456), t263749, uint32_t(4)); }); });
(void)({ const Value t263750 = p3_105937; ({ const Value t263751[] = {a2_105938, Value(0.27), Value(0.14), TX(1687)}; invoke(t263750, NM(137), SITE(173457), t263751, uint32_t(4)); }); });
}
}
(void)({ const Value t263752 = p3_105937; ({ const Value t263753[] = {TX(16513), ({ const Value t263754 = p3_105937; ({ const Value t263755[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16477)}), listed({Value(1.0), TX(16514)})}; invoke(t263754, NM(251), SITE(173458), t263755, uint32_t(6)); }); })}; invoke(t263752, NM(232), SITE(173459), t263753, uint32_t(2)); }); });
(void)({ const Value t263756[] = {p3_105937, listed({TX(16515), TX(16516), TX(16517), TX(16518), TX(16519)})}; call(G.folds_5287, undefined, t263756, uint32_t(2)); });
(void)({ const Value t263757 = p3_105937; ({ const Value t263758[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16483)}; invoke(t263757, NM(152), SITE(173460), t263758, uint32_t(5)); }); });
(void)({ const Value t263759 = p3_105937; ({ const Value t263760[] = {TX(16520), Value(0.01), Value(0.545), Value(0.085), TX(4340)}; invoke(t263759, NM(147), SITE(173461), t263760, uint32_t(5)); }); });
return undefined;
}
// function 163500
Value w19484(const Call& c) { (void)c;     Value c2_106017 = c[0]; 
Value q2_106018 = get(get(get(c2_106017, NM(663), SITE(173605)), NM(53), SITE(173606)), NM(4005), SITE(173607));
if (less(({ const Value t263963 = get(get(c2_106017, NM(77), SITE(173608)), NM(3210), SITE(173609)); !t263963.none() ? t263963 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t263964 = get(c2_106017, NM(236), SITE(173610)); ({ const Value t263965[] = {({ const Value t263966 = c2_106017; ({ const Value t263967[] = {Value((num(get(q2_106018, NM(7), SITE(173611))) - 0.01))}; invoke(t263966, NM(108), SITE(173612), t263967, uint32_t(1)); }); }), Value(({ Value t263968 = get(get(c2_106017, NM(549), SITE(173613)), NM(113), SITE(173614)); (num(t263968) - (0.735 * num(get(get(c2_106017, NM(549), SITE(173615)), NM(158), SITE(173616))))); })), Value(function(w19485, "", 1, {c2_106017}, 2))}; invoke(t263964, NM(53), SITE(173617), t263965, uint32_t(3)); }); });
return undefined;
}
// function 163820
Value w19543(const Call& c) { (void)c;   const Value P15_106183 = c.fn->held_()[0]; const double u_106188 = num(c.fn->held_()[1]);  Value p_106189 = c[0]; 
return ({ const Value t264335 = p_106189; ({ const Value t264336[] = {add(get(get(get(P15_106183, NM(53), SITE(173912)), NM(4014), SITE(173913)), NM(7), SITE(173914)), Value(0.16)), Value(0.26), Value(function(w19544, "", 1, {Value(u_106188)}, 2))}; invoke(t264335, NM(447), SITE(173915), t264336, uint32_t(3)); }); });
}
// LIVE 163922
Value w19583(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_5384;
}
// function 165743
Value w19832(const Call& c) { (void)c;   const Value c2_106785 = c.fn->held_()[0]; const double a2_106786 = num(c.fn->held_()[1]);  Value p_106787 = c[0]; 
return ({ const Value t266158 = p_106787; ({ const Value t266159[] = {Value(0.0), Value(0.0), Value(function(w19833, "", 1, {c2_106785}, 2)), Value(a2_106786)}; invoke(t266158, NM(447), SITE(175197), t266159, uint32_t(4)); }); });
}
// function 167150
Value w19949(const Call& c) { Globals& G = *now_; (void)c;     Value t_107141 = c[0]; 
return Value(less(t_107141, Value(G.HALF8_5474), 1));
}
// function 167524
Value w19979(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107196 = c[0]; 
return ({ const Value t266965[] = {p2_107196, Value(0.14), TX(4120)}; call(G.spanner_1716, undefined, t266965, uint32_t(3)); });
}
// function 167630
Value w20017(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107298 = c[0]; 
const Value t267189 = c2_107298; needObject(t267189); Value P15_107299 = get(t267189, NM(663), SITE(175892)); double x_107300 = (num(element(get(P15_107299, NM(273), SITE(175893)), 0.0)) - 0.25); Value w_107301 = ({ const Value t267190[] = {TX(2929), get(P15_107299, NM(465), SITE(175894)), made(SHAPE(929), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t267190, uint32_t(3)); });
(void)({ const Value t267193 = ({ const Value t267191 = w_107301; ({ const Value t267192[] = {Value(x_107300), Value(1.15), made(SHAPE(118), {TX(667)})}; invoke(t267191, NM(945), SITE(175895), t267192, uint32_t(3)); }); }); ({ const Value t267194[] = {Value(1.0)}; invoke(t267193, NM(674), SITE(175896), t267194, uint32_t(1)); }); });
Value t0_107302 = get(w_107301, NM(147), SITE(175897));
(void)({ const Value t267201 = ({ const Value t267199 = ({ const Value t267197 = ({ const Value t267195 = w_107301; ({ const Value t267196[] = {TX(835), Value(1.8), made(SHAPE(2691), {Value(1.0)})}; invoke(t267195, NM(949), SITE(175898), t267196, uint32_t(3)); }); }); ({ const Value t267198[] = {TX(807), Value(2.6), made(SHAPE(118), {TX(667)})}; invoke(t267197, NM(949), SITE(175899), t267198, uint32_t(3)); }); }); ({ const Value t267200[] = {get(P15_107299, NM(465), SITE(175900)), Value(1.15), made(SHAPE(118), {TX(667)})}; invoke(t267199, NM(945), SITE(175901), t267200, uint32_t(3)); }); }); invoke(t267201, NM(75), SITE(175902), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_107301, NM(147), SITE(175903)), listed({listed({add(t0_107302, Value(2.2)), TX(2929), TX(16885)})}), ({ const Value t267202 = listed({Value(0.462), Value(1.386)}); ({ const Value t267203[] = {Value(function(w20018, "", 1, {t0_107302}, 2))}; invoke(t267202, NM(16), SITE(175904), t267203, uint32_t(1)); }); }), Value(function(w20019, "at", 1, {w_107301, t0_107302, Value(x_107300)}, 2))});
}
// at 167740
Value w20048(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107393 = c.fn->held_()[0];  Value t_107394 = c[0]; 
return made(SHAPE(2648), {({ const Value t267470 = w_107393; ({ const Value t267471[] = {t_107394}; invoke(t267470, NM(53), SITE(176107), t267471, uint32_t(1)); }); }), made(SHAPE(2699), {Value((0.06 * (1.0 - num(({ const Value t267472[] = {t_107394, Value(2.0), Value(3.0)}; call(G.S23_5486, undefined, t267472, uint32_t(3)); })))))})});
}
// function 167797
Value w20063(const Call& c) { (void)c;   const Value x_107439 = c.fn->held_()[0]; const Value t_107442 = c.fn->held_()[1];  Value p_107444 = c[0]; 
(void)({ const Value t267591 = p_107444; ({ const Value t267592[] = {Value((num(x_107439) - 0.38)), Value(1.02), Value(function(w20064, "", 1, {}, 2)), Value(0.35)}; invoke(t267591, NM(447), SITE(176210), t267592, uint32_t(4)); }); });
{ double n3_107446 = 0.0;
for (; (n3_107446 < 4.0); (n3_107446 = (n3_107446 + 1.0))) {
{
Value u_107447 = f60(t_107442, 2.4, n3_107446, Value(4.0), undefined);
(void)({ const Value t267594 = p_107444; ({ const Value t267595[] = {Value(({ double t267596 = (num(x_107439) - 0.56); (t267596 - (num(u_107447) * 0.04)); })), Value((1.06 - (num(u_107447) * 0.5))), Value(0.005), Value(0.014), TX(3770), Value(0.0)}; invoke(t267594, NM(231), SITE(176211), t267595, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 168350
Value w20148(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107604 = c.fn->held_()[0];  Value k_107629 = c[0]; 
return ({ const Value t268127[] = {({ const Value t268128 = get(s2_107604, NM(3638), SITE(176681)); truthy(t268128) ? t268128 : Value(object()); }), k_107629}; call(G.takes_5522, undefined, t268127, uint32_t(2)); });
}
// function 168586
Value w20173(const Call& c) { (void)c;   const Value x_107718 = c.fn->held_()[0]; const Value f3_107719 = c.fn->held_()[1];  Value text2_107720 = c[0]; Value X_107721 = c[1]; Value Y_107722 = c[2]; Value max12_107723 = c[3]; 
Value w_107724 = ({ const Value t268443 = get(({ const Value t268441 = x_107718; ({ const Value t268442[] = {text2_107720}; invoke(t268441, NM(26), SITE(176984), t268442, uint32_t(1)); }); }), NM(27), SITE(176985)); truthy(t268443) ? t268443 : Value(0.0); }); Value a2_107725 = get(x_107718, NM(28), SITE(176986)); Value c2_107726 = add(X_107721, Value((equal(a2_107725, TX(11)) ? 0.0 : ((equal(a2_107725, TX(9)) || equal(a2_107725, TX(8827))) ? ((-num(w_107724)) / 2.0) : (num(w_107724) / 2.0)))));
(void)({ const Value t268444 = x_107718; invoke(t268444, NM(31), SITE(176987), nullptr, uint32_t(0)); });
(void)({ const Value t268445 = x_107718; ({ const Value t268446[] = {Value((2.0 * num(c2_107726))), Value(0.0)}; invoke(t268445, NM(195), SITE(176988), t268446, uint32_t(2)); }); });
(void)({ const Value t268447 = x_107718; ({ const Value t268448[] = {Value((-1.0)), Value(1.0)}; invoke(t268447, NM(170), SITE(176989), t268448, uint32_t(2)); }); });
(void)({ const Value t268449 = f3_107719; ({ const Value t268450[] = {x_107718, text2_107720, X_107721, Y_107722}; invoke(t268449, NM(241), SITE(176990), t268450, uint32_t(4)); }); });
(void)({ const Value t268451 = x_107718; invoke(t268451, NM(38), SITE(176991), nullptr, uint32_t(0)); });
return undefined;
}
// see 168876
Value w20220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107825 = c[0]; Value t268981 = c[1]; if (t268981.undef()) t268981 = Value(7.0); Value s2_107826 = t268981; 
Value V4_107827 = get(self, NM(549), SITE(177545)); Value z_107828 = ({ const Value t268982[] = {Value(({ double t268985 = ({ double t268983 = (num(get(V4_107827, NM(4), SITE(177546))) * 0.5); (t268983 / num(get(q2_107825, NM(4), SITE(177547)))); }); Jmin(t268985, ({ double t268984 = (num(get(V4_107827, NM(197), SITE(177548))) * 0.56); (t268984 / num(get(q2_107825, NM(197), SITE(177549)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp44_5524, undefined, t268982, uint32_t(3)); });
(void)({ const Value t268992 = made(SHAPE(2721), {get(q2_107825, NM(49), SITE(177550)), z_107828, ({ const Value t268986[] = {({ Value t268987 = get(q2_107825, NM(7), SITE(177551)); add(t268987, Value((num(get(q2_107825, NM(4), SITE(177552))) / 2.0))); }), Value(((num(get(V4_107827, NM(4), SITE(177553))) / 2.0) / num(z_107828))), Value(({ Value t268988 = get(V4_107827, NM(4), SITE(177554)); (num(t268988) - ((num(get(V4_107827, NM(4), SITE(177555))) / 2.0) / num(z_107828))); }))}; call(G.clamp44_5524, undefined, t268986, uint32_t(3)); }), ({ const Value t268989[] = {({ Value t268990 = get(q2_107825, NM(8), SITE(177556)); add(t268990, Value((num(get(q2_107825, NM(197), SITE(177557))) / 2.0))); }), Value(((num(get(V4_107827, NM(197), SITE(177558))) / 2.0) / num(z_107828))), Value(({ Value t268991 = get(V4_107827, NM(197), SITE(177559)); (num(t268991) - ((num(get(V4_107827, NM(197), SITE(177560))) / 2.0) / num(z_107828))); }))}; call(G.clamp44_5524, undefined, t268989, uint32_t(3)); }), s2_107826}); set(self, NM(522), t268992, SITE(177561)); t268992; });
(void)({ const double t268995 = ({ Value t268994 = ({ Value t268993 = get(q2_107825, NM(7), SITE(177562)); add(t268993, Value((num(get(q2_107825, NM(4), SITE(177563))) / 2.0))); }); (num(t268994) / num(get(V4_107827, NM(4), SITE(177564)))); }); set(self, NM(4052), Value(t268995), SITE(177565)); t268995; });
(void)({ const Value t268996 = self; ({ const Value t268997[] = {get(q2_107825, NM(49), SITE(177566))}; invoke(t268996, NM(1958), SITE(177567), t268997, uint32_t(1)); }); });
return get(q2_107825, NM(49), SITE(177568));
}
// function 169338
Value w20317(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_108117 = c.fn->held_()[0]; const Value next3_108114 = c.fn->held_()[1]; const Value id_108116 = c.fn->held_()[2]; const Value say6_108134 = c.fn->held_()[3];   
(void)({ const Value t269970 = self; ({ const Value t269971[] = {x_108117}; invoke(t269970, NM(958), SITE(178511), t269971, uint32_t(1)); }); });
(void)({ const Value t269972 = null; set(get(self, NM(377), SITE(178512)), NM(208), t269972, SITE(178513)); t269972; });
if (!truthy(({ const Value t269973 = self; ({ const Value t269974[] = {next3_108114, id_108116, Value(true)}; invoke(t269973, NM(466), SITE(178514), t269974, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t269975 = null; set(get(self, NM(377), SITE(178515)), NM(2094), t269975, SITE(178516)); t269975; });
(void)({ const Value t269976 = get(self, NM(377), SITE(178517)); ({ const Value t269977[] = {x_108117, say6_108134, Value(0.4)}; invoke(t269976, NM(4013), SITE(178518), t269977, uint32_t(3)); }); });
return undefined;
}
// function 169585
Value w20362(const Call& c) { (void)c;   const Value G17_108247 = c.fn->held_()[0]; const Value m3_108248 = c.fn->held_()[1]; const Value t_108249 = c.fn->held_()[2];  Value p_108252 = c[0]; 
return f6163(p_108252, G17_108247, m3_108248, t_108249);
}
// function 169893
Value w20395(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108330 = c[0]; 
return ({ const Value t270355 = p3_108330; ({ const Value t270356[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4184), G.INK16_5570, Value(0.06)}; invoke(t270355, NM(152), SITE(178822), t270356, uint32_t(7)); }); });
}
// rng8 170861
Value w20539(const Call& c) { (void)c;     Box* s2_108882 = box(c[0]); 
return Value(function(w20540, "", 0, {Value(reinterpret_cast<uint64_t>(s2_108882), 0)}, 2));
}
// curve5 170917
Value w20545(const Call& c) { (void)c;     Value f3_108902 = c[0]; 
return ({ const Value t271796 = global(NM(169), SITE(179716)); ({ const Value t271797[] = {made(SHAPE(12), {Value(70.0)}), Value(function(w20546, "", 2, {f3_108902}, 2))}; invoke(t271796, NM(125), SITE(179717), t271797, uint32_t(2)); }); });
}
// glass 171484
Value w20596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V4_109145 = c[0]; 
const Value t272646 = self; needObject(t272646); Value x_109146 = get(t272646, NM(7), SITE(180585)); Value T5_109147 = get(t272646, NM(550), SITE(180586)); double s2_109148 = ({ Value t272647 = get(get(self, NM(1366), SITE(180587)), NM(77), SITE(180588)); (num(t272647) * (truthy(get(self, NM(30), SITE(180589))) ? 1.5 : 1.0)); }); Value R4_109149 = ({ const Value t272649 = self; Value t272648 = get(t272649, NM(1874), SITE(180590)); if (!truthy(t272648)) { t272648 = ({ const Value t272650 = global(NM(169), SITE(180592)); ({ const Value t272651[] = {made(SHAPE(12), {Value(150.0)}), Value(function(w20597, "", 2, {}, 2))}; invoke(t272650, NM(125), SITE(180593), t272651, uint32_t(2)); }); }); set(t272649, NM(1874), t272648, SITE(180591)); } t272648; }); double n3_109150 = Jmin(150.0, Jround((({ Value t272652 = get(get(get(self, NM(186), SITE(180594)), NM(2727), SITE(180595)), NM(4), SITE(180596)); (num(t272652) * num(get(get(get(self, NM(186), SITE(180597)), NM(2727), SITE(180598)), NM(197), SITE(180599)))); }) / 850.0))); double rest5_109151 = (1.0 - num(get(get(self, NM(1366), SITE(180600)), NM(878), SITE(180601))));
if ((rest5_109151 > 0.02)) {
{
Value X_109154 = ({ Value t272653 = get(V4_109145, NM(7), SITE(180602)); add(t272653, Value((num(get(V4_109145, NM(4), SITE(180603))) * 0.62))); }); Value Y_109155 = ({ Value t272654 = get(V4_109145, NM(8), SITE(180604)); add(t272654, Value((num(get(V4_109145, NM(197), SITE(180605))) * 0.2))); });
(void)({ double t272655 = (num(get(V4_109145, NM(4), SITE(180606))) * 0.2); double t272656 = (num(get(V4_109145, NM(4), SITE(180607))) * 0.15); f1813(x_109146, X_109154, Y_109155, Value(t272655), Value(t272656), G.WARM27_5660, Value((0.17 * rest5_109151))); });
(void)({ Value t272657 = add(Y_109155, Value(5.0)); f1813(x_109146, X_109154, t272657, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_109151))); });
}
}
(void)({ const Value t272658 = TX(17275); set(x_109146, NM(25), t272658, SITE(180608)); t272658; });
(void)({ const Value t272659 = x_109146; invoke(t272659, NM(174), SITE(180609), nullptr, uint32_t(0)); });
{ double i_109156 = 0.0;
for (; (i_109156 < n3_109150); (i_109156 = (i_109156 + 1.0))) {
{
const Value t272661 = listOf(element(R4_109149, i_109156)); Value a2_109157 = element(t272661, 0.0); Value b_109158 = element(t272661, 1.0); Value r_109159 = element(t272661, 2.0); Value X_109160 = ({ Value t272662 = get(V4_109145, NM(7), SITE(180610)); add(t272662, Value((num(a2_109157) * num(get(V4_109145, NM(4), SITE(180611)))))); }); Value Y_109161 = ({ Value t272663 = get(V4_109145, NM(8), SITE(180612)); add(t272663, Value((num(b_109158) * num(get(V4_109145, NM(197), SITE(180613)))))); });
(void)({ const Value t272664 = x_109146; ({ const Value t272665[] = {add(X_109160, Value((num(r_109159) * s2_109148))), Y_109161}; invoke(t272664, NM(181), SITE(180614), t272665, uint32_t(2)); }); });
(void)({ const Value t272666 = x_109146; ({ const Value t272667[] = {X_109160, Y_109161, Value((num(r_109159) * s2_109148)), Value(((num(r_109159) * s2_109148) * 1.2)), Value(0.0), Value(0.0), G.TAU83_5652}; invoke(t272666, NM(175), SITE(180615), t272667, uint32_t(7)); }); });
}
} }
(void)({ const Value t272668 = x_109146; invoke(t272668, NM(176), SITE(180616), nullptr, uint32_t(0)); });
(void)({ const Value t272669 = TX(17276); set(x_109146, NM(25), t272669, SITE(180617)); t272669; });
(void)({ const Value t272670 = x_109146; invoke(t272670, NM(174), SITE(180618), nullptr, uint32_t(0)); });
{ double i_109162 = 0.0;
for (; (i_109162 < n3_109150); (i_109162 = (i_109162 + 1.0))) {
{
const Value t272672 = listOf(element(R4_109149, i_109162)); Value a2_109163 = element(t272672, 0.0); Value b_109164 = element(t272672, 1.0); Value r_109165 = element(t272672, 2.0); Value X_109166 = ({ Value t272673 = get(V4_109145, NM(7), SITE(180619)); add(t272673, Value((num(a2_109163) * num(get(V4_109145, NM(4), SITE(180620)))))); }); Value Y_109167 = ({ Value t272675 = ({ Value t272674 = get(V4_109145, NM(8), SITE(180621)); add(t272674, Value((num(b_109164) * num(get(V4_109145, NM(197), SITE(180622)))))); }); add(t272675, Value(((num(r_109165) * s2_109148) * 0.5))); });
(void)({ const Value t272676 = x_109146; ({ const Value t272677[] = {add(X_109166, Value(((num(r_109165) * s2_109148) * 0.62))), Y_109167}; invoke(t272676, NM(181), SITE(180623), t272677, uint32_t(2)); }); });
(void)({ const Value t272678 = x_109146; ({ const Value t272679[] = {X_109166, Y_109167, Value(((num(r_109165) * s2_109148) * 0.62)), Value(((num(r_109165) * s2_109148) * 0.45)), Value(0.0), Value(0.0), G.TAU83_5652}; invoke(t272678, NM(175), SITE(180624), t272679, uint32_t(7)); }); });
}
} }
(void)({ const Value t272680 = x_109146; invoke(t272680, NM(176), SITE(180625), nullptr, uint32_t(0)); });
{ Box* j_109168 = box(Value(0.0));
for (bool t272681 = false;; t272681 = true) { if (t272681) { j_109168 = box(j_109168->v); (j_109168->v = Value((num(j_109168->v) + 1.0)));
 } if (!({ Value t272682 = j_109168->v; less(t272682, Value((truthy(get(self, NM(468), SITE(180626))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t272683 = listOf(f61(T5_109147, Value(0.075), j_109168->v, Value(5.0))); Value u_109169 = element(t272683, 0.0); Value r_109170 = element(t272683, 1.0); double y_109171 = ((num(u_109169) * 1.15) - 0.06); double go4_109172 = ({ double t272685 = (y_109171 + (0.022 * std::sin(num(({ double t272684 = (num(u_109169) * 41.0); add(Value(t272684), j_109168->v); }))))); (t272685 + (0.012 * std::sin((num(u_109169) * 97.0)))); }); double q2_109174 = ((1.7 + (1.1 * num(({ const Value t272686[] = {Value(2.0)}; call(r_109170, undefined, t272686, uint32_t(1)); })))) * s2_109148);
{ double e_109176 = 0.0;
for (; (e_109176 < 7.0); (e_109176 = (e_109176 + 1.0))) {
{
double v0_109177 = (go4_109172 - (e_109176 * 0.032)); double v1_109178 = (v0_109177 - 0.032);
(void)({ const Value t272688 = glue({TX(17273), Value((0.24 * (1.0 - (e_109176 / 7.0)))), TX(21)}); set(x_109146, NM(173), t272688, SITE(180627)); t272688; });
(void)({ const double t272689 = ((q2_109174 * 0.7) * (1.0 - (e_109176 * 0.08))); set(x_109146, NM(177), Value(t272689), SITE(180628)); t272689; });
(void)({ const Value t272690 = x_109146; invoke(t272690, NM(174), SITE(180629), nullptr, uint32_t(0)); });
(void)({ const Value t272691 = x_109146; ({ const Value t272692[] = {f20598(v0_109177, V4_109145, r_109170, j_109168, s2_109148), ({ Value t272693 = get(V4_109145, NM(8), SITE(180630)); add(t272693, Value((v0_109177 * num(get(V4_109145, NM(197), SITE(180631)))))); })}; invoke(t272691, NM(181), SITE(180632), t272692, uint32_t(2)); }); });
(void)({ const Value t272694 = x_109146; ({ const Value t272695[] = {f20598(v1_109178, V4_109145, r_109170, j_109168, s2_109148), ({ Value t272696 = get(V4_109145, NM(8), SITE(180633)); add(t272696, Value((v1_109178 * num(get(V4_109145, NM(197), SITE(180634)))))); })}; invoke(t272694, NM(180), SITE(180635), t272695, uint32_t(2)); }); });
(void)({ const Value t272697 = x_109146; invoke(t272697, NM(178), SITE(180636), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t272698 = TX(17277); set(x_109146, NM(25), t272698, SITE(180637)); t272698; });
(void)({ const Value t272699 = x_109146; invoke(t272699, NM(174), SITE(180638), nullptr, uint32_t(0)); });
(void)({ const Value t272700 = x_109146; ({ const Value t272701[] = {f20598(go4_109172, V4_109145, r_109170, j_109168, s2_109148), ({ Value t272702 = get(V4_109145, NM(8), SITE(180639)); add(t272702, Value((go4_109172 * num(get(V4_109145, NM(197), SITE(180640)))))); }), Value(q2_109174), Value((q2_109174 * 1.5)), Value(0.0), Value(0.0), G.TAU83_5652}; invoke(t272700, NM(175), SITE(180641), t272701, uint32_t(7)); }); });
(void)({ const Value t272703 = x_109146; invoke(t272703, NM(176), SITE(180642), nullptr, uint32_t(0)); });
(void)({ const Value t272704 = TX(17278); set(x_109146, NM(25), t272704, SITE(180643)); t272704; });
(void)({ const Value t272705 = x_109146; invoke(t272705, NM(174), SITE(180644), nullptr, uint32_t(0)); });
(void)({ const Value t272706 = x_109146; ({ const Value t272707[] = {f20598(go4_109172, V4_109145, r_109170, j_109168, s2_109148), add(({ Value t272708 = get(V4_109145, NM(8), SITE(180645)); add(t272708, Value((go4_109172 * num(get(V4_109145, NM(197), SITE(180646)))))); }), Value((q2_109174 * 0.7))), Value((q2_109174 * 0.6)), Value((q2_109174 * 0.5)), Value(0.0), Value(0.0), G.TAU83_5652}; invoke(t272706, NM(175), SITE(180647), t272707, uint32_t(7)); }); });
(void)({ const Value t272709 = x_109146; invoke(t272709, NM(176), SITE(180648), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mug 171638
Value w20614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t272911 = self; needObject(t272911); Value x_109269 = get(t272911, NM(7), SITE(180799)); Value L3_109270 = get(t272911, NM(186), SITE(180800)); Value low9_109271 = get(t272911, NM(468), SITE(180801)); Value w_109272 = get(t272911, NM(4), SITE(180802)); Value T5_109273 = get(t272911, NM(550), SITE(180803)); Value X_109274 = (truthy(low9_109271) ? get(L3_109270, NM(2225), SITE(180804)) : Value((num(w_109272) * 0.125))); Value Y_109275 = ({ Value t272912 = get(L3_109270, NM(550), SITE(180805)); add(t272912, Value((truthy(low9_109271) ? 26.0 : 34.0))); }); double k_109276 = (num(get(L3_109270, NM(158), SITE(180806))) * 0.92); Value p_109277 = ({ const Value t272913[] = {x_109269, Value(k_109276)}; construct(G.Pen5_5651, t272913, uint32_t(2)); }); double H6_109278 = (truthy(low9_109271) ? 1.0 : (-1.0));
(void)({ Value t272914 = add(X_109274, Value(5.0)); Value t272915 = add(Y_109275, Value(2.0)); f1813(x_109269, t272914, t272915, Value((0.075 * k_109276)), Value((0.03 * k_109276)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t272916 = p_109277; ({ const Value t272917[] = {X_109274, Y_109275, Value(function(w20615, "", 1, {low9_109271, Value(H6_109278)}, 2))}; invoke(t272916, NM(53), SITE(180807), t272917, uint32_t(3)); }); });
{ double n3_109281 = 0.0;
for (; (n3_109281 < 5.0); (n3_109281 = (n3_109281 + 1.0))) {
{
Value u_109282 = f60(T5_109273, 0.16, n3_109281, Value(5.0), undefined);
(void)({ Value t272922 = ({ Value t272920 = add(X_109274, Value((4.0 * std::sin(({ double t272919 = (num(u_109282) * 5.0); (t272919 + n3_109281); }))))); add(t272920, Value((3.0 * num(u_109282)))); }); double t272923 = ({ double t272921 = (num(Y_109275) - (0.1 * k_109276)); (t272921 - (num(u_109282) * 34.0)); }); double t272924 = (3.0 + (8.0 * num(u_109282))); Value t272925 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t272926 = (0.15 * std::sin((num(u_109282) * M_PI))); f68(x_109269, t272922, Value(t272923), t272924, t272925, Value(t272926), Value(n3_109281)); });
}
} }
return undefined;
}
// smoke5 172710
Value w20774(const Call& c) { Globals& G = *now_; (void)c;     Value p_109891 = c[0]; Value t_109892 = c[1]; Value a2_109893 = c[2]; Value y_109894 = c[3]; Value n3_109895 = c[4]; Value rate_109896 = c[5]; Value size2_109897 = c[6]; Value col_109898 = c[7]; Value al_109899 = c[8]; Value t274366 = c[9]; if (t274366.undef()) t274366 = Value(0.4); Value way3_109900 = t274366; Value t274367 = c[10]; if (t274367.undef()) t274367 = Value(0.5); Value up6_109901 = t274367; Value t274368 = c[11]; if (t274368.undef()) t274368 = Value(3.0); Value seed2_109902 = t274368; 
return ({ const Value t274369[] = {p_109891, a2_109893, y_109894, Value(function(w20775, "", 2, {n3_109895, t_109892, rate_109896, seed2_109902, way3_109900, up6_109901, size2_109897, col_109898, al_109899}, 2))}; call(G.px2_5608, undefined, t274369, uint32_t(4)); });
}
// function 173076
Value w20822(const Call& c) { Globals& G = *now_; (void)c;   const Value w_110096 = c.fn->held_()[0]; const Value h4_110097 = c.fn->held_()[1]; const Value c2_110098 = c.fn->held_()[2];  Value p2_110100 = c[0]; 
(void)({ const Value t274897 = p2_110100; ({ const Value t274898[] = {Value(0.0), Value(0.0), w_110096, h4_110097, c2_110098, G.INK21_5726, Value(0.004)}; invoke(t274897, NM(152), SITE(181972), t274898, uint32_t(7)); }); });
(void)({ const Value t274899[] = {(truthy(get(p2_110100, NM(447), SITE(181973))) ? p2_110100 : p2_110100), Value(0.03), Value((num(h4_110097) - 0.06)), Value((num(w_110096) - 0.07)), Value(4.0)}; call(G.lines4_5760, undefined, t274899, uint32_t(5)); });
(void)({ const Value t274900 = p2_110100; ({ const Value t274901[] = {Value((num(w_110096) / 2.0)), Value((num(h4_110097) - 0.015)), Value(0.012), TX(17053), Value(0.0)}; invoke(t274900, NM(137), SITE(181974), t274901, uint32_t(5)); }); });
return undefined;
}
// lock 173471
Value w20893(const Call& c) { (void)c;     Value q2_110269 = c[0]; 
return made(SHAPE(2808), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4462), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4449), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4457), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4420), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w20894, "torch", 1, {}, 2)), Value(function(w20895, "back", 3, {}, 2)), Value(function(w20898, "live", 0, {}, 2))});
}
// flagline 174408
Value w21014(const Call& c) { Globals& G = *now_; (void)c;     Value p_110642 = c[0]; Value a2_110643 = c[1]; Value y02_110644 = c[2]; Value y12_110645 = c[3]; 
{ double i_110646 = 0.0;
for (; (i_110646 < 6.0); (i_110646 = (i_110646 + 1.0))) {
(void)({ const Value t276299 = p_110642; ({ const Value t276300[] = {listed({listed({add(a2_110643, Value((truthy(double(i32(i_110646) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t276301[] = {y02_110644, y12_110645, Value((i_110646 / 6.0))}; call(G.mix39_5783, undefined, t276301, uint32_t(3)); })}), listed({({ Value t276302 = add(a2_110643, Value(0.09)); add(t276302, Value((truthy(double(i32(i_110646) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t276303[] = {y02_110644, y12_110645, Value((i_110646 / 6.0))}; call(G.mix39_5783, undefined, t276303, uint32_t(3)); })}), listed({({ Value t276304 = add(a2_110643, Value(0.09)); add(t276304, Value((truthy(double(i32(i_110646) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t276305[] = {y02_110644, y12_110645, Value(((i_110646 + 1.0) / 6.0))}; call(G.mix39_5783, undefined, t276305, uint32_t(3)); })}), listed({add(a2_110643, Value((truthy(double(i32(i_110646) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t276306[] = {y02_110644, y12_110645, Value(((i_110646 + 1.0) / 6.0))}; call(G.mix39_5783, undefined, t276306, uint32_t(3)); })})}), TX(17757), Value(0.0)}; invoke(t276299, NM(236), SITE(182609), t276300, uint32_t(3)); }); });
} }
return undefined;
}
// function 174594
Value w21052(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110790 = c.fn->held_()[0];  Value p2_110792 = c[0]; 
return ({ const Value t276644[] = {p2_110792, t_110790, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_5741, undefined, t276644, uint32_t(6)); });
}
// boards10 175663
Value w21225(const Call& c) { Globals& G = *now_; (void)c;     Value p_111218 = c[0]; Value w_111219 = c[1]; Value h4_111220 = c[2]; Value t277996 = c[3]; if (t277996.undef()) t277996 = TX(17500); Value c2_111221 = t277996; 
(void)({ const Value t277997 = p_111218; ({ const Value t277998[] = {Value((-0.1)), Value((-0.2)), add(w_111219, Value(0.2)), add(h4_111220, Value(0.4)), c2_111221, Value(0.0)}; invoke(t277997, NM(152), SITE(183379), t277998, uint32_t(6)); }); });
{ double i_111222 = 0.0;
for (; (i_111222 < 6.0); (i_111222 = (i_111222 + 1.0))) {
{
(void)({ const Value t278000 = p_111218; ({ const Value t278001[] = {listed({listed({Value((-0.1)), Value((((num(h4_111220) * i_111222) / 5.0) - 0.02))}), listed({add(w_111219, Value(0.1)), Value((((num(h4_111220) * i_111222) / 5.0) - 0.02))})}), TX(18038), Value(0.003)}; invoke(t278000, NM(198), SITE(183380), t278001, uint32_t(3)); }); });
{ double n3_111223 = 0.0;
for (; (n3_111223 < 7.0); (n3_111223 = (n3_111223 + 1.0))) {
(void)({ const Value t278003 = p_111218; ({ const Value t278004[] = {listed({listed({Value((num(({ const Value t278005[] = {Value(i_111222), Value(n3_111223)}; call(G.hash_228, undefined, t278005, uint32_t(2)); })) * num(w_111219))), Value(({ double t278008 = (((num(h4_111220) * i_111222) / 5.0) + 0.02); (t278008 + ({ double t278007 = (0.1 * num(h4_111220)); (t278007 * num(({ const Value t278006[] = {Value(n3_111223), Value(i_111222)}; call(G.hash_228, undefined, t278006, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t278009[] = {Value(i_111222), Value(n3_111223)}; call(G.hash_228, undefined, t278009, uint32_t(2)); })) * num(w_111219)) + 0.12)), Value(({ double t278012 = (((num(h4_111220) * i_111222) / 5.0) + 0.02); (t278012 + ({ double t278011 = (0.1 * num(h4_111220)); (t278011 * num(({ const Value t278010[] = {Value(n3_111223), Value(i_111222)}; call(G.hash_228, undefined, t278010, uint32_t(2)); }))); })); }))})}), TX(18039), Value(0.0016)}; invoke(t278003, NM(198), SITE(183381), t278004, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// sweet 176329
Value w21371(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111686 = c[0]; 
return ({ const Value t279120[] = {Value(0.8), Value(0.0), Value(function(w21372, "", 3, {}, 2)), made(SHAPE(2879), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4444), Value((-4.0)), Value(0.5)})}), Value(function(w21373, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t279120, uint32_t(4)); });
}
// choose 176556
Value w21419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_111816 = c[0]; 
(void)({ const Value t279440 = k_111816; set(self, NM(946), t279440, SITE(184098)); t279440; });
(void)({ const Value t279441 = get(self, NM(147), SITE(184099)); set(self, NM(4093), t279441, SITE(184100)); t279441; });
(void)({ const Value t279442 = null; set(self, NM(113), t279442, SITE(184101)); t279442; });
(void)({ const bool t279443 = true; set(self, NM(1299), Value(t279443), SITE(184102)); t279443; });
return undefined;
}
// function 176764
Value w21445(const Call& c) { (void)c;     Value q2_111907 = c[0]; 
return element(q2_111907, 0.0);
}
// point 176852
Value w21456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_111926 = ({ const Value t279881 = get(self, NM(203), SITE(184579)); ({ const Value t279882[] = {TX(18290)}; invoke(t279881, NM(2417), SITE(184580), t279882, uint32_t(1)); }); });
(void)({ Value t279884; t279884 = ({ const Value t279885 = b_111926; if (t279885.none()) goto L279883; ({ const Value t279886[] = {made(SHAPE(2752), {Value(true)})}; invoke(t279885, NM(3473), SITE(184581), t279886, uint32_t(1)); }); }); L279883: t279884; });
return undefined;
}
// constructor 176944
Value w21476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_111949 = c[0]; Value app_111950 = c[1]; 
(void)({ const Value t279950 = el2_111949; set(self, NM(339), t279950, SITE(184648)); t279950; });
(void)({ const Value t279951 = app_111950; set(self, NM(3587), t279951, SITE(184649)); t279951; });
(void)({ Value t279953 = ({ const Value t279952 = get(app_111950, NM(285), SITE(184650)); truthy(t279952) ? t279952 : get(app_111950, NM(1417), SITE(184651)); }); f5250(t279953, get(app_111950, NM(4068), SITE(184652))); });
(void)({ const Value t279954[] = {G.own7_4644}; call(G.useNames_4936, undefined, t279954, uint32_t(1)); });
(void)({ const Value t279961 = ({ const Value t279959 = ({ const Value t279957 = ({ const Value t279955[] = {({ const Value t279956[] = {TX(18309), TX(13504)}; construct(global(NM(3320), SITE(184654)), t279956, uint32_t(2)); })}; call(global(NM(1234), SITE(184653)), undefined, t279955, uint32_t(1)); }); ({ const Value t279958[] = {Value(function(w21477, "", 1, {}, 2))}; invoke(t279957, NM(1245), SITE(184655), t279958, uint32_t(1)); }); }); ({ const Value t279960[] = {Value(function(w21478, "", 1, {}, 2))}; invoke(t279959, NM(1245), SITE(184656), t279960, uint32_t(1)); }); }); ({ const Value t279962[] = {Value(function(w21479, "", 0, {}, 2))}; invoke(t279961, NM(2643), SITE(184657), t279962, uint32_t(1)); }); });
(void)({ const Value t279963 = listed({TX(2937)}); set(self, NM(53), t279963, SITE(184658)); t279963; });
(void)({ const Value t279964 = Value(object()); set(self, NM(1882), t279964, SITE(184659)); t279964; });
if (!truthy(({ const Value t279965 = global(NM(5), SITE(184660)); ({ const Value t279966[] = {TX(18310)}; invoke(t279965, NM(4099), SITE(184661), t279966, uint32_t(1)); }); }))) {
{
Value s2_111953 = ({ const Value t279967 = global(NM(5), SITE(184662)); ({ const Value t279968[] = {TX(18311)}; invoke(t279967, NM(39), SITE(184663), t279968, uint32_t(1)); }); });
(void)({ const Value t279969 = TX(18310); set(s2_111953, NM(49), t279969, SITE(184664)); t279969; });
(void)({ const Value t279977 = ({ Value t279976 = ({ Value t279975 = ({ Value t279974 = ({ Value t279973 = ({ Value t279972 = ({ Value t279971 = ({ Value t279970 = G.CSS8_5859; add(t279970, G.CSS_5537); }); add(t279971, G.CSS2_5588); }); add(t279972, G.CSS3_5662); }); add(t279973, G.CSS4_5694); }); add(t279974, G.CSS5_5719); }); add(t279975, G.CSS6_5733); }); add(t279976, G.CSS7_5847); }); set(s2_111953, NM(2365), t279977, SITE(184665)); t279977; });
(void)({ const Value t279978 = get(global(NM(5), SITE(184666)), NM(570), SITE(184667)); ({ const Value t279979[] = {s2_111953}; invoke(t279978, NM(2394), SITE(184668), t279979, uint32_t(1)); }); });
}
}
(void)({ const Value t279981 = ({ const Value t279980[] = {app_111950}; construct(G.ShopView_5539, t279980, uint32_t(1)); }); set(self, NM(377), t279981, SITE(184669)); t279981; });
(void)({ const Value t279983 = ({ const Value t279982[] = {app_111950, el2_111949, get(get(self, NM(377), SITE(184670)), NM(930), SITE(184671))}; construct(G.FilmView_5591, t279982, uint32_t(3)); }); set(self, NM(527), t279983, SITE(184672)); t279983; });
(void)({ const Value t279986 = ({ const Value t279984[] = {({ Obj* t279985 = object(3); copyInto(t279985, app_111950); t279985->put(NM(245), G.h3_5857); t279985->put(NM(930), get(get(self, NM(377), SITE(184673)), NM(930), SITE(184674))); Value{t279985}; }), Value(function(w21480, "", 1, {self}, 2))}; construct(G.FirstEvening_5676, t279984, uint32_t(2)); }); set(self, NM(4100), t279986, SITE(184675)); t279986; });
(void)({ const Value t279989 = ({ const Value t279987[] = {({ Obj* t279988 = object(2); copyInto(t279988, app_111950); t279988->put(NM(930), get(get(self, NM(377), SITE(184676)), NM(930), SITE(184677))); Value{t279988}; })}; construct(G.LastWeek_5723, t279987, uint32_t(1)); }); set(self, NM(75), t279989, SITE(184678)); t279989; });
(void)({ const Value t279992 = ({ const Value t279990[] = {({ Obj* t279991 = object(2); copyInto(t279991, app_111950); t279991->put(NM(930), get(get(self, NM(377), SITE(184679)), NM(930), SITE(184680))); Value{t279991}; })}; construct(G.WeekCard_5765, t279990, uint32_t(1)); }); set(self, NM(966), t279992, SITE(184681)); t279992; });
(void)({ const Value t279995 = ({ const Value t279993[] = {({ Obj* t279994 = object(3); copyInto(t279994, app_111950); t279994->put(NM(930), get(get(self, NM(377), SITE(184682)), NM(930), SITE(184683))); t279994->put(NM(1867), Value(function(w21481, "count", 1, {el2_111949}, 2))); Value{t279994}; })}; construct(G.Tin_5701, t279993, uint32_t(1)); }); set(self, NM(1785), t279995, SITE(184684)); t279995; });
(void)({ const Value t279998 = ({ const Value t279996[] = {el2_111949, ({ Obj* t279997 = object(9); copyInto(t279997, app_111950); t279997->put(NM(245), G.h3_5857); t279997->put(NM(930), get(get(self, NM(377), SITE(184685)), NM(930), SITE(184686))); t279997->put(NM(2047), Value(function(w21482, "ctx", 0, {self}, 2))); t279997->put(NM(872), Value(function(w21483, "me", 0, {self}, 2))); t279997->put(NM(2044), Value(function(w21484, "scene", 1, {self}, 2))); t279997->put(NM(1351), Value(function(w21485, "after", 2, {self}, 2))); t279997->put(NM(885), Value(function(w21486, "done", 2, {self}, 2))); t279997->put(NM(2324), Value(function(w21487, "closed", 0, {self}, 2))); Value{t279997}; })}; construct(G.StoryView_5849, t279996, uint32_t(2)); }); set(self, NM(2388), t279998, SITE(184687)); t279998; });
(void)({ const Value t279999 = get(el2_111949, NM(18), SITE(184688)); ({ const Value t280000[] = {TX(4572)}; invoke(t279999, NM(247), SITE(184689), t280000, uint32_t(1)); }); });
(void)({ const Value t280001 = el2_111949; ({ const Value t280002[] = {TX(4449), Value(function(w21488, "", 1, {self}, 2))}; invoke(t280001, NM(2402), SITE(184690), t280002, uint32_t(2)); }); });
(void)({ const Value t280003[] = {TX(18312), Value(function(w21489, "", 0, {el2_111949, self}, 2))}; call(global(NM(2402), SITE(184691)), undefined, t280003, uint32_t(2)); });
for (Walk t280004(listed({TX(4851), TX(4853), TX(4854), TX(18313)})); t280004.next();) { Value n3_111965 = t280004.now();
(void)({ const Value t280005 = el2_111949; ({ const Value t280006[] = {n3_111965, Value(function(w21490, "", 1, {n3_111965, app_111950}, 2)), Value(true)}; invoke(t280005, NM(2402), SITE(184692), t280006, uint32_t(3)); }); });
}
return self;
}
// race 177248
Value w21520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_112017 = f5403(get(self, NM(77), SITE(185114)));
if (!truthy(run9_112017)) {
return undefined;
}
(void)({ const Value t280398 = self; invoke(t280398, NM(2158), SITE(185115), nullptr, uint32_t(0)); });
(void)({ const Value t280399 = listed({TX(2937)}); set(self, NM(53), t280399, SITE(185116)); t280399; });
(void)({ const Value t280400 = get(self, NM(3587), SITE(185117)); ({ const Value t280401[] = {run9_112017, made(SHAPE(2927), {Value(function(w21521, "began", 0, {self}, 2)), Value(function(w21522, "done", 1, {self}, 2))})}; invoke(t280400, NM(1826), SITE(185118), t280401, uint32_t(2)); }); });
return undefined;
}
// function 177348
Value w21535(const Call& c) { Globals& G = *now_; (void)c;   const Value e_112039 = c.fn->held_()[0];  Value w_112054 = c[0]; 
return ({ const Value t280589 = ({ const Value t280587 = element(element(get(({ Value t280586 = G.KITS_94; element(t280586, get(e_112039, NM(1124), SITE(185378))); }), NM(1952), SITE(185379)), w_112054), 0.0); ({ const Value t280588[] = {TX(2853)}; invoke(t280587, NM(20), SITE(185380), t280588, uint32_t(1)); }); }); ({ const Value t280590[] = {Value(function(w21536, "", 1, {e_112039}, 2))}; invoke(t280589, NM(319), SITE(185381), t280590, uint32_t(1)); }); });
}
// function 177664
Value w21675(const Call& c) { (void)c;     const Value t281596 = listOf(c[0]); Value w_112363 = element(t281596, 0.0); 
return w_112363;
}
// pro 178701
Value w21767(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5970, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_5897, NM(957), SITE(187063)), NM(954), SITE(187064)))));
}
// aUp 178989
Value w21811(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_6033 == 1.0)) {
(void)({ const Value t282516 = G.host3_5878; ({ const Value t282517[] = {TX(2777), made(SHAPE(1090), {Value(6.0), Value(0.0)})}; invoke(t282516, NM(2366), SITE(187248), t282517, uint32_t(2)); }); });
}
if ((G.holdA_6033 == 5.0)) {
(void)call(G.handUp_6002, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_6033 = 0.0);
return undefined;
}
// distance 179427
Value w21892(const Call& c) { Globals& G = *now_; (void)c;     Value name_112610 = c[0]; 
return ((!looseEqual(({ Value t282837; t282837 = ({ const Value t282838 = G.place8_5900; if (t282838.none()) goto L282836; get(t282838, NM(310), SITE(187576)); }); L282836: t282837; }), null) && equal(get(G.S36_5897, NM(1047), SITE(187577)), TX(38))) ? glue({TX(18721), name_112610, TX(18722), get(({ Value t282830 = G.DIST2_24; element(t282830, get(G.place8_5900, NM(310), SITE(187570))); }), NM(64), SITE(187571)), TX(2807), (truthy(get(G.place8_5900, NM(3835), SITE(187572))) ? TX(18723) : TX(18724)), TX(18430)}) : ({ const Value t282831[] = {TX(2486), name_112610, ({ const Value t282834 = ({ const Value t282832 = G.DIST2_24; ({ const Value t282833[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t282832, NM(226), SITE(187573), t282833, uint32_t(2)); }); }); ({ const Value t282835[] = {Value(function(w21893, "", 1, {}, 2))}; invoke(t282834, NM(16), SITE(187574), t282835, uint32_t(1)); }); }), get(G.S36_5897, NM(1360), SITE(187575))}; call(G.ask_6106, undefined, t282831, uint32_t(4)); }));
}
// function 179429
Value w21896(const Call& c) { (void)c;     Value c2_112613 = c[0]; 
return glue({TX(13947), ({ const Value t282846 = c2_112613; ({ const Value t282847[] = {Value(0.0)}; invoke(t282846, NM(166), SITE(187592), t282847, uint32_t(1)); }); }), TX(1441)});
}
// function 179442
Value w21906(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_112624 = c.fn->held_()[0]; const Value m3_112623 = c.fn->held_()[1];  Value k_112628 = c[0]; 
const Value t282911 = listOf(({ const Value t282909 = G.RULES_4278; ({ const Value t282910[] = {Value(function(w21907, "", 1, {k_112628}, 2))}; invoke(t282909, NM(370), SITE(187665), t282910, uint32_t(1)); }); })); Value name_112629 = element(t282911, 1.0); Value o_112630 = element(t282911, 2.0); Value note2_112631 = element(t282911, 4.0);
return ({ const Value t282912[] = {add(TX(18708), k_112628), name_112629, ((equal(k_112628, TX(55)) && equal(get(G.S36_5897, NM(1047), SITE(187668)), TX(38))) ? ({ const Value t282915 = ({ const Value t282913 = o_112630; ({ const Value t282914[] = {Value(function(w21908, "", 2, {}, 2))}; invoke(t282913, NM(16), SITE(187666), t282914, uint32_t(1)); }); }); ({ const Value t282916[] = {Value(1.0)}; invoke(t282915, NM(226), SITE(187667), t282916, uint32_t(1)); }); }) : o_112630), (equal(k_112628, TX(55)) ? call(G.boxNow_5970, undefined, nullptr, uint32_t(0)) : element(get(G.S36_5897, NM(2375), SITE(187669)), k_112628)), add(note2_112631, (truthy(({ const Value t282917 = fr_112624; ({ const Value t282918[] = {k_112628}; invoke(t282917, NM(292), SITE(187670), t282918, uint32_t(1)); }); })) ? TX(18790) : TX(2))), (truthy(({ const Value t282919 = m3_112623; ({ const Value t282920[] = {k_112628}; invoke(t282919, NM(292), SITE(187671), t282920, uint32_t(1)); }); })) ? TX(4910) : TX(2))}; call(G.ask_6106, undefined, t282912, uint32_t(6)); });
}
// function 179466
Value w21922(const Call& c) { (void)c;     Value e_112651 = c[0]; 
return glue({get(e_112651, NM(64), SITE(187822)), TX(2726), get(e_112651, NM(489), SITE(187823)), TX(220), get(e_112651, NM(411), SITE(187824))});
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)f26, "peoples.js:70 wear2"},
{(const void*)f36, "townfolk.js:31 one"},
{(const void*)f46, "townfolk.js:50 h4"},
{(const void*)f185, "waterface.js:36 path4"},
{(const void*)f239, "alpsview.js:13 chalet"},
{(const void*)f278, "germanyland.js:81 hut2"}, {(const void*)w278, "germanyland.js:81 hut2"},
{(const void*)f326, "road.js:89 high4"}, {(const void*)w326, "road.js:89 high4"},
{(const void*)f374, "road.js:19 has9"},
{(const void*)w406, "road.js:49 function"},
{(const void*)w459, "road.js:215 sky"},
{(const void*)w480, "roadfine.js:50 function"},
{(const void*)f579, "figure.js:200 rect"},
{(const void*)w691, "fauna.js:182 function"},
{(const void*)w732, "wildkin.js:17 ring"},
{(const void*)f738, "wildkin.js:38 go4"},
{(const void*)w793, "stationroom.js:71 r"},
{(const void*)w908, "restplace.js:44 function"},
{(const void*)f922, "restplace.js:63 tree"},
{(const void*)w967, "stationlocal.js:64 when"},
{(const void*)w973, "stationlocal.js:65 function"},
{(const void*)w988, "stationlocal.js:74 function"},
{(const void*)g1006, "stationlocal.js:92 function"}, {(const void*)w1006, "stationlocal.js:92 function"},
{(const void*)w1056, "stationlocal.js:124 function"},
{(const void*)g1086, "stationlocal.js:135 function"}, {(const void*)w1086, "stationlocal.js:135 function"},
{(const void*)g1143, "stationwild.js:12 function"}, {(const void*)w1143, "stationwild.js:12 function"},
{(const void*)w1150, "stationwild.js:17 function"},
{(const void*)g1169, "stationwild.js:24 function"}, {(const void*)w1169, "stationwild.js:24 function"},
{(const void*)w1200, "stationwild.js:39 function"},
{(const void*)w1209, "stationwild.js:40 function"},
{(const void*)w1218, "stationwild.js:47 function"},
{(const void*)g1273, "stationwild.js:63 function"}, {(const void*)w1273, "stationwild.js:63 function"},
{(const void*)g1301, "stationrest.js:50 function"}, {(const void*)w1301, "stationrest.js:50 function"},
{(const void*)g1420, "stationplays.js:26 pickup"}, {(const void*)w1420, "stationplays.js:26 pickup"},
{(const void*)w1580, "carforms.js:384 function"},
{(const void*)f1698, "carart.js:1364 wash4"},
{(const void*)w1760, "cloudpaint.js:100 function"},
{(const void*)f2226, "roadview.js:668 guards"},
{(const void*)w2231, "roadview.js:671 function"},
{(const void*)f2544, "nevadaview.js:313 fronts4"}, {(const void*)w2544, "nevadaview.js:313 fronts4"},
{(const void*)f2563, "nevadaland.js:45 whitering"},
{(const void*)f2569, "nevadaland.js:51 crust"},
{(const void*)w2701, "africahouses.js:23 tinhouse"},
{(const void*)w2734, "africaview.js:88 function"},
{(const void*)f2780, "stalls.js:43 sack2"},
{(const void*)f2802, "africamarket.js:90 r"}, {(const void*)w2802, "africamarket.js:90 r"},
{(const void*)w2858, "asiaview.js:163 function"},
{(const void*)f2909, "asiaplaces.js:78 either3"},
{(const void*)f3009, "floridaview.js:106 pools"},
{(const void*)w3222, "mooncity.js:115 function"},
{(const void*)f3232, "mooncity.js:128 works"}, {(const void*)w3232, "mooncity.js:128 works"},
{(const void*)f3285, "mooncity.js:188 farWall"},
{(const void*)w3287, "mooncity.js:188 function"},
{(const void*)f3328, "mooncity.js:246 census"},
{(const void*)f3439, "dreamview.js:42 r"},
{(const void*)f3480, "japankit.js:123 fuji"},
{(const void*)f3499, "japankit.js:158 wob"},
{(const void*)f3633, "japantokyo.js:225 wetlight"},
{(const void*)w3641, "japantokyo.js:231 function"},
{(const void*)f3758, "coarse.js:13 h4"},
{(const void*)f3777, "coarse.js:52 W9"},
{(const void*)f3845, "bridges.js:12 Q4"},
{(const void*)w3857, "bridges.js:43 function"},
{(const void*)w3887, "earth.js:40 function"},
{(const void*)w3908, "earth.js:68 function"},
{(const void*)w3986, "steam.js:9 function"},
{(const void*)w4032, "borewall.js:8 function"},
{(const void*)f4082, "sites.js:294 bush2"},
{(const void*)w4198, "form3.js:28 function"},
{(const void*)f4218, "form3.js:81 order"},
{(const void*)f4242, "form3.js:145 hw"},
{(const void*)w4466, "meet.js:56 function"},
{(const void*)w4494, "meet.js:122 function"},
{(const void*)f4536, "tokyo.js:40 poles2"},
{(const void*)w4620, "skin.js:30 function"},
{(const void*)w4621, "skin.js:32 function"},
{(const void*)w4658, "solid.js:23 function"},
{(const void*)f4724, "solid.js:74 fore2"},
{(const void*)w4747, "solid.js:79 wide"},
{(const void*)f4764, "solid.js:93 P15"},
{(const void*)f4766, "solid.js:95 quad2"},
{(const void*)w4784, "solid.js:123 function"},
{(const void*)w4797, "solid.js:136 rim4"},
{(const void*)w4962, "room.js:84 function"},
{(const void*)w4969, "sides.js:11 draw"},
{(const void*)f5099, "builder.js:62 fell"}, {(const void*)w5099, "builder.js:62 fell"},
{(const void*)f5195, "builder.js:95 seen2"}, {(const void*)w5195, "builder.js:95 seen2"},
{(const void*)w5298, "career.js:363 pjob"},
{(const void*)w5373, "career.js:716 function"},
{(const void*)w5451, "career.js:898 function"},
{(const void*)w5540, "shoprudy.js:34 function"},
{(const void*)w5569, "shoprudy.js:48 function"},
{(const void*)w5638, "shopunder.js:49 at"},
{(const void*)w5658, "shopollie.js:66 function"},
{(const void*)f5676, "shopollie.js:88 garden2"},
{(const void*)w5733, "shopdrive.js:37 function"},
{(const void*)w5846, "shopshed.js:31 function"},
{(const void*)w5995, "shopshed.js:280 function"},
{(const void*)f5996, "shopshed.js:283 mostly"},
{(const void*)w6000, "shopshed.js:287 function"},
{(const void*)w6111, "shopacts.js:111 at"},
{(const void*)w6115, "shopacts.js:123 function"},
{(const void*)w6117, "shopacts.js:131 at"},
{(const void*)w6170, "shopdeal.js:27 function"},
{(const void*)w6190, "shopdeal.js:100 function"},
{(const void*)w6205, "shopdeal.js:115 function"},
{(const void*)w6270, "storynear.js:73 function"},
{(const void*)f6313, "main.js:108 newRun"},
{(const void*)w6323, "main.js:189 function"},
{(const void*)w6339, "main.js:335 function"},
{(const void*)w6405, "clocks.js:1 tank"},
{(const void*)w6472, "draw.js:169 lens"},
{(const void*)w6490, "draw.js:186 function"},
{(const void*)w6491, "draw.js:187 function"},
{(const void*)w6586, "dials2.js:89 live"},
{(const void*)w6599, "dials2.js:133 live"},
{(const void*)w6727, "dials2.js:443 back"},
{(const void*)w6791, "dials.js:117 function"},
{(const void*)w6910, "dials.js:363 back"},
{(const void*)w6948, "dials.js:411 function"},
{(const void*)w6971, "dials.js:428 function"},
{(const void*)w6983, "dials.js:445 cell"},
{(const void*)w7225, "beat.js:12 tick"},
{(const void*)w7309, "shelter.js:18 den"},
{(const void*)w7351, "townfolk.js:14 glowOf2"},
{(const void*)w7415, "form.js:40 arc"},
{(const void*)w7479, "germanyview.js:52 whiteship"},
{(const void*)w7480, "germanyview.js:57 rowers"},
{(const void*)w7492, "germanyview.js:86 function"},
{(const void*)w7503, "germanyview.js:89 fill"},
{(const void*)w7511, "germanyview.js:100 function"},
{(const void*)f7653, "pumproofs.js:63 warm16"},
{(const void*)f7658, "pumproofs.js:68 rim4"},
{(const void*)w7683, "germanystation.js:57 function"},
{(const void*)w7763, "alpsview.js:79 function"},
{(const void*)f7933, "germanyland.js:37 tr"},
{(const void*)f7934, "germanyland.js:37 W9"},
{(const void*)w8019, "germanyregions.js:75 function"},
{(const void*)w8118, "road.js:7 function"},
{(const void*)w8150, "roadfine.js:56 limb"},
{(const void*)w8207, "roadhorn.js:68 function"},
{(const void*)w8262, "roadfast.js:77 function"},
{(const void*)w8310, "roadknown.js:9 function"},
{(const void*)w8419, "roadround.js:14 sees"},
{(const void*)w8442, "traffic.js:32 home"},
{(const void*)w8568, "figure.js:82 heavy"},
{(const void*)w8600, "figure.js:114 slap"},
{(const void*)w8645, "fauna.js:118 function"},
{(const void*)w8756, "roadyard.js:66 function"},
{(const void*)w8825, "stationkinds.js:90 function"},
{(const void*)g9012, "stationplays.js:93 function"}, {(const void*)w9012, "stationplays.js:93 function"},
{(const void*)w9159, "stationlife.js:125 function"},
{(const void*)w9207, "stationlife.js:179 function"},
{(const void*)w9289, "stationlife.js:263 can"},
{(const void*)w9441, "carvents.js:42 function"},
{(const void*)w9471, "carart.js:1311 function"},
{(const void*)w9573, "shopthings.js:1 laptop"},
{(const void*)w9588, "shopthings.js:1 television"},
{(const void*)w9714, "cloudpaint.js:64 function"},
{(const void*)w9761, "cloudpaint.js:182 function"},
{(const void*)w9876, "wild.js:69 parasol"},
{(const void*)w10057, "shopthings.js:105 can"},
{(const void*)w10067, "shopthings.js:115 extinguisher"},
{(const void*)w10148, "shopwrecks.js:108 still"},
{(const void*)w10213, "light.js:47 function"},
{(const void*)w10281, "roadview.js:131 crown"},
{(const void*)w10300, "roadview.js:151 turning"},
{(const void*)f10474, "alpsland.js:35 at15"},
{(const void*)w10609, "tow.js:17 function"},
{(const void*)w10752, "nevadaview.js:298 wagons"},
{(const void*)w10775, "nevadaland.js:6 function"},
{(const void*)w10842, "nevadaland.js:182 function"},
{(const void*)w10976, "nevadasights.js:94 function"},
{(const void*)w10993, "nevadasights.js:114 function"},
{(const void*)w11173, "nevadalittles.js:162 function"},
{(const void*)f11232, "nevadacity.js:78 big3"},
{(const void*)f11243, "nevadacity.js:101 wing3"},
{(const void*)w11253, "nevadacity.js:121 rafts"},
{(const void*)w11276, "nevada.js:91 function"},
{(const void*)w11367, "africalittles.js:31 zebras"},
{(const void*)w11436, "africalittles.js:77 function"},
{(const void*)w11447, "africalittles.js:89 bigfive"},
{(const void*)f11482, "africaview.js:30 herd"},
{(const void*)w11535, "africaview.js:73 function"},
{(const void*)f11542, "africaview.js:81 q2"},
{(const void*)w11679, "asiaview.js:33 set7"},
{(const void*)w11709, "asiaview.js:61 bamboo"},
{(const void*)w11736, "asiaview.js:206 washing"},
{(const void*)w11834, "asiaview.js:426 function"},
{(const void*)w11897, "asiaplaces.js:185 function"},
{(const void*)w12007, "africaplaces.js:144 viewstalls"},
{(const void*)w12023, "africaplaces.js:162 squarefire"},
{(const void*)w12059, "africaplaces.js:205 function"},
{(const void*)w12262, "asia.js:78 ground"},
{(const void*)w12266, "asia.js:94 species"},
{(const void*)w12479, "floridaplaces.js:11 function"},
{(const void*)w12713, "florida.js:51 function"},
{(const void*)w12808, "moonstamp.js:23 windows"},
{(const void*)w12840, "moonstamp.js:75 pipes"},
{(const void*)w12869, "moontown.js:43 sport"},
{(const void*)w12902, "moontown.js:75 ball3"},
{(const void*)w12946, "mooncity.js:6 span3"},
{(const void*)w12968, "mooncity.js:24 function"},
{(const void*)w13114, "moonstation.js:48 glass"},
{(const void*)w13119, "moonstation.js:64 function"},
{(const void*)w13137, "moonrest.js:48 room4"},
{(const void*)w13144, "dreamview.js:15 tone_"},
{(const void*)w13153, "dreamview.js:54 behind5"},
{(const void*)w13235, "japankit.js:15 higan"},
{(const void*)w13264, "japankit.js:51 function"},
{(const void*)w13279, "japankit.js:85 curtain"},
{(const void*)w13316, "japankit.js:187 fadeAt"},
{(const void*)w13322, "japantokyo.js:10 lookAt2"},
{(const void*)w13355, "japantokyo.js:156 alley"},
{(const void*)w13414, "japanplaces.js:33 function"},
{(const void*)w13422, "japanplaces.js:40 toriipath"},
{(const void*)w13436, "japanplaces.js:52 swanboats"},
{(const void*)w13533, "japanlittles.js:68 egrets"},
{(const void*)w13666, "japan.js:23 lake3"},
{(const void*)w13680, "japan.js:65 species"},
{(const void*)w13688, "japan.js:91 function"},
{(const void*)w13727, "stamps.js:24 function"},
{(const void*)w13733, "stamps.js:30 function"},
{(const void*)w14056, "sites.js:213 build"},
{(const void*)w14088, "sites.js:308 puffs3"},
{(const void*)f14244, "moon.js:101 E2"},
{(const void*)w14252, "moon.js:112 function"},
{(const void*)w14270, "moon.js:126 function"},
{(const void*)w14363, "moon.js:165 lake"},
{(const void*)f14368, "moon.js:167 at15"}, {(const void*)w14368, "moon.js:167 at15"},
{(const void*)w14610, "scene.js:66 calm"},
{(const void*)w14756, "scene.js:227 function"},
{(const void*)w14771, "scene.js:238 function"},
{(const void*)w14775, "scene.js:240 function"},
{(const void*)w14777, "scene.js:240 o"},
{(const void*)w14817, "scene.js:290 function"},
{(const void*)w14845, "scene.js:316 function"},
{(const void*)w14863, "scene.js:358 land2"},
{(const void*)w15001, "traffic.js:24 drv"},
{(const void*)w15124, "traffic.js:283 lid"},
{(const void*)w15180, "traffic.js:371 nose"},
{(const void*)w15250, "traffic.js:500 back"},
{(const void*)w15275, "traffic.js:543 bars2"},
{(const void*)w15449, "young.js:5 once2"},
{(const void*)w15665, "icons.js:174 rear"},
{(const void*)w15744, "cars3.js:182 front"},
{(const void*)w15746, "cars3.js:200 dash"},
{(const void*)f15755, "cars3.js:291 X"},
{(const void*)w15758, "cars3.js:316 bonnet"},
{(const void*)w15791, "cars2.js:170 function"},
{(const void*)w15801, "cars2.js:246 bonnet"},
{(const void*)w15849, "hoods.js:7 dim13"},
{(const void*)w15860, "hoods.js:22 slits"},
{(const void*)w15898, "hoods.js:81 draw"},
{(const void*)w15963, "out.js:36 at10"},
{(const void*)w15964, "out.js:37 rounded"},
{(const void*)w16130, "folk.js:21 outline"},
{(const void*)w16160, "rubber.js:8 clear"},
{(const void*)w16183, "others.js:38 rolls"},
{(const void*)w16320, "view.js:115 put7"},
{(const void*)w16356, "room.js:27 high"},
{(const void*)w16385, "room.js:60 sail"},
{(const void*)w16457, "cars3.js:2 crank4"},
{(const void*)w16484, "cab.js:9 upright3"},
{(const void*)w16581, "scene.js:89 function"},
{(const void*)w16754, "scene.js:684 rings"},
{(const void*)w16767, "crash.js:15 on"},
{(const void*)f16790, "crash.js:95 sh3"},
{(const void*)w17071, "crowd.js:249 drop"},
{(const void*)w17104, "crowd.js:302 mix"},
{(const void*)w17269, "surroundlife.js:173 function"},
{(const void*)w17271, "surroundlife.js:175 function"},
{(const void*)w17304, "surroundlife.js:206 open7"},
{(const void*)w17327, "surroundlife.js:211 function"},
{(const void*)w17503, "surround.js:215 cast"},
{(const void*)g17574, "station.js:42 load"}, {(const void*)w17574, "station.js:42 load"},
{(const void*)w17680, "radio.js:29 set"},
{(const void*)w17710, "announcer.js:29 function"},
{(const void*)w17744, "announcer.js:70 function"},
{(const void*)w17768, "announcer.js:91 function"},
{(const void*)w17834, "stage.js:72 says"},
{(const void*)w17895, "venue.js:35 only"},
{(const void*)w17941, "venue.js:107 function"},
{(const void*)f18024, "roaddock.js:47 to"},
{(const void*)w18030, "roadaid.js:10 constructor"},
{(const void*)f18152, "tour.js:206 filling"},
{(const void*)w18167, "tour.js:234 function"},
{(const void*)w18255, "pad.js:26 constructor"},
{(const void*)w18280, "pad.js:57 letGo"},
{(const void*)w18317, "story.js:38 then"},
{(const void*)w18327, "story.js:57 none"},
{(const void*)w18401, "story.js:199 tease"},
{(const void*)w18418, "story.js:234 then"},
{(const void*)w18465, "story.js:305 then"},
{(const void*)w18475, "story.js:321 log"},
{(const void*)w18541, "story.js:432 log"},
{(const void*)w18655, "career.js:209 die"},
{(const void*)w18685, "career.js:246 ready6"},
{(const void*)w18775, "career.js:485 function"},
{(const void*)w18789, "career.js:489 text"},
{(const void*)w18918, "career.js:595 function"},
{(const void*)w18958, "career.js:640 mixJob"},
{(const void*)w19051, "career.js:967 function"},
{(const void*)w19107, "career.js:1016 function"},
{(const void*)w19111, "career.js:1016 function"},
{(const void*)w19113, "career.js:1017 function"},
{(const void*)w19228, "careerrun.js:86 first"},
{(const void*)w19334, "shopmarta.js:33 function"},
{(const void*)w19454, "shopollie.js:81 function"},
{(const void*)w19484, "shopollie.js:107 function"},
{(const void*)w19543, "shopollie.js:181 function"},
{(const void*)w19583, "shophome.js:1 LIVE"},
{(const void*)w19832, "shopshed.js:57 function"},
{(const void*)w19949, "shopacts.js:169 function"},
{(const void*)w19979, "shoplife.js:21 function"},
{(const void*)w20017, "shoplife.js:32 function"},
{(const void*)w20048, "shoplife.js:41 at"},
{(const void*)w20063, "shoplife.js:46 function"},
{(const void*)w20148, "shopsound.js:33 function"},
{(const void*)w20173, "shop.js:14 function"},
{(const void*)w20220, "shop.js:62 see"},
{(const void*)w20317, "shopview.js:45 function"},
{(const void*)w20362, "shopdeal.js:60 function"},
{(const void*)w20395, "shopbig.js:57 function"},
{(const void*)w20539, "firstevening.js:7 rng8"},
{(const void*)w20545, "firstevening.js:29 curve5"},
{(const void*)w20596, "firstevening.js:137 glass"},
{(const void*)w20614, "firstevening.js:163 mug"},
{(const void*)w20774, "weekcard.js:30 smoke5"},
{(const void*)w20822, "weekcard.js:94 function"},
{(const void*)w20893, "weekcard.js:140 lock"},
{(const void*)w21014, "storyart.js:29 flagline"},
{(const void*)w21052, "storyart.js:63 function"},
{(const void*)w21225, "storyart.js:163 boards10"},
{(const void*)w21371, "storyart.js:219 sweet"},
{(const void*)w21419, "storyart.js:252 choose"},
{(const void*)w21445, "storyview.js:43 function"},
{(const void*)w21456, "storyview.js:65 point"},
{(const void*)w21476, "careerview.js:68 constructor"},
{(const void*)w21520, "careerview.js:122 race"},
{(const void*)w21535, "careerview.js:141 function"},
{(const void*)w21675, "storyvoice.js:24 function"},
{(const void*)w21767, "main.js:248 pro"},
{(const void*)w21811, "main.js:286 aUp"},
{(const void*)w21892, "main.js:355 distance"},
{(const void*)w21896, "main.js:357 function"},
{(const void*)w21906, "main.js:367 function"},
{(const void*)w21922, "main.js:376 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
