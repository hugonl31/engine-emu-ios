#include "game.hpp"
// figure 7922
Value f33(Value c2_6368, Value x_6369, Value y_6370, Value m3_6371, Value o_6372) { Globals& G = *now_; if (missing(o_6372)) o_6372 = Value(object()); 
Value k_6373 = ({ const Value t280 = get(o_6372, NM(88), SITE(198)); truthy(t280) ? t280 : Value(1.0); }); double M6_6374 = (num(m3_6371) * num(k_6373)); double w_6375 = (1.0 / M6_6374); Value t_6376 = ({ const Value t282 = ({ const Value t281 = get(o_6372, NM(89), SITE(199)); !t281.none() ? t281 : get(o_6372, NM(90), SITE(200)); }); !t282.none() ? t282 : Value(0.0); }); Value tint4_6377 = ({ const Value t283 = get(o_6372, NM(91), SITE(201)); truthy(t283) ? t283 : Value(function(w34, "", 1, {}, 2)); }); Value line8_6378 = ({ const Value t284 = get(o_6372, NM(92), SITE(202)); truthy(t284) ? t284 : TX(46); }); bool going2_6379 = ({ Value t285 = get(o_6372, NM(93), SITE(203)); !equal(t285, ({ 0.0; undefined; })); }); Value P14_6380 = ({ Obj* t286 = object(3); copyInto(t286, ({ const Value t289 = ({ const Value t288 = ({ Value t287 = G.POSES_253; element(t287, get(o_6372, NM(94), SITE(204))); }); truthy(t288) ? t288 : get(G.POSES_253, NM(95), SITE(205)); }); ({ const Value t290[] = {t_6376, o_6372}; call(t289, undefined, t290, uint32_t(2)); }); })); copyInto(t286, (truthy(get(o_6372, NM(98), SITE(208))) ? made(SHAPE(3), {get(o_6372, NM(98), SITE(206)), get(o_6372, NM(98), SITE(207))}) : Value(0.0))); copyInto(t286, get(o_6372, NM(99), SITE(209))); Value{t286}; }); bool big3_6381 = (M6_6374 > 9.0);
if (going2_6379) {
{
Value a2_6419 = get(o_6372, NM(93), SITE(210)); Value s2_6420 = ({ const Value t291[] = {a2_6419}; call(G.sin_238, undefined, t291, uint32_t(1)); }); double run9_6421 = (truthy(get(o_6372, NM(100), SITE(211))) ? 1.0 : 0.0);

(void)({ const Value t292 = listed({f35(a2_6419, run9_6421), f35(add(a2_6419, G.PI2_243), run9_6421)}); set(P14_6380, NM(101), t292, SITE(212)); t292; });
(void)({ const double t296 = (({ Value t295 = ({ const Value t293 = get(o_6372, NM(102), SITE(213)); truthy(t293) ? t293 : Value(0.9); }); (num(t295) - (0.02 * num(({ const Value t294[] = {s2_6420}; call(G.abs_240, undefined, t294, uint32_t(1)); })))); }) - (truthy(run9_6421) ? 0.04 : 0.0)); set(P14_6380, NM(103), Value(t296), SITE(214)); t296; });
(void)({ const double t299 = (truthy(run9_6421) ? (0.06 * num(({ const Value t297[] = {({ const Value t298[] = {a2_6419}; call(G.cos_239, undefined, t298, uint32_t(1)); })}; call(G.abs_240, undefined, t297, uint32_t(1)); }))) : 0.0); set(P14_6380, NM(104), Value(t299), SITE(215)); t299; });
(void)({ const double t300 = 0.0; set(P14_6380, NM(105), Value(t300), SITE(216)); t300; });
(void)({ const double t301 = 0.0; set(P14_6380, NM(106), Value(t301), SITE(217)); t301; });
(void)({ const double t302 = 0.0; set(P14_6380, NM(107), Value(t302), SITE(218)); t302; });
if (!truthy(get(o_6372, NM(108), SITE(219)))) {
{
(void)({ const Value t304 = (truthy(run9_6421) ? listed({Value((0.18 - (0.2 * num(s2_6420)))), Value(((-0.22) + (0.08 * num(s2_6420))))}) : listed({Value(((-0.02) - (num(s2_6420) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t303[] = {s2_6420}; call(G.abs_240, undefined, t303, uint32_t(1)); })))))})); set(P14_6380, NM(96), t304, SITE(220)); t304; });
(void)({ const Value t306 = (truthy(run9_6421) ? listed({Value((0.14 + (0.2 * num(s2_6420)))), Value(((-0.22) - (0.08 * num(s2_6420))))}) : listed({Value((0.02 + (num(s2_6420) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t305[] = {s2_6420}; call(G.abs_240, undefined, t305, uint32_t(1)); })))))})); set(P14_6380, NM(97), t306, SITE(221)); t306; });
(void)({ const double t307 = (truthy(run9_6421) ? 0.24 : 0.05); set(P14_6380, NM(109), Value(t307), SITE(222)); t307; });
(void)({ const double t308 = 0.0; set(P14_6380, NM(110), Value(t308), SITE(223)); t308; });
}
} else {
(void)({ const double t310 = ((num(({ const Value t309 = get(P14_6380, NM(109), SITE(224)); truthy(t309) ? t309 : Value(0.0); })) * 0.6) + 0.04); set(P14_6380, NM(109), Value(t310), SITE(225)); t310; });
}
(void)({ const double t311 = 0.0; set(P14_6380, NM(0), Value(t311), SITE(226)); t311; });
if (truthy(get(o_6372, NM(111), SITE(227)))) {
(void)({ const Value t312 = P14_6380; const Value t314 = get(t312, NM(109), SITE(228)); const Value t315 = add(t314, Value((0.1 * num(({ const Value t316[] = {Value(0.0), s2_6420}; call(G.max_241, undefined, t316, uint32_t(2)); }))))); set(t312, NM(109), t315, SITE(229)); t315; });
}
if (truthy(get(o_6372, NM(112), SITE(230)))) {
(void)({ const Value t317 = P14_6380; const Value t319 = get(t317, NM(104), SITE(231)); const Value t320 = add(t319, Value((((truthy(run9_6421) ? 0.2 : 0.11) * num(s2_6420)) * num(s2_6420)))); set(t317, NM(104), t320, SITE(232)); t320; });
}
}
}
if (truthy(({ const Value t325 = ({ const Value t324 = ({ const Value t323 = ({ const Value t321 = G.DRINK_255; ({ const Value t322[] = {get(o_6372, NM(10), SITE(233))}; invoke(t321, NM(10), SITE(234), t322, uint32_t(1)); }); }); !truthy(t323) ? t323 : Value(!truthy(get(o_6372, NM(108), SITE(235)))); }); !truthy(t324) ? t324 : Value(!truthy(get(o_6372, NM(99), SITE(236)))); }); !truthy(t325) ? t325 : Value(less(element(get(P14_6380, NM(96), SITE(237)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t327 = listed({Value(0.27), Value(((-0.28) + (going2_6379 ? (0.02 * num(({ const Value t326[] = {Value((num(get(o_6372, NM(93), SITE(238))) * 2.0))}; call(G.sin_238, undefined, t326, uint32_t(1)); }))) : 0.0)))}); set(P14_6380, NM(96), t327, SITE(239)); t327; });
}
if (truthy(get(o_6372, NM(113), SITE(240)))) {
(void)({ const Value t328 = get(o_6372, NM(113), SITE(241)); set(P14_6380, NM(96), t328, SITE(242)); t328; });
}
if (truthy(get(o_6372, NM(114), SITE(243)))) {
(void)({ const Value t329 = get(o_6372, NM(114), SITE(244)); set(P14_6380, NM(97), t329, SITE(245)); t329; });
}
Value h4_6382 = ({ const Value t330 = get(P14_6380, NM(103), SITE(246)); !t330.none() ? t330 : Value(0.9); }); Value hx7_6383 = ({ const Value t331 = get(P14_6380, NM(0), SITE(247)); truthy(t331) ? t331 : Value(0.0); }); Value lean4_6384 = ({ const Value t332 = get(P14_6380, NM(109), SITE(248)); truthy(t332) ? t332 : Value(0.0); }); Value ls_6385 = ({ const Value t333[] = {lean4_6384}; call(G.sin_238, undefined, t333, uint32_t(1)); }); Value lc_6386 = ({ const Value t334[] = {lean4_6384}; call(G.cos_239, undefined, t334, uint32_t(1)); }); Value hip_6387 = listed({hx7_6383, h4_6382}); Value S37_6388 = listed({add(hx7_6383, Value((num(ls_6385) * 0.52))), add(h4_6382, Value((num(lc_6386) * 0.52)))}); Value tr_6390 = ({ const Value t335[] = {({ const Value t336 = get(o_6372, NM(115), SITE(249)); truthy(t336) ? t336 : TX(47); })}; call(tint4_6377, undefined, t335, uint32_t(1)); }); Value tp_6391 = ({ const Value t337[] = {({ const Value t338 = get(o_6372, NM(116), SITE(250)); truthy(t338) ? t338 : TX(48); })}; call(tint4_6377, undefined, t337, uint32_t(1)); }); Value skin2_6392 = ({ const Value t340 = ({ const Value t339 = get(o_6372, NM(117), SITE(251)); truthy(t339) ? t339 : tint4_6377; }); ({ const Value t341[] = {({ const Value t342 = get(o_6372, NM(118), SITE(252)); truthy(t342) ? t342 : TX(49); })}; call(t340, undefined, t341, uint32_t(1)); }); }); Value shoe_6393 = ({ const Value t343[] = {({ const Value t344 = get(o_6372, NM(119), SITE(253)); truthy(t344) ? t344 : TX(50); })}; call(tint4_6377, undefined, t343, uint32_t(1)); });
(void)({ const Value t345 = c2_6368; invoke(t345, NM(54), SITE(254), nullptr, uint32_t(0)); });
(void)({ const Value t346 = c2_6368; ({ const Value t347[] = {x_6369, y_6370}; invoke(t346, NM(120), SITE(255), t347, uint32_t(2)); }); });
(void)({ const Value t348 = c2_6368; ({ const Value t349[] = {Value((num(({ const Value t350 = get(o_6372, NM(121), SITE(256)); truthy(t350) ? t350 : Value(1.0); })) * M6_6374)), Value((-M6_6374))}; invoke(t348, NM(122), SITE(257), t349, uint32_t(2)); }); });
if (truthy(({ const Value t352 = ({ const Value t351 = get(P14_6380, NM(104), SITE(258)); truthy(t351) ? t351 : get(P14_6380, NM(33), SITE(259)); }); truthy(t352) ? t352 : get(o_6372, NM(123), SITE(260)); }))) {
(void)({ const Value t353 = c2_6368; ({ const Value t354[] = {Value(0.0), ({ Value t359 = ({ Value t357 = ({ const Value t355 = get(P14_6380, NM(104), SITE(261)); truthy(t355) ? t355 : Value(0.0); }); add(t357, ({ const Value t356 = get(P14_6380, NM(33), SITE(262)); truthy(t356) ? t356 : Value(0.0); })); }); add(t359, Value((num(({ const Value t358 = get(o_6372, NM(123), SITE(263)); truthy(t358) ? t358 : Value(0.0); })) / num(k_6373)))); })}; invoke(t353, NM(120), SITE(264), t354, uint32_t(2)); }); });
}
if (truthy(get(P14_6380, NM(105), SITE(265)))) {
{
(void)({ const Value t360 = c2_6368; ({ const Value t361[] = {Value(0.0), h4_6382}; invoke(t360, NM(120), SITE(266), t361, uint32_t(2)); }); });
(void)({ const Value t362 = c2_6368; ({ const Value t363[] = {Value((-num(get(P14_6380, NM(105), SITE(267)))))}; invoke(t362, NM(124), SITE(268), t363, uint32_t(1)); }); });
(void)({ const Value t364 = c2_6368; ({ const Value t365[] = {Value(0.0), Value((-num(h4_6382)))}; invoke(t364, NM(120), SITE(269), t365, uint32_t(2)); }); });
}
}
(void)({ const Value t367 = ({ const Value t366 = TX(51); set(c2_6368, NM(125), t366, SITE(270)); t366; }); set(c2_6368, NM(126), t367, SITE(271)); t367; });
Box* few_6394 = box(Value(((M6_6374 < 14.0) && !truthy(get(o_6372, NM(112), SITE(272))))));
Value got_6395 = Value(array());
Value bone2_6398 = Value(function(w44, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few_6394), 0), got_6395, c2_6368, Value(big3_6381), line8_6378, Value(w_6375)}, 2));

Value area5_6400 = Value(function(w48, "area5", 2, {c2_6368, Value(big3_6381), line8_6378, Value(w_6375), got_6395}, 2)); Value disc_6401 = Value(function(w50, "disc", 4, {Value(reinterpret_cast<uint64_t>(few_6394), 0), got_6395, c2_6368, Value(big3_6381), line8_6378, Value(w_6375)}, 2));
Value kit5_6402 = made(SHAPE(4), {c2_6368, Value(w_6375), t_6376, tint4_6377, line8_6378, bone2_6398, area5_6400, disc_6401, S37_6388, hip_6387, lean4_6384, o_6372, P14_6380, ({ const Value t368 = get(o_6372, NM(90), SITE(273)); truthy(t368) ? t368 : Value(0.0); })}); Value fat_6403 = ({ const Value t369 = get(o_6372, NM(134), SITE(274)); truthy(t369) ? t369 : Value(0.0); }); Value f3_6404 = ({ const Value t370 = get(P14_6380, NM(101), SITE(275)); truthy(t370) ? t370 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_6405 = get(o_6372, NM(135), SITE(276));

Value R3_6407 = ({ Value t371 = get(P14_6380, NM(96), SITE(277)); f36(t371, G.D_251, S37_6388); }); Value L2_6408 = ({ Value t372 = get(P14_6380, NM(97), SITE(278)); f36(t372, G.E_252, S37_6388); }); Value sleeve_6409 = (truthy(get(o_6372, NM(136), SITE(279))) ? skin2_6392 : tp_6391);
if (truthy(({ const Value t373 = get(o_6372, NM(137), SITE(280)); !truthy(t373) ? t373 : get(o_6372, NM(112), SITE(281)); }))) {
(void)({ Value t376 = listed({listed({Value(({ double t374 = (num(element(hip_6387, 0.0)) - 0.14); (t374 + (num(ls_6385) * 0.1)); })), add(h4_6382, Value(0.17))}), listed({Value((num(element(S37_6388, 0.0)) - 0.15)), Value((num(element(S37_6388, 1.0)) - 0.07))})}); f44(t376, Value(0.085), ({ const Value t375[] = {get(o_6372, NM(137), SITE(282))}; call(tint4_6377, undefined, t375, uint32_t(1)); }), few_6394, got_6395, c2_6368, big3_6381, line8_6378, w_6375); });
} else {
if (truthy(get(o_6372, NM(137), SITE(283)))) {
(void)({ Value t379 = listed({listed({Value(({ double t377 = (num(element(hip_6387, 0.0)) - 0.17); (t377 + (num(ls_6385) * 0.1)); })), add(h4_6382, Value(0.16))}), listed({Value((num(element(S37_6388, 0.0)) - 0.19)), Value((num(element(S37_6388, 1.0)) - 0.06))})}); f44(t379, Value(0.2), ({ const Value t378[] = {get(o_6372, NM(137), SITE(284))}; call(tint4_6377, undefined, t378, uint32_t(1)); }), few_6394, got_6395, c2_6368, big3_6381, line8_6378, w_6375); });
}
}
if (truthy(get(o_6372, NM(138), SITE(285)))) {
(void)({ Value t383 = listed({listed({add(element(S37_6388, 0.0), Value(0.04)), add(element(S37_6388, 1.0), Value(0.05))}), listed({Value((num(element(S37_6388, 0.0)) - 0.12)), add(element(S37_6388, 1.0), Value(0.02))}), listed({Value(({ double t381 = (num(element(S37_6388, 0.0)) - 0.34); (t381 - (0.05 * num(({ const Value t380[] = {Value((num(t_6376) * 6.0))}; call(G.sin_238, undefined, t380, uint32_t(1)); })))); })), Value((num(h4_6382) - 0.3))}), listed({add(hx7_6383, Value(0.02)), Value((num(h4_6382) - 0.36))})}); f48(t383, ({ const Value t382[] = {get(o_6372, NM(138), SITE(286))}; call(tint4_6377, undefined, t382, uint32_t(1)); }), undefined, c2_6368, big3_6381, line8_6378, w_6375, got_6395); });
}
(void)f51(element(f3_6404, 1.0), Value(true), hx7_6383, h4_6382, P14_6380, going2_6379, bone2_6398, shorts_6405, o_6372, skin2_6392, tr_6390, big3_6381, tint4_6377, shoe_6393, few_6394, got_6395, c2_6368, line8_6378, w_6375);
Value Lh_6411 = f52(L2_6408, Value(true), S37_6388, P14_6380, bone2_6398, o_6372, skin2_6392, sleeve_6409, tp_6391, big3_6381, tint4_6377, disc_6401, few_6394, got_6395, c2_6368, line8_6378, w_6375);
if (truthy(get(o_6372, NM(139), SITE(287)))) {
(void)f43(Value(function(w53, "", 0, {kit5_6402, o_6372, Lh_6411}, 2)), few_6394, got_6395, c2_6368, big3_6381, w_6375, line8_6378);
}
(void)f51(element(f3_6404, 0.0), undefined, hx7_6383, h4_6382, P14_6380, going2_6379, bone2_6398, shorts_6405, o_6372, skin2_6392, tr_6390, big3_6381, tint4_6377, shoe_6393, few_6394, got_6395, c2_6368, line8_6378, w_6375);
(void)({ Value t384 = listed({listed({hx7_6383, add(h4_6382, Value(0.02))}), listed({element(S37_6388, 0.0), Value((num(element(S37_6388, 1.0)) - 0.04))})}); f44(t384, Value((0.21 + (num(fat_6403) * 0.16))), tp_6391, few_6394, got_6395, c2_6368, big3_6381, line8_6378, w_6375); });
if (truthy(fat_6403)) {
(void)({ Value t385 = add(add(hx7_6383, Value((num(ls_6385) * 0.16))), Value(0.05)); Value t386 = add(h4_6382, Value(0.16)); f50(t385, t386, Value((0.13 + (num(fat_6403) * 0.09))), tp_6391, Value(false), few_6394, got_6395, c2_6368, big3_6381, line8_6378, w_6375); });
}
Value ts_6412 = (truthy(get(o_6372, NM(112), SITE(289))) ? ({ const Value t387[] = {get(o_6372, NM(140), SITE(288))}; call(tint4_6377, undefined, t387, uint32_t(1)); }) : tr_6390); Value U2_6413 = get(o_6372, NM(112), SITE(290));
if (truthy(({ const Value t388 = U2_6413; !truthy(t388) ? t388 : Value(big3_6381); }))) {
{
if (truthy(get(U2_6413, NM(141), SITE(291)))) {
(void)({ Value t392 = listed({listed({Value(({ Value t389 = element(S37_6388, 0.0); (num(t389) - (num(ls_6385) * 0.08)); })), Value(({ Value t390 = element(S37_6388, 1.0); (num(t390) - (0.1 * num(lc_6386))); }))}), listed({element(S37_6388, 0.0), Value((num(element(S37_6388, 1.0)) - 0.03))})}); double t393 = (0.19 + (num(fat_6403) * 0.1)); f46(t392, t393, ({ const Value t391[] = {get(U2_6413, NM(141), SITE(292))}; call(tint4_6377, undefined, t391, uint32_t(1)); }), c2_6368, w_6375); });
}
if (truthy(get(U2_6413, NM(142), SITE(293)))) {
for (Walk t394(listed({Value(0.16), Value(0.27), Value(0.38)})); t394.next();) { Value e_6480 = t394.now();
(void)f46(listed({listed({Value((num(add(hx7_6383, Value((num(ls_6385) * num(e_6480))))) - 0.09)), add(h4_6382, Value((num(lc_6386) * num(e_6480))))}), listed({add(add(hx7_6383, Value((num(ls_6385) * num(e_6480)))), Value(0.1)), add(h4_6382, Value((num(lc_6386) * num(e_6480))))})}), (0.7 * w_6375), line8_6378, c2_6368, w_6375);
}
}
if (truthy(get(U2_6413, NM(143), SITE(294)))) {
(void)f46(listed({listed({Value((num(hx7_6383) - 0.1)), add(h4_6382, Value(0.02))}), listed({add(hx7_6383, Value(0.12)), add(h4_6382, Value(0.02))})}), 0.03, tr_6390, c2_6368, w_6375);
}
}
}
if (truthy(get(o_6372, NM(144), SITE(295)))) {
{
double n4_6481 = (truthy(get(P14_6380, NM(106), SITE(296))) ? 0.0 : 1.0); Value ft_6482 = ({ const Value t395 = f3_6404; ({ const Value t396[] = {Value(function(w54, "", 1, {}, 2))}; invoke(t395, NM(41), SITE(297), t396, uint32_t(1)); }); }); Value l_6483 = get(o_6372, NM(144), SITE(298));
if (less(h4_6382, Value(0.7), 0)) {
(void)f48(listed({listed({Value((num(hx7_6383) - 0.12)), add(h4_6382, Value(0.1))}), listed({add(hx7_6383, Value(0.1)), add(h4_6382, Value(0.1))}), listed({Value((num(({ Arr* t397 = array(1); spread(t397, ft_6482); const Value t397r = call(G.max_241, undefined, t397->a, uint32_t(t397->n)); keep(t397); t397r; })) - 0.02)), Value((num(h4_6382) - 0.02))}), listed({Value((num(({ Arr* t398 = array(1); spread(t398, ft_6482); const Value t398r = call(G.max_241, undefined, t398->a, uint32_t(t398->n)); keep(t398); t398r; })) - 0.02)), ({ const Value t399[] = {Value(0.06), Value((num(h4_6382) - 0.34))}; call(G.max_241, undefined, t399, uint32_t(2)); })}), listed({Value((num(hx7_6383) - 0.06)), Value((num(h4_6382) - 0.14))})}), ts_6412, undefined, c2_6368, big3_6381, line8_6378, w_6375, got_6395);
} else {
if (truthy(n4_6481)) {
(void)f48(listed({listed({Value((num(hx7_6383) - 0.1)), add(h4_6382, Value(0.1))}), listed({add(hx7_6383, Value(0.1)), add(h4_6382, Value(0.1))}), listed({({ const Value t400[] = {add(hx7_6383, Value(0.12)), Value(((num(({ Arr* t401 = array(1); spread(t401, ft_6482); const Value t401r = call(G.max_241, undefined, t401->a, uint32_t(t401->n)); keep(t401); t401r; })) * num(l_6483)) + 0.1))}; call(G.max_241, undefined, t400, uint32_t(2)); }), Value((num(h4_6382) - (0.75 * num(l_6483))))}), listed({({ const Value t402[] = {Value((num(hx7_6383) - 0.12)), Value(((num(({ Arr* t403 = array(1); spread(t403, ft_6482); const Value t403r = call(G.min_242, undefined, t403->a, uint32_t(t403->n)); keep(t403); t403r; })) * num(l_6483)) - 0.1))}; call(G.min_242, undefined, t402, uint32_t(2)); }), Value((num(h4_6382) - (0.75 * num(l_6483))))})}), ts_6412, undefined, c2_6368, big3_6381, line8_6378, w_6375, got_6395);
}
}
}
}
if (truthy(get(o_6372, NM(145), SITE(299)))) {
{
(void)({ Value t405 = listed({listed({add(hx7_6383, Value(0.01)), add(h4_6382, Value(0.14))}), listed({element(S37_6388, 0.0), Value((num(element(S37_6388, 1.0)) - 0.06))})}); double t406 = (0.23 + (num(fat_6403) * 0.16)); f44(t405, Value(t406), ({ const Value t404[] = {get(o_6372, NM(145), SITE(300))}; call(tint4_6377, undefined, t404, uint32_t(1)); }), few_6394, got_6395, c2_6368, big3_6381, line8_6378, w_6375); });
(void)f37(got_6395, c2_6368, big3_6381, w_6375, line8_6378);
(void)({ const Value t408 = ({ const Value t407[] = {TX(52)}; call(tint4_6377, undefined, t407, uint32_t(1)); }); set(c2_6368, NM(146), t408, SITE(301)); t408; });
(void)({ const double t409 = 0.03; set(c2_6368, NM(147), Value(t409), SITE(302)); t409; });
(void)({ const Value t410 = c2_6368; invoke(t410, NM(148), SITE(303), nullptr, uint32_t(0)); });
(void)({ const Value t411 = c2_6368; ({ const Value t412[] = {Value((num(hx7_6383) - 0.1)), add(h4_6382, Value(0.26))}; invoke(t411, NM(149), SITE(304), t412, uint32_t(2)); }); });
(void)({ const Value t413 = c2_6368; ({ const Value t414[] = {add(hx7_6383, Value(0.13)), add(h4_6382, Value(0.26))}; invoke(t413, NM(62), SITE(305), t414, uint32_t(2)); }); });
(void)({ const Value t415 = c2_6368; invoke(t415, NM(150), SITE(306), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t417 = ({ const Value t416 = get(o_6372, NM(151), SITE(307)); !truthy(t416) ? t416 : Value(less(h4_6382, Value(0.7), 0)); }); !truthy(t417) ? t417 : Value(!truthy(get(P14_6380, NM(106), SITE(308)))); }))) {
(void)({ Value t419 = listed({listed({add(hx7_6383, Value(0.02)), add(h4_6382, Value(0.36))}), listed({add(hx7_6383, Value(0.13)), add(h4_6382, Value(0.34))}), listed({add(hx7_6383, Value(0.15)), add(h4_6382, Value(0.09))}), listed({add(hx7_6383, Value(0.38)), add(h4_6382, Value(0.07))}), listed({add(hx7_6383, Value(0.4)), Value((num(h4_6382) - 0.12))}), listed({add(hx7_6383, Value(0.05)), Value((num(h4_6382) - 0.02))})}); f48(t419, ({ const Value t418[] = {get(o_6372, NM(151), SITE(309))}; call(tint4_6377, undefined, t418, uint32_t(1)); }), undefined, c2_6368, big3_6381, line8_6378, w_6375, got_6395); });
} else {
if (truthy(get(o_6372, NM(151), SITE(310)))) {
(void)({ Value t422 = listed({listed({add(hx7_6383, Value(0.02)), add(h4_6382, Value(0.36))}), listed({add(hx7_6383, Value(0.13)), add(h4_6382, Value(0.34))}), listed({({ Value t420 = add(hx7_6383, Value(0.15)); add(t420, Value((less(element(element(f3_6404, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_6382) - 0.26))}), listed({add(hx7_6383, Value(0.02)), Value((num(h4_6382) - 0.28))})}); f48(t422, ({ const Value t421[] = {get(o_6372, NM(151), SITE(311))}; call(tint4_6377, undefined, t421, uint32_t(1)); }), undefined, c2_6368, big3_6381, line8_6378, w_6375, got_6395); });
}
}
if (truthy(get(o_6372, NM(152), SITE(312)))) {
{
(void)f37(got_6395, c2_6368, big3_6381, w_6375, line8_6378);
(void)({ const Value t424 = ({ const Value t423[] = {get(o_6372, NM(152), SITE(313))}; call(tint4_6377, undefined, t423, uint32_t(1)); }); set(c2_6368, NM(146), t424, SITE(314)); t424; });
(void)({ const double t425 = 0.045; set(c2_6368, NM(147), Value(t425), SITE(315)); t425; });
(void)({ const Value t426 = c2_6368; invoke(t426, NM(148), SITE(316), nullptr, uint32_t(0)); });
(void)({ const Value t427 = c2_6368; ({ const Value t428[] = {Value((num(hx7_6383) - 0.1)), add(h4_6382, Value(0.03))}; invoke(t427, NM(149), SITE(317), t428, uint32_t(2)); }); });
(void)({ const Value t429 = c2_6368; ({ const Value t430[] = {add(hx7_6383, Value(0.12)), add(h4_6382, Value(0.03))}; invoke(t429, NM(62), SITE(318), t430, uint32_t(2)); }); });
(void)({ const Value t431 = c2_6368; invoke(t431, NM(150), SITE(319), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_6372, NM(153), SITE(320)))) {
{
(void)f37(got_6395, c2_6368, big3_6381, w_6375, line8_6378);
(void)({ const Value t433 = ({ const Value t432[] = {get(o_6372, NM(153), SITE(321))}; call(tint4_6377, undefined, t432, uint32_t(1)); }); set(c2_6368, NM(146), t433, SITE(322)); t433; });
(void)({ const double t434 = 0.035; set(c2_6368, NM(147), Value(t434), SITE(323)); t434; });
(void)({ const Value t435 = c2_6368; invoke(t435, NM(148), SITE(324), nullptr, uint32_t(0)); });
(void)({ const Value t436 = c2_6368; ({ const Value t437[] = {add(element(S37_6388, 0.0), Value(0.09)), Value((num(element(S37_6388, 1.0)) - 0.06))}; invoke(t436, NM(149), SITE(325), t437, uint32_t(2)); }); });
(void)({ const Value t438 = c2_6368; ({ const Value t439[] = {add(hx7_6383, Value(0.12)), add(h4_6382, Value(0.16))}; invoke(t438, NM(62), SITE(326), t439, uint32_t(2)); }); });
(void)({ const Value t440 = c2_6368; invoke(t440, NM(150), SITE(327), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_6372, NM(154), SITE(328)))) {
(void)({ Value t442 = add(element(S37_6388, 0.0), Value(0.07)); double t443 = (num(element(S37_6388, 1.0)) - 0.16); f50(t442, Value(t443), Value(0.028), ({ const Value t441[] = {TX(53)}; call(tint4_6377, undefined, t441, uint32_t(1)); }), Value(false), few_6394, got_6395, c2_6368, big3_6381, line8_6378, w_6375); });
}
double n3_6414 = ({ double t445 = (-num(({ const Value t444 = get(P14_6380, NM(110), SITE(329)); truthy(t444) ? t444 : Value(0.0); }))); (t445 - (num(lean4_6384) * 0.55)); }); double R02_6415 = (0.115 * (less(k_6373, Value(0.8), 0) ? 1.25 : 1.0)); Value H5_6416 = listed({Value(({ Value t451 = ({ Value t449 = add(({ Value t446 = element(S37_6388, 0.0); add(t446, Value((num(ls_6385) * 0.06))); }), Value(0.02)); add(t449, Value((0.1 * num(({ const Value t447[] = {Value((num(({ const Value t448[] = {Value((-1.0)), lean4_6384}; call(G.max_241, undefined, t448, uint32_t(2)); })) * 0.5))}; call(G.sin_238, undefined, t447, uint32_t(1)); }))))); }); (num(t451) - (0.06 * num(({ const Value t450[] = {Value(n3_6414)}; call(G.sin_238, undefined, t450, uint32_t(1)); })))); })), ({ Value t453 = element(S37_6388, 1.0); add(t453, Value((0.2 * num(({ const Value t452[] = {Value(0.2), lc_6386}; call(G.max_241, undefined, t452, uint32_t(2)); }))))); })});
(void)f37(got_6395, c2_6368, big3_6381, w_6375, line8_6378);
(void)({ const Value t454 = c2_6368; invoke(t454, NM(54), SITE(330), nullptr, uint32_t(0)); });
(void)({ const Value t455 = c2_6368; ({ const Value t456[] = {element(H5_6416, 0.0), element(H5_6416, 1.0)}; invoke(t455, NM(120), SITE(331), t456, uint32_t(2)); }); });
(void)({ const Value t457 = c2_6368; ({ const Value t458[] = {Value(n3_6414)}; invoke(t457, NM(124), SITE(332), t458, uint32_t(1)); }); });
if (!truthy(get(o_6372, NM(155), SITE(333)))) {
(void)f43(Value(function(w55, "", 0, {kit5_6402, o_6372, Value(R02_6415), skin2_6392, tint4_6377}, 2)), few_6394, got_6395, c2_6368, big3_6381, w_6375, line8_6378);
}
(void)({ const Value t459 = c2_6368; invoke(t459, NM(61), SITE(334), nullptr, uint32_t(0)); });
if (truthy(U2_6413)) {
(void)({ const Value t460[] = {kit5_6402, listed({add(({ Value t461 = element(S37_6388, 0.0); add(t461, Value((num(ls_6385) * 0.07))); }), Value(0.015)), add(({ Value t463 = element(S37_6388, 1.0); add(t463, Value((0.2 * num(({ const Value t462[] = {Value(0.2), lc_6386}; call(G.max_241, undefined, t462, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_6415 * 1.62)), tp_6391, ({ const Value t464 = get(o_6372, NM(78), SITE(335)); truthy(t464) ? t464 : Value(0.0); }), get(U2_6413, NM(79), SITE(336))}; call(G.bubble_5199, undefined, t460, uint32_t(6)); });
}
if (truthy(({ const Value t467 = get(o_6372, NM(10), SITE(337)); !truthy(t467) ? t467 : ({ const Value t465 = G.BEFORE_256; ({ const Value t466[] = {get(o_6372, NM(10), SITE(338))}; invoke(t465, NM(10), SITE(339), t466, uint32_t(1)); }); }); }))) {
(void)f43(Value(function(w56, "", 0, {kit5_6402, o_6372, R3_6407, L2_6408}, 2)), few_6394, got_6395, c2_6368, big3_6381, w_6375, line8_6378);
}
Value Rh_6417 = f52(R3_6407, undefined, S37_6388, P14_6380, bone2_6398, o_6372, skin2_6392, sleeve_6409, tp_6391, big3_6381, tint4_6377, disc_6401, few_6394, got_6395, c2_6368, line8_6378, w_6375);
if (truthy(({ const Value t470 = get(o_6372, NM(10), SITE(340)); !truthy(t470) ? t470 : Value(!truthy(({ const Value t468 = G.BEFORE_256; ({ const Value t469[] = {get(o_6372, NM(10), SITE(341))}; invoke(t468, NM(10), SITE(342), t469, uint32_t(1)); }); }))); }))) {
(void)f43(Value(function(w57, "", 0, {kit5_6402, o_6372, Rh_6417, L2_6408}, 2)), few_6394, got_6395, c2_6368, big3_6381, w_6375, line8_6378);
}
if (truthy(get(o_6372, NM(156), SITE(343)))) {
(void)f43(Value(function(w58, "", 0, {kit5_6402, Rh_6417}, 2)), few_6394, got_6395, c2_6368, big3_6381, w_6375, line8_6378);
}
(void)f37(got_6395, c2_6368, big3_6381, w_6375, line8_6378);
(void)({ const Value t471 = c2_6368; invoke(t471, NM(61), SITE(344), nullptr, uint32_t(0)); });
if (equal(get(o_6372, NM(10), SITE(345)), TX(54))) {
{
Value d_6485 = ({ const Value t472 = get(o_6372, NM(121), SITE(346)); truthy(t472) ? t472 : Value(1.0); });
(void)({ const Value t473 = c2_6368; invoke(t473, NM(148), SITE(347), nullptr, uint32_t(0)); });
(void)({ const Value t474 = c2_6368; ({ const Value t475[] = {add(x_6369, Value((((num(element(S37_6388, 0.0)) - 0.62) * M6_6374) * num(d_6485)))), Value((num(y_6370) - (num(add(element(S37_6388, 1.0), Value(0.5))) * M6_6374)))}; invoke(t474, NM(149), SITE(348), t475, uint32_t(2)); }); });
(void)({ const Value t476 = c2_6368; ({ const Value t477[] = {add(x_6369, Value(((num(element(S37_6388, 0.0)) * M6_6374) * num(d_6485)))), Value((num(y_6370) - (num(add(element(S37_6388, 1.0), Value(1.12))) * M6_6374))), add(x_6369, Value(((num(add(element(S37_6388, 0.0), Value(0.74))) * M6_6374) * num(d_6485)))), Value((num(y_6370) - (num(add(element(S37_6388, 1.0), Value(0.5))) * M6_6374)))}; invoke(t476, NM(157), SITE(349), t477, uint32_t(4)); }); });
(void)({ const Value t478 = c2_6368; invoke(t478, NM(158), SITE(350), nullptr, uint32_t(0)); });
(void)({ const Value t481 = ({ const Value t479[] = {({ const Value t480 = get(o_6372, NM(159), SITE(351)); truthy(t480) ? t480 : TX(55); })}; call(tint4_6377, undefined, t479, uint32_t(1)); }); set(c2_6368, NM(49), t481, SITE(352)); t481; });
(void)({ const Value t482 = c2_6368; invoke(t482, NM(74), SITE(353), nullptr, uint32_t(0)); });
if (big3_6381) {
{
(void)({ const Value t483 = line8_6378; set(c2_6368, NM(146), t483, SITE(354)); t483; });
(void)({ const double t484 = 0.8; set(c2_6368, NM(147), Value(t484), SITE(355)); t484; });
(void)({ const Value t485 = c2_6368; invoke(t485, NM(150), SITE(356), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// squeegee 8439
Value w91(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value line8_6521 = c.fn->held_()[3]; const Value c2_6517 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
(void)({ Value t971 = listed({listed({Value((num(x_6528) - 0.22)), Value((num(y_6529) - 0.16))}), listed({add(x_6528, Value(0.06)), add(y_6529, Value(0.05))})}); f63(t971, 0.025, ({ const Value t970[] = {TX(104)}; call(tint4_6520, undefined, t970, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ Value t973 = listed({listed({add(x_6528, Value(0.04)), add(y_6529, Value(0.13))}), listed({add(x_6528, Value(0.1)), Value((num(y_6529) - 0.06))})}); f63(t973, 0.05, ({ const Value t972[] = {TX(105)}; call(tint4_6520, undefined, t972, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
// cane 8485
Value w105(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value line8_6521 = c.fn->held_()[3]; const Value c2_6517 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
(void)({ Value t1024 = listed({listed({Value((num(x_6528) - 0.04)), add(y_6529, Value(0.03))}), listed({add(x_6528, Value(0.03)), add(y_6529, Value(0.04))}), listed({add(x_6528, Value(0.07)), Value(0.02)})}); f63(t1024, 0.028, ({ const Value t1023[] = {TX(117)}; call(tint4_6520, undefined, t1023, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
// cuffs 8548
Value w121(const Call& c) { (void)c;   const Value disc_6524 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3];   
(void)({ const Value t1089[] = {add(x_6528, Value(0.05)), y_6529, Value(0.04), ({ const Value t1090[] = {TX(129)}; call(tint4_6520, undefined, t1090, uint32_t(1)); })}; call(disc_6524, undefined, t1089, uint32_t(4)); });
return undefined;
}
// trumpet 8585
Value w130(const Call& c) { (void)c;   const Value S37_6525 = c.fn->held_()[0]; const Value tint4_6520 = c.fn->held_()[1]; const Value area5_6523 = c.fn->held_()[2]; const Value line8_6521 = c.fn->held_()[3]; const Value c2_6517 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
(void)({ Value t1147 = listed({listed({add(element(S37_6525, 0.0), Value(0.14)), add(element(S37_6525, 1.0), Value(0.16))}), listed({add(element(S37_6525, 0.0), Value(0.55)), add(element(S37_6525, 1.0), Value(0.14))})}); f63(t1147, 0.035, ({ const Value t1146[] = {TX(150)}; call(tint4_6520, undefined, t1146, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ const Value t1148[] = {listed({listed({add(element(S37_6525, 0.0), Value(0.52)), add(element(S37_6525, 1.0), Value(0.15))}), listed({add(element(S37_6525, 0.0), Value(0.66)), add(element(S37_6525, 1.0), Value(0.23))}), listed({add(element(S37_6525, 0.0), Value(0.66)), add(element(S37_6525, 1.0), Value(0.05))})}), ({ const Value t1149[] = {TX(150)}; call(tint4_6520, undefined, t1149, uint32_t(1)); })}; call(area5_6523, undefined, t1148, uint32_t(2)); });
return undefined;
}
// disc 9131
Value f183(Value x_6809, Value y_6810, double rx_6811, double ry_6812, Value col_6813, Value L2_6792) { 
return ({ const Value t1716 = L2_6792; ({ const Value t1717[] = {listed({Value(1.0), listed({x_6809, y_6810, Value(rx_6811), Value(ry_6812)}), Value(0.0), col_6813})}; invoke(t1716, NM(5), SITE(1024), t1717, uint32_t(1)); }); });
}
// panes 9929
Value w246(const Call& c) { Globals& G = *now_; (void)c;   const double m3_7200 = num(c.fn->held_()[0]); const Value X_7206 = c.fn->held_()[1]; const Value dir_7201 = c.fn->held_()[2]; const Value Y_7207 = c.fn->held_()[3]; const Value c2_7195 = c.fn->held_()[4]; const Value css11_7196 = c.fn->held_()[5]; const Value mixc12_7197 = c.fn->held_()[6]; const Value L2_7198 = c.fn->held_()[7]; const Value col_7211 = c.fn->held_()[8]; const Value x_7202 = c.fn->held_()[9]; Box* ox_7212 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_7203 = num(c.fn->held_()[11]); const Value mat5_7205 = c.fn->held_()[12];  Value a2_7290 = c[0]; Value b_7291 = c[1]; Value nx_7292 = c[2]; Value ny_7293 = c[3]; Value dx_7294 = c[4]; Value dy_7295 = c[5]; Value w_7296 = c[6]; Value h4_7297 = c[7]; Value t2302 = c[8]; if (t2302.undef()) t2302 = Value(1.0); Value seed2_7298 = t2302; Value t2303 = c[9]; if (t2303.undef()) t2303 = Value(object()); Value q2_7299 = t2303; 
if (((m3_7200 * num(w_7296)) < 0.34)) {
return undefined;
}
bool big3_7300 = ((num(nx_7292) * num(ny_7293)) > 14.0); double G14_7301 = (big3_7300 ? 7.0 : (num(nx_7292) * num(ny_7293))); double W6_7302 = Jmax(0.9, (num(w_7296) * m3_7200)); double H5_7303 = Jmax(0.9, (num(h4_7297) * m3_7200)); Value at11_7304 = Value(array());
{ double e_7305 = 0.0;
for (; ({ double t2305 = e_7305; (t2305 < (num(nx_7292) * num(ny_7293))); }); (e_7305 = (e_7305 + 1.0))) {
if ((!truthy(get(q2_7299, NM(14), SITE(1360))) || ({ Value t2307 = ({ const Value t2306[] = {seed2_7298, Value(500.0), Value(e_7305)}; call(G.hash_28, undefined, t2306, uint32_t(3)); }); less(t2307, get(q2_7299, NM(14), SITE(1361)), 0); }))) {
(void)({ const Value t2308 = at11_7304; ({ const Value t2309[] = {listed({f229(({ Value t2310 = add(a2_7290, Value((Jmod(e_7305, num(nx_7292)) * num(dx_7294)))); add(t2310, (less(dir_7201, Value(0.0), 0) ? w_7296 : Value(0.0))); }), x_7202, ox_7212, m3_7200, dir_7201), Value(f230(add(add(b_7291, Value((double(i32((e_7305 / num(nx_7292))) | i32(0.0)) * num(dy_7295)))), h4_7297), y_7203, m3_7200)), Value((big3_7300 ? double(i32((num(({ const Value t2311[] = {seed2_7298, Value(501.0), Value(e_7305)}; call(G.hash_28, undefined, t2311, uint32_t(3)); })) * G14_7301)) | i32(0.0)) : e_7305))})}; invoke(t2308, NM(5), SITE(1362), t2309, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at11_7304, SITE(1363)))) {
return undefined;
}
(void)({ const Value t2312 = c2_7195; invoke(t2312, NM(148), SITE(1364), nullptr, uint32_t(0)); });
for (Walk t2313(at11_7304); t2313.next();) { const Value t2314 = listOf(t2313.now()); Value u_7306 = element(t2314, 0.0); Value v_7307 = element(t2314, 1.0);
(void)({ const Value t2315 = c2_7195; ({ const Value t2316[] = {u_7306, v_7307, Value(W6_7302), Value(H5_7303)}; invoke(t2315, NM(391), SITE(1365), t2316, uint32_t(4)); }); });
}
(void)({ const Value t2322 = ({ const Value t2317[] = {({ const Value t2318[] = {({ const Value t2319 = L2_7198; ({ const Value t2320[] = {({ const Value t2321 = get(q2_7299, NM(392), SITE(1366)); truthy(t2321) ? t2321 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t2319, NM(393), SITE(1367), t2320, uint32_t(1)); }); }), get(L2_7198, NM(287), SITE(1368)), Value(0.3)}; call(mixc12_7197, undefined, t2318, uint32_t(3)); })}; call(css11_7196, undefined, t2317, uint32_t(1)); }); set(c2_7195, NM(49), t2322, SITE(1369)); t2322; });
(void)({ const Value t2323 = c2_7195; invoke(t2323, NM(74), SITE(1370), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2324 = get(q2_7299, NM(394), SITE(1371)); !truthy(t2324) ? t2324 : Value(((m3_7200 * num(w_7296)) > 5.0)); }))) {
{
(void)({ const Value t2325 = f231(get(q2_7299, NM(394), SITE(1372)), mat5_7205); set(c2_7195, NM(146), t2325, SITE(1373)); t2325; });
(void)({ const double t2326 = Jmax(0.7, (0.09 * m3_7200)); set(c2_7195, NM(147), Value(t2326), SITE(1374)); t2326; });
(void)({ const Value t2327 = c2_7195; invoke(t2327, NM(150), SITE(1375), nullptr, uint32_t(0)); });
}
}
if (less(get(L2_7198, NM(79), SITE(1376)), Value(0.01), 0)) {
return undefined;
}
{ double g_7308 = 0.0;
for (; (g_7308 < G14_7301); (g_7308 = (g_7308 + 1.0))) {
{
Value on13_7309 = (truthy(get(q2_7299, NM(396), SITE(1379))) ? ({ const Value t2329 = L2_7198; ({ const Value t2330[] = {({ const Value t2331[] = {seed2_7298, Value(502.0)}; call(G.hash_28, undefined, t2331, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t2329, NM(84), SITE(1377), t2330, uint32_t(4)); }); }) : ({ const Value t2332 = L2_7198; ({ const Value t2333[] = {({ const Value t2334[] = {seed2_7298, Value(503.0), Value(g_7308)}; call(G.hash_28, undefined, t2334, uint32_t(3)); }), ({ const Value t2335[] = {seed2_7298, Value(504.0), Value(g_7308)}; call(G.hash_28, undefined, t2335, uint32_t(3)); })}; invoke(t2332, NM(395), SITE(1378), t2333, uint32_t(2)); }); }));
if (less(on13_7309, Value(0.02), 0)) {
continue;
}
(void)({ const Value t2336 = c2_7195; invoke(t2336, NM(148), SITE(1380), nullptr, uint32_t(0)); });
for (Walk t2337(at11_7304); t2337.next();) { const Value t2338 = listOf(t2337.now()); Value u_7310 = element(t2338, 0.0); Value v_7311 = element(t2338, 1.0); Value e_7312 = element(t2338, 2.0);
if (equal(e_7312, Value(g_7308))) {
(void)({ const Value t2339 = c2_7195; ({ const Value t2340[] = {u_7310, v_7311, Value(W6_7302), Value(H5_7303)}; invoke(t2339, NM(391), SITE(1381), t2340, uint32_t(4)); }); });
}
}
(void)({ const Value t2344 = ({ const Value t2341[] = {({ const Value t2342 = get(q2_7299, NM(77), SITE(1382)); truthy(t2342) ? t2342 : G.WARM2_340; }), Value((num(({ const Value t2343 = get(q2_7299, NM(397), SITE(1383)); truthy(t2343) ? t2343 : Value(0.9); })) * num(on13_7309)))}; call(css11_7196, undefined, t2341, uint32_t(2)); }); set(c2_7195, NM(49), t2344, SITE(1384)); t2344; });
(void)({ const Value t2345 = c2_7195; invoke(t2345, NM(74), SITE(1385), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// put5 10461
Value f272(Value l_7594, Value col_7595, double al_7596, Value c2_7541, Value css11_7542) { 
if ((!truthy(lengthOf(l_7594, SITE(1736))) || (al_7596 < 0.01))) {
return undefined;
}
(void)({ const Value t2895 = c2_7541; invoke(t2895, NM(148), SITE(1737), nullptr, uint32_t(0)); });
for (Walk t2896(l_7594); t2896.next();) { const Value t2897 = listOf(t2896.now()); Value x_7597 = element(t2897, 0.0); Value y_7598 = element(t2897, 1.0); Value w_7599 = element(t2897, 2.0); Value h4_7600 = element(t2897, 3.0);
{
(void)({ const Value t2898 = c2_7541; ({ const Value t2899[] = {x_7597, y_7598}; invoke(t2898, NM(149), SITE(1738), t2899, uint32_t(2)); }); });
(void)({ const Value t2900 = c2_7541; ({ const Value t2901[] = {add(x_7597, Value((num(w_7599) * 0.3))), Value((num(y_7598) - (num(h4_7600) * 0.5)))}; invoke(t2900, NM(62), SITE(1739), t2901, uint32_t(2)); }); });
(void)({ const Value t2902 = c2_7541; ({ const Value t2903[] = {add(x_7597, Value((num(w_7599) * 0.72))), Value((num(y_7598) - (num(h4_7600) * 0.4)))}; invoke(t2902, NM(62), SITE(1740), t2903, uint32_t(2)); }); });
(void)({ const Value t2904 = c2_7541; ({ const Value t2905[] = {add(x_7597, w_7599), y_7598}; invoke(t2904, NM(62), SITE(1741), t2905, uint32_t(2)); }); });
(void)({ const Value t2906 = c2_7541; ({ const Value t2907[] = {add(x_7597, Value((num(w_7599) * 0.5))), add(y_7598, Value((num(h4_7600) * 0.5)))}; invoke(t2906, NM(62), SITE(1742), t2907, uint32_t(2)); }); });
}
}
(void)({ const Value t2909 = ({ const Value t2908[] = {col_7595, Value(al_7596)}; call(css11_7542, undefined, t2908, uint32_t(2)); }); set(c2_7541, NM(49), t2909, SITE(1743)); t2909; });
(void)({ const Value t2910 = c2_7541; invoke(t2910, NM(74), SITE(1744), nullptr, uint32_t(0)); });
return undefined;
}
// r 11744
Value f321(double n4_8027, double i_8019) { Globals& G = *now_; 
return ({ const Value t3745[] = {Value(i_8019), Value(n4_8027), Value(31.0)}; call(G.hash_28, undefined, t3745, uint32_t(3)); });
}
// function 18205
Value w426(const Call& c) { (void)c;     Value q2_8850 = c[0]; 
return element(q2_8850, 0.0);
}
// owns 17931
Value f483(Value c2_9013, Value what_9014, Box* owners_8568, Box* seed2_8541, Box* REG_8544, Box* journeys9_8551, Box* JOURNEYS_8545) { Globals& G = *now_; 
return ({ const Value t5833 = ({ const Value t5829 = G.MANY3_324; ({ const Value t5830[] = {what_9014}; invoke(t5829, NM(10), SITE(3606), t5830, uint32_t(1)); }); }); truthy(t5833) ? t5833 : Value(({ Value t5832 = ({ Value t5831 = get(c2_9013, NM(470), SITE(3607)); f481(t5831, f473(what_9014), owners_8568, seed2_8541, REG_8544, journeys9_8551, JOURNEYS_8545); }); equal(t5832, get(c2_9013, NM(302), SITE(3608))); })); });
}
// all6 22661
Value f590(Value c2_9691, Value Y_9689, double N8_9686, Value bot_9690, Value x02_9687, double SP_9688) { 
(void)({ const Value t7474 = c2_9691; invoke(t7474, NM(148), SITE(4957), nullptr, uint32_t(0)); });
(void)({ const Value t7475 = c2_9691; ({ const Value t7476[] = {f588(0.0, x02_9687, SP_9688), element(Y_9689, 0.0)}; invoke(t7475, NM(149), SITE(4958), t7476, uint32_t(2)); }); });
{ double i_9729 = 1.0;
for (; (i_9729 < N8_9686); (i_9729 = (i_9729 + 1.0))) {
(void)({ const Value t7478 = c2_9691; ({ const Value t7479[] = {f588(i_9729, x02_9687, SP_9688), element(Y_9689, i_9729)}; invoke(t7478, NM(62), SITE(4959), t7479, uint32_t(2)); }); });
} }
(void)({ const Value t7480 = c2_9691; ({ const Value t7481[] = {f588(N8_9686, x02_9687, SP_9688), bot_9690}; invoke(t7480, NM(62), SITE(4960), t7481, uint32_t(2)); }); });
(void)({ const Value t7482 = c2_9691; ({ const Value t7483[] = {f588(0.0, x02_9687, SP_9688), bot_9690}; invoke(t7482, NM(62), SITE(4961), t7483, uint32_t(2)); }); });
(void)({ const Value t7484 = c2_9691; invoke(t7484, NM(158), SITE(4962), nullptr, uint32_t(0)); });
return undefined;
}
// headAt 23289
Value f605(Value f3_10038, Box* c2_9898, Value N8_9965, Value face4_9972, double squeeze2_9971, double hs_9963, Value ha_9966) { 
(void)({ const Value t8100 = c2_9898->v; invoke(t8100, NM(54), SITE(5270), nullptr, uint32_t(0)); });
(void)({ const Value t8101 = c2_9898->v; ({ const Value t8102[] = {element(N8_9965, 0.0), element(N8_9965, 1.0)}; invoke(t8101, NM(120), SITE(5271), t8102, uint32_t(2)); }); });
if (truthy(face4_9972)) {
{
(void)({ const Value t8103 = c2_9898->v; ({ const Value t8104[] = {Value(0.03), Value(0.02)}; invoke(t8103, NM(120), SITE(5272), t8104, uint32_t(2)); }); });
(void)({ const Value t8105 = c2_9898->v; ({ const Value t8106[] = {Value((squeeze2_9971 * hs_9963)), Value(hs_9963)}; invoke(t8105, NM(122), SITE(5273), t8106, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8107 = c2_9898->v; ({ const Value t8108[] = {ha_9966}; invoke(t8107, NM(124), SITE(5274), t8108, uint32_t(1)); }); });
(void)({ const Value t8109 = c2_9898->v; ({ const Value t8110[] = {Value((hs_9963 * squeeze2_9971)), Value(hs_9963)}; invoke(t8109, NM(122), SITE(5275), t8110, uint32_t(2)); }); });
}
}
(void)call(f3_10038, undefined, nullptr, uint32_t(0));
(void)({ const Value t8111 = c2_9898->v; invoke(t8111, NM(61), SITE(5276), nullptr, uint32_t(0)); });
return undefined;
}
// mirrorRow 25961
double f688(Value w_10802, Value l_10803, Value X_10804, Value z_10805, Value moon3_10806) { Globals& G = *now_; 
Value B8_10807 = ({ const Value t11184 = w_10802; ({ const Value t11185[] = {X_10804}; invoke(t11184, NM(515), SITE(7195), t11185, uint32_t(1)); }); }); double z1_10808 = Jmax(53.0, num(z_10805)); double r_10809 = Jmin((z1_10808 * 0.5), 2600.0); Value base9_10810 = ((z1_10808 < 100.0) ? ({ const Value t11186 = w_10802; ({ const Value t11187[] = {X_10804}; invoke(t11186, NM(481), SITE(7196), t11187, uint32_t(1)); }); }) : Value((num(({ Value t11195 = ({ Value t11192 = ({ const Value t11188 = w_10802; ({ const Value t11189[] = {Value((num(X_10804) - r_10809))}; invoke(t11188, NM(481), SITE(7197), t11189, uint32_t(1)); }); }); add(t11192, ({ const Value t11190 = w_10802; ({ const Value t11191[] = {add(X_10804, Value(r_10809))}; invoke(t11190, NM(481), SITE(7198), t11191, uint32_t(1)); }); })); }); add(t11195, Value((2.0 * num(({ const Value t11193 = w_10802; ({ const Value t11194[] = {X_10804}; invoke(t11193, NM(481), SITE(7199), t11194, uint32_t(1)); }); }))))); })) / 4.0))); double k_10811 = ((z1_10808 > 100.0) ? 706.0 : 711.0); Value X2_10812 = (truthy(moon3_10806) ? X_10804 : add(X_10804, Value(40000.0)));
Value h4_10813 = ({ const Value t11196 = l_10803; ({ const Value t11197[] = {element(B8_10807, 0.0), X2_10812, Value(z1_10808), base9_10810, Value(k_10811)}; invoke(t11196, NM(826), SITE(7200), t11197, uint32_t(5)); }); });
if (less(element(B8_10807, 2.0), Value(0.002), 1)) {
(void)(h4_10813 = ({ const Value t11198[] = {h4_10813, ({ const Value t11199 = l_10803; ({ const Value t11200[] = {element(B8_10807, 1.0), X2_10812, Value(z1_10808), base9_10810, Value(k_10811)}; invoke(t11199, NM(826), SITE(7201), t11200, uint32_t(5)); }); }), element(B8_10807, 2.0)}; call(G.mix_25, undefined, t11198, uint32_t(3)); }));
}
Value R3_10814 = ({ Value t11201 = get(l_10803, NM(487), SITE(7202)); element(t11201, element(B8_10807, 0.0)); }); Value Q_10815 = ({ Value t11202 = get(l_10803, NM(487), SITE(7203)); element(t11202, element(B8_10807, 1.0)); });
if (truthy(({ const Value t11203 = get(R3_10814, NM(575), SITE(7204)); truthy(t11203) ? t11203 : get(Q_10815, NM(575), SITE(7205)); }))) {
(void)(h4_10813 = Value(Jmax(num(h4_10813), (1.5 + (z1_10808 * 0.012)))));
}
return ({ double t11209 = ({ Value t11206 = h4_10813; Jmin(num(t11206), num(add(add(({ const Value t11204 = w_10802; ({ const Value t11205[] = {X_10804}; invoke(t11204, NM(481), SITE(7206), t11205, uint32_t(1)); }); }), Value(5.0)), Value(((z1_10808 - 45.0) * 0.85))))); }); (t11209 - num(({ const Value t11207 = l_10803; ({ const Value t11208[] = {X_10804, Value(z1_10808)}; invoke(t11207, NM(428), SITE(7207), t11208, uint32_t(2)); }); }))); });
}
// function 28512
Value w867(const Call& c) { (void)c;   const Value d_11706 = c.fn->held_()[0]; const Value S37_11704 = c.fn->held_()[1];  Value a2_11708 = c[0]; Value i_11709 = c[1]; 
return ({ const Value t13775 = a2_11708; ({ const Value t13776[] = {({ Value t13777 = add(get(d_11706, NM(0), SITE(8769)), Value(0.8)); add(t13777, Value((num(i_11709) * 0.6))); }), get(S37_11704, NM(298), SITE(8770)), made(SHAPE(181), {Value(true)})}; invoke(t13775, NM(895), SITE(8771), t13776, uint32_t(3)); }); });
}
// function 28841
Value w927(const Call& c) { (void)c;     Value q2_11825 = c[0]; 
return Value(({ const bool t14461 = true; set(q2_11825, NM(905), Value(t14461), SITE(9237)); t14461; }));
}
// function 28940
Value w940(const Call& c) { (void)c;     Value a2_11853 = c[0]; 
return ({ const Value t14680 = TX(843); set(a2_11853, NM(10), t14680, SITE(9395)); t14680; });
}
// function 28954
Value w945(const Call& c) { (void)c;   const Value S37_11858 = c.fn->held_()[0];  Value i_11863 = c[0]; 
return ({ const Value t14743 = S37_11858; ({ const Value t14744[] = {TX(939), add(get(S37_11858, NM(0), SITE(9441)), Value(0.9)), Value(({ Value t14745 = get(S37_11858, NM(298), SITE(9442)); (num(t14745) - (0.02 * num(i_11863))); })), made(SHAPE(195), {Value((num(i_11863) * 0.36)), TX(1044)})}; invoke(t14743, NM(904), SITE(9443), t14744, uint32_t(4)); }); });
}
// function 29482
Value w1033(const Call& c) { (void)c;   const Value S37_12045 = c.fn->held_()[0]; const Value v_12048 = c.fn->held_()[1];  Value r_12049 = c[0]; Value i_12050 = c[1]; 
return ({ const Value t15865 = Value(function(w1034, "", 0, {S37_12045, i_12050, r_12049, v_12048}, 0)); call(t15865, undefined, nullptr, uint32_t(0)); });
}
// function 29528
Value w1040(const Call& c) { (void)c;   const Value S37_12057 = c.fn->held_()[0];  Value a2_12062 = c[0]; Value i_12063 = c[1]; 
return ({ const Value t16029 = a2_12062; ({ const Value t16030[] = {Value(({ double t16031 = (num(get(S37_12057, NM(0), SITE(10272))) - 1.5); (t16031 - (num(i_12063) * 0.75)); })), get(S37_12057, NM(298), SITE(10273))}; invoke(t16029, NM(895), SITE(10274), t16030, uint32_t(2)); }); });
}
// function 29891
Value w1084(const Call& c) { (void)c;   const Value S37_12163 = c.fn->held_()[0];  Value r_12171 = c[0]; 
return Value(({ const double t16848 = (truthy(({ const Value t16846 = S37_12163; ({ const Value t16847[] = {Value(0.8)}; invoke(t16846, NM(702), SITE(10844), t16847, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_12171, NM(737), Value(t16848), SITE(10845)); t16848; }));
}
// function 29925
Value w1091(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12177 = c.fn->held_()[0];  Value a2_12188 = c[0]; Value i_12189 = c[1]; 
return ({ const Value t17046 = a2_12188; ({ const Value t17047[] = {Value(({ double t17048 = (num(D9_12177) - 2.4); (t17048 - (num(i_12189) * 0.7)); })), get(G.Z_961, NM(93), SITE(10965))}; invoke(t17046, NM(895), SITE(10966), t17047, uint32_t(2)); }); });
}
// function 30081
static Sleeper g1111(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12214 = c.fn->held_()[0]; const Value c2_12218 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17194 = a2_12214; ({ const Value t17195[] = {Value((num(get(c2_12218, NM(0), SITE(11085))) - 0.6)), get(c2_12218, NM(301), SITE(11086))}; invoke(t17194, NM(895), SITE(11087), t17195, uint32_t(2)); }); })});
(void)({ const bool t17196 = true; set(a2_12214, NM(905), Value(t17196), SITE(11088)); t17196; });
co_return undefined;
}
Value w1111(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1111(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30999
Value w1209(const Call& c) { (void)c;     Value a2_12455 = c[0]; 
return ({ const Value t19041 = a2_12455; invoke(t19041, NM(901), SITE(12318), nullptr, uint32_t(0)); });
}
// function 31239
static Sleeper g1239(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12539 = c[0]; 
Value a2_12540 = ({ const Value t19564 = S37_12539; ({ const Value t19565[] = {({ const Value t19566 = S37_12539; ({ const Value t19567[] = {TX(684), TX(16)}; invoke(t19566, NM(896), SITE(12665), t19567, uint32_t(2)); }); }), TX(35)}; invoke(t19564, NM(897), SITE(12666), t19565, uint32_t(2)); }); }); Value b_12541 = ({ const Value t19568 = S37_12539; ({ const Value t19569[] = {TX(821), get(S37_12539, NM(0), SITE(12667)), get(S37_12539, NM(298), SITE(12668)), made(SHAPE(186), {Value(1.1)})}; invoke(t19568, NM(904), SITE(12669), t19569, uint32_t(4)); }); });
(void)({ const bool t19570 = true; set(b_12541, NM(928), Value(t19570), SITE(12670)); t19570; });
(void)({ const double t19571 = 0.8; set(a2_12540, NM(134), Value(t19571), SITE(12671)); t19571; });
(void)(co_await Each{({ const Value t19572 = a2_12540; ({ const Value t19573[] = {Value((num(get(S37_12539, NM(0), SITE(12672))) - 0.8)), get(S37_12539, NM(298), SITE(12673))}; invoke(t19572, NM(895), SITE(12674), t19573, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19574 = a2_12540; ({ const Value t19575[] = {TX(318), Value(2.0)}; invoke(t19574, NM(899), SITE(12675), t19575, uint32_t(2)); }); })});
(void)({ const bool t19576 = false; set(b_12541, NM(928), Value(t19576), SITE(12676)); t19576; });
(void)({ const Value t19577 = S37_12539; ({ const Value t19578[] = {TX(994), Value((-20.0)), b_12541}; invoke(t19577, NM(879), SITE(12677), t19578, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19579 = a2_12540; ({ const Value t19580[] = {TX(79), Value(3.0)}; invoke(t19579, NM(899), SITE(12678), t19580, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19581 = a2_12540; ({ const Value t19582[] = {get(S37_12539, NM(0), SITE(12679)), get(S37_12539, NM(298), SITE(12680))}; invoke(t19581, NM(895), SITE(12681), t19582, uint32_t(2)); }); })});
(void)({ const double t19584 = ({ const double t19583 = 1.0; set(a2_12540, NM(135), Value(t19583), SITE(12682)); t19583; }); set(a2_12540, NM(165), Value(t19584), SITE(12683)); t19584; });
(void)(co_await Each{({ const Value t19585 = a2_12540; ({ const Value t19586[] = {TX(1160), ({ const Value t19587 = S37_12539; ({ const Value t19588[] = {Value(16.0), Value(28.0)}; invoke(t19587, NM(304), SITE(12684), t19588, uint32_t(2)); }); }), made(SHAPE(249), {Value(1.0)})}; invoke(t19585, NM(899), SITE(12685), t19586, uint32_t(3)); }); })});
(void)({ const Value t19589 = a2_12540; ({ const Value t19590[] = {TX(1220), Value((-20.0))}; invoke(t19589, NM(944), SITE(12686), t19590, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19591 = a2_12540; ({ const Value t19592[] = {TX(1160), Value(8.0)}; invoke(t19591, NM(899), SITE(12687), t19592, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19593 = a2_12540; ({ const Value t19594[] = {TX(719), Value(1.4)}; invoke(t19593, NM(899), SITE(12688), t19594, uint32_t(2)); }); })});
(void)({ const bool t19595 = true; set(b_12541, NM(905), Value(t19595), SITE(12689)); t19595; });
(void)(co_await Each{({ const Value t19596 = a2_12540; ({ const Value t19597[] = {Value((-1.0))}; invoke(t19596, NM(901), SITE(12690), t19597, uint32_t(1)); }); })});
co_return undefined;
}
Value w1239(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1239(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31323
Value w1244(const Call& c) { (void)c;   const Value S37_12557 = c.fn->held_()[0];  Value a2_12564 = c[0]; 
return ({ const Value t19771 = a2_12564; ({ const Value t19772[] = {get(a2_12564, NM(618), SITE(12811)), get(S37_12557, NM(298), SITE(12812))}; invoke(t19771, NM(895), SITE(12813), t19772, uint32_t(2)); }); });
}
// function 31335
Value w1246(const Call& c) { (void)c;     Value a2_12567 = c[0]; 
(void)({ const double t19776 = 0.0; set(a2_12567, NM(574), Value(t19776), SITE(12817)); t19776; });
(void)({ const Value t19777 = TX(208); set(a2_12567, NM(94), t19777, SITE(12818)); t19777; });
return undefined;
}
// function 32001
Value w1316(const Call& c) { (void)c;   const Value more7_12792 = c.fn->held_()[0];   
return ({ const Value t21166 = more7_12792; ({ const Value t21167[] = {Value(function(w1317, "", 1, {}, 2))}; invoke(t21166, NM(426), SITE(13701), t21167, uint32_t(1)); }); });
}
// function 33518
Value w1379(const Call& c) { (void)c;     Value a2_12984 = c[0]; 
return ({ const Value t22317 = a2_12984; ({ const Value t22318[] = {Value(1.0)}; invoke(t22317, NM(901), SITE(14445), t22318, uint32_t(1)); }); });
}
// shift 36201
Value f1434(Value f3_13317, Value c2_13261, double bob_13280) { 
(void)({ const Value t23168 = c2_13261; invoke(t23168, NM(54), SITE(15151), nullptr, uint32_t(0)); });
if (truthy(bob_13280)) {
(void)({ const Value t23169 = c2_13261; ({ const Value t23170[] = {Value(0.0), Value(bob_13280)}; invoke(t23169, NM(120), SITE(15152), t23170, uint32_t(2)); }); });
}
(void)call(f3_13317, undefined, nullptr, uint32_t(0));
(void)({ const Value t23171 = c2_13261; invoke(t23171, NM(61), SITE(15153), nullptr, uint32_t(0)); });
return undefined;
}
// paintMarks 36347
Value f1445(Value where_13364, Value q2_13267, bool big3_13272, Value name_13262, Value c2_13261, Value C3_13270) { 
if ((!truthy(get(q2_13267, NM(989), SITE(15268))) || ((!big3_13272 && !equal(name_13262, TX(1359))) && !equal(name_13262, TX(1358))))) {
return undefined;
}
(void)({ const Value t23285 = c2_13261; invoke(t23285, NM(54), SITE(15269), nullptr, uint32_t(0)); });
(void)({ const Value t23286 = c2_13261; ({ const Value t23287[] = {(equal(where_13364, TX(587)) ? get(q2_13267, NM(343), SITE(15270)) : get(q2_13267, NM(103), SITE(15271)))}; invoke(t23286, NM(414), SITE(15272), t23287, uint32_t(1)); }); });
for (Walk t23288(get(q2_13267, NM(989), SITE(15273))); t23288.next();) { const Value t23289 = listOf(t23288.now()); Value W6_13365 = element(t23289, 0.0); Value how_13366 = element(t23289, 1.0); Value p_13367 = element(t23289, 2.0); Value col_13368 = element(t23289, 3.0); Value T4_13369 = element(t23289, 4.0);
if (equal(W6_13365, where_13364)) {
{
if (equal(how_13366, TX(1360))) {
{
(void)({ const Value t23290 = element(C3_13270, col_13368); set(c2_13261, NM(49), t23290, SITE(15274)); t23290; });
(void)({ const Value t23291 = c2_13261; ({ const Value t23292[] = {p_13367}; invoke(t23291, NM(74), SITE(15275), t23292, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t23293 = element(C3_13270, col_13368); set(c2_13261, NM(146), t23293, SITE(15276)); t23293; });
(void)({ const Value t23294 = T4_13369; set(c2_13261, NM(147), t23294, SITE(15277)); t23294; });
(void)({ const Value t23295 = c2_13261; ({ const Value t23296[] = {p_13367}; invoke(t23295, NM(150), SITE(15278), t23296, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23297 = c2_13261; invoke(t23297, NM(61), SITE(15279), nullptr, uint32_t(0)); });
return undefined;
}
// glow3 41609
Value f1574(Value l_14408, Value low9_14409, Value ctx_14329, Value topL_14360, Value footL_14361, Value lum2_14350, Value fill_14349, Value d_14336) { Globals& G = *now_; 
Value g_14410 = ({ const Value t25500 = ctx_14329; ({ const Value t25501[] = {Value(0.0), topL_14360, Value(0.0), footL_14361}; invoke(t25500, NM(66), SITE(16831), t25501, uint32_t(4)); }); }); double n3_14411 = (truthy(element(l_14408, 5.0)) ? 0.62 : (less(lum2_14350, Value(0.7), 1) ? 0.85 : (less(lum2_14350, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_14412 = ({ const Value t25502[] = {element(l_14408, 3.0), element(l_14408, 4.0), Value(n3_14411)}; call(G.mix5_1145, undefined, t25502, uint32_t(3)); }); Value down5_14413 = ({ const Value t25503[] = {fill_14349, element(l_14408, 4.0), Value(n3_14411)}; call(G.mix5_1145, undefined, t25503, uint32_t(3)); }); double Y_14414 = (equal(element(l_14408, 3.0), fill_14349) ? 0.0 : (1.0 - ({ double t25505 = (num(({ const Value t25504 = get(d_14336, NM(1010), SITE(16832)); truthy(t25504) ? t25504 : Value((num(get(d_14336, NM(543), SITE(16833))) * 0.56)); })) - num(footL_14361)); (t25505 / (num(topL_14360) - num(footL_14361))); })));
for (Walk t25506(low9_14409); t25506.next();) { const Value t25507 = listOf(t25506.now()); Value t_14415 = element(t25507, 0.0); Value a3_14416 = element(t25507, 1.0);
(void)({ const Value t25508 = g_14410; ({ const Value t25509[] = {t_14415, glue({TX(42), ({ const Value t25512 = ({ const Value t25510 = (less(t_14415, Value(Y_14414), 0) ? up6_14412 : down5_14413); ({ const Value t25511[] = {regex(TX(1455), "gi")}; invoke(t25510, NM(1023), SITE(16834), t25511, uint32_t(1)); }); }); ({ const Value t25513[] = {Value(function(w1575, "", 1, {}, 2))}; invoke(t25512, NM(41), SITE(16835), t25513, uint32_t(1)); }); }), TX(25), a3_14416, TX(43)})}; invoke(t25508, NM(68), SITE(16836), t25509, uint32_t(2)); }); });
}
return g_14410;
}
// coat3 42753
Value w1628(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_14353 = truthy(c.fn->held_()[0]); const Value base9_14357 = c.fn->held_()[1]; const Value ctx_14329 = c.fn->held_()[2]; const Value ink_14348 = c.fn->held_()[3]; const Value grey_14368 = c.fn->held_()[4]; const double W6_14354 = num(c.fn->held_()[5]); const Value g_14711 = c.fn->held_()[6]; const Value P14_14346 = c.fn->held_()[7]; const Value tone3_14347 = c.fn->held_()[8]; const double u_14355 = num(c.fn->held_()[9]);  Value L2_14713 = restArgs(c, 0); 
if (tiny_14353) {
{
(void)({ const Value t26772 = base9_14357; set(ctx_14329, NM(72), t26772, SITE(17778)); t26772; });
(void)({ const Value t26773 = ink_14348; set(ctx_14329, NM(49), t26773, SITE(17779)); t26773; });
for (Walk t26774(L2_14713); t26774.next();) { Value q2_14714 = t26774.now();
(void)({ const Value t26775 = ctx_14329; ({ const Value t26776[] = {q2_14714}; invoke(t26775, NM(74), SITE(17780), t26776, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t26777 = grey_14368; set(ctx_14329, NM(146), t26777, SITE(17781)); t26777; });
(void)f1570(Value((W6_14354 * 1.7)), Value(0.95), u_14355, ctx_14329, base9_14357);
for (Walk t26778(L2_14713); t26778.next();) { Value q2_14715 = t26778.now();
(void)({ const Value t26779 = ctx_14329; ({ const Value t26780[] = {q2_14715}; invoke(t26779, NM(150), SITE(17782), t26780, uint32_t(1)); }); });
}
(void)({ const Value t26781 = base9_14357; set(ctx_14329, NM(72), t26781, SITE(17783)); t26781; });
for (Walk t26782(L2_14713); t26782.next();) { Value q2_14716 = t26782.now();
{
(void)({ const Value t26786 = ((equal(q2_14716, get(g_14711, NM(752), SITE(17785))) || equal(q2_14716, get(g_14711, NM(166), SITE(17786)))) ? G.TYRE_1118 : (truthy(({ const Value t26785 = ({ const Value t26784 = P14_14346; !truthy(t26784) ? t26784 : Value(equal(element(G.SUIT_1135, 0.0), TX(1355))); }); !truthy(t26785) ? t26785 : Value(equal(lengthOf(G.SUIT_1135, SITE(17784)), Value(7.0))); })) ? ({ const Value t26783[] = {G.SUIT_1135}; call(tone3_14347, undefined, t26783, uint32_t(1)); }) : G.SUIT_1135)); set(ctx_14329, NM(49), t26786, SITE(17787)); t26786; });
(void)({ const Value t26787 = ctx_14329; ({ const Value t26788[] = {q2_14716}; invoke(t26787, NM(74), SITE(17788), t26788, uint32_t(1)); }); });
}
}
return undefined;
}
// function 44222
Value w1747(const Call& c) { (void)c;     Value q2_15472 = c[0]; 
return Value(less(get(q2_15472, NM(619), SITE(18527)), Value(0.3), 1));
}
// wall4 44245
bool f1754(Value q2_15489) { 
return (less(get(q2_15489, NM(619), SITE(18538)), Value(0.55), 1) && less(get(q2_15489, NM(1136), SITE(18539)), Value(3.4), 2));
}
Value w1754(const Call& c) { (void)c;  return Value(f1754(c[0])); }
// startAt 46787
Value w1831(const Call& c) { Globals& G = *now_; (void)c;     Value world_16603 = c[0]; Value kind3_16604 = c[1]; Value t29822 = c[2]; if (t29822.undef()) t29822 = Value(object()); const Value t29823 = t29822; needObject(t29823); Value t29824 = get(t29823, NM(1282), SITE(19528)); if (t29824.undef()) t29824 = get(global(NM(39), SITE(19529)), NM(1283), SITE(19530)); Value rnd5_16605 = t29824; Value t29825 = get(t29823, NM(916), SITE(19531)); if (t29825.undef()) t29825 = null; Value now3_16606 = t29825; 
const Value t29826 = listOf(f1828(world_16603, 0.0, 0.0)); Value up6_16607 = element(t29826, 0.0); Value down5_16608 = element(t29826, 1.0); Value a2_16609 = ({ const Value t29827 = up6_16607; !t29827.none() ? t29827 : Value(6.5); }); Value b_16610 = ({ const Value t29828 = down5_16608; !t29828.none() ? t29828 : Value(18.5); });
if (equal(kind3_16604, Value(7.0))) {
(void)(kind3_16604 = Value((1.0 + std::floor((num(call(rnd5_16605, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_16604, Value(1.0)) ? Value((num(a2_16609) - 0.35)) : (equal(kind3_16604, Value(2.0)) ? ({ const Value t29829[] = {a2_16609, Value(12.0), Value(0.42)}; call(G.mix_25, undefined, t29829, uint32_t(3)); }) : (equal(kind3_16604, Value(3.0)) ? Value(12.4) : (equal(kind3_16604, Value(4.0)) ? ({ const Value t29830[] = {Value(12.4), b_16610, Value(0.6)}; call(G.mix_25, undefined, t29830, uint32_t(3)); }) : (equal(kind3_16604, Value(5.0)) ? Value((num(b_16610) - 0.15)) : (equal(kind3_16604, Value(6.0)) ? Value(23.2) : ({ const Value t29833 = now3_16606; !t29833.none() ? t29833 : ({ const Value t29831 = Value(function(w1832, "", 1, {}, 2)); ({ const Value t29832[] = {construct(global(NM(625), SITE(19532)), nullptr, uint32_t(0))}; call(t29831, undefined, t29832, uint32_t(1)); }); }); })))))));
}
// inner2 51596
Value f1953(Value l_17993, Value name_17994, Value paint4_17995, Value leaf4_17996, Value z_17997, double crisp_17998, Box* c2_17167, Box* L2_17220, Box* airy2_17258, Box* WX_17221, Value st4_17170, Box* here3_17191) { Globals& G = *now_; 
double s0_18000 = f1954(0.0, l_17993);
{ double i_18013 = 5.0;
for (; ({ double t33694 = i_18013; less(Value(t33694), lengthOf(l_17993, SITE(21814)), 0); }); (void)(i_18013 = (i_18013 + 5.0))) {
if (!(f1954(i_18013, l_17993) == s0_18000)) {
{
Value parts3_18014 = construct(global(NM(511), SITE(21815)), nullptr, uint32_t(0));
{ double e_18015 = 0.0;
for (; ({ double t33696 = e_18015; less(Value(t33696), lengthOf(l_17993, SITE(21816)), 0); }); (void)(e_18015 = (e_18015 + 5.0))) {
{
double k3_18016 = f1954(e_18015, l_17993);
if ((k3_18016 > 0.0)) {
(void)({ const Value t33704 = ({ const Value t33703 = ({ const Value t33697 = parts3_18014; ({ const Value t33698[] = {Value(k3_18016)}; invoke(t33697, NM(325), SITE(21817), t33698, uint32_t(1)); }); }); truthy(t33703) ? t33703 : ({ const Value t33701 = ({ const Value t33699 = parts3_18014; ({ const Value t33700[] = {Value(k3_18016), Value(array())}; invoke(t33699, NM(328), SITE(21818), t33700, uint32_t(2)); }); }); ({ const Value t33702[] = {Value(k3_18016)}; invoke(t33701, NM(325), SITE(21819), t33702, uint32_t(1)); }); }); }); ({ const Value t33705[] = {element(l_17993, e_18015), element(l_17993, (e_18015 + 1.0)), element(l_17993, (e_18015 + 2.0)), element(l_17993, (e_18015 + 3.0)), element(l_17993, (e_18015 + 4.0))}; invoke(t33704, NM(5), SITE(21820), t33705, uint32_t(5)); }); });
}
}
} }
for (Walk t33706(({ const Value t33707 = parts3_18014; invoke(t33707, NM(1122), SITE(21821), nullptr, uint32_t(0)); })); t33706.next();) { Value p_18017 = t33706.now();
(void)f1953(p_18017, name_17994, paint4_17995, leaf4_17996, z_17997, crisp_17998, c2_17167, L2_17220, airy2_17258, WX_17221, st4_17170, here3_17191);
}
return undefined;
}
}
} }
Value P15_18001 = ({ const Value t33708 = global(NM(2), SITE(21822)); ({ const Value t33709[] = {c2_17167->v}; invoke(t33708, NM(1404), SITE(21823), t33709, uint32_t(1)); }); }); Value move__18002 = ({ const Value t33710 = get(P15_18001, NM(149), SITE(21824)); truthy(t33710) ? t33710 : get(c2_17167->v, NM(149), SITE(21825)); }); Value line_2_18003 = ({ const Value t33711 = get(P15_18001, NM(62), SITE(21826)); truthy(t33711) ? t33711 : get(c2_17167->v, NM(62), SITE(21827)); });
double day17_18004 = (0.28 + (0.72 * num(get(L2_17220->v, NM(389), SITE(21828))))); double k2_18005 = (less(get(L2_17220->v, NM(301), SITE(21829)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_18006 = ({ const Value t33712[] = {Value((0.45 + (0.55 * ({ Value t33714 = get(L2_17220->v, NM(388), SITE(21830)); Jmax(num(t33714), ({ const double t33713 = (0.7 * num(get(L2_17220->v, NM(406), SITE(21831)))); truthy(t33713) ? t33713 : 0.0; })); }))))}; call(G.clamp_24, undefined, t33712, uint32_t(1)); }); Value big4_18008 = ({ const Value t33715 = l_17993; ({ const Value t33716[] = {Value(function(w1956, "", 3, {l_17993}, 2)), Value(0.0)}; invoke(t33715, NM(613), SITE(21832), t33716, uint32_t(2)); }); }); double A4_18009 = ({ double t33717 = ((crisp_17998 * num(f1955(big4_18008))) * day17_18004); (t33717 * (1.0 - f2122(z_17997, st4_17170, here3_17191))); });
if ((A4_18009 < 0.03)) {
return undefined;
}

if (((crisp_17998 * num(f1955(big4_18008))) <= 0.85)) {
(void)({ Value t33718 = Value(function(w1959, "", 1, {}, 2)); f1957(t33718, paint4_17995, (crisp_17998 * num(f1955(big4_18008))), 22.0, c2_17167, l_17993, name_17994, WX_17221, line_2_18003, move__18002); });
} else {
{
(void)({ Value t33721 = c2_17167->v; ({ const Value t33720 = ({ const Value t33719[] = {paint4_17995, Value((crisp_17998 * num(f1955(big4_18008))))}; call(G.css_1335, undefined, t33719, uint32_t(2)); }); set(t33721, NM(49), t33720, SITE(21833)); t33720; }); });
{ Box* i_18037 = box(Value(0.0));
for (bool t33722 = false;; t33722 = true) { if (t33722) { i_18037 = box(i_18037->v); (void)(i_18037->v = add(i_18037->v, Value(5.0)));
 } if (!({ Value t33723 = i_18037->v; less(t33723, lengthOf(l_17993, SITE(21834)), 0); })) break;
{
Value T5_18038 = element(l_17993, add(i_18037->v, Value(3.0))); Value X_18039 = element(l_17993, add(i_18037->v, Value(1.0))); Value Y2_18040 = element(l_17993, add(i_18037->v, Value(2.0))); Value w2_18041 = ({ const Value t33724[] = {name_17994, element(l_17993, i_18037->v)}; call(G.workOf_337, undefined, t33724, uint32_t(2)); });
if ((!truthy(w2_18041) || !truthy(lengthOf(get(w2_18041, NM(353), SITE(21835)), SITE(21836))))) {
continue;
}
if (truthy(WX_17221->v)) {
(void)(G.BEND_1446 = ({ const Value t33725 = WX_17221->v; ({ const Value t33726[] = {X_18039, element(l_17993, add(i_18037->v, Value(4.0))), name_17994}; invoke(t33725, NM(553), SITE(21837), t33726, uint32_t(3)); }); }));
}
const Value t33730 = listOf(({ const Value t33728 = w2_18041; Value t33727 = get(t33728, NM(259), SITE(21838)); if (!truthy(t33727)) { t33727 = ({ const Value t33729 = Value(function(w1960, "", 0, {l_17993, Value(reinterpret_cast<uint64_t>(i_18037), 0)}, 2)); call(t33729, undefined, nullptr, uint32_t(0)); }); set(t33728, NM(259), t33727, SITE(21839)); } t33727; })); Value a2_18042 = element(t33730, 0.0); Value b_18043 = element(t33730, 1.0); Value d_18044 = element(t33730, 2.0); Value e_18045 = element(t33730, 3.0);
(void)({ const Value t33731 = c2_17167->v; invoke(t33731, NM(148), SITE(21840), nullptr, uint32_t(0)); });
for (Walk t33732(get(w2_18041, NM(353), SITE(21841))); t33732.next();) { Value q2_18053 = t33732.now();
{ double o_18054 = 0.0;
for (; ({ double t33734 = o_18054; less(Value(t33734), lengthOf(q2_18053, SITE(21842)), 0); }); (o_18054 = (o_18054 + 1.0))) {
{
Value y_18055 = element(element(q2_18053, o_18054), 1.0); Value x_18056 = add(X_18039, Value((num(({ Value t33735 = element(element(q2_18053, o_18054), 0.0); add(t33735, Value(((num(G.BEND_1446) * num(y_18055)) * num(y_18055)))); })) * num(T5_18038))));
if (truthy(o_18054)) { (void)({ const Value t33736 = c2_17167->v; ({ const Value t33737[] = {x_18056, Value((num(Y2_18040) - (num(y_18055) * num(T5_18038))))}; invoke(t33736, NM(62), SITE(21843), t33737, uint32_t(2)); }); });
 } else { (void)({ const Value t33738 = c2_17167->v; ({ const Value t33739[] = {x_18056, Value((num(Y2_18040) - (num(y_18055) * num(T5_18038))))}; invoke(t33738, NM(149), SITE(21844), t33739, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t33740[] = {add(X_18039, Value((num(a2_18042) * num(T5_18038)))), Value((num(Y2_18040) - (num(e_18045) * num(T5_18038)))), add(X_18039, Value((num(b_18043) * num(T5_18038)))), Value((num(Y2_18040) - (num(d_18044) * num(T5_18038)))), Value(function(w1961, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; call(G.partOf_235, undefined, t33740, uint32_t(5)); });
}
} }
}
}
(void)({ Value t33742 = Value(function(w1962, "", 1, {}, 2)); f1957(t33742, ({ const Value t33741[] = {paint4_17995, G.BLACK6_1412, Value(0.36)}; call(G.mixc_1336, undefined, t33741, uint32_t(3)); }), (0.6 * A4_18009), MISSING, c2_17167, l_17993, name_17994, WX_17221, line_2_18003, move__18002); });
Value light4_18011 = ({ const Value t33743[] = {paint4_17995, ({ const Value t33744[] = {({ const Value t33745 = L2_17220->v; ({ const Value t33746[] = {leaf4_17996}; invoke(t33745, NM(351), SITE(21845), t33746, uint32_t(1)); }); }), get(L2_17220->v, NM(130), SITE(21846)), Value(0.22)}; call(G.mixc_1336, undefined, t33744, uint32_t(3)); }), Value(0.62)}; call(G.mixc_1336, undefined, t33743, uint32_t(3)); });
(void)({ Value t33747 = Value(function(w1963, "", 1, {Value(k2_18005)}, 2)); f1957(t33747, light4_18011, ((0.72 * A4_18009) * num(sun_18006)), MISSING, c2_17167, l_17993, name_17994, WX_17221, line_2_18003, move__18002); });
(void)({ Value t33748 = Value(function(w1964, "", 1, {Value(k2_18005)}, 2)); f1957(t33748, light4_18011, ((0.8 * A4_18009) * num(sun_18006)), 44.0, c2_17167, l_17993, name_17994, WX_17221, line_2_18003, move__18002); });
(void)({ Value t33750 = Value(function(w1965, "", 1, {}, 2)); f1957(t33750, ({ const Value t33749[] = {paint4_17995, G.BLACK6_1412, Value(0.72)}; call(G.mixc_1336, undefined, t33749, uint32_t(3)); }), (0.6 * A4_18009), 34.0, c2_17167, l_17993, name_17994, WX_17221, line_2_18003, move__18002); });
return undefined;
}
// w2 52135
double f1983(double k2_18264, double m3_18123) { 
return ((3.4 - (2.5 * k2_18264)) * m3_18123);
}
// tone 52496
Value w2008(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18434 = c.fn->held_()[1]; Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17170 = c.fn->held_()[5]; Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_18445 = c[0]; 
return ({ const Value t35083[] = {({ const Value t35084[] = {f2124(z_18434, ({ const Value t35085 = L2_17220->v; ({ const Value t35086[] = {v2_18445}; invoke(t35085, NM(393), SITE(22625), t35086, uint32_t(1)); }); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), get(L2_17220->v, NM(287), SITE(22626)), Value((0.35 * num(get(L2_17220->v, NM(79), SITE(22627)))))}; call(G.mixc_1336, undefined, t35084, uint32_t(3)); })}; call(G.css_1335, undefined, t35083, uint32_t(1)); });
}
// function 52855
Value w2029(const Call& c) { (void)c;     Value q2_18578 = c[0]; 
return Value(less(element(q2_18578, 1.0), Value(1.0), 1));
}
// watch2 54092
Value f2225(Value f3_19696, Value X_19697, Value Y_19698, Value only2_19699) { Globals& G = *now_; 
Box* NEW_19710 = box();
if (!truthy(G.P10_1464)) {
{
(void)call(f3_19696, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out7_19700 = Value(array()); Value own8_19701 = Value(object());
Box* M6_19702 = box(null); Box* subs_19703 = box(Value(array())); Box* cur_19704 = box(null); Box* told4_19705 = box(Value(false)); Box* n3_19706 = box(Value(0.0));


NEW_19710->v = made(SHAPE(397), {Value(function(w2229, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_19703), 0), Value(reinterpret_cast<uint64_t>(cur_19704), 0), Value(reinterpret_cast<uint64_t>(told4_19705), 0), own8_19701}, 0)), Value(function(w2230, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_19704), 0), own8_19701, Value(reinterpret_cast<uint64_t>(subs_19703), 0), Value(reinterpret_cast<uint64_t>(M6_19702), 0)}, 0)), Value(function(w2231, "lineTo", 2, {own8_19701, Value(reinterpret_cast<uint64_t>(cur_19704), 0), Value(reinterpret_cast<uint64_t>(subs_19703), 0), Value(reinterpret_cast<uint64_t>(M6_19702), 0)}, 0)), Value(function(w2232, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_19704), 0), own8_19701}, 0)), Value(function(w2233, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_19704), 0), own8_19701, Value(reinterpret_cast<uint64_t>(M6_19702), 0), Value(reinterpret_cast<uint64_t>(subs_19703), 0)}, 0)), Value(function(w2235, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_19704), 0), own8_19701, Value(reinterpret_cast<uint64_t>(M6_19702), 0), Value(reinterpret_cast<uint64_t>(subs_19703), 0)}, 0)), Value(function(w2237, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_19710), 0), own8_19701}, 0)), Value(function(w2238, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_19710), 0), own8_19701}, 0)), Value(function(w2239, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_19704), 0), own8_19701, Value(reinterpret_cast<uint64_t>(subs_19703), 0), Value(reinterpret_cast<uint64_t>(M6_19702), 0)}, 0)), Value(function(w2240, "fill", 2, {own8_19701, Value(reinterpret_cast<uint64_t>(told4_19705), 0), Value(reinterpret_cast<uint64_t>(subs_19703), 0), X_19697, Y_19698, out7_19700, Value(reinterpret_cast<uint64_t>(n3_19706), 0)}, 0)), Value(function(w2241, "fillText", 3, {out7_19700, X_19697, Y_19698, own8_19701, Value(reinterpret_cast<uint64_t>(M6_19702), 0)}, 0)), Value(function(w2242, "fillRect", 4, {own8_19701, Value(reinterpret_cast<uint64_t>(M6_19702), 0), X_19697, Y_19698, out7_19700, Value(reinterpret_cast<uint64_t>(n3_19706), 0)}, 0))});
(void)({ Value t37641 = get(NEW_19710->v, NM(170), SITE(24215)); ({ const Value t37640 = Value(function(w2243, "", 8, {Value(reinterpret_cast<uint64_t>(cur_19704), 0), Value(reinterpret_cast<uint64_t>(subs_19703), 0), Value(reinterpret_cast<uint64_t>(M6_19702), 0)}, 0)); set(t37641, NM(84), t37640, SITE(24216)); t37640; }); });
for (Walk t37642(G.MOVES_1465); t37642.next();) { Value k_19809 = t37642.now();
(void)({ const Value t37643 = Value(function(w2244, "", 0, {Value(reinterpret_cast<uint64_t>(M6_19702), 0), own8_19701, k_19809}, 0)); put(NEW_19710->v, k_19809, t37643); t37643; });
}
for (Keys t37644(NEW_19710->v); t37644.next();) { Value k_19810 = t37644.now();
{
Value was_19811 = ({ const Value t37645 = element(G.P10_1464, k_19810); put(own8_19701, k_19810, t37645); t37645; }); Value own__19812 = element(NEW_19710->v, k_19810);
(void)({ Value t37647 = G.P10_1464; ({ const Value t37646 = Value(function(w2245, "", 0, {only2_19699, was_19811, own__19812}, 0)); put(t37647, k_19810, t37646); t37646; }); });
}
}
Value stop2_19711 = ({ Value t37649; t37649 = ({ const Value t37650 = G.G5_1467; if (t37650.none()) goto L37648; get(t37650, NM(68), SITE(24217)); }); L37648: t37649; });
if (truthy(G.G5_1467)) {
(void)({ Value t37652 = G.G5_1467; ({ const Value t37651 = Value(function(w2246, "", 2, {stop2_19711}, 0)); set(t37652, NM(68), t37651, SITE(24218)); t37651; }); });
}
{ Finally fin_37653([&] {
if (truthy(G.G5_1467)) {
(void)({ const Value t37654 = stop2_19711; set(G.G5_1467, NM(68), t37654, SITE(24219)); t37654; });
}
for (Keys t37655(NEW_19710->v); t37655.next();) { Value k_19815 = t37655.now();
(void)({ Value t37657 = G.P10_1464; ({ const Value t37656 = element(own8_19701, k_19815); put(t37657, k_19815, t37656); t37656; }); });
}
});
{
(void)call(f3_19696, undefined, nullptr, uint32_t(0));
}
}
return out7_19700;
}
// beginPath 54132
Value w2229(const Call& c) { (void)c; Value self = c.self;  Box* subs_19703 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_19704 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told4_19705 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own8_19701 = c.fn->held_()[3];   
(void)(subs_19703->v = Value(array()));
(void)(cur_19704->v = null);
(void)(told4_19705->v = Value(false));
(void)({ const Value t37692 = get(own8_19701, NM(148), SITE(24243)); ({ const Value t37693[] = {self}; invoke(t37692, NM(63), SITE(24244), t37693, uint32_t(1)); }); });
return undefined;
}
// function 55426
Value w2275(const Call& c) { (void)c;     Value x_20003 = c[0]; Value y_20004 = c[1]; 
return Value((num(x_20003) - num(y_20004)));
}
// isTea 56305
bool f2321(double X_20462, bool tea2_20446, Value world_20440) { 
return (tea2_20446 && less(({ const Value t38915 = world_20440; ({ const Value t38916[] = {Value(X_20462), Value(function(w2322, "", 1, {}, 2))}; invoke(t38915, NM(424), SITE(24826), t38916, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 56305
Value w2322(const Call& c) { (void)c;     Value q2_20463 = c[0]; 
return Value((truthy(get(q2_20463, NM(1491), SITE(24828))) ? 1.0 : (truthy(get(q2_20463, NM(1492), SITE(24827))) ? 0.0 : 1.0)));
}
// at11 58143
Value f2371(double e_20871, double id_20834, Value time_20833) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t39820[] = {Value(id_20834), Value(e_20871)}; call(G.hash_28, undefined, t39820, uint32_t(2)); })) - 0.5)))), Value(({ double t39822 = (num(add(Value(2.35), ({ const Value t39821[] = {Value(id_20834), Value(e_20871), Value(2.0)}; call(G.hash_28, undefined, t39821, uint32_t(3)); }))) - 0.3); (t39822 + (0.03 * std::sin(((num(time_20833) * 4.0) + e_20871)))); }))});
}
// one7 62580
double f2591(double e_22559, Value Q_22543, Value z_22544, Value o_22545) { Globals& G = *now_; 
return double(i32(({ Value t43776 = ({ const Value t43774[] = {get(Q_22543, NM(296), SITE(27677)), Value(7122.0), Value(double(i32(num(z_22544)) | i32(0.0))), Value(e_22559)}; call(G.hash_28, undefined, t43774, uint32_t(4)); }); (num(t43776) * num(({ const Value t43775 = get(o_22545, NM(355), SITE(27678)); truthy(t43775) ? t43775 : Value(9.0); }))); })) | i32(0.0));
}
// y 63779
Value f2722(double X_23393, double h4_23394, Value K_23377, Value Q_23378, double z_23379) { 
return ({ const Value t45888 = K_23377; ({ const Value t45889[] = {add(({ const Value t45890 = Q_23378; ({ const Value t45891[] = {Value(X_23393)}; invoke(t45890, NM(479), SITE(28924), t45891, uint32_t(1)); }); }), Value(h4_23394)), Value(z_23379)}; invoke(t45888, NM(420), SITE(28925), t45889, uint32_t(2)); }); });
}
// css 64183
Value w2773(const Call& c) { (void)c;      
return TX(26);
}
// on 64258
Value f2784(Value K_23743, Value o_23744, Value z_23745, Value H5_23746, double n3_23747, Value draw4_23748) { 
const Value t46599 = K_23743; needObject(t46599); Value c2_23749 = get(t46599, NM(127), SITE(29434)); Value L2_23750 = get(t46599, NM(97), SITE(29435)); Value l_23751 = ({ Value t46601 = get(o_23744, NM(88), SITE(29436)); Value t46602 = ({ const Value t46600 = get(o_23744, NM(660), SITE(29437)); truthy(t46600) ? t46600 : TX(26); }); Value t46603 = get(o_23744, NM(283), SITE(29438)); f553(t46601, t46602, t46603, get(o_23744, NM(121), SITE(29439)), H5_23746); }); Value p_23752 = element(l_23751, n3_23747);
if (!truthy(p_23752)) {
return undefined;
}
double m3_23753 = ({ Value t46604 = get(K_23743, NM(101), SITE(29440)); (num(t46604) / num(add(z_23745, get(K_23743, NM(409), SITE(29441))))); }); Value dim6_23754 = Value(function(w2785, "dim6", 1, {K_23743, L2_23750}, 2));
(void)({ const Value t46605 = c2_23749; invoke(t46605, NM(54), SITE(29442), nullptr, uint32_t(0)); });
(void)({ const Value t46606 = c2_23749; ({ const Value t46607[] = {({ const Value t46608 = K_23743; ({ const Value t46609[] = {get(p_23752, NM(300), SITE(29443)), z_23745}; invoke(t46608, NM(419), SITE(29444), t46609, uint32_t(2)); }); }), ({ const Value t46610 = K_23743; ({ const Value t46611[] = {get(p_23752, NM(103), SITE(29445)), z_23745}; invoke(t46610, NM(420), SITE(29446), t46611, uint32_t(2)); }); })}; invoke(t46606, NM(120), SITE(29447), t46607, uint32_t(2)); }); });
(void)({ const Value t46612 = c2_23749; ({ const Value t46613[] = {Value((-num(get(p_23752, NM(80), SITE(29448)))))}; invoke(t46612, NM(124), SITE(29449), t46613, uint32_t(1)); }); });
(void)({ const Value t46614 = c2_23749; ({ const Value t46615[] = {Value((num(get(o_23744, NM(121), SITE(29450))) * m3_23753)), Value((-m3_23753))}; invoke(t46614, NM(122), SITE(29451), t46615, uint32_t(2)); }); });
(void)({ const Value t46616 = TX(51); set(c2_23749, NM(125), t46616, SITE(29452)); t46616; });
(void)({ const Value t46619 = ({ const Value t46617 = K_23743; ({ const Value t46618[] = {get(K_23743, NM(92), SITE(29453)), Value(0.8)}; invoke(t46617, NM(359), SITE(29454), t46618, uint32_t(2)); }); }); set(c2_23749, NM(146), t46619, SITE(29455)); t46619; });
(void)({ const double t46620 = (0.9 / m3_23753); set(c2_23749, NM(147), Value(t46620), SITE(29456)); t46620; });
(void)({ const Value t46621[] = {c2_23749, dim6_23754, (truthy(n3_23747) ? element(get(get(element(l_23751, 0.0), NM(659), SITE(29457)), NM(551), SITE(29458)), 0.0) : Value(0.0)), get(p_23752, NM(659), SITE(29459))}; call(draw4_23748, undefined, t46621, uint32_t(4)); });
(void)({ const Value t46622 = c2_23749; invoke(t46622, NM(61), SITE(29460), nullptr, uint32_t(0)); });
return undefined;
}
// mast2 65613
Value f2829(Value K_24141, Value B8_24142, Value P14_24143, Value x_24144) { 
Value m3_24145 = get(B8_24142, NM(361), SITE(29977)); Value t_24146 = get(K_24141, NM(90), SITE(29978));
(void)({ const Value t47396 = B8_24142; ({ const Value t47397[] = {listed({listed({listed({x_24144, Value(4.3)}), listed({x_24144, Value(7.2)})}), listed({listed({Value((num(x_24144) - 0.5)), Value(5.9)}), listed({add(x_24144, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_24144) - 0.34)), Value(6.5)}), listed({add(x_24144, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_24145)))), Value(1.0), ({ const Value t47398[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_24143, undefined, t47398, uint32_t(1)); })}; invoke(t47396, NM(372), SITE(29979), t47397, uint32_t(4)); }); });
(void)({ const Value t47399 = B8_24142; ({ const Value t47400[] = {listed({listed({add(x_24144, Value(0.1)), Value(4.84)}), listed({add(x_24144, Value(0.52)), Value(5.3)}), listed({add(x_24144, Value(0.46)), Value(4.72)})}), ({ const Value t47401[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_24143, undefined, t47401, uint32_t(1)); })}; invoke(t47399, NM(402), SITE(29980), t47400, uint32_t(2)); }); });
(void)({ const Value t47402 = B8_24142; ({ const Value t47403[] = {listed({listed({listed({add(x_24144, Value(0.3)), Value(5.02)}), listed({add(x_24144, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t47402, NM(372), SITE(29981), t47403, uint32_t(3)); }); });
(void)({ const Value t47404 = B8_24142; ({ const Value t47405[] = {Value((num(x_24144) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t47406[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P14_24143, undefined, t47406, uint32_t(1)); })}; invoke(t47404, NM(391), SITE(29982), t47405, uint32_t(5)); }); });
double on13_24147 = (0.5 + (0.5 * std::sin((num(t_24146) * 2.2))));
(void)({ Value t47410 = get(K_24141, NM(127), SITE(29984)); ({ const Value t47409 = ({ const Value t47407 = K_24141; ({ const Value t47408[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_24147) * on13_24147)))}; invoke(t47407, NM(359), SITE(29983), t47408, uint32_t(2)); }); }); set(t47410, NM(49), t47409, SITE(29985)); t47409; }); });
(void)({ const Value t47411 = get(K_24141, NM(127), SITE(29986)); ({ const Value t47412[] = {Value((({ Value t47415 = ({ const Value t47413 = B8_24142; ({ const Value t47414[] = {x_24144}; invoke(t47413, NM(300), SITE(29987), t47414, uint32_t(1)); }); }); (num(t47415) - (0.05 * num(m3_24145))); }) - 0.6)), ({ const Value t47416 = B8_24142; ({ const Value t47417[] = {Value(7.32), x_24144}; invoke(t47416, NM(367), SITE(29988), t47417, uint32_t(2)); }); }), Value(((0.1 * num(m3_24145)) + 1.2)), Value(((0.1 * num(m3_24145)) + 1.2))}; invoke(t47411, NM(73), SITE(29989), t47412, uint32_t(4)); }); });
return undefined;
}
Value w2829(const Call& c) { (void)c;  return Value(f2829(c[0], c[1], c[2], c[3])); }
// sign4 66553
Value f2879(double x_24517, double y_24518, double h4_24519, double post2_24520, Value P14_24498, Value name_24503, Value mat5_24500, Value K_24497, Value col_24510, Value L2_24504, Value r_24499) { Globals& G = *now_; if (missing(h4_24519)) h4_24519 = 1.25; if (missing(post2_24520)) post2_24520 = 1.3; 
if (truthy(post2_24520)) {
(void)({ const Value t48205 = P14_24498; ({ const Value t48206[] = {({ const Value t48207 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t48208[] = {Value(function(w2880, "", 1, {Value(x_24517), name_24503, Value(h4_24519), Value(y_24518), Value(post2_24520)}, 2))}; invoke(t48207, NM(41), SITE(30497), t48208, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t48205, NM(372), SITE(30498), t48206, uint32_t(3)); }); });
}
(void)({ const Value t48209 = P14_24498; ({ const Value t48210[] = {Value(((x_24517 - ((num(lengthOf(name_24503, SITE(30499))) * h4_24519) * 0.34)) - 0.4)), Value((y_24518 - 0.35)), Value((((num(lengthOf(name_24503, SITE(30500))) * h4_24519) * 0.68) + 0.8)), Value((h4_24519 + 0.5)), ({ const Value t48211[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_24500, undefined, t48211, uint32_t(1)); })}; invoke(t48209, NM(259), SITE(30501), t48210, uint32_t(5)); }); });
(void)({ const Value t48212[] = {K_24497, P14_24498, name_24503, Value(x_24517), Value(y_24518), Value(h4_24519), col_24510, ({ const Value t48213 = L2_24504; ({ const Value t48214[] = {({ const Value t48215[] = {Value(5.0)}; call(r_24499, undefined, t48215, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t48213, NM(84), SITE(30502), t48214, uint32_t(4)); }); })}; call(G.neonText_1569, undefined, t48212, uint32_t(8)); });
return undefined;
}
// function 69353
Value w3048(const Call& c) { (void)c;     Value s2_25456 = c[0]; 
return get(s2_25456, NM(343), SITE(32158));
}
// function 69544
Value w3066(const Call& c) { (void)c;     Value s2_25614 = c[0]; 
return ({ Value t50499 = get(s2_25614, NM(343), SITE(32380)); add(t50499, get(s2_25614, NM(836), SITE(32381))); });
}
// function 75923
Value w3239(const Call& c) { (void)c;     Value q2_26700 = c[0]; 
return Value((truthy(get(q2_26700, NM(1046), SITE(33484))) ? 1.0 : 0.0));
}
// rounds 77446
Value f3286(Value K_27023, Value n3_27024, Value z_27025, Value i0_27026, Value N8_27027, Value x02_27028, Value dx_27029, Value SP_27030, Value Y_27031) { Globals& G = *now_; 
const Value t52963 = K_27023; needObject(t52963); Value c2_27032 = get(t52963, NM(127), SITE(33856)); Value css11_27033 = get(t52963, NM(359), SITE(33857)); Value L2_27034 = get(t52963, NM(97), SITE(33858)); Value sd_27035 = get(get(K_27023, NM(308), SITE(33859)), NM(296), SITE(33860)); Value z2_27036 = element(made(SHAPE(524), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_27025); Value G14_27037 = element(made(SHAPE(524), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_27025);
if (!truthy(z2_27036)) {
return undefined;
}
Value on13_27038 = ({ const Value t52964[] = {K_27023, TX(2011)}; call(G.share2_2432, undefined, t52964, uint32_t(2)); }); double zc_27039 = (num(add(z_27025, z2_27036)) / 2.0); double m3_27040 = ({ Value t52965 = get(K_27023, NM(101), SITE(33861)); (num(t52965) / num(add(Value(zc_27039), get(K_27023, NM(409), SITE(33862))))); }); Value green4_27041 = ({ const Value t52966[] = {({ double t52967 = (num(get(get(K_27023, NM(310), SITE(33863)), NM(89), SITE(33864))) / 24.0); add(Value(t52967), get(get(K_27023, NM(308), SITE(33865)), NM(464), SITE(33866))); }), Value(90.0), Value(130.0)}; call(G.ease_27, undefined, t52966, uint32_t(3)); });
(void)({ green4_27041; undefined; });
{ Box* j_27042 = box(Value((std::floor(((num(i0_27026) * num(dx_27029)) / num(G14_27037))) - 1.0)));
for (bool t52968 = false;; t52968 = true) { if (t52968) { j_27042 = box(j_27042->v); (j_27042->v = Value((num(j_27042->v) + 1.0)));
 } if (!({ Value t52969 = j_27042->v; less(t52969, Value((std::ceil(((num(add(i0_27026, N8_27027)) * num(dx_27029)) / num(G14_27037))) + 1.0)), 2); })) break;
{
double X_27044 = (num(({ Value t52970 = add(j_27042->v, Value(0.5)); add(t52970, Value((0.3 * (num(f3287(1.0, sd_27035, j_27042, n3_27024)) - 0.5)))); })) * num(G14_27037));
if ((less(f3287(0.0, sd_27035, j_27042, n3_27024), Value(0.74), 1) || less(({ const Value t52971[] = {Value(X_27044)}; call(on13_27038, undefined, t52971, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R3_27045 = (num(G14_27037) * 0.42); Value x_27046 = ({ const Value t52972 = K_27023; ({ const Value t52973[] = {Value(X_27044), Value(zc_27039)}; invoke(t52972, NM(419), SITE(33867), t52973, uint32_t(2)); }); }); Value y02_27047 = ({ const Value t52974 = K_27023; ({ const Value t52975[] = {({ const Value t52976 = get(K_27023, NM(287), SITE(33868)); ({ const Value t52977[] = {Value(X_27044), z_27025}; invoke(t52976, NM(6), SITE(33869), t52977, uint32_t(2)); }); }), z_27025}; invoke(t52974, NM(420), SITE(33870), t52975, uint32_t(2)); }); }); Value y12_27048 = ({ const Value t52978 = K_27023; ({ const Value t52979[] = {({ const Value t52980 = get(K_27023, NM(287), SITE(33871)); ({ const Value t52981[] = {Value(X_27044), z2_27036}; invoke(t52980, NM(6), SITE(33872), t52981, uint32_t(2)); }); }), z2_27036}; invoke(t52978, NM(420), SITE(33873), t52979, uint32_t(2)); }); }); double ry_27049 = Jmax(1.2, ((num(y12_27048) - num(y02_27047)) * 0.44)); double y_27050 = (num(add(y02_27047, y12_27048)) / 2.0);
if ((({ Value t52982 = add(x_27046, Value((R3_27045 * m3_27040))); less(t52982, get(get(K_27023, NM(259), SITE(33874)), NM(0), SITE(33875)), 0); }) || ({ double t52983 = (num(x_27046) - (R3_27045 * m3_27040)); less(Value(t52983), get(K_27023, NM(422), SITE(33876)), 1); }))) {
continue;
}
Value q2_27051 = ({ Value t52984 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t52984, double(i32((num(f3287(2.0, sd_27035, j_27042, n3_27024)) * 4.0)) | i32(0.0))); });
(void)({ const Value t52985 = c2_27032; invoke(t52985, NM(54), SITE(33877), nullptr, uint32_t(0)); });
(void)({ const Value t52986 = c2_27032; invoke(t52986, NM(148), SITE(33878), nullptr, uint32_t(0)); });
(void)({ const Value t52987 = c2_27032; ({ const Value t52988[] = {x_27046, Value(y_27050), Value((R3_27045 * m3_27040)), Value(ry_27049), Value(0.0), Value(0.0), Value(G.TAU8_338)}; invoke(t52987, NM(170), SITE(33879), t52988, uint32_t(7)); }); });
(void)({ const Value t52996 = ({ const Value t52989[] = {({ const Value t52990 = K_27023; ({ const Value t52991[] = {Value(zc_27039), ({ const Value t52992 = K_27023; ({ const Value t52993[] = {({ const Value t52994 = L2_27034; ({ const Value t52995[] = {q2_27051}; invoke(t52994, NM(393), SITE(33880), t52995, uint32_t(1)); }); }), Value(0.8)}; invoke(t52992, NM(405), SITE(33881), t52993, uint32_t(2)); }); })}; invoke(t52990, NM(408), SITE(33882), t52991, uint32_t(2)); }); }), Value(0.9)}; call(css11_27033, undefined, t52989, uint32_t(2)); }); set(c2_27032, NM(49), t52996, SITE(33883)); t52996; });
(void)({ const Value t52997 = c2_27032; invoke(t52997, NM(74), SITE(33884), nullptr, uint32_t(0)); });
if ((less(f3287(3.0, sd_27035, j_27042, n3_27024), Value(0.5), 0) && (ry_27049 > 3.0))) {
{
(void)({ const Value t52998 = c2_27032; invoke(t52998, NM(414), SITE(33885), nullptr, uint32_t(0)); });
(void)({ const Value t52999 = c2_27032; invoke(t52999, NM(148), SITE(33886), nullptr, uint32_t(0)); });
{ double e_27053 = 1.0;
for (; (e_27053 < 6.0); (e_27053 = (e_27053 + 1.0))) {
{
double yy_27054 = ((y_27050 - ry_27049) + (((2.0 * ry_27049) * e_27053) / 6.0));
(void)({ const Value t53001 = c2_27032; ({ const Value t53002[] = {Value((num(x_27046) - (R3_27045 * m3_27040))), Value(yy_27054), Value(((2.0 * R3_27045) * m3_27040)), Value(Jmax(0.7, (ry_27049 * 0.12)))}; invoke(t53001, NM(391), SITE(33887), t53002, uint32_t(4)); }); });
}
} }
(void)({ const Value t53010 = ({ const Value t53003[] = {({ const Value t53004 = K_27023; ({ const Value t53005[] = {Value(zc_27039), ({ const Value t53006 = K_27023; ({ const Value t53007[] = {({ const Value t53008 = L2_27034; ({ const Value t53009[] = {listed({Value(172.0), Value(172.0), Value(104.0)})}; invoke(t53008, NM(393), SITE(33888), t53009, uint32_t(1)); }); }), Value(0.8)}; invoke(t53006, NM(405), SITE(33889), t53007, uint32_t(2)); }); })}; invoke(t53004, NM(408), SITE(33890), t53005, uint32_t(2)); }); }), Value(0.5)}; call(css11_27033, undefined, t53003, uint32_t(2)); }); set(c2_27032, NM(49), t53010, SITE(33891)); t53010; });
(void)({ const Value t53011 = c2_27032; invoke(t53011, NM(74), SITE(33892), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53012 = c2_27032; invoke(t53012, NM(61), SITE(33893), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// suburbWall 78062
Value f3351(Value K_27439) { Globals& G = *now_; 
double z_27440 = 92.0; double m3_27441 = ({ Value t53849 = get(K_27439, NM(101), SITE(34359)); (num(t53849) / num(add(Value(z_27440), get(K_27439, NM(409), SITE(34360))))); }); Value sd_27442 = get(get(K_27439, NM(308), SITE(34361)), NM(296), SITE(34362)); double G14_27443 = 23.0; Value xl_27444 = ({ const Value t53850 = K_27439; ({ const Value t53851[] = {get(K_27439, NM(283), SITE(34363)), Value(z_27440)}; invoke(t53850, NM(419), SITE(34364), t53851, uint32_t(2)); }); }); double a2_27445 = (std::floor((({ Value t53852 = get(K_27439, NM(283), SITE(34365)); (num(t53852) - ((num(xl_27444) - num(get(get(K_27439, NM(259), SITE(34366)), NM(0), SITE(34367)))) / m3_27441)); }) / G14_27443)) - 1.0); double b_27446 = std::ceil((num(({ Value t53853 = get(K_27439, NM(283), SITE(34368)); add(t53853, Value(((num(get(K_27439, NM(422), SITE(34369))) - num(xl_27444)) / m3_27441))); })) / G14_27443)); Value on13_27447 = ({ const Value t53854[] = {K_27439, TX(2047)}; call(G.share2_2432, undefined, t53854, uint32_t(2)); });
{ Box* i_27448 = box(Value(a2_27445));
for (bool t53855 = false;; t53855 = true) { if (t53855) { i_27448 = box(i_27448->v); (i_27448->v = Value((num(i_27448->v) + 1.0)));
 } if (!less(i_27448->v, Value(b_27446), 2)) break;
{
double X_27449 = (num(i_27448->v) * G14_27443);
if (truthy(({ const bool t53863 = ((less(({ const Value t53856[] = {Value(X_27449)}; call(on13_27447, undefined, t53856, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t53857 = get(K_27439, NM(346), SITE(34370)); ({ const Value t53858[] = {Value(function(w3352, "", 1, {Value(X_27449), Value(G14_27443)}, 2))}; invoke(t53857, NM(8), SITE(34371), t53858, uint32_t(1)); }); }))) || !truthy(({ const Value t53859 = K_27439; ({ const Value t53860[] = {Value(X_27449), Value(40.0)}; invoke(t53859, NM(427), SITE(34372), t53860, uint32_t(2)); }); }))); t53863 ? Value(t53863) : ({ const Value t53861 = get(K_27439, NM(346), SITE(34373)); ({ const Value t53862[] = {Value(function(w3353, "", 1, {Value(X_27449), Value(G14_27443)}, 2))}; invoke(t53861, NM(8), SITE(34374), t53862, uint32_t(1)); }); }); }))) {
continue;
}
Value r_27450 = Value(function(w3354, "r", 1, {sd_27442, Value(reinterpret_cast<uint64_t>(i_27448), 0)}, 2)); Value P14_27451 = ({ const Value t53864 = global(NM(2), SITE(34375)); ({ const Value t53865[] = {f228(K_27439, made(SHAPE(33), {({ const Value t53866 = K_27439; ({ const Value t53867[] = {Value(X_27449), Value(z_27440)}; invoke(t53866, NM(419), SITE(34376), t53867, uint32_t(2)); }); }), add(({ const Value t53868 = K_27439; ({ const Value t53869[] = {({ const Value t53870 = get(K_27439, NM(287), SITE(34377)); ({ const Value t53871[] = {Value((X_27449 + (G14_27443 / 2.0))), Value(z_27440)}; invoke(t53870, NM(6), SITE(34378), t53871, uint32_t(2)); }); }), Value(z_27440)}; invoke(t53868, NM(420), SITE(34379), t53869, uint32_t(2)); }); }), Value(2.0)), Value(m3_27441), ({ const Value t53872[] = {K_27439, Value(z_27440)}; call(G.near23_2307, undefined, t53872, uint32_t(2)); }), ({ const Value t53873 = K_27439; ({ const Value t53874[] = {get(K_27439, NM(92), SITE(34380)), Value(0.5)}; invoke(t53873, NM(359), SITE(34381), t53874, uint32_t(2)); }); }), r_27450}), undefined), made(SHAPE(519), {K_27439})}; invoke(t53864, NM(542), SITE(34382), t53865, uint32_t(2)); }); });
if (less(f3354(Value(0.0), sd_27442, i_27448), Value(0.84), 0)) {
(void)({ double t53875 = double(i32(num(i_27448->v)) & i32(1023.0)); f3342(P14_27451, 19.0, t53875, less(f3354(Value(2.0), sd_27442, i_27448), Value(0.5), 0)); });
} else {
(void)({ const Value t53876[] = {P14_27451, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_27448->v)) & i32(15.0)))}; call(G.palm2_2257, undefined, t53876, uint32_t(5)); });
}
(void)({ const Value t53877 = P14_27451; ({ const Value t53878[] = {Value((-0.5)), Value((-0.6)), Value((G14_27443 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t53877, NM(259), SITE(34383), t53878, uint32_t(5)); }); });
}
} }
return undefined;
}
// haul 80472
Value f3368(Value P14_27605, Value x_27606, double y_27607, double d_27608, bool full_27609) { 
Value q2_27610 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_27609) {
(void)({ const Value t54170 = P14_27605; ({ const Value t54171[] = {f3369(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_27606, d_27608, y_27607), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t54170, NM(129), SITE(34572), t54171, uint32_t(2)); }); });
}
(void)({ const Value t54172 = P14_27605; ({ const Value t54173[] = {f3369(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_27606, d_27608, y_27607), q2_27610}; invoke(t54172, NM(129), SITE(34573), t54173, uint32_t(2)); }); });
(void)({ const Value t54174 = P14_27605; ({ const Value t54175[] = {f3369(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_27606, d_27608, y_27607), q2_27610}; invoke(t54174, NM(129), SITE(34574), t54175, uint32_t(2)); }); });
(void)({ const Value t54176 = P14_27605; ({ const Value t54177[] = {f3369(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_27606, d_27608, y_27607), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t54176, NM(129), SITE(34575), t54177, uint32_t(2)); }); });
(void)({ const Value t54178 = P14_27605; ({ const Value t54179[] = {f3369(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_27606, d_27608, y_27607), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t54178, NM(129), SITE(34576), t54179, uint32_t(3)); }); });
for (Walk t54180(listed({Value((-3.6)), Value(3.8)})); t54180.next();) { Value a2_27615 = t54180.now();
{
(void)({ const Value t54181 = P14_27605; ({ const Value t54182[] = {add(x_27606, Value((num(a2_27615) * d_27608))), Value((y_27607 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t54181, NM(130), SITE(34577), t54182, uint32_t(4)); }); });
(void)({ const Value t54183 = P14_27605; ({ const Value t54184[] = {add(x_27606, Value((num(a2_27615) * d_27608))), Value((y_27607 + 1.75)), Value(0.8), q2_27610}; invoke(t54183, NM(130), SITE(34578), t54184, uint32_t(4)); }); });
}
}
(void)({ const Value t54185 = P14_27605; ({ const Value t54186[] = {add(x_27606, Value((6.4 * d_27608))), Value((y_27607 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t54185, NM(383), SITE(34579), t54186, uint32_t(4)); }); });
(void)({ const Value t54187 = P14_27605; ({ const Value t54188[] = {add(x_27606, Value((7.4 * d_27608))), Value((y_27607 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t54187, NM(385), SITE(34580), t54188, uint32_t(5)); }); });
return undefined;
}
// back 83349
Value w3417(const Call& c) { (void)c;   const double x_27873 = num(c.fn->held_()[0]); const double r_27874 = num(c.fn->held_()[1]); const Value s2_27875 = c.fn->held_()[2]; const Value P14_27871 = c.fn->held_()[3]; const Value wood4_27876 = c.fn->held_()[4];   
return f3416(0.9, 3.0, x_27873, r_27874, s2_27875, P14_27871, wood4_27876);
}
// function 85013
Value w3457(const Call& c) { (void)c;     Value q2_28151 = c[0]; 
return element(q2_28151, 1.0);
}
// function 85997
Value w3503(const Call& c) { (void)c;   const Value w_28526 = c.fn->held_()[0]; const double H5_28564 = num(c.fn->held_()[1]);  Value __28565 = c[0]; Value e_28566 = c[1]; 
return listed({listed({Value((num(w_28526) * (0.04 + (0.185 * num(e_28566))))), Value((H5_28564 + 0.3))}), listed({Value((num(w_28526) * (0.04 + (0.185 * num(e_28566))))), Value((H5_28564 + (truthy(Jmod(num(e_28566), 2.0)) ? 1.9 : 1.6)))})});
}
// r 86227
Value f3519(Value e_28689, Value sd_28668, Value z_28656, Box* i_28680) { Globals& G = *now_; 
return ({ const Value t56420[] = {sd_28668, add(add(Value(2310.0), z_28656), e_28689), i_28680->v}; call(G.hash_28, undefined, t56420, uint32_t(3)); });
}
Value w3519(const Call& c) { (void)c; const Value sd_28668 = c.fn->held_()[0]; const Value z_28656 = c.fn->held_()[1]; Box* i_28680 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3519(c[0], sd_28668, z_28656, i_28680)); }
// thicket 92174
Value f3620(Value K_29555, Value n3_29556, Value z_29557, Value i0_29558, Value N8_29559, Value x02_29560, Value dx_29561, Value SP_29562, Value Y_29563) { Globals& G = *now_; 
const Value t58320 = K_29555; needObject(t58320); Value c2_29564 = get(t58320, NM(127), SITE(37018)); Value css11_29565 = get(t58320, NM(359), SITE(37019)); Value L2_29566 = get(t58320, NM(97), SITE(37020)); Value PY_29567 = get(t58320, NM(420), SITE(37021)); Value land_29568 = get(t58320, NM(287), SITE(37022)); Value world_29569 = get(t58320, NM(308), SITE(37023)); Value f3_29570 = get(t58320, NM(101), SITE(37024)); Value dz_29571 = get(t58320, NM(409), SITE(37025)); double m3_29572 = (num(f3_29570) / num(add(z_29557, dz_29571))); Value q2_29573 = element(get(land_29568, NM(704), SITE(37026)), n3_29556); Value base9_29574 = ({ const Value t58321[] = {Value(0.0), z_29557}; call(PY_29567, undefined, t58321, uint32_t(2)); }); Value col_29575 = ({ const Value t58322 = K_29555; ({ const Value t58323[] = {z_29557, ({ const Value t58324 = L2_29566; ({ const Value t58325[] = {listed({Value(72.0), Value(104.0), Value(62.0)})}; invoke(t58324, NM(393), SITE(37027), t58325, uint32_t(1)); }); })}; invoke(t58322, NM(408), SITE(37028), t58323, uint32_t(2)); }); }); Value foot_2_29576 = ({ const Value t58326 = K_29555; ({ const Value t58327[] = {z_29557, ({ const Value t58328 = K_29555; ({ const Value t58329[] = {({ const Value t58330 = L2_29566; ({ const Value t58331[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t58330, NM(393), SITE(37029), t58331, uint32_t(1)); }); }), G.BLACK18_2862, Value(0.2)}; invoke(t58328, NM(360), SITE(37030), t58329, uint32_t(3)); }); })}; invoke(t58326, NM(408), SITE(37031), t58327, uint32_t(2)); }); });
Box* l_29577 = box(Value(array()));

{ double i_29580 = 0.0;
for (; less(Value(i_29580), N8_29559, 0); (i_29580 = (i_29580 + 1.0))) {
{
Value h4_29581 = ({ Value t58335 = get(q2_29573, NM(103), SITE(37032)); element(t58335, ({ const Value t58333 = land_29568; ({ const Value t58334[] = {n3_29556, f3_29570, add(i0_29558, Value(i_29580))}; invoke(t58333, NM(1353), SITE(37033), t58334, uint32_t(3)); }); })); }); double X_29582 = (num(add(i0_29558, Value(i_29580))) * num(dx_29561));
if ((less(h4_29581, Value(0.2), 1) && less(({ Value t58338 = ({ const Value t58336[] = {K_29555, Value(X_29582), TX(2132)}; call(G.share4_2896, undefined, t58336, uint32_t(3)); }); add(t58338, ({ const Value t58337[] = {K_29555, Value(X_29582), TX(2133)}; call(G.share4_2896, undefined, t58337, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t58339 = l_29577->v; ({ const Value t58340[] = {listed({add(x02_29560, Value((i_29580 * num(SP_29562)))), ({ const Value t58341[] = {add(h4_29581, Value(({ Value t58345 = element(G.WALL4_2897, z_29557); (num(t58345) * ({ double t58344 = (0.55 + (0.5 * num(({ const Value t58342[] = {get(world_29569, NM(296), SITE(37034)), add(Value(1640.0), n3_29556), Value((num(add(i0_29558, Value(i_29580))) / 5.0))}; call(G.noise_29, undefined, t58342, uint32_t(3)); })))); (t58344 + (0.22 * num(({ const Value t58343[] = {get(world_29569, NM(296), SITE(37035)), Value(1641.0), add(i0_29558, Value(i_29580)), n3_29556}; call(G.hash_28, undefined, t58343, uint32_t(4)); })))); })); }))), z_29557}; call(PY_29567, undefined, t58341, uint32_t(2)); })})}; invoke(t58339, NM(5), SITE(37036), t58340, uint32_t(1)); }); });
} else {
(void)f3621(l_29577, c2_29564, base9_29574, css11_29565, col_29575, K_29555, L2_29566, z_29557, foot_2_29576, m3_29572);
}
}
} }
(void)f3621(l_29577, c2_29564, base9_29574, css11_29565, col_29575, K_29555, L2_29566, z_29557, foot_2_29576, m3_29572);
return undefined;
}
// garage3 94697
Value f3697(double h4_30320, Value q2_30321, Value P14_30308, double w_30317, Value mat5_30310, Value K_30307, Value L2_30314) { Globals& G = *now_; 
(void)({ const Value t59893 = P14_30308; ({ const Value t59894[] = {Value(0.0), Value(0.0), Value(w_30317), Value(h4_30320), ({ const Value t59895[] = {q2_30321}; call(mat5_30310, undefined, t59895, uint32_t(1)); })}; invoke(t59893, NM(259), SITE(37944), t59894, uint32_t(5)); }); });
{ double y_30322 = 4.2;
for (; (y_30322 < (h4_30320 - 1.0)); (void)(y_30322 = (y_30322 + 2.9))) {
(void)({ const Value t59897 = P14_30308; ({ const Value t59898[] = {Value(0.5), Value(y_30322), Value((w_30317 - 1.0)), Value(1.3), ({ const Value t59899 = K_30307; ({ const Value t59900[] = {({ const Value t59901 = K_30307; ({ const Value t59902[] = {({ const Value t59903 = L2_30314; ({ const Value t59904[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t59903, NM(393), SITE(37945), t59904, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L2_30314, NM(79), SITE(37946)))))}; invoke(t59901, NM(360), SITE(37947), t59902, uint32_t(3)); }); })}; invoke(t59899, NM(359), SITE(37948), t59900, uint32_t(1)); }); }), Value(false)}; invoke(t59897, NM(259), SITE(37949), t59898, uint32_t(6)); }); });
} }
(void)({ const Value t59905 = P14_30308; ({ const Value t59906[] = {Value(1.0), Value(0.1), Value((w_30317 - 2.0)), Value(3.0), ({ const Value t59907[] = {K_30307, Value(0.3)}; call(G.glass_2943, undefined, t59907, uint32_t(2)); })}; invoke(t59905, NM(259), SITE(37950), t59906, uint32_t(5)); }); });
(void)({ const Value t59908 = P14_30308; ({ const Value t59909[] = {Value((w_30317 * 0.4)), Value(0.0), Value((w_30317 * 0.2)), Value(3.6), ({ const Value t59910[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_30310, undefined, t59910, uint32_t(1)); })}; invoke(t59908, NM(259), SITE(37951), t59909, uint32_t(5)); }); });
return undefined;
}
// trails 100026
Value f3812(Value K_31319) { Globals& G = *now_; 
const Value t62805 = K_31319; needObject(t62805); Value c2_31320 = get(t62805, NM(127), SITE(39274)); Value L2_31321 = get(t62805, NM(97), SITE(39275)); Value css11_31322 = get(t62805, NM(359), SITE(39276)); Value PX_31323 = get(t62805, NM(419), SITE(39277)); Value PY_31324 = get(t62805, NM(420), SITE(39278)); Value world_31325 = get(t62805, NM(308), SITE(39279)); Value f3_31326 = get(t62805, NM(101), SITE(39280)); Value dz_31327 = get(t62805, NM(409), SITE(39281)); double n3_31328 = ({ Value t62808 = ({ const Value t62806[] = {K_31319}; call(G.eve_1652, undefined, t62806, uint32_t(1)); }); (num(t62808) * num(({ const Value t62807[] = {get(K_31319, NM(486), SITE(39282)), Value(0.55), Value(1.7)}; call(G.ease_27, undefined, t62807, uint32_t(3)); }))); });
if (truthy(({ const bool t62809 = (n3_31328 < 0.02); t62809 ? Value(t62809) : get(get(K_31319, NM(309), SITE(39283)), NM(569), SITE(39284)); }))) {
return undefined;
}
Value t_31329 = ({ const Value t62810 = world_31325; ({ const Value t62811[] = {get(K_31319, NM(283), SITE(39285)), Value(function(w3813, "", 1, {}, 2))}; invoke(t62810, NM(424), SITE(39286), t62811, uint32_t(2)); }); });
if (less(t_31329, Value(0.1), 0)) {
return undefined;
}
double len_31331 = (5.0 + (16.0 * num(({ const Value t62812[] = {Value((num(get(K_31319, NM(486), SITE(39287))) / 2.0))}; call(G.clamp_24, undefined, t62812, uint32_t(1)); }))));
(void)({ const Value t62813 = c2_31320; invoke(t62813, NM(54), SITE(39288), nullptr, uint32_t(0)); });
(void)({ const Value t62814 = TX(434); set(c2_31320, NM(65), t62814, SITE(39289)); t62814; });
(void)({ const Value t62818 = ({ const Value t62816 = ({ const Value t62815 = get(K_31319, NM(1521), SITE(39290)); truthy(t62815) ? t62815 : Value(array()); }); ({ const Value t62817[] = {Value(0.0), Value(24.0)}; invoke(t62816, NM(358), SITE(39291), t62817, uint32_t(2)); }); }); ({ const Value t62819[] = {Value(function(w3816, "", 2, {Value(n3_31328), t_31329, PX_31323, Value(len_31331), K_31319, PY_31324, c2_31320, css11_31322, f3_31326, dz_31327, world_31325}, 2))}; invoke(t62818, NM(12), SITE(39292), t62819, uint32_t(1)); }); });
{ double i_31350 = std::floor(((num(get(K_31319, NM(306), SITE(39293))) - 40.0) / 27.0));
for (; ({ double t62821 = i_31350; (t62821 <= (num(add(get(K_31319, NM(307), SITE(39294)), Value(40.0))) / 27.0)); }); (i_31350 = (i_31350 + 1.0))) {
{
Value u_31351 = ({ const Value t62822[] = {get(world_31325, NM(296), SITE(39295)), Value(4821.0), Value(i_31350)}; call(G.hash_28, undefined, t62822, uint32_t(3)); });
if (less(u_31351, Value(0.62), 1)) {
continue;
}
double X_31352 = (num(({ double t62824 = i_31350; add(Value(t62824), ({ const Value t62823[] = {get(world_31325, NM(296), SITE(39296)), Value(4822.0), Value(i_31350)}; call(G.hash_28, undefined, t62823, uint32_t(3)); })); })) * 27.0);
(void)({ Value t62825 = (less(u_31351, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3815(Value(X_31352), 34.4, 0.68, 0.1, t62825, ((0.5 * n3_31328) * num(t_31329)), PX_31323, len_31331, K_31319, PY_31324, c2_31320, css11_31322, f3_31326, dz_31327, world_31325); });
if (less(u_31351, Value(0.3), 0)) {
(void)({ Value t62826 = G.RED5_1636; f3815(Value((X_31352 + 9.0)), 33.9, 0.8, 0.09, t62826, ((0.5 * n3_31328) * num(t_31329)), PX_31323, len_31331, K_31319, PY_31324, c2_31320, css11_31322, f3_31326, dz_31327, world_31325); });
}
}
} }
(void)({ const Value t62827 = c2_31320; invoke(t62827, NM(61), SITE(39297), nullptr, uint32_t(0)); });
return undefined;
}
// draw 103064
Value w3886(const Call& c) { (void)c;   const Value o_31741 = c.fn->held_()[0]; const Value p_31747 = c.fn->held_()[1]; const Value K_31742 = c.fn->held_()[2];  Value c2_31767 = c[0]; Value k_31768 = c[1]; 
return ({ Value t63500 = ({ Obj* t63498 = object(21); copyInto(t63498, get(o_31741, NM(133), SITE(39685))); t63498->put(NM(88), get(o_31741, NM(9), SITE(39686))); t63498->put(NM(660), get(o_31741, NM(660), SITE(39687))); t63498->put(NM(283), Value(0.0)); t63498->put(NM(121), Value(1.0)); t63498->put(NM(408), Value(function(w3887, "tone", 1, {}, 2))); t63498->put(NM(92), f3884(p_31747, 0.5)); t63498->put(NM(662), TX(1562)); t63498->put(NM(335), f3884(p_31747, 0.3)); t63498->put(NM(74), p_31747); t63498->put(NM(664), ({ const Value t63499 = get(o_31741, NM(1695), SITE(39688)); truthy(t63499) ? t63499 : p_31747; })); t63498->put(NM(79), TX(2293)); t63498->put(NM(392), TX(2294)); t63498->put(NM(32), Value(1.1)); t63498->put(NM(373), Value(false)); t63498->put(NM(647), Value(false)); t63498->put(NM(677), Value(false)); t63498->put(NM(675), Value(false)); t63498->put(NM(644), Value(0.0)); t63498->put(NM(90), Value(0.0)); t63498->put(NM(437), Value(0.0)); Value{t63498}; }); Value t63501 = Value(function(w3888, "", 1, {K_31742, k_31768}, 2)); Value t63502 = Value(function(w3889, "", 1, {k_31768}, 2)); double t63503 = (100.0 * num(k_31768)); f560(c2_31767, t63500, t63501, t63502, t63503, Value(function(w3890, "", 0, {}, 2))); });
}
// function 103077
Value w3892(const Call& c) { Globals& G = *now_; (void)c;   const double k_31779 = num(c.fn->held_()[0]); const double kS_31776 = num(c.fn->held_()[1]); const double S37_31775 = num(c.fn->held_()[2]);  Value __31789 = c[0]; Value x_31790 = c[1]; 
return ({ const Value t63557[] = {Value(std::floor(((3.0 + ((num(x_31790) - 3.5) / k_31779)) * kS_31776))), Value(0.0), Value((S37_31775 - 1.0))}; call(G.clamp_24, undefined, t63557, uint32_t(3)); });
}
// function 103417
Value w3953(const Call& c) { (void)c;   const double kS_31850 = num(c.fn->held_()[0]); const double S37_31842 = num(c.fn->held_()[1]); const double sideY_31851 = num(c.fn->held_()[2]); const double TT_31844 = num(c.fn->held_()[3]);  Value p_32159 = c[0]; 
return ({ Value t64484 = element(p_32159, 2.0); f3932(t64484, element(p_32159, 1.0), kS_31850, S37_31842, sideY_31851, TT_31844); });
}
// function 103622
Value w4007(const Call& c) { (void)c;     Value q2_32423 = c[0]; 
return Value((({ Value t64642 = element(q2_32423, 0.0); (num(t64642) - (num(element(q2_32423, 2.0)) / 2.0)); }) - 1.0));
}
// function 103731
Value w4030(const Call& c) { (void)c;   Box* topH_31880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len_31848 = c.fn->held_()[1]; const Value m3_32565 = c.fn->held_()[2]; const Value liftH_31878 = c.fn->held_()[3]; const Value Ol_31856 = c.fn->held_()[4];  Value __32569 = c[0]; Value i_32570 = c[1]; 
return Value((num(f4028(((num(i_32570) * 5.0) + 0.5), topH_31880, len_31848, m3_32565, liftH_31878, Ol_31856)) / 100.0));
}
// function 130715
Value w4179(const Call& c) { (void)c;   const Value x_33436 = c.fn->held_()[0]; const Value P14_33451 = c.fn->held_()[1];  Value p_33470 = c[0]; Value n3_33471 = c[1]; 
return ({ const Value t67132 = x_33436; const Value t67133 = element(t67132, (truthy(n3_33471) ? TX(56) : TX(57))); ({ Arr* t67134 = array(1); spread(t67134, ({ Arr* t67135 = array(1); spread(t67135, p_33470); const Value t67135r = call(P14_33451, undefined, t67135->a, uint32_t(t67135->n)); keep(t67135); t67135r; })); const Value t67134r = call(t67133, t67132, t67134->a, uint32_t(t67134->n)); keep(t67134); t67134r; }); });
}
// function 131668
Value w4209(const Call& c) { (void)c;   const Value el2_33619 = c.fn->held_()[0]; const Value i_33620 = c.fn->held_()[1]; const Value o_33621 = c.fn->held_()[2];   
return f4207(el2_33619, i_33620, o_33621);
}
// corner2 133478
double f4222(Value d_33708, Value T4_33709, Value hum2_33710) { 
double a2_33711 = 200.0; double b_33712 = 20000.0;
if (((f4221(b_33712, T4_33709, hum2_33710) * num(d_33708)) < 12.0)) {
return b_33712;
}
{ double i_33713 = 0.0;
for (; (i_33713 < 18.0); (i_33713 = (i_33713 + 1.0))) {
{
double m3_33714 = std::sqrt(({ double t67568 = a2_33711; (t67568 * b_33712); }));
if (((f4221(m3_33714, T4_33709, hum2_33710) * num(d_33708)) < 12.0)) {
(void)(a2_33711 = m3_33714);
} else {
(void)(b_33712 = m3_33714);
}
}
} }
return a2_33711;
}
// function 139073
Value w4245(const Call& c) { (void)c;   Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_33905 = c.fn->held_()[1]; const Value c2_33903 = c.fn->held_()[2];  Value x_33908 = c[0]; 
return ({ const bool t67805 = equal(get(element(FAULTS2_33818->v, get(x_33908, NM(101), SITE(41980))), NM(1694), SITE(41981)), TX(387)); !t67805 ? Value(t67805) : ({ const Value t67804 = ({ const Value t67800 = get(o_33905, NM(1801), SITE(41982)); ({ const Value t67801[] = {Value(function(w4246, "", 1, {x_33908}, 2))}; invoke(t67800, NM(8), SITE(41983), t67801, uint32_t(1)); }); }); truthy(t67804) ? t67804 : Value(!truthy(({ const Value t67802 = get(get(c2_33903, NM(564), SITE(41984)), NM(1495), SITE(41985)); ({ const Value t67803[] = {get(x_33908, NM(101), SITE(41986))}; invoke(t67802, NM(401), SITE(41987), t67803, uint32_t(1)); }); }))); }); });
}
// function 139059
Value w4305(const Call& c) { (void)c;   const Value l_34079 = c.fn->held_()[0]; const double n3_34081 = num(c.fn->held_()[1]);  Value __34083 = c[0]; Value k_34084 = c[1]; 
return element(l_34079, ({ Value t68308 = add(Value(n3_34081), k_34084); Jmod(num(t68308), num(lengthOf(l_34079, SITE(42570)))); }));
}
// winter2 142107
Value f4543(Value s2_34887, Value k_34888) { Globals& G = *now_; 
Value w_34889 = element(made(SHAPE(732), {Value(function(w4544, "work", 0, {s2_34887}, 2)), Value(function(w4545, "build", 0, {s2_34887}, 2)), Value(function(w4548, "south", 0, {s2_34887}, 2))}), k_34888);
(void)({ const Value t71274[] = {w_34889, TX(3312)}; call(G.need2_4281, undefined, t71274, uint32_t(2)); });
(void)call(w_34889, undefined, nullptr, uint32_t(0));
(void)({ const Value t71275 = null; set(s2_34887, NM(277), t71275, SITE(45417)); t71275; });
({ const Value t71276 = s2_34887; const Value t71278 = get(t71276, NM(510), SITE(45418)); const double t71279 = (num(t71278) + 1.0); set(t71276, NM(510), Value(t71279), SITE(45419)); t71279; });
(void)({ const double t71280 = 1.0; set(s2_34887, NM(1789), Value(t71280), SITE(45420)); t71280; });
(void)({ const Value t71281 = Value(object()); set(s2_34887, NM(1839), t71281, SITE(45421)); t71281; });
(void)({ const Value t71284 = ({ const Value t71282 = global(NM(2), SITE(45422)); ({ const Value t71283[] = {G.CLASSES_4161}; invoke(t71282, NM(557), SITE(45423), t71283, uint32_t(1)); }); }); ({ const Value t71285[] = {Value(function(w4550, "", 1, {s2_34887}, 2))}; invoke(t71284, NM(12), SITE(45424), t71285, uint32_t(1)); }); });
for (Keys t71286(get(s2_34887, NM(1841), SITE(45425))); t71286.next();) { Value id_34903 = t71286.now();
{
Value m3_34904 = element(get(s2_34887, NM(1841), SITE(45426)), id_34903);
(void)({ const Value t71287 = get(element(G.RIVALS_4178, id_34903), NM(1882), SITE(45427)); set(m3_34904, NM(1882), t71287, SITE(45428)); t71287; });
(void)({ const double t71288 = 0.0; set(m3_34904, NM(901), Value(t71288), SITE(45429)); t71288; });
(void)({ const double t71289 = 0.0; set(m3_34904, NM(1911), Value(t71289), SITE(45430)); t71289; });
(void)({ const double t71290 = 0.0; set(m3_34904, NM(2008), Value(t71290), SITE(45431)); t71290; });
(void)({ const double t71291 = Jmax(0.0, (num(get(m3_34904, NM(1909), SITE(45432))) - 1.0)); set(m3_34904, NM(1909), Value(t71291), SITE(45433)); t71291; });
}
}
(void)({ const double t71292 = Jmax(0.0, (num(get(s2_34887, NM(1891), SITE(45434))) - 1.0)); set(s2_34887, NM(1891), Value(t71292), SITE(45435)); t71292; });
(void)({ const double t71293 = 0.0; set(s2_34887, NM(1892), Value(t71293), SITE(45436)); t71293; });
(void)({ const Value t71294 = Value(array()); set(s2_34887, NM(1817), t71294, SITE(45437)); t71294; });
(void)({ const Value t71295 = Value(array()); set(s2_34887, NM(1816), t71295, SITE(45438)); t71295; });
(void)({ const double t71296 = 0.0; set(s2_34887, NM(1898), Value(t71296), SITE(45439)); t71296; });
for (Walk t71297(get(s2_34887, NM(1371), SITE(45440))); t71297.next();) { Value c2_34905 = t71297.now();
{
(void)({ const double t71298 = 0.0; set(c2_34905, NM(901), Value(t71298), SITE(45441)); t71298; });
(void)({ const Value t71299 = null; set(c2_34905, NM(1765), t71299, SITE(45442)); t71299; });
if (truthy(({ const Value t71300 = get(c2_34905, NM(1804), SITE(45443)); !truthy(t71300) ? t71300 : Value(!equal(get(get(c2_34905, NM(1804), SITE(45444)), NM(286), SITE(45445)), TX(2562))); }))) {
(void)({ Value t71302 = get(c2_34905, NM(1804), SITE(45448)); ({ const double t71301 = Jmax(1.0, num(get(get(c2_34905, NM(1804), SITE(45446)), NM(37), SITE(45447)))); set(t71302, NM(37), Value(t71301), SITE(45449)); t71301; }); });
}
}
}
for (Walk t71303(({ const Value t71304 = global(NM(2), SITE(45450)); ({ const Value t71305[] = {get(s2_34887, NM(1815), SITE(45451))}; invoke(t71304, NM(557), SITE(45452), t71305, uint32_t(1)); }); })); t71303.next();) { Value x_34906 = t71303.now();
if (truthy(({ const Value t71308 = ({ const Value t71306 = x_34906; ({ const Value t71307[] = {TX(2603)}; invoke(t71306, NM(468), SITE(45453), t71307, uint32_t(1)); }); }); !truthy(t71308) ? t71308 : Value(!equal(x_34906, TX(3313))); }))) {
(void)eraseAt(get(s2_34887, NM(1815), SITE(45454)), x_34906);
}
}
(void)f4431(s2_34887);
(void)({ const Value t71309[] = {s2_34887, glue({TX(3314), get(s2_34887, NM(510), SITE(45455)), TX(2582), ({ const Value t71310[] = {s2_34887, TX(2530), listed({TX(3315), TX(3316), TX(3317)})}; call(G.say2_4133, undefined, t71310, uint32_t(3)); })})}; call(G.note_4191, undefined, t71309, uint32_t(2)); });
return undefined;
}
// function 143188
Value w4632(const Call& c) { (void)c;   const Value s2_35150 = c.fn->held_()[0];  Value p2_35197 = c[0]; 
(void)({ const Value t72135 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t72136[] = {Value(function(w4633, "", 2, {p2_35197, s2_35150}, 2))}; invoke(t72135, NM(12), SITE(46048), t72136, uint32_t(1)); }); });
return undefined;
}
// function 143768
Value w4685(const Call& c) { (void)c;   const Value V3_35351 = c.fn->held_()[0]; const Value k_35355 = c.fn->held_()[1];  Value p2_35363 = c[0]; 
double D9_35364 = (({ Value t72491 = get(V3_35351, NM(103), SITE(46293)); (num(t72491) - num(get(V3_35351, NM(33), SITE(46294)))); }) / num(k_35355));
(void)({ const Value t72492 = p2_35363; ({ const Value t72493[] = {Value((-0.11)), Value((-D9_35364)), Value(0.22), Value(D9_35364), ({ const Value t72494 = p2_35363; ({ const Value t72495[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(2397)}), listed({Value(0.4), TX(3603)}), listed({Value(1.0), TX(2397)})}; invoke(t72494, NM(362), SITE(46295), t72495, uint32_t(7)); }); })}; invoke(t72492, NM(313), SITE(46296), t72493, uint32_t(5)); }); });
(void)({ const Value t72496 = p2_35363; ({ const Value t72497[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(2404)}; invoke(t72496, NM(313), SITE(46297), t72497, uint32_t(5)); }); });
return undefined;
}
// still9 146046
Value f4859(Value x_35983, Value V3_35984, Value P14_35985, Value s2_35986, Value shop2_35987) { Globals& G = *now_; 
if (truthy(get(P14_35985, NM(901), SITE(47139)))) {
return f4814(x_35983, V3_35984, P14_35985, s2_35986);
}
const Value t74120 = V3_35984; needObject(t74120); Value k_35988 = get(t74120, NM(88), SITE(47140)); Value X_35989 = get(t74120, NM(300), SITE(47141)); Value g_35990 = get(t74120, NM(33), SITE(47142)); Value w_35991 = get(t74120, NM(32), SITE(47143)); Value h4_35992 = get(t74120, NM(103), SITE(47144)); Value B8_35993 = get(V3_35984, NM(808), SITE(47145)); Value p_35994 = ({ const Value t74121[] = {x_35983, k_35988}; construct(G.Pen4_3702, t74121, uint32_t(2)); }); Value R3_35995 = ({ const Value t74122[] = {Value(41.0)}; call(G.rng5_4510, undefined, t74122, uint32_t(1)); }); Value H5_35996 = get(P14_35985, NM(349), SITE(47146)); double top2_35997 = (num(B8_35993) - (G.HIGH7_4512 * num(k_35988))); double y02_35998 = Jmax(0.0, top2_35997);
Value G14_35999 = undefined;
(void)({ const Value t74123 = TX(3904); set(x_35983, NM(49), t74123, SITE(47147)); t74123; });
(void)({ const Value t74124 = x_35983; ({ const Value t74125[] = {Value(0.0), Value(y02_35998), w_35991, Value((num(B8_35993) - y02_35998))}; invoke(t74124, NM(73), SITE(47148), t74125, uint32_t(4)); }); });
double bh_36000 = (0.2 * num(k_35988)); double bw_36001 = (0.4 * num(k_35988));
{ double r_36005 = 0.0;
for (; ({ double t74127 = (r_36005 * bh_36000); (t74127 < (num(B8_35993) - y02_35998)); }); (r_36005 = (r_36005 + 1.0))) {
{ double q2_36006 = (-1.0);
for (; ({ double t74129 = (q2_36006 * bw_36001); less(Value(t74129), add(w_35991, Value(bw_36001)), 0); }); (q2_36006 = (q2_36006 + 1.0))) {
{
double a2_36007 = ({ double t74130 = (q2_36006 * bw_36001); (t74130 + (truthy(double(i32(r_36005) & i32(1.0))) ? (bw_36001 / 2.0) : 0.0)); }); double b_36008 = (num(B8_35993) - ((r_36005 + 1.0) * bh_36000)); Value u_36009 = call(R3_35995, undefined, nullptr, uint32_t(0)); bool hi_36010 = ((((r_36005 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t74131 = (r_36005 * 7.0); (t74131 + (q2_36006 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t74132 = (hi_36010 ? glue({TX(1967), Value(double(i32((128.0 + (num(u_36009) * 16.0))) | i32(0.0))), TX(25), Value(double(i32((125.0 + (num(u_36009) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((118.0 + (num(u_36009) * 14.0))) | i32(0.0))), TX(43)}) : glue({TX(1967), Value(double(i32((184.0 + (num(u_36009) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((182.0 + (num(u_36009) * 13.0))) | i32(0.0))), TX(25), Value(double(i32((170.0 + (num(u_36009) * 14.0))) | i32(0.0))), TX(43)})); set(x_35983, NM(49), t74132, SITE(47149)); t74132; });
(void)({ const Value t74133 = x_35983; ({ const Value t74134[] = {Value((a2_36007 + 0.6)), Value((b_36008 + 0.6)), Value((bw_36001 - 1.2)), Value((bh_36000 - 1.2))}; invoke(t74133, NM(73), SITE(47150), t74134, uint32_t(4)); }); });
}
} }
} }
(void)(G14_35999 = ({ const Value t74135 = x_35983; ({ const Value t74136[] = {Value(0.0), Value(y02_35998), Value(0.0), B8_35993}; invoke(t74135, NM(66), SITE(47151), t74136, uint32_t(4)); }); }));
(void)({ const Value t74137 = G14_35999; ({ const Value t74138[] = {Value(0.0), TX(3905)}; invoke(t74137, NM(68), SITE(47152), t74138, uint32_t(2)); }); });
(void)({ const Value t74139 = G14_35999; ({ const Value t74140[] = {Value(0.35), TX(3906)}; invoke(t74139, NM(68), SITE(47153), t74140, uint32_t(2)); }); });
(void)({ const Value t74141 = G14_35999; ({ const Value t74142[] = {Value(0.8), TX(3907)}; invoke(t74141, NM(68), SITE(47154), t74142, uint32_t(2)); }); });
(void)({ const Value t74143 = G14_35999; ({ const Value t74144[] = {Value(1.0), TX(1353)}; invoke(t74143, NM(68), SITE(47155), t74144, uint32_t(2)); }); });
(void)({ const Value t74145 = G14_35999; set(x_35983, NM(49), t74145, SITE(47156)); t74145; });
(void)({ const Value t74146 = x_35983; ({ const Value t74147[] = {Value(0.0), Value(y02_35998), w_35991, Value((num(B8_35993) - y02_35998))}; invoke(t74146, NM(73), SITE(47157), t74147, uint32_t(4)); }); });
if (!truthy(({ const Value t74148[] = {H5_35996, TX(3908)}; call(G.has7_4520, undefined, t74148, uint32_t(2)); }))) {
{
(void)(G14_35999 = ({ const Value t74149 = x_35983; ({ const Value t74150[] = {({ const Value t74151[] = {get(P14_35985, NM(383), SITE(47158))}; call(X_35989, undefined, t74151, uint32_t(1)); }), Value((num(B8_35993) - (2.1 * num(k_35988)))), Value((0.1 * num(k_35988))), ({ const Value t74152[] = {get(P14_35985, NM(383), SITE(47159))}; call(X_35989, undefined, t74152, uint32_t(1)); }), Value((num(B8_35993) - (1.6 * num(k_35988)))), Value((4.2 * num(k_35988)))}; invoke(t74149, NM(282), SITE(47160), t74150, uint32_t(6)); }); }));
(void)({ const Value t74153 = G14_35999; ({ const Value t74154[] = {Value(0.0), TX(3909)}; invoke(t74153, NM(68), SITE(47161), t74154, uint32_t(2)); }); });
(void)({ const Value t74155 = G14_35999; ({ const Value t74156[] = {Value(1.0), TX(3910)}; invoke(t74155, NM(68), SITE(47162), t74156, uint32_t(2)); }); });
(void)({ const Value t74157 = G14_35999; set(x_35983, NM(49), t74157, SITE(47163)); t74157; });
(void)({ const Value t74158 = x_35983; ({ const Value t74159[] = {Value(0.0), Value(y02_35998), w_35991, Value((num(B8_35993) - y02_35998))}; invoke(t74158, NM(73), SITE(47164), t74159, uint32_t(4)); }); });
}
}
if ((top2_35997 > 0.0)) {
{
(void)({ const Value t74160 = TX(3911); set(x_35983, NM(49), t74160, SITE(47165)); t74160; });
(void)({ const Value t74161 = x_35983; ({ const Value t74162[] = {Value(0.0), Value(0.0), w_35991, Value(top2_35997)}; invoke(t74161, NM(73), SITE(47166), t74162, uint32_t(4)); }); });
(void)({ const Value t74163 = p_35994; ({ const Value t74164[] = {Value(0.0), Value(top2_35997), Value(function(w4860, "", 1, {w_35991, k_35988, Value(top2_35997), X_35989, P14_35985}, 2))}; invoke(t74163, NM(6), SITE(47167), t74164, uint32_t(3)); }); });
(void)({ const Value t74165 = p_35994; ({ const Value t74166[] = {({ const Value t74167[] = {get(P14_35985, NM(127), SITE(47168))}; call(X_35989, undefined, t74167, uint32_t(1)); }), Value((top2_35997 + (0.02 * num(k_35988)))), Value(function(w4861, "", 1, {Value(top2_35997), k_35988, s2_35986}, 2))}; invoke(t74165, NM(6), SITE(47169), t74166, uint32_t(3)); }); });
}
}
(void)({ const Value t74168 = p_35994; ({ const Value t74169[] = {Value(0.0), Value(top2_35997), Value(function(w4865, "", 1, {w_35991, k_35988, X_35989, P14_35985}, 2))}; invoke(t74168, NM(6), SITE(47170), t74169, uint32_t(3)); }); });
(void)(G14_35999 = ({ const Value t74170 = x_35983; ({ const Value t74171[] = {Value(0.0), B8_35993, Value(0.0), g_35990}; invoke(t74170, NM(66), SITE(47171), t74171, uint32_t(4)); }); }));
(void)({ const Value t74172 = G14_35999; ({ const Value t74173[] = {Value(0.0), TX(3912)}; invoke(t74172, NM(68), SITE(47172), t74173, uint32_t(2)); }); });
(void)({ const Value t74174 = G14_35999; ({ const Value t74175[] = {Value(1.0), TX(3913)}; invoke(t74174, NM(68), SITE(47173), t74175, uint32_t(2)); }); });
(void)({ const Value t74176 = G14_35999; set(x_35983, NM(49), t74176, SITE(47174)); t74176; });
(void)({ const Value t74177 = x_35983; ({ const Value t74178[] = {Value(0.0), B8_35993, w_35991, Value((num(g_35990) - num(B8_35993)))}; invoke(t74177, NM(73), SITE(47175), t74178, uint32_t(4)); }); });
(void)({ const Value t74179 = TX(3914); set(x_35983, NM(146), t74179, SITE(47176)); t74179; });
(void)({ const double t74180 = Jmax(1.0, (0.008 * num(k_35988))); set(x_35983, NM(147), Value(t74180), SITE(47177)); t74180; });
(void)({ const Value t74181 = x_35983; invoke(t74181, NM(148), SITE(47178), nullptr, uint32_t(0)); });
(void)({ const Value t74182 = x_35983; ({ const Value t74183[] = {({ const Value t74184[] = {Value((num(get(P14_35985, NM(127), SITE(47179))) - 0.5))}; call(X_35989, undefined, t74184, uint32_t(1)); }), B8_35993}; invoke(t74182, NM(149), SITE(47180), t74183, uint32_t(2)); }); });
(void)({ const Value t74185 = x_35983; ({ const Value t74186[] = {({ const Value t74187[] = {Value((num(get(P14_35985, NM(127), SITE(47181))) - 0.42))}; call(X_35989, undefined, t74187, uint32_t(1)); }), add(B8_35993, Value((0.12 * num(k_35988))))}; invoke(t74185, NM(62), SITE(47182), t74186, uint32_t(2)); }); });
(void)({ const Value t74188 = x_35983; ({ const Value t74189[] = {({ const Value t74190[] = {Value((num(get(P14_35985, NM(127), SITE(47183))) - 0.6))}; call(X_35989, undefined, t74190, uint32_t(1)); }), add(B8_35993, Value((0.24 * num(k_35988))))}; invoke(t74188, NM(62), SITE(47184), t74189, uint32_t(2)); }); });
(void)({ const Value t74191 = x_35983; ({ const Value t74192[] = {({ const Value t74193[] = {Value((num(get(P14_35985, NM(127), SITE(47185))) - 0.5))}; call(X_35989, undefined, t74193, uint32_t(1)); }), g_35990}; invoke(t74191, NM(62), SITE(47186), t74192, uint32_t(2)); }); });
(void)({ const Value t74194 = x_35983; ({ const Value t74195[] = {({ const Value t74196[] = {Value((num(get(P14_35985, NM(127), SITE(47187))) - 0.6))}; call(X_35989, undefined, t74196, uint32_t(1)); }), add(B8_35993, Value((0.24 * num(k_35988))))}; invoke(t74194, NM(149), SITE(47188), t74195, uint32_t(2)); }); });
(void)({ const Value t74197 = x_35983; ({ const Value t74198[] = {({ const Value t74199[] = {Value((num(get(P14_35985, NM(127), SITE(47189))) - 0.95))}; call(X_35989, undefined, t74199, uint32_t(1)); }), add(B8_35993, Value((0.33 * num(k_35988))))}; invoke(t74197, NM(62), SITE(47190), t74198, uint32_t(2)); }); });
(void)({ const Value t74200 = x_35983; invoke(t74200, NM(150), SITE(47191), nullptr, uint32_t(0)); });
(void)({ const Value t74201 = p_35994; ({ const Value t74202[] = {({ const Value t74203[] = {Value((num(get(P14_35985, NM(127), SITE(47192))) - 0.72))}; call(X_35989, undefined, t74203, uint32_t(1)); }), Value((num(g_35990) - (0.12 * num(k_35988)))), Value(function(w4866, "", 1, {}, 2))}; invoke(t74201, NM(6), SITE(47193), t74202, uint32_t(3)); }); });
(void)({ const Value t74204 = TX(3915); set(x_35983, NM(49), t74204, SITE(47194)); t74204; });
for (Walk t74205(listed({listed({add(get(P14_35985, NM(127), SITE(47195)), Value(0.8)), Value(0.2)}), listed({add(get(P14_35985, NM(127), SITE(47196)), Value(1.05)), Value(0.1)}), listed({add(get(P14_35985, NM(330), SITE(47197)), Value(0.2)), Value(0.12)})})); t74205.next();) { const Value t74206 = listOf(t74205.now()); Value a2_36030 = element(t74206, 0.0); Value r_36031 = element(t74206, 1.0);
{
(void)({ const Value t74207 = x_35983; invoke(t74207, NM(148), SITE(47198), nullptr, uint32_t(0)); });
(void)({ const Value t74208 = x_35983; ({ const Value t74209[] = {({ const Value t74210[] = {a2_36030}; call(X_35989, undefined, t74210, uint32_t(1)); }), Value((num(g_35990) - (0.15 * num(k_35988)))), Value((num(r_36031) * num(k_35988))), Value((0.035 * num(k_35988))), Value(0.0), Value(0.0), G.TAU70_4502}; invoke(t74208, NM(170), SITE(47199), t74209, uint32_t(7)); }); });
(void)({ const Value t74211 = x_35983; invoke(t74211, NM(74), SITE(47200), nullptr, uint32_t(0)); });
}
}
if (less(get(H5_35996, NM(1862), SITE(47201)), Value(40.0), 1)) {
{
(void)({ const Value t74212 = TX(3916); set(x_35983, NM(49), t74212, SITE(47202)); t74212; });
(void)({ const Value t74213 = x_35983; invoke(t74213, NM(148), SITE(47203), nullptr, uint32_t(0)); });
(void)({ const Value t74214 = x_35983; ({ const Value t74215[] = {({ const Value t74216[] = {add(get(P14_35985, NM(127), SITE(47204)), Value(0.9))}; call(X_35989, undefined, t74216, uint32_t(1)); }), Value((num(g_35990) - (0.16 * num(k_35988)))), Value((0.16 * num(k_35988))), Value((0.04 * num(k_35988))), Value(0.1), Value(0.0), G.TAU70_4502}; invoke(t74214, NM(170), SITE(47205), t74215, uint32_t(7)); }); });
(void)({ const Value t74217 = x_35983; invoke(t74217, NM(74), SITE(47206), nullptr, uint32_t(0)); });
}
}
(void)(G14_35999 = ({ const Value t74218 = x_35983; ({ const Value t74219[] = {Value(0.0), g_35990, Value(0.0), h4_35992}; invoke(t74218, NM(66), SITE(47207), t74219, uint32_t(4)); }); }));
(void)({ const Value t74220 = G14_35999; ({ const Value t74221[] = {Value(0.0), TX(3917)}; invoke(t74220, NM(68), SITE(47208), t74221, uint32_t(2)); }); });
(void)({ const Value t74222 = G14_35999; ({ const Value t74223[] = {Value(1.0), TX(3918)}; invoke(t74222, NM(68), SITE(47209), t74223, uint32_t(2)); }); });
(void)({ const Value t74224 = G14_35999; set(x_35983, NM(49), t74224, SITE(47210)); t74224; });
(void)({ const Value t74225 = x_35983; ({ const Value t74226[] = {Value(0.0), g_35990, w_35991, Value((0.12 * num(k_35988)))}; invoke(t74225, NM(73), SITE(47211), t74226, uint32_t(4)); }); });
(void)(G14_35999 = ({ const Value t74227 = x_35983; ({ const Value t74228[] = {Value(0.0), g_35990, Value(0.0), h4_35992}; invoke(t74227, NM(66), SITE(47212), t74228, uint32_t(4)); }); }));
(void)({ const Value t74229 = G14_35999; ({ const Value t74230[] = {Value(0.0), TX(3919)}; invoke(t74229, NM(68), SITE(47213), t74230, uint32_t(2)); }); });
(void)({ const Value t74231 = G14_35999; ({ const Value t74232[] = {Value(1.0), TX(3920)}; invoke(t74231, NM(68), SITE(47214), t74232, uint32_t(2)); }); });
(void)({ const Value t74233 = G14_35999; set(x_35983, NM(49), t74233, SITE(47215)); t74233; });
(void)({ const Value t74234 = x_35983; ({ const Value t74235[] = {Value(0.0), add(g_35990, Value((0.12 * num(k_35988)))), w_35991, h4_35992}; invoke(t74234, NM(73), SITE(47216), t74235, uint32_t(4)); }); });
{ double n3_36032 = double(i32(((num(w_35991) * (num(h4_35992) - num(g_35990))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t74237 = n3_36032; n3_36032 = (t74237 - 1.0); t74237; })); ) {
{
(void)({ const Value t74239 = ({ Value t74238 = listed({TX(3921), TX(3571)}); element(t74238, double(i32(n3_36032) & i32(1.0))); }); set(x_35983, NM(49), t74239, SITE(47217)); t74239; });
(void)({ const Value t74240 = x_35983; ({ const Value t74241[] = {Value((num(call(R3_35995, undefined, nullptr, uint32_t(0))) * num(w_35991))), ({ Value t74243 = add(g_35990, Value((0.13 * num(k_35988)))); add(t74243, Value(({ Value t74242 = call(R3_35995, undefined, nullptr, uint32_t(0)); (num(t74242) * (num(h4_35992) - num(g_35990))); }))); }), Value((1.0 + (num(call(R3_35995, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R3_35995, undefined, nullptr, uint32_t(0)))}; invoke(t74240, NM(73), SITE(47218), t74241, uint32_t(4)); }); });
}
} }
(void)({ const Value t74244 = TX(3922); set(x_35983, NM(49), t74244, SITE(47219)); t74244; });
(void)({ const Value t74245 = x_35983; ({ const Value t74246[] = {Value(0.0), g_35990, w_35991, Value(1.0)}; invoke(t74245, NM(73), SITE(47220), t74246, uint32_t(4)); }); });
(void)({ const Value t74247 = p_35994; ({ const Value t74248[] = {({ const Value t74249[] = {Value((num(get(P14_35985, NM(127), SITE(47221))) - 1.5))}; call(X_35989, undefined, t74249, uint32_t(1)); }), add(g_35990, Value((0.3 * num(k_35988)))), Value(function(w4867, "", 1, {}, 2))}; invoke(t74247, NM(6), SITE(47222), t74248, uint32_t(3)); }); });
(void)({ const Value t74250 = p_35994; ({ const Value t74251[] = {({ const Value t74252[] = {add(get(P14_35985, NM(313), SITE(47223)), Value(0.6))}; call(X_35989, undefined, t74252, uint32_t(1)); }), add(g_35990, Value((0.32 * num(k_35988)))), Value(function(w4868, "", 1, {}, 2))}; invoke(t74250, NM(6), SITE(47224), t74251, uint32_t(3)); }); });
Value sh2_36004 = Value(function(w4871, "sh2", 1, {}, 2));
(void)f4870(TX(3495), Value(function(w4872, "", 1, {}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(3496), Value(function(w4873, "", 1, {s2_35986}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(654), sh2_36004, p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)({ const Value t74255 = ({ const Value t74253 = get(H5_35996, NM(1334), SITE(47225)); ({ const Value t74254[] = {Value((-2.0))}; invoke(t74253, NM(358), SITE(47226), t74254, uint32_t(1)); }); }); ({ const Value t74256[] = {Value(function(w4875, "", 2, {p_35994, X_35989, B8_35993, k_35988, P14_35985}, 2))}; invoke(t74255, NM(12), SITE(47227), t74256, uint32_t(1)); }); });
{ Box* n3_36046 = box(Value(0.0));
for (bool t74257 = false;; t74257 = true) { if (t74257) { n3_36046 = box(n3_36046->v); (n3_36046->v = Value((num(n3_36046->v) + 1.0)));
 } if (!less(n3_36046->v, Value(5.0), 0)) break;
(void)({ Value t74258 = add(TX(638), n3_36046->v); f4870(t74258, Value(function(w4876, "", 1, {H5_35996, Value(reinterpret_cast<uint64_t>(n3_36046), 0)}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985); });
} }
if (!truthy(get(H5_35996, NM(1902), SITE(47228)))) {
(void)({ const Value t74259 = p_35994; ({ const Value t74260[] = {({ const Value t74261[] = {add(get(get(get(P14_35985, NM(6), SITE(47229)), NM(845), SITE(47230)), NM(0), SITE(47231)), Value(1.18))}; call(X_35989, undefined, t74261, uint32_t(1)); }), Value((num(B8_35993) - (1.93 * num(k_35988)))), Value(function(w4878, "", 1, {}, 2))}; invoke(t74259, NM(6), SITE(47232), t74260, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H5_35996, NM(1334), SITE(47233)), SITE(47234)))) {
(void)({ const Value t74262 = p_35994; ({ const Value t74263[] = {({ const Value t74264[] = {add(get(get(get(P14_35985, NM(6), SITE(47235)), NM(845), SITE(47236)), NM(0), SITE(47237)), Value(0.16))}; call(X_35989, undefined, t74264, uint32_t(1)); }), Value((num(B8_35993) - (1.93 * num(k_35988)))), Value(function(w4879, "", 1, {}, 2))}; invoke(t74262, NM(6), SITE(47238), t74263, uint32_t(3)); }); });
}
(void)f4870(TX(3504), sh2_36004, p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(3894), Value(function(w4880, "", 1, {}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(2510), Value(function(w4881, "", 1, {}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(3655), Value(function(w4882, "", 1, {}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(3895), Value(function(w4884, "", 1, {H5_35996}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(2568), Value(function(w4885, "", 1, {H5_35996}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(2800), Value(function(w4886, "", 1, {}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(923), Value(function(w4887, "", 1, {H5_35996}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(1696), Value(function(w4888, "", 1, {H5_35996}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(3892), Value(function(w4889, "", 1, {}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(3490), G.vice_3732, p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(3893), Value(function(w4890, "", 1, {H5_35996}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(3897), Value(function(w4902, "", 1, {}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(16), Value(function(w4903, "", 1, {s2_35986, H5_35996}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(3901), Value(function(w4906, "", 1, {s2_35986}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(1136), Value(function(w4909, "", 1, {}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985);
(void)f4870(TX(3610), G.chest2_4526, p_35994, X_35989, B8_35993, k_35988, P14_35985);
if (truthy(f4869(TX(3489), P14_35985))) {
(void)f4870(TX(3489), Value(function(w4911, "", 1, {}, 2)), p_35994, X_35989, B8_35993, k_35988, P14_35985);
}
if (truthy(({ const Value t74265[] = {H5_35996, TX(1908)}; call(G.has7_4520, undefined, t74265, uint32_t(2)); }))) {
(void)({ const Value t74266 = p_35994; ({ const Value t74267[] = {({ const Value t74268[] = {Value((num(get(P14_35985, NM(330), SITE(47239))) - 0.02))}; call(X_35989, undefined, t74268, uint32_t(1)); }), B8_35993, Value(function(w4912, "", 1, {}, 2))}; invoke(t74266, NM(6), SITE(47240), t74267, uint32_t(3)); }); });
} else {
(void)({ const Value t74269 = p_35994; ({ const Value t74270[] = {({ const Value t74271[] = {add(get(P14_35985, NM(330), SITE(47241)), Value(0.02))}; call(X_35989, undefined, t74271, uint32_t(1)); }), Value((num(B8_35993) - (1.18 * num(k_35988)))), Value(function(w4914, "", 1, {}, 2))}; invoke(t74269, NM(6), SITE(47242), t74270, uint32_t(3)); }); });
}
return undefined;
}
Value w4859(const Call& c) { (void)c;  return Value(f4859(c[0], c[1], c[2], c[3], c[4])); }
// corner3 147692
Value f5045(Value c2_36514) { Globals& G = *now_; 
const Value t75472 = c2_36514; needObject(t75472); Value P14_36515 = get(t75472, NM(99), SITE(47929)); Value G14_36516 = get(t75472, NM(540), SITE(47930)); double hit2_36517 = 1.7; double len_36519 = 12.6; Value C3_36520 = add(get(G14_36516, NM(127), SITE(47931)), Value(0.3)); Value d_36521 = ({ const Value t75473[] = {TX(4126), C3_36520, made(SHAPE(832), {Value(4.2), Value(1.0), made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t75473, uint32_t(3)); });
(void)({ const Value t75476 = ({ const Value t75474 = d_36521; ({ const Value t75475[] = {add(get(G14_36516, NM(646), SITE(47932)), Value(0.25)), Value(1.0)}; invoke(t75474, NM(895), SITE(47933), t75475, uint32_t(2)); }); }); ({ const Value t75477[] = {Value((-1.0))}; invoke(t75476, NM(117), SITE(47934), t75477, uint32_t(1)); }); });
Value wave_36522 = get(d_36521, NM(89), SITE(47935));
(void)({ const Value t75486 = ({ const Value t75484 = ({ const Value t75482 = ({ const Value t75480 = ({ const Value t75478 = d_36521; ({ const Value t75479[] = {TX(970), Value(1.6)}; invoke(t75478, NM(899), SITE(47936), t75479, uint32_t(2)); }); }); ({ const Value t75481[] = {TX(999), Value(1.0)}; invoke(t75480, NM(899), SITE(47937), t75481, uint32_t(2)); }); }); ({ const Value t75483[] = {TX(799), Value(1.8)}; invoke(t75482, NM(899), SITE(47938), t75483, uint32_t(2)); }); }); ({ const Value t75485[] = {TX(803), Value(9.0)}; invoke(t75484, NM(899), SITE(47939), t75485, uint32_t(2)); }); }); invoke(t75486, NM(85), SITE(47940), nullptr, uint32_t(0)); });
return made(SHAPE(830), {Value(len_36519), Value(function(w5047, "view", 1, {P14_36515}, 2)), listed({listed({Value(8.2), TX(2596), TX(4127)})}), listed({listed({Value(0.0), TX(4128), Value(0.0), Value(0.6), Value(hit2_36517)}), listed({Value(hit2_36517), TX(4117), Value(4.0), Value(0.2)}), listed({Value((hit2_36517 + 0.01)), TX(4129), Value(4.0), Value(0.15)}), listed({add(wave_36522, Value(0.2)), TX(976), Value(4.0)})}), Value(function(w5048, "at", 1, {Value(hit2_36517), d_36521, P14_36515, G14_36516}, 0))});
}
Value w5045(const Call& c) { (void)c;  return Value(f5045(c[0])); }
// at 148159
Value w5149(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_36909 = c.fn->held_()[0]; const double fl_36914 = num(c.fn->held_()[1]); const Value hy2_36910 = c.fn->held_()[2]; const double R3_36911 = num(c.fn->held_()[3]); const Value c2_36904 = c.fn->held_()[4]; const Value mx_36912 = c.fn->held_()[5]; const Value pose3_36913 = c.fn->held_()[6]; const Value up6_36908 = c.fn->held_()[7]; const Value n3_36906 = c.fn->held_()[8]; const Value w_36907 = c.fn->held_()[9]; const Value G14_36905 = c.fn->held_()[10];  Value t_36915 = c[0]; 
double cal_36916 = ({ Value t76228 = ({ const Value t76226[] = {t_36915, Value(0.7), Value(1.25)}; call(G.S21_4614, undefined, t76226, uint32_t(3)); }); (num(t76228) * (1.0 - num(({ const Value t76227[] = {t_36915, Value(2.9), Value(3.3)}; call(G.S21_4614, undefined, t76227, uint32_t(3)); })))); }); Value old2_36917 = ({ const Value t76229[] = {t_36915, Value(1.4), Value(1.95)}; call(G.S21_4614, undefined, t76229, uint32_t(3)); }); Value put5_36918 = ({ const Value t76230[] = {t_36915, Value(2.1), Value(2.7)}; call(G.S21_4614, undefined, t76230, uint32_t(3)); }); Value ox_36919 = ({ const Value t76231[] = {hx7_36909, Value(fl_36914), old2_36917}; call(G.mix26_4610, undefined, t76231, uint32_t(3)); }); Value oy_36920 = ({ const Value t76232[] = {hy2_36910, Value((0.03 + R3_36911)), Value(Jpow(num(({ const Value t76233[] = {Value(((num(t_36915) - 1.4) / 0.53))}; call(G.clamp39_4611, undefined, t76233, uint32_t(1)); })), 2.0))}; call(G.mix26_4610, undefined, t76232, uint32_t(3)); }); Value m3_36921 = ({ Value t76234 = get(c2_36904, NM(886), SITE(48440)); Value t76235 = listed({listed({Value(0.0), mx_36912, pose3_36913, made(SHAPE(94), {TX(3642)})}), listed({Value(0.7), mx_36912, TX(3644)}), listed({Value(3.35), mx_36912, pose3_36913, made(SHAPE(94), {(equal(get(c2_36904, NM(886), SITE(48441)), TX(2707)) ? TX(2805) : TX(3642))})}), listed({Value(4.4), mx_36912, TX(3644)})}); f4697(t_36915, t76234, t76235, made(SHAPE(173), {Value((-1.0))})); });
if (truthy(({ const bool t76237 = less(t_36915, Value(0.7), 0); t76237 ? Value(t76237) : ({ const Value t76236[] = {t_36915, Value(3.35), Value(4.4)}; call(G.on8_4615, undefined, t76236, uint32_t(3)); }); }))) {
(void)({ Value t76240 = add(hx7_36909, Value(0.1)); f4698(m3_36921, t76240, ({ Value t76239 = add(hy2_36910, Value(0.1)); add(t76239, Value((0.04 * num(({ const Value t76238[] = {(equal(get(c2_36904, NM(886), SITE(48442)), TX(2707)) ? Value(Jmin(num(t_36915), 4.05)) : t_36915), Value((less(t_36915, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_4391, undefined, t76238, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_36915, Value(1.3), 0)) {
(void)({ double t76241 = (num(hx7_36909) - 0.02); f4698(m3_36921, Value(t76241), add(add(hy2_36910, Value(0.12)), Value((cal_36916 * 0.1))), undefined); });
} else {
if (less(t_36915, Value(2.05), 0)) {
(void)({ double t76243 = ({ Value t76242 = add(ox_36919, Value((R3_36911 * 0.8))); Jmax(num(t76242), (num(mx_36912) - 0.72)); }); f4698(m3_36921, Value(t76243), Value(Jmax(num(oy_36920), 0.4)), made(SHAPE(766), {Value(1.0)})); });
} else {
if (less(t_36915, Value(2.75), 0)) {
(void)({ Value t76246 = ({ const Value t76244[] = {Value((num(mx_36912) - 0.3)), add(hx7_36909, Value((R3_36911 * 0.8))), put5_36918}; call(G.mix26_4610, undefined, t76244, uint32_t(3)); }); Value t76247 = ({ const Value t76245[] = {Value(0.55), hy2_36910, put5_36918}; call(G.mix26_4610, undefined, t76245, uint32_t(3)); }); f4698(m3_36921, t76246, t76247, made(SHAPE(766), {Value(1.0)})); });
} else {
(void)({ Value t76248 = add(hx7_36909, Value(R3_36911)); f4698(m3_36921, t76248, add(hy2_36910, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(872), {made(SHAPE(873), {up6_36908, listed({n3_36906}), ({ Obj* t76249 = object(1); { const Name k_ = nameOf(n3_36906); t76249->put(k_, made(SHAPE(874), {Value(cal_36916), Value(((less(t_36915, Value(1.4), 0) || less(t_36915, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_36915, Value(2.0), 1))})); } Value{t76249}; })}), up6_36908, up6_36908, listed({m3_36921}), Value(array()), listed({Value(function(w5150, "", 1, {t_36915, old2_36917, Value(fl_36914), Value(R3_36911), ox_36919, oy_36920, mx_36912, hx7_36909, put5_36918, hy2_36910, w_36907, G14_36905, n3_36906, c2_36904}, 2))})});
}
// function 148200
Value w5163(const Call& c) { (void)c;   const Value c2_36928 = c.fn->held_()[0];  Value p2_36955 = c[0]; 
(void)({ const Value t76309 = p2_36955; ({ const Value t76310[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_36928, NM(886), SITE(48473)), TX(2707)) ? TX(2428) : TX(3547))}; invoke(t76309, NM(702), SITE(48474), t76310, uint32_t(2)); }); });
(void)({ const Value t76311 = p2_36955; ({ const Value t76312[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4223)}; invoke(t76311, NM(313), SITE(48475), t76312, uint32_t(5)); }); });
(void)({ const Value t76313 = p2_36955; ({ const Value t76314[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3565), Value(0.0)}; invoke(t76313, NM(313), SITE(48476), t76314, uint32_t(6)); }); });
(void)({ const Value t76315 = p2_36955; ({ const Value t76316[] = {TX(3546), Value(0.005), Value((-0.115)), Value(0.055), TX(3710)}; invoke(t76315, NM(89), SITE(48477), t76316, uint32_t(5)); }); });
return undefined;
}
// draw 148241
Value w5173(const Call& c) { (void)c;   const Value X_36988 = c.fn->held_()[0]; const double arm3_36986 = num(c.fn->held_()[1]); const double L2_36987 = num(c.fn->held_()[2]); const double pump_36981 = num(c.fn->held_()[3]); const Value y_36979 = c.fn->held_()[4]; const Value G14_36978 = c.fn->held_()[5]; const Value d_36982 = c.fn->held_()[6]; const Value out7_36984 = c.fn->held_()[7];  Value p_36989 = c[0]; Value i_36990 = c[1]; Value t76358 = c[2]; if (t76358.undef()) t76358 = Value(object()); Value s2_36991 = t76358; 
(void)({ const Value t76359 = p_36989; ({ const Value t76360[] = {X_36988, Value(0.0), Value(function(w5174, "", 1, {Value(arm3_36986), Value(L2_36987), Value(pump_36981), i_36990, y_36979, s2_36991, G14_36978}, 2)), Value(0.0), d_36982, Value(1.0)}; invoke(t76359, NM(546), SITE(48495), t76360, uint32_t(6)); }); });
if (!equal(i_36990, ({ 0.0; undefined; }))) {
(void)({ const Value t76361 = p_36989; ({ const Value t76362[] = {Value((num(X_36988) - (num(d_36982) * num(out7_36984)))), y_36979, Value(function(w5175, "", 1, {i_36990, s2_36991}, 2)), ({ const Value t76363 = get(s2_36991, NM(2077), SITE(48496)); truthy(t76363) ? t76363 : Value(0.0); })}; invoke(t76361, NM(546), SITE(48497), t76362, uint32_t(4)); }); });
}
return undefined;
}
// view 151127
Value w5326(const Call& c) { Globals& G = *now_; (void)c;   const double A3_37627 = num(c.fn->held_()[0]); const double B8_37628 = num(c.fn->held_()[1]); const Value P14_37623 = c.fn->held_()[2]; const Value view10_37629 = c.fn->held_()[3];  Value t_37630 = c[0]; 
return (truthy(({ const Value t77438[] = {t_37630, Value(A3_37627), Value(B8_37628)}; call(G.on11_4727, undefined, t77438, uint32_t(3)); })) ? listed({get(P14_37623, NM(127), SITE(49249)), Value(1.3), Value((({ Value t77437 = get(P14_37623, NM(422), SITE(49250)); (num(t77437) - num(get(P14_37623, NM(37), SITE(49251)))); }) / 1.7))}) : view10_37629);
}
// function 156210
Value w5374(const Call& c) { Globals& G = *now_; (void)c;     const Value t77910 = listOf(c[0]); Value k_37804 = element(t77910, 0.0); Value v_37805 = element(t77910, 1.0); 
return ({ const Value t77911 = G.host3_4939; ({ const Value t77912[] = {TX(2552), made(SHAPE(946), {k_37804, Value((truthy(({ const Value t77915 = ({ const Value t77913 = G.MUTE_4977; ({ const Value t77914[] = {k_37804}; invoke(t77913, NM(10), SITE(49745), t77914, uint32_t(1)); }); }); !truthy(t77915) ? t77915 : call(G.mutedHere_4978, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_37805)))})}; invoke(t77911, NM(2174), SITE(49746), t77912, uint32_t(2)); }); });
}
// keepBest 156254
bool f5380(Value t_37815) { Globals& G = *now_; if (missing(t_37815)) t_37815 = get(G.host3_4939, NM(916), SITE(49777)); 
Value r_37816 = get(G.S36_4958, NM(100), SITE(49778));
if (truthy(({ const Value t77950 = ({ const Value t77949 = ({ const Value t77948 = ({ const Value t77947 = ({ const Value t77946 = get(G.S36_4958, NM(2158), SITE(49779)); truthy(t77946) ? t77946 : Value(!truthy(r_37816)); }); truthy(t77947) ? t77947 : Value(looseEqual(get(r_37816, NM(1919), SITE(49780)), null)); }); truthy(t77948) ? t77948 : get(r_37816, NM(603), SITE(49781)); }); truthy(t77949) ? t77949 : get(r_37816, NM(1352), SITE(49782)); }); truthy(t77950) ? t77950 : Value(less(get(t_37815, NM(1620), SITE(49783)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t77951 = true; set(r_37816, NM(1352), Value(t77951), SITE(49784)); t77951; });
Value b_37817 = ({ const Value t77952 = G.store4_3928; ({ const Value t77953[] = {get(r_37816, NM(341), SITE(49785)), null}; invoke(t77952, NM(325), SITE(49786), t77953, uint32_t(2)); }); });
if (truthy(({ const Value t77955 = b_37817; !truthy(t77955) ? t77955 : Value(({ Value t77954 = get(b_37817, NM(1919), SITE(49787)); less(t77954, get(r_37816, NM(1919), SITE(49788)), 2); })); }))) {
return false;
}
(void)({ const Value t77956 = G.store4_3928; ({ const Value t77957[] = {get(r_37816, NM(341), SITE(49789)), made(SHAPE(953), {get(r_37816, NM(1919), SITE(49790)), get(r_37816, NM(1871), SITE(49791)), get(t_37815, NM(1446), SITE(49792)), get(r_37816, NM(2200), SITE(49793)), get(r_37816, NM(959), SITE(49794)), get(r_37816, NM(28), SITE(49795)), get(r_37816, NM(1751), SITE(49796))})}; invoke(t77956, NM(328), SITE(49797), t77957, uint32_t(2)); }); });
return true;
}
// function 158482
Value w5434(const Call& c) { Globals& G = *now_; (void)c;   Box* t_38009 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t79252 = G.tour_5121; ({ const Value t79253[] = {t_38009->v}; invoke(t79252, NM(429), SITE(51257), t79253, uint32_t(1)); }); });
}
// function 90
Value w5466(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t79403 = self; ({ const Value t79404[] = {(truthy(get(global(NM(30), SITE(51382)), NM(928), SITE(51383))) ? TX(4628) : TX(4629))}; invoke(t79403, NM(1899), SITE(51384), t79404, uint32_t(1)); }); });
(void)({ const double t79405 = 0.0; set(self, NM(1284), Value(t79405), SITE(51385)); t79405; });
if (truthy(get(global(NM(30), SITE(51386)), NM(928), SITE(51387)))) {
(void)({ const Value t79406 = self; ({ const Value t79407[] = {Value(true)}; invoke(t79406, NM(2174), SITE(51388), t79407, uint32_t(1)); }); });
}
return undefined;
}
// function 108
Value w5469(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_38051 = c[0]; 
return ({ const Value t79412 = self; ({ const Value t79413[] = {TX(4630), v_38051}; invoke(t79412, NM(1899), SITE(51392), t79413, uint32_t(2)); }); });
}
// function 395
Value w5506(const Call& c) { (void)c;     Value a2_38160 = c[0]; const Value t79800 = listOf(c[1]); Value v_38161 = element(t79800, 1.0); Value g_38162 = element(t79800, 2.0); 
return add(a2_38160, Value((num(v_38161) * num(g_38162))));
}
// setCar 1684
Value w5632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_38834 = c[0]; 
(void)({ const Value t81229 = get(self, NM(736), SITE(53018)); invoke(t81229, NM(327), SITE(53019), nullptr, uint32_t(0)); });
Value all6_38835 = ({ const Value t81230 = global(NM(2), SITE(53020)); ({ const Value t81231[] = {({ const Value t81235 = ({ const Value t81233 = ({ const Value t81232[] = {car3_38834}; call(G.channels_132, undefined, t81232, uint32_t(1)); }); ({ const Value t81234[] = {Value(function(w5633, "", 1, {}, 2))}; invoke(t81233, NM(588), SITE(53021), t81234, uint32_t(1)); }); }); ({ const Value t81236[] = {Value(function(w5634, "", 1, {}, 2))}; invoke(t81235, NM(41), SITE(53022), t81236, uint32_t(1)); }); })}; invoke(t81230, NM(1062), SITE(53023), t81231, uint32_t(1)); }); });
Value want_38836 = ({ const Value t81239 = get(self, NM(2169), SITE(53024)); truthy(t81239) ? t81239 : ({ const Value t81237 = G.SIDE_STD_145; ({ const Value t81238[] = {Value(function(w5635, "", 1, {car3_38834}, 2))}; invoke(t81237, NM(41), SITE(53025), t81238, uint32_t(1)); }); }); });
(void)(want_38836 = ({ const Value t81241 = ({ Arr* t81240 = array(1); spread(t81240, want_38836); Value{t81240}; }); ({ const Value t81242[] = {Value(function(w5636, "", 2, {}, 2))}; invoke(t81241, NM(21), SITE(53026), t81242, uint32_t(1)); }); }));
(void)({ const Value t81249 = ({ const Value t81247 = ({ const Value t81245 = ({ const Value t81243 = want_38836; ({ const Value t81244[] = {Value(function(w5637, "", 1, {car3_38834, all6_38835}, 2))}; invoke(t81243, NM(41), SITE(53027), t81244, uint32_t(1)); }); }); ({ const Value t81246[] = {global(NM(615), SITE(53028))}; invoke(t81245, NM(4), SITE(53029), t81246, uint32_t(1)); }); }); ({ const Value t81248[] = {Value(0.0), Value(8.0)}; invoke(t81247, NM(358), SITE(53030), t81248, uint32_t(2)); }); }); set(self, NM(127), t81249, SITE(53031)); t81249; });
(void)({ const Value t81253 = ({ const Value t81250[] = {({ const Value t81251 = get(self, NM(127), SITE(53032)); ({ const Value t81252[] = {Value(function(w5638, "", 1, {}, 2))}; invoke(t81251, NM(41), SITE(53033), t81252, uint32_t(1)); }); })}; construct(global(NM(161), SITE(53034)), t81250, uint32_t(1)); }); set(self, NM(557), t81253, SITE(53035)); t81253; });
(void)({ const bool t81254 = true; set(get(self, NM(283), SITE(53036)), NM(2228), Value(t81254), SITE(53037)); t81254; });
return undefined;
}
// live 2874
Value w5756(const Call& c) { (void)c; Value self = c.self;  const Value water5_39106 = c.fn->held_()[0]; const Value fuel2_39107 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2]; const Value clamp50_39103 = c.fn->held_()[3]; const Value SANS3_39114 = c.fn->held_()[4]; const Value SOFT7_39118 = c.fn->held_()[5]; const Value U2_39112 = c.fn->held_()[6];  Value p_39555 = c[0]; Value S37_39556 = c[1]; Value D9_39557 = c[2]; Value v_39558 = c[3]; 
Value t_39559 = get(v_39558, NM(89), SITE(54181)); Value N8_39560 = TX(5090); Value hub2_39561 = TX(5091);
(void)({ const Value t82984 = listed({({ const Value t82982[] = {t_39559}; call(water5_39106, undefined, t82982, uint32_t(1)); }), ({ const Value t82983[] = {t_39559, D9_39557}; call(fuel2_39107, undefined, t82983, uint32_t(2)); })}); ({ const Value t82985[] = {Value(function(w5757, "", 2, {p_39555, clk2_39101, clamp50_39103, N8_39560, hub2_39561, self}, 2))}; invoke(t82984, NM(12), SITE(54182), t82985, uint32_t(1)); }); });
(void)({ const Value t82991 = listed({listed({TX(5092), ({ const Value t82986 = get(v_39558, NM(84), SITE(54183)); !truthy(t82986) ? t82986 : Value(!truthy(get(t_39559, NM(2178), SITE(54184)))); })}), listed({TX(5092), ({ const Value t82989 = ({ const Value t82987 = get(v_39558, NM(84), SITE(54185)); !truthy(t82987) ? t82987 : get(t_39559, NM(2178), SITE(54186)); }); !truthy(t82989) ? t82989 : Value(less(({ const Value t82988 = get(t_39559, NM(2418), SITE(54187)); truthy(t82988) ? t82988 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t82990 = get(v_39558, NM(84), SITE(54188)); !truthy(t82990) ? t82990 : Value(!!truthy(get(t_39559, NM(2444), SITE(54189)))); })}), listed({TX(5092), Value(!!truthy(get(t_39559, NM(657), SITE(54190))))})}); ({ const Value t82992[] = {Value(function(w5758, "", 2, {p_39555}, 2))}; invoke(t82991, NM(12), SITE(54191), t82992, uint32_t(1)); }); });
(void)f5691(p_39555, get(v_39558, NM(876), SITE(54192)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT7_39118);
(void)({ const Value t82993 = p_39555; ({ const Value t82994[] = {get(v_39558, NM(57), SITE(54193)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t82995 = v_39558; ({ const Value t82996[] = {TX(5080), TX(5093)}; invoke(t82995, NM(365), SITE(54194), t82996, uint32_t(2)); }); }), ({ Obj* t82997 = object(2); copyInto(t82997, SANS3_39114); t82997->put(NM(2399), Value(14.0)); Value{t82997}; })}; invoke(t82993, NM(2429), SITE(54195), t82994, uint32_t(6)); }); });
for (Walk t82998(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t83000 = p_39555; ({ const Value t83001[] = {S37_39556, get(v_39558, NM(28), SITE(54196))}; invoke(t83000, NM(1361), SITE(54197), t83001, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t83002[] = {Value(((-126.0) + (252.0 * num(f5696(v_39558, f5692(D9_39557), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t83002, uint32_t(1)); })})})); t82998.next();) { const Value t82999 = listOf(t82998.now()); Value X_39569 = element(t82999, 0.0); Value y_39570 = element(t82999, 1.0); Value L2_39571 = element(t82999, 2.0); Value w_39572 = element(t82999, 3.0);
{
(void)({ const Value t83003 = p_39555; ({ const Value t83004[] = {X_39569, y_39570, w_39572, TX(4797), L2_39571, Value(4.0), N8_39560, Value(6.0)}; invoke(t83003, NM(657), SITE(54198), t83004, uint32_t(8)); }); });
(void)({ const Value t83005 = p_39555; ({ const Value t83006[] = {X_39569, y_39570, Value(11.0), hub2_39561}; invoke(t83005, NM(130), SITE(54199), t83006, uint32_t(4)); }); });
(void)({ const Value t83007 = p_39555; ({ const Value t83008[] = {X_39569, y_39570, Value(11.0), Value(0.9), TX(4243)}; invoke(t83007, NM(450), SITE(54200), t83008, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2946
Value w5764(const Call& c) { (void)c;   const Value DIN3_39113 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1];  Value p_39606 = c[0]; Value S37_39607 = c[1]; Value D9_39608 = c[2]; 
Value W6_39609 = TX(5105); Value x_39610 = get(p_39606, NM(0), SITE(54247));
(void)({ const Value t83087 = p_39606; ({ const Value t83088[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t83089 = p_39606; ({ const Value t83090[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4984), TX(5094), TX(5106)}; invoke(t83089, NM(1040), SITE(54248), t83090, uint32_t(7)); }); }), TX(5107), Value(1.3)}; invoke(t83087, NM(402), SITE(54249), t83088, uint32_t(5)); }); });
(void)({ const Value t83091 = p_39606; ({ const Value t83092[] = {Value(38.0), Value(0.0), Value(95.6), TX(5108)}; invoke(t83091, NM(130), SITE(54250), t83092, uint32_t(4)); }); });
(void)({ const Value t83093 = p_39606; ({ const Value t83094[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t83095 = p_39606; ({ const Value t83096[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t83095, NM(1025), SITE(54251), t83096, uint32_t(3)); }); })}; invoke(t83093, NM(450), SITE(54252), t83094, uint32_t(5)); }); });
(void)({ const Value t83097 = p_39606; ({ const Value t83098[] = {Value(38.0), Value(0.0), Value(91.0), TX(5109)}; invoke(t83097, NM(130), SITE(54253), t83098, uint32_t(4)); }); });
(void)({ const Value t83099 = p_39606; ({ const Value t83100[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t83101 = p_39606; ({ const Value t83102[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5110), TX(5111)}; invoke(t83101, NM(1040), SITE(54254), t83102, uint32_t(6)); }); })}; invoke(t83099, NM(130), SITE(54255), t83100, uint32_t(4)); }); });
(void)({ const Value t83103 = p_39606; ({ const Value t83104[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5112)}; invoke(t83103, NM(450), SITE(54256), t83104, uint32_t(5)); }); });
(void)({ const Value t83105 = p_39606; ({ const Value t83106[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5113), ({ const Value t83107 = p_39606; ({ const Value t83108[] = {S37_39607, Value(0.0)}; invoke(t83107, NM(1361), SITE(54257), t83108, uint32_t(2)); }); }), ({ const Value t83109 = p_39606; ({ const Value t83110[] = {S37_39607, get(S37_39607, NM(412), SITE(54258))}; invoke(t83109, NM(1361), SITE(54259), t83110, uint32_t(2)); }); })}; invoke(t83105, NM(450), SITE(54260), t83106, uint32_t(7)); }); });
(void)({ const Value t83111 = p_39606; ({ const Value t83112[] = {S37_39607, get(S37_39607, NM(278), SITE(54261)), get(S37_39607, NM(412), SITE(54262)), Value(84.0), Value(7.0), TX(5114)}; invoke(t83111, NM(878), SITE(54263), t83112, uint32_t(6)); }); });
(void)({ const Value t83113 = p_39606; ({ const Value t83114[] = {S37_39607, Value(88.0), made(SHAPE(1020), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_39609, TX(5115), Value(0.0)}), TX(5116)})}; invoke(t83113, NM(2430), SITE(54264), t83114, uint32_t(3)); }); });
(void)({ const Value t83115 = p_39606; ({ const Value t83116[] = {S37_39607, Value(67.6), Value(12.6), W6_39609, made(SHAPE(1021), {({ Obj* t83117 = object(2); copyInto(t83117, DIN3_39113); t83117->put(NM(89), Value(0.15)); Value{t83117}; }), TX(4807)})}; invoke(t83115, NM(2431), SITE(54265), t83116, uint32_t(5)); }); });
(void)({ const Value t83118 = p_39606; ({ const Value t83119[] = {add(TX(5054), get(S37_39607, NM(2432), SITE(54266))), Value(38.0), Value((-41.0)), Value(6.6), TX(5117), made(SHAPE(1024), {Value(60.0)})}; invoke(t83118, NM(696), SITE(54267), t83119, uint32_t(6)); }); });
for (Walk t83120(listed({listed({Value(4.0), TX(4751)}), listed({Value(72.0), TX(4752)})})); t83120.next();) { const Value t83121 = listOf(t83120.now()); Value X_39612 = element(t83121, 0.0); Value n3_39613 = element(t83121, 1.0);
{
(void)({ const Value t83122 = p_39606; ({ const Value t83123[] = {Value((num(X_39612) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5113)}; invoke(t83122, NM(259), SITE(54268), t83123, uint32_t(6)); }); });
(void)({ const Value t83124 = p_39606; ({ const Value t83125[] = {n3_39613, X_39612, Value(64.4), Value(6.0), TX(5117), made(SHAPE(98), {Value(5.4)})}; invoke(t83124, NM(696), SITE(54269), t83125, uint32_t(6)); }); });
}
}
(void)({ const Value t83126 = p_39606; ({ const Value t83127[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(4804)}; invoke(t83126, NM(130), SITE(54270), t83127, uint32_t(4)); }); });
(void)({ const Value t83128 = p_39606; ({ const Value t83129[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t83130 = p_39606; ({ const Value t83131[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t83130, NM(1025), SITE(54271), t83131, uint32_t(3)); }); })}; invoke(t83128, NM(450), SITE(54272), t83129, uint32_t(5)); }); });
(void)({ const Value t83132 = p_39606; ({ const Value t83133[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5094), TX(4883)}; invoke(t83132, NM(196), SITE(54273), t83133, uint32_t(5)); }); });

(void)({ const Value t83134 = p_39606; ({ const Value t83135[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5118), f5765(1.4, clk2_39101), f5765(2.0, clk2_39101)}; invoke(t83134, NM(450), SITE(54274), t83135, uint32_t(7)); }); });
{ double i_39615 = 0.0;
for (; (i_39615 <= 15.0); (i_39615 = (i_39615 + 1.0))) {
{
double v_39616 = ((-1.0) + (i_39615 * 0.2)); Value w_39617 = f5765(v_39616, clk2_39101); double c2_39618 = std::cos(num(w_39617)); double s2_39619 = std::sin(num(w_39617)); bool b_39620 = (Jmod(i_39615, 5.0) == 0.0);
(void)({ const Value t83137 = p_39606; ({ const Value t83138[] = {W6_39609, Value((b_39620 ? 1.9 : 0.9)), Value(((-100.0) + (c2_39618 * 31.0))), Value(((-8.0) + (s2_39619 * 31.0))), Value(((-100.0) + (c2_39618 * (b_39620 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_39619 * (b_39620 ? 25.0 : 28.0))))}; invoke(t83137, NM(92), SITE(54275), t83138, uint32_t(6)); }); });
if (b_39620) {
(void)({ const Value t83139 = p_39606; ({ const Value t83140[] = {Value(toStr(Value(std::fabs(Jround(v_39616))))), Value(((-100.0) + (c2_39618 * 18.6))), Value(((-8.0) + (s2_39619 * 18.6))), Value(7.4), W6_39609, DIN3_39113}; invoke(t83139, NM(2429), SITE(54276), t83140, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t83141 = p_39606; ({ const Value t83142[] = {TX(2805), Value((-100.0)), Value(14.0), Value(6.2), TX(5117), made(SHAPE(98), {Value(5.4)})}; invoke(t83141, NM(696), SITE(54277), t83142, uint32_t(6)); }); });
(void)({ x_39610; undefined; });
(void)({ D9_39608; undefined; });
return undefined;
}
// screw 4933
Value w5905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40606 = c[0]; Value py2_40607 = c[1]; Value r_40608 = c[2]; Value t85243 = c[3]; if (t85243.undef()) t85243 = Value(0.6); Value a2_40609 = t85243; 
(void)({ const Value t85244 = self; ({ const Value t85245[] = {px3_40606, py2_40607, r_40608, ({ const Value t85246 = self; ({ const Value t85247[] = {px3_40606, py2_40607, r_40608}; invoke(t85246, NM(2442), SITE(55516), t85247, uint32_t(3)); }); })}; invoke(t85244, NM(130), SITE(55517), t85245, uint32_t(4)); }); });
(void)({ const Value t85248 = self; ({ const Value t85249[] = {TX(5388), Value((num(r_40608) * 0.32)), Value((num(px3_40606) - ((std::cos(num(a2_40609)) * num(r_40608)) * 0.7))), Value((num(py2_40607) - ((std::sin(num(a2_40609)) * num(r_40608)) * 0.7))), add(px3_40606, Value(((std::cos(num(a2_40609)) * num(r_40608)) * 0.7))), add(py2_40607, Value(((std::sin(num(a2_40609)) * num(r_40608)) * 0.7)))}; invoke(t85248, NM(92), SITE(55518), t85249, uint32_t(6)); }); });
return undefined;
}
// rnd5 4961
double f5909(Box* s2_40638) { 
return (num((s2_40638->v = Value(Jmod((num(s2_40638->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// live 5434
Value w5955(const Call& c) { Globals& G = *now_; (void)c;     Value p_40884 = c[0]; Value S37_40885 = c[1]; Value D9_40886 = c[2]; Value v_40887 = c[3]; 
Value x_40888 = get(p_40884, NM(0), SITE(56000));
(void)({ const Value t85991 = x_40888; invoke(t85991, NM(54), SITE(56001), nullptr, uint32_t(0)); });
(void)({ const Value t85992 = x_40888; invoke(t85992, NM(148), SITE(56002), nullptr, uint32_t(0)); });
(void)({ const Value t85993 = x_40888; ({ const Value t85994[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t85993, NM(391), SITE(56003), t85994, uint32_t(4)); }); });
(void)({ const Value t85995 = x_40888; ({ const Value t85996[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU3_163), Value(true)}; invoke(t85995, NM(162), SITE(56004), t85996, uint32_t(6)); }); });
(void)({ const Value t85997 = x_40888; invoke(t85997, NM(414), SITE(56005), nullptr, uint32_t(0)); });
for (Walk t85998(listed({listed({Value((-1.0)), ({ const Value t86000[] = {get(v_40887, NM(89), SITE(56006))}; call(G.oilT_175, undefined, t86000, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t86001 = get(v_40887, NM(1739), SITE(56007)); (num(t86001) / num(get(get(D9_40886, NM(907), SITE(56008)), NM(2165), SITE(56009)))); })))})})); t85998.next();) { const Value t85999 = listOf(t85998.now()); Value m3_40889 = element(t85999, 0.0); Value f3_40890 = element(t85999, 1.0);
(void)({ const Value t86002 = p_40884; ({ const Value t86003[] = {Value((num(m3_40889) * 89.0)), Value(5.0), ({ const Value t86004[] = {Value((less(m3_40889, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t86005[] = {f3_40890}; call(G.clamp3_164, undefined, t86005, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t86006[] = {f3_40890}; call(G.clamp3_164, undefined, t86006, uint32_t(1)); })))))))}; call(G.clk_165, undefined, t86004, uint32_t(1)); }), TX(4826), Value(50.0), Value(3.6), TX(5504), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86002, NM(657), SITE(56010), t86003, uint32_t(9)); }); });
}
(void)({ const Value t86007 = x_40888; invoke(t86007, NM(61), SITE(56011), nullptr, uint32_t(0)); });
(void)({ const Value t86008 = p_40884; ({ const Value t86009[] = {get(v_40887, NM(57), SITE(56012)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t86010 = v_40887; ({ const Value t86011[] = {TX(5505), TX(5506)}; invoke(t86010, NM(365), SITE(56013), t86011, uint32_t(2)); }); }), TX(5507), made(SHAPE(1024), {Value(18.0)})}; invoke(t86008, NM(2437), SITE(56014), t86009, uint32_t(7)); }); });
(void)({ const Value t86012 = p_40884; ({ const Value t86013[] = {get(v_40887, NM(876), SITE(56015)), Value(12.0), Value(60.0), Value(14.0), TX(5505), TX(5507), made(SHAPE(1025), {Value(3.0), Value(32.0)})}; invoke(t86012, NM(2437), SITE(56016), t86013, uint32_t(7)); }); });
(void)({ const Value t86014 = p_40884; ({ const Value t86015[] = {get(v_40887, NM(2438), SITE(56017)), Value(12.0), Value(72.4), Value(6.4), TX(5508), made(SHAPE(1026), {Value(1.0), Value(32.0)})}; invoke(t86014, NM(60), SITE(56018), t86015, uint32_t(6)); }); });
(void)({ const Value t86016 = p_40884; ({ const Value t86017[] = {Value(0.0), Value(0.0), ({ const Value t86018 = p_40884; ({ const Value t86019[] = {S37_40885, get(v_40887, NM(28), SITE(56019))}; invoke(t86018, NM(1361), SITE(56020), t86019, uint32_t(2)); }); }), TX(4826), Value(85.0), Value(5.0), TX(5504), Value(0.0)}; invoke(t86016, NM(657), SITE(56021), t86017, uint32_t(8)); }); });
(void)({ const Value t86020 = p_40884; ({ const Value t86021[] = {Value(0.0), Value(0.0), Value(17.0), TX(4803)}; invoke(t86020, NM(130), SITE(56022), t86021, uint32_t(4)); }); });
(void)({ const Value t86022 = p_40884; ({ const Value t86023[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(4946)}; invoke(t86022, NM(450), SITE(56023), t86023, uint32_t(5)); }); });
return undefined;
}
// function 6553
Value w6046(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41346 = c.fn->held_()[0];  Value i_41354 = c[0]; Value f3_41355 = c[1]; 
return ({ const Value t87659 = self; ({ const Value t87660[] = {p_41346, Value(1.0), f3_41355, TX(5824), Value(14.0)}; invoke(t87659, NM(1546), SITE(57044), t87660, uint32_t(5)); }); });
}
// function 6986
Value w6098(const Call& c) { (void)c;   const Value v_41565 = c.fn->held_()[0]; const Value S37_41563 = c.fn->held_()[1];  Value f3_41567 = c[0]; 
return (truthy(({ const Value t88288 = v_41565; ({ const Value t88289[] = {f3_41567}; invoke(t88288, NM(351), SITE(57474), t88289, uint32_t(1)); }); })) ? (less(f3_41567, get(S37_41563, NM(278), SITE(57473)), 3) ? TX(5116) : TX(5920)) : Value(0.0));
}
// joint 7910
Value w6283(const Call& c) { Globals& G = *now_; (void)c;     Value a2_41979 = c[0]; Value b_41980 = c[1]; Value p_41981 = c[2]; Value q2_41982 = c[3]; Value s2_41983 = c[4]; 
double dx_41984 = ({ Value t89075 = element(b_41980, 0.0); (num(t89075) - num(element(a2_41979, 0.0))); }); double dy_41985 = ({ Value t89076 = element(b_41980, 1.0); (num(t89076) - num(element(a2_41979, 1.0))); }); Value d_41986 = ({ const Value t89078 = ({ const Value t89077[] = {Value(dx_41984), Value(dy_41985)}; call(G.hypot_244, undefined, t89077, uint32_t(2)); }); truthy(t89078) ? t89078 : Value(0.000001); });
double top2_41987 = (num(add(p_41981, q2_41982)) * 0.999);
if (less(d_41986, Value(top2_41987), 1)) {
{
(void)(dx_41984 = ({ double t89079 = dx_41984; (t89079 * (top2_41987 / num(d_41986))); }));
(void)(dy_41985 = ({ double t89080 = dy_41985; (t89080 * (top2_41987 / num(d_41986))); }));
(void)(d_41986 = Value(top2_41987));
(void)(b_41980 = listed({({ Value t89081 = element(a2_41979, 0.0); add(t89081, Value(dx_41984)); }), ({ Value t89082 = element(a2_41979, 1.0); add(t89082, Value(dy_41985)); })}));
}
}
double u_41988 = ({ double t89086 = ({ double t89085 = ({ double t89083 = (num(p_41981) * num(p_41981)); (t89083 - (num(q2_41982) * num(q2_41982))); }); (t89085 + ({ Value t89084 = d_41986; (num(t89084) * num(d_41986)); })); }); (t89086 / (2.0 * num(d_41986))); }); Value v_41989 = ({ const Value t89087[] = {({ const Value t89088[] = {Value(0.0), Value(((num(p_41981) * num(p_41981)) - (u_41988 * u_41988)))}; call(G.max_241, undefined, t89088, uint32_t(2)); })}; call(G.sqrt_245, undefined, t89087, uint32_t(1)); });
return listed({listed({Value(({ Value t89092 = ({ Value t89090 = element(a2_41979, 0.0); add(t89090, Value((({ double t89089 = dx_41984; (t89089 / num(d_41986)); }) * u_41988))); }); (num(t89092) - ((({ double t89091 = dy_41985; (t89091 / num(d_41986)); }) * num(v_41989)) * num(s2_41983))); })), ({ Value t89096 = ({ Value t89094 = element(a2_41979, 1.0); add(t89094, Value((({ double t89093 = dy_41985; (t89093 / num(d_41986)); }) * u_41988))); }); add(t89096, Value(((({ double t89095 = dx_41984; (t89095 / num(d_41986)); }) * num(v_41989)) * num(s2_41983)))); })}), b_41980});
}
// word 8702
Value w6288(const Call& c) { Globals& G = *now_; (void)c;     Value pos_42000 = c[0]; Value help_42001 = c[1]; 
Value b_42002 = ({ const Value t89106[] = {pos_42000}; call(G.beams_264, undefined, t89106, uint32_t(1)); });
if (truthy(get(b_42002, NM(277), SITE(57986)))) {
return listed({(equal(help_42001, Value(2.0)) ? glue({({ const Value t89107 = G.U_106; ({ const Value t89108[] = {TX(196), pos_42000, Value(1.0)}; invoke(t89107, NM(283), SITE(57987), t89108, uint32_t(3)); }); }), TX(5951)}) : TX(5952)), TX(4563)});
}
if (truthy(get(b_42002, NM(275), SITE(57988)))) {
return null;
}
if (truthy(get(b_42002, NM(274), SITE(57989)))) {
return listed({TX(5953), TX(26)});
}
return listed({(equal(help_42001, Value(2.0)) ? glue({TX(5954), ({ const Value t89109 = G.U_106; ({ const Value t89110[] = {TX(196), Value((-num(pos_42000))), Value(1.0)}; invoke(t89109, NM(283), SITE(57990), t89110, uint32_t(3)); }); })}) : (equal(help_42001, Value(1.0)) ? TX(5955) : TX(5956))), TX(26)});
}
// call 8791
Value w6289(const Call& c) { Globals& G = *now_; (void)c;     Value pos_42003 = c[0]; Value phase2_42004 = c[1]; 
return (less(phase2_42004, Value(1.0), 3) ? TX(207) : (less(pos_42003, Value(G.WIDE3_262), 3) ? TX(203) : (less(pos_42003, Value((-G.EARLY_263)), 3) ? TX(204) : (less(pos_42003, Value((-1.5)), 1) ? TX(205) : TX(206)))));
}
// able 8972
Value w6306(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_3894;
}
// townAt 9568
Value w6333(const Call& c) { (void)c;     Value K_42109 = c[0]; Value X_42110 = c[1]; 
return ({ const Value t89272 = get(K_42109, NM(346), SITE(58087)); ({ const Value t89273[] = {Value(function(w6334, "", 1, {X_42110}, 2))}; invoke(t89272, NM(469), SITE(58088), t89273, uint32_t(1)); }); });
}
// wAt 10944
Value f6398(double b_42529, double H5_42526) { Globals& G = *now_; 
return ({ const Value t90279[] = {Value(4.2), Value(2.5), Value((b_42529 / H5_42526))}; call(G.mix_25, undefined, t90279, uint32_t(3)); });
}
// function 11301
Value w6437(const Call& c) { (void)c;   const Value u_42752 = c.fn->held_()[0]; const Value w_42750 = c.fn->held_()[1]; const Value b_42749 = c.fn->held_()[2]; const double k_42754 = num(c.fn->held_()[3]);  const Value t90634 = listOf(c[0]); Value x_42755 = element(t90634, 0.0); Value y_42756 = element(t90634, 1.0); 
return listed({Value((num(u_42752) - (num(x_42755) * num(w_42750)))), add(b_42749, Value(((num(y_42756) * k_42754) * 1.5)))});
}
// function 11363
Value w6444(const Call& c) { (void)c;     Value __42782 = c[0]; Value e_42783 = c[1]; 
return listed({Value((14.0 + (num(e_42783) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// stadium 12088
Value w6509(const Call& c) { Globals& G = *now_; (void)c;     Value K_43176 = c[0]; Value i_43177 = c[1]; Value T4_43178 = c[2]; 
Value P14_43179 = f228(K_43176, T4_43178, made(SHAPE(1161), {Value(1.0)})); double W6_43180 = 104.0; bool day62_43181 = (Jmod(num(({ Value t91789 = get(get(K_43176, NM(308), SITE(59717)), NM(464), SITE(59718)); add(t91789, Value(double(i32((num(get(get(K_43176, NM(310), SITE(59719)), NM(89), SITE(59720))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_43182 = (((day62_43181 && less(get(K_43176, NM(292), SITE(59721)), Value(13.0), 1)) && less(get(K_43176, NM(292), SITE(59722)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_43176, NM(308), SITE(59723)), NM(464), SITE(59724)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_43176, NM(292), SITE(59725)), Value(18.0), 1)) && less(get(K_43176, NM(292), SITE(59726)), Value(23.0), 0))); double on13_43183 = ({ double t91792 = (0.5 * num(get(get(K_43176, NM(97), SITE(59727)), NM(79), SITE(59728)))); Jmax(t91792, num((game_43182 ? ({ const Value t91790 = get(K_43176, NM(97), SITE(59729)); ({ const Value t91791[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t91790, NM(84), SITE(59730), t91791, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t91793(listed({Value(((-W6_43180) + 14.0)), Value((W6_43180 - 14.0))})); t91793.next();) { Value a2_43185 = t91793.now();
(void)f325(K_43176, P14_43179, a2_43185, 66.0, (on13_43183 * 0.9));
}
(void)({ const Value t91794 = P14_43179; ({ const Value t91795[] = {Value((-W6_43180)), Value((-2.0)), Value((2.0 * W6_43180)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t91794, NM(259), SITE(59731), t91795, uint32_t(5)); }); });
(void)({ const Value t91796 = P14_43179; ({ const Value t91797[] = {listed({listed({Value((-W6_43180)), Value(12.0)}), listed({Value(((-W6_43180) - 3.0)), Value(27.0)}), listed({Value((W6_43180 + 3.0)), Value(27.0)}), listed({Value(W6_43180), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t91796, NM(129), SITE(59732), t91797, uint32_t(2)); }); });
(void)({ const Value t91798 = P14_43179; ({ const Value t91799[] = {listed({listed({Value((-W6_43180)), Value(12.0)}), listed({Value(((-W6_43180) - 3.0)), Value(27.0)}), listed({Value((W6_43180 + 3.0)), Value(27.0)}), listed({Value(W6_43180), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t91798, NM(378), SITE(59733), t91799, uint32_t(3)); }); });
Value l_43184 = Value(array());
{ double e_43186 = 1.0;
for (; (e_43186 < 26.0); (e_43186 = (e_43186 + 1.0))) {
(void)({ const Value t91801 = l_43184; ({ const Value t91802[] = {listed({listed({Value(((-W6_43180) + (e_43186 * 8.0))), Value(0.0)}), listed({({ Value t91804 = ({ const Value t91803[] = {Value((-W6_43180)), Value(((-W6_43180) - 3.0)), Value(0.9)}; call(G.mix_25, undefined, t91803, uint32_t(3)); }); add(t91804, Value((e_43186 * 8.24))); }), Value(26.0)})})}; invoke(t91801, NM(5), SITE(59734), t91802, uint32_t(1)); }); });
} }
(void)({ const Value t91805 = P14_43179; ({ const Value t91806[] = {l_43184, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_43178, NM(361), SITE(59735))))))}; invoke(t91805, NM(372), SITE(59736), t91806, uint32_t(3)); }); });
(void)({ const Value t91807 = P14_43179; ({ const Value t91808[] = {Value(((-W6_43180) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_43177, NM(296), SITE(59737)), made(SHAPE(525), {Value(1.0), Value(0.7)})}; invoke(t91807, NM(380), SITE(59738), t91808, uint32_t(10)); }); });
(void)({ const Value t91809 = P14_43179; ({ const Value t91810[] = {listed({listed({Value(((-W6_43180) - 9.0)), Value(27.0)}), listed({Value(((-W6_43180) - 7.0)), Value(30.6)}), listed({Value((W6_43180 + 7.0)), Value(30.6)}), listed({Value((W6_43180 + 9.0)), Value(27.0)})}), ({ const Value t91811 = P14_43179; ({ const Value t91812[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t91811, NM(375), SITE(59739), t91812, uint32_t(1)); }); })}; invoke(t91809, NM(129), SITE(59740), t91810, uint32_t(2)); }); });
(void)({ const Value t91813 = P14_43179; ({ const Value t91814[] = {Value(((-W6_43180) - 9.0)), Value(26.2), Value(((2.0 * W6_43180) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t91813, NM(259), SITE(59741), t91814, uint32_t(6)); }); });
for (Walk t91815(listed({Value(((-W6_43180) - 4.0)), Value((W6_43180 + 4.0))})); t91815.next();) { Value a2_43187 = t91815.now();
(void)f325(K_43176, P14_43179, a2_43187, 72.0, on13_43183);
}
if ((on13_43183 > 0.02)) {
(void)({ const Value t91816 = P14_43179; ({ const Value t91817[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_43183))}; invoke(t91816, NM(385), SITE(59742), t91817, uint32_t(5)); }); });
}
{ double e_43188 = 0.0;
for (; (e_43188 < 7.0); (e_43188 = (e_43188 + 1.0))) {
{
double a2_43189 = ((-84.0) + (e_43188 * 28.0)); double u_43190 = std::sin(({ double t91819 = (num(get(K_43176, NM(90), SITE(59743))) * 2.4); (t91819 + e_43188); }));
(void)({ const Value t91820 = P14_43179; ({ const Value t91821[] = {listed({listed({listed({Value(a2_43189), Value(30.6)}), listed({Value(a2_43189), Value(39.0)})})}), get(P14_43179, NM(365), SITE(59744)), Value(0.9)}; invoke(t91820, NM(372), SITE(59745), t91821, uint32_t(3)); }); });
(void)({ const Value t91822 = P14_43179; ({ const Value t91823[] = {listed({listed({Value(a2_43189), Value(38.8)}), listed({Value((a2_43189 + 2.6)), Value((38.6 + (0.3 * u_43190)))}), listed({Value((a2_43189 + 5.0)), Value((38.8 - (0.3 * u_43190)))}), listed({Value((a2_43189 + 5.0)), Value((35.8 - (0.3 * u_43190)))}), listed({Value((a2_43189 + 2.6)), Value((35.6 + (0.3 * u_43190)))}), listed({Value(a2_43189), Value(35.8)})}), (truthy(double(i32(e_43188) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t91822, NM(129), SITE(59746), t91823, uint32_t(2)); }); });
}
} }
(void)({ const Value t91824 = P14_43179; ({ const Value t91825[] = {TX(5984), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t91824, NM(60), SITE(59747), t91825, uint32_t(5)); }); });
if ((game_43182 || day62_43181)) {
{ double e_43191 = 0.0;
for (; (e_43191 < 30.0); (e_43191 = (e_43191 + 1.0))) {
(void)({ const Value t91827 = K_43176; ({ const Value t91828[] = {Value(({ double t91830 = ({ double t91829 = (num(get(i_43177, NM(283), SITE(59748))) - 80.0); (t91829 + (e_43191 * 5.4)); }); (t91830 + (3.0 * std::sin((e_43191 * 7.0)))); })), Value(({ double t91831 = (num(get(i_43177, NM(298), SITE(59749))) - 5.0); (t91831 - (Jmod(e_43191, 4.0) * 2.0)); })), ({ Obj* t91832 = object(4); copyInto(t91832, ({ const Value t91833 = K_43176; ({ const Value t91834[] = {Value(double(i32(num(({ Value t91835 = get(i_43177, NM(296), SITE(59750)); add(t91835, Value(e_43191)); }))) & i32(4095.0)))}; invoke(t91833, NM(466), SITE(59751), t91834, uint32_t(1)); }); })); t91832->put(NM(116), (truthy(Jmod(e_43191, 3.0)) ? TX(5985) : TX(2183))); t91832->put(NM(121), Value((truthy(double(i32(e_43191) & i32(1.0))) ? 1.0 : (-1.0)))); t91832->put(NM(93), Value(({ double t91836 = (num(get(K_43176, NM(90), SITE(59752))) * 4.6); (t91836 + e_43191); }))); Value{t91832}; })}; invoke(t91827, NM(312), SITE(59753), t91828, uint32_t(3)); }); });
} }
}
for (Walk t91837(listed({Value(((-W6_43180) - 22.0)), Value(((-W6_43180) - 32.0)), Value((W6_43180 + 24.0)), Value((W6_43180 + 34.0))})); t91837.next();) { Value a2_43192 = t91837.now();
(void)({ const Value t91838 = P14_43179; ({ const Value t91839[] = {a2_43192, Value(0.0), Value((13.0 + double(i32(num(a2_43192)) & i32(3.0)))), TX(51), Value(double(i32(num(a2_43192)) & i32(7.0)))}; invoke(t91838, NM(387), SITE(59754), t91839, uint32_t(5)); }); });
}
return undefined;
}
// Y 12495
double f6525(Value b_43259, Value y_43248, Value m3_43249) { 
return (num(y_43248) - (num(b_43259) * num(m3_43249)));
}
// kites 13889
Value w6624(const Call& c) { Globals& G = *now_; (void)c;     Value K_43961 = c[0]; Value q2_43962 = c[1]; Value T4_43963 = c[2]; 
const Value t94222 = K_43961; needObject(t94222); Value c2_43964 = get(t94222, NM(127), SITE(61552));
{ double j_43965 = 0.0;
for (; (j_43965 < 4.0); (j_43965 = (j_43965 + 1.0))) {
{
Value a2_43966 = ({ const Value t94224[] = {K_43961, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t94225 = T4_43963; ({ const Value t94226[] = {Value(j_43965)}; invoke(t94225, NM(313), SITE(61553), t94226, uint32_t(1)); }); }))))), Value((num(({ const Value t94227 = T4_43963; ({ const Value t94228[] = {Value((j_43965 + 4.0))}; invoke(t94227, NM(313), SITE(61554), t94228, uint32_t(1)); }); })) * 2.0))}; call(G.loop_460, undefined, t94224, uint32_t(5)); }); Value X_43967 = ({ Value t94229 = get(q2_43962, NM(283), SITE(61555)); add(t94229, get(a2_43966, NM(0), SITE(61556))); }); const Value t94232 = listOf(({ const Value t94230 = T4_43963; ({ const Value t94231[] = {X_43967}; invoke(t94230, NM(6), SITE(61557), t94231, uint32_t(1)); }); })); Value x_43968 = element(t94232, 0.0); Value y_43969 = element(t94232, 1.0); Value m3_43970 = get(T4_43963, NM(361), SITE(61558));
if ((less(x_43968, Value((-40.0)), 0) || less(x_43968, add(get(K_43961, NM(422), SITE(61559)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t94233 = K_43961; ({ const Value t94234[] = {X_43967, get(q2_43962, NM(298), SITE(61560)), ({ Obj* t94235 = object(3); copyInto(t94235, ({ const Value t94236 = K_43961; ({ const Value t94237[] = {({ Value t94238 = get(q2_43962, NM(302), SITE(61561)); add(t94238, Value(j_43965)); })}; invoke(t94236, NM(466), SITE(61562), t94237, uint32_t(1)); }); })); t94235->put(NM(121), get(a2_43966, NM(121), SITE(61563))); t94235->put(NM(94), TX(670)); Value{t94235}; })}; invoke(t94233, NM(312), SITE(61564), t94234, uint32_t(3)); }); });
Value kx2_43971 = add(x_43968, Value(((num(get(a2_43966, NM(121), SITE(61565))) * 9.0) * num(m3_43970)))); double ky2_43972 = (num(y_43969) - ((15.0 + (2.0 * std::sin(({ double t94239 = (num(get(K_43961, NM(90), SITE(61566))) * 0.8); (t94239 + j_43965); })))) * num(m3_43970))); double R3_43973 = Jmax(3.0, (3.6 * num(m3_43970)));
(void)({ const Value t94243 = ({ const Value t94240 = T4_43963; ({ const Value t94241[] = {({ Value t94242 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(96.0), Value(156.0), Value(90.0)})}); element(t94242, j_43965); })}; invoke(t94240, NM(74), SITE(61567), t94241, uint32_t(1)); }); }); set(c2_43964, NM(49), t94243, SITE(61568)); t94243; });
(void)({ const Value t94244 = c2_43964; invoke(t94244, NM(148), SITE(61569), nullptr, uint32_t(0)); });
(void)({ const Value t94245 = c2_43964; ({ const Value t94246[] = {Value((num(kx2_43971) - R3_43973)), Value((ky2_43972 + (R3_43973 * 0.5)))}; invoke(t94245, NM(149), SITE(61570), t94246, uint32_t(2)); }); });
(void)({ const Value t94247 = c2_43964; ({ const Value t94248[] = {kx2_43971, Value((ky2_43972 - R3_43973)), add(kx2_43971, Value(R3_43973)), Value((ky2_43972 + (R3_43973 * 0.5)))}; invoke(t94247, NM(157), SITE(61571), t94248, uint32_t(4)); }); });
(void)({ const Value t94249 = c2_43964; ({ const Value t94250[] = {kx2_43971, Value((ky2_43972 - (R3_43973 * 0.3))), Value((num(kx2_43971) - R3_43973)), Value((ky2_43972 + (R3_43973 * 0.5)))}; invoke(t94249, NM(157), SITE(61572), t94250, uint32_t(4)); }); });
(void)({ const Value t94251 = c2_43964; invoke(t94251, NM(74), SITE(61573), nullptr, uint32_t(0)); });
(void)({ const Value t94252 = get(T4_43963, NM(365), SITE(61574)); set(c2_43964, NM(146), t94252, SITE(61575)); t94252; });
(void)({ const double t94253 = 0.5; set(c2_43964, NM(147), Value(t94253), SITE(61576)); t94253; });
(void)({ const Value t94254 = c2_43964; invoke(t94254, NM(148), SITE(61577), nullptr, uint32_t(0)); });
(void)({ const Value t94255 = c2_43964; ({ const Value t94256[] = {Value((num(kx2_43971) - R3_43973)), Value((ky2_43972 + (R3_43973 * 0.5)))}; invoke(t94255, NM(149), SITE(61578), t94256, uint32_t(2)); }); });
(void)({ const Value t94257 = c2_43964; ({ const Value t94258[] = {x_43968, Value((num(y_43969) - num(m3_43970)))}; invoke(t94257, NM(62), SITE(61579), t94258, uint32_t(2)); }); });
(void)({ const Value t94259 = c2_43964; ({ const Value t94260[] = {add(kx2_43971, Value(R3_43973)), Value((ky2_43972 + (R3_43973 * 0.5)))}; invoke(t94259, NM(62), SITE(61580), t94260, uint32_t(2)); }); });
(void)({ const Value t94261 = c2_43964; invoke(t94261, NM(54), SITE(61581), nullptr, uint32_t(0)); });
(void)({ const double t94262 = 0.5; set(c2_43964, NM(72), Value(t94262), SITE(61582)); t94262; });
(void)({ const Value t94263 = c2_43964; invoke(t94263, NM(150), SITE(61583), nullptr, uint32_t(0)); });
(void)({ const Value t94264 = c2_43964; invoke(t94264, NM(61), SITE(61584), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// heap 14199
Value w6640(const Call& c) { (void)c;     Value K_44101 = c[0]; Value i_44102 = c[1]; Value T4_44103 = c[2]; 
Value P14_44104 = f228(K_44101, T4_44103, made(SHAPE(1188), {Value(1.0), Value(0.0)})); double h4_44105 = (62.0 + (26.0 * num(({ const Value t94559 = T4_44103; ({ const Value t94560[] = {Value(1.0)}; invoke(t94559, NM(313), SITE(61773), t94560, uint32_t(1)); }); })))); double W6_44106 = (270.0 + (90.0 * num(({ const Value t94561 = T4_44103; ({ const Value t94562[] = {Value(2.0)}; invoke(t94561, NM(313), SITE(61774), t94562, uint32_t(1)); }); })))); Value l_44107 = listed({listed({Value((-W6_44106)), Value((-14.0))}), listed({Value(((-W6_44106) * 0.72)), Value((h4_44105 * 0.28))}), listed({Value(((-W6_44106) * 0.55)), Value((h4_44105 * 0.3))}), listed({Value(((-W6_44106) * 0.3)), Value((h4_44105 * 0.82))}), listed({Value(((-W6_44106) * 0.2)), Value((h4_44105 * 0.97))}), listed({Value((-20.0)), Value(h4_44105)}), listed({Value((W6_44106 * 0.16)), Value(h4_44105)}), listed({Value((W6_44106 * 0.34)), Value((h4_44105 * 0.7))}), listed({Value((W6_44106 * 0.5)), Value((h4_44105 * 0.66))}), listed({Value((W6_44106 * 0.76)), Value((h4_44105 * 0.2))}), listed({Value(W6_44106), Value((-14.0))})});
(void)({ const Value t94563 = P14_44104; ({ const Value t94564[] = {l_44107, ({ const Value t94565 = K_44101; ({ const Value t94566[] = {({ const Value t94567 = K_44101; ({ const Value t94568[] = {({ const Value t94569 = K_44101; ({ const Value t94570[] = {get(i_44102, NM(298), SITE(61775)), ({ const Value t94571 = K_44101; ({ const Value t94572[] = {({ const Value t94573 = get(K_44101, NM(97), SITE(61776)); ({ const Value t94574[] = {listed({Value(96.0), Value(112.0), Value(68.0)})}; invoke(t94573, NM(393), SITE(61777), t94574, uint32_t(1)); }); })}; invoke(t94571, NM(405), SITE(61778), t94572, uint32_t(1)); }); })}; invoke(t94569, NM(408), SITE(61779), t94570, uint32_t(2)); }); }), get(get(K_44101, NM(97), SITE(61780)), NM(287), SITE(61781)), Value((0.5 * (1.0 - num(get(get(K_44101, NM(97), SITE(61782)), NM(389), SITE(61783))))))}; invoke(t94567, NM(360), SITE(61784), t94568, uint32_t(3)); }); })}; invoke(t94565, NM(359), SITE(61785), t94566, uint32_t(1)); }); })}; invoke(t94563, NM(129), SITE(61786), t94564, uint32_t(2)); }); });
(void)({ const Value t94575 = P14_44104; ({ const Value t94576[] = {listed({listed({Value((W6_44106 * 0.16)), Value(h4_44105)}), listed({Value((W6_44106 * 0.34)), Value((h4_44105 * 0.7))}), listed({Value((W6_44106 * 0.5)), Value((h4_44105 * 0.66))}), listed({Value((W6_44106 * 0.76)), Value((h4_44105 * 0.2))}), listed({Value(W6_44106), Value((-14.0))}), listed({Value((W6_44106 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t94575, NM(376), SITE(61787), t94576, uint32_t(2)); }); });
(void)({ const Value t94577 = P14_44104; ({ const Value t94578[] = {listed({listed({listed({Value(((-W6_44106) * 0.72)), Value((h4_44105 * 0.2))}), listed({Value(((-W6_44106) * 0.1)), Value((h4_44105 * 0.5))}), listed({Value((W6_44106 * 0.3)), Value((h4_44105 * 0.5))})}), listed({listed({Value((W6_44106 * 0.5)), Value((h4_44105 * 0.4))}), listed({Value(((-W6_44106) * 0.05)), Value((h4_44105 * 0.72))}), listed({Value(((-W6_44106) * 0.2)), Value((h4_44105 * 0.95))})})}), ({ const Value t94579 = K_44101; ({ const Value t94580[] = {({ const Value t94581 = K_44101; ({ const Value t94582[] = {get(i_44102, NM(298), SITE(61788)), ({ const Value t94583 = get(K_44101, NM(97), SITE(61789)); ({ const Value t94584[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t94583, NM(393), SITE(61790), t94584, uint32_t(1)); }); })}; invoke(t94581, NM(408), SITE(61791), t94582, uint32_t(2)); }); }), Value(0.8)}; invoke(t94579, NM(359), SITE(61792), t94580, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T4_44103, NM(361), SITE(61793))))))}; invoke(t94577, NM(372), SITE(61794), t94578, uint32_t(3)); }); });
double k_44108 = double(i32((num(({ const Value t94585 = T4_44103; ({ const Value t94586[] = {Value(3.0)}; invoke(t94585, NM(313), SITE(61795), t94586, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_44109 = (-6.0);
if ((k_44108 == 0.0)) {
{
(void)({ const Value t94587 = P14_44104; ({ const Value t94588[] = {listed({listed({Value((a2_44109 - 28.0)), Value(h4_44105)}), listed({Value(a2_44109), Value((h4_44105 + 50.0))})}), listed({listed({Value((a2_44109 + 28.0)), Value(h4_44105)}), listed({Value(a2_44109), Value((h4_44105 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t94587, NM(382), SITE(61796), t94588, uint32_t(5)); }); });
(void)({ const Value t94589 = P14_44104; ({ const Value t94590[] = {listed({listed({listed({Value((a2_44109 - 28.0)), Value(h4_44105)}), listed({Value(a2_44109), Value((h4_44105 + 50.0))}), listed({Value((a2_44109 + 28.0)), Value(h4_44105)}), listed({Value((a2_44109 - 28.0)), Value(h4_44105)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T4_44103, NM(361), SITE(61797))))))}; invoke(t94589, NM(372), SITE(61798), t94590, uint32_t(3)); }); });
}
} else {
if ((k_44108 == 1.0)) {
{
(void)({ const Value t94591 = P14_44104; ({ const Value t94592[] = {listed({listed({Value((a2_44109 - 8.0)), Value((h4_44105 - 2.0))}), listed({Value((a2_44109 - 8.6)), Value((h4_44105 + 15.0))}), listed({Value((a2_44109 + 8.0)), Value((h4_44105 + 14.0))}), listed({Value((a2_44109 + 8.4)), Value((h4_44105 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t94591, NM(129), SITE(61799), t94592, uint32_t(2)); }); });
}
} else {
{
Value q2_44110 = Value(array());
{ double e_44111 = 0.0;
for (; (e_44111 <= 26.0); (e_44111 = (e_44111 + 1.0))) {
{
double u_44112 = (e_44111 / 26.0);
(void)({ const Value t94594 = q2_44110; ({ const Value t94595[] = {listed({Value(((a2_44109 - 21.0) + (42.0 * u_44112))), Value(((h4_44105 + 3.0) + ((15.0 * std::fabs(std::sin((u_44112 * 7.2)))) * (0.4 + (0.6 * u_44112)))))})}; invoke(t94594, NM(5), SITE(61800), t94595, uint32_t(1)); }); });
}
} }
(void)({ const Value t94596 = P14_44104; ({ const Value t94597[] = {listed({q2_44110, ({ const Value t94598 = q2_44110; ({ const Value t94599[] = {Value(function(w6641, "", 1, {}, 2))}; invoke(t94598, NM(41), SITE(61801), t94599, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_44103, NM(361), SITE(61802))))))}; invoke(t94596, NM(372), SITE(61803), t94597, uint32_t(3)); }); });
(void)({ const Value t94600 = P14_44104; ({ const Value t94601[] = {listed({listed({listed({Value((a2_44109 - 14.0)), Value(h4_44105)}), listed({Value((a2_44109 - 14.0)), Value((h4_44105 + 11.0))})}), listed({listed({Value((a2_44109 + 2.0)), Value(h4_44105)}), listed({Value((a2_44109 + 2.0)), Value((h4_44105 + 10.0))})}), listed({listed({Value((a2_44109 + 17.0)), Value(h4_44105)}), listed({Value((a2_44109 + 17.0)), Value((h4_44105 + 15.0))})})}), get(P14_44104, NM(365), SITE(61804)), Value(0.7)}; invoke(t94600, NM(372), SITE(61805), t94601, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_44101, NM(97), SITE(61806)), NM(465), SITE(61807)), Value((-4.0)), 1) && less(get(T4_44103, NM(361), SITE(61808)), Value(0.3), 1))) {
{ double e_44115 = 0.0;
for (; (e_44115 < 5.0); (e_44115 = (e_44115 + 1.0))) {
{
(void)({ Value t94607 = get(K_44101, NM(127), SITE(61810)); ({ const Value t94606 = ({ const Value t94603 = T4_44103; ({ const Value t94604[] = {({ Value t94605 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t94605, Jmod(e_44115, 3.0)); })}; invoke(t94603, NM(366), SITE(61809), t94604, uint32_t(1)); }); }); set(t94607, NM(49), t94606, SITE(61811)); t94606; }); });
(void)({ const Value t94608 = get(K_44101, NM(127), SITE(61812)); ({ const Value t94609[] = {({ const Value t94610 = P14_44104; ({ const Value t94611[] = {Value(({ double t94613 = ((-40.0) + (e_44115 * 13.0)); (t94613 + (5.0 * std::sin(({ double t94612 = (num(get(K_44101, NM(90), SITE(61813))) * 0.05); (t94612 + (e_44115 * 2.0)); })))); }))}; invoke(t94610, NM(300), SITE(61814), t94611, uint32_t(1)); }); }), ({ const Value t94614 = P14_44104; ({ const Value t94615[] = {Value((h4_44105 + 1.8))}; invoke(t94614, NM(367), SITE(61815), t94615, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T4_44103, NM(361), SITE(61816)))))), Value(Jmax(1.5, (1.8 * num(get(T4_44103, NM(361), SITE(61817))))))}; invoke(t94608, NM(73), SITE(61818), t94609, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t94616 = P14_44104; ({ const Value t94617[] = {Value(a2_44109), Value((h4_44105 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t94616, NM(385), SITE(61819), t94617, uint32_t(5)); }); });
return undefined;
}
// warm2 16644
Value w6817(const Call& c) { (void)c;     Value K_45221 = c[0]; 
return Value(less(get(get(K_45221, NM(309), SITE(63628)), NM(294), SITE(63629)), Value(11.0), 1));
}
// fishvan 16772
Value w6834(const Call& c) { Globals& G = *now_; (void)c;     Value K_45322 = c[0]; Value q2_45323 = c[1]; Value T4_45324 = c[2]; 
Value P14_45325 = f228(K_45322, T4_45324, undefined);
(void)({ const Value t97819 = T4_45324; ({ const Value t97820[] = {get(T4_45324, NM(0), SITE(63754)), get(T4_45324, NM(33), SITE(63755)), Value(3.0)}; invoke(t97819, NM(82), SITE(63756), t97820, uint32_t(3)); }); });
(void)({ const Value t97821 = P14_45325; ({ const Value t97822[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t97821, NM(129), SITE(63757), t97822, uint32_t(2)); }); });
for (Walk t97823(listed({Value((-2.0)), Value(1.9)})); t97823.next();) { Value a2_45326 = t97823.now();
(void)({ const Value t97824 = P14_45325; ({ const Value t97825[] = {a2_45326, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t97824, NM(130), SITE(63758), t97825, uint32_t(4)); }); });
}
(void)({ const Value t97826 = P14_45325; ({ const Value t97827[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t97828 = K_45322; ({ const Value t97829[] = {({ const Value t97830 = K_45322; ({ const Value t97831[] = {({ const Value t97832 = get(K_45322, NM(97), SITE(63759)); ({ const Value t97833[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t97832, NM(393), SITE(63760), t97833, uint32_t(1)); }); }), G.WARM2_340, Value((0.8 * num(({ const Value t97834 = get(K_45322, NM(97), SITE(63761)); ({ const Value t97835[] = {({ const Value t97836 = T4_45324; ({ const Value t97837[] = {Value(2.0)}; invoke(t97836, NM(313), SITE(63762), t97837, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97834, NM(84), SITE(63763), t97835, uint32_t(4)); }); }))))}; invoke(t97830, NM(360), SITE(63764), t97831, uint32_t(3)); }); })}; invoke(t97828, NM(359), SITE(63765), t97829, uint32_t(1)); }); })}; invoke(t97826, NM(259), SITE(63766), t97827, uint32_t(5)); }); });
(void)({ const Value t97838[] = {P14_45325, K_45322, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_45323, NM(302), SITE(63767))}; call(G.inside2_547, undefined, t97838, uint32_t(7)); });
(void)({ const Value t97839[] = {P14_45325, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_543, undefined, t97839, uint32_t(9)); });
(void)({ const Value t97840 = P14_45325; ({ const Value t97841[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t97840, NM(259), SITE(63768), t97841, uint32_t(5)); }); });
(void)({ const Value t97842 = P14_45325; ({ const Value t97843[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t97842, NM(259), SITE(63769), t97843, uint32_t(5)); }); });
(void)({ const Value t97844 = P14_45325; ({ const Value t97845[] = {TX(6094), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t97844, NM(60), SITE(63770), t97845, uint32_t(5)); }); });
if ((less(get(get(K_45322, NM(97), SITE(63771)), NM(465), SITE(63772)), Value((-8.0)), 1) && less(get(get(K_45322, NM(309), SITE(63773)), NM(293), SITE(63774)), Value(0.4), 0))) {
{ double e_45327 = 0.0;
for (; (e_45327 < 4.0); (e_45327 = (e_45327 + 1.0))) {
(void)({ const Value t97847[] = {K_45322, q2_45323, Value(((-2.0) + (e_45327 * 1.2))), made(SHAPE(177), {Value((truthy(double(i32(e_45327) & i32(1.0))) ? 1.0 : (-1.0))), ((e_45327 > 1.0) ? TX(638) : ({ 0.0; undefined; }))}), Value(e_45327)}; call(G.one2_541, undefined, t97847, uint32_t(5)); });
} }
}
return undefined;
}
// lookout 17187
Value w6869(const Call& c) { Globals& G = *now_; (void)c;     Value K_45562 = c[0]; Value q2_45563 = c[1]; Value T4_45564 = c[2]; 
Value P14_45565 = f228(K_45562, T4_45564, undefined);
(void)({ const Value t98478 = P14_45565; ({ const Value t98479[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t98478, NM(372), SITE(64174), t98479, uint32_t(3)); }); });
(void)({ const Value t98480 = P14_45565; ({ const Value t98481[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t98480, NM(259), SITE(64175), t98481, uint32_t(5)); }); });
(void)({ const Value t98482 = P14_45565; ({ const Value t98483[] = {({ Arr* t98484 = array(2); t98484->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t98484, ({ const Value t98485 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t98486[] = {Value(function(w6870, "", 1, {}, 2))}; invoke(t98485, NM(41), SITE(64176), t98486, uint32_t(1)); }); })); Value{t98484}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t98482, NM(372), SITE(64177), t98483, uint32_t(3)); }); });
(void)({ const Value t98487 = P14_45565; ({ const Value t98488[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t98487, NM(372), SITE(64178), t98488, uint32_t(3)); }); });
if (truthy(({ const Value t98489[] = {K_45562}; call(G.out_539, undefined, t98489, uint32_t(1)); }))) {
{ double e_45567 = 0.0;
for (; (e_45567 < 3.0); (e_45567 = (e_45567 + 1.0))) {
{
const Value t98494 = listOf(({ const Value t98491 = T4_45564; ({ const Value t98492[] = {Value(({ double t98493 = (num(get(q2_45563, NM(283), SITE(64179))) - 2.0); (t98493 + (e_45567 * 1.7)); }))}; invoke(t98491, NM(6), SITE(64180), t98492, uint32_t(1)); }); })); Value x_45568 = element(t98494, 0.0); Value y_45569 = element(t98494, 1.0);
(void)({ const Value t98495 = K_45562; ({ const Value t98496[] = {get(P14_45565, NM(127), SITE(64181)), x_45568, Value((num(y_45569) - (2.9 * num(get(T4_45564, NM(361), SITE(64182)))))), get(T4_45564, NM(361), SITE(64183)), ({ Obj* t98497 = object(8); copyInto(t98497, ({ const Value t98498 = K_45562; ({ const Value t98499[] = {({ Value t98500 = get(q2_45563, NM(302), SITE(64184)); add(t98500, Value(e_45567)); })}; invoke(t98498, NM(466), SITE(64185), t98499, uint32_t(1)); }); })); t98497->put(NM(116), ({ const Value t98501 = T4_45564; ({ const Value t98502[] = {({ Value t98503 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t98503, e_45567); })}; invoke(t98501, NM(74), SITE(64186), t98502, uint32_t(1)); }); })); t98497->put(NM(115), ({ const Value t98504 = T4_45564; ({ const Value t98505[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t98504, NM(74), SITE(64187), t98505, uint32_t(1)); }); })); t98497->put(NM(118), ({ const Value t98506 = T4_45564; ({ const Value t98507[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t98506, NM(74), SITE(64188), t98507, uint32_t(1)); }); })); t98497->put(NM(10), ((e_45567 == 1.0) ? TX(639) : ({ 0.0; undefined; }))); t98497->put(NM(121), Value((truthy(double(i32(e_45567) & i32(1.0))) ? 1.0 : (-1.0)))); t98497->put(NM(92), get(T4_45564, NM(365), SITE(64189))); t98497->put(NM(90), get(K_45562, NM(90), SITE(64190))); Value{t98497}; })}; invoke(t98495, NM(1460), SITE(64191), t98496, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t98508 = P14_45565; ({ const Value t98509[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t98508, NM(259), SITE(64192), t98509, uint32_t(5)); }); });
(void)({ const Value t98510 = P14_45565; ({ const Value t98511[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P14_45565, NM(365), SITE(64193)), Value(1.0)}; invoke(t98510, NM(372), SITE(64194), t98511, uint32_t(3)); }); });
return undefined;
}
// constructor 20065
Value w6994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46011 = c[0]; 
(void)({ const Value t99603 = T4_46011; set(self, NM(807), t99603, SITE(64997)); t99603; });
(void)({ const Value t99604 = Value(object()); set(self, NM(2523), t99604, SITE(64998)); t99604; });
(void)({ const Value t99605 = construct(global(NM(511), SITE(64999)), nullptr, uint32_t(0)); set(self, NM(2524), t99605, SITE(65000)); t99605; });
(void)({ const Value t99606 = Value(array()); set(self, NM(937), t99606, SITE(65001)); t99606; });
(void)({ const Value t99607 = construct(global(NM(511), SITE(65002)), nullptr, uint32_t(0)); set(self, NM(704), t99607, SITE(65003)); t99607; });
(void)({ const Value t99610 = ({ const Value t99608 = global(NM(319), SITE(65004)); ({ const Value t99609[] = {made(SHAPE(14), {Value(32.0)}), Value(function(w6995, "", 2, {}, 2))}; invoke(t99608, NM(320), SITE(65005), t99609, uint32_t(2)); }); }); set(self, NM(586), t99610, SITE(65006)); t99610; });
(void)({ const Value t99611 = Value(array()); set(self, NM(37), t99611, SITE(65007)); t99611; });
(void)({ const double t99612 = 0.0; set(self, NM(1971), Value(t99612), SITE(65008)); t99612; });
(void)({ const Value t99613 = made(SHAPE(1238), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2147), t99613, SITE(65009)); t99613; });
(void)({ const double t99614 = (-1.0); set(self, NM(1784), Value(t99614), SITE(65010)); t99614; });
(void)({ const Value t99615 = self; invoke(t99615, NM(1321), SITE(65011), nullptr, uint32_t(0)); });
return self;
}
// end 20365
Value w7027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46173 = c[0]; Value st4_46174 = c[1]; 
Value T4_46175 = get(self, NM(807), SITE(65487)); Value q2_46176 = get(self, NM(2108), SITE(65488)); double d_46177 = (num(get(q2_46176, NM(283), SITE(65489))) - num(s2_46173));
if (((d_46177 < (-1000.0)) || (d_46177 > 14000.0))) {
{
(void)({ const Value t100084 = null; set(self, NM(2108), t100084, SITE(65490)); t100084; });
return undefined;
}
}
if (truthy(({ const Value t100086 = ({ const Value t100085 = get(q2_46176, NM(330), SITE(65491)); truthy(t100085) ? t100085 : Value((d_46177 > 950.0)); }); truthy(t100086) ? t100086 : Value((d_46177 < 420.0)); }))) {
{
if ((!truthy(get(q2_46176, NM(330), SITE(65492))) && (d_46177 < 420.0))) {
(void)({ const Value t100087 = null; set(self, NM(2108), t100087, SITE(65493)); t100087; });
}
return undefined;
}
}
(void)({ st4_46174; undefined; });
Value A3_46178 = ({ const Value t100088 = get(T4_46175, NM(32), SITE(65494)); ({ const Value t100089[] = {get(q2_46176, NM(283), SITE(65495))}; invoke(t100088, NM(305), SITE(65496), t100089, uint32_t(1)); }); }); double at11_46179 = (less(get(A3_46178, NM(1135), SITE(65498)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_46178, NM(1135), SITE(65497)))) * 0.2)));
(void)({ const Value t100090 = Value(array()); set(q2_46176, NM(330), t100090, SITE(65499)); t100090; });
Box* x_46180 = box(get(q2_46176, NM(283), SITE(65500)));
(void)({ const Value t100091 = get(q2_46176, NM(1371), SITE(65501)); ({ const Value t100092[] = {Value(function(w7028, "", 2, {q2_46176, Value(reinterpret_cast<uint64_t>(x_46180), 0), Value(at11_46179), T4_46175}, 2))}; invoke(t100091, NM(12), SITE(65502), t100092, uint32_t(1)); }); });
({ const Value t100093 = get(self, NM(2147), SITE(65503)); const Value t100095 = get(t100093, NM(2108), SITE(65504)); const double t100096 = (num(t100095) + 1.0); set(t100093, NM(2108), Value(t100096), SITE(65505)); t100096; });
return undefined;
}
// function 20429
Value w7042(const Call& c) { (void)c;   const Value T4_46216 = c.fn->held_()[0];  Value a2_46227 = c[0]; Value b_46228 = c[1]; 
return Value(({ double t100249 = f7039(a2_46227, T4_46216); (t100249 - f7039(b_46228, T4_46216)); }));
}
// open 26130
Value w7282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47674 = c[0]; Value side7_47675 = c[1]; 
for (Walk t104010(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t104010.next();) { Value d_47676 = t104010.now();
if (truthy(({ const Value t104011 = self; ({ const Value t104012[] = {Value(std::floor(({ Value t104013 = add(X_47674, d_47676); (num(t104013) / G.STEP3_812); }))), side7_47675}; invoke(t104011, NM(84), SITE(69598), t104012, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t104014 = self; ({ const Value t104015[] = {X_47674, side7_47675, Value(10.0)}; invoke(t104014, NM(499), SITE(69599), t104015, uint32_t(3)); }); })) || equal(({ const Value t104016 = self; ({ const Value t104017[] = {X_47674, side7_47675, Value(10.0)}; invoke(t104016, NM(499), SITE(69600), t104017, uint32_t(3)); }); }), TX(253))));
}
// past 27544
bool f7413(Value q2_48130, Value hit2_48101, Value g_48080) { 
return (!truthy(get(q2_48130, NM(832), SITE(71036))) || ({ Value t105675 = get(q2_48130, NM(586), SITE(71037)); less(t105675, Value(({ double t105674 = ({ double t105673 = (truthy(hit2_48101) ? ({ Value t105672 = ({ Value t105671 = get(get(hit2_48101, NM(259), SITE(71038)), NM(0), SITE(71039)); add(t105671, get(get(hit2_48101, NM(259), SITE(71040)), NM(80), SITE(71041))); }); (num(t105672) - num(get(g_48080, NM(283), SITE(71042)))); }) : 5.0); (t105673 + (num(get(g_48080, NM(11), SITE(71043))) / 2.0)); }); (t105674 + (truthy(get(get(q2_48130, NM(832), SITE(71044)), NM(454), SITE(71045))) ? 4.0 : 1.0)); })), 1); }));
}
// beastBy 28058
Value w7440(const Call& c) { (void)c;     Value kind3_48230 = c[0]; Value t105865 = c[1]; if (t105865.undef()) t105865 = Value(object()); Value o_48231 = t105865; 
return Value(function(w7441, "", 1, {o_48231, kind3_48230}, 0));
}
// function 28058
static Sleeper g7441(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_48231 = c.fn->held_()[0]; const Value kind3_48230 = c.fn->held_()[1]; Value S37_48232 = c[0]; 
Value n3_48233 = (equal(Value(kindOf(get(o_48231, NM(304), SITE(71234)))), TX(252)) ? ({ const Value t105866 = o_48231; ({ const Value t105867[] = {S37_48232}; invoke(t105866, NM(304), SITE(71232), t105867, uint32_t(1)); }); }) : ({ const Value t105868 = get(o_48231, NM(304), SITE(71233)); truthy(t105868) ? t105868 : Value(1.0); })); Value s2_48234 = ({ const Value t105869 = S37_48232; ({ const Value t105870[] = {Value((-1.0)), Value(1.0)}; invoke(t105869, NM(896), SITE(71235), t105870, uint32_t(2)); }); }); const Value t105871 = listOf(get(S37_48232, NM(433), SITE(71236))); Value a2_48235 = element(t105871, 0.0); Value b_48236 = element(t105871, 1.0); Value l_48237 = Value(array());
{ double i_48241 = 0.0;
for (; less(Value(i_48241), n3_48233, 0); (i_48241 = (i_48241 + 1.0))) {
{
Value c2_48242 = ({ const Value t105873 = S37_48232; ({ const Value t105874[] = {(truthy(({ const Value t105877 = global(NM(319), SITE(71238)); ({ const Value t105878[] = {kind3_48230}; invoke(t105877, NM(1661), SITE(71239), t105878, uint32_t(1)); }); })) ? ({ const Value t105875 = S37_48232; ({ const Value t105876[] = {kind3_48230}; invoke(t105875, NM(896), SITE(71237), t105876, uint32_t(1)); }); }) : kind3_48230), null, ({ Obj* t105879 = object(5); t105879->put(NM(0), (less(s2_48234, Value(0.0), 1) ? Value(({ double t105882 = (num(a2_48235) - 1.0); (t105882 - ({ double t105881 = i_48241; (t105881 * num(({ const Value t105880 = get(o_48231, NM(425), SITE(71240)); truthy(t105880) ? t105880 : Value(1.2); }))); })); })) : ({ Value t105885 = add(b_48236, Value(1.0)); add(t105885, Value(({ double t105884 = i_48241; (t105884 * num(({ const Value t105883 = get(o_48231, NM(425), SITE(71241)); truthy(t105883) ? t105883 : Value(1.2); }))); }))); }))); t105879->put(NM(298), ({ Value t105888 = get(S37_48232, NM(298), SITE(71242)); add(t105888, ({ const Value t105886 = S37_48232; ({ const Value t105887[] = {Value((-0.25)), Value(0.25)}; invoke(t105886, NM(304), SITE(71243), t105887, uint32_t(2)); }); })); })); t105879->put(NM(88), Value(({ Value t105892 = ({ const Value t105889 = S37_48232; ({ const Value t105890[] = {Value(0.9), Value(1.1)}; invoke(t105889, NM(304), SITE(71244), t105890, uint32_t(2)); }); }); (num(t105892) * (truthy(({ const double t105891 = i_48241; !truthy(t105891) ? Value(t105891) : get(o_48231, NM(812), SITE(71245)); })) ? 0.6 : 1.0)); }))); copyInto(t105879, ({ const Value t105895 = get(o_48231, NM(368), SITE(71246)); !truthy(t105895) ? t105895 : made(SHAPE(473), {({ const Value t105893 = S37_48232; ({ const Value t105894[] = {get(o_48231, NM(368), SITE(71247))}; invoke(t105893, NM(896), SITE(71248), t105894, uint32_t(1)); }); })}); })); copyInto(t105879, ({ const Value t105896 = get(o_48231, NM(733), SITE(71249)); !truthy(t105896) ? t105896 : made(SHAPE(1300), {get(o_48231, NM(733), SITE(71250))}); })); Value{t105879}; })}; invoke(t105873, NM(898), SITE(71251), t105874, uint32_t(3)); }); });
(void)({ const Value t105897 = s2_48234; set(c2_48242, NM(121), t105897, SITE(71252)); t105897; });
(void)({ const Value t105898 = l_48237; ({ const Value t105899[] = {c2_48242}; invoke(t105898, NM(5), SITE(71253), t105899, uint32_t(1)); }); });
}
} }
Value v_48238 = ({ const Value t105900 = get(o_48231, NM(321), SITE(71254)); truthy(t105900) ? t105900 : Value(0.8); }); double gap3_48239 = ({ Value t105904 = ({ const Value t105901 = get(o_48231, NM(425), SITE(71255)); truthy(t105901) ? t105901 : Value(1.1); }); Jmax(num(t105904), ((2.0 * num(({ const Value t105902 = S37_48232; ({ const Value t105903[] = {element(l_48237, 0.0)}; invoke(t105902, NM(458), SITE(71256), t105903, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t105905 = l_48237; ({ const Value t105906[] = {Value(function(w7442, "", 2, {s2_48234, a2_48235, Value(gap3_48239), b_48236}, 2))}; invoke(t105905, NM(12), SITE(71257), t105906, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t105907 = S37_48232; ({ Arr* t105908 = array(1); spread(t105908, ({ const Value t105909 = l_48237; ({ const Value t105910[] = {Value(function(w7443, "", 2, {S37_48232, s2_48234, Value(gap3_48239), v_48238}, 2))}; invoke(t105909, NM(41), SITE(71258), t105910, uint32_t(1)); }); })); const Value t105908r = invoke(t105907, NM(396), SITE(71259), t105908->a, uint32_t(t105908->n)); keep(t105908); t105908r; }); })});
if (truthy(get(o_48231, NM(879), SITE(71260)))) {
(void)({ const Value t105911 = S37_48232; ({ const Value t105912[] = {({ const Value t105913 = S37_48232; ({ const Value t105914[] = {get(o_48231, NM(879), SITE(71261))}; invoke(t105913, NM(896), SITE(71262), t105914, uint32_t(1)); }); }), ({ const Value t105915 = get(o_48231, NM(880), SITE(71263)); truthy(t105915) ? t105915 : Value((-20.0)); }), element(l_48237, 0.0)}; invoke(t105911, NM(879), SITE(71264), t105912, uint32_t(3)); }); });
}
{ double r_48247 = 0.0;
for (; ({ double t105918 = r_48247; less(Value(t105918), ({ const Value t105917 = get(o_48231, NM(891), SITE(71265)); truthy(t105917) ? t105917 : Value(3.0); }), 0); }); (r_48247 = (r_48247 + 1.0))) {
{
(void)(co_await Each{({ const Value t105919 = S37_48232; ({ Arr* t105920 = array(1); spread(t105920, ({ const Value t105921 = l_48237; ({ const Value t105922[] = {Value(function(w7444, "", 1, {S37_48232, v_48238}, 2))}; invoke(t105921, NM(41), SITE(71266), t105922, uint32_t(1)); }); })); const Value t105920r = invoke(t105919, NM(396), SITE(71267), t105920->a, uint32_t(t105920->n)); keep(t105920); t105920r; }); })});
if (truthy(({ const bool t105923 = less(get(get(S37_48232, NM(916), SITE(71268)), NM(924), SITE(71269)), Value(0.5), 1); t105923 ? Value(t105923) : get(get(S37_48232, NM(916), SITE(71270)), NM(763), SITE(71271)); }))) {
{
if (truthy(get(o_48231, NM(879), SITE(71272)))) {
(void)({ const Value t105924 = S37_48232; ({ const Value t105925[] = {({ const Value t105926 = S37_48232; ({ const Value t105927[] = {get(o_48231, NM(879), SITE(71273))}; invoke(t105926, NM(896), SITE(71274), t105927, uint32_t(1)); }); }), ({ const Value t105928 = get(o_48231, NM(880), SITE(71275)); truthy(t105928) ? t105928 : Value((-18.0)); }), element(l_48237, 0.0)}; invoke(t105924, NM(879), SITE(71276), t105925, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_48240 = ({ const bool t105929 = less(get(get(S37_48232, NM(916), SITE(71277)), NM(924), SITE(71278)), Value(0.5), 1); t105929 ? Value(t105929) : get(get(S37_48232, NM(916), SITE(71279)), NM(763), SITE(71280)); });
(void)(co_await Each{({ const Value t105930 = S37_48232; ({ Arr* t105931 = array(1); spread(t105931, ({ const Value t105932 = l_48237; ({ const Value t105933[] = {Value(function(w7446, "", 2, {S37_48232, s2_48234, scared_48240, v_48238}, 2))}; invoke(t105932, NM(41), SITE(71281), t105933, uint32_t(1)); }); })); const Value t105931r = invoke(t105930, NM(396), SITE(71282), t105931->a, uint32_t(t105931->n)); keep(t105931); t105931r; }); })});
co_return undefined;
}
Value w7441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 34139
Value w7623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_48802 = c[0]; Value play_48803 = c[1]; Value spot6_48804 = c[2]; 
(void)({ const Value t108989 = life_48802; set(self, NM(848), t108989, SITE(73525)); t108989; });
(void)({ const Value t108990 = play_48803; set(self, NM(866), t108990, SITE(73526)); t108990; });
(void)({ const Value t108991 = spot6_48804; set(self, NM(803), t108991, SITE(73527)); t108991; });
(void)({ const Value t108996 = ({ const Value t108995 = ({ Value t108993; t108993 = ({ const Value t108994 = spot6_48804; if (t108994.none()) goto L108992; get(t108994, NM(0), SITE(73528)); }); L108992: t108993; }); !t108995.none() ? t108995 : Value(0.0); }); set(self, NM(0), t108996, SITE(73529)); t108996; });
(void)({ const Value t109001 = ({ const Value t109000 = ({ Value t108998; t108998 = ({ const Value t108999 = spot6_48804; if (t108999.none()) goto L108997; get(t108999, NM(298), SITE(73530)); }); L108997: t108998; }); !t109000.none() ? t109000 : get(G.Z2_1004, NM(93), SITE(73531)); }); set(self, NM(298), t109001, SITE(73532)); t109001; });
(void)({ const Value t109002 = Value(array()); set(self, NM(330), t109002, SITE(73533)); t109002; });
(void)({ const Value t109003 = Value(array()); set(self, NM(1366), t109003, SITE(73534)); t109003; });
(void)({ const double t109004 = 0.0; set(self, NM(89), Value(t109004), SITE(73535)); t109004; });
(void)({ const Value t109005 = Value(array()); set(self, NM(1371), t109005, SITE(73536)); t109005; });
return self;
}
// wait 34272
static Sleeper g7642(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs_48856 = c[0]; 
Value t_48857 = Value(0.0);
while (less(t_48857, secs_48856, 0)) {
(void)(t_48857 = ({ Value t109217 = t_48857; add(t109217, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w7642(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7642(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// play 34538
Value w7680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_48960 = c[0]; Value spot6_48961 = c[1]; 
Value S37_48962 = ({ const Value t109609[] = {self, p_48960, spot6_48961}; construct(G.Scene_1012, t109609, uint32_t(3)); });
(void)({ const Value t109610 = self; ({ const Value t109611[] = {S37_48962, ({ const Value t109612 = p_48960; ({ const Value t109613[] = {S37_48962}; invoke(t109612, NM(866), SITE(74081), t109613, uint32_t(1)); }); })}; invoke(t109610, NM(100), SITE(74082), t109611, uint32_t(2)); }); });
return S37_48962;
}
// all 34582
Value w7688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_48980 = Value(array());
for (Walk t109669(get(self, NM(2644), SITE(74147))); t109669.next();) { Value S37_48981 = t109669.now();
(void)({ const Value t109670 = l_48980; ({ Arr* t109671 = array(1); spread(t109671, get(S37_48981, NM(330), SITE(74148))); const Value t109671r = invoke(t109670, NM(5), SITE(74149), t109671->a, uint32_t(t109671->n)); keep(t109671); t109671r; }); });
}
if (truthy(get(self, NM(2647), SITE(74150)))) {
(void)({ const Value t109672 = l_48980; ({ Arr* t109673 = array(1); spread(t109673, get(get(self, NM(2647), SITE(74151)), NM(330), SITE(74152))); const Value t109673r = invoke(t109672, NM(5), SITE(74153), t109673->a, uint32_t(t109673->n)); keep(t109673); t109673r; }); });
}
return l_48980;
}
// function 34593
Value w7692(const Call& c) { (void)c;     Value S37_48983 = c[0]; 
return Value(!truthy(get(get(S37_48983, NM(866), SITE(74168)), NM(1123), SITE(74169))));
}
// function 34848
Value w7750(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_49189 = c[0]; 
return ({ const Value t110170 = self; ({ const Value t110171[] = {a2_49189}; invoke(t110170, NM(826), SITE(74605), t110171, uint32_t(1)); }); });
}
// packet 35008
Value w7778(const Call& c) { Globals& G = *now_; (void)c;     Value K_49277 = c[0]; Value a2_49278 = c[1]; Value x_49279 = c[2]; Value y_49280 = c[3]; Value m3_49281 = c[4]; Value t_49282 = c[5]; Value line8_49283 = c[6]; 
Value P14_49284 = ({ const Value t110348[] = {K_49277, a2_49278, x_49279, y_49280, m3_49281, line8_49283}; call(G.pen2_1020, undefined, t110348, uint32_t(6)); });
(void)({ const Value t110349 = P14_49284; ({ const Value t110350[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t110351[] = {({ const Value t110352 = get(a2_49278, NM(159), SITE(74749)); truthy(t110352) ? t110352 : TX(1285); })}; call(t_49282, undefined, t110351, uint32_t(1)); })}; invoke(t110349, NM(259), SITE(74750), t110350, uint32_t(5)); }); });
(void)({ const Value t110353 = P14_49284; ({ const Value t110354[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t110355[] = {TX(74)}; call(t_49282, undefined, t110355, uint32_t(1)); }), Value(false)}; invoke(t110353, NM(259), SITE(74751), t110354, uint32_t(6)); }); });
(void)({ const Value t110356 = P14_49284; ({ const Value t110357[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t110358[] = {TX(74)}; call(t_49282, undefined, t110358, uint32_t(1)); }), Value(0.014)}; invoke(t110356, NM(92), SITE(74752), t110357, uint32_t(3)); }); });
return undefined;
}
// stream 35062
Value w7786(const Call& c) { Globals& G = *now_; (void)c;     Value K_49347 = c[0]; Value a2_49348 = c[1]; Value x_49349 = c[2]; Value y_49350 = c[3]; Value m3_49351 = c[4]; Value t_49352 = c[5]; 
Value P14_49353 = ({ const Value t110451[] = {K_49347, a2_49348, x_49349, y_49350, m3_49351}; call(G.pen2_1020, undefined, t110451, uint32_t(5)); });
(void)({ const Value t110452 = P14_49353; ({ const Value t110453[] = {listed({listed({Value(0.0), ({ const Value t110454 = get(a2_49348, NM(103), SITE(74787)); truthy(t110454) ? t110454 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t110455 = get(a2_49348, NM(103), SITE(74788)); truthy(t110455) ? t110455 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t110456 = K_49347; ({ const Value t110457[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t110456, NM(359), SITE(74789), t110457, uint32_t(2)); }); }), Value(0.012)}; invoke(t110452, NM(92), SITE(74790), t110453, uint32_t(3)); }); });
return undefined;
}
// cart 35249
Value w7822(const Call& c) { Globals& G = *now_; (void)c;     Value K_49640 = c[0]; Value a2_49641 = c[1]; Value x_49642 = c[2]; Value y_49643 = c[3]; Value m3_49644 = c[4]; Value t_49645 = c[5]; Value line8_49646 = c[6]; 
Value P14_49647 = ({ const Value t110798[] = {K_49640, a2_49641, x_49642, y_49643, m3_49644, line8_49646}; call(G.pen2_1020, undefined, t110798, uint32_t(6)); }); Value q2_49648 = ({ const Value t110799[] = {({ const Value t110800 = get(a2_49641, NM(159), SITE(74936)); truthy(t110800) ? t110800 : TX(849); })}; call(t_49645, undefined, t110799, uint32_t(1)); });
(void)({ const Value t110801[] = {P14_49647, t_49645, Value((-0.6)), Value(0.24)}; call(G.wheel2_1021, undefined, t110801, uint32_t(4)); });
(void)({ const Value t110802[] = {P14_49647, t_49645, Value(0.6), Value(0.24)}; call(G.wheel2_1021, undefined, t110802, uint32_t(4)); });
(void)({ const Value t110803 = P14_49647; ({ const Value t110804[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t110805[] = {TX(138)}; call(t_49645, undefined, t110805, uint32_t(1)); })}; invoke(t110803, NM(259), SITE(74937), t110804, uint32_t(5)); }); });
(void)({ const Value t110806 = P14_49647; ({ const Value t110807[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_49648, Value(false)}; invoke(t110806, NM(259), SITE(74938), t110807, uint32_t(6)); }); });
(void)({ const Value t110808 = P14_49647; ({ const Value t110809[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t110810[] = {TX(103)}; call(t_49645, undefined, t110810, uint32_t(1)); })}; invoke(t110808, NM(92), SITE(74939), t110809, uint32_t(2)); }); });
(void)({ const Value t110811 = P14_49647; ({ const Value t110812[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t110813[] = {TX(103)}; call(t_49645, undefined, t110813, uint32_t(1)); })}; invoke(t110811, NM(92), SITE(74940), t110812, uint32_t(2)); }); });
(void)({ const Value t110814 = P14_49647; ({ const Value t110815[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_49648}; invoke(t110814, NM(402), SITE(74941), t110815, uint32_t(2)); }); });
{ double i_49649 = 0.0;
for (; (i_49649 < 4.0); (i_49649 = (i_49649 + 1.0))) {
(void)({ const Value t110817 = P14_49647; ({ const Value t110818[] = {Value(((-0.92) + (i_49649 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t110819[] = {TX(1004)}; call(t_49645, undefined, t110819, uint32_t(1)); }), Value(false)}; invoke(t110817, NM(259), SITE(74942), t110818, uint32_t(6)); }); });
} }
{ double i_49650 = 0.0;
for (; (i_49650 < 6.0); (i_49650 = (i_49650 + 1.0))) {
(void)({ const Value t110821 = P14_49647; ({ const Value t110822[] = {Value(((-0.65) + (i_49650 * 0.22))), Value(1.0), Value(0.07), ({ const Value t110823[] = {(truthy(get(a2_49641, NM(889), SITE(74946))) ? ({ Value t110825 = get(a2_49641, NM(889), SITE(74943)); element(t110825, ({ double t110824 = i_49650; Jmod(t110824, num(lengthOf(get(a2_49641, NM(889), SITE(74944)), SITE(74945)))); })); }) : ({ Value t110826 = listed({TX(140), TX(142)}); element(t110826, double(i32(i_49650) & i32(1.0))); }))}; call(t_49645, undefined, t110823, uint32_t(1)); }), Value(false)}; invoke(t110821, NM(130), SITE(74947), t110822, uint32_t(5)); }); });
} }
if (truthy(get(a2_49641, NM(888), SITE(74948)))) {
{
(void)({ const Value t110827 = get(K_49640, NM(127), SITE(74949)); invoke(t110827, NM(54), SITE(74950), nullptr, uint32_t(0)); });
{ double i_49651 = 0.0;
for (; (i_49651 < 4.0); (i_49651 = (i_49651 + 1.0))) {
{
Value u_49652 = ({ Value t110829 = get(K_49640, NM(90), SITE(74951)); f22(t110829, 0.35, i_49651, Value(4.0), undefined); });
(void)({ Value t110831 = get(K_49640, NM(127), SITE(74952)); ({ const double t110830 = (0.28 * (1.0 - num(u_49652))); set(t110831, NM(72), Value(t110830), SITE(74953)); t110830; }); });
(void)({ const Value t110832 = P14_49647; ({ const Value t110833[] = {Value((0.1 + (0.15 * std::sin(({ double t110834 = (num(u_49652) * 6.0); (t110834 + i_49651); }))))), Value((1.1 + (num(u_49652) * 1.1))), Value((0.08 + (0.16 * num(u_49652)))), ({ const Value t110835[] = {TX(6318)}; call(t_49645, undefined, t110835, uint32_t(1)); }), Value(false)}; invoke(t110832, NM(130), SITE(74954), t110833, uint32_t(5)); }); });
}
} }
(void)({ const Value t110836 = get(K_49640, NM(127), SITE(74955)); invoke(t110836, NM(61), SITE(74956), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_49641, NM(60), SITE(74957)))) {
{
(void)({ Value t110841 = get(P14_49647, NM(127), SITE(74959)); ({ const Value t110840 = ({ const Value t110837 = K_49640; ({ const Value t110838[] = {({ const Value t110839[] = {Value(7.0), Value((0.22 * num(m3_49644)))}; call(G.max8_997, undefined, t110839, uint32_t(2)); }), Value(700.0)}; invoke(t110837, NM(407), SITE(74958), t110838, uint32_t(2)); }); }); set(t110841, NM(48), t110840, SITE(74960)); t110840; }); });
(void)({ const Value t110842 = TX(34); set(get(P14_49647, NM(127), SITE(74961)), NM(52), t110842, SITE(74962)); t110842; });
(void)({ Value t110845 = get(P14_49647, NM(127), SITE(74963)); ({ const Value t110844 = ({ const Value t110843[] = {TX(981)}; call(t_49645, undefined, t110843, uint32_t(1)); }); set(t110845, NM(49), t110844, SITE(74964)); t110844; }); });
(void)({ const Value t110846 = get(P14_49647, NM(127), SITE(74965)); ({ const Value t110847[] = {get(a2_49641, NM(60), SITE(74966)), ({ const Value t110848 = P14_49647; ({ const Value t110849[] = {Value(0.0)}; invoke(t110848, NM(300), SITE(74967), t110849, uint32_t(1)); }); }), ({ const Value t110850 = P14_49647; ({ const Value t110851[] = {Value(0.62)}; invoke(t110850, NM(367), SITE(74968), t110851, uint32_t(1)); }); })}; invoke(t110846, NM(53), SITE(74969), t110847, uint32_t(3)); }); });
(void)({ const Value t110852 = TX(35); set(get(P14_49647, NM(127), SITE(74970)), NM(52), t110852, SITE(74971)); t110852; });
}
}
return undefined;
}
// function 35845
Value w7862(const Call& c) { (void)c;     const Value t111672 = listOf(c[0]); Value x_49911 = element(t111672, 0.0); Value y_49912 = element(t111672, 1.0); Value a2_49913 = element(t111672, 2.0); Value b_49914 = element(t111672, 3.0); Value t111673 = element(t111672, 4.0); if (t111673.undef()) t111673 = Value(0.0); Value k_49915 = t111673; 
return glue({TX(2295), x_49911, TX(335), y_49912, TX(1528), add(Value((num(add(x_49911, a2_49913)) / 2.0)), k_49915), TX(335), Value((num(add(y_49912, b_49914)) / 2.0)), TX(335), a2_49913, TX(335), b_49914});
}
// reach 36587
Value w7875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_49959 = Jmax(20.0, std::fabs(num(get(self, NM(321), SITE(75651)))));
return Value(((260.0 + (v_49959 * 8.0)) + ((v_49959 * v_49959) / 6.0)));
}
// function 36710
Value w7888(const Call& c) { (void)c;     Value q2_50058 = c[0]; 
return get(q2_50058, NM(298), SITE(75867));
}
// draw 38301
Value w7937(const Call& c) { (void)c;     Value x_50293 = c[0]; Value w_50294 = c[1]; Value h4_50295 = c[2]; 
Value g_50296 = ({ const Value t112379 = x_50293; ({ const Value t112380[] = {Value(0.0), h4_50295, w_50294, Value(0.0)}; invoke(t112379, NM(66), SITE(76124), t112380, uint32_t(4)); }); });
{ double i_50297 = 0.0;
for (; (i_50297 <= 12.0); (i_50297 = (i_50297 + 1.0))) {
(void)({ const Value t112382 = g_50296; ({ const Value t112383[] = {Value((i_50297 / 12.0)), glue({TX(6406), Value((i_50297 * 30.0)), TX(6411)})}; invoke(t112382, NM(68), SITE(76125), t112383, uint32_t(2)); }); });
} }
(void)({ const Value t112384 = g_50296; set(x_50293, NM(49), t112384, SITE(76126)); t112384; });
(void)({ const Value t112385 = x_50293; ({ const Value t112386[] = {Value(0.0), Value(0.0), w_50294, h4_50295}; invoke(t112385, NM(73), SITE(76127), t112386, uint32_t(4)); }); });
return undefined;
}
// num3 40925
Value w7958(const Call& c) { (void)c;     Value s2_50354 = c[0]; 
return ({ const Value t112524 = ({ const Value t112522 = s2_50354; ({ const Value t112523[] = {TX(25)}; invoke(t112522, NM(45), SITE(76182), t112523, uint32_t(1)); }); }); ({ const Value t112525[] = {global(NM(1021), SITE(76183))}; invoke(t112524, NM(41), SITE(76184), t112525, uint32_t(1)); }); });
}
// function 41513
Value w7980(const Call& c) { (void)c;     const Value t112708 = listOf(c[0]); Value x_50450 = element(t112708, 0.0); Value r_50451 = element(t112708, 1.0); Value rim4_50452 = element(t112708, 2.0); Value style_50453 = element(t112708, 3.0); Value kind3_50454 = element(t112708, 4.0); 
return made(SHAPE(1367), {Value((num(x_50450) / 100.0)), Value((num(r_50451) / 100.0)), Value((num(r_50451) / 100.0)), Value((num(rim4_50452) / 100.0)), style_50453, ({ const Value t112709 = kind3_50454; truthy(t112709) ? t112709 : TX(26); })});
}
// function 43811
Value w8106(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_51000 = c.fn->held_()[0]; const Value j_50999 = c.fn->held_()[1]; const Value dirt2_51007 = c.fn->held_()[2]; const Value area5_51003 = c.fn->held_()[3];  Value h4_51026 = c[0]; 
Value X_51027 = add(S03_51000, Value(({ Value t113851 = ({ const Value t113850[] = {Value(0.0)}; call(h4_51026, undefined, t113850, uint32_t(1)); }); (num(t113851) * G.CELL7_1168); }))); Value o_51028 = ({ Value t113853 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t113853, double(i32((num(({ const Value t113852[] = {Value(1.0)}; call(h4_51026, undefined, t113852, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_51029 = (0.3 + (0.35 * num(({ const Value t113854[] = {Value(2.0)}; call(h4_51026, undefined, t113854, uint32_t(1)); })))); Value id_51030 = ({ double t113857 = (num(j_50999) * 3.0); add(Value(t113857), ({ const Value t113855[] = {Value((num(({ const Value t113856[] = {Value(3.0)}; call(h4_51026, undefined, t113856, uint32_t(1)); })) * 900.0))}; call(G.floor4_1172, undefined, t113855, uint32_t(1)); })); });
if ((!truthy(({ const Value t113858[] = {Value((num(X_51027) - 2.0))}; call(dirt2_51007, undefined, t113858, uint32_t(1)); })) || !truthy(({ const Value t113859[] = {add(X_51027, Value(2.0))}; call(dirt2_51007, undefined, t113859, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t113860[] = {({ const Value t113861 = self; ({ const Value t113862[] = {X_51027, o_51028, Value((r_51029 * 1.2)), Value(2.2), id_51030}; invoke(t113861, NM(1702), SITE(76919), t113862, uint32_t(5)); }); }), Value(1.08), made(SHAPE(186), {Value(1.4)})}; call(area5_51003, undefined, t113860, uint32_t(3)); });
(void)({ const Value t113863[] = {({ const Value t113864 = self; ({ const Value t113865[] = {X_51027, o_51028, Value(r_51029), Value(2.2), id_51030}; invoke(t113864, NM(1702), SITE(76920), t113865, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1389), {Value(1.2), Value(1.0)})}; call(area5_51003, undefined, t113863, uint32_t(3)); });
return undefined;
}
// dice4 44523
Value w8141(const Call& c) { (void)c;     Value seed2_51203 = c[0]; Value k_51204 = c[1]; 
Box* n3_51205 = box(Value(0.0));
return Value(function(w8142, "", 0, {seed2_51203, k_51204, Value(reinterpret_cast<uint64_t>(n3_51205), 0)}, 2));
}
// frac 44968
Value w8171(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51551 = c[0]; Value seed2_51552 = c[1]; Value ph_51553 = c[2]; 
Value r_51554 = ({ const Value t114568[] = {seed2_51552, Value(25.0)}; call(G.dice4_1225, undefined, t114568, uint32_t(2)); }); Value s2_51555 = ({ const Value t114569[] = {Value(0.0), Value(9.0)}; call(r_51554, undefined, t114569, uint32_t(2)); }); Value s22_51556 = ({ const Value t114570[] = {Value(0.0), Value(9.0)}; call(r_51554, undefined, t114570, uint32_t(2)); }); Value lean4_51557 = ({ const Value t114571[] = {Value(0.25), Value(0.6)}; call(r_51554, undefined, t114571, uint32_t(2)); });
return Value(function(w8172, "", 2, {lean4_51557, s2_51555, ph_51553, s22_51556, W6_51551}, 2));
}
// blank 46289
Value w8231(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1413), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1282)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// air 46489
Value w8247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_51997 = c[0]; Value s2_51998 = c[1]; Value t_51999 = c[2]; 
(void)({ const Value t115630 = (truthy(get(o_51997, NM(569), SITE(77897))) ? ({ const Value t115629 = get(o_51997, NM(606), SITE(77895)); !t115629.none() ? t115629 : Value(0.0); }) : get(o_51997, NM(293), SITE(77896))); set(o_51997, NM(808), t115630, SITE(77898)); t115630; });
{
Value q2_52010 = ({ const Value t115631 = get(self, NM(308), SITE(77899)); ({ const Value t115632[] = {s2_51998, t_51999}; invoke(t115631, NM(524), SITE(77900), t115632, uint32_t(2)); }); });
(void)({ const Value t115633 = element(q2_52010, 1.0); set(o_51997, NM(121), t115633, SITE(77901)); t115633; });
(void)({ const Value t115634 = element(q2_52010, 2.0); set(o_51997, NM(736), t115634, SITE(77902)); t115634; });
}
Value F6_52000 = ({ const Value t115635 = self; ({ const Value t115636[] = {get(self, NM(916), SITE(77903)), s2_51998, t_51999, o_51997, get(self, NM(1361), SITE(77904))}; invoke(t115635, NM(1415), SITE(77905), t115636, uint32_t(5)); }); });
Value mixS_52001 = null;
if (less(get(self, NM(827), SITE(77906)), Value(1.0), 0)) {
{
Value G14_52011 = ({ const Value t115637 = self; ({ const Value t115638[] = {get(self, NM(1213), SITE(77907)), s2_51998, t_51999, o_51997, get(self, NM(775), SITE(77908))}; invoke(t115637, NM(1415), SITE(77909), t115638, uint32_t(5)); }); }); Value u_52012 = get(self, NM(827), SITE(77910));
for (Walk t115639(G.KEYS_1292); t115639.next();) { Value k_52015 = t115639.now();
(void)({ const Value t115644 = ({ const Value t115640[] = {element(G14_52011, k_52015), element(F6_52000, k_52015), ((equal(k_52015, TX(6446)) || equal(k_52015, TX(6447))) ? ({ const Value t115641[] = {u_52012, Value(0.25), Value(1.0)}; call(G.ease_27, undefined, t115641, uint32_t(3)); }) : (equal(k_52015, TX(6445)) ? ({ const Value t115642[] = {u_52012, Value(0.0), Value(0.7)}; call(G.ease_27, undefined, t115642, uint32_t(3)); }) : ({ const Value t115643[] = {u_52012, Value(0.0), Value(1.0)}; call(G.ease_27, undefined, t115643, uint32_t(3)); })))}; call(G.mix_25, undefined, t115640, uint32_t(3)); }); put(F6_52000, k_52015, t115644); t115644; });
}
(void)({ const Value t115646 = ({ const Value t115645[] = {get(G14_52011, NM(480), SITE(77911)), get(F6_52000, NM(480), SITE(77912)), u_52012}; call(G.mix_25, undefined, t115645, uint32_t(3)); }); set(F6_52000, NM(480), t115646, SITE(77913)); t115646; });
Value own8_52013 = get(F6_52000, NM(294), SITE(77914));
(void)({ const Value t115649 = ({ const Value t115647[] = {get(G14_52011, NM(294), SITE(77915)), get(F6_52000, NM(294), SITE(77916)), ({ const Value t115648[] = {u_52012, Value(0.0), Value(1.0)}; call(G.ease_27, undefined, t115648, uint32_t(3)); })}; call(G.mix_25, undefined, t115647, uint32_t(3)); }); set(F6_52000, NM(294), t115649, SITE(77917)); t115649; });
(void)(mixS_52001 = ({ const Value t115650[] = {Value((1.0 - num(({ const Value t115651[] = {get(G14_52011, NM(294), SITE(77918)), Value(0.2), Value(2.8)}; call(G.ease_27, undefined, t115651, uint32_t(3)); })))), Value((1.0 - num(({ const Value t115652[] = {own8_52013, Value(0.2), Value(2.8)}; call(G.ease_27, undefined, t115652, uint32_t(3)); })))), ({ const Value t115653[] = {u_52012, Value(0.0), Value(1.0)}; call(G.ease_27, undefined, t115653, uint32_t(3)); })}; call(G.mix_25, undefined, t115650, uint32_t(3)); }));
double d_52014 = ({ Value t115654 = get(F6_52000, NM(121), SITE(77919)); (num(t115654) - num(get(G14_52011, NM(121), SITE(77920)))); });
(void)(d_52014 = ({ double t115655 = d_52014; (t115655 - ((2.0 * M_PI) * Jround(((d_52014 / 2.0) / M_PI)))); }));
(void)({ const Value t115657 = ({ Value t115656 = get(G14_52011, NM(121), SITE(77921)); add(t115656, Value((d_52014 * num(u_52012)))); }); set(F6_52000, NM(121), t115657, SITE(77922)); t115657; });
}
}
if ((less(element(get(self, NM(2684), SITE(77923)), 1.0), Value(0.001), 1) && !equal(get(self, NM(916), SITE(77924)), TX(6430)))) {
{
double u_52016 = ({ double t115661 = ({ Value t115659 = element(get(self, NM(2684), SITE(77925)), 1.0); (num(t115659) * (1.0 - num(({ const Value t115658[] = {get(F6_52000, NM(293), SITE(77926)), Value(0.02), Value(0.3)}; call(G.ease_27, undefined, t115658, uint32_t(3)); })))); }); (t115661 * (1.0 - num(({ const Value t115660[] = {get(F6_52000, NM(337), SITE(77927)), Value(0.0), Value(0.3)}; call(G.ease_27, undefined, t115660, uint32_t(3)); })))); }); Value c2_52017 = element(get(self, NM(2684), SITE(77928)), 0.0);
(void)({ const Value t115663 = ({ const Value t115662[] = {get(F6_52000, NM(333), SITE(77929)), c2_52017, Value(u_52016)}; call(G.mix_25, undefined, t115662, uint32_t(3)); }); set(F6_52000, NM(333), t115663, SITE(77930)); t115663; });
(void)({ const Value t115666 = ({ const Value t115664[] = {get(F6_52000, NM(1266), SITE(77931)), ({ const Value t115665[] = {Value(((num(c2_52017) * 1.25) - 0.3))}; call(G.clamp_24, undefined, t115665, uint32_t(1)); }), Value(u_52016)}; call(G.mix_25, undefined, t115664, uint32_t(3)); }); set(F6_52000, NM(1266), t115666, SITE(77932)); t115666; });
(void)({ const Value t115669 = ({ const Value t115667[] = {get(F6_52000, NM(1267), SITE(77933)), ({ const Value t115668[] = {Value((num(c2_52017) * 0.8))}; call(G.clamp_24, undefined, t115668, uint32_t(1)); }), Value(u_52016)}; call(G.mix_25, undefined, t115667, uint32_t(3)); }); set(F6_52000, NM(1267), t115669, SITE(77934)); t115669; });
(void)({ const Value t115672 = ({ const Value t115670[] = {get(F6_52000, NM(581), SITE(77935)), ({ const Value t115671[] = {Value((1.12 - (0.95 * num(c2_52017))))}; call(G.clamp_24, undefined, t115671, uint32_t(1)); }), Value(u_52016)}; call(G.mix_25, undefined, t115670, uint32_t(3)); }); set(F6_52000, NM(581), t115672, SITE(77936)); t115672; });
(void)({ const Value t115675 = ({ const Value t115673[] = {get(F6_52000, NM(425), SITE(77937)), ({ const Value t115674[] = {Value((1.05 - (0.8 * num(c2_52017))))}; call(G.clamp_24, undefined, t115674, uint32_t(1)); }), Value(u_52016)}; call(G.mix_25, undefined, t115673, uint32_t(3)); }); set(F6_52000, NM(425), t115675, SITE(77938)); t115675; });
}
}
Value g_52002 = get(self, NM(479), SITE(77939)); bool in__52003 = !!truthy(get(o_51997, NM(569), SITE(77940))); Value T4_52004 = get(F6_52000, NM(294), SITE(77941)); Value snowy7_52005 = ({ const Value t115677 = mixS_52001; !t115677.none() ? t115677 : Value((1.0 - num(({ const Value t115676[] = {T4_52004, Value(0.2), Value(2.8)}; call(G.ease_27, undefined, t115676, uint32_t(3)); })))); }); double w10_52006 = ({ Value t115679 = get(F6_52000, NM(398), SITE(77942)); (num(t115679) * (1.0 + ({ Value t115678 = get(self, NM(362), SITE(77943)); (num(t115678) * (0.22 + (0.4 * num(get(F6_52000, NM(1269), SITE(77944)))))); }))); }); double along3_52007 = std::cos(({ Value t115680 = get(F6_52000, NM(121), SITE(77945)); (num(t115680) - num(get(o_51997, NM(526), SITE(77946)))); }));
(void)({ const Value t115681 = get(o_51997, NM(294), SITE(77947)); set(o_51997, NM(1574), t115681, SITE(77948)); t115681; });
(void)({ const Value t115682 = T4_52004; set(o_51997, NM(294), t115682, SITE(77949)); t115682; });
(void)({ const double t115684 = ({ Value t115683 = get(o_51997, NM(601), SITE(77950)); (num(t115683) / (287.05 * num(add(T4_52004, Value(273.15))))); }); set(o_51997, NM(602), Value(t115684), SITE(77951)); t115684; });
(void)({ const Value t115685 = get(F6_52000, NM(333), SITE(77952)); set(o_51997, NM(333), t115685, SITE(77953)); t115685; });
(void)({ const Value t115686 = get(F6_52000, NM(480), SITE(77954)); set(o_51997, NM(480), t115686, SITE(77955)); t115686; });
for (Walk t115687(G.LAY_1291); t115687.next();) { Value k_52018 = t115687.now();
(void)({ const Value t115688 = element(F6_52000, k_52018); put(o_51997, k_52018, t115688); t115688; });
}
(void)({ const Value t115689 = get(F6_52000, NM(1162), SITE(77956)); set(o_51997, NM(1194), t115689, SITE(77957)); t115689; });
(void)({ const Value t115692 = ({ const Value t115690 = self; ({ const Value t115691[] = {s2_51998}; invoke(t115690, NM(538), SITE(77958), t115691, uint32_t(1)); }); }); set(o_51997, NM(538), t115692, SITE(77959)); t115692; });
(void)({ const double t115696 = ({ double t115695 = (60.0 + (60.0 * num(get(F6_52000, NM(1162), SITE(77960))))); (t115695 + (45.0 * num(({ const Value t115693[] = {get(self, NM(296), SITE(77961)), Value(114.0), Value(({ double t115694 = (num(s2_51998) / 5200.0); (t115694 + (num(t_51999) * 0.5)); }))}; call(G.noise_29, undefined, t115693, uint32_t(3)); })))); }); set(o_51997, NM(2697), Value(t115696), SITE(77962)); t115696; });
Value above2_52008 = ({ const Value t115697[] = {Value(({ Value t115698 = get(o_51997, NM(481), SITE(77963)); (num(t115698) - num(get(o_51997, NM(538), SITE(77964)))); })), Value((num(get(o_51997, NM(2697), SITE(77965))) * 0.75)), Value((num(get(o_51997, NM(2697), SITE(77966))) * 1.15))}; call(G.ease_27, undefined, t115697, uint32_t(3)); });
(void)({ const double t115700 = (in__52003 ? 0.0 : ({ Value t115699 = get(F6_52000, NM(1162), SITE(77967)); (num(t115699) * (1.0 - (0.97 * num(above2_52008)))); })); set(o_51997, NM(1162), Value(t115700), SITE(77968)); t115700; });
(void)({ const Value t115701 = (in__52003 ? Value(0.0) : get(F6_52000, NM(337), SITE(77969))); set(o_51997, NM(337), t115701, SITE(77970)); t115701; });
(void)({ const Value t115702 = (in__52003 ? Value(0.0) : get(F6_52000, NM(1268), SITE(77971))); set(o_51997, NM(1268), t115702, SITE(77972)); t115702; });
(void)({ const Value t115703 = get(F6_52000, NM(1178), SITE(77973)); set(o_51997, NM(1178), t115703, SITE(77974)); t115703; });
(void)({ const Value t115704 = get(F6_52000, NM(1315), SITE(77975)); set(o_51997, NM(1315), t115704, SITE(77976)); t115704; });
(void)({ const Value t115706 = ({ const Value t115705[] = {Value(((num(get(F6_52000, NM(398), SITE(77977))) - 8.0) / 24.0))}; call(G.clamp_24, undefined, t115705, uint32_t(1)); }); set(o_51997, NM(1195), t115706, SITE(77978)); t115706; });
(void)({ const Value t115707 = get(F6_52000, NM(1269), SITE(77979)); set(o_51997, NM(1269), t115707, SITE(77980)); t115707; });
(void)({ const Value t115708 = get(F6_52000, NM(565), SITE(77981)); set(o_51997, NM(565), t115708, SITE(77982)); t115708; });
(void)({ const Value t115709 = snowy7_52005; set(o_51997, NM(865), t115709, SITE(77983)); t115709; });
(void)({ const Value t115710 = (in__52003 ? Value(0.0) : get(F6_52000, NM(293), SITE(77984))); set(o_51997, NM(293), t115710, SITE(77985)); t115710; });
(void)({ const bool t115711 = (less(get(F6_52000, NM(293), SITE(77986)), Value(0.0), 1) && less(T4_52004, Value(1.5), 0)); set(o_51997, NM(370), Value(t115711), SITE(77987)); t115711; });
(void)({ const double t115712 = Jmax(0.2, w10_52006); set(o_51997, NM(430), Value(t115712), SITE(77988)); t115712; });
(void)({ const double t115713 = (in__52003 ? 0.0 : ((w10_52006 * 0.72) * along3_52007)); set(o_51997, NM(398), Value(t115713), SITE(77989)); t115713; });
(void)({ const double t115715 = (in__52003 ? 0.0 : ((w10_52006 * 0.72) * std::sin(({ Value t115714 = get(F6_52000, NM(121), SITE(77990)); (num(t115714) - num(get(o_51997, NM(526), SITE(77991)))); })))); set(o_51997, NM(301), Value(t115715), SITE(77992)); t115715; });
(void)({ const Value t115719 = ({ const Value t115716[] = {Value((42000.0 * std::exp(({ double t115718 = ((-2.6) * num(get(F6_52000, NM(480), SITE(77993)))); (t115718 * num(({ const Value t115717 = get(get(self, NM(287), SITE(77994)), NM(604), SITE(77995)); !t115717.none() ? t115717 : Value(1.0); }))); })))), get(o_51997, NM(293), SITE(77996)), snowy7_52005, get(o_51997, NM(1162), SITE(77997)), get(o_51997, NM(337), SITE(77998))}; call(G.seeing_1300, undefined, t115716, uint32_t(5)); }); set(o_51997, NM(331), t115719, SITE(77999)); t115719; });
double wet6_52009 = (in__52003 ? 0.0 : (1.0 - std::exp(((-num(get(g_52002, NM(623), SITE(78000)))) / 0.16))));
(void)({ const double t115720 = wet6_52009; set(o_51997, NM(603), Value(t115720), SITE(78001)); t115720; });
(void)({ const double t115721 = Jmin(0.45, wet6_52009); set(o_51997, NM(623), Value(t115721), SITE(78002)); t115721; });
(void)({ const Value t115723 = (in__52003 ? Value(0.0) : ({ Value t115722 = get(g_52002, NM(623), SITE(78003)); add(t115722, Value((0.025 * num(get(g_52002, NM(1483), SITE(78004)))))); })); set(o_51997, NM(2514), t115723, SITE(78005)); t115723; });
(void)({ const Value t115724 = get(g_52002, NM(1483), SITE(78006)); set(o_51997, NM(1483), t115724, SITE(78007)); t115724; });
(void)({ const Value t115725 = get(g_52002, NM(378), SITE(78008)); set(o_51997, NM(378), t115725, SITE(78009)); t115725; });
(void)({ const Value t115726 = get(g_52002, NM(2692), SITE(78010)); set(o_51997, NM(2692), t115726, SITE(78011)); t115726; });
(void)({ const double t115730 = ({ Value t115728 = ({ const Value t115727[] = {get(g_52002, NM(2692), SITE(78012)), Value(0.0), Value(3.0)}; call(G.ease_27, undefined, t115727, uint32_t(3)); }); double t115729 = (1.0 - Jpow((1.0 - num(get(g_52002, NM(370), SITE(78013)))), 2.0)); Jmax(Jmax(num(t115728), t115729), (0.62 * num(get(g_52002, NM(2681), SITE(78014))))); }); set(o_51997, NM(825), Value(t115730), SITE(78015)); t115730; });
(void)({ const Value t115731 = get(g_52002, NM(2681), SITE(78016)); set(o_51997, NM(2681), t115731, SITE(78017)); t115731; });
(void)({ const Value t115732 = (in__52003 ? Value(0.0) : get(g_52002, NM(370), SITE(78018))); set(o_51997, NM(2698), t115732, SITE(78019)); t115732; });
(void)({ const Value t115733 = (in__52003 ? Value(0.0) : get(g_52002, NM(2678), SITE(78020))); set(o_51997, NM(2678), t115733, SITE(78021)); t115733; });
(void)({ const Value t115734 = get(g_52002, NM(337), SITE(78022)); set(o_51997, NM(179), t115734, SITE(78023)); t115734; });
(void)({ const Value t115735 = get(g_52002, NM(1183), SITE(78024)); set(o_51997, NM(1183), t115735, SITE(78025)); t115735; });
return o_51997;
}
// winter 46709
Value w8255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t116020 = c[0]; if (t116020.undef()) t116020 = get(self, NM(89), SITE(78285)); Value t_52097 = t116020; 
double d_52098 = Jmod(num(({ Value t116021 = get(get(self, NM(308), SITE(78286)), NM(464), SITE(78287)); add(t116021, Value((num(t_52097) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t116026 = ({ const Value t116025 = ({ const Value t116024 = ({ const Value t116023 = get(get(self, NM(287), SITE(78288)), NM(2704), SITE(78289)); !t116023.none() ? t116023 : ({ Value t116022 = G.WINTER_1296; element(t116022, get(get(self, NM(287), SITE(78290)), NM(1), SITE(78291))); }); }); !truthy(t116024) ? t116024 : Value(((d_52098 > 288.0) || (d_52098 < 105.0))); }); truthy(t116025) ? t116025 : Value(equal(get(self, NM(916), SITE(78292)), TX(6436))); }); truthy(t116026) ? t116026 : Value(equal(get(self, NM(916), SITE(78293)), TX(6438))); })) ? 1.0 : 0.0));
}
// barrel 47050
Value w8290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52231 = c[0]; Value col_52232 = c[1]; Value y_52233 = c[2]; Value t116437 = c[3]; if (t116437.undef()) t116437 = Value(0.0); Value lid6_52234 = t116437; 
(void)({ const Value t116438 = col_52232; set(c2_52231, NM(49), t116438, SITE(78638)); t116438; });
(void)({ const Value t116439 = c2_52231; invoke(t116439, NM(148), SITE(78639), nullptr, uint32_t(0)); });
(void)({ const Value t116440 = c2_52231; ({ const Value t116441[] = {Value((-0.24)), add(y_52233, Value(0.06))}; invoke(t116440, NM(149), SITE(78640), t116441, uint32_t(2)); }); });
(void)({ const Value t116442 = c2_52231; ({ const Value t116443[] = {Value((-0.31)), add(y_52233, Value(1.0))}; invoke(t116442, NM(62), SITE(78641), t116443, uint32_t(2)); }); });
(void)({ const Value t116444 = c2_52231; ({ const Value t116445[] = {Value(0.31), add(y_52233, Value(1.0))}; invoke(t116444, NM(62), SITE(78642), t116445, uint32_t(2)); }); });
(void)({ const Value t116446 = c2_52231; ({ const Value t116447[] = {Value(0.24), add(y_52233, Value(0.06))}; invoke(t116446, NM(62), SITE(78643), t116447, uint32_t(2)); }); });
(void)({ const Value t116448 = c2_52231; invoke(t116448, NM(158), SITE(78644), nullptr, uint32_t(0)); });
(void)({ const Value t116449 = c2_52231; invoke(t116449, NM(74), SITE(78645), nullptr, uint32_t(0)); });
(void)({ const Value t116450 = c2_52231; invoke(t116450, NM(150), SITE(78646), nullptr, uint32_t(0)); });
(void)({ const Value t116451 = c2_52231; invoke(t116451, NM(54), SITE(78647), nullptr, uint32_t(0)); });
(void)({ const Value t116452 = c2_52231; ({ const Value t116453[] = {Value((-0.33)), add(y_52233, Value(1.0))}; invoke(t116452, NM(120), SITE(78648), t116453, uint32_t(2)); }); });
(void)({ const Value t116454 = c2_52231; ({ const Value t116455[] = {Value((num(lid6_52234) * 1.9))}; invoke(t116454, NM(124), SITE(78649), t116455, uint32_t(1)); }); });
(void)({ const Value t116456 = c2_52231; ({ const Value t116457[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t116456, NM(73), SITE(78650), t116457, uint32_t(4)); }); });
(void)({ const Value t116458 = c2_52231; invoke(t116458, NM(61), SITE(78651), nullptr, uint32_t(0)); });
(void)({ const Value t116459 = c2_52231; invoke(t116459, NM(148), SITE(78652), nullptr, uint32_t(0)); });
(void)({ const Value t116460 = c2_52231; ({ const Value t116461[] = {Value((-0.2)), add(y_52233, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU27_1310)}; invoke(t116460, NM(162), SITE(78653), t116461, uint32_t(5)); }); });
(void)({ const Value t116462 = c2_52231; invoke(t116462, NM(74), SITE(78654), nullptr, uint32_t(0)); });
(void)({ const Value t116463 = c2_52231; invoke(t116463, NM(150), SITE(78655), nullptr, uint32_t(0)); });
return undefined;
}
// h 47196
Value w8298(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_52275 = c.fn->held_()[0]; const Value i_52272 = c.fn->held_()[1];  Value n3_52281 = c[0]; 
return ({ const Value t116662[] = {S37_52275, add(Value(1310.0), n3_52281), i_52272}; call(G.hash_28, undefined, t116662, uint32_t(3)); });
}
// function 48054
Value w8371(const Call& c) { (void)c;   const double w_52750 = num(c.fn->held_()[0]);  Value q2_52751 = c[0]; 
return add(q2_52751, Value(w_52750));
}
// function 48757
Value w8426(const Call& c) { Globals& G = *now_; (void)c;     Value __53487 = c[0]; Value i_53488 = c[1]; 
double e_53489 = ((-18.0) + (num(i_53488) * 0.5));
double q2_53490 = 0.0;
Value at11_53491 = ({ const Value t119138[] = {G.SE_1327, Value(e_53489), G.W4_1350}; call(G.near4_1349, undefined, t119138, uint32_t(3)); });
{ double k_53493 = 0.0;
for (; (k_53493 < 4.0); (k_53493 = (k_53493 + 1.0))) {
if (truthy(({ Value t119140 = G.W4_1350; element(t119140, k_53493); }))) {
{
double j_53494 = ({ double t119141 = (num(at11_53491) - 1.0); (t119141 + k_53493); });
(void)(q2_53490 = ({ double t119146 = q2_53490; (t119146 + ({ Value t119145 = ({ Value t119142 = G.W4_1350; element(t119142, k_53493); }); (num(t119145) * ({ double t119144 = (0.55 * num(element(G.LUX_1333, (j_53494 * 3.0)))); (t119144 + (0.45 * num(({ Value t119143 = G.LUX_1333; element(t119143, (num(add(G.NS_1339, Value(j_53494))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_53492 = 0.0;
{ double k_53495 = 0.0;
for (; (k_53495 < 4.0); (k_53495 = (k_53495 + 1.0))) {
if (truthy(({ Value t119148 = G.W4_1350; element(t119148, k_53495); }))) {
(void)(s2_53492 = ({ double t119157 = s2_53492; (t119157 + ({ Value t119156 = ({ Value t119149 = G.W4_1350; element(t119149, k_53495); }); (num(t119156) * ({ double t119155 = (0.55 * num(({ Value t119151 = G.SUN_1332; element(t119151, (({ double t119150 = (num(at11_53491) - 1.0); (t119150 + k_53495); }) * 12.0)); }))); (t119155 + (0.45 * num(({ Value t119154 = G.SUN_1332; element(t119154, (({ double t119153 = (num(G.NS_1339) * 4.0); (t119153 + (({ double t119152 = (num(at11_53491) - 1.0); (t119152 + k_53495); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t119159 = Jpow(10.0, q2_53490); (t119159 + ({ double t119158 = Jpow(10.0, s2_53492); (t119158 * Jmax(0.0, std::sin((e_53489 * G.RAD6_1338)))); })); })));
}
// turning 49974
Value w8505(const Call& c) { (void)c;     Value l_53895 = c[0]; 
return ({ const Value t119954 = l_53895; ({ const Value t119955[] = {Value(function(w8506, "", 3, {l_53895}, 2)), Value(0.0)}; invoke(t119954, NM(613), SITE(81328), t119955, uint32_t(2)); }); });
}
// draw 54624
Value w8574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_54162 = c[0]; Value K_54163 = c[1]; Value s2_54164 = c[2]; Value t120540 = c[3]; if (t120540.undef()) t120540 = Value(array()); Value more7_54165 = t120540; 
Value live3_54166 = ({ Value t120542; t120542 = ({ const Value t120543 = get(get(A3_54162, NM(32), SITE(81768)), NM(1370), SITE(81769)); if (t120543.none()) goto L120541; get(t120543, NM(766), SITE(81770)); }); L120541: t120542; });
(void)({ const Value t120544 = null; set(self, NM(901), t120544, SITE(81771)); t120544; });
if (((!truthy(({ Value t120546; t120546 = ({ const Value t120547 = live3_54166; if (t120547.none()) goto L120545; get(t120547, NM(326), SITE(81772)); }); L120545: t120546; })) && !truthy(get(get(self, NM(659), SITE(81773)), NM(326), SITE(81774)))) && !truthy(lengthOf(more7_54165, SITE(81775))))) {
return Value(0.0);
}
({ const Value t120548 = self; const Value t120550 = get(t120548, NM(304), SITE(81776)); const double t120551 = (num(t120550) + 1.0); set(t120548, NM(304), Value(t120551), SITE(81777)); t120551; });
const Value t120552 = A3_54162; needObject(t120552); Value T4_54167 = get(t120552, NM(1413), SITE(81778)); Value eye3_54168 = get(t120552, NM(781), SITE(81779)); Value w_54169 = get(t120552, NM(32), SITE(81780)); Value l_54170 = Value(array());
Value add9_54171 = Value(function(w8575, "add9", 8, {s2_54164, T4_54167, w_54169, eye3_54168, A3_54162, l_54170, self}, 2));
for (Walk t120553(more7_54165); t120553.next();) { Value m3_54188 = t120553.now();
{
Value q2_54189 = ({ const Value t120554[] = {get(m3_54188, NM(1), SITE(81781)), get(m3_54188, NM(300), SITE(81782)), Value((30.0 - num(get(m3_54188, NM(133), SITE(81783))))), get(m3_54188, NM(64), SITE(81784)), get(m3_54188, NM(104), SITE(81785)), get(m3_54188, NM(740), SITE(81786)), get(m3_54188, NM(393), SITE(81787))}; call(add9_54171, undefined, t120554, uint32_t(7)); });
if (truthy(q2_54189)) {
{
if (({ Value t120555 = get(m3_54188, NM(335), SITE(81788)); !equal(t120555, ({ 0.0; undefined; })); })) {
(void)({ const Value t120556 = get(m3_54188, NM(335), SITE(81789)); set(q2_54189, NM(33), t120556, SITE(81790)); t120556; });
}
(void)({ const Value t120557 = get(m3_54188, NM(2766), SITE(81791)); set(q2_54189, NM(2766), t120557, SITE(81792)); t120557; });
(void)({ const Value t120558 = get(m3_54188, NM(2767), SITE(81793)); set(q2_54189, NM(2767), t120558, SITE(81794)); t120558; });
}
}
}
}
for (Walk t120559(({ const Value t120563 = ({ Value t120561; t120561 = ({ const Value t120562 = live3_54166; if (t120562.none()) goto L120560; invoke(t120562, NM(1122), SITE(81795), nullptr, uint32_t(0)); }); L120560: t120561; }); truthy(t120563) ? t120563 : Value(array()); })); t120559.next();) { Value g_54190 = t120559.now();
{
for (Walk t120564(get(g_54190, NM(330), SITE(81796))); t120564.next();) { Value b_54192 = t120564.now();
{
Value p_54193 = f1451(g_54190, b_54192, K_54163);
if (!truthy(p_54193)) {
continue;
}
Value k_54194 = get(b_54192, NM(326), SITE(81797)); Value B8_54195 = get(p_54193, NM(775), SITE(81798)); double half5_54196 = ((({ Value t120566 = ({ const Value t120565 = get(B8_54195, NM(64), SITE(81799)); truthy(t120565) ? t120565 : Value(0.0); }); Jmax(Jmax(num(t120566), (num(get(B8_54195, NM(543), SITE(81800))) * 0.85)), 0.6); }) * 1.3) * num(k_54194)); Value up6_54197 = add(({ double t120570 = ((({ Value t120568 = ({ const Value t120567 = get(B8_54195, NM(978), SITE(81801)); truthy(t120567) ? t120567 : Value(0.0); }); Jmax(num(t120568), (num(get(B8_54195, NM(543), SITE(81802))) * 1.25)); }) * 1.12) * num(k_54194)); add(Value(t120570), ({ const Value t120569 = get(get(p_54193, NM(133), SITE(81803)), NM(973), SITE(81804)); !t120569.none() ? t120569 : Value(0.0); })); }), Value(0.15));
Value id_54198 = ({ Value t120571 = add(get(g_54190, NM(304), SITE(81805)), TX(255)); add(t120571, get(b_54192, NM(470), SITE(81806))); });
(void)({ const Value t120572[] = {id_54198, get(b_54192, NM(300), SITE(81807)), get(b_54192, NM(298), SITE(81808)), Value((half5_54196 * 2.0)), up6_54197, Value(0.3), Value(function(w8576, "", 0, {K_54163, p_54193, b_54192, id_54198, g_54190, self}, 2))}; call(add9_54171, undefined, t120572, uint32_t(7)); });
}
}
if (truthy(get(g_54190, NM(1689), SITE(81809)))) {
{
Value m3_54199 = get(g_54190, NM(1689), SITE(81810)); Value id_54200 = add(get(g_54190, NM(304), SITE(81811)), TX(6467));
(void)({ const Value t120573[] = {id_54200, get(m3_54199, NM(300), SITE(81812)), get(m3_54199, NM(298), SITE(81813)), Value(2.2), Value(2.3), Value(0.2), Value(function(w8577, "", 0, {K_54163, m3_54199, id_54200, self}, 2))}; call(add9_54171, undefined, t120573, uint32_t(7)); });
}
}
Value e_54191 = ({ const Value t120574 = w_54169; ({ const Value t120575[] = {Value(({ Value t120576 = get(g_54190, NM(283), SITE(81814)); (num(t120576) - G.SIGN_1048); }))}; invoke(t120574, NM(305), SITE(81815), t120575, uint32_t(1)); }); });
(void)({ const Value t120577[] = {add(get(g_54190, NM(304), SITE(81816)), TX(6468)), Value(({ Value t120578 = get(g_54190, NM(283), SITE(81817)); (num(t120578) - G.SIGN_1048); })), Value(((30.0 - num(({ const Value t120579 = get(e_54191, NM(458), SITE(81818)); !t120579.none() ? t120579 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w8578, "", 0, {K_54163, g_54190}, 2)), Value(true)}; call(add9_54171, undefined, t120577, uint32_t(8)); });
}
}
for (Walk t120580(get(self, NM(659), SITE(81819))); t120580.next();) { const Value t120581 = listOf(t120580.now()); Value k_54201 = element(t120581, 0.0); Value q2_54202 = element(t120581, 1.0);
if (({ Value t120582 = get(q2_54202, NM(916), SITE(81820)); !equal(t120582, get(self, NM(304), SITE(81821))); })) {
(void)({ const Value t120583 = self; ({ const Value t120584[] = {k_54201}; invoke(t120583, NM(890), SITE(81822), t120584, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_54170, SITE(81823)))) {
return Value(0.0);
}
Value due2_54172 = ({ const Value t120587 = ({ const Value t120585 = l_54170; ({ const Value t120586[] = {Value(function(w8579, "", 1, {}, 2))}; invoke(t120585, NM(4), SITE(81824), t120586, uint32_t(1)); }); }); ({ const Value t120588[] = {Value(function(w8580, "", 2, {}, 2))}; invoke(t120587, NM(21), SITE(81825), t120588, uint32_t(1)); }); });
double n3_54173 = 0.0;
for (Walk t120589(due2_54172); t120589.next();) { Value q2_54206 = t120589.now();
{
if (({ double t120591 = ({ const double t120590 = n3_54173; n3_54173 = (t120590 + 1.0); t120590; }); (t120591 >= G.BUDGET_1477); })) {
break;
}
(void)({ const Value t120592 = self; ({ const Value t120593[] = {K_54163, q2_54206}; invoke(t120592, NM(393), SITE(81826), t120593, uint32_t(2)); }); });
}
}
const Value t120594 = self; needObject(t120594); Value gl_54174 = get(t120594, NM(75), SITE(81827)); Value d_54175 = get(t120594, NM(285), SITE(81828));
(void)({ const Value t120595 = l_54170; set(self, NM(901), t120595, SITE(81829)); t120595; });
(void)({ const Value t120596 = gl_54174; ({ const Value t120597[] = {TX(1981), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t120596, NM(328), SITE(81830), t120597, uint32_t(2)); }); });
(void)({ const Value t120598 = l_54170; ({ const Value t120599[] = {Value(function(w8581, "", 2, {}, 2))}; invoke(t120598, NM(21), SITE(81831), t120599, uint32_t(1)); }); });
for (Walk t120600(l_54170); t120600.next();) { Value q2_54209 = t120600.now();
{
if (!truthy(get(q2_54209, NM(89), SITE(81832)))) {
continue;
}
double S37_54210 = ({ Value t120601 = get(get(q2_54209, NM(89), SITE(81833)), NM(32), SITE(81834)); (num(t120601) / num(get(q2_54209, NM(1130), SITE(81835)))); }); double x02_54211 = ((-S37_54210) / 2.0); double x12_54212 = (S37_54210 / 2.0); double y02_54213 = (-num(get(q2_54209, NM(2768), SITE(81836)))); double y12_54214 = (S37_54210 - num(get(q2_54209, NM(2768), SITE(81837)))); double x_54215 = ({ Value t120602 = get(q2_54209, NM(0), SITE(81838)); (num(t120602) - num(element(eye3_54168, 0.0))); }); double y_54216 = ({ Value t120603 = get(q2_54209, NM(33), SITE(81839)); (num(t120603) - num(element(eye3_54168, 1.0))); }); double z_54217 = ({ Value t120604 = get(q2_54209, NM(32), SITE(81840)); (num(t120604) - num(element(eye3_54168, 2.0))); }); double a2_54218 = ({ const double t120605 = Jhypot(x_54215, z_54217); truthy(t120605) ? t120605 : 1.0; }); double cx_54219 = ((-z_54217) / a2_54218); double cz_54220 = (x_54215 / a2_54218);
double j_54221 = 0.0;
for (Walk t120606(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t120606.next();) { const Value t120607 = listOf(t120606.now()); Value u_54222 = element(t120607, 0.0); Value v_54223 = element(t120607, 1.0);
{
double X_54224 = (truthy(u_54222) ? x12_54212 : x02_54211);
(void)({ const double t120609 = (x_54215 + (cx_54219 * X_54224)); put(d_54175, Value(({ const double t120608 = j_54221; j_54221 = (t120608 + 1.0); t120608; })), Value(t120609)); t120609; });
(void)({ double t120612 = ({ const double t120610 = j_54221; j_54221 = (t120610 + 1.0); t120610; }); ({ const double t120611 = (y_54216 + (truthy(v_54223) ? y02_54213 : y12_54214)); put(d_54175, Value(t120612), Value(t120611)); t120611; }); });
(void)({ const double t120614 = (z_54217 + (cz_54220 * X_54224)); put(d_54175, Value(({ const double t120613 = j_54221; j_54221 = (t120613 + 1.0); t120613; })), Value(t120614)); t120614; });
(void)({ const Value t120616 = u_54222; put(d_54175, Value(({ const double t120615 = j_54221; j_54221 = (t120615 + 1.0); t120615; })), t120616); t120616; });
(void)({ const Value t120618 = v_54223; put(d_54175, Value(({ const double t120617 = j_54221; j_54221 = (t120617 + 1.0); t120617; })), t120618); t120618; });
}
}
(void)({ const Value t120619 = gl_54174; ({ const Value t120620[] = {get(q2_54209, NM(89), SITE(81841))}; invoke(t120619, NM(896), SITE(81842), t120620, uint32_t(1)); }); });
(void)({ const Value t120621 = gl_54174; ({ const Value t120622[] = {TX(1964), d_54175, Value(30.0)}; invoke(t120621, NM(766), SITE(81843), t120622, uint32_t(3)); }); });
}
}
return lengthOf(l_54170, SITE(81844));
}
// add9 54630
Value w8575(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_54164 = c.fn->held_()[0]; const Value T4_54167 = c.fn->held_()[1]; const Value w_54169 = c.fn->held_()[2]; const Value eye3_54168 = c.fn->held_()[3]; const Value A3_54162 = c.fn->held_()[4]; const Value l_54170 = c.fn->held_()[5];  Value id_54176 = c[0]; Value X_54177 = c[1]; Value z_54178 = c[2]; Value wide3_54179 = c[3]; Value up6_54180 = c[4]; Value down5_54181 = c[5]; Value paint4_54182 = c[6]; Value still11_54183 = c[7]; 
double d2_54184 = (num(X_54177) - num(s2_54164));
if (((d2_54184 < (-5.0)) || (d2_54184 > G.FAR6_1478))) {
return undefined;
}
Value q2_54185 = ({ const Value t120623 = get(self, NM(659), SITE(81845)); ({ const Value t120624[] = {id_54176}; invoke(t120623, NM(325), SITE(81846), t120624, uint32_t(1)); }); });
if (!truthy(q2_54185)) {
(void)({ const Value t120625 = get(self, NM(659), SITE(81847)); ({ const Value t120626[] = {id_54176, (q2_54185 = made(SHAPE(1447), {Value(1000000000.0), null, z_54178}))}; invoke(t120625, NM(328), SITE(81848), t120626, uint32_t(2)); }); });
}
(void)({ Value t120628 = q2_54185; ({ const Value t120627 = get(self, NM(304), SITE(81849)); set(t120628, NM(916), t120627, SITE(81850)); t120627; }); });
(void)({ const Value t120629 = X_54177; set(q2_54185, NM(300), t120629, SITE(81851)); t120629; });
if ((std::fabs((num(z_54178) - num(get(q2_54185, NM(298), SITE(81852))))) > 0.004)) {
{
(void)({ Value t120631 = q2_54185; ({ const double t120630 = (less(z_54178, get(q2_54185, NM(298), SITE(81853)), 1) ? (-1.0) : 1.0); set(t120631, NM(618), Value(t120630), SITE(81854)); t120630; }); });
(void)({ const Value t120632 = z_54178; set(q2_54185, NM(298), t120632, SITE(81855)); t120632; });
}
}
Value p_54186 = ({ const Value t120633 = T4_54167; ({ const Value t120634[] = {X_54177, Value(object())}; invoke(t120633, NM(6), SITE(81856), t120634, uint32_t(2)); }); }); double o_54187 = (30.0 - num(z_54178));
(void)({ Value t120637 = q2_54185; ({ const Value t120636 = ({ Value t120635 = get(p_54186, NM(0), SITE(81857)); add(t120635, Value((std::cos(num(get(p_54186, NM(80), SITE(81858)))) * o_54187))); }); set(t120637, NM(0), t120636, SITE(81859)); t120636; }); });
(void)({ Value t120641 = q2_54185; ({ const Value t120640 = ({ const Value t120638 = w_54169; ({ const Value t120639[] = {X_54177}; invoke(t120638, NM(481), SITE(81860), t120639, uint32_t(1)); }); }); set(t120641, NM(33), t120640, SITE(81861)); t120640; }); });
(void)({ Value t120644 = q2_54185; ({ const Value t120643 = ({ Value t120642 = get(p_54186, NM(298), SITE(81862)); add(t120642, Value((std::sin(num(get(p_54186, NM(80), SITE(81863)))) * o_54187))); }); set(t120644, NM(32), t120643, SITE(81864)); t120643; }); });
(void)({ Value t120649 = q2_54185; ({ const double t120648 = Jmax(3.0, ({ double t120647 = ({ Value t120645 = get(q2_54185, NM(0), SITE(81865)); (num(t120645) - num(element(eye3_54168, 0.0))); }); Jhypot(t120647, ({ Value t120646 = get(q2_54185, NM(32), SITE(81866)); (num(t120646) - num(element(eye3_54168, 2.0))); })); })); set(t120649, NM(449), Value(t120648), SITE(81867)); t120648; }); });
(void)({ const Value t120650 = global(NM(2), SITE(81868)); ({ const Value t120651[] = {q2_54185, made(SHAPE(1448), {wide3_54179, up6_54180, down5_54181, paint4_54182, still11_54183})}; invoke(t120650, NM(542), SITE(81869), t120651, uint32_t(2)); }); });
({ const Value t120652 = q2_54185; const Value t120654 = get(t120652, NM(1151), SITE(81870)); const double t120655 = (num(t120654) + 1.0); set(t120652, NM(1151), Value(t120655), SITE(81871)); t120655; });
(void)({ Value t120658 = q2_54185; ({ const double t120657 = ({ double t120656 = (Jmax(num(up6_54180), num(wide3_54179)) / num(get(q2_54185, NM(449), SITE(81872)))); (t120656 * num(get(get(A3_54162, NM(726), SITE(81873)), NM(481), SITE(81874)))); }); set(t120658, NM(1724), Value(t120657), SITE(81875)); t120657; }); });
(void)({ const Value t120659 = l_54170; ({ const Value t120660[] = {q2_54185}; invoke(t120659, NM(5), SITE(81876), t120660, uint32_t(1)); }); });
return q2_54185;
}
// areca 55985
Value w8698(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54890 = c[0]; 
Value m3_54891 = listed({({ const Value t121688[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick_1577, undefined, t121688, uint32_t(6)); })});
{ double i_54893 = 0.0;
for (; (i_54893 < 7.0); (i_54893 = (i_54893 + 1.0))) {
{
double u_54894 = (i_54893 / 6.0); Value a2_54895 = ({ const Value t121690[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_54894)}; call(G.mix_25, undefined, t121690, uint32_t(3)); });
(void)({ const Value t121691 = m3_54891; ({ const Value t121692[] = {({ const Value t121693[] = {Value(0.0), Value(0.8), a2_54895, Value((0.17 + (0.03 * num(({ const Value t121694[] = {s2_54890, Value(i_54893)}; call(G.hash_28, undefined, t121694, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_1581, undefined, t121693, uint32_t(6)); })}; invoke(t121691, NM(5), SITE(82601), t121692, uint32_t(1)); }); });
}
} }
(void)({ const Value t121695 = m3_54891; ({ const Value t121696[] = {({ const Value t121697[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick_1577, undefined, t121697, uint32_t(5)); })}; invoke(t121695, NM(5), SITE(82602), t121696, uint32_t(1)); }); });
Value g_54892 = ({ const Value t121698[] = {m3_54891}; call(G.many_1576, undefined, t121698, uint32_t(1)); });
(void)({ const Value t121699 = element(m3_54891, 0.0); set(g_54892, NM(356), t121699, SITE(82603)); t121699; });
return g_54892;
}
// function 57258
Value w8760(const Call& c) { (void)c;     Value a2_55379 = c[0]; 
return listed({a2_55379, Value(5.8)});
}
// r 59341
Value f8942(double e_56564, double k_56565, double n3_56566) { Globals& G = *now_; 
return ({ const Value t125953[] = {Value((777.0 + n3_56566)), Value(e_56564), Value(k_56565)}; call(G.hash_28, undefined, t125953, uint32_t(3)); });
}
// W6 59408
Value f8948(double a2_56633, double b_56634, Value K_56611) { Globals& G = *now_; 
return ({ const Value t126033[] = {K_56611, Value(a2_56633), Value(b_56634)}; call(G.windows2_1653, undefined, t126033, uint32_t(3)); });
}
// fl 59951
Value f8957(double q2_56663, double n3_56661) { Globals& G = *now_; 
return made(SHAPE(1479), {Value((5.0 + double(i32((num(({ const Value t126061[] = {Value(n3_56661), Value(q2_56663)}; call(G.hash_28, undefined, t126061, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// low 61542
Value w9100(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57274 = c[0]; Value w_57275 = c[1]; Value h4_57276 = c[2]; Value sd_57277 = c[3]; 
double x_57278 = ((-num(w_57275)) / 2.0); Box* i_57279 = box(Value(0.0));
while (({ double t127105 = x_57278; (t127105 < ((num(w_57275) / 2.0) - 5.0)); })) {
{
double W6_57281 = ({ double t127107 = (7.0 + (7.0 * num(f9101(1.0, sd_57277, i_57279)))); Jmin(t127107, ({ double t127106 = (num(w_57275) / 2.0); (t127106 - x_57278); })); }); double hh_57282 = (num(h4_57276) * (0.4 + (0.6 * num(f9101(2.0, sd_57277, i_57279))))); Value st4_57283 = ({ Value t127108 = listed({element(G.STONE3_1809, 0.0), element(G.STONE3_1809, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t127108, double(i32((num(f9101(3.0, sd_57277, i_57279)) * 4.0)) | i32(0.0))); });
if (less(f9101(4.0, sd_57277, i_57279), Value(0.22), 0)) {
{
(void)({ const Value t127109 = B8_57274; ({ const Value t127110[] = {listed({listed({Value(x_57278), Value(0.0)}), listed({Value(x_57278), Value((hh_57282 * 0.3))}), listed({Value(x_57278), Value((hh_57282 * 0.8)), Value((x_57278 + (W6_57281 / 2.0))), Value((hh_57282 * 0.8))}), listed({Value((x_57278 + W6_57281)), Value((hh_57282 * 0.8)), Value((x_57278 + W6_57281)), Value((hh_57282 * 0.3))}), listed({Value((x_57278 + W6_57281)), Value(0.0)})}), st4_57283}; invoke(t127109, NM(129), SITE(85992), t127110, uint32_t(2)); }); });
(void)({ const Value t127111 = B8_57274; ({ const Value t127112[] = {Value((x_57278 + 1.0)), Value(((x_57278 + W6_57281) - 1.0)), Value(1.0), Value((hh_57282 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_57277, i_57279->v), Value(0.7)}; invoke(t127111, NM(1550), SITE(85993), t127112, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t127113 = B8_57274; ({ const Value t127114[] = {Value(x_57278), Value(0.0), Value(W6_57281), Value(hh_57282), st4_57283}; invoke(t127113, NM(259), SITE(85994), t127114, uint32_t(5)); }); });
(void)({ const Value t127115 = B8_57274; ({ const Value t127116[] = {Value((x_57278 + 0.6)), Value(((x_57278 + W6_57281) - 0.6)), Value(0.6), Value((hh_57282 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_57277, i_57279->v), Value(0.68)}; invoke(t127115, NM(1550), SITE(85995), t127116, uint32_t(10)); }); });
(void)({ const Value t127117 = B8_57274; ({ const Value t127118[] = {Value(x_57278), Value(hh_57282), Value(W6_57281), Value(1.6), add(sd_57277, i_57279->v)}; invoke(t127117, NM(25), SITE(85996), t127118, uint32_t(5)); }); });
}
}
(void)(x_57278 = (x_57278 + (W6_57281 + 0.4)));
(i_57279->v = Value((num(i_57279->v) + 1.0)));
}
}
return undefined;
}
// lawn 62202
Value w9182(const Call& c) { (void)c;     Value E2_57702 = c[0]; 
if (less(get(E2_57702, NM(900), SITE(86445)), Value(0.25), 0)) {
return undefined;
}
Value p_57703 = listed({TX(1160), TX(936), TX(1229), TX(1160), TX(6606)});
{ double k_57704 = 0.0;
for (; (k_57704 < 4.0); (k_57704 = (k_57704 + 1.0))) {
if (less(({ const Value t128094 = E2_57702; ({ const Value t128095[] = {Value((5.0 + k_57704))}; invoke(t128094, NM(313), SITE(86446), t128095, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t128096 = E2_57702; ({ const Value t128097[] = {Value((1.0 + k_57704)), Value(((-2.4) + (k_57704 * 1.5))), made(SHAPE(1502), {element(p_57703, Jmod((({ double t128098 = k_57704; (t128098 + Jmod(num(get(E2_57702, NM(302), SITE(86447))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_57704) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t128096, NM(886), SITE(86448), t128097, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 66101
Value w9387(const Call& c) { (void)c;   const double x_58578 = num(c.fn->held_()[0]); const double w_58580 = num(c.fn->held_()[1]); const double y_58579 = num(c.fn->held_()[2]); const double h4_58581 = num(c.fn->held_()[3]); const double k_58582 = num(c.fn->held_()[4]);  Value u_58583 = c[0]; 
return listed({listed({Value((x_58578 + (num(u_58583) * w_58580))), Value(((y_58579 - h4_58581) - ((num(u_58583) * k_58582) * 0.5)))}), listed({Value((x_58578 + (num(u_58583) * w_58580))), Value(((y_58579 + h4_58581) - ((num(u_58583) * k_58582) * 0.5)))})});
}
// bigflag 66400
Value w9413(const Call& c) { Globals& G = *now_; (void)c;     Value K_58795 = c[0]; Value q2_58796 = c[1]; Value T4_58797 = c[2]; 
Value P14_58798 = ({ const Value t130893[] = {K_58795, T4_58797}; call(G.small2_1993, undefined, t130893, uint32_t(2)); }); Value c2_58799 = ({ Value t130894 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t130894, Jmod(num(get(q2_58796, NM(302), SITE(88201))), 3.0)); });
(void)({ const Value t130895 = P14_58798; ({ const Value t130896[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t130895, NM(372), SITE(88202), t130896, uint32_t(3)); }); });
(void)({ const Value t130897 = P14_58798; ({ const Value t130898[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t130900 = ({ const Value t130899 = get(T4_58797, NM(74), SITE(88203)); truthy(t130899) ? t130899 : Value(function(w9414, "", 1, {K_58795}, 2)); }); ({ const Value t130901[] = {c2_58799}; call(t130900, undefined, t130901, uint32_t(1)); }); })}; invoke(t130897, NM(596), SITE(88204), t130898, uint32_t(2)); }); });
(void)({ const Value t130902 = P14_58798; ({ const Value t130903[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t130904 = K_58795; ({ const Value t130905[] = {G.WHITE17_1982, Value(0.9)}; invoke(t130904, NM(359), SITE(88205), t130905, uint32_t(2)); }); }), Value(false)}; invoke(t130902, NM(130), SITE(88206), t130903, uint32_t(5)); }); });
return undefined;
}
// ribs 66672
Value w9443(const Call& c) { Globals& G = *now_; (void)c;     Value B8_58918 = c[0]; Value col_58919 = c[1]; 
for (Walk t131218(listed({Value((-6.0)), Value(5.66)})); t131218.next();) { Value x_58920 = t131218.now();
{
(void)({ const Value t131219 = B8_58918; ({ const Value t131220[] = {x_58920, Value(0.0), Value(0.34), Value(G.H3_2023), col_58919, Value(0.3)}; invoke(t131219, NM(259), SITE(88447), t131220, uint32_t(6)); }); });
{ double y_58921 = 0.5;
for (; ({ double t131222 = y_58921; (t131222 < G.H3_2023); }); (void)(y_58921 = (y_58921 + 0.8))) {
(void)({ const Value t131223 = B8_58918; ({ const Value t131224[] = {add(x_58920, Value(0.17)), Value(y_58921), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t131223, NM(130), SITE(88448), t131224, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// rib 67848
Value f9613(Value p_59698, Value q2_59699, double wd_59700, Value col_59701, Value C3_59647, Value d_59626, Value L2_59628) { Globals& G = *now_; 
Value m3_59702 = listed({Value((num(({ Value t132583 = element(p_59698, 0.0); add(t132583, element(q2_59699, 0.0)); })) / 2.0)), Value((num(({ Value t132584 = element(p_59698, 1.0); add(t132584, element(q2_59699, 1.0)); })) / 2.0)), Value((num(({ Value t132585 = element(p_59698, 2.0); add(t132585, element(q2_59699, 2.0)); })) / 2.0))}); Value n3_59703 = f9608(f9606(m3_59702, listed({element(C3_59647, 0.0), Value(({ Value t132586 = element(C3_59647, 1.0); (num(t132586) - (num(get(d_59626, NM(543), SITE(89161))) * 0.4)); })), element(C3_59647, 2.0)}))); Value t_59704 = f9608(f9607(f9606(q2_59699, p_59698), n3_59703)); double h4_59705 = (wd_59700 / 2.0);
(void)f9614(t_59704, col_59701, L2_59628, p_59698, h4_59705, q2_59699);
(void)({ Value t132588 = f9610(n3_59703, t_59704, 0.001); f9614(t132588, ({ const Value t132587[] = {col_59701, Value(0.74)}; call(G.dim3_2061, undefined, t132587, uint32_t(2)); }), L2_59628, p_59698, h4_59705, q2_59699); });
return undefined;
}
// function 68090
Value w9699(const Call& c) { (void)c;   const Value o_60099 = c.fn->held_()[0]; const Value e_60108 = c.fn->held_()[1];  Value f3_60109 = c[0]; 
return add(({ const Value t133034[] = {f3_60109}; call(o_60099, undefined, t133034, uint32_t(1)); }), e_60108);
}
// hintOf 69494
Value w9802(const Call& c) { Globals& G = *now_; (void)c;     Value what_60592 = c[0]; 
return ({ const Value t133819 = element(G.HINT_1488, what_60592); truthy(t133819) ? t133819 : Value(object()); });
}
// clamp10 69882
Value w9819(const Call& c) { (void)c;     Value x_60593 = c[0]; Value t133820 = c[1]; if (t133820.undef()) t133820 = Value(0.0); Value a2_60594 = t133820; Value t133821 = c[2]; if (t133821.undef()) t133821 = Value(1.0); Value b_60595 = t133821; 
return (less(x_60593, a2_60594, 0) ? a2_60594 : (less(x_60593, b_60595, 1) ? b_60595 : x_60593));
}
// borgo 72880
Value w10141(const Call& c) { Globals& G = *now_; (void)c;     Value K_62592 = c[0]; Value i_62593 = c[1]; Value T4_62594 = c[2]; 
Value A3_62595 = (truthy(({ const Value t138015[] = {K_62592}; call(G.river3_2247, undefined, t138015, uint32_t(1)); })) ? ({ const Value t138014[] = {K_62592, i_62593, T4_62594, Value(12.0)}; call(G.across_2253, undefined, t138014, uint32_t(4)); }) : made(SHAPE(1614), {T4_62594}));
if (!truthy(A3_62595)) {
return undefined;
}
Value P14_62596 = ({ const Value t138016[] = {K_62592, get(A3_62595, NM(807), SITE(93802)), made(SHAPE(173), {Value((less(({ const Value t138017 = T4_62594; ({ const Value t138018[] = {Value(1.0)}; invoke(t138017, NM(313), SITE(93803), t138018, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2258, undefined, t138016, uint32_t(3)); }); double n3_62597 = (11.0 + double(i32((num(({ const Value t138019 = T4_62594; ({ const Value t138020[] = {Value(2.0)}; invoke(t138019, NM(313), SITE(93804), t138020, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_62598 = 3.0;
for (; (q2_62598 >= 0.0); (q2_62598 = (q2_62598 - 1.0))) {
{
double k_62599 = (n3_62597 - (q2_62598 * 2.0));
{ double e_62600 = 0.0;
for (; (e_62600 < k_62599); (e_62600 = (e_62600 + 1.0))) {
{
double a2_62601 = ({ double t138026 = ((e_62600 - (k_62599 / 2.0)) * 11.4); (t138026 + (5.0 * num(({ const Value t138023 = T4_62594; ({ const Value t138024[] = {Value(({ double t138025 = (q2_62598 * 20.0); (t138025 + e_62600); }))}; invoke(t138023, NM(313), SITE(93805), t138024, uint32_t(1)); }); })))); }); double b_62602 = ({ double t138029 = (q2_62598 * 8.5); (t138029 + (2.5 * num(({ const Value t138027 = T4_62594; ({ const Value t138028[] = {Value((40.0 + e_62600)), Value(q2_62598)}; invoke(t138027, NM(313), SITE(93806), t138028, uint32_t(2)); }); })))); });
if (less(({ const Value t138030 = T4_62594; ({ const Value t138031[] = {Value((60.0 + e_62600)), Value(q2_62598)}; invoke(t138030, NM(313), SITE(93807), t138031, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t138032[] = {P14_62596, Value((a2_62601 + 4.0)), Value(b_62602), Value(13.0), Value(double(i32(e_62600) & i32(3.0)))}; call(G.cypress_2256, undefined, t138032, uint32_t(5)); });
continue;
}
}
(void)({ const Value t138033[] = {P14_62596, Value(a2_62601), Value((b_62602 - (5.0 * double((q2_62598 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t138034 = T4_62594; ({ const Value t138035[] = {Value((80.0 + e_62600)), Value(q2_62598)}; invoke(t138034, NM(313), SITE(93808), t138035, uint32_t(2)); }); }))))), Value(({ double t138038 = (2.0 + double(i32((num(({ const Value t138036 = T4_62594; ({ const Value t138037[] = {Value((90.0 + e_62600)), Value(q2_62598)}; invoke(t138036, NM(313), SITE(93809), t138037, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t138038 + ((q2_62598 > 0.0) ? 1.0 : 0.0)); })), ({ Value t138040 = ({ Value t138039 = get(i_62593, NM(296), SITE(93810)); add(t138039, Value((e_62600 * 7.0))); }); add(t138040, Value((q2_62598 * 41.0))); }), made(SHAPE(1615), {Value(((q2_62598 == 0.0) && less(get(T4_62594, NM(361), SITE(93811)), Value(0.8), 1)))})}; call(G.casa_2259, undefined, t138033, uint32_t(7)); });
}
} }
if ((q2_62598 == 2.0)) {
(void)({ const Value t138041[] = {P14_62596, Value((6.0 + (20.0 * (num(({ const Value t138042 = T4_62594; ({ const Value t138043[] = {Value(4.0)}; invoke(t138042, NM(313), SITE(93812), t138043, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_62593, NM(296), SITE(93813)), Value(double(i32((num(({ const Value t138044 = T4_62594; ({ const Value t138045[] = {Value(5.0)}; invoke(t138044, NM(313), SITE(93814), t138045, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_2260, undefined, t138041, uint32_t(7)); });
}
}
} }
(void)({ const Value t138046 = P14_62596; ({ const Value t138047[] = {Value(((-n3_62597) * 6.0)), Value((-1.6)), Value((n3_62597 * 12.4)), Value(2.0), G.STONE5_2250}; invoke(t138046, NM(259), SITE(93815), t138047, uint32_t(5)); }); });
{ double e_62603 = 0.0;
for (; truthy(({ const bool t138049 = (e_62603 < 7.0); !t138049 ? Value(t138049) : get(A3_62595, NM(96), SITE(93816)); })); (e_62603 = (e_62603 + 1.0))) {
{
double a2_62604 = (((-n3_62597) * 5.6) + ((e_62603 * n3_62597) * 1.8));
(void)({ const Value t138050 = P14_62596; ({ const Value t138051[] = {listed({listed({Value(a2_62604), Value((-1.5))}), listed({Value((a2_62604 + 0.6)), Value((-2.6))}), listed({Value((a2_62604 + 5.0)), Value((-2.6))}), listed({Value((a2_62604 + 6.0)), Value((-1.4))})}), ({ Value t138052 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t138052, Jmod(e_62603, 3.0)); }), Value(false)}; invoke(t138050, NM(129), SITE(93817), t138051, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_62595, NM(96), SITE(93818)))) {
(void)({ const Value t138053[] = {K_62592, P14_62596, Value(((-n3_62597) * 6.0)), Value((n3_62597 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_351, undefined, t138053, uint32_t(6)); });
}
return undefined;
}
// hex3 73713
Value w10221(const Call& c) { (void)c;     Value s2_63139 = c[0]; 
return ({ const Value t139578 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t139579[] = {Value(function(w10222, "", 1, {s2_63139}, 2))}; invoke(t139578, NM(41), SITE(94788), t139579, uint32_t(1)); }); });
}
// function 73978
Value w10252(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_63259 = c.fn->held_()[0]; const Value soft9_63262 = c.fn->held_()[1]; const Value low9_63260 = c.fn->held_()[2]; const Value more7_63261 = c.fn->held_()[3];  Value X_63263 = c[0]; Value z_63264 = c[1]; Value base9_63265 = c[2]; Value k_63266 = c[3]; Value sd_63267 = c[4]; Value w_63268 = c[5]; 
Value B8_63269 = ({ const Value t139948[] = {w_63268, X_63263}; call(G.far2_388, undefined, t139948, uint32_t(2)); }); double R3_63270 = (0.5 + (0.5 * num(({ const Value t139949[] = {sd_63267, add(Value(1430.0), k_63266), Value((num(X_63263) / ((num(z_63264) * 0.9) + 400.0)))}; call(G.noise_29, undefined, t139949, uint32_t(3)); })))); Value q2_63271 = ({ const Value t139950[] = {sd_63267, add(Value(1440.0), k_63266), Value((num(X_63263) / ((num(z_63264) * 0.16) + 80.0)))}; call(G.noise_29, undefined, t139950, uint32_t(3)); });
if (less(z_63264, Value(62.0), 0)) {
return Value(({ Value t139952 = add(V3_63259, Value(1.6)); Jmax(num(t139952), ({ double t139951 = (num(base9_63265) - 1.4); (t139951 + (0.3 * num(q2_63271))); })); }));
}
if (less(z_63264, Value(78.0), 0)) {
return Value((less(B8_63269, Value(90.0), 0) ? ({ Value t139953 = add(V3_63259, Value(1.4)); Jmax(num(t139953), (num(base9_63265) - 2.0)); }) : ({ Value t139954 = add(V3_63259, Value(0.9)); Jmax(num(t139954), (num(base9_63265) - 3.4)); })));
}
double d_63272 = Jmax(0.0, ((num(z_63264) - Jmax(70.0, num(B8_63269))) - 20.0)); Value up6_63273 = ({ Value t139959 = ({ Value t139958 = ({ const Value t139955[] = {Value((num(base9_63265) - 1.5)), add(V3_63259, Value(3.0)), ({ const Value t139956[] = {B8_63269, Value(80.0), Value(200.0)}; call(G.ease_27, undefined, t139956, uint32_t(3)); })}; call(G.mix_25, undefined, t139955, uint32_t(3)); }); add(t139958, Value(({ double t139957 = (1.0 - std::exp(((-d_63272) / num(soft9_63262)))); (t139957 * num(add(low9_63260, Value((num(more7_63261) * R3_63270))))); }))); }); add(t139959, Value(((2.0 + (num(z_63264) * 0.003)) * num(q2_63271)))); });
return ({ const Value t139960[] = {Value((num(V3_63259) - 3.0)), up6_63273, ({ const Value t139961[] = {Value((num(z_63264) - num(B8_63269))), Value(((-12.0) - (num(z_63264) * 0.05))), Value((8.0 + (num(z_63264) * 0.05)))}; call(G.ease_27, undefined, t139961, uint32_t(3)); })}; call(G.mix_25, undefined, t139960, uint32_t(3)); });
}
// summer 74316
Value w10295(const Call& c) { Globals& G = *now_; (void)c;     Value e_63468 = c[0]; 
return ({ const bool t140322 = (less(get(e_63468, NM(446), SITE(95242)), Value(135.0), 1) && less(get(e_63468, NM(446), SITE(95243)), Value(265.0), 0)); !t140322 ? Value(t140322) : ({ const Value t140321[] = {e_63468}; call(G.day2_2323, undefined, t140321, uint32_t(1)); }); });
}
// r 74839
Value f10348(double a2_63673, double b_63674, double t_63669, double up6_63668) { 
return listed({Value(((0.5 + (a2_63673 * std::cos(t_63669))) - (b_63674 * std::sin(t_63669)))), Value(((up6_63668 + ((a2_63673 * std::sin(t_63669)) * 0.8)) + ((b_63674 * std::cos(t_63669)) * 0.8)))});
}
// yucca 75609
Value w10426(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64026 = c[0]; 
Value m3_64027 = Value(array());
{ double i_64028 = 0.0;
for (; (i_64028 < 13.0); (i_64028 = (i_64028 + 1.0))) {
{
double a2_64029 = ((-1.35) + ((2.7 * i_64028) / 12.0)); double L2_64030 = (0.5 + (0.16 * num(({ const Value t141417[] = {s2_64026, Value(i_64028)}; call(G.hash_28, undefined, t141417, uint32_t(2)); }))));
(void)({ const Value t141418 = m3_64027; ({ const Value t141419[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_64029) * L2_64030)), Value((0.06 + (std::cos(a2_64029) * L2_64030)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t141418, NM(5), SITE(95914), t141419, uint32_t(1)); }); });
}
} }
if (less(({ const Value t141420[] = {s2_64026, Value(40.0)}; call(G.hash_28, undefined, t141420, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t141421 = m3_64027; ({ const Value t141422[] = {({ const Value t141423[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick2_2377, undefined, t141423, uint32_t(6)); })}; invoke(t141421, NM(5), SITE(95915), t141422, uint32_t(1)); }); });
(void)({ const Value t141424 = m3_64027; ({ const Value t141425[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t141424, NM(5), SITE(95916), t141425, uint32_t(1)); }); });
}
}
return ({ const Value t141426[] = {m3_64027}; call(G.many2_2375, undefined, t141426, uint32_t(1)); });
}
// function 76524
Value w10479(const Call& c) { (void)c;   const Value c2_64350 = c.fn->held_()[0]; const Value P14_64353 = c.fn->held_()[1];  Value p_64359 = c[0]; Value e_64360 = c[1]; 
return ({ const Value t142576 = c2_64350; const Value t142577 = element(t142576, (truthy(e_64360) ? TX(56) : TX(57))); ({ const Value t142578[] = {({ const Value t142579 = P14_64353; ({ const Value t142580[] = {element(p_64359, 0.0)}; invoke(t142579, NM(300), SITE(96587), t142580, uint32_t(1)); }); }), ({ const Value t142581 = P14_64353; ({ const Value t142582[] = {element(p_64359, 1.0)}; invoke(t142581, NM(367), SITE(96588), t142582, uint32_t(1)); }); })}; call(t142577, t142576, t142578, uint32_t(2)); }); });
}
// lyingDog 76683
Value w10501(const Call& c) { Globals& G = *now_; (void)c;     Value K_64478 = c[0]; Value P14_64479 = c[1]; Value a2_64480 = c[2]; Value seed2_64481 = c[3]; 
Value col_64482 = ({ const Value t142960 = K_64478; ({ const Value t142961[] = {({ const Value t142962 = K_64478; ({ const Value t142963[] = {({ const Value t142964 = get(K_64478, NM(97), SITE(96875)); ({ const Value t142965[] = {({ Value t142966 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t142966, Jmod(num(seed2_64481), 3.0)); })}; invoke(t142964, NM(393), SITE(96876), t142965, uint32_t(1)); }); }), get(get(K_64478, NM(97), SITE(96877)), NM(287), SITE(96878)), Value(0.15)}; invoke(t142962, NM(360), SITE(96879), t142963, uint32_t(3)); }); })}; invoke(t142960, NM(359), SITE(96880), t142961, uint32_t(1)); }); }); double b_64483 = (0.01 * std::sin(num(add(Value((num(get(K_64478, NM(90), SITE(96881))) * 2.1)), seed2_64481)))); double up6_64484 = ((std::sin(num(add(Value((num(get(K_64478, NM(90), SITE(96882))) * 0.23)), seed2_64481))) > 0.72) ? 0.14 : 0.0); double tail3_64485 = (truthy(up6_64484) ? (0.05 * std::sin((num(get(K_64478, NM(90), SITE(96883))) * 14.0))) : 0.0);
(void)({ const Value t142967 = P14_64479; ({ const Value t142968[] = {listed({listed({listed({Value((num(a2_64480) - 0.4)), Value(0.09)}), listed({Value((num(a2_64480) - 0.62)), Value((0.05 + tail3_64485))}), listed({Value((num(a2_64480) - 0.72)), Value((0.1 + tail3_64485))})})}), col_64482, Value(Jmax(1.2, (0.05 * num(get(P14_64479, NM(361), SITE(96884))))))}; invoke(t142967, NM(372), SITE(96885), t142968, uint32_t(3)); }); });
(void)({ const Value t142969 = P14_64479; ({ const Value t142970[] = {listed({listed({Value((num(a2_64480) - 0.44)), Value(0.01)}), listed({Value((num(a2_64480) - 0.48)), Value(0.12)}), listed({Value((num(a2_64480) - 0.4)), Value(0.22)}), listed({Value((num(a2_64480) - 0.26)), Value((0.265 + b_64483))}), listed({Value((num(a2_64480) - 0.05)), Value((0.24 + b_64483))}), listed({add(a2_64480, Value(0.14)), Value((0.25 + b_64483))}), listed({add(a2_64480, Value(0.24)), Value(0.22)}), listed({add(a2_64480, Value(0.28)), Value(0.1)}), listed({add(a2_64480, Value(0.5)), Value(0.06)}), listed({add(a2_64480, Value(0.5)), Value(0.01)})}), col_64482}; invoke(t142969, NM(129), SITE(96886), t142970, uint32_t(2)); }); });
(void)({ const Value t142971 = P14_64479; ({ const Value t142972[] = {listed({listed({listed({Value((num(a2_64480) - 0.1)), Value(0.02)}), listed({Value((num(a2_64480) - 0.2)), Value(0.11)}), listed({Value((num(a2_64480) - 0.36)), Value(0.1)})})}), ({ const Value t142973 = K_64478; ({ const Value t142974[] = {G.BLACK13_2364, Value(0.3)}; invoke(t142973, NM(359), SITE(96887), t142974, uint32_t(2)); }); }), Value(0.9)}; invoke(t142971, NM(372), SITE(96888), t142972, uint32_t(3)); }); });
{
double h4_64486 = (up6_64484 * 0.9);
(void)({ const Value t142975 = P14_64479; ({ const Value t142976[] = {listed({listed({add(a2_64480, Value(0.14)), Value(0.2)}), listed({add(a2_64480, Value(0.17)), Value((0.3 + h4_64486))}), listed({add(a2_64480, Value(0.25)), Value((0.36 + h4_64486))}), listed({add(a2_64480, Value(0.35)), Value((0.35 + h4_64486))}), listed({add(a2_64480, Value(0.41)), Value((0.27 + h4_64486))}), listed({add(a2_64480, Value(0.55)), Value((0.24 + h4_64486))}), listed({add(a2_64480, Value(0.57)), Value((0.18 + h4_64486))}), listed({add(a2_64480, Value(0.52)), Value((0.14 + h4_64486))}), listed({add(a2_64480, Value(0.34)), Value((0.12 + h4_64486))}), listed({add(a2_64480, Value(0.24)), Value(0.1)})}), col_64482}; invoke(t142975, NM(129), SITE(96889), t142976, uint32_t(2)); }); });
(void)({ const Value t142977 = P14_64479; ({ const Value t142978[] = {listed({listed({add(a2_64480, Value(0.22)), Value((0.34 + h4_64486))}), listed({add(a2_64480, Value(0.16)), Value((0.2 + h4_64486))}), listed({add(a2_64480, Value(0.22)), Value((0.15 + h4_64486))}), listed({add(a2_64480, Value(0.28)), Value((0.3 + h4_64486))})}), ({ const Value t142979 = K_64478; ({ const Value t142980[] = {({ const Value t142981 = K_64478; ({ const Value t142982[] = {({ const Value t142983 = get(K_64478, NM(97), SITE(96890)); ({ const Value t142984[] = {({ Value t142985 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t142985, Jmod(num(seed2_64481), 3.0)); })}; invoke(t142983, NM(393), SITE(96891), t142984, uint32_t(1)); }); }), get(get(K_64478, NM(97), SITE(96892)), NM(287), SITE(96893)), Value(0.15)}; invoke(t142981, NM(360), SITE(96894), t142982, uint32_t(3)); }); })}; invoke(t142979, NM(359), SITE(96895), t142980, uint32_t(1)); }); }), Value(false)}; invoke(t142977, NM(129), SITE(96896), t142978, uint32_t(3)); }); });
(void)({ const Value t142986 = P14_64479; ({ const Value t142987[] = {add(a2_64480, Value(0.56)), Value((0.22 + h4_64486)), Value(0.022), ({ const Value t142988 = K_64478; ({ const Value t142989[] = {G.BLACK13_2364, Value(0.8)}; invoke(t142988, NM(359), SITE(96897), t142989, uint32_t(2)); }); })}; invoke(t142986, NM(130), SITE(96898), t142987, uint32_t(4)); }); });
(void)({ const Value t142990 = P14_64479; ({ const Value t142991[] = {listed({listed({listed({add(a2_64480, Value(0.37)), Value((0.27 + h4_64486))}), listed({add(a2_64480, Value(0.41)), Value((0.265 + h4_64486))})})}), ({ const Value t142992 = K_64478; ({ const Value t142993[] = {G.BLACK13_2364, Value(0.6)}; invoke(t142992, NM(359), SITE(96899), t142993, uint32_t(2)); }); }), Value(0.9)}; invoke(t142990, NM(372), SITE(96900), t142991, uint32_t(3)); }); });
}
return undefined;
}
// vultures 76753
Value w10515(const Call& c) { Globals& G = *now_; (void)c;     Value K_64543 = c[0]; Value q2_64544 = c[1]; Value T4_64545 = c[2]; 
Value P14_64546 = ({ const Value t143101[] = {K_64543, q2_64544, T4_64545}; call(G.straight_2405, undefined, t143101, uint32_t(3)); });
(void)({ const Value t143102 = P14_64546; ({ const Value t143103[] = {({ const Value t143104 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t143105[] = {Value(function(w10516, "", 1, {}, 2))}; invoke(t143104, NM(41), SITE(96978), t143105, uint32_t(1)); }); }), ({ const Value t143106 = T4_64545; ({ const Value t143107[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t143106, NM(74), SITE(96979), t143107, uint32_t(1)); }); }), Value(1.3)}; invoke(t143102, NM(372), SITE(96980), t143103, uint32_t(3)); }); });
(void)({ const Value t143108 = P14_64546; ({ const Value t143109[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t143110 = T4_64545; ({ const Value t143111[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t143110, NM(74), SITE(96981), t143111, uint32_t(1)); }); })}; invoke(t143108, NM(129), SITE(96982), t143109, uint32_t(2)); }); });
bool near__64547 = ((std::fabs(({ Value t143112 = get(q2_64544, NM(283), SITE(96983)); (num(t143112) - num(get(K_64543, NM(283), SITE(96984)))); })) < 45.0) && less(get(K_64543, NM(321), SITE(96985)), Value(9.0), 1)); double n3_64548 = (3.0 + double(i32((num(({ const Value t143113 = T4_64545; ({ const Value t143114[] = {Value(1.0)}; invoke(t143113, NM(313), SITE(96986), t143114, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_64550 = 0.0;
for (; (j_64550 < n3_64548); (j_64550 = (j_64550 + 1.0))) {
{
double a2_64551 = ({ double t143118 = ((-2.2) + (j_64550 * 1.5)); (t143118 + (0.6 * num(({ const Value t143116 = T4_64545; ({ const Value t143117[] = {Value((10.0 + j_64550))}; invoke(t143116, NM(313), SITE(96987), t143117, uint32_t(1)); }); })))); }); double fly3_64552 = (near__64547 ? 1.0 : 0.0);
if (truthy(fly3_64552)) {
{
double u_64553 = Jmod(({ double t143119 = (num(get(K_64543, NM(90), SITE(96988))) * 0.5); (t143119 + (j_64550 * 0.3)); }), 1.0);
(void)({ const Value t143120 = get(K_64543, NM(127), SITE(96989)); invoke(t143120, NM(148), SITE(96990), nullptr, uint32_t(0)); });
(void)({ const Value t143121 = K_64543; ({ const Value t143122[] = {get(K_64543, NM(127), SITE(96991)), ({ const Value t143123 = P14_64546; ({ const Value t143124[] = {Value((a2_64551 * 1.6))}; invoke(t143123, NM(300), SITE(96992), t143124, uint32_t(1)); }); }), ({ const Value t143125 = P14_64546; ({ const Value t143126[] = {Value(((2.2 + j_64550) + (2.0 * u_64553)))}; invoke(t143125, NM(367), SITE(96993), t143126, uint32_t(1)); }); }), Value((0.95 * num(get(T4_64545, NM(361), SITE(96994))))), Value(({ double t143127 = (num(get(K_64543, NM(90), SITE(96995))) * 15.0); (t143127 + j_64550); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t143121, NM(1458), SITE(96996), t143122, uint32_t(8)); }); });
(void)({ Value t143131 = get(K_64543, NM(127), SITE(96998)); ({ const Value t143130 = ({ const Value t143128 = K_64543; ({ const Value t143129[] = {G.BLACK13_2364, Value(0.9)}; invoke(t143128, NM(359), SITE(96997), t143129, uint32_t(2)); }); }); set(t143131, NM(146), t143130, SITE(96999)); t143130; }); });
(void)({ Value t143133 = get(K_64543, NM(127), SITE(97001)); ({ const double t143132 = Jmax(1.6, (0.16 * num(get(T4_64545, NM(361), SITE(97000))))); set(t143133, NM(147), Value(t143132), SITE(97002)); t143132; }); });
(void)({ const Value t143134 = get(K_64543, NM(127), SITE(97003)); invoke(t143134, NM(150), SITE(97004), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t143135 = K_64543; ({ const Value t143136[] = {TX(893), add(get(q2_64544, NM(283), SITE(97005)), Value(a2_64551)), Value((num(get(q2_64544, NM(298), SITE(97006))) - 0.5)), made(SHAPE(1652), {Value((truthy(double(i32(j_64550) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t143137 = (num(get(K_64543, NM(90), SITE(97007))) * 1.2); (t143137 + (j_64550 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(6949), ({ const Value t143138 = K_64543; ({ const Value t143139[] = {({ const Value t143140 = get(K_64543, NM(97), SITE(97008)); ({ const Value t143141[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t143140, NM(393), SITE(97009), t143141, uint32_t(1)); }); })}; invoke(t143138, NM(359), SITE(97010), t143139, uint32_t(1)); }); })})}; invoke(t143135, NM(923), SITE(97011), t143136, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// ridge2 78606
Value w10661(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65124 = c[0]; Value k_65125 = c[1]; Value x_65126 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t144274[] = {sd_65124, k_65125, x_65126}; call(G.noise_29, undefined, t144274, uint32_t(3)); })))));
}
// function 79028
Value w10683(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65188 = c.fn->held_()[0]; const Value i_65189 = c.fn->held_()[1]; const Value z_65190 = c.fn->held_()[2];  const Value t144358 = listOf(c[0]); Value d_65192 = element(t144358, 0.0); Value o_65193 = element(t144358, 1.0); Value e_65194 = c[1]; 
if (equal(get(o_65193, NM(94), SITE(97749)), TX(877))) {
(void)({ const Value t144359[] = {K_65188, add(get(i_65189, NM(283), SITE(97750)), d_65192), z_65190, ({ const Value t144360 = get(o_65193, NM(121), SITE(97751)); truthy(t144360) ? t144360 : Value(1.0); }), add(get(i_65189, NM(296), SITE(97752)), e_65194)}; call(G.chair_2531, undefined, t144359, uint32_t(5)); });
}
(void)({ const Value t144361 = K_65188; ({ const Value t144362[] = {add(get(i_65189, NM(283), SITE(97753)), d_65192), z_65190, ({ Obj* t144363 = object(2); copyInto(t144363, ({ const Value t144364 = K_65188; ({ const Value t144365[] = {({ Value t144366 = get(i_65189, NM(296), SITE(97754)); add(t144366, Value((num(e_65194) * 7.0))); })}; invoke(t144364, NM(466), SITE(97755), t144365, uint32_t(1)); }); })); copyInto(t144363, o_65193); Value{t144363}; })}; invoke(t144361, NM(312), SITE(97756), t144362, uint32_t(3)); }); });
return undefined;
}
// smelter 80181
Value w10793(const Call& c) { Globals& G = *now_; (void)c;     Value K_65921 = c[0]; Value i_65922 = c[1]; Value T4_65923 = c[2]; 
Value g_65924 = ({ const Value t146403 = K_65921; ({ const Value t146404[] = {Value(0.62), get(T4_65923, NM(361), SITE(98984))}; invoke(t146403, NM(492), SITE(98985), t146404, uint32_t(2)); }); }); Value P14_65925 = ({ const Value t146405[] = {K_65921, T4_65923, made(SHAPE(1196), {g_65924, Value((less(({ const Value t146406 = T4_65923; ({ const Value t146407[] = {Value(1.0)}; invoke(t146406, NM(313), SITE(98986), t146407, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t146405, uint32_t(3)); });
(void)({ const Value t146408 = P14_65925; ({ const Value t146409[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t146408, NM(129), SITE(98987), t146409, uint32_t(2)); }); });
(void)({ const Value t146410 = P14_65925; ({ const Value t146411[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t146410, NM(381), SITE(98988), t146411, uint32_t(6)); }); });
for (Walk t146412(listed({Value(104.0), Value(122.0), Value(138.0)})); t146412.next();) { Value b_65926 = t146412.now();
(void)({ const Value t146413 = P14_65925; ({ const Value t146414[] = {listed({listed({listed({Value((45.4 + ((num(b_65926) - 104.0) * 0.02))), b_65926}), listed({Value(55.0), b_65926})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P14_65925, NM(361), SITE(98989))))))}; invoke(t146413, NM(372), SITE(98990), t146414, uint32_t(3)); }); });
}
(void)({ const Value t146415 = P14_65925; ({ const Value t146416[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t146415, NM(383), SITE(98991), t146416, uint32_t(4)); }); });
(void)({ const Value t146417 = P14_65925; ({ const Value t146418[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t146417, NM(383), SITE(98992), t146418, uint32_t(4)); }); });
(void)({ const Value t146419 = P14_65925; ({ const Value t146420[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t146419, NM(386), SITE(98993), t146420, uint32_t(7)); }); });
for (Walk t146421(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2515}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN2_2516}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2515})})); t146421.next();) { const Value t146422 = listOf(t146421.now()); Value a2_65927 = element(t146422, 0.0); Value w_65928 = element(t146422, 1.0); Value h4_65929 = element(t146422, 2.0); Value q2_65930 = element(t146422, 3.0);
{
(void)({ const Value t146423 = P14_65925; ({ const Value t146424[] = {a2_65927, Value((-10.0)), w_65928, add(h4_65929, Value(10.0)), q2_65930}; invoke(t146423, NM(259), SITE(98994), t146424, uint32_t(5)); }); });
(void)({ const Value t146425 = P14_65925; ({ const Value t146426[] = {listed({listed({Value((num(a2_65927) - 1.0)), h4_65929}), listed({add(a2_65927, Value((num(w_65928) / 2.0))), add(h4_65929, Value((num(w_65928) * 0.16)))}), listed({add(add(a2_65927, w_65928), Value(1.0)), h4_65929})}), ({ const Value t146427 = q2_65930; ({ const Value t146428[] = {Value(function(w10794, "", 1, {}, 2))}; invoke(t146427, NM(41), SITE(98995), t146428, uint32_t(1)); }); })}; invoke(t146425, NM(129), SITE(98996), t146426, uint32_t(2)); }); });
(void)({ const Value t146429 = P14_65925; ({ const Value t146430[] = {add(a2_65927, Value((num(w_65928) * 0.7))), Value(0.0), Value((num(w_65928) * 0.3)), h4_65929, Value(0.14)}; invoke(t146429, NM(377), SITE(98997), t146430, uint32_t(5)); }); });
(void)({ const Value t146431 = P14_65925; ({ const Value t146432[] = {add(a2_65927, Value(2.0)), Value((num(h4_65929) * 0.4)), Value(double(i32((num(w_65928) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_65929) * 0.24)), Value(2.6), Value(2.4), add(get(i_65922, NM(296), SITE(98998)), a2_65927), made(SHAPE(532), {Value(0.9)})}; invoke(t146431, NM(380), SITE(98999), t146432, uint32_t(10)); }); });
}
}
(void)({ const Value t146433 = P14_65925; ({ const Value t146434[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t146433, NM(382), SITE(99000), t146434, uint32_t(5)); }); });
{ double e_65932 = 0.0;
for (; (e_65932 < 7.0); (e_65932 = (e_65932 + 1.0))) {
(void)({ const Value t146436 = P14_65925; ({ const Value t146437[] = {Value(((-34.0) + (e_65932 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t146436, NM(383), SITE(99001), t146437, uint32_t(4)); }); });
} }
(void)({ const Value t146438 = P14_65925; ({ const Value t146439[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t146438, NM(385), SITE(99002), t146439, uint32_t(5)); }); });
return undefined;
}
// saltcamp 80642
Value w10853(const Call& c) { Globals& G = *now_; (void)c;     Value K_66263 = c[0]; Value q2_66264 = c[1]; Value T4_66265 = c[2]; 
Value P14_66266 = f228(K_66263, T4_66265, undefined);
(void)({ const Value t147274[] = {P14_66266, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_2546, undefined, t147274, uint32_t(5)); });
(void)({ const Value t147275[] = {P14_66266, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_2546, undefined, t147275, uint32_t(5)); });
(void)({ const Value t147276[] = {K_66263, q2_66264, Value(8.0), TX(449), Value(7.0), TX(7257), Value((-1.0))}; call(G.lying_2542, undefined, t147276, uint32_t(7)); });
if (truthy(({ const Value t147277[] = {K_66263}; call(G.out4_2534, undefined, t147277, uint32_t(1)); }))) {
{
(void)({ const Value t147278[] = {K_66263, q2_66264, Value((-1.2)), made(SHAPE(7), {TX(877), Value(1.0)})}; call(G.one4_2537, undefined, t147278, uint32_t(4)); });
(void)({ const Value t147279[] = {K_66263, q2_66264, Value(3.8), made(SHAPE(200), {TX(638), Value((-1.0))}), Value(1.0)}; call(G.one4_2537, undefined, t147279, uint32_t(5)); });
}
}
if (less(get(get(K_66263, NM(97), SITE(99530)), NM(79), SITE(99531)), Value(0.3), 1)) {
(void)({ const Value t147280 = P14_66266; ({ const Value t147281[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM2_340, Value(0.5)}; invoke(t147280, NM(385), SITE(99532), t147281, uint32_t(5)); }); });
}
return undefined;
}
// slottour 80768
Value w10865(const Call& c) { Globals& G = *now_; (void)c;     Value K_66332 = c[0]; Value q2_66333 = c[1]; Value T4_66334 = c[2]; 
(void)({ const Value t147449[] = {K_66332, q2_66333, Value(0.0), TX(1297), Value(5.6), TX(6977)}; call(G.lying_2542, undefined, t147449, uint32_t(6)); });
if (!truthy(({ const Value t147450[] = {K_66332}; call(G.out4_2534, undefined, t147450, uint32_t(1)); }))) {
return undefined;
}
{ double e_66335 = 0.0;
for (; (e_66335 < 6.0); (e_66335 = (e_66335 + 1.0))) {
(void)({ const Value t147452[] = {K_66332, q2_66333, Value((4.0 + (e_66335 * 0.95))), made(SHAPE(1683), {Value((truthy(e_66335) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_66335) & i32(1.0))) ? 2.0 : 1.0)), ((e_66335 == 2.0) ? TX(639) : ((e_66335 == 4.0) ? TX(228) : ({ 0.0; undefined; }))), Value(((e_66335 == 5.0) ? 0.7 : 1.0))}), Value(e_66335)}; call(G.one4_2537, undefined, t147452, uint32_t(5)); });
} }
return undefined;
}
// snowboarders 81293
Value w10923(const Call& c) { Globals& G = *now_; (void)c;     Value K_66646 = c[0]; Value q2_66647 = c[1]; Value T4_66648 = c[2]; 
Value P14_66649 = f228(K_66646, T4_66648, undefined);
(void)({ const Value t148225[] = {K_66646, q2_66647, Value((-5.0)), TX(1763), Value(4.8), ({ Value t148226 = G.PAINT2_2541; element(t148226, Jmod((std::fabs(num(get(q2_66647, NM(302), SITE(100121)))) + 3.0), 7.0)); })}; call(G.lying_2542, undefined, t148225, uint32_t(6)); });
{ double e_66650 = 0.0;
for (; (e_66650 < 3.0); (e_66650 = (e_66650 + 1.0))) {
{
(void)({ const Value t148228[] = {K_66646, q2_66647, Value((e_66650 * 1.6)), made(SHAPE(1624), {Value((truthy(double(i32(e_66650) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t148229 = listed({TX(7308), TX(6289), TX(7309)}); element(t148229, e_66650); })}), Value(e_66650)}; call(G.one4_2537, undefined, t148228, uint32_t(5)); });
(void)({ const Value t148230 = P14_66649; ({ const Value t148231[] = {Value(((e_66650 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t148232 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t148232, e_66650); })}; invoke(t148230, NM(259), SITE(100122), t148231, uint32_t(5)); }); });
}
} }
return undefined;
}
// swather 81537
Value w10953(const Call& c) { Globals& G = *now_; (void)c;     Value K_66807 = c[0]; Value q2_66808 = c[1]; Value T4_66809 = c[2]; 
Value g_66810 = ({ const Value t148599[] = {K_66807, Value(150.0), Value(1.9), Value((num(({ const Value t148600 = T4_66809; ({ const Value t148601[] = {Value(1.0)}; invoke(t148600, NM(313), SITE(100352), t148601, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t148599, uint32_t(4)); }); Value d_66811 = ({ const Value t148602 = get(g_66810, NM(121), SITE(100353)); truthy(t148602) ? t148602 : Value(1.0); }); Value X_66812 = ({ Value t148603 = get(q2_66808, NM(283), SITE(100354)); add(t148603, get(g_66810, NM(0), SITE(100355))); }); const Value t148606 = listOf(({ const Value t148604 = T4_66809; ({ const Value t148605[] = {X_66812}; invoke(t148604, NM(6), SITE(100356), t148605, uint32_t(1)); }); })); Value x_66813 = element(t148606, 0.0); Value y_66814 = element(t148606, 1.0); Value P14_66815 = ({ Value t148608 = ({ Obj* t148607 = object(3); copyInto(t148607, T4_66809); t148607->put(NM(0), x_66813); t148607->put(NM(33), y_66814); Value{t148607}; }); f228(K_66807, t148608, made(SHAPE(173), {d_66811})); });
(void)({ const Value t148609 = T4_66809; ({ const Value t148610[] = {x_66813, y_66814, Value(3.0)}; invoke(t148609, NM(82), SITE(100357), t148610, uint32_t(3)); }); });
(void)({ const Value t148611 = P14_66815; ({ const Value t148612[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t148611, NM(259), SITE(100358), t148612, uint32_t(5)); }); });
(void)({ const Value t148613 = P14_66815; ({ const Value t148614[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t148613, NM(259), SITE(100359), t148614, uint32_t(5)); }); });
(void)({ const Value t148615 = P14_66815; ({ const Value t148616[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t148615, NM(259), SITE(100360), t148616, uint32_t(5)); }); });
(void)({ const Value t148617 = P14_66815; ({ const Value t148618[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t148617, NM(130), SITE(100361), t148618, uint32_t(4)); }); });
(void)({ const Value t148619 = P14_66815; ({ const Value t148620[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t148619, NM(130), SITE(100362), t148620, uint32_t(4)); }); });
(void)({ const Value t148621 = P14_66815; ({ const Value t148622[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t148621, NM(259), SITE(100363), t148622, uint32_t(5)); }); });
double w_66816 = (num(get(K_66807, NM(90), SITE(100364))) * 3.0);
(void)({ const Value t148623 = P14_66815; ({ const Value t148624[] = {({ const Value t148625 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t148626[] = {Value(function(w10954, "", 1, {Value(w_66816)}, 2))}; invoke(t148625, NM(41), SITE(100365), t148626, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t148623, NM(372), SITE(100366), t148624, uint32_t(3)); }); });
return undefined;
}
// tractorold 81619
Value w10963(const Call& c) { (void)c;     Value K_66866 = c[0]; Value q2_66867 = c[1]; Value T4_66868 = c[2]; 
Value P14_66869 = f228(K_66866, T4_66868, made(SHAPE(173), {Value((less(({ const Value t148740 = T4_66868; ({ const Value t148741[] = {Value(1.0)}; invoke(t148740, NM(313), SITE(100434), t148741, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_66870 = ({ Value t148742 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t148742, Jmod(std::fabs(num(get(q2_66867, NM(302), SITE(100435)))), 3.0)); });
(void)({ const Value t148743 = T4_66868; ({ const Value t148744[] = {get(T4_66868, NM(0), SITE(100436)), get(T4_66868, NM(33), SITE(100437)), Value(1.8)}; invoke(t148743, NM(82), SITE(100438), t148744, uint32_t(3)); }); });
(void)({ const Value t148745 = P14_66869; ({ const Value t148746[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_66870}; invoke(t148745, NM(259), SITE(100439), t148746, uint32_t(5)); }); });
(void)({ const Value t148747 = P14_66869; ({ const Value t148748[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P14_66869, NM(365), SITE(100440)), Value(1.6)}; invoke(t148747, NM(372), SITE(100441), t148748, uint32_t(3)); }); });
(void)({ const Value t148749 = P14_66869; ({ const Value t148750[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P14_66869, NM(365), SITE(100442)), Value(2.2)}; invoke(t148749, NM(372), SITE(100443), t148750, uint32_t(3)); }); });
(void)({ const Value t148751 = P14_66869; ({ const Value t148752[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_66870}; invoke(t148751, NM(259), SITE(100444), t148752, uint32_t(5)); }); });
(void)({ const Value t148753 = P14_66869; ({ const Value t148754[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t148753, NM(130), SITE(100445), t148754, uint32_t(4)); }); });
(void)({ const Value t148755 = P14_66869; ({ const Value t148756[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_66870}; invoke(t148755, NM(130), SITE(100446), t148756, uint32_t(4)); }); });
(void)({ const Value t148757 = P14_66869; ({ const Value t148758[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t148757, NM(130), SITE(100447), t148758, uint32_t(4)); }); });
(void)({ const Value t148759 = P14_66869; ({ const Value t148760[] = {Value(1.3), Value(0.42), Value(0.2), c2_66870}; invoke(t148759, NM(130), SITE(100448), t148760, uint32_t(4)); }); });
return undefined;
}
// ring 81787
Value w10988(const Call& c) { (void)c;     Value n3_66997 = c[0]; Value f3_66998 = c[1]; 
return ({ const Value t149027 = global(NM(319), SITE(100637)); ({ const Value t149028[] = {made(SHAPE(14), {add(n3_66997, Value(1.0))}), Value(function(w10989, "", 2, {f3_66998, n3_66997}, 2))}; invoke(t149027, NM(320), SITE(100638), t149028, uint32_t(2)); }); });
}
// neonyard 82152
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value K_67206 = c[0]; Value i_67207 = c[1]; Value T4_67208 = c[2]; 
Value P14_67209 = ({ const Value t149713[] = {K_67206, T4_67208}; call(G.kit4_2553, undefined, t149713, uint32_t(2)); }); Value d_67210 = get(get(K_67206, NM(97), SITE(101028)), NM(79), SITE(101029));
(void)({ const Value t149714 = P14_67209; ({ const Value t149715[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t149714, NM(129), SITE(101030), t149715, uint32_t(3)); }); });

(void)f11013(TX(7356), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_67206, P14_67209, d_67210);
(void)f11013(TX(2001), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_67206, P14_67209, d_67210);
(void)({ const Value t149716 = P14_67209; ({ const Value t149717[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t149716, NM(372), SITE(101031), t149717, uint32_t(3)); }); });
(void)({ const Value t149718 = P14_67209; ({ const Value t149719[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t149718, NM(129), SITE(101032), t149719, uint32_t(2)); }); });
(void)({ const Value t149720[] = {K_67206, P14_67209, TX(7357), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON3_2366, NM(1654), SITE(101033)), ({ const Value t149721[] = {K_67206, Value(3.0)}; call(G.flick_2373, undefined, t149721, uint32_t(2)); })}; call(G.word2_2560, undefined, t149720, uint32_t(8)); });
Value st4_67212 = ({ const Value t149722[] = {Value(16.0), Value(function(w11014, "", 1, {}, 2))}; call(G.ring_2562, undefined, t149722, uint32_t(2)); });
(void)({ const Value t149723 = P14_67209; ({ const Value t149724[] = {st4_67212, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t149723, NM(129), SITE(101034), t149724, uint32_t(2)); }); });
(void)({ const Value t149725[] = {K_67206, P14_67209, listed({st4_67212}), get(G.NEON3_2366, NM(873), SITE(101035)), Value(1.4)}; call(G.tube5_2371, undefined, t149725, uint32_t(5)); });
(void)f11013(TX(7358), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_67206, P14_67209, d_67210);
(void)({ const Value t149726 = P14_67209; ({ const Value t149727[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t149726, NM(129), SITE(101036), t149727, uint32_t(2)); }); });
(void)({ const Value t149728 = P14_67209; ({ const Value t149729[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t149728, NM(129), SITE(101037), t149729, uint32_t(2)); }); });
(void)({ const Value t149730[] = {K_67206, P14_67209, TX(1996), Value(18.2), Value(3.6), Value(1.9), get(G.NEON3_2366, NM(278), SITE(101038)), ({ const Value t149731[] = {K_67206, Value(9.0)}; call(G.flick_2373, undefined, t149731, uint32_t(2)); })}; call(G.word2_2560, undefined, t149730, uint32_t(8)); });
(void)({ const Value t149732 = P14_67209; ({ const Value t149733[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t149732, NM(372), SITE(101039), t149733, uint32_t(3)); }); });
(void)({ const Value t149734 = P14_67209; ({ const Value t149735[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t149734, NM(129), SITE(101040), t149735, uint32_t(2)); }); });
{ double e_67224 = 0.0;
for (; (e_67224 < 8.0); (e_67224 = (e_67224 + 1.0))) {
(void)({ const Value t149737 = P14_67209; ({ const Value t149738[] = {Value((23.8 + (e_67224 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_67224 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t149739 = (num(get(K_67206, NM(90), SITE(101041))) * 2.6); (t149739 - e_67224); })))))}; invoke(t149737, NM(383), SITE(101042), t149738, uint32_t(5)); }); });
} }
(void)({ const Value t149740 = P14_67209; ({ const Value t149741[] = {({ Arr* t149742 = array(2); t149742->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t149742, ({ const Value t149743 = global(NM(319), SITE(101043)); ({ const Value t149744[] = {made(SHAPE(14), {Value(17.0)}), Value(function(w11015, "", 2, {}, 2))}; invoke(t149743, NM(320), SITE(101044), t149744, uint32_t(2)); }); })); Value{t149742}; }), ({ const Value t149745 = K_67206; ({ const Value t149746[] = {get(get(K_67206, NM(97), SITE(101045)), NM(92), SITE(101046)), Value(0.4)}; invoke(t149745, NM(359), SITE(101047), t149746, uint32_t(2)); }); }), Value(0.8)}; invoke(t149740, NM(372), SITE(101048), t149741, uint32_t(3)); }); });
(void)({ const Value t149747[] = {K_67206, i_67207, Value((num(get(i_67207, NM(298), SITE(101049))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(177), {Value(1.0), TX(639)})}), listed({Value((-4.6)), made(SHAPE(1209), {Value((-1.0)), TX(970)})}), listed({Value(9.0), made(SHAPE(173), {Value(1.0)})})})}; call(G.people4_2556, undefined, t149747, uint32_t(4)); });
return undefined;
}
// umbrella4 83081
Value w11066(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67460 = c[0]; 
double lean4_67462 = (0.12 * (num(f11067(1.0, s2_67460)) - 0.5)); Value L2_67463 = Value(array()); Value W6_67464 = listed({({ const Value t150246[] = {Value(0.0), Value(0.0), Value((lean4_67462 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick3_2588, undefined, t150246, uint32_t(6)); })}); double n3_67465 = (3.0 + double(i32((num(f11067(2.0, s2_67460)) * 2.6)) | i32(0.0))); double y02_67466 = (0.74 + (0.06 * num(f11067(3.0, s2_67460))));
{ double i_67468 = 0.0;
for (; (i_67468 < n3_67465); (i_67468 = (i_67468 + 1.0))) {
{
double u_67469 = ((n3_67465 > 1.0) ? (((i_67468 / (n3_67465 - 1.0)) * 2.0) - 1.0) : 0.0); double x_67470 = (lean4_67462 + (u_67469 * (0.46 + (0.14 * num(f11067(4.0, s2_67460)))))); double y_67471 = ((y02_67466 - ((0.05 * u_67469) * u_67469)) + (0.06 * num(f11067((10.0 + i_67468), s2_67460))));
(void)({ const Value t150248 = W6_67464; ({ const Value t150249[] = {({ const Value t150250[] = {Value((lean4_67462 * 0.6)), Value(0.33), Value((x_67470 * 0.55)), Value((y02_67466 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick3_2588, undefined, t150250, uint32_t(6)); }), ({ const Value t150251[] = {Value((x_67470 * 0.55)), Value((y02_67466 - 0.16)), Value(x_67470), Value((y_67471 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick3_2588, undefined, t150251, uint32_t(6)); })}; invoke(t150248, NM(5), SITE(101362), t150249, uint32_t(2)); }); });
(void)({ const Value t150252 = L2_67463; ({ const Value t150253[] = {({ const Value t150254[] = {Value(({ double t150255 = (num(s2_67460) * 9.0); (t150255 + i_67468); })), Value(x_67470), Value(y_67471), Value((0.27 + (0.12 * num(f11067((20.0 + i_67468), s2_67460))))), Value((0.13 + (0.07 * num(f11067((30.0 + i_67468), s2_67460)))))}; call(G.cushion_2590, undefined, t150254, uint32_t(5)); })}; invoke(t150252, NM(5), SITE(101363), t150253, uint32_t(1)); }); });
}
} }
(void)({ const Value t150256 = L2_67463; ({ const Value t150257[] = {({ const Value t150258[] = {Value(((num(s2_67460) * 9.0) + 8.0)), Value(lean4_67462), Value((y02_67466 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_2590, undefined, t150258, uint32_t(5)); })}; invoke(t150256, NM(5), SITE(101364), t150257, uint32_t(1)); }); });
return ({ const Value t150259[] = {({ const Value t150260[] = {L2_67463, W6_67464}; call(G.many3_2587, undefined, t150260, uint32_t(2)); }), G.flat3_2592}; call(G.far4_2591, undefined, t150259, uint32_t(2)); });
}
// smoke2 83373
Value w11127(const Call& c) { Globals& G = *now_; (void)c;     Value K_67695 = c[0]; Value P14_67696 = c[1]; Value x_67697 = c[2]; Value y_67698 = c[3]; Value t150551 = c[4]; if (t150551.undef()) t150551 = Value(9.0); Value tall_67699 = t150551; Value t150552 = c[5]; if (t150552.undef()) t150552 = Value(0.22); Value a0_67700 = t150552; 
const Value t150553 = K_67695; needObject(t150553); Value c2_67701 = get(t150553, NM(127), SITE(101435)); double w_67702 = ((-num(get(get(K_67695, NM(309), SITE(101436)), NM(398), SITE(101437)))) * 0.25);
{ double j_67703 = 0.0;
for (; (j_67703 < 9.0); (j_67703 = (j_67703 + 1.0))) {
{
Value u_67704 = ({ Value t150555 = get(K_67695, NM(90), SITE(101438)); f22(t150555, 0.09, j_67703, Value(9.0), undefined); });
(void)({ Value t150566 = ({ const Value t150556 = P14_67696; ({ const Value t150557[] = {({ Value t150559 = add(x_67697, Value((((w_67702 * num(u_67704)) * num(u_67704)) * 2.0))); add(t150559, Value((0.3 * num(({ const Value t150558[] = {Value(j_67703), Value(3.0), Value((num(get(K_67695, NM(90), SITE(101439))) * 0.4))}; call(G.noise_29, undefined, t150558, uint32_t(3)); }))))); })}; invoke(t150556, NM(300), SITE(101440), t150557, uint32_t(1)); }); }); Value t150567 = ({ const Value t150560 = P14_67696; ({ const Value t150561[] = {add(y_67698, Value((num(u_67704) * num(tall_67699))))}; invoke(t150560, NM(367), SITE(101441), t150561, uint32_t(1)); }); }); double t150568 = ({ double t150562 = (0.2 + (num(u_67704) * 1.1)); (t150562 * num(get(P14_67696, NM(361), SITE(101442)))); }); Value t150569 = ({ const Value t150563 = K_67695; ({ const Value t150564[] = {get(get(K_67695, NM(97), SITE(101443)), NM(399), SITE(101444)), G.WHITE22_2618, Value(0.3)}; invoke(t150563, NM(360), SITE(101445), t150564, uint32_t(3)); }); }); double t150570 = ({ double t150565 = (num(a0_67700) * 1.5); (t150565 * (1.0 - num(u_67704))); }); f191(c2_67701, t150566, t150567, t150568, t150569, Value(t150570), Value(j_67703)); });
}
} }
return undefined;
}
// each 83679
Value w11174(const Call& c) { (void)c;     Value j_67906 = c[0]; 
return made(SHAPE(1746), {Value(!(Jmod(num(j_67906), 3.0) == 0.0))});
}
// function 85322
Value w11333(const Call& c) { (void)c;     Value a2_68791 = c[0]; 
return listed({listed({a2_68791, Value(0.0)}), listed({a2_68791, Value(2.4)})});
}
// u 88372
double f11582(double y_70211) { 
return (2.7 - (0.06 * y_70211));
}
// balloons 93112
Value w11955(const Call& c) { Globals& G = *now_; (void)c;     Value K_72025 = c[0]; Value i_72026 = c[1]; Value T4_72027 = c[2]; 
const Value t162511 = K_72025; needObject(t162511); Value c2_72028 = get(t162511, NM(127), SITE(108633)); Value time_72029 = get(t162511, NM(90), SITE(108634)); Value L2_72030 = get(t162511, NM(97), SITE(108635)); double a2_72031 = ({ double t162515 = ({ Value t162514 = ({ const Value t162512[] = {Value(Jmod(num(get(get(K_72025, NM(310), SITE(108636)), NM(89), SITE(108637))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_27, undefined, t162512, uint32_t(3)); }); (num(t162514) * (1.0 - num(({ const Value t162513[] = {Value(Jmod(num(get(get(K_72025, NM(310), SITE(108638)), NM(89), SITE(108639))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_27, undefined, t162513, uint32_t(3)); })))); }); (t162515 * ((less(get(get(K_72025, NM(309), SITE(108640)), NM(430), SITE(108641)), Value(7.0), 0) && less(get(get(K_72025, NM(309), SITE(108642)), NM(293), SITE(108643)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_72031 < 0.02)) {
return undefined;
}
(void)({ const Value t162516 = c2_72028; invoke(t162516, NM(54), SITE(108644), nullptr, uint32_t(0)); });
(void)({ const double t162517 = a2_72031; set(c2_72028, NM(72), Value(t162517), SITE(108645)); t162517; });
{ Box* j_72032 = box(Value(0.0));
for (bool t162518 = false;; t162518 = true) { if (t162518) { j_72032 = box(j_72032->v); (j_72032->v = Value((num(j_72032->v) + 1.0)));
 } if (!less(j_72032->v, Value(4.0), 0)) break;
{
double z_72034 = ({ Value t162519 = get(i_72026, NM(298), SITE(108646)); (num(t162519) * (0.8 + (0.6 * num(f11956(1.0, i_72026, j_72032))))); }); double m3_72035 = ({ Value t162520 = get(K_72025, NM(101), SITE(108647)); (num(t162520) / num(add(Value(z_72034), get(K_72025, NM(409), SITE(108648))))); }); Value P14_72036 = ({ const Value t162521[] = {K_72025, ({ const Value t162522 = K_72025; ({ const Value t162523[] = {({ Value t162525 = ({ Value t162524 = get(i_72026, NM(283), SITE(108649)); add(t162524, Value(((num(j_72032->v) - 1.5) * 90.0))); }); add(t162525, Value((40.0 * num(f11956(2.0, i_72026, j_72032))))); }), Value(z_72034)}; invoke(t162522, NM(419), SITE(108650), t162523, uint32_t(2)); }); }), Value(({ Value t162533 = add(get(get(K_72025, NM(259), SITE(108651)), NM(33), SITE(108652)), Value(116.0)); Jmax(num(t162533), ({ Value t162532 = ({ const Value t162526 = K_72025; ({ const Value t162527[] = {({ const Value t162528 = get(K_72025, NM(308), SITE(108653)); ({ const Value t162529[] = {get(i_72026, NM(283), SITE(108654))}; invoke(t162528, NM(481), SITE(108655), t162529, uint32_t(1)); }); }), Value(z_72034)}; invoke(t162526, NM(420), SITE(108656), t162527, uint32_t(2)); }); }); (num(t162532) - (({ double t162531 = (20.0 + (60.0 * num(f11956(3.0, i_72026, j_72032)))); (t162531 + (4.0 * std::sin(num(({ double t162530 = (num(time_72029) * 0.05); add(Value(t162530), j_72032->v); }))))); }) * m3_72035)); })); })), Value((Jmax(m3_72035, 0.5) * 1.2)), get(T4_72027, NM(92), SITE(108657))}; call(G.pen3_1566, undefined, t162521, uint32_t(5)); }); Value cols_72037 = listed({({ Value t162535 = G.SHADE_2867; element(t162535, Jmod(num(({ Value t162534 = j_72032->v; add(t162534, get(i_72026, NM(296), SITE(108658))); })), 6.0)); }), ({ Value t162537 = G.SHADE_2867; element(t162537, Jmod(num(({ double t162536 = ((num(j_72032->v) * 2.0) + 3.0); add(Value(t162536), get(i_72026, NM(296), SITE(108659))); })), 6.0)); })});
(void)({ const double t162538 = 0.8; set(c2_72028, NM(147), Value(t162538), SITE(108660)); t162538; });
{ double e_72040 = 0.0;
for (; (e_72040 < 6.0); (e_72040 = (e_72040 + 1.0))) {
{

(void)({ const Value t162540 = P14_72036; ({ const Value t162541[] = {listed({listed({Value((f11957(e_72040) * 0.16)), Value(0.0)}), listed({Value(f11957(e_72040)), Value(6.0), Value(f11957(e_72040)), Value(12.0)}), listed({Value(f11957(e_72040)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f11957((e_72040 + 1.0))), Value(20.0), Value(f11957((e_72040 + 1.0))), Value(12.0)}), listed({Value(f11957((e_72040 + 1.0))), Value(6.0), Value((f11957((e_72040 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t162542 = T4_72027; ({ const Value t162543[] = {element(cols_72037, double(i32(e_72040) & i32(1.0)))}; invoke(t162542, NM(366), SITE(108661), t162543, uint32_t(1)); }); }), Value(false)}; invoke(t162540, NM(596), SITE(108662), t162541, uint32_t(3)); }); });
}
} }
(void)({ const Value t162544 = P14_72036; ({ const Value t162545[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t162544, NM(596), SITE(108663), t162545, uint32_t(2)); }); });
(void)({ const Value t162546 = P14_72036; ({ const Value t162547[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t162548 = T4_72027; ({ const Value t162549[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t162548, NM(366), SITE(108664), t162549, uint32_t(1)); }); })}; invoke(t162546, NM(259), SITE(108665), t162547, uint32_t(5)); }); });
(void)({ const Value t162550 = P14_72036; ({ const Value t162551[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t162550, NM(372), SITE(108666), t162551, uint32_t(1)); }); });
double fire4_72038 = ((std::sin(({ double t162552 = (num(time_72029) * 0.7); (t162552 + (num(j_72032->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_72038)) {
(void)({ const Value t162553[] = {K_72025, ({ const Value t162554 = P14_72036; ({ const Value t162555[] = {Value(0.0)}; invoke(t162554, NM(300), SITE(108667), t162555, uint32_t(1)); }); }), ({ const Value t162556 = P14_72036; ({ const Value t162557[] = {Value(3.0)}; invoke(t162556, NM(367), SITE(108668), t162557, uint32_t(1)); }); }), Value((12.0 * num(get(P14_72036, NM(361), SITE(108669))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L2_72030, NM(79), SITE(108670))))))}; call(G.glow_1567, undefined, t162553, uint32_t(6)); });
}
}
} }
(void)({ const Value t162558 = c2_72028; invoke(t162558, NM(61), SITE(108671), nullptr, uint32_t(0)); });
return undefined;
}
// guardtower 93393
Value w11976(const Call& c) { Globals& G = *now_; (void)c;     Value K_72206 = c[0]; Value q2_72207 = c[1]; Value T4_72208 = c[2]; 
const Value t163083 = T4_72208; needObject(t163083); Value r_72209 = get(t163083, NM(313), SITE(108965)); Value m3_72210 = get(t163083, NM(361), SITE(108966)); Value P14_72211 = ({ const Value t163084[] = {K_72206, T4_72208}; call(G.small6_2872, undefined, t163084, uint32_t(2)); }); Value f3_72212 = get(T4_72208, NM(74), SITE(108967)); Value a2_72213 = ({ Value t163086 = G.SHADE_2867; element(t163086, double(i32((num(({ const Value t163085[] = {Value(1.0)}; call(r_72209, undefined, t163085, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_72214 = ({ Value t163088 = G.PASTEL_2864; element(t163088, double(i32((num(({ const Value t163087[] = {Value(2.0)}; call(r_72209, undefined, t163087, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_72215 = (less(get(get(K_72206, NM(97), SITE(108968)), NM(79), SITE(108969)), Value(0.4), 0) && less(get(get(K_72206, NM(309), SITE(108970)), NM(293), SITE(108971)), Value(0.4), 0));
(void)({ const Value t163089 = T4_72208; ({ const Value t163090[] = {get(T4_72208, NM(0), SITE(108972)), get(T4_72208, NM(33), SITE(108973)), Value(2.4)}; invoke(t163089, NM(82), SITE(108974), t163090, uint32_t(3)); }); });
(void)({ const Value t163091 = P14_72211; ({ const Value t163092[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t163093[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_72212, undefined, t163093, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_72210))))}; invoke(t163091, NM(372), SITE(108975), t163092, uint32_t(3)); }); });
(void)({ const Value t163094 = P14_72211; ({ const Value t163095[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t163096[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_72212, undefined, t163096, uint32_t(1)); })}; invoke(t163094, NM(259), SITE(108976), t163095, uint32_t(5)); }); });
(void)({ const Value t163097 = P14_72211; ({ const Value t163098[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t163099[] = {b_72214}; call(f3_72212, undefined, t163099, uint32_t(1)); })}; invoke(t163097, NM(259), SITE(108977), t163098, uint32_t(5)); }); });
{ double e_72216 = 0.0;
for (; (e_72216 < 3.0); (e_72216 = (e_72216 + 1.0))) {
(void)({ const Value t163101 = P14_72211; ({ const Value t163102[] = {Value(((-1.3) + (e_72216 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t163103[] = {a2_72213}; call(f3_72212, undefined, t163103, uint32_t(1)); }), Value(false)}; invoke(t163101, NM(259), SITE(108978), t163102, uint32_t(6)); }); });
} }
(void)({ const Value t163104 = P14_72211; ({ const Value t163105[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t163106 = K_72206; ({ const Value t163107[] = {({ const Value t163108 = K_72206; ({ const Value t163109[] = {({ const Value t163110 = get(K_72206, NM(97), SITE(108979)); ({ const Value t163111[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t163110, NM(393), SITE(108980), t163111, uint32_t(1)); }); }), get(get(K_72206, NM(97), SITE(108981)), NM(287), SITE(108982)), Value(0.3)}; invoke(t163108, NM(360), SITE(108983), t163109, uint32_t(3)); }); })}; invoke(t163106, NM(359), SITE(108984), t163107, uint32_t(1)); }); }), Value(true)}; invoke(t163104, NM(259), SITE(108985), t163105, uint32_t(6)); }); });
if (less(({ const Value t163112[] = {Value(3.0)}; call(r_72209, undefined, t163112, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t163113 = P14_72211; ({ const Value t163114[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t163115[] = {a2_72213}; call(f3_72212, undefined, t163115, uint32_t(1)); })}; invoke(t163113, NM(129), SITE(108986), t163114, uint32_t(2)); }); });
 } else { (void)({ const Value t163116 = P14_72211; ({ const Value t163117[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t163118[] = {a2_72213}; call(f3_72212, undefined, t163118, uint32_t(1)); })}; invoke(t163116, NM(129), SITE(108987), t163117, uint32_t(2)); }); });
 }
(void)({ const Value t163119 = P14_72211; ({ const Value t163120[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T4_72208, NM(365), SITE(108988))}; invoke(t163119, NM(372), SITE(108989), t163120, uint32_t(2)); }); });
(void)({ const Value t163121 = P14_72211; ({ const Value t163122[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_72206, NM(90), SITE(108990))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t163123[] = {(less(({ const Value t163124[] = {Value(4.0)}; call(r_72209, undefined, t163124, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(92.0), Value(150.0), Value(96.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_72212, undefined, t163123, uint32_t(1)); }), Value(false)}; invoke(t163121, NM(129), SITE(108991), t163122, uint32_t(3)); }); });
if (day_2_72215) {
{
const Value t163129 = listOf(listed({({ const Value t163125 = P14_72211; ({ const Value t163126[] = {Value(1.7)}; invoke(t163125, NM(300), SITE(108992), t163126, uint32_t(1)); }); }), ({ const Value t163127 = P14_72211; ({ const Value t163128[] = {Value(1.8)}; invoke(t163127, NM(367), SITE(108993), t163128, uint32_t(1)); }); })})); Value x_72217 = element(t163129, 0.0); Value y_72218 = element(t163129, 1.0);
(void)({ x_72217; undefined; });
(void)({ y_72218; undefined; });
(void)({ const Value t163130 = P14_72211; ({ const Value t163131[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t163132[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_72212, undefined, t163132, uint32_t(1)); }), Value(false)}; invoke(t163130, NM(259), SITE(108994), t163131, uint32_t(6)); }); });
(void)({ const Value t163133 = P14_72211; ({ const Value t163134[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t163135[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_72212, undefined, t163135, uint32_t(1)); }), Value(false)}; invoke(t163133, NM(130), SITE(108995), t163134, uint32_t(5)); }); });
}
}
(void)({ const Value t163136 = P14_72211; ({ const Value t163137[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t163138[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_72212, undefined, t163138, uint32_t(1)); })}; invoke(t163136, NM(129), SITE(108996), t163137, uint32_t(2)); }); });
return undefined;
}
// zengarden 99676
Value w12440(const Call& c) { Globals& G = *now_; (void)c;     Value K_74960 = c[0]; Value i_74961 = c[1]; Value T4_74962 = c[2]; 
Value P14_74963 = ({ const Value t170777[] = {K_74960, T4_74962}; call(G.at6_3053, undefined, t170777, uint32_t(2)); }); Value f3_74964 = ({ const Value t170778[] = {K_74960}; call(G.near6_1563, undefined, t170778, uint32_t(1)); }); Value s2_74965 = get(i_74961, NM(296), SITE(113295));
(void)({ const Value t170779 = P14_74963; ({ const Value t170780[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t170781[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_74964, undefined, t170781, uint32_t(1)); })}; invoke(t170779, NM(259), SITE(113296), t170780, uint32_t(5)); }); });
(void)({ const Value t170782 = P14_74963; ({ const Value t170783[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t170784[] = {element(G.TILE5_3041, 0.0)}; call(f3_74964, undefined, t170784, uint32_t(1)); })}; invoke(t170782, NM(129), SITE(113297), t170783, uint32_t(2)); }); });
(void)({ const Value t170785[] = {K_74960, P14_74963, listed({listed({Value((-13.0)), Value(7.0), TX(2207)}), listed({Value((-4.0)), Value(8.0), TX(1833)}), listed({Value(9.0), Value(7.0), TX(2227)}), listed({Value(14.0), Value(9.0), TX(1833)})}), s2_74965}; call(G.trees_3058, undefined, t170785, uint32_t(4)); });
(void)({ const Value t170786 = P14_74963; ({ const Value t170787[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t170788[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_74964, undefined, t170788, uint32_t(1)); })}; invoke(t170786, NM(259), SITE(113298), t170787, uint32_t(5)); }); });
(void)({ const Value t170789 = P14_74963; ({ const Value t170790[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t170791[] = {element(G.TILE5_3041, 0.0)}; call(f3_74964, undefined, t170791, uint32_t(1)); })}; invoke(t170789, NM(129), SITE(113299), t170790, uint32_t(2)); }); });
(void)({ const Value t170792 = P14_74963; ({ const Value t170793[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t170794[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_74964, undefined, t170794, uint32_t(1)); })}; invoke(t170792, NM(129), SITE(113300), t170793, uint32_t(2)); }); });
Value l_74966 = Value(array());
{ double e_74967 = 1.0;
for (; (e_74967 < 8.0); (e_74967 = (e_74967 + 1.0))) {
(void)({ const Value t170796 = l_74966; ({ const Value t170797[] = {listed({listed({Value(((-15.0) - (e_74967 * 0.31))), Value((0.3 - (e_74967 * 0.19)))}), listed({Value((15.0 + (e_74967 * 0.31))), Value((0.3 - (e_74967 * 0.19)))})})}; invoke(t170796, NM(5), SITE(113301), t170797, uint32_t(1)); }); });
} }
(void)({ const Value t170798 = P14_74963; ({ const Value t170799[] = {l_74966, ({ const Value t170800[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_74964, undefined, t170800, uint32_t(1)); }), Value(0.8)}; invoke(t170798, NM(372), SITE(113302), t170799, uint32_t(3)); }); });
for (Walk t170801(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t170801.next();) { const Value t170802 = listOf(t170801.now()); Value a2_74968 = element(t170802, 0.0); Value b_74969 = element(t170802, 1.0); Value r_74970 = element(t170802, 2.0);
{
(void)({ const Value t170803 = P14_74963; ({ const Value t170804[] = {({ const Value t170805[] = {s2_74965, a2_74968, Value((num(b_74969) - 0.2)), Value((num(r_74970) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob_1580, undefined, t170805, uint32_t(7)); }), ({ const Value t170806[] = {listed({Value(104.0), Value(124.0), Value(70.0)})}; call(f3_74964, undefined, t170806, uint32_t(1)); }), Value(false)}; invoke(t170803, NM(129), SITE(113303), t170804, uint32_t(3)); }); });
(void)({ const Value t170807 = P14_74963; ({ const Value t170808[] = {({ const Value t170809[] = {add(s2_74965, a2_74968), a2_74968, add(b_74969, Value((num(r_74970) * 0.4))), r_74970, Value((num(r_74970) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob_1580, undefined, t170809, uint32_t(7)); }), ({ const Value t170810[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_74964, undefined, t170810, uint32_t(1)); })}; invoke(t170807, NM(129), SITE(113304), t170808, uint32_t(2)); }); });
}
}
return undefined;
}
// _ 102703
Value w12707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_76409 = c[0]; Value col_76410 = c[1]; Value a2_76411 = c[2]; 
(void)({ Value t174577 = get(self, NM(127), SITE(115647)); ({ const Value t174576 = ({ const Value t174574 = self; ({ const Value t174575[] = {col_76410, a2_76411}; invoke(t174574, NM(359), SITE(115646), t174575, uint32_t(2)); }); }); set(t174577, NM(49), t174576, SITE(115648)); t174576; }); });
(void)({ const Value t174578 = get(self, NM(127), SITE(115649)); ({ const Value t174579[] = {p_76409}; invoke(t174578, NM(74), SITE(115650), t174579, uint32_t(1)); }); });
return undefined;
}
// lid 104987
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76840 = c[0]; 
(void)({ const Value t175927 = P14_76840; ({ const Value t175928[] = {({ const Value t175929[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx_3204, undefined, t175929, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t175927, NM(101), SITE(116077), t175928, uint32_t(3)); }); });
return undefined;
}
// back 105421
Value w12871(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76906 = c[0]; 
(void)({ const Value t176438 = P14_76906; ({ const Value t176439[] = {({ const Value t176440[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx_3204, undefined, t176440, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.8)}; invoke(t176438, NM(330), SITE(116220), t176439, uint32_t(4)); }); });
(void)({ const Value t176441 = P14_76906; ({ const Value t176442[] = {({ const Value t176443[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx_3204, undefined, t176443, uint32_t(5)); }), TX(2304)}; invoke(t176441, NM(343), SITE(116221), t176442, uint32_t(2)); }); });
(void)({ const Value t176444[] = {P14_76906, Value(20.0), Value(104.0), Value(36.0), TX(2318)}; call(G.spare_3250, undefined, t176444, uint32_t(5)); });
(void)({ const Value t176445[] = {P14_76906, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(8136), Value(true), Value(1.2), TX(2304)}; call(G.lam_5873, undefined, t176445, uint32_t(6)); });
(void)({ const Value t176446 = P14_76906; ({ const Value t176447[] = {({ const Value t176448[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx_3204, undefined, t176448, uint32_t(5)); }), TX(2304)}; invoke(t176446, NM(101), SITE(116222), t176447, uint32_t(2)); }); });
(void)({ const Value t176449[] = {P14_76906, Value(92.0), TX(1712), Value((-46.0))}; call(G.plate3_5877, undefined, t176449, uint32_t(4)); });
(void)({ const Value t176450 = P14_76906; ({ const Value t176451[] = {({ const Value t176452[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx_3204, undefined, t176452, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t176450, NM(101), SITE(116223), t176451, uint32_t(3)); }); });
(void)({ const Value t176453 = P14_76906; ({ const Value t176454[] = {TX(8145), Value(2.6), TX(2304), Value(1.0)}; invoke(t176453, NM(330), SITE(116224), t176454, uint32_t(4)); }); });
(void)({ const Value t176455[] = {P14_76906, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_3219, undefined, t176455, uint32_t(4)); });
return undefined;
}
// nose 105942
Value w12915(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76978 = c[0]; 
(void)({ Value t177061 = ({ const Value t177060[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_3203, undefined, t177060, uint32_t(4)); }); f4053(P14_76978, t177061, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t177062 = P14_76978; ({ const Value t177063[] = {TX(1738), ({ const Value t177064[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_3203, undefined, t177064, uint32_t(4)); })}; invoke(t177062, NM(383), SITE(116387), t177063, uint32_t(2)); }); });
Value d_76979 = ({ const Value t177065[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3206, undefined, t177065, uint32_t(7)); });
(void)({ const Value t177066[] = {P14_76978, d_76979, Value(62.0), Value(80.0)}; call(G.hole2_3229, undefined, t177066, uint32_t(4)); });
(void)({ const Value t177067[] = {P14_76978, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2336), Value(0.75), Value(1.4)}; call(G.slats_3228, undefined, t177067, uint32_t(9)); });
(void)({ const Value t177068 = P14_76978; ({ const Value t177069[] = {d_76979, Value(1.1), TX(1434), Value(0.8)}; invoke(t177068, NM(330), SITE(116388), t177069, uint32_t(4)); }); });
(void)({ const Value t177070[] = {P14_76978, ({ const Value t177071[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan_3206, undefined, t177071, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3229, undefined, t177070, uint32_t(4)); });
(void)({ const Value t177072 = P14_76978; ({ const Value t177073[] = {({ const Value t177074[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx_3204, undefined, t177074, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t177072, NM(101), SITE(116389), t177073, uint32_t(2)); }); });
(void)({ const Value t177075 = P14_76978; ({ const Value t177076[] = {({ const Value t177077[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx_3204, undefined, t177077, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t177075, NM(101), SITE(116390), t177076, uint32_t(3)); }); });
(void)f4075(P14_76978);
(void)({ const Value t177078[] = {P14_76978, Value(44.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5877, undefined, t177078, uint32_t(5)); });
return undefined;
}
// first 106094
Value w12928(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77019 = c[0]; 
(void)({ const Value t177164 = P14_77019; ({ const Value t177165[] = {TX(8172), Value(2.6), TX(2336), Value(1.0)}; invoke(t177164, NM(330), SITE(116411), t177165, uint32_t(4)); }); });
(void)({ const Value t177166 = P14_77019; ({ const Value t177167[] = {TX(8173), Value(1.6), TX(2336), Value(1.0)}; invoke(t177166, NM(330), SITE(116412), t177167, uint32_t(4)); }); });
(void)({ const Value t177168 = P14_77019; ({ const Value t177169[] = {({ const Value t177170[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx_3204, undefined, t177170, uint32_t(4)); }), TX(2304)}; invoke(t177168, NM(343), SITE(116413), t177169, uint32_t(2)); }); });
return undefined;
}
// nose 106144
Value w12933(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77027 = c[0]; 
(void)({ const Value t177244 = P14_77027; ({ const Value t177245[] = {({ const Value t177246[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3204, undefined, t177246, uint32_t(4)); }), TX(2304)}; invoke(t177244, NM(343), SITE(116438), t177245, uint32_t(2)); }); });
{ double x_77028 = 8.0;
for (; (x_77028 < 112.0); (void)(x_77028 = (x_77028 + 15.0))) {
(void)({ const Value t177248 = P14_77027; ({ const Value t177249[] = {({ const Value t177250[] = {Value(x_77028), Value(146.0), Value((x_77028 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx_3204, undefined, t177250, uint32_t(5)); }), TX(1435), Value(0.18)}; invoke(t177248, NM(343), SITE(116439), t177249, uint32_t(3)); }); });
} }
(void)({ const Value t177251 = P14_77027; ({ const Value t177252[] = {({ const Value t177253[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov_3205, undefined, t177253, uint32_t(4)); }), TX(1435)}; invoke(t177251, NM(343), SITE(116440), t177252, uint32_t(2)); }); });
(void)({ const Value t177254 = P14_77027; ({ const Value t177255[] = {({ const Value t177256[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov_3205, undefined, t177256, uint32_t(4)); }), TX(1435)}; invoke(t177254, NM(343), SITE(116441), t177255, uint32_t(2)); }); });
return undefined;
}
// back 108128
Value w13070(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77405 = c[0]; 
Value d_77406 = ({ const Value t179492[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx_3204, undefined, t179492, uint32_t(5)); });
(void)({ const Value t179493 = P14_77405; ({ const Value t179494[] = {d_77406, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t179493, NM(101), SITE(117182), t179494, uint32_t(2)); }); });
(void)({ const Value t179495 = P14_77405; ({ const Value t179496[] = {({ const Value t179497[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx_3204, undefined, t179497, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t179495, NM(101), SITE(117183), t179496, uint32_t(3)); }); });
{ double y_77407 = 74.0;
for (; (y_77407 < 204.0); (void)(y_77407 = (y_77407 + 14.0))) {
{
(void)({ const Value t179499 = P14_77405; ({ const Value t179500[] = {glue({TX(8327), Value(y_77407), TX(8328), Value(y_77407)}), Value(0.9), TX(1435), Value(0.3)}; invoke(t179499, NM(330), SITE(117184), t179500, uint32_t(4)); }); });
(void)({ const Value t179501 = P14_77405; ({ const Value t179502[] = {glue({TX(8327), Value((y_77407 - 1.2)), TX(8328), Value((y_77407 - 1.2))}), Value(0.7), TX(1578), Value(0.4)}; invoke(t179501, NM(330), SITE(117185), t179502, uint32_t(4)); }); });
}
} }
(void)({ const Value t179503 = P14_77405; ({ const Value t179504[] = {d_77406, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.5), TX(1435), Value(0.0)})})}; invoke(t179503, NM(362), SITE(117186), t179504, uint32_t(4)); }); });
(void)({ const Value t179505 = P14_77405; ({ const Value t179506[] = {d_77406, Value(1.2), TX(2304), Value(0.8)}; invoke(t179505, NM(330), SITE(117187), t179506, uint32_t(4)); }); });
(void)({ const Value t179507 = P14_77405; ({ const Value t179508[] = {({ const Value t179509[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx_3204, undefined, t179509, uint32_t(5)); }), TX(2304)}; invoke(t179507, NM(101), SITE(117188), t179508, uint32_t(2)); }); });
(void)({ const Value t179510[] = {P14_77405, TX(23), ({ const Value t179511[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx_3204, undefined, t179511, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179510, uint32_t(3)); });
(void)({ const Value t179512[] = {P14_77405, TX(1738), ({ const Value t179513[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx_3204, undefined, t179513, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179512, uint32_t(3)); });
(void)({ const Value t179514 = P14_77405; ({ const Value t179515[] = {TX(1432), ({ const Value t179516[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx_3204, undefined, t179516, uint32_t(5)); })}; invoke(t179514, NM(383), SITE(117189), t179515, uint32_t(2)); }); });
(void)({ const Value t179517[] = {P14_77405, Value(36.0), Value(54.0), TX(2318), Value(86.0), Value(80.0)}; call(G.bump2_5876, undefined, t179517, uint32_t(6)); });
(void)({ const Value t179518 = P14_77405; ({ const Value t179519[] = {TX(2329), ({ const Value t179520[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx_3204, undefined, t179520, uint32_t(5)); })}; invoke(t179518, NM(383), SITE(117190), t179519, uint32_t(2)); }); });
return undefined;
}
// front 108899
Value w13148(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77579 = c[0]; 
Value B8_77580 = ({ const Value t180329[] = {G.S02_3340, TX(8395)}; call(G.hull4_3335, undefined, t180329, uint32_t(2)); });
(void)({ const Value t180330 = P14_77579; ({ const Value t180331[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t180330, NM(650), SITE(117433), t180331, uint32_t(3)); }); });
(void)({ const Value t180332 = P14_77579; ({ const Value t180333[] = {({ const Value t180334[] = {TX(8396)}; call(G.m_3334, undefined, t180334, uint32_t(1)); }), TX(1435)}; invoke(t180332, NM(101), SITE(117434), t180333, uint32_t(2)); }); });
(void)({ const Value t180335 = P14_77579; ({ const Value t180336[] = {B8_77580}; invoke(t180335, NM(101), SITE(117435), t180336, uint32_t(1)); }); });
(void)({ const Value t180337[] = {P14_77579, B8_77580, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round10_3338, undefined, t180337, uint32_t(6)); });
(void)({ const Value t180338 = P14_77579; ({ const Value t180339[] = {({ const Value t180340[] = {TX(8397)}; call(G.m_3334, undefined, t180340, uint32_t(1)); }), TX(1435)}; invoke(t180338, NM(101), SITE(117436), t180339, uint32_t(2)); }); });
(void)({ const Value t180341 = P14_77579; ({ const Value t180342[] = {({ const Value t180343[] = {TX(8398)}; call(G.m_3334, undefined, t180343, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(1421)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t180341, NM(362), SITE(117437), t180342, uint32_t(4)); }); });
(void)({ const Value t180344 = P14_77579; ({ const Value t180345[] = {({ const Value t180346[] = {TX(8399)}; call(G.s_3333, undefined, t180346, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t180344, NM(1710), SITE(117438), t180345, uint32_t(4)); }); });
(void)({ const Value t180347 = P14_77579; ({ const Value t180348[] = {({ const Value t180349[] = {Value(0.0), Value(123.4), Value(21.0), Value(5.6), Value(1.6)}; call(G.box4_3337, undefined, t180349, uint32_t(5)); }), TX(1435), Value(0.55)}; invoke(t180347, NM(101), SITE(117439), t180348, uint32_t(3)); }); });
(void)({ const Value t180350 = P14_77579; ({ const Value t180351[] = {({ const Value t180352[] = {TX(8400)}; call(G.s_3333, undefined, t180352, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.6), TX(1368), Value(0.22)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t180350, NM(1711), SITE(117440), t180351, uint32_t(4)); }); });
(void)({ const Value t180353 = P14_77579; ({ const Value t180354[] = {({ const Value t180355[] = {TX(8401)}; call(G.s_3333, undefined, t180355, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.35)}; invoke(t180353, NM(1710), SITE(117441), t180354, uint32_t(4)); }); });
Value K_77581 = ({ const Value t180356[] = {TX(8402)}; call(G.m_3334, undefined, t180356, uint32_t(1)); });
(void)({ const Value t180357 = P14_77579; ({ const Value t180358[] = {K_77581, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(1427), Value(0.35)}), listed({Value(0.25), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.42)})})}; invoke(t180357, NM(362), SITE(117442), t180358, uint32_t(4)); }); });
(void)({ const Value t180359 = P14_77579; ({ const Value t180360[] = {({ const Value t180361[] = {TX(8403)}; call(G.s_3333, undefined, t180361, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t180359, NM(1710), SITE(117443), t180360, uint32_t(4)); }); });
Value T4_77582 = ({ const Value t180362[] = {TX(8404)}; call(G.m_3334, undefined, t180362, uint32_t(1)); });
(void)({ const Value t180363 = P14_77579; ({ const Value t180364[] = {T4_77582}; invoke(t180363, NM(101), SITE(117444), t180364, uint32_t(1)); }); });
(void)({ const Value t180365 = P14_77579; ({ const Value t180366[] = {T4_77582, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.3), TX(1368), Value(0.16)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t180365, NM(362), SITE(117445), t180366, uint32_t(4)); }); });
(void)({ const Value t180367 = P14_77579; ({ const Value t180368[] = {({ const Value t180369[] = {TX(8405)}; call(G.s_3333, undefined, t180369, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.42)}; invoke(t180367, NM(1710), SITE(117446), t180368, uint32_t(4)); }); });
(void)({ const Value t180370 = P14_77579; ({ const Value t180371[] = {({ const Value t180372[] = {TX(8406)}; call(G.m_3334, undefined, t180372, uint32_t(1)); }), TX(1435)}; invoke(t180370, NM(101), SITE(117447), t180371, uint32_t(2)); }); });
(void)({ const Value t180373 = P14_77579; ({ const Value t180374[] = {({ const Value t180375[] = {TX(8407)}; call(G.m_3334, undefined, t180375, uint32_t(1)); }), TX(1368), Value(0.5)}; invoke(t180373, NM(101), SITE(117448), t180374, uint32_t(3)); }); });
Value G14_77583 = ({ const Value t180376[] = {TX(8408)}; call(G.m_3334, undefined, t180376, uint32_t(1)); });
(void)({ const Value t180377 = P14_77579; ({ const Value t180378[] = {G14_77583, TX(1435)}; invoke(t180377, NM(101), SITE(117449), t180378, uint32_t(2)); }); });
(void)({ const Value t180379 = P14_77579; ({ const Value t180380[] = {G14_77583, Value(0.5), TX(2299), Value(0.8)}; invoke(t180379, NM(330), SITE(117450), t180380, uint32_t(4)); }); });
(void)({ const Value t180381 = P14_77579; ({ const Value t180382[] = {({ const Value t180383[] = {TX(8409)}; call(G.m_3334, undefined, t180383, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t180381, NM(101), SITE(117451), t180382, uint32_t(2)); }); });
for (Walk t180384(listed({Value(12.2), Value(24.4), Value(36.6)})); t180384.next();) { Value x_77585 = t180384.now();
(void)({ const Value t180385 = P14_77579; ({ const Value t180386[] = {({ const Value t180387[] = {glue({Value((num(x_77585) - 0.7)), TX(25), Value((60.2 + (num(x_77585) * 0.03))), TX(8410), add(x_77585, Value(0.7)), TX(25), Value((60.2 + (num(x_77585) * 0.03))), TX(8410), add(x_77585, Value(0.7)), TX(25), Value((75.0 + (num(x_77585) * 0.03))), TX(8410), Value((num(x_77585) - 0.7)), TX(25), Value((75.0 + (num(x_77585) * 0.03))), TX(8411)})}; call(G.s_3333, undefined, t180387, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t180385, NM(343), SITE(117452), t180386, uint32_t(2)); }); });
}
(void)({ const Value t180388 = P14_77579; ({ const Value t180389[] = {TX(8412), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t180388, NM(330), SITE(117453), t180389, uint32_t(4)); }); });
(void)({ const Value t180390 = P14_77579; ({ const Value t180391[] = {({ const Value t180392[] = {TX(8413)}; call(G.s_3333, undefined, t180392, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t180390, NM(330), SITE(117454), t180391, uint32_t(4)); }); });
for (Walk t180393(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t180393.next();) { Value x_77586 = t180393.now();
for (Walk t180394(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t180394.next();) { Value y_77587 = t180394.now();
(void)({ const Value t180395 = P14_77579; ({ const Value t180396[] = {glue({TX(2295), Value((num(x_77586) - 4.0)), TX(25), add(y_77587, Value((num(x_77586) * 0.03))), TX(2296), add(x_77586, Value(4.0)), TX(25), add(y_77587, Value((num(x_77586) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t180395, NM(1710), SITE(117455), t180396, uint32_t(4)); }); });
}
}
(void)({ const Value t180397 = P14_77579; ({ const Value t180398[] = {TX(1738), TX(8414), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t180397, NM(383), SITE(117456), t180398, uint32_t(3)); }); });
(void)({ const Value t180399 = P14_77579; ({ const Value t180400[] = {TX(1738), TX(8415), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t180399, NM(383), SITE(117457), t180400, uint32_t(3)); }); });
{ double x_77588 = 49.2;
for (; (x_77588 < 56.0); (void)(x_77588 = (x_77588 + 1.4))) {
(void)({ const Value t180402 = P14_77579; ({ const Value t180403[] = {glue({TX(2295), Value(x_77588), TX(8416), Value(x_77588), TX(8417), Value(x_77588), TX(8418), Value(x_77588), TX(8419)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t180402, NM(1710), SITE(117458), t180403, uint32_t(4)); }); });
} }
(void)({ const Value t180404 = P14_77579; ({ const Value t180405[] = {({ const Value t180406[] = {TX(8420)}; call(G.s_3333, undefined, t180406, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t180404, NM(343), SITE(117459), t180405, uint32_t(2)); }); });
(void)({ const Value t180407 = P14_77579; ({ const Value t180408[] = {({ const Value t180409[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring3_3336, undefined, t180409, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t180407, NM(343), SITE(117460), t180408, uint32_t(2)); }); });
(void)({ const Value t180410 = P14_77579; ({ const Value t180411[] = {TX(318), ({ const Value t180412[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring3_3336, undefined, t180412, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t180410, NM(383), SITE(117461), t180411, uint32_t(3)); }); });
(void)({ const Value t180413 = P14_77579; ({ const Value t180414[] = {({ const Value t180415[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring3_3336, undefined, t180415, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t180413, NM(1710), SITE(117462), t180414, uint32_t(4)); }); });
(void)({ const Value t180416 = P14_77579; ({ const Value t180417[] = {TX(8019), TX(8421)}; invoke(t180416, NM(383), SITE(117463), t180417, uint32_t(2)); }); });
(void)({ const Value t180418 = P14_77579; ({ const Value t180419[] = {({ const Value t180420[] = {TX(8422)}; call(G.s_3333, undefined, t180420, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t180418, NM(1710), SITE(117464), t180419, uint32_t(4)); }); });
(void)({ const Value t180421 = P14_77579; ({ const Value t180422[] = {({ const Value t180423[] = {TX(8423)}; call(G.s_3333, undefined, t180423, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.0)})})}; invoke(t180421, NM(1711), SITE(117465), t180422, uint32_t(4)); }); });
(void)({ const Value t180424 = P14_77579; ({ const Value t180425[] = {({ const Value t180426[] = {TX(8424)}; call(G.s_3333, undefined, t180426, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(1437)})})}; invoke(t180424, NM(1711), SITE(117466), t180425, uint32_t(4)); }); });
(void)({ const Value t180427 = P14_77579; ({ const Value t180428[] = {TX(1738), ({ const Value t180429[] = {TX(8425)}; call(G.s_3333, undefined, t180429, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t180427, NM(383), SITE(117467), t180428, uint32_t(3)); }); });
(void)({ const Value t180430 = P14_77579; ({ const Value t180431[] = {({ const Value t180432[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3336, undefined, t180432, uint32_t(4)); }), TX(1435)}; invoke(t180430, NM(343), SITE(117468), t180431, uint32_t(2)); }); });
(void)({ const Value t180433 = P14_77579; ({ const Value t180434[] = {({ const Value t180435[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3336, undefined, t180435, uint32_t(4)); }), Value(0.4), TX(2299), Value(0.8)}; invoke(t180433, NM(1710), SITE(117469), t180434, uint32_t(4)); }); });
(void)({ const Value t180436 = P14_77579; ({ const Value t180437[] = {TX(318), ({ const Value t180438[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring3_3336, undefined, t180438, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t180436, NM(383), SITE(117470), t180437, uint32_t(3)); }); });
(void)({ const Value t180439 = P14_77579; ({ const Value t180440[] = {({ const Value t180441[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring3_3336, undefined, t180441, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t180439, NM(1710), SITE(117471), t180440, uint32_t(4)); }); });
(void)({ const Value t180442 = P14_77579; ({ const Value t180443[] = {TX(8426), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t180442, NM(1710), SITE(117472), t180443, uint32_t(4)); }); });
Value L2_77584 = ({ const Value t180444[] = {TX(8427)}; call(G.m_3334, undefined, t180444, uint32_t(1)); });
(void)({ const Value t180445 = P14_77579; ({ const Value t180446[] = {L2_77584, TX(1435)}; invoke(t180445, NM(101), SITE(117473), t180446, uint32_t(2)); }); });
(void)({ const Value t180447 = P14_77579; ({ const Value t180448[] = {L2_77584, Value(0.5), TX(2299), Value(0.8)}; invoke(t180447, NM(330), SITE(117474), t180448, uint32_t(4)); }); });
for (Walk t180449(listed({Value(31.8), Value(35.4), Value(39.0)})); t180449.next();) { Value y_77589 = t180449.now();
(void)({ const Value t180450 = P14_77579; ({ const Value t180451[] = {({ const Value t180452[] = {glue({Value(((-55.0) + ((num(y_77589) - 31.0) * 0.3))), TX(25), add(y_77589, Value(1.0)), TX(2344), y_77589, TX(335), Value((55.0 - ((num(y_77589) - 31.0) * 0.3))), TX(25), add(y_77589, Value(1.0))})}; call(G.s_3333, undefined, t180452, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t180450, NM(330), SITE(117475), t180451, uint32_t(4)); }); });
}
{ double x_77590 = 0.0;
for (; (x_77590 < 55.0); (void)(x_77590 = (x_77590 + 9.3))) {
(void)({ const Value t180454 = P14_77579; ({ const Value t180455[] = {glue({TX(2295), Value(x_77590), TX(8428), Value(x_77590), TX(8429)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t180454, NM(1710), SITE(117476), t180455, uint32_t(4)); }); });
} }
(void)({ const Value t180456 = P14_77579; ({ const Value t180457[] = {({ const Value t180458[] = {TX(8430)}; call(G.m_3334, undefined, t180458, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.7), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.18)})})}; invoke(t180456, NM(362), SITE(117477), t180457, uint32_t(4)); }); });
(void)({ const Value t180459 = P14_77579; ({ const Value t180460[] = {({ const Value t180461[] = {TX(8431)}; call(G.s_3333, undefined, t180461, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t180459, NM(330), SITE(117478), t180460, uint32_t(4)); }); });
(void)({ const Value t180462 = P14_77579; ({ const Value t180463[] = {({ const Value t180464[] = {TX(8432)}; call(G.m_3334, undefined, t180464, uint32_t(1)); }), TX(2304)}; invoke(t180462, NM(101), SITE(117479), t180463, uint32_t(2)); }); });
return undefined;
}
// dash 110168
Value w13186(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77867 = c[0]; 
(void)({ const Value t183037 = P14_77867; ({ const Value t183038[] = {({ const Value t183039[] = {TX(8987)}; call(G.s_3333, undefined, t183039, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t183037, NM(101), SITE(118366), t183038, uint32_t(2)); }); });
(void)({ const Value t183040 = P14_77867; ({ const Value t183041[] = {({ const Value t183042[] = {TX(8988)}; call(G.s_3333, undefined, t183042, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t183040, NM(101), SITE(118367), t183041, uint32_t(2)); }); });
(void)({ const Value t183043 = P14_77867; ({ const Value t183044[] = {({ const Value t183045[] = {TX(8988)}; call(G.s_3333, undefined, t183045, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.7), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.5)})})}; invoke(t183043, NM(362), SITE(118368), t183044, uint32_t(4)); }); });
(void)({ const Value t183046 = P14_77867; ({ const Value t183047[] = {({ const Value t183048[] = {TX(8989)}; call(G.s_3333, undefined, t183048, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t183046, NM(330), SITE(118369), t183047, uint32_t(4)); }); });
Value R3_77868 = ({ const Value t183049[] = {TX(8990)}; call(G.s_3333, undefined, t183049, uint32_t(1)); });
(void)({ const Value t183050 = P14_77867; ({ const Value t183051[] = {R3_77868, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t183050, NM(101), SITE(118370), t183051, uint32_t(2)); }); });
(void)({ const Value t183052 = P14_77867; ({ const Value t183053[] = {R3_77868, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(1435), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t183052, NM(362), SITE(118371), t183053, uint32_t(4)); }); });
for (Walk t183054(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t183054.next();) { Value x_77870 = t183054.now();
(void)({ const Value t183055 = P14_77867; ({ const Value t183056[] = {glue({TX(2295), x_77870, TX(8991)}), Value(0.3), TX(1435), Value(0.6)}; invoke(t183055, NM(330), SITE(118372), t183056, uint32_t(4)); }); });
}
Value A3_77869 = ({ const Value t183057[] = {TX(8992)}; call(G.s_3333, undefined, t183057, uint32_t(1)); });
(void)({ const Value t183058 = P14_77867; ({ const Value t183059[] = {A3_77869, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t183058, NM(101), SITE(118373), t183059, uint32_t(2)); }); });
(void)({ const Value t183060 = P14_77867; ({ const Value t183061[] = {A3_77869, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.5), TX(1435), Value(0.02)}), listed({Value(1.0), TX(1578), Value(0.25)})})}; invoke(t183060, NM(362), SITE(118374), t183061, uint32_t(4)); }); });
(void)({ const Value t183062 = P14_77867; ({ const Value t183063[] = {A3_77869, Value(0.4), TX(1435), Value(0.7)}; invoke(t183062, NM(330), SITE(118375), t183063, uint32_t(4)); }); });
(void)({ const Value t183064 = P14_77867; ({ const Value t183065[] = {({ const Value t183066[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box4_3337, undefined, t183066, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t183064, NM(101), SITE(118376), t183065, uint32_t(2)); }); });
(void)({ const Value t183067 = P14_77867; ({ const Value t183068[] = {({ const Value t183069[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box4_3337, undefined, t183069, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t183067, NM(362), SITE(118377), t183068, uint32_t(4)); }); });
(void)({ const Value t183070 = P14_77867; ({ const Value t183071[] = {({ const Value t183072[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring3_3336, undefined, t183072, uint32_t(3)); }), TX(1435)}; invoke(t183070, NM(101), SITE(118378), t183071, uint32_t(2)); }); });
(void)({ const Value t183073 = P14_77867; ({ const Value t183074[] = {({ const Value t183075[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring3_3336, undefined, t183075, uint32_t(3)); }), TX(22)}; invoke(t183073, NM(101), SITE(118379), t183074, uint32_t(2)); }); });
(void)({ const Value t183076 = P14_77867; ({ const Value t183077[] = {({ const Value t183078[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring3_3336, undefined, t183078, uint32_t(3)); }), TX(1435)}; invoke(t183076, NM(101), SITE(118380), t183077, uint32_t(2)); }); });
(void)({ const Value t183079 = P14_77867; ({ const Value t183080[] = {TX(8993), Value(0.9), TX(1434), Value(1.0)}; invoke(t183079, NM(330), SITE(118381), t183080, uint32_t(4)); }); });
(void)({ const Value t183081 = P14_77867; ({ const Value t183082[] = {({ const Value t183083[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring3_3336, undefined, t183083, uint32_t(3)); }), TX(1435)}; invoke(t183081, NM(101), SITE(118382), t183082, uint32_t(2)); }); });
(void)({ const Value t183084 = P14_77867; ({ const Value t183085[] = {({ const Value t183086[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring3_3336, undefined, t183086, uint32_t(3)); }), TX(1434)}; invoke(t183084, NM(101), SITE(118383), t183085, uint32_t(2)); }); });
for (Walk t183087(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t183087.next();) { const Value t183088 = listOf(t183087.now()); Value x_77871 = element(t183088, 0.0); Value y_77872 = element(t183088, 1.0);
(void)({ const Value t183089 = P14_77867; ({ const Value t183090[] = {({ const Value t183091[] = {x_77871, y_77872, Value(0.5)}; call(G.ring3_3336, undefined, t183091, uint32_t(3)); }), TX(1435)}; invoke(t183089, NM(101), SITE(118384), t183090, uint32_t(2)); }); });
}
for (Walk t183092(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t183092.next();) { Value x_77873 = t183092.now();
{
(void)({ const Value t183093 = P14_77867; ({ const Value t183094[] = {({ const Value t183095[] = {x_77873, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box4_3337, undefined, t183095, uint32_t(5)); }), TX(1435)}; invoke(t183093, NM(101), SITE(118385), t183094, uint32_t(2)); }); });
(void)({ const Value t183096 = P14_77867; ({ const Value t183097[] = {({ const Value t183098[] = {x_77873, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box4_3337, undefined, t183098, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t183096, NM(330), SITE(118386), t183097, uint32_t(4)); }); });
}
}
(void)({ const Value t183099 = P14_77867; ({ const Value t183100[] = {({ const Value t183101[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring3_3336, undefined, t183101, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t183099, NM(101), SITE(118387), t183100, uint32_t(2)); }); });
(void)({ const Value t183102 = P14_77867; ({ const Value t183103[] = {({ const Value t183104[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3336, undefined, t183104, uint32_t(3)); }), TX(1435)}; invoke(t183102, NM(101), SITE(118388), t183103, uint32_t(2)); }); });
(void)({ const Value t183105 = P14_77867; ({ const Value t183106[] = {({ const Value t183107[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3336, undefined, t183107, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t183105, NM(330), SITE(118389), t183106, uint32_t(4)); }); });
(void)({ const Value t183108 = P14_77867; ({ const Value t183109[] = {({ const Value t183110[] = {TX(8994)}; call(G.s_3333, undefined, t183110, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t183108, NM(101), SITE(118390), t183109, uint32_t(2)); }); });
(void)({ const Value t183111 = P14_77867; ({ const Value t183112[] = {({ const Value t183113[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box4_3337, undefined, t183113, uint32_t(5)); }), TX(2317)}; invoke(t183111, NM(101), SITE(118391), t183112, uint32_t(2)); }); });
(void)({ const Value t183114 = P14_77867; ({ const Value t183115[] = {({ const Value t183116[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box4_3337, undefined, t183116, uint32_t(5)); }), Value(0.35), TX(1435), Value(0.7)}; invoke(t183114, NM(330), SITE(118392), t183115, uint32_t(4)); }); });
(void)({ const Value t183117 = P14_77867; ({ const Value t183118[] = {({ const Value t183119[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3336, undefined, t183119, uint32_t(3)); }), TX(1434)}; invoke(t183117, NM(101), SITE(118393), t183118, uint32_t(2)); }); });
(void)({ const Value t183120 = P14_77867; ({ const Value t183121[] = {({ const Value t183122[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3336, undefined, t183122, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.4), TX(1435), Value(0.15)}), listed({Value(0.62), TX(1578), Value(0.5)}), listed({Value(0.78), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t183120, NM(362), SITE(118394), t183121, uint32_t(4)); }); });
(void)({ const Value t183123 = P14_77867; ({ const Value t183124[] = {({ const Value t183125[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3336, undefined, t183125, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t183123, NM(330), SITE(118395), t183124, uint32_t(4)); }); });
(void)({ const Value t183126 = P14_77867; ({ const Value t183127[] = {({ const Value t183128[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring3_3336, undefined, t183128, uint32_t(3)); }), TX(1435)}; invoke(t183126, NM(101), SITE(118396), t183127, uint32_t(2)); }); });
(void)({ const Value t183129 = P14_77867; ({ const Value t183130[] = {({ const Value t183131[] = {TX(8995)}; call(G.s_3333, undefined, t183131, uint32_t(1)); }), TX(1435)}; invoke(t183129, NM(101), SITE(118397), t183130, uint32_t(2)); }); });
(void)({ const Value t183132 = P14_77867; ({ const Value t183133[] = {({ const Value t183134[] = {TX(8996)}; call(G.s_3333, undefined, t183134, uint32_t(1)); }), TX(1435)}; invoke(t183132, NM(101), SITE(118398), t183133, uint32_t(2)); }); });
(void)({ const Value t183135 = P14_77867; ({ const Value t183136[] = {({ const Value t183137[] = {TX(8997)}; call(G.s_3333, undefined, t183137, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t183135, NM(101), SITE(118399), t183136, uint32_t(2)); }); });
return undefined;
}
// D9 111038
double f13226(Value m3_78155, Value n3_78156) { 
return ({ const double t184765 = ({ double t184764 = ({ Value t184762 = element(m3_78155, 0.0); (num(t184762) - num(element(n3_78156, 0.0))); }); Jhypot(t184764, ({ Value t184763 = element(m3_78155, 1.0); (num(t184763) - num(element(n3_78156, 1.0))); })); }); truthy(t184765) ? t184765 : 0.000001; });
}
// m3 111088
Value f13240(Value q2_78226, Value s2_78219) { 
return ({ const Value t184871 = ({ const Value t184869 = q2_78226; ({ const Value t184870[] = {Value(function(w13241, "", 1, {s2_78219}, 2))}; invoke(t184869, NM(41), SITE(118988), t184870, uint32_t(1)); }); }); ({ const Value t184872[] = {TX(335)}; invoke(t184871, NM(42), SITE(118989), t184872, uint32_t(1)); }); });
}
// rear 113107
Value w13315(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78608 = c[0]; 
(void)({ const Value t189019[] = {P14_78608, ({ const Value t189020[] = {TX(10068)}; call(G.run4_3361, undefined, t189020, uint32_t(1)); }), Value(2.1), TX(2317)}; call(G.tube6_3385, undefined, t189019, uint32_t(4)); });
(void)({ const Value t189021[] = {P14_78608, TX(10069), Value(3.4), TX(1435), Value(0.1)}; call(G.tube6_3385, undefined, t189021, uint32_t(5)); });
(void)({ const Value t189022 = P14_78608; ({ const Value t189023[] = {({ const Value t189024[] = {TX(10070)}; call(G.run4_3361, undefined, t189024, uint32_t(1)); }), Value(0.9), TX(2317), Value(1.0)}; invoke(t189022, NM(1710), SITE(120372), t189023, uint32_t(4)); }); });
(void)({ const Value t189025 = P14_78608; ({ const Value t189026[] = {({ const Value t189027[] = {TX(10071)}; call(G.half2_3358, undefined, t189027, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t189025, NM(101), SITE(120373), t189026, uint32_t(2)); }); });
Value t_78609 = ({ const Value t189028[] = {TX(10072)}; call(G.half2_3358, undefined, t189028, uint32_t(1)); });
(void)({ const Value t189029 = P14_78608; ({ const Value t189030[] = {t_78609}; invoke(t189029, NM(101), SITE(120374), t189030, uint32_t(1)); }); });
(void)({ const Value t189031 = P14_78608; ({ const Value t189032[] = {t_78609, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(1.0), TX(1648), Value(0.1)})})}; invoke(t189031, NM(362), SITE(120375), t189032, uint32_t(4)); }); });
(void)({ const Value t189033 = P14_78608; ({ const Value t189034[] = {TX(10073), Value(2.0), TX(2317), Value(1.0)}; invoke(t189033, NM(1710), SITE(120376), t189034, uint32_t(4)); }); });
(void)({ const Value t189035[] = {P14_78608, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_3379}; call(G.limb4_3377, undefined, t189035, uint32_t(3)); });
(void)({ const Value t189036[] = {P14_78608, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_3377, undefined, t189036, uint32_t(2)); });
(void)({ const Value t189037[] = {P14_78608, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_3377, undefined, t189037, uint32_t(2)); });
(void)({ const Value t189038[] = {P14_78608, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_3379}; call(G.limb4_3377, undefined, t189038, uint32_t(3)); });
(void)({ const Value t189039[] = {P14_78608, Value(154.0)}; call(G.hat2_3380, undefined, t189039, uint32_t(2)); });
(void)({ const Value t189040[] = {P14_78608, ({ const Value t189041[] = {TX(10074)}; call(G.half2_3358, undefined, t189041, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_3378, undefined, t189040, uint32_t(4)); });
(void)({ const Value t189042 = P14_78608; ({ const Value t189043[] = {({ const Value t189044[] = {TX(10075)}; call(G.shut_3360, undefined, t189044, uint32_t(1)); }), TX(1578)}; invoke(t189042, NM(343), SITE(120377), t189043, uint32_t(2)); }); });
(void)({ const Value t189045 = P14_78608; ({ const Value t189046[] = {({ const Value t189047[] = {TX(10075)}; call(G.shut_3360, undefined, t189047, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(1.0), TX(1435), Value(0.05)})})}; invoke(t189045, NM(1711), SITE(120378), t189046, uint32_t(4)); }); });
(void)({ const Value t189048 = P14_78608; ({ const Value t189049[] = {({ const Value t189050[] = {TX(10075)}; call(G.shut_3360, undefined, t189050, uint32_t(1)); }), Value(0.35), TX(1435), Value(0.6)}; invoke(t189048, NM(1710), SITE(120379), t189049, uint32_t(4)); }); });
(void)({ const Value t189051 = P14_78608; ({ const Value t189052[] = {({ const Value t189053[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3362, undefined, t189053, uint32_t(3)); }), TX(2317)}; invoke(t189051, NM(101), SITE(120380), t189052, uint32_t(2)); }); });
(void)({ const Value t189054 = P14_78608; ({ const Value t189055[] = {({ const Value t189056[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3362, undefined, t189056, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.4)})})}; invoke(t189054, NM(362), SITE(120381), t189055, uint32_t(4)); }); });
(void)({ const Value t189057 = P14_78608; ({ const Value t189058[] = {({ const Value t189059[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3362, undefined, t189059, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t189057, NM(330), SITE(120382), t189058, uint32_t(4)); }); });
(void)({ const Value t189060 = P14_78608; ({ const Value t189061[] = {({ const Value t189062[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov2_3362, undefined, t189062, uint32_t(3)); }), TX(1435)}; invoke(t189060, NM(101), SITE(120383), t189061, uint32_t(2)); }); });
(void)({ const Value t189063 = P14_78608; ({ const Value t189064[] = {({ const Value t189065[] = {TX(10076)}; call(G.shut_3360, undefined, t189065, uint32_t(1)); }), TX(2336)}; invoke(t189063, NM(343), SITE(120384), t189064, uint32_t(2)); }); });
(void)({ const Value t189066 = P14_78608; ({ const Value t189067[] = {({ const Value t189068[] = {TX(10076)}; call(G.shut_3360, undefined, t189068, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(1.0), TX(1435), Value(0.5)})})}; invoke(t189066, NM(1711), SITE(120385), t189067, uint32_t(4)); }); });
(void)({ const Value t189069 = P14_78608; ({ const Value t189070[] = {({ const Value t189071[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov2_3362, undefined, t189071, uint32_t(3)); }), TX(2317)}; invoke(t189069, NM(343), SITE(120386), t189070, uint32_t(2)); }); });
(void)({ const Value t189072 = P14_78608; ({ const Value t189073[] = {({ const Value t189074[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box5_3363, undefined, t189074, uint32_t(5)); }), TX(2317)}; invoke(t189072, NM(101), SITE(120387), t189073, uint32_t(2)); }); });
(void)({ const Value t189075[] = {P14_78608, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_3384, undefined, t189075, uint32_t(4)); });
(void)({ const Value t189076 = P14_78608; ({ const Value t189077[] = {({ const Value t189078[] = {TX(10077)}; call(G.half2_3358, undefined, t189078, uint32_t(1)); }), ({ const Value t189079[] = {P14_78608}; call(G.second_3386, undefined, t189079, uint32_t(1)); })}; invoke(t189076, NM(101), SITE(120388), t189077, uint32_t(2)); }); });
Value b_78610 = ({ const Value t189080[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box5_3363, undefined, t189080, uint32_t(5)); });
(void)({ const Value t189081 = P14_78608; ({ const Value t189082[] = {b_78610, ({ const Value t189083[] = {P14_78608}; call(G.second_3386, undefined, t189083, uint32_t(1)); })}; invoke(t189081, NM(101), SITE(120389), t189082, uint32_t(2)); }); });
(void)({ const Value t189084 = P14_78608; ({ const Value t189085[] = {b_78610, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.05)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t189084, NM(362), SITE(120390), t189085, uint32_t(4)); }); });
(void)({ const Value t189086 = P14_78608; ({ const Value t189087[] = {b_78610, Value(0.4), TX(1435), Value(0.6)}; invoke(t189086, NM(330), SITE(120391), t189087, uint32_t(4)); }); });
(void)({ const Value t189088 = P14_78608; ({ const Value t189089[] = {TX(10078), Value(0.35), TX(1435), Value(0.5)}; invoke(t189088, NM(330), SITE(120392), t189089, uint32_t(4)); }); });
Value g_78611 = ({ const Value t189090[] = {TX(10079)}; call(G.half2_3358, undefined, t189090, uint32_t(1)); });
(void)({ const Value t189091 = P14_78608; ({ const Value t189092[] = {g_78611}; invoke(t189091, NM(101), SITE(120393), t189092, uint32_t(1)); }); });
(void)({ const Value t189093 = P14_78608; ({ const Value t189094[] = {g_78611, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1648), Value(0.9)}), listed({Value(0.24), TX(1648), Value(0.5)}), listed({Value(0.3), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t189093, NM(362), SITE(120394), t189094, uint32_t(4)); }); });
(void)({ const Value t189095 = P14_78608; ({ const Value t189096[] = {g_78611, Value(0.4), TX(2299), Value(0.7)}; invoke(t189095, NM(330), SITE(120395), t189096, uint32_t(4)); }); });
(void)({ const Value t189097 = P14_78608; ({ const Value t189098[] = {TX(23), ({ const Value t189099[] = {TX(10080)}; call(G.shut_3360, undefined, t189099, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t189097, NM(383), SITE(120396), t189098, uint32_t(3)); }); });
return undefined;
}
// t 114977
Value f13395(Value q2_79069, Value r_79070, Value s3_79071, double z_79072) { 
if ((!truthy(q2_79069) || !truthy(s3_79071))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_79073 = ({ const double t192176 = ({ double t192175 = ({ Value t192173 = element(r_79070, 0.0); (num(t192173) - num(element(q2_79069, 0.0))); }); Jhypot(t192175, ({ Value t192174 = element(r_79070, 1.0); (num(t192174) - num(element(q2_79069, 1.0))); })); }); truthy(t192176) ? t192176 : 1.0; }); double l2_79074 = ({ const double t192180 = ({ double t192179 = ({ Value t192177 = element(s3_79071, 0.0); (num(t192177) - num(element(r_79070, 0.0))); }); Jhypot(t192179, ({ Value t192178 = element(s3_79071, 1.0); (num(t192178) - num(element(r_79070, 1.0))); })); }); truthy(t192180) ? t192180 : 1.0; }); double k_79075 = ((z_79072 / 3.0) / (l1_79073 + l2_79074));
return listed({Value((({ Value t192181 = element(s3_79071, 0.0); (num(t192181) - num(element(q2_79069, 0.0))); }) * k_79075)), Value((({ Value t192182 = element(s3_79071, 1.0); (num(t192182) - num(element(q2_79069, 1.0))); }) * k_79075))});
}
// rear 115543
Value w13433(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79250 = c[0]; 
(void)({ const Value t193173 = P14_79250; ({ const Value t193174[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t193173, NM(650), SITE(121991), t193174, uint32_t(3)); }); });
(void)({ const Value t193175 = P14_79250; ({ const Value t193176[] = {TX(10933), TX(1435)}; invoke(t193175, NM(101), SITE(121992), t193176, uint32_t(2)); }); });
(void)({ const Value t193177[] = {P14_79250, ({ const Value t193178[] = {G.S27_3464}; call(G.hull5_3442, undefined, t193178, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(1897), {Value(0.45), Value(0.4)})}; call(G.shell3_3446, undefined, t193177, uint32_t(5)); });
(void)({ const Value t193179[] = {P14_79250, ({ const Value t193180[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3442, undefined, t193180, uint32_t(1)); }), ({ const Value t193181[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_3442, undefined, t193181, uint32_t(1)); }), Value(99.0), Value(115.0), listed({listed({Value(16.0), Value(98.0), Value(17.0), Value(9.0)})})}; call(G.pane7_3447, undefined, t193179, uint32_t(6)); });
(void)({ const Value t193182 = P14_79250; ({ const Value t193183[] = {({ const Value t193184[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3442, undefined, t193184, uint32_t(1)); }), Value(0.8), TX(1434), Value(0.85)}; invoke(t193182, NM(330), SITE(121993), t193183, uint32_t(4)); }); });
(void)({ const Value t193185 = P14_79250; ({ const Value t193186[] = {({ const Value t193187[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_3442, undefined, t193187, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.4), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.45)})})}; invoke(t193185, NM(362), SITE(121994), t193186, uint32_t(4)); }); });
(void)({ const Value t193188 = P14_79250; ({ const Value t193189[] = {({ const Value t193190[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_3442, undefined, t193190, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t193188, NM(330), SITE(121995), t193189, uint32_t(4)); }); });
(void)({ const Value t193191 = P14_79250; ({ const Value t193192[] = {TX(10934), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t193191, NM(1711), SITE(121996), t193192, uint32_t(4)); }); });
(void)({ const Value t193193 = P14_79250; ({ const Value t193194[] = {({ const Value t193195[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_3445, undefined, t193195, uint32_t(4)); }), TX(1435)}; invoke(t193193, NM(101), SITE(121997), t193194, uint32_t(2)); }); });
(void)({ const Value t193196 = P14_79250; ({ const Value t193197[] = {({ const Value t193198[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3445, undefined, t193198, uint32_t(4)); }), TX(1434)}; invoke(t193196, NM(101), SITE(121998), t193197, uint32_t(2)); }); });
(void)({ const Value t193199 = P14_79250; ({ const Value t193200[] = {({ const Value t193201[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3445, undefined, t193201, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2317)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t193199, NM(362), SITE(121999), t193200, uint32_t(4)); }); });
(void)({ const Value t193202 = P14_79250; ({ const Value t193203[] = {({ const Value t193204[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_3444, undefined, t193204, uint32_t(5)); }), TX(1434)}; invoke(t193202, NM(101), SITE(122000), t193203, uint32_t(2)); }); });
(void)({ const Value t193205[] = {P14_79250, TX(10935), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1648), Value(0.0)}), listed({Value(0.45), TX(1648), Value(0.45)}), listed({Value(1.0), TX(1648), Value(0.75)})})}; call(G.side4_3450, undefined, t193205, uint32_t(5)); });
Value T4_79251 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_79252 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t193206 = P14_79250; ({ const Value t193207[] = {({ const Value t193208[] = {T4_79251}; call(G.hull5_3442, undefined, t193208, uint32_t(1)); }), TX(1457)}; invoke(t193206, NM(101), SITE(122001), t193207, uint32_t(2)); }); });
(void)({ const Value t193209 = P14_79250; ({ const Value t193210[] = {({ const Value t193211[] = {T4_79251}; call(G.hull5_3442, undefined, t193211, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(1427), Value(0.6)}), listed({Value(0.25), TX(1457), Value(0.0)}), listed({Value(0.8), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.75)})})}; invoke(t193209, NM(362), SITE(122002), t193210, uint32_t(4)); }); });
(void)({ const Value t193212 = P14_79250; ({ const Value t193213[] = {({ const Value t193214[] = {T4_79251}; call(G.hull5_3442, undefined, t193214, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.45)}; invoke(t193212, NM(330), SITE(122003), t193213, uint32_t(4)); }); });
(void)({ const Value t193215 = P14_79250; ({ const Value t193216[] = {({ const Value t193217[] = {I2_79252}; call(G.hull5_3442, undefined, t193217, uint32_t(1)); }), TX(1427)}; invoke(t193215, NM(101), SITE(122004), t193216, uint32_t(2)); }); });
(void)({ const Value t193218 = P14_79250; ({ const Value t193219[] = {({ const Value t193220[] = {I2_79252}; call(G.hull5_3442, undefined, t193220, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(1457), Value(0.9)}), listed({Value(0.6), TX(1427), Value(0.3)}), listed({Value(0.86), TX(1648), Value(0.55)}), listed({Value(1.0), TX(1648), Value(0.95)})})}; invoke(t193218, NM(362), SITE(122005), t193219, uint32_t(4)); }); });
(void)({ const Value t193221 = P14_79250; ({ const Value t193222[] = {({ const Value t193223[] = {I2_79252}; call(G.hull5_3442, undefined, t193223, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.65)}; invoke(t193221, NM(330), SITE(122006), t193222, uint32_t(4)); }); });
for (Walk t193224(listed({Value(51.6)})); t193224.next();) { Value x_79253 = t193224.now();
{
(void)({ const Value t193225 = P14_79250; ({ const Value t193226[] = {({ const Value t193227[] = {x_79253, Value(65.6), Value(4.3)}; call(G.el_3445, undefined, t193227, uint32_t(3)); }), TX(1435)}; invoke(t193225, NM(343), SITE(122007), t193226, uint32_t(2)); }); });
(void)({ const Value t193228 = P14_79250; ({ const Value t193229[] = {({ const Value t193230[] = {x_79253, Value(65.6), Value(4.0)}; call(G.el_3445, undefined, t193230, uint32_t(3)); }), TX(1434)}; invoke(t193228, NM(343), SITE(122008), t193229, uint32_t(2)); }); });
(void)({ const Value t193231 = P14_79250; ({ const Value t193232[] = {TX(1738), ({ const Value t193233[] = {x_79253, Value(65.6), Value(3.2)}; call(G.el_3445, undefined, t193233, uint32_t(3)); })}; invoke(t193231, NM(383), SITE(122009), t193232, uint32_t(2)); }); });
(void)({ const Value t193234 = P14_79250; ({ const Value t193235[] = {({ const Value t193236[] = {x_79253, Value(57.0), Value(4.3)}; call(G.el_3445, undefined, t193236, uint32_t(3)); }), TX(1435)}; invoke(t193234, NM(343), SITE(122010), t193235, uint32_t(2)); }); });
(void)({ const Value t193237 = P14_79250; ({ const Value t193238[] = {({ const Value t193239[] = {x_79253, Value(57.0), Value(4.0)}; call(G.el_3445, undefined, t193239, uint32_t(3)); }), TX(1434)}; invoke(t193237, NM(343), SITE(122011), t193238, uint32_t(2)); }); });
(void)({ const Value t193240 = P14_79250; ({ const Value t193241[] = {TX(23), ({ const Value t193242[] = {x_79253, Value(57.0), Value(3.2)}; call(G.el_3445, undefined, t193242, uint32_t(3)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t193240, NM(383), SITE(122012), t193241, uint32_t(3)); }); });
for (Walk t193243(listed({Value(57.0), Value(65.6)})); t193243.next();) { Value y_79254 = t193243.now();
{
(void)({ const Value t193244 = P14_79250; ({ const Value t193245[] = {({ const Value t193246[] = {x_79253, y_79254, Value(1.9)}; call(G.el_3445, undefined, t193246, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.4)}; invoke(t193244, NM(1710), SITE(122013), t193245, uint32_t(4)); }); });
(void)({ const Value t193247 = P14_79250; ({ const Value t193248[] = {glue({TX(2295), Value((num(x_79253) - 2.0)), TX(25), add(y_79254, Value(1.0)), TX(8021), Value((num(x_79253) - 1.0)), TX(25), add(y_79254, Value(2.6)), TX(335), add(x_79253, Value(1.0)), TX(25), add(y_79254, Value(2.4)), TX(8021), Value((num(x_79253) - 0.6)), TX(25), add(y_79254, Value(1.6)), TX(335), Value((num(x_79253) - 2.0)), TX(25), add(y_79254, Value(1.0)), TX(2297)}), TX(1578), Value(0.5)}; invoke(t193247, NM(343), SITE(122014), t193248, uint32_t(3)); }); });
}
}
(void)({ const Value t193249 = P14_79250; ({ const Value t193250[] = {({ const Value t193251[] = {Value((num(x_79253) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_3444, undefined, t193251, uint32_t(5)); }), TX(1434)}; invoke(t193249, NM(343), SITE(122015), t193250, uint32_t(2)); }); });
(void)({ const Value t193252 = P14_79250; ({ const Value t193253[] = {({ const Value t193254[] = {Value((num(x_79253) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_3444, undefined, t193254, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t193252, NM(343), SITE(122016), t193253, uint32_t(2)); }); });
}
}
(void)({ const Value t193255 = P14_79250; ({ const Value t193256[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t193255, NM(676), SITE(122017), t193256, uint32_t(4)); }); });
(void)({ const Value t193257 = P14_79250; ({ const Value t193258[] = {({ const Value t193259[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_3445, undefined, t193259, uint32_t(3)); }), TX(2317)}; invoke(t193257, NM(343), SITE(122018), t193258, uint32_t(2)); }); });
(void)({ const Value t193260 = P14_79250; ({ const Value t193261[] = {({ const Value t193262[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_3445, undefined, t193262, uint32_t(3)); }), TX(1578), Value(0.8)}; invoke(t193260, NM(343), SITE(122019), t193261, uint32_t(3)); }); });
(void)({ const Value t193263 = P14_79250; ({ const Value t193264[] = {TX(10936), TX(1435)}; invoke(t193263, NM(101), SITE(122020), t193264, uint32_t(2)); }); });
for (Walk t193265(listed({Value(41.0), Value(48.6)})); t193265.next();) { Value x_79255 = t193265.now();
{
(void)({ const Value t193266 = P14_79250; ({ const Value t193267[] = {x_79255, Value(33.6), Value(3.5)}; invoke(t193266, NM(257), SITE(122021), t193267, uint32_t(3)); }); });
(void)({ const Value t193268 = P14_79250; ({ const Value t193269[] = {({ const Value t193270[] = {x_79255, Value(33.6), Value(3.1)}; call(G.el_3445, undefined, t193270, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.9)}; invoke(t193268, NM(1710), SITE(122022), t193269, uint32_t(4)); }); });
}
}
(void)({ const Value t193271 = P14_79250; ({ const Value t193272[] = {({ const Value t193273[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_3445, undefined, t193273, uint32_t(3)); }), Value(0.9), TX(2317), Value(1.0)}; invoke(t193271, NM(330), SITE(122023), t193272, uint32_t(4)); }); });
return undefined;
}
// draw 118144
Value w13523(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79946 = c[0]; 
(void)({ const Value t197701 = P14_79946; ({ const Value t197702[] = {({ const Value t197703[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_3412, undefined, t197703, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t197701, NM(330), SITE(123749), t197702, uint32_t(4)); }); });
(void)({ const Value t197704 = P14_79946; ({ const Value t197705[] = {({ const Value t197706[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3412, undefined, t197706, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t197704, NM(330), SITE(123750), t197705, uint32_t(4)); }); });
(void)({ const Value t197707 = P14_79946; ({ const Value t197708[] = {({ const Value t197709[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_3412, undefined, t197709, uint32_t(3)); }), Value(0.5), TX(1435), Value(0.9)}; invoke(t197707, NM(330), SITE(123751), t197708, uint32_t(4)); }); });
{ double i_79947 = 0.0;
for (; (i_79947 < 52.0); (i_79947 = (i_79947 + 1.0))) {
{
double a2_79948 = (i_79947 * 0.1208);
(void)({ const Value t197711 = P14_79946; ({ const Value t197712[] = {glue({TX(2295), ({ const Value t197713 = Value((14.9 * std::cos(a2_79948))); ({ const Value t197714[] = {Value(2.0)}; invoke(t197713, NM(81), SITE(123752), t197714, uint32_t(1)); }); }), TX(25), ({ const Value t197715 = Value((14.9 * std::sin(a2_79948))); ({ const Value t197716[] = {Value(2.0)}; invoke(t197715, NM(81), SITE(123753), t197716, uint32_t(1)); }); }), TX(2296), ({ const Value t197717 = Value((15.5 * std::cos(a2_79948))); ({ const Value t197718[] = {Value(2.0)}; invoke(t197717, NM(81), SITE(123754), t197718, uint32_t(1)); }); }), TX(25), ({ const Value t197719 = Value((15.5 * std::sin(a2_79948))); ({ const Value t197720[] = {Value(2.0)}; invoke(t197719, NM(81), SITE(123755), t197720, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t197711, NM(330), SITE(123756), t197712, uint32_t(4)); }); });
}
} }
for (Walk t197721(listed({Value(4.0), Value(176.0), Value(270.0)})); t197721.next();) { Value a2_79949 = t197721.now();
{
double c2_79950 = std::cos(((num(a2_79949) * M_PI) / 180.0)); double s2_79951 = std::sin(((num(a2_79949) * M_PI) / 180.0)); Value S37_79953 = glue({TX(2295), f13524(4.0, 3.4, c2_79950, s2_79951), TX(2296), f13524(10.0, 2.3, c2_79950, s2_79951), TX(2296), f13524(15.0, 2.8, c2_79950, s2_79951), TX(2296), f13524(15.0, (-2.8), c2_79950, s2_79951), TX(2296), f13524(10.0, (-2.3), c2_79950, s2_79951), TX(2296), f13524(4.0, (-3.4), c2_79950, s2_79951), TX(2297)});
(void)({ const Value t197722 = P14_79946; ({ const Value t197723[] = {S37_79953, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t197722, NM(101), SITE(123757), t197723, uint32_t(2)); }); });
(void)({ const Value t197724 = P14_79946; ({ const Value t197725[] = {S37_79953, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t197724, NM(330), SITE(123758), t197725, uint32_t(4)); }); });
(void)({ const Value t197726 = P14_79946; ({ const Value t197727[] = {glue({TX(2295), f13524(8.0, 1.0, c2_79950, s2_79951), TX(2296), f13524(13.4, 1.3, c2_79950, s2_79951), TX(2296), f13524(13.4, (-1.3), c2_79950, s2_79951), TX(2296), f13524(8.0, (-1.0), c2_79950, s2_79951), TX(2297)}), TX(1435)}; invoke(t197726, NM(101), SITE(123759), t197727, uint32_t(2)); }); });
}
}
(void)({ const Value t197728 = P14_79946; ({ const Value t197729[] = {({ const Value t197730[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3412, undefined, t197730, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t197728, NM(101), SITE(123760), t197729, uint32_t(2)); }); });
(void)({ const Value t197731 = P14_79946; ({ const Value t197732[] = {({ const Value t197733[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3412, undefined, t197733, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t197731, NM(362), SITE(123761), t197732, uint32_t(4)); }); });
(void)({ const Value t197734 = P14_79946; ({ const Value t197735[] = {({ const Value t197736[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3412, undefined, t197736, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.9)}; invoke(t197734, NM(330), SITE(123762), t197735, uint32_t(4)); }); });
(void)({ const Value t197737 = P14_79946; ({ const Value t197738[] = {({ const Value t197739[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box6_3413, undefined, t197739, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t197737, NM(101), SITE(123763), t197738, uint32_t(2)); }); });
(void)({ const Value t197740 = P14_79946; ({ const Value t197741[] = {({ const Value t197742[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box6_3413, undefined, t197742, uint32_t(5)); }), Value(0.2), TX(2336), Value(0.7)}; invoke(t197740, NM(330), SITE(123764), t197741, uint32_t(4)); }); });
return undefined;
}
// front 118829
Value w13546(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80087 = c[0]; 
(void)({ const Value t198969 = P14_80087; ({ const Value t198970[] = {({ const Value t198971[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box5_3363, undefined, t198971, uint32_t(4)); }), TX(1435)}; invoke(t198969, NM(101), SITE(124200), t198970, uint32_t(2)); }); });
(void)({ const Value t198972 = P14_80087; ({ const Value t198973[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t198972, NM(650), SITE(124201), t198973, uint32_t(3)); }); });
(void)({ const Value t198974 = P14_80087; ({ const Value t198975[] = {({ const Value t198976[] = {G.E55f_3499}; call(G.half2_3358, undefined, t198976, uint32_t(1)); })}; invoke(t198974, NM(101), SITE(124202), t198975, uint32_t(1)); }); });
(void)({ const Value t198977 = P14_80087; ({ const Value t198978[] = {({ const Value t198979[] = {G.E55f_3499}; call(G.half2_3358, undefined, t198979, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1648), Value(0.75)}), listed({Value(1.0), TX(1648), Value(0.08)})})}; invoke(t198977, NM(362), SITE(124203), t198978, uint32_t(4)); }); });
(void)({ const Value t198980[] = {P14_80087, get(get(P14_80087, NM(133), SITE(124204)), NM(1034), SITE(124205)), Value(function(w13547, "", 0, {P14_80087}, 2))}; call(G.dress5_3368, undefined, t198980, uint32_t(3)); });
if (truthy(({ const Value t198981[] = {P14_80087}; call(G.LIT4_3373, undefined, t198981, uint32_t(1)); }))) {
{
(void)({ const Value t198982 = P14_80087; ({ const Value t198983[] = {({ const Value t198984[] = {TX(12065)}; call(G.shut_3360, undefined, t198984, uint32_t(1)); }), TX(1435)}; invoke(t198982, NM(343), SITE(124206), t198983, uint32_t(2)); }); });
(void)({ const Value t198985[] = {P14_80087, get(get(P14_80087, NM(133), SITE(124207)), NM(1034), SITE(124208)), Value(function(w13548, "", 0, {P14_80087}, 2))}; call(G.dress5_3368, undefined, t198985, uint32_t(3)); });
(void)({ const Value t198986 = P14_80087; ({ const Value t198987[] = {TX(318), ({ const Value t198988[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box5_3363, undefined, t198988, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t198986, NM(383), SITE(124209), t198987, uint32_t(3)); }); });
(void)({ const Value t198989 = P14_80087; ({ const Value t198990[] = {({ const Value t198991[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box5_3363, undefined, t198991, uint32_t(5)); }), Value(0.8), TX(2318), Value(0.9)}; invoke(t198989, NM(1710), SITE(124210), t198990, uint32_t(4)); }); });
}
} else {
(void)({ Value t198993; t198993 = ({ const Value t198994 = get(get(P14_80087, NM(133), SITE(124211)), NM(592), SITE(124212)); if (t198994.none()) goto L198992; ({ const Value t198995[] = {made(SHAPE(1869), {TX(318), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t198994, NM(5), SITE(124213), t198995, uint32_t(1)); }); }); L198992: t198993; });
}
(void)({ const Value t198996 = P14_80087; ({ const Value t198997[] = {({ const Value t198998[] = {TX(12066)}; call(G.half2_3358, undefined, t198998, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t198996, NM(101), SITE(124214), t198997, uint32_t(2)); }); });
for (Walk t198999(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t198999.next();) { Value y_80088 = t198999.now();
(void)({ const Value t199000 = P14_80087; ({ const Value t199001[] = {glue({TX(12067), y_80088, TX(12068)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t199000, NM(330), SITE(124215), t199001, uint32_t(4)); }); });
}
(void)({ const Value t199002[] = {P14_80087, get(get(P14_80087, NM(133), SITE(124216)), NM(1034), SITE(124217)), Value(function(w13549, "", 0, {P14_80087}, 2))}; call(G.dress5_3368, undefined, t199002, uint32_t(3)); });
(void)({ const Value t199003 = P14_80087; ({ const Value t199004[] = {TX(1738), ({ const Value t199005[] = {TX(12069)}; call(G.shut_3360, undefined, t199005, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t199003, NM(383), SITE(124218), t199004, uint32_t(3)); }); });
(void)({ const Value t199006 = P14_80087; ({ const Value t199007[] = {({ const Value t199008[] = {TX(12069)}; call(G.shut_3360, undefined, t199008, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1435), Value(0.25)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t199006, NM(1711), SITE(124219), t199007, uint32_t(4)); }); });
(void)({ const Value t199009 = P14_80087; ({ const Value t199010[] = {({ const Value t199011[] = {TX(12070)}; call(G.run4_3361, undefined, t199011, uint32_t(1)); }), Value(0.5), TX(1435), Value(0.8)}; invoke(t199009, NM(1710), SITE(124220), t199010, uint32_t(4)); }); });
(void)({ const Value t199012 = P14_80087; ({ const Value t199013[] = {({ const Value t199014[] = {TX(12071)}; call(G.half2_3358, undefined, t199014, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(1435)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t199012, NM(362), SITE(124221), t199013, uint32_t(4)); }); });
(void)({ const Value t199015[] = {P14_80087, get(get(P14_80087, NM(133), SITE(124222)), NM(1034), SITE(124223)), Value(function(w13550, "", 0, {P14_80087}, 2))}; call(G.dress5_3368, undefined, t199015, uint32_t(3)); });
(void)({ const Value t199016 = P14_80087; ({ const Value t199017[] = {({ const Value t199018[] = {TX(12072)}; call(G.half2_3358, undefined, t199018, uint32_t(1)); }), TX(1435)}; invoke(t199016, NM(101), SITE(124224), t199017, uint32_t(2)); }); });
for (Walk t199019(listed({Value(47.2), Value(49.8), Value(52.4)})); t199019.next();) { Value y_80091 = t199019.now();
(void)({ const Value t199020 = P14_80087; ({ const Value t199021[] = {glue({TX(10322), y_80091, TX(12073)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t199020, NM(330), SITE(124225), t199021, uint32_t(4)); }); });
}
(void)({ const Value t199022 = P14_80087; ({ const Value t199023[] = {TX(1738), ({ const Value t199024[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box5_3363, undefined, t199024, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t199022, NM(383), SITE(124226), t199023, uint32_t(3)); }); });
(void)({ const Value t199025 = P14_80087; ({ const Value t199026[] = {({ const Value t199027[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box5_3363, undefined, t199027, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t199025, NM(1711), SITE(124227), t199026, uint32_t(4)); }); });
(void)({ const Value t199028 = P14_80087; ({ const Value t199029[] = {({ const Value t199030[] = {TX(12072)}; call(G.half2_3358, undefined, t199030, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t199028, NM(330), SITE(124228), t199029, uint32_t(4)); }); });
(void)({ const Value t199031 = P14_80087; ({ const Value t199032[] = {({ const Value t199033[] = {TX(12074)}; call(G.half2_3358, undefined, t199033, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1427), Value(0.2)}), listed({Value(0.7), TX(1368), Value(0.08)}), listed({Value(1.0), TX(1368), Value(0.24)})})}; invoke(t199031, NM(362), SITE(124229), t199032, uint32_t(4)); }); });
(void)({ const Value t199034 = P14_80087; ({ const Value t199035[] = {({ const Value t199036[] = {TX(12075)}; call(G.half2_3358, undefined, t199036, uint32_t(1)); }), TX(1435), Value(0.85)}; invoke(t199034, NM(101), SITE(124230), t199035, uint32_t(3)); }); });
for (Walk t199037(listed({Value((-43.0)), Value(43.0)})); t199037.next();) { Value x_80092 = t199037.now();
{
(void)({ const Value t199038 = P14_80087; ({ const Value t199039[] = {({ const Value t199040[] = {Value((num(x_80092) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box5_3363, undefined, t199040, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t199038, NM(101), SITE(124231), t199039, uint32_t(2)); }); });
(void)({ const Value t199041 = P14_80087; ({ const Value t199042[] = {({ const Value t199043[] = {Value((num(x_80092) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box5_3363, undefined, t199043, uint32_t(5)); }), Value(0.4), TX(2318), Value(0.5)}; invoke(t199041, NM(330), SITE(124232), t199042, uint32_t(4)); }); });
}
}
(void)({ const Value t199044 = P14_80087; ({ const Value t199045[] = {({ const Value t199046[] = {TX(12076)}; call(G.half2_3358, undefined, t199046, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t199044, NM(362), SITE(124233), t199045, uint32_t(4)); }); });
(void)({ const Value t199047 = P14_80087; ({ const Value t199048[] = {({ const Value t199049[] = {TX(12077)}; call(G.arch_3359, undefined, t199049, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t199047, NM(330), SITE(124234), t199048, uint32_t(4)); }); });
(void)({ const Value t199050 = P14_80087; ({ const Value t199051[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t199050, NM(676), SITE(124235), t199051, uint32_t(4)); }); });
(void)({ const Value t199052 = P14_80087; ({ const Value t199053[] = {({ const Value t199054[] = {TX(12078)}; call(G.run4_3361, undefined, t199054, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t199052, NM(1710), SITE(124236), t199053, uint32_t(4)); }); });
return undefined;
}
// dash 119077
Value w13558(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80129 = c[0]; 
(void)({ const Value t199494[] = {P14_80129, Value(1.0), Value((-52.0)), Value((-78.0)), Value(122.0), Value(136.0)}; call(G.pillars_3374, undefined, t199494, uint32_t(6)); });
(void)({ const Value t199495 = P14_80129; ({ const Value t199496[] = {({ const Value t199497[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box5_3363, undefined, t199497, uint32_t(5)); }), TX(1435)}; invoke(t199495, NM(101), SITE(124382), t199496, uint32_t(2)); }); });
(void)({ const Value t199498 = P14_80129; ({ const Value t199499[] = {({ const Value t199500[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box5_3363, undefined, t199500, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t199498, NM(362), SITE(124383), t199499, uint32_t(4)); }); });
(void)({ const Value t199501 = P14_80129; ({ const Value t199502[] = {({ const Value t199503[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box5_3363, undefined, t199503, uint32_t(4)); }), TX(1435)}; invoke(t199501, NM(101), SITE(124384), t199502, uint32_t(2)); }); });
Value d_80130 = ({ const Value t199504[] = {TX(12178)}; call(G.shut_3360, undefined, t199504, uint32_t(1)); });
(void)({ const Value t199505 = P14_80129; ({ const Value t199506[] = {d_80130, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t199505, NM(101), SITE(124385), t199506, uint32_t(2)); }); });
(void)({ const Value t199507 = P14_80129; ({ const Value t199508[] = {d_80130, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t199507, NM(362), SITE(124386), t199508, uint32_t(4)); }); });
(void)({ const Value t199509 = P14_80129; ({ const Value t199510[] = {({ const Value t199511[] = {TX(12179)}; call(G.shut_3360, undefined, t199511, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t199509, NM(101), SITE(124387), t199510, uint32_t(2)); }); });
(void)({ const Value t199512 = P14_80129; ({ const Value t199513[] = {({ const Value t199514[] = {TX(12180)}; call(G.shut_3360, undefined, t199514, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t199512, NM(362), SITE(124388), t199513, uint32_t(4)); }); });
(void)({ const Value t199515 = P14_80129; ({ const Value t199516[] = {({ const Value t199517[] = {TX(12181)}; call(G.shut_3360, undefined, t199517, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t199515, NM(362), SITE(124389), t199516, uint32_t(4)); }); });
{ double k_80132 = 0.0;
for (; (k_80132 < 6.0); (k_80132 = (k_80132 + 1.0))) {
{
double y_80133 = ((-21.8) - (k_80132 * 2.6)); Value e_80134 = ({ Value t199519 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t199519, k_80132); });
(void)({ const Value t199520 = P14_80129; ({ const Value t199521[] = {glue({TX(12182), Value(y_80133), TX(2296), e_80134, TX(25), Value((y_80133 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t199520, NM(330), SITE(124390), t199521, uint32_t(4)); }); });
(void)({ const Value t199522 = P14_80129; ({ const Value t199523[] = {glue({TX(12182), Value((y_80133 - 0.9)), TX(2296), e_80134, TX(25), Value((y_80133 - 1.4))}), Value(0.5), TX(1435), Value(0.9)}; invoke(t199522, NM(330), SITE(124391), t199523, uint32_t(4)); }); });
}
} }
(void)({ const Value t199524 = P14_80129; ({ const Value t199525[] = {TX(12183), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t199524, NM(330), SITE(124392), t199525, uint32_t(4)); }); });
(void)({ const Value t199526 = P14_80129; ({ const Value t199527[] = {({ const Value t199528[] = {TX(12184)}; call(G.run4_3361, undefined, t199528, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t199526, NM(330), SITE(124393), t199527, uint32_t(4)); }); });
(void)({ const Value t199529 = P14_80129; ({ const Value t199530[] = {({ const Value t199531[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box5_3363, undefined, t199531, uint32_t(5)); }), TX(1435)}; invoke(t199529, NM(101), SITE(124394), t199530, uint32_t(2)); }); });
(void)({ const Value t199532[] = {P14_80129, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent2_3371, undefined, t199532, uint32_t(7)); });
(void)({ const Value t199533 = P14_80129; ({ const Value t199534[] = {({ const Value t199535[] = {TX(12185)}; call(G.run4_3361, undefined, t199535, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t199533, NM(330), SITE(124395), t199534, uint32_t(4)); }); });
(void)({ const Value t199536 = P14_80129; ({ const Value t199537[] = {({ const Value t199538[] = {TX(12186)}; call(G.shut_3360, undefined, t199538, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t199536, NM(362), SITE(124396), t199537, uint32_t(4)); }); });
(void)({ const Value t199539 = P14_80129; ({ const Value t199540[] = {({ const Value t199541[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box5_3363, undefined, t199541, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t199539, NM(101), SITE(124397), t199540, uint32_t(2)); }); });
(void)({ const Value t199542 = P14_80129; ({ const Value t199543[] = {({ const Value t199544[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov2_3362, undefined, t199544, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t199542, NM(101), SITE(124398), t199543, uint32_t(2)); }); });
(void)({ const Value t199545 = P14_80129; ({ const Value t199546[] = {({ const Value t199547[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov2_3362, undefined, t199547, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t199545, NM(101), SITE(124399), t199546, uint32_t(2)); }); });
(void)({ const Value t199548 = P14_80129; ({ const Value t199549[] = {TX(12187), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t199548, NM(330), SITE(124400), t199549, uint32_t(4)); }); });
(void)({ const Value t199550 = P14_80129; ({ const Value t199551[] = {({ const Value t199552[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box5_3363, undefined, t199552, uint32_t(5)); }), TX(2336)}; invoke(t199550, NM(101), SITE(124401), t199551, uint32_t(2)); }); });
for (Walk t199553(listed({Value(60.0), Value(64.4), Value(80.0)})); t199553.next();) { Value x_80135 = t199553.now();
(void)({ const Value t199554 = P14_80129; ({ const Value t199555[] = {({ const Value t199556[] = {x_80135, Value((-41.6)), Value(1.4)}; call(G.ov2_3362, undefined, t199556, uint32_t(3)); }), TX(1435)}; invoke(t199554, NM(101), SITE(124402), t199555, uint32_t(2)); }); });
}
(void)({ const Value t199557 = P14_80129; ({ const Value t199558[] = {({ const Value t199559[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box5_3363, undefined, t199559, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t199557, NM(101), SITE(124403), t199558, uint32_t(3)); }); });
for (Walk t199560(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t199560.next();) { const Value t199561 = listOf(t199560.now()); Value x_80136 = element(t199561, 0.0); Value c3_80137 = element(t199561, 1.0);
{
(void)({ const Value t199562 = P14_80129; ({ const Value t199563[] = {({ const Value t199564[] = {x_80136, Value((-45.0)), Value(1.9)}; call(G.ov2_3362, undefined, t199564, uint32_t(3)); }), TX(1435)}; invoke(t199562, NM(101), SITE(124404), t199563, uint32_t(2)); }); });
(void)({ const Value t199565 = P14_80129; ({ const Value t199566[] = {({ const Value t199567[] = {x_80136, Value((-45.0)), Value(1.4)}; call(G.ov2_3362, undefined, t199567, uint32_t(3)); }), c3_80137}; invoke(t199565, NM(101), SITE(124405), t199566, uint32_t(2)); }); });
}
}
Value c2_80131 = ({ const Value t199568[] = {TX(12188)}; call(G.shut_3360, undefined, t199568, uint32_t(1)); });
(void)({ const Value t199569 = P14_80129; ({ const Value t199570[] = {c2_80131, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t199569, NM(101), SITE(124406), t199570, uint32_t(2)); }); });
(void)({ const Value t199571 = P14_80129; ({ const Value t199572[] = {c2_80131, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t199571, NM(362), SITE(124407), t199572, uint32_t(4)); }); });
(void)({ const Value t199573 = P14_80129; ({ const Value t199574[] = {({ const Value t199575[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box5_3363, undefined, t199575, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t199573, NM(101), SITE(124408), t199574, uint32_t(2)); }); });
(void)({ const Value t199576 = P14_80129; ({ const Value t199577[] = {({ const Value t199578[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box5_3363, undefined, t199578, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t199576, NM(101), SITE(124409), t199577, uint32_t(3)); }); });
for (Walk t199579(listed({Value(44.4), Value(60.0)})); t199579.next();) { Value x_80138 = t199579.now();
(void)({ const Value t199580 = P14_80129; ({ const Value t199581[] = {({ const Value t199582[] = {x_80138, Value((-55.2)), Value(1.4)}; call(G.ov2_3362, undefined, t199582, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t199580, NM(101), SITE(124410), t199581, uint32_t(2)); }); });
}
(void)({ const Value t199583 = P14_80129; ({ const Value t199584[] = {({ const Value t199585[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box5_3363, undefined, t199585, uint32_t(5)); }), TX(1435)}; invoke(t199583, NM(101), SITE(124411), t199584, uint32_t(2)); }); });
(void)({ const Value t199586 = P14_80129; ({ const Value t199587[] = {({ const Value t199588[] = {TX(12189)}; call(G.shut_3360, undefined, t199588, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t199586, NM(362), SITE(124412), t199587, uint32_t(4)); }); });
(void)({ const Value t199589 = P14_80129; ({ const Value t199590[] = {TX(12190), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t199589, NM(330), SITE(124413), t199590, uint32_t(4)); }); });
(void)({ const Value t199591 = P14_80129; ({ const Value t199592[] = {({ const Value t199593[] = {TX(12191)}; call(G.shut_3360, undefined, t199593, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t199591, NM(362), SITE(124414), t199592, uint32_t(4)); }); });
return undefined;
}
// draw 119302
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80186 = c[0]; 
(void)({ const Value t199952[] = {P14_80186, Value(1.4), Value(24.6)}; call(G.stalks_3372, undefined, t199952, uint32_t(3)); });
Value c2_80187 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t199953(listed({Value((-1.0)), Value(1.0)})); t199953.next();) { Value k_80188 = t199953.now();
(void)({ const Value t199954[] = {P14_80186, listed({listed({Value((num(k_80188) * 4.0)), Value(0.4)}), listed({Value((num(k_80188) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_80187}; call(G.spoke2_3370, undefined, t199954, uint32_t(5)); });
}
(void)({ const Value t199955[] = {P14_80186, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_80187}; call(G.spoke2_3370, undefined, t199955, uint32_t(5)); });
(void)({ const Value t199956[] = {P14_80186, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_3369, undefined, t199956, uint32_t(4)); });
(void)({ const Value t199957 = P14_80186; ({ const Value t199958[] = {({ const Value t199959[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3362, undefined, t199959, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t199957, NM(362), SITE(124532), t199958, uint32_t(4)); }); });
(void)({ const Value t199960 = P14_80186; ({ const Value t199961[] = {({ const Value t199962[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3362, undefined, t199962, uint32_t(3)); }), Value(0.35), TX(1435), Value(0.7)}; invoke(t199960, NM(330), SITE(124533), t199961, uint32_t(4)); }); });
{ double k_80189 = 0.0;
for (; (k_80189 < 6.0); (k_80189 = (k_80189 + 1.0))) {
(void)({ const Value t199964 = P14_80186; ({ const Value t199965[] = {({ const Value t199966[] = {Value((5.2 * std::cos((k_80189 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_80189 * 1.047))))), Value(0.5)}; call(G.ov2_3362, undefined, t199966, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t199964, NM(101), SITE(124534), t199965, uint32_t(2)); }); });
} }
(void)({ const Value t199967 = P14_80186; ({ const Value t199968[] = {({ const Value t199969[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov2_3362, undefined, t199969, uint32_t(3)); }), TX(1435)}; invoke(t199967, NM(101), SITE(124535), t199968, uint32_t(2)); }); });
(void)({ const Value t199970 = P14_80186; ({ const Value t199971[] = {({ const Value t199972[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3362, undefined, t199972, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t199970, NM(101), SITE(124536), t199971, uint32_t(2)); }); });
(void)({ const Value t199973 = P14_80186; ({ const Value t199974[] = {({ const Value t199975[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3362, undefined, t199975, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(1435), Value(0.25)}), listed({Value(1.0), TX(1578), Value(0.25)})})}; invoke(t199973, NM(362), SITE(124537), t199974, uint32_t(4)); }); });
return undefined;
}
// draw 120313
Value w13597(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80438 = c[0]; 
Value c2_80439 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t201818(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t201818.next();) { Value q2_80440 = t201818.now();
{
(void)({ const Value t201819[] = {P14_80438, q2_80440, Value(5.0), Value(4.0), c2_80439}; call(G.spoke2_3370, undefined, t201819, uint32_t(5)); });
const Value t201820 = listOf(q2_80440); const Value t201821 = listOf(element(t201820, 0.0)); Value a2_80441 = element(t201821, 0.0); Value b_80442 = element(t201821, 1.0); const Value t201822 = listOf(element(t201820, 1.0)); Value d_80443 = element(t201822, 0.0); Value e_80444 = element(t201822, 1.0);
(void)({ const Value t201823 = P14_80438; ({ const Value t201824[] = {glue({TX(2295), Value((num(a2_80441) * 1.8)), TX(25), Value(({ double t201825 = (num(b_80442) * 1.8); (t201825 + (truthy(a2_80441) ? 0.4 : 0.0)); })), TX(2296), Value((num(d_80443) * 0.86)), TX(25), Value(({ double t201826 = (num(e_80444) * 0.86); (t201826 + (truthy(a2_80441) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t201823, NM(330), SITE(125191), t201824, uint32_t(4)); }); });
}
}
(void)({ const Value t201827[] = {P14_80438, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_3369, undefined, t201827, uint32_t(4)); });
(void)({ const Value t201828 = P14_80438; ({ const Value t201829[] = {({ const Value t201830[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3362, undefined, t201830, uint32_t(3)); }), c2_80439}; invoke(t201828, NM(101), SITE(125192), t201829, uint32_t(2)); }); });
(void)({ const Value t201831 = P14_80438; ({ const Value t201832[] = {({ const Value t201833[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3362, undefined, t201833, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t201831, NM(362), SITE(125193), t201832, uint32_t(4)); }); });
(void)({ const Value t201834 = P14_80438; ({ const Value t201835[] = {({ const Value t201836[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3362, undefined, t201836, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.7)}; invoke(t201834, NM(330), SITE(125194), t201835, uint32_t(4)); }); });
{ double i_80445 = 0.0;
for (; (i_80445 < 6.0); (i_80445 = (i_80445 + 1.0))) {
{
double t_80446 = ((i_80445 * M_PI) / 3.0);
(void)({ const Value t201838 = P14_80438; ({ const Value t201839[] = {({ const Value t201840[] = {Value((std::cos(t_80446) * 3.8)), Value((std::sin(t_80446) * 3.8)), Value(0.4)}; call(G.ov2_3362, undefined, t201840, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t201838, NM(101), SITE(125195), t201839, uint32_t(2)); }); });
}
} }
(void)({ const Value t201841 = P14_80438; ({ const Value t201842[] = {({ const Value t201843[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3362, undefined, t201843, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t201841, NM(101), SITE(125196), t201842, uint32_t(2)); }); });
(void)({ const Value t201844 = P14_80438; ({ const Value t201845[] = {({ const Value t201846[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov2_3362, undefined, t201846, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t201844, NM(101), SITE(125197), t201845, uint32_t(2)); }); });
return undefined;
}
// draw 120520
Value w13630(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80624 = c[0]; Value L2_80625 = c[1]; Value X_80626 = c[2]; 
const Value t202240 = listOf(({ const Value t202239[] = {P14_80624, L2_80625, X_80626, made(SHAPE(1903), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3525, undefined, t202239, uint32_t(4)); })); Value x_80627 = element(t202240, 0.0); Value y_80628 = element(t202240, 1.0);
(void)({ const Value t202241[] = {P14_80624, ({ const Value t202242[] = {Value((num(x_80627) * 0.66)), Value(0.0), Value((num(x_80627) * 0.44)), y_80628}; call(G.between4_3535, undefined, t202242, uint32_t(4)); }), Value(0.0), y_80628, Value(0.07)}; call(G.raise_3528, undefined, t202241, uint32_t(5)); });
(void)({ const Value t202243[] = {P14_80624, ({ const Value t202244[] = {Value((num(x_80627) * 0.66)), Value(0.0), Value((num(x_80627) * 0.44)), y_80628}; call(G.two5_3533, undefined, t202244, uint32_t(4)); }), Value(0.36)}; call(G.fold_3527, undefined, t202243, uint32_t(3)); });
(void)({ const Value t202245[] = {P14_80624, Value((num(x_80627) * 0.34)), Value((num(L2_80625) * 0.38))}; call(G.jets_3532, undefined, t202245, uint32_t(3)); });
return undefined;
}
// draw 120813
Value w13667(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80831 = c[0]; Value L2_80832 = c[1]; Value X_80833 = c[2]; 
const Value t202796 = listOf(({ const Value t202795[] = {P14_80831, L2_80832, X_80833, made(SHAPE(1911), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_3536, undefined, t202795, uint32_t(4)); })); Value x_80834 = element(t202796, 0.0); Value y_80835 = element(t202796, 1.0);
(void)({ const Value t202797[] = {P14_80831, Value((num(x_80834) * 0.52)), Value(6.0), Value(13.0), Value((num(x_80834) * 0.26)), Value(3.0)}; call(G.slits_3529, undefined, t202797, uint32_t(6)); });
(void)({ y_80835; undefined; });
return undefined;
}
// farSpot 122684
Value w13851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_81814 = c[0]; Value e_81815 = c[1]; 
Value T4_81816 = get(self, NM(1413), SITE(128230));
if ((!equal(get(q2_81814, NM(84), SITE(128231)), T4_81816) || ({ Value t205819 = get(q2_81814, NM(467), SITE(128232)); !equal(t205819, get(T4_81816, NM(467), SITE(128233))); }))) {
{
Value p_81817 = ({ const Value t205820 = T4_81816; ({ const Value t205821[] = {get(q2_81814, NM(300), SITE(128234)), Value(object())}; invoke(t205820, NM(6), SITE(128235), t205821, uint32_t(2)); }); }); Value l_81818 = ({ const Value t205822[] = {({ const Value t205823 = T4_81816; ({ const Value t205824[] = {get(q2_81814, NM(300), SITE(128236)), Value(object())}; invoke(t205823, NM(958), SITE(128237), t205824, uint32_t(2)); }); }), Value((30.0 - num(get(q2_81814, NM(298), SITE(128238)))))}; call(G.bow2_1486, undefined, t205822, uint32_t(2)); });
(void)({ const Value t205825 = T4_81816; set(q2_81814, NM(84), t205825, SITE(128239)); t205825; });
(void)({ const Value t205826 = get(T4_81816, NM(467), SITE(128240)); set(q2_81814, NM(467), t205826, SITE(128241)); t205826; });
(void)({ const Value t205827 = get(p_81817, NM(80), SITE(128242)); set(q2_81814, NM(80), t205827, SITE(128243)); t205827; });
(void)({ const Value t205829 = ({ Value t205828 = get(p_81817, NM(0), SITE(128244)); add(t205828, Value((std::cos(num(get(p_81817, NM(80), SITE(128245)))) * num(l_81818)))); }); set(q2_81814, NM(0), t205829, SITE(128246)); t205829; });
(void)({ const Value t205831 = ({ Value t205830 = get(p_81817, NM(298), SITE(128247)); add(t205830, Value((std::sin(num(get(p_81817, NM(80), SITE(128248)))) * num(l_81818)))); }); set(q2_81814, NM(1113), t205831, SITE(128249)); t205831; });
if (truthy(get(q2_81814, NM(106), SITE(128250)))) {
{
double R3_81819 = Jmax(400.0, (({ Value t205832 = get(q2_81814, NM(727), SITE(128251)); (num(t205832) - num(get(q2_81814, NM(442), SITE(128252)))); }) * 0.4)); Value A3_81820 = ({ const Value t205833 = T4_81816; ({ const Value t205834[] = {Value((num(get(q2_81814, NM(300), SITE(128253))) - R3_81819)), Value(object())}; invoke(t205833, NM(6), SITE(128254), t205834, uint32_t(2)); }); }); Value B8_81821 = ({ const Value t205835 = T4_81816; ({ const Value t205836[] = {add(get(q2_81814, NM(300), SITE(128255)), Value(R3_81819)), Value(object())}; invoke(t205835, NM(6), SITE(128256), t205836, uint32_t(2)); }); }); double a2_81822 = ({ const double t205840 = ({ double t205839 = ({ Value t205837 = get(B8_81821, NM(0), SITE(128257)); (num(t205837) - num(get(A3_81820, NM(0), SITE(128258)))); }); std::atan2(t205839, ({ Value t205838 = get(A3_81820, NM(298), SITE(128259)); (num(t205838) - num(get(B8_81821, NM(298), SITE(128260)))); })); }); set(q2_81814, NM(80), Value(t205840), SITE(128261)); t205840; });
double far6_81823 = 0.0;
{ double e2_81825 = (-1.0);
for (; (e2_81825 <= 1.0); (void)(e2_81825 = (e2_81825 + 0.1))) {
{
Value w_81826 = ({ const Value t205842 = T4_81816; ({ const Value t205843[] = {({ Value t205844 = get(q2_81814, NM(300), SITE(128262)); add(t205844, Value((e2_81825 * R3_81819))); }), Value(object())}; invoke(t205842, NM(6), SITE(128263), t205843, uint32_t(2)); }); });
(void)(far6_81823 = ({ double t205848 = far6_81823; Jmin(t205848, ({ double t205847 = (({ Value t205845 = get(w_81826, NM(0), SITE(128264)); (num(t205845) - num(get(p_81817, NM(0), SITE(128265)))); }) * std::cos(a2_81822)); (t205847 + (({ Value t205846 = get(w_81826, NM(298), SITE(128266)); (num(t205846) - num(get(p_81817, NM(298), SITE(128267)))); }) * std::sin(a2_81822))); })); }));
}
} }
double o_81824 = ({ double t205849 = (30.0 - num(get(q2_81814, NM(298), SITE(128268)))); Jmin(t205849, (far6_81823 - 300.0)); });
(void)({ const Value t205850 = add(get(p_81817, NM(0), SITE(128269)), Value((std::cos(a2_81822) * o_81824))); set(q2_81814, NM(0), t205850, SITE(128270)); t205850; });
(void)({ const Value t205851 = add(get(p_81817, NM(298), SITE(128271)), Value((std::sin(a2_81822) * o_81824))); set(q2_81814, NM(1113), t205851, SITE(128272)); t205851; });
}
}
}
}
return listed({Value(({ Value t205852 = get(q2_81814, NM(0), SITE(128273)); (num(t205852) - num(element(e_81815, 0.0))); })), Value(({ Value t205853 = get(q2_81814, NM(349), SITE(128274)); (num(t205853) - num(element(e_81815, 1.0))); })), Value(({ Value t205854 = get(q2_81814, NM(1113), SITE(128275)); (num(t205854) - num(element(e_81815, 2.0))); }))});
}
// constructor 123258
Value w13921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_82103 = c[0]; 
(void)({ const Value t206268 = own8_82103; set(self, NM(1123), t206268, SITE(128616)); t206268; });
(void)({ const Value t206270 = ({ const Value t206269[] = {null, Value(1.0)}; construct(G.Glass_3616, t206269, uint32_t(2)); }); set(self, NM(702), t206270, SITE(128617)); t206270; });
(void)({ const double t206271 = 0.0; set(self, NM(1212), Value(t206271), SITE(128618)); t206271; });
(void)({ const Value t206272 = made(SHAPE(1967), {Value(0.0), Value(0.0)}); set(self, NM(321), t206272, SITE(128619)); t206272; });
return self;
}
// dial 123455
Value w13941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82198 = c[0]; Value c2_82199 = c[1]; Value ink_82200 = c[2]; Value on13_82201 = c[3]; 
const Value t206531 = c2_82199; needObject(t206531); Value X_82202 = get(t206531, NM(0), SITE(128869)); Value Y_82203 = get(t206531, NM(367), SITE(128870)); Value r_82204 = get(t206531, NM(313), SITE(128871)); Value hi_82205 = get(t206531, NM(717), SITE(128872)); Value step3_82206 = get(t206531, NM(512), SITE(128873)); Value kc_82207 = get(p_82198, NM(3119), SITE(128874)); Value x_82208 = get(p_82198, NM(0), SITE(128875)); Value I2_82209 = get(c2_82199, NM(2427), SITE(128876)); Value H5_82210 = ({ const Value t206532[] = {get(c2_82199, NM(1735), SITE(128877)), ({ const Value t206533[] = {get(c2_82199, NM(1735), SITE(128878)), c2_82199}; call(G.glowOf2_3630, undefined, t206533, uint32_t(2)); })}; call(ink_82200, undefined, t206532, uint32_t(2)); }); double ro_82211 = (num(r_82204) * 0.95); Value sub_82212 = (equal(get(c2_82199, NM(88), SITE(128882)), TX(4722)) ? ({ const Value t206534 = get(c2_82199, NM(1640), SITE(128879)); truthy(t206534) ? t206534 : get(c2_82199, NM(1603), SITE(128880)); }) : ({ const Value t206535 = get(c2_82199, NM(1640), SITE(128881)); truthy(t206535) ? t206535 : Value((less(step3_82206, Value(1000.0), 3) ? (((num(r_82204) * num(kc_82207)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half5_82213 = (num(sub_82212) / 2.0); Value redden_82214 = (less(get(c2_82199, NM(278), SITE(128884)), hi_82205, 0) ? get(c2_82199, NM(278), SITE(128883)) : Value(INFINITY));
if (truthy(get(c2_82199, NM(436), SITE(128885)))) {
(void)({ const Value t206536 = p_82198; ({ const Value t206537[] = {X_82202, Y_82203, Value((num(r_82204) * (truthy(get(c2_82199, NM(1148), SITE(128886))) ? 0.42 : 0.52))), ({ const Value t206538[] = {get(c2_82199, NM(436), SITE(128887)), ({ Value t206540; t206540 = ({ const Value t206541 = get(c2_82199, NM(3122), SITE(128888)); if (t206541.none()) goto L206539; element(t206541, 0.0); }); L206539: t206540; })}; call(ink_82200, undefined, t206538, uint32_t(2)); })}; invoke(t206536, NM(130), SITE(128889), t206537, uint32_t(4)); }); });
}
if (truthy(get(c2_82199, NM(450), SITE(128890)))) {
(void)({ const Value t206542 = p_82198; ({ const Value t206543[] = {X_82202, Y_82203, Value((num(r_82204) * num(element(get(c2_82199, NM(450), SITE(128891)), 1.0)))), Value(f13942(Value(0.03), r_82204, kc_82207)), ({ const Value t206544[] = {element(get(c2_82199, NM(450), SITE(128892)), 0.0), TX(4849)}; call(ink_82200, undefined, t206544, uint32_t(2)); })}; invoke(t206542, NM(450), SITE(128893), t206543, uint32_t(5)); }); });
}
if (truthy(get(c2_82199, NM(671), SITE(128894)))) {
(void)({ const Value t206545 = p_82198; ({ const Value t206546[] = {X_82202, Y_82203, Value((num(r_82204) * 0.9)), Value((num(r_82204) * 0.06)), ({ const Value t206547[] = {get(c2_82199, NM(671), SITE(128895)), get(c2_82199, NM(304), SITE(128896))}; call(ink_82200, undefined, t206547, uint32_t(2)); }), ({ const Value t206548 = self; ({ const Value t206549[] = {c2_82199, Value(0.0)}; invoke(t206548, NM(3128), SITE(128897), t206549, uint32_t(2)); }); }), ({ const Value t206550 = self; ({ const Value t206551[] = {c2_82199, hi_82205}; invoke(t206550, NM(3128), SITE(128898), t206551, uint32_t(2)); }); })}; invoke(t206545, NM(450), SITE(128899), t206546, uint32_t(7)); }); });
}
if (truthy(({ const Value t206553 = get(c2_82199, NM(25), SITE(128900)); !truthy(t206553) ? t206553 : Value(({ Value t206552 = element(get(c2_82199, NM(25), SITE(128901)), 1.0); less(t206552, get(c2_82199, NM(278), SITE(128902)), 0); })); }))) {
(void)({ const Value t206554 = p_82198; ({ const Value t206555[] = {X_82202, Y_82203, Value((num(r_82204) * 0.9)), Value((num(r_82204) * 0.07)), ({ const Value t206556[] = {TX(12720), TX(12720)}; call(ink_82200, undefined, t206556, uint32_t(2)); }), ({ const Value t206557 = self; ({ const Value t206558[] = {c2_82199, element(get(c2_82199, NM(25), SITE(128903)), 0.0)}; invoke(t206557, NM(3128), SITE(128904), t206558, uint32_t(2)); }); }), ({ const Value t206559 = self; ({ const Value t206560[] = {c2_82199, element(get(c2_82199, NM(25), SITE(128905)), 1.0)}; invoke(t206559, NM(3128), SITE(128906), t206560, uint32_t(2)); }); })}; invoke(t206554, NM(450), SITE(128907), t206555, uint32_t(7)); }); });
}
Value kind3_82216 = (equal(get(c2_82199, NM(88), SITE(128909)), TX(4721)) ? ({ const Value t206561 = get(c2_82199, NM(733), SITE(128908)); truthy(t206561) ? t206561 : TX(12721); }) : Value(0.0));
if ((less(redden_82214, hi_82205, 0) && equal(kind3_82216, TX(1628)))) {
(void)({ const Value t206562 = p_82198; ({ const Value t206563[] = {X_82202, Y_82203, Value((num(r_82204) * 0.91)), Value((num(r_82204) * 0.07)), H5_82210, ({ const Value t206564 = self; ({ const Value t206565[] = {c2_82199, redden_82214}; invoke(t206564, NM(3128), SITE(128910), t206565, uint32_t(2)); }); }), ({ const Value t206566 = self; ({ const Value t206567[] = {c2_82199, hi_82205}; invoke(t206566, NM(3128), SITE(128911), t206567, uint32_t(2)); }); })}; invoke(t206562, NM(450), SITE(128912), t206563, uint32_t(7)); }); });
}
if ((less(redden_82214, hi_82205, 0) && equal(kind3_82216, TX(1760)))) {
{
double n4_82232 = Jmax(3.0, Jround(((num(hi_82205) - num(redden_82214)) / 125.0)));
{ double i_82233 = 0.0;
for (; (i_82233 < n4_82232); (i_82233 = (i_82233 + 1.0))) {
{
Value a2_82234 = ({ const Value t206569 = self; ({ const Value t206570[] = {c2_82199, ({ const Value t206571[] = {redden_82214, hi_82205, Value((i_82233 / n4_82232))}; call(G.mix8_3592, undefined, t206571, uint32_t(3)); })}; invoke(t206569, NM(3128), SITE(128913), t206570, uint32_t(2)); }); }); Value b_82235 = ({ const Value t206572 = self; ({ const Value t206573[] = {c2_82199, ({ const Value t206574[] = {redden_82214, hi_82205, Value(((i_82233 + 0.6) / n4_82232))}; call(G.mix8_3592, undefined, t206574, uint32_t(3)); })}; invoke(t206572, NM(3128), SITE(128914), t206573, uint32_t(2)); }); });
(void)({ const Value t206575 = p_82198; ({ const Value t206576[] = {X_82202, Y_82203, Value((num(r_82204) * 0.9)), Value((num(r_82204) * 0.1)), H5_82210, a2_82234, b_82235}; invoke(t206575, NM(450), SITE(128915), t206576, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t206577 = get(c2_82199, NM(270), SITE(128916)); !truthy(t206577) ? t206577 : Value(less(get(c2_82199, NM(270), SITE(128917)), redden_82214, 0)); }))) {
{
double n4_82236 = Jmax(2.0, Jround(((num(redden_82214) - num(get(c2_82199, NM(270), SITE(128918)))) / 250.0)));
{ double i_82237 = 0.0;
for (; (i_82237 < n4_82236); (i_82237 = (i_82237 + 1.0))) {
(void)({ const Value t206579 = p_82198; ({ const Value t206580[] = {X_82202, Y_82203, Value((num(r_82204) * 0.9)), Value((num(r_82204) * 0.07)), ({ const Value t206581[] = {TX(12722), TX(12722)}; call(ink_82200, undefined, t206581, uint32_t(2)); }), ({ const Value t206582 = self; ({ const Value t206583[] = {c2_82199, ({ const Value t206584[] = {get(c2_82199, NM(270), SITE(128919)), redden_82214, Value((i_82237 / n4_82236))}; call(G.mix8_3592, undefined, t206584, uint32_t(3)); })}; invoke(t206582, NM(3128), SITE(128920), t206583, uint32_t(2)); }); }), ({ const Value t206585 = self; ({ const Value t206586[] = {c2_82199, ({ const Value t206587[] = {get(c2_82199, NM(270), SITE(128921)), redden_82214, Value(((i_82237 + 0.6) / n4_82236))}; call(G.mix8_3592, undefined, t206587, uint32_t(3)); })}; invoke(t206585, NM(3128), SITE(128922), t206586, uint32_t(2)); }); })}; invoke(t206579, NM(450), SITE(128923), t206580, uint32_t(7)); }); });
} }
}
}
double st4_82217 = (num(step3_82206) / num(sub_82212));
double gap3_82218 = ((std::fabs(({ Value t206592 = ({ const Value t206588 = self; ({ const Value t206589[] = {c2_82199, Value(st4_82217)}; invoke(t206588, NM(3128), SITE(128924), t206589, uint32_t(2)); }); }); (num(t206592) - num(({ const Value t206590 = self; ({ const Value t206591[] = {c2_82199, Value(0.0)}; invoke(t206590, NM(3128), SITE(128925), t206591, uint32_t(2)); }); }))); })) * ro_82211) * num(kc_82207));
Value skip_82219 = ((gap3_82218 < 2.6) ? (truthy(Jmod(num(sub_82212), 2.0)) ? sub_82212 : Value(2.0)) : Value(1.0));
(void)(st4_82217 = (st4_82217 * num(skip_82219)));
double n3_82220 = Jround((num(hi_82205) / st4_82217));
{ double i_82238 = 0.0;
for (; (i_82238 <= n3_82220); (i_82238 = (i_82238 + 1.0))) {
{
double v_82239 = ({ double t206594 = i_82238; (t206594 * st4_82217); }); double b_82240 = ((std::fabs(({ double t206596 = (v_82239 / num(step3_82206)); (t206596 - Jround((v_82239 / num(step3_82206)))); })) < 0.000001) ? 0.0 : (((Jmod(half5_82213, 1.0) == 0.0) && (std::fabs(({ double t206595 = ((v_82239 / num(step3_82206)) * 2.0); (t206595 - Jround(((v_82239 / num(step3_82206)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_82241 = ({ const Value t206597 = self; ({ const Value t206598[] = {c2_82199, Value(v_82239)}; invoke(t206597, NM(3128), SITE(128926), t206598, uint32_t(2)); }); }); double C3_82242 = std::cos(num(a2_82241)); double s2_82243 = std::sin(num(a2_82241)); double l_82244 = (num(element(listed({Value((truthy(get(c2_82199, NM(3121), SITE(128927))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_82240)) * num(r_82204));
(void)({ const Value t206599 = p_82198; ({ const Value t206600[] = {((v_82239 >= (num(redden_82214) - 1.0)) ? H5_82210 : I2_82209), Value(f13942(element(listed({Value((truthy(get(c2_82199, NM(3121), SITE(128928))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_82240), r_82204, kc_82207)), add(X_82202, Value((C3_82242 * ro_82211))), add(Y_82203, Value((s2_82243 * ro_82211))), add(X_82202, Value((C3_82242 * (ro_82211 - l_82244)))), add(Y_82203, Value((s2_82243 * (ro_82211 - l_82244))))}; invoke(t206599, NM(92), SITE(128929), t206600, uint32_t(6)); }); });
}
} }
Box* h4_82221 = box(Value(0.0));
double full_82222 = ({ double t206602 = (num(r_82204) * num(({ const Value t206601 = get(c2_82199, NM(3129), SITE(128930)); truthy(t206601) ? t206601 : Value((truthy(get(c2_82199, NM(1148), SITE(128931))) ? 0.145 : 0.165)); }))); Jmax(t206602, (G.LEAST_3597 / num(kc_82207))); }); double least_82223 = (G.LEAST_3597 / num(kc_82207)); Value far6_82224 = ({ Value t206605 = ({ const Value t206603 = get(get(c2_82199, NM(310), SITE(128932)), NM(32), SITE(128933)); truthy(t206603) ? t206603 : Value(0.6); }); add(t206605, ({ const Value t206604 = get(get(c2_82199, NM(310), SITE(128934)), NM(425), SITE(128935)); !t206604.none() ? t206604 : Value(0.24); })); }); Value at11_82226 = Value(function(w13944, "at11", 1, {c2_82199, Value(reinterpret_cast<uint64_t>(h4_82221), 0), Value(ro_82211), r_82204, X_82202, Y_82203, far6_82224, self}, 2));
Value from3_82227 = ({ const Value t206606 = get(c2_82199, NM(320), SITE(128936)); truthy(t206606) ? t206606 : Value(0.0); });
Box* list4_82228 = box(Value(array()));
for (Walk t206607(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t206607.next();) { Value every_82254 = t206607.now();
for (Walk t206608(listed({Value(1.0), Value(0.88), Value(0.77)})); t206608.next();) { Value f3_82255 = t206608.now();
{
(void)(h4_82221->v = Value(Jmax((full_82222 * num(f3_82255)), least_82223)));
(void)(list4_82228->v = Value(array()));
{ Value v_82256 = from3_82227;
for (; ({ Value t206611 = v_82256; less(t206611, add(hi_82205, Value(1.0)), 2); }); (void)(v_82256 = ({ Value t206609 = v_82256; add(t206609, Value((num(step3_82206) * num(every_82254)))); }))) {
(void)({ const Value t206612 = list4_82228->v; ({ const Value t206613[] = {({ const Value t206614[] = {v_82256}; call(at11_82226, undefined, t206614, uint32_t(1)); })}; invoke(t206612, NM(5), SITE(128937), t206613, uint32_t(1)); }); });
} }
if (truthy(({ const Value t206615 = list4_82228->v; ({ const Value t206616[] = {Value(function(w13945, "", 2, {Value(reinterpret_cast<uint64_t>(list4_82228), 0), Value(reinterpret_cast<uint64_t>(h4_82221), 0)}, 2))}; invoke(t206615, NM(426), SITE(128938), t206616, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_82221->v, Value(least_82223), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t206617 = get(c2_82199, NM(88), SITE(128939)); set(self, NM(6), t206617, SITE(128940)); t206617; });
for (Walk t206618(list4_82228->v); t206618.next();) { const Value t206619 = listOf(t206618.now()); Value s2_82259 = element(t206619, 0.0); Value a2_82260 = element(t206619, 1.0); Value b_82261 = element(t206619, 2.0); Value v_82262 = element(t206619, 4.0);
(void)({ const Value t206620 = self; ({ const Value t206621[] = {p_82198, s2_82259, a2_82260, b_82261, h4_82221->v, ((less(v_82262, Value((num(redden_82214) - 1.0)), 3) && !equal(kind3_82216, TX(12723))) ? H5_82210 : I2_82209), get(c2_82199, NM(310), SITE(128941))}; invoke(t206620, NM(3127), SITE(128942), t206621, uint32_t(7)); }); });
}
double small9_82229 = Jmax((num(r_82204) * 0.115), least_82223); Value dim6_82230 = ({ const Value t206622[] = {get(c2_82199, NM(365), SITE(128943)), get(c2_82199, NM(304), SITE(128944)), Value(0.8)}; call(ink_82200, undefined, t206622, uint32_t(3)); });
if ((small9_82229 < (num(r_82204) * 0.2))) {
{
if (equal(get(c2_82199, NM(88), SITE(128945)), TX(4722))) {
{
Value y_82263 = ({ const Value t206624 = get(c2_82199, NM(3130), SITE(128946)); !t206624.none() ? t206624 : Value((truthy(({ const bool t206623 = less(get(c2_82199, NM(258), SITE(128948)), Value(0.0), 1); t206623 ? Value(t206623) : get(c2_82199, NM(2462), SITE(128949)); })) ? (-0.34) : (equal(get(c2_82199, NM(335), SITE(128947)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t206625 = p_82198; ({ const Value t206626[] = {get(G.U_106, NM(304), SITE(128950)), X_82202, add(Y_82203, Value((num(r_82204) * num(y_82263)))), Value(small9_82229), (truthy(({ const Value t206628 = get(c2_82199, NM(436), SITE(128951)); !truthy(t206628) ? t206628 : get(c2_82199, NM(79), SITE(128952)); })) ? ({ const Value t206627[] = {TX(12724)}; call(ink_82200, undefined, t206627, uint32_t(1)); }) : dim6_82230), TX(34), Value(500.0)}; invoke(t206625, NM(2906), SITE(128953), t206626, uint32_t(7)); }); });
}
} else {
for (Walk t206629(({ const Value t206631 = get(c2_82199, NM(696), SITE(128954)); truthy(t206631) ? t206631 : Value(array()); })); t206629.next();) { const Value t206630 = listOf(t206629.now()); Value s2_82264 = element(t206630, 0.0); Value a2_82265 = element(t206630, 1.0); Value b_82266 = element(t206630, 2.0);
if (((num(r_82204) * num(kc_82207)) > 34.0)) {
(void)({ const Value t206632 = p_82198; ({ const Value t206633[] = {s2_82264, add(X_82202, Value((num(a2_82265) * num(r_82204)))), add(Y_82203, Value((num(b_82266) * num(r_82204)))), Value(Jmin(small9_82229, (num(r_82204) * 0.125))), dim6_82230, TX(34), Value(500.0), Value(0.9)}; invoke(t206632, NM(2906), SITE(128955), t206633, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_82199, NM(335), SITE(128956)), Value(1.0))) {
{
(void)({ const Value t206634 = p_82198; ({ const Value t206635[] = {listed({Value((num(X_82202) - (num(r_82204) * 0.4))), add(Y_82203, Value((num(r_82204) * 0.5))), add(X_82202, Value((num(r_82204) * 0.4))), add(Y_82203, Value((num(r_82204) * 0.5))), add(X_82202, Value((num(r_82204) * 0.52))), add(Y_82203, Value((num(r_82204) * 0.97))), Value((num(X_82202) - (num(r_82204) * 0.52))), add(Y_82203, Value((num(r_82204) * 0.97)))}), Value(0.3), ({ const Value t206636[] = {TX(5168)}; call(ink_82200, undefined, t206636, uint32_t(1)); }), ({ const Value t206637[] = {TX(5395)}; call(ink_82200, undefined, t206637, uint32_t(1)); }), Value(0.14)}; invoke(t206634, NM(402), SITE(128957), t206635, uint32_t(5)); }); });
}
}
if (truthy(get(c2_82199, NM(2462), SITE(128958)))) {
{
double h1_82267 = Jmax((num(r_82204) * 0.15), least_82223);
(void)({ const Value t206638 = made(SHAPE(1970), {X_82202, add(Y_82203, Value((num(r_82204) * 0.52))), Value(Jmax((h1_82267 * 4.6), (num(r_82204) * 0.62))), Value((h1_82267 * 1.55)), get(c2_82199, NM(2462), SITE(128959)), (truthy(get(c2_82199, NM(3132), SITE(128960))) ? TX(12725) : TX(12726)), TX(12727), TX(12728), get(c2_82199, NM(3132), SITE(128961)), get(c2_82199, NM(310), SITE(128962))}); set(c2_82199, NM(395), t206638, SITE(128963)); t206638; });
(void)({ const Value t206639 = self; ({ const Value t206640[] = {p_82198, get(c2_82199, NM(395), SITE(128964)), ink_82200, on13_82201}; invoke(t206639, NM(2462), SITE(128965), t206640, uint32_t(4)); }); });
}
}
if (truthy(get(c2_82199, NM(258), SITE(128966)))) {
{
double h1_82268 = Jmax((num(r_82204) * 0.125), least_82223);
(void)({ const Value t206641 = made(SHAPE(1971), {add(Y_82203, Value((num(r_82204) * num(get(c2_82199, NM(258), SITE(128967)))))), Value(h1_82268)}); set(c2_82199, NM(3133), t206641, SITE(128968)); t206641; });
(void)({ Value t206647 = get(c2_82199, NM(3133), SITE(128970)); ({ const Value t206646 = listed({({ const Value t206642[] = {TX(4959)}; call(ink_82200, undefined, t206642, uint32_t(1)); }), ({ const Value t206643[] = {TX(12729), ({ const Value t206644 = get(c2_82199, NM(304), SITE(128969)); truthy(t206644) ? t206644 : TX(12730); })}; call(ink_82200, undefined, t206643, uint32_t(2)); }), ({ const Value t206645[] = {TX(12731)}; call(ink_82200, undefined, t206645, uint32_t(1)); })}); set(t206647, NM(368), t206646, SITE(128971)); t206646; }); });
}
}
return undefined;
}
// function 123794
Value w13979(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_82470 = c.fn->held_()[0];  const Value t207127 = listOf(c[0]); Value b_82472 = element(t207127, 0.0); Value h4_82473 = element(t207127, 1.0); 
return element(({ const Value t207128 = self; ({ const Value t207129[] = {b_82472, h4_82473, o_82470}; invoke(t207128, NM(6), SITE(129402), t207129, uint32_t(3)); }); }), 1.0);
}
// gap 123859
Value w13994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t207245 = c[0]; if (t207245.undef()) t207245 = Value(0.5); Value deep4_82549 = t207245; Value t207246 = c[1]; if (t207246.undef()) t207246 = Value(0.9); Value w_82550 = t207246; 
Value e_82551 = ({ const Value t207247[] = {get(self, NM(740), SITE(129457))}; call(G.list2_3635, undefined, t207247, uint32_t(1)); }); Value n3_82552 = lengthOf(e_82551, SITE(129458)); Value q2_82553 = ({ Arr* t207248 = array(2); spread(t207248, e_82551); spread(t207248, ({ const Value t207251 = ({ const Value t207250 = ({ Arr* t207249 = array(1); spread(t207249, e_82551); Value{t207249}; }); invoke(t207250, NM(160), SITE(129459), nullptr, uint32_t(0)); }); ({ const Value t207252[] = {Value(function(w13995, "", 1, {}, 2))}; invoke(t207251, NM(41), SITE(129460), t207252, uint32_t(1)); }); })); Value{t207248}; });
(void)({ const Value t207253 = get(self, NM(99), SITE(129461)); ({ const Value t207254[] = {({ const Value t207255 = self; ({ const Value t207256[] = {q2_82553}; invoke(t207255, NM(702), SITE(129462), t207256, uint32_t(1)); }); }), Value(({ Value t207257 = get(self, NM(283), SITE(129463)); (num(t207257) * (num(element(element(e_82551, 0.0), 0.0)) - 5.0)); })), Value(({ Value t207258 = get(self, NM(283), SITE(129464)); (num(t207258) * num(add(element(element(e_82551, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), deep4_82549})})}; invoke(t207253, NM(1709), SITE(129465), t207254, uint32_t(4)); }); });
(void)({ const Value t207259 = get(self, NM(99), SITE(129466)); ({ const Value t207260[] = {({ const Value t207261 = self; ({ const Value t207262[] = {e_82551, Value(false)}; invoke(t207261, NM(702), SITE(129467), t207262, uint32_t(2)); }); }), w_82550, TX(1435), Value(0.95)}; invoke(t207259, NM(330), SITE(129468), t207260, uint32_t(4)); }); });
(void)({ const Value t207263 = get(self, NM(99), SITE(129469)); ({ const Value t207264[] = {({ const Value t207265 = self; ({ const Value t207266[] = {({ const Value t207267 = e_82551; ({ const Value t207268[] = {Value(function(w13996, "", 1, {w_82550}, 2))}; invoke(t207267, NM(41), SITE(129470), t207268, uint32_t(1)); }); }), Value(false)}; invoke(t207265, NM(702), SITE(129471), t207266, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t207263, NM(330), SITE(129472), t207264, uint32_t(4)); }); });
(void)({ n3_82552; undefined; });
return undefined;
}
// door 124262
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82714 = c[0]; 
(void)({ const Value t207838 = D9_82714; ({ const Value t207839[] = {TX(12795), Value(0.45), TX(1435), Value(0.7)}; invoke(t207838, NM(330), SITE(129771), t207839, uint32_t(4)); }); });
Value I2_82715 = TX(12796);
(void)({ const Value t207840 = D9_82714; ({ const Value t207841[] = {I2_82715, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t207840, NM(101), SITE(129772), t207841, uint32_t(2)); }); });
(void)({ const Value t207842 = D9_82714; ({ const Value t207843[] = {I2_82715, listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.12)})})}; invoke(t207842, NM(362), SITE(129773), t207843, uint32_t(2)); }); });
for (Walk t207844(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t207844.next();) { Value h4_82716 = t207844.now();
(void)({ const Value t207845 = D9_82714; ({ const Value t207846[] = {listed({listed({Value(25.0), h4_82716}), listed({Value(70.0), h4_82716})}), Value(0.35), TX(1435), Value(0.45)}; invoke(t207845, NM(330), SITE(129774), t207846, uint32_t(4)); }); });
}
(void)({ const Value t207847 = D9_82714; ({ const Value t207848[] = {I2_82715, Value(0.4), TX(1435), Value(0.7)}; invoke(t207847, NM(450), SITE(129775), t207848, uint32_t(4)); }); });
(void)({ const Value t207849 = D9_82714; ({ const Value t207850[] = {({ const Value t207851 = D9_82714; ({ const Value t207852[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t207851, NM(259), SITE(129776), t207852, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207849, NM(101), SITE(129777), t207850, uint32_t(2)); }); });
(void)({ const Value t207853 = D9_82714; ({ const Value t207854[] = {({ const Value t207855 = D9_82714; ({ const Value t207856[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t207855, NM(259), SITE(129778), t207856, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t207853, NM(450), SITE(129779), t207854, uint32_t(4)); }); });
(void)({ const Value t207857 = D9_82714; ({ const Value t207858[] = {({ const Value t207859 = D9_82714; ({ const Value t207860[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t207859, NM(259), SITE(129780), t207860, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t207857, NM(101), SITE(129781), t207858, uint32_t(4)); }); });
(void)({ const Value t207861 = D9_82714; ({ const Value t207862[] = {TX(12797), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t207861, NM(101), SITE(129782), t207862, uint32_t(4)); }); });
(void)({ const Value t207863 = D9_82714; ({ const Value t207864[] = {TX(12798), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t207863, NM(330), SITE(129783), t207864, uint32_t(5)); }); });
(void)({ const Value t207865[] = {D9_82714, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_3643, undefined, t207865, uint32_t(4)); });
return undefined;
}
// crank3 124711
Value w14067(const Call& c) { (void)c;     Value D9_82813 = c[0]; Value b_82814 = c[1]; Value h4_82815 = c[2]; Value x_82816 = c[3]; Value y_82817 = c[4]; Value t208431 = c[5]; if (t208431.undef()) t208431 = TX(2336); Value col_82818 = t208431; Value t208432 = c[6]; if (t208432.undef()) t208432 = TX(1435); Value tip2_82819 = t208432; 
(void)({ const Value t208433 = D9_82813; ({ const Value t208434[] = {({ const Value t208435 = D9_82813; ({ const Value t208436[] = {b_82814, h4_82815, Value(2.4)}; invoke(t208435, NM(40), SITE(130052), t208436, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t208433, NM(101), SITE(130053), t208434, uint32_t(4)); }); });
(void)({ const Value t208437 = D9_82813; ({ const Value t208438[] = {({ const Value t208439 = D9_82813; ({ const Value t208440[] = {b_82814, h4_82815, Value(2.4)}; invoke(t208439, NM(40), SITE(130054), t208440, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t208437, NM(450), SITE(130055), t208438, uint32_t(5)); }); });
(void)({ const Value t208441 = D9_82813; ({ const Value t208442[] = {listed({listed({b_82814, h4_82815}), listed({add(b_82814, x_82816), add(h4_82815, y_82817)})}), Value(1.8), col_82818, Value(1.0), Value(3.0)}; invoke(t208441, NM(330), SITE(130056), t208442, uint32_t(5)); }); });
(void)({ const Value t208443 = D9_82813; ({ const Value t208444[] = {listed({listed({Value((num(b_82814) - 0.3)), h4_82815}), listed({Value((num(add(b_82814, x_82816)) - 0.3)), add(h4_82815, y_82817)})}), Value(0.3), TX(1578), Value(0.3), Value(3.0)}; invoke(t208443, NM(330), SITE(130057), t208444, uint32_t(5)); }); });
(void)({ const Value t208445 = D9_82813; ({ const Value t208446[] = {({ const Value t208447 = D9_82813; ({ const Value t208448[] = {add(b_82814, x_82816), add(h4_82815, y_82817), Value(2.0)}; invoke(t208447, NM(40), SITE(130058), t208448, uint32_t(3)); }); }), tip2_82819, Value(1.0), Value(6.0)}; invoke(t208445, NM(101), SITE(130059), t208446, uint32_t(4)); }); });
(void)({ const Value t208449 = D9_82813; ({ const Value t208450[] = {({ const Value t208451 = D9_82813; ({ const Value t208452[] = {add(b_82814, x_82816), add(h4_82815, y_82817), Value(2.0)}; invoke(t208451, NM(40), SITE(130060), t208452, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t208449, NM(450), SITE(130061), t208450, uint32_t(5)); }); });
return undefined;
}
// clamp12 125432
Value w14103(const Call& c) { (void)c;     Value x_82932 = c[0]; Value t209258 = c[1]; if (t209258.undef()) t209258 = Value(0.0); Value a2_82933 = t209258; Value t209259 = c[2]; if (t209259.undef()) t209259 = Value(1.0); Value b_82934 = t209259; 
return (less(x_82932, a2_82933, 0) ? a2_82933 : (less(x_82932, b_82934, 1) ? b_82934 : x_82932));
}
// hex8 125434
Value w14105(const Call& c) { (void)c;     Value s2_82935 = c[0]; 
Value q2_82936 = ({ const Value t209262 = regex(TX(12609), "i"); ({ const Value t209263[] = {({ const Value t209264 = s2_82935; truthy(t209264) ? t209264 : TX(26); })}; invoke(t209262, NM(3019), SITE(130455), t209263, uint32_t(1)); }); });
return (truthy(q2_82936) ? ({ const Value t209265 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t209266[] = {Value(function(w14106, "", 1, {q2_82936}, 2))}; invoke(t209265, NM(41), SITE(130456), t209266, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// stand 127651
Value w14414(const Call& c) { Globals& G = *now_; (void)c;     Value o_83838 = c[0]; Value u_83839 = c[1]; 
return ({ const Value t211354[] = {o_83838, Value(G.STAND2_3823), Value((1.0 + (std::sin((num(u_83839) * 1.4)) * 0.5))), Value(2.0), TX(1863), TX(18)}; call(G.pose2_3839, undefined, t211354, uint32_t(6)); });
}
// waveBoth 127664
Value w14418(const Call& c) { Globals& G = *now_; (void)c;     Value o_83846 = c[0]; Value u_83847 = c[1]; 
(void)({ const Value t211379[] = {o_83846, Value(G.STAND2_3823), Value((-3.0)), Value((-10.0)), TX(970), TX(970)}; call(G.pose2_3839, undefined, t211379, uint32_t(6)); });
double s2_83848 = std::sin(((num(u_83847) * G.TAU60_3798) * 1.1));
(void)({ const Value t211380 = o_83846; const Value t211381 = Value(11.0); const Value t211382 = element(t211380, t211381); const Value t211383 = add(t211382, Value((0.14 * s2_83848))); put(t211380, t211381, t211383); t211383; });
(void)({ const Value t211384 = o_83846; const Value t211385 = Value(9.0); const Value t211386 = element(t211384, t211385); const Value t211387 = add(t211386, Value((0.14 * s2_83848))); put(t211384, t211385, t211387); t211387; });
(void)({ const double t211388 = 1.0; put(o_83846, Value(13.0), Value(t211388)); t211388; });
return undefined;
}
// plan 127868
Value w14449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83930 = c[0]; 
double d_83931 = ({ Value t211634 = ({ const Value t211633 = get(p_83930, NM(0), SITE(131930)); !t211633.none() ? t211633 : ({ Value t211632 = get(self, NM(0), SITE(131931)); add(t211632, get(p_83930, NM(1752), SITE(131932))); }); }); (num(t211634) - num(get(self, NM(0), SITE(131933)))); }); double f3_83932 = std::fabs(d_83931);
(void)({ const double t211635 = ((d_83931 < 0.0) ? (-1.0) : 1.0); set(p_83930, NM(121), Value(t211635), SITE(131934)); t211635; });
(void)({ const double t211636 = 0.26; set(p_83930, NM(702), Value(t211636), SITE(131935)); t211636; });
(void)({ const double t211637 = 0.0; set(p_83930, NM(905), Value(t211637), SITE(131936)); t211637; });
(void)({ const double t211638 = f3_83932; set(p_83930, NM(11), Value(t211638), SITE(131937)); t211638; });
if (truthy(get(p_83930, NM(100), SITE(131938)))) {
{
(void)({ const double t211639 = 1.0; set(p_83930, NM(590), Value(t211639), SITE(131939)); t211639; });
return undefined;
}
}
double n3_83933 = Jmax(1.0, std::ceil(((f3_83932 / (G.LONG5_3826 / 2.0)) - 0.12)));
(void)({ const double t211640 = Jmax(0.02, ((f3_83932 / n3_83933) * 2.0)); set(p_83930, NM(97), Value(t211640), SITE(131940)); t211640; });
(void)({ const double t211642 = ({ Value t211641 = get(p_83930, NM(97), SITE(131941)); (num(t211641) / G.LONG5_3826); }); set(p_83930, NM(590), Value(t211642), SITE(131942)); t211642; });
(void)({ const double t211646 = ({ double t211645 = (1.3 * std::sqrt(num(({ const Value t211643[] = {get(p_83930, NM(590), SITE(131943)), Value(0.3), Value(1.05)}; call(G.clamp18_3804, undefined, t211643, uint32_t(3)); })))); (t211645 * num(({ const Value t211644 = get(p_83930, NM(1000), SITE(131944)); truthy(t211644) ? t211644 : Value(1.0); }))); }); set(p_83930, NM(321), Value(t211646), SITE(131945)); t211646; });
(void)({ const double t211647 = n3_83933; set(p_83930, NM(719), Value(t211647), SITE(131946)); t211647; });
return undefined;
}
// function 128633
Value w14493(const Call& c) { Globals& G = *now_; (void)c;   const Value coat3_84136 = c.fn->held_()[0];  Value q2_84140 = c[0]; 
return Value(less(({ const Value t212311[] = {element(q2_84140, 0.0), coat3_84136}; call(G.apart3_3846, undefined, t212311, uint32_t(2)); }), Value(125.0), 1));
}
// rest 128893
Value w14516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84272 = c[0]; 
bool fun_84273 = less(get(self, NM(537), SITE(132950)), Value(1.0), 1);
if ((less(get(t_84272, NM(1780), SITE(132951)), Value(0.0), 2) || less(get(t_84272, NM(1219), SITE(132952)), Value(0.03), 1))) {
return ({ const Value t212901 = self; ({ const Value t212902[] = {TX(1121), t_84272}; invoke(t212901, NM(2724), SITE(132953), t212902, uint32_t(2)); }); });
}
if (less(get(t_84272, NM(1800), SITE(132954)), Value(0.0), 2)) {
return ({ const Value t212903 = self; ({ const Value t212904[] = {TX(387), t_84272}; invoke(t212903, NM(2724), SITE(132955), t212904, uint32_t(2)); }); });
}
if (less(get(t_84272, NM(1939), SITE(132956)), Value(0.0), 1)) {
return ({ const Value t212905 = self; ({ const Value t212906[] = {TX(6246), t_84272}; invoke(t212905, NM(2724), SITE(132957), t212906, uint32_t(2)); }); });
}
if (truthy(({ const Value t212907 = get(self, NM(463), SITE(132958)); truthy(t212907) ? t212907 : Value(less(get(t_84272, NM(2243), SITE(132959)), Value(0.0), 2)); }))) {
return ({ const Value t212908 = self; ({ const Value t212909[] = {TX(13244), t_84272}; invoke(t212908, NM(2724), SITE(132960), t212909, uint32_t(2)); }); });
}
if (truthy(get(self, NM(1908), SITE(132961)))) {
(void)({ const Value t212910 = made(SHAPE(1999), {Value(0.0), TX(13232)}); set(self, NM(3179), t212910, SITE(132962)); t212910; });
} else {
if (((less(get(self, NM(3193), SITE(132963)), Value(2.5), 0) && fun_84273) && less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t212911 = self; ({ const Value t212912[] = {TX(4585), t_84272}; invoke(t212911, NM(2724), SITE(132964), t212912, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t212914 = fun_84273; !t212914 ? Value(t212914) : ({ const Value t212913 = get(self, NM(1905), SITE(132965)); truthy(t212913) ? t212913 : Value(less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t212915 = made(SHAPE(1999), {Value(0.0), TX(970)}); set(self, NM(3179), t212915, SITE(132966)); t212915; });
}
}
}
return undefined;
}
// function 129673
Value w14551(const Call& c) { (void)c;   const Value q2_84653 = c.fn->held_()[0];  Value p_84683 = c[0]; 
return Value(({ Value t214166 = element(p_84683, 1.0); less(t214166, add(get(q2_84653, NM(152), SITE(134137)), Value(0.01)), 1); }));
}
// waits 131085
Value w14660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t216126; t216126 = ({ const Value t216127 = get(self, NM(3274), SITE(135951)); if (t216127.none()) goto L216125; get(t216127, NM(3275), SITE(135952)); }); L216125: t216126; }))) {
return made(SHAPE(2022), {get(get(self, NM(3274), SITE(135953)), NM(3275), SITE(135954))});
}
return ((!truthy(get(self, NM(2236), SITE(135958))) || !truthy(get(self, NM(2017), SITE(135959)))) ? null : (truthy(get(self, NM(1449), SITE(135957))) ? ({ const Value t216128 = get(self, NM(1449), SITE(135955)); invoke(t216128, NM(1533), SITE(135956), nullptr, uint32_t(0)); }) : made(SHAPE(1929), {G.START_16})));
}
// function 131488
Value w14689(const Call& c) { (void)c;     Value c2_85629 = c[0]; 
return Value(equal(get(get(c2_85629, NM(1183), SITE(136666)), NM(3287), SITE(136667)), Value(4.0)));
}
// function 131504
Value w14699(const Call& c) { (void)c;     Value g_85640 = c[0]; 
return ({ const Value t216805 = get(g_85640, NM(1371), SITE(136682)); ({ const Value t216806[] = {Value(function(w14700, "", 1, {}, 2))}; invoke(t216805, NM(41), SITE(136683), t216806, uint32_t(1)); }); });
}
// function 131536
Value w14713(const Call& c) { Globals& G = *now_; (void)c;     Value p_85657 = c[0]; 
return Value(({ Value t216851 = get(p_85657, NM(1), SITE(136712)); equal(t216851, get(G.D7_3927, NM(916), SITE(136713))); }));
}
// ease25 132767
Value f14828(Value v_85968, double to_85969, double s2_85970, Value dt_85965) { 
return add(v_85968, Value(({ double t218238 = (to_85969 - num(v_85968)); (t218238 * Jmin(1.0, (num(dt_85965) / s2_85970))); })));
}
// function 133328
Value w15003(const Call& c) { Globals& G = *now_; (void)c;     Value e_86300 = c[0]; 
return Value(({ Value t219764 = ({ const Value t219761[] = {e_86300, TX(1767), TX(314), TX(7620)}; call(G.at9_3969, undefined, t219761, uint32_t(4)); }); (num(t219764) * num(({ const Value t219762 = e_86300; ({ const Value t219763[] = {Value((-1.0)), Value(5.0)}; invoke(t219762, NM(493), SITE(139240), t219763, uint32_t(2)); }); }))); }));
}
// function 133361
Value w15032(const Call& c) { Globals& G = *now_; (void)c;     Value e_86329 = c[0]; 
return Value((({ double t219997 = ({ Value t219995 = ({ Value t219993 = ({ const Value t219989 = e_86329; ({ const Value t219990[] = {Value(1800.0)}; invoke(t219989, NM(346), SITE(139343), t219990, uint32_t(1)); }); }); add(t219993, Value((0.5 * num(({ const Value t219991 = e_86329; ({ const Value t219992[] = {TX(253)}; invoke(t219991, NM(6), SITE(139344), t219992, uint32_t(1)); }); }))))); }); (num(t219995) * num(({ const Value t219994[] = {e_86329}; call(G.work_3972, undefined, t219994, uint32_t(1)); }))); }); (t219997 * num(({ const Value t219996[] = {get(e_86329, NM(294), SITE(139345)), Value((-4.0)), Value(3.0)}; call(G.up3_3967, undefined, t219996, uint32_t(3)); }))); }) * 0.5));
}
// function 133412
Value w15084(const Call& c) { Globals& G = *now_; (void)c;     Value e_86381 = c[0]; 
return Value(({ double t220396 = ({ double t220394 = ({ Value t220392 = ({ const Value t220389[] = {e_86381, TX(1982), TX(6756), TX(13549)}; call(G.at9_3969, undefined, t220389, uint32_t(4)); }); (num(t220392) * num(({ const Value t220390 = e_86381; ({ const Value t220391[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t220390, NM(510), SITE(139524), t220391, uint32_t(3)); }); }))); }); (t220394 * num(({ Value t220393 = get(e_86381, NM(437), SITE(139525)); add(t220393, Value((0.5 * num(get(e_86381, NM(3414), SITE(139526)))))); }))); }); (t220396 * num(({ const Value t220395[] = {get(e_86381, NM(294), SITE(139527)), Value(14.0), Value(18.0)}; call(G.up3_3967, undefined, t220395, uint32_t(3)); }))); }));
}
// eve5 133423
Value w15093(const Call& c) { (void)c;     Value e_86392 = c[0]; 
return Value(({ Value t220429 = ({ Value t220428 = get(e_86392, NM(3414), SITE(139548)); add(t220428, get(e_86392, NM(437), SITE(139549))); }); (num(t220429) * double((less(get(e_86392, NM(292), SITE(139550)), Value(4.0), 1) || less(get(e_86392, NM(292), SITE(139551)), Value(1.0), 0)))); }));
}
// function 133511
Value w15122(const Call& c) { (void)c;     Value e_86427 = c[0]; 
return Value((({ double t220479 = ({ double t220478 = ({ Value t220475 = ({ const Value t220471 = e_86427; ({ const Value t220472[] = {TX(343), TX(289), TX(13490)}; invoke(t220471, NM(6), SITE(139561), t220472, uint32_t(3)); }); }); (num(t220475) * num(({ const Value t220473 = e_86427; ({ const Value t220474[] = {Value((-5.0)), Value(1.0)}; invoke(t220473, NM(493), SITE(139562), t220474, uint32_t(2)); }); }))); }); (t220478 * num(({ const Value t220476 = e_86427; ({ const Value t220477[] = {Value(50.0), Value(200.0)}; invoke(t220476, NM(510), SITE(139563), t220477, uint32_t(2)); }); }))); }); (t220479 * double(less(get(e_86427, NM(103), SITE(139564)), Value(2200.0), 0))); }) * 1.5));
}
// function 133546
Value w15157(const Call& c) { (void)c;     Value e_86462 = c[0]; 
return Value(({ double t220758 = ({ double t220756 = (equal(get(e_86462, NM(287), SITE(139707)), TX(10)) ? (1.6 * double(equal(get(e_86462, NM(491), SITE(139706)), TX(253)))) : 1.0); (t220756 * num(({ const Value t220754 = e_86462; ({ const Value t220755[] = {Value(1800.0)}; invoke(t220754, NM(346), SITE(139708), t220755, uint32_t(1)); }); }))); }); (t220758 * ({ double t220757 = (num(get(e_86462, NM(3413), SITE(139709))) * 1.8); (t220757 + (0.22 * num(get(e_86462, NM(389), SITE(139710))))); })); }));
}
// function 133572
Value w15180(const Call& c) { (void)c;     Value e_86485 = c[0]; 
return Value((({ Value t220918 = ({ const Value t220914 = e_86485; ({ const Value t220915[] = {TX(337)}; invoke(t220914, NM(6), SITE(139792), t220915, uint32_t(1)); }); }); (num(t220918) * num(({ const Value t220916 = e_86485; ({ const Value t220917[] = {Value((-5.0)), Value(0.0)}; invoke(t220916, NM(493), SITE(139793), t220917, uint32_t(2)); }); }))); }) * 1.2));
}
// function 133599
Value w15206(const Call& c) { (void)c;     Value e_86511 = c[0]; 
return Value((({ Value t221063 = ({ const Value t221059 = e_86511; ({ const Value t221060[] = {TX(13171), TX(320), TX(253), TX(7569)}; invoke(t221059, NM(6), SITE(139880), t221060, uint32_t(4)); }); }); (num(t221063) * num(({ Value t221062 = ({ Value t221061 = get(e_86511, NM(3413), SITE(139881)); add(t221061, get(e_86511, NM(3414), SITE(139882))); }); add(t221062, Value((0.25 * num(get(e_86511, NM(389), SITE(139883)))))); }))); }) * 0.35));
}
// function 133637
Value w15240(const Call& c) { Globals& G = *now_; (void)c;     Value e_86545 = c[0]; 
return Value(({ double t221317 = ({ double t221315 = ({ double t221312 = ({ Value t221307 = ({ const Value t221303 = e_86545; ({ const Value t221304[] = {Value(125.0), Value(200.0)}; invoke(t221303, NM(510), SITE(140015), t221304, uint32_t(2)); }); }); (num(t221307) * (0.4 + (0.6 * num(({ const Value t221305 = e_86545; ({ const Value t221306[] = {Value(43.0)}; invoke(t221305, NM(24), SITE(140016), t221306, uint32_t(1)); }); }))))); }); (t221312 * num(({ Value t221311 = ({ Value t221308 = get(e_86545, NM(3414), SITE(140017)); add(t221308, get(e_86545, NM(437), SITE(140018))); }); add(t221311, Value((0.3 * num(({ const Value t221309 = e_86545; ({ const Value t221310[] = {Value(20.0), Value(40.0)}; invoke(t221309, NM(493), SITE(140019), t221310, uint32_t(2)); }); }))))); }))); }); (t221315 * num(({ const Value t221313 = e_86545; ({ const Value t221314[] = {TX(343), TX(13490), TX(13486)}; invoke(t221313, NM(6), SITE(140020), t221314, uint32_t(3)); }); }))); }); (t221317 * num(({ const Value t221316[] = {get(e_86545, NM(294), SITE(140021)), Value(10.0), Value(15.0)}; call(G.up4_3989, undefined, t221316, uint32_t(3)); }))); }));
}
// function 133755
Value w15281(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_86612 = c.fn->held_()[0];  Value i_86613 = c[0]; 
return Value(less(Value(({ double t221681 = ({ Value t221680 = get(i_86613, NM(283), SITE(140265)); (num(t221680) - num(get(self, NM(1621), SITE(140266)))); }); Jhypot(t221681, num(get(i_86613, NM(298), SITE(140267)))); })), r_86612, 0));
}
// where 134555
Value w15375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86998 = c[0]; Value L2_86999 = c[1]; Value look7_87000 = c[2]; 
double dx_87001 = (({ Value t223142 = get(q2_86998, NM(0), SITE(141650)); (num(t223142) - num(({ const Value t223141 = ({ Value t223139; t223139 = ({ const Value t223140 = get(L2_86999, NM(824), SITE(141651)); if (t223140.none()) goto L223138; get(t223140, NM(0), SITE(141652)); }); L223138: t223139; }); !t223141.none() ? t223141 : Value(0.0); }))); }) - num(look7_87000)); double d_87002 = Jhypot(dx_87001, 13.0);
return listed({({ const Value t223143[] = {Value((dx_87001 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4001, undefined, t223143, uint32_t(3)); }), Value(((-20.0) * std::log10((d_87002 / 13.0))))});
}
// function 135756
Value w15505(const Call& c) { (void)c;     Value a2_87532 = c[0]; Value b_87533 = c[1]; 
return (({ Value t224837 = get(b_87533, NM(1019), SITE(143290)); less(t224837, get(a2_87532, NM(1019), SITE(143291)), 0); }) ? b_87533 : a2_87532);
}
// function 137383
Value w15652(const Call& c) { (void)c;     Value q2_88365 = c[0]; 
return Value((equal(get(q2_88365, NM(9), SITE(145416)), TX(17)) || equal(get(q2_88365, NM(9), SITE(145417)), TX(18))));
}
// crooked 138581
double f15770(Value v_88808) { Globals& G = *now_; 
return ({ double t228736 = (-G.SLANT_4096); Jmax(t228736, Jmin(G.SLANT_4096, num(v_88808))); });
}
// code 138699
Value w15789(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value p_88836 = c.fn->held_()[0];  Value c2_88843 = c[0]; 
return Value(({ Value t228909 = ({ const Value t228907 = self; ({ const Value t228908[] = {p_88836, c2_88843}; invoke(t228907, NM(1574), SITE(147386), t228908, uint32_t(2)); }); }); less(t228909, Value(G.ON_4104), 1); }));
}
// The 139622
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value i_88976 = c[0]; Value lent2_88977 = c[1]; 
return ({ const Value t229178 = ({ const bool t229176 = !truthy(lent2_88977); !t229176 ? Value(t229176) : ({ const Value t229175[] = {i_88976}; call(G.given_4142, undefined, t229175, uint32_t(1)); }); }); truthy(t229178) ? t229178 : add(TX(2759), ({ const Value t229177[] = {i_88976}; call(G.carName_4141, undefined, t229177, uint32_t(1)); })); });
}
// die 139799
Value w15873(const Call& c) { (void)c;     Value a2_89028 = c[0]; Value b_89029 = c[1]; Value c2_89030 = c[2]; 
double h4_89031 = double(i32(({ double t229269 = ({ double t229268 = (num(a2_89028) * 374761393.0); (t229268 + (num(b_89029) * 668265263.0)); }); (t229269 + (num(c2_89030) * 2147483647.0)); })) | i32(0.0));
(void)(h4_89031 = Jimul(({ double t229270 = h4_89031; double(i32(t229270) ^ i32(double(u32(h4_89031) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t229271 = h4_89031; double(i32(t229271) ^ i32(double(u32(h4_89031) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// mixWear 139843
Value w15881(const Call& c) { (void)c;     Value car3_89049 = c[0]; 
return Value((!truthy(get(car3_89049, NM(688), SITE(147693))) ? 1.0 : (!truthy(get(get(car3_89049, NM(688), SITE(147691)), NM(1228), SITE(147692))) ? 1.6 : (equal(get(get(car3_89049, NM(688), SITE(147689)), NM(88), SITE(147690)), TX(13808)) ? 1.35 : 0.8))));
}
// landOf3 140003
Value w15932(const Call& c) { Globals& G = *now_; (void)c;     Value id_89138 = c[0]; 
Value t_89139 = ({ const Value t229473 = Value(toStr(({ const Value t229472 = id_89138; !t229472.none() ? t229472 : TX(26); }))); invoke(t229473, NM(1872), SITE(147819), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND_4248, t_89139)) ? t_89139 : (truthy(({ const Value t229484 = regex(TX(13822), ""); ({ const Value t229485[] = {t_89139}; invoke(t229484, NM(357), SITE(147825), t229485, uint32_t(1)); }); })) ? TX(19) : (truthy(({ const Value t229482 = regex(TX(13821), ""); ({ const Value t229483[] = {t_89139}; invoke(t229482, NM(357), SITE(147824), t229483, uint32_t(1)); }); })) ? TX(11) : (truthy(({ const Value t229480 = regex(TX(13820), ""); ({ const Value t229481[] = {t_89139}; invoke(t229480, NM(357), SITE(147823), t229481, uint32_t(1)); }); })) ? TX(226) : (truthy(({ const Value t229478 = regex(TX(13819), ""); ({ const Value t229479[] = {t_89139}; invoke(t229478, NM(357), SITE(147822), t229479, uint32_t(1)); }); })) ? TX(10) : (truthy(({ const Value t229476 = regex(TX(13818), ""); ({ const Value t229477[] = {t_89139}; invoke(t229476, NM(357), SITE(147821), t229477, uint32_t(1)); }); })) ? TX(666) : (truthy(({ const Value t229474 = regex(TX(13817), ""); ({ const Value t229475[] = {t_89139}; invoke(t229474, NM(357), SITE(147820), t229475, uint32_t(1)); }); })) ? TX(210) : TX(12))))))));
}
// title 140363
Value w15973(const Call& c) { (void)c;     Value r_89196 = c[0]; 
return glue({get(r_89196, NM(304), SITE(147909)), TX(13844)});
}
// function 140380
Value w16026(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89225 = c.fn->held_()[0];  Value c2_89226 = c[0]; 
return ({ const bool t229653 = ({ Value t229651 = get(c2_89226, NM(1), SITE(147964)); equal(t229651, ({ Value t229648; t229648 = ({ const Value t229650 = ({ const Value t229649 = get(s2_89225, NM(745), SITE(147965)); if (t229649.none()) goto L229647; get(t229649, NM(362), SITE(147966)); }); if (t229650.none()) goto L229647; get(t229650, NM(907), SITE(147967)); }); L229647: t229648; })); }); !t229653 ? Value(t229653) : ({ const Value t229652[] = {s2_89225, c2_89226}; call(G.fit_4273, undefined, t229652, uint32_t(2)); }); });
}
// loanSizes 141278
Value w16139(const Call& c) { (void)c;     Value s2_89526 = c[0]; 
return ({ const Value t230829 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t230830[] = {Value(function(w16140, "", 1, {s2_89526}, 2))}; invoke(t230829, NM(4), SITE(148855), t230830, uint32_t(1)); }); });
}
// go 142284
Value w16181(const Call& c) { (void)c;     Value label2_89615 = c[0]; Value to_89616 = c[1]; Value t230984 = c[2]; if (t230984.undef()) t230984 = Value(object()); Value x_89617 = t230984; 
return ({ Obj* t230985 = object(4); t230985->put(NM(1844), label2_89615); t230985->put(NM(618), to_89616); t230985->put(NM(592), TX(26)); copyInto(t230985, x_89617); Value{t230985}; });
}
// function 142435
Value w16278(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89762 = c.fn->held_()[0];  Value x_89808 = c[0]; 
return ({ const Value t231929[] = {get(element(G.GEAR_4219, x_89808), NM(18), SITE(150019)), listed({TX(2520), x_89808, get(c2_89762, NM(1), SITE(150020))}), made(SHAPE(2294), {get(element(G.GEAR_4219, x_89808), NM(593), SITE(150021)), glue({TX(14191), get(element(G.GEAR_4219, x_89808), NM(1922), SITE(150022)), TX(2621)})})}; call(G.ch_4333, undefined, t231929, uint32_t(3)); });
}
// people 142461
Value w16300(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89849 = c[0]; 
return made(SHAPE(2302), {TX(3355), TX(14467), TX(26), G.SCREENS_4336, ({ const Value t232091 = ({ const Value t232089 = global(NM(2), SITE(150207)); ({ const Value t232090[] = {G.RIVALS_4178}; invoke(t232089, NM(3), SITE(150208), t232090, uint32_t(1)); }); }); ({ const Value t232092[] = {Value(function(w16301, "", 1, {s2_89849}, 2))}; invoke(t232091, NM(41), SITE(150209), t232092, uint32_t(1)); }); })});
}
// function 142468
Value w16304(const Call& c) { (void)c;     Value x_89855 = c[0]; Value k_89856 = c[1]; 
return listed({add(k_89856, Value(1.0)), get(x_89855, NM(18), SITE(150240)), get(x_89855, NM(1895), SITE(150241)), get(x_89855, NM(1926), SITE(150242))});
}
// plan 143451
Value w16435(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_6024;
}
// do 143982
Value w16499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_90344 = c[0]; Value s2_90345 = c[1]; Value t233393 = c[2]; if (t233393.undef()) t233393 = Value(object()); Value o_90346 = t233393; 
(void)({ const Value t233394 = get(self, NM(88), SITE(151688)); ({ const Value t233395[] = {listed({get(self, NM(89), SITE(151689)), get(self, NM(0), SITE(151690)), pose3_90344, ({ Obj* t233396 = object(2); t233396->put(NM(121), get(self, NM(121), SITE(151691))); copyInto(t233396, o_90346); Value{t233396}; })})}; invoke(t233394, NM(5), SITE(151692), t233395, uint32_t(1)); }); });
(void)({ const Value t233397 = self; const Value t233399 = get(t233397, NM(89), SITE(151693)); const Value t233400 = add(t233399, s2_90345); set(t233397, NM(89), t233400, SITE(151694)); t233400; });
return self;
}
// things 144050
Value w16537(const Call& c) { Globals& G = *now_; (void)c;      
return G.things16_4466;
}
// function 144307
Value w16563(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90425 = c[0]; 
(void)({ const Value t233590 = p2_90425; ({ const Value t233591[] = {TX(14633), TX(3884)}; invoke(t233590, NM(285), SITE(151817), t233591, uint32_t(2)); }); });
(void)({ const Value t233592 = p2_90425; ({ const Value t233593[] = {TX(14634), TX(3884)}; invoke(t233592, NM(285), SITE(151818), t233593, uint32_t(2)); }); });
(void)({ const Value t233594 = p2_90425; ({ const Value t233595[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(14635)}; invoke(t233594, NM(313), SITE(151819), t233595, uint32_t(5)); }); });
(void)({ const Value t233596 = p2_90425; ({ const Value t233597[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_4417}; invoke(t233596, NM(133), SITE(151820), t233597, uint32_t(4)); }); });
(void)({ const Value t233598 = p2_90425; ({ const Value t233599[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(349), Value(0.014)}; invoke(t233598, NM(162), SITE(151821), t233599, uint32_t(7)); }); });
(void)({ const Value t233600 = p2_90425; ({ const Value t233601[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(2474), Value(0.008)}; invoke(t233600, NM(330), SITE(151822), t233601, uint32_t(3)); }); });
return undefined;
}
// function 145234
Value w16706(const Call& c) { (void)c;      
return Value(1.0);
}
// piston 145981
Value w16816(const Call& c) { (void)c;     Value p_90984 = c[0]; 
(void)({ const Value t235096 = p_90984; ({ const Value t235097[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3740)}; invoke(t235096, NM(313), SITE(152924), t235097, uint32_t(5)); }); });
(void)({ const Value t235098 = p_90984; ({ const Value t235099[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t235100 = p_90984; ({ const Value t235101[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(3690)}), listed({Value(0.4), TX(3862)}), listed({Value(1.0), TX(14833)})}; invoke(t235100, NM(362), SITE(152925), t235101, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t235098, NM(313), SITE(152926), t235099, uint32_t(7)); }); });
for (Walk t235102(listed({Value(0.1), Value(0.088), Value(0.076)})); t235102.next();) { Value y_90985 = t235102.now();
(void)({ const Value t235103 = p_90984; ({ const Value t235104[] = {listed({listed({Value(0.02), y_90985}), listed({Value(0.176), y_90985})}), TX(361), Value(0.004)}; invoke(t235103, NM(330), SITE(152927), t235104, uint32_t(3)); }); });
}
(void)({ const Value t235105 = p_90984; ({ const Value t235106[] = {Value(0.098), Value(0.052), Value(0.018), TX(361)}; invoke(t235105, NM(133), SITE(152928), t235106, uint32_t(4)); }); });
(void)({ const Value t235107 = p_90984; ({ const Value t235108[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(14834), Value(0.008)}; invoke(t235107, NM(330), SITE(152929), t235108, uint32_t(3)); }); });
(void)({ const Value t235109 = p_90984; ({ const Value t235110[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(14834), Value(0.006)}; invoke(t235109, NM(330), SITE(152930), t235110, uint32_t(3)); }); });
(void)({ const Value t235111 = p_90984; ({ const Value t235112[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(3828)}; invoke(t235111, NM(284), SITE(152931), t235112, uint32_t(5)); }); });
(void)({ const Value t235113 = p_90984; ({ const Value t235114[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(3851), Value(1.0), Value(0.008)}; invoke(t235113, NM(313), SITE(152932), t235114, uint32_t(7)); }); });
(void)({ const Value t235115 = p_90984; ({ const Value t235116[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(3851), Value(0.007)}; invoke(t235115, NM(162), SITE(152933), t235116, uint32_t(7)); }); });
(void)({ const Value t235117 = p_90984; ({ const Value t235118[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(3939), Value(1.0), Value(0.004)}; invoke(t235117, NM(313), SITE(152934), t235118, uint32_t(7)); }); });
(void)({ const Value t235119 = p_90984; ({ const Value t235120[] = {TX(14835), Value(0.26), Value(0.063), Value(0.026), TX(4022)}; invoke(t235119, NM(89), SITE(152935), t235120, uint32_t(5)); }); });
(void)({ const Value t235121 = p_90984; ({ const Value t235122[] = {TX(14836), Value(0.26), Value(0.034), Value(0.026), TX(4022)}; invoke(t235121, NM(89), SITE(152936), t235122, uint32_t(5)); }); });
return undefined;
}
// function 147190
Value w16982(const Call& c) { (void)c;   const double L2_91409 = num(c.fn->held_()[0]); const Value R3_91407 = c.fn->held_()[1];  Value p2_91413 = c[0]; 
{ double a2_91414 = (-0.3);
for (; (a2_91414 < L2_91409); (void)(a2_91414 = (a2_91414 + 0.7))) {
(void)({ const Value t236380 = p2_91413; ({ const Value t236381[] = {Value(a2_91414), Value((0.25 + (num(call(R3_91407, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(14984), Value(0.0)}; invoke(t236380, NM(133), SITE(153789), t236381, uint32_t(5)); }); });
} }
(void)({ const Value t236382 = p2_91413; ({ const Value t236383[] = {Value(0.0), Value(0.0), Value(L2_91409), Value(0.45), TX(14985), Value(0.0)}; invoke(t236382, NM(313), SITE(153790), t236383, uint32_t(6)); }); });
{ double a2_91415 = 0.2;
for (; (a2_91415 < L2_91409); (void)(a2_91415 = (a2_91415 + 1.3))) {
(void)({ const Value t236385 = p2_91413; ({ const Value t236386[] = {Value(a2_91415), Value(0.3), Value(0.07), Value(0.62), TX(14986), Value(0.0)}; invoke(t236385, NM(313), SITE(153791), t236386, uint32_t(6)); }); });
} }
for (Walk t236387(listed({Value(0.5), Value(0.74)})); t236387.next();) { Value y_91416 = t236387.now();
(void)({ const Value t236388 = p2_91413; ({ const Value t236389[] = {listed({listed({Value(0.0), y_91416}), listed({Value(L2_91409), y_91416})}), TX(14938), Value(0.008)}; invoke(t236388, NM(330), SITE(153792), t236389, uint32_t(3)); }); });
}
(void)({ const Value t236390 = p2_91413; ({ const Value t236391[] = {Value((L2_91409 - 0.95)), Value(0.42), Value(function(w16983, "", 1, {}, 2))}; invoke(t236390, NM(546), SITE(153793), t236391, uint32_t(3)); }); });
return undefined;
}
// clutch 148475
Value w17086(const Call& c) { (void)c;     Value c2_91705 = c[0]; 
return f5179(c2_91705, TX(2548));
}
// at 148818
Value w17101(const Call& c) { Globals& G = *now_; (void)c;   const double hole3_91726 = num(c.fn->held_()[0]); const Value a2_91725 = c.fn->held_()[1];  Value t_91731 = c[0]; 
Value pose3_91732 = (less(t_91731, Value(4.0), 0) ? ({ const Value t236937[] = {Value((num(t_91731) / 4.0))}; call(G.clamp40_4637, undefined, t236937, uint32_t(1)); }) : Value((less(t_91731, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t236938[] = {Value(((num(t_91731) - 7.0) / 5.0))}; call(G.clamp40_4637, undefined, t236938, uint32_t(1)); })))))); Value x_91733 = ({ const Value t236939[] = {Value(hole3_91726), a2_91725, pose3_91732}; call(G.mix27_4638, undefined, t236939, uint32_t(3)); }); bool run9_91734 = ((less(t_91731, Value(4.0), 0) && (Jmod(num(t_91731), 1.4) < 1.0)) || less(t_91731, Value(7.0), 1));
return made(SHAPE(2381), {made(SHAPE(2382), {({ const Value t236940[] = {t_91731, Value(3.4), Value(10.0)}; call(G.on9_4642, undefined, t236940, uint32_t(3)); }), ({ const Value t236941[] = {t_91731, Value(6.4), Value(7.6)}; call(G.on9_4642, undefined, t236941, uint32_t(3)); })}), listed({Value(function(w17102, "", 1, {t_91731, a2_91725, x_91733, Value(run9_91734)}, 2))})});
}
// function 148873
Value w17118(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91775 = c[0]; 
return ({ const Value t237049[] = {p2_91775}; call(G.creeper_3717, undefined, t237049, uint32_t(1)); });
}
// function 149174
Value w17219(const Call& c) { (void)c;     Value c2_92037 = c[0]; 
return get(c2_92037, NM(1284), SITE(154735));
}
// constructor 149278
Value w17233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t237714 = c[0]; if (t237714.undef()) t237714 = ({ const Value t237715[] = {TX(13613), TX(12621)}; construct(global(NM(3027), SITE(154739)), t237715, uint32_t(2)); }); Value base9_92056 = t237714; Value t237716 = c[1]; if (t237716.undef()) t237716 = get(global(NM(39), SITE(154740)), NM(1283), SITE(154741)); Value rnd5_92057 = t237716; 
(void)({ const Value t237717 = base9_92056; set(self, NM(808), t237717, SITE(154742)); t237717; });
(void)({ const Value t237718 = rnd5_92057; set(self, NM(1282), t237718, SITE(154743)); t237718; });
(void)({ const double t237719 = 1.0; set(self, NM(537), Value(t237719), SITE(154744)); t237719; });
(void)({ const double t237720 = 1.0; set(self, NM(2188), Value(t237720), SITE(154745)); t237720; });
(void)({ const Value t237721 = Value(array()); set(self, NM(3696), t237721, SITE(154746)); t237721; });
(void)({ const Value t237722 = Value(object()); set(self, NM(900), t237722, SITE(154747)); t237722; });
(void)({ const Value t237723 = construct(global(NM(511), SITE(154748)), nullptr, uint32_t(0)); set(self, NM(84), t237723, SITE(154749)); t237723; });
(void)({ const Value t237724 = Value(object()); set(self, NM(1284), t237724, SITE(154750)); t237724; });
(void)({ const Value t237725 = Value(object()); set(self, NM(1531), t237725, SITE(154751)); t237725; });
(void)({ const double t237726 = 0.0; set(self, NM(1495), Value(t237726), SITE(154752)); t237726; });
return self;
}
// function 149351
Value w17244(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_92079 = c.fn->held_()[0];  Value k_92082 = c[0]; 
return ({ const Value t237834 = ({ const Value t237832 = self; ({ const Value t237833[] = {k_92082}; invoke(t237832, NM(10), SITE(154849), t237833, uint32_t(1)); }); }); !truthy(t237834) ? t237834 : Value(!equal(k_92082, element(get(self, NM(1284), SITE(154850)), id_92079))); });
}
// function 150492
Value w17397(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92575 = c.fn->held_()[0];  Value p2_92582 = c[0]; 
(void)({ const Value t239670[] = {p2_92582, TX(13645)}; call(G.brick_3763, undefined, t239670, uint32_t(2)); });
(void)({ const Value t239671 = p2_92582; ({ const Value t239672[] = {Value(0.04), Value(0.065), Value(function(w17398, "", 1, {}, 2))}; invoke(t239671, NM(546), SITE(156681), t239672, uint32_t(3)); }); });
double f3_92583 = Jmod(num(t_92575), 6.0);
if ((f3_92583 < 0.5)) {
{
(void)({ const Value t239673 = p2_92582; ({ const Value t239674[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(15113), Value(0.008)}; invoke(t239673, NM(330), SITE(156682), t239674, uint32_t(3)); }); });
(void)({ const Value t239675 = p2_92582; ({ const Value t239676[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(15113), Value(0.008)}; invoke(t239675, NM(330), SITE(156683), t239676, uint32_t(3)); }); });
}
}
return undefined;
}
// function 150630
Value w17436(const Call& c) { (void)c;     Value l_92650 = c[0]; 
return Value(equal(get(l_92650, NM(997), SITE(156894)), TX(2795)));
}
// function 150636
Value w17438(const Call& c) { (void)c;   const Value id_92641 = c.fn->held_()[0];  Value q2_92652 = c[0]; 
return Value(({ Value t239911 = get(q2_92652, NM(1), SITE(156896)); equal(t239911, Value(num(id_92641))); }));
}
// label 150678
Value w17449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_92684 = !!truthy(get(get(self, NM(474), SITE(156969)), NM(100), SITE(156970)));
(void)({ const Value t240005 = get(get(self, NM(259), SITE(156971)), NM(43), SITE(156972)); ({ const Value t240006[] = {TX(15136), Value(run9_92684)}; invoke(t240005, NM(44), SITE(156973), t240006, uint32_t(2)); }); });
(void)({ const Value t240007 = get(self, NM(3730), SITE(156974)); ({ const Value t240008[] = {TX(4430), (run9_92684 ? TX(15137) : glue({({ const Value t240010 = ({ Value t240009 = G.ROOM12_4685; element(t240009, get(get(self, NM(474), SITE(156975)), NM(534), SITE(156976))); }); truthy(t240010) ? t240010 : TX(15138); }), TX(15139)}))}; invoke(t240007, NM(2217), SITE(156977), t240008, uint32_t(2)); }); });
return undefined;
}
// puff2 151047
Value w17510(const Call& c) { (void)c;     Value x_92833 = c[0]; Value X_92834 = c[1]; Value Y_92835 = c[2]; Value r_92836 = c[3]; Value col_92837 = c[4]; Value a2_92838 = c[5]; 
Value G14_92839 = ({ const Value t240259 = x_92833; ({ const Value t240260[] = {X_92834, Y_92835, Value(0.0), X_92834, Y_92835, Value(Jmax(1.0, num(r_92836)))}; invoke(t240259, NM(282), SITE(157209), t240260, uint32_t(6)); }); });
(void)({ const Value t240261 = G14_92839; ({ const Value t240262[] = {Value(0.0), glue({TX(42), element(col_92837, 0.0), TX(25), element(col_92837, 1.0), TX(25), element(col_92837, 2.0), TX(25), a2_92838, TX(43)})}; invoke(t240261, NM(68), SITE(157210), t240262, uint32_t(2)); }); });
(void)({ const Value t240263 = G14_92839; ({ const Value t240264[] = {Value(1.0), glue({TX(42), element(col_92837, 0.0), TX(25), element(col_92837, 1.0), TX(25), element(col_92837, 2.0), TX(392)})}; invoke(t240263, NM(68), SITE(157211), t240264, uint32_t(2)); }); });
(void)({ const Value t240265 = G14_92839; set(x_92833, NM(49), t240265, SITE(157212)); t240265; });
(void)({ const Value t240266 = x_92833; ({ const Value t240267[] = {Value((num(X_92834) - num(r_92836))), Value((num(Y_92835) - num(r_92836))), Value((2.0 * num(r_92836))), Value((2.0 * num(r_92836)))}; invoke(t240266, NM(73), SITE(157213), t240267, uint32_t(4)); }); });
return undefined;
}
// hens 151637
Value w17595(const Call& c) { Globals& G = *now_; (void)c;     Value p_93092 = c[0]; Value c2_93093 = c[1]; Value front5_93094 = c[2]; 
const Value t240918 = c2_93093; needObject(t240918); Value t_93095 = get(t240918, NM(89), SITE(157635)); Value T4_93096 = get(t240918, NM(807), SITE(157636));
(void)({ const Value t240919 = G.HENS_4784; ({ const Value t240920[] = {Value(function(w17596, "", 2, {T4_93096, t_93095, front5_93094, p_93092, c2_93093}, 2))}; invoke(t240919, NM(12), SITE(157637), t240920, uint32_t(1)); }); });
return undefined;
}
// function 151954
Value w17642(const Call& c) { (void)c;   const double o_93324 = num(c.fn->held_()[0]);  Value h4_93326 = c[0]; 
return ({ const Value t241444 = add(TX(33), ({ const Value t241442 = Value(double(i32((num(({ const Value t241441[] = {h4_93326, Value(16.0)}; call(global(NM(1083), SITE(157908)), undefined, t241441, uint32_t(2)); })) * o_93324)) | i32(0.0))); ({ const Value t241443[] = {Value(16.0)}; invoke(t241442, NM(963), SITE(157909), t241443, uint32_t(1)); }); })); ({ const Value t241445[] = {Value((-2.0))}; invoke(t241444, NM(358), SITE(157910), t241445, uint32_t(1)); }); });
}
// function 152832
Value w17727(const Call& c) { (void)c;     Value p2_93727 = c[0]; 
return ({ const Value t242731 = p2_93727; ({ const Value t242732[] = {Value(0.0), Value(0.0), Value(1.02), TX(15453), Value(0.0)}; invoke(t242731, NM(133), SITE(159081), t242732, uint32_t(5)); }); });
}
// spot 152924
Value w17738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93791 = c[0]; Value u_93792 = c[1]; Value v_93793 = c[2]; Value z_93794 = c[3]; 
const Value t242882 = self; needObject(t242882); Value L2_93795 = get(t242882, NM(97), SITE(159189)); Value k_93796 = get(L2_93795, NM(88), SITE(159190)); Value cx_93797 = element(get(L2_93795, NM(1036), SITE(159191)), n3_93791); double sh2_93798 = ({ double t242886 = ({ double t242885 = ({ double t242883 = G.F5_4811; (t242883 * ((num(get(self, NM(32), SITE(159192))) / 2.0) - num(cx_93797))); }); (t242885 / Jmax(60.0, ({ Value t242884 = get(L2_93795, NM(1035), SITE(159193)); (num(t242884) - num(get(L2_93795, NM(2404), SITE(159194)))); }))); }); (t242886 * num(get(L2_93795, NM(109), SITE(159195)))); });
return listed({add(cx_93797, Value((num(k_93796) * num(add(u_93792, Value((sh2_93798 * num(v_93793)))))))), Value(({ double t242889 = ({ Value t242887 = get(L2_93795, NM(1035), SITE(159196)); (num(t242887) - ((num(k_93796) * G.F5_4811) * num(v_93793))); }); (t242889 - ({ double t242888 = (num(z_93794) * num(k_93796)); (t242888 * G.UP2_4812); })); }))});
}
// skip 153231
Value w17800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(900), SITE(159387)))) {
return Value(false);
}
(void)({ Value t243252; t243252 = ({ const Value t243253 = get(get(self, NM(3282), SITE(159388)), NM(879), SITE(159389)); if (t243253.none()) goto L243251; invoke(t243253, NM(3701), SITE(159390), nullptr, uint32_t(0)); }); L243251: t243252; });
(void)({ const Value t243254 = get(get(self, NM(99), SITE(159391)), NM(85), SITE(159392)); set(self, NM(89), t243254, SITE(159393)); t243254; });
(void)({ const bool t243255 = true; set(self, NM(1321), Value(t243255), SITE(159394)); t243255; });
(void)({ const Value t243256 = self; invoke(t243256, NM(2147), SITE(159395), nullptr, uint32_t(0)); });
return Value(true);
}
// left 155177
Value f18091(Value p2_94987, double W6_94978, double H5_94979) { Globals& G = *now_; 
return ({ const Value t245904[] = {p2_94987, Value(W6_94978), Value(H5_94979), Value(10.0), Value(function(w18092, "", 1, {Value(W6_94978), Value(H5_94979)}, 2))}; call(G.page3_4909, undefined, t245904, uint32_t(5)); });
}
Value w18091(const Call& c) { (void)c; const double W6_94978 = num(c.fn->held_()[0]); const double H5_94979 = num(c.fn->held_()[1]); return Value(f18091(c[0], W6_94978, H5_94979)); }
// function 155301
Value w18116(const Call& c) { (void)c;   const Value E2_95049 = c.fn->held_()[0]; const Value t_95051 = c.fn->held_()[1];  Value p2_95055 = c[0]; 
return ({ const Value t246079 = E2_95049; ({ const Value t246080[] = {p2_95055, t_95051}; invoke(t246079, NM(766), SITE(160915), t246080, uint32_t(2)); }); });
}
// sum4 155375
Value w18131(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95075 = c[0]; 
return (truthy(get(c2_95075, NM(593), SITE(160949))) ? ({ Value t246118 = (truthy(get(c2_95075, NM(1964), SITE(160945))) ? TX(4406) : TX(26)); add(t246118, ({ const Value t246117[] = {get(c2_95075, NM(593), SITE(160946))}; call(G.___4924, undefined, t246117, uint32_t(1)); })); }) : (truthy(get(c2_95075, NM(1873), SITE(160948))) ? add(TX(4405), ({ const Value t246119[] = {get(c2_95075, NM(1873), SITE(160947))}; call(G.___4924, undefined, t246119, uint32_t(1)); })) : TX(26)));
}
// constructor 155380
Value w18135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_95080 = c[0]; Value app_95081 = c[1]; 
(void)({ const Value t246127 = el2_95080; set(self, NM(435), t246127, SITE(160958)); t246127; });
(void)({ const Value t246128 = app_95081; set(self, NM(3282), t246128, SITE(160959)); t246128; });
(void)({ Value t246130 = ({ const Value t246129 = get(app_95081, NM(396), SITE(160960)); truthy(t246129) ? t246129 : get(app_95081, NM(1371), SITE(160961)); }); f4368(t246130, get(app_95081, NM(3733), SITE(160962))); });
(void)({ const Value t246131[] = {G.own6_3933}; call(G.useNames_4143, undefined, t246131, uint32_t(1)); });
(void)({ const Value t246138 = ({ const Value t246136 = ({ const Value t246134 = ({ const Value t246132[] = {({ const Value t246133[] = {TX(15899), TX(12621)}; construct(global(NM(3027), SITE(160964)), t246133, uint32_t(2)); })}; call(global(NM(1221), SITE(160963)), undefined, t246132, uint32_t(1)); }); ({ const Value t246135[] = {Value(function(w18136, "", 1, {}, 2))}; invoke(t246134, NM(1232), SITE(160965), t246135, uint32_t(1)); }); }); ({ const Value t246137[] = {Value(function(w18137, "", 1, {}, 2))}; invoke(t246136, NM(1232), SITE(160966), t246137, uint32_t(1)); }); }); ({ const Value t246139[] = {Value(function(w18138, "", 0, {}, 2))}; invoke(t246138, NM(2310), SITE(160967), t246139, uint32_t(1)); }); });
(void)({ const Value t246140 = listed({TX(2713)}); set(self, NM(6), t246140, SITE(160968)); t246140; });
(void)({ const Value t246141 = Value(object()); set(self, NM(1738), t246141, SITE(160969)); t246141; });
if (!truthy(({ const Value t246142 = global(NM(30), SITE(160970)); ({ const Value t246143[] = {TX(15900)}; invoke(t246142, NM(3756), SITE(160971), t246143, uint32_t(1)); }); }))) {
{
Value s2_95084 = ({ const Value t246144 = global(NM(30), SITE(160972)); ({ const Value t246145[] = {TX(15901)}; invoke(t246144, NM(721), SITE(160973), t246145, uint32_t(1)); }); });
(void)({ const Value t246146 = TX(15900); set(s2_95084, NM(1), t246146, SITE(160974)); t246146; });
(void)({ const Value t246153 = ({ Value t246152 = ({ Value t246151 = ({ Value t246150 = ({ Value t246149 = ({ Value t246148 = ({ Value t246147 = G.CSS7_4925; add(t246147, G.CSS_4692); }); add(t246148, G.CSS2_4740); }); add(t246149, G.CSS3_4815); }); add(t246150, G.CSS4_4846); }); add(t246151, G.CSS5_4871); }); add(t246152, G.CSS6_4885); }); set(s2_95084, NM(2172), t246153, SITE(160975)); t246153; });
(void)({ const Value t246154 = get(global(NM(30), SITE(160976)), NM(651), SITE(160977)); ({ const Value t246155[] = {s2_95084}; invoke(t246154, NM(2208), SITE(160978), t246155, uint32_t(1)); }); });
}
}
(void)({ const Value t246157 = ({ const Value t246156[] = {app_95081}; construct(G.ShopView_4694, t246156, uint32_t(1)); }); set(self, NM(474), t246157, SITE(160979)); t246157; });
(void)({ const Value t246159 = ({ const Value t246158[] = {app_95081, el2_95080, get(get(self, NM(474), SITE(160980)), NM(879), SITE(160981))}; construct(G.FilmView_4743, t246158, uint32_t(3)); }); set(self, NM(623), t246159, SITE(160982)); t246159; });
(void)({ const Value t246162 = ({ const Value t246160[] = {({ Obj* t246161 = object(3); copyInto(t246161, app_95081); t246161->put(NM(1478), G.h3_4923); t246161->put(NM(879), get(get(self, NM(474), SITE(160983)), NM(879), SITE(160984))); Value{t246161}; }), Value(function(w18139, "", 1, {self}, 2))}; construct(G.FirstEvening_4828, t246160, uint32_t(2)); }); set(self, NM(3757), t246162, SITE(160985)); t246162; });
(void)({ const Value t246165 = ({ const Value t246163[] = {({ Obj* t246164 = object(2); copyInto(t246164, app_95081); t246164->put(NM(879), get(get(self, NM(474), SITE(160986)), NM(879), SITE(160987))); Value{t246164}; })}; construct(G.LastWeek_4875, t246163, uint32_t(1)); }); set(self, NM(85), t246165, SITE(160988)); t246165; });
(void)({ const Value t246168 = ({ const Value t246166[] = {({ Obj* t246167 = object(2); copyInto(t246167, app_95081); t246167->put(NM(879), get(get(self, NM(474), SITE(160989)), NM(879), SITE(160990))); Value{t246167}; })}; construct(G.WeekCard_4915, t246166, uint32_t(1)); }); set(self, NM(916), t246168, SITE(160991)); t246168; });
(void)({ const Value t246171 = ({ const Value t246169[] = {({ Obj* t246170 = object(3); copyInto(t246170, app_95081); t246170->put(NM(879), get(get(self, NM(474), SITE(160992)), NM(879), SITE(160993))); t246170->put(NM(2147), Value(function(w18140, "count", 1, {el2_95080}, 2))); Value{t246170}; })}; construct(G.Tin_4853, t246169, uint32_t(1)); }); set(self, NM(3755), t246171, SITE(160994)); t246171; });
(void)({ const Value t246172 = get(el2_95080, NM(43), SITE(160995)); ({ const Value t246173[] = {TX(4245)}; invoke(t246172, NM(573), SITE(160996), t246173, uint32_t(1)); }); });
(void)({ const Value t246174 = el2_95080; ({ const Value t246175[] = {TX(4120), Value(function(w18141, "", 1, {self}, 2))}; invoke(t246174, NM(2215), SITE(160997), t246175, uint32_t(2)); }); });
(void)({ const Value t246176[] = {TX(15902), Value(function(w18142, "", 0, {el2_95080, self}, 2))}; call(global(NM(2215), SITE(160998)), undefined, t246176, uint32_t(2)); });
for (Walk t246177(listed({TX(4418), TX(4420), TX(4421), TX(15903)})); t246177.next();) { Value n3_95089 = t246177.now();
(void)({ const Value t246178 = el2_95080; ({ const Value t246179[] = {n3_95089, Value(function(w18143, "", 1, {n3_95089, app_95081}, 2)), Value(true)}; invoke(t246178, NM(2215), SITE(160999), t246179, uint32_t(3)); }); });
}
return self;
}
// frame 155722
Value w18177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_95152 = c[0]; 
if (truthy(get(get(self, NM(435), SITE(161504)), NM(928), SITE(161505)))) {
return undefined;
}
if (truthy(get(get(self, NM(623), SITE(161506)), NM(84), SITE(161507)))) {
(void)({ const Value t246623 = get(self, NM(623), SITE(161508)); ({ const Value t246624[] = {dt_95152}; invoke(t246623, NM(394), SITE(161509), t246624, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(283), SITE(161510)))) {
(void)({ const Value t246625 = get(self, NM(3757), SITE(161511)); ({ const Value t246626[] = {dt_95152}; invoke(t246625, NM(394), SITE(161512), t246626, uint32_t(1)); }); });
} else {
{
(void)({ const Value t246627 = get(self, NM(3755), SITE(161513)); ({ const Value t246628[] = {dt_95152}; invoke(t246627, NM(394), SITE(161514), t246628, uint32_t(1)); }); });
(void)({ const Value t246629 = get(self, NM(85), SITE(161515)); ({ const Value t246630[] = {dt_95152}; invoke(t246629, NM(394), SITE(161516), t246630, uint32_t(1)); }); });
if (truthy(({ const Value t246631 = get(get(self, NM(3755), SITE(161517)), NM(900), SITE(161518)); !truthy(t246631) ? t246631 : get(get(get(self, NM(3755), SITE(161519)), NM(259), SITE(161520)), NM(1746), SITE(161521)); }))) {
(void)({ const Value t246632 = get(self, NM(916), SITE(161522)); invoke(t246632, NM(98), SITE(161523), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t246633 = get(self, NM(916), SITE(161524)); ({ const Value t246634[] = {dt_95152}; invoke(t246633, NM(394), SITE(161525), t246634, uint32_t(1)); }); });
}
(void)({ const Value t246635 = get(self, NM(474), SITE(161526)); ({ const Value t246636[] = {dt_95152}; invoke(t246635, NM(394), SITE(161527), t246636, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 155848
Value w18244(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95287 = c.fn->held_()[0];  Value c2_95292 = c[0]; 
return glue({TX(16023), get(c2_95292, NM(1921), SITE(161982)), TX(4448), ((std::fabs((num(get(c2_95292, NM(1921), SITE(161983))) - num(q2_95287))) < 0.005) ? TX(1957) : TX(26)), TX(4409), ({ const Value t247097[] = {element(({ const Value t247098 = get(c2_95292, NM(1844), SITE(161984)); ({ const Value t247099[] = {TX(25)}; invoke(t247098, NM(45), SITE(161985), t247099, uint32_t(1)); }); }), 0.0)}; call(G.h3_4923, undefined, t247097, uint32_t(1)); }), TX(13347), ({ const Value t247100 = get(c2_95292, NM(1921), SITE(161986)); ({ const Value t247101[] = {Value(2.0)}; invoke(t247100, NM(81), SITE(161987), t247101, uint32_t(1)); }); }), TX(16024)});
}
// function 155989
Value w18299(const Call& c) { (void)c;     Value r_95412 = c[0]; 
return ({ const Value t247466 = r_95412; invoke(t247466, NM(1229), SITE(162375), nullptr, uint32_t(0)); });
}
// boxNow 156704
Value w18352(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4958, NM(997), SITE(162756)), TX(15)) ? ({ const Value t247889 = get(G.S36_4958, NM(2229), SITE(162751)); truthy(t247889) ? t247889 : Value(Jmax(1.0, num(get(get(G.S36_4958, NM(2184), SITE(162752)), NM(259), SITE(162753))))); }) : get(get(G.S36_4958, NM(2184), SITE(162754)), NM(259), SITE(162755)));
}
// handDown 156735
Value w18360(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_4968) {
return undefined;
}
(void)(G.handSelf_5012 = false);
(void)(G.handOff_5011 = G.handOn_5009);
(void)({ const Value t247904[] = {Value(!truthy(G.handOn_5009))}; call(G.hand4_5013, undefined, t247904, uint32_t(1)); });
(void)(G.handAt_5010 = ({ const Value t247905 = global(NM(1006), SITE(162775)); invoke(t247905, NM(916), SITE(162776), nullptr, uint32_t(0)); }));
return undefined;
}
// function 156831
Value w18377(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5030 = Value(0.0));
(void)({ const Value t247973[] = {Value(true)}; call(G.crank6_5043, undefined, t247973, uint32_t(1)); });
return undefined;
}
// function 157089
Value w18434(const Call& c) { (void)c;      
return f5420();
}
// text 158075
Value w18662(const Call& c) { (void)c;     Value el2_95761 = c[0]; Value s2_95762 = c[1]; 
if (!equal(get(get(el2_95761, NM(2224), SITE(163975)), NM(283), SITE(163976)), s2_95762)) {
{
(void)({ const Value t249220 = s2_95762; set(get(el2_95761, NM(2224), SITE(163977)), NM(283), t249220, SITE(163978)); t249220; });
(void)({ const Value t249221 = s2_95762; set(el2_95761, NM(2172), t249221, SITE(163979)); t249221; });
(void)({ const Value t249222 = el2_95761; ({ const Value t249223[] = {({ const Value t249224 = global(NM(30), SITE(163980)); ({ const Value t249225[] = {TX(13678)}; invoke(t249224, NM(721), SITE(163981), t249225, uint32_t(1)); }); })}; invoke(t249222, NM(2208), SITE(163982), t249223, uint32_t(1)); }); });
}
}
return undefined;
}
// higher 158134
Value w18665(const Call& c) { Globals& G = *now_; (void)c;     Value t_95771 = c[0]; Value am_95772 = c[1]; 
return (less(get(t_95771, NM(57), SITE(164013)), Value(0.0), 0) ? TX(16648) : (truthy(am_95772) ? TX(14288) : (equal(get(t_95771, NM(57), SITE(164012)), Value(0.0)) ? TX(16650) : (truthy(call(G.pro_5003, undefined, nullptr, uint32_t(0))) ? TX(16651) : TX(16542)))));
}
// state 158541
Value w18670(const Call& c) { Globals& G = *now_; (void)c;      
Value w_95779 = (equal(get(G.S36_4958, NM(997), SITE(164055)), TX(15)) ? get(G.strip3_4950, NM(308), SITE(164053)) : get(G.tour_5121, NM(308), SITE(164054))); Value x_95780 = get(G.tour_5121, NM(2107), SITE(164056));
return made(SHAPE(2570), {get(G.S36_4958, NM(433), SITE(164057)), (equal(get(G.S36_4958, NM(997), SITE(164063)), TX(2607)) ? (truthy(({ const Value t249278 = get(G.tour_5121, NM(2236), SITE(164058)); !truthy(t249278) ? t249278 : ({ Value t249276; t249276 = ({ const Value t249277 = get(G.tour_5121, NM(1449), SITE(164059)); if (t249277.none()) goto L249275; get(t249277, NM(2264), SITE(164060)); }); L249275: t249276; }); })) ? TX(16664) : TX(16665)) : (truthy(({ Value t249280; t249280 = ({ const Value t249281 = get(G.strip3_4950, NM(1449), SITE(164061)); if (t249281.none()) goto L249279; get(t249281, NM(2264), SITE(164062)); }); L249279: t249280; })) ? TX(16664) : TX(16665))), get(G.S36_4958, NM(239), SITE(164064)), ({ Value t249283; t249283 = ({ const Value t249285 = ({ const Value t249284 = w_95779; if (t249284.none()) goto L249282; get(t249284, NM(287), SITE(164065)); }); if (t249285.none()) goto L249282; get(t249285, NM(1), SITE(164066)); }); L249282: t249283; }), ({ Value t249287; t249287 = ({ const Value t249288 = get(G.tour_5121, NM(308), SITE(164067)); if (t249288.none()) goto L249286; get(t249288, NM(296), SITE(164068)); }); L249286: t249287; }), Value(Jround(num(get(G.tour_5121, NM(1621), SITE(164069))))), Value((Jround((num(({ const Value t249289 = get(G.tour_5121, NM(292), SITE(164070)); truthy(t249289) ? t249289 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t249291; t249291 = ({ const Value t249292 = x_95780; if (t249292.none()) goto L249290; get(t249292, NM(916), SITE(164071)); }); L249290: t249291; }), Value(Jround(num(({ const Value t249293 = get(get(G.host3_4939, NM(916), SITE(164072)), NM(1739), SITE(164073)); truthy(t249293) ? t249293 : Value(0.0); })))), get(G.S36_4958, NM(302), SITE(164074)), get(G.HUD_139, NM(1476), SITE(164075)), Value((truthy(get(G.pad_5144, NM(84), SITE(164076))) ? 1.0 : 0.0)), Value((truthy(({ const Value t249294 = get(G.body2_4932, NM(43), SITE(164077)); ({ const Value t249295[] = {TX(4427)}; invoke(t249294, NM(2207), SITE(164078), t249295, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t249296 = get(G.host3_4939, NM(2280), SITE(164079)); truthy(t249296) ? t249296 : Value(0.0); })) * 100.0))), get(G.host3_4939, NM(1116), SITE(164080)), get(get(G.S36_4958, NM(2193), SITE(164081)), NM(2193), SITE(164082))});
}
// function 158701
Value w18689(const Call& c) { (void)c;     Value w_95802 = c[0]; 
Value f3_95803 = ({ const Value t249391[] = {TX(16667), glue({TX(16668), ({ const Value t249392[] = {add(add(TX(16669), w_95802), TX(16670)), TX(12621)}; construct(global(NM(3027), SITE(164181)), t249392, uint32_t(2)); }), TX(43)}), made(SHAPE(2572), {w_95802})}; construct(global(NM(3803), SITE(164182)), t249391, uint32_t(3)); });
(void)({ const Value t249393 = get(global(NM(3802), SITE(164183)), NM(3731), SITE(164184)); ({ const Value t249394[] = {f3_95803}; invoke(t249393, NM(573), SITE(164185), t249394, uint32_t(1)); }); });
return ({ const Value t249395 = f3_95803; invoke(t249395, NM(673), SITE(164186), nullptr, uint32_t(0)); });
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)f33, "figure.js:141 figure"},
{(const void*)w91, "figure.js:195 squeegee"},
{(const void*)w105, "figure.js:196 cane"},
{(const void*)w121, "figure.js:197 cuffs"},
{(const void*)w130, "figure.js:198 trumpet"},
{(const void*)f183, "townfolk.js:62 disc"},
{(const void*)w246, "germanykit.js:24 panes"},
{(const void*)f272, "waterface.js:21 put5"},
{(const void*)f321, "germanydom.js:35 r"},
{(const void*)w426, "road.js:138 function"},
{(const void*)f483, "road.js:52 owns"},
{(const void*)f590, "massif.js:22 all6"},
{(const void*)f605, "fauna.js:156 headAt"},
{(const void*)f688, "roadside.js:18 mirrorRow"},
{(const void*)w867, "stationlocal.js:69 function"},
{(const void*)w927, "stationlocal.js:109 function"},
{(const void*)w940, "stationlocal.js:120 function"},
{(const void*)w945, "stationlocal.js:121 function"},
{(const void*)w1033, "stationwild.js:12 function"},
{(const void*)w1040, "stationwild.js:17 function"},
{(const void*)w1084, "stationwild.js:33 function"},
{(const void*)w1091, "stationwild.js:39 function"},
{(const void*)g1111, "stationwild.js:47 function"}, {(const void*)w1111, "stationwild.js:47 function"},
{(const void*)w1209, "stationrest.js:56 function"},
{(const void*)g1239, "stationrest.js:68 function"}, {(const void*)w1239, "stationrest.js:68 function"},
{(const void*)w1244, "stationrest.js:71 function"},
{(const void*)w1246, "stationrest.js:71 function"},
{(const void*)w1316, "stationplays.js:36 function"},
{(const void*)w1379, "stationmoon.js:31 function"},
{(const void*)f1434, "africabeasts.js:94 shift"},
{(const void*)f1445, "africabeasts.js:105 paintMarks"},
{(const void*)f1574, "carart.js:1343 glow3"},
{(const void*)w1628, "carart.js:1474 coat3"},
{(const void*)w1747, "roadpaint.js:81 function"},
{(const void*)f1754, "roadpaint.js:83 wall4"}, {(const void*)w1754, "roadpaint.js:83 wall4"},
{(const void*)w1831, "weather.js:184 startAt"},
{(const void*)f1953, "roadview.js:400 inner2"},
{(const void*)f1983, "roadview.js:440 w2"},
{(const void*)w2008, "roadview.js:488 tone"},
{(const void*)w2029, "roadview.js:555 function"},
{(const void*)f2225, "mould.js:9 watch2"},
{(const void*)w2229, "mould.js:14 beginPath"},
{(const void*)w2275, "mend.js:16 function"},
{(const void*)f2321, "asiaview.js:115 isTea"},
{(const void*)w2322, "asiaview.js:115 function"},
{(const void*)f2371, "asiaview.js:385 at11"},
{(const void*)f2591, "mooncity.js:31 one7"},
{(const void*)f2722, "mooncity.js:185 y"},
{(const void*)w2773, "mooncity.js:247 css"},
{(const void*)f2784, "tow.js:13 on"},
{(const void*)f2829, "moonrest.js:35 mast2"}, {(const void*)w2829, "moonrest.js:35 mast2"},
{(const void*)f2879, "dreamview.js:172 sign4"},
{(const void*)w3048, "form3.js:168 function"},
{(const void*)w3066, "houses.js:16 function"},
{(const void*)w3239, "nevadaview.js:113 function"},
{(const void*)f3286, "nevadaland.js:52 rounds"},
{(const void*)f3351, "nevadaland.js:177 suburbWall"},
{(const void*)f3368, "nevadasights.js:168 haul"},
{(const void*)w3417, "africahouses.js:31 back"},
{(const void*)w3457, "africaview.js:109 function"},
{(const void*)w3503, "africamarket.js:68 function"},
{(const void*)f3519, "asiaplaces.js:52 r"}, {(const void*)w3519, "asiaplaces.js:52 r"},
{(const void*)f3620, "floridaview.js:71 thicket"},
{(const void*)f3697, "floridaplaces.js:92 garage3"},
{(const void*)f3812, "japanroad.js:23 trails"},
{(const void*)w3886, "solid.js:11 draw"},
{(const void*)w3892, "solid.js:17 function"},
{(const void*)w3953, "solid.js:64 function"},
{(const void*)w4007, "solid.js:97 function"},
{(const void*)w4030, "solid.js:120 function"},
{(const void*)w4179, "crash.js:132 function"},
{(const void*)w4209, "garage.js:14 function"},
{(const void*)f4222, "surround.js:15 corner2"},
{(const void*)w4245, "builder.js:23 function"},
{(const void*)w4305, "builder.js:15 function"},
{(const void*)f4543, "career.js:815 winter2"},
{(const void*)w4632, "shoprudy.js:33 function"},
{(const void*)w4685, "shopmarta.js:18 function"},
{(const void*)f4859, "shophome.js:41 still9"}, {(const void*)w4859, "shophome.js:41 still9"},
{(const void*)f5045, "shopshed.js:249 corner3"}, {(const void*)w5045, "shopshed.js:249 corner3"},
{(const void*)w5149, "shopacts.js:36 at"},
{(const void*)w5163, "shopacts.js:48 function"},
{(const void*)w5173, "shopacts.js:62 draw"},
{(const void*)w5326, "shopbig.js:41 view"},
{(const void*)w5374, "main.js:87 function"},
{(const void*)f5380, "main.js:100 keepBest"},
{(const void*)w5434, "main.js:553 function"},
{(const void*)w5466, "report.js:18 function"},
{(const void*)w5469, "report.js:20 function"},
{(const void*)w5506, "ready.js:19 function"},
{(const void*)w5632, "draw.js:158 setCar"},
{(const void*)w5756, "dials2.js:175 live"},
{(const void*)w5764, "dials2.js:191 back"},
{(const void*)w5905, "dials.js:72 screw"},
{(const void*)f5909, "dials.js:78 rnd5"},
{(const void*)w5955, "dials.js:180 live"},
{(const void*)w6046, "dials.js:364 function"},
{(const void*)w6098, "dials.js:417 function"},
{(const void*)w6283, "figure.js:139 joint"},
{(const void*)w6288, "lineup.js:8 word"},
{(const void*)w6289, "lineup.js:25 call"},
{(const void*)w6306, "ride.js:1 able"},
{(const void*)w6333, "many.js:27 townAt"},
{(const void*)f6398, "germanyview.js:77 wAt"},
{(const void*)w6437, "germanchurches.js:11 function"},
{(const void*)w6444, "germanchurches.js:23 function"},
{(const void*)w6509, "germanydom.js:90 stadium"},
{(const void*)f6525, "alpsview.js:33 Y"},
{(const void*)w6624, "alpsview.js:163 kites"},
{(const void*)w6640, "germanysights.js:31 heap"},
{(const void*)w6817, "germanylittles.js:4 warm2"},
{(const void*)w6834, "germanylittles.js:30 fishvan"},
{(const void*)w6869, "germanylittles.js:94 lookout"},
{(const void*)w6994, "roadfast.js:9 constructor"},
{(const void*)w7027, "roadfast.js:69 end"},
{(const void*)w7042, "roadfast.js:82 function"},
{(const void*)w7282, "roadside.js:77 open"},
{(const void*)f7413, "roadstop.js:158 past"},
{(const void*)w7440, "stationlocal.js:7 beastBy"},
{(const void*)g7441, "stationlocal.js:7 function"}, {(const void*)w7441, "stationlocal.js:7 function"},
{(const void*)w7623, "stationlife.js:71 constructor"},
{(const void*)g7642, "stationlife.js:96 wait"}, {(const void*)w7642, "stationlife.js:96 wait"},
{(const void*)w7680, "stationlife.js:136 play"},
{(const void*)w7688, "stationlife.js:145 all"},
{(const void*)w7692, "stationlife.js:148 function"},
{(const void*)w7750, "stationlife.js:212 function"},
{(const void*)w7778, "stationlife.js:246 packet"},
{(const void*)w7786, "stationlife.js:252 stream"},
{(const void*)w7822, "stationlife.js:259 cart"},
{(const void*)w7862, "africabeasts.js:10 function"},
{(const void*)w7875, "roadherd.js:20 reach"},
{(const void*)w7888, "roadherd.js:52 function"},
{(const void*)w7937, "paint.js:86 draw"},
{(const void*)w7958, "carart.js:1157 num3"},
{(const void*)w7980, "carart.js:1309 function"},
{(const void*)w8106, "roadage.js:143 function"},
{(const void*)w8141, "cloudpaint.js:24 dice4"},
{(const void*)w8171, "cloudpaint.js:155 frac"},
{(const void*)w8231, "weather.js:37 blank"},
{(const void*)w8247, "weather.js:90 air"},
{(const void*)w8255, "weather.js:147 winter"},
{(const void*)w8290, "wild.js:67 barrel"},
{(const void*)w8298, "wild.js:77 h"},
{(const void*)w8371, "weatherview.js:77 function"},
{(const void*)w8426, "light.js:31 function"},
{(const void*)w8505, "roadview.js:112 turning"},
{(const void*)w8574, "herd.js:10 draw"},
{(const void*)w8575, "herd.js:11 add9"},
{(const void*)w8698, "asiaview.js:43 areca"},
{(const void*)w8760, "asiaview.js:271 function"},
{(const void*)f8942, "japantokyo.js:26 r"},
{(const void*)f8948, "japantokyo.js:35 W6"},
{(const void*)f8957, "japantokyo.js:152 fl"},
{(const void*)w9100, "moonstamp.js:70 low"},
{(const void*)w9182, "moontown.js:94 lawn"},
{(const void*)w9387, "dreamview.js:107 function"},
{(const void*)w9413, "dreamview.js:143 bigflag"},
{(const void*)w9443, "moonlockview.js:15 ribs"},
{(const void*)f9613, "moon.js:119 rib"},
{(const void*)w9699, "moon.js:155 function"},
{(const void*)w9802, "houses.js:9 hintOf"},
{(const void*)w9819, "loose.js:4 clamp10"},
{(const void*)w10141, "alpssights.js:31 borgo"},
{(const void*)w10221, "alpsvillage.js:32 hex3"},
{(const void*)w10252, "alpsland.js:10 function"},
{(const void*)w10295, "alpsregions.js:5 summer"},
{(const void*)f10348, "alpslittles.js:47 r"},
{(const void*)w10426, "nevadaview.js:34 yucca"},
{(const void*)w10479, "nevadaview.js:225 function"},
{(const void*)w10501, "nevadaview.js:255 lyingDog"},
{(const void*)w10515, "nevadaview.js:270 vultures"},
{(const void*)w10661, "nevadacanyon.js:10 ridge2"},
{(const void*)w10683, "nevadasights.js:7 function"},
{(const void*)w10793, "nevadasights.js:135 smelter"},
{(const void*)w10853, "nevadalittles.js:36 saltcamp"},
{(const void*)w10865, "nevadalittles.js:58 slottour"},
{(const void*)w10923, "nevadalittles.js:128 snowboarders"},
{(const void*)w10953, "nevadalittles.js:162 swather"},
{(const void*)w10963, "nevadalittles.js:174 tractorold"},
{(const void*)w10988, "nevadacity.js:14 ring"},
{(const void*)w11012, "nevadacity.js:77 neonyard"},
{(const void*)w11066, "africaplants.js:9 umbrella4"},
{(const void*)w11127, "africahouses.js:34 smoke2"},
{(const void*)w11174, "africalittles.js:44 each"},
{(const void*)w11333, "africaview.js:157 function"},
{(const void*)f11582, "africaplaces.js:124 u"},
{(const void*)w11955, "floridaview.js:196 balloons"},
{(const void*)w11976, "floridaview.js:224 guardtower"},
{(const void*)w12440, "japanplaces.js:76 zengarden"},
{(const void*)w12707, "pen.js:20 _"},
{(const void*)w12839, "traffic.js:221 lid"},
{(const void*)w12871, "traffic.js:268 back"},
{(const void*)w12915, "traffic.js:325 nose"},
{(const void*)w12928, "traffic.js:360 first"},
{(const void*)w12933, "traffic.js:363 nose"},
{(const void*)w13070, "traffic.js:612 back"},
{(const void*)w13148, "eight.js:58 front"},
{(const void*)w13186, "eight.js:494 dash"},
{(const void*)f13226, "young.js:16 D9"},
{(const void*)f13240, "young.js:31 m3"},
{(const void*)w13315, "young.js:695 rear"},
{(const void*)f13395, "icons.js:3 t"},
{(const void*)w13433, "icons.js:253 rear"},
{(const void*)w13523, "cars3.js:396 draw"},
{(const void*)w13546, "cars2.js:168 front"},
{(const void*)w13558, "cars2.js:247 dash"},
{(const void*)w13564, "cars2.js:327 draw"},
{(const void*)w13597, "groupc.js:204 draw"},
{(const void*)w13630, "hoods.js:55 draw"},
{(const void*)w13667, "hoods.js:100 draw"},
{(const void*)w13851, "view.js:122 farSpot"},
{(const void*)w13921, "clocks.js:219 constructor"},
{(const void*)w13941, "clocks.js:258 dial"},
{(const void*)w13979, "room.js:27 function"},
{(const void*)w13994, "room.js:45 gap"},
{(const void*)w14035, "street.js:24 door"},
{(const void*)w14067, "icons.js:3 crank3"},
{(const void*)w14103, "cab.js:4 clamp12"},
{(const void*)w14105, "cab.js:5 hex8"},
{(const void*)w14414, "scene.js:125 stand"},
{(const void*)w14418, "scene.js:129 waveBoth"},
{(const void*)w14449, "scene.js:161 plan"},
{(const void*)w14493, "scene.js:353 function"},
{(const void*)w14516, "scene.js:421 rest"},
{(const void*)w14551, "scene.js:591 function"},
{(const void*)w14660, "strip.js:19 waits"},
{(const void*)w14689, "order.js:4 function"},
{(const void*)w14699, "order.js:15 function"},
{(const void*)w14713, "profile.js:11 function"},
{(const void*)f14828, "crowd.js:203 ease25"},
{(const void*)w15003, "surroundlife.js:119 function"},
{(const void*)w15032, "surroundlife.js:151 function"},
{(const void*)w15084, "surroundlife.js:200 function"},
{(const void*)w15093, "surroundlife.js:206 eve5"},
{(const void*)w15122, "surround.js:35 function"},
{(const void*)w15157, "surround.js:70 function"},
{(const void*)w15180, "surround.js:95 function"},
{(const void*)w15206, "surround.js:122 function"},
{(const void*)w15240, "surround.js:160 function"},
{(const void*)w15281, "surround.js:190 function"},
{(const void*)w15375, "station.js:86 where"},
{(const void*)w15505, "announcer.js:45 function"},
{(const void*)w15652, "roaddock.js:20 function"},
{(const void*)f15770, "tilt.js:18 crooked"},
{(const void*)w15789, "pad.js:35 code"},
{(const void*)w15841, "career.js:77 The"},
{(const void*)w15873, "career.js:199 die"},
{(const void*)w15881, "career.js:220 mixWear"},
{(const void*)w15932, "career.js:316 landOf3"},
{(const void*)w15973, "career.js:450 title"},
{(const void*)w16026, "career.js:464 function"},
{(const void*)w16139, "career.js:602 loanSizes"},
{(const void*)w16181, "career.js:863 go"},
{(const void*)w16278, "career.js:932 function"},
{(const void*)w16300, "career.js:949 people"},
{(const void*)w16304, "career.js:950 function"},
{(const void*)w16435, "shopmarta.js:1 plan"},
{(const void*)w16499, "shopway.js:22 do"},
{(const void*)w16537, "shopollie.js:1 things"},
{(const void*)w16563, "shopollie.js:31 function"},
{(const void*)w16706, "shopollie.js:192 function"},
{(const void*)w16816, "shophome.js:34 piston"},
{(const void*)w16982, "shopshed.js:83 function"},
{(const void*)w17086, "shopacts.js:170 clutch"},
{(const void*)w17101, "shoplife.js:20 at"},
{(const void*)w17118, "shoplife.js:23 function"},
{(const void*)w17219, "shoplife.js:57 function"},
{(const void*)w17233, "shopvoice.js:32 constructor"},
{(const void*)w17244, "shopvoice.js:53 function"},
{(const void*)w17397, "shop.js:112 function"},
{(const void*)w17436, "shopview.js:35 function"},
{(const void*)w17438, "shopview.js:37 function"},
{(const void*)w17449, "shopview.js:50 label"},
{(const void*)w17510, "shopbig.js:5 puff2"},
{(const void*)w17595, "firstplaces.js:55 hens"},
{(const void*)w17642, "firstplaces.js:124 function"},
{(const void*)w17727, "firstevening.js:143 function"},
{(const void*)w17738, "firstevening.js:160 spot"},
{(const void*)w17800, "tin.js:44 skip"},
{(const void*)f18091, "weekcard.js:184 left"}, {(const void*)w18091, "weekcard.js:184 left"},
{(const void*)w18116, "weekcard.js:207 function"},
{(const void*)w18131, "careerview.js:62 sum4"},
{(const void*)w18135, "careerview.js:67 constructor"},
{(const void*)w18177, "careerview.js:133 frame"},
{(const void*)w18244, "careerview.js:191 function"},
{(const void*)w18299, "main.js:20 function"},
{(const void*)w18352, "main.js:204 boxNow"},
{(const void*)w18360, "main.js:212 handDown"},
{(const void*)w18377, "main.js:225 function"},
{(const void*)w18434, "main.js:260 function"},
{(const void*)w18662, "main.js:450 text"},
{(const void*)w18665, "main.js:467 higher"},
{(const void*)w18670, "main.js:562 state"},
{(const void*)w18689, "makerwork.js:6 function"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
